/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e232b0 @ 0x00e232b0 (SporeApp(V2).c:1609700) [vcall_this]
undefined4 FUN_00e232b0(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xa8))((void *)(param_1));
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xef3c47cf);
        if (piVar3 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e232f5. Too many branches
                    // WARNING: Treating indirect jump as call
          uVar4 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
          return uVar4;
        }
        piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x103c1908);
        if (piVar3 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), 0);
          return uVar4;
        }
        iVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x53eb526);
        if (iVar1 != 0) {
          uVar4 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x10))((void *)(iVar1 + 0xc), 0);
          return uVar4;
        }
      }
    }
  }
  return 0;
}

// FUN_00e31bb0 @ 0x00e31bb0 (SporeApp(V2).c:1620041)
void FUN_00e31bb0(void *this, int param_1, uint param_2, undefined4 *param_3, undefined4 *param_4)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (-1 < (int)param_2) {
    iVar3 = (param_1 + 1) * 0xa4;
    piVar1 = (int *)(iVar3 + (int)this);
    if (param_2 < (uint)((*(int *)(iVar3 + 4 + (int)this) - *(int *)(iVar3 + (int)this)) / 0x14)) {
      if (0 < (int)param_2) {
        iVar3 = *piVar1;
        *param_3 = *(undefined4 *)(iVar3 + -0x14 + param_2 * 0x14);
        *param_4 = *(undefined4 *)(iVar3 + param_2 * 0x14);
        return;
      }
      if (param_1 == 1) {
        *param_3 = *(undefined4 *)((int)this + 0x40);
        *param_4 = *(undefined4 *)(*piVar1 + param_2 * 0x14);
        return;
      }
      iVar3 = *piVar1;
      *param_3 = *(undefined4 *)((int)this + 0x3c);
      *param_4 = *(undefined4 *)(iVar3 + param_2 * 0x14);
      return;
    }
  }
  if (param_1 == 1) {
    uVar2 = *(undefined4 *)((int)this + 0x40);
    *param_4 = uVar2;
    *param_3 = uVar2;
    return;
  }
  uVar2 = *(undefined4 *)((int)this + 0x3c);
  *param_4 = uVar2;
  *param_3 = uVar2;
  return;
}

// FUN_00e32160 @ 0x00e32160 (SporeApp(V2).c:1620249) [frame]
void FUN_00e32160(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  fVar3 = param_1;
  *(undefined1 *)((int)this + 0x24) = 1;
  local_4 = this;
  FUN_007f6210((void *)((int)this + 0x48),*(int *)((int)this + 0x68),(int)param_1 + 0x567c0c2);
  FUN_007f6210((void *)((int)this + 0x48),*(int *)((int)this + 0x68),(int)fVar3 + 0x567c0de);
  if (fVar3 == 1.4013e-45) {
    fVar5 = *(float *)((int)this + 0x40) - *(float *)((int)this + 0x1dc);
  }
  else {
    fVar5 = *(float *)((int)this + (int)fVar3 * 0xa4 + 0x138) + *(float *)((int)this + 0x3c);
  }
  if (*(int *)((int)this + (int)fVar3 * 0xa4 + 0xa4) !=
      *(int *)((int)this + (int)fVar3 * 0xa4 + 0xa8)) {
    while( true ) {
      iVar2 = *(int *)((int)this + (int)fVar3 * 0xa4 + 0xa8);
      FUN_00e31bb0(this,(int)fVar3,
                   (iVar2 - *(int *)((int)this + (int)fVar3 * 0xa4 + 0xa4)) / 0x14 - 1,&param_1,
                   &local_4);
      if (fVar3 == 1.4013e-45) {
        bVar4 = fVar5 < param_1;
      }
      else {
        bVar4 = param_1 < fVar5;
      }
      if (bVar4) break;
      piVar1 = (int *)((int)this + (int)fVar3 * 0xa4 + 0xa8);
      *piVar1 = *piVar1 + -0x14;
      if (*(int *)((int)this + (int)fVar3 * 0xa4 + 0xa4) ==
          *(int *)((int)this + (int)fVar3 * 0xa4 + 0xa8)) {
        return;
      }
    }
    *(float *)(iVar2 + -0x14) = fVar5;
  }
  return;
}
#undef local_4

// FUN_00e32250 @ 0x00e32250 (SporeApp(V2).c:1620298) [code_label, frame, reloc_const_lab, vcall_this]
void FUN_00e32250(void *this, int param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0xd0);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_00e31b30();
  extern uint LAB_00e31b70();
  extern uint LAB_00e320c0();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined **, 0xc4)
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define local_bc GHIDRA_FARR(undefined4, [4], 0xbc)
#define local_ac GHIDRA_FVAR(ushort, 0xac)
#define local_aa GHIDRA_FVAR(undefined2, 0xaa)
#define local_a8 GHIDRA_FARR(undefined4, [4], 0xa8)
#define local_98 GHIDRA_FVAR(ushort, 0x98)
#define local_96 GHIDRA_FVAR(undefined2, 0x96)
#define local_94 GHIDRA_FARR(undefined4, [4], 0x94)
#define local_84 GHIDRA_FVAR(ushort, 0x84)
#define local_82 GHIDRA_FVAR(undefined2, 0x82)
#define local_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  iVar2 = *(int *)((int)this + param_1 * 0xa4 + 0xa8);
  if (*(int *)((int)this + param_1 * 0xa4 + 0xa4) != iVar2) {
    local_cc = *(float *)((int)this + param_1 * 0xa4 + 0x138);
    *(float *)((int)this + param_1 * 0xa4 + 0x134) = local_cc;
    local_d0 = *(float *)((int)this + param_1 * 0xa4 + 0x13c);
    local_c8 = *(float *)(iVar2 + -8);
    if (local_c8 < 1.5258789e-05) {
      local_c8 = ((1.0 / *(float *)(iVar2 + -4)) /
                 (*(float *)((int)this + 0x40) - *(float *)((int)this + 0x3c))) *
                 ABS(local_d0 - local_cc);
    }
    iVar2 = 0x567c0de;
    if (param_2 == '\0') {
      iVar2 = 0x567c0c2;
    }
    if (param_3 == '\0') {
      local_98 = 0;
      local_96 = 0;
      FUN_00428060(local_a8,&local_cc);
      local_ac = 0;
      local_aa = 0;
      FUN_00428060(local_bc,&local_d0);
      local_84 = 0;
      local_82 = 0;
      FUN_0093dd80(local_94,0x10,0x20,(void *)((int)this + param_1 * 0xa4 + 0xa4),0xa4,0);
      puVar5 = &LAB_00e31b70;
      puVar4 = local_a8;
      puVar3 = local_94;
      puVar1 = BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&local_c4,(int)local_c8,0x3f000000,0x3f000000,0,0);
      SPUICreateObjectAnimation(local_80,*(int **)((int)this + 0x68),local_bc,((int)LAB_00e320c0),((int)LAB_00e31b30),(int)puVar1,
                   puVar3,puVar4,(int)puVar5);
      local_c4 = &PTR_FUN_013f63fc;
      if (local_c0 != (int *)0x0) {
        (**(code **)(*local_c0 + 4))((void *)(local_c0));
      }
      if ((local_84 & 4) != 0) {
        FUN_0093db80(local_94,'\0');
      }
      if ((local_ac & 4) != 0) {
        FUN_0093db80(local_bc,'\0');
      }
      if ((local_98 & 4) != 0) {
        FUN_0093db80(local_a8,'\0');
      }
      FUN_007f8d10((void *)((int)this + 0x48),(int)local_80,*(int **)((int)this + 0x68),
                   iVar2 + param_1);
      local_80[0] = &PTR_FUN_013f6400;
      ppuStack_78 = &PTR_FUN_013f63fc;
      if (piStack_74 != (int *)0x0) {
        (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
        return;
      }
    }
    else {
      *(undefined1 *)((int)this + param_1 * 0xa4 + 0x141) = 1;
    }
  }
  return;
}
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_ac
#undef local_aa
#undef local_a8
#undef local_98
#undef local_96
#undef local_94
#undef local_84
#undef local_82
#undef local_80
#undef ppuStack_78
#undef piStack_74

// FUN_00e32460 @ 0x00e32460 (SporeApp(V2).c:1620386)
void FUN_00e32460(void *this, double param_1_, double param_2_, undefined4 param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined1 *)((int)this + 0x24) = 1;
  FUN_00e32160(this,param_1);
  iVar2 = ((int)param_1 + 1) * 0xa4;
  iVar1 = *(int *)(iVar2 + 4 + (int)this);
  piVar3 = (int *)(iVar2 + (int)this);
  if (*piVar3 != iVar1) {
    if (param_2 <= 0.01) {
      param_2 = 0.01;
    }
    *(float *)(iVar1 + -4) = param_2;
    *(undefined4 *)(iVar1 + -8) = param_3;
    piVar3[0x26] = 0;
    FUN_00e32250(this,(int)param_1,'\0','\0');
  }
  return;
}

// FUN_00e324f0 @ 0x00e324f0 (SporeApp(V2).c:1620412) [code_label, vcall_this]
void FUN_00e324f0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00e32553();
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)param_1 + 1;
  *(undefined1 *)((int)this + 0x24) = 1;
  *(undefined4 *)((int)this + iVar3 * 0xa4 + 0x98) =
       *(undefined4 *)((int)this + iVar3 * 0xa4 + 0x94);
  FUN_00e32160(this,param_1);
  if (*(float *)((int)this + iVar3 * 0xa4 + 0x98) != 0.0) {
    return;
  }
  piVar2 = (int *)0x0;
  if (param_1 == 1.4013e-45) {
    iVar3 = 0x562c170;
  }
  else {
    if (param_1 != 0.0) goto LAB_00e32553;
    iVar3 = 0x562c1b8;
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),iVar3,'\x01');
LAB_00e32553: ;
  uVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
  if ((uVar1 & 1) != 0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  }
  return;
}

// FUN_00e32580 @ 0x00e32580 (SporeApp(V2).c:1620446) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e32580_ghidra(int *param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x40);
  char param_3 = (char)param_3_;
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa0;
  undefined4 stack0xffffffb8;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float unaff_EBP;
  float unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  float fVar14;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar5 = param_1 + 3;
  if (param_3 == '\0') {
    piVar5 = cSPUILayout_FindWindowByID(piVar5,0x562bd40,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x108))((void *)(piVar5));
    }
  }
  else {
    param_1[0x1a] = (int)param_1;
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x562bd40,'\x01');
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1));
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x563bb08,'\x01');
    piVar2 = (int *)FUN_00e232b0(piVar1);
    piVar1 = (int *)param_1[0x1b];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[0x1b] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x563bb10,'\x01');
    piVar2 = (int *)FUN_00e232b0(piVar1);
    piVar1 = (int *)param_1[0x1c];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[0x1c] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(piVar5,0x563bb18,'\x01');
    piVar3 = (int *)FUN_00e232b0(piVar2);
    piVar1 = (int *)param_1[0x1d];
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      param_1[0x1d] = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    fVar14 = 0.0;
    piVar3 = (int *)&DAT_00000001;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x563bb38,'\x01');
    piVar2 = (int *)FUN_00e232b0(piVar1);
    piVar1 = (int *)param_1[0x1e];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[0x1e] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x564eeb8,'\x01');
    piVar2 = (int *)FUN_00e232b0(piVar1);
    piVar1 = (int *)param_1[0x1f];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[0x1f] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x564ee80,'\x01');
    piVar2 = (int *)FUN_00e232b0(piVar1);
    piVar1 = (int *)param_1[0x20];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[0x20] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(piVar5,0x563bb50,'\x01');
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fStack_18 = (float)puVar4[1];
    uStack_1c = *puVar4;
    uStack_14 = puVar4[2];
    uStack_10 = puVar4[3];
    piVar1 = param_1;
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2));
    piVar5 = cSPUILayout_FindWindowByID(piVar5,0x562c1a0,'\x01');
    iVar6 = *piVar5;
    (**(code **)(iVar6 + 0x38))();
    (**(code **)(iVar6 + 0x70))();
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    uStack_38 = *puVar4;
    fStack_30 = (float)puVar4[2];
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5));
    iVar6 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    fVar10 = (fStack_24 + fStack_2c) * 0.5;
    fVar11 = ((fStack_34 + fStack_3c) * 0.5 + fVar10) * 0.5;
    fVar9 = (float10)fpatan((float10)(-1.0 / ((fVar10 - fVar11) /
                                             ((fStack_20 + fStack_28) * 0.5 -
                                             (*(float *)(iVar6 + 0xc) + *(float *)(iVar6 + 4)) * 0.5
                                             ))),(float10)1);
    fStack_3c = 0.0;
    uStack_38 = 0;
    fStack_34 = 1.0;
    fStack_18 = (float)fVar9;
    fStack_30 = -fStack_18 - DAT_015a5794;
    FUN_00808230(piVar2,&fStack_3c);
    fStack_30 = DAT_015a5794 + fStack_18;
    fStack_3c = 0.0;
    uStack_38 = 0;
    fStack_34 = 1.0;
    FUN_00808230(piVar5,&fStack_3c);
    fStack_18 = fStack_24 - fStack_2c;
    fVar10 = 0.0;
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0xc4))((void *)(piVar3), &stack0xffffffb8,piVar1,fVar11);
    uVar13 = *puVar4;
    (**(code **)(*piVar5 + 0xc0))((void *)(piVar5), &stack0xffffff9c,0,0);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
    puVar12 = &stack0xffffffa0;
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0xc4))((void *)(piVar5), puVar12,fVar10,uVar13);
    uVar13 = *puVar4;
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2), &stack0xffffff8c,unaff_EBP,unaff_EDI - fVar14);
    piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    pfVar7 = (float *)(**(code **)(*piVar5 + 0xc4))((void *)(piVar5), &stack0xffffff88,piVar1,uVar13);
    fVar14 = ((pfVar7[1] - fVar10) * (unaff_EBP - ghidra_p2f((void *)(puVar12)))) / (*pfVar7 - ghidra_p2f((void *)(puVar12))) +
             fVar10;
    fVar10 = fVar10 - fVar14;
    param_1[0xc] = (int)unaff_EBP;
    param_1[0xd] = (int)fVar14;
    param_1[0xe] = (int)SQRT((ghidra_p2f((void *)(puVar12)) - unaff_EBP) * (ghidra_p2f((void *)(puVar12)) - unaff_EBP) +
                             fVar10 * fVar10);
    fVar9 = (float10)ghidra_CIacos();
    fVar8 = (float10)DAT_015a5794;
    *(undefined1 *)(param_1 + 9) = 1;
    param_1[0xf] = (int)(float)(fVar8 - fVar9);
    param_1[0x10] = (int)(float)(fVar8 + fVar9);
  }
  *(char *)((int)param_1 + 0x25) = param_3;
                    // WARNING: Could not recover jumptable at 0x00e32b13. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 4))((void *)(param_1));
  return;
}
#undef fStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef uStack_1c
#undef fStack_18
#undef uStack_14
#undef uStack_10

// FUN_00e32c80 @ 0x00e32c80 (SporeApp(V2).c:1620704) [ci_lift, vcall_unknown_this]
void FUN_00e32c80_ghidra(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_014819a8;
  param_1[1] = &PTR_LAB_0148198c;
  if ((int *)param_1[0x7f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7f] + 4))();
  }
  if ((int *)param_1[0x7e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7e] + 4))();
  }
  if ((int *)param_1[0x7d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7d] + 4))();
  }
  if ((int *)param_1[0x7c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7c] + 4))();
  }
  if ((int *)param_1[0x7b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7b] + 4))();
  }
  iVar2 = 1;
  piVar3 = param_1 + 0x7b;
  do {
    if ((int *)piVar3[-1] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[-1] + 4))();
    }
    iVar1 = piVar3[-0x29];
    if ((iVar1 != 0) && (iVar1 != piVar3[-0x25])) {
      FUN_00f47380(iVar1);
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar3 + -0x29;
  } while (-1 < iVar2);
  iVar2 = param_1[0x22];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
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
  FUN_007f8c20(param_1 + 0x12);
  FUN_00811fe0(param_1 + 3);
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00e32de0 @ 0x00e32de0 (SporeApp(V2).c:1620775) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_00e32de0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar2 = param_1 + 3;
  local_10[0] = -0x1ac66db2;
  local_10[1] = 0x510a95b;
  local_10[2] = 0x40464100;
  uVar3 = cSPUILayout_Init(piVar2,local_10,'\x01',0x3f608b3e);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  FUN_00810090(piVar2,FUN_00e32580,param_1);
  FUN_00e32580(param_1,piVar2,'\x01');
  piVar4 = cSPUILayout_FindWindowByID(piVar2,0x53daa60,'\x01');
  if (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    puVar5 = GetMainWindowArea(local_10 + 3);
    (**(code **)(iVar1 + 0x6c))(puVar5);
    (**(code **)(*piVar4 + 0x94))((void *)(piVar4));
  }
  piVar4 = cSPUILayout_FindWindowByID(piVar2,0x53daa70,'\x01');
  piVar6 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x105a93d);
  piVar4 = (int *)param_1[0x7e];
  if (piVar6 != piVar4) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    param_1[0x7e] = (int)piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar6 = cSPUILayout_FindWindowByID(piVar2,0x741ff10a,'\x01');
  piVar2 = (int *)param_1[0x7f];
  piVar4 = piVar6;
  if (piVar6 != piVar2) {
    if (piVar6 != (int *)0x0) {
      piVar4 = (int *)(**(code **)*piVar6)((void *)(piVar6));
    }
    param_1[0x7f] = (int)piVar6;
    if (piVar2 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),*(undefined1 *)((int)param_1 + 0x25));
}
#undef local_10

// FUN_00e32e1f @ 0x00e32e1f (SporeApp(V2).c:1620832) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00e32e1f_ghidra(void)
{
  undefined4 stack0x00000014;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_ESI;
  void *unaff_EDI;
  
  FUN_00810090(unaff_EDI,FUN_00e32580,unaff_ESI);
  FUN_00e32580(unaff_ESI,unaff_EDI,'\x01');
  piVar2 = cSPUILayout_FindWindowByID(unaff_EDI,0x53daa60,'\x01');
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    GetMainWindowArea((undefined4 *)&stack0x00000014);
    (**(code **)(iVar1 + 0x6c))();
    (**(code **)(*piVar2 + 0x94))((void *)(piVar2));
  }
  piVar2 = cSPUILayout_FindWindowByID(unaff_EDI,0x53daa70,'\x01');
  piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  piVar2 = (int *)unaff_ESI[0x7e];
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    unaff_ESI[0x7e] = (int)piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(unaff_EDI,0x741ff10a,'\x01');
  piVar2 = (int *)unaff_ESI[0x7f];
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    unaff_ESI[0x7f] = (int)piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return *(undefined1 *)((int)unaff_ESI + 0x25);
}

// FUN_00e32f00 @ 0x00e32f00 (SporeApp(V2).c:1620878) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00e32f00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if (*(char *)((int)param_1 + 0x26) == '\0') {
    *(undefined1 *)((int)param_1 + 0x24) = 1;
    *(undefined4 *)((int)param_1 + 0x1e0) = *(undefined4 *)((int)param_1 + 0x1dc);
    FUN_00e32160(param_1,1.4013e-45);
    if (*(float *)((int)param_1 + 0x1e0) == 0.0) {
      piVar1 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0xc),0x562c170,'\x01');
      uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      if ((uVar2 & 1) != 0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
    }
    *(undefined1 *)((int)param_1 + 0x24) = 1;
    *(undefined4 *)((int)param_1 + 0x13c) = *(undefined4 *)((int)param_1 + 0x138);
    FUN_00e32160(param_1,0.0);
    if (*(float *)((int)param_1 + 0x13c) == 0.0) {
      piVar1 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0xc),0x562c1b8,'\x01');
      uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      if ((uVar2 & 1) != 0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
    }
    iVar4 = -1;
    this = (void *)((int)param_1 + 0xc);
    piVar1 = cSPUILayout_FindWindowByID(this,0x562c170,'\x01');
    FUN_007f6210((void *)((int)param_1 + 0x48),(int)piVar1,iVar4);
    apiStack_8[0] = cSPUILayout_FindWindowByID(this,0x562c1b8,'\x01');
    apiStack_8[1] = cSPUILayout_FindWindowByID(this,0x562c170,'\x01');
    uStack_c = 0;
    do {
      piVar1 = apiStack_8[uStack_c];
      if (piVar1 != (int *)0x0) {
        FUN_007f6210((void *)((int)param_1 + 0x48),(int)piVar1,-1);
        iVar4 = *piVar1;
        uVar2 = (**(code **)(iVar4 + 0x30))();
        (**(code **)(iVar4 + 0x5c))((uVar2 & 0xffffff) - 0x1000000);
      }
      uStack_c = uStack_c + 1;
    } while (uStack_c < 2);
    apiStack_8[0] = cSPUILayout_FindWindowByID(this,0x562c178,'\x01');
    apiStack_8[1] = cSPUILayout_FindWindowByID(this,0x564f020,'\x01');
    uVar2 = 0;
    do {
      piVar1 = apiStack_8[uVar2];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
        iVar4 = *piVar1;
        uVar3 = (**(code **)(iVar4 + 0x30))();
        (**(code **)(iVar4 + 0x5c))((uVar3 & 0xffffff) - 0x1000000);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 2);
    *(undefined1 *)((int)param_1 + 0x24) = 1;
    *(undefined1 *)((int)param_1 + 0x26) = 1;
  }
  return;
}
#undef uStack_c
#undef apiStack_8

// FUN_00e330c0 @ 0x00e330c0 (SporeApp(V2).c:1620948) [vcall_this]
undefined4 * FUN_00e330c0(undefined4 *param_1)
{
  undefined4 *puVar1;
  float fVar2;
  
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014819a8;
  param_1[1] = &PTR_LAB_0148198c;
  cSPUILayout_cSPUILayout(param_1 + 3);
  fVar2 = DAT_015a5794;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0x43c80000;
  param_1[0xb] = 0x43960000;
  param_1[0xc] = param_1[10];
  param_1[0xd] = (float)param_1[0xe] + 300.0;
  param_1[0xe] = 0x42c80000;
  fVar2 = fVar2 + DAT_015a5790;
  param_1[0xf] = DAT_015a5790;
  param_1[0x10] = fVar2;
  param_1[0x11] = 0;
  FUN_007f83e0(param_1 + 0x12);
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
  param_1[0x28] = 0;
  puVar1 = param_1 + 0x2f;
  param_1[0x2d] = puVar1;
  param_1[0x2a] = puVar1;
  param_1[0x29] = puVar1;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)((int)param_1 + 0x141) = 0;
  param_1[0x2b] = param_1 + 0x4d;
  param_1[0x51] = 0;
  puVar1 = param_1 + 0x58;
  param_1[0x56] = puVar1;
  param_1[0x53] = puVar1;
  param_1[0x52] = puVar1;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x1e5) = 0;
  param_1[0x54] = param_1 + 0x76;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  (**(code **)(param_1[3] + 4))((void *)(param_1 + 3));
  return param_1;
}

// FUN_00e33270 @ 0x00e33270 (SporeApp(V2).c:1621029) [ci_lift, frame, regvars, vcall_this]
uint FUN_00e33270_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  void *this_00;
  bool bVar2;
  float fVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  int unaff_EBP;
  float fVar10;
  undefined4 *puVar11;
  float fVar12;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_2[2] == 0xc) {
    FUN_007f63b0((int)this + 0x48);
    if (((*(float *)((int)this + 0x1dc) + *(float *)((int)this + 0x138) <
          *(float *)((int)this + 0x40) - *(float *)((int)this + 0x3c)) ||
        (*(int *)((int)this + 0x148) == *(int *)((int)this + 0x14c))) ||
       (*(int *)((int)this + 0xa4) == *(int *)((int)this + 0xa8))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (*(char *)((int)this + 0x26) == '\0') {
      if (bVar2) {
        FUN_00e32f00(this);
      }
      if (*(char *)((int)this + 0x26) == '\0') {
        fVar10 = 0.0;
        pcVar9 = (char *)((int)this + 0x140);
        do {
          if (*pcVar9 != '\0') {
            *pcVar9 = '\0';
            FUN_00e324f0(this,fVar10);
          }
          fVar10 = (float)((int)fVar10 + 1);
          pcVar9 = pcVar9 + 0xa4;
        } while ((int)fVar10 < 2);
      }
    }
    if ((*(char *)((int)this + 0x141) != '\0') &&
       (*(float *)((int)this + 0x138) == *(float *)((int)this + 0x13c))) {
      *(undefined1 *)((int)this + 0x141) = 0;
    }
    if ((*(char *)((int)this + 0x1e5) != '\0') &&
       (*(float *)((int)this + 0x1dc) == *(float *)((int)this + 0x1e0))) {
      *(undefined1 *)((int)this + 0x1e5) = 0;
    }
    if (*(char *)((int)this + 0x24) != '\0') {
      piVar7 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x562bd40,'\x01');
      (**(code **)(*piVar7 + 0x90))((void *)(piVar7));
    }
  }
  else if (param_2[2] == 0xd) {
    uVar4 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    if (uVar4 != 0x562bd40) {
      return uVar4 & 0xffffff00;
    }
    this_00 = (void *)param_2[6];
    piVar7 = (int *)((int)this + 0x1ec);
    if (*(int *)((int)this + 0x1ec) == 0) {
      piVar5 = (int *)*piVar7;
      if (piVar5 != (int *)0x0) {
        *piVar7 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      piVar5 = (int *)FUN_00828e30(this_00,param_1,piVar7);
      FUN_00e31d60(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                   *(float *)((int)this + 0x38),0xffffffff,-ghidra_nanf,*(float *)((int)this + 0x3c),
                   *(float *)((int)this + 0x40),*(int *)((int)this + 0x7c),0.1);
      FUN_00828ef0((int)this_00,*piVar7);
    }
    FUN_0095bbc0(this_00,(undefined4 *)*piVar7);
    if (*(char *)((int)this + 0x26) == '\0') {
      fStack_1c = *(float *)((int)this + 0x40);
      uStack_14 = *(undefined4 *)((int)this + 0x70);
      uStack_4 = *(undefined4 *)((int)this + 0x6c);
      fStack_18 = fStack_1c - *(float *)((int)this + 0x1dc);
      fStack_c = *(float *)((int)this + 0x3c);
      piStack_28 = &iStack_20;
      fStack_8 = *(float *)((int)this + 0x138) + fStack_c;
      iStack_20 = 1;
      uStack_10 = 0;
      iStack_24 = 2;
      do {
        iVar8 = *piStack_28 * 0xa4;
        bVar2 = *(float *)(iVar8 + 0x138 + (int)this) != *(float *)(iVar8 + 0x13c + (int)this);
        if (*(int *)((int)this + iVar8 + 0xa4) != *(int *)((int)this + iVar8 + 0xa8)) {
          if ((bVar2) || (*(int *)((int)this + iVar8 + 0x144) == 0)) {
            piVar7 = (int *)((int)this + iVar8 + 0x144);
            piVar5 = (int *)*piVar7;
            if (piVar5 != (int *)0x0) {
              *piVar7 = 0;
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
            if (bVar2) {
              piVar5 = (int *)FUN_0095bc10(this_00,0);
            }
            else {
              piVar5 = (int *)*piVar7;
              if (piVar5 != (int *)0x0) {
                *piVar7 = 0;
                (**(code **)(*piVar5 + 4))((void *)(piVar5));
              }
              piVar5 = (int *)FUN_00828e30(this_00,param_1,piVar7);
            }
            fVar10 = *(float *)(unaff_EBP + 8);
            FUN_00e31d60(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                         *(float *)((int)this + 0x38),0xffffffff,-ghidra_nanf,*(float *)(unaff_EBP + 4),
                         fVar10,*(int *)((int)this + 0x78),0.1);
            FUN_00e32b20(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                         *(float *)((int)this + 0x38),0xffffffff,0xffffffff,fVar10,
                         *(int *)(unaff_EBP + 0xc));
            FUN_00828ef0((int)this_00,*piVar7);
          }
          puVar11 = *(undefined4 **)((int)this + iVar8 + 0x144);
          if (puVar11 != (undefined4 *)0x0) {
            FUN_0095bbc0(this_00,puVar11);
          }
        }
        piStack_28 = piStack_28 + 4;
        iStack_24 = iStack_24 + -1;
      } while (iStack_24 != 0);
      if (*(int *)((int)this + 0x44) != 0) {
        piVar5 = *(int **)((int)this + 500);
        piVar7 = (int *)((int)this + 500);
        if (piVar5 != (int *)0x0) {
          *piVar7 = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        piVar5 = (int *)FUN_00828e30(this_00,param_1,piVar7);
        fVar10 = *(float *)((int)this + 0x3c);
        fVar1 = *(float *)((int)this + 0x40);
        iVar8 = *(int *)((int)this + 0x44) * 2;
        fVar12 = fVar10;
        if (fVar1 < fVar10) {
          fVar12 = fVar1;
        }
        fVar3 = (float)iVar8;
        if (iVar8 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        puVar11 = (undefined4 *)0x0;
        param_2 = (undefined4 *)0x0;
        fVar10 = (fVar1 - fVar10) / fVar3;
        if (0.0 < fVar3) {
          do {
            FUN_00e32b20(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                         *(float *)((int)this + 0x38),0x8f000000,0x8f000000,
                         ghidra_p2f((void *)(param_2)) * fVar10 + fVar12,*(int *)((int)this + 0x74));
            puVar11 = (undefined4 *)ghidra_f2p((ghidra_p2f((void *)(param_2)) + 1.0));
            param_2 = puVar11;
          } while (ghidra_p2f((void *)(puVar11)) < fVar3);
        }
        FUN_00e32b20(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                     *(float *)((int)this + 0x38),0x8f000000,0x8f000000,
                     (ghidra_p2f((void *)(puVar11)) * fVar10 + fVar12) - 0.01,*(int *)((int)this + 0x74));
        FUN_00828ef0((int)this_00,*piVar7);
      }
      uVar6 = FUN_0095bbc0(this_00,*(undefined4 **)((int)this + 500));
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    piVar7 = (int *)((int)this + 0x1f0);
    if (*(int *)((int)this + 0x1f0) == 0) {
      piVar5 = FUN_00a16f40(piVar7);
      piVar5 = (int *)FUN_00828e30(this_00,param_1,piVar5);
      FUN_00e31d60(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                   *(float *)((int)this + 0x38),0xffffffff,-ghidra_nanf,*(float *)((int)this + 0x3c),
                   *(float *)((int)this + 0x40),*(int *)((int)this + 0x80),0.1);
      FUN_00e31d60(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                   *(float *)((int)this + 0x38),0xffffffff,-ghidra_nanf,*(float *)((int)this + 0x3c),
                   *(float *)((int)this + 0x40),*(int *)((int)this + 0x78),0.1);
      FUN_00828ef0((int)this_00,*piVar7);
    }
    uVar6 = FUN_0095bbc0(this_00,(undefined4 *)*piVar7);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  uVar6 = FUN_00950ef0(this,param_1,param_2);
  return uVar6;
}
#undef piStack_28
#undef iStack_24
#undef iStack_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef uStack_10
#undef fStack_c
#undef fStack_8
#undef uStack_4

// FUN_00e33a00 @ 0x00e33a00 (SporeApp(V2).c:1621322) [vcall_this]
undefined4 FUN_00e33a00(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x84);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x84) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1f0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1f0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1ec);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e33990((undefined4 *)(param_1 + 0x148));
  FUN_00e33990((undefined4 *)(param_1 + 0xa4));
  piVar1 = *(int **)(param_1 + 0x1f8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1f8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1fc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1fc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00810090((void *)(param_1 + 0xc),0,0);
  uVar2 = FUN_00811ad0((void *)(param_1 + 0xc),'\x01');
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
