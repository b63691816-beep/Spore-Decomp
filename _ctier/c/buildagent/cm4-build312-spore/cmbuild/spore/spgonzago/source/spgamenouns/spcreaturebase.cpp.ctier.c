/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00acd790 @ 0x00acd790 (SporeApp(V2).c:1089191) [vcall_this]
#undef DAT_0167a390
#define DAT_0167a390 (*(float *)GIMG(0x167a390))
void FUN_00acd790(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
  void *pvVar9;
  int *this;
  int local_14;
  int local_10;
  uint local_c;
  
  iVar5 = FUN_01021260();
  iVar1 = *(int *)(iVar5 + 0x13c);
  local_c = (*(int *)(iVar1 + 0xd4) - *(int *)(iVar1 + 0xd0)) / 0xc;
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c04) {
    local_c = 5;
  }
  else if ((int)local_c < 1) {
    return;
  }
  this = (int *)(param_1 + 0x118);
  FUN_00acc9b0(this,local_c);
  local_14 = 0;
  if (0 < (int)local_c) {
    local_10 = 0;
    do {
      iVar2 = *(int *)(iVar1 + 0xd0);
      piVar7 = (int *)FUN_00b33f40();
      iVar3 = *this;
      iVar4 = local_14 * 4;
      piVar8 = (int *)(**(code **)(*piVar7 + 0x30))
                                ((void *)(piVar7), iVar2 + local_10,4,&DAT_0167a390,&DAT_01565d20,1);
      piVar7 = *(int **)(iVar3 + iVar4);
      if (piVar8 != piVar7) {
        if (piVar8 != (int *)0x0) {
          FUN_00a02c30((int)piVar8);
        }
        *(int **)(iVar3 + iVar4) = piVar8;
        if (piVar7 != (int *)0x0) {
          FUN_00a05270(piVar7);
        }
      }
      if (*(int *)(*this + iVar4) == 0) {
        pvVar9 = FUN_00c70c10(iVar5);
        piVar7 = (int *)FUN_00b33f40();
        iVar2 = *this;
        piVar8 = (int *)(**(code **)(*piVar7 + 0x30))
                                  ((void *)(piVar7), (int)pvVar9 + 0x504,4,&DAT_0167a390,&DAT_01565d20,1);
        piVar7 = *(int **)(iVar2 + iVar4);
        if (piVar8 != piVar7) {
          if (piVar8 != (int *)0x0) {
            FUN_00a02c30((int)piVar8);
          }
          *(int **)(iVar2 + iVar4) = piVar8;
          if (piVar7 != (int *)0x0) {
            FUN_00a05270(piVar7);
          }
        }
      }
      iVar2 = *(int *)(*this + iVar4);
      *(uint *)(iVar2 + 0x88) = *(uint *)(iVar2 + 0x88) & 0xfffffffe;
      *(undefined1 *)(iVar2 + 100) = 0;
      if (*(int *)(iVar2 + 0x17c) != 0) {
        FUN_009cb4f0(*(int *)(iVar2 + 0x17c));
      }
      local_10 = local_10 + 0xc;
      local_14 = local_14 + 1;
    } while (local_14 < (int)local_c);
  }
  return;
}
#undef DAT_0167a390
#define DAT_0167a390 (*(undefined4 *)GIMG(0x167a390))

// FUN_00b421b0 @ 0x00b421b0 (SporeApp(V2).c:1160293) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
#undef _DAT_0167eb78
#define _DAT_0167eb78 (*(undefined4 *)GIMG(0x167eb78))
void FUN_00b421b0_ghidra(int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffa0;
  uint uVar1;
  code *pcVar2;
  int *piVar3;
  float *pfVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float *pfVar12;
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  piVar3 = param_1;
  uVar1 = param_1[0x14];
  if ((char)param_2 == '\0') {
    param_1[0x14] = uVar1 & 0xffffefff;
    return;
  }
  param_1[0x14] = uVar1 | 0x1000;
  if ((uVar1 & 0x1000) != 0x1000) {
    iVar6 = FUN_01021260();
    fVar11 = FUN_00c70a20(iVar6);
    param_2 = (float *)ghidra_f2p((float)fVar11);
    piVar7 = FUN_01049a10();
    fVar11 = FUN_01049bf0(piVar7);
    if ((float10)ghidra_p2f((void *)(param_2)) <= fVar11) {
      piVar7 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xce9f6639);
      cVar5 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3));
      pfVar4 = param_2;
      if ((((cVar5 != '\0') && (param_2 != (float *)0x0)) && (param_3 != (float *)0x0)) &&
         ((piVar7 == (int *)0x0 || ((char)piVar7[0x3e4] != '\0')))) {
        cVar5 = '\x01';
        pfVar12 = param_2;
        iVar6 = FUN_00b3d350();
        fVar11 = FUN_00b7e430(iVar6,pfVar12,cVar5);
        if ((float10)_DAT_0167eb78 < fVar11) {
          param_1 = (int *)0x0;
          piVar8 = (int *)FUN_0067ddd0();
          iVar6 = *piVar8;
          piVar8 = FUN_00a16f40((int *)&param_1);
          cVar5 = (**(code **)(iVar6 + 0x2c))(0x7484a8e4,0,piVar8);
          if (cVar5 != '\0') {
            FUN_00434040(&uStack_3c);
            FUN_00571d40(&uStack_3c,pfVar4);
            FUN_0059c190(&stack0xffffffa0,param_3);
            pcVar2 = *(code **)(*piVar3 + 0x74);
            puVar9 = (undefined4 *)&stack0xffffffa0;
            puVar10 = auStack_28;
            for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            uStack_3c = uStack_3c | 2;
            sStack_3a = sStack_3a + 1;
            fVar11 = (float10)(*pcVar2)((void *)(piVar3));
            sStack_3a = sStack_3a + 1;
            fStack_2c = (float)fVar11;
            (**(code **)(*param_1 + 0x18))((void *)(param_1), &uStack_3c);
            (**(code **)(*piVar7 + 8))((void *)(piVar7), 0);
          }
          if (param_1 != (int *)0x0) {
            (**(code **)(*param_1 + 4))((void *)(param_1));
          }
        }
      }
      if (piVar7 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00b4234f. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar7 + 0x5c))((void *)(piVar7));
        return;
      }
    }
  }
  return;
}
#undef uStack_3c
#undef sStack_3a
#undef fStack_2c
#undef auStack_28
#undef _DAT_0167eb78

// FUN_00b444c0 @ 0x00b444c0 (SporeApp(V2).c:1161250) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0167eb74
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb74 (*(undefined1 *)GIMG(0x167eb74))
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b444c0_ghidra(float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x1e8);
  extern uint LAB_00b448c1();
  extern uint LAB_00b449dc();
  extern uint LAB_00b44c13();
  extern uint LAB_00b44d39();
  float fVar1;
  bool bVar2;
  void *this;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  code *pcVar8;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float *unaff_retaddr;
  float *pfVar12;
  undefined3 uVar13;
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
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
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define afStack_158 GHIDRA_FARR(float, [15], 0x158)
#define afStack_11c GHIDRA_FARR(float, [2], 0x11c)
#define afStack_114 GHIDRA_FARR(float, [4], 0x114)
#define local_104 GHIDRA_FARR(float, [2], 0x104)
#define afStack_fc GHIDRA_FARR(float, [4], 0xfc)
#define afStack_ec GHIDRA_FARR(float, [2], 0xec)
#define afStack_e4 GHIDRA_FARR(float, [4], 0xe4)
#define local_d4 GHIDRA_FARR(float, [2], 0xd4)
#define afStack_cc GHIDRA_FARR(float, [4], 0xcc)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define afStack_b8 GHIDRA_FARR(float, [5], 0xb8)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FARR(float, [3], 0x98)
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FARR(float, [3], 0x80)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define afStack_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define afStack_50 GHIDRA_FARR(float, [3], 0x50)
#define afStack_44 GHIDRA_FARR(float, [4], 0x44)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define afStack_24 GHIDRA_FARR(float, [5], 0x24)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  this = (void *)FUN_00b3d350();
  iVar3 = FUN_01021080();
  if (((iVar3 == 0) && (this != (void *)0x0)) && (bVar2 = FUN_00b7ec40((int)this), bVar2)) {
    fVar9 = FUN_00b7e390((int)this);
    local_1e8 = (float)fVar9;
    iVar3 = param_2[0x7c];
  }
  else {
    local_1e8 = 0.0;
    iVar3 = 4;
  }
  uVar13 = (undefined3)((uint)unaff_ESI >> 8);
  switch(iVar3) {
  case 0: ;
    if (DAT_0167eb74 == '\0') {
      fVar9 = FUN_00b7ef70((int)this,param_1);
      local_1e0 = (float)fVar9;
      iVar3 = (**(code **)(*param_2 + 0x68))((void *)(param_2));
      fStack_1e4 = local_1e8 - (*(float *)(iVar3 + 0x14) - *(float *)(iVar3 + 8)) * 0.55;
      pfVar5 = &fStack_1e4;
      if (fStack_1e4 <= local_1e0) {
        pfVar5 = &local_1e0;
      }
      fStack_1e4 = *pfVar5;
      pfVar5 = FUN_00449c20(afStack_68,param_1);
      pcVar8 = *(code **)(*param_2 + 0x38);
      fStack_16c = *pfVar5 * fStack_1e4;
      fStack_168 = pfVar5[1] * fStack_1e4;
      fStack_164 = pfVar5[2] * fStack_1e4;
      pfVar5 = &fStack_16c;
    }
    else {
      iVar3 = *param_2;
      pfVar5 = (float *)FUN_00b81630(this,local_5c,param_1);
      pcVar8 = *(code **)(iVar3 + 0x38);
    }
    (*pcVar8)();
    iVar3 = *param_2;
    uVar7 = (**(code **)(iVar3 + 0x30))();
    pfVar6 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
    pfVar5 = FUN_00b7f1f0(this,afStack_50,pfVar6,pfVar5);
    pcVar8 = *(code **)(iVar3 + 0x3c);
    break;
  case 1: ;
    if (DAT_0167eb74 == '\0') {
      fVar9 = FUN_00b7ef70((int)this,param_1);
      local_1e0 = (float)fVar9;
      iVar3 = (**(code **)(*param_2 + 0x68))((void *)(param_2));
      fStack_1e4 = local_1e8 - (*(float *)(iVar3 + 0x14) - *(float *)(iVar3 + 8)) * 0.55;
      pfVar5 = &fStack_1e4;
      if (fStack_1e4 <= local_1e0) {
        pfVar5 = &local_1e0;
      }
      fStack_1e4 = *pfVar5;
      pfVar6 = FUN_00449c20(afStack_11c,param_1);
      pfVar5 = &fStack_160;
      fStack_160 = *pfVar6 * fStack_1e4;
      fStack_15c = pfVar6[1] * fStack_1e4;
      afStack_158[0] = pfVar6[2] * fStack_1e4;
      (**(code **)(*param_2 + 0x38))((void *)(param_2));
    }
    else {
      iVar3 = *param_2;
      pfVar5 = (float *)FUN_00b81630(this,local_104,param_1);
      (**(code **)(iVar3 + 0x38))();
    }
    iVar3 = *param_2;
    pfVar12 = (float *)0x40a00000;
    uVar7 = (**(code **)(iVar3 + 0x30))();
    pfVar6 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
    pfVar5 = FUN_00b7f2b0(this,afStack_10,pfVar6,pfVar12,ghidra_p2f((void *)(pfVar5)));
    pcVar8 = *(code **)(iVar3 + 0x3c);
    break;
  case 2: ;
    pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fStack_1cc = *pfVar5;
    fStack_1c8 = pfVar5[1];
    fStack_1c4 = pfVar5[2];
    FUN_00436ce0(&local_1dc,param_1);
    pfVar6 = FUN_00436ce0(afStack_ec,&fStack_1cc);
    pcVar8 = *(code **)(*param_2 + 0x38);
    fStack_1e4 = SQRT(fStack_1c8 * fStack_1c8 + fStack_1c4 * fStack_1c4 + fStack_1cc * fStack_1cc);
    pfVar5 = &fStack_178;
    fVar11 = fStack_1e4 / (pfVar6[1] * local_1d8 + pfVar6[2] * local_1d4 + local_1dc * *pfVar6) -
             fStack_1e4;
    fStack_178 = *param_1 - local_1dc * fVar11;
    fStack_174 = param_1[1] - fVar11 * local_1d8;
    fStack_170 = param_1[2] - fVar11 * local_1d4;
    break;
  case 3: ;
    local_1d0 = param_1[1] * param_1[1] + param_1[2] * param_1[2] + *param_1 * *param_1;
    fVar9 = FUN_00b7ef70((int)this,param_1);
    local_1e0 = (float)fVar9;
    if (local_1d0 < local_1e0 * local_1e0) {
LAB_00b448c1: ;
      pfVar5 = (float *)FUN_00d20610((int)param_2);
      pfVar5 = FUN_00436ce0(local_80,pfVar5);
      fVar9 = FUN_00455cc0(param_1,pfVar5);
      if (fVar9 < (float10)0) {
        if (DAT_0167eb74 == '\0') {
          pfVar5 = FUN_00449c20(local_98,param_1);
          local_1e8 = local_1e0;
        }
        else {
          pfVar5 = FUN_00449c20(local_d4,param_1);
        }
        local_1dc = *pfVar5 * local_1e8;
        local_1d8 = pfVar5[1] * local_1e8;
        local_1d4 = pfVar5[2] * local_1e8;
        local_190 = local_1dc;
        local_18c = local_1d8;
        local_188 = local_1d4;
        (**(code **)(*param_2 + 0x38))((void *)(param_2), &local_190);
        iVar3 = *param_2;
        pfVar5 = (float *)(**(code **)(iVar3 + 0x30))();
        pfVar6 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
        pfVar5 = FUN_00b7f1f0(this,afStack_24,pfVar6,pfVar5);
        (**(code **)(iVar3 + 0x3c))(pfVar5);
        if (DAT_0167eb74 == '\0') {
          pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
          fVar9 = FUN_004885d0(pfVar5);
          fVar10 = (float10)ghidra_p2f((void *)(unaff_EDI));
          unaff_EDI = (float *)CONCAT31((int3)((uint)unaff_EDI >> 8),1);
          if (fVar9 <= fVar10 * fVar10) goto LAB_00b449dc;
        }
        unaff_EDI = (float *)((uint)unaff_EDI & 0xffffff00);
LAB_00b449dc: ;
        uVar7 = (**(code **)(*param_2 + 0x30))((void *)(param_2));
        pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
        FUN_00b421b0(param_2,unaff_EDI,pfVar5);
        *(undefined1 *)((int)param_2 + 0x77) = 1;
        return;
      }
LAB_00b44a0c: ;
      if (DAT_0167eb74 != '\0') {
        (**(code **)(*param_2 + 0x38))((void *)(param_2), param_1);
        (**(code **)(*param_2 + 0x30))((void *)(param_2));
        (**(code **)(*param_2 + 0x2c))((void *)(param_2));
        param_2[0x14] = param_2[0x14] & 0xffffefff;
        return;
      }
    }
    else if (DAT_0167eb74 != '\0') {
      if (local_1d0 < local_1e8 * local_1e8) goto LAB_00b448c1;
      goto LAB_00b44a0c;
    }
    if ((char)param_2[0x9a] == '\0') {
      pcVar8 = *(code **)(*param_2 + 0x38);
    }
    else {
      iVar3 = (**(code **)(*param_2 + 0x68))((void *)(param_2));
      fStack_1e4 = local_1e8 - (*(float *)(iVar3 + 0x14) - *(float *)(iVar3 + 8)) * 0.55;
      pfVar5 = &fStack_1e4;
      if (fStack_1e4 <= local_1e0) {
        pfVar5 = &local_1e0;
      }
      fStack_1e4 = *pfVar5;
      if (fStack_1e4 * fStack_1e4 < local_1d0) {
        (**(code **)(*param_2 + 0x38))((void *)(param_2));
        goto LAB_00b44adf;
      }
      pfVar5 = FUN_00449c20(&fStack_bc,param_1);
      pcVar8 = *(code **)(*param_2 + 0x38);
      fStack_184 = fStack_1e4 * *pfVar5;
      param_1 = &fStack_184;
      fStack_180 = pfVar5[1] * fStack_1e4;
      fStack_17c = pfVar5[2] * fStack_1e4;
    }
    (*pcVar8)(param_1);
LAB_00b44adf: ;
    pfVar5 = (float *)(**(code **)(*param_2 + 0x68))((void *)(param_2));
    FUN_00409930((undefined2 *)afStack_158);
    FUN_00c897e0(param_2,(ushort *)afStack_158);
    local_1e0 = DAT_0167eb8c;
    local_1dc = DAT_0167eb90;
    local_1d8 = (float)DAT_0167eb94;
    FUN_004ff6d0(afStack_158,&local_1e0);
    uVar7 = FUN_00743fb0(&local_1e0,ghidra_p2f((void *)(unaff_ESI)),pfVar5);
    uVar4 = (**(code **)(*param_2 + 0x30))((void *)(param_2));
    pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar4);
    FUN_00b421b0(param_2,(float *)CONCAT31(uVar13,(char)uVar7),pfVar5);
    return;
  case 4: ;
    pcVar8 = *(code **)(*param_2 + 0x38);
    pfVar5 = param_1;
    break;
  case 5: ;
    (**(code **)(*param_2 + 0x38))((void *)(param_2), param_1);
    return;
  case 6: ;
    iVar3 = *param_2;
    uVar7 = FUN_00b81630(this,local_8c,param_1);
    (**(code **)(iVar3 + 0x38))(uVar7);
    iVar3 = *param_2;
    pfVar5 = (float *)(**(code **)(iVar3 + 0x30))();
    pfVar6 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    pfVar5 = FUN_00b7f1f0(this,afStack_44,pfVar6,pfVar5);
    (**(code **)(iVar3 + 0x3c))(pfVar5);
    uVar7 = (**(code **)(*param_2 + 0x30))((void *)(param_2));
    pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
    FUN_00b421b0(param_2,(float *)(uint)(DAT_0167eb74 == '\0'),pfVar5);
    return;
  case 7: ;
    if (DAT_0167eb74 == '\0') {
      uVar7 = FUN_00b815a0(this,local_74,param_1);
    }
    else {
      uVar7 = FUN_00b81630(this,local_a4,param_1);
    }
    (**(code **)(*param_2 + 0x38))((void *)(param_2), uVar7);
    if (DAT_0167eb74 == '\0') {
      pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
      fVar9 = FUN_004885d0(pfVar5);
      fVar10 = (float10)ghidra_p2f((void *)(unaff_ESI));
      unaff_ESI = (float *)CONCAT31(uVar13,1);
      if (fVar9 <= fVar10 * fVar10) goto LAB_00b44d39;
    }
    unaff_ESI = (float *)((uint)unaff_ESI & 0xffffff00);
LAB_00b44d39: ;
    uVar7 = (**(code **)(*param_2 + 0x30))((void *)(param_2));
    pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
    FUN_00b421b0(param_2,unaff_ESI,pfVar5);
    return;
  case 8: ;
    fVar9 = (float10)(**(code **)(*param_2 + 0x74))((void *)(param_2));
    local_1e0 = (float)fVar9;
    (**(code **)(*param_2 + 0x5c))((void *)(param_2), &fStack_1c0);
    FUN_00449c20(&local_1d0,unaff_retaddr);
    fStack_1b8 = fStack_1c0 * fStack_1c8 - fStack_1bc * fStack_1cc;
    fStack_1b4 = local_1d0 * fStack_1bc - fStack_1c4 * fStack_1c8;
    fStack_1b0 = fStack_1c4 * fStack_1cc - local_1d0 * fStack_1c0;
    local_1d4 = *unaff_retaddr;
    fStack_1a0 = fStack_1c4 * fStack_1e4 + local_1d4;
    fVar11 = unaff_retaddr[1];
    fStack_19c = fVar11 + fStack_1e4 * fStack_1c0;
    fVar1 = unaff_retaddr[2];
    fStack_198 = fVar1 + fStack_1e4 * fStack_1bc;
    local_1e0 = fStack_1b8 - fStack_1c4;
    local_1dc = fStack_1b4 - fStack_1c0;
    local_1d8 = fStack_1b0 - fStack_1bc;
    pfVar5 = FUN_00449c20(afStack_114,&local_1e0);
    local_1e0 = fStack_1e4 * *pfVar5 + local_1d4;
    local_1dc = fVar11 + pfVar5[1] * fStack_1e4;
    local_1d8 = fVar1 + pfVar5[2] * fStack_1e4;
    fStack_1ac = -fStack_1b8 - fStack_1c4;
    fStack_1a8 = -fStack_1b4 - fStack_1c0;
    fStack_1a4 = -fStack_1b0 - fStack_1bc;
    pfVar5 = FUN_00449c20(afStack_fc,&fStack_1ac);
    local_1e0 = fStack_1a0 - local_1e0;
    fStack_1ac = fStack_1a0 - (*pfVar5 * fStack_1e4 + local_1d4);
    local_1dc = fStack_19c - local_1dc;
    fStack_1a8 = fStack_19c - (fVar11 + pfVar5[1] * fStack_1e4);
    local_1d8 = fStack_198 - local_1d8;
    fStack_1a4 = fStack_198 - (fVar1 + pfVar5[2] * fStack_1e4);
    pfVar5 = FUN_00449c20(afStack_e4,&fStack_1ac);
    pfVar6 = FUN_00449c20(afStack_cc,&local_1e0);
    fStack_1c8 = -(*pfVar6 * pfVar5[1] - *pfVar5 * pfVar6[1]);
    local_1d0 = -(pfVar6[1] * pfVar5[2] - pfVar6[2] * pfVar5[1]);
    fStack_1cc = -(*pfVar5 * pfVar6[2] - *pfVar6 * pfVar5[2]);
    local_1e0 = fStack_1c8 * fStack_1c0 - fStack_1cc * fStack_1bc;
    local_1dc = local_1d0 * fStack_1bc - fStack_1c4 * fStack_1c8;
    local_1d8 = fStack_1c4 * fStack_1cc - local_1d0 * fStack_1c0;
    fStack_1b8 = local_1e0;
    fStack_1b4 = local_1dc;
    fStack_1b0 = local_1d8;
    FUN_00afa0c0(afStack_158,&fStack_1c4,&local_1d0,&fStack_1b8);
    iVar3 = *param_2;
    pfVar5 = Matrix33ToQuaternion(afStack_34,afStack_158);
    (**(code **)(iVar3 + 0x3c))(pfVar5);
    iVar3 = *param_2;
    uVar7 = FUN_00b815a0(this,afStack_b8,unaff_retaddr);
    (**(code **)(iVar3 + 0x38))(uVar7);
  default: ;
    return;
  }
  (*pcVar8)(pfVar5);
  if (DAT_0167eb74 == '\0') {
    pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fVar9 = FUN_004885d0(pfVar5);
    fVar10 = (float10)ghidra_p2f((void *)(unaff_ESI));
    unaff_ESI = (float *)CONCAT31(uVar13,1);
    if (fVar9 <= fVar10 * fVar10) goto LAB_00b44c13;
  }
  unaff_ESI = (float *)((uint)unaff_ESI & 0xffffff00);
LAB_00b44c13: ;
  uVar7 = (**(code **)(*param_2 + 0x30))((void *)(param_2));
  pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
  FUN_00b421b0(param_2,unaff_ESI,pfVar5);
  return;
}
#undef local_1e8
#undef fStack_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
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
#undef fStack_198
#undef local_190
#undef local_18c
#undef local_188
#undef fStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef afStack_158
#undef afStack_11c
#undef afStack_114
#undef local_104
#undef afStack_fc
#undef afStack_ec
#undef afStack_e4
#undef local_d4
#undef afStack_cc
#undef fStack_bc
#undef afStack_b8
#undef local_a4
#undef local_98
#undef local_8c
#undef local_80
#undef local_74
#undef afStack_68
#undef local_5c
#undef afStack_50
#undef afStack_44
#undef afStack_34
#undef afStack_24
#undef afStack_10
#undef DAT_0167eb74
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb74 (*(char *)GIMG(0x167eb74))
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00bc96a0 @ 0x00bc96a0 (SporeApp(V2).c:1251724) [global_type_by_use]
#undef DAT_0168b550
#define DAT_0168b550 (*(code * *)GIMG(0x168b550))
uint * FUN_00bc96a0(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  
  if ((*(uint *)((int)this + 0x1c0) & param_1) == 0 && (*(uint *)((int)this + 0x1c4) & param_2) == 0
     ) {
    return (uint *)0x0;
  }
  uVar1 = 0;
  do {
    if ((*(uint *)this & param_1) != 0 || (*(uint *)((int)this + 4) & param_2) != 0) {
      if (DAT_0168b550 != (code *)0x0) {
        (*DAT_0168b550)(this);
      }
      return this;
    }
    uVar1 = uVar1 + 1;
    this = (void *)((int)this + 0x38);
  } while (uVar1 < 8);
  return (uint *)0x0;
}
#undef DAT_0168b550
#define DAT_0168b550 (*(undefined * *)GIMG(0x168b550))

// FUN_00c0b370 @ 0x00c0b370 (SporeApp(V2).c:1295490) [ci_lift, unknown_ret]
undefined4 FUN_00c0b370_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xe3c) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c0b380 @ 0x00c0b380 (SporeApp(V2).c:1295499)
undefined4 FUN_00c0b380(int param_1, void *param_2)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004d3cd0(param_2,0);
  switch(*(undefined4 *)((int)param_2 + 8)) {
  case 0x1e: ;
    return 0x4bc047d;
  case 0x1f: ;
    return 0x4bc0481;
  case 0x20: ;
    return 0x5b6db0a;
  case 0x21: ;
    uVar1 = 0x4bc0485;
    if ((0.0 < *(float *)(*(int *)(param_1 + 0xb20) + 0x58c)) &&
       (iVar2 = FUN_00a68fb0(&DAT_01601760,100), iVar2 < 0x32)) {
      uVar1 = 0x4c074c7;
    }
  }
  return uVar1;
}

// FUN_00c0b440 @ 0x00c0b440 (SporeApp(V2).c:1295543)
#undef DAT_0150c8e4
#undef DAT_0150c8e8
#undef DAT_0150c8ec
#undef DAT_0150c8f0
#undef DAT_0150c8f4
#undef DAT_0150c8f8
#undef DAT_0150c8fc
#define DAT_0150c8e4 (*(float *)GIMG(0x150c8e4))
#define DAT_0150c8e8 (*(float *)GIMG(0x150c8e8))
#define DAT_0150c8ec (*(float *)GIMG(0x150c8ec))
#define DAT_0150c8f0 (*(float *)GIMG(0x150c8f0))
#define DAT_0150c8f4 (*(float *)GIMG(0x150c8f4))
#define DAT_0150c8f8 (*(float *)GIMG(0x150c8f8))
#define DAT_0150c8fc (*(float *)GIMG(0x150c8fc))
float10 FUN_00c0b440(uint param_1)
{
  float local_4;
  
  local_4 = 1.0;
  switch(param_1 & ((int)param_1 < 0) - 1) {
  case 0: ;
    return (float10)DAT_0150c8e4;
  case 1: ;
    return (float10)DAT_0150c8e8;
  case 2: ;
    return (float10)DAT_0150c8ec;
  case 3: ;
    return (float10)DAT_0150c8f0;
  case 4: ;
    return (float10)DAT_0150c8f4;
  case 5: ;
    return (float10)DAT_0150c8f8;
  case 6: ;
    local_4 = DAT_0150c8fc;
  }
  return (float10)local_4;
}
#undef DAT_0150c8e4
#undef DAT_0150c8e8
#undef DAT_0150c8ec
#undef DAT_0150c8f0
#undef DAT_0150c8f4
#undef DAT_0150c8f8
#undef DAT_0150c8fc
#define DAT_0150c8e4 (*(undefined4 *)GIMG(0x150c8e4))
#define DAT_0150c8e8 (*(undefined4 *)GIMG(0x150c8e8))
#define DAT_0150c8ec (*(undefined4 *)GIMG(0x150c8ec))
#define DAT_0150c8f0 (*(undefined4 *)GIMG(0x150c8f0))
#define DAT_0150c8f4 (*(undefined4 *)GIMG(0x150c8f4))
#define DAT_0150c8f8 (*(undefined4 *)GIMG(0x150c8f8))
#define DAT_0150c8fc (*(undefined4 *)GIMG(0x150c8fc))

// FUN_00c0b510 @ 0x00c0b510 (SporeApp(V2).c:1295570) [frame]
void FUN_00c0b510(int *param_1, int param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  if (param_2 != 0) {
    local_20[0] = param_2;
    local_20[2] = param_4;
    param_1[0x2dc] = param_1[0x2dc] + 1;
    local_14 = param_1[0x2dc];
    local_20[1] = 0;
    FUN_00bca810((void *)param_1[0x2d2],3,0,param_1,3.4028235e+38,local_20,param_3);
  }
  return;
}
#undef local_20
#undef local_14

// FUN_00c0b570 @ 0x00c0b570 (SporeApp(V2).c:1295589) [frame]
void FUN_00c0b570(int *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_2 != 0) {
    local_20[0] = param_2;
    param_1[0x2dc] = param_1[0x2dc] + 1;
    local_20[3] = param_1[0x2dc];
    local_10 = *param_3;
    local_c = param_3[1];
    local_8 = param_3[2];
    local_20[1] = 0;
    local_20[2] = 0xffffffff;
    FUN_00bca810((void *)param_1[0x2d2],3,0,param_1,3.4028235e+38,local_20,(int *)0x0);
  }
  return;
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8

// FUN_00c0b750 @ 0x00c0b750 (SporeApp(V2).c:1295691)
undefined4 FUN_00c0b750(int param_1)
{
  return *(undefined4 *)(param_1 + 0xf98);
}

// FUN_00c0b760 @ 0x00c0b760 (SporeApp(V2).c:1295699)
undefined4 FUN_00c0b760(int param_1)
{
  return *(undefined4 *)(param_1 + 0xb34);
}

// FUN_00c0b770 @ 0x00c0b770 (SporeApp(V2).c:1295707)
bool FUN_00c0b770(int param_1)
{
  return *(int *)(param_1 + 0xb34) == 1;
}

// FUN_00c0b780 @ 0x00c0b780 (SporeApp(V2).c:1295715)
bool FUN_00c0b780(int param_1)
{
  return *(int *)(*(int *)(param_1 + 0xb20) + 0x608) != 0;
}

// FUN_00c0b7a0 @ 0x00c0b7a0 (SporeApp(V2).c:1295723)
bool FUN_00c0b7a0(int param_1)
{
  return *(int *)(*(int *)(param_1 + 0xb20) + 0x60c) != 0;
}

// FUN_00c0b860 @ 0x00c0b860 (SporeApp(V2).c:1295769)
undefined4 FUN_00c0b860(void *this, int *param_1)
{
  void *this_00;
  int iVar1;
  
  this_00 = (void *)FUN_00b3d4c0();
  if (this_00 == (void *)0x0) {
    return 0;
  }
  iVar1 = FUN_00ba3f90(this_00,(uint *)((int)this + 0xb28),this,param_1);
  if ((iVar1 != 2) && (iVar1 != 5)) {
    return 0;
  }
  return 1;
}

// FUN_00c0b8a0 @ 0x00c0b8a0 (SporeApp(V2).c:1295788)
bool FUN_00c0b8a0(void *this, int *param_1)
{
  void *this_00;
  int iVar1;
  
  this_00 = (void *)FUN_00b3d4c0();
  if (this_00 != (void *)0x0) {
    iVar1 = FUN_00ba3f90(this_00,(uint *)((int)this + 0xb28),this,param_1);
    return (bool)('\x01' - (iVar1 != 1));
  }
  return false;
}

// FUN_00c0b970 @ 0x00c0b970 (SporeApp(V2).c:1295829) [ci_lift, unknown_ret]
undefined4 FUN_00c0b970_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 3000) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c0b9c0 @ 0x00c0b9c0 (SporeApp(V2).c:1295848)
float10 FUN_00c0b9c0(int param_1)
{
  return (float10)*(float *)(param_1 + 0xbbc);
}

// FUN_00c0b9d0 @ 0x00c0b9d0 (SporeApp(V2).c:1295856) [ci_lift, unknown_ret]
#undef DAT_01687a00
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
undefined4 FUN_00c0b9d0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (param_1 <= DAT_01687a04) {
    param_1 = DAT_01687a04;
  }
  if (DAT_01687a00 <= param_1) {
    param_1 = DAT_01687a00;
  }
  *(float *)((int)this + 0xbbc) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01687a00
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00c0bbd0 @ 0x00c0bbd0 (SporeApp(V2).c:1295981)
undefined4 FUN_00c0bbd0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xb20);
}

// FUN_00c0bbe0 @ 0x00c0bbe0 (SporeApp(V2).c:1295989) [ci_lift]
void FUN_00c0bbe0_ghidra(int *param_1)
{
  void *this;
  
  this = (void *)FUN_00b3d310();
  FUN_00b48770(this,param_1);
  return;
}

// FUN_00c0bc00 @ 0x00c0bc00 (SporeApp(V2).c:1296001)
int FUN_00c0bc00(int param_1)
{
  if (*(int *)(param_1 + 0xb20) != 0) {
    return *(int *)(param_1 + 0xb20) + 0x504;
  }
  return param_1 + 0xb28;
}

// FUN_00c0bc20 @ 0x00c0bc20 (SporeApp(V2).c:1296012) [ci_lift, code_label, frame, reloc_const, vcall_this]
void FUN_00c0bc20_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  extern uint LAB_00c0bd1b();
  int iVar1;
  char cVar2;
  int *piVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0xce9f6639;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00b18590(this,param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00cee3d0((void *)((int)this + 0x34),param_1);
    if (cVar2 != '\0') {
      cVar2 = FUN_00c448a0((void *)((int)this + 0xc0),param_1);
      if (cVar2 != '\0') {
        FUN_00bfc4a0((void *)((int)this + 0x5a8),param_1);
      }
    }
  }
  cVar2 = *(char *)((int)this + 0xbd);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = (uint)(cVar2 != '\0');
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  if (*(int *)((int)this + 0xb20) == 0) {
LAB_00c0bd1b: ;
    *(undefined4 *)((int)this + 0xb28) = 0;
    *(undefined4 *)((int)this + 0xb2c) = 0;
    *(undefined4 *)((int)this + 0xb30) = 0;
  }
  else {
    if (*(char *)((int)this + 0x135) == '\0') {
      cVar2 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0));
      if (cVar2 == '\0') goto LAB_00c0bd1b;
    }
    iVar1 = *(int *)((int)this + 0xb20);
    *(undefined4 *)((int)this + 0xb28) = *(undefined4 *)(iVar1 + 0x504);
    *(undefined4 *)((int)this + 0xb2c) = *(undefined4 *)(iVar1 + 0x508);
    *(undefined4 *)((int)this + 0xb30) = *(undefined4 *)(iVar1 + 0x50c);
  }
  FUN_00bc9a80(*(void **)((int)this + 0xb4c),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1571798)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c0c0e0 @ 0x00c0c0e0 (SporeApp(V2).c:1296234)
undefined4 FUN_00c0c0e0(int param_1)
{
  if ((*(int *)(param_1 + 0xe84) != 0) && (*(char *)(*(int *)(param_1 + 0xe84) + 0x388) != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_00c0c120 @ 0x00c0c120 (SporeApp(V2).c:1296256)
undefined1 FUN_00c0c120(int param_1)
{
  return *(undefined1 *)(param_1 + 0xbb0);
}

// FUN_00c0c130 @ 0x00c0c130 (SporeApp(V2).c:1296264)
undefined1 FUN_00c0c130(int param_1)
{
  return *(undefined1 *)(param_1 + 0xbb1);
}

// FUN_00c0c1a0 @ 0x00c0c1a0 (SporeApp(V2).c:1296312)
undefined4 FUN_00c0c1a0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xe84);
}

// FUN_00c0c2f0 @ 0x00c0c2f0 (SporeApp(V2).c:1296405)
undefined4 FUN_00c0c2f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xeac);
}

// FUN_00c0c300 @ 0x00c0c300 (SporeApp(V2).c:1296413)
void FUN_00c0c300(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xeac) = param_1;
  return;
}

// FUN_00c0ce80 @ 0x00c0ce80 (SporeApp(V2).c:1296895) [ci_lift, vcall_this]
float10 FUN_00c0ce80_ghidra(void *param_1, double param_2_, int param_3_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  char cVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  float10 fVar5;
  void *pvVar6;
  uint uVar7;
  float local_4;
  
  if (param_2 == 0.0) {
    return (float10)0.0;
  }
  uVar2 = FUN_00c0ce30(param_1,(int)param_2,param_3);
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    pvVar6 = param_1;
    uVar7 = uVar2;
    iVar4 = FUN_00c03260();
    fVar5 = FUN_00f31500(iVar4,pvVar6,uVar7);
    local_4 = (float)fVar5;
  }
  else {
    local_4 = *(float *)(&DAT_015d9650 + uVar2 * 4);
  }
  cVar1 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x58))((void *)((int)param_1 + 0xc0));
  if (cVar1 != '\0') {
    param_2 = local_4;
    if (uVar2 + 1 < 6) {
      param_2 = *(float *)(&DAT_015d9654 + uVar2 * 4);
    }
    else if (uVar2 != 0) {
      param_2 = *(float *)(&DAT_015d964c + uVar2 * 4);
    }
    return ABS((float10)local_4 - (float10)param_2) * (float10)0.5 + (float10)local_4;
  }
  return (float10)local_4;
}

// FUN_00c0cff0 @ 0x00c0cff0 (SporeApp(V2).c:1296978) [ci_lift, unknown_ret]
#undef _DAT_0150c900
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
undefined4 FUN_00c0cff0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  
  *(float *)((int)this + 0xf98) = param_1;
  if (*(char *)((int)this + 0xbb0) != '\0') {
    fVar1 = FUN_00c0ce80(this,2.8026e-45,'\x01');
    *(float *)((int)this + 0x2a0) = (float)(fVar1 + (float10)_DAT_0150c900);
    return GHIDRA_UNKNOWN_RET;
  }
  fVar1 = FUN_00c0ce80(this,param_1,'\0');
  *(float *)((int)this + 0x2a0) = (float)fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0150c900

// FUN_00c0d0c0 @ 0x00c0d0c0 (SporeApp(V2).c:1297029) [ci_lift, unknown_ret]
#undef _DAT_0150c900
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
undefined4 FUN_00c0d0c0_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  
  if (param_1 < 8) {
    bVar3 = (*(uint *)((int)this + 0xfa4) & 1 << ((byte)param_1 & 0x1f)) != 0;
    uVar2 = 1 << ((byte)param_1 & 0x1f);
    if (param_2 == '\0') {
      *(uint *)((int)this + 0xfa4) = *(uint *)((int)this + 0xfa4) & ~uVar2;
    }
    else {
      *(uint *)((int)this + 0xfa4) = *(uint *)((int)this + 0xfa4) | uVar2;
    }
  }
  else {
    bVar3 = false;
  }
  if ((bool)param_2 == bVar3) {
    return GHIDRA_UNKNOWN_RET;
  }
  if ((param_2 == '\0') || (bVar3 != false)) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  switch(param_1) {
  case 0: ;
    goto switchD_00c0d130_caseD_0;
  case 1: ;
  case 2: ;
  case 3: ;
    *(int *)((int)this + 4000) = *(int *)((int)this + 4000) - iVar1;
    break;
  case 4: ;
    iVar1 = -iVar1;
    goto LAB_00c0d169;
  case 5: ;
    *(int *)((int)this + 4000) =
         *(int *)((int)this + 4000) + *(int *)(*(int *)((int)this + 0xb20) + 0x5d0) * iVar1;
    break;
  case 6: ;
    iVar1 = iVar1 * -2;
LAB_00c0d169: ;
    iVar1 = iVar1 * 2;
switchD_00c0d130_caseD_0: ;
    *(int *)((int)this + 4000) = *(int *)((int)this + 4000) + iVar1;
    break;
  case 7: ;
    *(int *)((int)this + 4000) = *(int *)((int)this + 4000) + iVar1 * 2;
  }
  if (*(char *)((int)this + 0xbb0) == '\0') {
    fVar4 = FUN_00c0ce80(this,*(float *)((int)this + 0xf98),'\0');
  }
  else {
    fVar4 = FUN_00c0ce80(this,2.8026e-45,'\x01');
    fVar4 = fVar4 + (float10)_DAT_0150c900;
  }
  *(float *)((int)this + 0x2a0) = (float)fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0150c900

// FUN_00c0d240 @ 0x00c0d240 (SporeApp(V2).c:1297127) [frame, vcall_this]
void FUN_00c0d240(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float10 fVar4;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [3], 0x10)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0xb54) != 0) {
    local_14 = *(float *)(*(int *)(param_1 + 0xb54) + 0x3c) * 10.0;
    fVar4 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
    afStack_10[0] = (float)fVar4;
    pfVar3 = &local_14;
    if (local_14 <= (float)fVar4) {
      pfVar3 = afStack_10;
    }
    afStack_10[2] = -*pfVar3;
    *(undefined4 *)(*(int *)(param_1 + 0xb54) + 0x154) = 1;
    iVar1 = *(int *)(param_1 + 0xb54);
    afStack_10[1] = 0.0;
    *(undefined4 *)(iVar1 + 0x164) = 0;
    *(float *)(iVar1 + 0x168) = afStack_10[2];
    uStack_4 = 0;
    *(undefined4 *)(iVar1 + 0x16c) = 0;
    piVar2 = *(int **)(*(int *)(param_1 + 0xb54) + 0x15c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(*(int *)(param_1 + 0xb54) + 0x15c) = 0;
      FUN_00a05270(piVar2);
    }
  }
  *(undefined1 *)(param_1 + 0xb66) = 0;
  return;
}
#undef local_14
#undef afStack_10
#undef uStack_4

// FUN_00c0d3a0 @ 0x00c0d3a0 (SporeApp(V2).c:1297194)
void FUN_00c0d3a0(int param_1)
{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  
  if ((*(int **)(param_1 + 0xb4c) != (int *)0x0) && (**(int **)(param_1 + 0xb4c) != 0)) {
    iVar2 = FUN_00b3d230();
    if (iVar2 != 0) {
      iVar2 = FUN_00b3d380();
      if (iVar2 != 0) {
        iVar2 = FUN_00b3d380();
        uVar3 = FUN_00b316c0(iVar2);
        piVar1 = *(int **)(param_1 + 0xb4c);
        Grid_ResetEntry((-(double)(longlong)((uVar3 >> 0x20 & 0x80000000) << 0x20) +
                     (double)(uVar3 & 0x7fffffffffffffff)) * 0.0010000000474974513,*piVar1,param_1,
                     piVar1 + 0x74,(undefined4 *)piVar1[0x17a],piVar1[0x17f]);
      }
    }
  }
  return;
}

// FUN_00c0d560 @ 0x00c0d560 (SporeApp(V2).c:1297270) [regvars, vcall_this]
#undef DAT_0150c8b4
#define DAT_0150c8b4 (*(float *)GIMG(0x150c8b4))
uint FUN_00c0d560(void *this, int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint in_EAX;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  
  if (*(float *)(param_1 + 0xb80) <= 0.0) {
    return in_EAX & 0xffffff00;
  }
  if ((*(int *)((int)this + 0xe84) == 0) ||
     (fVar11 = *(float *)(*(int *)((int)this + 0xe84) + 0x354), fVar11 < 0.0)) {
    fVar11 = DAT_0150c8b4;
  }
  fVar11 = fVar11 * param_2 + *(float *)(param_1 + 0xb80);
  if (ABS(param_3) <= 0.0) {
    pfVar7 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
    pfVar8 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    fVar1 = *pfVar8;
    fVar2 = *pfVar7;
    fVar3 = pfVar8[1];
    fVar4 = pfVar7[1];
    fVar5 = pfVar8[2];
    fVar6 = pfVar7[2];
    fVar9 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
    fVar10 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
    if ((float10)(SQRT((fVar3 - fVar4) * (fVar3 - fVar4) +
                       (fVar5 - fVar6) * (fVar5 - fVar6) + (fVar1 - fVar2) * (fVar1 - fVar2)) +
                 1e-08) - (fVar10 + (float10)(float)fVar9) < (float10)fVar11) {
      return 1;
    }
  }
  else if (param_3 < fVar11) {
    return 1;
  }
  return 0;
}
#undef DAT_0150c8b4
#define DAT_0150c8b4 (*(undefined4 *)GIMG(0x150c8b4))

// FUN_00c0e040 @ 0x00c0e040 (SporeApp(V2).c:1297761) [frame, vcall_this]
undefined4 * FUN_00c0e040(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (undefined4 *)0x0;
  local_4 = 0;
  if (*(int **)(param_1 + 0xb54) != (int *)0x0) {
    puVar1 = &local_4;
    (**(code **)(**(int **)(param_1 + 0xb54) + 0x58))((void *)(*(int *)(param_1 + 0xb54)), puVar1,0,0,0);
  }
  return puVar1;
}
#undef local_4

// FUN_00c0e2c0 @ 0x00c0e2c0 (SporeApp(V2).c:1297913)
undefined4 FUN_00c0e2c0(void *this, uint param_1)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  float10 fVar6;
  
  iVar1 = *(int *)((int)this + 0xb54);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x184) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  piVar4 = FUN_009ff6f0(*(int *)(iVar1 + 0x184),param_1);
  if (piVar4 == (int *)0x0) {
    return 1;
  }
  if (piVar4[0x30] == 0) {
    return 0;
  }
  bVar2 = FUN_00a04940(*(void **)((int)this + 0xb54),param_1);
  if ((bVar2) || (cVar3 = FUN_00a02b20(*(void **)((int)this + 0xb54),param_1), cVar3 != '\0')) {
    return 1;
  }
  uVar5 = FUN_00a04990(*(void **)((int)this + 0xb54),param_1);
  if (((char)uVar5 != '\0') &&
     (fVar6 = FUN_00a049f0(*(int *)((int)this + 0xb54),*(uint *)((int)this + 0xe88)),
     (float10)1 <= fVar6)) {
    return 1;
  }
  return 0;
}

// FUN_00c0e420 @ 0x00c0e420 (SporeApp(V2).c:1297980) [frame, vcall_this]
undefined4 FUN_00c0e420(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)FUN_0067cb20();
  local_4 = 0;
  if (*(int **)(param_1 + 0xb54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb54) + 0x58))((void *)(*(int *)(param_1 + 0xb54)), &local_4,0,0,0);
  }
  iVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), local_4);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1c) != '\0')) {
    return 1;
  }
  return 0;
}
#undef local_4

// FUN_00c0e480 @ 0x00c0e480 (SporeApp(V2).c:1298004)
#undef _DAT_0168db88
#define _DAT_0168db88 (*(undefined4 *)GIMG(0x168db88))
float10 FUN_00c0e480(void)
{
  ulonglong uVar1;
  
  if ((_DAT_0168db88 & 1) == 0) {
    _DAT_0168db88 = _DAT_0168db88 | 1;
    FUN_0093a560(&DAT_0168db70,4,'\x01');
    _atexit((_func_4879 *)&DAT_013c3580);
  }
  uVar1 = FUN_0093a5e0((uint *)&DAT_0168db70);
  return (-(float10)(longlong)((uVar1 >> 0x20 & 0x80000000) << 0x20) +
         (float10)(uVar1 & 0x7fffffffffffffff)) * (float10)0.001;
}
#undef _DAT_0168db88

// FUN_00c0e6a0 @ 0x00c0e6a0 (SporeApp(V2).c:1298080) [vcall_this]
undefined4 FUN_00c0e6a0(int *param_1)
{
  bool bVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  undefined *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  undefined4 uVar15;
  
  uVar13 = 0;
  if (((param_1 == (int *)0x0) ||
      (piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642), piVar4 == (int *)0x0)) ||
     (bVar1 = FUN_00c232c0((int)piVar4), !bVar1)) {
    piVar4 = param_1;
    iVar5 = FUN_00b3d300();
    piVar6 = (int *)FUN_00b1fdb0(iVar5);
    puVar14 = (uint *)(param_1 + 0x2ca);
    pvVar9 = (void *)FUN_00b3d4c0();
    iVar5 = FUN_00ba3f90(pvVar9,puVar14,piVar6,piVar4);
    cVar2 = (**(code **)(*param_1 + 0xd0))((void *)(param_1));
    cVar3 = (**(code **)(*param_1 + 0xd4))((void *)(param_1));
    switch(iVar5) {
    case 1: ;
    case 2: ;
      puVar10 = (undefined *)FUN_00b5b800();
      if (puVar10 == &DAT_01654c10) {
        return 0;
      }
      if (cVar3 == '\0') {
        return 3;
      }
      break;
    case 3: ;
      puVar10 = (undefined *)FUN_00b5b800();
      if ((puVar10 == &DAT_01654c10) || (cVar3 == '\0')) {
        return 2;
      }
      break;
    case 4: ;
      puVar10 = (undefined *)FUN_00b5b800();
      if ((puVar10 == &DAT_01654c10) || ((cVar2 == '\0' && (cVar3 == '\0')))) {
        return 1;
      }
      break;
    case 5: ;
      puVar10 = (undefined *)FUN_00b5b800();
      if (puVar10 == &DAT_01654c10) {
        return 0;
      }
      uVar12 = FUN_00bca0c0((void *)param_1[0x2d2],2,1,0,0);
      if (uVar12 != 0xffffffff) {
        uVar13 = 3;
      }
      break;
    case 6: ;
      puVar10 = (undefined *)FUN_00b5b800();
      if (((puVar10 == &DAT_01654c01) ||
          (puVar10 = (undefined *)FUN_00b5b800(), puVar10 == &DAT_01654c10)) &&
         (piVar4 = FUN_00d539d0(), ((uint)param_1[0x2d6] >> 8 & 1) == 0)) {
        iVar5 = FUN_00d52df0((int)piVar4);
        iVar11 = FUN_00d52e10((int)piVar4);
        if (iVar5 != iVar11) {
          return 4;
        }
      }
    }
  }
  else {
    iVar5 = FUN_00b3d300();
    piVar6 = (int *)FUN_00bfc5f0(iVar5);
    uVar15 = 1;
    uVar7 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
    uVar8 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
    pvVar9 = (void *)FUN_00b3d2c0();
    iVar5 = FUN_00d00a70(pvVar9,uVar8,uVar7,uVar15);
    cVar2 = (**(code **)(*param_1 + 0xd4))((void *)(param_1));
    if (iVar5 == 1) {
      if (cVar2 == '\0') {
        return 3;
      }
    }
    else if (iVar5 == 2) {
      if (cVar2 == '\0') {
        return 2;
      }
    }
    else if ((iVar5 == 3) && (cVar2 == '\0')) {
      return 1;
    }
  }
  return uVar13;
}

// FUN_00c0e8d0 @ 0x00c0e8d0 (SporeApp(V2).c:1298185) [code_label, vcall_this]
undefined4 FUN_00c0e8d0(void *this, int *param_1, int param_2)
{
  extern uint LAB_00c0e9c3();
  extern uint LAB_00c0ea9e();
  extern uint LAB_00c0eacc();
  char cVar1;
  undefined *puVar2;
  void *this_00;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  if (((*(int *)((int)this + 0xb20) == param_1[0x2c8]) &&
      (puVar2 = (undefined *)FUN_00b5b800(), puVar2 != &DAT_01654c10)) ||
     (((*(uint *)((int)this + 0xb58) >> 8 & 1) != 0 &&
      ((puVar2 = (undefined *)param_1[0x2d6], ((uint)puVar2 >> 8 & 1) != 0 ||
       (puVar2 = (undefined *)((uint)puVar2 >> 9), ((uint)puVar2 & 1) != 0)))))) {
LAB_00c0e940: ;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    if (((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) && (((uint)param_1[0x2d6] >> 8 & 1) != 0)) {
      return &DAT_01654c01;
    }
  }
  else {
    cVar1 = (**(code **)(*(int *)this + 0xd0))((void *)(this));
    if ((cVar1 != '\0') &&
       (puVar2 = (undefined *)((uint)param_1[0x2d6] >> 8), ((uint)puVar2 & 1) != 0))
    goto LAB_00c0e940;
  }
  this_00 = (void *)FUN_00b3d4c0();
  uVar3 = 0;
  if (this_00 == (void *)0x0) return uVar3 & 0xffffff00;
  piVar8 = param_1;
  if ((*(uint *)((int)this + 0xb58) >> 8 & 1) == 0) {
    puVar2 = (undefined *)FUN_00b5b800();
    if (((puVar2 == &DAT_01654c10) && (((uint)param_1[0x2d6] >> 9 & 1) == 0)) &&
       ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0)) {
      iVar5 = FUN_00ac8960(param_1);
      uVar3 = FUN_00ac8960(this);
      if ((iVar5 != 0) && (uVar3 != 0)) {
        uVar6 = FUN_00c04790(iVar5);
        uVar3 = FUN_00c04790(uVar3);
        if ((uVar6 == uVar3) && (uVar3 != 1)) {
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
      }
      return uVar3 & 0xffffff00;
    }
    if (param_2 == 3) {
      uVar3 = FUN_00ba3f90(this_00,(uint *)(param_1 + 0x2ca),this,param_1);
      if (uVar3 == 3) goto LAB_00c0eacc;
LAB_00c0ea9e: ;
      uVar3 = FUN_00ba3f90(this_00,(uint *)(param_1 + 0x2ca),this,param_1);
      if (uVar3 == 4) goto LAB_00c0eacc;
    }
    else {
      if (param_2 == 4) goto LAB_00c0ea9e;
      if (param_2 - 6U != 0) {
        return param_2 - 6U & 0xffffff00;
      }
    }
  }
  else {
    if (param_2 == 3) {
      piVar7 = param_1;
      iVar5 = FUN_00b3d300();
      piVar4 = (int *)FUN_00b1fdb0(iVar5);
      uVar3 = FUN_00ba3f90(this_00,(uint *)(param_1 + 0x2ca),piVar4,piVar7);
      if (uVar3 == 3) goto LAB_00c0eacc;
LAB_00c0e9c3: ;
      piVar7 = param_1;
      iVar5 = FUN_00b3d300();
      piVar4 = (int *)FUN_00b1fdb0(iVar5);
      uVar3 = FUN_00ba3f90(this_00,(uint *)(param_1 + 0x2ca),piVar4,piVar7);
      if (uVar3 == 4) goto LAB_00c0eacc;
    }
    else {
      if (param_2 == 4) goto LAB_00c0e9c3;
      uVar3 = param_2 - 6;
      if (uVar3 != 0) return uVar3 & 0xffffff00;
    }
    iVar5 = FUN_00b3d300();
    this = (void *)FUN_00b1fdb0(iVar5);
  }
  uVar3 = FUN_00ba3f90(this_00,(uint *)(param_1 + 0x2ca),this,piVar8);
  if (uVar3 != 6) {
    return uVar3 & 0xffffff00;
  }
LAB_00c0eacc: ;
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_00c0ee60 @ 0x00c0ee60 (SporeApp(V2).c:1298360)
undefined4 FUN_00c0ee60(int param_1)
{
  return *(undefined4 *)(param_1 + 0xe7c);
}

// FUN_00c0ee70 @ 0x00c0ee70 (SporeApp(V2).c:1298368) [vcall_this]
undefined4 FUN_00c0ee70(int param_1)
{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0xe7c) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xe7c) + 0x5c))((void *)(*(int *)(param_1 + 0xe7c)), 0xce9f6639);
    return uVar1;
  }
  return 0;
}

// FUN_00c0ee90 @ 0x00c0ee90 (SporeApp(V2).c:1298382) [vcall_this]
int * FUN_00c0ee90(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0xe7c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xe7c) + 0xc))((void *)(*(int *)(param_1 + 0xe7c)));
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if (iVar2 == 0x18eb45e) {
        return piVar1;
      }
    }
  }
  return (int *)0x0;
}

// FUN_00c0f280 @ 0x00c0f280 (SporeApp(V2).c:1298491)
void FUN_00c0f280(int param_1)
{
  uint *puVar1;
  
  if (*(int *)(param_1 + 0xb54) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0xb54) + 0x88);
    *puVar1 = *puVar1 & 0xfffffffe;
    *(undefined1 *)(*(int *)(param_1 + 0xb54) + 100) = 0;
    FUN_00a02b00(*(void **)(param_1 + 0xb54),'\x01');
  }
  return;
}

// FUN_00c0f2b0 @ 0x00c0f2b0 (SporeApp(V2).c:1298507)
void FUN_00c0f2b0(int param_1)
{
  uint *puVar1;
  
  if (*(int *)(param_1 + 0xb54) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0xb54) + 0x88);
    *puVar1 = *puVar1 | 1;
    *(undefined1 *)(*(int *)(param_1 + 0xb54) + 100) = 1;
  }
  return;
}

// FUN_00c0f490 @ 0x00c0f490 (SporeApp(V2).c:1298578) [vcall_this]
void FUN_00c0f490(int param_1)
{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 0);
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)), 0);
    piVar1 = *(int **)(param_1 + 0x30);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
                    // WARNING: Could not recover jumptable at 0x00c0f4ea. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c110e0 @ 0x00c110e0 (SporeApp(V2).c:1299800) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_00c110e0_ghidra(uint *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  if ((int *)param_1[0xf] == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_1[0xf] + 0xc))(0xce9f6639);
  }
  uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (((char)uVar4 != '\0') || (*(char *)((int)piVar3 + 0x135) == '\0')) {
    return uVar4 & 0xffffff00;
  }
  uVar5 = (piVar3[0x391] - piVar3[0x390]) / 0x24;
  uVar4 = *param_1;
  if (uVar4 < uVar5) {
    if (param_1[2] == 0) {
      iVar2 = piVar3[0x390];
      piVar1 = (int *)(iVar2 + 0xc + uVar4 * 0x24);
      *piVar1 = *piVar1 + 1;
      FUN_00c0fb40(piVar3,iVar2 + uVar4 * 0x24);
      param_1[2] = 1;
    }
    piVar3 = FUN_009ff6f0(*(int *)(piVar3[0x2d5] + 0x184),param_1[1]);
    uVar5 = 0;
    if (piVar3 != (int *)0x0) {
      if ((piVar3[0x30] != 1) && (piVar3[0x30] != 2)) {
        return 0;
      }
      return 1;
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00c11480 @ 0x00c11480 (SporeApp(V2).c:1299843) [ci_lift, frame, regvars, vcall_this]
uint FUN_00c11480_ghidra(void *this, float *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  undefined4 in_EAX;
  float *pfVar3;
  uint extraout_EAX;
  float unaff_EDI;
  float10 fVar4;
  float fVar5;
  float fVar6;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (param_2 == 0.0) {
    return CONCAT31(CONCAT21((short)((uint)in_EAX >> 0x10),
                             (param_2 == 0.0) << 6 | NAN(param_2) << 2 | 2U | param_2 < 0.0),1);
  }
  pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
  fVar5 = *param_1 - *pfVar3;
  fVar6 = param_1[1] - pfVar3[1];
  fVar1 = param_1[2];
  fVar2 = pfVar3[2];
  fVar4 = FUN_00c0e4f0(this);
  if (fVar4 * (float10)param_3 < (float10)param_2) {
    return extraout_EAX & 0xffffff00;
  }
  fVar1 = 1.0 / SQRT(fVar6 * fVar6 + fVar5 * fVar5 + (fVar1 - fVar2) * (fVar1 - fVar2) + 1e-08);
  pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x5c))((void *)((int)this + 0xc0), auStack_c);
  fVar4 = (float10)fcos((float10)ghidra_p2f((void *)(param_1)) * (float10)0.008726646);
  if ((float10)unaff_EDI * (float10)*pfVar3 +
      (float10)pfVar3[1] * (float10)(fVar1 * fVar5) + (float10)pfVar3[2] * (float10)(fVar1 * fVar6)
      < fVar4) {
    return 0;
  }
  return 1;
}
#undef auStack_c

// FUN_00c11920 @ 0x00c11920 (SporeApp(V2).c:1299992) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
void FUN_00c11920_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x80);
  extern undefined4 _DAT_00000000;
  undefined4 stack0x00000000;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float fVar13;
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define auStack_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  piVar8 = (int *)FUN_0067ddd0();
  local_7c = 0.0;
  cVar7 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), param_1);
  if (cVar7 != '\0') {
    piVar8 = (int *)((int)this + 0xc0);
    pfVar9 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
    fVar1 = *pfVar9;
    fVar6 = 1.0 / SQRT(fVar1 * fVar1 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] + 1e-08);
    local_7c = pfVar9[1] * fVar6;
    fVar2 = pfVar9[2];
    iVar10 = (**(code **)(*piVar8 + 0x68))((void *)(piVar8));
    fVar13 = *(float *)(iVar10 + 0x14) + 0.2;
    pfVar9 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
    fVar3 = *pfVar9;
    fVar4 = pfVar9[2];
    fVar5 = pfVar9[1];
    fStack_40 = ghidra_p2f((void *)(DAT_0168d988));
    fStack_3c = (float)DAT_0168d98c;
    uStack_44 = 0;
    fStack_38 = (float)DAT_0168d990;
    sStack_42 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,&DAT_0168d964);
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    fStack_40 = fVar1 * fVar6 * fVar13 + fVar3;
    fStack_3c = fVar5 + local_7c * fVar13;
    fStack_38 = fVar4 + fVar2 * fVar6 * fVar13;
    pfVar9 = (float *)(**(code **)(*piVar8 + 0x30))((void *)(piVar8));
    FUN_0059c190(auStack_68,pfVar9);
    puVar11 = auStack_68;
    puVar12 = auStack_30;
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    uStack_44 = uStack_44 | 2;
    sStack_42 = sStack_42 + 1;
    (**(code **)((int)local_7c + 0x18))(&uStack_44);
    (**(code **)(_DAT_00000000 + 8))(0);
  }
  if (&stack0x00000000 != (undefined1 *)0x7c) {
    (**(code **)((int)local_7c + 4))();
  }
  return;
}
#undef local_7c
#undef auStack_68
#undef uStack_44
#undef sStack_42
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef auStack_30
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

// FUN_00c11b50 @ 0x00c11b50 (SporeApp(V2).c:1300068) [ci_lift, frame, regvars]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
undefined4 FUN_00c11b50_ghidra(void *this, float *param_1, float *param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x58);
  char param_4 = (char)param_4_;
  int iVar1;
  float fVar2;
  float fVar3;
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
  int iVar14;
  uint in_EAX;
  undefined3 uVar16;
  float *pfVar15;
  int iVar17;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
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
  
  if (param_3 == -1) {
    return in_EAX & 0xffffff00;
  }
  uVar16 = (undefined3)((uint)param_2 >> 8);
  if (param_4 != '\0') {
    iVar17 = param_3 * 700;
    iVar14 = *(int *)(*(int *)((int)this + 0xb54) + 0x17c);
    iVar1 = *(int *)(iVar14 + 0x2e4) + 0x10 + iVar17;
    local_54 = *(float *)(*(int *)(iVar14 + 0x2e4) + 0x10 + iVar17) + *param_1;
    local_50 = *(float *)(iVar1 + 4) + param_1[1];
    local_4c = *(float *)(iVar1 + 8) + param_1[2];
    pfVar15 = (float *)FUN_0099c1a0(local_48,(float *)(iVar14 + 0x3c),&local_54);
    fVar2 = pfVar15[1];
    fVar3 = *(float *)(iVar14 + 0x1c);
    fVar4 = pfVar15[2];
    fVar5 = *(float *)(iVar14 + 0x20);
    *param_1 = *pfVar15 + *(float *)(iVar14 + 0x18);
    param_1[1] = fVar2 + fVar3;
    param_1[2] = fVar4 + fVar5;
    iVar1 = *(int *)(*(int *)((int)this + 0xb54) + 0x17c);
    iVar14 = *(int *)(iVar1 + 0x2e4);
    fVar2 = *(float *)(iVar14 + 0x1c + iVar17);
    fVar3 = *(float *)(iVar14 + 0x28 + iVar17);
    fVar4 = *(float *)(iVar1 + 0x48);
    fVar5 = *(float *)(iVar1 + 0x44);
    fVar6 = *(float *)(iVar14 + 0x24 + iVar17);
    fVar7 = *(float *)(iVar1 + 0x40);
    iVar17 = iVar14 + 0x1c + iVar17;
    fVar8 = *(float *)(iVar17 + 4);
    fVar9 = *(float *)(iVar1 + 0x3c);
    fVar10 = *(float *)(iVar1 + 0x44);
    fVar11 = *(float *)(iVar17 + 4);
    fVar12 = *(float *)(iVar17 + 4);
    fVar13 = *(float *)(iVar1 + 0x44);
    *param_2 = ((fVar2 * fVar4 + *(float *)(iVar1 + 0x3c) * fVar3) - *(float *)(iVar17 + 4) * fVar5)
               + fVar6 * fVar7;
    param_2[1] = (fVar5 * fVar2 + fVar8 * fVar4 + fVar7 * fVar3) - fVar6 * fVar9;
    param_2[2] = (fVar10 * fVar3 - fVar7 * fVar2) + fVar6 * fVar4 + fVar11 * fVar9;
    param_2[3] = ((fVar4 * fVar3 - fVar2 * fVar9) - fVar7 * fVar12) - fVar6 * fVar13;
    return CONCAT31(uVar16,1);
  }
  iVar1 = *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4);
  iVar17 = param_3 * 700;
  local_54 = *param_1 + *(float *)(iVar1 + 0x10 + iVar17);
  iVar1 = iVar1 + 0x10 + iVar17;
  local_50 = *(float *)(iVar1 + 4) + param_1[1];
  local_4c = *(float *)(iVar1 + 8) + param_1[2];
  *param_1 = local_54;
  param_1[1] = local_50;
  param_1[2] = local_4c;
  local_34 = DAT_0168d910;
  local_30 = DAT_0168d914;
  local_2c = DAT_0168d918;
  local_38[0] = 0;
  local_38[1] = 0;
  local_28 = 1.0;
  FUN_0041cb40(&local_24,&DAT_0168db30);
  FUN_004099b0(local_38);
  if ((local_38[0] & 2) != 0) {
    fVar2 = param_1[2];
    fVar3 = param_1[1];
    fVar4 = *param_1;
    *param_1 = fVar2 * local_c + fVar3 * local_18 + fVar4 * local_24;
    param_1[1] = fVar4 * local_20 + fVar2 * local_8 + fVar3 * local_14;
    param_1[2] = fVar2 * local_4 + fVar3 * local_10 + fVar4 * local_1c;
  }
  *param_1 = *param_1 * local_28;
  param_1[1] = local_28 * param_1[1];
  param_1[2] = param_1[2] * local_28;
  iVar14 = *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4);
  iVar1 = iVar14 + 0x1c + iVar17;
  fVar2 = *(float *)(iVar1 + 4);
  fVar3 = *(float *)(iVar1 + 8);
  fVar4 = *(float *)(iVar1 + 0xc);
  *param_2 = *(float *)(iVar14 + 0x1c + iVar17);
  param_2[1] = fVar2;
  param_2[2] = fVar3;
  param_2[3] = fVar4;
  return CONCAT31(uVar16,1);
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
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
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c11f50 @ 0x00c11f50 (SporeApp(V2).c:1300192) [code_label, regvars, vcall_this]
#undef DAT_0157174c
#define DAT_0157174c (*(undefined4 *)GIMG(0x157174c))
uint FUN_00c11f50(void *this, int param_1, int *param_2, int *param_3, uint param_4)
{
  extern uint LAB_00c111b0();
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 *this_00;
  int *piVar3;
  int iVar4;
  void *this_01;
  int *piVar5;
  
  uVar2 = in_EAX & 0xffffff00;
  if (((param_2 != (int *)0x0) || (param_3 != (int *)0x0)) && (param_1 != -1)) {
    this_00 = FUN_009cb300(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),param_4,0,(int *)0x0);
    if (this_00 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_009caa40(this_00,param_2,param_1,0);
    piVar3 = *(int **)(param_1 * 700 +
                      *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4));
    if (((float)piVar3[0x50] + (float)piVar3[0x4f] + (float)piVar3[0x4e]) * 0.15 <
        (float)piVar3[0x43]) {
      piVar3 = (int *)FUN_00c0c4b0(this_00 + 6,DAT_0157174c);
    }
    if (param_3 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*param_3 + 0xb8))((void *)(param_3), 0xee3f516e);
      piVar5 = piVar3;
    }
    piVar1 = (int *)this_00[0x29];
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        piVar3 = (int *)(**(code **)*piVar5)((void *)(piVar5));
      }
      this_00[0x29] = piVar5;
      if (piVar1 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (param_3 != (int *)0x0) {
      this_00[0x2a] = &LAB_00c111b0;
      iVar4 = FUN_00b3d310();
      piVar3 = (int *)0x0;
      if (iVar4 != 0) {
        this_01 = (void *)FUN_00b3d310();
        piVar3 = (int *)FUN_00b45410(this_01,param_3);
      }
    }
    uVar2 = CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  return uVar2;
}
#undef DAT_0157174c
#define DAT_0157174c (*(float *)GIMG(0x157174c))

// FUN_00c12080 @ 0x00c12080 (SporeApp(V2).c:1300250) [code_label, vcall_this]
void FUN_00c12080(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00c12166();
  undefined4 *puVar1;
  int iVar2;
  void *this;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)0x0;
  if (*(int *)(param_1 + 0xa4) != 0) {
    if (*(int **)(param_1 + 0xa4) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa4) + 0xc))((void *)(*(int *)(param_1 + 0xa4)), 0x1186577);
    }
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x90) + 100);
    if (piVar3 == (int *)0x0) goto LAB_00c12166;
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1186577);
  }
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    piVar3[0x14] = piVar3[0x14] & 0xfffffffb;
    *(undefined1 *)(piVar3 + 0x1c) = 1;
    *(undefined1 *)((int)piVar3 + 0x71) = 0;
    if (*(char *)((int)piVar3 + 0x75) != '\0') {
      iVar2 = FUN_00b3d310();
      if (iVar2 != 0) {
        piVar4 = piVar3;
        this = (void *)FUN_00b3d310();
        FUN_00b453a0(this,piVar4);
        FUN_00b54200(piVar3);
      }
    }
    puVar1 = *(undefined4 **)(param_1 + 0x90);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
    piVar3 = *(int **)(param_1 + 0xa4);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa4) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
LAB_00c12166: ;
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0xc))((void *)(*(int *)(param_1 + 0x8c)), param_2 != '\0');
  }
  return;
}

// FUN_00c12190 @ 0x00c12190 (SporeApp(V2).c:1300312) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00c12190_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  undefined4 uVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar4 = 0;
  local_4 = param_1;
  FUN_00c0c5b0((int)this,param_1,(int *)&local_4);
  piVar1 = (int *)FUN_0067cb20();
  iVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), local_4);
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int **)((int)this + 0xb54) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb54) + 0x58))((void *)(*(int *)((int)this + 0xb54)), &stack0x00000000,0,0,0);
  }
  if (*(void **)((int)this + 0xb54) != (void *)0x0) {
    if ((param_1 == (int *)0x0) &&
       (uVar3 = FUN_00a04990(*(void **)((int)this + 0xb54),0), (char)uVar3 != '\0')) {
      return 0;
    }
    FUN_00a04990(*(void **)((int)this + 0xb54),0);
    if ((char)param_1 != '\0') {
      FUN_00a02bc0(*(int *)((int)this + 0xb54));
    }
    uVar3 = 0;
    uVar4 = (**(code **)(**(int **)((int)this + 0xb54) + 8))((void *)(*(int *)((int)this + 0xb54)), unaff_EBX);
    (**(code **)(**(int **)((int)this + 0xb54) + 0xc))((void *)(*(int *)((int)this + 0xb54)), uVar4,(char)unaff_EBX != '\0');
    (**(code **)(**(int **)((int)this + 0xb54) + 0x18))((void *)(*(int *)((int)this + 0xb54)), uVar4);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x40))((void *)(*(int *)((int)this + 0xb54)), uVar4,param_1);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x3c))((void *)(*(int *)((int)this + 0xb54)), uVar4,0);
    FUN_00c10250(this,uVar4,uVar3,iVar2);
    if (*(char *)(iVar2 + 0x1c) != '\x01') {
      *(undefined4 *)((int)this + 0xe88) = uVar4;
    }
  }
  return uVar4;
}
#undef local_4

// FUN_00c12310 @ 0x00c12310 (SporeApp(V2).c:1300374) [ci_lift, regvars, vcall_this]
undefined4 FUN_00c12310_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char unaff_BP;
  undefined4 uVar5;
  
  piVar1 = param_1;
  uVar5 = 0;
  if (*(int *)((int)this + 0xb54) != 0) {
    FUN_00c0c5b0((int)this,param_1,(int *)&param_1);
    piVar3 = (int *)FUN_0067cb20();
    piVar2 = param_1;
    iVar4 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3), param_1);
    if (iVar4 == 0) {
      return 0;
    }
    uVar5 = (**(code **)(**(int **)((int)this + 0xb54) + 8))((void *)(*(int *)((int)this + 0xb54)), piVar2,0);
    (**(code **)(**(int **)((int)this + 0xb54) + 0xc))((void *)(*(int *)((int)this + 0xb54)), uVar5);
    if (unaff_BP != '\0') {
      (**(code **)(**(int **)((int)this + 0xb54) + 0x14))((void *)(*(int *)((int)this + 0xb54)), uVar5,0);
    }
    (**(code **)(**(int **)((int)this + 0xb54) + 0x18))((void *)(*(int *)((int)this + 0xb54)), uVar5);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x40))((void *)(*(int *)((int)this + 0xb54)), uVar5,piVar1);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x3c))((void *)(*(int *)((int)this + 0xb54)), uVar5,0);
    FUN_00c10250(this,uVar5,1,iVar4);
    if (*(char *)(iVar4 + 0x1c) != '\x01') {
      *(undefined4 *)((int)this + 0xe88) = uVar5;
    }
  }
  return uVar5;
}

// thunk_FUN_00c0e170 @ 0x? (SporeApp(V2).c:1300412) [vcall_this]
bool thunk_FUN_00c0e170(void *this, int param_1)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  float10 fVar6;
  int iVar7;
  
  iVar1 = param_1;
  piVar5 = *(int **)((int)this + 0xb54);
  if (piVar5 == (int *)0x0) {
    return true;
  }
  if (param_1 == 0) {
    piVar5 = FUN_009ff6f0(piVar5[0x61],*(uint *)((int)this + 0xe88));
    if (piVar5 != (int *)0x0) {
      if (piVar5[0x30] == 0) {
        return false;
      }
      bVar2 = FUN_00a04940(*(void **)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if (bVar2) {
        return true;
      }
      cVar3 = FUN_00a02b20(*(void **)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if (cVar3 != '\0') {
        return true;
      }
      uVar4 = FUN_00a04990(*(void **)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if ((char)uVar4 == '\0') {
        return false;
      }
      fVar6 = FUN_00a049f0(*(int *)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if (fVar6 < (float10)1) {
        return false;
      }
      return true;
    }
  }
  else {
    iVar7 = 0;
    param_1 = 0;
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5), &param_1,0,0);
    if (iVar7 != 0) {
      if (iVar1 != iVar7) {
        uVar4 = FUN_00a02b40(*(void **)((int)this + 0xb54),iVar1);
        return (char)uVar4 == '\0';
      }
      bVar2 = FUN_00a04940(*(void **)((int)this + 0xb54),0);
      if ((!bVar2) && (cVar3 = FUN_00a02b20(*(void **)((int)this + 0xb54),0), cVar3 == '\0')) {
        uVar4 = FUN_00a04990(*(void **)((int)this + 0xb54),0);
        if (((char)uVar4 != '\0') &&
           (fVar6 = FUN_00a049f0(*(int *)((int)this + 0xb54),0), (float10)1 <= fVar6)) {
          return true;
        }
        return false;
      }
      return true;
    }
  }
  return true;
}

// thunk_FUN_00c0e2c0 @ 0x? (SporeApp(V2).c:1300479)
undefined4 thunk_FUN_00c0e2c0(void *this, uint param_1)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  float10 fVar6;
  
  iVar1 = *(int *)((int)this + 0xb54);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x184) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  piVar4 = FUN_009ff6f0(*(int *)(iVar1 + 0x184),param_1);
  if (piVar4 == (int *)0x0) {
    return 1;
  }
  if (piVar4[0x30] == 0) {
    return 0;
  }
  bVar2 = FUN_00a04940(*(void **)((int)this + 0xb54),param_1);
  if ((bVar2) || (cVar3 = FUN_00a02b20(*(void **)((int)this + 0xb54),param_1), cVar3 != '\0')) {
    return 1;
  }
  uVar5 = FUN_00a04990(*(void **)((int)this + 0xb54),param_1);
  if (((char)uVar5 != '\0') &&
     (fVar6 = FUN_00a049f0(*(int *)((int)this + 0xb54),*(uint *)((int)this + 0xe88)),
     (float10)1 <= fVar6)) {
    return 1;
  }
  return 0;
}

// FUN_00c12640 @ 0x00c12640 (SporeApp(V2).c:1300598) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef _DAT_01550ac4
#undef _DAT_01582ef8
#define _DAT_01550ac4 (*(undefined4 *)GIMG(0x1550ac4))
#define _DAT_01582ef8 (*(undefined4 *)GIMG(0x1582ef8))
void FUN_00c12640_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x220);
  float param_1 = (float)param_1_;
  extern uint LAB_00c1332b();
  uint *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  int *unaff_EBX;
  int *unaff_EBP;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define uStack_220 GHIDRA_FVAR(undefined4, 0x220)
#define local_21c GHIDRA_FVAR(int *, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define piStack_200 GHIDRA_FVAR(int *, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define iStack_1f8 GHIDRA_FVAR(int, 0x1f8)
#define piStack_1f4 GHIDRA_FVAR(int *, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define piStack_1d4 GHIDRA_FVAR(int *, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define afStack_1c4 GHIDRA_FARR(float, [4], 0x1c4)
#define piStack_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define uStack_1a0 GHIDRA_FVAR(ushort, 0x1a0)
#define sStack_19e GHIDRA_FVAR(short, 0x19e)
#define uStack_19c GHIDRA_FVAR(ushort, 0x19c)
#define sStack_19a GHIDRA_FVAR(short, 0x19a)
#define piStack_198 GHIDRA_FVAR(int *, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define afStack_18c GHIDRA_FARR(float, [11], 0x18c)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(int *, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define afStack_f8 GHIDRA_FARR(float, [3], 0xf8)
#define local_ec GHIDRA_FARR(float, [4], 0xec)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define afStack_b8 GHIDRA_FARR(float, [5], 0xb8)
#define auStack_a4 GHIDRA_FARR(undefined1, [12], 0xa4)
#define afStack_98 GHIDRA_FARR(float, [3], 0x98)
#define afStack_8c GHIDRA_FARR(float, [4], 0x8c)
#define auStack_7c GHIDRA_FARR(undefined2, [6], 0x7c)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define auStack_3c GHIDRA_FARR(undefined1, [12], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [11], 0x30)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar4 = 0;
  pfVar11 = (float *)((int)param_1 + 0xc04);
  while (*pfVar11 == 0.0) {
    uVar4 = uVar4 + 1;
    pfVar11 = pfVar11 + 1;
    if (2 < uVar4) {
      return;
    }
  }
  local_218 = param_1;
  fVar13 = FUN_00d38a30(0,(int)param_1);
  local_144 = (float)fVar13;
  FUN_00b3d350();
  fVar13 = FUN_00b7e490();
  local_134 = (float)fVar13;
  local_ec[2] = *(float *)((int)param_1 + 0xc0c);
  local_204 = 0.0;
  local_ec[0] = *(float *)((int)param_1 + 0xc04);
  local_ec[1] = *(float *)((int)param_1 + 0xc08);
  pfVar11 = (float *)((int)param_1 + 0xecc);
  do {
    uVar4 = 0;
    while (local_ec[uVar4] == 0.0) {
      uVar4 = uVar4 + 1;
      if (2 < uVar4) {
        return;
      }
    }
    if (3 < (uint)local_204) {
      return;
    }
    if ((uint)local_204 < 0x58) {
      uVar4 = 1 << (SUB41(local_204,0) & 0x1f);
      pfVar9 = local_ec + ((uint)local_204 >> 5);
      afStack_1c4[1] = (float)((uint)local_204 >> 5);
      if (((uint)*pfVar9 & uVar4) != 0) {
        afStack_1c4[2] = (float)~uVar4;
        *pfVar9 = (float)((uint)*pfVar9 & (uint)afStack_1c4[2]);
        piVar6 = (int *)ghidra_f2p(pfVar11[3]);
        local_10c = piVar6;
        if (piVar6 == (int *)0x0) {
          local_21c = (int *)0x0;
          piVar5 = (int *)0x0;
          piStack_1f4 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 0xce9f6639);
          local_21c = piVar5;
          piStack_1f4 = (int *)(**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
        piVar2 = piStack_1f4;
        if (pfVar11[-6] == 1.4013e-45) {
          if ((piVar5 == (int *)0x0) ||
             ((*(char *)((int)piVar5 + 0xb5e) == '\0' && (*(char *)((int)piVar5 + 0x135) != '\0'))))
          {
            uStack_220 = (int *)((uint)uStack_220 & 0xffffff);
            SP_cAppModeEditorBase_Shutdown(afStack_1c4 + 3);
            fStack_1ec = 1.0;
            if (piVar2 == (int *)0x0) {
              piVar6 = (int *)((int)local_218 + 0xc0);
              iVar7 = (**(code **)(*(int *)((int)local_218 + 0xc0) + 0x68))((void *)((int)local_218 + 0xc0));
              pfVar9 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
              pfVar9 = FUN_00449c20(afStack_98,pfVar9);
              fStack_110 = *(float *)(iVar7 + 0x14);
              fStack_118 = fStack_110 * *pfVar9;
              fStack_114 = pfVar9[1] * fStack_110;
              fStack_110 = pfVar9[2] * fStack_110;
              pfVar9 = (float *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), auStack_a4);
              fStack_128 = *pfVar9 * 10.0;
              fStack_124 = pfVar9[1] * 10.0;
              fStack_120 = pfVar9[2] * 10.0;
              pfVar9 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
              fStack_1ec = fStack_128 + *pfVar9 + fStack_11c;
              fStack_1e8 = pfVar9[1] + fStack_124 + fStack_118;
              fStack_1e4 = pfVar9[2] + fStack_120 + fStack_114;
            }
            else {
              if (((piVar6 != (int *)0x0) &&
                  (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6)), piVar6 != (int *)0x0)) &&
                 (iVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6)), iVar7 == 0x18ebadc)) {
                fVar13 = (float10)(**(code **)(piVar6[0xd] + 0x34))((void *)(piVar6 + 0xd));
                fStack_1ec = (float)fVar13;
              }
              puVar8 = (undefined4 *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2), auStack_3c);
              sym_4cBoundingBox(afStack_1c4 + 2,puVar8);
              fVar14 = (fStack_1b0 + afStack_1c4[2]) * 0.5;
              local_10c = (int *)ghidra_f2p((afStack_1c4[2] - fVar14));
              fVar16 = (fStack_1a8 + ghidra_p2f((void *)(piStack_1b4))) * 0.5;
              fVar15 = (fStack_1ac + afStack_1c4[3]) * 0.5;
              fStack_108 = afStack_1c4[3] - fVar15;
              fStack_104 = ghidra_p2f((void *)(piStack_1b4)) - fVar16;
              fStack_160 = ghidra_p2f((void *)(local_10c)) * fStack_1f0;
              fStack_15c = fStack_108 * fStack_1f0;
              fStack_158 = fStack_104 * fStack_1f0;
              fStack_1dc = fStack_160 + fVar14;
              fStack_1d8 = fStack_15c + fVar15;
              piStack_1d4 = (int *)ghidra_f2p((fStack_158 + fVar16));
              fStack_1b0 = (fStack_1b0 - fVar14) * fStack_1f0 + fVar14;
              fStack_1ac = (fStack_1ac - fVar15) * fStack_1f0 + fVar15;
              fStack_1a8 = (fStack_1a8 - fVar16) * fStack_1f0 + fVar16;
              fStack_1ec = (fStack_1b0 + fStack_1dc) * 0.5;
              fStack_1e8 = (fStack_1ac + fStack_1d8) * 0.5;
              fStack_1e4 = (fStack_1a8 + ghidra_p2f((void *)(piStack_1d4))) * 0.5;
              afStack_1c4[2] = fStack_1dc;
              afStack_1c4[3] = fStack_1d8;
              piStack_1b4 = piStack_1d4;
              fStack_100 = fStack_1ec;
              fStack_fc = fStack_1e8;
              afStack_f8[0] = fStack_1e4;
            }
            piVar6 = local_21c;
            fStack_14c = fStack_1e4 - pfVar11[-3];
            fStack_150 = fStack_1e8 - pfVar11[-4];
            fStack_154 = fStack_1ec - pfVar11[-5];
            pfVar9 = pfVar11 + -5;
            fStack_20c = SQRT(fStack_154 * fStack_154 +
                              fStack_150 * fStack_150 + fStack_14c * fStack_14c) + 1e-08;
            fStack_1fc = 1.0 / fStack_20c;
            local_204 = fStack_1fc * fStack_154;
            piStack_200 = (int *)ghidra_f2p((fStack_150 * fStack_1fc));
            fStack_1fc = fStack_14c * fStack_1fc;
            iStack_1f8 = (**(code **)(*local_21c + 0xb4))((void *)(local_21c), pfVar11[1]);
            afStack_f8[0] = *(float *)(iStack_1f8 + 0xb0) * fStack_4;
            pfVar10 = &fStack_210;
            if (afStack_f8[0] <= fStack_210) {
              pfVar10 = afStack_f8;
            }
            fStack_1e4 = *pfVar10;
            pfVar11[2] = pfVar11[2] + fStack_1e4;
            if ((*(char *)((int)pfVar11 + -0x1b) == '\0') || (piVar2 == (int *)0x0)) {
              FUN_00449c20(&fStack_dc,pfVar9);
              fVar14 = fStack_13c * fStack_4;
              fVar16 = fStack_d4 * fVar14 + *pfVar11;
              fVar15 = pfVar11[-2] + fStack_dc * fVar14;
              pfVar11[-2] = fVar15;
              pfVar11[-1] = fStack_d8 * fVar14 + pfVar11[-1];
              *pfVar11 = fVar16;
              local_21c = (int *)ghidra_f2p((fVar15 * fStack_4 + *pfVar9));
              fStack_214 = fVar16 * fStack_4 + pfVar11[-3];
              local_218 = fStack_4 * pfVar11[-1] + pfVar11[-4];
              *(bool *)((int)pfVar11 + -0x1b) =
                   ghidra_p2f((void *)(local_21c)) * ghidra_p2f((void *)(local_21c)) + fStack_214 * fStack_214 +
                   local_218 * local_218 <
                   fStack_1e8 * fStack_1e8 + fStack_1ec * fStack_1ec + fStack_1f0 * fStack_1f0;
            }
            if (*(char *)((int)pfVar11 + -0x1b) != '\0') {
              if (pfVar11[4] == 0.0) {
                piStack_1d4 = (int *)ghidra_f2p(*pfVar9);
                fStack_1d0 = pfVar11[-4];
                fStack_1cc = pfVar11[-3];
              }
              else {
                FUN_00434040(&uStack_19c);
                (**(code **)(*(int *)ghidra_f2p(pfVar11[4]) + 0x20))(&uStack_19c);
                piStack_1d4 = piStack_198;
                fStack_1d0 = fStack_194;
                fStack_1cc = fStack_190;
              }
              local_21c = (int *)ghidra_f2p((fStack_208 * fStack_1e4 + ghidra_p2f((void *)(piStack_1d4))));
              local_218 = local_204 * fStack_1e4 + fStack_1d0;
              fStack_214 = ghidra_p2f((void *)(piStack_200)) * fStack_1e4 + fStack_1cc;
            }
            if (pfVar11[4] != 0.0) {
              FUN_00434040(&uStack_19c);
              uStack_19c = uStack_19c | 4;
              fStack_194 = local_218;
              sStack_19a = sStack_19a + 1;
              piStack_198 = local_21c;
              fStack_190 = fStack_214;
              FUN_00434040(auStack_7c);
              (**(code **)(*(int *)ghidra_f2p(pfVar11[4]) + 0x20))(auStack_7c);
              sStack_19e = sStack_19e + 1;
              fStack_190 = fStack_70;
              pfVar9 = FUN_00436ce0(afStack_98,(float *)&uStack_220);
              pfVar10 = FUN_00436ce0(afStack_8c,&fStack_20c);
              pfVar9 = (float *)FUN_0069b440(afStack_30,pfVar10,pfVar9);
              pfVar10 = afStack_18c;
              for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
              uStack_1a0 = uStack_1a0 | 2;
              sStack_19e = sStack_19e + 1;
              (**(code **)(*(int *)ghidra_f2p(pfVar11[4]) + 0x18))(&uStack_1a0);
              piVar6 = uStack_220;
            }
            if (((piVar2 == (int *)0x0) || (ghidra_p2f((void *)(local_21c)) < afStack_1c4[1])) ||
               ((ghidra_p2f((void *)(piStack_1b4)) < ghidra_p2f((void *)(local_21c)) ||
                ((((local_218 < afStack_1c4[2] || (fStack_1b0 < local_218)) ||
                  (fStack_214 < afStack_1c4[3])) || (fStack_1ac < fStack_214)))))) {
              fVar13 = (float10)(**(code **)(piVar6[0x30] + 0x74))((void *)(piVar6 + 0x30));
              local_21c = (int *)ghidra_f2p((float)(fVar13 + fVar13));
              if (piVar2 != (int *)0x0) {
                fVar13 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
                local_21c = (int *)ghidra_f2p((float)(fVar13 + (float10)ghidra_p2f((void *)(local_21c))));
              }
              if ((*(float *)((int)fStack_1f0 + 0xf4) + *(float *)((int)fStack_1f0 + 0xa8)) *
                  local_144 + ghidra_p2f((void *)(local_21c)) + _DAT_01582ef8 < pfVar11[2]) {
                uStack_220 = (int *)CONCAT13(1,(undefined3)uStack_220);
              }
            }
            else {
              pfVar9 = (float *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
              pfVar9 = (float *)FUN_0059aed0(afStack_b8,(float *)&DAT_0168db54,pfVar9);
              fStack_148 = *pfVar9;
              local_144 = pfVar9[1];
              fStack_140 = pfVar9[2];
              pfVar9 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
              fVar14 = (fStack_214 - pfVar9[2]) * fStack_140 + (local_218 - pfVar9[1]) * local_144 +
                       (ghidra_p2f((void *)(local_21c)) - *pfVar9) * fStack_148;
              fStack_138 = (ghidra_p2f((void *)(local_21c)) - *pfVar9) - fVar14 * fStack_148;
              local_134 = (local_218 - pfVar9[1]) - local_144 * fVar14;
              fStack_130 = (fStack_214 - pfVar9[2]) - fStack_140 * fVar14;
              fVar13 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
              fStack_208 = (float)(fVar13 * (float10)fStack_1ec);
              if (fStack_128 * fStack_128 + fStack_12c * fStack_12c + fStack_130 * fStack_130 <=
                  fStack_208 * fStack_208) {
                pfVar11[-6] = 2.8026e-45;
                if ((int *)ghidra_f2p(pfVar11[4]) != (int *)0x0) {
                  (**(code **)(*(int *)ghidra_f2p(pfVar11[4]) + 0xc))(0);
                }
                piVar6 = (int *)FUN_0067ddd0();
                iVar7 = *piVar6;
                pfVar9 = pfVar11 + 5;
                piVar6 = FUN_00a16f40((int *)pfVar9);
                cVar3 = (**(code **)(iVar7 + 0x2c))
                                  (*(undefined4 *)((int)fStack_1f0 + 0x90),0,piVar6);
                if (cVar3 != '\0') {
                  FUN_00434040(&uStack_1a0);
                  FUN_00571d40(&uStack_1a0,pfVar11 + -5);
                  pfVar10 = (float *)(**(code **)(*piStack_200 + 0x2c))((void *)(piStack_200));
                  FUN_00436ce0(local_ec,pfVar10);
                  fStack_c8 = local_ec[2] * fStack_208 - local_ec[1] * local_204;
                  fStack_c4 = local_204 * local_ec[0] - local_ec[2] * fStack_20c;
                  fStack_c0 = local_ec[1] * fStack_20c - fStack_208 * local_ec[0];
                  FUN_00afa0c0(afStack_1c4,&fStack_20c,local_ec,&fStack_c8);
                  pfVar10 = afStack_1c4;
                  pfVar12 = afStack_18c;
                  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
                    *pfVar12 = *pfVar10;
                    pfVar10 = pfVar10 + 1;
                    pfVar12 = pfVar12 + 1;
                  }
                  uStack_1a0 = uStack_1a0 | 2;
                  sStack_19e = sStack_19e + 1;
                  (**(code **)(*(int *)ghidra_f2p(*pfVar9) + 0x18))((void *)ghidra_f2p((*pfVar9)), &uStack_1a0);
                  (**(code **)(*(int *)ghidra_f2p(*pfVar9) + 8))((void *)ghidra_f2p((*pfVar9)), 0);
                }
                if ((unaff_EBP != (int *)0x0) &&
                   (cVar3 = (**(code **)(*unaff_EBP + 0x2c))((void *)(unaff_EBP)), cVar3 == '\0')) {
                  fVar14 = *(float *)((int)fStack_1fc + 0x3c);
                  fStack_d4 = fStack_20c * fVar14 * 1e+06;
                  fStack_d0 = fStack_208 * fVar14 * 1e+06;
                  fStack_cc = local_204 * fVar14 * 1e+06;
                  FUN_009bb680(*(void **)(unaff_EBP[0x2d5] + 0x17c),0,&fStack_d4,'\0','\0',
                               _DAT_01550ac4);
                }
                (**(code **)(*unaff_EBX + 0xb8))((void *)(unaff_EBX), fStack_118,pfVar11[1],&uStack_220);
              }
            }
            pfVar11[-5] = fStack_214;
            pfVar11[-4] = fStack_210;
            pfVar11[-3] = fStack_20c;
            cVar3 = GHIDRA_PART(uchar, uStack_220, 3);
LAB_00c1330a: ;
            if (cVar3 == '\0') goto LAB_00c1332b;
          }
        }
        else {
          if (pfVar11[-6] != 2.8026e-45) goto LAB_00c1332b;
          if ((int *)ghidra_f2p(pfVar11[5]) != (int *)0x0) {
            cVar3 = (**(code **)(*(int *)ghidra_f2p(pfVar11[5]) + 0x10))();
            cVar3 = cVar3 == '\0';
            goto LAB_00c1330a;
          }
        }
        puVar1 = (uint *)((int)local_218 + 0xc04 + (int)afStack_1c4[1] * 4);
        *puVar1 = *puVar1 & (uint)afStack_1c4[2];
        FUN_00c0f490((int)(pfVar11 + -7));
      }
    }
LAB_00c1332b: ;
    local_204 = (float)((int)local_204 + 1);
    pfVar11 = pfVar11 + 0xd;
  } while( true );
}
#undef uStack_220
#undef local_21c
#undef local_218
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef fStack_208
#undef local_204
#undef piStack_200
#undef fStack_1fc
#undef iStack_1f8
#undef piStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1dc
#undef fStack_1d8
#undef piStack_1d4
#undef fStack_1d0
#undef fStack_1cc
#undef afStack_1c4
#undef piStack_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef fStack_1a8
#undef uStack_1a0
#undef sStack_19e
#undef uStack_19c
#undef sStack_19a
#undef piStack_198
#undef fStack_194
#undef fStack_190
#undef afStack_18c
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef local_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef local_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef local_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef afStack_f8
#undef local_ec
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef afStack_b8
#undef auStack_a4
#undef afStack_98
#undef afStack_8c
#undef auStack_7c
#undef fStack_70
#undef auStack_3c
#undef afStack_30
#undef fStack_4
#undef _DAT_01550ac4
#undef _DAT_01582ef8

// FUN_00c133d0 @ 0x00c133d0 (SporeApp(V2).c:1301032) [frame, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
void FUN_00c133d0(void *this, double param_1_, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FARR(undefined1, [12], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar1 = *(int *)((int)this + 0xb54);
  local_3c = *(float *)(iVar1 + 0x164);
  iVar2 = *(int *)(iVar1 + 0x17c);
  local_38 = *(float *)(iVar1 + 0x168);
  local_34 = *(float *)(iVar1 + 0x16c);
  if (param_3 == '\0') {
    pfVar3 = (float *)FUN_0099c1a0(local_24,(float *)(iVar2 + 0x3c),&local_3c);
    local_3c = *(float *)(iVar2 + 0x18) + *pfVar3;
    local_38 = pfVar3[1] + *(float *)(iVar2 + 0x1c);
    local_34 = pfVar3[2] + *(float *)(iVar2 + 0x20);
    local_30 = local_3c;
    local_2c = local_38;
    local_28 = local_34;
  }
  if (((local_3c == DAT_0168d910) && (local_38 == DAT_0168d914)) && (local_34 == DAT_0168d918)) {
    local_3c = *param_2;
    local_38 = param_2[1];
    local_34 = param_2[2];
  }
  else {
    FUN_00c0d660(this,local_24);
    pfVar4 = (float *)FUN_00d20610((int)this + 0xc0);
    pfVar3 = &local_30;
    local_30 = *pfVar4 * param_1 + local_3c;
    local_2c = pfVar4[1] * param_1 + local_38;
    local_28 = pfVar4[2] * param_1 + local_34;
    pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x5c))((void *)((int)this + 0xc0), local_18);
    pfVar3 = (float *)FUN_00c104d0(local_c,local_24,pfVar4,param_2,pfVar3,param_1);
    local_3c = *pfVar3;
    local_38 = pfVar3[1];
    local_34 = pfVar3[2];
  }
  if (param_3 == '\0') {
    local_30 = local_3c - *(float *)(iVar2 + 0x18);
    local_2c = local_38 - *(float *)(iVar2 + 0x1c);
    local_28 = local_34 - *(float *)(iVar2 + 0x20);
    pfVar3 = (float *)FUN_0099c310(local_c,(float *)(iVar2 + 0x3c),&local_30);
    local_3c = *pfVar3;
    local_38 = pfVar3[1];
    local_34 = pfVar3[2];
  }
  FUN_00a02bf0(*(void **)((int)this + 0xb54),&local_3c,param_3);
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_c
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c135f0 @ 0x00c135f0 (SporeApp(V2).c:1301096) [vcall_this]
void FUN_00c135f0(int *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[0x39f];
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  if ((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), cVar2 == '\0')) {
    iVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    if (iVar4 == 0) {
      return;
    }
    if (*(char *)(iVar4 + 0x75) != '\0') {
      return;
    }
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  return;
}

// FUN_00c13650 @ 0x00c13650 (SporeApp(V2).c:1301124) [ci_lift, frame, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
#define DAT_0169e3b4 (*(float *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(float *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(float *)GIMG(0x169e3bc))
void FUN_00c13650_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  int *piVar7;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  cVar1 = *(char *)((int)param_1 + 0x137);
  local_24 = DAT_0168d910;
  local_20 = DAT_0168d914;
  local_1c = DAT_0168d918;
  if ((((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) != 0) && (DAT_0169e381 != '\0')) &&
     (pfVar4 = (float *)FUN_00d20610((int)param_1 + 0xc0),
     *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] == 0.0)) {
    local_24 = DAT_0169e388 * DAT_0169e384;
    local_20 = DAT_0169e38c * DAT_0169e384;
    local_1c = DAT_0169e390 * DAT_0169e384;
  }
  local_2c = *(float *)(*(int *)((int)param_1 + 0xb20) + 0x548);
  if (cVar1 == '\0') {
    pfVar4 = (float *)FUN_00d20610((int)param_1 + 0xc0);
    local_18 = *pfVar4;
    local_14 = pfVar4[1];
    local_10 = pfVar4[2];
    pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    fVar6 = *pfVar4;
    fStack_4 = 1.0 / SQRT(fVar6 * fVar6 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] + 1e-08);
    fStack_8 = fStack_4 * pfVar4[1];
    fVar6 = fVar6 * fStack_4;
    fStack_4 = fStack_4 * pfVar4[2];
    if (0.0 < local_10 * local_10 + local_14 * local_14 + local_18 * local_18) {
      local_14 = fVar6 * local_18 + fStack_4 * local_10 + fStack_8 * local_14;
      local_18 = fVar6 * local_14;
      local_10 = fStack_4 * local_14;
      local_14 = fStack_8 * local_14;
      if (local_18 * fVar6 + local_10 * fStack_4 + local_14 * fStack_8 < 0.0) {
        local_2c = SQRT(local_14 * local_14 + local_10 * local_10 + local_18 * local_18) + local_2c;
      }
    }
  }
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fVar6 = *pfVar4;
  fVar3 = 1.0 / SQRT(fVar6 * fVar6 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] + 1e-08);
  local_24 = fVar6 * fVar3 * local_2c * DAT_01571730 + local_24;
  local_20 = fVar3 * pfVar4[1] * local_2c * DAT_01571730 + local_20;
  local_1c = fVar3 * pfVar4[2] * local_2c * DAT_01571730 + local_1c;
  FUN_00c446d0((int *)((int)param_1 + 0xc0),&local_24,'\0');
  if (cVar1 == '\0') {
    if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x698) == 0) {
      FUN_00c12310(param_1,(int *)0x5485a4c);
      return;
    }
    FUN_00c12310(param_1,(int *)0x77300ff);
    return;
  }
  iVar2 = *(int *)((int)param_1 + 0xb20);
  if (*(int *)(iVar2 + 0x61c) == 0) {
    if (*(int *)(iVar2 + 0x6a0) == 0) {
      piVar7 = (int *)0x25b3bc0;
      goto LAB_00c13998;
    }
  }
  else if (*(int *)(iVar2 + 0x6a0) == 0) {
    if (*(int *)(iVar2 + 0x698) == 0) {
      piVar7 = (int *)0x5261d56;
    }
    else {
      piVar7 = (int *)0x77300f2;
    }
    goto LAB_00c13998;
  }
  piVar7 = (int *)0x7995fdc;
LAB_00c13998: ;
  FUN_00c12310(param_1,piVar7);
  *(undefined4 *)((int)param_1 + 0x2b0) = 3;
  *(undefined1 *)((int)param_1 + 0x137) = 0;
  if ((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) != 0) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    DAT_0169e3b4 = *puVar5;
    DAT_0169e3b8 = puVar5[1];
    DAT_0169e3bc = puVar5[2];
  }
  *(undefined1 *)((int)param_1 + 0xe63) = 1;
  *(undefined4 *)((int)param_1 + 0xe64) = 0;
  return;
}
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef fStack_8
#undef fStack_4
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))
#define DAT_0169e3b4 (*(undefined4 *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(undefined4 *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(undefined4 *)GIMG(0x169e3bc))

// FUN_00c13a30 @ 0x00c13a30 (SporeApp(V2).c:1301228) [ci_lift, frame, partial_var, regvars, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef _DAT_01582fbc
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
#define _DAT_01582fbc (*(undefined4 *)GIMG(0x1582fbc))
undefined4 FUN_00c13a30_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  char cVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 fVar6;
  int *piVar7;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar2 = in_EAX & 0xffffff00;
  if (param_1 == '\0') {
    *(uint *)((int)this + 0xb58) = *(uint *)((int)this + 0xb58) & 0xffffefff;
    uVar2 = CONCAT31((int3)(in_EAX >> 8),1);
  }
  else if ((*(int *)(*(int *)((int)this + 0xb20) + 0x61c) != 0) &&
          ((*(uint *)((int)this + 0x110) & 0x1000) == 0)) {
    param_1 = *(float *)(*(int *)((int)this + 0xb20) + 0x54c) * _DAT_01582fbc;
    cVar1 = *(char *)((int)this + 0x137);
    piVar7 = (int *)((int)this + 0xc0);
    iVar3 = (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
    param_1 = *(float *)(iVar3 + 0x14) * 0.5 + param_1;
    if (param_1 == 0.0) {
      param_1 = *(float *)(*(int *)((int)this + 0xb20) + 0x54c);
    }
    if (cVar1 == '\0') {
      param_1 = 0.0;
    }
    fStack_18 = DAT_0168d910;
    fStack_14 = DAT_0168d914;
    fStack_10 = DAT_0168d918;
    if (((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) && (DAT_0169e381 != '\0')) {
      pfVar4 = (float *)FUN_00d20610((int)piVar7);
      fVar6 = FUN_004885d0(pfVar4);
      if (fVar6 == (float10)0) {
        fStack_18 = DAT_0169e388 * DAT_0169e384 + fStack_18;
        fStack_14 = DAT_0169e38c * DAT_0169e384 + fStack_14;
        fStack_10 = DAT_0169e390 * DAT_0169e384 + fStack_10;
      }
    }
    pfVar4 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    pfVar4 = FUN_00449c20(afStack_c,pfVar4);
    fStack_18 = *pfVar4 * param_1 + fStack_18;
    fStack_14 = pfVar4[1] * param_1 + fStack_14;
    fStack_10 = pfVar4[2] * param_1 + fStack_10;
    uVar5 = FUN_00c446d0(piVar7,&fStack_18,'\0');
    if (cVar1 != '\0') {
      if (*(int *)(*(int *)((int)this + 0xb20) + 0x698) == 0) {
        piVar7 = (int *)0x5261d56;
      }
      else {
        piVar7 = (int *)0x77300f2;
      }
      uVar5 = FUN_00c12310(this,piVar7);
      *(undefined4 *)((int)this + 0x2b0) = 3;
      *(undefined1 *)((int)this + 0x137) = 0;
    }
    *(uint *)((int)this + 0xb58) = *(uint *)((int)this + 0xb58) | 0x1000;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar2;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef _DAT_01582fbc
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))

// FUN_00c14640 @ 0x00c14640 (SporeApp(V2).c:1301718) [vcall_this]
void FUN_00c14640(int *param_1)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if ((param_1 == (int *)0x0) ||
     (iVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1)), piVar3 = param_1, iVar2 != 0x18eb4b7)) {
    piVar3 = (int *)0x0;
  }
  if (param_1[0x3e6] == 1) {
    piVar5 = (int *)0x2481de6;
  }
  else if (param_1[0x3e6] == 3) {
    piVar5 = (int *)0x35455a4;
  }
  else {
    piVar5 = (int *)0x354559b;
  }
  if ((char)param_1[0x2ec] != '\0') {
    piVar5 = (int *)0x35455a4;
  }
  if ((piVar3 != (int *)0x0) && (iVar2 = FUN_00cee330((int)(piVar3 + 0xd)), iVar2 != 0)) {
    FUN_00a01f10(*(void **)(param_1[0x2d5] + 0x184),*(uint *)(param_1[0x2d5] + 0x18c),'\0');
    *(undefined4 *)(param_1[0x2d5] + 0x18c) = 0;
    return;
  }
  piVar3 = FUN_009ff6f0(*(int *)(param_1[0x2d5] + 0x184),*(uint *)(param_1[0x2d5] + 0x18c));
  if (((piVar3 == (int *)0x0) || ((int *)*piVar3 == (int *)0x0)) || (*(int *)*piVar3 == 0)) {
    iVar2 = param_1[0x2d5];
    uVar4 = FUN_00c14590(param_1,piVar5,2);
    *(undefined4 *)(iVar2 + 0x18c) = uVar4;
  }
  else if ((int *)piVar3[0x36] != piVar5) {
    iVar2 = param_1[0x2d5];
    uVar1 = *(uint *)(iVar2 + 0x18c);
    uVar4 = FUN_00c14590(param_1,piVar5,2);
    *(undefined4 *)(iVar2 + 0x18c) = uVar4;
    FUN_00a01f10(*(void **)(param_1[0x2d5] + 0x184),uVar1,'\0');
    return;
  }
  return;
}

// FUN_00c14910 @ 0x00c14910 (SporeApp(V2).c:1301816) [ci_lift]
int FUN_00c14910_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  int iVar1;
  
  iVar1 = FUN_00c12190(this,param_1);
  FUN_00c0b570(this,iVar1,param_2);
  return iVar1;
}

// FUN_00c14940 @ 0x00c14940 (SporeApp(V2).c:1301828) [ci_lift, vcall_this]
int FUN_00c14940_ghidra(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00c12190(this,param_1);
  if ((param_2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*param_2 + 0xb8))((void *)(param_2), 0xee3f516e), piVar2 != (int *)0x0)) {
    FUN_00c0b510(this,iVar1,piVar2,param_2);
  }
  return iVar1;
}

// FUN_00c14990 @ 0x00c14990 (SporeApp(V2).c:1301844) [ci_lift]
int FUN_00c14990_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  int iVar1;
  
  iVar1 = FUN_00c12310(this,param_1);
  FUN_00c0b570(this,iVar1,param_2);
  return iVar1;
}

// FUN_00c149c0 @ 0x00c149c0 (SporeApp(V2).c:1301856) [ci_lift, vcall_this]
int FUN_00c149c0_ghidra(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00c12310(this,param_1);
  if ((param_2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*param_2 + 0xb8))((void *)(param_2), 0xee3f516e), piVar2 != (int *)0x0)) {
    FUN_00c0b510(this,iVar1,piVar2,param_2);
  }
  return iVar1;
}

// FUN_00c14cb0 @ 0x00c14cb0 (SporeApp(V2).c:1301971) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00c14cb0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c14cff();
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  local_10 = 0;
  if (*(int **)((int)param_1 + 0xb54) == (int *)0x0) {
LAB_00c14cff: ;
    if (((local_10 != 0x5261d56) && ((local_10 != 0x5261d78 && (local_10 != 0x692e5bf)))) &&
       ((local_10 != 0x5485a4c &&
        (((local_10 != 0x77300f2 && (local_10 != 0x77300fb)) && (local_10 != 0x77300ff))))))
    goto LAB_00c14d92;
  }
  else {
    (**(code **)(**(int **)((int)param_1 + 0xb54) + 0x58))((void *)(*(int *)((int)param_1 + 0xb54)), &local_10,0,0,0);
    if ((((local_10 != 0x25b3bc0) && (local_10 != 0x772ff58)) && (local_10 != 0x7995fdc)) &&
       ((local_10 != 0x7982fb2 && (local_10 != 0x7b5063e)))) goto LAB_00c14cff;
  }
  if (*(char *)((int)param_1 + 0xb5e) == '\0') {
    if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x61c) == 0) {
      FUN_00c14750(param_1,'\x01');
      if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x6a0) == 0) {
        piVar3 = (int *)0x25b3bc2;
      }
      else {
        piVar3 = (int *)0x773009a;
      }
    }
    else if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x698) == 0) {
      piVar3 = (int *)0x5261d57;
    }
    else {
      piVar3 = (int *)0x7730105;
    }
    FUN_00c12310(param_1,piVar3);
  }
LAB_00c14d92: ;
  *(undefined4 *)((int)param_1 + 0x2b0) = 0;
  iVar1 = FUN_008e7f80((int)param_1 + 0x5a8);
  if (iVar1 == 2) {
    piVar3 = (int *)FUN_00b3d240();
    iVar1 = *piVar3;
    uVar2 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x5c))((void *)((int)param_1 + 0xc0), auStack_c);
    uVar2 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0), uVar2);
    (**(code **)(iVar1 + 0x60))(0x1b55d9a,uVar2);
    FUN_00c0cff0(param_1,0.0);
  }
  if (*(char *)((int)param_1 + 0x328) == '\0') {
    *(undefined1 *)((int)param_1 + 0x328) = 1;
  }
  return;
}
#undef local_10
#undef auStack_c

// FUN_00c14e50 @ 0x00c14e50 (SporeApp(V2).c:1302045)
void FUN_00c14e50(int param_1)
{
  int *piVar1;
  
  FUN_00b3d310();
  piVar1 = FUN_00c14350();
  FUN_00c421b0((void *)(param_1 + 0xc0),piVar1);
  return;
}

// FUN_00c14e70 @ 0x00c14e70 (SporeApp(V2).c:1302058) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00c14e70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0xcc8),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0xccc) + *(int *)(param_1 + 0xcd0) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  piVar1 = (int *)sym_1_find_082850((void *)(param_1 + 0xd68),local_8,(uint *)&stack0x00000004);
  if (*piVar1 != *(int *)(*(int *)(param_1 + 0xd6c) + *(int *)(param_1 + 0xd70) * 4)) {
    return *(undefined4 *)(*piVar1 + 4);
  }
  return 0;
}
#undef local_8

// FUN_00c14ef0 @ 0x00c14ef0 (SporeApp(V2).c:1302077) [regvars]
uint FUN_00c14ef0(void *this, int param_1, undefined4 *param_2, int param_3, uint param_4)
{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  uint uVar4;
  int *piVar5;
  
  *param_2 = 0xffffffff;
  if (param_4 == 0) {
    if (param_3 == -1) {
      param_3 = 0;
    }
    bVar2 = FUN_00c0e170(this,param_3);
    uVar3 = CONCAT31(extraout_var,bVar2);
  }
  else {
    uVar3 = FUN_00c0e2c0(this,param_4);
  }
  iVar1 = *(int *)((int)this + 0xb54);
  uVar4 = 0;
  if (*(uint *)(iVar1 + 0x14c) != 0) {
    piVar5 = (int *)(iVar1 + 0x8c);
    while (*piVar5 != param_1) {
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 3;
      if (*(uint *)(iVar1 + 0x14c) <= uVar4) {
        return uVar3;
      }
    }
    uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
    *param_2 = *(undefined4 *)(iVar1 + (uVar4 * 3 + 0x24) * 4);
  }
  return uVar3;
}

// FUN_00c14f70 @ 0x00c14f70 (SporeApp(V2).c:1302117) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0157174c
#define DAT_0157174c (*(undefined4 *)GIMG(0x157174c))
int * FUN_00c14f70_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff98;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_30 GHIDRA_FARR(undefined4, [9], 0x30)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  if (param_1 != (int *)0xffffffff) {
    param_1 = (int *)0x0;
    piVar4 = (int *)FUN_0067ddd0();
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_2,0,&param_1);
    if (cVar3 != '\0') {
      if ((*(int *)((int)this + 0xb54) != 0) &&
         (iVar5 = FUN_00a02bd0(*(int *)((int)this + 0xb54)), iVar5 == 0)) {
        FUN_00434040(&uStack_44);
        puVar6 = (undefined4 *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
        uStack_40 = *puVar6;
        uStack_3c = puVar6[1];
        uStack_38 = puVar6[2];
        uStack_44 = uStack_44 | 4;
        sStack_42 = sStack_42 + 1;
        pfVar7 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x30))((void *)((int)this + 0xc0));
        FUN_0059c190(&stack0xffffff98,pfVar7);
        puVar6 = (undefined4 *)&stack0xffffff98;
        puVar8 = auStack_30;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        uStack_44 = uStack_44 | 2;
        sStack_42 = sStack_42 + 1;
        (**(code **)(*piStack_8 + 0x18))((void *)(piStack_8), &uStack_44);
      }
      (**(code **)(*piStack_8 + 8))((void *)(piStack_8), 0);
      piVar2 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (puVar6 = FUN_009cb300(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),uStack_4,0,
                                (int *)0x0), puVar6 != (undefined4 *)0x0)) {
        FUN_009caa40(puVar6,piVar2,piVar1,0);
        iVar5 = *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4) +
                        (int)piVar1 * 700);
        if ((*(float *)(iVar5 + 0x140) + *(float *)(iVar5 + 0x13c) + *(float *)(iVar5 + 0x138)) *
            0.15 < *(float *)(iVar5 + 0x10c)) {
          FUN_00c0c4b0(puVar6 + 6,DAT_0157174c);
        }
        piVar1 = (int *)puVar6[0x29];
        if (piVar1 != (int *)0x0) {
          puVar6[0x29] = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 4))((void *)(piStack_c));
      }
      return piStack_c;
    }
    if (piStack_8 != (int *)0x0) {
      (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
    }
  }
  return (int *)0x0;
}
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_30
#undef piStack_c
#undef piStack_8
#undef uStack_4
#undef DAT_0157174c
#define DAT_0157174c (*(float *)GIMG(0x157174c))

// FUN_00c15150 @ 0x00c15150 (SporeApp(V2).c:1302203)
undefined4 FUN_00c15150(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0xb54) != 0) {
    puVar1 = (uint *)FUN_009cab60(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00c12080((int)puVar1,param_2);
      uVar2 = FUN_009cb460(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),puVar1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}

// FUN_00c151b0 @ 0x00c151b0 (SporeApp(V2).c:1302222)
void FUN_00c151b0(int param_1)
{
  int iVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  
  if ((*(int *)(param_1 + 0xb54) != 0) && (*(int *)(*(int *)(param_1 + 0xb54) + 0x17c) != 0)) {
    while( true ) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xb54) + 0x17c);
      piVar2 = *(int **)(iVar1 + 0x17a4);
      iVar4 = *piVar2;
      if (iVar4 == 0) {
        piVar3 = piVar2 + 1;
        iVar4 = piVar2[1];
        while (iVar4 == 0) {
          piVar3 = piVar3 + 1;
          iVar4 = *piVar3;
        }
        iVar4 = *piVar3;
      }
      if (iVar4 == *(int *)(*(int *)(iVar1 + 0x17a4) + *(int *)(iVar1 + 0x17a8) * 4)) break;
      this = *(void **)(*(int *)(param_1 + 0xb54) + 0x17c);
      piVar2 = *(int **)((int)this + 0x17a4);
      puVar5 = (uint *)*piVar2;
      if (puVar5 == (uint *)0x0) {
        piVar3 = piVar2 + 1;
        iVar1 = piVar2[1];
        while (iVar1 == 0) {
          piVar3 = piVar3 + 1;
          iVar1 = *piVar3;
        }
        puVar5 = (uint *)*piVar3;
      }
      if ((*(int *)(param_1 + 0xb54) != 0) &&
         (puVar5 = (uint *)FUN_009cab60(this,*puVar5), puVar5 != (uint *)0x0)) {
        FUN_00c12080((int)puVar5,'\x01');
        FUN_009cb460(*(void **)(*(int *)(param_1 + 0xb54) + 0x17c),puVar5);
      }
    }
  }
  return;
}

// FUN_00c15470 @ 0x00c15470 (SporeApp(V2).c:1302388) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
void FUN_00c15470_ghidra(void *this, int *param_1, int *param_2, uint param_3_)
{
  GHIDRA_FRAME(0x90);
  undefined1 param_3 = (undefined1)param_3_;
  undefined4 stack0xffffff80;
  undefined4 *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  undefined1 *puVar8;
  float *pfVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int unaff_ESI;
  int unaff_EDI;
  float *pfVar13;
  float10 fVar14;
  float fVar15;
  int *unaff_retaddr;
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define afStack_74 GHIDRA_FARR(float, [4], 0x74)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define auStack_60 GHIDRA_FARR(undefined1, [16], 0x60)
#define uStack_50 GHIDRA_FVAR(ushort, 0x50)
#define sStack_4e GHIDRA_FVAR(short, 0x4e)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define afStack_3c GHIDRA_FARR(float, [15], 0x3c)
  
  piVar7 = (int *)(**(code **)(*(int *)this + 0xb0))((void *)(this));
  if (param_1 < piVar7) {
    puVar2 = (undefined1 *)((int)this + 0xeb0);
    uVar11 = 0;
    puVar8 = puVar2;
    do {
      if (*(int *)(puVar8 + 4) == 0) {
        if (uVar11 < 0x58) {
          puVar3 = (uint *)((int)this + (uVar11 >> 5) * 4 + 0xc04);
          *puVar3 = *puVar3 | 1 << ((byte)uVar11 & 0x1f);
        }
        goto LAB_00c154c9;
      }
      uVar11 = uVar11 + 1;
      puVar8 = puVar8 + 0x34;
    } while (uVar11 < 4);
    FUN_00c0f490((int)puVar2);
    *(uint *)((int)this + 0xc04) = *(uint *)((int)this + 0xc04) | 2;
    puVar8 = puVar2;
    if (puVar2 != (undefined1 *)0x0) {
LAB_00c154c9: ;
      piStack_8c = param_1;
      (**(code **)(*(int *)this + 0xb4))((void *)(this));
      *(undefined4 *)(puVar8 + 4) = 1;
      *(int **)(puVar8 + 0x20) = param_1;
      piVar7 = *(int **)(puVar8 + 0x28);
      if (param_2 != piVar7) {
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 0x60))((void *)(param_2));
        }
        *(int **)(puVar8 + 0x28) = param_2;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 100))((void *)(piVar7));
        }
      }
      *puVar8 = param_3;
      piVar7 = (int *)((int)this + 0xc0);
      *(undefined4 *)(puVar8 + 0x24) = 0;
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), auStack_60);
      fVar15 = (pfVar9[3] + *pfVar9) * 0.5;
      fStack_78 = (pfVar9[4] + pfVar9[1]) * 0.5;
      afStack_74[0] = (pfVar9[5] + pfVar9[2]) * 0.5;
      if (unaff_retaddr == (int *)0xffffffff) {
        fVar14 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
        *(float *)(puVar8 + 0x24) = (float)-fVar14;
        param_1 = param_2;
      }
      else {
        iVar12 = *(int *)(*(int *)((int)this + 0xb54) + 0x17c);
        pfVar9 = (float *)FUN_0099c1a0(&fStack_64,(float *)(iVar12 + 0x3c),
                                       (float *)((int)unaff_retaddr * 700 + *(int *)(iVar12 + 0x2e4)
                                                + 0x10));
        fVar15 = *pfVar9 + *(float *)(iVar12 + 0x18);
        fStack_78 = pfVar9[1] + *(float *)(iVar12 + 0x1c);
        afStack_74[0] = pfVar9[2] + *(float *)(iVar12 + 0x20);
        afStack_74[1] = fVar15;
        afStack_74[2] = fStack_78;
        afStack_74[3] = afStack_74[0];
        FUN_00c15150(this,(uint)(puVar8 + *(int *)(unaff_EDI + 0x88)),'\0');
        FUN_00c14f70(this,unaff_retaddr,*(undefined4 *)(unaff_EDI + 0x88));
      }
      *(float *)(puVar8 + 8) = fVar15;
      *(float *)(puVar8 + 0xc) = fStack_78;
      *(float *)(puVar8 + 0x10) = afStack_74[0];
      puVar8[1] = 1;
      if (param_1 == (int *)0x0) {
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x5c))((void *)(piVar7), &fStack_64);
        fVar15 = *(float *)(unaff_ESI + 0xb0);
        fVar4 = pfVar9[1];
        fVar5 = pfVar9[2];
        *(float *)(puVar8 + 0x14) = fVar15 * *pfVar9;
        *(float *)(puVar8 + 0x18) = fVar4 * fVar15;
        *(float *)(puVar8 + 0x1c) = fVar5 * fVar15;
      }
      else {
        piVar7 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &fStack_64);
        afStack_74[0] = (pfVar9[3] + *pfVar9) * 0.5;
        afStack_74[1] = (pfVar9[4] + pfVar9[1]) * 0.5;
        afStack_74[2] = (pfVar9[5] + pfVar9[2]) * 0.5;
        FUN_00c0ca00((float *)&stack0xffffff80,afStack_74,*(float *)(unaff_ESI + 0xb0),
                     (float *)(puVar8 + 0x14),(float *)&DAT_0168d910);
      }
      piVar10 = (int *)FUN_0067ddd0();
      piVar7 = *(int **)(puVar8 + 0x2c);
      puVar1 = (undefined4 *)(puVar8 + 0x2c);
      if (piVar7 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      cVar6 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), *(undefined4 *)(unaff_ESI + 0x8c),0,puVar1);
      if (cVar6 != '\0') {
        piStack_4c = (int *)DAT_0168d988;
        uStack_48 = DAT_0168d98c;
        sStack_4e = 0;
        uStack_44 = DAT_0168d990;
        uStack_50 = 0;
        uStack_40 = 0x3f800000;
        FUN_0041cb40(afStack_3c,&DAT_0168d964);
        uStack_50 = uStack_50 | 4;
        piStack_4c = piStack_8c;
        sStack_4e = sStack_4e + 1;
        fVar15 = *(float *)(puVar8 + 0x14);
        piStack_8c = (int *)ghidra_f2p(((1.0 / SQRT(fVar15 * fVar15 +
                                         *(float *)(puVar8 + 0x18) * *(float *)(puVar8 + 0x18) +
                                         *(float *)(puVar8 + 0x1c) * *(float *)(puVar8 + 0x1c))) *
                            fVar15));
        FUN_0069b440(afStack_74,(float *)&piStack_8c,(float *)&stack0xffffff80);
        pfVar9 = afStack_74;
        pfVar13 = afStack_3c;
        for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar13 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar13 = pfVar13 + 1;
        }
        uStack_50 = uStack_50 | 2;
        sStack_4e = sStack_4e + 1;
        (**(code **)(*(int *)*puVar1 + 0x18))((void *)(*puVar1), &uStack_50);
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
  }
  return;
}
#undef piStack_8c
#undef fStack_78
#undef afStack_74
#undef fStack_64
#undef auStack_60
#undef uStack_50
#undef sStack_4e
#undef piStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef afStack_3c
#undef DAT_0168d910
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

// FUN_00c16100 @ 0x00c16100 (SporeApp(V2).c:1302928) [ci_lift, vcall_this, vcall_unknown_this]
byte FUN_00c16100_ghidra(uint *param_1)
{
  char cVar1;
  int *this;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  
  if (param_1[0xf] == 0) {
    return 0;
  }
  if (((((int *)param_1[0xf] != (int *)0x0) &&
       (this = (int *)(**(code **)(*(int *)param_1[0xf] + 0xc))(0xce9f6639), this != (int *)0x0)) &&
      (cVar1 = (**(code **)(*this + 0x2c))((void *)(this)), cVar1 == '\0')) &&
     (*(char *)((int)this + 0x135) != '\0')) {
    uVar4 = *param_1;
    iVar5 = param_1[1] + uVar4;
    bVar6 = 0;
    for (; (int)uVar4 < iVar5; uVar4 = uVar4 + 1) {
      if ((this[0x2d5] != 0) &&
         (iVar2 = FUN_009cab60(*(void **)(this[0x2d5] + 0x17c),uVar4), iVar2 != 0)) {
        bVar3 = 0;
        if (*(int *)(iVar2 + 0x90) != 0) {
          bVar3 = (byte)(*(uint *)(*(int *)(iVar2 + 0x90) + 4) >> 0xf) & 1;
        }
        if (((*(int *)(iVar2 + 0xa4) != 0) && (*(int **)(iVar2 + 0xa4) != (int *)0x0)) &&
           (iVar2 = (**(code **)(**(int **)(iVar2 + 0xa4) + 0xc))((void *)(*(int *)(iVar2 + 0xa4)), 0x1186577), iVar2 != 0)) {
          bVar3 = bVar3 | *(byte *)(iVar2 + 0x75);
        }
        bVar6 = bVar6 | bVar3;
        if (bVar3 == 0) {
          FUN_00c15150(this,uVar4,'\x01');
        }
      }
    }
    return bVar6;
  }
  return 0;
}

// FUN_00c163f0 @ 0x00c163f0 (SporeApp(V2).c:1303071) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
void FUN_00c163f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x100);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *this;
  int *piVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int **ppiVar14;
#define uStack_100 GHIDRA_FVAR(int *, 0x100)
#define piStack_f8 GHIDRA_FVAR(int *, 0xf8)
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define iStack_f0 GHIDRA_FVAR(int, 0xf0)
#define piStack_e8 GHIDRA_FVAR(int *, 0xe8)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(ushort, 0xdc)
#define sStack_da GHIDRA_FVAR(short, 0xda)
#define piStack_d8 GHIDRA_FVAR(int *, 0xd8)
#define piStack_d4 GHIDRA_FVAR(int *, 0xd4)
#define iStack_d0 GHIDRA_FVAR(int, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define apiStack_c8 GHIDRA_FARR(int *, [2], 0xc8)
#define iStack_c0 GHIDRA_FVAR(int, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define apiStack_a4 GHIDRA_FARR(int *, [2], 0xa4)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined2, 0x80)
#define uStack_7e GHIDRA_FVAR(undefined2, 0x7e)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined2, 0x48)
#define uStack_46 GHIDRA_FVAR(undefined2, 0x46)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [48], 0x34)
  
  if (param_1[0x2d5] != 0) {
    iVar11 = param_1[0x3e4];
    *(byte *)(param_1[0x2d5] + 0x151) = (byte)((uint)param_1[0x2d6] >> 9) & 1;
    this = (void *)param_1[0x2d5];
    uStack_100 = (int *)CONCAT13((char)iVar11,(undefined3)uStack_100);
    uVar7 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
    FUN_00a04c80(this,uVar7);
    FUN_00a04ca0((void *)param_1[0x2d5],param_1[0x2cd] == 1);
    FUN_00a04ad0((void *)param_1[0x2d5],param_1[0x3e6]);
    if (param_1[0x335] != 0) {
      piStack_44 = DAT_0168d988;
      uStack_40 = DAT_0168d98c;
      uStack_46 = 0;
      iStack_3c = DAT_0168d990;
      uStack_48 = 0;
      uStack_38 = 0x3f800000;
      FUN_0041cb40(auStack_34,&DAT_0168d964);
      piStack_d8 = DAT_0168d988;
      piStack_d4 = (int *)DAT_0168d98c;
      iStack_d0 = DAT_0168d990;
      uStack_dc = 0;
      sStack_da = 0;
      uStack_cc = 0x3f800000;
      FUN_0041cb40(apiStack_c8,&DAT_0168d964);
      puVar8 = FUN_0059c190(&uStack_80,(float *)(param_1[0x2d5] + 0x10));
      ppiVar14 = apiStack_c8;
      for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
        *ppiVar14 = (int *)*puVar8;
        puVar8 = puVar8 + 1;
        ppiVar14 = ppiVar14 + 1;
      }
      uStack_dc = uStack_dc | 2;
      sStack_da = sStack_da + 1;
      piVar9 = (int *)FUN_00a048a0(param_1[0x2d5]);
      piStack_d8 = (int *)*piVar9;
      piStack_d4 = (int *)piVar9[1];
      iStack_d0 = piVar9[2];
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      FUN_00594410(param_1 + 0x332,(int *)&piStack_e8);
      piStack_9c = *(int **)(param_1[0x333] + param_1[0x334] * 4);
      piVar9 = piStack_e8;
      if (piStack_e8 != piStack_9c) {
        do {
          piVar10 = (int *)piVar9[1];
          cVar6 = (**(code **)(*piVar10 + 0x10))((void *)(piVar10));
          if (cVar6 == '\0') {
            piVar10 = FUN_00d2c9f0(param_1 + 0x332,(int *)apiStack_a4,piVar9,piStack_e4);
            piVar9 = (int *)*piVar10;
            piStack_e4 = (int *)piVar10[1];
          }
          else {
            (**(code **)(*piVar10 + 0x20))((void *)(piVar10), &uStack_48);
            uStack_e0 = CONCAT22(GHIDRA_PART(ushort, uStack_e0, 2) + 1,(undefined2)uStack_e0);
            iStack_d0 = iStack_3c;
            (**(code **)(*uStack_100 + 0x18))((void *)(uStack_100), &uStack_e0);
            for (piVar9 = (int *)piVar9[2]; piVar9 == (int *)0x0; piVar9 = (int *)*piVar9) {
              piVar9 = piStack_e4 + 1;
              piStack_e4 = piStack_e4 + 1;
            }
          }
        } while (piVar9 != piStack_9c);
      }
    }
    iVar13 = FUN_00a02bd0(param_1[0x2d5]);
    if (iVar13 == 0) {
      piStack_44 = DAT_0168d988;
      uStack_40 = DAT_0168d98c;
      uStack_48 = 0;
      iStack_3c = DAT_0168d990;
      uStack_46 = 0;
      uStack_38 = 0x3f800000;
      FUN_0041cb40(auStack_34,&DAT_0168d964);
      piStack_d8 = DAT_0168d988;
      piStack_d4 = (int *)DAT_0168d98c;
      sStack_da = 0;
      iStack_d0 = DAT_0168d990;
      uStack_dc = 0;
      uStack_cc = 0x3f800000;
      FUN_0041cb40(apiStack_c8,&DAT_0168d964);
      puVar8 = FUN_0059c190(&uStack_80,(float *)(param_1[0x2d5] + 0x10));
      ppiVar14 = apiStack_c8;
      for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
        *ppiVar14 = (int *)*puVar8;
        puVar8 = puVar8 + 1;
        ppiVar14 = ppiVar14 + 1;
      }
      uStack_dc = uStack_dc | 2;
      sStack_da = sStack_da + 1;
      piVar9 = (int *)FUN_00a048a0(param_1[0x2d5]);
      piStack_d8 = (int *)*piVar9;
      piStack_d4 = (int *)piVar9[1];
      iStack_d0 = piVar9[2];
      sStack_da = sStack_da + 1;
      uStack_dc = uStack_dc | 4;
      iVar13 = *(int *)(param_1[0x2d5] + 0x17c);
      FUN_00594410((void *)(iVar13 + 0x17a0),(int *)&piStack_e8);
      piStack_9c = *(int **)(*(int *)(iVar13 + 0x17a4) + *(int *)(iVar13 + 0x17a8) * 4);
      piVar9 = piStack_e8;
      if (piStack_e8 != piStack_9c) {
        do {
          apiStack_a4[0] = (int *)piVar9[1];
          piVar10 = (int *)apiStack_a4[0][0x23];
          if ((piVar10 == (int *)0x0) || (cVar6 = (**(code **)(*piVar10 + 0x10))((void *)(piVar10)), cVar6 == '\0'))
          {
            if ((apiStack_a4[0][0x29] != 0) && ((code *)apiStack_a4[0][0x2a] != (code *)0x0)) {
              (*(code *)apiStack_a4[0][0x2a])(apiStack_a4[0][0x29],&piStack_d8,apiStack_c8);
            }
          }
          else {
            (**(code **)(*piVar10 + 0x20))((void *)(piVar10), &uStack_48);
            uStack_e0 = CONCAT22(GHIDRA_PART(ushort, uStack_e0, 2) + 1,(undefined2)uStack_e0);
            iStack_d0 = iStack_3c;
            (**(code **)(*piVar10 + 0x18))((void *)(piVar10), &uStack_e0);
          }
          for (piVar9 = (int *)piVar9[2]; piVar9 == (int *)0x0; piVar9 = (int *)*piVar9) {
            piVar9 = piStack_e4 + 1;
            piStack_e4 = piStack_e4 + 1;
          }
        } while (piVar9 != piStack_9c);
      }
    }
    if (param_1[0x35d] != 0) {
      piStack_d8 = DAT_0168d988;
      piStack_d4 = (int *)DAT_0168d98c;
      sStack_da = 0;
      iStack_d0 = DAT_0168d990;
      uStack_dc = 0;
      uStack_cc = 0x3f800000;
      FUN_0041cb40(apiStack_c8,&DAT_0168d964);
      puVar8 = FUN_0059c190(&uStack_80,(float *)(param_1[0x2d5] + 0x10));
      ppiVar14 = apiStack_c8;
      for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
        *ppiVar14 = (int *)*puVar8;
        puVar8 = puVar8 + 1;
        ppiVar14 = ppiVar14 + 1;
      }
      uStack_dc = uStack_dc | 2;
      sStack_da = sStack_da + 1;
      FUN_00c0d860(param_1,(float *)&piStack_f8);
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      piVar10 = (int *)param_1[0x35b];
      piStack_d8 = piStack_f8;
      piStack_d4 = piStack_f4;
      iStack_d0 = iStack_f0;
      piVar9 = (int *)*piVar10;
      if (piVar9 == (int *)0x0) {
        piVar10 = piVar10 + 1;
        iVar13 = *piVar10;
        while (iVar13 == 0) {
          piVar10 = piVar10 + 1;
          iVar13 = *piVar10;
        }
        piVar9 = (int *)*piVar10;
      }
      piStack_e8 = *(int **)(param_1[0x35b] + param_1[0x35c] * 4);
      if (piVar9 != piStack_e8) {
        do {
          piStack_7c = DAT_0168d988;
          uStack_78 = DAT_0168d98c;
          apiStack_a4[0] = (int *)piVar9[1];
          iStack_74 = DAT_0168d990;
          uStack_70 = 0x3f800000;
          piStack_9c = DAT_0168d964;
          piStack_98 = DAT_0168d968;
          uStack_80 = 0;
          iStack_94 = DAT_0168d96c;
          uStack_90 = DAT_0168d970;
          uStack_7e = 0;
          piStack_6c = DAT_0168d964;
          fStack_8c = DAT_0168d974;
          piStack_68 = DAT_0168d968;
          iStack_64 = DAT_0168d96c;
          uStack_88 = DAT_0168d978;
          uStack_60 = DAT_0168d970;
          fStack_5c = DAT_0168d974;
          piStack_f8 = DAT_0168d97c;
          piStack_f4 = DAT_0168d980;
          uStack_58 = DAT_0168d978;
          piStack_54 = DAT_0168d97c;
          iStack_f0 = DAT_0168d984;
          piStack_50 = DAT_0168d980;
          iStack_4c = DAT_0168d984;
          (**(code **)(*apiStack_a4[0] + 0x20))(&uStack_80);
          uStack_e0 = CONCAT22(GHIDRA_PART(ushort, uStack_e0, 2) + 1,(undefined2)uStack_e0);
          iStack_d0 = iStack_74;
          (**(code **)(*piStack_a8 + 0x18))((void *)(piStack_a8), &uStack_e0);
          for (piVar9 = (int *)piVar9[2]; piVar9 == (int *)0x0; piVar9 = (int *)*piVar9) {
            piVar9 = piVar10 + 1;
            piVar10 = piVar10 + 1;
          }
        } while (piVar9 != piStack_e8);
      }
    }
    if ((param_1[0x387] != 0) &&
       (piVar9 = (int *)param_1[900], (int *)param_1[900] != param_1 + 899)) {
      do {
        iVar13 = piVar9[5];
        piVar10 = (int *)EA_Audio_GetSystemAT();
        if ((piVar10 == (int *)0x0) ||
           (cVar6 = (**(code **)(*piVar10 + 0x28))((void *)(piVar10), iVar13), cVar6 == '\0')) {
          iVar13 = piVar9[5];
          piVar10 = (int *)EA_Audio_GetSystemAT();
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), iVar13);
          }
          param_1[0x387] = param_1[0x387] + -1;
          piVar10 = eastl_RBTreeIncrement(piVar9);
          RBTreeErase(piVar9,param_1 + 899);
          FUN_00f47380((int)piVar9);
        }
        else {
          iVar13 = *(int *)(param_1[0x2d5] + 0x17c);
          fVar1 = *(float *)(iVar13 + 0x3c);
          fVar2 = *(float *)(iVar13 + 0x48);
          fVar3 = *(float *)(iVar13 + 0x44);
          fVar4 = *(float *)(iVar13 + 0x40);
          apiStack_a4[0] = (int *)ghidra_f2p((fVar1 * fVar2));
          piStack_e8 = (int *)ghidra_f2p((fVar4 * fVar2));
          fStack_84 = -(fVar1 * fVar1);
          pfVar12 = (float *)(piVar9[6] * 700 + 0x10 + *(int *)(iVar13 + 0x2e4));
          piStack_9c = (int *)ghidra_f2p((fVar3 * fVar1 + ghidra_p2f((void *)(piStack_e8))));
          piStack_f8 = (int *)ghidra_f2p((((-(fVar3 * fVar3) + -(fVar4 * fVar4)) *
                                *(float *)(piVar9[6] * 700 + 0x10 + *(int *)(iVar13 + 0x2e4)) +
                                ghidra_p2f((void *)(piStack_9c)) * pfVar12[2] +
                               (fVar4 * fVar1 - fVar3 * fVar2) * pfVar12[1]) * 2.0 + *pfVar12 +
                              *(float *)(iVar13 + 0x18)));
          fStack_8c = ((fVar4 * fVar1 + fVar3 * fVar2) * *pfVar12 +
                       (fVar3 * fVar4 - ghidra_p2f((void *)(apiStack_a4[0]))) * pfVar12[2] +
                      (-(fVar3 * fVar3) + fStack_84) * pfVar12[1]) * 2.0 + pfVar12[1];
          piStack_f4 = (int *)ghidra_f2p((*(float *)(iVar13 + 0x1c) + fStack_8c));
          FUN_009fbc50();
          piVar10 = eastl_RBTreeIncrement(piVar9);
        }
        piVar9 = piVar10;
      } while (piVar10 != param_1 + 899);
    }
    if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
      if ((((*(char *)((int)param_1 + 0xb5e) == '\0') && (*(char *)((int)param_1 + 0x137) != '\0'))
          && ((char)iVar11 != '\0')) && (*(float *)(param_1[0x2c8] + 0x58c) == 0.0)) {
        cVar6 = '\x01';
        GHIDRA_PART(uchar, uStack_100, 3) = '\x01';
      }
      else {
        GHIDRA_PART(uchar, uStack_100, 3) = '\0';
        cVar6 = '\0';
      }
      if (((char)param_1[0x2da] != '\0') || (cVar6 != *(char *)((int)param_1 + 0xb69))) {
        *(undefined1 *)(param_1 + 0x2da) = 0;
        if (cVar6 == '\0') {
          if (param_1[0x2db] != 0) {
            FUN_00572020();
            param_1[0x2db] = 0;
            cVar6 = GHIDRA_PART(uchar, uStack_100, 3);
          }
        }
        else if (param_1[0x2db] == 0) {
          (**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
          piVar9 = (int *)EA_Audio_GetSystemAT();
          if (piVar9 == (int *)0x0) {
            iVar11 = 0;
          }
          else {
            iVar11 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
          }
          param_1[0x2db] = iVar11;
          FUN_00571f80();
          cVar6 = GHIDRA_PART(uchar, uStack_100, 3);
        }
        *(char *)((int)param_1 + 0xb69) = cVar6;
      }
      if (cVar6 != '\0') {
        (**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
        FUN_009fbc50();
        pfVar12 = (float *)FUN_00d20610((int)(param_1 + 0x30));
        piStack_9c = (int *)0x0;
        piStack_e8 = (int *)0x41200000;
        piStack_f8 = (int *)ghidra_f2p(SQRT(*pfVar12 * *pfVar12 + pfVar12[1] * pfVar12[1] +
                                 pfVar12[2] * pfVar12[2]));
        if (ghidra_p2f((void *)(piStack_f8)) <= 0.0) {
          piStack_f8 = (int *)0x0;
        }
        if (10.0 <= ghidra_p2f((void *)(piStack_f8))) {
          piStack_f8 = (int *)0x41200000;
        }
        FUN_00435f40(param_1[0x2db],0xd71e9b18,ghidra_p2f((void *)(piStack_f8)) * 0.1,0);
        apiStack_a4[0] = (int *)0x0;
        if (param_1[0x2cd] == 1) {
          piStack_9c = (int *)0x3dcccccd;
          piStack_e8 = (int *)0x3fc00000;
          piStack_f8 = *(int **)(param_1[0x2c8] + 0x574);
          if (ghidra_p2f((void *)(*(int **)(param_1[0x2c8] + 0x574))) <= 0.1) {
            piStack_f8 = (int *)0x3dcccccd;
          }
          if (1.5 <= ghidra_p2f((void *)(piStack_f8))) {
            piStack_f8 = (int *)0x3fc00000;
          }
          apiStack_a4[0] = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_f8)) * 0.6666667));
        }
        FUN_00435f40(param_1[0x2db],0xcf2b2dfc,apiStack_a4[0],0);
        FUN_00435f40(param_1[0x2db],0x766f742e,(float)((byte)((uint)param_1[0x2d6] >> 9) & 1),0);
      }
    }
    piStack_e8 = param_1 + 0x3e1;
    if ((int *)*piStack_e8 != piStack_e8) {
      piVar9 = (int *)*piStack_e8;
      piStack_d8 = DAT_0168d988;
      piStack_d4 = (int *)DAT_0168d98c;
      iStack_d0 = DAT_0168d990;
      uStack_cc = 0x3f800000;
      uStack_dc = 0;
      sStack_da = 0;
      apiStack_c8[0] = DAT_0168d964;
      apiStack_c8[1] = DAT_0168d968;
      piStack_f8 = DAT_0168d97c;
      fStack_b8 = DAT_0168d974;
      piStack_f4 = DAT_0168d980;
      piStack_ac = DAT_0168d980;
      uStack_bc = DAT_0168d970;
      iStack_c0 = DAT_0168d96c;
      piStack_b0 = DAT_0168d97c;
      uStack_b4 = DAT_0168d978;
      iStack_f0 = DAT_0168d984;
      piStack_a8 = (int *)DAT_0168d984;
      puVar8 = FUN_0059c190(&uStack_80,(float *)(param_1[0x2d5] + 0x10));
      ppiVar14 = apiStack_c8;
      for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
        *ppiVar14 = (int *)*puVar8;
        puVar8 = puVar8 + 1;
        ppiVar14 = ppiVar14 + 1;
      }
      uStack_dc = uStack_dc | 2;
      sStack_da = sStack_da + 1;
      puVar8 = (undefined4 *)FUN_00a048a0(param_1[0x2d5]);
      piVar10 = piStack_e8;
      piStack_d8 = (int *)*puVar8;
      piStack_d4 = (int *)puVar8[1];
      iStack_d0 = puVar8[2];
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      while (piVar9 != piVar10) {
        piVar5 = (int *)piVar9[2];
        cVar6 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
        if (cVar6 == '\0') {
          piVar9 = (int *)*piVar9;
          piVar5 = (int *)piVar9[1];
          *(int *)piVar5[1] = *piVar5;
          *(int *)(*piVar5 + 4) = piVar5[1];
          if ((int *)piVar5[2] != (int *)0x0) {
            (**(code **)(*(int *)piVar5[2] + 4))();
          }
          FUN_00f47380((int)piVar5);
        }
        else {
          piStack_7c = DAT_0168d988;
          uStack_78 = DAT_0168d98c;
          iStack_74 = DAT_0168d990;
          uStack_70 = 0x3f800000;
          piStack_f8 = DAT_0168d964;
          piStack_f4 = DAT_0168d968;
          iStack_f0 = DAT_0168d96c;
          uStack_90 = DAT_0168d970;
          uStack_80 = 0;
          fStack_8c = DAT_0168d974;
          uStack_88 = DAT_0168d978;
          uStack_7e = 0;
          piStack_68 = DAT_0168d968;
          piStack_6c = DAT_0168d964;
          piStack_e8 = DAT_0168d97c;
          iStack_64 = DAT_0168d96c;
          fStack_5c = DAT_0168d974;
          piStack_e4 = DAT_0168d980;
          uStack_60 = DAT_0168d970;
          uStack_58 = DAT_0168d978;
          piStack_50 = DAT_0168d980;
          uStack_e0 = DAT_0168d984;
          piStack_54 = DAT_0168d97c;
          iStack_4c = DAT_0168d984;
          (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_80);
          uStack_e0 = CONCAT22(GHIDRA_PART(ushort, uStack_e0, 2) + 1,(undefined2)uStack_e0);
          iStack_d0 = iStack_74;
          (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_e0);
          piVar9 = (int *)*piVar9;
        }
      }
    }
  }
  return;
}
#undef uStack_100
#undef piStack_f8
#undef piStack_f4
#undef iStack_f0
#undef piStack_e8
#undef piStack_e4
#undef uStack_e0
#undef uStack_dc
#undef sStack_da
#undef piStack_d8
#undef piStack_d4
#undef iStack_d0
#undef uStack_cc
#undef apiStack_c8
#undef iStack_c0
#undef uStack_bc
#undef fStack_b8
#undef uStack_b4
#undef piStack_b0
#undef piStack_ac
#undef piStack_a8
#undef apiStack_a4
#undef piStack_9c
#undef piStack_98
#undef iStack_94
#undef uStack_90
#undef fStack_8c
#undef uStack_88
#undef fStack_84
#undef uStack_80
#undef uStack_7e
#undef piStack_7c
#undef uStack_78
#undef iStack_74
#undef uStack_70
#undef piStack_6c
#undef piStack_68
#undef iStack_64
#undef uStack_60
#undef fStack_5c
#undef uStack_58
#undef piStack_54
#undef piStack_50
#undef iStack_4c
#undef uStack_48
#undef uStack_46
#undef piStack_44
#undef uStack_40
#undef iStack_3c
#undef uStack_38
#undef auStack_34
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

// FUN_00c17350 @ 0x00c17350 (SporeApp(V2).c:1303534) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
undefined4 FUN_00c17350_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0xcc8),local_8,&param_1);
  piVar2 = local_8[0];
  if (local_8[0] != *(int **)(*(int *)((int)this + 0xccc) + *(int *)((int)this + 0xcd0) * 4)) {
    (**(code **)(*(int *)local_8[0][1] + 0xc))(param_2);
    piVar2 = FUN_00d2c9f0((void *)((int)this + 0xcc8),(int *)&stack0xfffffff4,piVar2,local_8[0]);
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  puVar3 = (undefined4 *)sym_1_find_082850((void *)((int)this + 0xd68),local_8,&param_1);
  puVar1 = (undefined4 *)*puVar3;
  piVar2 = (int *)puVar3[1];
  if (puVar1 != *(undefined4 **)(*(uint *)((int)this + 0xd6c) + *(int *)((int)this + 0xd70) * 4)) {
    (**(code **)(*(int *)puVar1[1] + 0xc))(param_2);
    piVar2 = FUN_00d2c9f0((void *)((int)this + 0xd68),(int *)&stack0xfffffff4,puVar1,piVar2);
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  return *(uint *)((int)this + 0xd6c) & 0xffffff00;
}
#undef local_8

// FUN_00c17420 @ 0x00c17420 (SporeApp(V2).c:1303562) [ci_lift, frame]
#undef s_rootspinmoutfootbashpokeslshshot_015716e8
#define s_rootspinmoutfootbashpokeslshshot_015716e8 (*(undefined *)GIMG(0x15716e8))
uint FUN_00c17420_ghidra(uint param_1, int param_2, void *param_3, uint param_4)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_1;
  if (((param_1 != 0) && (iVar6 = *(int *)(param_1 + 0xb54), iVar6 != 0)) &&
     (*(int *)(iVar6 + 0x17c) != 0)) {
    iVar5 = param_2;
    if (0xf < param_2) {
      iVar5 = 0;
    }
    local_10 = (uint)(iVar5 == 0);
    if (iVar5 == 2) {
      piVar2 = (int *)FUN_004d9030(*(void **)(param_1 + 0xb20),iVar6);
      puVar3 = &param_4;
      param_1 = piVar2[1] - *piVar2 >> 2;
      if (param_1 <= param_4) {
        puVar3 = &param_1;
      }
      uVar7 = *puVar3;
      piVar2 = (int *)FUN_004d9030(*(void **)(uVar1 + 0xb20),*(int *)(uVar1 + 0xb54));
      iVar6 = *piVar2;
      puVar4 = (undefined4 *)FUN_004d9030(*(void **)(uVar1 + 0xb20),*(int *)(uVar1 + 0xb54));
    }
    else {
      if (iVar5 != 0xb) {
        local_c = *(undefined4 *)(s_rootspinmoutfootbashpokeslshshot_015716e8 + iVar5 * 4);
        local_8 = 0;
        local_4 = 0;
        uVar1 = FUN_009b2340(param_3,param_4,**(int **)(iVar6 + 0x17c),&local_10,0,'\0');
        return uVar1;
      }
      piVar2 = (int *)FUN_004d9050(*(void **)(param_1 + 0xb20),iVar6);
      puVar3 = &param_4;
      param_1 = piVar2[1] - *piVar2 >> 2;
      if (param_1 <= param_4) {
        puVar3 = &param_1;
      }
      uVar7 = *puVar3;
      piVar2 = (int *)FUN_004d9050(*(void **)(uVar1 + 0xb20),*(int *)(uVar1 + 0xb54));
      iVar6 = *piVar2;
      puVar4 = (undefined4 *)FUN_004d9050(*(void **)(uVar1 + 0xb20),*(int *)(uVar1 + 0xb54));
    }
    memcpy(param_3,(void *)*puVar4,(uVar7 * 4 - (int)*puVar4) + iVar6);
    return uVar7;
  }
  return 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef s_rootspinmoutfootbashpokeslshshot_015716e8
#define s_rootspinmoutfootbashpokeslshshot_015716e8 (*(string *)GIMG(0x15716e8))

// FUN_00c17580 @ 0x00c17580 (SporeApp(V2).c:1303624) [frame]
undefined4 FUN_00c17580(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x400);
  uint uVar1;
#define local_3fc GHIDRA_FARR(undefined4, [255], 0x3fc)
  
  uVar1 = FUN_00c17420((uint)this,param_1,local_3fc,0xff);
  if (param_2 < uVar1) {
    return local_3fc[param_2];
  }
  return 0xffffffff;
}
#undef local_3fc

// FUN_00c17a30 @ 0x00c17a30 (SporeApp(V2).c:1303751) [ci_lift, frame]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
undefined4 FUN_00c17a30_ghidra(void *this, float *param_1, int param_2, int param_3_, uint param_4)
{
  GHIDRA_FRAME(0x440);
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
#define local_440 GHIDRA_FARR(ushort, [2], 0x440)
#define local_43c GHIDRA_FVAR(undefined4, 0x43c)
#define local_438 GHIDRA_FVAR(undefined4, 0x438)
#define local_434 GHIDRA_FVAR(undefined4, 0x434)
#define local_430 GHIDRA_FVAR(float, 0x430)
#define local_42c GHIDRA_FVAR(float, 0x42c)
#define local_428 GHIDRA_FVAR(float, 0x428)
#define local_424 GHIDRA_FVAR(float, 0x424)
#define local_420 GHIDRA_FVAR(float, 0x420)
#define local_41c GHIDRA_FVAR(float, 0x41c)
#define local_418 GHIDRA_FVAR(float, 0x418)
#define local_414 GHIDRA_FVAR(float, 0x414)
#define local_410 GHIDRA_FVAR(float, 0x410)
#define local_40c GHIDRA_FVAR(float, 0x40c)
#define local_408 GHIDRA_FARR(float, [3], 0x408)
#define local_3fc GHIDRA_FARR(uint, [255], 0x3fc)
  
  if ((int)param_4 < 0) {
    param_4 = 0;
  }
  uVar6 = FUN_00c17420((uint)this,param_2,local_3fc,0xff);
  if ((param_4 < uVar6) && (uVar6 = local_3fc[param_4], uVar6 != 0xffffffff)) {
    iVar7 = uVar6 * 700;
    if (param_3 != '\0') {
      iVar5 = *(int *)(*(int *)((int)this + 0xb54) + 0x17c);
      pfVar8 = (float *)FUN_0099c1a0(local_408,(float *)(iVar5 + 0x3c),
                                     (float *)(iVar7 + *(int *)(iVar5 + 0x2e4) + 0x10));
      fVar1 = pfVar8[1];
      fVar2 = *(float *)(iVar5 + 0x1c);
      fVar3 = pfVar8[2];
      fVar4 = *(float *)(iVar5 + 0x20);
      *param_1 = *pfVar8 + *(float *)(iVar5 + 0x18);
      param_1[1] = fVar1 + fVar2;
      param_1[2] = fVar3 + fVar4;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    iVar5 = *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4);
    *param_1 = *(float *)(iVar5 + 0x10 + iVar7);
    iVar7 = iVar5 + 0x10 + iVar7;
    param_1[1] = *(float *)(iVar7 + 4);
    param_1[2] = *(float *)(iVar7 + 8);
    local_43c = DAT_0168d910;
    local_438 = DAT_0168d914;
    local_440[0] = 0;
    local_434 = DAT_0168d918;
    local_440[1] = 0;
    local_430 = 1.0;
    FUN_0041cb40(&local_42c,&DAT_0168db30);
    uVar9 = FUN_004099b0(local_440);
    if ((local_440[0] & 2) != 0) {
      fVar1 = param_1[1];
      fVar2 = *param_1;
      fVar3 = param_1[2];
      *param_1 = fVar2 * local_42c + fVar1 * local_420 + fVar3 * local_414;
      param_1[1] = fVar2 * local_428 + fVar1 * local_41c + fVar3 * local_410;
      param_1[2] = fVar2 * local_424 + fVar1 * local_418 + fVar3 * local_40c;
    }
    *param_1 = *param_1 * local_430;
    param_1[1] = param_1[1] * local_430;
    param_1[2] = param_1[2] * local_430;
    return CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
  return uVar6 & 0xffffff00;
}
#undef local_440
#undef local_43c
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
#undef local_410
#undef local_40c
#undef local_408
#undef local_3fc
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c17c80 @ 0x00c17c80 (SporeApp(V2).c:1303830) [ci_lift]
int * FUN_00c17c80_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_00c17420((uint)this,(int)param_1,&param_1,1);
  if (uVar1 != 0) {
    piVar2 = FUN_00c14f70(this,param_1,param_2);
    return piVar2;
  }
  return (int *)0x0;
}

// FUN_00c17de0 @ 0x00c17de0 (SporeApp(V2).c:1303903) [frame, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
void FUN_00c17de0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  char cVar7;
  void *pvVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  float *pfVar14;
  float *pfVar15;
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [12], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)((int)this + 0xb54) == 0) {
    return;
  }
  piVar1 = (int *)((int)this + 0xc0);
  cVar7 = (**(code **)(*(int *)((int)this + 0xc0) + 0x48))((void *)((int)this + 0xc0));
  if (cVar7 != '\0') {
    if (*(int *)((int)this + 0xeac) != 2) {
      return;
    }
    fStack_48 = DAT_0168d910;
    fStack_44 = DAT_0168d914;
    fStack_40 = DAT_0168d918;
    if (*(char *)((int)this + 0xb66) == '\0') {
      if (((*(int **)((int)this + 0xe7c) == (int *)0x0) ||
          (pvVar8 = (void *)(**(code **)(**(int **)((int)this + 0xe7c) + 0x5c))((void *)(*(int *)((int)this + 0xe7c)), 0xce9f6639),
          pvVar8 == (void *)0x0)) || (*(int *)((int)pvVar8 + 0xb54) == 0)) {
        cVar7 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        if (cVar7 == '\0') {
          FUN_00c0d240((int)this);
          piVar10 = FUN_00ac80d0(this,0x18eb45e);
          if (((piVar10 != (int *)0x0) &&
              (puVar11 = FUN_00bc96a0((void *)(*(int *)((int)this + 0xb4c) + 8),0x4000000,0),
              puVar11 != (uint *)0x0)) &&
             ((piVar10 = FUN_00d999d0((int)puVar11), piVar10 != (int *)0x0 && (piVar10[0x2d5] != 0))
             )) {
            FUN_00c17a30(piVar10,&fStack_48,2,'\x01',0xffffffff);
          }
        }
        else if ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) {
          cVar7 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1));
          if (cVar7 != '\0') {
            iVar9 = FUN_00c41ec0((int)piVar1);
            if (*(int *)(iVar9 + 0x5c) == 0) {
              pfVar14 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), afStack_c);
              fStack_40 = *pfVar14 * 10.0;
              fStack_3c = pfVar14[1] * 10.0;
              fStack_38 = pfVar14[2] * 10.0;
              pfVar14 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
              fStack_30 = fStack_3c + *pfVar14;
              fStack_28 = pfVar14[2] + fStack_34;
              fStack_2c = pfVar14[1] + fStack_38;
              pfVar14 = &fStack_30;
              pfVar15 = afStack_18;
              pvVar8 = (void *)FUN_00b3d350();
              pfVar14 = (float *)FUN_00b815a0(pvVar8,pfVar15,pfVar14);
              fStack_48 = *pfVar14;
              fStack_44 = pfVar14[1];
              fStack_40 = pfVar14[2];
            }
            else {
              fStack_48 = *(float *)(iVar9 + 0x14);
              fStack_44 = *(float *)(iVar9 + 0x18);
              fStack_40 = *(float *)(iVar9 + 0x1c);
            }
          }
        }
        else {
          if (DAT_0169e381 == '\0') {
            piVar10 = (int *)FUN_00b3d240();
            pfVar14 = (float *)(**(code **)(*piVar10 + 0x38))
                                         ((void *)(piVar10), afStack_c,1,DAT_0168d910,DAT_0168d914,DAT_0168d918);
          }
          else {
            pfVar14 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_24);
            fStack_40 = *pfVar14 * 10.0;
            fStack_3c = pfVar14[1] * 10.0;
            fStack_38 = pfVar14[2] * 10.0;
            pfVar14 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
            fStack_30 = *pfVar14 + fStack_3c;
            fStack_2c = pfVar14[1] + fStack_38;
            fStack_28 = pfVar14[2] + fStack_34;
            pfVar14 = &fStack_30;
            pfVar15 = afStack_18;
            pvVar8 = (void *)FUN_00b3d350();
            pfVar14 = (float *)FUN_00b815a0(pvVar8,pfVar15,pfVar14);
          }
          fStack_48 = *pfVar14;
          fStack_44 = pfVar14[1];
          fStack_40 = pfVar14[2];
          uVar13 = FUN_004232c0(&fStack_48,&DAT_0168d910);
          if ((char)uVar13 != '\0') {
            pfVar14 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), afStack_c);
            fStack_40 = *pfVar14 * 10.0;
            fStack_3c = pfVar14[1] * 10.0;
            fStack_38 = pfVar14[2] * 10.0;
            pfVar14 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
            fStack_30 = *pfVar14 + fStack_3c;
            fStack_2c = pfVar14[1] + fStack_38;
            fStack_28 = pfVar14[2] + fStack_34;
            pfVar14 = &fStack_30;
            pfVar15 = afStack_18;
            pvVar8 = (void *)FUN_00b3d350();
            pfVar14 = (float *)FUN_00b815a0(pvVar8,pfVar15,pfVar14);
            fStack_48 = *pfVar14;
            fStack_44 = pfVar14[1];
            fStack_40 = pfVar14[2];
          }
        }
      }
      else if (*(char *)((int)pvVar8 + 0xb5e) == '\0') {
        iVar9 = FUN_00c17580(pvVar8,2,0);
        FUN_00c0d200(this,(int)pvVar8,iVar9);
      }
      else {
        iVar9 = FUN_00c17580(pvVar8,1,0);
        FUN_00c0d200(this,(int)pvVar8,iVar9);
      }
    }
    iVar9 = *(int *)((int)this + 0xb54);
    iVar6 = *(int *)(iVar9 + 0x154);
    if (iVar6 == 0) {
      iVar6 = *(int *)(iVar9 + 0x15c);
      if (((iVar6 != 0) && (*(int *)(iVar6 + 0x17c) != 0)) && (*(int *)(iVar9 + 0x158) == 2)) {
        iVar6 = *(int *)(iVar6 + 0x17c);
        pfVar14 = (float *)FUN_0099c1a0(afStack_c,(float *)(iVar6 + 0x3c),
                                        (float *)(*(int *)(iVar9 + 0x160) * 700 +
                                                  *(int *)(iVar6 + 0x2e4) + 0x10));
        fVar2 = pfVar14[1];
        fVar3 = pfVar14[2];
        fVar4 = *(float *)(iVar6 + 0x1c);
        fVar5 = *(float *)(iVar6 + 0x20);
        *(float *)(iVar9 + 0x164) = *pfVar14 + *(float *)(iVar6 + 0x18);
        *(float *)(iVar9 + 0x168) = fVar2 + fVar4;
        *(float *)(iVar9 + 0x16c) = fVar3 + fVar5;
      }
    }
    else if (iVar6 == 1) {
      uVar13 = FUN_0041dd30(&fStack_48,&DAT_0168d910);
      if ((char)uVar13 != '\0') {
        FUN_00c133d0(this,param_1,&fStack_48,'\0');
        return;
      }
    }
    else if ((iVar6 == 2) && (*(char *)((int)this + 0xb66) == '\0')) {
      puVar12 = FUN_00c0e040((int)this);
      iVar9 = FUN_00c41ec0((int)piVar1);
      uVar13 = FUN_00a027a0((int)puVar12);
      if (((char)uVar13 != '\0') && (*(int *)(iVar9 + 0x5c) != 0)) {
        (**(code **)(*(int *)this + 0x74))((void *)(this), iVar9);
        return;
      }
      uVar13 = FUN_0041dd30(&fStack_48,&DAT_0168d910);
      if ((char)uVar13 == '\0') {
        FUN_00c0d240((int)this);
        return;
      }
      FUN_00c133d0(this,param_1,&fStack_48,'\x01');
      return;
    }
    return;
  }
  return;
}
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef auStack_24
#undef afStack_18
#undef afStack_c
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c18370 @ 0x00c18370
/* GHIDRA-STUB: body failed to compile as C: 'ram0x01571728' undeclared (first use in this function) @@ local_24 = fVar8 * fVar2 * local_2c * ram0x01571728 + local_24; */
void FUN_00c18370_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00c18370_ghidra");
}
#if 0
  char cVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  float fVar8;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_8;
  float fStack_4;
  
  cVar1 = *(char *)((int)param_1 + 0x137);
  local_24 = DAT_0168d910;
  local_20 = DAT_0168d914;
  local_1c = DAT_0168d918;
  if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))(0x7c66a67,0,0);
    if (DAT_0169e381 != '\0') {
      pfVar4 = (float *)FUN_00d20610((int)(param_1 + 0x30));
      if (*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] == 0.0) {
        local_24 = DAT_0169e388 * DAT_0169e384;
        local_20 = DAT_0169e38c * DAT_0169e384;
        local_1c = DAT_0169e390 * DAT_0169e384;
      }
    }
  }
  local_2c = *(float *)(param_1[0x2c8] + 0x548);
  if (cVar1 == '\0') {
    pfVar4 = (float *)FUN_00d20610((int)(param_1 + 0x30));
    fStack_18 = *pfVar4;
    fStack_14 = pfVar4[1];
    fStack_10 = pfVar4[2];
    pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
    fVar8 = *pfVar4;
    fStack_4 = 1.0 / SQRT(fVar8 * fVar8 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] + 1e-08);
    fStack_8 = pfVar4[1] * fStack_4;
    fVar8 = fVar8 * fStack_4;
    fStack_4 = fStack_4 * pfVar4[2];
    if (0.0 < fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) {
      fStack_14 = fVar8 * fStack_18 + fStack_4 * fStack_10 + fStack_8 * fStack_14;
      fStack_18 = fVar8 * fStack_14;
      fStack_10 = fStack_4 * fStack_14;
      fStack_14 = fStack_8 * fStack_14;
      if (fStack_18 * fVar8 + fStack_10 * fStack_4 + fStack_14 * fStack_8 < 0.0) {
        local_2c = SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18) +
                   local_2c;
      }
    }
  }
  pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
  fVar8 = *pfVar4;
  fVar2 = 1.0 / SQRT(fVar8 * fVar8 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] + 1e-08);
  local_24 = fVar8 * fVar2 * local_2c * ram0x01571728 + local_24;
  local_20 = pfVar4[1] * fVar2 * local_2c * ram0x01571728 + local_20;
  local_1c = pfVar4[2] * fVar2 * local_2c * ram0x01571728 + local_1c;
  FUN_00c446d0(param_1 + 0x30,&local_24,'\0');
  iVar6 = *param_1;
  uVar5 = FUN_00c0c080(param_1,0x53);
  iVar6 = (**(code **)(iVar6 + 0xb4))(uVar5);
  FUN_00c15dc0(param_1,*(float *)(iVar6 + 0x104));
  if (cVar1 != '\0') {
    param_1[0xac] = 3;
    *(undefined1 *)((int)param_1 + 0x137) = 0;
    if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
      puVar7 = (undefined4 *)(**(code **)(param_1[0x30] + 0x2c))();
      DAT_0169e3b4 = *puVar7;
      DAT_0169e3b8 = puVar7[1];
      DAT_0169e3bc = puVar7[2];
    }
    FUN_00c12310(param_1,(int *)0x772ff58);
    *(undefined1 *)((int)param_1 + 0xe62) = 1;
    return;
  }
  if (*(int *)(param_1[0x2c8] + 0x698) != 0) {
    FUN_00c12310(param_1,(int *)0x77300ff);
    return;
  }
  FUN_00c12310(param_1,(int *)0x5485a4c);
  return;
#endif

// FUN_00c18b40 @ 0x00c18b40 (SporeApp(V2).c:1304285) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
#define DAT_0169e3b4 (*(float *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(float *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(float *)GIMG(0x169e3bc))
undefined4 FUN_00c18b40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00c19025();
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined4 unaff_EBP;
  float10 fVar7;
  float fVar8;
  int unaff_retaddr;
  int *piVar9;
  char cVar10;
  char cVar11;
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define afStack_84 GHIDRA_FARR(float, [3], 0x84)
#define aiStack_78 GHIDRA_FARR(int, [30], 0x78)
  
  uVar1 = *(uint *)((int)param_1 + 0xb20);
  if (*(int *)(uVar1 + 0x610) == 0) {
    return uVar1 & 0xffffff00;
  }
  if (*(char *)((int)param_1 + 0x137) == '\0') {
    if ((*(uint *)((int)param_1 + 0x110) & 0x1000) != 0) return uVar1 & 0xffffff00;
    local_bc = *(float *)(uVar1 + 0x550);
  }
  else {
    local_bc = *(float *)(uVar1 + 0x548);
  }
  if (local_bc <= 0.0) return uVar1 & 0xffffff00;
  local_d4 = DAT_0168d910;
  piVar9 = (int *)((int)param_1 + 0xc0);
  fStack_dc = (float)(CONCAT13(*(char *)((int)param_1 + 0x137),
                               CONCAT12((char)(*(uint *)((int)param_1 + 0xb58) >> 9),GHIDRA_PART(ushort, fStack_dc, 0)
                                       )) & 0xff01ffff);
  local_d0 = DAT_0168d914;
  local_cc = DAT_0168d918;
  pfVar3 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
  fStack_b8 = *pfVar3;
  fStack_d8 = 1.0 / SQRT(fStack_b8 * fStack_b8 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] +
                         1e-08);
  fStack_b8 = fStack_d8 * fStack_b8;
  fStack_b4 = pfVar3[1] * fStack_d8;
  fStack_b0 = pfVar3[2] * fStack_d8;
  fStack_98 = fStack_b8;
  fStack_94 = fStack_b4;
  fStack_90 = fStack_b0;
  (**(code **)(*piVar9 + 0x5c))((void *)(piVar9), &fStack_8c);
  pfVar4 = (float *)FUN_00d20610((int)piVar9);
  local_cc = *pfVar4;
  fStack_dc = SQRT(local_cc * local_cc + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
  fStack_a8 = fStack_b8 * pfVar4[1] + fStack_b4 * pfVar4[2] + local_bc * local_cc;
  fStack_ac = local_bc * fStack_a8;
  local_cc = local_cc - fStack_ac;
  fStack_a4 = fStack_b4 * fStack_a8;
  fStack_c4 = pfVar4[2] - fStack_a4;
  fStack_a8 = fStack_b8 * fStack_a8;
  fStack_c8 = pfVar4[1] - fStack_a8;
  fStack_a0 = SQRT(fStack_c8 * fStack_c8 + fStack_c4 * fStack_c4 + local_cc * local_cc);
  fVar7 = (float10)(**(code **)(*piVar9 + 200))((void *)(piVar9));
  fStack_b0 = (float)fVar7;
  cVar10 = (char)((uint)unaff_EBP >> 0x10);
  if ((((DAT_01572051 != '\0') && (cVar10 != '\0')) && (DAT_0169e381 != '\0')) &&
     (uVar5 = FUN_004232c0(pfVar4,&DAT_0168d910), (char)uVar5 != '\0')) {
    fStack_d8 = DAT_0169e388 * DAT_0169e384;
    local_d4 = DAT_0169e38c * DAT_0169e384;
    local_d0 = DAT_0169e390 * DAT_0169e384;
  }
  cVar11 = (char)((uint)unaff_EBP >> 0x18);
  if (cVar11 == '\0') {
    if (fStack_b0 <= fStack_a0) {
      pfVar4 = &fStack_9c;
    }
    else {
      local_cc = fStack_90 + local_bc * 3.0;
      fStack_c8 = fStack_8c + fStack_b8 * 3.0;
      fStack_c4 = fStack_88 + fStack_b4 * 3.0;
      pfVar4 = FUN_00449c20(afStack_84,&local_cc);
    }
    fStack_d8 = *pfVar4 * fStack_c0;
    local_d4 = pfVar4[1] * fStack_c0;
    local_d0 = pfVar4[2] * fStack_c0;
    if (((DAT_01572050 != '\0') && (0.0 < fStack_dc)) &&
       (fStack_ac * local_bc + fStack_a4 * fStack_b4 + fStack_a8 * fStack_b8 < 0.0)) {
      fStack_d8 = fStack_d8 - fStack_ac;
      local_d4 = local_d4 - fStack_a8;
      local_d0 = local_d0 - fStack_a4;
    }
  }
  else {
    local_d0 = fStack_b4 * fStack_c0 + pfVar4[2];
    fStack_c4 = local_d0;
    local_d4 = fStack_b8 * fStack_c0 + pfVar4[1];
    fStack_c8 = local_d4;
    fStack_d8 = local_bc * fStack_c0 + *pfVar4;
    local_cc = fStack_d8;
    pfVar6 = &fStack_dc;
    fStack_b0 = SQRT(fStack_d8 * fStack_d8 + local_d4 * local_d4 + local_d0 * local_d0);
    if (fStack_dc <= fStack_c0) {
      pfVar6 = &fStack_c0;
    }
    if (*pfVar6 < fStack_b0) {
      fVar8 = *pfVar6 / fStack_b0;
      fStack_d8 = fStack_d8 * fVar8;
      local_d4 = local_d4 * fVar8;
      local_d0 = local_d0 * fVar8;
    }
    fStack_d8 = fStack_d8 - *pfVar4;
    local_d4 = local_d4 - pfVar4[1];
    local_d0 = local_d0 - pfVar4[2];
  }
  FUN_00c446d0(piVar9,&fStack_d8,'\0');
  if (cVar10 != '\0') {
    iVar2 = *piVar9;
    uVar5 = FUN_00ac9850(aiStack_78);
    (**(code **)(iVar2 + 0xdc))(uVar5);
    if ((aiStack_78[0] != 0) && (*(int *)(aiStack_78[0] + -4) != 0)) {
      FUN_00f47380(aiStack_78[0]);
    }
  }
  FUN_00c15dc0(param_1,(float)unaff_retaddr);
  if (cVar11 == '\0') {
    if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x698) != 0) {
      uVar5 = FUN_00c12310(param_1,(int *)0x77300ff);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    uVar5 = FUN_00c12310(param_1,(int *)0x5485a4c);
    goto LAB_00c190b8;
  }
  iVar2 = *(int *)((int)param_1 + 0xb20);
  if (*(int *)(iVar2 + 0x61c) == 0) {
    if (*(int *)(iVar2 + 0x6a0) != 0) goto LAB_00c19025;
    piVar9 = (int *)0x25b3bc0;
  }
  else if (*(int *)(iVar2 + 0x6a0) == 0) {
    if (*(int *)(iVar2 + 0x698) == 0) {
      piVar9 = (int *)0x5261d56;
    }
    else {
      piVar9 = (int *)0x77300f2;
    }
  }
  else {
LAB_00c19025: ;
    piVar9 = (int *)0x7995fdc;
  }
  uVar5 = FUN_00c12310(param_1,piVar9);
  *(undefined4 *)((int)param_1 + 0x2b0) = 3;
  *(undefined1 *)((int)param_1 + 0x137) = 0;
  if (cVar10 != '\0') {
    DAT_0169e3b4 = *pfVar3;
    DAT_0169e3b8 = pfVar3[1];
    DAT_0169e3bc = pfVar3[2];
    return CONCAT31((int3)((uint)pfVar3[2] >> 8),1);
  }
LAB_00c190b8: ;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_dc
#undef fStack_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef local_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef afStack_84
#undef aiStack_78
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))
#define DAT_0169e3b4 (*(undefined4 *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(undefined4 *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(undefined4 *)GIMG(0x169e3bc))

// FUN_00c190e0 @ 0x00c190e0 (SporeApp(V2).c:1304472) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_0150c900
#undef _DAT_01582fd8
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
#define _DAT_01582fd8 (*(undefined4 *)GIMG(0x1582fd8))
uint FUN_00c190e0_ghidra(void *this, float *param_1, float *param_2, undefined4 param_3, double param_4_, int param_5_)
{
  GHIDRA_FRAME(0xd8);
  float param_4 = (float)param_4_;
  char param_5 = (char)param_5_;
  undefined4 stack0xffffff24;
  char cVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int unaff_retaddr;
  int *piVar13;
  int *piVar14;
#define cStack_d5 GHIDRA_FVAR(char, 0xd5)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define cStack_c9 GHIDRA_FVAR(char, 0xc9)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define auStack_78 GHIDRA_FARR(undefined4, [30], 0x78)
  
  if ((param_5 == '\0') && (*(int *)(*(uint *)((int)this + 0xb20) + 0x610) == 0)) {
    return *(uint *)((int)this + 0xb20) & 0xffffff00;
  }
  piVar13 = (int *)((int)this + 0xc0);
  fVar7 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
  fStack_d0 = (float)fVar7;
  fVar7 = (float10)(**(code **)(*piVar13 + 0x74))((void *)(piVar13));
  fStack_d0 = (float)((float10)param_4 * (float10)param_4 +
                     (float10)_DAT_01582fd8 * (float10)_DAT_01582fd8 + fVar7 * (float10)fStack_d0);
  pfVar3 = (float *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
  if ((pfVar3[2] - param_2[2]) * (pfVar3[2] - param_2[2]) +
      (*pfVar3 - *param_2) * (*pfVar3 - *param_2) +
      (pfVar3[1] - param_2[1]) * (pfVar3[1] - param_2[1]) < fStack_d0) {
    return (uint)pfVar3 & 0xffffff00;
  }
  cVar1 = *(char *)((int)this + 0x137);
  pfVar3 = (float *)CONCAT31((int3)((uint)pfVar3 >> 8),cVar1);
  uStack_c8 = (float)CONCAT13(cVar1,(undefined3)uStack_c8);
  if (cVar1 == '\0') {
    if ((*(uint *)((int)this + 0x110) & 0x1000) == 0) {
      fStack_c0 = *(float *)(*(int *)((int)this + 0xb20) + 0x550);
    }
    else {
      fStack_c0 = 0.0;
    }
  }
  else {
    fStack_c0 = *(float *)(*(int *)((int)this + 0xb20) + 0x548);
  }
  if ((param_5 == '\0') || (0.0 < fStack_c0)) {
    if (fStack_c0 <= 0.0) return (uint)pfVar3 & 0xffffff00;
  }
  else {
    fStack_c0 = 5.0;
  }
  if ((*(int *)(*(int *)((int)this + 0xb20) + 0x61c) != 0) ||
     (uStack_d4 = (void *)((uint)uStack_d4 & 0xffffff),
     0.0 < *(float *)(*(int *)((int)this + 0xb20) + 0x550))) {
    uStack_d4 = (void *)CONCAT13(1,(undefined3)uStack_d4);
  }
  fStack_d0 = (float)FUN_00b3d350();
  fVar7 = FUN_00b7e490();
  fStack_bc = (float)fVar7;
  pfVar3 = (float *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
  (**(code **)(*piVar13 + 0x5c))((void *)(piVar13), &fStack_80);
  fStack_bc = *pfVar3;
  fStack_b4 = 1.0 / SQRT(fStack_bc * fStack_bc + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] +
                         1e-08);
  fStack_bc = fStack_bc * fStack_b4;
  fStack_b8 = pfVar3[1] * fStack_b4;
  fStack_b4 = pfVar3[2] * fStack_b4;
  pfVar4 = (float *)FUN_00d20610((int)piVar13);
  fStack_a4 = SQRT(*pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2]);
  FUN_00b7ef70((int)uStack_d4,pfVar3);
  fVar8 = *pfVar4 * fStack_bc + fStack_b8 * pfVar4[1] + fStack_b4 * pfVar4[2];
  fStack_b0 = *pfVar4 - fStack_bc * fVar8;
  fStack_a8 = pfVar4[2] - fStack_b4 * fVar8;
  fStack_ac = pfVar4[1] - fStack_b8 * fVar8;
  fStack_d0 = SQRT(fStack_ac * fStack_ac + fStack_a8 * fStack_a8 + fStack_b0 * fStack_b0);
  fVar8 = DAT_01582fc0;
  fStack_94 = fStack_b0;
  fStack_90 = fStack_ac;
  fStack_8c = fStack_a8;
  if (cStack_d5 == '\0') {
    if (*(char *)((int)this + 0xbb0) == '\0') {
      fVar7 = FUN_00c0ce80(this,2.8026e-45,'\0');
    }
    else {
      fVar7 = FUN_00c0ce80(this,2.8026e-45,'\x01');
      fVar7 = fVar7 + (float10)_DAT_0150c900;
    }
    pfVar5 = (float *)&stack0xffffff24;
    if ((float)fVar7 <= fStack_d0) {
      pfVar5 = &fStack_d0;
    }
    fVar8 = *pfVar5;
  }
  if (fStack_d0 <= 0.1) {
    fVar9 = 1.0;
  }
  else {
    pfVar5 = FUN_00449c20(&fStack_b0,&fStack_94);
    fVar9 = pfVar5[1] * fStack_80 + pfVar5[2] * fStack_7c + *pfVar5 * fStack_84;
  }
  uStack_c8 = 0.3;
  fStack_d0 = 1.0;
  fStack_94 = fVar9 + 0.5;
  if (fVar9 + 0.5 <= 0.3) {
    fStack_94 = 0.3;
  }
  if (1.0 <= fStack_94) {
    fStack_94 = 1.0;
  }
  fVar7 = FUN_00b82310(uStack_d4,param_1);
  fVar9 = param_1[1] - pfVar3[1];
  fVar10 = param_1[2] - pfVar3[2];
  fVar12 = *param_1 - *pfVar3;
  fVar11 = fVar10 * fVar10 + fVar9 * fVar9 + fVar12 * fVar12;
  pfVar3 = &fStack_c4;
  fStack_d0 = SQRT(fVar11) / fVar8;
  uStack_c8 = 1.0 / SQRT(fVar11 + 1e-08);
  fStack_c0 = ((float)fVar7 - fStack_a4) / fStack_d0 - fStack_d0 * fStack_c0 * 0.5;
  if (fStack_c0 <= fStack_c4) {
    pfVar3 = &fStack_c0;
  }
  fVar11 = *pfVar3;
  fStack_a0 = (fStack_bc * fVar11 + uStack_c8 * fVar12 * fVar8) - *pfVar4;
  fStack_9c = (fStack_b8 * fVar11 + fVar9 * uStack_c8 * fVar8) - pfVar4[1];
  fStack_98 = (fStack_b4 * fVar11 + fVar10 * uStack_c8 * fVar8) - pfVar4[2];
  FUN_00c446d0(piVar13,&fStack_a0,'\0');
  FUN_00c15dc0(this,(float)unaff_retaddr);
  if (cStack_c9 == '\0') {
    if (*(int *)(*(int *)((int)this + 0xb20) + 0x698) == 0) {
      piVar14 = (int *)0x5485a4c;
    }
    else {
      piVar14 = (int *)0x77300ff;
    }
    FUN_00c12310(this,piVar14);
    iVar2 = *piVar13;
    uVar6 = FUN_00ac9850(auStack_78);
    (**(code **)(iVar2 + 0xdc))(uVar6);
    if ((fStack_7c != 0.0) && (*(int *)((int)fStack_7c + -4) != 0)) {
      fStack_7c = (float)FUN_00f47380((int)fStack_7c);
    }
    return CONCAT31((int3)((uint)fStack_7c >> 8),1);
  }
  if (*(int *)(*(int *)((int)this + 0xb20) + 0x698) == 0) {
    piVar13 = (int *)0x5261d56;
  }
  else {
    piVar13 = (int *)0x77300f2;
  }
  uVar6 = FUN_00c12310(this,piVar13);
  *(undefined4 *)((int)this + 0x2b0) = 3;
  *(undefined1 *)((int)this + 0x137) = 0;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef cStack_d5
#undef uStack_d4
#undef fStack_d0
#undef cStack_c9
#undef uStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef auStack_78
#undef _DAT_0150c900
#undef _DAT_01582fd8

// FUN_00c196a0 @ 0x00c196a0 (SporeApp(V2).c:1304658) [ci_lift, vcall_this]
uint FUN_00c196a0_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  
  iVar5 = (int)this + 0xbf8;
  if (param_2 == '\0') {
    iVar5 = (int)this + 0xbec;
  }
  bVar2 = (byte)param_1;
  if (((0x57 < param_1) || ((*(uint *)(iVar5 + (param_1 >> 5) * 4) & 1 << (bVar2 & 0x1f)) == 0)) &&
     (*(int *)((int)this + 0xe8c) == -1)) {
    uVar3 = (**(code **)(*(int *)this + 0xb0))((void *)(this));
    if (param_1 < uVar3) {
      puVar6 = (undefined1 *)(param_1 * 0x10 + *(int *)((int)this + 0xc28));
      iVar4 = (**(code **)(*(int *)this + 0xb4))((void *)(this), param_1);
      if (1.0 <= *(float *)(puVar6 + 4)) {
        if (param_1 < 0x58) {
          puVar1 = (uint *)(iVar5 + (param_1 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
        }
        if ((bVar2 != 0) || (param_2 != '\0')) {
          *(undefined4 *)(puVar6 + 4) = 0;
          FUN_00c15dc0(this,*(float *)(iVar4 + 0x104));
        }
        *puVar6 = 0;
        *(undefined4 *)(*(int *)((int)this + 0xb54) + 0x170) = 0;
        return param_1;
      }
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}

// FUN_00c19ee0 @ 0x00c19ee0 (SporeApp(V2).c:1305019) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00c19ee0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  bool bVar2;
  int *in_EAX;
  undefined4 uVar3;
  int *piVar4;
  undefined3 extraout_var;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  uint *puVar13;
  int *this;
  float *pfVar14;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  if (param_1[0xf] == 0) {
    return (uint)in_EAX & 0xffffff00;
  }
  if ((int *)param_1[0xf] == (int *)0x0) {
    this = (int *)0x0;
  }
  else {
    in_EAX = (int *)(**(code **)(*(int *)param_1[0xf] + 0xc))(0xce9f6639);
    this = in_EAX;
  }
  if ((int *)param_1[0x10] == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    in_EAX = (int *)(**(code **)(*(int *)param_1[0x10] + 0xc))(0x17f243b);
    piVar8 = in_EAX;
  }
  if (this == (int *)0x0) return (uint)in_EAX & 0xffffff00;
  if (piVar8 != (int *)0x0) {
    in_EAX = (int *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
    if ((char)in_EAX != '\0') return (uint)in_EAX & 0xffffff00;
  }
  uVar7 = *param_1;
  if (uVar7 == 0) return (uint)in_EAX & 0xffffff00;
  uVar3 = FUN_00c0e2c0(this,uVar7);
  if ((char)uVar3 != '\0') {
    piVar4 = FUN_009ff6f0(*(int *)(this[0x2d5] + 0x184),uVar7);
    in_EAX = (int *)0x0;
    if (piVar4 == (int *)0x0) return (uint)in_EAX & 0xffffff00;
    fVar1 = (float)piVar4[0x28];
    in_EAX = (int *)((uint)CONCAT21((short)((uint)piVar4 >> 0x10),
                                    (fVar1 == -1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < -1.0) << 8
                    );
    if (fVar1 != -1.0) return (uint)in_EAX & 0xffffff00;
  }
  bVar2 = FUN_00c0e070(this,uVar7);
  puVar13 = (uint *)CONCAT31(extraout_var,bVar2);
  if (bVar2) {
    if (piVar8 == (int *)0x0) {
      pfVar14 = (float *)(param_1 + 4);
  LAB_00c1a0df: ;
      FUN_00c0d1e0(this,pfVar14);
    }
    else {
      pvVar5 = (void *)FUN_00f19200(piVar8);
      iVar6 = FUN_00b2a390(piVar8);
      in_EAX = (int *)FUN_00b18e00(piVar8);
      if ((in_EAX == (int *)0x0) || (*(char *)((int)in_EAX + 0x75) == '\0')) return (uint)in_EAX & 0xffffff00;
      if (pvVar5 == (void *)0x0) {
        if (iVar6 == 0) {
          iVar6 = FUN_00b18700(piVar8);
          iVar9 = FUN_00b676e0(piVar8);
          iVar10 = FUN_00c0c340(piVar8);
          iVar11 = FUN_00ae6760(piVar8);
          if ((((iVar6 == 0) && (iVar9 == 0)) && (iVar10 == 0)) && (iVar11 == 0)) {
            pfVar12 = (float *)(**(code **)(*in_EAX + 0x6c))((void *)(in_EAX), auStack_18);
            pfVar14 = &fStack_24;
            fStack_24 = (*pfVar12 + pfVar12[3]) * 0.5;
            fStack_20 = (pfVar12[4] + pfVar12[1]) * 0.5;
            fStack_1c = (pfVar12[5] + pfVar12[2]) * 0.5;
          }
          else {
            FUN_00d9a4a0((int)&fStack_24,this,in_EAX);
            pfVar14 = &fStack_24;
          }
          goto LAB_00c1a0df;
        }
        pvVar5 = (void *)this[0x2d5];
        uVar7 = param_1[2];
        if (pvVar5 != (void *)0x0) {
          piVar8 = (int *)FUN_00c3e790(iVar6);
          FUN_00a062a0(pvVar5,piVar8,uVar7);
        }
      }
      else {
        if (param_1[2] == 0xffffffff) {
          uVar7 = FUN_00c17580(pvVar5,2,0);
          param_1[2] = uVar7;
        }
        FUN_00c0d200(this,(int)pvVar5,param_1[2]);
      }
    }
    param_1[1] = 1;
    *(undefined1 *)((int)this + 0xb66) = 1;
    puVar13 = param_1;
  }
  return CONCAT31((int3)((uint)puVar13 >> 8),1);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef auStack_18

// FUN_00c1a110 @ 0x00c1a110 (SporeApp(V2).c:1305136) [code_label, regvars]
uint FUN_00c1a110(int param_1, int param_2, void *param_3, int *param_4, int *param_5)
{
  extern uint LAB_00c1a181();
  extern uint LAB_00c1a19e();
  extern uint LAB_00c1a202();
  extern uint LAB_00c1a21a();
  void *this;
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  this = param_3;
  if (param_3 == (void *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = param_4;
  if (param_4 == (int *)0x0) {
    piVar3 = param_5;
  }
  GHIDRA_PART(uchar, param_3, 0) = 0;
  if (param_1 != 0x25932861) {
    if (param_1 != 0x291b2d3b) {
      if (param_1 == -0x7e2ed8fc) {
        uVar1 = FUN_00c15150(this,(uint)piVar3,'\x01');
        return uVar1;
      }
      goto LAB_00c1a25f;
    }
    if (param_2 == -1) {
      param_2 = FUN_00c17580(this,2,0);
      if (param_2 != -1) goto LAB_00c1a181;
    }
    else {
LAB_00c1a181: ;
      uVar1 = FUN_00c11f50(this,param_2,param_5,param_4,(uint)piVar3);
      GHIDRA_PART(uchar, param_3, 0) = 1;
      if ((char)uVar1 != '\0') goto LAB_00c1a19e;
    }
    GHIDRA_PART(uchar, param_3, 0) = 0;
LAB_00c1a19e: ;
    if (*(int *)((int)this + 0xb54) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_009cab60(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),(uint)piVar3);
    }
    uVar1 = FUN_00c0de60(this,*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) +
                                               0x2e4) + param_2 * 700),iVar2);
    return CONCAT31((int3)((uint)uVar1 >> 8),GHIDRA_PART(uchar, param_3, 0));
  }
  if (param_2 == -1) {
    param_2 = FUN_00c17580(this,0xb,0);
    if (param_2 != -1) goto LAB_00c1a202;
LAB_00c1a21a: ;
    GHIDRA_PART(uchar, param_3, 0) = 0;
  }
  else {
LAB_00c1a202: ;
    uVar1 = FUN_00c11f50(this,param_2,param_5,param_4,(uint)piVar3);
    GHIDRA_PART(uchar, param_3, 0) = 1;
    if ((char)uVar1 == '\0') goto LAB_00c1a21a;
  }
  if (*(int *)((int)this + 0xb54) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009cab60(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),(uint)piVar3);
  }
  param_1 = FUN_00c0de60(this,*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) +
                                               0x2e4) + param_2 * 700),iVar2);
LAB_00c1a25f: ;
  return CONCAT31((int3)((uint)param_1 >> 8),GHIDRA_PART(uchar, param_3, 0));
}

// FUN_00c1a270 @ 0x00c1a270 (SporeApp(V2).c:1305210) [ci_lift, regvars, vcall_unknown_this]
uint FUN_00c1a270_ghidra(uint *param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  bool bVar8;
  int *in_EAX;
  undefined3 extraout_var;
  int iVar9;
  int *piVar10;
  uint uStack_1c;
  int *piStack_18;
  void *local_14;
  
  iVar9 = 0;
  if (param_1[0xf] != 0) {
    if ((int *)param_1[0xf] == (int *)0x0) {
      local_14 = (void *)0x0;
    }
    else {
      local_14 = (void *)(**(code **)(*(int *)param_1[0xf] + 0xc))(0xce9f6639);
    }
    if ((int *)param_1[0x10] == (int *)0x0) {
      piStack_18 = (int *)0x0;
    }
    else {
      piStack_18 = (int *)(**(code **)(*(int *)param_1[0x10] + 0xc))(0x1186577);
    }
    piVar2 = (int *)param_1[1];
    in_EAX = piVar2;
    if (((local_14 != (void *)0x0) &&
        (((piStack_18 != (int *)0x0 || (piVar2 != (int *)0x0)) && (uVar3 = *param_1, uVar3 != 0))))
       && (in_EAX = (int *)FUN_00c0e2c0(local_14,uVar3), (char)in_EAX == '\0')) {
      bVar8 = FUN_00c0e070(local_14,uVar3);
      uStack_1c = CONCAT31(extraout_var,bVar8);
      if (bVar8) {
        uStack_1c = param_1[2];
        iVar4 = *(int *)((int)local_14 + 0xb54);
        iVar5 = *(int *)(iVar4 + 0x14c);
        do {
          if ((uStack_1c & 1 << ((byte)iVar9 & 0x1f)) == 0) {
            iVar6 = (&DAT_0146a304)[iVar9];
            bVar7 = (byte)iVar9 & 0x1f;
            piVar10 = (int *)(iVar4 + 0x8c);
            for (iVar1 = iVar5; iVar1 != 0; iVar1 = iVar1 + -1) {
              if (*piVar10 == iVar6) {
                uStack_1c = uStack_1c | 1 << bVar7 | 1U >> 0x20 - bVar7;
                FUN_00c1a110(iVar6,piVar10[1],local_14,piStack_18,piVar2);
              }
              piVar10 = piVar10 + 3;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < 3);
        param_1[2] = uStack_1c;
      }
      return CONCAT31((int3)(uStack_1c >> 8),1);
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00c1a3c0 @ 0x00c1a3c0 (SporeApp(V2).c:1305279) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015716d4
#define DAT_015716d4 (*(undefined4 *)GIMG(0x15716d4))
void FUN_00c1a3c0_ghidra(void *this, int *param_1, uint param_2, int param_3, float *param_4, int *param_5)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c1a88d();
  int *this_00;
  bool bVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  cVar2 = (**(code **)(*(int *)((int)this + -0x5a8) + 0x2c))((void *)((int)this + -0x5a8));
  if (cVar2 != '\0') {
    return;
  }
  if (((*(uint *)((int)this + 0x5b0) >> 9 & 1) != 0) &&
     (puVar3 = (undefined *)FUN_00b5b800(), puVar3 == &DAT_01654c05)) {
    return;
  }
  this_00 = (int *)((int)this + -0x4e8);
  cVar2 = (**(code **)(*(int *)((int)this + -0x4e8) + 0x58))((void *)((int)this + -0x4e8));
  if (cVar2 != '\0') {
    iVar4 = FUN_00b3d4d0();
    if (*(int *)(iVar4 + 0x2c) == 1) {
      return;
    }
    if (*(int *)(iVar4 + 0x2c) == 2) {
      return;
    }
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    FUN_00b3d2a0();
    uVar5 = FUN_00ba6650(param_2);
    if (((char)uVar5 != '\0') &&
       ((*(int *)((int)this + 0x8dc) == 0 ||
        (*(char *)(*(int *)((int)this + 0x8dc) + 0x388) == '\0')))) {
      param_1 = (int *)0x461c3c00;
    }
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if ((puVar3 == &DAT_01654c10) && (param_3 != 7)) {
    bVar1 = false;
    if (*(int *)(*(int *)((int)this + 0x578) + 0x668) != 0) {
      fVar10 = FUN_00c0db80(ghidra_p2f((void *)(param_1)),(int)this + -0x5a8);
      piStack_10 = (int *)ghidra_f2p((float)fVar10);
      if ((fVar10 < (float10)ghidra_p2f((void *)(param_1))) && (DAT_015716d4 < *(uint *)((int)this + 0x9d8))) {
        piVar6 = FUN_00c11690((int *)0xf7a8a2b1);
        if (piVar6 != (int *)0x0) {
          FUN_00572660(&piStack_14,piVar6);
          piVar7 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
          piVar6 = piStack_14;
          if (((float *)(piVar7 + 2) != (float *)0x0) &&
             (piVar7[2] = (int)piStack_14, piStack_14 != (int *)0x0)) {
            (**(code **)*piStack_14)((void *)(piStack_14));
          }
          *piVar7 = (int)this + 0x9dc;
          piVar7[1] = *(int *)((int)this + 0x9e0);
          **(undefined4 **)((int)this + 0x9e0) = piVar7;
          *(int **)((int)this + 0x9e0) = piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        bVar1 = true;
      }
      param_1 = piStack_10;
    }
    if (0 < *(int *)(*(int *)((int)this + 0x578) + 0x648)) {
      fVar10 = FUN_00c161f0(ghidra_p2f((void *)(param_1)),(void *)((int)this + -0x5a8));
      piStack_14 = (int *)ghidra_f2p((float)fVar10);
      if ((fVar10 < (float10)ghidra_p2f((void *)(param_1))) && (DAT_015716d4 < *(uint *)((int)this + 0x9d8))) {
        piVar6 = FUN_00c11690((int *)0x924bae45);
        if (piVar6 != (int *)0x0) {
          FUN_00572660(&piStack_10,piVar6);
          piVar7 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
          piVar6 = piStack_10;
          if (((float *)(piVar7 + 2) != (float *)0x0) &&
             (piVar7[2] = (int)piStack_10, piStack_10 != (int *)0x0)) {
            (**(code **)*piStack_10)((void *)(piStack_10));
          }
          *piVar7 = (int)this + 0x9dc;
          piVar7[1] = *(int *)((int)this + 0x9e0);
          **(undefined4 **)((int)this + 0x9e0) = piVar7;
          *(int **)((int)this + 0x9e0) = piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        bVar1 = true;
      }
      param_1 = piStack_14;
    }
    if (*(int *)(*(int *)((int)this + 0x578) + 0x664) != 0) {
      fVar10 = FUN_00c16340(param_1,(void *)((int)this + -0x5a8));
      piStack_14 = (int *)ghidra_f2p((float)fVar10);
      if ((fVar10 < (float10)ghidra_p2f((void *)(param_1))) && (DAT_015716d4 < *(uint *)((int)this + 0x9d8))) {
        piVar6 = FUN_00c11690((int *)0xb9716d18);
        if (piVar6 != (int *)0x0) {
          FUN_00572660(&piStack_10,piVar6);
          piVar7 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
          piVar6 = piStack_10;
          if (((float *)(piVar7 + 2) != (float *)0x0) &&
             (piVar7[2] = (int)piStack_10, piStack_10 != (int *)0x0)) {
            (**(code **)*piStack_10)((void *)(piStack_10));
          }
          *piVar7 = (int)this + 0x9dc;
          piVar7[1] = *(int *)((int)this + 0x9e0);
          **(undefined4 **)((int)this + 0x9e0) = piVar7;
          *(int **)((int)this + 0x9e0) = piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        bVar1 = true;
      }
      param_1 = piStack_14;
    }
    if (*(int *)(*(int *)((int)this + 0x578) + 0x660) != 0) {
      fVar10 = FUN_00c0dcb0(ghidra_p2f((void *)(param_1)));
      piStack_14 = (int *)ghidra_f2p((float)fVar10);
      if ((fVar10 < (float10)ghidra_p2f((void *)(param_1))) && (DAT_015716d4 < *(uint *)((int)this + 0x9d8))) {
        piVar6 = FUN_00c11690((int *)0x4c1b2351);
        if (piVar6 != (int *)0x0) {
          FUN_00572660(&piStack_10,piVar6);
          piVar7 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
          piVar6 = piStack_10;
          if (((float *)(piVar7 + 2) != (float *)0x0) &&
             (piVar7[2] = (int)piStack_10, piStack_10 != (int *)0x0)) {
            (**(code **)*piStack_10)((void *)(piStack_10));
          }
          *piVar7 = (int)this + 0x9dc;
          piVar7[1] = *(int *)((int)this + 0x9e0);
          **(undefined4 **)((int)this + 0x9e0) = piVar7;
          *(int **)((int)this + 0x9e0) = piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        bVar1 = true;
      }
      param_1 = piStack_14;
    }
    if (bVar1) {
      *(undefined4 *)((int)this + 0x9d8) = 0;
    }
  }
  FUN_00bfcdd0(this,ghidra_p2f((void *)(param_1)),param_2,param_3,(int *)param_4,param_5);
  iVar4 = FUN_008e7f80((int)this);
  if (iVar4 == 2) {
    *(uint *)((int)this + 0x5b0) = *(uint *)((int)this + 0x5b0) & 0xffffefff;
    piVar6 = (int *)((int)this + -0x5a8);
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c10) {
      FUN_00c19940(piVar6,'\0');
    }
    iVar4 = (**(code **)(*(int *)((int)this + -0x550) + 0x20))((void *)((int)this + -0x550));
    if (iVar4 == 0) {
LAB_00c1a88d: ;
      if (param_3 == 0) {
        fStack_c = -*param_4;
        fStack_8 = -param_4[1];
        fStack_4 = -param_4[2];
        piVar6 = (int *)FUN_00b3d240();
        iVar4 = *piVar6;
        uVar9 = (**(code **)(*this_00 + 0x2c))((void *)(this_00), &fStack_c);
        (**(code **)(iVar4 + 0x60))(0x1b55d9a,uVar9);
        goto LAB_00c1a8f1;
      }
      if (param_3 == 1) {
        fStack_c = -*param_4;
        fStack_8 = -param_4[1];
        fStack_4 = -param_4[2];
        piVar6 = (int *)FUN_00b3d240();
        iVar4 = *piVar6;
        uVar9 = (**(code **)(*this_00 + 0x2c))((void *)(this_00), &fStack_c);
        (**(code **)(iVar4 + 0x60))(0x1b55d9b,uVar9);
        return;
      }
    }
    else {
      piVar7 = (int *)(**(code **)(*(int *)((int)this + -0x550) + 0x20))((void *)((int)this + -0x550));
      iVar4 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
      if (iVar4 != 0x3cdbbe9) goto LAB_00c1a88d;
    }
    puVar3 = (undefined *)FUN_00b5b800();
    if ((((puVar3 != &DAT_01654c01) &&
         (puVar3 = (undefined *)FUN_00b5b800(), puVar3 != &DAT_01654c02)) &&
        (piVar7 = FUN_00ac80d0(piVar6,0x18eb45e), piVar7 == (int *)0x0)) &&
       (puVar3 = (undefined *)FUN_00b5b800(), puVar3 != &DAT_01654c04)) {
      (**(code **)(*piVar6 + 200))((void *)(piVar6), 0);
    }
  }
  if (param_3 != 0) {
    return;
  }
LAB_00c1a8f1: ;
  if (((*(int *)((int)this + 0x8dc) == 0) ||
      (*(char *)(*(int *)((int)this + 0x8dc) + 0x388) == '\0')) &&
     (puVar3 = (undefined *)FUN_00b5b800(), puVar3 != &DAT_01654c10)) {
    pfVar8 = (float *)(**(code **)(*this_00 + 0x2c))((void *)(this_00));
    FUN_00436ce0(&fStack_c,pfVar8);
    fVar11 = fStack_c * 2.0;
    fVar12 = fStack_8 * 2.0;
    fVar13 = fStack_4 * 2.0;
    fStack_c = (fVar11 + *param_4) * 4.0;
    fStack_8 = (fVar12 + param_4[1]) * 4.0;
    fStack_4 = (fVar13 + param_4[2]) * 4.0;
    FUN_00c41d60(this_00,&fStack_c);
    fStack_c = fVar11 + *param_4;
    fStack_8 = fVar12 + param_4[1];
    fStack_4 = fVar13 + param_4[2];
    FUN_00c446d0(this_00,&fStack_c,'\0');
    *(undefined4 *)((int)this + -0x2f8) = 3;
  }
  return;
}
#undef piStack_14
#undef piStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_015716d4
#define DAT_015716d4 (*(uint *)GIMG(0x15716d4))

// FUN_00c1aad0 @ 0x00c1aad0 (SporeApp(V2).c:1305514)
#undef _DAT_0150c900
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
void FUN_00c1aad0(void *this, int param_1)
{
  int iVar1;
  float fVar2;
  uint uVar3;
  float10 fVar4;
  uint local_8;
  
  if (((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) ||
     ((*(uint *)((int)this + 0xb58) >> 8 & 1) != 0)) {
    uVar3 = *(uint *)((int)this + 0xbb4);
    if (*(char *)((int)this + 0xbb0) != '\0') {
      iVar1 = *(int *)((int)this + 0xb20);
      if ((uVar3 <= *(uint *)(iVar1 + 0x5c8)) &&
         ((*(float *)(iVar1 + 0x6b0) <= 0.0 || (0.0 < *(float *)((int)this + 0xe58))))) {
        fVar2 = (float)param_1;
        if (param_1 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        FUN_00c15dc0(this,fVar2 * 0.001 * *(float *)(iVar1 + 0x6b0));
        *(int *)((int)this + 0xbb4) = *(int *)((int)this + 0xbb4) + param_1;
        return;
      }
      *(undefined1 *)((int)this + 0xbb0) = 0;
      *(undefined4 *)((int)this + 0xbb4) = *(undefined4 *)(iVar1 + 0x5c8);
      uVar3 = *(uint *)((int)this + 0xfa4);
      *(uint *)((int)this + 0xfa4) = *(uint *)((int)this + 0xfa4) & 0xffffffdf;
      if ((uVar3 >> 5 & 1) != 0) {
        *(int *)((int)this + 4000) =
             *(int *)((int)this + 4000) - *(int *)(*(int *)((int)this + 0xb20) + 0x5d0);
        if (*(char *)((int)this + 0xbb0) == '\0') {
          fVar4 = FUN_00c0ce80(this,*(float *)((int)this + 0xf98),'\0');
        }
        else {
          fVar4 = FUN_00c0ce80(this,2.8026e-45,'\x01');
          fVar4 = fVar4 + (float10)_DAT_0150c900;
        }
        *(float *)((int)this + 0x2a0) = (float)fVar4;
      }
      uVar3 = FUN_00c0c080(this,0x27);
      if (uVar3 == 0xffffffff) {
        uVar3 = FUN_00c0c080(this,0x50);
      }
      FUN_00c197a0(this,uVar3);
      return;
    }
    if (uVar3 != 0) {
      fVar2 = (float)param_1;
      if (param_1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      local_8 = (uint)(longlong)ROUND(fVar2 * *(float *)(*(int *)((int)this + 0xb20) + 0x5cc));
      if (uVar3 < local_8) {
        *(undefined4 *)((int)this + 0xbb4) = 0;
        return;
      }
      *(uint *)((int)this + 0xbb4) = uVar3 - local_8;
    }
  }
  return;
}
#undef _DAT_0150c900

// FUN_00c1ad10 @ 0x00c1ad10 (SporeApp(V2).c:1305607) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef _DAT_0150c900
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
undefined4 FUN_00c1ad10_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int *piVar4;
  bool bVar5;
  float10 fVar6;
  
  iVar1 = FUN_00c41ec0((int)this + 0xc0);
  bVar5 = *(int *)(iVar1 + 0x5c) == 0;
  uVar2 = *(uint *)((int)this + 0xb58) >> 9;
  if (param_1 == '\0') {
    if ((uVar2 & 1) != 0) {
      uVar2 = FUN_00c0c080(this,0x27);
      if (uVar2 == 0xffffffff) {
        uVar2 = FUN_00c0c080(this,0x50);
      }
      FUN_00c197a0(this,uVar2);
    }
    uVar2 = *(uint *)((int)this + 0xfa4);
    *(undefined1 *)((int)this + 0xbb0) = 0;
    *(uint *)((int)this + 0xfa4) = *(uint *)((int)this + 0xfa4) & 0xffffffdf;
    if ((uVar2 >> 5 & 1) != 0) {
      *(int *)((int)this + 4000) =
           *(int *)((int)this + 4000) - *(int *)(*(int *)((int)this + 0xb20) + 0x5d0);
      if (*(char *)((int)this + 0xbb0) == '\0') {
        fVar6 = FUN_00c0ce80(this,*(float *)((int)this + 0xf98),'\0');
      }
      else {
        fVar6 = FUN_00c0ce80(this,2.8026e-45,'\x01');
        fVar6 = fVar6 + (float10)_DAT_0150c900;
      }
      *(float *)((int)this + 0x2a0) = (float)fVar6;
    }
  }
  else {
    if ((uVar2 & 1) != 0) {
      iVar1 = FUN_00b3d320();
      puVar3 = (undefined *)FUN_00a42730(iVar1);
      if (puVar3 == &DAT_01654c10) {
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x7c772b7,0,0);
      }
    }
    uVar2 = *(uint *)((int)this + 0xfa4) >> 5;
    *(undefined1 *)((int)this + 0xbb0) = 1;
    *(uint *)((int)this + 0xfa4) = *(uint *)((int)this + 0xfa4) | 0x20;
    if (((byte)uVar2 & 1) != 1) {
      *(int *)((int)this + 4000) =
           *(int *)((int)this + 4000) +
           *(int *)(*(int *)((int)this + 0xb20) + 0x5d0) * ((uint)((uVar2 & 1) == 0) * 2 + -1);
      if (*(char *)((int)this + 0xbb0) == '\0') {
        fVar6 = FUN_00c0ce80(this,*(float *)((int)this + 0xf98),'\0');
      }
      else {
        fVar6 = FUN_00c0ce80(this,2.8026e-45,'\x01');
        fVar6 = fVar6 + (float10)_DAT_0150c900;
      }
      *(float *)((int)this + 0x2a0) = (float)fVar6;
    }
    if ((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) {
      iVar1 = FUN_00b3d320();
      puVar3 = (undefined *)FUN_00a42730(iVar1);
      if (puVar3 == &DAT_01654c01) {
        if (bVar5) {
          DAT_0169e37c = 1;
          return GHIDRA_UNKNOWN_RET;
        }
        goto LAB_00c1aeb0;
      }
    }
  }
  if (bVar5) {
    return GHIDRA_UNKNOWN_RET;
  }
LAB_00c1aeb0: ;
  return (undefined4)FUN_00c0cff0(this,*(float *)((int)this + 0xf98));
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0150c900

// FUN_00c1aed0 @ 0x00c1aed0 (SporeApp(V2).c:1305691) [ci_lift, ret_tailcall, unknown_ret, vcall_this, vcall_this_var]
#undef DAT_0150c8c0
#define DAT_0150c8c0 (*(float *)GIMG(0x150c8c0))
undefined4 FUN_00c1aed0_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0xbb1) != '\0') {
      if ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) {
        *(undefined4 *)((int)this + 0xb80) = DAT_0150c8c0;
      }
      else {
        uVar2 = FUN_00c0c080(this,0xd);
        if (uVar2 == 0xffffffff) {
          uVar2 = FUN_00c0c080(this,0x52);
        }
        FUN_00c197a0(this,uVar2);
      }
      pcVar1 = *(code **)(*(int *)((int)this + 0xc0) + 0x2c);
      *(undefined1 *)((int)this + 0xbb1) = 0;
      (*pcVar1)((void *)((int)this + 0xc0));
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      }
      FUN_00571f80();
    }
  }
  else if ((((param_2 != '\0') || (uVar2 = FUN_00c0c080(this,0xd), uVar2 != 0xffffffff)) ||
           (uVar2 = FUN_00c0c080(this,0x52), uVar2 != 0xffffffff)) &&
          (*(undefined4 *)((int)this + 0xb80) = 0, *(char *)((int)this + 0xbb1) == '\0')) {
    pcVar1 = *(code **)(*(int *)((int)this + 0xc0) + 0x2c);
    *(undefined1 *)((int)this + 0xbb1) = 1;
    (*pcVar1)((void *)((int)this + 0xc0));
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    return (undefined4)FUN_00571f80();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0150c8c0
#define DAT_0150c8c0 (*(undefined4 *)GIMG(0x150c8c0))

// FUN_00c1bbd0 @ 0x00c1bbd0 (SporeApp(V2).c:1306169) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c1bbd0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = param_1[0x2d2];
  *param_1 = &PTR_FUN_0146a5e8;
  param_1[1] = &PTR_LAB_0146a5d4;
  param_1[0xd] = &PTR_LAB_0146a590;
  param_1[0x16] = &PTR_LAB_0146a528;
  param_1[0x30] = &PTR_LAB_0146a428;
  param_1[0x65] = &PTR_LAB_0146a41c;
  param_1[0x164] = &PTR_LAB_0146a400;
  param_1[0x16a] = &PTR_LAB_0146a398;
  param_1[0x19c] = &PTR_LAB_0146a380;
  if (iVar3 != 0) {
    FUN_00bc9fa0(iVar3);
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x2d3];
  if (iVar3 != 0) {
    FUN_00bcae90(iVar3);
    FUN_00f47380(iVar3);
  }
  FUN_0075f3f0(param_1 + 0x3e1);
  iVar3 = 3;
  piVar4 = param_1 + 0x3ec;
  do {
    piVar5 = piVar4 + -0xd;
    piVar4[-0x18] = 0;
    if ((int *)piVar4[-0xe] != (int *)0x0) {
      (**(code **)(*(int *)piVar4[-0xe] + 0xc))(0);
      piVar1 = (int *)piVar4[-0xe];
      if (piVar1 != (int *)0x0) {
        piVar4[-0xe] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 0xc))((void *)(*piVar5), 0);
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        *piVar5 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = (int *)piVar4[-0xf];
    if (piVar1 != (int *)0x0) {
      piVar4[-0xf] = 0;
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
    if ((int *)piVar4[-0xe] != (int *)0x0) {
      (**(code **)(*(int *)piVar4[-0xe] + 4))();
    }
    if ((int *)piVar4[-0xf] != (int *)0x0) {
      (**(code **)(*(int *)piVar4[-0xf] + 100))();
    }
    iVar3 = iVar3 + -1;
    piVar4 = piVar5;
  } while (-1 < iVar3);
  iVar3 = param_1[0x3a6];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[0x39f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x39f] + 100))();
  }
  FUN_00c144b0(param_1[0x390],param_1[0x391]);
  iVar3 = param_1[0x390];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x389];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x385]);
  FUN_00a24480(param_1 + 0x35a,param_1[0x35b],param_1[0x35c]);
  puVar2 = (undefined4 *)param_1[0x35b];
  param_1[0x35d] = 0;
  if ((1 < (uint)param_1[0x35c]) && (puVar2 != (undefined4 *)param_1[0x366])) {
    if ((puVar2 < (undefined4 *)param_1[0x363]) || ((undefined4 *)param_1[0x364] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x361];
      param_1[0x361] = puVar2;
    }
  }
  FUN_00a24480(param_1 + 0x332,param_1[0x333],param_1[0x334]);
  puVar2 = (undefined4 *)param_1[0x333];
  param_1[0x335] = 0;
  if ((1 < (uint)param_1[0x334]) && (puVar2 != (undefined4 *)param_1[0x33e])) {
    if ((puVar2 < (undefined4 *)param_1[0x33b]) || ((undefined4 *)param_1[0x33c] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x339];
      param_1[0x339] = puVar2;
    }
  }
  iVar3 = param_1[0x30a];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x2f0];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  FUN_00b638b0(param_1 + 0x2e4);
  if ((int *)param_1[0x2d5] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0x2d5]);
  }
  if ((int *)param_1[0x2d4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d4] + 4))();
  }
  iVar3 = param_1[0x2ce];
  if ((2 < (int)(param_1[0x2d0] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  FUN_00c7d650(param_1 + 0x19c);
  FUN_00bfcd00(param_1 + 0x16a);
  FUN_00ac0520(param_1 + 0x164);
  FUN_00c432e0(param_1 + 0x30);
  FUN_00abfec0(param_1 + 0x16);
  SP_cGameBundleContainer_dtor_cGameBundleContainer(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c1c8e0 @ 0x00c1c8e0 (SporeApp(V2).c:1306634) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c1c8e0_ghidra(int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  (**(code **)(*param_1 + 0xc4))((void *)(param_1));
  FUN_00c43f90(param_1 + 0x30);
  FUN_00c7dba0((int)(param_1 + 0x19c));
  if (((int *)param_1[0x2d5] != (int *)0x0) &&
     (iVar5 = (**(code **)(*(int *)param_1[0x2d5] + 0x70))(), iVar5 != 0)) {
    FUN_00a04af0((void *)param_1[0x2d5],(int *)0x0);
    piVar6 = (int *)(**(code **)(*(int *)param_1[0x2d5] + 0x70))();
    (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), param_1[0x2d5]);
    piVar6 = (int *)param_1[0x2d5];
    if (piVar6 != (int *)0x0) {
      param_1[0x2d5] = 0;
      FUN_00a05270(piVar6);
    }
  }
  FUN_00bfc720((int)(param_1 + 0x16a));
  piVar6 = (int *)param_1[0xb];
  if (piVar6 != (int *)0x0) {
    param_1[0xb] = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  puVar1 = (undefined4 *)param_1[0x30a];
  puVar2 = (undefined4 *)param_1[0x30b];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  param_1[0x30b] = param_1[0x30b] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  piVar6 = param_1 + 0x3e1;
  for (piVar3 = (int *)*piVar6; piVar3 != piVar6; piVar3 = (int *)*piVar3) {
    (**(code **)(*(int *)piVar3[2] + 0xc))(0);
  }
  piVar3 = (int *)*piVar6;
  while (piVar3 != piVar6) {
    piVar4 = (int *)*piVar3;
    if ((int *)piVar3[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[2] + 4))();
    }
    FUN_00f47380((int)piVar3);
    piVar3 = piVar4;
  }
  param_1[0x3e2] = (int)piVar6;
  *piVar6 = (int)piVar6;
  return;
}

// FUN_00c1c9f0 @ 0x00c1c9f0 (SporeApp(V2).c:1306688) [ci_lift, vcall_this]
#undef DAT_0150c8c0
#undef DAT_01687a00
#undef DAT_0168d910
#define DAT_0150c8c0 (*(float *)GIMG(0x150c8c0))
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
void FUN_00c1c9f0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  
  if (param_1 == '\0') {
    (**(code **)(*(int *)((int)this + 0x5a8) + 0x2c))((void *)((int)this + 0x5a8), 1);
    *(undefined4 *)((int)this + 0xbbc) = DAT_01687a00;
    fVar8 = FUN_00c0bb20((int)this);
    *(float *)((int)this + 0xb84) = (float)fVar8;
  }
  *(undefined4 *)((int)this + 0xeac) = 0;
  FUN_00c1aed0(this,'\0','\0');
  FUN_00c1ad10(this,'\0');
  *(undefined4 *)((int)this + 0xbb4) = 0;
  *(undefined4 *)((int)this + 0xb78) = 0;
  *(undefined4 *)((int)this + 0xbec) = 0;
  *(undefined4 *)((int)this + 0xbf0) = 0;
  *(undefined4 *)((int)this + 0xbf4) = 0;
  *(undefined4 *)((int)this + 0xc04) = 0;
  *(undefined4 *)((int)this + 0xc08) = 0;
  *(undefined4 *)((int)this + 0xc0c) = 0;
  if (param_1 == '\0') {
    uVar3 = 0;
    piVar5 = (int *)((int)this + 0xbf8);
    do {
      if (*piVar5 != 0) {
        uVar6 = *(int *)((int)this + 0xc2c) - *(int *)((int)this + 0xc28) >> 4;
        uVar3 = 0;
        if (3 < (int)uVar6) {
          iVar4 = 0;
          iVar7 = (uVar6 - 4 >> 2) + 1;
          uVar3 = iVar7 * 4;
          do {
            *(undefined4 *)(iVar4 + 4 + *(int *)((int)this + 0xc28)) = 0x3f800000;
            *(undefined4 *)(iVar4 + 0x14 + *(int *)((int)this + 0xc28)) = 0x3f800000;
            *(undefined4 *)(iVar4 + 0x24 + *(int *)((int)this + 0xc28)) = 0x3f800000;
            *(undefined4 *)(iVar4 + 0x34 + *(int *)((int)this + 0xc28)) = 0x3f800000;
            iVar4 = iVar4 + 0x40;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        if (uVar3 < uVar6) {
          iVar4 = uVar3 << 4;
          iVar7 = uVar6 - uVar3;
          do {
            *(undefined4 *)(iVar4 + 4 + *(int *)((int)this + 0xc28)) = 0x3f800000;
            iVar4 = iVar4 + 0x10;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        *(undefined4 *)((int)this + 0xbf8) = 0;
        *(undefined4 *)((int)this + 0xbfc) = 0;
        *(undefined4 *)((int)this + 0xc00) = 0;
        break;
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < 3);
  }
  *(uint *)((int)this + 0x110) = *(uint *)((int)this + 0x110) & 0xffffff7f;
  *(uint *)((int)this + 0xb58) = *(uint *)((int)this + 0xb58) & 0xffff778f;
  *(undefined1 *)((int)this + 0xb5f) = 0;
  *(undefined1 *)((int)this + 0xb5c) = 0;
  *(undefined1 *)((int)this + 0xb63) = 0;
  piVar5 = *(int **)((int)this + 0xe7c);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe7c) = 0;
    (**(code **)(*piVar5 + 100))((void *)(piVar5));
  }
  *(undefined4 *)((int)this + 0xb74) = 0;
  *(undefined4 *)((int)this + 0xb80) = DAT_0150c8c0;
  FUN_00bc9fe0(*(int *)((int)this + 0xb48));
  if (param_1 == '\0') {
    *(undefined1 *)((int)this + 0xb5e) = 0;
  }
  *(undefined4 *)((int)this + 0xe8c) = 0xffffffff;
  *(undefined4 *)((int)this + 0xe90) = 0xffffffff;
  *(undefined4 *)((int)this + 0xe94) = 0;
  pvVar1 = *(void **)((int)this + 0xe9c);
  pvVar2 = *(void **)((int)this + 0xe98);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0xe9c) = *(int *)((int)this + 0xe9c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)this + 0xe9c);
  pvVar2 = *(void **)((int)this + 0xe98);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0xe9c) = *(int *)((int)this + 0xe9c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  *(undefined1 *)((int)this + 0x328) = 1;
  FUN_00c41d60((int *)((int)this + 0xc0),&DAT_0168d910);
  if (*(int *)((int)this + 0xb54) != 0) {
    FUN_00c12310(this,(int *)0x2481de5);
  }
  FUN_00c0d3a0((int)this);
  FUN_00bcb660(*(int **)((int)this + 0xb4c),**(int **)((int)this + 0xb4c));
  (**(code **)(*(int *)((int)this + 0xc0) + 0xec))((void *)((int)this + 0xc0));
  return;
}
#undef DAT_0150c8c0
#undef DAT_01687a00
#undef DAT_0168d910
#define DAT_0150c8c0 (*(undefined4 *)GIMG(0x150c8c0))
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_0168d910 (*(float *)GIMG(0x168d910))

// FUN_00c1cdd0 @ 0x00c1cdd0 (SporeApp(V2).c:1306862) [ci_lift, regvars, vcall_this]
void FUN_00c1cdd0_ghidra(int *param_1)
{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  int unaff_retaddr;
  
  if (param_1[0x2d5] != 0) {
    uVar1 = FUN_00c0c080(param_1,0xd);
    if (uVar1 == 0xffffffff) {
      uVar1 = FUN_00c0c080(param_1,0x52);
    }
    iVar2 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), uVar1);
    if ((iVar2 != 0) && (*(char *)((int)param_1 + 0xbb1) != '\0')) {
      fVar4 = (float)unaff_retaddr;
      if (unaff_retaddr < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      FUN_00c15dc0(param_1,fVar4 * 0.001 * *(float *)(iVar2 + 0x104));
      if ((float)param_1[0x396] == 0.0) {
        FUN_00c1aed0(param_1,'\0','\0');
      }
    }
    if ((*(char *)((int)param_1 + 0xb5e) == '\0') && ((param_1[0x2d6] & 0x800U) == 0)) {
      fVar3 = (float10)ghidra_CIpow();
      if (*(char *)((int)param_1 + 0xbb1) == '\0') {
        fVar4 = 1.0;
      }
      else {
        fVar4 = 0.2;
      }
      fVar4 = (1.0 - (float)fVar3) * fVar4 + (float)param_1[0x2df] * (float)fVar3;
      param_1[0x2df] = (int)fVar4;
      if (0.95 < fVar4) {
        param_1[0x2df] = 0x3f800000;
      }
      *(int *)(param_1[0x2d5] + 0x80) = param_1[0x2df];
    }
  }
  return;
}

// FUN_00c1d120 @ 0x00c1d120 (SporeApp(V2).c:1307012) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
int * FUN_00c1d120_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff98;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int *unaff_EDI;
  undefined4 *puVar7;
#define local_60 GHIDRA_FARR(int *, [7], 0x60)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_60[0] = (int *)0x0;
  piVar3 = (int *)FUN_0067ddd0();
  piVar1 = local_60[0];
  if (local_60[0] != (int *)0x0) {
    local_60[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0,local_60);
  if (cVar2 != '\0') {
    piVar3 = (int *)FUN_00b76460((void *)((int)this + 0xcc8),&uStack_4);
    piVar1 = (int *)*piVar3;
    if (unaff_EDI != piVar1) {
      if (unaff_EDI != (int *)0x0) {
        (**(code **)*unaff_EDI)((void *)(unaff_EDI));
      }
      *piVar3 = (int)unaff_EDI;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    uStack_40 = DAT_0168d988;
    uStack_3c = DAT_0168d98c;
    uStack_44 = 0;
    uStack_38 = DAT_0168d990;
    sStack_42 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,&DAT_0168d964);
    puVar4 = (undefined4 *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
    uStack_40 = *puVar4;
    uStack_3c = puVar4[1];
    uStack_38 = puVar4[2];
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x30))((void *)((int)this + 0xc0));
    FUN_0059c190(&stack0xffffff98,pfVar5);
    puVar4 = (undefined4 *)&stack0xffffff98;
    puVar7 = auStack_30;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_44 = uStack_44 | 2;
    sStack_42 = sStack_42 + 1;
    (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), &uStack_44);
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return unaff_EDI;
}
#undef local_60
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef uStack_4
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

// FUN_00c1d400 @ 0x00c1d400 (SporeApp(V2).c:1307162) [ci_lift, vcall_this]
int * FUN_00c1d400_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00c1d120(this,param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1), 0);
  }
  return piVar1;
}

// FUN_00c1d460 @ 0x00c1d460 (SporeApp(V2).c:1307190) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
int * FUN_00c1d460_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff98;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int *unaff_EDI;
  undefined4 *puVar7;
#define local_60 GHIDRA_FARR(int *, [7], 0x60)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_60[0] = (int *)0x0;
  piVar3 = (int *)FUN_0067ddd0();
  piVar1 = local_60[0];
  if (local_60[0] != (int *)0x0) {
    local_60[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0,local_60);
  if (cVar2 != '\0') {
    piVar3 = (int *)FUN_00b76460((void *)((int)this + 0xd68),&uStack_4);
    piVar1 = (int *)*piVar3;
    if (unaff_EDI != piVar1) {
      if (unaff_EDI != (int *)0x0) {
        (**(code **)*unaff_EDI)((void *)(unaff_EDI));
      }
      *piVar3 = (int)unaff_EDI;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    uStack_40 = DAT_0168d988;
    uStack_3c = DAT_0168d98c;
    uStack_44 = 0;
    uStack_38 = DAT_0168d990;
    sStack_42 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,&DAT_0168d964);
    puVar4 = (undefined4 *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
    uStack_40 = *puVar4;
    uStack_3c = puVar4[1];
    uStack_38 = puVar4[2];
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x30))((void *)((int)this + 0xc0));
    FUN_0059c190(&stack0xffffff98,pfVar5);
    puVar4 = (undefined4 *)&stack0xffffff98;
    puVar7 = auStack_30;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_44 = uStack_44 | 2;
    sStack_42 = sStack_42 + 1;
    (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), &uStack_44);
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return unaff_EDI;
}
#undef local_60
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef uStack_4
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

// FUN_00c1d5e0 @ 0x00c1d5e0 (SporeApp(V2).c:1307266) [ci_lift, vcall_this]
int * FUN_00c1d5e0_ghidra(void *this, int param_1_, undefined4 param_2, undefined4 param_3)
{
  char param_1 = (char)param_1_;
  char cVar1;
  int *piVar2;
  
  if (param_1 == '\0') {
    FUN_00c17350(this,param_3,0);
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_00c14e70((int)this);
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2)), cVar1 != '\0')) {
    return (int *)0x0;
  }
  FUN_00c17350(this,param_3,0);
  piVar2 = FUN_00c1d460(this,param_2);
  return piVar2;
}

// FUN_00c1d640 @ 0x00c1d640 (SporeApp(V2).c:1307287) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00c1d640_ghidra(void *this, undefined4 param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x458);
  float fVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int extraout_EDX;
  float unaff_EBX;
  int *piVar11;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float fVar12;
  float fVar13;
  undefined4 unaff_retaddr;
#define local_454 GHIDRA_FVAR(int, 0x454)
#define iStack_444 GHIDRA_FVAR(int, 0x444)
#define local_440 GHIDRA_FVAR(uint, 0x440)
#define local_3fc GHIDRA_FARR(int, [255], 0x3fc)
  
  piVar6 = (int *)EA_Audio_GetSystemAT();
  if (piVar6 == (int *)0x0) {
    return param_3;
  }
  uVar7 = FUN_00c17420((uint)this,param_2,local_3fc,0xff);
  if ((uVar7 == 0) || (param_3 != 0)) {
    param_3 = 0;
  }
  else {
    *(int *)((int)this + 0xf94) = *(int *)((int)this + 0xf94) + 1;
    param_3 = *(uint *)((int)this + 0xf94);
    if (param_3 != 0) {
      puVar2 = *(uint **)((int)this + 0xe28);
      if (puVar2 < *(uint **)((int)this + 0xe2c)) {
        *(uint **)((int)this + 0xe28) = puVar2 + 1;
        if (puVar2 != (uint *)0x0) {
          *puVar2 = param_3;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0xe24),puVar2,&param_3);
      }
    }
  }
  local_440 = 0;
  if (uVar7 != 0) {
    do {
      piVar11 = (int *)(local_3fc[local_440] * 700 +
                       *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4));
      if (*(int *)(*piVar11 + 0x428) != 0) {
        piVar8 = (int *)EA_Audio_GetSystemAT();
        if (piVar8 == (int *)0x0) {
          local_454 = 0;
        }
        else {
          local_454 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8));
        }
        iVar3 = local_3fc[local_440];
        puVar5 = *(undefined4 **)((int)this + 0xe14);
        puVar4 = (undefined4 *)((int)this + 0xe0c);
        while (puVar5 != (undefined4 *)0x0) {
          puVar4 = puVar5;
          if (param_3 < (uint)puVar5[4]) {
            puVar5 = (undefined4 *)puVar5[1];
          }
          else {
            puVar5 = (undefined4 *)*puVar5;
          }
        }
        if ((puVar4 == (undefined4 *)((int)this + 0xe0c)) ||
           (iStack_444 = 1, param_3 < (uint)puVar4[4])) {
          iStack_444 = 0;
        }
        piVar8 = (int *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
        if ((uint *)(piVar8 + 4) != (uint *)0x0) {
          piVar8[4] = param_3;
          piVar8[5] = local_454;
          piVar8[6] = iVar3;
        }
        eastl_RBTreeInsert(piVar8,puVar4,(undefined4 *)((int)this + 0xe0c),iStack_444);
        *(int *)((int)this + 0xe1c) = *(int *)((int)this + 0xe1c) + 1;
        (**(code **)(*piVar6 + 0x38))((void *)(piVar6), 0x3475365);
        (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 0x347537e,unaff_retaddr,0);
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x3475385,unaff_EBP);
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x39f9e01,*(undefined4 *)(*piVar11 + 0x428));
        (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x3475391,unaff_ESI);
        (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x3475395,unaff_EDI);
        (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x3475398,unaff_EBX);
        fVar1 = *(float *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x70);
        iVar3 = *piVar11;
        fVar12 = fVar1 * *(float *)(iVar3 + 0x138);
        fVar13 = *(float *)(iVar3 + 0x13c) * fVar1;
        unaff_EBX = *(float *)(iVar3 + 0x140) * fVar1;
        fVar1 = SQRT(unaff_EBX * unaff_EBX + fVar13 * fVar13 + fVar12 * fVar12);
        (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x39f9e0f,fVar1 + fVar1);
        iVar3 = *piVar6;
        uVar9 = (**(code **)(*(int *)this + 0xd8))((void *)(this));
        (**(code **)(iVar3 + 0x40))(0x39f9e08,uVar9);
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x44d6399,*(uint *)((int)this + 0xb58) >> 9 & 1);
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x44d63a2,*(int *)((int)this + 0xb34) == 1);
        uVar10 = FUN_00c0c0e0((int)this);
        (**(code **)(extraout_EDX + 0x40))(0x48def6d,uVar10 & 0xff);
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x3475381,0);
        (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
      }
      local_440 = local_440 + 1;
    } while (local_440 < uVar7);
  }
  return param_3;
}
#undef local_454
#undef iStack_444
#undef local_440
#undef local_3fc

// FUN_00c1db40 @ 0x00c1db40 (SporeApp(V2).c:1307407) [ci_lift, frame, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
bool FUN_00c1db40_ghidra(void *this, undefined4 param_1, float *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x420);
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 unaff_ESI;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 unaff_retaddr;
  undefined4 uVar10;
#define local_41c GHIDRA_FVAR(uint, 0x41c)
#define auStack_414 GHIDRA_FARR(undefined4, [6], 0x414)
#define local_3fc GHIDRA_FARR(int, [255], 0x3fc)
  
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 == (int *)0x0) {
    return false;
  }
  uVar4 = FUN_00c17420((uint)this,2,local_3fc,0xff);
  _Src = (void *)param_3[1];
  _Dst = (void *)*param_3;
  memcpy(_Dst,_Src,0);
  param_3[1] = param_3[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  local_41c = 0;
  if (uVar4 != 0) {
    do {
      piVar6 = (int *)(local_3fc[local_41c] * 700 +
                      *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4));
      if (*(int *)(*piVar6 + 0x428) != 0) {
        auStack_414[0] = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
        puVar1 = (undefined4 *)param_3[1];
        if (puVar1 < (undefined4 *)param_3[2]) {
          param_3[1] = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = auStack_414[0];
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(param_3,puVar1,auStack_414);
        }
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3475365);
        (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 0x347537e,unaff_retaddr,0);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,unaff_ESI);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x39f9e01,*(undefined4 *)(*piVar6 + 0x428));
        if (((*param_2 == DAT_0168d910) && (param_2[1] == DAT_0168d914)) &&
           (param_2[2] == DAT_0168d918)) {
          pcVar5 = *(code **)(*piVar3 + 0x40);
          fVar9 = 0.0;
          uVar10 = 0x3475389;
        }
        else {
          (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475389,1);
          (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x3475391,*param_2);
          (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x3475395,param_2[1]);
          fVar9 = param_2[2];
          pcVar5 = *(code **)(*piVar3 + 0x3c);
          uVar10 = 0x3475398;
        }
        (*pcVar5)((void *)(piVar3), uVar10,fVar9);
        iVar2 = *piVar6;
        fVar9 = *(float *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x70);
        fVar7 = *(float *)(iVar2 + 0x138) * fVar9;
        fVar8 = *(float *)(iVar2 + 0x13c) * fVar9;
        fVar9 = *(float *)(iVar2 + 0x140) * fVar9;
        fVar9 = SQRT(fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8);
        (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x39f9e0f,fVar9 + fVar9);
        iVar2 = *piVar3;
        uVar10 = (**(code **)(*(int *)this + 0xd8))((void *)(this));
        (**(code **)(iVar2 + 0x40))(0x39f9e08,uVar10);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x44d6399,0);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x44d63a2,1);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x48def6d,0);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475381,0);
        (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      }
      local_41c = local_41c + 1;
    } while (local_41c < uVar4);
  }
  return uVar4 != 0;
}
#undef local_41c
#undef auStack_414
#undef local_3fc
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// SP_cSPCreatureBase_UpdateAttack @ 0x00c1e460 (SporeApp(V2).c:1307742) [ci_lift, frame, vcall_this]
#undef _DAT_01582ef0
#undef _DAT_01582ef4
#define _DAT_01582ef0 (*(undefined4 *)GIMG(0x1582ef0))
#define _DAT_01582ef4 (*(undefined4 *)GIMG(0x1582ef4))
int FUN_00c1e460_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x418);
  char cVar1;
  void *this_00;
  undefined4 uVar2;
  undefined *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
#define iStack_414 GHIDRA_FVAR(int, 0x414)
#define local_410 GHIDRA_FARR(uint, [4], 0x410)
#define auStack_400 GHIDRA_FARR(undefined1, [1024], 0x400)
  
  local_410[0] = FUN_00c196a0(this,(uint)param_1,'\x01');
  if (local_410[0] == 0xffffffff) {
    return -1;
  }
  piVar6 = *(int **)((int)this + 0xe7c);
  this_00 = (void *)(**(code **)(*(int *)this + 0xb4))((void *)(this), local_410[0]);
  if ((0.0 < *(float *)((int)this_00 + 0xf4)) && (*(int *)((int)this_00 + 0xf8) != -1)) {
    *(int *)((int)this + 0xe90) = *(int *)((int)this_00 + 0xf8);
    fVar8 = FUN_00d38a30(0,(int)this);
    fVar10 = (*(float *)((int)this_00 + 0xa8) + *(float *)((int)this_00 + 0xf4)) * (float)fVar8;
    *(float *)((int)this + 0xe94) = fVar10;
    fVar10 = fVar10 + _DAT_01582ef0;
    *(float *)((int)this + 0xe94) = fVar10;
    *(float *)((int)this + 0xe94) = fVar10 + _DAT_01582ef4;
    *(undefined1 *)((int)this + 0xb5c) = *(undefined1 *)((int)this_00 + 0x100);
    goto LAB_00c1e62d;
  }
  if (*(int *)((int)this_00 + 8) == 0x2b) {
    if (piVar6 == (int *)0x0) goto LAB_00c1e62d;
    piVar5 = (int *)(**(code **)(*piVar6 + 8))((void *)(piVar6));
    fVar8 = FUN_00d99ac0((int *)((int)this + 0xc0),piVar5,'\x01');
    fVar9 = FUN_00d38a30(0,(int)this);
    if (fVar9 * (float10)*(float *)((int)this_00 + 0xf4) < (float10)(float)fVar8) {
      *(undefined4 *)((int)this + 0xe90) = 0x2c39370;
      goto LAB_00c1e62d;
    }
    uVar4 = *(int *)((int)this_00 + 0x4c) - *(int *)((int)this_00 + 0x48) >> 2;
    if (uVar4 == 0) {
      uVar2 = FUN_004d3cd0(this_00,0);
      *(undefined4 *)((int)this + 0xe90) = uVar2;
    }
    else {
      uVar4 = FUN_00a68fb0(&DAT_01601760,uVar4);
      uVar2 = FUN_004d3cd0(this_00,uVar4);
      *(undefined4 *)((int)this + 0xe90) = uVar2;
    }
LAB_00c1e5ff: ;
    piVar5 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    puVar3 = (undefined *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    if (((puVar3 != &DAT_018c8f0c) && (puVar3 != (undefined *)0x1e4daae)) ||
       (iVar7 = *(int *)((int)this_00 + 0x78), iVar7 == 0)) goto LAB_00c1e62d;
  }
  else {
    if ((*(int *)((int)this + 0xe84) == 0) ||
       (*(char *)(*(int *)((int)this + 0xe84) + 0x388) == '\0')) {
      uVar4 = *(int *)((int)this_00 + 0x4c) - *(int *)((int)this_00 + 0x48) >> 2;
      if (uVar4 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00a68fb0(&DAT_01601760,uVar4);
      }
      uVar2 = FUN_004d3cd0(this_00,uVar4);
      *(undefined4 *)((int)this + 0xe90) = uVar2;
      if (piVar6 == (int *)0x0) goto LAB_00c1e62d;
      goto LAB_00c1e5ff;
    }
    iVar7 = FUN_00c0b380((int)this,this_00);
  }
  *(int *)((int)this + 0xe90) = iVar7;
LAB_00c1e62d: ;
  cVar1 = (**(code **)(*(int *)((int)this + 0xc0) + 0x48))((void *)((int)this + 0xc0));
  if ((cVar1 != '\0') && (*(int *)((int)this + 0xeac) == 2)) {
    if (*(int *)((int)this_00 + 8) == 0x1e) {
      piVar5 = (int *)FUN_004d9030(*(void **)((int)this + 0xb20),*(int *)((int)this + 0xb54));
      FUN_00a68fb0(&DAT_01601760,piVar5[1] - *piVar5 >> 2);
    }
    else if (*(int *)((int)this_00 + 8) == 0x21) {
      local_410[0] = 0;
      local_410[1] = 0x73726b73;
      local_410[2] = 0;
      local_410[3] = 0;
      uVar4 = FUN_009b2340(auStack_400,0xff,**(int **)(*(int *)((int)this + 0xb54) + 0x17c),
                           local_410,0,'\0');
      if (uVar4 != 0) {
        FUN_00a68fb0(&DAT_01601760,uVar4);
      }
    }
  }
  if ((piVar6 == (int *)0x0) ||
     (piVar6 = (int *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 0x1186577), piVar6 == (int *)0x0)) {
    iVar7 = FUN_00c12310(this,*(int **)((int)this + 0xe90));
  }
  else {
    iVar7 = FUN_00c149c0(this,*(int **)((int)this + 0xe90),piVar6);
  }
  if (param_1 != (int *)0x0) {
    *param_1 = iVar7;
  }
  FUN_00c073a0(this,iStack_414);
  return iStack_414;
}
#undef iStack_414
#undef local_410
#undef auStack_400
#undef _DAT_01582ef0
#undef _DAT_01582ef4

// FUN_00c1f8d0 @ 0x00c1f8d0 (SporeApp(V2).c:1308011) [ci_lift]
#undef DAT_015716d4
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef _DAT_015716d8
#undef _DAT_015716dc
#undef _DAT_015716e0
#undef _DAT_015716e4
#define DAT_015716d4 (*(undefined4 *)GIMG(0x15716d4))
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
#define _DAT_015716d8 (*(undefined4 *)GIMG(0x15716d8))
#define _DAT_015716dc (*(undefined4 *)GIMG(0x15716dc))
#define _DAT_015716e0 (*(undefined4 *)GIMG(0x15716e0))
#define _DAT_015716e4 (*(undefined4 *)GIMG(0x15716e4))
undefined4 * FUN_00c1f8d0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  float10 fVar6;
  
  FUN_00b18660(param_1);
  FUN_00cee630(param_1 + 0xd);
  FUN_00abfe50(param_1 + 0x16);
  puVar5 = param_1 + 0x30;
  FUN_00c43860(puVar5);
  FUN_00ac03d0(param_1 + 0x164);
  FUN_00bfd4e0(param_1 + 0x16a);
  FUN_00c7d700(param_1 + 0x19c);
  param_1[0xd] = &PTR_LAB_0146a590;
  param_1[0x16] = &PTR_LAB_0146a528;
  *param_1 = &PTR_FUN_0146a5e8;
  param_1[1] = &PTR_LAB_0146a5d4;
  *puVar5 = &PTR_LAB_0146a428;
  param_1[0x65] = &PTR_LAB_0146a41c;
  param_1[0x164] = &PTR_LAB_0146a400;
  param_1[0x16a] = &PTR_LAB_0146a398;
  param_1[0x19c] = &PTR_LAB_0146a380;
  *(undefined1 *)(param_1 + 0x2c4) = 0;
  *(undefined1 *)(param_1 + 0x2c6) = 0;
  param_1[0x2c8] = 0;
  param_1[0x2c9] = 0;
  param_1[0x2ca] = 0;
  param_1[0x2cb] = 0;
  param_1[0x2cc] = 0;
  param_1[0x2cd] = 1;
  param_1[0x2d0] = &DAT_01667bae;
  param_1[0x2ce] = &_Src_01667bac;
  param_1[0x2cf] = &_Src_01667bac;
  param_1[0x2d2] = 0;
  param_1[0x2d3] = 0;
  param_1[0x2d4] = 0;
  param_1[0x2d5] = 0;
  param_1[0x2df] = 0x3f800000;
  param_1[0x2e0] = 0;
  param_1[0x2d6] = 0;
  *(undefined1 *)(param_1 + 0x2d7) = 0;
  *(undefined1 *)((int)param_1 + 0xb5d) = 0;
  *(undefined1 *)((int)param_1 + 0xb5e) = 0;
  *(undefined1 *)((int)param_1 + 0xb5f) = 0;
  *(undefined1 *)(param_1 + 0x2d8) = 0;
  *(undefined1 *)((int)param_1 + 0xb61) = 0;
  *(undefined1 *)((int)param_1 + 0xb62) = 0;
  *(undefined1 *)((int)param_1 + 0xb63) = 0;
  *(undefined1 *)(param_1 + 0x2d9) = 1;
  *(undefined1 *)((int)param_1 + 0xb65) = 0;
  *(undefined1 *)((int)param_1 + 0xb66) = 0;
  *(undefined1 *)((int)param_1 + 0xb67) = 0;
  *(undefined1 *)(param_1 + 0x2da) = 1;
  *(undefined1 *)((int)param_1 + 0xb69) = 0;
  param_1[0x2db] = 0;
  param_1[0x2dc] = 0;
  param_1[0x2dd] = 0;
  param_1[0x2e1] = 0x42480000;
  param_1[0x2e2] = 5;
  FUN_00b63890(param_1 + 0x2e4);
  param_1[0x2ee] = 0;
  *(undefined1 *)(param_1 + 0x2ec) = 0;
  *(undefined1 *)((int)param_1 + 0xbb1) = 0;
  param_1[0x2ed] = 0;
  param_1[0x2ef] = 0x42c80000;
  param_1[0x2f0] = 0;
  param_1[0x2f1] = 0;
  param_1[0x2f2] = 0;
  param_1[0x2f8] = DAT_0168d910;
  param_1[0x2f9] = DAT_0168d914;
  param_1[0x2fa] = DAT_0168d918;
  param_1[0x2fb] = 0;
  param_1[0x2fc] = 0;
  param_1[0x2fd] = 0;
  param_1[0x2fe] = 0;
  param_1[0x2ff] = 0;
  param_1[0x300] = 0;
  param_1[0x301] = 0;
  param_1[0x302] = 0;
  param_1[0x303] = 0;
  param_1[0x30a] = param_1 + 0x310;
  param_1[0x30b] = param_1 + 0x310;
  param_1[0x30c] = param_1 + 0x330;
  param_1[0x30f] = 0;
  param_1[0x330] = 0;
  param_1[0x331] = 0;
  FUN_00c1f580(param_1 + 0x332);
  FUN_00c1f580(param_1 + 0x35a);
  param_1[900] = 0;
  param_1[0x385] = 0;
  param_1[0x386] = 0;
  param_1[0x385] = 0;
  *(undefined1 *)(param_1 + 0x386) = 0;
  param_1[0x387] = 0;
  puVar1 = param_1 + 899;
  *puVar1 = puVar1;
  param_1[900] = puVar1;
  param_1[0x389] = 0;
  param_1[0x38a] = 0;
  param_1[0x38b] = 0;
  *(undefined1 *)(param_1 + 0x38e) = 0;
  param_1[0x38f] = 0xffffffff;
  param_1[0x390] = 0;
  param_1[0x391] = 0;
  param_1[0x392] = 0;
  param_1[0x396] = 0x447a0000;
  param_1[0x397] = 0x447a0000;
  param_1[0x395] = 0;
  *(undefined1 *)(param_1 + 0x398) = 0;
  *(undefined1 *)((int)param_1 + 0xe61) = 0;
  *(undefined1 *)((int)param_1 + 0xe62) = 0;
  *(undefined1 *)((int)param_1 + 0xe63) = 0;
  param_1[0x399] = 0;
  *(undefined1 *)(param_1 + 0x39a) = 0;
  param_1[0x39b] = 0;
  param_1[0x39c] = 0xffffffff;
  param_1[0x39d] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x39e) = 0;
  param_1[0x39f] = 0;
  param_1[0x3a0] = 0;
  param_1[0x3a1] = 0;
  param_1[0x3a2] = 0;
  param_1[0x3a3] = 0xffffffff;
  param_1[0x3a4] = 0xffffffff;
  param_1[0x3a5] = 0;
  param_1[0x3a6] = 0;
  param_1[0x3a7] = 0;
  param_1[0x3a8] = 0;
  param_1[0x3ab] = 0;
  param_1[0x3b6] = 0;
  param_1[0x3b7] = 0;
  param_1[0x3b8] = 0;
  uVar2 = DAT_015716d4;
  param_1[0x3ad] = 0;
  param_1[0x3c3] = 0;
  param_1[0x3c4] = 0;
  param_1[0x3c5] = 0;
  param_1[0x3ba] = 0;
  param_1[0x3d0] = 0;
  param_1[0x3d1] = 0;
  param_1[0x3d2] = 0;
  param_1[0x3c7] = 0;
  param_1[0x3dd] = 0;
  param_1[0x3de] = 0;
  param_1[0x3df] = 0;
  param_1[0x3d4] = 0;
  param_1[0x3e0] = uVar2;
  puVar1 = param_1 + 0x3e1;
  *puVar1 = puVar1;
  param_1[0x3e2] = puVar1;
  *(undefined1 *)(param_1 + 0x3e4) = 1;
  param_1[0x3e5] = 0;
  param_1[0x3e6] = 0;
  param_1[999] = 0;
  param_1[1000] = 0;
  param_1[0x3e9] = 0;
  param_1[0xac] = 0;
  param_1[0x45] = 1;
  EA_Hash_FNV1_String8((byte *)"StandardCreatureHealth",0x811c9dc5,1);
  fVar3 = (float)EA_Hash_FNV1_String8((byte *)"Combat",0x811c9dc5,1);
  fVar6 = FUN_00bcea30(fVar3,(int *)0x0);
  param_1[0x175] = (float)fVar6;
  param_1[0x178] = (float)fVar6;
  _DAT_015716d8 = 0;
  _DAT_015716dc = 0xffffffff;
  _DAT_015716e0 = 0;
  _DAT_015716e4 = 1;
  param_1[0x3ea] = 0;
  fVar6 = FUN_00c0ce80(param_1,1.4013e-45,'\x01');
  param_1[0x3eb] = (float)fVar6;
  fVar6 = FUN_00c0ce80(param_1,2.8026e-45,'\x01');
  param_1[0x3ec] = (float)fVar6;
  fVar6 = FUN_00c0ce80(param_1,4.2039e-45,'\x01');
  param_1[0x3ed] = (float)fVar6;
  param_1[0xa9] = param_1[0x3ec];
  param_1[0x2e3] = 0;
  FUN_00bc3170((int)(param_1 + 0x2e4));
  FUN_00b3d310();
  piVar4 = FUN_00c14350();
  FUN_00c421b0(puVar5,piVar4);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x670,"Simulator/cBehaviorTreeData",0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00bcb2a0(puVar5);
  }
  param_1[0x2d3] = puVar5;
  FUN_00c0b5e0((int)param_1);
  param_1[0x44] = param_1[0x44] | 0x200;
  param_1[0x2d6] = param_1[0x2d6] & 0xffff778f;
  return param_1;
}
#undef DAT_015716d4
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef _DAT_015716d8
#undef _DAT_015716dc
#undef _DAT_015716e0
#undef _DAT_015716e4
#define DAT_015716d4 (*(uint *)GIMG(0x15716d4))
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c1fe80 @ 0x00c1fe80 (SporeApp(V2).c:1308224) [ci_lift, vcall_this]
void FUN_00c1fe80_ghidra(int *param_1)
{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  
  FUN_00abf710(param_1 + 0x16);
  FUN_00ac0450((int)(param_1 + 0x164));
  FUN_00cee7e0(param_1 + 0xd);
  (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  FUN_00c0d3a0((int)param_1);
  FUN_00bcb3d0((undefined4 *)param_1[0x2d3]);
  FUN_00bc9fe0(param_1[0x2d2]);
  FUN_00ac4570(param_1 + 0x2f0,(undefined4 *)param_1[0x2f0],(undefined4 *)param_1[0x2f1]);
  piVar1 = (int *)param_1[0x2d4];
  if (piVar1 != (int *)0x0) {
    param_1[0x2d4] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  param_1[0x2d6] = 0;
  if (param_1[0x2db] != 0) {
    FUN_00572020();
    param_1[0x2db] = 0;
  }
  param_1[0x38f] = -1;
  FUN_00c13340((int)param_1);
  piVar1 = (int *)param_1[0x39f];
  if (piVar1 != (int *)0x0) {
    param_1[0x39f] = 0;
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  param_1[0x2dd] = 0;
  FUN_00c19940(param_1,'\0');
  pvVar2 = (void *)param_1[0x390];
  puVar3 = (undefined4 *)param_1[0x391];
  pvVar4 = FUN_00c0ff80(puVar3,puVar3,pvVar2);
  FUN_00c144b0((uint)pvVar4,param_1[0x391]);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar2) * -0x38e38e39) >> 0x20);
  param_1[0x391] = param_1[0x391] + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x24;
  FUN_00c29b00();
  return;
}

// FUN_00c201a0 @ 0x00c201a0 (SporeApp(V2).c:1308367) [ci_lift, vcall_this]
int * FUN_00c201a0_ghidra(void *this, int param_1_, undefined4 param_2, undefined4 param_3)
{
  char param_1 = (char)param_1_;
  char cVar1;
  int *piVar2;
  
  if (param_1 == '\0') {
    FUN_00c17350(this,param_3,0);
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_00c14e70((int)this);
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2)), cVar1 != '\0')) {
    return (int *)0x0;
  }
  FUN_00c17350(this,param_3,0);
  piVar2 = FUN_00c1d120(this,param_2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
  }
  return piVar2;
}

// FUN_00c20230 @ 0x00c20230 (SporeApp(V2).c:1308402) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0150c888
#undef DAT_0168d910
#undef _DAT_01582ed8
#undef _DAT_01582edc
#define DAT_0150c888 (*(float *)GIMG(0x150c888))
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define _DAT_01582ed8 (*(undefined4 *)GIMG(0x1582ed8))
#define _DAT_01582edc (*(undefined4 *)GIMG(0x1582edc))
bool FUN_00c20230_ghidra(void *this, float *param_1, uint param_2)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_00c204b7();
  extern uint LAB_00c209f3();
  extern uint LAB_00d9a9c0();
  int *piVar1;
  void *this_00;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint uVar16;
  void *this_01;
  int *unaff_EBP;
  undefined4 unaff_ESI;
  uint uVar17;
  bool bVar18;
  float10 fVar19;
  float10 fVar20;
  int *piVar21;
#define uStack_cc GHIDRA_FVAR(int *, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define piStack_c4 GHIDRA_FVAR(int *, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define pvStack_ac GHIDRA_FVAR(void *, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined1 *, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define aiStack_50 GHIDRA_FARR(int, [3], 0x50)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define auStack_30 GHIDRA_FARR(undefined1, [12], 0x30)
#define apiStack_24 GHIDRA_FARR(int *, [8], 0x24)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if ((param_1 == (float *)0x0) || (uVar4 = (**(code **)(*(int *)this + 0xb0))((void *)(this)), uVar4 <= param_2))
  {
    return false;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  uStack_cc = (int *)CONCAT13(puVar5 == &DAT_01654c10,(undefined3)uStack_cc);
  piVar6 = (int *)(**(code **)(*(int *)this + 0xb4))((void *)(this), param_2);
  uStack_cc = (int *)0x0;
  if (0.0 <= (float)piVar6[0xf]) {
    uStack_cc = (int *)piVar6[0xf];
  }
  piVar21 = (int *)0xce9f6639;
  piStack_8c = uStack_cc;
  piStack_68 = piVar6;
  piVar7 = (int *)(**(code **)((int)*param_1 + 0x5c))();
  piStack_b0 = piVar7;
  piVar8 = (int *)(**(code **)((int)*param_1 + 0xc))();
  puVar5 = (undefined *)(**(code **)(*piVar8 + 0x20))((void *)(piVar8));
  if ((int)puVar5 < 0x1e4daaf) {
    if (((puVar5 == (undefined *)0x1e4daae) || (puVar5 == &DAT_018c6de8)) ||
       (puVar5 == &DAT_018c8f0c)) {
LAB_00c204b7: ;
      unaff_EBP = (int *)piVar6[0x11];
    }
  }
  else if (puVar5 == (undefined *)0x70703b3) goto LAB_00c204b7;
  if (piVar6[0x1f] == 0) {
    unaff_EBP = (int *)ghidra_f2p((*(float *)(*(int *)((int)this + 0xb20) + 0x63c) + ghidra_p2f((void *)(unaff_EBP))));
  }
  if ((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) {
    unaff_EBP = (int *)ghidra_f2p((DAT_01582e78 * ghidra_p2f((void *)(unaff_EBP))));
  }
  if (*(int *)((int)this + 0xb34) != 1) {
    unaff_EBP = (int *)ghidra_f2p((DAT_0150c888 * ghidra_p2f((void *)(unaff_EBP))));
  }
  if (((piVar7 != (int *)0x0) && (*(char *)((int)this + 0xbb1) != '\0')) &&
     ((piVar6[2] == 0x1e || (piVar6[2] == 0x21)))) {
    unaff_EBP = (int *)ghidra_f2p((DAT_01582ee0 * ghidra_p2f((void *)(unaff_EBP))));
    uStack_cc = (int *)0x0;
    piStack_c4 = (int *)FUN_0067ddd0();
    iVar10 = *piStack_c4;
    piVar8 = FUN_00a16f40(&uStack_cc);
    cVar2 = (**(code **)(iVar10 + 0x2c))(0x10907a60,0,piVar8);
    if (cVar2 != '\0') {
      FUN_00434040((undefined2 *)&puStack_60);
      puVar9 = (undefined4 *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
      FUN_00571d40(&puStack_60,puVar9);
      (**(code **)(*uStack_cc + 0x18))((void *)(uStack_cc), &puStack_60);
      (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP), 0);
    }
    if (uStack_cc != (int *)0x0) {
      (**(code **)(*uStack_cc + 4))((void *)(uStack_cc));
    }
  }
  FUN_00c1aed0(this,'\0','\0');
  cVar2 = (char)((uint)unaff_ESI >> 0x18);
  if (cVar2 == '\0') {
    fVar19 = (float10)FUN_00572a10(_DAT_01582ed8,_DAT_01582edc);
    unaff_EBP = (int *)ghidra_f2p((float)(fVar19 * (float10)ghidra_p2f((void *)(unaff_EBP))));
  }
  cVar3 = (**(code **)(*(int *)this + 0xd0))((void *)(this));
  if (((cVar3 == '\0') && (piVar8 = FUN_00ac80d0(this,0x18eb45e), piVar8 != (int *)0x0)) &&
     (iVar10 = FUN_00c04590((int)piVar8), iVar10 != 0)) {
    iVar10 = FUN_00c04590((int)piVar8);
    unaff_EBP = (int *)ghidra_f2p((*(float *)(iVar10 + 0x158) * ghidra_p2f((void *)(unaff_EBP))));
  }
  if ((piVar7 != (int *)0x0) && (piVar7[0x2cd] == 0)) {
    unaff_EBP = (int *)ghidra_f2p((DAT_01582ee4 * ghidra_p2f((void *)(unaff_EBP))));
  }
  if (*(char *)((int)this + 0xb10) != '\0') {
    unaff_EBP = (int *)ghidra_f2p((*(float *)((int)this + 0xb14) * ghidra_p2f((void *)(unaff_EBP))));
  }
  if (cVar2 != '\0') {
    iVar10 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0xd0036e08);
    iVar10 = FUN_00c04750(iVar10);
    if (iVar10 != 0) {
      unaff_EBP = (int *)ghidra_f2p((*(float *)(iVar10 + 0x494) * ghidra_p2f((void *)(unaff_EBP))));
    }
  }
  if ((piVar7 != (int *)0x0) && ((char)piVar7[0x2c6] != '\0')) {
    unaff_EBP = (int *)ghidra_f2p((ghidra_p2f((void *)(unaff_EBP)) / (float)piVar7[0x2c7]));
  }
  switch(piVar6[2]) {
  case 0x1d: ;
    FUN_00421c80(&puStack_60,0);
    piStack_58 = piStack_4;
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x3ec1631,&puStack_60,0);
    FUN_00421cf0(&puStack_60);
    break;
  case 0x1f: ;
    if ((piVar7 != (int *)0x0) && (((uint)piVar7[0x2d6] >> 9 & 1) == 0)) {
      pfVar12 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
      pfVar11 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
      fStack_80 = *pfVar11 - *pfVar12;
      fStack_7c = pfVar11[1] - pfVar12[1];
      fStack_78 = pfVar11[2] - pfVar12[2];
      FUN_00449c20(&fStack_90,&fStack_80);
      uStack_cc = (int *)0x3dcccccd;
      piStack_c4 = (int *)0x3f800000;
      fStack_80 = (float)piVar6[0xf] * 0.01;
      if ((float)piVar6[0xf] * 0.01 <= 0.1) {
        fStack_80 = 0.1;
      }
      if (1.0 <= fStack_80) {
        fStack_80 = 1.0;
      }
      fStack_bc = fStack_90 * fStack_80 * DAT_01582ed0;
      fStack_b8 = ghidra_p2f((void *)(piStack_8c)) * fStack_80 * DAT_01582ed0;
      fStack_b4 = fStack_88 * fStack_80 * DAT_01582ed0;
      FUN_00c446d0(piVar7 + 0x30,&fStack_bc,'\0');
    }
    break;
  case 0x20: ;
    if ((((piVar7 != (int *)0x0) && (piVar7[0x3a3] != -1)) &&
        (iVar10 = (**(code **)(*piVar7 + 0xb4))((void *)(piVar7), piVar7[0x3a3]), iVar10 != 0)) &&
       (*(int *)(iVar10 + 8) == 0x1f)) {
      (**(code **)(*piVar7 + 0x94))((void *)(piVar7), piVar6[0x20]);
    }
    break;
  case 0x49: ;
    piVar8 = (int *)FUN_00ac8960(piVar7);
    if (piVar8 != (int *)0x0) {
      *(undefined1 *)(piVar7 + 0x39a) = 1;
      piVar7[0x39b] = 15000;
      piVar7 = FUN_00d539d0();
      FUN_00d54330(piVar7,piVar8);
    }
  }
  piVar7 = piStack_4;
  piStack_a4 = (int *)0x0;
  piStack_a0 = (int *)0x0;
  uStack_9c = 0;
  piStack_c4 = (int *)(**(code **)(*piStack_4 + 8))((void *)(piStack_4));
  if (piStack_c4 != (int *)0x0) {
    (**(code **)(*piStack_c4 + 0xbc))((void *)(piStack_c4));
  }
  FUN_00afc470(&piStack_a4,(int *)&piStack_c4);
  if (piStack_c4 != (int *)0x0) {
    (**(code **)(*piStack_c4 + 0xc0))((void *)(piStack_c4));
  }
  if (0.0 < (float)piVar6[0x47]) {
    piVar7 = (int *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
    pfVar12 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    fStack_bc = *pfVar12;
    fStack_b8 = pfVar12[1];
    fStack_b4 = pfVar12[2];
    if (param_1 != (float *)0x0) {
      fStack_bc = *param_1;
      fStack_b8 = param_1[1];
      fStack_b4 = param_1[2];
    }
    piVar7 = (int *)FUN_00b3d240();
    (**(code **)(*piVar7 + 0x48))((void *)(piVar7), &fStack_bc,piVar6[0x47],&piStack_a4,1,0,0);
    piVar7 = piStack_a0;
    piVar8 = FUN_00c0fc40(piStack_a4,piStack_a0);
    FUN_00b48e40(&piStack_a4,piVar8,piVar7);
  }
  piStack_c4 = (int *)(**(code **)(*(int *)this + 0x4c))((void *)(this));
  uStack_cc = (int *)0x0;
  fStack_a8 = (float)((int)piStack_a0 - (int)piStack_a4 >> 2);
  if (0 < (int)fStack_a8) {
    do {
      if ((((int *)piStack_a4[(int)uStack_cc] != (int *)0x0) &&
          (piVar7 = (int *)(**(code **)(*(int *)piStack_a4[(int)uStack_cc] + 0xb8))
                                     (&PTR_LAB_013f94d4), piVar7 != (int *)0x0)) &&
         (piVar7 != (int *)((int)this + 0x5a8))) {
        if (cVar2 != '\0') {
          piVar8 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
          piVar8 = (int *)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
          if (piStack_c4 == piVar8) goto LAB_00c209f3;
        }
        iVar13 = FUN_008e7f80((int)piVar7);
        iVar10 = *piVar7;
        cVar3 = (char)((uint)((int)this + 0x5a8) >> 0x18);
        uStack_c8 = (float)CONCAT13(iVar13 == 2,(undefined3)uStack_c8);
        uVar14 = (**(code **)(*(int *)this + 0x4c))((void *)(this), 2,&DAT_0168d910);
        (**(code **)(iVar10 + 0x18))(unaff_EBP,uVar14);
        if ((cVar3 != '\0') && ((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0)) {
          FUN_00421c80(&uStack_74,0x7c63e20);
          piStack_6c = piVar21;
          piVar8 = (int *)SP_MessageServer();
          (**(code **)(*piVar8 + 0x14))((void *)(piVar8), uStack_44,&uStack_74,0);
          FUN_00421cf0(&uStack_74);
        }
        iVar10 = (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 0xd0036e08);
        if ((((iVar10 != 0) && (GHIDRA_PART(uchar, uStack_c8, 3) == '\0')) &&
            (uVar14 = FUN_00c0b190(iVar10,(int)piVar6), (char)uVar14 != '\0')) &&
           ((piVar6[2] != 0x3d || (*(char *)((int)this_01 + 0x137) != '\0')))) {
          iVar10 = FUN_00c0bf10(this_01,0,0x20000,0x1000,0,piVar6[0x4b],0,0x4000000,piVar6[0x48],0,
                                (int *)0x0,'\0');
          *(int *)(iVar10 + 0x14) = piVar6[0x4a];
          *(int *)(iVar10 + 0x18) = piVar6[0x49];
        }
      }
LAB_00c209f3: ;
      uStack_cc = (int *)((int)uStack_cc + 1);
    } while ((int)uStack_cc < (int)fStack_a8);
  }
  piVar7 = piStack_4;
  iVar10 = FUN_008e7f80((int)piStack_4);
  bVar18 = iVar10 != 2;
  uStack_cc = (int *)0x0;
  pvStack_ac = (void *)(piVar6[0x2f] - piVar6[0x2e] >> 2);
  piVar8 = piStack_b0;
  if (0 < (int)pvStack_ac) {
    do {
      fStack_a8 = *(float *)(piVar6[0x33] + (int)uStack_cc * 4);
      iVar10 = *(int *)(piVar6[0x2e] + (int)uStack_cc * 4);
      if (0.0 < fStack_a8) {
        fVar20 = FUN_009360d0((int *)&DAT_01601760);
        fVar19 = (float10)1;
        if ((fVar20 < (float10)1) && (fVar19 = fVar20, fVar20 < (float10)0)) {
          fVar19 = (float10)0;
        }
        if (fVar19 <= (float10)fStack_a8) {
          switch(iVar10) {
          case 0: ;
            if (bVar18) {
              iVar10 = *piStack_4;
              uVar14 = (**(code **)(*(int *)this + 0x4c))((void *)(this), 2,&DAT_0168d910,(int)this + 0x5a8);
              (**(code **)(iVar10 + 0x18))(unaff_EBP,uVar14);
            }
            break;
          case 1: ;
            if ((((bVar18) && (piVar8 != (int *)0x0)) &&
                (uVar14 = FUN_00c0c0e0((int)piVar8), (char)uVar14 == '\0')) &&
               (((**(code **)(*piVar8 + 0x94))((void *)(piVar8), piVar6[0x20]), piVar6[2] == 0x3a &&
                (puVar15 = FUN_00bc96a0((void *)(piVar8[0x2d3] + 8),0x1000,0),
                puVar15 != (uint *)0x0)))) {
              puVar15[3] = 2;
            }
            break;
          case 2: ;
            if ((bVar18) && (piVar8 != (int *)0x0)) {
              uVar4 = FUN_00bca0c0((void *)piVar8[0x2d2],0,0,(int)piVar8,(int)this);
              if (uVar4 == 0xffffffff) {
                uVar4 = FUN_00bca810((void *)piVar8[0x2d2],0,0,piVar8,(float)piVar6[0x20],
                                     (undefined4 *)0x0,this);
              }
              puVar9 = (undefined4 *)FUN_00bc9a50((void *)piVar8[0x2d2],uVar4);
              if (puVar9 != (undefined4 *)0x0) {
                *puVar9 = 0x3e800000;
                puVar9[1] = 0;
                puVar9[2] = piVar6[0x21];
                puVar9[3] = piVar6[2];
                puVar9[0xb] = piVar6[0x20];
              }
            }
            break;
          case 3: ;
          case 4: ;
            piVar7 = (int *)((int)this + 0xc0);
            fVar19 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
            piStack_c4 = (int *)ghidra_f2p((float)(fVar19 + (float10)(float)piVar6[0x25]));
            pfVar12 = (float *)(**(code **)(*piVar7 + 0x5c))((void *)(piVar7), &fStack_80);
            uStack_c0 = uStack_c8 * *pfVar12;
            fStack_bc = pfVar12[1] * uStack_c8;
            fStack_b8 = pfVar12[2] * uStack_c8;
            pfVar12 = (float *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), apiStack_24);
            piStack_68 = aiStack_50;
            fStack_98 = (*pfVar12 + pfVar12[3]) * 0.5 + ghidra_p2f((void *)(piStack_c4));
            fStack_94 = (pfVar12[4] + pfVar12[1]) * 0.5 + uStack_c0;
            fStack_90 = (pfVar12[5] + pfVar12[2]) * 0.5 + fStack_bc;
            puStack_60 = auStack_30;
            uStack_54 = 0;
            piStack_64 = piStack_68;
            piVar8 = (int *)FUN_00b3d240();
            (**(code **)(*piVar8 + 0x48))((void *)(piVar8), &fStack_98,piVar6[0x26],&piStack_68,0,&LAB_00d9a9c0,this);
            piStack_64 = (int *)(**(code **)(*apiStack_24[0] + 0x10))();
            uStack_c0 = (float)CONCAT13(iVar10 == 4,(undefined3)uStack_c0);
            if (GHIDRA_PART(uchar, uStack_c8, 3) != '\0') {
              fVar19 = FUN_004e1c70((int *)piVar6[0x4c],0x564f152,1.0);
              fStack_70 = (float)(fVar19 * (float10)ghidra_p2f((void *)(unaff_EBP)));
              piStack_68 = (int *)(iStack_5c - (int)puStack_60 >> 2);
              piStack_c4 = (int *)0x0;
              if (piStack_68 != (int *)0x0) {
                do {
                  if ((((*(int **)(puStack_60 + (int)piStack_c4 * 4) != (int *)0x0) &&
                       (piVar8 = (int *)(**(code **)(**(int **)(puStack_60 + (int)piStack_c4 * 4) +
                                                    0xb8))((void *)(*(int *)(puStack_60 + (int)piStack_c4 * 4)), 0xce9f6639), piVar8 != (int *)0x0)) &&
                      (piVar8 != piStack_b0)) &&
                     (((cVar2 = (**(code **)(*piVar7 + 0x58))((void *)(piVar7)), cVar2 == '\0' ||
                       (cVar2 = (**(code **)(piVar8[0x30] + 0x58))((void *)(piVar8 + 0x30)), cVar2 == '\0')) &&
                      ((iVar10 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8)), (int *)iVar10 == piStack_64 &&
                       (piVar8[0x2c8] != *(int *)((int)this + 0xb20))))))) {
                    if (GHIDRA_PART(uchar, uStack_c0, 3) == '\0') {
                      iVar10 = piVar8[0x16a];
                      uVar14 = (**(code **)(*(int *)this + 0x4c))((void *)(this), 2,&DAT_0168d910,0);
                      (**(code **)(iVar10 + 0x18))(fStack_70,uVar14);
                      piVar6 = piStack_6c;
                    }
                    else {
                      (**(code **)(*piVar8 + 0x94))((void *)(piVar8), piVar6[0x20]);
                      if ((piVar6[2] == 0x3a) &&
                         (puVar15 = FUN_00bc96a0((void *)(piVar8[0x2d3] + 8),0x1000,0),
                         puVar15 != (uint *)0x0)) {
                        puVar15[3] = 2;
                      }
                    }
                  }
                  piStack_c4 = (int *)((int)piStack_c4 + 1);
                } while (piStack_c4 < piStack_68);
              }
            }
            FUN_00ad92d0((int *)&puStack_60);
            piVar8 = piStack_b0;
            break;
          default: ;
            goto switchD_00c20ab2_default;
          }
          if ((((int)uStack_cc < piVar6[0x39] - piVar6[0x38] >> 2) && (piVar8 != (int *)0x0)) &&
             (piVar7 = FUN_00c1d290(piVar8,*(undefined4 *)(piVar6[0x38] + (int)uStack_cc * 4)),
             piVar7 != (int *)0x0)) {
            (**(code **)(*piVar7 + 8))((void *)(piVar7), 0);
          }
        }
      }
switchD_00c20ab2_default: ;
      uStack_cc = (int *)((int)uStack_cc + 1);
      piVar7 = piStack_4;
    } while ((int)uStack_cc < (int)pvStack_ac);
  }
  iVar10 = FUN_008e7f80((int)piVar7);
  piVar21 = piStack_a4;
  piVar1 = piStack_a0;
  if (((iVar10 != 2) && (piVar8 != (int *)0x0)) &&
     (((piVar8[0x3a1] == 0 || (*(char *)(piVar8[0x3a1] + 0x388) == '\0')) &&
      (((pvStack_ac = (void *)(**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 0xce9f6639), piVar21 = piStack_a4,
        piVar1 = piStack_a0, pvStack_ac != (void *)0x0 && (*(int *)((int)pvStack_ac + 0xe8c) == -1))
       && (iVar13 = *(int *)((int)this + 0xe90), iVar13 != -1)))))) {
    uVar17 = piVar6[0x13] - piVar6[0x12] >> 2;
    uVar4 = piVar6[0x18] - piVar6[0x17] >> 2;
    uVar14 = FUN_00c0b000((int)piVar6);
    this_00 = pvStack_ac;
    piVar21 = piStack_a4;
    piVar1 = piStack_a0;
    if (((char)uVar14 == '\0') || (iVar13 != piVar6[0x3e])) {
      if (uVar17 != uVar4) goto joined_r0x00c20fe3;
      uVar16 = 0;
      if (uVar17 != 0) {
        piVar7 = (int *)piVar6[0x12];
        do {
          if (*piVar7 == iVar13) break;
          uVar16 = uVar16 + 1;
          piVar7 = piVar7 + 1;
        } while (uVar16 < uVar17);
      }
    }
    else {
      if (uVar4 == 0) goto joined_r0x00c20fe3;
      uVar16 = 0;
    }
    if (uVar16 < uVar4) {
      piVar6 = *(int **)(piVar6[0x17] + uVar16 * 4);
      piVar7 = FUN_00c0e040((int)pvStack_ac);
      piVar21 = piStack_a4;
      piVar1 = piStack_a0;
      if (piVar7 != piVar6) {
        FUN_00c12310(this_00,piVar6);
        piVar21 = piStack_a4;
        piVar1 = piStack_a0;
      }
    }
  }
joined_r0x00c20fe3: ;
  for (; piVar6 = piStack_a0, piVar21 < piStack_a0; piVar21 = piVar21 + 1) {
    piStack_a0 = piVar1;
    if ((int *)*piVar21 != (int *)0x0) {
      (**(code **)(*(int *)*piVar21 + 0xc0))((void *)(*piVar21));
    }
    piVar1 = piStack_a0;
    piStack_a0 = piVar6;
  }
  if ((piStack_a4 != (int *)0x0) && (piStack_a4[-1] != 0)) {
    piStack_a0 = piVar1;
    FUN_00f47380((int)piStack_a4);
  }
  return iVar10 == 2;
}
#undef uStack_cc
#undef uStack_c8
#undef piStack_c4
#undef uStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef piStack_b0
#undef pvStack_ac
#undef fStack_a8
#undef piStack_a4
#undef piStack_a0
#undef uStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef piStack_8c
#undef fStack_88
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef fStack_70
#undef piStack_6c
#undef piStack_68
#undef piStack_64
#undef puStack_60
#undef iStack_5c
#undef piStack_58
#undef uStack_54
#undef aiStack_50
#undef uStack_44
#undef auStack_30
#undef apiStack_24
#undef piStack_4
#undef DAT_0150c888
#undef DAT_0168d910
#undef _DAT_01582ed8
#undef _DAT_01582edc
#define DAT_0150c888 (*(undefined4 *)GIMG(0x150c888))
#define DAT_0168d910 (*(float *)GIMG(0x168d910))

// FUN_00c213d0 @ 0x00c213d0 (SporeApp(V2).c:1309020) [ci_lift, vcall_this]
void FUN_00c213d0_ghidra(void *this, int param_1)
{
  float fVar1;
  char cVar2;
  
  *(int *)((int)this + 0xf80) = *(int *)((int)this + 0xf80) + param_1;
  if (*(char *)((int)this + 0xb63) != '\0') {
    (**(code **)(*(int *)this + 200))((void *)(this), 1);
    return;
  }
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  FUN_00bca350(*(void **)((int)this + 0xb48),fVar1 * 0.001);
  FUN_00c1cdd0(this);
  FUN_00c1aad0(this,param_1);
  cVar2 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0));
  if (cVar2 != '\0') {
    FUN_00c201a0(this,(byte)(*(uint *)((int)this + 0xfa4) >> 5) & 1,0xe55dc391,0x35052b7);
  }
  (**(code **)(*(int *)this + 0x6c))((void *)(this), param_1);
  if (*(char *)((int)this + 0xb5e) == '\0') {
    FUN_00c0c200((int)this);
  }
  return;
}

// FUN_00c214a0 @ 0x00c214a0 (SporeApp(V2).c:1309051) [ci_lift, code_label, frame]
void FUN_00c214a0_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x5a0);
  char param_2 = (char)param_2_;
  extern uint LAB_00c21a10();
  int iVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  uint *puVar6;
  uint uVar7;
  uint **ppuVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define local_59c GHIDRA_FVAR(uint, 0x59c)
#define local_594 GHIDRA_FVAR(uint *, 0x594)
#define local_590 GHIDRA_FVAR(undefined4 *, 0x590)
#define local_58c GHIDRA_FVAR(int, 0x58c)
#define local_588 GHIDRA_FVAR(uint *, 0x588)
#define local_584 GHIDRA_FVAR(uint, 0x584)
#define local_580 GHIDRA_FVAR(int, 0x580)
#define local_57c GHIDRA_FVAR(uint *, 0x57c)
#define local_578 GHIDRA_FVAR(uint, 0x578)
#define local_574 GHIDRA_FVAR(uint *, 0x574)
#define local_570 GHIDRA_FVAR(undefined4 *, 0x570)
#define local_56c GHIDRA_FVAR(int, 0x56c)
#define local_568 GHIDRA_FVAR(uint *, 0x568)
#define local_564 GHIDRA_FVAR(undefined4 *, 0x564)
#define local_560 GHIDRA_FVAR(int, 0x560)
#define local_55c GHIDRA_FARR(uint *, [3], 0x55c)
#define local_550 GHIDRA_FARR(undefined1, [4], 0x550)
#define local_54c GHIDRA_FVAR(undefined4 *, 0x54c)
#define local_548 GHIDRA_FVAR(uint, 0x548)
#define local_544 GHIDRA_FVAR(undefined4, 0x544)
#define local_534 GHIDRA_FVAR(undefined4, 0x534)
#define local_52c GHIDRA_FVAR(undefined4 *, 0x52c)
#define local_528 GHIDRA_FVAR(undefined4 *, 0x528)
#define local_520 GHIDRA_FVAR(undefined4 *, 0x520)
  
  iVar11 = *(int *)((int)this + 0xb54);
  if ((param_1 != 0) && (iVar11 != 0)) {
    local_580 = iVar11;
    FUN_00b77780(local_550);
    local_578 = (*(int *)(*(int *)(iVar11 + 0x17c) + 0x2e8) -
                *(int *)(*(int *)(iVar11 + 0x17c) + 0x2e4)) / 700;
    local_57c = (uint *)((*(int *)(*(int *)(param_1 + 0x17c) + 0x2e8) -
                         *(int *)(*(int *)(param_1 + 0x17c) + 0x2e4)) / 700);
    local_588 = (uint *)0x0;
    if (local_57c != (uint *)0x0) {
      local_58c = 0;
      do {
        iVar11 = *(int *)(local_58c + *(int *)(*(int *)(param_1 + 0x17c) + 0x2e4));
        fVar16 = 3.4028235e+38;
        uVar12 = 0;
        bVar4 = false;
        local_59c = 0xffffffff;
        if (3 < (int)local_578) {
          local_56c = *(int *)(local_580 + 0x17c);
          iVar15 = *(int *)(iVar11 + 0x104);
          local_560 = 700 - *(int *)(local_56c + 0x2e4);
          piVar14 = (int *)(*(int *)(local_56c + 0x2e4) + 0x578);
          bVar4 = false;
          do {
            iVar1 = piVar14[-0x15e];
            if (((*(int *)(iVar1 + 0x104) == iVar15) &&
                (*(int *)(iVar1 + 0x108) == *(int *)(iVar11 + 0x108))) &&
               (fVar19 = *(float *)(iVar1 + 0x110) - *(float *)(iVar11 + 0x110),
               fVar18 = *(float *)(iVar1 + 0x10c) - *(float *)(iVar11 + 0x10c),
               fVar17 = *(float *)(iVar1 + 0x114) - *(float *)(iVar11 + 0x114),
               fVar17 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18, fVar17 < fVar16)) {
              bVar4 = true;
              fVar16 = fVar17;
              local_59c = uVar12;
            }
            iVar1 = piVar14[-0xaf];
            if (((*(int *)(iVar1 + 0x104) == iVar15) &&
                (*(int *)(iVar1 + 0x108) == *(int *)(iVar11 + 0x108))) &&
               (fVar19 = *(float *)(iVar1 + 0x110) - *(float *)(iVar11 + 0x110),
               fVar18 = *(float *)(iVar1 + 0x10c) - *(float *)(iVar11 + 0x10c),
               fVar17 = *(float *)(iVar1 + 0x114) - *(float *)(iVar11 + 0x114),
               fVar17 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18, fVar17 < fVar16)) {
              local_59c = uVar12 + 1;
              bVar4 = true;
              fVar16 = fVar17;
            }
            iVar1 = *piVar14;
            if (((*(int *)(iVar1 + 0x104) == iVar15) &&
                (*(int *)(iVar1 + 0x108) == *(int *)(iVar11 + 0x108))) &&
               (fVar19 = *(float *)(iVar1 + 0x110) - *(float *)(iVar11 + 0x110),
               fVar18 = *(float *)(iVar1 + 0x10c) - *(float *)(iVar11 + 0x10c),
               fVar17 = *(float *)(iVar1 + 0x114) - *(float *)(iVar11 + 0x114),
               fVar17 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18, fVar17 < fVar16)) {
              local_59c = uVar12 + 2;
              bVar4 = true;
              fVar16 = fVar17;
            }
            iVar1 = *(int *)(*(int *)(local_56c + 0x2e4) + local_560 + (int)piVar14);
            if (((*(int *)(iVar1 + 0x104) == iVar15) &&
                (*(int *)(iVar1 + 0x108) == *(int *)(iVar11 + 0x108))) &&
               (fVar19 = *(float *)(iVar1 + 0x110) - *(float *)(iVar11 + 0x110),
               fVar18 = *(float *)(iVar1 + 0x10c) - *(float *)(iVar11 + 0x10c),
               fVar17 = *(float *)(iVar1 + 0x114) - *(float *)(iVar11 + 0x114),
               fVar17 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18, fVar17 < fVar16)) {
              local_59c = uVar12 + 3;
              bVar4 = true;
              fVar16 = fVar17;
            }
            uVar12 = uVar12 + 4;
            piVar14 = piVar14 + 700;
          } while (uVar12 < local_578 - 3);
        }
        if (uVar12 < local_578) {
          iVar15 = uVar12 * 700;
          bVar5 = bVar4;
          do {
            iVar1 = *(int *)(iVar15 + *(int *)(*(int *)(local_580 + 0x17c) + 0x2e4));
            if (((*(int *)(iVar1 + 0x104) == *(int *)(iVar11 + 0x104)) &&
                (bVar4 = bVar5, *(int *)(iVar1 + 0x108) == *(int *)(iVar11 + 0x108))) &&
               (fVar19 = *(float *)(iVar1 + 0x110) - *(float *)(iVar11 + 0x110),
               fVar18 = *(float *)(iVar1 + 0x10c) - *(float *)(iVar11 + 0x10c),
               fVar17 = *(float *)(iVar1 + 0x114) - *(float *)(iVar11 + 0x114),
               fVar17 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18, fVar17 < fVar16)) {
              bVar5 = true;
              fVar16 = fVar17;
              local_59c = uVar12;
              bVar4 = true;
            }
            uVar12 = uVar12 + 1;
            iVar15 = iVar15 + 700;
          } while (uVar12 < local_578);
        }
        if (bVar4) {
          for (puVar6 = (uint *)local_54c[(uint)local_588 % local_548]; puVar6 != (uint *)0x0;
              puVar6 = (uint *)puVar6[2]) {
            if (local_588 == (uint *)*puVar6) {
              local_568 = puVar6;
              local_564 = local_54c + (uint)local_588 % local_548;
              ppuVar8 = &local_568;
              goto LAB_00c218b1;
            }
          }
          local_570 = local_54c + local_548;
          local_574 = (uint *)local_54c[local_548];
          ppuVar8 = &local_574;
LAB_00c218b1: ;
          puVar6 = *ppuVar8;
          if (*ppuVar8 == (uint *)local_54c[local_548]) {
            local_584 = local_584 & 0xffffff00;
            local_594 = local_588;
            local_590 = (undefined4 *)0x0;
            FUN_00c15fd0(local_550,(int *)local_55c,(uint *)&local_594);
            puVar6 = local_55c[0];
          }
          puVar6[1] = local_59c;
        }
        local_58c = local_58c + 700;
        local_588 = (uint *)((int)local_588 + 1);
      } while (local_588 < local_57c);
    }
    uVar12 = local_548;
    if (param_2 != '\0') {
      local_584 = *(uint *)(param_1 + 0x17c);
      piVar10 = *(int **)(local_584 + 0x17a4);
      puVar13 = (undefined4 *)*piVar10;
      piVar14 = piVar10;
      if (puVar13 == (undefined4 *)0x0) {
        piVar14 = piVar10 + 1;
        iVar11 = piVar10[1];
        while (iVar11 == 0) {
          piVar14 = piVar14 + 1;
          iVar11 = *piVar14;
        }
        puVar13 = (undefined4 *)*piVar14;
      }
      if (puVar13 != (undefined4 *)piVar10[*(int *)(local_584 + 0x17a8)]) {
        do {
          local_57c = (uint *)puVar13[1];
          uVar2 = local_57c[2];
          uVar7 = 0xffffffff;
          if (uVar2 == 0xffffffff) {
LAB_00c219b1: ;
            if ((char)local_57c[0xc] != '\0') goto LAB_00c21a10;
            puVar9 = (undefined4 *)
                     FUN_009cb5a0(*(void **)(local_580 + 0x17c),(int *)&local_568,
                                  *(void **)(param_1 + 0x17c),puVar13,piVar14,uVar7,(int *)0x0);
            puVar13 = (undefined4 *)*puVar9;
            piVar14 = (int *)puVar9[1];
            uVar12 = local_548;
          }
          else {
            for (puVar6 = (uint *)local_54c[uVar2 % uVar12]; puVar6 != (uint *)0x0;
                puVar6 = (uint *)puVar6[2]) {
              if (uVar2 == *puVar6) {
                local_594 = puVar6;
                local_590 = local_54c + uVar2 % uVar12;
                ppuVar8 = &local_594;
                goto LAB_00c219a3;
              }
            }
            local_570 = local_54c + uVar12;
            local_574 = (uint *)local_54c[uVar12];
            ppuVar8 = &local_574;
LAB_00c219a3: ;
            if (*ppuVar8 != (uint *)local_54c[uVar12]) {
              uVar7 = (*ppuVar8)[1];
              goto LAB_00c219b1;
            }
LAB_00c21a10: ;
            puVar13 = (undefined4 *)puVar13[2];
            while (puVar13 == (undefined4 *)0x0) {
              piVar10 = piVar14 + 1;
              piVar14 = piVar14 + 1;
              puVar13 = (undefined4 *)*piVar10;
            }
          }
        } while (puVar13 !=
                 *(undefined4 **)(*(int *)(local_584 + 0x17a4) + *(int *)(local_584 + 0x17a8) * 4));
      }
    }
    if (*(int *)(param_1 + 0x17c) != 0) {
      while( true ) {
        piVar14 = *(int **)(*(int *)(param_1 + 0x17c) + 0x17a4);
        iVar11 = *piVar14;
        if (iVar11 == 0) {
          piVar10 = piVar14 + 1;
          iVar11 = piVar14[1];
          while (iVar11 == 0) {
            piVar10 = piVar10 + 1;
            iVar11 = *piVar10;
          }
          iVar11 = *piVar10;
        }
        uVar12 = local_548;
        if (iVar11 == piVar14[*(int *)(*(int *)(param_1 + 0x17c) + 0x17a8)]) break;
        piVar14 = *(int **)(*(int *)(param_1 + 0x17c) + 0x17a4);
        iVar11 = *piVar14;
        if (iVar11 == 0) {
          piVar10 = piVar14 + 1;
          iVar11 = piVar14[1];
          while (iVar11 == 0) {
            piVar10 = piVar10 + 1;
            iVar11 = *piVar10;
          }
          iVar11 = *piVar10;
        }
        if (*(int *)(iVar11 + 4) != 0) {
          FUN_00c12080(*(int *)(iVar11 + 4),'\x01');
        }
        piVar14 = *(int **)(*(int *)(param_1 + 0x17c) + 0x17a4);
        puVar13 = (undefined4 *)*piVar14;
        if (puVar13 == (undefined4 *)0x0) {
          piVar14 = piVar14 + 1;
          iVar11 = *piVar14;
          while (iVar11 == 0) {
            piVar14 = piVar14 + 1;
            iVar11 = *piVar14;
          }
          puVar13 = (undefined4 *)*piVar14;
        }
        FUN_009cb3f0(*(void **)(param_1 + 0x17c),(int *)&local_594,puVar13,piVar14);
      }
    }
    puVar6 = *(uint **)((int)this + 0xe40);
    puVar3 = *(uint **)((int)this + 0xe44);
    bVar4 = false;
    if (puVar6 != puVar3) {
      do {
        if (*puVar6 != 0xffffffff) {
          sym_1_find_082850(local_550,&local_594,puVar6);
          if (local_594 == (uint *)local_54c[uVar12]) {
            bVar4 = true;
          }
          else {
            *puVar6 = local_594[1];
            uVar12 = local_548;
          }
        }
        puVar6 = puVar6 + 9;
      } while (puVar6 != puVar3);
      if (bVar4) {
        FUN_00c21090(this);
      }
    }
    FUN_00c24280(this);
    FUN_00a1b6c0(local_550,(int)local_54c,local_548);
    local_544 = 0;
    if ((1 < local_548) && (local_54c != local_520)) {
      if ((local_52c <= local_54c) && (local_54c < local_528)) {
        *local_54c = local_534;
        return;
      }
      FUN_00f47380((int)local_54c);
    }
  }
  return;
}
#undef local_59c
#undef local_594
#undef local_590
#undef local_58c
#undef local_588
#undef local_584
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
#undef local_550
#undef local_54c
#undef local_548
#undef local_544
#undef local_534
#undef local_52c
#undef local_528
#undef local_520

// FUN_00c21bf0 @ 0x00c21bf0 (SporeApp(V2).c:1309358) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00c21bf0_ghidra(void *this, int param_1_, int param_2_)
{
  GHIDRA_FRAME(0x30);
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_00c21f43();
  int *this_00;
  int *this_01;
  void *pvVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar9 = *(int *)((int)this + 0xb20);
  this_00 = (int *)((int)this + 0xb54);
  if ((*(int *)((int)this + 0xb54) != 0) &&
     (((iVar9 == 0 || (*(int *)(iVar9 + 0x53c) == *(int *)((int)this + 0xb24))) && (param_1 == '\0')
      ))) goto LAB_00c21f43;
  FUN_00c0d240((int)this);
  this_01 = (int *)*this_00;
  if (this_01 != (int *)0x0) {
    *this_00 = 0;
    FUN_00a05270(this_01);
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (iVar9 != 0) {
    if (*(int *)((int)this + 0xb34) == 0) {
      if (*(int *)(iVar9 + 0x510) != 0) {
        local_28 = *(undefined4 *)(iVar9 + 0x514);
        local_2c = *(int *)(iVar9 + 0x510);
        local_24 = *(undefined4 *)(iVar9 + 0x518);
LAB_00c21cad: ;
        if (local_2c != 0) {
          piVar8 = (int *)((int)this + 0xc0);
          puVar3 = (uint *)(**(code **)(*(int *)((int)this + 0xc0) + 0x30))((void *)((int)this + 0xc0));
          uStack_20 = puVar3[1];
          uStack_18 = puVar3[3];
          uStack_1c = *puVar3 ^ 0x80000000;
          uStack_14 = puVar3[2] ^ 0x80000000;
          uStack_10 = uStack_20;
          uStack_c = uStack_1c;
          uStack_8 = uStack_18;
          uStack_4 = uStack_14;
          if (((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) ||
             (puVar4 = (undefined *)FUN_00b5b800(), puVar4 != &DAT_01654c05)) {
            iVar7 = FUN_00b33f40();
            if (iVar7 != 0) {
              piVar5 = (int *)FUN_00b33f40();
              iVar7 = *piVar5;
              uVar6 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), &uStack_20,1);
              piVar5 = (int *)(**(code **)(iVar7 + 0x30))(&local_2c,0,uVar6);
              goto LAB_00c21dcd;
            }
          }
          else {
            piVar5 = (int *)FUN_00b3d240();
            piVar5 = (int *)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
            if (piVar5 != (int *)0x0) {
              iVar7 = *piVar5;
              uVar6 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), &uStack_20,1);
              piVar5 = (int *)(**(code **)(iVar7 + 0x30))(&local_2c,0,uVar6);
LAB_00c21dcd: ;
              FUN_0059acb0(this_00,piVar5);
            }
          }
          iVar7 = *this_00;
          if (iVar7 != 0) {
            fVar10 = (float10)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
            *(float *)(iVar7 + 0x3c) = (float)fVar10;
            FUN_00b5b800();
            uStack_4 = DAT_01571774;
            uVar11 = DAT_01571770;
            uVar12 = DAT_0157176c;
            uVar13 = DAT_01571768;
            if (*(char *)((int)this + 0xb65) != '\0') {
              puVar3 = (uint *)(**(code **)(*(int *)this + 0xe0))((void *)(this));
              uVar13 = *puVar3;
              uVar12 = puVar3[1];
              uVar11 = puVar3[2];
              uStack_10 = uVar13;
              uStack_c = uVar12;
              uStack_8 = uVar11;
            }
            iVar7 = *this_00;
            *(uint *)(iVar7 + 0x7c) = uVar11;
            *(uint *)(iVar7 + 0x74) = uVar13;
            *(uint *)(iVar7 + 0x78) = uVar12;
            *(uint *)(iVar7 + 0x80) = uStack_4;
            *(undefined1 *)(*this_00 + 0x84) = *(undefined1 *)((int)this + 0xb65);
            FUN_00a04af0((void *)*this_00,this);
            if (*(int *)((int)this + 0xb20) != 0) {
              *(undefined4 *)((int)this + 0xb24) = *(undefined4 *)(iVar9 + 0x53c);
              if (*(undefined4 **)(*this_00 + 0x17c) != (undefined4 *)0x0) {
                pvVar1 = (void *)**(undefined4 **)(*this_00 + 0x17c);
                fVar10 = FUN_00c0ce80(this,2.8026e-45,'\x01');
                FUN_009b3410(pvVar1,(float)fVar10);
              }
            }
            if ((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) {
              piVar8 = (int *)(**(code **)(*(int *)*this_00 + 0x70))((void *)(*this_00));
              (**(code **)(*piVar8 + 0x40))((void *)(piVar8), *this_00,2,1);
            }
            FUN_00c12310(this,(int *)0x2481de5);
          }
        }
      }
    }
    else if (*(int *)(iVar9 + 0x504) != 0) {
      local_28 = *(undefined4 *)(iVar9 + 0x508);
      local_2c = *(int *)(iVar9 + 0x504);
      local_24 = *(undefined4 *)(iVar9 + 0x50c);
      goto LAB_00c21cad;
    }
  }
  FUN_00c214a0(this,(int)this_01,param_2);
  if ((this_01 != (int *)0x0) && (iVar9 = (**(code **)(*this_01 + 0x70))((void *)(this_01)), iVar9 != 0)) {
    FUN_00a04af0(this_01,(int *)0x0);
    piVar8 = (int *)(**(code **)(*this_01 + 0x70))((void *)(this_01));
    (**(code **)(*piVar8 + 0x3c))((void *)(piVar8), this_01);
  }
LAB_00c21f43: ;
  if (*this_00 != 0) {
    *(byte *)(*this_00 + 0x151) = (byte)(*(uint *)((int)this + 0xb58) >> 9) & 1;
    pvVar1 = (void *)*this_00;
    uVar6 = (**(code **)(*(int *)this + 0xd8))((void *)(this));
    FUN_00a04c80(pvVar1,uVar6);
    FUN_00a04ca0((void *)*this_00,*(int *)((int)this + 0xb34) == 1);
    FUN_00a04ad0((void *)*this_00,*(undefined4 *)((int)this + 0xf98));
    if ((*(int *)((int)this + 0xe84) == 0) ||
       (*(char *)(*(int *)((int)this + 0xe84) + 0x388) == '\0')) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    FUN_00a04cc0((void *)*this_00,uVar2);
    if (((*(int *)((int)this + 0xe84) != 0) &&
        (*(char *)(*(int *)((int)this + 0xe84) + 0x388) != '\0')) &&
       (*(void **)(*this_00 + 0x17c) != (void *)0x0)) {
      FUN_009b7b10(*(void **)(*this_00 + 0x17c),(char *)0x0,0);
    }
  }
  if ((*this_00 != 0) && (*(int *)(*this_00 + 0x17c) != 0)) {
    return 1;
  }
  return 0;
}
#undef local_2c
#undef local_28
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c222f0 @ 0x00c222f0 (SporeApp(V2).c:1309564) [vcall_this]
void FUN_00c222f0(void *this, int param_1)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = param_1;
  iVar5 = *(int *)((int)this + 0xb20);
  *(int *)((int)this + 0xb20) = param_1;
  if ((iVar5 == param_1) &&
     ((param_1 == 0 || (*(int *)(param_1 + 0x53c) == *(int *)((int)this + 0xb24))))) {
    param_1 = 0;
  }
  else {
    param_1 = 1;
  }
  if (iVar1 == 0) {
    pvVar2 = (void *)FUN_00401090();
    iVar3 = FUN_004df420(pvVar2);
    *(int *)((int)this + 0xb20) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)((int)this + 0xb24) = *(undefined4 *)(iVar3 + 0x53c);
      *(undefined4 *)((int)this + 0xb28) = *(undefined4 *)(iVar3 + 0x504);
      *(undefined4 *)((int)this + 0xb2c) = *(undefined4 *)(iVar3 + 0x508);
      *(undefined4 *)((int)this + 0xb30) = *(undefined4 *)(iVar3 + 0x50c);
    }
  }
  else {
    *(undefined4 *)((int)this + 0xb24) = *(undefined4 *)(iVar1 + 0x53c);
    *(undefined4 *)((int)this + 0xb28) = *(undefined4 *)(iVar1 + 0x504);
    *(undefined4 *)((int)this + 0xb2c) = *(undefined4 *)(iVar1 + 0x508);
    *(undefined4 *)((int)this + 0xb30) = *(undefined4 *)(iVar1 + 0x50c);
  }
  if (DAT_0168d904 == '\0') {
    FUN_00c21bf0(this,(char)param_1,iVar5 == iVar1);
  }
  (**(code **)(*(int *)this + 0xac))((void *)(this), param_1);
  uVar4 = FUN_00c0c080(this,0x25);
  iVar5 = (**(code **)(*(int *)this + 0xb4))((void *)(this), uVar4);
  if (iVar5 == 0) {
    uVar4 = FUN_00c0c080(this,0x54);
  }
  iVar5 = (**(code **)(*(int *)this + 0xb4))((void *)(this), uVar4);
  if (iVar5 == 0) {
    uVar4 = FUN_00c0c080(this,0x4d);
  }
  *(uint *)((int)this + 0xe74) = uVar4;
  uVar4 = FUN_00c0c080(this,0x1e);
  iVar5 = (**(code **)(*(int *)this + 0xb4))((void *)(this), uVar4);
  if (iVar5 == 0) {
    uVar4 = FUN_00c0c080(this,0x3e);
  }
  iVar5 = (**(code **)(*(int *)this + 0xb4))((void *)(this), uVar4);
  if (iVar5 == 0) {
    uVar4 = FUN_00c0c080(this,0x4a);
    *(uint *)((int)this + 0xe70) = uVar4;
    return;
  }
  *(uint *)((int)this + 0xe70) = uVar4;
  return;
}

// FUN_00c22470 @ 0x00c22470 (SporeApp(V2).c:1309631) [ci_lift]
bool FUN_00c22470_ghidra(int *param_1)
{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  bool bVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  
  bVar5 = true;
  if ((*(char *)((int)param_1 + 0xb67) == '\0') || (*(char *)((int)param_1 + 0x135) != '\0')) {
    puVar7 = (uint *)(param_1 + 0x2ca);
    puVar6 = puVar7;
    pvVar2 = (void *)FUN_00401090();
    pvVar2 = FUN_004df550(pvVar2,puVar6);
    cVar1 = FUN_00b183f0(param_1);
    bVar5 = false;
    if (cVar1 != '\0') {
      if (*puVar7 == 0) {
        bVar5 = *(char *)((int)param_1 + 0x135) == '\0';
      }
      else {
        pvVar3 = (void *)FUN_00401090();
        pvVar3 = FUN_004df550(pvVar3,puVar7);
        if (pvVar2 == pvVar3) {
          param_1[0x2c8] = (int)pvVar3;
          FUN_00c21bf0(param_1,'\x01','\x01');
          bVar5 = param_1[0x2c8] != 0;
        }
        else {
          FUN_00c222f0(param_1,(int)pvVar3);
          bVar5 = param_1[0x2c8] != 0;
        }
      }
      if ((bVar5 != false) && (iVar4 = param_1[0x3a0], iVar4 != 0)) {
        iVar8 = 0;
        pvVar2 = (void *)FUN_00401090();
        iVar4 = FUN_004e0050(pvVar2,iVar4,iVar8);
        param_1[0x3a1] = iVar4;
      }
    }
  }
  return bVar5;
}

// FUN_00f15890 @ 0x00f15890 (SporeApp(V2).c:1764174) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f15890_ghidra(int param_1)
{
  GHIDRA_FRAME(0x118);
  undefined4 stack0xfffffeac;
  undefined4 stack0xfffffeb4;
  undefined4 stack0xfffffecc;
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  char extraout_AL;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  undefined4 **ppuVar8;
  undefined4 *puVar9;
  undefined4 **ppuVar10;
  undefined4 uVar11;
  void *pvVar12;
  uint *puVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int iVar14;
  float10 fVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  char cVar18;
  wchar_t *pwVar19;
  uint uVar20;
#define puStack_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_110 GHIDRA_FVAR(undefined1, 0x110)
#define apuStack_10c GHIDRA_FARR(undefined4 *, [2], 0x10c)
#define iStack_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define iStack_f0 GHIDRA_FVAR(int, 0xf0)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define auStack_e4 GHIDRA_FARR(undefined1, [4], 0xe4)
#define iStack_e0 GHIDRA_FVAR(int, 0xe0)
#define auStack_d0 GHIDRA_FARR(undefined4, [2], 0xd0)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define local_a8 GHIDRA_FVAR(undefined2 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined2 *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_98 GHIDRA_FVAR(undefined2 *, 0x98)
#define local_94 GHIDRA_FARR(undefined2, [26], 0x94)
#define awStack_60 GHIDRA_FARR(wchar_t, [4], 0x60)
#define awStack_58 GHIDRA_FARR(wchar_t, [2], 0x58)
#define local_54 GHIDRA_FARR(int, [5], 0x54)
#define awStack_40 GHIDRA_FARR(wchar_t, [32], 0x40)
  
  local_a8 = local_94;
  local_94[0] = 0;
  local_a0 = local_54;
  local_110 = *(int *)(*(int *)(param_1 + 0x10) + 0x90) == 5;
  local_a4 = local_a8;
  local_98 = local_a8;
  local_100 = FUN_00f191a0(*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0xb8) == 0) {
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c79820,'\x01');
    piVar5 = *(int **)(param_1 + 0xdc);
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0xdc) = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c796d0,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
  }
  else {
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c796d0,'\x01');
    piVar5 = *(int **)(param_1 + 0xdc);
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0xdc) = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c79820,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    iVar14 = 0;
    if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
      cVar3 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x24))((void *)(*(int *)(param_1 + 0xb8)));
      if ((cVar3 != '\0') && (*(short *)((int)puStack_114 + 0x12) == 9)) {
        piVar5 = FUN_0041e990(puStack_114);
        iVar14 = *piVar5;
      }
    }
    iVar6 = FUN_00eec540(iVar14);
    *(int *)(param_1 + 0xd0) = iVar6;
    ppuVar10 = (undefined4 **)(param_1 + 0xc4);
    iVar6 = FUN_00eec580(iVar6);
    *ppuVar10 = (undefined4 *)ghidra_f2p((float)iVar6);
    pfVar1 = (float *)(param_1 + 0xcc);
    iVar6 = FUN_00eec580(*(int *)(param_1 + 0xd0) + 1);
    *pfVar1 = (float)iVar6;
    pfVar2 = (float *)(param_1 + 200);
    *(float *)(param_1 + 0xc0) = (float)iVar14;
    *pfVar2 = (float)local_100 + (float)iVar14;
    iVar14 = FUN_00eec570();
    if (iVar14 <= *(int *)(param_1 + 0xd0) + 1) {
      pfVar7 = pfVar1;
      if (*pfVar2 < *pfVar1 || *pfVar2 == *pfVar1) {
        pfVar7 = pfVar2;
      }
      *pfVar2 = *pfVar7;
    }
    puStack_114 = (undefined4 *)ghidra_f2p((*pfVar1 - 1.0));
    ppuVar8 = &puStack_114;
    if (ghidra_p2f((void *)(*ppuVar10)) <= *pfVar1 - 1.0) {
      ppuVar8 = ppuVar10;
    }
    *ppuVar10 = *ppuVar8;
    if (*(float *)(param_1 + 0xc0) != *pfVar2) {
      fVar15 = FUN_00eec5b0();
      *(float *)(param_1 + 0xbc) = (float)fVar15;
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c7a310,'\x01');
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c7a318,'\x01');
    iVar14 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    fStack_c8 = *(float *)(iVar14 + 4);
    fStack_c0 = *(float *)(iVar14 + 0xc);
    puVar9 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    uStack_fc = *puVar9;
    fStack_f8 = (float)puVar9[1];
    uStack_f4 = puVar9[2];
    iStack_f0 = puVar9[3];
    apuStack_10c[0] =
         (undefined4 *)ghidra_f2p(
         (1.0 - (*(float *)(param_1 + 0xc0) - ghidra_p2f((void *)(*ppuVar10))) / (*pfVar1 - ghidra_p2f((void *)(*ppuVar10)))));
    puStack_114 = (undefined4 *)0x0;
    ppuVar10 = &puStack_114;
    if (0.0 <= ghidra_p2f((void *)(apuStack_10c[0]))) {
      ppuVar10 = apuStack_10c;
    }
    fStack_f8 = (fStack_c0 - fStack_c8) * ghidra_p2f((void *)(*ppuVar10)) + fStack_c8;
    (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c7a088,'\x01');
    pwVar19 = awStack_40;
    uVar20 = 0x20;
    uVar16 = FUN_011e0846();
    FUN_00881ae0((int)uVar16,(int)(uVar16 >> 0x20),pwVar19,uVar20);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
    }
    puStack_114 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_114, 1),1);
    if (fStack_f8 == fStack_c8) {
      puStack_114 = (undefined4 *)((uint)GHIDRA_PART(uint3, puStack_114, 1) << 8);
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    pwVar19 = awStack_40;
    uVar20 = 0x20;
    uVar16 = FUN_011e0846();
    FUN_00881ae0((int)uVar16,(int)(uVar16 >> 0x20),pwVar19,uVar20);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c79fd8,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
    }
    FUN_00eec570();
    FUN_00f14120(&local_a8,L"%d/%d");
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c79af8,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
    }
    pvVar12 = *(void **)(param_1 + 0x18);
    uVar20 = 0xffffffff;
    iVar14 = *(int *)(param_1 + 0xd0) + 0x7d10de0;
    piVar5 = cSPUILayout_FindWindowByID(pvVar12,0x7c55300,'\x01');
    SetWindowImageFromLayout(piVar5,pvVar12,iVar14,uVar20);
    puVar9 = (undefined4 *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
    iVar14 = *(int *)(DAT_016c7aa4 + 0x7c);
    *(undefined4 *)(iVar14 + 0x14) = *puVar9;
    *(undefined4 *)(iVar14 + 0x18) = puVar9[1];
    *(undefined4 *)(iVar14 + 0x1c) = puVar9[2];
    *(undefined4 *)(iVar14 + 0x20) = 0xffffffff;
    SP_cString_cString_df0910(&iStack_ec,0x623d2fc0,0x7ceb16a);
    pvVar12 = *(void **)(param_1 + 0x18);
    SP_cString_c_str((int)&iStack_ec);
    piVar5 = cSPUILayout_FindWindowByID(pvVar12,0x7c79b20,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
    }
    SP_cString_cString_df0910(local_54,0x623d2fc0,0x7ceb16b);
    pvVar12 = *(void **)(param_1 + 0x18);
    SP_cString_c_str((int)local_54);
    piVar5 = cSPUILayout_FindWindowByID(pvVar12,0x7c79b21,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
    }
    SP_cString_cString(local_54);
    SP_cString_cString(&iStack_ec);
  }
  if (*(int **)(param_1 + 0xdc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x7c))((void *)(*(int *)(param_1 + 0xdc)));
  }
  piVar5 = (int *)WindowManager();
  (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
  }
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
  }
  FUN_00881ae0(unaff_EBX,unaff_EBX >> 0x1f,awStack_58,0x20);
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
  }
  FUN_00f19d10(*(int *)(param_1 + 0x10));
  uVar16 = ftol2(extraout_ECX,extraout_EDX);
  FormatCurrencyAlt((double)(int)uVar16,awStack_60,0x20,0);
  cVar3 = '\x01';
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
  }
  FUN_00f39110(auStack_e4);
  FUN_00f19190(*(int *)(param_1 + 0x10));
  SP_cString_c_str((int)auStack_e4);
  SP_cString_c_str((int)auStack_e4);
  FUN_00f14120(auStack_d0,L"%02d%s%02d%s%02d");
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), auStack_d0[0]);
  }
  cVar18 = '\x01';
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)), 0x7c7c590);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,cVar3 == '\0');
  }
  if ((cVar3 == '\0') && (piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x54));
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c79918,'\x01');
  piVar5 = *(int **)(param_1 + 0xe0);
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0xe0) = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x7c))((void *)(*(int *)(param_1 + 0xe0)), 1,0);
  }
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xe0) + 0xf0))((void *)(*(int *)(param_1 + 0xe0)), 0x7c7aa60,1);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,unaff_ESI);
  }
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xe0) + 0xf0))((void *)(*(int *)(param_1 + 0xe0)), 0x7c7aa50,1);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,cVar18 == '\0');
  }
  piVar5 = (int *)0x0;
  FUN_00552450((undefined4 *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 8),
               (undefined4 *)&stack0xfffffeb4);
  if (extraout_AL != '\0') {
    FUN_005507a0((int)piVar5);
  }
  iVar14 = *(int *)(param_1 + 0x10);
  pvVar12 = *(void **)(param_1 + 0x20);
  FUN_00f19190(iVar14);
  FUN_00f19d10(iVar14);
  ftol2(extraout_ECX_00,extraout_EDX_00);
  FUN_00f46cf0(pvVar12);
  piVar4 = (int *)SP_cLocaleManager_GetLocale(*(int *)(param_1 + 0x10));
  FUN_00f14d90((void *)(param_1 + 0x28),piVar4);
  uVar11 = FUN_00f19640();
  if ((char)uVar11 != '\0') {
    cVar3 = FUN_00f3cb60(*(int *)(DAT_016c7aa4 + 0x74));
    if (cVar3 == '\0') {
      iVar14 = 1;
      if (cVar18 == '\0') {
        uVar20 = 0x23346746;
      }
      else {
        uVar20 = 0xf332be69;
      }
      pvVar12 = (void *)FUN_00675250();
      FUN_00676e90(pvVar12,uVar20,iVar14);
    }
    iVar14 = (-(uint)(cVar18 != '\0') & 0xbcecb854) + 0x706ccb27;
    if (*(int *)(param_1 + 0xb8) != 0) {
      puVar13 = (uint *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
      iVar6 = FUN_0067cb30();
      FUN_0054e530(*(void **)(iVar6 + 0x58),puVar13,(undefined4 *)&stack0xfffffeac,'\0');
    }
    FUN_00f19d10(*(int *)(param_1 + 0x10));
    FUN_011e0846();
    FUN_00f19190(*(int *)(param_1 + 0x10));
    FUN_00f191a0(*(int *)(param_1 + 0x10));
    iVar6 = 4;
    puVar17 = &stack0xfffffecc;
    puVar9 = (undefined4 *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 8);
    FUN_0067cb30();
    FUN_0060e600(iVar14,puVar9,puVar17,iVar6);
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  SP_cString_cString(&iStack_104);
  if (((2 < (int)(iStack_e8 - iStack_f0 & 0xfffffffeU)) && (iStack_f0 != 0)) &&
     (iStack_f0 != iStack_e0)) {
    FUN_00f47380(iStack_f0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_114
#undef local_110
#undef apuStack_10c
#undef iStack_104
#undef local_100
#undef uStack_fc
#undef fStack_f8
#undef uStack_f4
#undef iStack_f0
#undef iStack_ec
#undef iStack_e8
#undef auStack_e4
#undef iStack_e0
#undef auStack_d0
#undef fStack_c8
#undef fStack_c0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef awStack_60
#undef awStack_58
#undef local_54
#undef awStack_40
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_01335000 @ 0x01335000 (SporeApp(V2).c:2454931) [code_label, frame]
void FUN_01335000(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00595a70();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692fd0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00693150();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac87c0();
  extern uint LAB_00ac87f0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbbc0();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00ae5720();
  extern uint LAB_00aff840();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
  extern uint LAB_00c0fc10();
  extern uint LAB_00c143c0();
  extern uint LAB_00c143e0();
  extern uint LAB_00c7e9f0();
  extern uint LAB_00cd44e0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mbTeleport";
  local_3c[1] = (char *)0x2415ec6;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0xb5d;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571798;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbDead";
  local_3c[1] = (char *)0x2415ebc;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0xb5e;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015717d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbUpdateInteractionEffect";
  local_3c[1] = (char *)0x2415ebd;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0xb60;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571810;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbUpdateMotiveEffect";
  local_3c[1] = (char *)0x2415ebe;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0xb61;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157184c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbIsDiseased";
  local_3c[1] = (char *)0x303fb98;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0xb62;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571888;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLastInteractionEffect";
  local_3c[1] = (char *)0x21d1baa;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0xcc4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015718c4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLastMotiveState";
  local_3c[1] = (char *)0x21d1bab;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0xcc0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571900;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSpeciesKey";
  local_3c[1] = (char *)0x3f64a78;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0xb28;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157193c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mProfileSeq";
  local_3c[1] = (char *)0x2415ec8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xb24;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571978;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAge";
  local_3c[1] = (char *)0x52773f6f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0xb34;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015719b4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbCasted";
  local_3c[1] = (char *)0x24cd902;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0xb67;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015719f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpWhoIsInteractingWithMe";
  local_3c[1] = (char *)0xb2774021;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b02540;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xb50;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571a2c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbStealthed";
  local_3c[1] = (char *)0x6948b64;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0xbb1;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571a68;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCurrentLoudness";
  local_3c[1] = (char *)0xd277405a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0xb80;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571aa4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFoodValue";
  local_3c[1] = (char *)0x21d1ba5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0xb84;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571ae0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbHasBeenEaten";
  local_3c[1] = (char *)0x72774074;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0xb5f;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571b1c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStrengthRating";
  local_3c[1] = (char *)0x21d1bac;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0xb88;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571b58;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSpeedState";
  local_3c[1] = (char *)0x2415eca;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0xf98;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571b94;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCreatureName";
  local_3c[1] = (char *)0x3d97b19;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac87c0;
  local_14 = (code *)&LAB_00ac87f0;
  local_10 = FUN_00694c80;
  local_c = AssignVariantString8;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbbc0;
  local_3c[2] = (char *)0xb38;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571bd0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCurrentAttackIdx";
  local_3c[1] = (char *)0x21d239f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xe8c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571c0c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCurrentAttackAnimId";
  local_3c[1] = (char *)0x547c1bf;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xe90;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571c48;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[0] = "mbColorIsIdentity";
  local_3c[1] = (char *)0x42a2b0e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_3c[2] = (char *)0xb65;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571c84;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_3c[0] = "mHunger";
  local_3c[1] = (char *)0x5501f64;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0xbbc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571cc0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_3c[0] = "mHungerDelta";
  local_3c[1] = (char *)0x5501f65;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0xbb8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571cfc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mHungerDelayTimer";
  local_3c[1] = (char *)0x4653b60;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = (code *)&LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xb90;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571d38;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mArchetype";
  local_3c[1] = (char *)0x33ace6b5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xe80;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571d74;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mGeneralFlags";
  local_3c[1] = (char *)0x51b38ff;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xb58;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571db0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNoAttackTimer";
  local_3c[1] = (char *)0x5242896a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0xb78;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571dec;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "DEPRECATED_mRechargingAbilityBits";
  local_3c[1] = (char *)0x528933e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00aff840;
  local_14 = FUN_00aff870;
  local_10 = (code *)&LAB_00692fd0;
  local_c = FUN_00694ec0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00595a70;
  local_3c[2] = (char *)0xc18;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571e28;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "DEPRECATED_mInUseAbilityBits";
  local_3c[1] = (char *)0x535a140;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00aff840;
  local_14 = FUN_00aff870;
  local_10 = (code *)&LAB_00692fd0;
  local_c = FUN_00694ec0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00595a70;
  local_3c[2] = (char *)0xc10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571e64;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRechargingAbilityBits";
  local_3c[1] = (char *)0x76c8f4d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c143c0;
  local_14 = (code *)&LAB_00c143e0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xbf8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571ea0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mInUseAbilityBits";
  local_3c[1] = (char *)0x76c8f46;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c143c0;
  local_14 = (code *)&LAB_00c143e0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xbec;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571edc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mIntentionTowardsTarget";
  local_3c[1] = (char *)0x5675535;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c7e9f0;
  local_14 = (code *)&LAB_00cd44e0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00b1fbf0;
  local_3c[2] = (char *)0xb74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571f18;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAbilityStates";
  local_3c[1] = (char *)0x521e608;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c1b8c0;
  local_14 = WriteCreatureStateRecords;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ca8710;
  local_3c[2] = (char *)0xc28;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571f54;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mItemInventory";
  local_3c[1] = (char *)0x5ef360e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c21260;
  local_14 = FUN_00c15f60;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c0fc10;
  local_4 = FUN_00c19b60;
  local_3c[2] = (char *)0xe40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01571f90;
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
