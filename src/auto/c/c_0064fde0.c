/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0064fde0 @ 0x0064fde0 (SporeApp(V2).c:315150) [code_label, frame, regvars, vcall_this]
undefined4 FUN_0064fde0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0064ff0b();
  int *this_00;
  char cVar1;
  undefined3 extraout_var;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  uint uVar2;
  
  if (*(int *)((int)this + 0xfc) != 0) {
    iVar3 = *(int *)(*(int *)((int)this + 0xfc) + 0x10);
    uVar2 = 0;
    if (iVar3 == 0) {
      return uVar2 & 0xffffff00;
    }
    cVar1 = FUN_00657dd0(iVar3);
    uVar2 = CONCAT31(extraout_var,cVar1);
    if ((cVar1 == '\0') && (*(char *)((int)this + 0x100) == '\0')) return uVar2 & 0xffffff00;
    local_8 = *(float *)((int)this + 0xfc);
    *(undefined4 *)((int)this + 0xfc) = 0;
    *(undefined1 *)((int)this + 0x100) = 0;
    if (local_8 != 0.0) {
      this_00 = *(int **)((int)local_8 + 0x10);
      iVar6 = 4;
      iVar3 = FUN_00401030();
      if (iVar3 != 0) {
        iVar3 = FUN_00401030();
        if (*(int *)(iVar3 + 0x18) != 0) {
          iVar3 = FUN_00401030();
          iVar6 = FUN_004e1c30(*(int **)(iVar3 + 0x18),0x93bfdfa9,4);
        }
      }
      iVar3 = (*(int *)((int)this + 0x114) + iVar6) * *(int *)((int)this + 0x110);
      FUN_0065aed0(iVar3 + 1);
      (**(code **)(*this_00 + 0x30))((void *)(this_00), 1,1);
      FUN_00659340((int)this_00);
      if (*param_1 == 2) {
        iVar6 = FUN_00401030();
        if (iVar6 != 0) {
          iVar6 = FUN_00401030();
          if (*(int *)(iVar6 + 0x18) != 0) {
            iVar6 = FUN_00401030();
            cVar1 = FUN_0064f350(*(int **)(iVar6 + 0x18),0x49ff89dd,1);
            if (cVar1 == '\0') goto LAB_0064ff0b;
          }
        }
        FUN_00658e00(this_00,*(int *)((int)local_8 + 0x14),*(int *)((int)local_8 + 0x18),'\0');
        FUN_00658e80(this_00);
      }
      else {
    LAB_0064ff0b: ;
        local_8 = *(float *)((int)this + 0x184) - *(float *)((int)this + 0x108);
        fStack_4 = 0.0;
        pfVar4 = &local_8;
        if (local_8 <= 0.0) {
          pfVar4 = &fStack_4;
        }
        FUN_00658e00(this_00,0,(int)*pfVar4,'\0');
      }
      iVar6 = FUN_006573e0();
      if (iVar3 < iVar6) {
        FUN_0064fc40(this);
      }
    }
  }
  uVar5 = FUN_0064fd00(this);
  if ((char)uVar5 == '\0') {
    *param_1 = 0;
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_8
#undef fStack_4

// FUN_0064ff90 @ 0x0064ff90 (SporeApp(V2).c:315229) [ci_lift, regvars, vcall_this]
bool FUN_0064ff90_ghidra(uint param_1, uint param_2, uint param_3, int param_4, int *param_5)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  int *in_stack_00000034;
  
  uVar2 = 0;
  uVar4 = 0;
  uVar5 = 0;
  if (param_4 != 0) {
    uVar2 = param_1;
    uVar4 = param_2;
    uVar5 = param_3;
  }
  uVar1 = 0;
  uVar3 = 0;
  uVar6 = 0;
  if (in_stack_00000030 != 0) {
    uVar1 = in_stack_00000024;
    uVar3 = in_stack_0000002c;
    uVar6 = in_stack_00000028;
  }
  bVar7 = uVar2 < uVar1;
  if ((uVar2 == uVar1) && (bVar7 = uVar5 < uVar3, uVar5 == uVar3)) {
    bVar7 = uVar4 < uVar6;
  }
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 4))((void *)(param_5));
  }
  if (param_4 != 0) {
    (**(code **)(*(int *)(param_4 + 0x10) + 4))((void *)(param_4 + 0x10));
  }
  if (in_stack_00000034 != (int *)0x0) {
    (**(code **)(*in_stack_00000034 + 4))((void *)(in_stack_00000034));
  }
  if (in_stack_00000030 != 0) {
    (**(code **)(*(int *)(in_stack_00000030 + 0x10) + 4))((void *)(in_stack_00000030 + 0x10));
  }
  return bVar7;
}

// FUN_00650020 @ 0x00650020 (SporeApp(V2).c:315282) [vcall_this]
void FUN_00650020(int param_1)
{
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar3 = FUN_00401030();
    if (iVar3 != 0) {
      iVar3 = FUN_00401030();
      if (*(int *)(iVar3 + 0x18) != 0) {
        iVar3 = FUN_00401030();
        fVar5 = FUN_004e1c70(*(int **)(iVar3 + 0x18),0xce9d3dfa,5.0);
        *(float *)(param_1 + 0x120) = (float)fVar5;
        iVar3 = FUN_00401030();
        fVar5 = FUN_004e1c70(*(int **)(iVar3 + 0x18),0x419d8685,3.0);
        *(float *)(param_1 + 0x11c) = (float)fVar5;
        iVar3 = FUN_00401030();
        fVar5 = FUN_004e1c70(*(int **)(iVar3 + 0x18),0xf0de9b7f,0.0);
        *(float *)(param_1 + 0x128) = (float)fVar5;
      }
    }
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x11c);
    pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x38))((void *)(*(int *)(param_1 + 0x2c)));
    fVar6 = *pfVar4;
    fVar1 = pfVar4[2];
    iVar3 = (int)((fVar1 - fVar6) / *(float *)(param_1 + 0x104));
    *(int *)(param_1 + 0x110) = iVar3;
    if (iVar3 < 1) {
      *(undefined4 *)(param_1 + 0x110) = 1;
    }
    fVar6 = ((fVar1 - fVar6) - (float)*(int *)(param_1 + 0x110) * *(float *)(param_1 + 0x104)) /
            (float)(*(int *)(param_1 + 0x110) + 1);
    *(float *)(param_1 + 0x118) = fVar6;
    *(float *)(param_1 + 0x120) = fVar6;
    if ((*(int *)(param_1 + 0x18c) != 0) &&
       (piVar2 = *(int **)(*(int *)(param_1 + 0x18c) + 0x20), piVar2 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar2 + 0x40))((void *)(piVar2));
      fVar6 = (float)iVar3 / (*(float *)(param_1 + 0x108) + *(float *)(param_1 + 0x11c));
      iVar3 = (int)ROUND(fVar6);
      if ((float)iVar3 < fVar6) {
        iVar3 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x114) = iVar3 + 1;
      return;
    }
    *(undefined4 *)(param_1 + 0x114) = 1;
  }
  return;
}

// FUN_00650190 @ 0x00650190 (SporeApp(V2).c:315339) [vcall_this]
undefined4 FUN_00650190(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  
  fVar7 = param_2;
  uVar3 = *(uint *)((int)param_2 + 8);
  if (uVar3 < 0x287259f7) {
    if (uVar3 == 0x287259f6) {
      uVar3 = *(uint *)((int)param_2 + 0xc);
      if (uVar3 == 0x14580f81) {
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        }
        FUN_00435ed0(0xbbc12fc8,uVar2);
        piVar4 = (int *)SP_MessageServer();
        uVar2 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xbf7280e2,0,0);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      iVar1 = 0;
      do {
        if (uVar3 == (&DAT_01400420)[iVar1]) {
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 == (int *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          }
          FUN_00435ed0(0x3e89cd9e,uVar2);
          uVar2 = FUN_0064eb60(this,iVar1,'\0');
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x18);
      return uVar3 & 0xffffff00;
    }
    if (uVar3 == 6) {
      if ((*(int *)((int)param_2 + 4) == *(int *)((int)this + 0x2c)) ||
         ((*(int *)((int)this + 0x18c) != 0 &&
          (uVar3 = (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x18) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x18))),
          *(uint *)((int)param_2 + 4) == uVar3)))) {
        piVar4 = (int *)DoAllocateBuckets_e68c90(0x1c,&DAT_013f6b3c,0);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4[1] = (int)&PTR_FUN_013ef094;
          piVar4[2] = 0;
          *piVar4 = (int)&PTR_FUN_013ff800;
          piVar4[1] = (int)&PTR_LAB_013ff7fc;
          piVar4[3] = 0;
          *(undefined1 *)(piVar4 + 4) = 0;
          piVar4[5] = 0;
          *(undefined1 *)(piVar4 + 6) = 0;
          *(undefined1 *)((int)piVar4 + 0x19) = 0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        piVar5 = (int *)SP_MessageServer();
        uVar3 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x94174b89,piVar4,0);
        if (piVar4 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
          return uVar3 & 0xffffff00;
        }
      }
    }
    else if ((uVar3 == 9) &&
            (((uVar3 = *(uint *)((int)param_2 + 4), uVar3 == *(uint *)((int)this + 0x2c) ||
              (uVar3 == *(uint *)(*(int *)((int)this + 0x18c) + 0x18))) ||
             (uVar3 == *(uint *)((int)this + 0x5c))))) {
      param_2 = 0.8;
      iVar1 = FUN_00401030();
      if ((iVar1 != 0) && (iVar1 = FUN_00401030(), *(int *)(iVar1 + 0x18) != 0)) {
        iVar1 = FUN_00401030();
        fVar6 = FUN_004e1c70(*(int **)(iVar1 + 0x18),0xfd92843d,0.8);
        param_2 = (float)fVar6;
      }
      fVar7 = *(float *)((int)this + 0x180) - (float)*(int *)((int)fVar7 + 0x18) * param_2;
      *(float *)((int)this + 0x180) = fVar7;
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
      if (*(float *)((int)this + 0x188) <= fVar7) {
        fVar7 = *(float *)((int)this + 0x188);
      }
      *(float *)((int)this + 0x180) = fVar7;
      *(undefined1 *)((int)this + 400) = 1;
      uVar2 = FUN_00804f50('\x01');
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if (((uVar3 == 0x8ef0c8dd) && (uVar3 = *(uint *)((int)this + 0x18c), uVar3 != 0)) &&
          (*(int *)((int)param_2 + 4) == *(int *)(uVar3 + 0x10))) {
    if (*(char *)((int)this + 400) == '\0') {
      iVar1 = (**(code **)(**(int **)(uVar3 + 0x20) + 0x28))((void *)(*(int *)(uVar3 + 0x20)));
      fVar7 = (float)iVar1;
      uVar3 = (uint)(*(float *)((int)this + 0x184) <= fVar7 &&
                    fVar7 != *(float *)((int)this + 0x184));
      *(uint *)((int)this + 0x194) = uVar3;
      *(float *)((int)this + 0x184) = fVar7;
      *(float *)((int)this + 0x180) = fVar7;
    }
    if (*(int *)((int)this + 0x198) == 0) {
      *(undefined4 *)((int)this + 0x198) = 2;
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00650470 @ 0x00650470 (SporeApp(V2).c:315460) [frame, vcall_this]
void FUN_00650470(int param_1)
{
  GHIDRA_FRAME(0x20);
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00650020(param_1);
  iVar4 = *(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 5;
  if (0 < iVar4) {
    local_20 = 0;
    iVar3 = 0;
    do {
      pfVar1 = (float *)(local_20 + 0x14 + *(int *)(param_1 + 0xe8));
      if (0 < *(int *)(param_1 + 0x110)) {
        *pfVar1 = (float)(int)ROUND((*(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x104)) *
                                    (float)(iVar3 % *(int *)(param_1 + 0x110))) +
                  *(float *)(param_1 + 0x120);
        pfVar1[1] = (float)(int)ROUND((*(float *)(param_1 + 0x11c) + *(float *)(param_1 + 0x108)) *
                                      (float)(iVar3 / *(int *)(param_1 + 0x110))) +
                    *(float *)(param_1 + 0x124);
      }
      iVar3 = iVar3 + 1;
      local_20 = local_20 + 0x20;
    } while (iVar3 < iVar4);
  }
  iVar4 = *(int *)(param_1 + 0xe8);
  local_14 = 0.0;
  if (iVar4 != *(int *)(param_1 + 0xec)) {
    local_14 = *(float *)((*(int *)(param_1 + 0xec) - iVar4 >> 5) * 0x20 + -8 + iVar4);
  }
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x38))((void *)(*(int *)(param_1 + 0x2c)));
  uStack_10 = *puVar2;
  uStack_c = puVar2[1];
  uStack_8 = puVar2[2];
  fStack_4 = *(float *)(param_1 + 0x108) + local_14;
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x6c))((void *)(*(int *)(param_1 + 0x2c)), &uStack_10);
  return;
}
#undef local_20
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef fStack_4

// FUN_006505d0 @ 0x006505d0 (SporeApp(V2).c:315509)
int FUN_006505d0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return *(int *)((int)this + 0xe8);
  }
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5;
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)((int)this + 0xe8) + 0x10);
    do {
      if (*piVar3 == param_1) {
        if (iVar2 == -1) {
          return 0;
        }
        return iVar2 * 0x20 + *(int *)((int)this + 0xe8);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 8;
    } while (iVar2 < iVar1);
  }
  return 0;
}

// FUN_00650630 @ 0x00650630 (SporeApp(V2).c:315539) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00650630_ghidra(int param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  float *pfVar10;
  char *pcVar11;
  undefined4 uVar12;
  float fVar13;
  int *unaff_retaddr;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define pcStack_18 GHIDRA_FVAR(char *, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define apcStack_8 GHIDRA_FARR(char *, [2], 0x8)
  
  iVar2 = param_1;
  if ((char)param_3 == '\0') {
    if (((*(int *)(param_1 + 0x48) != 0) && (*(int **)(param_1 + 0x20) != (int *)0x0)) &&
       (*(int *)(param_1 + 0x1c) != 0)) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0xdc))((void *)(*(int *)(param_1 + 0x20)), *(int *)(param_1 + 0x48));
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xd8))((void *)(*(int *)(param_1 + 0x1c)), *(undefined4 *)(param_1 + 0x48));
    }
    if (((*(int *)(param_1 + 0x4c) != 0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) &&
       (*(int *)(param_1 + 0x1c) != 0)) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0xdc))((void *)(*(int *)(param_1 + 0x24)), *(int *)(param_1 + 0x4c));
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xd8))((void *)(*(int *)(param_1 + 0x1c)), *(undefined4 *)(param_1 + 0x4c));
    }
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_0065fa20(*(int *)(param_1 + 0xe0));
      piVar5 = *(int **)(param_1 + 0xe0);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int *)(param_1 + 0xe4) != 0) {
      FUN_00671c00(*(int *)(param_1 + 0xe4));
      piVar5 = *(int **)(param_1 + 0xe4);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xe4) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0x108))((void *)(*(int *)(param_1 + 0x28)), param_1);
    }
    if (*(int **)(param_1 + 0x48) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x48) + 0x108))((void *)(*(int *)(param_1 + 0x48)), param_1);
    }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x108))((void *)(*(int *)(param_1 + 0x2c)), param_1);
    }
    if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x108))((void *)(*(int *)(param_1 + 0x5c)), param_1);
    }
    if (*(int *)(param_1 + 0x18c) != 0) {
      piVar5 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x18c) + 0x18) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x18c) + 0x18)));
      (**(code **)(*piVar5 + 0x108))((void *)(piVar5), param_1);
      FUN_0082a450(*(int *)(param_1 + 0x18c));
      piVar5 = *(int **)(param_1 + 0x18c);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x18c) = 0;
                    // WARNING: Could not recover jumptable at 0x00650786. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
        return;
      }
    }
  }
  else {
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0xc3923e7,'\x01');
    piVar5 = *(int **)(param_1 + 0x28);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x28) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0x104))((void *)(*(int *)(param_1 + 0x28)), param_1);
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6737ba8,'\x01');
    piVar5 = *(int **)(param_1 + 0x48);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x48) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(param_1 + 0x48) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x48) + 0x104))((void *)(*(int *)(param_1 + 0x48)), param_1);
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7d13d20,'\x01');
    piVar5 = *(int **)(param_1 + 0x4c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x4c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0xc3927e7,'\x01');
    piVar5 = *(int **)(param_1 + 0x2c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x2c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x104))((void *)(*(int *)(param_1 + 0x2c)), param_1);
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x14248528,'\x01');
    piVar5 = *(int **)(param_1 + 0x50);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x50) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x34346c9e,'\x01');
    piVar5 = *(int **)(param_1 + 0x54);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x54) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x14936ecb,'\x01');
    piVar5 = *(int **)(param_1 + 0x58);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x58) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5949e98,'\x01');
    piVar5 = *(int **)(param_1 + 0x68);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x68) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7e31d60,'\x01');
    piVar5 = *(int **)(param_1 + 0x6c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x6c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x2218130a,'\x01');
    piVar5 = *(int **)(param_1 + 0x70);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x70) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piStack_28 = (int *)(param_1 + 0x80);
    param_1 = 0;
    do {
      piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),(&DAT_01400420)[param_1],'\x01');
      piVar5 = (int *)*piStack_28;
      if (piVar6 != piVar5) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *piStack_28 = (int)piVar6;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      if (*piStack_28 == 0) {
        iVar7 = FUN_0066a800(param_1);
        if (iVar7 != 0) {
          iVar1 = *(int *)(iVar7 + 0x28);
          fStack_1c = *(float *)(iVar7 + 0x2c);
          pcStack_18 = *(char **)(iVar7 + 0x30);
          if (iVar1 != 0) {
            puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
            if (puVar8 == (undefined4 *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)cSPUILayout_cSPUILayout(puVar8);
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 4))((void *)(piVar5));
              }
            }
            apcStack_8[0] = pcStack_18;
            fStack_c = 6.801953e-36;
            iStack_10 = iVar1;
            cSPUILayout_Init(piVar5,&iStack_10,'\x01',0x5b598fa);
            fVar13 = *(float *)(iVar7 + 8);
            if (fStack_1c != 0.0) {
              fVar13 = fStack_1c;
            }
            piVar6 = cSPUILayout_FindWindowByID(piVar5,(int)fVar13,'\x01');
            piStack_24 = piVar6;
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
              if (*(int *)(iVar2 + 0x70) != 0) {
                piVar9 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
                (**(code **)(*piVar9 + 0xdc))((void *)(piVar9), piVar6);
                (**(code **)(**(int **)(iVar2 + 0x70) + 0xd8))((void *)(*(int *)(iVar2 + 0x70)), piVar6);
                FUN_00ac9480(piStack_28,(int *)&piStack_24);
              }
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 8))((void *)(piVar5));
            }
          }
        }
      }
      piStack_28 = piStack_28 + 1;
      param_1 = param_1 + 1;
    } while (param_1 < 0x18);
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x7ce5010,'\x01');
    piVar5 = *(int **)(iVar2 + 0x74);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x74) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x7ce2701,'\x01');
    piVar5 = *(int **)(iVar2 + 0x78);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x78) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x7ce2700,'\x01');
    piVar5 = *(int **)(iVar2 + 0x7c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x7c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    pfVar10 = (float *)(**(code **)(**(int **)(iVar2 + 0x80) + 0x34))((void *)(*(int *)(iVar2 + 0x80)));
    *(float *)(iVar2 + 300) = pfVar10[2] - *pfVar10;
    iVar7 = (**(code **)(**(int **)(iVar2 + 0x80) + 0x34))((void *)(*(int *)(iVar2 + 0x80)));
    *(float *)(iVar2 + 0x130) = *(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4);
    pfVar10 = (float *)(**(code **)(**(int **)(iVar2 + 0x70) + 0x34))((void *)(*(int *)(iVar2 + 0x70)));
    *(float *)(iVar2 + 0x134) = pfVar10[2] - *pfVar10;
    if (((*(int *)(iVar2 + 0x6c) != 0) && (*(int *)(iVar2 + 0x70) != 0)) &&
       (*(int **)(iVar2 + 0x6c) != (int *)0x0)) {
      piVar5 = (int *)(**(code **)(**(int **)(iVar2 + 0x6c) + 0xc))((void *)(*(int *)(iVar2 + 0x6c)), 0xf15f4bd);
      if (piVar5 != (int *)0x0) {
        puVar8 = (undefined4 *)(**(code **)(**(int **)(iVar2 + 0x6c) + 0x38))((void *)(*(int *)(iVar2 + 0x6c)));
        uStack_20 = *puVar8;
        pcStack_18 = (char *)puVar8[2];
        (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0);
        pfVar10 = (float *)(**(code **)(**(int **)(iVar2 + 0x6c) + 0x38))((void *)(*(int *)(iVar2 + 0x6c)));
        fStack_14 = *pfVar10;
        fStack_c = pfVar10[2];
        pfVar10 = (float *)(**(code **)(**(int **)(iVar2 + 0x70) + 0x38))((void *)(*(int *)(iVar2 + 0x70)));
        (**(code **)(**(int **)(iVar2 + 0x70) + 0x70))
                  ((void *)(*(int *)(iVar2 + 0x70)), ((fStack_c - fStack_14) - (fStack_1c - ghidra_p2f((void *)(piStack_24)))) + *pfVar10,pfVar10[1])
        ;
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x14580f81,'\x01');
    piVar5 = *(int **)(iVar2 + 0x5c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x5c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(iVar2 + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x5c) + 0x104))((void *)(*(int *)(iVar2 + 0x5c)), iVar2);
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x65666c8,'\x01');
    piVar5 = *(int **)(iVar2 + 0x60);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x60) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x65666c0,'\x01');
    piVar5 = *(int **)(iVar2 + 100);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 100) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    cVar4 = '\0';
    param_3 = (int *)0x0;
    piVar6 = (int *)PropertyManager();
    piVar5 = param_3;
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0xb55619c2,0x851d4139,&param_3);
    if (unaff_retaddr != (int *)0x0) {
      cVar3 = (**(code **)(*unaff_retaddr + 0x24))((void *)(unaff_retaddr), 0x6dcfc1b5,apcStack_8);
      if ((cVar3 != '\0') && (*(short *)(apcStack_8[0] + 0x12) == 1)) {
        pcVar11 = apcStack_8[0];
        if ((apcStack_8[0][0x10] & 0x30U) != 0) {
          pcVar11 = *(char **)apcStack_8[0];
        }
        cVar4 = *pcVar11;
      }
    }
    if ((*(int *)(iVar2 + 0x54) != 0) && (cVar4 != '\0')) {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x110,&DAT_013f6b3c,0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00661020(puVar8);
      }
      piVar6 = *(int **)(iVar2 + 0xe0);
      if (piVar5 != piVar6) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)(iVar2 + 0xe0) = piVar5;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      FUN_006625f0(*(void **)(iVar2 + 0xe0),*(int **)(iVar2 + 0x54),0xbda06a7c);
      FUN_0065fa80(*(void **)(iVar2 + 0xe0),1);
    }
    if (*(int *)(iVar2 + 0x58) != 0) {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,&DAT_013f6b3c,0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00671ec0(puVar8);
      }
      piVar6 = *(int **)(iVar2 + 0xe4);
      if (piVar5 != piVar6) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)(iVar2 + 0xe4) = piVar5;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      FUN_00671da0(*(void **)(iVar2 + 0xe4),*(int **)(iVar2 + 0x58));
      SP_cSPUISearchBox_SetVisibility(*(void **)(iVar2 + 0xe4),1);
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x654fce8,'\x01');
    piVar5 = *(int **)(iVar2 + 0x30);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x30) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x654fdd0,'\x01');
    piVar5 = *(int **)(iVar2 + 0x34);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x34) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x65402b0,'\x01');
    piVar5 = *(int **)(iVar2 + 0x38);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x38) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x13d704e1,'\x01');
    piVar5 = *(int **)(iVar2 + 0x3c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x3c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x53da7eec,'\x01');
    piVar5 = *(int **)(iVar2 + 0x40);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x40) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x7aa9f70,'\x01');
    piVar5 = *(int **)(iVar2 + 0x44);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x44) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(iVar2 + 0x28) != (int *)0x0) {
      FUN_00806bf0(*(int **)(iVar2 + 0x28));
    }
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"UI/ScrollFrameVertical",0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_0082a040(puVar8);
    }
    piVar6 = *(int **)(iVar2 + 0x18c);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(iVar2 + 0x18c) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    cVar4 = FUN_0082a140(*(void **)(iVar2 + 0x18c),-0x51082946,0);
    if (cVar4 == '\0') {
      piVar5 = *(int **)(iVar2 + 0x18c);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 0x18c) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    else {
      piVar9 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x5460f69c,'\x01');
      piVar5 = *(int **)(*(int *)(iVar2 + 0x18c) + 0x10);
      piVar6 = *(int **)(*(int *)(iVar2 + 0x18c) + 0x18);
      (**(code **)(*piVar9 + 0xd8))((void *)(piVar9), piVar5);
      (**(code **)(*piVar9 + 0xec))((void *)(piVar9), piVar5);
      iVar7 = *piVar5;
      uVar12 = (**(code **)(**(int **)(iVar2 + 0x2c) + 0x38))((void *)(*(int *)(iVar2 + 0x2c)));
      (**(code **)(iVar7 + 0x6c))(uVar12);
      piVar5 = (int *)(**(code **)(**(int **)(iVar2 + 0x2c) + 0x10))((void *)(*(int *)(iVar2 + 0x2c)));
      (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), *(undefined4 *)(iVar2 + 0x2c));
      (**(code **)(*piVar6 + 0xd8))((void *)(piVar6), *(undefined4 *)(iVar2 + 0x2c));
      (**(code **)(**(int **)(iVar2 + 0x2c) + 100))((void *)(*(int *)(iVar2 + 0x2c)), 0,0);
      piVar5 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x104))((void *)(piVar5), iVar2);
      }
      (**(code **)(**(int **)(*(int *)(iVar2 + 0x18c) + 0x20) + 0x1c))((void *)(*(int *)(*(int *)(iVar2 + 0x18c) + 0x20)), 1,1);
    }
    if (unaff_retaddr != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00651199. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr));
      return;
    }
  }
  return;
}
#undef piStack_28
#undef piStack_24
#undef uStack_20
#undef fStack_1c
#undef pcStack_18
#undef fStack_14
#undef iStack_10
#undef fStack_c
#undef apcStack_8

// FUN_006511b0 @ 0x006511b0 (SporeApp(V2).c:316078) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_006511b0_ghidra(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  uint *this;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  if ((param_1 != param_2) && (puVar4 = param_1 + 8, puVar4 != param_2)) {
    puVar5 = param_1 + 3;
    do {
      local_20 = *puVar4;
      local_1c = puVar4[1];
      local_18 = puVar4[2];
      local_14 = puVar5[8];
      if (local_14 != 0) {
        (*(code *)**(undefined4 **)(local_14 + 0x10))((void *)(local_14 + 0x10));
      }
      piStack_10 = (int *)puVar5[9];
      if (piStack_10 != (int *)0x0) {
        (**(code **)*piStack_10)((void *)(piStack_10));
      }
      uStack_c = puVar5[10];
      uStack_4 = (undefined1)puVar5[0xc];
      uStack_3 = *(undefined1 *)((int)puVar5 + 0x31);
      uStack_8 = puVar5[0xb];
      this = puVar4;
      if (puVar4 != param_1) {
        iVar3 = (int)puVar5 + (-0xc - (int)puVar4);
        puVar6 = puVar5;
        do {
          puVar1 = (undefined4 *)(iVar3 + (int)this);
          uVar7 = *puVar6;
          if (uVar7 != 0) {
            (*(code *)**(undefined4 **)(uVar7 + 0x10))
                      ((void *)(uVar7 + 0x10), *(undefined4 *)(iVar3 + (int)this),puVar1[1],puVar1[2],uVar7);
          }
          if ((undefined4 *)puVar6[1] != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)puVar6[1])();
          }
          uVar7 = local_20;
          uVar8 = local_1c;
          uVar9 = local_18;
          uVar10 = local_14;
          if (local_14 != 0) {
            (*(code *)**(undefined4 **)(local_14 + 0x10))((void *)(local_14 + 0x10));
          }
          piVar11 = piStack_10;
          if (piStack_10 != (int *)0x0) {
            (**(code **)*piStack_10)((void *)(piStack_10));
          }
          bVar2 = FUN_0064ff90(uVar7,uVar8,uVar9,uVar10,piVar11);
          if (!bVar2) break;
          sym_4_hashtable_43d9f0(this,puVar1);
          this = this + -8;
          puVar6 = puVar6 + -8;
        } while (this != param_1);
      }
      sym_4_hashtable_43d9f0(this,&local_20);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
      }
      if (local_14 != 0) {
        (**(code **)(*(int *)(local_14 + 0x10) + 4))((void *)(local_14 + 0x10));
      }
      puVar4 = puVar4 + 8;
      puVar5 = puVar5 + 8;
    } while (puVar4 != param_2);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef uStack_3

// FUN_00651390 @ 0x00651390 (SporeApp(V2).c:316169) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00651390_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  if (param_1 != param_2) {
    piVar4 = param_1 + 3;
    do {
      iVar1 = *piVar4;
      local_20 = piVar4[-3];
      local_1c = piVar4[-2];
      local_18 = piVar4[-1];
      piVar3 = piVar4 + -3;
      local_14 = iVar1;
      if (iVar1 != 0) {
        (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
      }
      piStack_10 = (int *)piVar4[1];
      if (piStack_10 != (int *)0x0) {
        (**(code **)*piStack_10)((void *)(piStack_10));
      }
      iStack_c = piVar4[2];
      uStack_4 = (undefined1)piVar4[4];
      uStack_3 = *(undefined1 *)((int)piVar4 + 0x11);
      iStack_8 = piVar4[3];
      piVar5 = piVar4 + -0xb;
      while( true ) {
        iVar9 = piVar5[3];
        if (iVar9 != 0) {
          (*(code *)**(undefined4 **)(iVar9 + 0x10))((void *)(iVar9 + 0x10), *piVar5,piVar5[1],piVar5[2],iVar9);
        }
        if ((undefined4 *)piVar5[4] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar5[4])();
        }
        uVar6 = local_20;
        uVar7 = local_1c;
        uVar8 = local_18;
        iVar9 = iVar1;
        if (iVar1 != 0) {
          (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
        }
        piVar10 = piStack_10;
        if (piStack_10 != (int *)0x0) {
          (**(code **)*piStack_10)((void *)(piStack_10));
        }
        bVar2 = FUN_0064ff90(uVar6,uVar7,uVar8,iVar9,piVar10);
        if (!bVar2) break;
        sym_4_hashtable_43d9f0(piVar3,piVar5);
        piVar3 = piVar3 + -8;
        piVar5 = piVar5 + -8;
      }
      sym_4_hashtable_43d9f0(piVar3,&local_20);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
      }
      if (local_14 != 0) {
        (**(code **)(*(int *)(local_14 + 0x10) + 4))((void *)(local_14 + 0x10));
      }
      piVar3 = piVar4 + 5;
      piVar4 = piVar4 + 8;
    } while (piVar3 != param_2);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef piStack_10
#undef iStack_c
#undef iStack_8
#undef uStack_4
#undef uStack_3

// FUN_00651540 @ 0x00651540 (SporeApp(V2).c:316254)
int FUN_00651540(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 5,"Editor",0);
  }
  FUN_0064f730(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_006515a0 @ 0x006515a0 (SporeApp(V2).c:316271) [ci_lift, frame, regvars, stackref]
undefined4 * FUN_006515a0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffb4;
  bool bVar1;
  uint in_stack_ffffffb4;
  uint in_stack_ffffffb8;
  uint in_stack_ffffffbc;
  int in_stack_ffffffc0;
  int *in_stack_ffffffc4;
#define auStack_2c GHIDRA_FARR(undefined1, [32], 0x2c)
  
  FUN_0064f3b0(auStack_2c,param_2);
  FUN_0064f3b0(&stack0xffffffb4,param_1);
  bVar1 = FUN_0064ff90(in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,in_stack_ffffffc0,
                       in_stack_ffffffc4);
  if (bVar1) {
    FUN_0064f3b0(auStack_2c,param_3);
    FUN_0064f3b0(&stack0xffffffb4,param_2);
    bVar1 = FUN_0064ff90(in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,in_stack_ffffffc0,
                         in_stack_ffffffc4);
    if (!bVar1) {
      FUN_0064f3b0(auStack_2c,param_3);
      FUN_0064f3b0(&stack0xffffffb4,param_1);
      bVar1 = FUN_0064ff90(in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,in_stack_ffffffc0,
                           in_stack_ffffffc4);
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    FUN_0064f3b0(auStack_2c,param_3);
    FUN_0064f3b0(&stack0xffffffb4,param_1);
    bVar1 = FUN_0064ff90(in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,in_stack_ffffffc0,
                         in_stack_ffffffc4);
    if (bVar1) {
      return param_1;
    }
    FUN_0064f3b0(auStack_2c,param_3);
    FUN_0064f3b0(&stack0xffffffb4,param_2);
    bVar1 = FUN_0064ff90(in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,in_stack_ffffffc0,
                         in_stack_ffffffc4);
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}
#undef auStack_2c

// FUN_00651670 @ 0x00651670 (SporeApp(V2).c:316323)
void FUN_00651670(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x20)) {
    sym_4_hashtable_43d9f0(param_1,param_3);
  }
  return;
}

// FUN_00651910 @ 0x00651910 (SporeApp(V2).c:316438) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00651910_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffb0;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  int in_stack_ffffffbc;
  int *in_stack_ffffffc0;
#define local_20 GHIDRA_FARR(undefined4, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  FUN_0064f3b0(local_20,(undefined4 *)(param_2 + -0x20));
  sym_4_hashtable_43d9f0((undefined4 *)(param_2 + -0x20),param_1);
  FUN_0064f3b0(&stack0xffffffb0,local_20);
  eastl_adjust_heap_ref((int)param_1,0,(param_2 - (int)param_1 >> 5) + -1,0,in_stack_ffffffb0,
               in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,in_stack_ffffffc0);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  if (local_14 != 0) {
                    // WARNING: Could not recover jumptable at 0x00651980. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(local_14 + 0x10) + 4))((void *)(local_14 + 0x10));
    return;
  }
  return;
}
#undef local_20
#undef local_14
#undef local_10

// FUN_00651990 @ 0x00651990 (SporeApp(V2).c:316469)
undefined4 * FUN_00651990(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_purecall_0140b5a0;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_013ffad0;
  param_1[1] = &PTR_LAB_013ffac0;
  param_1[2] = &PTR_FUN_013ffabc;
  param_1[3] = &PTR_LAB_013ffaac;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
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
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  FUN_0093a560(param_1 + 0x54,4,'\0');
  FUN_0093a560(param_1 + 0x5a,4,'\0');
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  param_1[0x65] = 1;
  param_1[0x66] = 1;
  param_1[0x67] = 0;
  param_1[0x69] = 1;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  *(undefined1 *)((int)param_1 + 0x1b9) = 0;
  *(undefined1 *)((int)param_1 + 0x1ba) = 0;
  *(undefined1 *)((int)param_1 + 0x1bb) = 0;
  param_1[0x68] = 0x18;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x1e5) = 0;
  *(undefined1 *)((int)param_1 + 0x1e6) = 0;
  *(undefined1 *)((int)param_1 + 0x1e7) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  return param_1;
}

// FUN_00651c80 @ 0x00651c80 (SporeApp(V2).c:316590) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00651c80_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_LAB_013ffad0;
  param_1[1] = &PTR_LAB_013ffac0;
  param_1[2] = &PTR_FUN_013ffabc;
  param_1[3] = &PTR_LAB_013ffaac;
  if (*(char *)(param_1 + 0x43) != '\0') {
    piVar1 = (int *)FUN_0067dd00();
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0);
    *(undefined1 *)(param_1 + 0x43) = 0;
  }
  if ((int *)param_1[0x70] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x70] + 4))();
  }
  if ((int *)param_1[0x67] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x67] + 4))();
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  piVar1 = (int *)param_1[0x4e];
  if (piVar1 != (int *)0x0) {
    param_1[0x4e] = 0;
    FUN_00571db0(piVar1,param_1[0x4f],param_1[0x50],param_1[0x51],param_1[0x52]);
  }
  FUN_0064f410(param_1[0x3a],param_1[0x3b]);
  iVar2 = param_1[0x3a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x39] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x39] + 4))();
  }
  puVar3 = param_1 + 0x38;
  if ((int *)param_1[0x38] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x38] + 4))();
  }
  iVar2 = 0x17;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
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
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00651f30 @ 0x00651f30 (SporeApp(V2).c:316727) [ci_lift, code_label, regvars, stackref, vcall_this]
float10 FUN_00651f30_ghidra(int param_1, undefined4 param_2)
{
  extern uint LAB_00651fa8();
  undefined4 stack0xfffffff0;
  char cVar1;
  int iVar2;
  int iVar3;
  float unaff_ESI;
  
  if (*(int *)(param_1 + 0xe0) == *(int *)(param_1 + 0xe4)) {
    return (float10)0;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x38))((void *)(*(int *)(param_1 + 0x24)));
  (**(code **)(**(int **)(param_1 + 0x24) + 0x74))
            ((void *)(*(int *)(param_1 + 0x24)), param_2,*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4));
  FUN_00650020(param_1 + -8);
  iVar2 = *(int *)(param_1 + 0x1a8);
  iVar3 = iVar2 + -1;
  if (*(int *)(param_1 + 0x194) == 0) {
    cVar1 = *(char *)(param_1 + 0x1b0);
  }
  else {
    if (*(char *)(param_1 + 0x1b0) == '\0') goto LAB_00651fa8;
    cVar1 = *(char *)(*(int *)(param_1 + 0x194) + 0x16);
  }
  if (cVar1 != '\0') {
    iVar3 = iVar2;
  }
LAB_00651fa8: ;
  if (iVar2 != *(int *)(param_1 + 0x1a4)) {
    iVar3 = iVar3 + 1;
  }
  FUN_0064e5d0((void *)(param_1 + -8),iVar3,(float *)&stack0xfffffff0);
  return (float10)*(float *)(param_1 + 0x120) + (float10)*(float *)(param_1 + 0x114) +
         (float10)*(float *)(param_1 + 0x100) + (float10)unaff_ESI;
}

// FUN_00651ff0 @ 0x00651ff0 (SporeApp(V2).c:316765) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00651ff0_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffcc;
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  uint uVar6;
  undefined4 unaff_EDI;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  uStack_40 = 0x651ffe;
  FUN_0066bd00();
  piVar5 = *(int **)((int)this + 0x1c);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      uStack_40 = 0x652017;
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1c) = param_1;
    if (piVar5 != (int *)0x0) {
      uStack_40 = 0x652027;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = *(int **)((int)this + 0x20);
  if (param_2 != piVar5) {
    if (param_2 != (int *)0x0) {
      uStack_40 = 0x65203e;
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x20) = param_2;
    if (piVar5 != (int *)0x0) {
      uStack_40 = 0x65204e;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = *(int **)((int)this + 0x24);
  if (param_3 != piVar5) {
    if (param_3 != (int *)0x0) {
      uStack_40 = 0x652065;
      (**(code **)*param_3)((void *)(param_3));
    }
    *(int **)((int)this + 0x24) = param_3;
    if (piVar5 != (int *)0x0) {
      uStack_40 = 0x652075;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,&DAT_013f6b3c,0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    uStack_40 = 0x652096;
    piVar5 = FUN_00657f70(puVar4);
  }
  if (piVar5 != (int *)0x0) {
    uStack_40 = 0x6520a8;
    (**(code **)*piVar5)((void *)(piVar5));
  }
  uVar13 = *(undefined4 *)((int)this + 0x1c);
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), uVar13);
  uVar12 = 0;
  uVar11 = 0;
  (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0,0);
  fVar7 = FUN_006578d0((int)piVar5);
  *(float *)((int)this + 0x108) = (float)fVar7;
  fVar7 = FUN_006578f0((int)piVar5);
  *(float *)((int)this + 0x104) = (float)fVar7;
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar2 = *(int **)((int)this + 0x18);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)this + 0x18) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  uVar8 = DAT_01525e7c;
  cSPUILayout_Init(*(void **)((int)this + 0x18),(int *)&stack0xffffffcc,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x18),*(int **)((int)this + 0x1c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x18),FUN_00650630,this);
  FUN_00650630((int)this,*(undefined4 *)((int)this + 0x18),(int *)&DAT_00000001);
  if ((*(int **)((int)this + 0x48) != (int *)0x0) && (*(int *)((int)this + 0x20) != 0)) {
    FUN_00808d20(&uStack_28,*(int **)((int)this + 0x48),'\0');
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x48) + 0x10))((void *)(*(int *)((int)this + 0x48)));
    uVar10 = *(undefined4 *)((int)this + 0x48);
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), uVar10);
    uVar9 = *(undefined4 *)((int)this + 0x48);
    (**(code **)(**(int **)((int)this + 0x20) + 0xd8))((void *)(*(int *)((int)this + 0x20)), uVar9);
    uStack_48 = uStack_24;
    puVar4 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x20) + 0xc4))((void *)(*(int *)((int)this + 0x20)), &stack0xffffffc4,0x510a95b,uVar8);
    uVar12 = *puVar4;
    uVar13 = puVar4[1];
    puVar4 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x20) + 0xc4))((void *)(*(int *)((int)this + 0x20)), &uStack_48,uVar10,uVar11);
    uStack_40 = *puVar4;
    unaff_EDI = puVar4[1];
    uStack_48 = uVar9;
    uStack_44 = uVar10;
    (**(code **)(**(int **)((int)this + 0x48) + 0x6c))((void *)(*(int *)((int)this + 0x48)), &uStack_48);
  }
  if ((*(int **)((int)this + 0x4c) != (int *)0x0) && (*(int *)((int)this + 0x24) != 0)) {
    FUN_00808d20(&uStack_28,*(int **)((int)this + 0x4c),'\0');
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 0x10))((void *)(*(int *)((int)this + 0x4c)));
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), *(undefined4 *)((int)this + 0x4c));
    (**(code **)(**(int **)((int)this + 0x24) + 0xd8))((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)((int)this + 0x4c));
    uStack_44 = uStack_28;
    uStack_40 = uStack_24;
    uVar11 = 0x510a95b;
    (**(code **)(**(int **)((int)this + 0x24) + 0xc4))((void *)(*(int *)((int)this + 0x24)), &stack0xffffffc4,0x510a95b,uVar8);
    puVar4 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x24) + 0xc4))((void *)(*(int *)((int)this + 0x24)), &uStack_48,uVar12,uVar13);
    uStack_40 = *puVar4;
    unaff_EDI = puVar4[1];
    uStack_48 = uVar11;
    uStack_44 = uVar8;
    (**(code **)(**(int **)((int)this + 0x4c) + 0x6c))((void *)(*(int *)((int)this + 0x4c)), &uStack_48);
  }
  if (*(int *)((int)this + 0x160) == 1) {
    uVar3 = rdtsc();
    *(int *)((int)this + 0x150) = (int)uVar3;
    uVar12 = (int)((ulonglong)uVar3 >> 0x20);
  }
  else {
    QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffc4);
    *(undefined4 *)((int)this + 0x150) = unaff_EDI;
    uVar12 = unaff_ESI;
  }
  *(undefined4 *)((int)this + 0x154) = uVar12;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  if (*(int *)((int)this + 0x178) == 1) {
    uVar3 = rdtsc();
    unaff_ESI = (undefined4)((ulonglong)uVar3 >> 0x20);
    *(int *)((int)this + 0x168) = (int)uVar3;
  }
  else {
    QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffc4);
    *(undefined4 *)((int)this + 0x168) = unaff_EDI;
  }
  *(undefined4 *)((int)this + 0x16c) = unaff_ESI;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  iVar1 = (int)this + 4;
  piVar5 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x138) = piVar5;
  *(int *)((int)this + 0x13c) = iVar1;
  *(undefined4 **)((int)this + 0x140) = &DAT_013ffaec;
  *(undefined4 *)((int)this + 0x144) = 3;
  *(undefined4 *)((int)this + 0x148) = 0;
  if ((piVar5 != (int *)0x0) && (iVar1 != 0)) {
    uVar6 = 0;
    do {
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar1,*(undefined4 *)((int)&DAT_013ffaec + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xc);
  }
  return;
}
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_28
#undef uStack_24

// FUN_006524a0 @ 0x006524a0 (SporeApp(V2).c:316959) [ci_lift, frame, vcall_this]
void FUN_006524a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(int *)((int)param_1 + 0x18c) != 0) && (*(int **)((int)param_1 + 0x2c) != (int *)0x0)) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x2c) + 0x38))((void *)(*(int *)((int)param_1 + 0x2c)));
    uStack_10 = *puVar2;
    uStack_c = puVar2[1];
    fStack_8 = (float)puVar2[2];
    uStack_4 = puVar2[3];
    FUN_0082a500(*(void **)((int)param_1 + 0x18c),'\0');
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x18c) + 0x20);
    iVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    iVar4 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
    *(float *)((int)param_1 + 0x188) = (float)(iVar3 - iVar4);
    pfVar5 = (float *)(**(code **)(**(int **)(*(int *)((int)param_1 + 0x18c) + 0x18) + 0x38))((void *)(*(int *)(*(int *)((int)param_1 + 0x18c) + 0x18)));
    fStack_8 = (pfVar5[2] - *pfVar5) + *pfVar5;
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x6c))((void *)(*(int *)((int)param_1 + 0x2c)), &uStack_10);
  }
  FUN_0064fa20(param_1,0);
  FUN_00650470((int)param_1);
  return;
}
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef uStack_4

// FUN_00652580 @ 0x00652580 (SporeApp(V2).c:316994)
int * FUN_00652580(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_0064f4e0(this,param_1[1] - *param_1 >> 5);
  FUN_0064f730((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_006527b0 @ 0x006527b0 (SporeApp(V2).c:317083) [vcall_this]
void FUN_006527b0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  iVar2 = param_2 - param_1 >> 5;
  if (1 < iVar2) {
    iVar1 = (iVar2 + -2 >> 1) + 1;
    piVar3 = (int *)(iVar1 * 0x20 + 0xc + param_1);
    do {
      iVar4 = piVar3[-0xb];
      iVar5 = piVar3[-10];
      iVar6 = piVar3[-9];
      iVar7 = piVar3[-8];
      iVar1 = iVar1 + -1;
      if (iVar7 != 0) {
        (*(code *)**(undefined4 **)(iVar7 + 0x10))((void *)(iVar7 + 0x10));
      }
      piVar8 = (int *)piVar3[-7];
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      eastl_adjust_heap_ref(param_1,iVar1,iVar2,iVar1,iVar4,iVar5,iVar6,iVar7,piVar8);
      piVar3 = piVar3 + -8;
    } while (iVar1 != 0);
  }
  return;
}

// FUN_00652850 @ 0x00652850 (SporeApp(V2).c:317121) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00652850_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffb0;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  int in_stack_ffffffbc;
  int *in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
  undefined1 uVar1;
#define local_20 GHIDRA_FARR(undefined4, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  FUN_0064f3b0(local_20,(undefined4 *)(param_2 + -0x20));
  uVar1 = 0x73;
  sym_4_hashtable_43d9f0((undefined4 *)(param_2 + -0x20),param_1);
  FUN_0064f3b0(&stack0xffffffb0,local_20);
  FUN_006525d0((int)param_1,0,(param_2 - (int)param_1 >> 5) + -1,0,in_stack_ffffffb0,
               in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,in_stack_ffffffc0,
               in_stack_ffffffc4,in_stack_ffffffc8,uVar1);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  if (local_14 != 0) {
                    // WARNING: Could not recover jumptable at 0x006528c0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(local_14 + 0x10) + 4))((void *)(local_14 + 0x10));
    return;
  }
  return;
}
#undef local_20
#undef local_14
#undef local_10

// FUN_006528d0 @ 0x006528d0 (SporeApp(V2).c:317157)
undefined4 * FUN_006528d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00651c80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006528f0 @ 0x006528f0 (SporeApp(V2).c:317169) [ci_lift, frame]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
void FUN_006528f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  short sVar1;
  undefined2 *puVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
#define local_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if ((*(char *)((int)param_1 + 0x14) != '\0') && (iVar3 = FUN_00401030(), iVar3 != 0)) {
    local_1c = &DAT_01667bae;
    local_3c = &DAT_01667bae;
    local_2c = &DAT_01667bae;
    local_24 = (undefined2 *)&_Src_01667bac;
    local_20 = &_Src_01667bac;
    local_44 = (undefined2 *)&_Src_01667bac;
    local_40 = (undefined2 *)&_Src_01667bac;
    local_34 = (undefined2 *)&_Src_01667bac;
    local_30 = &_Src_01667bac;
    FUN_006b5060(local_14);
    *(undefined4 *)(DAT_015ee298 + 0x28) = *(undefined4 *)((int)param_1 + 0x1ac);
    *(undefined4 *)(DAT_015ee298 + 0x2c) = *(undefined4 *)((int)param_1 + 0x1b0);
    if (*(int *)((int)param_1 + 0x1ac) == *(int *)((int)param_1 + 0x1b0)) {
      iVar3 = 0x30003;
    }
    else {
      iVar3 = 0x30005;
    }
    FUN_006b54b0(local_14,0x21671745,iVar3);
    psVar4 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar4;
    psVar7 = psVar4;
    while (sVar1 != 0) {
      psVar7 = psVar7 + 1;
      sVar1 = *psVar7;
    }
    FUN_00423650(&local_24,psVar4,psVar4 + ((int)psVar7 - (int)psVar4 >> 1));
    if (*(int *)((int)param_1 + 0x1b4) == 0) {
      FUN_005c3d90(&local_44,&DAT_013ec468);
    }
    else if (local_44 != local_40) {
      *local_44 = 0;
      local_40 = local_44;
    }
    iVar3 = FUN_00401030();
    iVar3 = *(int *)(iVar3 + 0x20);
    iVar5 = FUN_00401030();
    piVar6 = (int *)FUN_00644a70(iVar5);
    iVar5 = (piVar6[1] - *piVar6) / 0x14;
    if ((iVar3 != 1) && (0 < iVar5)) {
      *(int *)(DAT_015ee298 + 0x34) = iVar5;
      FUN_006b54b0(local_14,0x6f5943eb,0x2000002);
      psVar7 = (short *)SP_cString_c_str((int)local_14);
      FUN_005c3d90(&local_34,psVar7);
    }
    puVar2 = local_24;
    FUN_0064e980(param_1,local_24,local_44,local_34);
    SP_cString_cString(local_14);
    if ((2 < (int)((int)local_2c - (int)local_34 & 0xfffffffeU)) && (local_34 != (undefined2 *)0x0))
    {
      FUN_00f47380((int)local_34);
    }
    if ((2 < (int)((int)local_3c - (int)local_44 & 0xfffffffeU)) && (local_44 != (undefined2 *)0x0))
    {
      FUN_00f47380((int)local_44);
    }
    if ((2 < (int)((int)local_1c - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined2 *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_00652b00 @ 0x00652b00 (SporeApp(V2).c:317256)
void FUN_00652b00(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Editor",0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)this;
    FUN_0064f7c0(puVar2,puVar1,puVar4);
    FUN_0064f840((int)puVar2,(int)puVar1,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 5) * 8;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 8;
  }
  return;
}

// FUN_00652ba0 @ 0x00652ba0 (SporeApp(V2).c:317289)
uint * FUN_00652ba0(void *this, uint *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  uint uVar8;
  
  puVar4 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    pvVar7 = *(void **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar8 = (int)puVar2 - (int)puVar1 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)pvVar7 >> 5) < uVar8) {
      iVar5 = FUN_00651540(uVar8,puVar1,puVar2);
      FUN_0064f410(*(uint *)this,*(uint *)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 4) = uVar8 * 0x20 + iVar5;
      *(uint *)((int)this + 8) = uVar8 * 0x20 + iVar5;
      *(int *)this = iVar5;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)pvVar7 >> 5;
    if (uVar6 < uVar8) {
      do_copy_43dbc0(puVar1,puVar1 + uVar6 * 8,pvVar7);
      FUN_0064f730((int *)&param_1,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 5) * 0x20 + *puVar4),
                   (undefined4 *)puVar4[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
      return this;
    }
    pvVar7 = do_copy_43dbc0(puVar1,puVar2,pvVar7);
    FUN_0064f410((uint)pvVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
  }
  return this;
}

// FUN_00652c90 @ 0x00652c90 (SporeApp(V2).c:317337) [frame, vcall_this]
void FUN_00652c90(void *this, undefined4 *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  uVar2 = param_2;
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 5) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 5;
    uVar5 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar3 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 5,"Editor",0);
    }
    puVar1 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_0064f7c0(puVar6,param_1,puVar4);
    FUN_0064f840((int)puVar6,(int)puVar1,(int)puVar4);
    FUN_0064f8d0((int)param_1,uVar2,param_3);
    puVar6 = param_1 + uVar2 * 8;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_0064f7c0(puVar1,*(undefined4 **)((int)this + 4),puVar6);
    FUN_0064f840((int)puVar1,(int)param_1,(int)puVar6);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(int **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 8;
  }
  else if (param_2 != 0) {
    FUN_0064f3b0(local_20,param_3);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = *(int *)((int)this + 4) - (int)param_1 >> 5;
    if (uVar2 < uVar5) {
      FUN_0064f730((int *)&param_3,puVar4 + uVar2 * -8,puVar4,(int)puVar4);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x20;
      FUN_0064f950(param_1,puVar4 + uVar2 * -8,puVar4);
      FUN_00651670(puVar6,puVar6 + uVar2 * 8,local_20);
    }
    else {
      FUN_0064f8d0((int)puVar4,uVar2 - uVar5,local_20);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar5) * 0x20;
      FUN_0064f730((int *)&param_1,param_1,puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x20;
      FUN_00651670(puVar6,puVar4,local_20);
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    if (local_14 != 0) {
      (**(code **)(*(int *)(local_14 + 0x10) + 4))((void *)(local_14 + 0x10));
      return;
    }
  }
  return;
}
#undef local_20
#undef local_14
#undef local_10

// FUN_00653110 @ 0x00653110 (SporeApp(V2).c:317533) [ci_lift, frame, regvars, stackref, vcall_this]
uint * FUN_00653110_ghidra(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0x0000000c;
  bool bVar1;
  int in_stack_00000018;
  int *in_stack_0000001c;
  void *in_stack_0000002c;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  while( true ) {
    while (bVar1 = FUN_0066a830(in_stack_0000002c,param_1,(uint *)&stack0x0000000c), bVar1) {
      param_1 = param_1 + 8;
    }
    param_2 = param_2 + -8;
    bVar1 = FUN_0066a830(in_stack_0000002c,(uint *)&stack0x0000000c,param_2);
    if (bVar1) {
      do {
        param_2 = param_2 + -8;
        bVar1 = FUN_0066a830(in_stack_0000002c,(uint *)&stack0x0000000c,param_2);
      } while (bVar1);
    }
    if (param_2 <= param_1) break;
    local_20 = *param_1;
    local_1c = param_1[1];
    local_18 = param_1[2];
    local_14 = param_1[3];
    if (local_14 != 0) {
      (*(code *)**(undefined4 **)(local_14 + 0x10))((void *)(local_14 + 0x10));
    }
    local_10 = (int *)param_1[4];
    if (local_10 != (int *)0x0) {
      (**(code **)*local_10)((void *)(local_10));
    }
    uStack_3 = *(undefined1 *)((int)param_1 + 0x1d);
    uStack_c = param_1[5];
    uStack_4 = (undefined1)param_1[7];
    uStack_8 = param_1[6];
    sym_4_hashtable_43d9f0(param_1,param_2);
    sym_4_hashtable_43d9f0(param_2,&local_20);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    if (local_14 != 0) {
      (**(code **)(*(int *)(local_14 + 0x10) + 4))((void *)(local_14 + 0x10));
    }
    param_1 = param_1 + 8;
  }
  if (in_stack_0000001c != (int *)0x0) {
    (**(code **)(*in_stack_0000001c + 4))((void *)(in_stack_0000001c));
  }
  if (in_stack_00000018 != 0) {
    (**(code **)(*(int *)(in_stack_00000018 + 0x10) + 4))((void *)(in_stack_00000018 + 0x10));
  }
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef uStack_3

// FUN_00653230 @ 0x00653230 (SporeApp(V2).c:317599) [vcall_this]
void FUN_00653230(uint *param_1, uint param_2, uint param_3, void *param_4)
{
  uint *this;
  int iVar1;
  int *piVar2;
  uint *puVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  puVar3 = param_1;
  FUN_006527b0((int)param_1,param_2);
  if (param_2 < param_3) {
    param_1 = (uint *)(((param_3 - param_2) - 1 >> 5) + 1);
    piVar5 = (int *)(param_2 + 0xc);
    do {
      this = (uint *)(piVar5 + -3);
      bVar4 = FUN_0066a830(param_4,this,puVar3);
      if (bVar4) {
        iVar1 = *piVar5;
        uVar6 = *this;
        iVar7 = piVar5[-2];
        iVar8 = piVar5[-1];
        if (iVar1 != 0) {
          (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
        }
        piVar2 = (int *)piVar5[1];
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        sym_4_hashtable_43d9f0(this,puVar3);
        iVar9 = iVar1;
        if (iVar1 != 0) {
          (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
        }
        piVar10 = piVar2;
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        eastl_adjust_heap_ref((int)puVar3,0,(int)(param_2 - (int)puVar3) >> 5,0,uVar6,iVar7,iVar8,iVar9,
                     piVar10);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        if (iVar1 != 0) {
          (**(code **)(*(int *)(iVar1 + 0x10) + 4))((void *)(iVar1 + 0x10));
        }
      }
      piVar5 = piVar5 + 8;
      param_1 = (uint *)((int)param_1 + -1);
    } while (param_1 != (uint *)0x0);
  }
  for (uVar6 = param_2 - (int)puVar3; 0x20 < (int)(uVar6 & 0xffffffe0); uVar6 = uVar6 - 0x20) {
    FUN_00651910(puVar3,param_2);
    param_2 = param_2 - 0x20;
  }
  return;
}

// FUN_006533d0 @ 0x006533d0 (SporeApp(V2).c:317665) [vcall_this]
void FUN_006533d0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  iVar2 = param_2 - param_1 >> 5;
  if (1 < iVar2) {
    iVar1 = (iVar2 + -2 >> 1) + 1;
    piVar3 = (int *)(iVar1 * 0x20 + 0xc + param_1);
    do {
      iVar4 = piVar3[-0xb];
      iVar5 = piVar3[-10];
      iVar6 = piVar3[-9];
      iVar7 = piVar3[-8];
      iVar1 = iVar1 + -1;
      if (iVar7 != 0) {
        (*(code *)**(undefined4 **)(iVar7 + 0x10))((void *)(iVar7 + 0x10));
      }
      piVar8 = (int *)piVar3[-7];
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      FUN_006525d0(param_1,iVar1,iVar2,iVar1,iVar4,iVar5,iVar6,iVar7,piVar8,piVar3[-6],piVar3[-5],
                   (char)piVar3[-4]);
      piVar3 = piVar3 + -8;
    } while (iVar1 != 0);
  }
  return;
}

// FUN_00653470 @ 0x00653470 (SporeApp(V2).c:317704)
void FUN_00653470(undefined4 *param_1, int param_2)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 0x20 < (int)(uVar1 & 0xffffffe0); uVar1 = uVar1 - 0x20) {
    FUN_00652850(param_1,param_2);
    param_2 = param_2 + -0x20;
  }
  return;
}

// FUN_006534c0 @ 0x006534c0 (SporeApp(V2).c:317718) [vcall_this]
void * FUN_006534c0(void *this, void *param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((undefined4 *)((int)param_1 + 0x20) < *(undefined4 **)((int)this + 4)) {
    do_copy_43dbc0((undefined4 *)((int)param_1 + 0x20),*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x20;
  iVar1 = *(int *)((int)this + 4);
  piVar2 = *(int **)(iVar1 + 0x10);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  iVar1 = *(int *)(iVar1 + 0xc);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x10) + 4))((void *)(iVar1 + 0x10));
  }
  return param_1;
}

// FUN_00653510 @ 0x00653510 (SporeApp(V2).c:317742) [frame]
void FUN_00653510(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint uVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  uVar1 = *(uint *)this;
  if (((uVar1 == 0) || (*(int *)(uVar1 - 4) != 0)) &&
     ((uVar2 = *param_1, uVar2 == 0 || (*(int *)(uVar2 - 4) != 0)))) {
    *(uint *)this = uVar2;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    FUN_00652580(&local_14,this);
    FUN_00652ba0(this,param_1);
    FUN_00652ba0(param_1,&local_14);
    FUN_0064f410(local_14,local_10);
    if ((local_14 != 0) && (*(int *)(local_14 - 4) != 0)) {
      FUN_00f47380(local_14);
      return;
    }
  }
  return;
}
#undef local_14
#undef local_10

// FUN_006535b0 @ 0x006535b0 (SporeApp(V2).c:317777)
void FUN_006535b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0064f3b0(puVar1,puVar1 + -8);
    }
    FUN_0064f950(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x20),
                 *(void **)((int)this + 4));
    sym_4_hashtable_43d9f0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 5;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00653657;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 5,"Editor",0);
LAB_00653657: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_0064f7c0(puVar1,param_1,local_8);
  FUN_0064f840((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_0064f3b0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_0064f7c0(param_1,puVar1,this_00 + 8);
  FUN_0064f840((int)param_1,(int)puVar1,(int)(this_00 + 8));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 8;
  return;
}

// FUN_00653820 @ 0x00653820 (SporeApp(V2).c:317900) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00653820_ghidra(uint *param_1, uint *param_2, int param_3, void *param_4)
{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  uVar2 = (int)param_2 - (int)param_1;
  do {
    if (((int)(uVar2 & 0xffffffe0) < 0x381) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_00653230(param_1,(uint)param_2,(uint)param_2,param_4);
      }
      return;
    }
    puVar4 = param_1 + (((int)param_2 - (int)param_1 >> 5) - ((int)param_2 - (int)param_1 >> 0x1f)
                       >> 1) * 8;
    puVar3 = param_2 + -8;
    bVar1 = FUN_0066a830(param_4,param_1,puVar4);
    if (bVar1) {
      bVar1 = FUN_0066a830(param_4,puVar4,puVar3);
      puVar5 = puVar4;
      if ((!bVar1) && (bVar1 = FUN_0066a830(param_4,param_1,puVar3), puVar5 = param_1, bVar1)) {
LAB_006538ad: ;
        puVar5 = puVar3;
      }
    }
    else {
      bVar1 = FUN_0066a830(param_4,param_1,puVar3);
      puVar5 = param_1;
      if ((!bVar1) && (bVar1 = FUN_0066a830(param_4,puVar4,puVar3), puVar5 = puVar4, bVar1))
      goto LAB_006538ad;
    }
    uVar2 = puVar5[3];
    if (uVar2 != 0) {
      (*(code *)**(undefined4 **)(uVar2 + 0x10))((void *)(uVar2 + 0x10), *puVar5,puVar5[1],puVar5[2],uVar2);
    }
    if ((undefined4 *)puVar5[4] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)puVar5[4])();
    }
    puVar3 = FUN_00653110(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_00653820(puVar3,param_2,param_3,param_4);
    uVar2 = (int)puVar3 - (int)param_1;
    param_2 = puVar3;
  } while( true );
}

// FUN_00653960 @ 0x00653960 (SporeApp(V2).c:317952) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00653960_ghidra(undefined4 *param_1, uint param_2, uint param_3)
{
  uint *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  
  FUN_006533d0((int)param_1,param_2);
  if (param_2 < param_3) {
    param_3 = ((param_3 - param_2) - 1 >> 5) + 1;
    piVar6 = (int *)(param_2 + 0xc);
    do {
      iVar10 = param_1[3];
      if (iVar10 != 0) {
        (*(code *)**(undefined4 **)(iVar10 + 0x10))((void *)(iVar10 + 0x10), *param_1,param_1[1],param_1[2],iVar10);
      }
      if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)param_1[4])();
      }
      this = (uint *)(piVar6 + -3);
      uVar7 = *this;
      uVar8 = piVar6[-2];
      uVar9 = piVar6[-1];
      iVar10 = *piVar6;
      if (iVar10 != 0) {
        (*(code *)**(undefined4 **)(iVar10 + 0x10))((void *)(iVar10 + 0x10));
      }
      piVar11 = (int *)piVar6[1];
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)((void *)(piVar11));
      }
      bVar5 = FUN_0064ff90(uVar7,uVar8,uVar9,iVar10,piVar11);
      if (bVar5) {
        iVar10 = piVar6[-2];
        uVar7 = *this;
        iVar12 = piVar6[-1];
        iVar3 = *piVar6;
        if (iVar3 != 0) {
          (*(code *)**(undefined4 **)(iVar3 + 0x10))((void *)(iVar3 + 0x10));
        }
        piVar11 = (int *)piVar6[1];
        if (piVar11 != (int *)0x0) {
          (**(code **)*piVar11)((void *)(piVar11));
        }
        iVar1 = piVar6[2];
        iVar4 = piVar6[4];
        iVar2 = piVar6[3];
        sym_4_hashtable_43d9f0(this,param_1);
        iVar13 = iVar3;
        if (iVar3 != 0) {
          (*(code *)**(undefined4 **)(iVar3 + 0x10))((void *)(iVar3 + 0x10));
        }
        piVar14 = piVar11;
        if (piVar11 != (int *)0x0) {
          (**(code **)*piVar11)((void *)(piVar11));
        }
        FUN_006525d0((int)param_1,0,(int)(param_2 - (int)param_1) >> 5,0,uVar7,iVar10,iVar12,iVar13,
                     piVar14,iVar1,iVar2,(char)(short)iVar4);
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 4))((void *)(piVar11));
        }
        if (iVar3 != 0) {
          (**(code **)(*(int *)(iVar3 + 0x10) + 4))((void *)(iVar3 + 0x10));
        }
      }
      piVar6 = piVar6 + 8;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  FUN_00653470(param_1,param_2);
  return;
}

// FUN_00653b80 @ 0x00653b80 (SporeApp(V2).c:318039)
uint FUN_00653b80(int param_1)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  
  iVar3 = FUN_00401030();
  piVar4 = (int *)FUN_00644a70(iVar3);
  puVar1 = (uint *)*piVar4;
  puVar2 = (uint *)piVar4[1];
  if (puVar1 == puVar2) {
    return 0xffffffff;
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 5 != 0) {
    puVar7 = *(uint **)(param_1 + 0xe8);
    do {
      puVar5 = (uint *)FUN_00646030((int)puVar1,(int)puVar2,puVar7);
      if (puVar5 != puVar2) {
        bVar8 = *puVar7 < *puVar5;
        if ((*puVar7 == *puVar5) && (bVar8 = puVar7[2] < puVar5[2], puVar7[2] == puVar5[2])) {
          bVar8 = puVar7[1] < puVar5[1];
        }
        if ((!bVar8) && (puVar5 != puVar5 + 5)) {
          return uVar6;
        }
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 8;
    } while (uVar6 < (uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 5));
  }
  return 0xffffffff;
}

// FUN_00653c40 @ 0x00653c40 (SporeApp(V2).c:318081)
int FUN_00653c40(int param_1)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  
  iVar3 = FUN_00401030();
  piVar4 = (int *)FUN_00644a70(iVar3);
  puVar1 = (uint *)*piVar4;
  puVar2 = (uint *)piVar4[1];
  if (puVar1 == puVar2) {
    return -1;
  }
  iVar3 = (*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 5) + -1;
  puVar6 = (uint *)(iVar3 * 0x20 + *(int *)(param_1 + 0xe8));
  do {
    puVar5 = (uint *)FUN_00646030((int)puVar1,(int)puVar2,puVar6);
    if (puVar5 != puVar2) {
      bVar7 = *puVar6 < *puVar5;
      if ((*puVar6 == *puVar5) && (bVar7 = puVar6[2] < puVar5[2], puVar6[2] == puVar5[2])) {
        bVar7 = puVar6[1] < puVar5[1];
      }
      if ((!bVar7) && (puVar5 != puVar5 + 5)) {
        return iVar3;
      }
    }
    iVar3 = iVar3 + -1;
    puVar6 = puVar6 + -8;
  } while( true );
}

// FUN_00653cf0 @ 0x00653cf0 (SporeApp(V2).c:318119) [code_label]
int * FUN_00653cf0(void *this, void *param_1)
{
  extern uint LAB_00653d85();
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int local_4;
  
  iVar6 = (int)this + 0x18;
  *(int *)((int)this + 0x10) = iVar6;
  *(int *)((int)this + 4) = iVar6;
  *(int *)this = iVar6;
  *(int *)((int)this + 8) = (int)this + 0x90;
  if (param_1 == (void *)0x0) {
    return this;
  }
  piVar3 = (int *)FUN_0065f810(param_1,'\x01');
  iVar6 = *piVar3;
  iVar2 = piVar3[1] - iVar6 >> 0x1f;
  uVar5 = 0;
  if ((piVar3[1] - iVar6) / 0x34 + iVar2 != iVar2) {
    local_4 = 0;
    do {
      param_1 = (void *)FUN_004bb860(*(uint *)(local_4 + iVar6));
      if (param_1 != (void *)0x0) {
        puVar1 = *(uint **)((int)this + 4);
        puVar4 = FUN_00555a20(*(uint **)this,(int)puVar1,(uint *)&param_1);
        if (puVar4 == puVar1) {
LAB_00653d85: ;
          if (puVar1 == *(uint **)((int)this + 8)) {
LAB_00653d9c: ;
            sym_1_DoInsertValue_3ab9d0(this,puVar4,&param_1);
          }
          else {
            *(uint **)((int)this + 4) = puVar1 + 1;
            if (puVar1 != (uint *)0x0) {
              *puVar1 = (uint)param_1;
            }
          }
        }
        else if (param_1 < (void *)*puVar4) {
          if (puVar4 == puVar1) goto LAB_00653d85;
          goto LAB_00653d9c;
        }
      }
      iVar6 = *piVar3;
      local_4 = local_4 + 0x34;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((piVar3[1] - iVar6) / 0x34));
  }
  return this;
}

// FUN_00653de0 @ 0x00653de0 (SporeApp(V2).c:318177)
int FUN_00653de0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = (int)param_1 - *(int *)this >> 5;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 8;
    if (this_00 != (undefined4 *)0x0) {
      FUN_0064f3b0(this_00,param_2);
      return iVar1 * 0x20 + *(int *)this;
    }
  }
  else {
    FUN_006535b0(this,param_1,param_2);
  }
  return iVar1 * 0x20 + *(int *)this;
}

// FUN_00653e40 @ 0x00653e40 (SporeApp(V2).c:318200) [frame, vcall_this]
void FUN_00653e40(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar4 = (int)puVar1 - *(int *)this >> 5;
  if (uVar4 < param_1) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_10 = (int *)0x0;
    FUN_00652c90(this,puVar1,param_1 - uVar4,local_20);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    if (local_20[3] != 0) {
      (**(code **)(*(int *)(local_20[3] + 0x10) + 4))((void *)(local_20[3] + 0x10));
      return;
    }
  }
  else {
    pvVar2 = (void *)(param_1 * 0x20 + *(int *)this);
    pvVar3 = do_copy_43dbc0(puVar1,puVar1,pvVar2);
    FUN_0064f410((uint)pvVar3,*(uint *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)pvVar2 >> 5) * -0x20;
  }
  return;
}
#undef local_20
#undef local_10

// FUN_00653ee0 @ 0x00653ee0 (SporeApp(V2).c:318238)
void FUN_00653ee0(uint *param_1, uint *param_2, void *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 5;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00653820(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_0064f540(param_1,param_1 + 0xe0,param_3);
      FUN_0064f630((int *)(param_1 + 0xe0),(int *)param_2,param_3);
      return;
    }
    FUN_0064f540(param_1,param_2,param_3);
  }
  return;
}

// FUN_00653f50 @ 0x00653f50 (SporeApp(V2).c:318264) [ci_lift, vcall_this]
void FUN_00653f50_ghidra(uint *param_1, uint *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x380 < (int)(uVar1 & 0xffffffe0) && (0 < param_3))) {
    puVar2 = FUN_006515a0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 5) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1) * 8,
                          param_2 + -8);
    uVar1 = *puVar2;
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    uVar5 = puVar2[3];
    if (uVar5 != 0) {
      (*(code *)**(undefined4 **)(uVar5 + 0x10))((void *)(uVar5 + 0x10));
    }
    piVar6 = (int *)puVar2[4];
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    puVar2 = FUN_00652e70(param_1,param_2,uVar1,uVar3,uVar4,uVar5,piVar6,puVar2[5],puVar2[6]);
    param_3 = param_3 + -1;
    FUN_00653f50(puVar2,param_2,param_3,param_4);
    uVar1 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_00653960(param_1,(uint)param_2,(uint)param_2);
  }
  return;
}

// FUN_00654050 @ 0x00654050 (SporeApp(V2).c:318304)
void FUN_00654050(void *this, void *param_1, int param_2)
{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  pvVar3 = *(void **)this;
  uVar5 = param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)pvVar3 >> 2) < uVar5) {
    pvVar3 = FUN_005bc8e0(uVar5,param_1,param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    pvVar1 = (void *)((int)pvVar3 + uVar5 * 4);
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = pvVar1;
    *(void **)((int)this + 4) = pvVar1;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)pvVar3 >> 2;
  if (uVar5 <= uVar4) {
    pvVar3 = memcpy(pvVar3,param_1,param_2 - (int)param_1);
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + uVar5 * 4);
    return;
  }
  pvVar1 = (void *)((int)param_1 + uVar4 * 4);
  memcpy(pvVar3,param_1,(int)pvVar1 - (int)param_1);
  pvVar3 = memcpy(*(void **)((int)this + 4),pvVar1,param_2 - (int)pvVar1);
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + (param_2 - (int)pvVar1 >> 2) * 4);
  return;
}

// FUN_00654100 @ 0x00654100 (SporeApp(V2).c:318342) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00654100_ghidra(void *this, int param_1, uint param_2)
{
  extern uint LAB_00654194();
  extern uint LAB_00654301();
  void *this_00;
  char cVar1;
  uint in_EAX;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint extraout_EDX;
  void *pvVar6;
  float fVar7;
  
  if (*(char *)((int)this + 0x1e4) != '\0') {
    return in_EAX & 0xffffff00;
  }
  if ((param_2 == 2) && (param_1 == 0x46)) {
    uVar2 = 0;
    if (*(int *)((int)this + 0xe4) != 0) {
      uVar2 = FUN_00671c50(*(int *)((int)this + 0xe4));
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if ((param_2 & 0xffffffbf) != 0) {
LAB_00654301: ;
    if (param_2 != 0) {
      return param_2 & 0xffffff00;
    }
    if (param_1 == 0x24) {
      if (*(int *)((int)this + 0x1b0) == 0) return param_2 & 0xffffff00;
      cVar1 = FUN_0064f320((int)this);
      param_2 = (uint)(cVar1 != '\0');
    }
    else {
      if ((param_1 != 0x23) || (*(int *)((int)this + 0x1b0) == 0)) return param_2 & 0xffffff00;
      cVar1 = FUN_0064f320((int)this);
      param_2 = extraout_EDX;
      if (cVar1 == '\0') {
        param_2 = extraout_EDX - 1;
      }
    }
    if ((int)param_2 < 0) return param_2 & 0xffffff00;
    param_2 = *(undefined4 *)(*(int *)((int)this + 0xe8) + 0x10 + param_2 * 0x20);
    if (((void *)param_2 != (void *)0x0) && (*(char *)(param_2 + 0xf4) != '\0')) {
      param_2 = cSPUIAssetView_SelectAsset((void *)param_2,0,'\x01',0,0,0);
    }
    goto LAB_0065436e;
  }
  if ((param_1 == 0x21) || (param_1 == 0x22)) {
    iVar4 = (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x40))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x20)));
    iVar5 = (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x48))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x20)));
    if (iVar5 < iVar4) {
      iVar4 = iVar4 - iVar5;
    }
    else {
      iVar4 = 1;
    }
    if (param_1 == 0x21) {
      iVar4 = -iVar4;
    }
    fVar7 = (float)iVar4 + *(float *)((int)this + 0x180);
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    if (*(float *)((int)this + 0x188) <= fVar7) {
      fVar7 = *(float *)((int)this + 0x188);
    }
    *(float *)((int)this + 0x180) = fVar7;
    *(undefined1 *)((int)this + 400) = 1;
    uVar2 = FUN_00804f50('\x01');
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (param_1 == 0x26) {
LAB_00654194: ;
    pvVar3 = (void *)FUN_00653b80((int)this);
  }
  else {
    if (param_1 != 0x28) {
      if (param_1 == 0x25) goto LAB_00654194;
      if (param_1 != 0x27) goto LAB_00654301;
    }
    if (param_1 == 0x25) goto LAB_00654194;
    if ((param_1 != 0x28) && (param_1 != 0x27)) goto LAB_0065436e;
    pvVar3 = (void *)FUN_00653c40((int)this);
  }
  param_2 = (uint)pvVar3;
  if (pvVar3 != (void *)0xffffffff) {
    iVar4 = *(int *)((int)this + 0xe8);
    param_2 = (int)pvVar3 * 0x20;
    if (*(int *)(param_2 + iVar4 + 0x10) != 0) {
      pvVar6 = pvVar3;
      switch(param_1) {
      case 0x25: ;
        param_2 = (int)pvVar3 / *(int *)((int)this + 0x110);
        if ((int)pvVar3 % *(int *)((int)this + 0x110) != 0) {
          pvVar6 = (void *)((int)pvVar3 + -1);
        }
        break;
      case 0x26: ;
        if (*(int *)((int)this + 0x110) <= (int)pvVar3) {
          pvVar6 = (void *)((int)pvVar3 - *(int *)((int)this + 0x110));
        }
        break;
      case 0x27: ;
        param_2 = (*(int *)((int)this + 0xec) - iVar4 >> 5) + -1;
        if (pvVar3 != (void *)param_2) {
          iVar5 = *(int *)((int)this + 0x110);
          param_2 = (int)pvVar3 / iVar5;
          if ((int)pvVar3 % iVar5 != iVar5 + -1) {
            pvVar6 = (void *)((int)pvVar3 + 1);
          }
        }
        break;
      case 0x28: ;
        param_2 = *(int *)((int)this + 0x110);
        if ((int)pvVar3 < (int)((*(int *)((int)this + 0xec) - iVar4 >> 5) - param_2)) {
          pvVar6 = (void *)(param_2 + (int)pvVar3);
        }
      }
      this_00 = *(void **)((int)pvVar6 * 0x20 + 0x10 + iVar4);
      if (((pvVar6 != pvVar3) && (this_00 != (void *)0x0)) &&
         (*(char *)((int)this_00 + 0xf4) != '\0')) {
        param_2 = cSPUIAssetView_SelectAsset(this_00,0,'\x01',0,0,0);
      }
      return CONCAT31((int3)(param_2 >> 8),1);
    }
  }
LAB_0065436e: ;
  return CONCAT31((int3)(param_2 >> 8),1);
}

// FUN_006543a0 @ 0x006543a0 (SporeApp(V2).c:318479) [vcall_this]
void FUN_006543a0(int param_1)
{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xfc) != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xfc) + 0x10);
    if (iVar4 != 0) {
      FUN_00659340(iVar4);
    }
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  puVar1 = (uint *)(param_1 + 0xe8);
  *(undefined1 *)(param_1 + 0x100) = 0;
  iVar4 = (int)(*(int *)(param_1 + 0xec) - *puVar1) >> 5;
  if (0 < iVar4) {
    iVar5 = 0;
    do {
      piVar2 = *(int **)(*puVar1 + 0x10 + iVar5);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      iVar5 = iVar5 + 0x20;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = *(int *)(param_1 + 0xec);
  uVar3 = *puVar1;
  FUN_0064f410(uVar3,*(uint *)(param_1 + 0xec));
  *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + ((int)(iVar4 - uVar3) >> 5) * -0x20;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x198) = 1;
  if (*(int *)(param_1 + 0x18c) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x18c) + 0x20) + 0x24))((void *)(*(int *)(*(int *)(param_1 + 0x18c) + 0x20)), 0,1);
  }
  return;
}

// FUN_00654490 @ 0x00654490 (SporeApp(V2).c:318524) [frame]
void FUN_00654490(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  puVar3 = param_1;
  if ((param_1 != (undefined4 *)0xffffffff) &&
     ((undefined4 *)(*(int *)((int)this + 4) - *(int *)this >> 5) < param_1)) {
    if (param_1 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90((int)param_1 << 5,"Editor",0);
    }
    param_1 = *(undefined4 **)this;
    puVar1 = *(undefined4 **)((int)this + 4);
    FUN_0064f7c0(param_1,puVar1,puVar4);
    FUN_0064f840((int)param_1,(int)puVar1,(int)puVar4);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + (int)puVar3 * 8;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar2 >> 5) * 8;
    return;
  }
  if (param_1 < (undefined4 *)(*(int *)((int)this + 4) - *(int *)this >> 5)) {
    FUN_00653e40(this,(uint)param_1);
  }
  FUN_0064f4e0(&local_14,*(int *)((int)this + 4) - *(int *)this >> 5);
  FUN_0064f730((int *)&param_1,*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_14);
  local_10 = param_1;
  FUN_00653510(this,&local_14);
  FUN_0064f410(local_14,(uint)local_10);
  if ((local_14 != 0) && (*(int *)(local_14 - 4) != 0)) {
    FUN_00f47380(local_14);
  }
  return;
}
#undef local_14
#undef local_10

// FUN_006545d0 @ 0x006545d0 (SporeApp(V2).c:318573) [ci_lift]
void FUN_006545d0_ghidra(uint *param_1, uint *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 5;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00653f50(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_006511b0(param_1,param_1 + 0xe0);
      FUN_00651390((int *)(param_1 + 0xe0),(int *)param_2);
      return;
    }
    FUN_006511b0(param_1,param_2);
  }
  return;
}

// FUN_00654650 @ 0x00654650 (SporeApp(V2).c:318599) [vcall_this]
void FUN_00654650(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x10c) != '\0') {
    piVar1 = (int *)FUN_0067dd00();
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0);
    *(undefined1 *)(param_1 + 0x10c) = 0;
  }
  FUN_006543a0(param_1);
  FUN_0065aeb0();
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x18),'\x01');
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_0065fa20(*(int *)(param_1 + 0xe0));
    piVar1 = *(int **)(param_1 + 0xe0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_00671c00(*(int *)(param_1 + 0xe4));
    piVar1 = *(int **)(param_1 + 0xe4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x138);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x13c),*(int *)(param_1 + 0x140),
                 *(uint *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x148));
  }
  return;
}

// FUN_00654730 @ 0x00654730 (SporeApp(V2).c:318649) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00654730_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_006547db();
  extern uint LAB_00654925();
  extern uint LAB_00654c79();
  undefined4 stack0xffffff98;
  int *this_00;
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  char cVar4;
  undefined4 uVar5;
  void *this_01;
  int *piVar6;
  int iVar7;
  int iVar8;
  LARGE_INTEGER LStack_74;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_3c GHIDRA_FVAR(undefined1, 0x3c)
#define uStack_3b GHIDRA_FVAR(undefined1, 0x3b)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_1c GHIDRA_FVAR(undefined1, 0x1c)
#define uStack_1b GHIDRA_FVAR(undefined1, 0x1b)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  *(undefined4 *)((int)this + 0x1b4) = 0;
  piVar1 = *(int **)((int)this + 0x19c);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      LStack_74.s.HighPart = 0x65475b;
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x19c) = param_2;
    if (piVar1 != (int *)0x0) {
      LStack_74.s.HighPart = 0x65476f;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)((int)this + 0x1e4) = 0;
  *(undefined1 *)((int)this + 0x1e5) = 0;
  piVar1 = *(int **)((int)this + 0x1c0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1c0) = 0;
    LStack_74.s.HighPart = 0x654794;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  if (param_2 == (int *)0x0) {
LAB_006547db: ;
    LStack_74.s.HighPart = 0;
    LStack_74.s.LowPart = (DWORD)&DAT_00000001;
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)));
    (**(code **)(**(int **)((int)this + 0x48) + 0x7c))((void *)(*(int *)((int)this + 0x48)), 1,0);
    uVar5 = 0;
  }
  else {
    LStack_74.s.HighPart = 0x6547b7;
    uVar5 = FUN_00666420((int)param_2);
    if ((char)uVar5 == '\0') goto LAB_006547db;
    LStack_74.s.HighPart = 1;
    LStack_74.s.LowPart = (DWORD)&DAT_00000001;
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)));
    (**(code **)(**(int **)((int)this + 0x48) + 0x7c))((void *)(*(int *)((int)this + 0x48)), 1,1);
    uVar5 = 1;
  }
  (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))((void *)(*(int *)((int)this + 0x4c)), 1,uVar5);
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    if (*(int *)((int)this + 0x19c) == 0) {
      piStack_10 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_10, 1),*(undefined1 *)((int)this + 0x1b8));
    }
    else if ((*(char *)((int)this + 0x1b8) == '\0') ||
            (piStack_10 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_10, 1),1),
            *(char *)(*(int *)((int)this + 0x19c) + 0x16) == '\0')) {
      piStack_10 = (int *)((uint)piStack_10 & 0xffffff00);
    }
    (**(code **)(**(int **)((int)this + 0x5c) + 0x7c))((void *)(*(int *)((int)this + 0x5c)), 1,piStack_10);
  }
  if (*(int *)((int)this + 0xfc) != 0) {
    iVar7 = *(int *)(*(int *)((int)this + 0xfc) + 0x10);
    if (iVar7 != 0) {
      FUN_00659340(iVar7);
    }
    *(undefined4 *)((int)this + 0xfc) = 0;
  }
  piVar1 = piStack_14;
  *(undefined1 *)((int)this + 0x100) = 0;
  if ((*(int *)((int)this + 0x2c) != 0) && (piStack_14 != (int *)0x0)) {
    FUN_006543a0((int)this);
    if (*(int *)((int)this + 0x19c) == 0) {
      cVar4 = *(char *)((int)this + 0x1b8);
joined_r0x006548f3: ;
      if (cVar4 != '\0') {
        piStack_58 = (int *)0x0;
        iStack_54 = 0;
        uStack_3b = 0;
        puVar2 = *(undefined4 **)((int)this + 0xec);
        iStack_50 = 0;
        piStack_4c = (int *)0x0;
        piStack_48 = (int *)0x0;
        uStack_3c = 1;
        if (puVar2 < *(undefined4 **)((int)this + 0xf0)) {
          *(undefined4 **)((int)this + 0xec) = puVar2 + 8;
          if (puVar2 == (undefined4 *)0x0) goto LAB_00654925;
          FUN_0064f3b0(puVar2,&piStack_58);
        }
        else {
          FUN_006535b0((void *)((int)this + 0xe8),puVar2,&piStack_58);
        }
        if (piStack_48 != (int *)0x0) {
          (**(code **)(*piStack_48 + 4))((void *)(piStack_48));
        }
        if (piStack_4c != (int *)0x0) {
          (**(code **)(piStack_4c[4] + 4))((void *)(piStack_4c + 4));
        }
      }
    }
    else if (*(char *)((int)this + 0x1b8) != '\0') {
      cVar4 = *(char *)(*(int *)((int)this + 0x19c) + 0x16);
      goto joined_r0x006548f3;
    }
LAB_00654925: ;
    this_00 = (int *)((int)this + 0xe8);
    uStack_34 = 0;
    puVar2 = *(undefined4 **)((int)this + 0xec);
    uStack_38 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piStack_28 = (int *)0x0;
    uStack_1c = 0;
    uStack_1b = 1;
    if (puVar2 < *(undefined4 **)((int)this + 0xf0)) {
      *(undefined4 **)((int)this + 0xec) = puVar2 + 8;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0064f3b0(puVar2,&uStack_38);
      }
    }
    else {
      FUN_006535b0(this_00,puVar2,&uStack_38);
    }
    FUN_00652b00(this_00,(*(int *)((int)this + 0xec) - *this_00 >> 5) + piVar1[0x17]);
    piVar6 = (int *)piVar1[0x14];
    piStack_10 = piVar6;
    if (piVar6 != piVar1 + 0x13) {
      do {
        LStack_74.s.LowPart = piVar6[4];
        piVar1 = (int *)piVar6[7];
        LStack_74.s.HighPart = piVar6[5];
        iVar7 = piVar6[6];
        piStack_10 = piVar6;
        cVar4 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        if (cVar4 == '\0') {
          *(int *)((int)this + 0x1b4) = *(int *)((int)this + 0x1b4) + 1;
        }
        else {
          piVar6 = piVar1;
          this_01 = (void *)FUN_00401030();
          piVar6 = FUN_006462b0(this_01,piVar6);
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          piStack_58 = (int *)LStack_74.s.LowPart;
          iStack_54 = LStack_74.s.HighPart;
          iStack_50 = iVar7;
          piStack_4c = piVar1;
          (**(code **)piVar1[4])((void *)(piVar1 + 4));
          piStack_48 = piVar6;
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          uStack_3c = 0;
          uStack_3b = 0;
          (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), *(undefined4 *)((int)this + 0x2c),piVar1,0,1);
          puVar2 = *(undefined4 **)((int)this + 0xec);
          if (puVar2 < *(undefined4 **)((int)this + 0xf0)) {
            *(undefined4 **)((int)this + 0xec) = puVar2 + 8;
            if (puVar2 != (undefined4 *)0x0) {
              FUN_0064f3b0(puVar2,(undefined4 *)&stack0xffffff98);
            }
          }
          else {
            FUN_006535b0(this_00,puVar2,(undefined4 *)&stack0xffffff98);
          }
          if (piStack_58 != (int *)0x0) {
            (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
          }
          if (iStack_5c != 0) {
            (**(code **)(*(int *)(iStack_5c + 0x10) + 4))((void *)(iStack_5c + 0x10));
          }
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
          piVar6 = piStack_10;
        }
        piVar6 = eastl_RBTreeIncrement(piVar6);
        piStack_10 = piVar6;
      } while (piVar6 != piStack_14 + 0x13);
    }
    uVar5 = Hub_IsEmpty((int)piStack_14);
    if ((char)uVar5 == '\0') {
      *(undefined1 *)((int)this + 0x1e4) = 1;
      piVar1 = *(int **)((int)this + 0x1c0);
      if (piStack_14 != piVar1) {
        (**(code **)*piStack_14)((void *)(piStack_14));
        *(int **)((int)this + 0x1c0) = piStack_14;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    else {
      FUN_00654490(this_00,(undefined4 *)0xffffffff);
    }
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 4))((void *)(piStack_28));
    }
    if (iStack_2c != 0) {
      (**(code **)(*(int *)(iStack_2c + 0x10) + 4))((void *)(iStack_2c + 0x10));
    }
  }
  if (((*(int *)((int)this + 0x50) != 0) && (*(void **)((int)this + 0x19c) != (void *)0x0)) &&
     (uVar5 = FUN_00668be0(*(void **)((int)this + 0x19c),(undefined4 *)&stack0xffffff98),
     (char)uVar5 != '\0')) {
    (**(code **)(**(int **)((int)this + 0x50) + 0x80))((void *)(*(int *)((int)this + 0x50)), &_Src_01667bac);
  }
  *(undefined1 *)((int)this + 0x1e6) = 1;
  *(undefined1 *)((int)this + 0x1e7) = 1;
  FUN_0064fa20(this,0);
  FUN_0064ecc0(this);
  FUN_00650470((int)this);
  FUN_006524a0(this);
  *(undefined4 *)((int)this + 0x194) = 1;
  if (*(int *)((int)this + 0x19c) == 0) {
    cVar4 = *(char *)((int)this + 0x1b8);
  }
  else {
    if (*(char *)((int)this + 0x1b8) == '\0') goto LAB_00654c79;
    cVar4 = *(char *)(*(int *)((int)this + 0x19c) + 0x16);
  }
  if (((cVar4 != '\0') && (*(int *)((int)this + 0xe8) != *(int *)((int)this + 0xec))) &&
     (*(char *)(*(int *)((int)this + 0xe8) + 0x1c) != '\0')) {
    iVar8 = 5;
    iVar7 = FUN_00401030();
    if ((iVar7 != 0) && (iVar7 = FUN_00401030(), *(int *)(iVar7 + 0x18) != 0)) {
      iVar7 = FUN_00401030();
      iVar8 = FUN_004e1c30(*(int **)(iVar7 + 0x18),0x86cf5fc5,5);
    }
    if (*(int **)((int)this + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x5c) + 100))
                ((void *)(*(int *)((int)this + 0x5c)), *(float *)(*(int *)((int)this + 0xe8) + 0x14) + (float)iVar8,
                 *(float *)(*(int *)((int)this + 0xe8) + 0x18) + (float)iVar8);
      (**(code **)(**(int **)((int)this + 0x5c) + 0x68))
                ((void *)(*(int *)((int)this + 0x5c)), *(float *)((int)this + 0x104) - (float)(iVar8 * 2),
                 *(float *)((int)this + 0x108) - (float)(iVar8 * 2));
    }
  }
LAB_00654c79: ;
  if (*(int *)((int)this + 0x160) == 1) {
    uVar3 = rdtsc();
    LStack_74.s.HighPart = (LONG)((ulonglong)uVar3 >> 0x20);
    *(int *)((int)this + 0x150) = (int)uVar3;
  }
  else {
    QueryPerformanceCounter(&LStack_74);
    *(DWORD *)((int)this + 0x150) = LStack_74.s.LowPart;
  }
  *(undefined4 *)((int)this + 0x154) = LStack_74.s.HighPart;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  return;
}
#undef iStack_5c
#undef piStack_58
#undef iStack_54
#undef iStack_50
#undef piStack_4c
#undef piStack_48
#undef uStack_3c
#undef uStack_3b
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef iStack_2c
#undef piStack_28
#undef uStack_1c
#undef uStack_1b
#undef piStack_14
#undef piStack_10

// FUN_00654d00 @ 0x00654d00 (SporeApp(V2).c:318929) [frame, vcall_this]
void FUN_00654d00(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  *(undefined1 *)(param_1 + 0x1e8) = 0;
  if (*(int *)(param_1 + 0xfc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xfc) + 0x10);
    if (iVar1 != 0) {
      FUN_00659340(iVar1);
    }
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  *(undefined1 *)(param_1 + 0x100) = 0;
  piVar3 = (int *)FUN_0066a800(*(int *)(param_1 + 0x1a0));
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    iStack_14 = 0;
    puStack_10 = (undefined4 *)0x0;
    puStack_c = (undefined4 *)0x0;
    if (*(void **)(param_1 + 0xe0) != (void *)0x0) {
      piVar4 = (int *)FUN_0065f810(*(void **)(param_1 + 0xe0),'\0');
      puVar5 = (undefined4 *)*piVar4;
      if (puVar5 != (undefined4 *)piVar4[1]) {
        do {
          if (puStack_10 < puStack_c) {
            puVar2 = puStack_10 + 1;
            if (puStack_10 != (undefined4 *)0x0) {
              *puStack_10 = *puVar5;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&iStack_14,puStack_10,puVar5);
            puVar2 = puStack_10;
          }
          puStack_10 = puVar2;
          puVar5 = puVar5 + 0xd;
        } while (puVar5 != (undefined4 *)piVar4[1]);
      }
    }
    FUN_0066b0c0(&iStack_14);
    FUN_00653ee0(*(uint **)(param_1 + 0xe8),*(uint **)(param_1 + 0xec),piVar3);
    if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
      FUN_00f47380(iStack_14);
    }
  }
  FUN_00650470(param_1);
  *(undefined4 *)(param_1 + 0x198) = 1;
  if (piVar3 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00654e0f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  return;
}
#undef iStack_14
#undef puStack_10
#undef puStack_c

// FUN_00654e20 @ 0x00654e20 (SporeApp(V2).c:318995) [vcall_this]
void FUN_00654e20(void *this, int param_1)
{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_1 != 0) {
    if (*(char *)((int)this + 0x1e6) != '\0') {
      FUN_006553b0(this);
    }
    if (*(char *)((int)this + 0x1e8) != '\0') {
      FUN_00654d00((int)this);
    }
    iVar2 = FUN_006505d0(this,param_1);
    if (iVar2 != 0) {
      fVar5 = *(float *)(iVar2 + 0x18);
      fVar3 = *(float *)((int)this + 0x108) + fVar5;
      iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x40))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x20)));
      fVar1 = *(float *)((int)this + 0x180);
      fVar4 = ((float)iVar2 + fVar1) - *(float *)((int)this + 0x128);
      if (fVar4 < fVar1) {
        fVar4 = fVar1;
      }
      if (fVar1 <= fVar5) {
        if (fVar4 < fVar3) {
          *(float *)((int)this + 0x180) = (fVar3 - (float)iVar2) + *(float *)((int)this + 0x128);
        }
      }
      else {
        *(float *)((int)this + 0x180) = fVar5;
      }
      fVar5 = *(float *)((int)this + 0x180);
      if (*(float *)((int)this + 0x180) <= 0.0) {
        fVar5 = 0.0;
      }
      if (*(float *)((int)this + 0x188) <= fVar5) {
        fVar5 = *(float *)((int)this + 0x188);
      }
      *(float *)((int)this + 0x180) = fVar5;
      *(undefined1 *)((int)this + 400) = 1;
      FUN_00804f50('\x01');
    }
  }
  return;
}

// FUN_00654f50 @ 0x00654f50 (SporeApp(V2).c:319048) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00654f50_ghidra(void *this, uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint *puVar11;
  void *this_00;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  bool bVar15;
  ulonglong uVar16;
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  if (*(char *)((int)this + 0x1e4) == '\0') {
    iVar13 = 2000;
    iVar8 = FUN_00401030();
    if ((iVar8 != 0) && (iVar8 = FUN_00401030(), *(int *)(iVar8 + 0x18) != 0)) {
      iVar8 = FUN_00401030();
      iVar13 = FUN_004e1c30(*(int **)(iVar8 + 0x18),0x1df98401,2000);
    }
    uVar16 = FUN_0093a5e0((uint *)((int)this + 0x168));
    if ((ulonglong)(longlong)iVar13 < uVar16) {
      piVar1 = (int *)((int)this + 0x1c0);
      *(undefined1 *)((int)this + 0x1e5) = 0;
      piVar12 = (int *)*piVar1;
      if (piVar12 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
      FUN_00644040(param_1,(void *)0x0);
      uVar9 = Hub_IsEmpty((int)param_1);
      if ((char)uVar9 == '\0') {
        *(undefined1 *)((int)this + 0x1e5) = 1;
        FUN_00b5f950(piVar1,(int *)param_1);
      }
      if ((param_2 == *(int *)((int)this + 0x19c)) && (param_1 != (uint *)0x0)) {
        FUN_0064e7a0((int)this);
        FUN_006545d0(*(uint **)((int)this + 0xe8),*(uint **)((int)this + 0xec),param_1);
        puVar14 = param_1 + 0x13;
        puVar11 = (uint *)param_1[0x14];
        puVar6 = (uint *)param_1[0x14];
        param_1 = *(uint **)((int)this + 0xe8);
joined_r0x006550dd: ;
        if (puVar11 != puVar14) {
          bVar15 = param_1 == *(uint **)((int)this + 0xec);
          if (bVar15) {
            uStack_48 = 0;
            uStack_44 = 0;
            uStack_40 = 0;
            puVar10 = &uStack_48;
          }
          else if (((param_1[3] == 0) || ((char)param_1[7] != '\0')) ||
                  (puVar10 = param_1, *(char *)((int)param_1 + 0x1d) != '\0')) {
            param_1 = param_1 + 8;
            goto joined_r0x006550dd;
          }
          uStack_2c = puVar10[1];
          uVar2 = *puVar10;
          uVar3 = puVar11[4];
          uVar4 = puVar10[2];
          uStack_38 = puVar11[5];
          uVar5 = puVar11[6];
          if (!bVar15) {
            bVar15 = uVar3 < uVar2;
            if ((uVar3 == uVar2) && (bVar15 = uVar5 < uVar4, uVar5 == uVar4)) {
              bVar15 = uStack_38 < uStack_2c;
            }
            if (!bVar15) {
              bVar15 = uVar2 < uVar3;
              if ((uVar2 == uVar3) && (bVar15 = uVar4 < uVar5, uVar4 == uVar5)) {
                bVar15 = uStack_2c < uStack_38;
              }
              if (bVar15) {
                if ((int *)param_1[4] != (int *)0x0) {
                  (**(code **)(*(int *)param_1[4] + 0x20))();
                }
                if (param_1 + 8 < *(uint **)((int)this + 0xec)) {
                  do_copy_43dbc0(param_1 + 8,*(uint **)((int)this + 0xec),param_1);
                }
                *(int *)((int)this + 0xec) = *(int *)((int)this + 0xec) + -0x20;
                iVar8 = *(int *)((int)this + 0xec);
                piVar1 = *(int **)(iVar8 + 0x10);
                if (piVar1 != (int *)0x0) {
                  (**(code **)(*piVar1 + 4))((void *)(piVar1));
                }
                iVar8 = *(int *)(iVar8 + 0xc);
                if (iVar8 != 0) {
                  (**(code **)(*(int *)(iVar8 + 0x10) + 4))((void *)(iVar8 + 0x10));
                }
                *(undefined4 *)((int)this + 0x198) = 1;
                puVar11 = puVar6;
              }
              else {
                param_1 = param_1 + 8;
                puVar11 = (uint *)eastl_RBTreeIncrement((int *)puVar6);
                puVar6 = puVar11;
              }
              goto joined_r0x006550dd;
            }
          }
          piVar1 = (int *)puVar6[7];
          piVar12 = piVar1;
          this_00 = (void *)FUN_00401030();
          piVar12 = FUN_006462b0(this_00,piVar12);
          if (piVar12 != (int *)0x0) {
            (**(code **)*piVar12)((void *)(piVar12));
          }
          cVar7 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
          if (cVar7 == '\0') {
            *(int *)((int)this + 0x1b4) = *(int *)((int)this + 0x1b4) + 1;
          }
          else {
            uStack_1c = uStack_38;
            uStack_20 = uVar3;
            uStack_18 = uVar5;
            piStack_14 = piVar1;
            (**(code **)piVar1[4])((void *)(piVar1 + 4));
            piStack_10 = piVar12;
            if (piVar12 != (int *)0x0) {
              (**(code **)*piVar12)((void *)(piVar12));
            }
            uStack_4 = 0;
            uStack_3 = 0;
            (**(code **)(*piVar12 + 0x1c))((void *)(piVar12), *(undefined4 *)((int)this + 0x2c),piVar1,0,1);
            iVar8 = FUN_00653de0((void *)((int)this + 0xe8),param_1,&uStack_20);
            param_1 = (uint *)(iVar8 + 0x20);
            if (piStack_10 != (int *)0x0) {
              (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
            }
            if (piStack_14 != (int *)0x0) {
              (**(code **)(piStack_14[4] + 4))((void *)(piStack_14 + 4));
            }
          }
          *(undefined4 *)((int)this + 0x198) = 1;
          puVar11 = (uint *)eastl_RBTreeIncrement((int *)puVar6);
          puVar6 = puVar11;
          if (piVar12 != (int *)0x0) {
            (**(code **)(*piVar12 + 4))((void *)(piVar12));
          }
          goto joined_r0x006550dd;
        }
        if (param_1 != *(uint **)((int)this + 0xec)) {
          do {
            if ((int *)param_1[4] != (int *)0x0) {
              (**(code **)(*(int *)param_1[4] + 0x20))();
            }
            param_1 = FUN_006534c0((void *)((int)this + 0xe8),param_1);
          } while (param_1 != *(uint **)((int)this + 0xec));
        }
        *(undefined1 *)((int)this + 0x1e6) = 1;
        *(undefined1 *)((int)this + 0x1e7) = 0;
        FUN_00650470((int)this);
        fStack_30 = *(float *)((int)this + 0x180);
        if (*(float *)((int)this + 0x180) <= 0.0) {
          fStack_30 = 0.0;
        }
        if (*(float *)((int)this + 0x188) <= fStack_30) {
          fStack_30 = *(float *)((int)this + 0x188);
        }
        *(float *)((int)this + 0x180) = fStack_30;
        FUN_00571e80((uint *)((int)this + 0x168));
      }
    }
    else {
      *(undefined1 *)((int)this + 0x1e5) = 1;
      puVar11 = *(uint **)((int)this + 0x1c0);
      if (param_1 != puVar11) {
        if (param_1 != (uint *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(uint **)((int)this + 0x1c0) = param_1;
        if (puVar11 != (uint *)0x0) {
          (**(code **)(*puVar11 + 4))((void *)(puVar11));
          return GHIDRA_UNKNOWN_RET;
        }
      }
    }
  }
  else {
    *(undefined1 *)((int)this + 0x1e5) = 0;
    puVar11 = *(uint **)((int)this + 0x1c0);
    if (param_1 != puVar11) {
      if (param_1 != (uint *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(uint **)((int)this + 0x1c0) = param_1;
      if (puVar11 != (uint *)0x0) {
        (**(code **)(*puVar11 + 4))((void *)(puVar11));
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_38
#undef fStack_30
#undef uStack_2c
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef piStack_14
#undef piStack_10
#undef uStack_4
#undef uStack_3

// FUN_006553b0 @ 0x006553b0 (SporeApp(V2).c:319266) [ci_lift, code_label, frame, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
undefined4 FUN_006553b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00655477();
  extern uint LAB_006554af();
  extern uint LAB_006557e9();
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar9 = 0;
  *(undefined1 *)((int)param_1 + 0x1e6) = 0;
  if (*(int *)((int)param_1 + 0xfc) != 0) {
    iVar3 = *(int *)(*(int *)((int)param_1 + 0xfc) + 0x10);
    if (iVar3 != 0) {
      FUN_00659340(iVar3);
    }
    *(undefined4 *)((int)param_1 + 0xfc) = 0;
  }
  *(undefined1 *)((int)param_1 + 0x100) = 0;
  *(undefined4 *)((int)param_1 + 0x1a8) = 0;
  *(undefined4 *)((int)param_1 + 0x1ac) = 0;
  *(undefined4 *)((int)param_1 + 0x1b0) = 0;
  if (((*(int *)((int)param_1 + 0xe0) != 0) && (*(int *)((int)param_1 + 0xe4) != 0)) &&
     (local_20 = *(int *)((int)param_1 + 0xec) - *(int *)((int)param_1 + 0xe8) >> 5, 0 < local_20))
  {
    do {
      iVar3 = *(int *)((int)param_1 + 0xe8) + iVar9;
      piVar5 = *(int **)(iVar3 + 0xc);
      if ((piVar5 != (int *)0x0) && (*(int *)(iVar3 + 0x10) != 0)) {
        uVar2 = FUN_00660880(*(void **)((int)param_1 + 0xe0),piVar5,'\x01');
        pvVar4 = *(void **)((int)param_1 + 0xe0);
        bVar11 = (char)uVar2 == '\0';
        if (*(int *)((int)pvVar4 + 0x14) == *(int *)((int)pvVar4 + 0x18)) {
          if (!bVar11) goto LAB_006554af;
LAB_00655477: ;
          uVar2 = FUN_00672200(*(void **)((int)param_1 + 0xe4),
                               *(int **)(*(int *)((int)param_1 + 0xe8) + 0xc + iVar9));
          if ((char)uVar2 == '\0') goto LAB_006554af;
          cVar8 = '\x01';
        }
        else {
          if ((bVar11) &&
             (uVar2 = FUN_00660880(pvVar4,*(int **)(*(int *)((int)param_1 + 0xe8) + 0xc + iVar9),
                                   '\0'), (char)uVar2 == '\0')) goto LAB_00655477;
LAB_006554af: ;
          cVar8 = '\0';
        }
        if ((*(char *)((int)param_1 + 0x1bb) != '\0') &&
           (cVar1 = (**(code **)(**(int **)(*(int *)((int)param_1 + 0xe8) + 0xc + iVar9) + 0x78))((void *)(*(int *)(*(int *)((int)param_1 + 0xe8) + 0xc + iVar9))),
           cVar1 == '\0')) {
          cVar8 = '\0';
          bVar11 = false;
        }
        if ((*(char *)((int)param_1 + 0x1b9) != '\0') &&
           (cVar1 = (**(code **)(**(int **)(*(int *)((int)param_1 + 0xe8) + 0xc + iVar9) + 0x74))((void *)(*(int *)(*(int *)((int)param_1 + 0xe8) + 0xc + iVar9))),
           cVar1 == '\0')) {
          cVar8 = '\0';
          bVar11 = false;
        }
        if ((*(char *)((int)param_1 + 0x1ba) != '\0') &&
           (cVar1 = (**(code **)(**(int **)(*(int *)((int)param_1 + 0xe8) + 0xc + iVar9) + 0x60))((void *)(*(int *)(*(int *)((int)param_1 + 0xe8) + 0xc + iVar9))),
           cVar1 == '\0')) {
          cVar8 = '\0';
          bVar11 = false;
        }
        cVar1 = (**(code **)(**(int **)(*(int *)((int)param_1 + 0xe8) + 0xc + iVar9) + 0x84))((void *)(*(int *)(*(int *)((int)param_1 + 0xe8) + 0xc + iVar9)));
        if (cVar1 != '\0') {
          bVar11 = false;
          cVar8 = '\0';
        }
        *(int *)((int)param_1 + 0x1a8) = *(int *)((int)param_1 + 0x1a8) + 1;
        iVar3 = *(int *)((int)param_1 + 0x1ac);
        if (bVar11) {
          iVar3 = iVar3 + 1;
        }
        *(int *)((int)param_1 + 0x1ac) = iVar3;
        iVar3 = *(int *)((int)param_1 + 0x1b0);
        if (cVar8 != '\0') {
          iVar3 = iVar3 + 1;
        }
        *(int *)((int)param_1 + 0x1b0) = iVar3;
        (**(code **)(**(int **)(*(int *)((int)param_1 + 0xe8) + 0x10 + iVar9) + 0x38))((void *)(*(int *)(*(int *)((int)param_1 + 0xe8) + 0x10 + iVar9)), cVar8);
        if (cVar8 == '\0') {
          iVar3 = FUN_00401030();
          pvVar4 = (void *)FUN_00644a70(iVar3);
          FUN_00646d10(pvVar4,&iStack_1c,(uint *)(*(int *)((int)param_1 + 0xe8) + iVar9));
          iVar3 = iStack_1c;
          if (iStack_1c == iStack_18) {
            iVar3 = *(int *)((int)pvVar4 + 4);
          }
          if (iVar3 != *(int *)((int)pvVar4 + 4)) {
            pvVar4 = (void *)DoAllocateBuckets_e68c90(0x1c,&DAT_013f6b3c,0);
            if (pvVar4 == (void *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = C_e740_C_e740(pvVar4,*(undefined4 **)
                                            (*(int *)((int)param_1 + 0xe8) + 0x10 + iVar9),0,0,1,0);
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 4))((void *)(piVar5));
              }
            }
            piVar6 = (int *)SP_MessageServer();
            (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x94174b89,piVar5,0);
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 8))((void *)(piVar5));
            }
          }
        }
      }
      iVar9 = iVar9 + 0x20;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  FUN_0064ecc0(param_1);
  FUN_00654d00((int)param_1);
  FUN_006528f0(param_1);
  FUN_006524a0(param_1);
  iVar9 = *(int *)((int)param_1 + 0x1b0);
  if (*(int *)((int)param_1 + 0x1ac) == iVar9) {
    piVar5 = *(int **)((int)param_1 + 0x60);
    if (piVar5 == (int *)0x0) goto LAB_006557e9;
    uVar2 = 0;
  }
  else {
    iVar3 = iVar9;
    if (*(int *)((int)param_1 + 0x19c) == 0) {
      cVar8 = *(char *)((int)param_1 + 0x1b8);
joined_r0x006556a1: ;
      if (cVar8 != '\0') {
        iVar3 = iVar9 + 1;
      }
    }
    else if (*(char *)((int)param_1 + 0x1b8) != '\0') {
      cVar8 = *(char *)(*(int *)((int)param_1 + 0x19c) + 0x16);
      goto joined_r0x006556a1;
    }
    if (((*(int *)((int)param_1 + 0xec) - *(int *)((int)param_1 + 0xe8) >> 5 <= iVar3) ||
        (iVar3 = iVar3 * 0x20, *(char *)(*(int *)((int)param_1 + 0xe8) + 0x1d + iVar3) == '\0')) ||
       (*(int *)((int)param_1 + 0x60) == 0)) goto LAB_006557e9;
    if (*(int *)((int)param_1 + 100) != 0) {
      *(int *)(DAT_015ee298 + 0x28) = *(int *)((int)param_1 + 0x1ac) - iVar9;
      FUN_006b5060(aiStack_14);
      FUN_006b54b0(aiStack_14,0x21671745,0x30007);
      iVar9 = **(int **)((int)param_1 + 100);
      uVar2 = SP_cString_c_str((int)aiStack_14);
      (**(code **)(iVar9 + 0x80))(uVar2);
      SP_cString_cString(aiStack_14);
    }
    iVar10 = 5;
    iVar9 = FUN_00401030();
    if ((iVar9 != 0) && (iVar9 = FUN_00401030(), *(int *)(iVar9 + 0x18) != 0)) {
      iVar9 = FUN_00401030();
      iVar10 = FUN_004e1c30(*(int **)(iVar9 + 0x18),0x86cf5fc5,5);
    }
    (**(code **)(**(int **)((int)param_1 + 0x60) + 100))
              ((void *)(*(int *)((int)param_1 + 0x60)), *(float *)(*(int *)((int)param_1 + 0xe8) + iVar3 + 0x14) + (float)iVar10,
               *(float *)(*(int *)((int)param_1 + 0xe8) + 0x18 + iVar3) + (float)iVar10);
    (**(code **)(**(int **)((int)param_1 + 0x60) + 0x68))
              ((void *)(*(int *)((int)param_1 + 0x60)), *(float *)((int)param_1 + 0x104) - (float)(iVar10 * 2),
               *(float *)((int)param_1 + 0x108) - (float)(iVar10 * 2));
    piVar5 = *(int **)((int)param_1 + 0x60);
    uVar2 = 1;
  }
  (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,uVar2);
LAB_006557e9: ;
  if (*(char *)((int)param_1 + 0x1e7) != '\0') {
    uVar7 = FUN_00653b80((int)param_1);
    if ((-1 < (int)uVar7) &&
       (piVar5 = *(int **)(*(int *)((int)param_1 + 0xe8) + 0x10 + uVar7 * 0x20),
       piVar5 != (int *)0x0)) {
      (**(code **)*piVar5)((void *)(piVar5));
      FUN_00654e20(param_1,(int)piVar5);
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(undefined1 *)((int)param_1 + 0x1e7) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef iStack_1c
#undef iStack_18
#undef aiStack_14
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_00655840 @ 0x00655840 (SporeApp(V2).c:319458) [code_label, frame, regvars, vcall_this]
uint FUN_00655840(void *this, uint *param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00655947();
  uint *puVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  if (((*param_1 == 0) && (param_1[1] == 0)) && (param_1[2] == 0)) {
    return in_EAX & 0xffffff00;
  }
  if (*(char *)((int)this + 0x1e4) != '\0') {
    cVar2 = (char)param_2;
    if ((char)param_2 != '\0') {
      iVar6 = *(int *)((int)this + 0x1c0);
      in_EAX = 0;
      if (iVar6 == 0) goto LAB_00655947;
      piVar3 = (int *)FUN_00a21dc0((void *)(iVar6 + 0x48),(int *)&param_1,param_1);
      bVar8 = *piVar3 == iVar6 + 0x4c;
      in_EAX = CONCAT31((int3)((uint)piVar3 >> 8),bVar8);
      if (!bVar8) goto LAB_00655947;
    }
    if ((*(void **)((int)this + 0x1c0) != (void *)0x0) &&
       (in_EAX = FUN_006442e0(*(void **)((int)this + 0x1c0),puVar1), (char)in_EAX != '\0')) {
      *(uint *)((int)this + 0x1c4) = *puVar1;
      *(uint *)((int)this + 0x1c8) = puVar1[1];
      *(uint *)((int)this + 0x1cc) = puVar1[2];
      *(char *)((int)this + 0x1d0) = cVar2;
      *(undefined1 *)((int)this + 0x1d1) = (undefined1)param_3;
      if (param_4 == (undefined4 *)0x0) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        param_4 = &local_10;
      }
      *(undefined4 *)((int)this + 0x1d4) = *param_4;
      *(undefined4 *)((int)this + 0x1d8) = param_4[1];
      *(undefined4 *)((int)this + 0x1dc) = param_4[2];
      *(undefined4 *)((int)this + 0x1e0) = param_4[3];
      return CONCAT31((int3)((uint)param_4 >> 8),1);
    }
  }
LAB_00655947: ;
  iVar7 = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5;
  iVar6 = 0;
  param_1 = (uint *)0x0;
  local_18 = (int *)0x0;
  if (0 < iVar7) {
    local_14 = 0;
    do {
      piVar3 = *(int **)(local_14 + 0xc + *(int *)((int)this + 0xe8));
      if ((((piVar3 != (int *)0x0) &&
           (puVar4 = (uint *)(**(code **)(*piVar3 + 0x40))((void *)(piVar3)), *puVar4 == *puVar1)) &&
          ((puVar4[1] == puVar1[1] && (in_EAX = puVar4[2], in_EAX == puVar1[2])))) ||
         (((in_EAX = *(int *)((int)this + 0xe8) + local_14,
           *(uint *)(*(int *)((int)this + 0xe8) + local_14) == *puVar1 &&
           (*(uint *)(in_EAX + 4) == puVar1[1])) &&
          (in_EAX = *(uint *)(in_EAX + 8), in_EAX == puVar1[2])))) {
        puVar1 = *(uint **)(iVar6 * 0x20 + 0xc + *(int *)((int)this + 0xe8));
        if (puVar1 != (uint *)0x0) {
          in_EAX = (**(code **)puVar1[4])((void *)(puVar1 + 4));
          param_1 = puVar1;
        }
        piVar3 = *(int **)(iVar6 * 0x20 + 0x10 + *(int *)((int)this + 0xe8));
        if (piVar3 != (int *)0x0) {
          in_EAX = (**(code **)*piVar3)((void *)(piVar3));
          local_18 = piVar3;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      local_14 = local_14 + 0x20;
    } while (iVar6 < iVar7);
  }
  if ((*(void **)((int)this + 0xe4) != (void *)0x0) &&
     (in_EAX = FUN_00672200(*(void **)((int)this + 0xe4),(int *)param_1), (char)in_EAX == '\0')) {
    in_EAX = FUN_006720e0(*(int *)((int)this + 0xe4));
  }
  if (((*(void **)((int)this + 0xe0) != (void *)0x0) &&
      (in_EAX = FUN_00660880(*(void **)((int)this + 0xe0),(int *)param_1,'\0'), (char)in_EAX != '\0'
      )) && (in_EAX = FUN_00660880(*(void **)((int)this + 0xe0),(int *)param_1,'\x01'),
            (char)in_EAX == '\0')) {
    piVar3 = *(int **)((int)*(void **)((int)this + 0xe0) + 0x14);
    in_EAX = FUN_00662750(*(void **)((int)this + 0xe0),piVar3,piVar3,'\0');
  }
  if (*(char *)((int)this + 0x1e6) != '\0') {
    in_EAX = FUN_006553b0(this);
  }
  if (local_18 != (int *)0x0) {
    if ((char)local_18[0x3d] != '\0') {
      cSPUIAssetView_SelectAsset(local_18,(char)param_2,(char)param_3,param_4,0,0);
      (**(code **)(*local_18 + 4))((void *)(local_18));
      uVar5 = 0;
      if (param_1 != (uint *)0x0) {
        uVar5 = (**(code **)(param_1[4] + 4))((void *)(param_1 + 4));
      }
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    in_EAX = (**(code **)(*local_18 + 4))((void *)(local_18));
  }
  if (param_1 != (uint *)0x0) {
    in_EAX = (**(code **)(param_1[4] + 4))((void *)(param_1 + 4));
  }
  return in_EAX & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00655b00 @ 0x00655b00 (SporeApp(V2).c:319579) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00655b00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  void *this_00;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(LARGE_INTEGER, 0x28)
#define apiStack_20 GHIDRA_FARR(int *, [8], 0x20)
  
  if (*(int *)((int)this + 0xfc) != 0) {
    iVar7 = *(int *)(*(int *)((int)this + 0xfc) + 0x10);
    if (iVar7 != 0) {
      FUN_00659340(iVar7);
    }
    *(undefined4 *)((int)this + 0xfc) = 0;
  }
  *(undefined1 *)((int)this + 0x100) = 0;
  if ((*(int *)((int)this + 0x2c) != 0) && (*(int *)((int)this + 0x1c0) != 0)) {
    local_2c = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5;
    FUN_00652b00((void *)((int)this + 0xe8),local_2c + (param_1[1] - *param_1) / 0xc);
    iVar7 = *param_1;
    local_30 = 0;
    if (0 < (param_1[1] - iVar7) / 0xc) {
      local_2c = 0;
      do {
        iVar2 = *(int *)((int)this + 0x1c0);
        puVar11 = (uint *)(local_2c + iVar7);
        FUN_00a21dc0((void *)(iVar2 + 0x48),(int *)&local_28,puVar11);
        if (local_28.s.LowPart != iVar2 + 0x4cU) {
          piVar8 = *(int **)(local_28.s.LowPart + 0x1c);
          cVar4 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          if (cVar4 == '\0') {
            *(int *)((int)this + 0x1b4) = *(int *)((int)this + 0x1b4) + 1;
          }
          else {
            piVar5 = piVar8;
            this_00 = (void *)FUN_00401030();
            piVar5 = FUN_006462b0(this_00,piVar5);
            if (piVar5 != (int *)0x0) {
              (**(code **)*piVar5)((void *)(piVar5));
            }
            C_e6e0_C_e6e0(apiStack_20,puVar11,(int)piVar8,piVar5,0,0);
            (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), *(undefined4 *)((int)this + 0x2c),piVar8,0,1);
            puVar9 = *(undefined4 **)((int)this + 0xec);
            if (puVar9 < *(undefined4 **)((int)this + 0xf0)) {
              *(undefined4 **)((int)this + 0xec) = puVar9 + 8;
              if (puVar9 != (undefined4 *)0x0) {
                FUN_0064f3b0(puVar9,&local_30);
              }
            }
            else {
              FUN_006535b0((void *)((int)this + 0xe8),puVar9,&local_30);
            }
            if (apiStack_20[0] != (int *)0x0) {
              (**(code **)(*apiStack_20[0] + 4))();
            }
            if (local_28.s.HighPart != 0) {
              (**(code **)(*(int *)(local_28.s.HighPart + 0x10) + 4))((void *)(local_28.s.HighPart + 0x10));
            }
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          puVar1 = (uint *)((int)this + 0x1c4);
          if (((((*(int *)((int)this + 0x1c4) != 0) || (*(int *)((int)this + 0x1c8) != 0)) ||
               (*(int *)((int)this + 0x1cc) != 0)) &&
              ((((*puVar1 == *puVar11 && (*(uint *)((int)this + 0x1c8) == puVar11[1])) &&
                (uVar10 = *(uint *)((int)this + 0x1cc), uVar10 == puVar11[2])) ||
               (((puVar11 = (uint *)(**(code **)(*piVar8 + 0x40))((void *)(piVar8)), *puVar1 == *puVar11 &&
                 (uVar10 = *(uint *)((int)this + 0x1c8), uVar10 == puVar11[1])) &&
                (*(uint *)((int)this + 0x1cc) == puVar11[2])))))) &&
             (*(char *)((int)this + 0x1d0) != '\0')) {
            puVar9 = (undefined4 *)((int)this + 0x1d4);
            if ((*(float *)((int)this + 0x1d4) == *(float *)((int)this + 0x1dc)) ||
               (*(float *)((int)this + 0x1d8) == *(float *)((int)this + 0x1e0))) {
              puVar9 = (undefined4 *)0x0;
            }
            FUN_00655840(this,puVar1,CONCAT31((int3)(uVar10 >> 8),*(char *)((int)this + 0x1d0)),
                         (uint)*(byte *)((int)this + 0x1d1),puVar9);
            *puVar1 = 0;
            *(undefined4 *)((int)this + 0x1c8) = 0;
            *(undefined4 *)((int)this + 0x1cc) = 0;
          }
        }
        iVar7 = *param_1;
        local_30 = local_30 + 1;
        local_2c = local_2c + 0xc;
      } while (local_30 < (param_1[1] - iVar7) / 0xc);
    }
  }
  uVar6 = Hub_IsEmpty(*(int *)((int)this + 0x1c0));
  if ((char)uVar6 != '\0') {
    *(undefined1 *)((int)this + 0x1e4) = 0;
    piVar8 = *(int **)((int)this + 0x1c0);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x1c0) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    *(undefined1 *)((int)this + 0x1e6) = 1;
    *(undefined1 *)((int)this + 0x1e7) = 1;
    FUN_0064fa20(this,0);
    FUN_00650470((int)this);
    *(undefined4 *)((int)this + 0x194) = 1;
    if (*(int *)((int)this + 0x160) == 1) {
      uVar3 = rdtsc();
      *(int *)((int)this + 0x150) = (int)uVar3;
      *(int *)((int)this + 0x154) = (int)((ulonglong)uVar3 >> 0x20);
    }
    else {
      QueryPerformanceCounter(&local_28);
      *(DWORD *)((int)this + 0x150) = local_28.s.LowPart;
      *(LONG *)((int)this + 0x154) = local_28.s.HighPart;
    }
    *(undefined4 *)((int)this + 0x158) = 0;
    *(undefined4 *)((int)this + 0x15c) = 0;
    FUN_00654490((void *)((int)this + 0xe8),(undefined4 *)0xffffffff);
    if (((*(int *)((int)this + 0x1c4) == 0) && (*(int *)((int)this + 0x1c8) == 0)) &&
       (*(int *)((int)this + 0x1cc) == 0)) {
      iVar7 = FUN_00401030();
      piVar8 = (int *)FUN_006452c0(iVar7);
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
        FUN_00654e20(this,(int)piVar8);
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
        return;
      }
    }
    else {
      puVar9 = (undefined4 *)((int)this + 0x1d4);
      if ((*(float *)((int)this + 0x1d4) == *(float *)((int)this + 0x1dc)) ||
         (*(float *)((int)this + 0x1d8) == *(float *)((int)this + 0x1e0))) {
        puVar9 = (undefined4 *)0x0;
      }
      FUN_00655840(this,(uint *)((int)this + 0x1c4),(uint)*(byte *)((int)this + 0x1d0),
                   (uint)*(byte *)((int)this + 0x1d1),puVar9);
      *(uint *)((int)this + 0x1c4) = 0;
      *(undefined4 *)((int)this + 0x1c8) = 0;
      *(undefined4 *)((int)this + 0x1cc) = 0;
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef apiStack_20

// FUN_00655ed0 @ 0x00655ed0 (SporeApp(V2).c:319736) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00655ed0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00655f1f();
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined4 uVar10;
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(char *)((int)this + 0x10c) == '\0') {
    if (*(char *)((int)this + 0x1e4) == '\0') goto LAB_00655f1f;
    *(undefined1 *)((int)this + 0x10c) = 1;
    piVar3 = (int *)FUN_0067dd00();
    uVar10 = 1;
  }
  else {
    if (*(char *)((int)this + 0x1e4) != '\0') goto LAB_00655f1f;
    *(undefined1 *)((int)this + 0x10c) = 0;
    piVar3 = (int *)FUN_0067dd00();
    uVar10 = 0;
  }
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3), uVar10);
LAB_00655f1f: ;
  if (*(char *)((int)this + 0x1e5) != '\0') {
    iVar8 = 2000;
    iVar4 = FUN_00401030();
    if ((iVar4 != 0) && (iVar4 = FUN_00401030(), *(int *)(iVar4 + 0x18) != 0)) {
      iVar4 = FUN_00401030();
      iVar8 = FUN_004e1c30(*(int **)(iVar4 + 0x18),0x1df98401,2000);
    }
    uVar9 = FUN_0093a5e0((uint *)((int)this + 0x168));
    if ((ulonglong)(longlong)iVar8 < uVar9) {
      FUN_00654f50(this,*(uint **)((int)this + 0x1c0),*(int *)((int)this + 0x19c));
      FUN_00571e80((uint *)((int)this + 0x168));
    }
  }
  if ((*(char *)((int)this + 0x1e4) == '\0') || (*(int *)((int)this + 0x1c0) == 0)) {
    if (*(int **)((int)this + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,0);
    }
    if (*(int **)((int)this + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 1,1);
    }
  }
  else {
    aiStack_14[0] = 0;
    aiStack_14[1] = 0;
    aiStack_14[2] = 0;
    uVar10 = Hub_IsEmpty(*(int *)((int)this + 0x1c0));
    if ((char)uVar10 == '\0') {
      iVar4 = *(int *)((int)this + 0x1c0);
      iVar8 = Hub_PendingCount(iVar4);
      iVar4 = FUN_00642900(iVar4);
      FUN_0041e4d0(aiStack_14,iVar8 + iVar4);
      FUN_00644040(*(void **)((int)this + 0x1c0),aiStack_14);
    }
    FUN_00655b00(this,aiStack_14);
    if (*(char *)((int)this + 0x1e4) == '\0') {
      if (*(int **)((int)this + 0x30) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,0);
      }
      if (*(int **)((int)this + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 1,1);
      }
    }
    else {
      iVar4 = *(int *)((int)this + 0x1c0);
      iVar8 = Hub_PendingCount(iVar4);
      iVar5 = FUN_00642900(iVar4);
      iVar4 = *(int *)(*(int *)((int)this + 0x1c0) + 0x5c);
      FUN_0064e880(this,1,(uint)(iVar4 * 100) / (uint)(iVar4 + iVar8 + iVar5));
    }
    if ((aiStack_14[0] != 0) && (*(int *)(aiStack_14[0] + -4) != 0)) {
      FUN_00f47380(aiStack_14[0]);
    }
  }
  if (*(char *)((int)this + 0x1e4) == '\0') {
    if (*(char *)((int)this + 0x1e6) != '\0') {
      FUN_006553b0(this);
    }
    if (*(char *)((int)this + 0x1e8) != '\0') {
      FUN_00654d00((int)this);
    }
    iVar8 = 0x4b;
    iVar4 = FUN_00401030();
    if ((iVar4 != 0) && (iVar4 = FUN_00401030(), *(int *)(iVar4 + 0x18) != 0)) {
      iVar4 = FUN_00401030();
      iVar8 = FUN_004e1c30(*(int **)(iVar4 + 0x18),0xb6c69eb8,0x4b);
    }
    uVar9 = FUN_0093a5e0((uint *)((int)this + 0x150));
    if (((((ulonglong)(longlong)iVar8 < uVar9) && (*(int *)((int)this + 0x198) != 0)) &&
        (fVar1 = *(float *)((int)this + 0x180), fVar2 = *(float *)((int)this + 0x184),
        iVar4 = (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x40))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x20))),
        ABS(fVar1 - fVar2) <= (float)iVar4)) &&
       (uVar10 = FUN_0064fde0(this,(int *)((int)this + 0x198)), (char)uVar10 != '\0')) {
      FUN_00571e80((uint *)((int)this + 0x150));
    }
    iVar8 = 0;
    iVar4 = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5;
    uStack_1c = 0;
    if (0 < iVar4) {
      do {
        iVar5 = *(int *)(*(int *)((int)this + 0xe8) + 0x10 + iVar8);
        iVar7 = *(int *)((int)this + 0xe8) + iVar8;
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xf4) != '\0')) {
          FUN_00658e00(*(void **)(*(int *)((int)this + 0xe8) + 0x10 + iVar8),*(int *)(iVar7 + 0x14),
                       *(int *)(iVar7 + 0x18),'\x01');
          iVar5 = **(int **)(*(int *)((int)this + 0xe8) + 0x10 + iVar8);
          uVar6 = FUN_0064e7d0(this,uStack_1c);
          (**(code **)(iVar5 + 0x24))(param_1,uVar6 & 0xff);
        }
        uStack_1c = uStack_1c + 1;
        iVar8 = iVar8 + 0x20;
      } while ((int)uStack_1c < iVar4);
    }
    if (*(int *)((int)this + 0xe0) != 0) {
      pfnAPC_010829f0();
    }
    if (*(int *)((int)this + 0xe4) != 0) {
      FUN_00672040(*(int *)((int)this + 0xe4));
    }
    FUN_0064fa20(this,param_1);
  }
  return;
}
#undef uStack_1c
#undef aiStack_14

// FUN_00656310 @ 0x00656310 (SporeApp(V2).c:319909) [ci_lift, frame, regvars, stackref]
void FUN_00656310_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0xfffffec8;
  undefined4 stack0xffffff58;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 in_stack_fffffed4;
  undefined1 *puVar6;
#define local_120 GHIDRA_FARR(undefined1, [116], 0x120)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_84 GHIDRA_FVAR(void *, 0x84)
  
  uStack_ac = 0x656329;
  FUN_00653cf0(&local_94,*(void **)((int)this + 0xe0));
  puVar1 = (undefined4 *)param_1[1];
  puVar3 = local_120;
  puVar5 = &stack0xffffff58;
  puVar4 = puVar3;
  puVar6 = puVar3;
  FUN_00654050(&stack0xfffffec8,local_94,local_90);
  puVar2 = FUN_00656240(*param_1,(undefined4 *)param_1[1],puVar3,(int)puVar4,puVar5,
                        in_stack_fffffed4,puVar6);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,(undefined4 *)param_1[1],puVar2);
  param_1[1] = param_1[1] + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  if ((local_94 != (void *)0x0) && (local_94 != local_84)) {
    uStack_ac = 0x6563af;
    FUN_00f47380((int)local_94);
  }
  return;
}
#undef local_120
#undef uStack_ac
#undef local_94
#undef local_90
#undef local_84

// FUN_006563c0 @ 0x006563c0 (SporeApp(V2).c:319946)
void FUN_006563c0(undefined4 *param_1)
{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  param_1[2] = 1;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}

// FUN_00656410 @ 0x00656410 (SporeApp(V2).c:319960) [ci_lift, vcall_unknown_this]
void FUN_00656410_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013ffc50;
  param_1[1] = &PTR_LAB_013ffc40;
  param_1[2] = &PTR_LAB_013ffc30;
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    param_1[0xe] = 0;
    FUN_00571db0(piVar1,param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12]);
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00656510 @ 0x00656510 (SporeApp(V2).c:320008) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00656510_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0065660b();
  extern uint LAB_00ad0e52();
  float *pfVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar6 = 0;
  local_14 = 40.0;
  local_10 = 0.0;
  local_c = 0;
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))((void *)(*(int *)((int)this + 0x20)));
    local_14 = pfVar1[2] - *pfVar1;
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))((void *)(*(int *)((int)this + 0x20)));
    local_10 = *pfVar1;
    iVar2 = (**(code **)(**(int **)((int)this + 0x20) + 0x38))((void *)(*(int *)((int)this + 0x20)));
    local_c = *(undefined4 *)(iVar2 + 4);
  }
  local_18 = 0;
  do {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),(&DAT_013ffc00)[iVar6],'\x01');
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),(&DAT_013ffc18)[iVar6],'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x70))((void *)(piVar3), local_10,local_c);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x70))((void *)(piVar4), local_10,local_c);
    }
    if (iVar6 == 5) {
      if ((undefined1 *)*param_1 == &LAB_00ad0e52) {
LAB_0065660b: ;
        local_10 = local_10 + local_14;
        local_18 = local_18 + 1;
      }
    }
    else if ((iVar6 != 3) || (*(char *)(param_1 + 3) != '\0')) goto LAB_0065660b;
    iVar6 = iVar6 + 1;
    if (5 < iVar6) {
      if ((*(int *)((int)this + 0x1c) != 0) && (*(int **)((int)this + 0x20) != (int *)0x0)) {
        local_10 = *(float *)((int)this + 0x4c);
        local_c = *(undefined4 *)((int)this + 0x50);
        uStack_8 = *(undefined4 *)((int)this + 0x54);
        uStack_4 = *(undefined4 *)((int)this + 0x58);
        pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))((void *)(*(int *)((int)this + 0x20)));
        local_10 = local_10 - (pfVar1[2] - *pfVar1) * (float)(local_18 + -5);
        (**(code **)(**(int **)((int)this + 0x1c) + 0x6c))((void *)(*(int *)((int)this + 0x1c)), &local_10);
      }
      if ((*(int **)((int)this + 0x2c) != (int *)0x0) && (*(int *)((int)this + 0x28) != 0)) {
        piVar3 = *(int **)((int)this + 0x28);
        iVar6 = **(int **)((int)this + 0x2c);
        puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        iVar2 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        (**(code **)(iVar6 + 0x70))(*puVar5,*(undefined4 *)(iVar2 + 4));
      }
      return;
    }
  } while( true );
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef uStack_8
#undef uStack_4

// FUN_006566f0 @ 0x006566f0 (SporeApp(V2).c:320079) [vcall_this]
void FUN_006566f0(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x14),'\x01');
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x3c),*(int *)(param_1 + 0x40),
                 *(uint *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
  }
  return;
}

// FUN_00656740 @ 0x00656740 (SporeApp(V2).c:320103) [vcall_this]
uint FUN_00656740(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),(&DAT_013ffc00)[param_1],'\x01');
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    return uVar2 & 1;
  }
  return 0;
}

// FUN_00656770 @ 0x00656770 (SporeApp(V2).c:320119) [code_label, vcall_this]
void FUN_00656770(void *this, undefined4 *param_1)
{
  extern uint LAB_006567ce();
  extern uint LAB_00656828();
  extern uint LAB_00ad0e52();
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),(&DAT_013ffc00)[iVar3],'\x01');
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),(&DAT_013ffc18)[iVar3],'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
    if (piVar2 != (int *)0x0) {
      if (iVar3 == 5) {
        if ((undefined1 *)*param_1 == &LAB_00ad0e52) goto LAB_006567ce;
LAB_00656828: ;
        uVar4 = 0;
      }
      else {
        if ((iVar3 == 3) && (*(char *)(param_1 + 3) == '\0')) goto LAB_00656828;
LAB_006567ce: ;
        uVar4 = 1;
      }
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,uVar4);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,0);
    }
    iVar3 = iVar3 + 1;
    if (5 < iVar3) {
      if (*(int **)((int)this + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,0);
      }
      if (*(int **)((int)this + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 1,0);
      }
      return;
    }
  } while( true );
}

// FUN_00656830 @ 0x00656830 (SporeApp(V2).c:320163) [vcall_this]
void FUN_00656830(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 < 6) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),(&DAT_013ffc00)[param_1],'\x01');
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),(&DAT_013ffc18)[param_1],'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
    }
  }
  return;
}

// FUN_00656890 @ 0x00656890 (SporeApp(V2).c:320184) [vcall_this, vcall_this_var]
void FUN_00656890(int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (param_3 == '\0') {
    piVar4 = *(int **)(param_1 + 0x30);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x1c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x20);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x24);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x2c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x28);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
                    // WARNING: Could not recover jumptable at 0x00656908. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return;
    }
  }
  else {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x149371c4,'\x01');
    piVar4 = *(int **)(param_1 + 0x30);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x30) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))((void *)(*(int *)(param_1 + 0x18)), 0x67a3600,1);
      piVar4 = *(int **)(param_1 + 0x1c);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x1c) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
        puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x38))((void *)(*(int *)(param_1 + 0x1c)));
        *(undefined4 *)(param_1 + 0x4c) = *puVar3;
        *(undefined4 *)(param_1 + 0x50) = puVar3[1];
        *(undefined4 *)(param_1 + 0x54) = puVar3[2];
        pcVar1 = *(code **)(**(int **)(param_1 + 0x18) + 0xdc);
        *(undefined4 *)(param_1 + 0x58) = puVar3[3];
        (*pcVar1)((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x30));
        (**(code **)(**(int **)(param_1 + 0x1c) + 0xd8))((void *)(*(int *)(param_1 + 0x1c)), *(undefined4 *)(param_1 + 0x30));
      }
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))((void *)(*(int *)(param_1 + 0x18)), 0x667bf68,1);
      piVar4 = *(int **)(param_1 + 0x20);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x20) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))((void *)(*(int *)(param_1 + 0x18)), 0x67a3238,1);
      piVar4 = *(int **)(param_1 + 0x24);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x24) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x67a32d0,'\x01');
      piVar4 = *(int **)(param_1 + 0x2c);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x2c) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
        piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x10))((void *)(*(int *)(param_1 + 0x2c)));
        (**(code **)(*piVar4 + 0xdc))((void *)(piVar4), *(undefined4 *)(param_1 + 0x2c));
        if (*(int **)(param_1 + 0x24) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x24) + 0xd8))((void *)(*(int *)(param_1 + 0x24)), *(undefined4 *)(param_1 + 0x2c));
        }
      }
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))((void *)(*(int *)(param_1 + 0x18)), 0x67a36c0,1);
      piVar4 = *(int **)(param_1 + 0x28);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x28) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      FUN_00806bf0(*(int **)(param_1 + 0x30));
    }
  }
  return;
}

// FUN_00656b00 @ 0x00656b00 (SporeApp(V2).c:320322) [ci_lift, unknown_ret]
undefined4 FUN_00656b00_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013ffc50;
  param_1[1] = &PTR_LAB_013ffc40;
  param_1[2] = &PTR_LAB_013ffc30;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00656b60 @ 0x00656b60 (SporeApp(V2).c:320351)
undefined4 * FUN_00656b60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00656410(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00656b80 @ 0x00656b80 (SporeApp(V2).c:320363) [frame, vcall_this]
void FUN_00656b80(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar3 = *(int **)((int)this + 0x18);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x18) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x14);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x14) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  aiStack_c[0] = -0x45a11daf;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = DAT_015261e4;
  cSPUILayout_Init(*(void **)((int)this + 0x14),aiStack_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x14),*(int **)((int)this + 0x18),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x14),FUN_00656890,this);
  FUN_00656890((int)this,*(undefined4 *)((int)this + 0x14),'\x01');
  return;
}
#undef aiStack_c

// FUN_00656c70 @ 0x00656c70 (SporeApp(V2).c:320410) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00656c70_ghidra(void *this, undefined4 param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00656e2a();
  extern uint LAB_00656ece();
  extern uint LAB_00656fe1();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_10 = 0;
  local_c = local_c & 0xff000000;
  local_8 = 1;
  local_4 = local_4 & 0xffffff00;
  if (param_2 != (int *)0x0) {
    local_10 = *param_2;
    local_c = param_2[1];
    local_8 = param_2[2];
    local_4 = param_2[3];
  }
  iVar10 = local_10;
  uVar7 = local_c >> 8;
  *(char *)((int)this + 0x10) = (char)param_1;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,param_1);
    FUN_00806bf0(*(int **)((int)this + 0x30));
  }
  FUN_00656510(this,&local_10);
  FUN_00656770(this,&local_10);
  if (((*(int **)((int)this + 0x24) != (int *)0x0) && (*(int *)((int)this + 0x2c) != 0)) &&
     ((char)local_c != '\0')) {
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,1);
    (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 1,1);
  }
  if ((char)param_1 == '\0') {
    return;
  }
  if (*param_3 == param_3[1]) {
    return;
  }
  uStack_14 = 6;
  if (iVar10 != 0) {
    uVar15 = 0;
    do {
      if ((&DAT_013ffc00)[uVar15] == iVar10) {
        FUN_00656830(this,uVar15);
        uStack_14 = uVar15;
      }
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < 6);
  }
  iVar10 = *param_3;
  uVar15 = 0;
  bVar1 = true;
  bVar6 = true;
  bVar2 = true;
  bVar3 = true;
  bVar4 = false;
  bVar5 = false;
  bVar8 = true;
  if (param_3[1] - iVar10 >> 2 != 0) {
    do {
      bVar6 = bVar8;
      piVar14 = *(int **)(iVar10 + uVar15 * 4);
      cVar9 = (**(code **)(*piVar14 + 0x68))((void *)(piVar14));
      if (cVar9 == '\0') {
        bVar1 = false;
      }
      else {
        cVar9 = (**(code **)(*piVar14 + 0x70))((void *)(piVar14));
        if (cVar9 == '\0') {
          bVar6 = false;
        }
      }
      cVar9 = (**(code **)(*piVar14 + 0x7c))((void *)(piVar14));
      if (cVar9 == '\0') {
        bVar2 = false;
      }
      cVar9 = (**(code **)(*piVar14 + 0x80))((void *)(piVar14));
      if (cVar9 == '\0') {
        bVar3 = false;
      }
      iVar10 = *param_3;
      uVar15 = uVar15 + 1;
      bVar8 = bVar6;
    } while (uVar15 < (uint)(param_3[1] - iVar10 >> 2));
  }
  if ((param_3[1] - *param_3 & 0xfffffffcU) == 4) {
    piVar14 = *(int **)*param_3;
    if ((char)uVar7 == '\0') {
LAB_00656e2a: ;
      bVar4 = false;
    }
    else {
      cVar9 = (**(code **)(*piVar14 + 0x60))((void *)(piVar14));
      bVar4 = true;
      if (cVar9 == '\0') goto LAB_00656e2a;
    }
    cVar9 = '\0';
    iVar10 = (**(code **)(*piVar14 + 0x40))((void *)(piVar14));
    uVar11 = FUN_004bbe20(*(uint *)(iVar10 + 4),cVar9);
    if ((char)uVar11 != '\0') {
      iVar10 = FUN_00401030();
      iVar10 = FUN_00645d90(iVar10);
      iVar12 = FUN_00401030();
      iVar12 = FUN_006447b0(iVar12);
      if (iVar10 == -1) {
        iVar10 = (**(code **)(*piVar14 + 0x24))((void *)(piVar14));
        iVar10 = FUN_00432f10(iVar10);
      }
      if ((((char)local_4 == '\0') || (iVar10 == iVar12)) ||
         ((cVar9 = (**(code **)(*piVar14 + 0x60))((void *)(piVar14)), cVar9 == '\0' ||
          (iVar10 = (**(code **)(*piVar14 + 0x40))((void *)(piVar14)), *(int *)(iVar10 + 4) != 0x2b978c46)))) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
    }
LAB_00656ece: ;
    if (!bVar1) goto LAB_00656fe1;
    if (!bVar6) {
      piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x54acb9f5,'\x01');
      piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ad90,'\x01');
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
      }
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
      }
      piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ad90,'\x01');
      piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ada0,'\x01');
      if ((piVar14 != (int *)0x0) && (piVar13 != (int *)0x0)) {
        (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
        iVar10 = *piVar13;
        uVar11 = (**(code **)(*piVar14 + 0x38))((void *)(piVar14));
        (**(code **)(iVar10 + 0x6c))(uVar11);
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1,0);
      }
      goto LAB_00657040;
    }
    piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ad90,'\x01');
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ada0,'\x01');
    if ((piVar13 == (int *)0x0) || (piVar14 == (int *)0x0)) goto LAB_00657040;
    (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1,0);
    iVar10 = *piVar14;
    uVar11 = (**(code **)(*piVar13 + 0x38))((void *)(piVar13));
    (**(code **)(iVar10 + 0x6c))(uVar11);
    uVar11 = 1;
  }
  else {
    if (bVar6) goto LAB_00656ece;
LAB_00656fe1: ;
    piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ad90,'\x01');
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ada0,'\x01');
    if ((piVar13 == (int *)0x0) || (piVar14 == (int *)0x0)) goto LAB_00657040;
    (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1,1);
    iVar10 = *piVar14;
    uVar11 = (**(code **)(*piVar13 + 0x38))((void *)(piVar13));
    (**(code **)(iVar10 + 0x6c))(uVar11);
    uVar11 = 0;
  }
  (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,uVar11);
LAB_00657040: ;
  if ((bVar2) && (iVar10 = FUN_00401030(), iVar10 != 0)) {
    uVar11 = FUN_00401030();
    cVar9 = FUN_006448e0((uint3)uVar11);
    if (cVar9 == '\0') {
      piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x54acb9f6,'\x01');
      piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x667d118,'\x01');
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
      }
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
      }
    }
  }
  if (bVar3) {
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x54acb9e0,'\x01');
    piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668adb0,'\x01');
    if (piVar14 != (int *)0x0) {
      (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
    }
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
    }
  }
  if (bVar4) {
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x54acb9f1,'\x01');
    piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x667d120,'\x01');
    if (piVar14 != (int *)0x0) {
      (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
    }
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
    }
  }
  if (bVar5) {
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x54acb9f2,'\x01');
    piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x7a43648,'\x01');
    if (piVar14 != (int *)0x0) {
      (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
    }
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
    }
  }
  if (((-1 < (int)local_8) && (local_8 < (uint)(param_3[1] - *param_3 >> 2))) && (uStack_14 != 6)) {
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),(&DAT_013ffc00)[uStack_14],'\x01');
    (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,0);
  }
  return;
}
#undef uStack_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006571e0 @ 0x006571e0 (SporeApp(V2).c:320641) [ci_lift, frame, unknown_ret]
undefined4 FUN_006571e0_ghidra(void *this, undefined4 param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  if (param_3 != 0) {
    FUN_00630b30(local_14,(undefined4 *)0x0,&param_3);
  }
  iVar1 = local_14[0];
  FUN_00656c70(this,param_1,param_2,local_14);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14

// FUN_00657240 @ 0x00657240 (SporeApp(V2).c:320663) [ci_lift, regvars, vcall_this]
void FUN_00657240_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,unaff_retaddr);
  (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_ESI);
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x39e41ea,0x3475331);
                    // WARNING: Could not recover jumptable at 0x0065729f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  return;
}

// FUN_006572b0 @ 0x006572b0 (SporeApp(V2).c:320686) [ci_lift, regvars, vcall_this]
void FUN_006572b0_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_retaddr);
                    // WARNING: Could not recover jumptable at 0x006572e5. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_006572f0 @ 0x006572f0 (SporeApp(V2).c:320706) [ci_lift, regvars, vcall_this]
void FUN_006572f0_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x673a567);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x4362049,unaff_retaddr);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_ESI);
                    // WARNING: Could not recover jumptable at 0x00657338. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_006573e0 @ 0x006573e0 (SporeApp(V2).c:320728)
undefined4 FUN_006573e0(void)
{
  return DAT_015f9f40;
}

// EA_AutoRefCount_d26880 @ 0x00657440 (SporeApp(V2).c:320736) [vcall_this]
undefined4 EA_AutoRefCount_d26880(int *param_1)
{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(*param_1 + 0x10) + 0xc))((void *)(*param_1 + 0x10), 0x13d55dc8);
    return uVar1;
  }
  return 0;
}

// FUN_00657460 @ 0x00657460 (SporeApp(V2).c:320750) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00657460_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  char cVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 unaff_ESI;
  char unaff_retaddr;
  
  *(undefined1 *)((int)this + 0xf4) = param_1;
  if (*(int *)((int)this + 0x48) != 0) {
    if (*(int *)((int)this + 0x90) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x90) + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x90) + 0x10), 0x13d55dc8);
      if (piVar2 != (int *)0x0) {
        FUN_006418e0((int)piVar2);
      }
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
    }
    piVar2 = (int *)FUN_0067dd30();
    iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5de7b4a);
    piVar2 = (int *)FUN_00607a60();
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    if (((((unaff_retaddr == '\0') || (iVar3 != 0)) || (cVar1 != '\0')) ||
        (((char)((uint)unaff_ESI >> 0x10) != '\0' || ((char)((uint)unaff_ESI >> 0x18) == '\0')))) ||
       (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    (**(code **)(**(int **)((int)this + 0x48) + 0x7c))((void *)(*(int *)((int)this + 0x48)), 2,cVar1);
    (**(code **)(**(int **)((int)this + 0x48) + 0x7c))((void *)(*(int *)((int)this + 0x48)), 0x10,cVar1 == '\0');
  }
  if (*(char *)((int)this + 0xf6) != '\0') {
    if (*(char *)((int)this + 0xf4) != '\0') {
      return;
    }
    (**(code **)(*(int *)this + 0x4c))((void *)(this), 1);
  }
  if (*(char *)((int)this + 0xf4) != '\0') {
    return;
  }
  if (*(char *)((int)this + 0xf5) == '\0') {
    if ((*(int **)((int)this + 0x54) == (int *)0x0) ||
       (iVar3 = (**(code **)(**(int **)((int)this + 0x54) + 0x10))((void *)(*(int *)((int)this + 0x54))), iVar3 == 0))
    goto LAB_006575d8;
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x10))((void *)(*(int *)((int)this + 0x54)));
    (**(code **)(*piVar2 + 0xe0))((void *)(piVar2), *(undefined4 *)((int)this + 0x54));
    piVar2 = *(int **)((int)this + 0x54);
    if (piVar2 == (int *)0x0) goto LAB_006575d8;
    *(undefined4 *)((int)this + 0x54) = 0;
    pcVar4 = *(code **)(*piVar2 + 4);
  }
  else {
    pcVar4 = *(code **)(*(int *)this + 0x34);
  }
  (*pcVar4)();
LAB_006575d8: ;
  if (*(int **)((int)this + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0x18))((void *)(*(int *)((int)this + 0x8c)));
    piVar2 = *(int **)((int)this + 0x8c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x8c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)((int)this + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x88) + 0x18))((void *)(*(int *)((int)this + 0x88)));
    piVar2 = *(int **)((int)this + 0x88);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x88) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006577a0 @ 0x006577a0 (SporeApp(V2).c:320890) [vcall_this]
undefined4 FUN_006577a0(int param_1)
{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  void *this;
  
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x28) + 0x34))((void *)(*(int *)(param_1 + 0x28)));
    if (*pfVar1 != *(float *)(param_1 + 0xc)) {
      return 1;
    }
    if (pfVar1[1] != *(float *)(param_1 + 0x10)) {
      return 1;
    }
  }
  iVar2 = FUN_00401030();
  if (iVar2 == 0) {
    this = (void *)0x0;
  }
  else {
    iVar2 = FUN_00401030();
    this = *(void **)(iVar2 + 0x14);
  }
  if (((this != (void *)0x0) && (*(int *)(param_1 + 0x28) != 0)) &&
     (uVar3 = FUN_007f62c0(this,*(int *)(param_1 + 0x28),4), (char)uVar3 != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_00657810 @ 0x00657810 (SporeApp(V2).c:320924) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00657810_ghidra(int *param_1)
{
  if ((*(char *)((int)param_1 + 0x17) != '\0') && (*(char *)((int)param_1 + 0xf7) == '\0')) {
    *(undefined1 *)((int)param_1 + 0xf7) = 1;
    if (*(char *)((int)param_1 + 0xf6) != '\0') {
      (**(code **)(*param_1 + 0x4c))((void *)(param_1), 1);
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 0x7c))(0x10,1);
      (**(code **)(*(int *)param_1[10] + 0x7c))(0x1000,1);
    }
    FUN_00804f50('\x01');
  }
  return;
}

// FUN_00657870 @ 0x00657870 (SporeApp(V2).c:320943) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00657870_ghidra(int *param_1)
{
  if ((*(char *)((int)param_1 + 0x17) != '\0') && (*(char *)((int)param_1 + 0xf7) != '\0')) {
    *(undefined1 *)((int)param_1 + 0xf7) = 0;
    if (*(char *)((int)param_1 + 0xf6) != '\0') {
      (**(code **)(*param_1 + 0x48))((void *)(param_1));
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 0x7c))(0x10,0);
      (**(code **)(*(int *)param_1[10] + 0x7c))(0x1000,0);
    }
    FUN_00804f50('\x01');
  }
  return;
}

// FUN_006578d0 @ 0x006578d0 (SporeApp(V2).c:320962) [vcall_this]
float10 FUN_006578d0(int param_1)
{
  int iVar1;
  
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x34))((void *)(*(int *)(param_1 + 0x28)));
    return (float10)*(float *)(iVar1 + 0xc) - (float10)*(float *)(iVar1 + 4);
  }
  return (float10)0;
}

// FUN_006578f0 @ 0x006578f0 (SporeApp(V2).c:320976) [vcall_this]
float10 FUN_006578f0(int param_1)
{
  float *pfVar1;
  
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x28) + 0x34))((void *)(*(int *)(param_1 + 0x28)));
    return (float10)pfVar1[2] - (float10)*pfVar1;
  }
  return (float10)0;
}

// FUN_00657930 @ 0x00657930 (SporeApp(V2).c:320990) [code_label, frame, vcall_this]
void FUN_00657930(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00657986();
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  *(char *)((int)this + 0x15) = (char)param_1;
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,param_1);
  }
  if ((*(int *)((int)this + 0x30) != 0) && (*(int *)((int)this + 0x4c) != 0)) {
    if (*(int **)((int)this + 0x38) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0x28))((void *)(*(int *)((int)this + 0x38)));
      if ((uVar1 & 1) != 0) goto LAB_00657986;
    }
    if (*(int **)((int)this + 0x50) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)((int)this + 0x50) + 0x28))((void *)(*(int *)((int)this + 0x50)));
      if ((uVar1 & 1) != 0) {
LAB_00657986: ;
        uStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        fStack_4 = 0.0;
        (**(code **)(**(int **)((int)this + 0x30) + 0x60))((void *)(*(int *)((int)this + 0x30)), &uStack_10);
        return;
      }
    }
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x30) + 0x34))((void *)(*(int *)((int)this + 0x30)));
    uStack_10 = *puVar2;
    uStack_c = puVar2[1];
    uStack_8 = puVar2[2];
    fStack_4 = (float)puVar2[3];
    iVar3 = (**(code **)(**(int **)((int)this + 0x4c) + 0x34))((void *)(*(int *)((int)this + 0x4c)));
    fStack_4 = -(*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4));
    (**(code **)(**(int **)((int)this + 0x30) + 0x60))((void *)(*(int *)((int)this + 0x30)), &uStack_10);
  }
  return;
}
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef fStack_4

// FUN_00657ad0 @ 0x00657ad0 (SporeApp(V2).c:321075) [vcall_this]
void FUN_00657ad0(void *this, undefined4 param_1)
{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((*(int **)((int)this + 0x4c) != (int *)0x0) && (*(int *)((int)this + 0x50) != 0)) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))((void *)(*(int *)((int)this + 0x4c)), 1,param_1);
    (**(code **)(**(int **)((int)this + 0x50) + 0x7c))((void *)(*(int *)((int)this + 0x50)), 1,param_1);
    FUN_00657930(this,(uint)*(byte *)((int)this + 0x15));
    if ((*(int *)((int)this + 0x28) != 0) &&
       ((*(int **)((int)this + 0x24) != (int *)0x0 && (*(char *)((int)this + 0xfc) != '\0')))) {
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x24) + 0x38))((void *)(*(int *)((int)this + 0x24)));
      fVar5 = *pfVar2;
      fVar1 = pfVar2[2];
      fVar6 = pfVar2[1];
      fVar4 = pfVar2[3];
      if ((char)param_1 == '\0') {
        iVar3 = (**(code **)(**(int **)((int)this + 0x4c) + 0x34))((void *)(*(int *)((int)this + 0x4c)));
        fVar4 = (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)) + fVar4;
      }
      (**(code **)(**(int **)((int)this + 0x28) + 0x74))((void *)(*(int *)((int)this + 0x28)), fVar1 - fVar5,fVar4 - fVar6);
    }
  }
  return;
}

// FUN_00657bc0 @ 0x00657bc0 (SporeApp(V2).c:321108) [ci_lift, frame, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
uint FUN_00657bc0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  code *pcVar2;
  uint in_EAX;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
#define lStack_8 GHIDRA_FVAR(longlong, 0x8)
  
  if (*(char *)((int)this + 0xf5) != '\0') {
    in_EAX = *(uint *)(param_2 + 8);
    if (in_EAX < 0x1c) {
      if (in_EAX == 0x1b) {
        if (*(int *)(param_2 + 0xc) == 1) {
          if (*(char *)((int)this + 0xf6) == '\0') {
            uVar5 = FUN_008d2fb0(1000);
            uVar6 = FUN_008d2fb0(0x3ea);
            in_EAX = FUN_008d2fb0(0x3e9);
            if ((((char)uVar5 == '\0') && ((char)uVar6 == '\0')) && ((char)in_EAX == '\0')) {
              pcVar2 = *(code **)(*(int *)this + 0x48);
              *(undefined1 *)((int)this + 0xf6) = 1;
              in_EAX = (*pcVar2)((void *)(this));
            }
          }
          if (*(int **)(param_2 + 0x18) != *(int **)((int)this + 0x28)) {
            uVar5 = (**(code **)(**(int **)(param_2 + 0x18) + 0x104))((void *)(*(int *)(param_2 + 0x18)), this);
            return uVar5 & 0xffffff00;
          }
        }
      }
      else if (in_EAX == 6) {
        in_EAX = 0;
        if (*(int *)(param_2 + 0x18) == 1000) {
          uVar5 = (**(code **)(*(int *)this + 0x50))((void *)(this), param_2);
          return uVar5 & 0xffffff00;
        }
      }
      else if (in_EAX == 7) {
        in_EAX = 0;
        if (*(int *)(param_2 + 0x18) == 1000) {
          uVar5 = (**(code **)(*(int *)this + 0x54))((void *)(this), param_2);
          return uVar5 & 0xffffff00;
        }
      }
      else {
        in_EAX = in_EAX - 9;
        if (in_EAX == 0) {
          piVar7 = *(int **)((int)this + 0x28);
          piVar3 = (int *)WindowManager();
          uVar8 = *(undefined4 *)((int)this + 0x28);
          iVar1 = *piVar3;
          uVar4 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7), param_2);
          uVar5 = (**(code **)(iVar1 + 0x18))(uVar8,uVar4);
          return uVar5 & 0xffffff00;
        }
      }
    }
    else if (in_EAX == 0x1c) {
      if (*(int *)(param_2 + 0xc) == 1) {
        if (*(char *)((int)this + 0xf6) != '\0') {
          piVar7 = (int *)WindowManager();
          piVar7 = (int *)(**(code **)(*piVar7 + 0x48))((void *)(piVar7), 1);
          in_EAX = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0x28),piVar7);
          if ((char)in_EAX == '\0') {
            *(undefined1 *)((int)this + 0xf6) = 0;
            in_EAX = (**(code **)(*(int *)this + 0x4c))((void *)(this), 0);
          }
        }
        if (*(int **)(param_2 + 0x18) != *(int **)((int)this + 0x28)) {
          in_EAX = (**(code **)(**(int **)(param_2 + 0x18) + 0x108))((void *)(*(int *)(param_2 + 0x18)), this);
        }
      }
    }
    else if (in_EAX == 0x287259f6) {
      if ((*(int *)(param_2 + 0xc) == 0x53d6fe2a) && (*(int **)((int)this + 0x90) != (int *)0x0)) {
        lStack_8 = (**(code **)(**(int **)((int)this + 0x90) + 0x54))((void *)(*(int *)((int)this + 0x90)));
        uVar8 = 0;
        if (lStack_8 != 0) {
          piVar7 = (int *)SP_MessageServer();
          uVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x6299932,&lStack_8,0);
        }
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      if (*(int *)(param_2 + 0xc) == 0x643e520) {
        uVar8 = cSPUIAssetView_SelectAsset(this,1,'\x01',0,0,0);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef lStack_8

// FUN_00657dd0 @ 0x00657dd0 (SporeApp(V2).c:321207)
undefined1 FUN_00657dd0(int param_1)
{
  undefined1 uVar1;
  
  if ((((*(int *)(param_1 + 0x98) == 0) ||
       (uVar1 = 1, (*(byte *)(*(int *)(param_1 + 0x98) + 4) & 1) == 0)) ||
      (*(int *)(param_1 + 0x9c) == 0)) || ((*(byte *)(*(int *)(param_1 + 0x9c) + 4) & 1) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_00657e00 @ 0x00657e00 (SporeApp(V2).c:321222) [vcall_this]
void FUN_00657e00(int *param_1)
{
  if ((void *)param_1[8] != (void *)0x0) {
    FUN_00810090((void *)param_1[8],0,0);
  }
                    // WARNING: Could not recover jumptable at 0x00657e1b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x44))((void *)(param_1));
  return;
}

// FUN_00657e20 @ 0x00657e20 (SporeApp(V2).c:321236) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00657e20_ghidra(int *param_1)
{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x105a93d);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1);
      (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00657e60 @ 0x00657e60 (SporeApp(V2).c:321253) [ci_lift, vcall_this]
void FUN_00657e60_ghidra(int param_1)
{
  int iVar1;
  
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0x38))((void *)(*(int *)(param_1 + 0x90)));
    if (iVar1 != 0x7fffffff) {
      switch(iVar1) {
      case 0: ;
        FUN_00657e20(*(int **)(param_1 + 0x74));
        return;
      case 1: ;
        FUN_00657e20(*(int **)(param_1 + 0x74));
        return;
      case 2: ;
        FUN_00657e20(*(int **)(param_1 + 0x74));
        return;
      case 3: ;
        FUN_00657e20(*(int **)(param_1 + 0x74));
        return;
      case 4: ;
        FUN_00657e20(*(int **)(param_1 + 0x74));
        return;
      case 5: ;
        break;
      case -2: ;
        FUN_00657e20(*(int **)(param_1 + 0x74));
        return;
      default: ;
        goto switchD_00657e89_caseD_ffffffff;
      }
    }
    FUN_00657e20(*(int **)(param_1 + 0x74));
  }
switchD_00657e89_caseD_ffffffff: ;
  return;
}

// FUN_00657f20 @ 0x00657f20 (SporeApp(V2).c:321294) [vcall_this]
void FUN_00657f20(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_3;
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
  }
  return;
}

// FUN_00657f70 @ 0x00657f70 (SporeApp(V2).c:321318)
undefined4 * FUN_00657f70(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013ffcd8;
  param_1[1] = &PTR_LAB_013ffcc8;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 1;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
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
  param_1[0x27] = 0;
  FUN_0093a560(param_1 + 0x28,4,'\0');
  FUN_0093a560(param_1 + 0x2e,4,'\0');
  FUN_0093a560(param_1 + 0x34,4,'\0');
  FUN_0093a480(param_1 + 0x34,0,'\0');
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)((int)param_1 + 0xf1) = 0;
  *(undefined1 *)((int)param_1 + 0xf2) = 0;
  *(undefined1 *)((int)param_1 + 0xf3) = 0;
  *(undefined1 *)((int)param_1 + 0xf5) = 0;
  *(undefined1 *)((int)param_1 + 0xf6) = 0;
  *(undefined1 *)((int)param_1 + 0xf7) = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  param_1[0x3e] = 0;
  return param_1;
}

// FUN_006580b0 @ 0x006580b0 (SporeApp(V2).c:321382) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_006580b0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013ffcd8;
  param_1[1] = &PTR_LAB_013ffcc8;
  if (param_1[0x27] != 0) {
    piVar2 = (int *)(param_1[0x27] + 8);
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
  if (param_1[0x26] != 0) {
    piVar2 = (int *)(param_1[0x26] + 8);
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
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 8))();
  }
  if (param_1[0x24] != 0) {
    (**(code **)(*(int *)(param_1[0x24] + 0x10) + 4))((void *)(param_1[0x24] + 0x10));
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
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
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_006582f0 @ 0x006582f0 (SporeApp(V2).c:321527) [vcall_this]
void FUN_006582f0(void *this, int *param_1, int param_2, uint param_3_, uint param_4_)
{
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  LARGE_INTEGER LStack_8;
  
  iVar1 = *(int *)((int)this + 0x90);
  if (param_2 != iVar1) {
    if (param_2 != 0) {
      (*(code *)**(undefined4 **)(param_2 + 0x10))((void *)(param_2 + 0x10));
    }
    *(int *)((int)this + 0x90) = param_2;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x10) + 4))((void *)(iVar1 + 0x10));
    }
  }
  piVar3 = *(int **)((int)this + 0x24);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x24) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(undefined1 *)((int)this + 0xfc) = param_3;
  *(undefined1 *)((int)this + 0xfd) = param_4;
  if (*(int *)((int)this + 0x98) != 0) {
    piVar3 = (int *)(*(int *)((int)this + 0x98) + 8);
    *(undefined4 *)((int)this + 0x98) = 0;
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
  if (*(int *)((int)this + 0x9c) != 0) {
    piVar3 = (int *)(*(int *)((int)this + 0x9c) + 8);
    *(undefined4 *)((int)this + 0x9c) = 0;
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
  if (*(int *)((int)this + 0xb0) == 1) {
    uVar2 = rdtsc();
    LStack_8.s.LowPart = (DWORD)uVar2;
    *(int *)((int)this + 0xa4) = (int)((ulonglong)uVar2 >> 0x20);
  }
  else {
    QueryPerformanceCounter(&LStack_8);
    *(LONG *)((int)this + 0xa4) = LStack_8.s.HighPart;
  }
  *(undefined4 *)((int)this + 0xa0) = LStack_8.s.LowPart;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  piVar3 = *(int **)((int)this + 0x94);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x94) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return;
}

// FUN_00658440 @ 0x00658440 (SporeApp(V2).c:321622) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00658440_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xb0);
  undefined4 stack0xffffff34;
  undefined4 stack0xffffff38;
  undefined4 stack0xffffff48;
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  void *pvVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined **ppuVar15;
  undefined4 uVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
#define ppuStack_b0 GHIDRA_FVAR(undefined **, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define ppuStack_98 GHIDRA_FVAR(undefined **, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined *, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define appuStack_84 GHIDRA_FARR(undefined **, [2], 0x84)
#define ppuStack_7c GHIDRA_FVAR(undefined **, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
  
  if (param_1[10] == 0) {
    return;
  }
  if ((char)param_1[0x3d] == '\0') {
    return;
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  }
  FUN_00435ed0(0x3e623019,uVar4);
  piVar3 = (int *)(**(code **)(*(int *)param_1[10] + 0x10))();
  iVar20 = param_1[10];
  (**(code **)(*piVar3 + 0xe8))((void *)(piVar3));
  iVar5 = FUN_00401030();
  if (iVar5 == 0) {
    pvVar11 = (void *)0x0;
  }
  else {
    iVar5 = FUN_00401030();
    pvVar11 = *(void **)(iVar5 + 0x14);
  }
  if (pvVar11 != (void *)0x0) {
    pfVar6 = (float *)(**(code **)(*(int *)param_1[10] + 0x38))();
    fStack_a0 = pfVar6[2] - *pfVar6;
    fStack_9c = pfVar6[3] - pfVar6[1];
    fVar13 = (fStack_a0 * 1.1 - fStack_a0) * 0.5;
    fVar14 = (fStack_9c * 1.1 - fStack_9c) * 0.5;
    fStack_a8 = -fVar13;
    fStack_a4 = -fVar14;
    fStack_a0 = fStack_a0 + fVar13;
    fStack_9c = fStack_9c + fVar14;
    FUN_007f6210(pvVar11,param_1[0xb],1);
    FUN_007f6210(pvVar11,param_1[0xb],0);
    piVar3 = (int *)param_1[0xb];
    iVar18 = 1;
    iVar5 = 2;
    ppuVar15 = (undefined **)0x3dcccccd;
    fVar12 = FUN_00805080();
    puVar7 = FUN_007f7eb0(&ppuStack_b0,(float)fVar12,ppuVar15,iVar5);
    puVar7 = FUN_007f7050(appuStack_84,(int *)param_1[0xb],(int)fStack_a8,(int)fStack_a4,(int)puVar7
                         );
    FUN_007f8d10(pvVar11,(int)puVar7,piVar3,iVar18);
    appuStack_84[0] = &PTR_FUN_013f6400;
    ppuStack_7c = &PTR_FUN_013f63fc;
    if (piStack_78 != (int *)0x0) {
      (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
    }
    ppuStack_b0 = &PTR_FUN_013f63fc;
    if (piStack_ac != (int *)0x0) {
      (**(code **)(*piStack_ac + 4))((void *)(piStack_ac));
    }
    piVar3 = (int *)param_1[0xb];
    ppuStack_b0 = (undefined **)ghidra_f2p((fStack_a0 - fStack_a8));
    iVar18 = 0;
    piStack_ac = (int *)ghidra_f2p((fStack_9c - fStack_a4));
    iVar5 = 2;
    ppuVar15 = (undefined **)0x3dcccccd;
    piVar10 = piVar3;
    fVar12 = FUN_00805080();
    puVar7 = FUN_007f7eb0(&ppuStack_98,(float)fVar12,ppuVar15,iVar5);
    puVar7 = FUN_007f73e0(appuStack_84,piVar3,(int *)&ppuStack_b0,(int)puVar7);
    FUN_007f8d10(pvVar11,(int)puVar7,piVar10,iVar18);
    appuStack_84[0] = &PTR_FUN_013f6400;
    ppuStack_7c = &PTR_FUN_013f63fc;
    if (piStack_78 != (int *)0x0) {
      (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
    }
    ppuStack_98 = &PTR_FUN_013f63fc;
    if (piStack_94 != (int *)0x0) {
      (**(code **)(*piStack_94 + 4))((void *)(piStack_94));
    }
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/TextZoomName",0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_008345c0(puVar7);
    }
    FUN_00572620(param_1 + 0x25,piVar3);
    piVar3 = (int *)param_1[0x11];
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    if (((int *)param_1[0x1a] != (int *)0x0) &&
       (uVar8 = (**(code **)(*(int *)param_1[0x1a] + 0x28))(), (uVar8 & 1) != 0)) {
      FUN_00ac9480(&stack0xffffff48,param_1 + 0x1b);
    }
    piVar10 = (int *)param_1[10];
    if (piVar3 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
    pvVar11 = (void *)param_1[0x25];
    iVar5 = 0;
    piVar17 = (int *)0x0;
    uVar16 = 0;
    piVar19 = (int *)0x0;
    uVar4 = 0;
    piVar10 = (int *)(**(code **)(*piVar10 + 0x10))((void *)(piVar10));
    uVar4 = FUN_00834fa0(pvVar11,piVar9,piVar10,uVar4,uVar16,iVar5,piVar17,piVar19);
    if ((char)uVar4 != '\0') {
      FUN_00834a00((void *)param_1[0x25],0);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (((int *)param_1[0xe] != (int *)0x0) && (*(char *)((int)param_1 + 0xf2) != '\0')) {
    (**(code **)(*(int *)param_1[0xe] + 0x7c))(1);
    FUN_00657930(param_1,(uint)*(byte *)((int)param_1 + 0x15));
  }
  if (((int *)param_1[0x24] != (int *)0x0) &&
     (cVar2 = (**(code **)(*(int *)param_1[0x24] + 100))(), cVar2 != '\0')) {
    (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  }
  if (param_1[0x24] == 0) {
    return;
  }
  iVar5 = EA_Audio_GetSystemAT();
  if (iVar5 == 0) {
    return;
  }
  puVar7 = (undefined4 *)(**(code **)(*(int *)param_1[0x24] + 0x40))();
  uStack_90 = *puVar7;
  puStack_8c = (undefined *)puVar7[1];
  uStack_88 = puVar7[2];
  if (puStack_8c == &DAT_00b1b104) {
    piVar3 = (int *)FUN_008de1a0();
    piVar10 = (int *)0x0;
    iVar5 = *piVar3;
    uVar16 = 0;
    uVar4 = 0;
    piVar3 = FUN_0041d870((int *)&stack0xffffff48);
    (**(code **)(iVar5 + 0xc))(&uStack_90,piVar3,uVar4,uVar16);
    if (piVar10 != (int *)0x0) {
      iVar5 = 0;
      FUN_004af210(piVar10,0xb6878619,(undefined4 *)&stack0xffffff34);
      if (iVar5 != 0) {
        uVar4 = FUN_0040cf10(piVar10,0x66ef9aba,(undefined4 *)&stack0xffffff34);
        if ((((char)uVar4 == '\0') ||
            (uVar4 = FUN_0040cf10(piVar10,0xe4dd1818,&ppuStack_b0), (char)uVar4 == '\0')) ||
           (uVar4 = FUN_0040cf10(piVar10,0xcd928a9,(undefined4 *)&stack0xffffff38),
           (char)uVar4 == '\0')) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        FUN_005ca880();
        iVar18 = FUN_00435e90();
        param_1[0x40] = iVar18;
        piVar3 = (int *)FUN_0067cb00();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x10))((void *)(piVar3), 0);
        FUN_00657240();
        FUN_00435f40(param_1[0x40],0x12d2a4d4,0,0);
        FUN_00435f40(param_1[0x40],0xba134192,0,0);
        FUN_006572f0();
        if (bVar1) {
          FUN_00435f40(param_1[0x40],0x66ef9aba,iVar5,0);
          FUN_00435f40(param_1[0x40],0xe4dd1818,ppuStack_b0,0);
          FUN_00435f40(param_1[0x40],0xcd928a9,iVar20,0);
        }
        FUN_006572b0();
      }
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
      return;
    }
    return;
  }
  return;
}
#undef ppuStack_b0
#undef piStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef ppuStack_98
#undef piStack_94
#undef uStack_90
#undef puStack_8c
#undef uStack_88
#undef appuStack_84
#undef ppuStack_7c
#undef piStack_78

// FUN_006589d0 @ 0x006589d0 (SporeApp(V2).c:321843) [ci_lift, frame, vcall_this]
void FUN_006589d0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x98);
  char param_1 = (char)param_1_;
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  void *this_00;
  float10 fVar4;
  undefined **ppuVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
#define ppuStack_94 GHIDRA_FVAR(undefined **, 0x94)
#define ppuStack_90 GHIDRA_FVAR(undefined **, 0x90)
#define ppuStack_8c GHIDRA_FVAR(undefined **, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define ppuStack_84 GHIDRA_FVAR(undefined **, 0x84)
#define appuStack_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  if (((*(int *)((int)this + 0x28) != 0) && (*(int *)((int)this + 0x2c) != 0)) &&
     ((*(char *)((int)this + 0xf4) != '\0' || (param_1 != '\0')))) {
    iVar1 = FUN_00401030();
    if (iVar1 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      iVar1 = FUN_00401030();
      this_00 = *(void **)(iVar1 + 0x14);
    }
    if (this_00 != (void *)0x0) {
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x28) + 0x38))((void *)(*(int *)((int)this + 0x28)));
      ppuStack_84 = (undefined **)ghidra_f2p((pfVar2[2] - *pfVar2));
      ppuStack_8c = (undefined **)ghidra_f2p((pfVar2[3] - pfVar2[1]));
      FUN_007f6210(this_00,*(int *)((int)this + 0x2c),1);
      FUN_007f6210(this_00,*(int *)((int)this + 0x2c),0);
      piVar6 = *(int **)((int)this + 0x2c);
      iVar8 = 1;
      iVar1 = 2;
      ppuVar5 = (undefined **)0x3dcccccd;
      fVar4 = FUN_00805080();
      puVar3 = FUN_007f7eb0(&ppuStack_94,(float)fVar4,ppuVar5,iVar1);
      puVar3 = FUN_007f7050(appuStack_80,*(int **)((int)this + 0x2c),0,0,(int)puVar3);
      FUN_007f8d10(this_00,(int)puVar3,piVar6,iVar8);
      appuStack_80[0] = &PTR_FUN_013f6400;
      ppuStack_78 = &PTR_FUN_013f63fc;
      if (piStack_74 != (int *)0x0) {
        (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
      }
      ppuStack_94 = &PTR_FUN_013f63fc;
      if (ppuStack_90 != (undefined **)0x0) {
        (**(code **)(*ppuStack_90 + 4))((void *)(ppuStack_90));
      }
      piVar6 = *(int **)((int)this + 0x2c);
      iVar8 = 0;
      iVar1 = 2;
      ppuStack_94 = ppuStack_84;
      ppuVar5 = (undefined **)0x3dcccccd;
      ppuStack_90 = ppuStack_8c;
      piVar7 = piVar6;
      fVar4 = FUN_00805080();
      puVar3 = FUN_007f7eb0(&ppuStack_8c,(float)fVar4,ppuVar5,iVar1);
      puVar3 = FUN_007f73e0(appuStack_80,piVar6,(int *)&ppuStack_94,(int)puVar3);
      FUN_007f8d10(this_00,(int)puVar3,piVar7,iVar8);
      appuStack_80[0] = &PTR_FUN_013f6400;
      ppuStack_78 = &PTR_FUN_013f63fc;
      if (piStack_74 != (int *)0x0) {
        (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
      }
      ppuStack_8c = &PTR_FUN_013f63fc;
      if (piStack_88 != (int *)0x0) {
        (**(code **)(*piStack_88 + 4))((void *)(piStack_88));
      }
      if (*(void **)((int)this + 0x94) != (void *)0x0) {
        FUN_00834c60(*(void **)((int)this + 0x94),'\0');
        FUN_00834e30(*(void **)((int)this + 0x94));
        piVar6 = *(int **)((int)this + 0x94);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x94) = 0;
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
    }
    if (*(int **)((int)this + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x38) + 0x7c))((void *)(*(int *)((int)this + 0x38)), 1,0);
      FUN_00657930(this,(uint)*(byte *)((int)this + 0x15));
    }
    if (*(int **)((int)this + 0x78) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 1,0);
    }
    if (*(int **)((int)this + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 1,0);
    }
    if (*(int **)((int)this + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,0);
    }
    if (*(int **)((int)this + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,0);
    }
    *(undefined4 *)((int)this + 0xd0) = 0;
    *(undefined4 *)((int)this + 0xd4) = 0;
    *(undefined4 *)((int)this + 0xd8) = 0;
    *(undefined4 *)((int)this + 0xdc) = 0;
  }
  if (*(int *)((int)this + 0x100) != 0) {
    FUN_00572020();
    *(undefined4 *)((int)this + 0x100) = 0;
    FUN_005ca880();
  }
  return;
}
#undef ppuStack_94
#undef ppuStack_90
#undef ppuStack_8c
#undef piStack_88
#undef ppuStack_84
#undef appuStack_80
#undef ppuStack_78
#undef piStack_74

// FUN_00658c70 @ 0x00658c70 (SporeApp(V2).c:321958) [vcall_this]
void FUN_00658c70(void *this, int param_1)
{
  void *this_00;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined1 local_8;
  undefined1 local_4;
  
  if (*(char *)((int)this + 0xf4) == '\0') {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0x1c,&DAT_013f6b3c,0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2[1] = (int)&PTR_FUN_013ef094;
      piVar2[2] = 0;
      *piVar2 = (int)&PTR_FUN_013ff800;
      piVar2[1] = (int)&PTR_LAB_013ff7fc;
      piVar2[3] = 0;
      *(undefined1 *)(piVar2 + 4) = 0;
      piVar2[5] = 0;
      *(undefined1 *)(piVar2 + 6) = 0;
      *(undefined1 *)((int)piVar2 + 0x19) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x94174b89,piVar2,0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  else {
    this_00 = (void *)((int)this + 0xd0);
    if (*(int *)((int)this + 0xd0) == 0 && *(int *)((int)this + 0xd4) == 0) {
      local_4 = 0;
      local_8 = 0;
      if ((*(uint *)(param_1 + 0x14) & 2) == 0) {
        if ((*(uint *)(param_1 + 0x14) & 1) == 0) {
          FUN_0093a480(this_00,500,'\x01');
        }
        else {
          local_4 = 1;
          local_8 = 1;
        }
      }
      else {
        local_4 = 1;
        local_8 = 0;
      }
      cSPUIAssetView_SelectAsset(this,0,'\x01',0,local_4,local_8);
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 != (int *)0x0) {
        uVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
        FUN_00435ed0(0x49cfcdd2,uVar1);
        return;
      }
      FUN_00435ed0(0x49cfcdd2,0);
      return;
    }
    uVar1 = FUN_005ff1c0((int)this_00);
    if ((char)uVar1 != '\0') {
      FUN_0093a480(this_00,500,'\x01');
      return;
    }
    if ((*(byte *)(param_1 + 0x14) & 3) == 0) {
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), &DAT_0141a7b3,0,0);
      return;
    }
  }
  return;
}

// FUN_00658e00 @ 0x00658e00 (SporeApp(V2).c:322035) [vcall_this]
void FUN_00658e00(void *this, int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  float *pfVar1;
  
  *(int *)((int)this + 0xc) = param_1;
  *(int *)((int)this + 0x10) = param_2;
  if ((*(int **)((int)this + 0x28) != (int *)0x0) && (param_3 == '\0')) {
    (**(code **)(**(int **)((int)this + 0x28) + 100))((void *)(*(int *)((int)this + 0x28)), param_1,param_2);
  }
  if (*(int **)((int)this + 0x28) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x28) + 0x34))((void *)(*(int *)((int)this + 0x28)));
    if ((*pfVar1 != *(float *)((int)this + 0xc)) || (pfVar1[1] != *(float *)((int)this + 0x10))) {
      FUN_00657810(this);
    }
  }
  return;
}

// FUN_00658e80 @ 0x00658e80 (SporeApp(V2).c:322056) [ci_lift, code_label, frame, reloc_const_lab, vcall_this, vcall_unknown_this]
void FUN_00658e80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x138);
  extern uint LAB_00657370();
  int iVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  void *this;
  float10 fVar5;
  undefined **ppuVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
#define ppuStack_134 GHIDRA_FVAR(undefined **, 0x134)
#define ppuStack_130 GHIDRA_FVAR(undefined **, 0x130)
#define piStack_12c GHIDRA_FVAR(int *, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define uStack_124 GHIDRA_FVAR(uint, 0x124)
#define pvStack_120 GHIDRA_FVAR(void *, 0x120)
#define ppuStack_11c GHIDRA_FVAR(undefined **, 0x11c)
#define piStack_118 GHIDRA_FVAR(int *, 0x118)
#define auStack_114 GHIDRA_FARR(undefined4, [4], 0x114)
#define uStack_104 GHIDRA_FVAR(ushort, 0x104)
#define uStack_102 GHIDRA_FVAR(undefined2, 0x102)
#define appuStack_100 GHIDRA_FARR(undefined **, [2], 0x100)
#define ppuStack_f8 GHIDRA_FVAR(undefined **, 0xf8)
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define appuStack_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  iVar1 = FUN_00401030();
  if (iVar1 == 0) {
    this = (void *)0x0;
  }
  else {
    iVar1 = FUN_00401030();
    this = *(void **)(iVar1 + 0x14);
  }
  if ((this != (void *)0x0) && (param_1[10] != 0)) {
    FUN_007f6210(this,param_1[10],-1);
    uVar2 = (**(code **)(*(int *)param_1[10] + 0x30))();
    (**(code **)(*(int *)param_1[10] + 0x5c))(uVar2 & 0xffffff);
    iVar1 = FUN_00401030();
    if (iVar1 != 0) {
      iVar1 = FUN_00401030();
      if (*(int *)(iVar1 + 0x18) != 0) {
        iVar1 = FUN_00401030();
        FUN_004e1c70(*(int **)(iVar1 + 0x18),0x24ccfb15,0.4);
      }
    }
    pfVar3 = (float *)(**(code **)(*(int *)param_1[10] + 0x38))();
    fStack_128 = (pfVar3[2] - *pfVar3) * 0.5;
    iVar1 = (**(code **)(*(int *)param_1[10] + 0x38))();
    fStack_128 = (*(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4)) * 0.5;
    FUN_008082f0((int *)param_1[10],0,0);
    FUN_00808190((int *)param_1[10],0x37800000,0x37800000);
    piVar8 = (int *)param_1[10];
    iVar9 = 4;
    iVar1 = 2;
    ppuVar6 = ppuStack_134;
    piVar7 = piVar8;
    fVar5 = FUN_00805080();
    puVar4 = FUN_007f7eb0(&ppuStack_11c,(float)fVar5,ppuVar6,iVar1);
    puVar4 = FUN_007f75d0(appuStack_100,piVar8,uVar2,(int)puVar4);
    FUN_007f8d10(this,(int)puVar4,piVar7,iVar9);
    appuStack_100[0] = &PTR_FUN_013f6400;
    ppuStack_f8 = &PTR_FUN_013f63fc;
    if (piStack_f4 != (int *)0x0) {
      (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
    }
    ppuStack_11c = &PTR_FUN_013f63fc;
    if (piStack_118 != (int *)0x0) {
      (**(code **)(*piStack_118 + 4))((void *)(piStack_118));
    }
    FUN_007f9340(appuStack_80,&pvStack_120);
    piVar8 = (int *)param_1[10];
    ppuVar6 = (undefined **)ghidra_f2p((ghidra_p2f((void *)(ppuStack_134)) * 0.5));
    uVar10 = 5;
    fStack_128 = -fStack_128;
    iVar1 = 0;
    uStack_124 = uStack_124 ^ 0x80000000;
    ppuStack_11c = ppuVar6;
    fVar5 = FUN_00805080();
    puVar4 = FUN_007f7eb0(&ppuStack_130,(float)fVar5,ppuVar6,iVar1);
    puVar4 = FUN_007f7100(appuStack_100,(int *)param_1[10],uStack_124,(int)fStack_128,(int)puVar4);
    FUN_007f8fd0(pvStack_120,(int)puVar4,piVar8,uVar10);
    appuStack_100[0] = &PTR_FUN_013f6400;
    ppuStack_f8 = &PTR_FUN_013f63fc;
    if (piStack_f4 != (int *)0x0) {
      (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
    }
    ppuStack_130 = &PTR_FUN_013f63fc;
    if (piStack_12c != (int *)0x0) {
      (**(code **)(*piStack_12c + 4))((void *)(piStack_12c));
    }
    piVar8 = (int *)param_1[10];
    uVar10 = 5;
    uStack_104 = 0;
    uStack_102 = 0;
    puVar4 = FUN_007f7830(appuStack_100,((int)LAB_00657370),(int *)0x0,auStack_114);
    FUN_007f8fd0(pvStack_120,(int)puVar4,piVar8,uVar10);
    appuStack_100[0] = &PTR_FUN_013f6400;
    ppuStack_f8 = &PTR_FUN_013f63fc;
    if (piStack_f4 != (int *)0x0) {
      (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
    }
    if ((uStack_104 & 4) != 0) {
      FUN_0093db80(auStack_114,'\0');
    }
    piVar8 = (int *)param_1[10];
    uVar10 = 5;
    iVar1 = 2;
    ppuVar6 = ppuStack_11c;
    fVar5 = FUN_00805080();
    puVar4 = FUN_007f7eb0(&ppuStack_130,(float)fVar5,ppuVar6,iVar1);
    puVar4 = FUN_007f7100(appuStack_100,(int *)param_1[10],0,0,(int)puVar4);
    FUN_007f8fd0(pvStack_120,(int)puVar4,piVar8,uVar10);
    appuStack_100[0] = &PTR_FUN_013f6400;
    ppuStack_f8 = &PTR_FUN_013f63fc;
    if (piStack_f4 != (int *)0x0) {
      (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
    }
    ppuStack_130 = &PTR_FUN_013f63fc;
    if (piStack_12c != (int *)0x0) {
      (**(code **)(*piStack_12c + 4))((void *)(piStack_12c));
    }
    FUN_007f8d10(this,(int)appuStack_80,(int *)param_1[10],5);
    piVar8 = (int *)param_1[10];
    iVar9 = 2;
    iVar1 = 2;
    piVar7 = piVar8;
    fVar5 = FUN_00805080();
    puVar4 = FUN_007f7eb0(&ppuStack_130,(float)fVar5,ppuStack_134,iVar1);
    puVar4 = FUN_007f7340(appuStack_100,piVar8,0x3f800000,(int)puVar4);
    FUN_007f8d10(this,(int)puVar4,piVar7,iVar9);
    appuStack_100[0] = &PTR_FUN_013f6400;
    ppuStack_f8 = &PTR_FUN_013f63fc;
    if (piStack_f4 != (int *)0x0) {
      (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
    }
    ppuStack_130 = &PTR_FUN_013f63fc;
    if (piStack_12c != (int *)0x0) {
      (**(code **)(*piStack_12c + 4))((void *)(piStack_12c));
    }
    appuStack_80[0] = &PTR_FUN_013f6400;
    ppuStack_78 = &PTR_FUN_013f63fc;
    if (piStack_74 != (int *)0x0) {
      (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
    }
  }
  FUN_00657810(param_1);
  return;
}
#undef ppuStack_134
#undef ppuStack_130
#undef piStack_12c
#undef fStack_128
#undef uStack_124
#undef pvStack_120
#undef ppuStack_11c
#undef piStack_118
#undef auStack_114
#undef uStack_104
#undef uStack_102
#undef appuStack_100
#undef ppuStack_f8
#undef piStack_f4
#undef appuStack_80
#undef ppuStack_78
#undef piStack_74

// FUN_00659270 @ 0x00659270 (SporeApp(V2).c:322214) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00659270_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 in_EAX;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint3 uVar5;
#define puStack_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar1 = *(int **)(param_1 + 0x90);
  if (piVar1 != (int *)0x0) {
    puStack_20 = (undefined1 *)0x65928c;
    piVar2 = (int *)FUN_0067dd60();
    iVar4 = *piVar2;
    puStack_20 = local_c;
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    iVar4 = (**(code **)(iVar4 + 0x1c))(*puVar3,puVar3[1],puVar3[2],0);
    FUN_00576650((void *)(param_1 + 0x98),iVar4);
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = (int *)FUN_0067dd60();
    iVar4 = *piVar2;
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1), &puStack_20);
    iVar4 = (**(code **)(iVar4 + 0x1c))(*puVar3,puVar3[1],puVar3[2],0);
    in_EAX = FUN_00576650((void *)(param_1 + 0x9c),iVar4);
  }
  uVar5 = (uint3)((uint)in_EAX >> 8);
  if ((*(int *)(param_1 + 0x98) != 0) && (*(int *)(param_1 + 0x9c) != 0)) {
    return CONCAT31(uVar5,1);
  }
  return (uint)uVar5 << 8;
}
#undef puStack_20
#undef local_c

// FUN_00659340 @ 0x00659340 (SporeApp(V2).c:322251)
void FUN_00659340(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x98) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x98) + 8);
    *(undefined4 *)(param_1 + 0x98) = 0;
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
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    piVar2 = (int *)(iVar1 + 8);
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

// FUN_006593c0 @ 0x006593c0 (SporeApp(V2).c:322304) [vcall_this]
#undef DAT_015f9f40
#undef DAT_015fa018
#define DAT_015f9f40 (*(int *)GIMG(0x15f9f40))
#define DAT_015fa018 (*(undefined4 *)GIMG(0x15fa018))
void FUN_006593c0(int param_1)
{
  void *this;
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xf5) != '\0') {
    *(undefined1 *)(param_1 + 0xf5) = 0;
    FUN_00659340(param_1);
    if (*(int **)(param_1 + 0x88) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x88) + 0x18))((void *)(*(int *)(param_1 + 0x88)));
      piVar2 = *(int **)(param_1 + 0x88);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x88) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0x108))((void *)(*(int *)(param_1 + 0x28)), param_1);
    }
    if ((*(int **)(param_1 + 0x54) != (int *)0x0) &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0x54) + 0x10))((void *)(*(int *)(param_1 + 0x54))), iVar1 != 0)) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x54) + 0x10))((void *)(*(int *)(param_1 + 0x54)));
      (**(code **)(*piVar2 + 0xe0))((void *)(piVar2), *(undefined4 *)(param_1 + 0x54));
    }
    piVar2 = *(int **)(param_1 + 0x28);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x40);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x44);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x4c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x50);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x54);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x58);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x5c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 100);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 100) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x68);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x6c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x70);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x74);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x78);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x7c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x80);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x84);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    if (*(int **)(param_1 + 0x88) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x88) + 0x18))((void *)(*(int *)(param_1 + 0x88)));
      piVar2 = *(int **)(param_1 + 0x88);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x88) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x18))((void *)(*(int *)(param_1 + 0x8c)));
      piVar2 = *(int **)(param_1 + 0x8c);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x8c) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    this = *(void **)(param_1 + 0x20);
    if (this != (void *)0x0) {
      if (*(char *)(param_1 + 0x1c) == '\0') {
        FUN_00811ad0(this,'\x01');
        piVar2 = *(int **)(param_1 + 0x20);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(param_1 + 0x20) = 0;
                    // WARNING: Could not recover jumptable at 0x006596ab. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
          return;
        }
      }
      else {
        iVar1 = 0;
        if (0 < DAT_015f9f40) {
          do {
            if (*(void **)(DAT_015fa018 + iVar1 * 4) == this) {
              if (iVar1 < DAT_015f9f40) {
                FUN_0103a330((int *)(DAT_015fa018 + iVar1 * 4),
                             (int *)(DAT_015fa018 + -4 + DAT_015f9f40 * 4));
              }
              break;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < DAT_015f9f40);
        }
        DAT_015f9f40 = DAT_015f9f40 + -1;
        FUN_008121b0(*(void **)(param_1 + 0x20),(int *)0x0,'\0',0x5b598fa);
        FUN_00810090(*(void **)(param_1 + 0x20),0,0);
        piVar2 = *(int **)(param_1 + 0x20);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(param_1 + 0x20) = 0;
                    // WARNING: Could not recover jumptable at 0x00659691. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
          return;
        }
      }
    }
  }
  return;
}
#undef DAT_015f9f40
#undef DAT_015fa018
#define DAT_015f9f40 (*(undefined4 *)GIMG(0x15f9f40))
#define DAT_015fa018 (*(int *)GIMG(0x15fa018))

// FUN_006596b0 @ 0x006596b0 (SporeApp(V2).c:322502) [frame, regvars, vcall_this]
void FUN_006596b0(int param_1)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 extraout_var_00;
  float *pfVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar9;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  int *piVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  float fVar19;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  undefined2 extraout_var;
  
  if ((*(int *)(param_1 + 0x98) == 0) || (*(int *)(param_1 + 0x9c) == 0)) {
    FUN_00659270(param_1);
  }
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 0x58))((void *)(*(int *)(param_1 + 0x90)));
      if (cVar2 == '\0') {
        if (*(int *)(param_1 + 0x98) == 0) {
          piVar10 = *(int **)(param_1 + 0x3c);
          uVar18 = 0xffffffff;
          pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x90) + 0x18))((void *)(*(int *)(param_1 + 0x90)), &local_18);
          FUN_00807bb0(piVar10,pfVar6,uVar18);
        }
        else {
          pvVar7 = (void *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
          if (pvVar7 == (void *)0x0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            puVar8 = (undefined4 *)FUN_008333b0(pvVar7,*(int *)(param_1 + 0x98));
          }
          pvVar7 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
          if (pvVar7 == (void *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            uVar17 = 0;
            uVar16 = 0x3f800000;
            uVar14 = 0x3f800000;
            uVar13 = 0;
            uVar15 = 0;
            uVar3 = FUN_008332d0((int)puVar8);
            uVar5 = CONCAT22(extraout_var,uVar3);
            uVar3 = FUN_008332a0((int)puVar8);
            piVar10 = FUN_009579f0(pvVar7,puVar8,CONCAT22(extraout_var_00,uVar3),uVar5,uVar15,uVar13
                                   ,uVar14,uVar16,uVar17);
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)((void *)(piVar10));
            }
          }
          FUN_008068d0(*(int **)(param_1 + 0x3c),(int)piVar10,0xffffffff);
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
        }
      }
      else {
        FUN_008068d0(*(int **)(param_1 + 0x3c),0,0xffffffff);
      }
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      local_18 = 0.0;
      local_14 = 0.0;
      local_10 = 0;
      cVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 0x58))((void *)(*(int *)(param_1 + 0x90)));
      if (cVar2 == '\0') {
        iVar9 = *(int *)(param_1 + 0x9c);
        pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x90) + 0x1c))((void *)(*(int *)(param_1 + 0x90)), auStack_c);
      }
      else {
        iVar9 = *(int *)(param_1 + 0x98);
        pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x90) + 0x18))((void *)(*(int *)(param_1 + 0x90)), auStack_c);
      }
      fStack_1c = *pfVar6;
      local_18 = pfVar6[1];
      local_14 = pfVar6[2];
      if (iVar9 == 0) {
        FUN_00807bb0(*(int **)(param_1 + 0x40),&fStack_1c,0xffffffff);
      }
      else {
        pvVar7 = (void *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
        if (pvVar7 == (void *)0x0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = (undefined4 *)FUN_008333b0(pvVar7,iVar9);
        }
        fStack_2c = 0.0;
        fStack_30 = 0.0;
        fStack_34 = 1.0;
        fVar19 = 1.0;
        if (cVar2 != '\0') {
          uVar3 = FUN_008332a0((int)puVar8);
          uVar4 = FUN_008332d0((int)puVar8);
          pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x40) + 0x38))((void *)(*(int *)(param_1 + 0x40)));
          fVar11 = pfVar6[2];
          fVar1 = *pfVar6;
          iVar9 = (**(code **)(**(int **)(param_1 + 0x40) + 0x38))((void *)(*(int *)(param_1 + 0x40)));
          fVar12 = *(float *)(iVar9 + 0xc) - *(float *)(iVar9 + 4);
          if ((((0.0 < (float)CONCAT22(extraout_var_01,uVar3)) &&
               (0.0 < (float)CONCAT22(extraout_var_02,uVar4))) && (0.0 < fVar11 - fVar1)) &&
             (0.0 < fVar12)) {
            fVar12 = (fVar11 - fVar1) / fVar12;
            fVar11 = fVar12 / ((float)CONCAT22(extraout_var_01,uVar3) /
                              (float)CONCAT22(extraout_var_02,uVar4));
            if (1.0 <= fVar12) {
              fVar19 = 1.0 / fVar11;
              fStack_30 = (1.0 - fVar19) * 0.5;
            }
            else {
              fStack_2c = (1.0 - fVar11) * 0.5;
              fStack_34 = fVar11;
            }
          }
        }
        pvVar7 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
        if (pvVar7 == (void *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          uVar15 = 0;
          uVar3 = FUN_008332d0((int)puVar8);
          uVar5 = CONCAT22(extraout_var_03,uVar3);
          uVar3 = FUN_008332a0((int)puVar8);
          piVar10 = FUN_009579f0(pvVar7,puVar8,CONCAT22(extraout_var_04,uVar3),uVar5,fStack_2c,
                                 fStack_30,fStack_34,fVar19,uVar15);
          if (piVar10 != (int *)0x0) {
            (**(code **)*piVar10)((void *)(piVar10));
          }
        }
        FUN_008068d0(*(int **)(param_1 + 0x40),(int)piVar10,0xffffffff);
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 4))((void *)(piVar10));
          return;
        }
      }
    }
  }
  return;
}
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef auStack_c

// FUN_00659a20 @ 0x00659a20 (SporeApp(V2).c:322681) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00659a20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  char cVar10;
#define auStack_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (*(int **)((int)param_1 + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x78) + 0x7c))((void *)(*(int *)((int)param_1 + 0x78)));
    if (*(int **)((int)param_1 + 0x90) != (int *)0x0) {
      cVar10 = '\0';
      iVar4 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x40))((void *)(*(int *)((int)param_1 + 0x90)));
      uVar5 = FUN_004bbe20(*(uint *)(iVar4 + 4),cVar10);
      if ((char)uVar5 != '\0') {
        if (*(int **)((int)param_1 + 0x7c) != (int *)0x0) {
          (**(code **)(**(int **)((int)param_1 + 0x7c) + 0x7c))((void *)(*(int *)((int)param_1 + 0x7c)), 1,1);
        }
        if (*(int **)((int)param_1 + 0x80) != (int *)0x0) {
          (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 1,1);
          (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 0x40,1);
        }
        if (*(int **)((int)param_1 + 0x84) != (int *)0x0) {
          (**(code **)(**(int **)((int)param_1 + 0x84) + 0x7c))((void *)(*(int *)((int)param_1 + 0x84)), 1,1);
          (**(code **)(**(int **)((int)param_1 + 0x84) + 0x7c))((void *)(*(int *)((int)param_1 + 0x84)), 0x40,1);
        }
        if ((*(int *)((int)param_1 + 0x88) == 0) &&
           (iVar4 = EA_AutoRefCount_d26880((int *)((int)param_1 + 0x90)), iVar4 != 0)) {
          uVar6 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x24))((void *)(*(int *)((int)param_1 + 0x90)));
          iVar4 = FUN_00401030();
          if ((iVar4 != 0) && (iVar4 = FUN_00401030(), *(int *)(iVar4 + 0x1cc) != 0)) {
            iVar4 = FUN_00401030();
            uVar1 = *(uint *)(iVar4 + 0x1cc);
            iVar4 = FUN_004bb860(uVar1);
            iVar7 = FUN_004bb860(uVar6);
            if (iVar4 == iVar7) {
              uVar6 = uVar1;
            }
          }
          uVar5 = FUN_00432f10(uVar6);
          piVar8 = (int *)PropertyManager();
          iVar4 = *piVar8;
          piVar8 = FUN_00a16f40((int *)&stack0xffffffc4);
          (**(code **)(iVar4 + 0x2c))(uVar5,DAT_015263ec,piVar8);
        }
        if (*(int *)((int)param_1 + 0x8c) == 0) {
          (**(code **)(**(int **)((int)param_1 + 0x90) + 0x24))((void *)(*(int *)((int)param_1 + 0x90)));
          iVar4 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x40))((void *)(*(int *)((int)param_1 + 0x90)));
          if (*(int *)(iVar4 + 4) == 0x2b978c46) {
            iVar4 = FUN_00401030();
            puVar2 = *(undefined4 **)(iVar4 + 0x1d0);
            uStack_14 = *(undefined4 *)(iVar4 + 0x1d4);
            uStack_10 = *(undefined4 *)(iVar4 + 0x1d8);
            puStack_18 = puVar2;
            iVar4 = FUN_00401030();
            if ((((*(char *)(iVar4 + 0x1c) != '\0') && (puVar2 != (undefined4 *)0x0)) &&
                (piVar8 = *(int **)((int)param_1 + 0x80), piVar8 != (int *)0x0)) &&
               (*(int *)((int)param_1 + 0x84) != 0)) {
              FUN_00a16f40((int *)((int)param_1 + 0x8c));
              FUN_00657640(param_1,puStack_18,uStack_14,uStack_10,0,0,0,piVar8);
            }
          }
          if (*(int *)((int)param_1 + 0x8c) == 0) {
            return;
          }
        }
        pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0x80) + 0x38))((void *)(*(int *)((int)param_1 + 0x80)));
        (**(code **)(**(int **)((int)param_1 + 0x84) + 0x70))((void *)(*(int *)((int)param_1 + 0x84)), pfVar9[2] - *pfVar9,0);
        piVar8 = (int *)FUN_005c1ce0(*(void **)((int)param_1 + 0x8c),0);
        if (piVar8 != (int *)0x0) {
          piVar8 = (int *)(**(code **)(*piVar8 + 0x30))((void *)(piVar8));
          FUN_00808d20(auStack_30,*(int **)((int)param_1 + 0x24),'\0');
          FUN_00808d20(auStack_20,piVar8,'\0');
          if (fStack_28 < ghidra_p2f((void *)(puStack_18))) {
            piVar3 = *(int **)((int)param_1 + 0x84);
            pfVar9 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
            (**(code **)(*piVar3 + 0x70))((void *)(piVar3), -(pfVar9[2] - *pfVar9),0);
          }
        }
      }
    }
  }
  return;
}
#undef auStack_30
#undef fStack_28
#undef auStack_20
#undef puStack_18
#undef uStack_14
#undef uStack_10

// FUN_00659e10 @ 0x00659e10 (SporeApp(V2).c:322780)
undefined4 * FUN_00659e10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006580b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00659e30 @ 0x00659e30 (SporeApp(V2).c:322792) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00659e30_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1[8] != 0) {
    (**(code **)(*param_1 + 0x34))((void *)(param_1));
  }
  if ((void *)param_1[0x25] != (void *)0x0) {
    FUN_00834e30((void *)param_1[0x25]);
    piVar2 = (int *)param_1[0x25];
    if (piVar2 != (int *)0x0) {
      param_1[0x25] = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  FUN_00659340((int)param_1);
  if ((int *)param_1[0x15] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x15] + 0x10))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*(int *)param_1[0x15] + 0x10))();
      (**(code **)(*piVar2 + 0xe0))((void *)(piVar2), param_1[0x15]);
      piVar2 = (int *)param_1[0x15];
      if (piVar2 != (int *)0x0) {
        param_1[0x15] = 0;
                    // WARNING: Could not recover jumptable at 0x00659eb1. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        return;
      }
    }
  }
  return;
}

// FUN_00659ec0 @ 0x00659ec0 (SporeApp(V2).c:322830) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00659ec0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffbc;
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define afStack_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_24 = local_24 & 0xffffff00;
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0x8c))((void *)(*(int *)(param_1 + 0x90)));
    if ((cVar1 != '\0') && (iStack_2c = local_10 - local_14 >> 2, 0 < iStack_2c)) {
      iStack_30 = 0;
      iVar5 = -0x4b2511b0;
      local_28 = param_1;
      do {
        piVar2 = cSPUILayout_FindWindowByID(*(void **)(local_28 + 0x20),iVar5 + -0x10,'\x01');
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(local_28 + 0x20),iVar5,'\x01');
        if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
          if (*(int *)(iStack_30 + local_14) == 0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
          }
          else {
            local_24 = CONCAT31(GHIDRA_PART(uint3, local_24, 1),1);
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
            piVar6 = (int *)0x0;
            iStack_30 = 0;
            iStack_2c = 0;
            local_28 = 0;
            piVar2 = (int *)PropertyManager();
            uVar7 = 0;
            if (piVar6 != (int *)0x0) {
              uVar7 = 0;
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            cVar1 = (**(code **)(*piVar2 + 0x2c))
                              ((void *)(piVar2), *(undefined4 *)(unaff_EBP + local_24),0xf865c777,&stack0xffffffbc);
            if ((cVar1 != '\0') &&
               (uVar4 = FUN_006a1250(piStack_34,0x54d95162,afStack_20,uVar7,unaff_EBP),
               (char)uVar4 != '\0')) {
              FUN_00807bb0(piVar3,afStack_20,0xffffffff);
            }
            if (piStack_34 != (int *)0x0) {
              (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
            }
          }
        }
        iStack_30 = iStack_30 + 4;
        iVar5 = iVar5 + 1;
        iStack_2c = iStack_2c + -1;
        param_1 = local_28;
      } while (iStack_2c != 0);
    }
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
  }
  if (*(int **)(param_1 + 100) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 100) + 0x7c))((void *)(*(int *)(param_1 + 100)));
  }
  return;
}
#undef piStack_34
#undef iStack_30
#undef iStack_2c
#undef local_28
#undef local_24
#undef afStack_20
#undef local_14
#undef local_10
#undef local_c

// FUN_0065a070 @ 0x0065a070 (SporeApp(V2).c:322913) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0065a070_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0065a5a6();
  extern uint LAB_0065a5ab();
  extern uint LAB_0065a819();
  extern uint LAB_0065a8ba();
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  wchar_t *pwVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined2 *puVar10;
  code *pcVar11;
  undefined4 uVar12;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)((int)param_1 + 0xf5) != '\0') {
    return;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),-0xc3923e7,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x28);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x28) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  if (*(int **)((int)param_1 + 0x28) != (int *)0x0) {
    iVar6 = **(int **)((int)param_1 + 0x28);
    uVar4 = FUN_004580c0((float *)&DAT_01526280);
    (**(code **)(iVar6 + 0x5c))(uVar4);
    FUN_008082f0(*(int **)((int)param_1 + 0x28),0,0);
    FUN_00808190(*(int **)((int)param_1 + 0x28),0x3f800000,0x3f800000);
  }
  if (((*(int *)((int)param_1 + 0x28) != 0) && (*(int **)((int)param_1 + 0x24) != (int *)0x0)) &&
     (*(char *)((int)param_1 + 0xfc) != '\0')) {
    pfVar5 = (float *)(**(code **)(**(int **)((int)param_1 + 0x24) + 0x38))((void *)(*(int *)((int)param_1 + 0x24)));
    (**(code **)(**(int **)((int)param_1 + 0x28) + 0x74))((void *)(*(int *)((int)param_1 + 0x28)), pfVar5[2] - *pfVar5,pfVar5[3] - pfVar5[1])
    ;
  }
  if (*(int **)((int)param_1 + 0x28) != (int *)0x0) {
    if (*(char *)((int)param_1 + 0x17) != '\0') {
      (**(code **)(**(int **)((int)param_1 + 0x28) + 0x104))((void *)(*(int *)((int)param_1 + 0x28)), param_1);
    }
    (**(code **)(**(int **)((int)param_1 + 0x28) + 0x7c))((void *)(*(int *)((int)param_1 + 0x28)), 2,*(undefined1 *)((int)param_1 + 0x17));
    (**(code **)(**(int **)((int)param_1 + 0x28) + 0x7c))
              ((void *)(*(int *)((int)param_1 + 0x28)), 0x10,*(char *)((int)param_1 + 0x17) == '\0');
    (**(code **)(**(int **)((int)param_1 + 0x28) + 0x7c))
              ((void *)(*(int *)((int)param_1 + 0x28)), 0x1000,*(char *)((int)param_1 + 0x17) == '\0');
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x674aa70,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x2c);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x2c) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  if (*(int **)((int)param_1 + 0x2c) != (int *)0x0) {
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x60))((void *)(*(int *)((int)param_1 + 0x2c)), &uStack_10);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x6650680,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x30);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x30) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x548e69a6,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x34);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x34) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  FUN_00657930(param_1,(uint)*(byte *)((int)param_1 + 0x15));
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),-0xc3927e7,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x3c);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x3c) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x13d938db,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x40);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x40) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  FUN_006596b0((int)param_1);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x53d6fe29,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x44);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x44) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  if ((*(int *)((int)param_1 + 0x44) != 0) && (*(int **)((int)param_1 + 0x90) != (int *)0x0)) {
    iVar6 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0xc))((void *)(*(int *)((int)param_1 + 0x90)));
    if (iVar6 == 0) {
      pwVar7 = L"<Missing>";
    }
    else {
      pwVar7 = (wchar_t *)(**(code **)(**(int **)((int)param_1 + 0x90) + 0xc))((void *)(*(int *)((int)param_1 + 0x90)));
    }
    (**(code **)(**(int **)((int)param_1 + 0x44) + 0x80))((void *)(*(int *)((int)param_1 + 0x44)), pwVar7);
    (**(code **)(**(int **)((int)param_1 + 0x44) + 0x7c))((void *)(*(int *)((int)param_1 + 0x44)), 1,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x53d6fe2a,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x48);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x48) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  if ((*(int *)((int)param_1 + 0x48) != 0) && (*(int **)((int)param_1 + 0x90) != (int *)0x0)) {
    iVar6 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x10))((void *)(*(int *)((int)param_1 + 0x90)));
    if (iVar6 == 0) {
      pwVar7 = L"<Missing>";
    }
    else {
      pwVar7 = (wchar_t *)(**(code **)(**(int **)((int)param_1 + 0x90) + 0x10))((void *)(*(int *)((int)param_1 + 0x90)));
    }
    (**(code **)(**(int **)((int)param_1 + 0x48) + 0x80))((void *)(*(int *)((int)param_1 + 0x48)), pwVar7);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x5492085e,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x4c);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x4c) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  if (*(int **)((int)param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x4c) + 0x80))((void *)(*(int *)((int)param_1 + 0x4c)), &DAT_013ec468);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x65bd7c8,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x50);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x50) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  FUN_00657ad0(param_1,0);
  if (*(int **)((int)param_1 + 0x90) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x74))((void *)(*(int *)((int)param_1 + 0x90)));
    *(undefined1 *)((int)param_1 + 0xf0) = uVar1;
    uVar1 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x78))((void *)(*(int *)((int)param_1 + 0x90)));
    *(undefined1 *)((int)param_1 + 0xf1) = uVar1;
    uVar1 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x6c))((void *)(*(int *)((int)param_1 + 0x90)));
    *(undefined1 *)((int)param_1 + 0xf2) = uVar1;
    uVar1 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x60))((void *)(*(int *)((int)param_1 + 0x90)));
    *(undefined1 *)((int)param_1 + 0xf3) = uVar1;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x643e520,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x38);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x38) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  piVar9 = *(int **)((int)param_1 + 0x38);
  if (piVar9 != (int *)0x0) {
    if (*(char *)((int)param_1 + 0xf2) == '\0') {
      pcVar11 = *(code **)(*piVar9 + 0x7c);
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined1 *)((int)param_1 + 0xf6);
      pcVar11 = *(code **)(*piVar9 + 0x7c);
    }
    (*pcVar11)(1,uVar1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),-0x4b688e82,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x5c);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x5c) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x67c6707,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x60);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x60) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  if ((*(int **)((int)param_1 + 0x5c) == (int *)0x0) || (*(int *)((int)param_1 + 0x60) == 0)) {
LAB_0065a5bb: ;
    iVar6 = 0x56e3f98;
  }
  else {
    iVar6 = **(int **)((int)param_1 + 0x5c);
    if (*(char *)((int)param_1 + 0xf1) == '\0') {
      uVar12 = 1;
LAB_0065a5a6: ;
      pcVar11 = *(code **)(iVar6 + 0x7c);
LAB_0065a5ab: ;
      (*pcVar11)(1,uVar12);
      (**(code **)(**(int **)((int)param_1 + 0x60) + 0x7c))((void *)(*(int *)((int)param_1 + 0x60)), 1,0);
      goto LAB_0065a5bb;
    }
    uVar12 = 0;
    if (*(char *)((int)param_1 + 0xf3) == '\0') goto LAB_0065a5a6;
    pcVar11 = *(code **)(iVar6 + 0x7c);
    if (*(char *)((int)param_1 + 0xf0) != '\0') goto LAB_0065a5ab;
    (*pcVar11)(1,0);
    (**(code **)(**(int **)((int)param_1 + 0x60) + 0x7c))((void *)(*(int *)((int)param_1 + 0x60)), 1,1);
    iVar6 = 0x681e037;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),iVar6,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x58);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x58) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  uVar1 = 0;
  if (*(int **)((int)param_1 + 0x90) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x70))((void *)(*(int *)((int)param_1 + 0x90)));
  }
  if (*(int **)((int)param_1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x58) + 0x7c))((void *)(*(int *)((int)param_1 + 0x58)), 1,uVar1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x65be2b8,'\x01');
  piVar9 = *(int **)((int)param_1 + 100);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 100) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  if (*(int **)((int)param_1 + 100) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 100) + 0x7c))((void *)(*(int *)((int)param_1 + 100)), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),-0xba9693f,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x78);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x78) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  if (*(int **)((int)param_1 + 0x78) == (int *)0x0) {
    piVar9 = *(int **)((int)param_1 + 0x7c);
    if (piVar9 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x7c) = 0;
      iVar6 = *piVar9;
LAB_0065a723: ;
      (**(code **)(iVar6 + 4))();
    }
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)((int)param_1 + 0x78) + 0xf0))((void *)(*(int *)((int)param_1 + 0x78)), 0x3ed7919,1);
    piVar9 = *(int **)((int)param_1 + 0x7c);
    if (piVar3 != piVar9) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)param_1 + 0x7c) = piVar3;
      if (piVar9 != (int *)0x0) {
        iVar6 = *piVar9;
        goto LAB_0065a723;
      }
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x7c7f748,'\x01');
  piVar9 = *(int **)((int)param_1 + 0x80);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x80) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  if (*(int **)((int)param_1 + 0x80) == (int *)0x0) {
    piVar9 = *(int **)((int)param_1 + 0x84);
    if (piVar9 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x84) = 0;
      iVar6 = *piVar9;
LAB_0065a7bd: ;
      (**(code **)(iVar6 + 4))();
    }
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)((int)param_1 + 0x80) + 0xf0))((void *)(*(int *)((int)param_1 + 0x80)), 0x3ed7919,1);
    piVar9 = *(int **)((int)param_1 + 0x84);
    if (piVar3 != piVar9) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)param_1 + 0x84) = piVar3;
      if (piVar9 != (int *)0x0) {
        iVar6 = *piVar9;
        goto LAB_0065a7bd;
      }
    }
  }
  if (*(char *)((int)param_1 + 0xfd) != '\0') {
    if (*(int **)((int)param_1 + 0x90) == (int *)0x0) {
LAB_0065a7fe: ;
      bVar2 = FUN_006a25a0(DAT_015fd918,0xb4daca6a);
      if (!bVar2) goto LAB_0065a819;
    }
    else {
      puVar8 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x90) + 0x40))((void *)(*(int *)((int)param_1 + 0x90)));
      iVar6 = FUN_00552300(puVar8);
      if ((iVar6 != 1) &&
         (iVar6 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x38))((void *)(*(int *)((int)param_1 + 0x90))), iVar6 != 0x7fffffff))
      goto LAB_0065a7fe;
    }
    FUN_00659ec0((int)param_1);
  }
LAB_0065a819: ;
  if ((*(int **)((int)param_1 + 0x90) == (int *)0x0) ||
     (iVar6 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x34))((void *)(*(int *)((int)param_1 + 0x90))), iVar6 == 0)) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x5dd6448,'\x01');
    piVar9 = *(int **)((int)param_1 + 0x68);
    if (piVar3 != piVar9) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)param_1 + 0x68) = piVar3;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    if (*(int **)((int)param_1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x68) + 0x7c))((void *)(*(int *)((int)param_1 + 0x68)), 1,0);
    }
    *(undefined1 *)((int)param_1 + 0xf5) = 1;
    return;
  }
  piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x5dd6448,'\x01');
  FUN_00b5f950((int *)((int)param_1 + 0x68),piVar9);
  piVar9 = *(int **)((int)param_1 + 0x68);
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,1);
    if (*(int **)((int)param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x44) + 0x7c))((void *)(*(int *)((int)param_1 + 0x44)), 1,0);
    }
  }
  piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x5dd6760,'\x01');
  FUN_00b5f950((int *)((int)param_1 + 0x6c),piVar9);
  puVar10 = (undefined2 *)(**(code **)(**(int **)((int)param_1 + 0x90) + 0x30))((void *)(*(int *)((int)param_1 + 0x90)));
  piVar9 = *(int **)((int)param_1 + 0x6c);
  if (piVar9 != (int *)0x0) {
    if (puVar10 == (undefined2 *)0x0) {
      if (piVar9 == (int *)0x0) goto LAB_0065a8ba;
      puVar10 = &DAT_013ec468;
    }
    (**(code **)(*piVar9 + 0x80))((void *)(piVar9), puVar10);
  }
LAB_0065a8ba: ;
  piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x5dd0da8,'\x01');
  FUN_00b5f950((int *)((int)param_1 + 0x70),piVar9);
  piVar9 = *(int **)((int)param_1 + 0x70);
  if (piVar9 != (int *)0x0) {
    iVar6 = *piVar9;
    uVar12 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x34))((void *)(*(int *)((int)param_1 + 0x90)));
    (**(code **)(iVar6 + 0x5c))(uVar12);
  }
  piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x5dd2988,'\x01');
  FUN_00b5f950((int *)((int)param_1 + 0x74),piVar9);
  piVar9 = *(int **)((int)param_1 + 0x74);
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,0);
  }
  FUN_00657e60((int)param_1);
  *(undefined1 *)((int)param_1 + 0xf5) = 1;
  return;
}
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0065a990 @ 0x0065a990 (SporeApp(V2).c:323358) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0065a990_ghidra(void *this, double param_1_, int param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_0065a9d4();
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  bool bVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  float10 fVar15;
  float fVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined **ppuVar19;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  fVar6 = param_1;
  iVar13 = *(int *)((int)this + 0x100);
  if (iVar13 != 0) {
    piVar9 = (int *)EA_Audio_GetSystemAT();
    if (piVar9 != (int *)0x0) {
      cVar7 = (**(code **)(*piVar9 + 0x28))((void *)(piVar9), iVar13);
      if (cVar7 != '\0') goto LAB_0065a9d4;
    }
    *(undefined4 *)((int)this + 0x100) = 0;
    FUN_005ca880();
  }
LAB_0065a9d4: ;
  if (*(char *)((int)this + 0xf7) != '\0') {
    uVar10 = FUN_006577a0((int)this);
    if ((char)uVar10 == '\0') {
      FUN_00657870(this);
    }
  }
  piVar9 = (int *)((int)this + 0x54);
  if (((*(int *)((int)this + 0x54) == 0) && (*(char *)((int)this + 0xf5) == '\0')) &&
     (param_2 != '\0')) {
    puStack_10 = (undefined *)0x2692833b;
    puStack_c = (undefined *)0x2f7d0004;
    puStack_8 = (undefined2 *)0x11c0bde;
    piVar11 = FUN_00807880((float *)&puStack_10);
    FUN_00b5f950(piVar9,piVar11);
    (**(code **)(*(int *)*piVar9 + 0x7c))((void *)(*piVar9), 0x10,1);
    (**(code **)(*(int *)*piVar9 + 0x5c))((void *)(*piVar9), 0x88ffffff);
  }
  if ((int *)*piVar9 != (int *)0x0) {
    (**(code **)(*(int *)*piVar9 + 100))
              ((void *)(*piVar9), *(undefined4 *)((int)this + 0xc),*(undefined4 *)((int)this + 0x10));
    uVar17 = FUN_0093a5e0((uint *)((int)this + 0xa0));
    uVar14 = (uint)(uVar17 >> 0x20);
    puStack_c = (undefined *)(uVar14 & 0x80000000);
    puStack_10 = (undefined *)0x0;
    fStack_20 = 0.0;
    fStack_1c = 0.0;
    uStack_18 = 0x3f800000;
    fStack_14 = (float)-((-(float10)(longlong)(((ulonglong)uVar14 & 0x80000000) << 0x20) +
                         (float10)(uVar17 & 0x7fffffffffffffff)) * (float10)0.002);
    FUN_00808230((int *)*piVar9,&fStack_20);
  }
  if ((*(int **)((int)this + 0x28) != (int *)0x0) && (*(char *)((int)this + 0x16) == '\0')) {
    puVar12 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x28) + 0x34))((void *)(*(int *)((int)this + 0x28)));
    puStack_10 = (undefined *)*puVar12;
    puStack_c = (undefined *)puVar12[1];
    if ((ghidra_p2f((void *)(puStack_10)) == *(float *)((int)this + 0xc)) &&
       (ghidra_p2f((void *)(puStack_c)) == *(float *)((int)this + 0x10))) {
      *(undefined4 *)((int)this + 0xf8) = 0;
    }
    else {
      fVar4 = *(float *)((int)this + 0xc) - ghidra_p2f((void *)(puStack_10));
      fVar2 = *(float *)((int)this + 0x10) - ghidra_p2f((void *)(puStack_c));
      fVar4 = SQRT(fVar2 * fVar2 + fVar4 * fVar4) + 1.5258789e-05;
      if (*(float *)((int)this + 0xf8) == 0.0) {
        *(float *)((int)this + 0xf8) = fVar4;
      }
      fVar2 = *(float *)((int)this + 0xf8);
      param_1 = 4.0;
      fStack_2c = 1.0;
      fStack_28 = 0.5;
      iVar13 = FUN_00401030();
      if (iVar13 != 0) {
        iVar13 = FUN_00401030();
        if (*(int *)(iVar13 + 0x18) != 0) {
          iVar13 = FUN_00401030();
          fVar15 = FUN_004e1c70(*(int **)(iVar13 + 0x18),0x1c7d9d9d,4.0);
          param_1 = (float)fVar15;
          iVar13 = FUN_00401030();
          fVar15 = FUN_004e1c70(*(int **)(iVar13 + 0x18),0x551398b5,1.0);
          fStack_2c = (float)fVar15;
          iVar13 = FUN_00401030();
          fVar15 = FUN_004e1c70(*(int **)(iVar13 + 0x18),0x6f7f8ef5,0.5);
          fStack_28 = (float)fVar15;
        }
      }
      fVar3 = (float)(int)fVar6;
      if ((int)fVar6 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar3 = fVar3 * param_1 * 0.001;
      fVar16 = 0.0;
      if (0.0 <= fVar3) {
        fVar16 = fVar3;
      }
      if (1.0 <= fVar16) {
        fVar16 = 1.0;
      }
      fStack_20 = (*(float *)((int)this + 0xc) - ghidra_p2f((void *)(puStack_10))) * fVar16 + ghidra_p2f((void *)(puStack_10));
      puStack_10 = (undefined *)ghidra_f2p((fStack_20 - *(float *)((int)this + 0xc)));
      fStack_1c = (*(float *)((int)this + 0x10) - ghidra_p2f((void *)(puStack_c))) * fVar16 + ghidra_p2f((void *)(puStack_c));
      puStack_c = (undefined *)ghidra_f2p((fStack_1c - *(float *)((int)this + 0x10)));
      if (SQRT(ghidra_p2f((void *)(puStack_c)) * ghidra_p2f((void *)(puStack_c)) + ghidra_p2f((void *)(puStack_10)) * ghidra_p2f((void *)(puStack_10))) <
          fStack_2c) {
        fStack_20 = *(float *)((int)this + 0xc);
        fStack_1c = *(float *)((int)this + 0x10);
      }
      fVar16 = *(float *)((int)this + 0xc) - fStack_20;
      fVar5 = *(float *)((int)this + 0x10) - fStack_1c;
      fVar3 = *(float *)((int)this + 0xf8);
      uVar14 = SPUIHelpers_IsWindowVisibleRecursive(*(int **)((int)this + 0x28));
      if ((((char)uVar14 != '\0') && (param_2 != '\0')) &&
         ((*(char *)((int)this + 0xf4) != '\0' &&
          ((1.0 - fVar4 / fVar2 < fStack_28 &&
           (fStack_28 <= 1.0 - SQRT(fVar5 * fVar5 + fVar16 * fVar16) / fVar3)))))) {
        uVar10 = FUN_00435e90();
        FUN_00435ed0(0x4e79d7d1,uVar10);
      }
      (**(code **)(**(int **)((int)this + 0x28) + 100))((void *)(*(int *)((int)this + 0x28)), fStack_20,fStack_1c);
    }
    if ((*(char *)((int)this + 0xf6) != '\0') && (*(void **)((int)this + 0x94) != (void *)0x0)) {
      FUN_00834930(*(void **)((int)this + 0x94),'\x01');
    }
    if (*(int **)((int)this + 0x88) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x88) + 0x1c))((void *)(*(int *)((int)this + 0x88)), fVar6);
    }
    puVar1 = (uint *)((int)this + 0xb8);
    uVar17 = FUN_0093a5e0(puVar1);
    if (((int)(uVar17 >> 0x20) != 0) || (1000 < (uint)uVar17)) {
      FUN_00571e80(puVar1);
    }
    if (*(int *)((int)this + 0x4c) != 0) {
      uVar17 = FUN_0093a5e0(puVar1);
      if (uVar17 == 0) {
        cVar7 = (**(code **)(**(int **)((int)this + 0x90) + 0x5c))((void *)(*(int *)((int)this + 0x90)));
        if (cVar7 == '\0') {
          FUN_00657ad0(this,0);
        }
        else {
          puStack_10 = &_Src_01667bac;
          puStack_c = &_Src_01667bac;
          puStack_8 = &DAT_01667bae;
          ppuVar19 = &puStack_10;
          uVar18 = (**(code **)(**(int **)((int)this + 0x90) + 0x28))((void *)(*(int *)((int)this + 0x90)));
          uVar10 = FUN_005cd340((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),ppuVar19);
          if ((char)uVar10 != '\0') {
            (**(code **)(**(int **)((int)this + 0x4c) + 0x80))((void *)(*(int *)((int)this + 0x4c)), puStack_10);
          }
          FUN_00571e80(puVar1);
          FUN_00657ad0(this,(uint)(puStack_10 != puStack_c));
          FUN_00933960((int *)&puStack_10);
        }
      }
    }
    bVar8 = FUN_006a25a0(DAT_015fd918,0xb4daca6a);
    if (bVar8) {
      FUN_00659ec0((int)this);
    }
  }
  *(undefined1 *)((int)this + 0x16) = 0;
  return;
}
#undef fStack_2c
#undef fStack_28
#undef fStack_20
#undef fStack_1c
#undef uStack_18
#undef fStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0065aeb0 @ 0x0065aeb0 (SporeApp(V2).c:323546)
#undef DAT_015fa018
#undef DAT_015fa01c
#define DAT_015fa018 (*(undefined4 *)GIMG(0x15fa018))
#define DAT_015fa01c (*(int *)GIMG(0x15fa01c))
void FUN_0065aeb0(void)
{
  FUN_005c2170(&DAT_015fa018,DAT_015fa018,DAT_015fa01c);
  return;
}
#undef DAT_015fa018
#undef DAT_015fa01c
#define DAT_015fa018 (*(int *)GIMG(0x15fa018))
#define DAT_015fa01c (*(int * *)GIMG(0x15fa01c))

// FUN_0065aed0 @ 0x0065aed0 (SporeApp(V2).c:323555) [vcall_this]
#undef DAT_015f9f40
#undef DAT_015fa018
#undef DAT_015fa01c
#define DAT_015f9f40 (*(int *)GIMG(0x15f9f40))
#define DAT_015fa018 (*(undefined4 *)GIMG(0x15fa018))
#define DAT_015fa01c (*(int *)GIMG(0x15fa01c))
void FUN_0065aed0(uint param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = DAT_015fa01c - DAT_015fa018 >> 2;
  if ((uVar4 != param_1) && (DAT_015f9f40 <= (int)param_1)) {
    FUN_00584160(&DAT_015fa018,param_1);
    for (; (int)uVar4 < (int)param_1; uVar4 = uVar4 + 1) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
      }
      piVar1 = *(int **)(DAT_015fa018 + uVar4 * 4);
      puVar2 = (undefined4 *)(DAT_015fa018 + uVar4 * 4);
      if (piVar3 != piVar1) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        *puVar2 = piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      cSPUILayout_Init(*(void **)(DAT_015fa018 + uVar4 * 4),&DAT_01526560,'\0',0x5b598fa);
    }
  }
  return;
}
#undef DAT_015f9f40
#undef DAT_015fa018
#undef DAT_015fa01c
#define DAT_015f9f40 (*(undefined4 *)GIMG(0x15f9f40))
#define DAT_015fa018 (*(int *)GIMG(0x15fa018))
#define DAT_015fa01c (*(int * *)GIMG(0x15fa01c))

// FUN_0065b160 @ 0x0065b160 (SporeApp(V2).c:323593)
int FUN_0065b160(int *param_1)
{
  return (param_1[1] - *param_1) / 0x70;
}

// CharTypeStringFindEnd_04bf60 @ 0x0065b180 (SporeApp(V2).c:323601)
char * CharTypeStringFindEnd_04bf60(char *param_1, char *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  char *pcVar1;
  
  pcVar1 = param_2;
  do {
    pcVar1 = pcVar1 + -1;
    if (pcVar1 < param_1) {
      return param_2;
    }
  } while (*pcVar1 != param_3);
  return pcVar1;
}

// FUN_0065b1b0 @ 0x0065b1b0 (SporeApp(V2).c:323618) [vcall_this]
undefined4 FUN_0065b1b0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 8,0xd4231540,0xffffd8f1);
  }
  uVar2 = FUN_00997140(param_1 + 0x20);
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    uVar2 = FUN_00811ad0(*(void **)(param_1 + 0x14),'\x01');
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x98) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x98) + 0x108))((void *)(*(int *)(param_1 + 0x98)), param_1);
    piVar1 = *(int **)(param_1 + 0x98);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x98) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    uVar2 = FUN_005febf0(*(int *)(param_1 + 0xa0));
    piVar1 = *(int **)(param_1 + 0xa0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa0) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(char *)(param_1 + 0x94) != '\0') {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 8,0x3d1cd0b,0xffffd8f1);
    piVar1 = (int *)SP_MessageServer();
    uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 8,0x3ffd8c9,0xffffd8f1);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0065b2a0 @ 0x0065b2a0 (SporeApp(V2).c:323664) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0065b2a0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x9c) != 0) {
    if (param_1 == '\0') {
      if (*(char *)((int)this + 0x94) != '\0') {
        iVar1 = (int)this + 8;
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x3d1cd0b,0xffffd8f1);
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x3ffd8c9,0xffffd8f1);
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x3b60b3ad,0xffffd8f1);
        *(undefined1 *)((int)this + 0x94) = 0;
      }
    }
    else if (*(char *)((int)this + 0x94) == '\0') {
      iVar1 = (int)this + 8;
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,0x3d1cd0b);
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,0x3ffd8c9);
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,0x3b60b3ad);
      *(undefined1 *)((int)this + 0x94) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065b380 @ 0x0065b380 (SporeApp(V2).c:323700) [vcall_this]
void FUN_0065b380(int param_1)
{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x18) == '\0') &&
     (piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x61c8cb8,'\x01'), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
    FUN_00806bf0(piVar2);
    bVar1 = FUN_009979f0((void *)(param_1 + 0x20),piVar2,0x61c8dc0);
    if (bVar1) {
      uVar3 = FUN_00996d40((void *)(param_1 + 0x20),(ushort *)PTR_u_WebFrame_0152657c);
      if (uVar3 != 0) {
        FUN_00b5f950((void *)(param_1 + 0x9c),(int *)(uVar3 + 4));
        *(undefined1 *)(param_1 + 0x18) = 1;
        return;
      }
      FUN_00b5f950((void *)(param_1 + 0x9c),(int *)0x0);
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  return;
}

// FUN_0065b440 @ 0x0065b440 (SporeApp(V2).c:323728) [ci_lift, unknown_ret]
undefined4 FUN_0065b440_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0xa0) != 0) {
    FUN_005ff0d0(*(int *)((int)this + 0xa0));
    FUN_005febb0(*(void **)((int)this + 0xa0),param_1,param_2);
    iVar1 = FUN_0067cb30();
    iVar3 = *(int *)((int)this + 0xa0);
    FUN_00ef4470(iVar3);
    iVar2 = FUN_005fedb0(iVar3);
    iVar3 = (*(int *)(iVar1 + 0xb8) - *(int *)(iVar1 + 0xb4)) / 0x70;
    if ((iVar3 != 0) && (iVar3 != 0)) {
      iVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0xb4) + iVar4 + 0x68) != 7) {
          FUN_005fedb0(*(int *)((int)this + 0xa0));
        }
        iVar4 = iVar4 + 0x70;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_005fed90(*(void **)((int)this + 0xa0),iVar2);
    *(undefined4 *)((int)this + 0xa8) = 3;
    FUN_005fec90(*(int *)((int)this + 0xa0));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065b510 @ 0x0065b510 (SporeApp(V2).c:323763)
#undef PTR_u_utfres___0x40484400_blank_html_01526598
#define PTR_u_utfres___0x40484400_blank_html_01526598 (*(undefined4 *)GIMG(0x1526598))
void FUN_0065b510(int param_1)
{
  FUN_00997730((void *)(param_1 + 0x20),*(int **)(param_1 + 0x9c),
               PTR_u_utfres___0x40484400_blank_html_01526598,(ushort *)0x0,0);
  return;
}
#undef PTR_u_utfres___0x40484400_blank_html_01526598

// FUN_0065b530 @ 0x0065b530 (SporeApp(V2).c:323773)
char * FUN_0065b530(char *param_1, char *param_2, char *param_3, char *param_4)
{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  if ((param_1 == param_2) || (param_3 == param_4)) {
    return param_1;
  }
  if (param_3 + 1 == param_4) {
    pcVar2 = CharTypeStringFindEnd_04bf60(param_1,param_2,*param_3);
    return pcVar2;
  }
  if (((int)param_4 - (int)param_3 <= (int)param_2 - (int)param_1) &&
     (pcVar2 = param_3 + (int)(param_2 + (1 - (int)param_4)),
     param_3 + (int)(param_2 + (1 - (int)param_4)) != param_1)) {
    while (pcVar1 = pcVar2 + -1, param_1 <= pcVar1) {
      pcVar3 = pcVar1;
      while (*pcVar3 != *param_3) {
        pcVar3 = pcVar3 + -1;
        if (pcVar3 < param_1) {
          return param_2;
        }
      }
      if (pcVar3 == pcVar2) {
        return param_2;
      }
      pcVar2 = param_3;
      if (*pcVar3 == *param_3) {
        do {
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
          if (pcVar2 == param_4) {
            return param_3 + ((int)pcVar3 - (int)param_4);
          }
        } while (*pcVar3 == *pcVar2);
      }
      pcVar2 = pcVar1;
      if (pcVar1 == param_1) {
        return param_2;
      }
    }
  }
  return param_2;
}

// FUN_0065b5f0 @ 0x0065b5f0 (SporeApp(V2).c:323822) [code_label, frame, vcall_this]
void FUN_0065b5f0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0065b410();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x14) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = -0x32883c5;
  local_c[1] = 0x510a95b;
  local_c[2] = DAT_0152685c;
  cSPUILayout_Init(*(void **)(param_1 + 0x14),local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x14),*(int **)(param_1 + 0x98),'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x14),&LAB_0065b410,param_1);
  FUN_0065b380(param_1);
  return;
}
#undef local_c

// FUN_0065b6b0 @ 0x0065b6b0 (SporeApp(V2).c:323859) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_0065b6b0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int *unaff_EBP;
  undefined4 uVar9;
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  if (*(int *)((int)this + 0xa4) == 3) {
    if (param_2 == 0x6163290) {
      iVar1 = FUN_0067cb30();
      param_2 = 0;
      iVar2 = FUN_005fed70(*(int *)((int)this + 0x9c));
      if (iVar2 == 0) {
        piVar3 = (int *)SP_MessageServer();
        uVar4 = EA_Hash_FNV1_String8((byte *)GIMG(0x13ffe6c),0x811c9dc5,1);
        FUN_00666af0(local_18,uVar4);
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xb3d53f95,local_18,0);
        piVar3 = (int *)SP_MessageServer();
        iVar1 = *piVar3;
        uVar9 = 0;
        uVar5 = FUN_008e7f80(*(int *)((int)this + 0x9c));
        (**(code **)(iVar1 + 0x14))(0x639cceb,uVar5,uVar9);
        if (unaff_EBP != (int *)0x0) {
          (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
          *(undefined4 *)((int)this + 0xa4) = 0;
          return;
        }
      }
      else {
        iVar6 = FUN_005fed70(*(int *)((int)this + 0x9c));
        iVar2 = *(int *)(iVar1 + 0xb4);
        iVar8 = *(int *)(iVar1 + 0xb8) - iVar2;
        iVar1 = iVar8 >> 0x1f;
        iVar8 = iVar8 / 0x70 + iVar1;
        if ((iVar8 != iVar1) && (uVar4 = 0, iVar8 != iVar1)) {
          do {
            if (*(int *)(iVar2 + 0x68) != 7) {
              if (param_2 == iVar6 + -1) {
                param_2 = FUN_005467e0(iVar2);
                piVar3 = (int *)SP_MessageServer();
                (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x6255f5e,&param_2,0);
                piVar3 = (int *)SP_MessageServer();
                iVar1 = *piVar3;
                uVar9 = 0;
                uVar5 = FUN_008e7f80(*(int *)((int)this + 0x9c));
                (**(code **)(iVar1 + 0x14))(0x639cceb,uVar5,uVar9);
                *(undefined4 *)((int)this + 0xa4) = 0;
                return;
              }
              param_2 = param_2 + 1;
            }
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + 0x70;
          } while (uVar4 < (uint)(iVar8 - iVar1));
          *(undefined4 *)((int)this + 0xa4) = 0;
          return;
        }
      }
    }
  }
  else if ((param_2 == 0x5107b1a) && (iVar1 = FUN_0067cb30(), iVar1 != 0)) {
    if (*(int *)((int)this + 0xa4) == 1) {
      piVar3 = *(int **)((int)this + 0x80);
      pvVar7 = (void *)FUN_0067cb30();
      FUN_00610780(pvVar7,piVar3);
      *(undefined4 *)((int)this + 0xa4) = 0;
      return;
    }
    if (*(int *)((int)this + 0xa4) == 2) {
      piVar3 = *(int **)((int)this + 0x80);
      pvVar7 = (void *)FUN_0067cb30();
      FUN_00610810(pvVar7,piVar3);
    }
  }
  *(undefined4 *)((int)this + 0xa4) = 0;
  return;
}
#undef local_18

// FUN_0065b8c0 @ 0x0065b8c0 (SporeApp(V2).c:323947) [ci_lift, frame]
int FUN_0065b8c0_ghidra(void *this, char *param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint *puVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = param_3;
  pcVar1 = *(char **)this;
  local_4 = *(int *)((int)this + 4) - (int)pcVar1;
  if (param_3 <= local_4) {
    if (param_3 == 0) {
      puVar5 = &param_2;
      if (local_4 <= param_2) {
        puVar5 = &local_4;
      }
      return *puVar5;
    }
    param_3 = local_4 - param_3;
    puVar5 = &param_2;
    if (param_3 <= param_2) {
      puVar5 = &param_3;
    }
    uVar2 = *puVar5;
    pcVar4 = FUN_0065b530(pcVar1,pcVar1 + uVar3 + uVar2,param_1,param_1 + uVar3);
    if (pcVar4 != pcVar1 + uVar3 + uVar2) {
      return (int)pcVar4 - (int)pcVar1;
    }
  }
  return -1;
}
#undef local_4

// FUN_0065b930 @ 0x0065b930 (SporeApp(V2).c:323984) [ci_lift, code_label, vcall_unknown_this]
undefined4 * FUN_0065b930_ghidra(undefined4 *param_1)
{
  extern uint LAB_00623f40();
  code *pcVar1;
  
  param_1[2] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_013ffea8;
  param_1[1] = &PTR_pfnAPC_010829f0_013ffe9c;
  param_1[2] = &PTR_LAB_013ffe94;
  param_1[3] = &PTR_LAB_013ffe84;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  FUN_00996cc0(param_1 + 8,&LAB_00623f40);
  param_1[0x23] = &DAT_01667bad;
  param_1[0x21] = &_Src_01667bac;
  param_1[0x22] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  pcVar1 = *(code **)param_1[8];
  param_1[0x2a] = 0;
  (*pcVar1)();
  return param_1;
}

// FUN_0065ba20 @ 0x0065ba20 (SporeApp(V2).c:324015) [ci_lift, vcall_unknown_this]
void FUN_0065ba20_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_013ffea8;
  param_1[1] = &PTR_pfnAPC_010829f0_013ffe9c;
  param_1[2] = &PTR_LAB_013ffe94;
  param_1[3] = &PTR_LAB_013ffe84;
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  iVar1 = param_1[0x21];
  if ((1 < param_1[0x23] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_009968a0(param_1 + 8);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0065bac0 @ 0x0065bac0 (SporeApp(V2).c:324049) [regvars, vcall_this]
uint FUN_0065bac0(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  uint uVar5;
  
  FUN_00996280((void *)((int)this + 0x20),0x1002,0x1006,0x1003,0x1024);
  *(uint *)((int)this + 0x1c) = param_2;
  if (param_2 == 0) {
    piVar3 = (int *)SP_MessageServer();
    param_2 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), (int)this + 8,0xd4231540);
  }
  piVar3 = *(int **)((int)this + 0x98);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      param_2 = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x98) = param_1;
    if (piVar3 != (int *)0x0) {
      param_2 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int *)((int)this + 0x98) != 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_005feff0(puVar4);
    }
    piVar1 = *(int **)((int)this + 0xa0);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0xa0) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_005feea0(*(void **)((int)this + 0xa0),(int)this + 4);
    if (*(int *)((int)this + 0x1c) == 1) {
      FUN_0065b5f0((int)this);
      return (uint)(*(int *)((int)this + 0x9c) != 0);
    }
    (**(code **)(*param_1 + 0x104))((void *)(param_1), this);
    bVar2 = FUN_009979f0((void *)((int)this + 0x20),param_1,0x5406873);
    param_2 = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar5 = FUN_00996d40((void *)((int)this + 0x20),(ushort *)PTR_u_WebFrame_0152657c);
      if (uVar5 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(uVar5 + 4);
      }
      FUN_00b5f950((int *)((int)this + 0x9c),piVar3);
      return (uint)(*(int *)((int)this + 0x9c) != 0);
    }
  }
  return param_2 & 0xffffff00;
}

// FUN_0065bc20 @ 0x0065bc20 (SporeApp(V2).c:324118) [frame, regvars]
uint FUN_0065bc20(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (*(int *)((int)this + 0x9c) != 0) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_006214c0(param_1,&local_10);
    uVar1 = FUN_00997730((void *)((int)this + 0x20),*(int **)((int)this + 0x9c),local_10,
                         (ushort *)0x0,0);
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      local_10 = (undefined *)FUN_00f47380((int)local_10);
    }
    return CONCAT31((int3)((uint)local_10 >> 8),(char)uVar1);
  }
  return in_EAX & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0065bcb0 @ 0x0065bcb0 (SporeApp(V2).c:324144) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0065bcb0_ghidra(void *this, char *param_1, uint param_2)
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return (undefined4)FUN_0065b8c0(this,param_1,param_2,(int)pcVar2 - (int)(param_1 + 1));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065bce0 @ 0x0065bce0 (SporeApp(V2).c:324161) [ci_lift]
undefined4 * FUN_0065bce0_ghidra(void *this, int *param_1, int param_2, uint param_3)
{
  void *_Src;
  undefined2 *puVar1;
  void *_Dst;
  size_t _Size;
  int **ppiVar2;
  int iVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar3 = *param_1;
  param_1 = (int *)((param_1[1] - iVar3 >> 1) - param_2);
  ppiVar2 = &param_1;
  if (param_3 <= param_1) {
    ppiVar2 = (int **)&param_3;
  }
  _Src = (void *)(iVar3 + param_2 * 2);
  iVar3 = (iVar3 + ((int)*ppiVar2 + param_2) * 2) - (int)_Src >> 1;
  FUN_00429760(this,iVar3 + 1);
  _Dst = *(void **)this;
  _Size = iVar3 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_0065bd60 @ 0x0065bd60 (SporeApp(V2).c:324194)
undefined4 * FUN_0065bd60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0065ba20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0065be20 @ 0x0065be20 (SporeApp(V2).c:324206) [frame]
#undef PTR_u__user__0152658c
#define PTR_u__user__0152658c (*(undefined4 *)GIMG(0x152658c))
undefined4 FUN_0065be20(short *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_00579a90(&local_20,param_1);
  iVar2 = eastl_allocator_find_da5480(&local_20,(short *)PTR_u__user__0152658c,0);
  iVar1 = local_20;
  if (iVar2 != -1) {
    iVar2 = FUN_0041dfc0(&local_20,0x2f,0xffffffff);
    if ((iVar2 != -1) && (iVar2 + 1U < (uint)(local_1c - iVar1 >> 1))) {
      puVar3 = FUN_0065bce0(local_10,&local_20,iVar2 + 1U,0xffffffff);
      if (puVar3 != param_2) {
        FUN_00423650(param_2,(void *)*puVar3,(undefined2 *)puVar3[1]);
      }
      if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
        local_10[0] = FUN_00f47380(local_10[0]);
      }
      if ((2 < (int)(local_18 - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
        local_10[0] = FUN_00f47380(iVar1);
      }
      return CONCAT31((int3)((uint)local_10[0] >> 8),1);
    }
  }
  uVar4 = local_18 - iVar1 & 0xfffffffe;
  if ((2 < (int)uVar4) && (iVar1 != 0)) {
    uVar4 = FUN_00f47380(iVar1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8
#undef PTR_u__user__0152658c

// FUN_0065bf20 @ 0x0065bf20 (SporeApp(V2).c:324250) [ci_lift, frame, regvars, stackref, vcall_this]
#undef PTR_u__asset__01526588
#undef PTR_u_spore__01526594
#undef PTR_u_sporecast__01526580
#undef PTR_u_sporeprofile__01526590
#undef PTR_u_unsubscribe__01526584
#define PTR_u__asset__01526588 (*(undefined4 *)GIMG(0x1526588))
#define PTR_u_spore__01526594 (*(undefined4 *)GIMG(0x1526594))
#define PTR_u_sporecast__01526580 (*(undefined4 *)GIMG(0x1526580))
#define PTR_u_sporeprofile__01526590 (*(undefined4 *)GIMG(0x1526590))
#define PTR_u_unsubscribe__01526584 (*(undefined4 *)GIMG(0x1526584))
uint FUN_0065bf20_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  wint_t *pwVar1;
  wchar_t wVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  wchar_t *pwVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  void *this_00;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  wchar_t *pwVar11;
  longlong lVar12;
  uint uVar13;
  undefined4 *puVar14;
#define local_10 GHIDRA_FVAR(longlong, 0x10)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  pwVar6 = (wchar_t *)*param_2;
  if (pwVar6 == *(wchar_t **)((int)this + 0x9c)) {
    iVar5 = param_2[2];
    if (iVar5 == 0x3326e8a) {
      piVar10 = (int *)param_2[6];
      pwVar6 = (wchar_t *)0x0;
      if ((wchar_t *)*piVar10 != (wchar_t *)0x0) {
        iVar5 = wcsncmp((wchar_t *)*piVar10,(wchar_t *)PTR_u_sporecast__01526580,
                        (size_t)DAT_015fa2b8);
        pwVar11 = (wchar_t *)*piVar10;
        if (iVar5 == 0) {
          pwVar6 = pwVar11;
          do {
            wVar2 = *pwVar6;
            pwVar6 = pwVar6 + 1;
          } while (wVar2 != L'\0');
          pwVar6 = (wchar_t *)((int)pwVar6 - (int)(pwVar11 + 1) >> 1);
          if (DAT_015fa2b8 < pwVar6) {
            iVar5 = wcsncmp(pwVar11 + (int)DAT_015fa2b8,(wchar_t *)PTR_u_unsubscribe__01526584,
                            DAT_015fa22c);
            if (iVar5 == 0) {
              iVar5 = *piVar10;
              iVar7 = DAT_015fa22c + (int)DAT_015fa2b8;
              puVar14 = (undefined4 *)((int)this + 0x84);
              if ((undefined1 *)*puVar14 != *(undefined1 **)((int)this + 0x88)) {
                *(undefined1 *)*puVar14 = 0;
                *(undefined4 *)((int)this + 0x88) = *puVar14;
              }
              FUN_00472fe0(puVar14,&DAT_013ef064);
              local_10 = 0x1667bac01667bac;
              *(undefined4 *)((int)this + 0xa8) = 2;
              local_8 = &DAT_01667bae;
              uVar8 = FUN_0065be20((short *)(iVar5 + iVar7 * 2),(undefined4 *)&local_10);
              if ((char)uVar8 == '\0') {
                puVar14 = (undefined4 *)&DAT_01526914;
LAB_0065c080: ;
                cVar3 = FUN_00809db0((int)this + 4,puVar14);
                uVar8 = FUN_00933960((int *)&local_10);
                return CONCAT31((int3)((uint)uVar8 >> 8),cVar3);
              }
              uVar13 = 0xffffffff;
              uVar9 = FUN_0065bcb0(puVar14,(char *)&_SubStr_013ffec4,0xffffffff);
              FUN_0061e200(puVar14,uVar9,uVar13);
              piVar10 = (int *)FUN_0067de40();
              piVar10 = (int *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
              (**(code **)(*piVar10 + 0x34))((void *)(piVar10), (undefined4)local_10,0);
              FUN_00809db0((int)this + 4,(undefined4 *)&DAT_0152692c);
              pwVar6 = (wchar_t *)FUN_00933960((int *)&stack0xffffffe8);
            }
            else {
              pwVar11 = (wchar_t *)(*piVar10 + (int)DAT_015fa2b8 * 2);
              pwVar6 = wcsstr(pwVar11,(wchar_t *)PTR_u__asset__01526588);
              if (pwVar6 == (wchar_t *)0x0) {
                puVar14 = (undefined4 *)((int)this + 0x84);
                if (*(undefined1 **)((int)this + 0x84) != *(undefined1 **)((int)this + 0x88)) {
                  **(undefined1 **)((int)this + 0x84) = 0;
                  *(undefined4 *)((int)this + 0x88) = *puVar14;
                }
                FUN_00472fe0(puVar14,&DAT_013ef064);
                *(undefined4 *)((int)this + 0xa8) = 1;
                local_10 = 0x1667bac01667bac;
                local_8 = &DAT_01667bae;
                uVar8 = FUN_0065be20(pwVar11,(undefined4 *)&local_10);
                if ((char)uVar8 == '\0') {
                  puVar14 = (undefined4 *)&DAT_01526908;
                }
                else {
                  uVar13 = 0xffffffff;
                  uVar9 = FUN_0065bcb0(puVar14,(char *)&_SubStr_013ffec4,0xffffffff);
                  FUN_0061e200(puVar14,uVar9,uVar13);
                  piVar10 = (int *)FUN_0067de40();
                  piVar10 = (int *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
                  (**(code **)(*piVar10 + 0x34))((void *)(piVar10), (undefined4)local_10,0);
                  puVar14 = (undefined4 *)&DAT_01526920;
                }
                goto LAB_0065c080;
              }
              pwVar11 = pwVar6;
              do {
                wVar2 = *pwVar11;
                pwVar11 = pwVar11 + 1;
              } while (wVar2 != L'\0');
              if (DAT_015fa2a0 < (uint)((int)pwVar11 - (int)(pwVar6 + 1) >> 1)) {
                lVar12 = FUN_0092d710((wint_t *)(pwVar6 + DAT_015fa2a0),(undefined4 *)0x0,10);
                FUN_005ff180(*(int *)((int)this + 0xa0));
                uVar9 = FUN_0065b440(this,(int)lVar12,(int)((ulonglong)lVar12 >> 0x20));
                return uVar9 & 0xffffff00;
              }
            }
          }
        }
        else {
          iVar5 = wcsncmp(pwVar11,(wchar_t *)PTR_u_spore__01526594,DAT_015fa2b4);
          if (iVar5 == 0) {
            pwVar11 = (wchar_t *)*piVar10 + DAT_015fa2b4;
            pwVar6 = (wchar_t *)0x0;
            if (pwVar11 != (wchar_t *)0x0) {
              lVar12 = FUN_0092d710((wint_t *)pwVar11,(undefined4 *)0x0,10);
              local_10 = 0;
              local_8 = (undefined2 *)0x0;
              iVar5 = FUN_0067cb30();
              iVar7 = (int)((ulonglong)lVar12 >> 0x20);
              uVar8 = FUN_0054e460(*(void **)(iVar5 + 0x58),(uint)lVar12,iVar7,
                                   (undefined4 *)&local_10);
              if ((char)uVar8 == '\0') {
LAB_0065c269: ;
                piVar10 = (int *)SP_MessageServer();
                (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x66fcce4,0,0);
                this_00 = (void *)FUN_0067cb30();
                uVar9 = FUN_006108a0(this_00,(int *)lVar12,(int)((ulonglong)lVar12 >> 0x20));
                return uVar9 & 0xffffff00;
              }
              iVar5 = FUN_0067cb30();
              bVar4 = FUN_0054e740(*(int *)(iVar5 + 0x58));
              if (!bVar4) {
                piVar10 = (int *)FUN_0067dcd0();
                cVar3 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10), &local_10,0,0,0,0,0);
                if (cVar3 == '\0') {
                  iVar5 = FUN_0067cb30();
                  FUN_0054ed50(*(void **)(iVar5 + 0x58),(uint)lVar12,iVar7,'\x01');
                  goto LAB_0065c269;
                }
              }
              FUN_00809db0(0,(undefined4 *)&DAT_01526938);
              return (uint)extraout_var << 8;
            }
          }
          else {
            iVar5 = wcsncmp((wchar_t *)*piVar10,(wchar_t *)PTR_u_sporeprofile__01526590,DAT_015fa3f4
                           );
            if (iVar5 != 0) {
              uVar9 = FUN_00997730((void *)((int)this + 0x20),(int *)*param_2,*piVar10,
                                   (ushort *)piVar10[1],0);
              return uVar9;
            }
            pwVar1 = (wint_t *)(*piVar10 + DAT_015fa3f4 * 2);
            pwVar6 = (wchar_t *)0x0;
            if (pwVar1 != (wint_t *)0x0) {
              local_10 = FUN_0092d710(pwVar1,(undefined4 *)0x0,10);
              piVar10 = (int *)SP_MessageServer();
              uVar9 = (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x6299932,&local_10,0);
              return uVar9 & 0xffffff00;
            }
          }
        }
      }
    }
    else {
      if (iVar5 == 0x3326e8b) {
        uVar9 = FUN_009978b0((void *)((int)this + 0x20),(int *)pwVar6,(void *)param_2[6]);
        return uVar9;
      }
      if (iVar5 == 0x43b0aee) {
        FUN_00809db0(0,(undefined4 *)&DAT_015268fc);
        return CONCAT31(extraout_var_00,1);
      }
    }
  }
  else if ((param_2[2] == 0x287259f6) && (param_2[3] == 0x629c188)) {
    piVar10 = (int *)SP_MessageServer();
    uVar8 = (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x62d7860,0,0);
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  return (uint)pwVar6 & 0xffffff00;
}
#undef local_10
#undef local_8
#undef PTR_u__asset__01526588
#undef PTR_u_spore__01526594
#undef PTR_u_sporecast__01526580
#undef PTR_u_sporeprofile__01526590
#undef PTR_u_unsubscribe__01526584

// FUN_0065c3c0 @ 0x0065c3c0 (SporeApp(V2).c:324441) [ci_lift, frame]
#undef PTR_u_utfres___0x40484400_blank_html_01526598
#define PTR_u_utfres___0x40484400_blank_html_01526598 (*(undefined4 *)GIMG(0x1526598))
uint FUN_0065c3c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    FUN_00997730((void *)(param_1 + 0x20),*(int **)(param_1 + 0x9c),
                 PTR_u_utfres___0x40484400_blank_html_01526598,(ushort *)0x0,0);
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_006214c0(0x62ec46a,&local_10);
    FUN_004e0850(&local_10,L"%lld");
    uVar1 = FUN_00997730((void *)(param_1 + 0x20),*(int **)(param_1 + 0x9c),local_10,(ushort *)0x0,0
                        );
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      local_10 = (undefined *)FUN_00f47380((int)local_10);
    }
    return CONCAT31((int3)((uint)local_10 >> 8),(char)uVar1);
  }
  return 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef PTR_u_utfres___0x40484400_blank_html_01526598

// FUN_0065c480 @ 0x0065c480 (SporeApp(V2).c:324469) [ci_lift, unknown_ret]
undefined4 FUN_0065c480_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 8) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065c490 @ 0x0065c490 (SporeApp(V2).c:324478) [ci_lift, code_label, unknown_ret]
undefined4 FUN_0065c490_ghidra(undefined4 *param_1, uint param_2)
{
  extern uint LAB_0065c58d();
  extern uint LAB_0065c65e();
  extern uint LAB_0065c667();
  *param_1 = 0;
  param_1[1] = 0x2f7d0004;
  param_1[2] = 0xca14de92;
  if (param_2 < 0x72c49182) {
    if (param_2 == 0x72c49181) {
      *param_1 = 0xd1376095;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_2 < 0x4178b8e9) {
      if (param_2 == 0x4178b8e8) {
LAB_0065c58d: ;
        *param_1 = 0x89b74761;
        return GHIDRA_UNKNOWN_RET;
      }
      if (param_2 < 0x2a5147aa) {
        if (param_2 == 0x2a5147a9) {
          *param_1 = 0x62b8bc1;
          return GHIDRA_UNKNOWN_RET;
        }
        if (param_2 == 0x1a4e0708) {
          *param_1 = 0x188ebff2;
          return GHIDRA_UNKNOWN_RET;
        }
        if (param_2 == 0x1f2a25b6) {
          *param_1 = 0x71981adc;
          return GHIDRA_UNKNOWN_RET;
        }
        if (param_2 == 0x2090a11b) {
          *param_1 = 0x14585a1f;
          return GHIDRA_UNKNOWN_RET;
        }
      }
      else {
        if (param_2 == 0x37148141) {
          *param_1 = 0xda273036;
          return GHIDRA_UNKNOWN_RET;
        }
        if (param_2 == 0x372e2c04) {
          *param_1 = 0x3f185edb;
          return GHIDRA_UNKNOWN_RET;
        }
      }
    }
    else if (param_2 < 0x47c10954) {
      if (param_2 == 0x47c10953) {
        *param_1 = 0x62e861d9;
        return GHIDRA_UNKNOWN_RET;
      }
      if (param_2 == 0x441cd3e6) {
        *param_1 = 0xe7792790;
        return GHIDRA_UNKNOWN_RET;
      }
      if (param_2 == 0x449c040f) {
        *param_1 = 0xe4d0e7f3;
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      if (param_2 == 0x4e3f7777) {
LAB_0065c667: ;
        *param_1 = 0x8c1f0aa3;
        return GHIDRA_UNKNOWN_RET;
      }
      if (param_2 == 0x65672ade) goto LAB_0065c58d;
    }
  }
  else if (param_2 < 0xbc1041e7) {
    if (param_2 == 0xbc1041e6) {
      *param_1 = 0xa0cc166e;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_2 < 0x9ad7d4ab) {
      if (param_2 == 0x9ad7d4aa) {
        *param_1 = 0xb6dc61a6;
        return GHIDRA_UNKNOWN_RET;
      }
      if (param_2 < 0x98e03c0e) {
        if (param_2 == 0x98e03c0d) {
          *param_1 = 0x7609745a;
          return GHIDRA_UNKNOWN_RET;
        }
        if (param_2 == 0x7d433fad) {
LAB_0065c65e: ;
          *param_1 = 0x6920384d;
          return GHIDRA_UNKNOWN_RET;
        }
        if (param_2 == 0x8f963dcb) {
          *param_1 = 0xc2d3ce6f;
          return GHIDRA_UNKNOWN_RET;
        }
      }
      else if (param_2 == 0x99e92f05) {
        *param_1 = 0xb390f699;
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      if (param_2 == 0x9ea3031a) {
        *param_1 = 0xe04dd8b1;
        return GHIDRA_UNKNOWN_RET;
      }
      if (param_2 == 0xb8669ec9) {
        *param_1 = 0x9fe7f178;
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  else if (param_2 < 0xc15695db) {
    if (param_2 == 0xc15695da) {
      *param_1 = 0xf6eb7174;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_2 == 0xbcd73e89) {
      *param_1 = 0x945e2516;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_2 == 0xbdd15f3d) goto LAB_0065c667;
    if (param_2 == 0xc0b74287) goto LAB_0065c65e;
  }
  else if (param_2 == 0xccc35c46) {
    *param_1 = 0xdc1b3879;
  }
  else {
    if (param_2 == 0xdfad9f51) {
      *param_1 = 0xb49e7fb2;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_2 == 0xf670aa43) {
      *param_1 = 0xf5f1b0d7;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065c730 @ 0x0065c730 (SporeApp(V2).c:324618) [ci_lift, unknown_ret]
undefined4 FUN_0065c730_ghidra(short *param_1, short *param_2, short *param_3)
{
  if (param_1 != param_2) {
    do {
      if (*param_1 == *param_3) {
        return GHIDRA_UNKNOWN_RET;
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065c750 @ 0x0065c750 (SporeApp(V2).c:324634) [vcall_this]
int FUN_0065c750(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
    }
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0065c790 @ 0x0065c790 (SporeApp(V2).c:324652) [ci_lift, unknown_ret]
undefined4 FUN_0065c790_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined ***)this = &PTR_FUN_013fff3c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fff2c;
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065c7f0 @ 0x0065c7f0 (SporeApp(V2).c:324668) [vcall_this]
undefined4 * FUN_0065c7f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fff58;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fff48;
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 4))((void *)(*(int *)((int)this + 0x2c)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0065c840 @ 0x0065c840 (SporeApp(V2).c:324689) [ci_lift, unknown_ret, vcall_this, vcall_this_var]
undefined4 FUN_0065c840_ghidra(void *this, int param_1)
{
  code *pcVar1;
  float10 fVar2;
  undefined4 uVar3;
  
  if (param_1 == 1) {
    *(undefined4 *)((int)this + 0x48) = 0;
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,1);
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,1);
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,0);
    uVar3 = 0;
LAB_0065c970: ;
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,uVar3);
    uVar3 = 0;
  }
  else {
    if (param_1 == 2) {
      fVar2 = FUN_00805080();
      *(float *)((int)this + 0x48) = (float)fVar2;
      (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,1);
      (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,1);
      (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,1);
      (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,0);
      (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,0);
      if ((*(int **)((int)this + 0x14) != (int *)0x0) && (*(int *)((int)this + 0x44) == 0)) {
        *(undefined4 *)((int)this + 0x44) = 2;
        (**(code **)(**(int **)((int)this + 0x14) + 0x104))((void *)(*(int *)((int)this + 0x14)), this);
      }
      goto LAB_0065c98a;
    }
    *(undefined4 *)((int)this + 0x48) = 0;
    pcVar1 = *(code **)(**(int **)((int)this + 0x1c) + 0x7c);
    if (param_1 != 3) {
      (*pcVar1)((void *)(*(int *)((int)this + 0x1c)), 1,0);
      (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,0);
      (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,0);
      uVar3 = 1;
      goto LAB_0065c970;
    }
    (*pcVar1)((void *)(*(int *)((int)this + 0x1c)), 1,1);
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,1);
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,1);
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,0);
    uVar3 = 1;
  }
  (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,uVar3);
LAB_0065c98a: ;
  (**(code **)(**(int **)((int)this + 0x14) + 0x90))((void *)(*(int *)((int)this + 0x14)));
  *(int *)((int)this + 0x30) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065c9a0 @ 0x0065c9a0 (SporeApp(V2).c:324745) [ci_lift, regvars, vcall_this]
uint FUN_0065c9a0_ghidra(void *this, uint param_1)
{
  uint extraout_EAX;
  float10 fVar1;
  
  if (((param_1 == *(uint *)((int)this + 0x14)) && (*(int *)((int)this + 0x30) == 2)) &&
     (0.0 < *(float *)((int)this + 0x48))) {
    fVar1 = FUN_00805080();
    param_1 = extraout_EAX;
    if ((float10)0.35 < fVar1 - (float10)*(float *)((int)this + 0x48)) {
      param_1 = FUN_0065c840(this,1);
      if ((*(int **)((int)this + 0x14) != (int *)0x0) && (*(int *)((int)this + 0x44) != 0)) {
        *(undefined4 *)((int)this + 0x44) = 0;
        param_1 = (**(code **)(**(int **)((int)this + 0x14) + 0x104))((void *)(*(int *)((int)this + 0x14)), this);
      }
    }
  }
  return param_1 & 0xffffff00;
}

// FUN_0065ca10 @ 0x0065ca10 (SporeApp(V2).c:324768) [vcall_this]
void FUN_0065ca10(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x91) != '\0') {
    FUN_00997140(param_1 + 0x18);
    FUN_00811ad0(*(void **)(param_1 + 0x14),'\x01');
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    *(undefined1 *)(param_1 + 0x91) = 0;
    iVar1 = param_1 + 0x10;
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x3cdd5f9,0xffffd8f1);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x49a3777,0xffffd8f1);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x1dd7bda9,0xffffd8f1);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x3b27023,0xffffd8f1);
    piVar2 = (int *)FUN_0067de40();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1);
  }
  return;
}

// FUN_0065cae0 @ 0x0065cae0 (SporeApp(V2).c:324801) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0065cae0_ghidra(int param_1)
{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  
  bVar2 = false;
  if (*(int *)(param_1 + 0x8c) == 0) {
    if ((*(char *)(param_1 + 0x149) == '\0') || (*(int *)(param_1 + 0x104) == 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  else if (*(int *)(param_1 + 0x8c) == 1) {
    if (((*(char *)(param_1 + 0x14a) != '\0') || (*(int *)(param_1 + 0x104) != 0)) ||
       (bVar2 = false, *(int *)(param_1 + 0x124) != 0)) {
      bVar2 = true;
    }
    if (*(uint *)(param_1 + 0x124) != 0) {
      bVar2 = *(uint *)(param_1 + 0x124) <
              (uint)(*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0xe4));
    }
  }
  uVar3 = 0x5937900;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x80) + 0xf0))((void *)(*(int *)(param_1 + 0x80)), 0x5937900,1,bVar2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,uVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065cb90 @ 0x0065cb90 (SporeApp(V2).c:324837) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_0065cb90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe4;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  uStack_20 = 1;
  uStack_24 = 0x58b5d48;
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x80) + 0xf0))((void *)(*(int *)(param_1 + 0x80)));
  if (piVar2 != (int *)0x0) {
    SP_cString_cString_df0910(&stack0xffffffe4,0xa153f7a1,0x58b5d48);
    iVar1 = *piVar2;
    uVar3 = SP_cString_c_str((int)&stack0xffffffe4);
    (**(code **)(iVar1 + 0x80))(uVar3);
    SP_cString_cString((int *)&stack0xffffffe4);
  }
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x80) + 0xf0))((void *)(*(int *)(param_1 + 0x80)), 0x58b5d50);
  if (piVar2 != (int *)0x0) {
    SP_cString_cString_df0910(&uStack_24,0xa153f7a1,0x58b5d50);
    iVar1 = *piVar2;
    uVar3 = SP_cString_c_str((int)&uStack_24);
    (**(code **)(iVar1 + 0x80))(uVar3);
    SP_cString_cString((int *)&stack0xffffffd8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_24
#undef uStack_20

// FUN_0065cc50 @ 0x0065cc50 (SporeApp(V2).c:324869) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0065cc50_ghidra(int param_1)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0xa4);
  uVar1 = *(uint *)(param_1 + 0xa8);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x58b5d84,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,iVar2 + 1U < uVar1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x58b5d7e,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,iVar2 != 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065ccd0 @ 0x0065ccd0 (SporeApp(V2).c:324891)
int FUN_0065ccd0(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 200) - *(int *)((int)this + 0xc4) >> 4;
  iVar1 = 0;
  if (iVar3 != 0) {
    piVar2 = *(int **)((int)this + 0xc4);
    while ((*piVar2 != param_1 || (piVar2[1] != param_2))) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
      if (iVar1 == iVar3) {
        return -1;
      }
    }
    if (iVar1 != iVar3) {
      return iVar1;
    }
  }
  return -1;
}

// FUN_0065cd30 @ 0x0065cd30 (SporeApp(V2).c:324918) [vcall_this]
void FUN_0065cd30(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x10) {
    if (*(int **)(uVar2 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 0xc) + 4))((void *)(*(int *)(uVar2 + 0xc)));
    }
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  return;
}

// sym_4AssetInfo_d83d70 @ 0x0065cd70 (SporeApp(V2).c:324939) [vcall_this]
undefined4 * sym_4AssetInfo_d83d70(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  piVar1 = *(int **)((int)this + 0xc);
  piVar2 = (int *)param_1[3];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_0065cdc0 @ 0x0065cdc0 (SporeApp(V2).c:324964) [vcall_this]
undefined4 * FUN_0065cdc0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      puVar1 = (undefined4 *)param_1[3];
      param_3[3] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0065ce10 @ 0x0065ce10 (SporeApp(V2).c:324991) [vcall_this]
undefined4 * FUN_0065ce10(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0x10;
    puVar3 = param_3 + -4;
    *puVar3 = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}

// FUN_0065ce80 @ 0x0065ce80 (SporeApp(V2).c:325027) [vcall_this]
undefined4 * FUN_0065ce80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_FUN_013eb918;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0065cf30 @ 0x0065cf30 (SporeApp(V2).c:325043) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_0065cf30_ghidra(void *this, uint param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  undefined4 stack0xffffffec;
  uint in_EAX;
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  uint uVar4;
  undefined4 uStack_4;
  
  if (param_4 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0xa8))((void *)(*(int *)((int)this + 0x1c)));
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xef3c47cf);
      in_EAX = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_4);
        (**(code **)(**(int **)((int)this + 0x1c) + 0x90))((void *)(*(int *)((int)this + 0x1c)));
        piVar1 = *(int **)((int)this + 0x2c);
        if (param_4 != piVar1) {
          (**(code **)*param_4)((void *)(param_4));
          *(int **)((int)this + 0x2c) = param_4;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        uVar4 = 0xffffffff;
        *(undefined4 *)((int)this + 0x38) = uStack_4;
        *(undefined4 *)((int)this + 0x3c) = unaff_retaddr;
        pfVar2 = (float *)FUN_0065c490((undefined4 *)&stack0xffffffec,param_1);
        FUN_00807bb0(*(int **)((int)this + 0x20),pfVar2,uVar4);
        *(undefined4 *)((int)this + 0x48) = 0;
        (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,1);
        (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,1);
        (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,0);
        (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,0);
        (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,0);
        uVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x90))((void *)(*(int *)((int)this + 0x14)));
        *(undefined4 *)((int)this + 0x30) = 1;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// ClearAsset @ 0x0065d050 (SporeApp(V2).c:325094) [vcall_this]
void ClearAsset(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0xa8))((void *)(*(int *)(param_1 + 0x1c)));
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xef3c47cf);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
      piVar1 = *(int **)(param_1 + 0x2c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x2c) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)), 1,0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x7c))((void *)(*(int *)(param_1 + 0x20)), 1,0);
      (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))((void *)(*(int *)(param_1 + 0x24)), 1,0);
      (**(code **)(**(int **)(param_1 + 0x28) + 0x7c))((void *)(*(int *)(param_1 + 0x28)), 1,1);
      (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))((void *)(*(int *)(param_1 + 0x18)), 1,0);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x90))((void *)(*(int *)(param_1 + 0x14)));
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}
