/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00aa85c0 @ 0x00aa85c0 (SporeApp(V2).c:1068434) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00aa85c0_ghidra(int *param_1)
{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
  }
  if (-1 < param_1[0x8a]) {
    piVar1 = (int *)(**(code **)(*(int *)param_1[9] + 0x20))();
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_1[0x8a]);
  }
  if (-1 < param_1[0x8b]) {
    piVar1 = (int *)(**(code **)(*(int *)param_1[9] + 0x20))();
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), param_1[0x8b]);
  }
  if ((int *)param_1[0x6a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6a] + 0xc))();
    piVar1 = (int *)param_1[0x6a];
    if (piVar1 != (int *)0x0) {
      param_1[0x6a] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x6b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6b] + 0xc))();
    piVar1 = (int *)param_1[0x6b];
    if (piVar1 != (int *)0x0) {
      param_1[0x6b] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 0xc))();
    piVar1 = (int *)param_1[0x6c];
    if (piVar1 != (int *)0x0) {
      param_1[0x6c] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  param_1[7] = 0;
  param_1[9] = 0;
  return;
}

// FUN_00aa86a0 @ 0x00aa86a0 (SporeApp(V2).c:1068481) [frame, vcall_this]
void FUN_00aa86a0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((((param_1 == 0) || (*(short *)(*(int *)((int)this + 0x1c) + 0x80) == 0)) ||
      (uVar1 = *(uint *)(*(int *)((int)this + 0x1c) + 8), (uVar1 >> 2 & 1) != 0)) ||
     ((uVar1 >> 0x1c & 1) != 0)) {
    if ((*(char *)((int)this + 0xc) == '\0') || (*(char *)((int)this + 0xd) != '\0')) {
      *(undefined1 *)((int)this + 0xd) = 0;
      *(undefined1 *)((int)this + 0xc) = 1;
    }
    *(undefined8 *)((int)this + 0x40) = 0;
    *(undefined8 *)((int)this + 0x30) = 0;
    *(undefined4 *)((int)this + 0x130) = *(undefined4 *)((int)this + 0xc4);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 200);
    iVar2 = *(int *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0xcc);
    *(undefined4 *)((int)this + 0x48) = 0;
    *(undefined4 *)((int)this + 0x58) = 0;
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(iVar2 + 0x13c);
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(iVar2 + 0x140);
    *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar2 + 0x144);
    if ((*(uint *)(iVar2 + 8) >> 0x13 & 1) != 0) {
      uVar1 = *(uint *)(iVar2 + 8);
      cConfigManagerUnnamedBE0(local_c,(float *)(iVar2 + 0x2c));
      FUN_00a79430((void *)((int)this + 0x68),(float *)(*(int *)((int)this + 0x1c) + 0x200),local_c,
                   (byte)(uVar1 >> 0x14) & 1);
    }
    iVar2 = *(int *)((int)this + 0x1c);
    if (*(float *)(iVar2 + 0x1c) < 0.0) {
      if (*(float *)(iVar2 + 0x24) < 0.0) {
        *(undefined4 *)((int)this + 0x94) = 0;
      }
      else {
        fVar4 = (float10)FUN_007cdb90((float *)(iVar2 + 0x24));
        *(float *)((int)this + 0x94) = (float)fVar4;
      }
    }
    else {
      fVar4 = (float10)FUN_007cdb90((float *)(iVar2 + 0x1c));
      *(float *)((int)this + 0x94) = (float)fVar4;
    }
    *(bool *)((int)this + 0x38) = param_1 != 0;
    if (-1 < *(int *)((int)this + 0x22c)) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x20))((void *)(*(int *)((int)this + 0x24)));
      (**(code **)(*piVar3 + 0x24))
                ((void *)(piVar3), *(undefined4 *)((int)this + 0x22c),*(undefined1 *)((int)this + 0xe));
      return;
    }
    if (-1 < *(int *)((int)this + 0x228)) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x20))((void *)(*(int *)((int)this + 0x24)));
      (**(code **)(*piVar3 + 0x38))
                ((void *)(piVar3), *(undefined4 *)((int)this + 0x228),*(undefined1 *)((int)this + 0xe));
    }
  }
  return;
}
#undef local_c

// FUN_00aa88c0 @ 0x00aa88c0 (SporeApp(V2).c:1068546) [ci_lift, unknown_ret]
undefined4 FUN_00aa88c0_ghidra(void *this, int param_1, int *param_2)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *(int *)((int)this + 0x24);
  pfVar2 = *(float **)(iVar1 + 0x88);
  fVar6 = *(float *)((int)this + 0x198) * *(float *)(param_1 + 0x28);
  if (pfVar2 != *(float **)(iVar1 + 0x8c)) {
    iVar3 = (*(int *)(iVar1 + 0x8c) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar4 = *pfVar2;
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * (*(float *)(param_1 + 8) / *(float *)(param_1 + 0xc));
      iVar3 = (int)fVar5;
      iVar1 = *(int *)(iVar1 + 0x88);
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        fVar4 = *(float *)(iVar1 + iVar3 * 4);
      }
      else {
        fVar4 = *(float *)(iVar1 + iVar3 * 4);
        fVar4 = (*(float *)(iVar1 + 4 + iVar3 * 4) - fVar4) * fVar5 + fVar4;
      }
    }
    fVar6 = fVar4 * fVar6;
  }
  FUN_00a7f5a0(*(int *)((int)this + 0x28),*(void **)((int)this + 0x2c),(int *)((int)this + 0x1e4),
               *(int *)((int)this + 0x1fc),*(float *)((int)this + 0x110) * fVar6,param_2,
               (int *)(param_1 + 0x10),(float *)(param_1 + 0x1c),
               (uint)(*(char *)((int)this + 0x16) == '\0'));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aa89d0 @ 0x00aa89d0 (SporeApp(V2).c:1068592) [frame]
void FUN_00aa89d0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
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
  
  fVar7 = *param_1 - *(float *)((int)this + 0x104);
  fVar6 = param_1[1] - *(float *)((int)this + 0x108);
  local_34 = param_1[2] - *(float *)((int)this + 0x10c);
  if (*(float *)((int)this + 0x110) != 1.0) {
    fVar4 = 1.0 / *(float *)((int)this + 0x110);
    fVar7 = fVar4 * fVar7;
    fVar6 = fVar6 * fVar4;
    local_34 = local_34 * fVar4;
  }
  fVar4 = fVar6;
  fVar5 = fVar7;
  if ((*(byte *)((int)this + 0x100) & 2) != 0) {
    fVar5 = *(float *)((int)this + 0x11c) * local_34 + *(float *)((int)this + 0x118) * fVar6 +
            *(float *)((int)this + 0x114) * fVar7;
    fVar4 = *(float *)((int)this + 0x128) * local_34 + *(float *)((int)this + 0x124) * fVar6 +
            *(float *)((int)this + 0x120) * fVar7;
    local_34 = *(float *)((int)this + 0x134) * local_34 + *(float *)((int)this + 0x130) * fVar6 +
               *(float *)((int)this + 300) * fVar7;
    local_30 = fVar5;
    local_2c = fVar4;
    local_28 = local_34;
  }
  fVar5 = fVar5 - *(float *)((int)this + 0xcc);
  fVar4 = fVar4 - *(float *)((int)this + 0xd0);
  local_34 = local_34 - *(float *)((int)this + 0xd4);
  if (*(float *)((int)this + 0xd8) != 1.0) {
    fVar6 = 1.0 / *(float *)((int)this + 0xd8);
    fVar5 = fVar6 * fVar5;
    fVar4 = fVar4 * fVar6;
    local_34 = local_34 * fVar6;
  }
  local_38 = fVar4;
  local_3c = fVar5;
  if ((*(byte *)((int)this + 200) & 2) != 0) {
    local_3c = *(float *)((int)this + 0xe4) * local_34 + *(float *)((int)this + 0xe0) * fVar4 +
               *(float *)((int)this + 0xdc) * fVar5;
    local_38 = *(float *)((int)this + 0xf0) * local_34 + *(float *)((int)this + 0xec) * fVar4 +
               fVar5 * *(float *)((int)this + 0xe8);
    local_34 = *(float *)((int)this + 0xfc) * local_34 + *(float *)((int)this + 0xf8) * fVar4 +
               *(float *)((int)this + 0xf4) * fVar5;
    local_30 = local_3c;
    local_2c = local_38;
    local_28 = local_34;
  }
  fVar7 = (*(float *)(*(int *)((int)this + 0x24) + 0x14) +
          *(float *)(*(int *)((int)this + 0x24) + 0x10)) * 0.5;
  fVar6 = fVar7 * fVar7 * 0.5;
  local_34 = local_34 - *(float *)((int)this + 0x6c) * fVar6;
  local_38 = local_38 - *(float *)((int)this + 0x68) * fVar6;
  local_3c = local_3c - *(float *)((int)this + 100) * fVar6;
  fVar6 = SQRT(local_3c * local_3c + local_38 * local_38 + local_34 * local_34);
  if (0.0 < fVar6) {
    fVar4 = 1.0 / fVar6;
    local_3c = local_3c * fVar4;
    local_38 = local_38 * fVar4;
    local_34 = local_34 * fVar4;
  }
  FUN_00a81a20(&local_3c,local_24);
  *(ushort *)((int)this + 200) = *(ushort *)((int)this + 200) | 2;
  *(short *)((int)this + 0xca) = *(short *)((int)this + 0xca) + 1;
  pfVar2 = local_24;
  pfVar3 = (float *)((int)this + 0xdc);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  *(float *)((int)this + 0x160) =
       ((1.0 / fVar7) /
       ((*(float *)(*(int *)((int)this + 0x24) + 0x48) +
        *(float *)(*(int *)((int)this + 0x24) + 0x44)) * 0.5)) * fVar6;
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// EA_Swarm_cParticlesEffect_SetTransforms @ 0x00aa8ea0 (SporeApp(V2).c:1068686) [ci_lift, unknown_ret]
undefined4 FUN_00aa8ea0_ghidra(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_2[1];
  iVar2 = *param_2;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_2 = 0;
  param_2[1] = 0;
  *param_1 = iVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aa9050 @ 0x00aa9050 (SporeApp(V2).c:1068704) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var]
byte FUN_00aa9050_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd8;
  float *pfVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  float unaff_EBX;
  float unaff_ESI;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_24 = *(float *)(param_1 + 0x10);
  local_20 = *(float *)(param_1 + 0x14);
  local_1c = *(float *)(param_1 + 0x18);
  pfVar1 = (float *)(param_1 + 0x10);
  if (*(char *)((int)this + 0x1bc) != '\0') {
    fVar8 = local_24;
    fVar9 = local_20;
    if ((*(byte *)((int)this + 0x100) & 2) != 0) {
      fVar8 = *(float *)((int)this + 300) * local_1c + *(float *)((int)this + 0x120) * local_20 +
              *(float *)((int)this + 0x114) * local_24;
      fVar9 = *(float *)((int)this + 0x130) * local_1c + *(float *)((int)this + 0x124) * local_20 +
              *(float *)((int)this + 0x118) * local_24;
      local_1c = *(float *)((int)this + 0x134) * local_1c + *(float *)((int)this + 0x128) * local_20
                 + *(float *)((int)this + 0x11c) * local_24;
      local_18 = fVar8;
      local_14 = fVar9;
      local_10 = local_1c;
    }
    fVar10 = *(float *)((int)this + 0x110);
    local_24 = *(float *)((int)this + 0x104) + fVar10 * fVar8;
    local_20 = *(float *)((int)this + 0x108) + fVar10 * fVar9;
    local_1c = *(float *)((int)this + 0x10c) + fVar10 * local_1c;
  }
  cVar5 = (**(code **)(**(int **)((int)this + 0x1b0) + 0x18))((void *)(*(int *)((int)this + 0x1b0)), &local_24);
  if (cVar5 == '\0') {
    return ~(byte)(*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x11) & 1;
  }
  iVar2 = *(int *)((int)this + 0x24);
  uVar3 = *(uint *)(iVar2 + 8);
  if ((uVar3 >> 0xf & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x1b0) + 0x28))((void *)(*(int *)((int)this + 0x1b0)), &local_1c,&stack0xffffffd8);
    if (*(char *)((int)this + 0x1bc) != '\0') {
      FUN_00a78e90((void *)((int)this + 0x100),&local_24);
    }
    fVar8 = *(float *)(*(int *)((int)this + 0x24) + 0x1c8);
    fVar9 = *(float *)((int)this + 0x180);
    *(float *)(param_1 + 0x1c) = local_24 * fVar8 * fVar9;
    *(float *)(param_1 + 0x20) = local_20 * fVar8 * fVar9;
    *(float *)(param_1 + 0x24) = local_1c * fVar8 * fVar9;
    return 1;
  }
  if ((uVar3 >> 0x10 & 1) == 0) {
    if ((uVar3 >> 0xe & 1) == 0) {
      pcVar4 = *(code **)(**(int **)((int)this + 0x1b0) + 0x20);
      if (*(float *)(iVar2 + 0x1c0) == 0.0) {
        fVar6 = (float10)(*pcVar4)((void *)(*(int *)((int)this + 0x1b0)), &stack0xffffffd8);
        if (((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x12 & 1) != 0) ||
           (local_24 < (float)fVar6)) {
          *pfVar1 = unaff_ESI;
          *(float *)(param_1 + 0x14) = unaff_EBX;
          *(float *)(param_1 + 0x18) = (float)fVar6;
          (**(code **)(**(int **)((int)this + 0x1b0) + 0x24))((void *)(*(int *)((int)this + 0x1b0)), &local_14,&stack0xffffffd4);
          if (*(char *)((int)this + 0x1bc) != '\0') {
            FUN_007cda70((void *)((int)this + 0x100),pfVar1);
            FUN_00a7ca50((void *)((int)this + 0x100),&local_1c);
          }
          fVar8 = -(*(float *)(param_1 + 0x1c) * local_1c + *(float *)(param_1 + 0x24) * local_14 +
                   *(float *)(param_1 + 0x20) * local_18);
          if (0.0 < fVar8) {
            *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + local_1c * fVar8;
            *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + local_18 * fVar8;
            *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + local_14 * fVar8;
            return 1;
          }
        }
      }
      else {
        fVar6 = (float10)(*pcVar4)((void *)(*(int *)((int)this + 0x1b0)), &stack0xffffffd8);
        if ((float10)local_24 < fVar6) {
          fVar8 = *(float *)(*(int *)((int)this + 0x24) + 0x1d8);
          if (fVar8 != 0.0) {
            if (fVar8 == 1.0) {
              return 0;
            }
            fVar7 = FUN_009360d0(&DAT_016778dc);
            if (fVar7 <= (float10)*(float *)(*(int *)((int)this + 0x24) + 0x1d8)) {
              return 0;
            }
          }
          *pfVar1 = unaff_ESI;
          *(float *)(param_1 + 0x14) = unaff_EBX;
          *(float *)(param_1 + 0x18) = (float)fVar6;
          (**(code **)(**(int **)((int)this + 0x1b0) + 0x24))((void *)(*(int *)((int)this + 0x1b0)), &local_14,&stack0xffffffd4);
          if (*(char *)((int)this + 0x1bc) != '\0') {
            FUN_007cda70((void *)((int)this + 0x100),pfVar1);
            FUN_00a7ca50((void *)((int)this + 0x100),&local_1c);
          }
          fVar8 = (*(float *)(param_1 + 0x1c) * local_1c + *(float *)(param_1 + 0x24) * local_14 +
                  *(float *)(param_1 + 0x20) * local_18) *
                  (*(float *)(*(int *)((int)this + 0x24) + 0x1c0) + 1.0);
          *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) - local_1c * fVar8;
          *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - local_18 * fVar8;
          *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - local_14 * fVar8;
        }
      }
    }
    else {
      local_1c = *(float *)(iVar2 + 0x1cc);
      fVar9 = *(float *)(param_1 + 0x20) * local_1c;
      fVar10 = *(float *)(param_1 + 0x24) * local_1c;
      local_1c = *(float *)(param_1 + 0x1c) * local_1c;
      fVar8 = SQRT(*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
                   *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
                   *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24));
      if (fVar8 <= 10.0) {
        local_1c = local_1c * 0.1;
        local_18 = fVar9 * 0.1;
        local_14 = fVar10 * 0.1;
      }
      else {
        fVar8 = 1.0 / fVar8;
        local_1c = fVar8 * local_1c;
        local_18 = fVar8 * fVar9;
        local_14 = fVar8 * fVar10;
      }
      if (*(char *)((int)this + 0x1bc) != '\0') {
        FUN_007cdee0((void *)((int)this + 0x100),&local_1c);
      }
      local_1c = local_1c + unaff_EBX;
      local_18 = local_18 + local_24;
      local_14 = local_14 + local_20;
      cVar5 = (**(code **)(**(int **)((int)this + 0x1b0) + 0x18))((void *)(*(int *)((int)this + 0x1b0)), &local_1c);
      if (cVar5 != '\0') {
        fVar6 = (float10)(**(code **)(**(int **)((int)this + 0x1b0) + 0x20))((void *)(*(int *)((int)this + 0x1b0)), &local_20);
        fStack_8 = local_1c - (float)fVar6;
        if (fStack_8 < *(float *)(*(int *)((int)this + 0x24) + 0x1d4)) {
          return 0;
        }
        if (fStack_8 < *(float *)(*(int *)((int)this + 0x24) + 0x1c4)) {
          (**(code **)(**(int **)((int)this + 0x1b0) + 0x24))((void *)(*(int *)((int)this + 0x1b0)), &local_18,&local_24);
          if (*(char *)((int)this + 0x1bc) != '\0') {
            FUN_00a7ca50((void *)((int)this + 0x100),&local_20);
          }
          iVar2 = *(int *)((int)this + 0x24);
          local_10 = *(float *)(iVar2 + 0x1c4) - local_10;
          fVar8 = *(float *)(iVar2 + 0x1d0);
          local_10 = local_10 * local_10;
          fStack_c = *(float *)(iVar2 + 0x1c8) * *(float *)((int)this + 0x180) * fStack_c;
          *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + local_20 * local_10 * fStack_c;
          *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + local_1c * local_10 * fStack_c;
          *(float *)(param_1 + 0x24) =
               *(float *)(param_1 + 0x24) + fVar8 * local_18 * local_10 * fStack_c;
          return 1;
        }
      }
    }
    return 1;
  }
  (**(code **)(**(int **)((int)this + 0x1b0) + 0x28))((void *)(*(int *)((int)this + 0x1b0)), &local_1c,&stack0xffffffd8);
  if (*(char *)((int)this + 0x1bc) != '\0') {
    FUN_00a78e90((void *)((int)this + 0x100),&local_24);
  }
  fVar8 = *(float *)(*(int *)((int)this + 0x24) + 0x1c8);
  fVar9 = *(float *)((int)this + 0x180);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + local_20 * fVar8 * fStack_4 * fVar9;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + local_24 * fVar8 * fStack_4 * fVar9;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + local_1c * fVar8 * fStack_4 * fVar9;
  return 1;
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

// FUN_00aa97f0 @ 0x00aa97f0 (SporeApp(V2).c:1068891) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00aa97f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  float in_EAX;
  float extraout_EAX;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *(float *)(param_1 + 0x10);
  local_8 = *(float *)(param_1 + 0x14);
  local_4 = *(float *)(param_1 + 0x18);
  if (*(char *)((int)this + 0x1bd) != '\0') {
    in_EAX = (float)CONCAT31((int3)((uint)in_EAX >> 8),2);
    fVar4 = local_8;
    fVar3 = local_c;
    if ((*(byte *)((int)this + 200) & 2) != 0) {
      fVar3 = *(float *)((int)this + 0xe8) * local_8 + *(float *)((int)this + 0xf4) * local_4 +
              *(float *)((int)this + 0xdc) * local_c;
      fVar4 = *(float *)((int)this + 0xec) * local_8 + *(float *)((int)this + 0xf8) * local_4 +
              *(float *)((int)this + 0xe0) * local_c;
      local_4 = *(float *)((int)this + 0xf0) * local_8 + *(float *)((int)this + 0xfc) * local_4 +
                *(float *)((int)this + 0xe4) * local_c;
      local_14 = fVar4;
      local_10 = local_4;
    }
    fVar5 = *(float *)((int)this + 0xd8);
    fVar6 = *(float *)((int)this + 0xcc) + fVar5 * fVar3;
    fVar4 = *(float *)((int)this + 0xd0) + fVar5 * fVar4;
    fVar5 = *(float *)((int)this + 0xd4) + fVar5 * local_4;
    fVar3 = fVar6;
    if ((*(byte *)((int)this + 0x100) & 2) != 0) {
      fVar3 = *(float *)((int)this + 0x120) * fVar4 + *(float *)((int)this + 300) * fVar5 +
              *(float *)((int)this + 0x114) * fVar6;
      in_EAX = *(float *)((int)this + 0x124) * fVar4 + *(float *)((int)this + 0x130) * fVar5 +
               *(float *)((int)this + 0x118) * fVar6;
      fVar5 = *(float *)((int)this + 0x128) * fVar4 + *(float *)((int)this + 0x134) * fVar5 +
              *(float *)((int)this + 0x11c) * fVar6;
      fVar4 = in_EAX;
      local_14 = in_EAX;
      local_10 = fVar5;
    }
    fVar6 = *(float *)((int)this + 0x110);
    local_c = *(float *)((int)this + 0x104) + fVar6 * fVar3;
    local_8 = *(float *)((int)this + 0x108) + fVar6 * fVar4;
    local_4 = *(float *)((int)this + 0x10c) + fVar6 * fVar5;
  }
  if ((*(int **)((int)this + 0x1b4) != (int *)0x0) &&
     (in_EAX = (float)(**(code **)(**(int **)((int)this + 0x1b4) + 0x18))((void *)(*(int *)((int)this + 0x1b4)), &local_c),
     SUB41(in_EAX,0) != '\0')) {
    fVar1 = (float10)(**(code **)(**(int **)((int)this + 0x1b4) + 0x20))((void *)(*(int *)((int)this + 0x1b4)), &local_10);
    local_4 = (float)fVar1;
    in_EAX = *(float *)(*(int *)((int)this + 0x24) + 8);
    if (((uint)in_EAX >> 6 & 1) == 0) {
      if (((uint)in_EAX >> 7 & 1) != 0) {
        fVar2 = FUN_009360d0(&DAT_016778dc);
        fVar1 = (float10)local_4;
        in_EAX = extraout_EAX;
        if (fVar1 <= fVar2) goto LAB_00aa9b19;
      }
    }
    else if ((local_4 < *(float *)((int)this + 0x188)) ||
            (*(float *)((int)this + 0x18c) <= local_4 && local_4 != *(float *)((int)this + 0x18c)))
    goto LAB_00aa9b19;
    if ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 5 & 1) != 0) {
      local_c = (float)fVar1;
      fVar1 = (float10)FUN_007cdb90((float *)&stack0xffffffe0);
      local_c = (float)(fVar1 + (float10)local_c);
    }
    if (*(char *)((int)this + 0x1bd) != '\0') {
      FUN_007cda70((void *)((int)this + 0x100),&local_14);
      FUN_007cda70((void *)((int)this + 200),&local_14);
    }
    *(float *)(param_1 + 0x10) = local_14;
    *(float *)(param_1 + 0x14) = local_10;
    *(float *)(param_1 + 0x18) = local_c;
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
LAB_00aa9b19: ;
  return (uint)in_EAX & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00aa9b70 @ 0x00aa9b70 (SporeApp(V2).c:1068983) [frame]
void FUN_00aa9b70(int param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  switch(*(char *)(param_2 + 0x134)) {
  case '\x01': ;
  case '\x05': ;
    local_18 = (*(float *)(param_2 + 0x38) + *(float *)(param_2 + 0x2c)) * 0.5;
    local_14 = (*(float *)(param_2 + 0x3c) + *(float *)(param_2 + 0x30)) * 0.5;
    local_10 = (*(float *)(param_2 + 0x40) + *(float *)(param_2 + 0x34)) * 0.5;
    if (*(char *)(param_2 + 0x134) == '\x01') {
      FUN_00a7d6b0((void *)(param_1 + 200),&local_18);
      FUN_00a7d6b0((void *)(param_1 + 0x100),&local_18);
    }
    local_c = local_14 * DAT_0167944c - local_10 * DAT_01679448;
    local_8 = local_10 * DAT_01679444 - local_18 * DAT_0167944c;
    local_4 = local_18 * DAT_01679448 - local_14 * DAT_01679444;
    fVar6 = SQRT(local_4 * local_4 + local_8 * local_8 + local_c * local_c);
    if (fVar6 <= 0.0001) {
      *param_3 = DAT_016794a0;
      param_3[1] = DAT_016794a4;
      param_3[2] = DAT_016794a8;
      param_3[3] = DAT_016794ac;
      param_3[4] = DAT_016794b0;
      fVar6 = DAT_016794b4;
    }
    else {
      fVar6 = 1.0 / fVar6;
      local_18 = fVar6 * local_c;
      local_14 = local_8 * fVar6;
      *param_3 = local_18;
      local_10 = local_4 * fVar6;
      param_3[1] = local_14;
      param_3[2] = local_10;
      local_c = param_3[2] * DAT_01679448 - param_3[1] * DAT_0167944c;
      local_8 = *param_3 * DAT_0167944c - param_3[2] * DAT_01679444;
      local_4 = param_3[1] * DAT_01679444 - *param_3 * DAT_01679448;
      param_3[3] = local_c;
      param_3[4] = local_8;
      fVar6 = local_4;
    }
    param_3[5] = fVar6;
    if (*(char *)(param_2 + 0x134) == '\x05') {
      FUN_00a7d6b0((void *)(param_1 + 200),param_3);
      FUN_00a7d6b0((void *)(param_1 + 200),param_3 + 3);
      FUN_00a7d6b0((void *)(param_1 + 0x100),param_3);
      FUN_00a7d6b0((void *)(param_1 + 0x100),param_3 + 3);
    }
    break;
  default: ;
    iVar3 = *(int *)(param_1 + 0x30);
    *param_3 = *(float *)(iVar3 + 0x5c);
    param_3[1] = *(float *)(iVar3 + 0x60);
    param_3[2] = *(float *)(iVar3 + 100);
    iVar3 = *(int *)(param_1 + 0x30);
    param_3[3] = *(float *)(iVar3 + 0x74);
    param_3[4] = *(float *)(iVar3 + 0x78);
    param_3[5] = *(float *)(iVar3 + 0x7c);
    break;
  case '\x06': ;
    pfVar1 = param_3 + 3;
    *pfVar1 = DAT_01679444;
    param_3[4] = DAT_01679448;
    param_3[5] = DAT_0167944c;
    FUN_00a7d6b0((void *)(param_1 + 200),pfVar1);
    FUN_00a7d6b0((void *)(param_1 + 0x100),pfVar1);
    iVar3 = *(int *)(param_1 + 0x30);
    *param_3 = *(float *)(iVar3 + 0x68);
    param_3[1] = *(float *)(iVar3 + 0x6c);
    param_3[2] = *(float *)(iVar3 + 0x70);
    fVar6 = param_3[1];
    fVar2 = *param_3;
    *param_3 = param_3[5] * fVar6 - param_3[4] * param_3[2];
    param_3[1] = *pfVar1 * param_3[2] - param_3[5] * fVar2;
    param_3[2] = param_3[4] * fVar2 - *pfVar1 * fVar6;
    fVar6 = 1.0 / (SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) +
                  0.1);
    *param_3 = fVar6 * *param_3;
    param_3[1] = param_3[1] * fVar6;
    param_3[2] = fVar6 * param_3[2];
    break;
  case '\a': ;
    iVar3 = *(int *)(param_1 + 0x30);
    param_3[3] = *(float *)(iVar3 + 0xf4);
    param_3[4] = *(float *)(iVar3 + 0xf8);
    param_3[5] = *(float *)(iVar3 + 0xfc);
    iVar3 = *(int *)(param_1 + 0x30);
    *param_3 = *(float *)(iVar3 + 0x68);
    param_3[1] = *(float *)(iVar3 + 0x6c);
    param_3[2] = *(float *)(iVar3 + 0x70);
    fVar6 = param_3[1];
    fVar2 = *param_3;
    *param_3 = param_3[5] * fVar6 - param_3[4] * param_3[2];
    param_3[1] = param_3[3] * param_3[2] - param_3[5] * fVar2;
    param_3[2] = param_3[4] * fVar2 - param_3[3] * fVar6;
    fVar6 = 1.0 / (SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) +
                  0.1);
    *param_3 = fVar6 * *param_3;
    param_3[1] = param_3[1] * fVar6;
    param_3[2] = fVar6 * param_3[2];
  }
  if (*(char *)(param_2 + 0x180) != '\0' || *(char *)(param_2 + 0x182) != '\0') {
    param_3[6] = (float)*(byte *)(param_2 + 0x181) * 0.003921569;
    param_3[7] = (float)*(byte *)(param_2 + 0x180) * 0.0627451;
    param_3[8] = (float)*(byte *)(param_2 + 0x183) * 0.003921569;
    param_3[9] = (float)*(byte *)(param_2 + 0x182) * 0.0627451;
  }
  fVar6 = 0.0;
  if ((*(byte *)(param_2 + 0x132) < 2) && (*(byte *)(param_2 + 0x133) < 2)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(param_3 + 10) = uVar4;
  param_3[0xb] = 1.0 / (float)*(byte *)(param_2 + 0x132);
  param_3[0xc] = 1.0 / (float)*(byte *)(param_2 + 0x133);
  param_3[0xd] = (float)(*(byte *)(param_2 + 0x132) - 1);
  param_3[0xe] = (float)(*(byte *)(param_2 + 0x133) - 1);
  param_3[0xf] = 0.0;
  uVar5 = (uint)*(byte *)(param_2 + 0x132);
  if (1 < uVar5) {
    do {
      uVar5 = (int)uVar5 >> 1;
      fVar6 = (float)((int)fVar6 + 1);
    } while (1 < uVar5);
    param_3[0xf] = fVar6;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00aaa110 @ 0x00aaa110
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ fStack_1b8 = (float)uStack_258[2] / (float)uStack_258[3]; */
void FUN_00aaa110_ghidra(int param_1, int *param_2, byte *param_3)
{
  ghidra_unimplemented("FUN_00aaa110_ghidra");
}
#if 0
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  float fVar14;
  int unaff_ESI;
  int unaff_EDI;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_294;
  float local_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  char cStack_261;
  float fStack_260;
  undefined1 uStack_259;
  undefined4 uStack_258;
  float fStack_254;
  float fStack_250;
  float local_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  int iStack_23c;
  float fStack_238;
  float fStack_234;
  float local_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  int iStack_220;
  float fStack_21c;
  float fStack_218;
  uint local_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float local_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  int iStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float local_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float local_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float local_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined4 uStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  int iStack_f0;
  float fStack_ec;
  float fStack_e8;
  float local_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  char cStack_8c;
  float fStack_88;
  float fStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_4c;
  float fStack_3c;
  float fStack_2c;
  
  iVar1 = *(int *)(param_1 + 0x24);
  FUN_00aa9b70(param_1,iVar1,&local_a8);
  local_24c = *(float *)(param_1 + 0x18);
  local_c0 = (float)((*(int *)(iVar1 + 0xd8) - *(int *)(iVar1 + 0xd4)) / 0xc + -1);
  local_15c = (float)((*(int *)(iVar1 + 0xf8) - *(int *)(iVar1 + 0xf4) >> 2) + -1);
  local_b0 = (float)((*(int *)(iVar1 + 0x8c) - *(int *)(iVar1 + 0x88) >> 2) + -1);
  fVar14 = (float)((*(int *)(iVar1 + 0xa4) - *(int *)(iVar1 + 0xa0) >> 2) + -1);
  local_16c = (float)((*(int *)(iVar1 + 0xbc) - *(int *)(iVar1 + 0xb8) >> 2) + -1);
  local_1dc = (float)(uint)*param_3;
  local_e4 = (float)(uint)param_3[1];
  local_214 = (uint)param_3[2];
  local_230 = *(float *)(param_1 + 0x20);
  uStack_258 = (undefined4 *)CONCAT13(*(char *)(iVar1 + 0x134) == '\b',(undefined3)uStack_258);
  local_204 = fVar14;
  do {
    if ((int)local_230 < 1) {
      return;
    }
    uVar3 = (**(code **)*param_2)(local_230,&local_290,&local_294);
    iStack_23c = iStack_23c - uVar3;
    if (0 < (int)uVar3) {
      do {
        local_214 = uVar3;
        fStack_1b8 = (float)uStack_258[2] / (float)uStack_258[3];
        if (fVar14 == 0.0) {
          fVar17 = **(float **)(iVar1 + 0xa0);
        }
        else {
          local_294 = fVar14;
          fVar17 = (float)(int)fVar14;
          if ((int)fVar14 < 0) {
            fVar17 = fVar17 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar17 * fStack_1b8);
          iVar4 = *(int *)(iVar1 + 0xa0);
          fVar14 = fVar17 * fStack_1b8 - (float)iVar5;
          if (fVar14 <= 0.0) {
            fVar17 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar17 = *(float *)(iVar4 + iVar5 * 4);
            fVar17 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar17) * fVar14 + fVar17;
          }
        }
        fStack_198 = (float)uStack_258[0xb] * fVar17;
        if (fStack_bc == 0.0) {
          fStack_268 = **(float **)(iVar1 + 0x88);
        }
        else {
          local_294 = fStack_bc;
          fVar14 = (float)(int)fStack_bc;
          if ((int)fStack_bc < 0) {
            fVar14 = fVar14 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar14 * fStack_1b8);
          iVar4 = *(int *)(iVar1 + 0x88);
          fVar14 = fVar14 * fStack_1b8 - (float)iVar5;
          if (fVar14 <= 0.0) {
            fStack_268 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fStack_268 = *(float *)(iVar4 + iVar5 * 4);
            fStack_268 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fStack_268) * fVar14 + fStack_268;
          }
        }
        fStack_268 = (float)uStack_258[10] * *(float *)(param_1 + 0x198) * fStack_268;
        if (fStack_178 == 0.0) {
          fVar17 = **(float **)(iVar1 + 0xb8);
        }
        else {
          local_294 = fStack_178;
          fVar14 = (float)(int)fStack_178;
          if ((int)fStack_178 < 0) {
            fVar14 = fVar14 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar14 * fStack_1b8);
          iVar4 = *(int *)(iVar1 + 0xb8);
          fVar14 = fVar14 * fStack_1b8 - (float)iVar5;
          if (fVar14 <= 0.0) {
            fVar17 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar17 = *(float *)(iVar4 + iVar5 * 4);
            fVar17 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar17) * fVar14 + fVar17;
          }
        }
        fStack_218 = (float)uStack_258[0xc] * fVar17 + *(float *)(iVar1 + 0xd0);
        if (fStack_cc == 0.0) {
          pfVar10 = *(float **)(iVar1 + 0xd4);
LAB_00aaa402:
          fVar14 = pfVar10[2];
          fVar17 = pfVar10[1];
          fVar18 = *pfVar10;
        }
        else {
          local_294 = fStack_cc;
          fVar14 = (float)(int)fStack_cc;
          if ((int)fStack_cc < 0) {
            fVar14 = fVar14 + 4.2949673e+09;
          }
          iVar4 = (int)(fVar14 * fStack_1b8);
          fVar14 = fVar14 * fStack_1b8 - (float)iVar4;
          pfVar10 = (float *)(*(int *)(iVar1 + 0xd4) + iVar4 * 0xc);
          if (fVar14 <= 0.0) goto LAB_00aaa402;
          fVar18 = *pfVar10 + (pfVar10[3] - *pfVar10) * fVar14;
          fVar17 = pfVar10[1] + fVar14 * (pfVar10[4] - pfVar10[1]);
          fVar14 = pfVar10[2] + fVar14 * (pfVar10[5] - pfVar10[2]);
        }
        fStack_234 = (float)uStack_258[0xf] * fVar17 * *(float *)(param_1 + 0x1a8);
        local_230 = (float)uStack_258[0x10] * fVar14 * *(float *)(param_1 + 0x1ac);
        fStack_238 = *(float *)(param_1 + 0x1a4) * fVar18 * (float)uStack_258[0xe];
        if (fStack_168 == 0.0) {
          fVar17 = **(float **)(iVar1 + 0xf4);
        }
        else {
          local_294 = fStack_168;
          fVar14 = (float)(int)fStack_168;
          if ((int)fStack_168 < 0) {
            fVar14 = fVar14 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar14 * fStack_1b8);
          iVar4 = *(int *)(iVar1 + 0xf4);
          fVar14 = fVar14 * fStack_1b8 - (float)iVar5;
          if (fVar14 <= 0.0) {
            fVar17 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar17 = *(float *)(iVar4 + iVar5 * 4);
            fVar17 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar17) * fVar14 + fVar17;
          }
        }
        fStack_e0 = *(float *)(iVar1 + 0x168);
        fStack_26c = (float)uStack_258[6];
        fStack_260 = (float)uStack_258[0xd] * fVar17 * *(float *)(param_1 + 0x19c);
        fStack_274 = (float)uStack_258[4];
        fStack_270 = (float)uStack_258[5];
        if (fStack_e0 != 0.0) {
          fStack_128 = fStack_274 - *(float *)(param_1 + 0xcc);
          fStack_124 = fStack_270 - *(float *)(param_1 + 0xd0);
          if ((*(uint *)(iVar1 + 8) >> 0x1d & 1) == 0) {
            fVar15 = (fStack_26c - *(float *)(param_1 + 0xd4)) * fStack_e0;
            local_c0 = fVar15 * _DAT_01679468 + 12582912.0;
            fVar17 = *(float *)(&DAT_01677840 + ((uint)local_c0 & 0xf) * 8);
            fVar15 = fVar15 - (float)((int)local_c0 + -0x4b400000) * _DAT_01679518;
            fVar18 = *(float *)(&DAT_01677844 + ((uint)local_c0 & 0xf) * 8);
            fVar14 = fVar18 - (fVar15 * fVar18 * 0.5 + fVar17) * fVar15;
            fVar17 = (fVar18 - fVar15 * fVar17 * 0.5) * fVar15 + fVar17;
          }
          else {
            local_290 = SQRT(fStack_128 * fStack_128 + fStack_124 * fStack_124) * fStack_e0;
            fStack_158 = local_290 * _DAT_01679468 + 12582912.0;
            fVar14 = *(float *)(&DAT_01677844 + ((uint)fStack_158 & 0xf) * 8);
            fVar15 = local_290 - (float)((int)fStack_158 + -0x4b400000) * _DAT_01679518;
            fVar18 = *(float *)(&DAT_01677840 + ((uint)fStack_158 & 0xf) * 8);
            fVar17 = (fVar14 - fVar15 * fVar18 * 0.5) * fVar15 + fVar18;
            fVar14 = fVar14 - (fVar15 * fVar14 * 0.5 + fVar18) * fVar15;
          }
          fStack_274 = (fStack_128 * fVar14 - fStack_124 * fVar17) + *(float *)(param_1 + 0xcc);
          fStack_270 = fStack_128 * fVar17 + fStack_124 * fVar14 + *(float *)(param_1 + 0xd0);
        }
        if (*(int *)(iVar1 + 0x16c) != *(int *)(iVar1 + 0x170)) {
          FUN_00a9aff0(*(float *)(iVar1 + 0x7c) * (float)*(double *)(param_1 + 0x38),
                       (undefined4 *)(iVar1 + 0x16c),(float *)(param_1 + 0xcc),&fStack_274);
        }
        if ((*(uint *)(iVar1 + 8) >> 0x1e & 1) != 0) {
          fStack_1e0 = (fStack_270 - *(float *)(param_1 + 0xd0)) - *(float *)(param_1 + 0x1c4);
          local_1dc = (fStack_26c - *(float *)(param_1 + 0xd4)) - *(float *)(param_1 + 0x1c8);
          fStack_1e4 = (fStack_274 - *(float *)(param_1 + 0xcc)) - *(float *)(param_1 + 0x1c0);
          fStack_22c = fStack_1e4 / (*(float *)(param_1 + 0x1cc) - *(float *)(param_1 + 0x1c0));
          fStack_228 = fStack_1e0 / (*(float *)(param_1 + 0x1d0) - *(float *)(param_1 + 0x1c4));
          fStack_224 = local_1dc / (*(float *)(param_1 + 0x1d4) - *(float *)(param_1 + 0x1c8));
          iVar4 = (int)ROUND(fStack_22c);
          if (fStack_22c < (float)iVar4) {
            iVar4 = iVar4 + -1;
          }
          iVar5 = (int)ROUND(fStack_228);
          if (fStack_228 < (float)iVar5) {
            iVar5 = iVar5 + -1;
          }
          iVar6 = (int)ROUND(fStack_224);
          if (fStack_224 < (float)iVar6) {
            iVar6 = iVar6 + -1;
          }
          fVar14 = *(float *)(param_1 + 0xf0) * ((fStack_224 - (float)iVar6) - 0.5) +
                   *(float *)(param_1 + 0xec) * ((fStack_228 - (float)iVar5) - 0.5) +
                   *(float *)(param_1 + 0xe8) * ((fStack_22c - (float)iVar4) - 0.5) + 0.5;
          uStack_148 = 0x3f800000;
          fStack_5c = 0.0;
          if (0.0 <= fVar14) {
            fStack_5c = fVar14;
          }
          if (1.0 <= fStack_5c) {
            fStack_5c = 1.0;
          }
          pfVar10 = *(float **)(iVar1 + 0x184);
          if (pfVar10 != *(float **)(iVar1 + 0x188)) {
            fVar14 = (float)((*(int *)(iVar1 + 0x188) - (int)pfVar10) / 0xc + -1);
            if (fVar14 == 0.0) {
              fVar17 = *pfVar10;
              fVar18 = pfVar10[1];
              fVar14 = pfVar10[2];
            }
            else {
              local_294 = fVar14;
              fVar17 = (float)(int)fVar14;
              if ((int)fVar14 < 0) {
                fVar17 = fVar17 + 4.2949673e+09;
              }
              iVar7 = (int)(fVar17 * fStack_5c);
              fVar14 = fVar17 * fStack_5c - (float)iVar7;
              if (fVar14 <= 0.0) {
                iVar2 = *(int *)(iVar1 + 0x184);
                fVar17 = *(float *)(iVar2 + iVar7 * 0xc);
                fVar18 = *(float *)(iVar2 + 4 + iVar7 * 0xc);
                fVar14 = *(float *)(iVar2 + 8 + iVar7 * 0xc);
              }
              else {
                iVar2 = *(int *)(iVar1 + 0x184);
                pfVar10 = (float *)(iVar2 + iVar7 * 0xc);
                fVar17 = (*(float *)(iVar2 + 0xc + iVar7 * 0xc) - *(float *)(iVar2 + iVar7 * 0xc)) *
                         fVar14 + *pfVar10;
                fVar18 = pfVar10[1] +
                         fVar14 * (*(float *)(iVar2 + 0x10 + iVar7 * 0xc) -
                                  *(float *)(iVar2 + 4 + iVar7 * 0xc));
                fVar14 = pfVar10[2] +
                         fVar14 * (*(float *)(iVar2 + 0x14 + iVar7 * 0xc) -
                                  *(float *)(iVar2 + 8 + iVar7 * 0xc));
              }
            }
            fStack_234 = fVar18 * fStack_234;
            local_230 = fVar14 * local_230;
            fStack_238 = fVar17 * fStack_238;
            fStack_1d4 = fStack_238;
            fStack_1d0 = fStack_234;
            fStack_1cc = local_230;
          }
          pfVar10 = *(float **)(iVar1 + 0x198);
          if (pfVar10 != *(float **)(iVar1 + 0x19c)) {
            fVar14 = (float)((*(int *)(iVar1 + 0x19c) - (int)pfVar10 >> 2) + -1);
            if (fVar14 == 0.0) {
              fStack_260 = *pfVar10 * fStack_260;
            }
            else {
              local_294 = fVar14;
              fVar17 = (float)(int)fVar14;
              if ((int)fVar14 < 0) {
                fVar17 = fVar17 + 4.2949673e+09;
              }
              iVar7 = (int)(fVar17 * fStack_5c);
              fVar14 = fVar17 * fStack_5c - (float)iVar7;
              if (fVar14 <= 0.0) {
                fStack_260 = *(float *)(*(int *)(iVar1 + 0x198) + iVar7 * 4) * fStack_260;
              }
              else {
                fVar17 = *(float *)(*(int *)(iVar1 + 0x198) + iVar7 * 4);
                fStack_260 = ((*(float *)(*(int *)(iVar1 + 0x198) + 4 + iVar7 * 4) - fVar17) *
                              fVar14 + fVar17) * fStack_260;
              }
            }
          }
          fStack_1c4 = (*(float *)(param_1 + 0x1cc) - *(float *)(param_1 + 0x1c0)) *
                       (fStack_22c - (float)iVar4) + *(float *)(param_1 + 0x1c0);
          fStack_274 = fStack_1c4 + *(float *)(param_1 + 0xcc);
          fStack_1c0 = *(float *)(param_1 + 0x1c4) +
                       (*(float *)(param_1 + 0x1d0) - *(float *)(param_1 + 0x1c4)) *
                       (fStack_228 - (float)iVar5);
          fStack_1bc = *(float *)(param_1 + 0x1c8) +
                       (*(float *)(param_1 + 0x1d4) - *(float *)(param_1 + 0x1c8)) *
                       (fStack_224 - (float)iVar6);
          fStack_270 = *(float *)(param_1 + 0xd0) + fStack_1c0;
          fStack_26c = *(float *)(param_1 + 0xd4) + fStack_1bc;
          fStack_254 = fStack_274;
          fStack_250 = fStack_270;
          local_24c = fStack_26c;
          fStack_4c = fStack_228;
          fStack_3c = fStack_224;
          fStack_2c = fStack_22c;
        }
        fVar14 = fStack_274;
        fVar17 = fStack_270;
        if ((*(byte *)(param_1 + 0x100) & 2) != 0) {
          fVar14 = *(float *)(param_1 + 300) * fStack_26c + *(float *)(param_1 + 0x120) * fStack_270
                   + *(float *)(param_1 + 0x114) * fStack_274;
          fStack_1b4 = fVar14;
          fVar17 = *(float *)(param_1 + 0x118) * fStack_274 +
                   *(float *)(param_1 + 0x130) * fStack_26c +
                   *(float *)(param_1 + 0x124) * fStack_270;
          fStack_1b0 = fVar17;
          fStack_26c = *(float *)(param_1 + 0x11c) * fStack_274 +
                       *(float *)(param_1 + 0x134) * fStack_26c +
                       *(float *)(param_1 + 0x128) * fStack_270;
          fStack_1ac = fStack_26c;
        }
        fVar18 = *(float *)(param_1 + 0x110);
        fStack_268 = fStack_268 * *(float *)(param_1 + 0x110);
        fStack_274 = *(float *)(param_1 + 0x104) + fVar18 * fVar14;
        fStack_270 = *(float *)(param_1 + 0x108) + fVar18 * fVar17;
        fStack_26c = *(float *)(param_1 + 0x10c) + fVar18 * fStack_26c;
        if (*(char *)(iVar1 + 0x180) != '\0' || *(char *)(iVar1 + 0x182) != '\0') {
          iVar4 = *(int *)(param_1 + 0x30);
          fStack_74 = 1.0 / (*(float *)(iVar4 + 0x28) * fStack_274 +
                             *(float *)(iVar4 + 0x48) * fStack_26c +
                             *(float *)(iVar4 + 0x38) * fStack_270 + *(float *)(iVar4 + 0x58));
          fStack_70 = fStack_74 *
                      (*(float *)(iVar4 + 0x20) * fStack_274 + *(float *)(iVar4 + 0x40) * fStack_26c
                       + *(float *)(iVar4 + 0x30) * fStack_270 + *(float *)(iVar4 + 0x50));
          fStack_74 = fStack_74 *
                      (*(float *)(iVar4 + 0x3c) * fStack_26c + *(float *)(iVar4 + 0x2c) * fStack_270
                       + fStack_274 * *(float *)(iVar4 + 0x1c) + *(float *)(iVar4 + 0x4c));
          local_290 = ABS(fStack_70);
          pfVar10 = &local_290;
          if (ABS(fStack_70) <= ABS(fStack_74)) {
            pfVar10 = (float *)&stack0xfffffd68;
          }
          fVar18 = 1.0 - *pfVar10;
          fVar17 = fStack_94;
          fVar14 = fStack_9c;
          if (0.0 < fVar18) {
            fStack_d0 = fStack_98 * fVar18 + fStack_9c;
            fStack_138 = 1.0;
            pfVar10 = &fStack_d0;
            if (1.0 <= fStack_d0) {
              pfVar10 = &fStack_138;
            }
            fStack_b8 = fStack_90 * fVar18 + fStack_94;
            fStack_1d8 = 1.0;
            pfVar8 = &fStack_b8;
            if (1.0 <= fStack_b8) {
              pfVar8 = &fStack_1d8;
            }
            fVar17 = *pfVar8;
            fVar14 = *pfVar10;
          }
          fStack_260 = fStack_260 * fVar14;
          fStack_268 = fVar17 * fStack_268;
        }
        fStack_c4 = fStack_238;
        fVar14 = 0.0;
        if (0.0 <= fStack_238) {
          fVar14 = fStack_238;
        }
        fVar14 = fVar14 * 255.0;
        if (255.0 <= fVar14) {
          fVar14 = 255.0;
        }
        fStack_1c8 = fStack_234;
        fVar17 = 0.0;
        if (0.0 <= fStack_234) {
          fVar17 = fStack_234;
        }
        fVar17 = fVar17 * 255.0;
        if (255.0 <= fVar17) {
          fVar17 = 255.0;
        }
        fStack_110 = local_230;
        fVar18 = 0.0;
        if (0.0 <= local_230) {
          fVar18 = local_230;
        }
        fVar18 = fVar18 * 255.0;
        if (255.0 <= fVar18) {
          fVar18 = 255.0;
        }
        uStack_259 = (undefined1)(int)ROUND(fVar18);
        fVar15 = 0.0;
        if (0.0 <= fStack_260) {
          fVar15 = fStack_260;
        }
        fVar15 = fVar15 * 255.0;
        if (255.0 <= fVar15) {
          fVar15 = 255.0;
        }
        uVar3 = ((((int)ROUND(fVar15) & 0xffU) << 8 | (int)ROUND(fVar14) & 0xffU) << 8 |
                (int)ROUND(fVar17) & 0xffU) << 8 | (int)ROUND(fVar18) & 0xffU;
        fStack_28c = local_a8;
        fStack_288 = fStack_a4;
        fStack_284 = fStack_a0;
        fStack_280 = fStack_b4;
        fStack_27c = local_b0;
        fStack_278 = fStack_ac;
        if (cStack_261 != '\0') {
          iVar4 = *(int *)(param_1 + 0x30);
          fVar14 = fStack_270 - *(float *)(iVar4 + 0x84);
          fVar18 = fStack_26c - *(float *)(iVar4 + 0x88);
          fVar17 = fStack_274 - *(float *)(iVar4 + 0x80);
          fStack_1a4 = fVar14 * fStack_a0 - fVar18 * fStack_a4;
          fStack_1a0 = local_a8 * fVar18 - fVar17 * fStack_a0;
          fStack_19c = fVar17 * fStack_a4 - local_a8 * fVar14;
          fStack_27c = 1.0 / SQRT(fStack_1a4 * fStack_1a4 +
                                  fStack_1a0 * fStack_1a0 + fStack_19c * fStack_19c + 1e-08);
          fStack_280 = fStack_27c * fStack_1a4;
          fStack_278 = fStack_19c * fStack_27c;
          fStack_27c = fStack_1a0 * fStack_27c;
          fStack_194 = fStack_27c * fVar18 - fStack_278 * fVar14;
          fStack_18c = fVar14 * fStack_280 - fVar17 * fStack_27c;
          fStack_190 = fVar17 * fStack_278 - fVar18 * fStack_280;
          local_290 = 1.0 / SQRT(fStack_194 * fStack_194 +
                                 fStack_190 * fStack_190 + fStack_18c * fStack_18c + 1e-08);
          fStack_28c = local_290 * fStack_194;
          fStack_288 = fStack_190 * local_290;
          fStack_284 = fStack_18c * local_290;
          fStack_184 = fStack_28c;
          fStack_180 = fStack_288;
          fStack_17c = fStack_284;
          fStack_20c = fStack_280;
          fStack_208 = fStack_27c;
          local_204 = fStack_278;
        }
        fVar14 = fStack_28c;
        if (*(float *)(iVar1 + 0x164) != 0.0) {
          fVar17 = (float)uStack_258[7];
          fStack_240 = (float)uStack_258[9];
          fVar18 = (float)uStack_258[8];
          fStack_248 = fVar17;
          fStack_244 = fVar18;
          if ((*(byte *)(param_1 + 0x100) & 2) != 0) {
            fStack_248 = *(float *)(param_1 + 300) * fStack_240 +
                         *(float *)(param_1 + 0x120) * fVar18 + *(float *)(param_1 + 0x114) * fVar17
            ;
            fStack_174 = fStack_248;
            fStack_244 = *(float *)(param_1 + 0x130) * fStack_240 +
                         *(float *)(param_1 + 0x124) * fVar18 + *(float *)(param_1 + 0x118) * fVar17
            ;
            fStack_170 = fStack_244;
            fStack_240 = *(float *)(param_1 + 0x134) * fStack_240 +
                         *(float *)(param_1 + 0x128) * fVar18 + *(float *)(param_1 + 0x11c) * fVar17
            ;
            local_16c = fStack_240;
          }
          local_294 = fStack_288 * fStack_244 + fStack_284 * fStack_240 + fStack_28c * fStack_248;
          fVar17 = fStack_244 * fStack_27c + fStack_240 * fStack_278 + fStack_280 * fStack_248;
          local_290 = SQRT(fVar17 * fVar17 + local_294 * local_294);
          if (1e-06 < local_290) {
            fVar17 = (1.0 / local_290) * fVar17;
            fVar14 = (1.0 / local_290) * local_294;
            fStack_164 = fStack_280 * fVar17;
            fStack_160 = fStack_27c * fVar17;
            local_15c = fStack_278 * fVar17;
            fStack_64 = fStack_288 * fVar14;
            fStack_1f4 = fStack_28c * fVar14 + fStack_280 * fVar17;
            fStack_1f0 = fStack_64 + fStack_27c * fVar17;
            fStack_60 = fStack_284 * fVar14;
            fStack_1ec = fStack_60 + fStack_278 * fVar17;
            fStack_280 = fStack_280 * fVar14 - fStack_28c * fVar17;
            fStack_27c = fStack_27c * fVar14 - fStack_288 * fVar17;
            fStack_154 = fStack_280;
            fStack_150 = fStack_27c;
            fStack_278 = fStack_278 * fVar14 - fStack_284 * fVar17;
            fStack_14c = fStack_278;
            fStack_28c = fStack_1f4;
            fStack_284 = fStack_1ec;
            fStack_288 = fStack_1f0;
            fVar14 = fStack_1f4;
            if (*(float *)(iVar1 + 0x164) < local_290) {
              fVar14 = local_290 / *(float *)(iVar1 + 0x164);
              fStack_284 = fStack_1ec * fVar14;
              fStack_288 = fStack_1f0 * fVar14;
              fVar14 = fVar14 * fStack_1f4;
            }
          }
        }
        fVar17 = fStack_288;
        fVar18 = fVar14;
        if (1e-06 < ABS(fStack_218)) {
          fStack_c8 = DAT_0167952c * fStack_218 * _DAT_01679468 + 12582912.0;
          uVar9 = (uint)fStack_c8 & 0xf;
          fStack_1a8 = DAT_0167952c * fStack_218 -
                       (float)((int)fStack_c8 + -0x4b400000) * _DAT_01679518;
          fStack_21c = *(float *)(&DAT_01677844 + uVar9 * 8);
          fVar15 = (fStack_21c - *(float *)(&DAT_01677840 + uVar9 * 8) * fStack_1a8 * 0.5) *
                   fStack_1a8 + *(float *)(&DAT_01677840 + uVar9 * 8);
          fStack_100 = fStack_21c -
                       (fStack_21c * fStack_1a8 * 0.5 + *(float *)(&DAT_01677840 + uVar9 * 8)) *
                       fStack_1a8;
          fStack_134 = fStack_280 * fVar15;
          fStack_130 = fStack_27c * fVar15;
          fStack_12c = fStack_278 * fVar15;
          fStack_144 = fVar14 * fStack_100;
          fStack_140 = fStack_288 * fStack_100;
          fStack_13c = fStack_284 * fStack_100;
          fVar18 = fVar14 * fStack_100 - fStack_280 * fVar15;
          fStack_10c = fVar18;
          fVar17 = fStack_288 * fStack_100 - fStack_27c * fVar15;
          fStack_108 = fVar17;
          fVar16 = fStack_284 * fVar15;
          fStack_284 = fStack_13c - fStack_278 * fVar15;
          fStack_104 = fStack_284;
          fStack_280 = fStack_280 * fStack_100 + fVar14 * fVar15;
          fStack_11c = fStack_280;
          fStack_27c = fStack_27c * fStack_100 + fStack_288 * fVar15;
          fStack_278 = fStack_278 * fStack_100 + fVar16;
          fStack_118 = fStack_27c;
          fStack_114 = fStack_278;
          fStack_28c = fVar18;
        }
        fStack_284 = fStack_284 * fStack_268;
        fStack_288 = fVar17 * fStack_268;
        fVar18 = fVar18 * fStack_268;
        fVar14 = fStack_268 * fStack_198;
        fStack_278 = fStack_278 * fVar14;
        pfVar10 = (float *)(unaff_ESI + iStack_1e8);
        fStack_200 = fStack_274 - (fStack_280 * fVar14 + fVar18) * 0.5;
        fStack_1fc = fStack_270 - (fStack_27c * fVar14 + fStack_288) * 0.5;
        fStack_1f8 = fStack_26c - (fStack_278 + fStack_284) * 0.5;
        fStack_ec = fStack_280 * fVar14 + fStack_200;
        fStack_fc = fVar18 + fStack_200;
        *pfVar10 = fVar18 + fStack_200;
        fStack_f8 = fStack_1fc + fStack_288;
        pfVar10[1] = fStack_1fc + fStack_288;
        fStack_f4 = fStack_1f8 + fStack_284;
        pfVar10[2] = fStack_1f8 + fStack_284;
        pfVar10 = (float *)((int)pfVar10 + unaff_EDI);
        *pfVar10 = fStack_200;
        pfVar10[1] = fStack_1fc;
        local_e4 = fStack_1f8 + fStack_278;
        pfVar10[2] = fStack_1f8;
        pfVar10 = (float *)((int)pfVar10 + unaff_EDI);
        *pfVar10 = fStack_ec;
        fStack_e8 = fStack_1fc + fStack_27c * fVar14;
        pfVar10[1] = fStack_e8;
        pfVar10[2] = local_e4;
        pfVar10 = (float *)((int)pfVar10 + unaff_EDI);
        fStack_dc = fVar18 + fStack_ec;
        *pfVar10 = fVar18 + fStack_ec;
        fStack_d8 = fStack_e8 + fStack_288;
        fStack_d4 = local_e4 + fStack_284;
        pfVar10[1] = fStack_e8 + fStack_288;
        pfVar10[2] = local_e4 + fStack_284;
        if (cStack_8c == '\0') {
          fVar14 = 1.0;
          *(undefined4 *)(unaff_ESI + iStack_220) = 0;
          *(undefined4 *)(unaff_ESI + 4 + iStack_220) = 0;
          puVar11 = (undefined4 *)(unaff_ESI + iStack_220 + unaff_EDI);
          *puVar11 = 0;
          puVar11[1] = 0x3f800000;
          puVar11 = (undefined4 *)((int)puVar11 + unaff_EDI);
          *puVar11 = 0x3f800000;
          puVar11[1] = 0x3f800000;
          pfVar10 = (float *)((int)puVar11 + unaff_EDI);
          pfVar10[1] = 0.0;
        }
        else {
          fStack_188 = *(float *)(iVar1 + 0x138) * (float)uStack_258[2];
          uVar9 = (uint)fStack_188;
          if (*(byte *)(iVar1 + 0x136) != 0) {
            uVar9 = uVar9 % (uint)*(byte *)(iVar1 + 0x136);
          }
          uVar13 = uStack_80 & uVar9 + *(byte *)(uStack_258 + 0x11);
          local_290 = (float)(int)uVar13;
          if ((int)uVar13 < 0) {
            local_290 = local_290 + 4.2949673e+09;
          }
          local_290 = local_290 * fStack_88;
          uVar9 = uVar9 + *(byte *)(uStack_258 + 0x11) >> ((byte)uStack_78 & 0x1f) & uStack_7c;
          local_294 = (float)(int)uVar9;
          if ((int)uVar9 < 0) {
            local_294 = local_294 + 4.2949673e+09;
          }
          local_294 = local_294 * fStack_84;
          fVar14 = fStack_88 + local_290;
          *(float *)(unaff_ESI + iStack_220) = local_290;
          *(float *)(unaff_ESI + iStack_220 + 4) = local_294;
          pfVar10 = (float *)(unaff_ESI + iStack_220 + unaff_EDI);
          *pfVar10 = local_290;
          pfVar10[1] = fStack_84 + local_294;
          pfVar10 = (float *)((int)pfVar10 + unaff_EDI);
          *pfVar10 = fVar14;
          pfVar10[1] = fStack_84 + local_294;
          pfVar10 = (float *)((int)pfVar10 + unaff_EDI);
          pfVar10[1] = local_294;
        }
        *pfVar10 = fVar14;
        *(uint *)(unaff_ESI + iStack_f0) = uVar3;
        puVar12 = (uint *)(unaff_ESI + iStack_f0 + unaff_EDI);
        *puVar12 = uVar3;
        puVar12 = (uint *)((int)puVar12 + unaff_EDI);
        *puVar12 = uVar3;
        *(uint *)((int)puVar12 + unaff_EDI) = uVar3;
        unaff_ESI = unaff_ESI + unaff_EDI * 4;
        uStack_258 = (undefined4 *)*uStack_258;
        fVar14 = fStack_210;
        uVar3 = local_214 + -1;
      } while (local_214 + -1 != 0);
      local_214 = 0;
    }
    (**(code **)(*param_2 + 8))();
  } while( true );
#endif

// FUN_00aabc20 @ 0x00aabc20 (SporeApp(V2).c:1069890) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_01679468
#undef _DAT_01679518
#define _DAT_01679468 (*(undefined4 *)GIMG(0x1679468))
#define _DAT_01679518 (*(undefined4 *)GIMG(0x1679518))
void FUN_00aabc20_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x218);
  extern uint LAB_00aabe84();
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int unaff_EBX;
  float fVar12;
  int unaff_ESI;
  float fVar13;
  float fVar14;
  float fVar15;
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FVAR(float, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define uStack_1f9 GHIDRA_FVAR(undefined1, 0x1f9)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define iStack_1dc GHIDRA_FVAR(int, 0x1dc)
#define puStack_1d8 GHIDRA_FVAR(undefined4 *, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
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
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define iStack_178 GHIDRA_FVAR(int, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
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
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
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
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  iVar2 = *(int *)(param_1 + 0x24);
  FUN_00aa9b70(param_1,iVar2,&local_b8);
  local_1cc = *(float *)(param_1 + 0x18);
  local_c0 = (float)((*(int *)(iVar2 + 0xd8) - *(int *)(iVar2 + 0xd4)) / 0xc + -1);
  local_f4 = (float)((*(int *)(iVar2 + 0xf8) - *(int *)(iVar2 + 0xf4) >> 2) + -1);
  fVar12 = (float)((*(int *)(iVar2 + 0xa4) - *(int *)(iVar2 + 0xa0) >> 2) + -1);
  local_f8 = (float)((*(int *)(iVar2 + 0x8c) - *(int *)(iVar2 + 0x88) >> 2) + -1);
  local_138 = (float)((*(int *)(iVar2 + 0xbc) - *(int *)(iVar2 + 0xb8) >> 2) + -1);
  local_1d0 = *(float *)(param_1 + 0x20);
  local_180 = fVar12;
  do {
    if ((int)local_1d0 < 1) {
      return;
    }
    iVar4 = (**(code **)*param_2)((void *)(param_2), local_1d0,&local_20c,&local_210);
    iStack_1dc = iStack_1dc - iVar4;
    if (0 < iVar4) {
      do {
        iStack_178 = iVar4;
        fStack_174 = (float)puStack_1d8[2] / (float)puStack_1d8[3];
        if (fVar12 != 0.0) {
          fStack_200 = fVar12;
          fStack_214 = (float)(int)fVar12;
          if ((int)fVar12 < 0) {
            fStack_214 = fStack_214 + 4.2949673e+09;
          }
          fStack_214 = fStack_214 * fStack_174;
        }
        if (fStack_104 == 0.0) {
          fStack_1f8 = **(float **)(iVar2 + 0x88);
        }
        else {
          fStack_200 = fStack_104;
          fStack_214 = (float)(int)fStack_104;
          if ((int)fStack_104 < 0) {
            fStack_214 = fStack_214 + 4.2949673e+09;
          }
          fStack_214 = fStack_214 * fStack_174;
          iVar5 = (int)fStack_214;
          iVar4 = *(int *)(iVar2 + 0x88);
          if (fStack_214 - (float)iVar5 <= 0.0) {
            fStack_1f8 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fStack_1f8 = *(float *)(iVar4 + iVar5 * 4);
            fStack_1f8 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fStack_1f8) *
                         (fStack_214 - (float)iVar5) + fStack_1f8;
          }
        }
        fStack_1f8 = (float)puStack_1d8[10] * *(float *)(param_1 + 0x198) * fStack_1f8;
        if (fStack_144 == 0.0) {
          fVar12 = **(float **)(iVar2 + 0xb8);
        }
        else {
          fStack_200 = fStack_144;
          fStack_214 = (float)(int)fStack_144;
          if ((int)fStack_144 < 0) {
            fStack_214 = fStack_214 + 4.2949673e+09;
          }
          fStack_214 = fStack_214 * fStack_174;
          iVar5 = (int)fStack_214;
          iVar4 = *(int *)(iVar2 + 0xb8);
          if (fStack_214 - (float)iVar5 <= 0.0) {
            fVar12 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar12 = *(float *)(iVar4 + iVar5 * 4);
            fVar12 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar12) * (fStack_214 - (float)iVar5) +
                     fVar12;
          }
        }
        fStack_188 = (float)puStack_1d8[0xc] * fVar12 + *(float *)(iVar2 + 0xd0);
        if (fStack_cc == 0.0) {
          pfVar8 = *(float **)(iVar2 + 0xd4);
LAB_00aabe84: ;
          fVar12 = pfVar8[2];
          fVar15 = pfVar8[1];
          fVar14 = *pfVar8;
        }
        else {
          fStack_200 = fStack_cc;
          fStack_214 = (float)(int)fStack_cc;
          if ((int)fStack_cc < 0) {
            fStack_214 = fStack_214 + 4.2949673e+09;
          }
          fStack_214 = fStack_214 * fStack_174;
          fVar12 = fStack_214 - (float)(int)fStack_214;
          pfVar8 = (float *)(*(int *)(iVar2 + 0xd4) + (int)fStack_214 * 0xc);
          if (fVar12 <= 0.0) goto LAB_00aabe84;
          fVar14 = *pfVar8 + (pfVar8[3] - *pfVar8) * fVar12;
          fVar15 = pfVar8[1] + fVar12 * (pfVar8[4] - pfVar8[1]);
          fVar12 = pfVar8[2] + fVar12 * (pfVar8[5] - pfVar8[2]);
        }
        fStack_1c8 = *(float *)(param_1 + 0x1a4) * fVar14 * (float)puStack_1d8[0xe];
        fStack_1c4 = *(float *)(param_1 + 0x1a8) * (float)puStack_1d8[0xf] * fVar15;
        fStack_1c0 = *(float *)(param_1 + 0x1ac) * (float)puStack_1d8[0x10] * fVar12;
        if (fStack_100 == 0.0) {
          fVar12 = **(float **)(iVar2 + 0xf4);
        }
        else {
          fStack_200 = fStack_100;
          fStack_214 = (float)(int)fStack_100;
          if ((int)fStack_100 < 0) {
            fStack_214 = fStack_214 + 4.2949673e+09;
          }
          fStack_214 = fStack_214 * fStack_174;
          iVar5 = (int)fStack_214;
          iVar4 = *(int *)(iVar2 + 0xf4);
          if (fStack_214 - (float)iVar5 <= 0.0) {
            fVar12 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar12 = *(float *)(iVar4 + iVar5 * 4);
            fVar12 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar12) * (fStack_214 - (float)iVar5) +
                     fVar12;
          }
        }
        fStack_124 = *(float *)(iVar2 + 0x168);
        fStack_208 = (float)puStack_1d8[5];
        fStack_204 = (float)puStack_1d8[6];
        local_20c = (float)puStack_1d8[4];
        local_210 = (float)puStack_1d8[0xd] * fVar12 * *(float *)(param_1 + 0x19c);
        if (fStack_124 != 0.0) {
          fStack_d8 = local_20c - *(float *)(param_1 + 0xcc);
          fStack_d4 = fStack_208 - *(float *)(param_1 + 0xd0);
          if ((*(uint *)(iVar2 + 8) >> 0x1d & 1) == 0) {
            fVar13 = fStack_124 * (fStack_204 - *(float *)(param_1 + 0xd4));
            fStack_114 = fVar13 * _DAT_01679468 + 12582912.0;
            fVar15 = *(float *)(&DAT_01677840 + ((uint)fStack_114 & 0xf) * 8);
            fVar13 = fVar13 - (float)((int)fStack_114 + -0x4b400000) * _DAT_01679518;
            fVar14 = *(float *)(&DAT_01677844 + ((uint)fStack_114 & 0xf) * 8);
            fVar12 = fVar14 - (fVar14 * fVar13 * 0.5 + fVar15) * fVar13;
            fVar15 = (fVar14 - fVar15 * fVar13 * 0.5) * fVar13 + fVar15;
          }
          else {
            fStack_214 = SQRT(fStack_d4 * fStack_d4 + fStack_d8 * fStack_d8) * fStack_124;
            fStack_fc = fStack_214 * _DAT_01679468 + 12582912.0;
            fVar12 = *(float *)(&DAT_01677844 + ((uint)fStack_fc & 0xf) * 8);
            fVar13 = fStack_214 - (float)((int)fStack_fc + -0x4b400000) * _DAT_01679518;
            fVar14 = *(float *)(&DAT_01677840 + ((uint)fStack_fc & 0xf) * 8);
            fVar15 = (fVar12 - fVar14 * fVar13 * 0.5) * fVar13 + fVar14;
            fVar12 = fVar12 - (fVar12 * fVar13 * 0.5 + fVar14) * fVar13;
          }
          fStack_208 = fStack_d8 * fVar15 + fStack_d4 * fVar12 + *(float *)(param_1 + 0xd0);
          local_20c = (fStack_d8 * fVar12 - fStack_d4 * fVar15) + *(float *)(param_1 + 0xcc);
        }
        if (*(int *)(iVar2 + 0x16c) != *(int *)(iVar2 + 0x170)) {
          FUN_00a9aff0(*(float *)(iVar2 + 0x7c) * (float)*(double *)(param_1 + 0x38),
                       (undefined4 *)(iVar2 + 0x16c),(float *)(param_1 + 0xcc),&local_20c);
        }
        if ((*(uint *)(iVar2 + 8) >> 0x1e & 1) != 0) {
          local_f4 = (fStack_208 - *(float *)(param_1 + 0xd0)) - *(float *)(param_1 + 0x1c4);
          fStack_f0 = (fStack_204 - *(float *)(param_1 + 0xd4)) - *(float *)(param_1 + 0x1c8);
          local_f8 = (local_20c - *(float *)(param_1 + 0xcc)) - *(float *)(param_1 + 0x1c0);
          fStack_1b8 = local_f8 / (*(float *)(param_1 + 0x1cc) - *(float *)(param_1 + 0x1c0));
          fStack_1b4 = local_f4 / (*(float *)(param_1 + 0x1d0) - *(float *)(param_1 + 0x1c4));
          fStack_1b0 = fStack_f0 / (*(float *)(param_1 + 0x1d4) - *(float *)(param_1 + 0x1c8));
          iVar4 = (int)ROUND(fStack_1b8);
          if (fStack_1b8 < (float)iVar4) {
            iVar4 = iVar4 + -1;
          }
          iVar5 = (int)ROUND(fStack_1b4);
          if (fStack_1b4 < (float)iVar5) {
            iVar5 = iVar5 + -1;
          }
          iVar6 = (int)ROUND(fStack_1b0);
          if (fStack_1b0 < (float)iVar6) {
            iVar6 = iVar6 + -1;
          }
          fVar12 = *(float *)(param_1 + 0xf0) * ((fStack_1b0 - (float)iVar6) - 0.5) +
                   *(float *)(param_1 + 0xec) * ((fStack_1b4 - (float)iVar5) - 0.5) +
                   *(float *)(param_1 + 0xe8) * ((fStack_1b8 - (float)iVar4) - 0.5) + 0.5;
          uStack_ec = 0x3f800000;
          fStack_74 = 0.0;
          if (0.0 <= fVar12) {
            fStack_74 = fVar12;
          }
          if (1.0 <= fStack_74) {
            fStack_74 = 1.0;
          }
          pfVar8 = *(float **)(iVar2 + 0x184);
          if (pfVar8 != *(float **)(iVar2 + 0x188)) {
            fVar12 = (float)((*(int *)(iVar2 + 0x188) - (int)pfVar8) / 0xc + -1);
            if (fVar12 == 0.0) {
              fStack_16c = *pfVar8;
              fStack_168 = pfVar8[1];
              fStack_164 = pfVar8[2];
            }
            else {
              fStack_200 = fVar12;
              fStack_214 = (float)(int)fVar12;
              if ((int)fVar12 < 0) {
                fStack_214 = fStack_214 + 4.2949673e+09;
              }
              fStack_214 = fStack_214 * fStack_74;
              iVar7 = (int)fStack_214;
              fVar12 = fStack_214 - (float)iVar7;
              if (fVar12 <= 0.0) {
                iVar3 = *(int *)(iVar2 + 0x184);
                fStack_16c = *(float *)(iVar3 + iVar7 * 0xc);
                fStack_168 = *(float *)(iVar3 + 4 + iVar7 * 0xc);
                fStack_164 = *(float *)(iVar3 + 8 + iVar7 * 0xc);
              }
              else {
                iVar3 = *(int *)(iVar2 + 0x184);
                pfVar8 = (float *)(iVar3 + iVar7 * 0xc);
                fStack_16c = (*(float *)(iVar3 + 0xc + iVar7 * 0xc) -
                             *(float *)(iVar3 + iVar7 * 0xc)) * fVar12 + *pfVar8;
                fStack_168 = pfVar8[1] +
                             fVar12 * (*(float *)(iVar3 + 0x10 + iVar7 * 0xc) -
                                      *(float *)(iVar3 + 4 + iVar7 * 0xc));
                fStack_164 = pfVar8[2] +
                             fVar12 * (*(float *)(iVar3 + 0x14 + iVar7 * 0xc) -
                                      *(float *)(iVar3 + 8 + iVar7 * 0xc));
              }
            }
            fStack_16c = fStack_16c * fStack_1c8;
            fStack_168 = fStack_168 * fStack_1c4;
            fStack_164 = fStack_164 * fStack_1c0;
            fStack_1c8 = fStack_16c;
            fStack_1c4 = fStack_168;
            fStack_1c0 = fStack_164;
          }
          pfVar8 = *(float **)(iVar2 + 0x198);
          if (pfVar8 != *(float **)(iVar2 + 0x19c)) {
            fVar12 = (float)((*(int *)(iVar2 + 0x19c) - (int)pfVar8 >> 2) + -1);
            if (fVar12 == 0.0) {
              local_210 = *pfVar8 * local_210;
            }
            else {
              fStack_200 = fVar12;
              fStack_214 = (float)(int)fVar12;
              if ((int)fVar12 < 0) {
                fStack_214 = fStack_214 + 4.2949673e+09;
              }
              fStack_214 = fStack_214 * fStack_74;
              iVar7 = (int)fStack_214;
              if (fStack_214 - (float)iVar7 <= 0.0) {
                local_210 = *(float *)(*(int *)(iVar2 + 0x198) + iVar7 * 4) * local_210;
              }
              else {
                fVar12 = *(float *)(*(int *)(iVar2 + 0x198) + iVar7 * 4);
                local_210 = ((*(float *)(*(int *)(iVar2 + 0x198) + 4 + iVar7 * 4) - fVar12) *
                             (fStack_214 - (float)iVar7) + fVar12) * local_210;
              }
            }
          }
          fStack_160 = (*(float *)(param_1 + 0x1cc) - *(float *)(param_1 + 0x1c0)) *
                       (fStack_1b8 - (float)iVar4) + *(float *)(param_1 + 0x1c0);
          local_20c = fStack_160 + *(float *)(param_1 + 0xcc);
          fStack_15c = (*(float *)(param_1 + 0x1d0) - *(float *)(param_1 + 0x1c4)) *
                       (fStack_1b4 - (float)iVar5) + *(float *)(param_1 + 0x1c4);
          fStack_1f4 = local_20c;
          fStack_158 = (*(float *)(param_1 + 0x1d4) - *(float *)(param_1 + 0x1c8)) *
                       (fStack_1b0 - (float)iVar6) + *(float *)(param_1 + 0x1c8);
          fStack_208 = *(float *)(param_1 + 0xd0) + fStack_15c;
          fStack_1f0 = fStack_208;
          fStack_204 = *(float *)(param_1 + 0xd4) + fStack_158;
          fStack_1ec = fStack_204;
          fStack_4c = fStack_1b8;
          fStack_3c = fStack_1b0;
          fStack_2c = fStack_1b4;
        }
        fVar12 = local_20c;
        fVar15 = fStack_208;
        if ((*(byte *)(param_1 + 0x100) & 2) != 0) {
          fVar12 = *(float *)(param_1 + 300) * fStack_204 + *(float *)(param_1 + 0x120) * fStack_208
                   + *(float *)(param_1 + 0x114) * local_20c;
          fVar15 = *(float *)(param_1 + 0x130) * fStack_204 +
                   *(float *)(param_1 + 0x124) * fStack_208 +
                   *(float *)(param_1 + 0x118) * local_20c;
          fStack_204 = *(float *)(param_1 + 0x134) * fStack_204 +
                       *(float *)(param_1 + 0x128) * fStack_208 +
                       *(float *)(param_1 + 0x11c) * local_20c;
          fStack_150 = fVar12;
          fStack_14c = fVar15;
          fStack_148 = fStack_204;
        }
        fVar14 = *(float *)(param_1 + 0x110);
        fStack_198 = *(float *)(param_1 + 0x108) + fVar15 * fVar14;
        fStack_1f8 = fVar14 * fStack_1f8;
        fStack_19c = *(float *)(param_1 + 0x104) + fVar12 * fVar14;
        fStack_194 = *(float *)(param_1 + 0x10c) + fStack_204 * fVar14;
        local_20c = fStack_19c;
        fStack_208 = fStack_198;
        fStack_204 = fStack_194;
        if (*(char *)(iVar2 + 0x180) != '\0' || *(char *)(iVar2 + 0x182) != '\0') {
          iVar4 = *(int *)(param_1 + 0x30);
          fStack_80 = 1.0 / (*(float *)(iVar4 + 0x48) * fStack_194 +
                             *(float *)(iVar4 + 0x38) * fStack_198 +
                             *(float *)(iVar4 + 0x28) * fStack_19c + *(float *)(iVar4 + 0x58));
          fStack_7c = fStack_80 *
                      (*(float *)(iVar4 + 0x40) * fStack_194 + *(float *)(iVar4 + 0x30) * fStack_198
                       + *(float *)(iVar4 + 0x20) * fStack_19c + *(float *)(iVar4 + 0x50));
          fStack_80 = fStack_80 *
                      (*(float *)(iVar4 + 0x3c) * fStack_194 + *(float *)(iVar4 + 0x2c) * fStack_198
                       + fStack_19c * *(float *)(iVar4 + 0x1c) + *(float *)(iVar4 + 0x4c));
          fStack_214 = ABS(fStack_7c);
          pfVar8 = &fStack_214;
          fStack_1bc = ABS(fStack_80);
          if (ABS(fStack_7c) <= ABS(fStack_80)) {
            pfVar8 = &fStack_1bc;
          }
          fVar12 = 1.0 - *pfVar8;
          if (fVar12 <= 0.0) {
            local_210 = fStack_ac * local_210;
            fVar12 = fStack_a4;
          }
          else {
            fStack_e4 = fStack_a8 * fVar12 + fStack_ac;
            fStack_c8 = 1.0;
            pfVar8 = &fStack_e4;
            if (1.0 <= fStack_e4) {
              pfVar8 = &fStack_c8;
            }
            local_210 = local_210 * *pfVar8;
            fStack_dc = fStack_a0 * fVar12 + fStack_a4;
            fStack_e0 = 1.0;
            pfVar8 = &fStack_dc;
            if (1.0 <= fStack_dc) {
              pfVar8 = &fStack_e0;
            }
            fVar12 = *pfVar8;
          }
          fStack_1f8 = fVar12 * fStack_1f8;
        }
        fStack_154 = fStack_1c8;
        fVar12 = 0.0;
        if (0.0 <= fStack_1c8) {
          fVar12 = fStack_1c8;
        }
        fVar12 = fVar12 * 255.0;
        if (255.0 <= fVar12) {
          fVar12 = 255.0;
        }
        fStack_e8 = fStack_1c4;
        fVar15 = 0.0;
        if (0.0 <= fStack_1c4) {
          fVar15 = fStack_1c4;
        }
        fVar15 = fVar15 * 255.0;
        if (255.0 <= fVar15) {
          fVar15 = 255.0;
        }
        fStack_170 = fStack_1c0;
        fVar14 = 0.0;
        if (0.0 <= fStack_1c0) {
          fVar14 = fStack_1c0;
        }
        fVar14 = fVar14 * 255.0;
        if (255.0 <= fVar14) {
          fVar14 = 255.0;
        }
        uStack_1f9 = (char)(int)ROUND(fVar14);
        fVar13 = 0.0;
        if (0.0 <= local_210) {
          fVar13 = local_210;
        }
        fVar13 = fVar13 * 255.0;
        if (255.0 <= fVar13) {
          fVar13 = 255.0;
        }
        fStack_184 = fStack_c4;
        local_180 = local_c0;
        uVar11 = ((((int)ROUND(fVar13) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) << 8 |
                 (int)ROUND(fVar15) & 0xffU) << 8 | (int)ROUND(fVar14) & 0xffU;
        fStack_17c = fStack_bc;
        fStack_1e8 = local_b8;
        fStack_1a8 = fStack_b4;
        fStack_1a4 = fStack_b0;
        if (*(float *)(iVar2 + 0x164) != 0.0) {
          fStack_1d4 = (float)puStack_1d8[7];
          local_1cc = (float)puStack_1d8[9];
          local_1d0 = (float)puStack_1d8[8];
          if ((*(byte *)(param_1 + 0x100) & 2) != 0) {
            fStack_140 = *(float *)(param_1 + 300) * local_1cc +
                         *(float *)(param_1 + 0x120) * local_1d0 +
                         fStack_1d4 * *(float *)(param_1 + 0x114);
            fStack_13c = *(float *)(param_1 + 0x118) * fStack_1d4 +
                         *(float *)(param_1 + 0x130) * local_1cc +
                         *(float *)(param_1 + 0x124) * local_1d0;
            local_138 = *(float *)(param_1 + 0x11c) * fStack_1d4 +
                        *(float *)(param_1 + 0x134) * local_1cc +
                        *(float *)(param_1 + 0x128) * local_1d0;
            fStack_1d4 = fStack_140;
            local_1d0 = fStack_13c;
            local_1cc = local_138;
          }
          fStack_1bc = fStack_b4 * local_1d0 + fStack_b0 * local_1cc + local_b8 * fStack_1d4;
          fStack_200 = local_1d0 * local_c0 + local_1cc * fStack_bc + fStack_1d4 * fStack_c4;
          fStack_214 = SQRT(fStack_200 * fStack_200 + fStack_1bc * fStack_1bc);
          if (1e-06 < fStack_214) {
            fVar15 = (1.0 / fStack_214) * fStack_200;
            fVar12 = (1.0 / fStack_214) * fStack_1bc;
            fStack_5c = fVar15 * fStack_bc;
            fStack_118 = fVar12 * fStack_b0 + fStack_5c;
            fStack_11c = fVar12 * fStack_b4 + fVar15 * local_c0;
            fStack_120 = local_b8 * fVar12 + fStack_c4 * fVar15;
            local_180 = fVar12 * local_c0 - fVar15 * fStack_b4;
            fStack_184 = fStack_c4 * fVar12 - local_b8 * fVar15;
            fStack_17c = fVar12 * fStack_bc - fVar15 * fStack_b0;
            fStack_1e8 = fStack_120;
            fStack_1e4 = fStack_11c;
            fStack_1e0 = fStack_118;
            fStack_1a8 = fStack_11c;
            fStack_1a4 = fStack_118;
            fStack_130 = fStack_184;
            fStack_12c = local_180;
            fStack_128 = fStack_17c;
            if (*(float *)(iVar2 + 0x164) < fStack_214) {
              fVar12 = fStack_214 / *(float *)(iVar2 + 0x164);
              fStack_1e8 = fStack_120 * fVar12;
              fStack_1a8 = fVar12 * fStack_11c;
              fStack_1a4 = fVar12 * fStack_118;
            }
          }
        }
        if (1e-06 < ABS(fStack_188)) {
          fStack_134 = DAT_0167952c * fStack_188 * _DAT_01679468 + 12582912.0;
          fVar12 = *(float *)(&DAT_01677840 + ((uint)fStack_134 & 0xf) * 8);
          fVar14 = DAT_0167952c * fStack_188 -
                   (float)((int)fStack_134 + -0x4b400000) * _DAT_01679518;
          fVar15 = *(float *)(&DAT_01677844 + ((uint)fStack_134 & 0xf) * 8);
          fVar13 = fVar15 - (fVar15 * fVar14 * 0.5 + fVar12) * fVar14;
          fVar12 = (fVar15 - fVar12 * fVar14 * 0.5) * fVar14 + fVar12;
          fStack_58 = fStack_184 * fVar12;
          fStack_110 = fStack_1e8 * fVar13 - fStack_58;
          fStack_1a8 = fVar13 * fStack_1a8 - fVar12 * local_180;
          fStack_1a4 = fVar13 * fStack_1a4 - fVar12 * fStack_17c;
          fStack_1e8 = fStack_110;
          fStack_1e4 = fStack_1a8;
          fStack_1e0 = fStack_1a4;
          fStack_10c = fStack_1a8;
          fStack_108 = fStack_1a4;
        }
        pfVar8 = (float *)((uint)*param_3 + unaff_EBX);
        fStack_190 = fStack_174;
        *pfVar8 = fStack_19c;
        pfVar8[1] = fStack_198;
        pfVar8[2] = fStack_194;
        pfVar8[3] = fStack_174;
        pfVar8 = (float *)((int)pfVar8 + unaff_ESI);
        *pfVar8 = fStack_19c;
        pfVar8[1] = fStack_198;
        pfVar8[2] = fStack_194;
        pfVar8[3] = fStack_174;
        pfVar8 = (float *)((int)pfVar8 + unaff_ESI);
        *pfVar8 = fStack_19c;
        pfVar8[1] = fStack_198;
        pfVar8[2] = fStack_194;
        pfVar8[3] = fStack_174;
        *(float *)((int)pfVar8 + unaff_ESI) = fStack_19c;
        *(float *)((int)pfVar8 + unaff_ESI + 4) = fStack_198;
        *(float *)((int)pfVar8 + unaff_ESI + 8) = fStack_194;
        *(float *)((int)pfVar8 + unaff_ESI + 0xc) = fStack_174;
        pfVar8 = (float *)((uint)param_3[1] + unaff_EBX);
        fStack_1ac = fStack_1e8 * fStack_1f8;
        fStack_1a8 = fStack_1a8 * fStack_1f8;
        *pfVar8 = fStack_1ac;
        fStack_1a4 = fStack_1a4 * fStack_1f8;
        pfVar8[1] = fStack_1a8;
        pfVar8[2] = fStack_1a4;
        pfVar8[3] = fStack_1f8;
        pfVar8 = (float *)((int)pfVar8 + unaff_ESI);
        *pfVar8 = fStack_1ac;
        pfVar8[1] = fStack_1a8;
        pfVar8[2] = fStack_1a4;
        pfVar8[3] = fStack_1f8;
        pfVar8 = (float *)((int)pfVar8 + unaff_ESI);
        *pfVar8 = fStack_1ac;
        pfVar8[1] = fStack_1a8;
        pfVar8[2] = fStack_1a4;
        pfVar8[3] = fStack_1f8;
        pfVar8 = (float *)((int)pfVar8 + unaff_ESI);
        *pfVar8 = fStack_1ac;
        pfVar8[1] = fStack_1a8;
        pfVar8[2] = fStack_1a4;
        pfVar8[3] = fStack_1f8;
        bVar1 = param_3[2];
        *(uint *)((uint)bVar1 + unaff_EBX) = uVar11;
        puVar9 = (uint *)((int)((uint)bVar1 + unaff_EBX) + unaff_ESI);
        *puVar9 = uVar11;
        puVar9 = (uint *)((int)puVar9 + unaff_ESI);
        *puVar9 = uVar11;
        *(uint *)((int)puVar9 + unaff_ESI) = uVar11;
        puVar10 = (undefined4 *)((uint)param_3[3] + unaff_EBX);
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10 = (undefined4 *)((int)puVar10 + unaff_ESI);
        *puVar10 = 0x3f800000;
        puVar10[1] = 0;
        puVar10 = (undefined4 *)((int)puVar10 + unaff_ESI);
        *puVar10 = 0x3f800000;
        puVar10[1] = 0x3f800000;
        *(undefined4 *)((int)puVar10 + unaff_ESI) = 0;
        ((undefined4 *)((int)puVar10 + unaff_ESI))[1] = 0x3f800000;
        unaff_EBX = unaff_EBX + unaff_ESI * 4;
        puStack_1d8 = (undefined4 *)*puStack_1d8;
        fVar12 = fStack_18c;
        fStack_1a0 = fStack_1f8;
        iVar4 = iStack_178 + -1;
      } while (iStack_178 + -1 != 0);
      iStack_178 = 0;
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef fStack_214
#undef local_210
#undef local_20c
#undef fStack_208
#undef fStack_204
#undef fStack_200
#undef uStack_1f9
#undef fStack_1f8
#undef fStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef iStack_1dc
#undef puStack_1d8
#undef fStack_1d4
#undef local_1d0
#undef local_1cc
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
#undef fStack_194
#undef fStack_190
#undef fStack_18c
#undef fStack_188
#undef fStack_184
#undef local_180
#undef fStack_17c
#undef iStack_178
#undef fStack_174
#undef fStack_170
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
#undef fStack_134
#undef fStack_130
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
#undef local_f8
#undef local_f4
#undef fStack_f0
#undef uStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef local_c0
#undef fStack_bc
#undef local_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_80
#undef fStack_7c
#undef fStack_74
#undef fStack_5c
#undef fStack_58
#undef fStack_4c
#undef fStack_3c
#undef fStack_2c
#undef _DAT_01679468
#undef _DAT_01679518

// FUN_00aad240 @ 0x00aad240 (SporeApp(V2).c:1070524) [code_label, frame, vcall_this]
#undef _DAT_01679468
#undef _DAT_01679518
#define _DAT_01679468 (*(undefined4 *)GIMG(0x1679468))
#define _DAT_01679518 (*(undefined4 *)GIMG(0x1679518))
void FUN_00aad240(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x218);
  extern uint LAB_00aad4ba();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  uint *puVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define iStack_214 GHIDRA_FVAR(int, 0x214)
#define iStack_210 GHIDRA_FVAR(int, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define puStack_1d4 GHIDRA_FVAR(undefined4 *, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define iStack_1a4 GHIDRA_FVAR(int, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define iStack_180 GHIDRA_FVAR(int, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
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
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  fVar16 = *(float *)(param_1 + 0x24);
  local_178 = fVar16;
  FUN_00aa9b70(param_1,(int)fVar16,&local_b8);
  local_1c8 = *(float *)(param_1 + 0x18);
  local_110 = (float)((*(int *)((int)fVar16 + 0xd8) - *(int *)((int)fVar16 + 0xd4)) / 0xc + -1);
  local_e8 = (float)((*(int *)((int)fVar16 + 0xf8) - *(int *)((int)fVar16 + 0xf4) >> 2) + -1);
  fVar12 = (float)((*(int *)((int)fVar16 + 0xa4) - *(int *)((int)fVar16 + 0xa0) >> 2) + -1);
  local_130 = (float)((*(int *)((int)fVar16 + 0x8c) - *(int *)((int)fVar16 + 0x88) >> 2) + -1);
  local_120 = (float)((*(int *)((int)fVar16 + 0xbc) - *(int *)((int)fVar16 + 0xb8) >> 2) + -1);
  local_198 = *(float *)(param_1 + 0x20);
  local_17c = fVar12;
  do {
    if ((int)local_198 < 1) {
      return;
    }
    iVar5 = (**(code **)*param_2)((void *)(param_2), local_198,&local_204,&local_208);
    iStack_1a4 = iStack_1a4 - iVar5;
    if (0 < iVar5) {
      do {
        iStack_180 = iVar5;
        fStack_16c = (float)puStack_1d4[2] / (float)puStack_1d4[3];
        if (fVar12 != 0.0) {
          fStack_200 = fVar12;
          local_204 = (float)(int)fVar12;
          if ((int)fVar12 < 0) {
            local_204 = local_204 + 4.2949673e+09;
          }
          local_204 = local_204 * fStack_16c;
        }
        if (fStack_13c == 0.0) {
          local_208 = **(float **)((int)fVar16 + 0x88);
        }
        else {
          fStack_200 = fStack_13c;
          fStack_20c = (float)(int)fStack_13c;
          if ((int)fStack_13c < 0) {
            fStack_20c = fStack_20c + 4.2949673e+09;
          }
          fStack_20c = fStack_20c * fStack_16c;
          iVar6 = (int)fStack_20c;
          iVar5 = *(int *)((int)fVar16 + 0x88);
          if (fStack_20c - (float)iVar6 <= 0.0) {
            local_208 = *(float *)(iVar5 + iVar6 * 4);
          }
          else {
            local_208 = *(float *)(iVar5 + iVar6 * 4);
            local_208 = (*(float *)(iVar5 + 4 + iVar6 * 4) - local_208) *
                        (fStack_20c - (float)iVar6) + local_208;
          }
        }
        local_208 = (float)puStack_1d4[10] * *(float *)(param_1 + 0x198) * local_208;
        if (fStack_12c == 0.0) {
          fVar12 = **(float **)((int)fVar16 + 0xb8);
        }
        else {
          fStack_200 = fStack_12c;
          fStack_20c = (float)(int)fStack_12c;
          if ((int)fStack_12c < 0) {
            fStack_20c = fStack_20c + 4.2949673e+09;
          }
          fStack_20c = fStack_20c * fStack_16c;
          iVar6 = (int)fStack_20c;
          iVar5 = *(int *)((int)fVar16 + 0xb8);
          if (fStack_20c - (float)iVar6 <= 0.0) {
            fVar12 = *(float *)(iVar5 + iVar6 * 4);
          }
          else {
            fVar12 = *(float *)(iVar5 + iVar6 * 4);
            fVar12 = (*(float *)(iVar5 + 4 + iVar6 * 4) - fVar12) * (fStack_20c - (float)iVar6) +
                     fVar12;
          }
        }
        fStack_170 = (float)puStack_1d4[0xc] * fVar12 + *(float *)((int)fVar16 + 0xd0);
        if (fStack_11c == 0.0) {
          pfVar9 = *(float **)((int)fVar16 + 0xd4);
LAB_00aad4ba: ;
          fVar12 = pfVar9[2];
          fVar17 = pfVar9[1];
          fVar18 = *pfVar9;
        }
        else {
          fStack_200 = fStack_11c;
          fStack_20c = (float)(int)fStack_11c;
          if ((int)fStack_11c < 0) {
            fStack_20c = fStack_20c + 4.2949673e+09;
          }
          fStack_20c = fStack_20c * fStack_16c;
          fVar12 = fStack_20c - (float)(int)fStack_20c;
          pfVar9 = (float *)(*(int *)((int)fVar16 + 0xd4) + (int)fStack_20c * 0xc);
          if (fVar12 <= 0.0) goto LAB_00aad4ba;
          fVar18 = (pfVar9[3] - *pfVar9) * fVar12 + *pfVar9;
          fVar17 = pfVar9[1] + fVar12 * (pfVar9[4] - pfVar9[1]);
          fVar12 = pfVar9[2] + fVar12 * (pfVar9[5] - pfVar9[2]);
        }
        fStack_1a0 = *(float *)(param_1 + 0x1a4) * (float)puStack_1d4[0xe] * fVar18;
        fStack_19c = *(float *)(param_1 + 0x1a8) * (float)puStack_1d4[0xf] * fVar17;
        local_198 = *(float *)(param_1 + 0x1ac) * (float)puStack_1d4[0x10] * fVar12;
        if (fStack_f4 == 0.0) {
          fVar12 = **(float **)((int)fVar16 + 0xf4);
        }
        else {
          fStack_200 = fStack_f4;
          fStack_20c = (float)(int)fStack_f4;
          if ((int)fStack_f4 < 0) {
            fStack_20c = fStack_20c + 4.2949673e+09;
          }
          fStack_20c = fStack_20c * fStack_16c;
          iVar6 = (int)fStack_20c;
          iVar5 = *(int *)((int)fVar16 + 0xf4);
          if (fStack_20c - (float)iVar6 <= 0.0) {
            fVar12 = *(float *)(iVar5 + iVar6 * 4);
          }
          else {
            fVar12 = *(float *)(iVar5 + iVar6 * 4);
            fVar12 = (*(float *)(iVar5 + 4 + iVar6 * 4) - fVar12) * (fStack_20c - (float)iVar6) +
                     fVar12;
          }
        }
        fStack_10c = *(float *)((int)fVar16 + 0x168);
        fStack_1f4 = (float)puStack_1d4[6];
        fStack_1f0 = (float)puStack_1d4[0xd] * fVar12 * *(float *)(param_1 + 0x19c);
        fStack_1fc = (float)puStack_1d4[4];
        fStack_1f8 = (float)puStack_1d4[5];
        if (fStack_10c != 0.0) {
          fStack_80 = fStack_1fc - *(float *)(param_1 + 0xcc);
          fStack_7c = fStack_1f8 - *(float *)(param_1 + 0xd0);
          if ((*(uint *)((int)fVar16 + 8) >> 0x1d & 1) == 0) {
            fVar15 = fStack_10c * (fStack_1f4 - *(float *)(param_1 + 0xd4));
            fStack_fc = fVar15 * _DAT_01679468 + 12582912.0;
            fVar17 = *(float *)(&DAT_01677840 + ((uint)fStack_fc & 0xf) * 8);
            fVar15 = fVar15 - (float)((int)fStack_fc + -0x4b400000) * _DAT_01679518;
            fVar18 = *(float *)(&DAT_01677844 + ((uint)fStack_fc & 0xf) * 8);
            fVar12 = fVar18 - (fVar18 * fVar15 * 0.5 + fVar17) * fVar15;
            fVar17 = (fVar18 - fVar17 * fVar15 * 0.5) * fVar15 + fVar17;
          }
          else {
            local_204 = SQRT(fStack_7c * fStack_7c + fStack_80 * fStack_80) * fStack_10c;
            fStack_e4 = local_204 * _DAT_01679468 + 12582912.0;
            fVar12 = *(float *)(&DAT_01677844 + ((uint)fStack_e4 & 0xf) * 8);
            fVar15 = local_204 - (float)((int)fStack_e4 + -0x4b400000) * _DAT_01679518;
            fVar18 = *(float *)(&DAT_01677840 + ((uint)fStack_e4 & 0xf) * 8);
            fVar17 = (fVar12 - fVar18 * fVar15 * 0.5) * fVar15 + fVar18;
            fVar12 = fVar12 - (fVar12 * fVar15 * 0.5 + fVar18) * fVar15;
          }
          fStack_1fc = (fStack_80 * fVar12 - fVar17 * fStack_7c) + *(float *)(param_1 + 0xcc);
          fStack_1f8 = fStack_80 * fVar17 + fVar12 * fStack_7c + *(float *)(param_1 + 0xd0);
        }
        if (*(int *)((int)fVar16 + 0x16c) != *(int *)((int)fVar16 + 0x170)) {
          FUN_00a9aff0(*(float *)((int)fVar16 + 0x7c) * (float)*(double *)(param_1 + 0x38),
                       (undefined4 *)((int)fVar16 + 0x16c),(float *)(param_1 + 0xcc),&fStack_1fc);
        }
        if ((*(uint *)((int)fVar16 + 8) >> 0x1e & 1) != 0) {
          fStack_ec = (fStack_1f8 - *(float *)(param_1 + 0xd0)) - *(float *)(param_1 + 0x1c4);
          local_e8 = (fStack_1f4 - *(float *)(param_1 + 0xd4)) - *(float *)(param_1 + 0x1c8);
          fStack_f0 = (fStack_1fc - *(float *)(param_1 + 0xcc)) - *(float *)(param_1 + 0x1c0);
          fStack_194 = fStack_f0 / (*(float *)(param_1 + 0x1cc) - *(float *)(param_1 + 0x1c0));
          fStack_190 = fStack_ec / (*(float *)(param_1 + 0x1d0) - *(float *)(param_1 + 0x1c4));
          fStack_18c = local_e8 / (*(float *)(param_1 + 0x1d4) - *(float *)(param_1 + 0x1c8));
          iVar5 = (int)ROUND(fStack_194);
          if (fStack_194 < (float)iVar5) {
            iVar5 = iVar5 + -1;
          }
          iVar6 = (int)ROUND(fStack_190);
          if (fStack_190 < (float)iVar6) {
            iVar6 = iVar6 + -1;
          }
          iVar7 = (int)ROUND(fStack_18c);
          if (fStack_18c < (float)iVar7) {
            iVar7 = iVar7 + -1;
          }
          fVar12 = *(float *)(param_1 + 0xf0) * ((fStack_18c - (float)iVar7) - 0.5) +
                   *(float *)(param_1 + 0xec) * ((fStack_190 - (float)iVar6) - 0.5) +
                   ((fStack_194 - (float)iVar5) - 0.5) * *(float *)(param_1 + 0xe8) + 0.5;
          uStack_dc = 0x3f800000;
          fStack_68 = 0.0;
          if (0.0 <= fVar12) {
            fStack_68 = fVar12;
          }
          if (1.0 <= fStack_68) {
            fStack_68 = 1.0;
          }
          pfVar9 = *(float **)((int)fVar16 + 0x184);
          if (pfVar9 != *(float **)((int)fVar16 + 0x188)) {
            fVar12 = (float)((*(int *)((int)fVar16 + 0x188) - (int)pfVar9) / 0xc + -1);
            if (fVar12 == 0.0) {
              fVar17 = *pfVar9;
              fVar18 = pfVar9[1];
              fVar12 = pfVar9[2];
            }
            else {
              fStack_200 = fVar12;
              fVar17 = (float)(int)fVar12;
              if ((int)fVar12 < 0) {
                fVar17 = fVar17 + 4.2949673e+09;
              }
              iVar8 = (int)(fVar17 * fStack_68);
              fVar12 = fVar17 * fStack_68 - (float)iVar8;
              if (fVar12 <= 0.0) {
                iVar4 = *(int *)((int)fVar16 + 0x184);
                fVar17 = *(float *)(iVar4 + iVar8 * 0xc);
                fVar18 = *(float *)(iVar4 + 4 + iVar8 * 0xc);
                fVar12 = *(float *)(iVar4 + 8 + iVar8 * 0xc);
              }
              else {
                iVar4 = *(int *)((int)fVar16 + 0x184);
                pfVar9 = (float *)(iVar4 + iVar8 * 0xc);
                fVar17 = (*(float *)(iVar4 + 0xc + iVar8 * 0xc) - *(float *)(iVar4 + iVar8 * 0xc)) *
                         fVar12 + *pfVar9;
                fVar18 = pfVar9[1] +
                         fVar12 * (*(float *)(iVar4 + 0x10 + iVar8 * 0xc) -
                                  *(float *)(iVar4 + 4 + iVar8 * 0xc));
                fVar12 = pfVar9[2] +
                         fVar12 * (*(float *)(iVar4 + 0x14 + iVar8 * 0xc) -
                                  *(float *)(iVar4 + 8 + iVar8 * 0xc));
              }
            }
            fStack_1a0 = fVar17 * fStack_1a0;
            fStack_19c = fVar18 * fStack_19c;
            local_198 = fVar12 * local_198;
            fStack_164 = fStack_1a0;
            fStack_160 = fStack_19c;
            fStack_15c = local_198;
          }
          pfVar9 = *(float **)((int)fVar16 + 0x198);
          if (pfVar9 != *(float **)((int)fVar16 + 0x19c)) {
            fVar12 = (float)((*(int *)((int)fVar16 + 0x19c) - (int)pfVar9 >> 2) + -1);
            if (fVar12 == 0.0) {
              fStack_1f0 = *pfVar9 * fStack_1f0;
            }
            else {
              fStack_200 = fVar12;
              fVar17 = (float)(int)fVar12;
              if ((int)fVar12 < 0) {
                fVar17 = fVar17 + 4.2949673e+09;
              }
              iVar8 = (int)(fVar17 * fStack_68);
              fVar12 = fVar17 * fStack_68 - (float)iVar8;
              if (fVar12 <= 0.0) {
                fStack_1f0 = *(float *)(*(int *)((int)fVar16 + 0x198) + iVar8 * 4) * fStack_1f0;
              }
              else {
                fVar17 = *(float *)(*(int *)((int)fVar16 + 0x198) + iVar8 * 4);
                fStack_1f0 = ((*(float *)(*(int *)((int)fVar16 + 0x198) + 4 + iVar8 * 4) - fVar17) *
                              fVar12 + fVar17) * fStack_1f0;
              }
            }
          }
          fStack_158 = (*(float *)(param_1 + 0x1cc) - *(float *)(param_1 + 0x1c0)) *
                       (fStack_194 - (float)iVar5) + *(float *)(param_1 + 0x1c0);
          fStack_1fc = fStack_158 + *(float *)(param_1 + 0xcc);
          fStack_154 = (*(float *)(param_1 + 0x1d0) - *(float *)(param_1 + 0x1c4)) *
                       (fStack_190 - (float)iVar6) + *(float *)(param_1 + 0x1c4);
          fStack_150 = (*(float *)(param_1 + 0x1d4) - *(float *)(param_1 + 0x1c8)) *
                       (fStack_18c - (float)iVar7) + *(float *)(param_1 + 0x1c8);
          fStack_1f8 = *(float *)(param_1 + 0xd0) + fStack_154;
          fStack_1f4 = *(float *)(param_1 + 0xd4) + fStack_150;
          fStack_1e0 = fStack_1fc;
          fStack_1dc = fStack_1f8;
          fStack_1d8 = fStack_1f4;
          fStack_4c = fStack_194;
          fStack_3c = fStack_18c;
          fStack_2c = fStack_190;
        }
        fVar12 = fStack_1fc;
        fVar17 = fStack_1f8;
        if ((*(byte *)(param_1 + 0x100) & 2) != 0) {
          fVar12 = *(float *)(param_1 + 300) * fStack_1f4 + *(float *)(param_1 + 0x120) * fStack_1f8
                   + fStack_1fc * *(float *)(param_1 + 0x114);
          fVar17 = *(float *)(param_1 + 0x130) * fStack_1f4 +
                   *(float *)(param_1 + 0x124) * fStack_1f8 +
                   *(float *)(param_1 + 0x118) * fStack_1fc;
          fStack_1f4 = *(float *)(param_1 + 0x134) * fStack_1f4 +
                       *(float *)(param_1 + 0x128) * fStack_1f8 +
                       *(float *)(param_1 + 0x11c) * fStack_1fc;
          fStack_148 = fVar12;
          fStack_144 = fVar17;
          fStack_140 = fStack_1f4;
        }
        fVar18 = *(float *)(param_1 + 0x110);
        fStack_1fc = fVar12 * fVar18 + *(float *)(param_1 + 0x104);
        fStack_1f8 = *(float *)(param_1 + 0x108) + fVar17 * fVar18;
        fStack_1f4 = *(float *)(param_1 + 0x10c) + fStack_1f4 * fVar18;
        local_208 = *(float *)(param_1 + 0x110) * local_208;
        if (*(char *)((int)fVar16 + 0x180) != '\0' || *(char *)((int)fVar16 + 0x182) != '\0') {
          iVar5 = *(int *)(param_1 + 0x30);
          fStack_74 = 1.0 / (*(float *)(iVar5 + 0x48) * fStack_1f4 +
                             *(float *)(iVar5 + 0x38) * fStack_1f8 +
                             *(float *)(iVar5 + 0x28) * fStack_1fc + *(float *)(iVar5 + 0x58));
          fStack_70 = fStack_74 *
                      (*(float *)(iVar5 + 0x40) * fStack_1f4 + *(float *)(iVar5 + 0x30) * fStack_1f8
                       + *(float *)(iVar5 + 0x20) * fStack_1fc + *(float *)(iVar5 + 0x50));
          fStack_74 = fStack_74 *
                      (*(float *)(iVar5 + 0x3c) * fStack_1f4 + *(float *)(iVar5 + 0x2c) * fStack_1f8
                       + fStack_1fc * *(float *)(iVar5 + 0x1c) + *(float *)(iVar5 + 0x4c));
          local_204 = ABS(fStack_70);
          pfVar9 = &local_204;
          fStack_20c = ABS(fStack_74);
          if (ABS(fStack_70) <= ABS(fStack_74)) {
            pfVar9 = &fStack_20c;
          }
          fVar18 = 1.0 - *pfVar9;
          fVar17 = fStack_a4;
          fVar12 = fStack_ac;
          if (0.0 < fVar18) {
            fStack_d0 = fStack_a8 * fVar18 + fStack_ac;
            fStack_c8 = 1.0;
            pfVar9 = &fStack_d0;
            if (1.0 <= fStack_d0) {
              pfVar9 = &fStack_c8;
            }
            fStack_d4 = fStack_a0 * fVar18 + fStack_a4;
            fStack_d8 = 1.0;
            pfVar10 = &fStack_d4;
            if (1.0 <= fStack_d4) {
              pfVar10 = &fStack_d8;
            }
            fVar17 = *pfVar10;
            fVar12 = *pfVar9;
          }
          fStack_1f0 = fVar12 * fStack_1f0;
          local_208 = fVar17 * local_208;
        }
        fStack_14c = fStack_1a0;
        fVar12 = 0.0;
        if (0.0 <= fStack_1a0) {
          fVar12 = fStack_1a0;
        }
        fVar12 = fVar12 * 255.0;
        if (255.0 <= fVar12) {
          fVar12 = 255.0;
        }
        fStack_e0 = fStack_19c;
        fVar17 = 0.0;
        if (0.0 <= fStack_19c) {
          fVar17 = fStack_19c;
        }
        fVar17 = fVar17 * 255.0;
        if (255.0 <= fVar17) {
          fVar17 = 255.0;
        }
        fStack_168 = local_198;
        fVar18 = 0.0;
        if (0.0 <= local_198) {
          fVar18 = local_198;
        }
        fVar18 = fVar18 * 255.0;
        if (255.0 <= fVar18) {
          fVar18 = 255.0;
        }
        fVar15 = 0.0;
        if (0.0 <= fStack_1f0) {
          fVar15 = fStack_1f0;
        }
        fVar15 = fVar15 * 255.0;
        if (255.0 <= fVar15) {
          fVar15 = 255.0;
        }
        fStack_20c = (float)(((((int)ROUND(fVar15) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) << 8
                             | (int)ROUND(fVar17) & 0xffU) << 8 | (int)ROUND(fVar18) & 0xffU);
        local_178 = fStack_c0;
        fStack_174 = fStack_bc;
        fStack_1ec = local_b8;
        fStack_1e4 = fStack_b0;
        fStack_1cc = fStack_b4;
        fVar12 = fStack_c4;
        if (*(float *)((int)fVar16 + 0x164) != 0.0) {
          fVar17 = (float)puStack_1d4[7];
          fStack_1b8 = (float)puStack_1d4[9];
          fVar18 = (float)puStack_1d4[8];
          fStack_1c0 = fVar17;
          fStack_1bc = fVar18;
          if ((*(byte *)(param_1 + 0x100) & 2) != 0) {
            fStack_1c0 = *(float *)(param_1 + 300) * fStack_1b8 +
                         *(float *)(param_1 + 0x120) * fVar18 + fVar17 * *(float *)(param_1 + 0x114)
            ;
            fStack_1bc = *(float *)(param_1 + 0x118) * fVar17 +
                         *(float *)(param_1 + 0x130) * fStack_1b8 +
                         *(float *)(param_1 + 0x124) * fVar18;
            fStack_1b8 = *(float *)(param_1 + 0x11c) * fVar17 +
                         *(float *)(param_1 + 0x134) * fStack_1b8 +
                         *(float *)(param_1 + 0x128) * fVar18;
            fStack_138 = fStack_1c0;
            fStack_134 = fStack_1bc;
            local_130 = fStack_1b8;
          }
          fStack_cc = fStack_b4 * fStack_1bc + fStack_b0 * fStack_1b8 + local_b8 * fStack_1c0;
          fStack_200 = fStack_1bc * fStack_c0 + fStack_1b8 * fStack_bc + fStack_1c0 * fStack_c4;
          local_204 = SQRT(fStack_200 * fStack_200 + fStack_cc * fStack_cc);
          if (1e-06 < local_204) {
            fVar18 = (1.0 / local_204) * fStack_200;
            fVar17 = (1.0 / local_204) * fStack_cc;
            fStack_50 = fVar18 * fStack_bc;
            local_110 = fVar17 * fStack_b0 + fStack_50;
            fStack_1e8 = fVar17 * fStack_b4 + fVar18 * fStack_c0;
            fStack_118 = local_b8 * fVar17 + fStack_c4 * fVar18;
            fVar12 = fStack_c4 * fVar17 - local_b8 * fVar18;
            local_178 = fVar17 * fStack_c0 - fVar18 * fStack_b4;
            fStack_174 = fVar17 * fStack_bc - fVar18 * fStack_b0;
            fStack_1cc = fStack_1e8;
            fStack_1ec = fStack_118;
            fStack_1e4 = local_110;
            local_17c = fVar12;
            fStack_128 = fVar12;
            fStack_124 = local_178;
            local_120 = fStack_174;
            fStack_114 = fStack_1e8;
            if (*(float *)((int)fVar16 + 0x164) < local_204) {
              fVar16 = local_204 / *(float *)((int)fVar16 + 0x164);
              fStack_1cc = fVar16 * fStack_1e8;
              fStack_1ec = fStack_118 * fVar16;
              fStack_1e4 = fVar16 * local_110;
            }
          }
        }
        if (1e-06 < ABS(fStack_170)) {
          fStack_f8 = DAT_0167952c * fStack_170 * _DAT_01679468 + 12582912.0;
          fVar16 = *(float *)(&DAT_01677840 + ((uint)fStack_f8 & 0xf) * 8);
          fVar18 = DAT_0167952c * fStack_170 - (float)((int)fStack_f8 + -0x4b400000) * _DAT_01679518
          ;
          fVar17 = *(float *)(&DAT_01677844 + ((uint)fStack_f8 & 0xf) * 8);
          fVar15 = fVar17 - (fVar17 * fVar18 * 0.5 + fVar16) * fVar18;
          fVar16 = (fVar17 - fVar16 * fVar18 * 0.5) * fVar18 + fVar16;
          fStack_1ec = fStack_1ec * fVar15 - fVar12 * fVar16;
          fStack_1e4 = fVar15 * fStack_1e4 - fVar16 * fStack_174;
          fStack_1cc = fVar15 * fStack_1cc - fVar16 * local_178;
          fStack_1e8 = fStack_1cc;
          fStack_108 = fStack_1ec;
          fStack_104 = fStack_1cc;
          fStack_100 = fStack_1e4;
        }
        bVar1 = *(byte *)(puStack_1d4 + 0x11);
        bVar2 = param_3[2];
        bVar3 = param_3[3];
        pfVar9 = (float *)((uint)*param_3 + iStack_210);
        pfVar10 = (float *)((uint)param_3[1] + iStack_210);
        *pfVar9 = fStack_1fc;
        pfVar9[1] = fStack_1f8;
        pfVar9[2] = fStack_1f4;
        fStack_1a8 = fStack_16c;
        pfVar9[3] = fStack_16c;
        pfVar9 = (float *)((int)pfVar9 + iStack_214);
        fStack_1d0 = fStack_1ec * local_208;
        *pfVar10 = fStack_1d0;
        fStack_1cc = fStack_1cc * local_208;
        pfVar10[1] = fStack_1cc;
        local_1c8 = fStack_1e4 * local_208;
        pfVar10[2] = local_1c8;
        pfVar10[3] = local_208;
        pfVar10 = (float *)((int)pfVar10 + iStack_214);
        *(float *)((uint)bVar2 + iStack_210) = fStack_20c;
        pfVar11 = (float *)((int)((uint)bVar2 + iStack_210) + iStack_214);
        uVar14 = (uint)bVar1 << 0x18;
        *(uint *)((uint)bVar3 + iStack_210) = uVar14;
        puVar13 = (uint *)((int)((uint)bVar3 + iStack_210) + iStack_214);
        *pfVar9 = fStack_1fc;
        pfVar9[1] = fStack_1f8;
        pfVar9[2] = fStack_1f4;
        pfVar9[3] = fStack_16c;
        pfVar9 = (float *)((int)pfVar9 + iStack_214);
        *pfVar10 = fStack_1d0;
        pfVar10[1] = fStack_1cc;
        pfVar10[2] = local_1c8;
        pfVar10[3] = local_208;
        pfVar10 = (float *)((int)pfVar10 + iStack_214);
        *pfVar11 = fStack_20c;
        pfVar11 = (float *)((int)pfVar11 + iStack_214);
        *puVar13 = uVar14 | 0xff0000;
        puVar13 = (uint *)((int)puVar13 + iStack_214);
        *pfVar9 = fStack_1fc;
        pfVar9[1] = fStack_1f8;
        pfVar9[2] = fStack_1f4;
        pfVar9[3] = fStack_16c;
        pfVar9 = (float *)((int)pfVar9 + iStack_214);
        *pfVar10 = fStack_1d0;
        pfVar10[1] = fStack_1cc;
        pfVar10[2] = local_1c8;
        pfVar10[3] = local_208;
        pfVar10 = (float *)((int)pfVar10 + iStack_214);
        *pfVar11 = fStack_20c;
        *puVar13 = uVar14 | 0xffff00;
        *pfVar9 = fStack_1fc;
        pfVar9[1] = fStack_1f8;
        pfVar9[2] = fStack_1f4;
        pfVar9[3] = fStack_16c;
        *pfVar10 = fStack_1d0;
        pfVar10[1] = fStack_1cc;
        pfVar10[2] = local_1c8;
        pfVar10[3] = local_208;
        *(float *)((int)pfVar11 + iStack_214) = fStack_20c;
        *(uint *)((int)puVar13 + iStack_214) = uVar14 | 0xff00;
        iStack_210 = iStack_210 + iStack_214 * 4;
        puStack_1d4 = (undefined4 *)*puStack_1d4;
        fVar12 = fStack_188;
        fVar16 = fStack_184;
        fStack_1c4 = local_208;
        fStack_1b4 = fStack_1fc;
        fStack_1b0 = fStack_1f8;
        fStack_1ac = fStack_1f4;
        iVar5 = iStack_180 + -1;
      } while (iStack_180 + -1 != 0);
      iStack_180 = 0;
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef iStack_214
#undef iStack_210
#undef fStack_20c
#undef local_208
#undef local_204
#undef fStack_200
#undef fStack_1fc
#undef fStack_1f8
#undef fStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef puStack_1d4
#undef fStack_1d0
#undef fStack_1cc
#undef local_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef fStack_1b8
#undef fStack_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef fStack_1a8
#undef iStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef local_198
#undef fStack_194
#undef fStack_190
#undef fStack_18c
#undef fStack_188
#undef fStack_184
#undef iStack_180
#undef local_17c
#undef local_178
#undef fStack_174
#undef fStack_170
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
#undef fStack_138
#undef fStack_134
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef local_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef local_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef local_e8
#undef fStack_e4
#undef fStack_e0
#undef uStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef local_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_80
#undef fStack_7c
#undef fStack_74
#undef fStack_70
#undef fStack_68
#undef fStack_50
#undef fStack_4c
#undef fStack_3c
#undef fStack_2c
#undef _DAT_01679468
#undef _DAT_01679518

// FUN_00aae900 @ 0x00aae900 (SporeApp(V2).c:1071157) [ci_lift, frame, regvars]
uint FUN_00aae900_ghidra(int param_1, double param_2_, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  int iVar1;
  void *this;
  byte bVar2;
  uint in_EAX;
  float *pfVar3;
  uint uVar4;
  undefined3 extraout_var;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_4;
  iVar1 = param_3;
  fVar5 = param_2 + *(float *)(param_1 + 8);
  *(float *)(param_1 + 8) = fVar5;
  if (*(float *)(param_1 + 0xc) <= fVar5) {
    return in_EAX & 0xffffff00;
  }
  while( true ) {
    pfVar3 = (float *)&DAT_01459410;
    if (param_2 <= 0.06666667) {
      pfVar3 = &param_2;
    }
    fVar5 = *pfVar3;
    local_c = *(int *)(param_1 + 0x10);
    local_8 = *(undefined4 *)(param_1 + 0x14);
    local_4 = *(undefined4 *)(param_1 + 0x18);
    fVar6 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x1c) * fVar5;
    fVar7 = *(float *)(param_1 + 0x14) + fVar5 * *(float *)(param_1 + 0x20);
    *(float *)(param_1 + 0x10) = fVar6;
    *(float *)(param_1 + 0x14) = fVar7;
    fVar8 = *(float *)(param_1 + 0x18) + fVar5 * *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x18) = fVar8;
    local_24 = *(float *)((int)this + 100);
    local_20 = *(float *)((int)this + 0x68);
    local_1c = *(float *)((int)this + 0x6c);
    uVar4 = *(uint *)(iVar1 + 8) >> 0x17;
    if ((uVar4 & 1) != 0) {
      local_18 = *(float *)((int)this + 0x8c) - fVar6;
      local_14 = *(float *)((int)this + 0x90) - fVar7;
      local_10 = *(float *)((int)this + 0x94) - fVar8;
      uVar4 = FUN_00a79500((int *)(iVar1 + 0x240),&local_18,*(float *)((int)this + 0x98),&local_24);
      if ((char)uVar4 == '\0') break;
    }
    fVar6 = *(float *)(param_1 + 0x1c) + local_24 * fVar5;
    fVar7 = local_20 * fVar5 + *(float *)(param_1 + 0x20);
    fVar8 = local_1c * fVar5 + *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x1c) = fVar6;
    *(float *)(param_1 + 0x20) = fVar7;
    *(float *)(param_1 + 0x24) = fVar8;
    fVar9 = 1.0 - *(float *)(iVar1 + 0x160) * fVar5;
    *(float *)(param_1 + 0x1c) = fVar6 * fVar9;
    *(float *)(param_1 + 0x20) = fVar7 * fVar9;
    *(float *)(param_1 + 0x24) = fVar8 * fVar9;
    if (((*(uint *)(iVar1 + 8) >> 0xc & 1) != 0) &&
       (uVar4 = FUN_00aa88c0(this,param_1,&local_c), (char)uVar4 == '\0')) break;
    if (*(int *)((int)this + 0x1b0) != 0) {
      bVar2 = FUN_00aa9050(this,param_1);
      uVar4 = CONCAT31(extraout_var,bVar2);
      if (bVar2 == 0) break;
    }
    param_2 = param_2 - fVar5;
    if (param_2 <= 0.0) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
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

// FUN_00aaeb20 @ 0x00aaeb20 (SporeApp(V2).c:1071242) [ci_lift, ret_tailcall, unknown_ret, vcall_unknown_this]
undefined4 FUN_00aaeb20_ghidra(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x24);
  if (*(int *)(&DAT_015655dc + (uint)*(byte *)(iVar1 + 0x130) * 4) != 0) {
    (**(code **)(&DAT_015655dc + (uint)*(byte *)(iVar1 + 0x130) * 4))(param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  if (0.05 < *(float *)(iVar1 + 0x160) * param_2) {
    return (undefined4)FUN_00aae900(param_1,param_2,iVar1,this);
  }
  return (undefined4)FUN_00aa83b0(param_1,param_2,iVar1,(int)this);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aaeb90 @ 0x00aaeb90 (SporeApp(V2).c:1071264) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_01565630
#undef _DAT_0167946c
#undef _DAT_01679470
#define _DAT_01565630 (*(undefined4 *)GIMG(0x1565630))
#define _DAT_0167946c (*(undefined4 *)GIMG(0x167946c))
#define _DAT_01679470 (*(undefined4 *)GIMG(0x1679470))
undefined4 FUN_00aaeb90_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float extraout_EAX;
  float fVar10;
  int iVar11;
  uint *puVar12;
  int *piVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float *pfVar21;
#define local_30 GHIDRA_FVAR(undefined8, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(double, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(double, [2], 0x14)
  
  *(undefined4 *)(param_1 + 8) = 0;
  local_20 = (double)*(float *)(*(int *)((int)this + 0x24) + 0x10);
  local_14[0] = (double)*(float *)(*(int *)((int)this + 0x24) + 0x14);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_14[0];
  fVar16 = (float10)local_20;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0xc) = (float)(fVar15 * (float10)*(float *)((int)this + 0x168));
  *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)((int)this + 0x184);
  bVar3 = *(byte *)(*(int *)((int)this + 0x24) + 0x137);
  if (bVar3 != 0) {
    if (*(char *)(*(int *)((int)this + 0x24) + 0x136) == '\0') {
      uVar6 = FUN_00a68fb0(&DAT_016778dc,(uint)bVar3);
      cVar5 = (char)uVar6;
    }
    else {
      uVar6 = FUN_00a68fb0(&DAT_016778dc,(uint)bVar3);
      cVar5 = (char)uVar6 * *(char *)(*(int *)((int)this + 0x24) + 0x136);
    }
    *(char *)(param_1 + 0x44) = *(char *)(param_1 + 0x44) + cVar5;
  }
  if (*(int *)(*(int *)((int)this + 0x24) + 8) < 0) {
    piVar13 = (int *)((int)this + 0x214);
    if (*(int *)((int)this + 0x214) == *(int *)((int)this + 0x218)) {
      piVar13 = (int *)(*(int *)((int)this + 0x24) + 0x25c);
    }
    uVar7 = FUN_00a79660(param_1 + 8,piVar13);
    if ((char)uVar7 != '\0') {
      bVar4 = true;
      goto LAB_00aaee71;
    }
  }
  iVar11 = *(int *)((int)this + 0x24);
  bVar4 = false;
  if (*(float *)(iVar11 + 100) < 0.0) {
    if ((*(uint *)(iVar11 + 8) >> 4 & 1) == 0) {
      pfVar9 = cConfigManagerUnnamedBE0((float *)local_14,(float *)((int)this + 0x1c0));
    }
    else {
      pfVar9 = (float *)FUN_00a816d0((float *)local_14,(float *)((int)this + 0x1c0));
    }
    *(float *)(param_1 + 0x10) = *pfVar9;
    *(float *)(param_1 + 0x14) = pfVar9[1];
    *(float *)(param_1 + 0x18) = pfVar9[2];
  }
  else {
    puVar8 = (undefined4 *)
             FUN_00a817c0((float *)local_14,(float *)((int)this + 0x1c0),*(float *)(iVar11 + 100));
    *(undefined4 *)(param_1 + 0x10) = *puVar8;
    *(undefined4 *)(param_1 + 0x14) = puVar8[1];
    *(undefined4 *)(param_1 + 0x18) = puVar8[2];
  }
  if (((*(uint *)(*(int *)((int)this + 0x24) + 0xc) & _DAT_01679470) != 0 ||
       (*(uint *)(*(int *)((int)this + 0x24) + 8) & _DAT_0167946c) != 0) &&
     (uVar6 = FUN_00aa97f0(this,param_1), (char)uVar6 == '\0')) {
    return uVar6;
  }
  pfVar9 = cConfigManagerUnnamedBE0((float *)local_14,(float *)(*(int *)((int)this + 0x24) + 0x2c));
  *(float *)(param_1 + 0x1c) = *pfVar9;
  *(float *)(param_1 + 0x20) = pfVar9[1];
  *(float *)(param_1 + 0x24) = pfVar9[2];
  fVar15 = (float10)FUN_007cdb90((float *)(*(int *)((int)this + 0x24) + 0x44));
  fVar15 = fVar15 * (float10)*(float *)((int)this + 0x160);
  local_14[0] = (double)CONCAT44(GHIDRA_PART(uint, local_14[0], 4),(float)fVar15);
  fVar10 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
           *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
           *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24);
  if (0.0 < fVar10) {
    fVar15 = fVar15 / SQRT((float10)fVar10);
    *(float *)(param_1 + 0x1c) = (float)((float10)*(float *)(param_1 + 0x1c) * fVar15);
    *(float *)(param_1 + 0x20) = (float)((float10)*(float *)(param_1 + 0x20) * fVar15);
    *(float *)(param_1 + 0x24) = (float)(fVar15 * (float10)*(float *)(param_1 + 0x24));
  }
  iVar11 = *(int *)((int)this + 0x24);
  if (*(float *)(iVar11 + 0x150) != 0.0) {
    fVar17 = *(float *)(param_1 + 0x14) - *(float *)(iVar11 + 0x158);
    fVar18 = *(float *)(param_1 + 0x18) - *(float *)(iVar11 + 0x15c);
    fVar10 = *(float *)(param_1 + 0x10) - *(float *)(iVar11 + 0x154);
    fVar19 = fVar18 * fVar18 + fVar17 * fVar17 + fVar10 * fVar10;
    if (0.0 < fVar19) {
      fVar19 = *(float *)(iVar11 + 0x150) / SQRT(fVar19);
      *(float *)(param_1 + 0x1c) = fVar10 * fVar19 + *(float *)(param_1 + 0x1c);
      *(float *)(param_1 + 0x20) = fVar17 * fVar19 + *(float *)(param_1 + 0x20);
      *(float *)(param_1 + 0x24) = fVar18 * fVar19 + *(float *)(param_1 + 0x24);
    }
  }
LAB_00aaee71: ;
  fVar10 = *(float *)(*(int *)((int)this + 0x24) + 0x9c);
  local_30 = (double)(1.0 - fVar10);
  local_20 = (double)(fVar10 + 1.0);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_20;
  fVar16 = (float10)local_30;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0x28) = (float)(fVar15 * (float10)*(float *)((int)this + 0x194));
  fVar10 = *(float *)(*(int *)((int)this + 0x24) + 0xb4);
  local_30 = (double)(1.0 - fVar10);
  local_20 = (double)(fVar10 + 1.0);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_20;
  fVar16 = (float10)local_30;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0x2c) = (float)fVar15;
  fVar10 = *(float *)(*(int *)((int)this + 0x24) + 0x108);
  local_30 = (double)(1.0 - fVar10);
  local_20 = (double)(fVar10 + 1.0);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_20;
  fVar16 = (float10)local_30;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0x34) = (float)fVar15;
  fVar10 = *(float *)(*(int *)((int)this + 0x24) + 0xe8);
  local_30 = (double)(1.0 - fVar10);
  local_20 = (double)(fVar10 + 1.0);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_20;
  fVar16 = (float10)local_30;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0x38) = (float)fVar15;
  fVar10 = *(float *)(*(int *)((int)this + 0x24) + 0xec);
  local_30 = (double)(1.0 - fVar10);
  local_20 = (double)(fVar10 + 1.0);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_20;
  fVar16 = (float10)local_30;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0x3c) = (float)fVar15;
  fVar10 = *(float *)(*(int *)((int)this + 0x24) + 0xf0);
  local_30 = (double)(1.0 - fVar10);
  local_20 = (double)(fVar10 + 1.0);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_20;
  fVar16 = (float10)local_30;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0x40) = (float)fVar15;
  fVar10 = extraout_EAX;
  if (*(int *)((int)this + 0x1b8) != 0) {
    local_20 = *(double *)(param_1 + 0x10);
    local_18 = *(float *)(param_1 + 0x18);
    if (*(char *)((int)this + 0x1be) != '\0') {
      FUN_007cdee0((void *)((int)this + 200),(float *)&local_20);
      FUN_007cdee0((void *)((int)this + 0x100),(float *)&local_20);
    }
    fVar10 = (float)(**(code **)(**(int **)((int)this + 0x1b8) + 0x18))((void *)(*(int *)((int)this + 0x1b8)), &local_20);
    if (SUB41(fVar10,0) != '\0') {
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x2c))((void *)(*(int *)((int)this + 0x1b8)), &local_30,&local_20);
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * fStack_24;
      fVar17 = *(float *)(param_1 + 0x3c) * GHIDRA_PART(uint, local_30, 4);
      local_20 = (double)((ulonglong)(uint)fVar17 << 0x20);
      fVar10 = *(float *)(param_1 + 0x40) * fStack_28;
      *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) * (float)local_30;
      *(float *)(param_1 + 0x3c) = fVar17;
      *(float *)(param_1 + 0x40) = fVar10;
      local_18 = fVar10;
    }
  }
  fVar17 = *(float *)(*(int *)((int)this + 0x24) + 0xcc);
  local_20 = (double)CONCAT44(GHIDRA_PART(uint, local_20, 4),fVar17);
  if (fVar17 <= 0.0) {
    *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  }
  else {
    fVar10 = (float)FUN_00a78f80(fVar17);
    *(float *)(param_1 + 0x30) = (float)extraout_ST0;
  }
  pfVar21 = (float *)CONCAT31((int3)((uint)fVar10 >> 8),2);
  pfVar9 = (float *)(param_1 + 0x10);
  if ((*(byte *)((int)this + 200) & 2) != 0) {
    fVar10 = *(float *)(param_1 + 0x14);
    fVar17 = *(float *)(param_1 + 0x18);
    fVar18 = *pfVar9;
    fVar20 = *(float *)((int)this + 0xe0) * fVar18 + *(float *)((int)this + 0xec) * fVar10 +
             *(float *)((int)this + 0xf8) * fVar17;
    local_20 = (double)((ulonglong)(uint)fVar20 << 0x20);
    fVar19 = *(float *)((int)this + 0xe4);
    fVar1 = *(float *)((int)this + 0xf0);
    fVar2 = *(float *)((int)this + 0xfc);
    *pfVar9 = *(float *)((int)this + 0xe8) * fVar10 + *(float *)((int)this + 0xf4) * fVar17 +
              fVar18 * *(float *)((int)this + 0xdc);
    local_18 = fVar19 * fVar18 + fVar1 * fVar10 + fVar2 * fVar17;
    *(float *)(param_1 + 0x14) = fVar20;
    *(float *)(param_1 + 0x18) = local_18;
  }
  fVar10 = *(float *)((int)this + 0xd8);
  fVar19 = *(float *)(param_1 + 0x18) * fVar10;
  fVar18 = fVar10 * *(float *)(param_1 + 0x14);
  *pfVar9 = fVar10 * *pfVar9;
  *(float *)(param_1 + 0x14) = fVar18;
  *(float *)(param_1 + 0x18) = fVar19;
  fVar10 = *(float *)((int)this + 0xd0);
  fVar17 = *(float *)((int)this + 0xd4);
  *pfVar9 = *(float *)((int)this + 0xcc) + *pfVar9;
  *(float *)(param_1 + 0x14) = fVar10 + fVar18;
  *(float *)(param_1 + 0x18) = fVar17 + fVar19;
  if ((*(byte *)((int)this + 200) & 2) != 0) {
    fVar10 = *(float *)(param_1 + 0x20);
    fVar17 = *(float *)(param_1 + 0x24);
    fVar18 = *(float *)(param_1 + 0x1c);
    pfVar21 = (float *)ghidra_f2p((*(float *)((int)this + 0xe8) * fVar10 +
                        *(float *)((int)this + 0xf4) * fVar17 +
                       fVar18 * *(float *)((int)this + 0xdc)));
    fVar19 = *(float *)((int)this + 0xe0) * fVar18 + *(float *)((int)this + 0xec) * fVar10 +
             *(float *)((int)this + 0xf8) * fVar17;
    local_20 = (double)((ulonglong)(uint)fVar19 << 0x20);
    local_18 = *(float *)((int)this + 0xe4) * fVar18 + *(float *)((int)this + 0xf0) * fVar10 +
               *(float *)((int)this + 0xfc) * fVar17;
    *(float **)(param_1 + 0x1c) = pfVar21;
    *(float *)(param_1 + 0x20) = fVar19;
    *(float *)(param_1 + 0x24) = local_18;
  }
  if ((!bVar4) && (pfVar21 = *(float **)((int)this + 0x24), ((uint)pfVar21[2] >> 3 & 1) != 0)) {
    iVar11 = *(int *)((int)this + 0x30);
    fVar17 = *(float *)(param_1 + 0x24) * *(float *)(iVar11 + 0x7c) +
             *(float *)(param_1 + 0x20) * *(float *)(iVar11 + 0x78) +
             *(float *)(iVar11 + 0x74) * *(float *)(param_1 + 0x1c);
    fVar10 = *(float *)(param_1 + 0x24) * *(float *)(iVar11 + 100) +
             *(float *)(param_1 + 0x20) * *(float *)(iVar11 + 0x60) +
             *(float *)(param_1 + 0x1c) * *(float *)(iVar11 + 0x5c);
    local_30 = (double)CONCAT44(GHIDRA_PART(uint, local_30, 4),fVar17);
    fVar18 = 1.0 / GHIDRA_PART(uint, local_14[0], 0);
    fVar17 = SQRT(fVar17 * fVar17 + fVar10 * fVar10) /
             *(float *)(*(int *)((int)this + 0x24) + 0x164);
    pfVar21 = *(float **)(*(int *)((int)this + 0x24) + 0x88);
    local_20 = (double)CONCAT44(GHIDRA_PART(uint, local_20, 4),fVar17);
    fVar10 = *pfVar21;
    *pfVar9 = fVar10 * *(float *)(param_1 + 0x1c) * 0.5 * fVar17 * fVar18 + *pfVar9;
    *(float *)(param_1 + 0x14) =
         fVar10 * *(float *)(param_1 + 0x20) * 0.5 * fVar17 * fVar18 + *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x18) =
         fVar10 * *(float *)(param_1 + 0x24) * 0.5 * fVar17 * fVar18 + *(float *)(param_1 + 0x18);
  }
  if (*(char *)((int)this + 0x210) != '\0') {
    puVar8 = *(undefined4 **)((int)this + 0x1e4);
    local_14[0] = (double)CONCAT44(GHIDRA_PART(uint, local_14[0], 4),*(undefined4 *)((int)this + 0x1fc));
    if (puVar8 != *(undefined4 **)((int)this + 0x1e8)) {
      do {
        puVar12 = (uint *)puVar8[1];
        local_20 = (double)CONCAT44(GHIDRA_PART(uint, local_20, 4),*puVar12 & _DAT_01565630);
        if ((*puVar12 & _DAT_01565630) != 0) {
          if (puVar8[2] == 0) {
            iVar11 = 0;
          }
          else {
            iVar11 = puVar8[3] + (int)GHIDRA_PART(uint, local_14[0], 0);
          }
          puVar12 = (uint *)(**(code **)(*(int *)*puVar8 + 0x10))
                                      ((void *)(*puVar8), pfVar9,pfVar9,&local_30,0,iVar11,0);
          if ((char)puVar12 != '\0') {
            fVar10 = *(float *)(puVar8[1] + 0x20);
            pfVar21 = (float *)((uint)CONCAT21((short)((uint)puVar12 >> 0x10),
                                               (fVar10 == 0.0) << 6 | NAN(fVar10) << 2 | 2U |
                                               fVar10 < 0.0) << 8);
            if (fVar10 != 0.0) {
              *pfVar9 = *pfVar9 + fVar10 * (float)local_30;
              *(float *)(param_1 + 0x14) = fVar10 * GHIDRA_PART(uint, local_30, 4) + *(float *)(param_1 + 0x14);
              *(float *)(param_1 + 0x18) = fVar10 * fStack_28 + *(float *)(param_1 + 0x18);
            }
            break;
          }
        }
        puVar8 = puVar8 + 6;
        if (puVar8 == *(undefined4 **)((int)this + 0x1e8)) {
          return CONCAT31((int3)((uint)puVar12 >> 8),1);
        }
      } while( true );
    }
  }
  return CONCAT31((int3)((uint)pfVar21 >> 8),1);
}
#undef local_30
#undef fStack_28
#undef fStack_24
#undef local_20
#undef local_18
#undef local_14
#undef _DAT_01565630
#undef _DAT_0167946c
#undef _DAT_01679470

// FUN_00aaf560 @ 0x00aaf560 (SporeApp(V2).c:1071590) [vcall_this]
void FUN_00aaf560(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  iVar3 = *(int *)(*(int *)((int)this + 0x228) + 0x24);
  param_1[2] = 0;
  fVar1 = *(float *)(iVar3 + 0x10);
  fVar2 = *(float *)(iVar3 + 0x14);
  fVar5 = FUN_009360d0(&DAT_016778dc);
  fVar6 = (float10)fVar2;
  fVar7 = (float10)fVar1;
  fVar5 = fVar5 * (fVar6 - fVar7) + fVar7;
  if ((fVar5 < fVar6) && (fVar6 = fVar5, fVar5 < fVar7)) {
    fVar6 = fVar7;
  }
  param_1[3] = (int)(float)(fVar6 * (float10)*(float *)((int)this + 0x168));
  cVar4 = (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 8) + 0x10))((void *)(*(int *)((int)this + 0x228) + 8));
  if (cVar4 == '\0') {
    (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 8) + 8))((void *)(*(int *)((int)this + 0x228) + 8), 0);
  }
  if ((*(uint *)(iVar3 + 8) >> 0x1a & 1) != 0) {
    FUN_00aaeb90(*(void **)((int)this + 0x228),(int)param_1);
  }
  iVar3 = *(int *)((int)this + 0x228);
  param_1[1] = *(int *)(iVar3 + 0x1c);
  *param_1 = iVar3 + 0x18;
  *(int **)(iVar3 + 0x1c) = param_1;
  *(int **)param_1[1] = param_1;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  return;
}

// FUN_00aaf630 @ 0x00aaf630 (SporeApp(V2).c:1071631)
#undef DAT_01679490
#define DAT_01679490 (*(int * *)GIMG(0x1679490))
undefined4 * FUN_00aaf630(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  do {
    puVar2 = DAT_01679490;
    if (DAT_01679490 != (undefined4 *)0x0) {
      puVar1 = DAT_01679490 + 1;
      DAT_01679490 = (undefined4 *)*DAT_01679490;
      *puVar1 = 0;
      *puVar2 = 0;
      return puVar2;
    }
    uVar3 = FUN_00926650(&DAT_01679480,(int *)0x0,0);
  } while ((char)uVar3 != '\0');
  return (undefined4 *)0x0;
}
#undef DAT_01679490
#define DAT_01679490 (*(undefined4 * *)GIMG(0x1679490))

// FUN_00aaf670 @ 0x00aaf670 (SporeApp(V2).c:1071654) [ci_lift, unknown_ret, vcall_this]
#undef DAT_01679490
#define DAT_01679490 (*(int * *)GIMG(0x1679490))
undefined4 FUN_00aaf670_ghidra(void *this, int *param_1)
{
  uint uVar1;
  
  if (((*(int *)((int)this + 0x228) == 0) || (*(int *)(*(int *)((int)this + 0x228) + 0x24) == 0)) ||
     ((uVar1 = *(uint *)(*(int *)((int)this + 0x24) + 0xc), (uVar1 & 1) == 0 &&
      ((uVar1 >> 1 & 1) == (uint)((float)param_1[3] <= (float)param_1[2]))))) {
    *param_1 = (int)DAT_01679490;
    DAT_01679490 = param_1;
  }
  else {
    FUN_00aaf560(this,param_1);
    if (((*(int *)((int)this + 0x228) != 0) && (*(int *)((int)this + 0x20) == 0)) &&
       (*(char *)((int)this + 0x15) != '\0')) {
                    // WARNING: Could not recover jumptable at 0x00aaf6de. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 8) + 0xc))((void *)(*(int *)((int)this + 0x228) + 8));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01679490
#define DAT_01679490 (*(undefined4 * *)GIMG(0x1679490))

// FUN_00ab0590 @ 0x00ab0590 (SporeApp(V2).c:1071680)
#undef DAT_01679490
#define DAT_01679490 (*(int * *)GIMG(0x1679490))
void FUN_00ab0590(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  
  fVar7 = param_1 * (float)*(double *)((int)this + 0x58) + (float)*(double *)((int)this + 0x48);
  *(double *)((int)this + 0x48) = (double)fVar7;
  if ((float)*(int *)((int)this + 0x50) <= fVar7) {
    fVar7 = **(float **)(*(int *)((int)this + 0x24) + 0x68) * *(float *)((int)this + 400);
    iVar4 = (int)ROUND(fVar7);
    if ((float)iVar4 < fVar7) {
      iVar4 = iVar4 + 1;
    }
    for (iVar4 = iVar4 - *(int *)((int)this + 0x20); 0 < iVar4; iVar4 = iVar4 + -1) {
      do {
        piVar2 = DAT_01679490;
        if (DAT_01679490 != (int *)0x0) {
          piVar1 = DAT_01679490 + 1;
          DAT_01679490 = (int *)*DAT_01679490;
          *piVar1 = 0;
          *piVar2 = 0;
          break;
        }
        uVar5 = FUN_00926650(&DAT_01679480,(int *)0x0,0);
      } while ((char)uVar5 != '\0');
      uVar6 = FUN_00aaeb90(this,(int)piVar2);
      if (((char)uVar6 == '\0') || (cVar3 = FUN_00aaeb20(this,(int)piVar2,param_1), cVar3 == '\0'))
      {
        FUN_00aaf670(this,piVar2);
      }
      else {
        piVar2[1] = *(int *)((int)this + 0x1c);
        *piVar2 = (int)this + 0x18;
        *(int **)((int)this + 0x1c) = piVar2;
        *(int **)piVar2[1] = piVar2;
        *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
        if ((float)piVar2[4] < *(float *)((int)this + 0xa0)) {
          *(int *)((int)this + 0xa0) = piVar2[4];
        }
        fVar7 = (float)piVar2[4];
        if (*(float *)((int)this + 0xac) <= fVar7 && fVar7 != *(float *)((int)this + 0xac)) {
          *(float *)((int)this + 0xac) = fVar7;
        }
        if ((float)piVar2[5] < *(float *)((int)this + 0xa4)) {
          *(int *)((int)this + 0xa4) = piVar2[5];
        }
        fVar7 = (float)piVar2[5];
        if (*(float *)((int)this + 0xb0) <= fVar7 && fVar7 != *(float *)((int)this + 0xb0)) {
          *(float *)((int)this + 0xb0) = fVar7;
        }
        if ((float)piVar2[6] < *(float *)((int)this + 0xa8)) {
          *(int *)((int)this + 0xa8) = piVar2[6];
        }
        fVar7 = (float)piVar2[6];
        if (*(float *)((int)this + 0xb4) <= fVar7 && fVar7 != *(float *)((int)this + 0xb4)) {
          *(float *)((int)this + 0xb4) = fVar7;
        }
      }
    }
  }
  return;
}
#undef DAT_01679490
#define DAT_01679490 (*(undefined4 * *)GIMG(0x1679490))

// FUN_00ab0720 @ 0x00ab0720 (SporeApp(V2).c:1071751)
void FUN_00ab0720(void *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)((int)param_1 + 0x18);
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)piVar4[1];
    piVar3 = (int *)*piVar4;
    *piVar2 = (int)piVar3;
    piVar3[1] = (int)piVar2;
    *piVar4 = 0;
    piVar4[1] = 0;
    *(int *)((int)param_1 + 0x20) = *(int *)((int)param_1 + 0x20) + -1;
    FUN_00aaf670(param_1,piVar4);
    piVar4 = piVar3;
  }
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)*piVar4;
    piVar4[1] = 0;
    *piVar4 = 0;
    piVar4 = piVar2;
  }
  *piVar1 = (int)piVar1;
  *(int **)((int)param_1 + 0x1c) = piVar1;
  return;
}

// FUN_00ab0790 @ 0x00ab0790 (SporeApp(V2).c:1071786)
undefined4 * FUN_00ab0790(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_0140b5a0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_013f2194;
  *(undefined ***)this = &PTR_FUN_0145945c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01459458;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0145941c;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01459418;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined1 *)((int)this + 0x16) = 1;
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined8 *)((int)this + 0x38) = 0;
  *(undefined8 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined8 *)((int)this + 0x58) = 0xbff0000000000000;
  *(undefined4 *)((int)this + 0x28) = param_2;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined1 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 100) = DAT_01679474;
  *(undefined4 *)((int)this + 0x68) = DAT_01679478;
  *(undefined4 *)((int)this + 0x6c) = DAT_0167947c;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = DAT_01679474;
  *(undefined4 *)((int)this + 0x90) = DAT_01679478;
  *(undefined4 *)((int)this + 0x94) = DAT_0167947c;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = DAT_01679474;
  *(undefined4 *)((int)this + 0xc0) = DAT_01679478;
  *(undefined4 *)((int)this + 0xc4) = DAT_0167947c;
  *(undefined2 *)((int)this + 0xca) = 0;
  *(undefined2 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = DAT_01679474;
  *(undefined4 *)((int)this + 0xd0) = DAT_01679478;
  *(undefined4 *)((int)this + 0xd4) = DAT_0167947c;
  *(undefined4 *)((int)this + 0xd8) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0xdc),&DAT_01679540);
  *(undefined2 *)((int)this + 0x100) = 0;
  *(undefined2 *)((int)this + 0x102) = 0;
  *(undefined4 *)((int)this + 0x104) = DAT_01679474;
  *(undefined4 *)((int)this + 0x108) = DAT_01679478;
  *(undefined4 *)((int)this + 0x10c) = DAT_0167947c;
  *(undefined4 *)((int)this + 0x110) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x114),&DAT_01679540);
  *(undefined4 *)((int)this + 0x138) = DAT_01679474;
  *(undefined4 *)((int)this + 0x13c) = DAT_01679478;
  *(undefined4 *)((int)this + 0x140) = DAT_0167947c;
  *(undefined2 *)((int)this + 0x144) = 0;
  *(undefined2 *)((int)this + 0x146) = 0;
  *(undefined4 *)((int)this + 0x148) = DAT_01679450;
  *(undefined4 *)((int)this + 0x14c) = DAT_01679454;
  *(undefined4 *)((int)this + 0x150) = DAT_01679450;
  *(undefined4 *)((int)this + 0x154) = DAT_01679454;
  *(undefined4 *)((int)this + 0x158) = DAT_01679450;
  *(undefined4 *)((int)this + 0x15c) = DAT_01679454;
  *(undefined4 *)((int)this + 0x160) = 0x3f800000;
  *(undefined4 *)((int)this + 0x164) = 0x3f800000;
  *(undefined4 *)((int)this + 0x168) = 0x3f800000;
  *(undefined4 *)((int)this + 0x16c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x170) = 0x3f800000;
  *(undefined4 *)((int)this + 0x174) = DAT_01679420;
  *(undefined4 *)((int)this + 0x178) = DAT_01679424;
  *(undefined4 *)((int)this + 0x17c) = DAT_01679428;
  *(undefined4 *)((int)this + 0x180) = 0x3f800000;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0xc61c4000;
  *(undefined4 *)((int)this + 0x18c) = 0x461c4000;
  *(undefined4 *)((int)this + 400) = 0x3f800000;
  *(undefined4 *)((int)this + 0x194) = 0x3f800000;
  *(undefined4 *)((int)this + 0x198) = 0x3f800000;
  *(undefined4 *)((int)this + 0x19c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1a4) = DAT_01679420;
  *(undefined4 *)((int)this + 0x1a8) = DAT_01679424;
  *(undefined4 *)((int)this + 0x1ac) = DAT_01679428;
  *(undefined4 *)((int)this + 0x1b0) = 0;
  *(undefined4 *)((int)this + 0x1b4) = 0;
  *(undefined4 *)((int)this + 0x1b8) = 0;
  *(undefined1 *)((int)this + 0x1bc) = 0;
  *(undefined1 *)((int)this + 0x1bd) = 0;
  *(undefined1 *)((int)this + 0x1be) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1dc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined1 *)((int)this + 0x1f8) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined1 *)((int)this + 0x210) = 0;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x228) = 0;
  *(undefined4 *)((int)this + 0x230) = 0xffffffff;
  *(undefined4 *)((int)this + 0x234) = 0xffffffff;
  *(undefined1 *)((int)this + 0x22c) = 0;
  *(undefined1 *)((int)this + 0x23c) = 0;
  return this;
}

// FUN_00ab0c30 @ 0x00ab0c30 (SporeApp(V2).c:1071922) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ab0c30_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0145945c;
  param_1[1] = &PTR_LAB_01459458;
  param_1[2] = &PTR_FUN_0145941c;
  param_1[3] = &PTR_LAB_01459418;
  if (param_1[0x8a] != 0) {
    (**(code **)(*(int *)(param_1[0x8a] + 8) + 0x38))((void *)(param_1[0x8a] + 8));
  }
  iVar1 = param_1[0x85];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x7f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a8c440(param_1 + 0x79);
  if ((int *)param_1[0x6e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6e] + 4))();
  }
  if ((int *)param_1[0x6d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6d] + 4))();
  }
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 4))();
  }
  FUN_00620230(param_1 + 6);
  param_1[2] = &PTR_FUN_013f21d4;
  param_1[3] = &PTR_FUN_013ef094;
  return;
}

// FUN_00ab0cf0 @ 0x00ab0cf0 (SporeApp(V2).c:1071960) [vcall_this]
void FUN_00ab0cf0(void *this, int param_1)
{
  int *piVar1;
  
  if (*(char *)((int)this + 0xc) != '\0') {
    if ((*(int *)((int)this + 0x220) != 0) && (*(int *)((int)this + 0x18) == 0)) {
      (**(code **)(*(int *)(*(int *)((int)this + 0x220) + 8) + 0xc))((void *)(*(int *)((int)this + 0x220) + 8), param_1);
    }
    *(bool *)((int)this + 0xd) = param_1 == 0;
    if (param_1 != 0) {
      *(undefined1 *)((int)this + 0xc) = 0;
      FUN_00ab0720((void *)((int)this + -8));
      if (-1 < *(int *)((int)this + 0x22c)) {
        piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x20))((void *)(*(int *)((int)this + 0x24)));
        (**(code **)(*piVar1 + 0x24))((void *)(piVar1), *(undefined4 *)((int)this + 0x22c),0);
        return;
      }
      if (-1 < *(int *)((int)this + 0x228)) {
        piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x20))((void *)(*(int *)((int)this + 0x24)));
        (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *(undefined4 *)((int)this + 0x228),0);
      }
    }
  }
  return;
}

// FUN_00ab0d90 @ 0x00ab0d90 (SporeApp(V2).c:1071989) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_01679490
#define DAT_01679490 (*(int * *)GIMG(0x1679490))
void FUN_00ab0d90_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00ab1060();
  extern uint LAB_00ab1303();
  int *piVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int *piVar5;
  float fVar6;
  char cVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_4c;
  float local_48;
  
  fVar6 = param_1;
  if (param_1 <= 0.0) {
    return;
  }
  uVar11 = *(uint *)(*(int *)((int)this + 0x24) + 8);
  local_48 = *(float *)((int)this + 400);
  if ((uVar11 >> 8 & 1) == 0) {
    if ((uVar11 >> 9 & 1) != 0) {
      local_48 = *(float *)((int)this + 0xd8) * *(float *)((int)this + 0xd8) * local_48;
      goto LAB_00ab0e20;
    }
    if ((uVar11 >> 10 & 1) == 0) goto LAB_00ab0e20;
    fVar16 = *(float *)((int)this + 0xd8);
    fVar16 = fVar16 * fVar16 * fVar16;
  }
  else {
    fVar16 = *(float *)((int)this + 0xd8);
  }
  local_48 = fVar16 * local_48;
LAB_00ab0e20: ;
  fVar17 = *(float *)((int)this + 0xcc) - *(float *)((int)this + 0x138);
  fVar18 = *(float *)((int)this + 0xd0) - *(float *)((int)this + 0x13c);
  fVar19 = *(float *)((int)this + 0xd4) - *(float *)((int)this + 0x140);
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0x84);
  if (0.0 < fVar16) {
    local_48 = ((SQRT(fVar19 * fVar19 + fVar18 * fVar18 + fVar17 * fVar17) / param_1) * fVar16 + 1.0
               ) * local_48;
  }
  bVar4 = false;
  do {
    pfVar8 = (float *)&DAT_01459410;
    if (param_1 <= 0.06666667) {
      pfVar8 = &param_1;
    }
    fVar16 = *pfVar8;
    iVar10 = *(int *)((int)this + 0x50) + 1;
    fVar20 = fVar16 * (float)*(double *)((int)this + 0x58) + (float)*(double *)((int)this + 0x48);
    *(double *)((int)this + 0x48) = (double)fVar20;
    if ((float)iVar10 < fVar20) {
      *(int *)((int)this + 0x50) = iVar10;
      if ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) != 0) {
        FUN_00ab0720(this);
      }
      iVar10 = *(int *)((int)this + 0x24);
      if ((*(ushort *)(iVar10 + 0x80) == 0) ||
         (*(uint *)((int)this + 0x50) != (uint)*(ushort *)(iVar10 + 0x80))) {
        if (0.0 <= *(float *)(iVar10 + 0x24)) {
          bVar4 = true;
          fVar16 = fVar16 - ((float)*(double *)((int)this + 0x48) -
                            (float)*(int *)((int)this + 0x50)) * *(float *)(iVar10 + 0x7c);
          *(double *)((int)this + 0x48) = (double)*(int *)((int)this + 0x50);
        }
      }
      else {
        if ((*(uint *)(iVar10 + 8) >> 2 & 1) == 0) {
          if ((*(uint *)(iVar10 + 8) >> 0x1c & 1) != 0) {
            return;
          }
          (**(code **)(*(int *)((int)this + 8) + 0xc))((void *)((int)this + 8), 0);
          return;
        }
        *(uint *)((int)this + 0x50) = *(ushort *)(iVar10 + 0x80) - 1;
        *(double *)((int)this + 0x48) = (double)((float)*(ushort *)(iVar10 + 0x80) - 1e-06);
      }
    }
    iVar10 = *(int *)((int)this + 0x24);
    iVar9 = (*(int *)(iVar10 + 0x6c) - (int)*(float **)(iVar10 + 0x68) >> 2) + -1;
    if (iVar9 == 0) {
      fVar21 = **(float **)(iVar10 + 0x68);
    }
    else {
      fVar20 = (float)iVar9;
      if (iVar9 < 0) {
        fVar20 = fVar20 + 4.2949673e+09;
      }
      fVar20 = fVar20 * ((float)*(double *)((int)this + 0x48) - (float)*(int *)((int)this + 0x50));
      iVar9 = (int)fVar20;
      fVar20 = fVar20 - (float)iVar9;
      if (fVar20 <= 0.0) {
        fVar21 = *(float *)(*(int *)(iVar10 + 0x68) + iVar9 * 4);
      }
      else {
        iVar10 = *(int *)(iVar10 + 0x68);
        fVar21 = *(float *)(iVar10 + iVar9 * 4);
        fVar21 = (*(float *)(iVar10 + 4 + iVar9 * 4) - fVar21) * fVar20 + fVar21;
      }
    }
    fVar20 = fVar21 * fVar16 * local_48 + *(float *)((int)this + 0x60);
    *(float *)((int)this + 0x60) = fVar20;
    iVar10 = (int)fVar20;
    fVar20 = (float)iVar10;
    *(float *)((int)this + 0x60) = *(float *)((int)this + 0x60) - fVar20;
    local_4c = param_1;
    if (0 < iVar10) {
LAB_00ab1060: ;
      do {
        piVar5 = DAT_01679490;
        if (DAT_01679490 == (int *)0x0) {
          uVar11 = FUN_00926650(&DAT_01679480,(int *)0x0,0);
          if ((char)uVar11 != '\0') goto LAB_00ab1060;
        }
        else {
          piVar1 = DAT_01679490 + 1;
          DAT_01679490 = (int *)*DAT_01679490;
          *piVar1 = 0;
          *piVar5 = 0;
        }
        uVar12 = FUN_00aaeb90(this,(int)piVar5);
        if ((char)uVar12 == '\0') {
LAB_00ab1303: ;
          FUN_00aaf670(this,piVar5);
        }
        else {
          fVar21 = local_4c / fVar6;
          piVar5[4] = (int)((float)piVar5[4] - fVar17 * fVar21);
          piVar5[5] = (int)((float)piVar5[5] - fVar18 * fVar21);
          piVar5[6] = (int)((float)piVar5[6] - fVar19 * fVar21);
          iVar9 = *(int *)((int)this + 0x24);
          if (*(code **)(&DAT_015655dc + (uint)*(byte *)(iVar9 + 0x130) * 4) == (code *)0x0) {
            if (*(float *)(iVar9 + 0x160) * local_4c <= 0.05) {
              fVar21 = (float)piVar5[2];
              piVar5[2] = (int)(fVar21 + local_4c);
              if (fVar21 + local_4c < (float)piVar5[3]) {
                fVar21 = (float)piVar5[9];
                fVar23 = *(float *)((int)this + 100);
                fVar2 = (float)piVar5[8];
                fVar3 = (float)piVar5[7];
                fVar22 = *(float *)((int)this + 0x6c) * local_4c + (float)piVar5[9];
                fVar25 = fVar2 + *(float *)((int)this + 0x68) * local_4c;
                piVar5[8] = (int)fVar25;
                piVar5[9] = (int)fVar22;
                fVar24 = fVar3 + fVar23 * local_4c;
                piVar5[7] = (int)fVar24;
                fVar23 = 1.0 - *(float *)(iVar9 + 0x160) * local_4c;
                fVar24 = fVar23 * fVar24;
                piVar5[7] = (int)fVar24;
                fVar25 = fVar23 * fVar25;
                piVar5[8] = (int)fVar25;
                fVar23 = fVar23 * fVar22;
                piVar5[9] = (int)fVar23;
                fVar22 = local_4c * 0.5;
                piVar5[4] = (int)((float)piVar5[4] + (fVar24 + fVar3) * fVar22);
                piVar5[5] = (int)((fVar25 + fVar2) * fVar22 + (float)piVar5[5]);
                piVar5[6] = (int)((fVar23 + fVar21) * fVar22 + (float)piVar5[6]);
                cVar7 = '\x01';
              }
              else {
                cVar7 = '\0';
              }
            }
            else {
              uVar12 = FUN_00aae900((int)piVar5,local_4c,iVar9,this);
              cVar7 = (char)uVar12;
            }
          }
          else {
            cVar7 = (**(code **)(&DAT_015655dc + (uint)*(byte *)(iVar9 + 0x130) * 4))
                              (piVar5,local_4c,iVar9,this);
          }
          if (cVar7 == '\0') goto LAB_00ab1303;
          piVar5[1] = *(int *)((int)this + 0x1c);
          *piVar5 = (int)this + 0x18;
          *(int **)((int)this + 0x1c) = piVar5;
          *(int **)piVar5[1] = piVar5;
          *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
          if ((float)piVar5[4] < *(float *)((int)this + 0xa0)) {
            *(int *)((int)this + 0xa0) = piVar5[4];
          }
          fVar21 = (float)piVar5[4];
          if (*(float *)((int)this + 0xac) <= fVar21 && fVar21 != *(float *)((int)this + 0xac)) {
            *(float *)((int)this + 0xac) = fVar21;
          }
          if ((float)piVar5[5] < *(float *)((int)this + 0xa4)) {
            *(int *)((int)this + 0xa4) = piVar5[5];
          }
          fVar21 = (float)piVar5[5];
          if (*(float *)((int)this + 0xb0) <= fVar21 && fVar21 != *(float *)((int)this + 0xb0)) {
            *(float *)((int)this + 0xb0) = fVar21;
          }
          if ((float)piVar5[6] < *(float *)((int)this + 0xa8)) {
            *(int *)((int)this + 0xa8) = piVar5[6];
          }
          fVar21 = (float)piVar5[6];
          if (*(float *)((int)this + 0xb4) <= fVar21 && fVar21 != *(float *)((int)this + 0xb4)) {
            *(float *)((int)this + 0xb4) = fVar21;
          }
        }
        iVar10 = iVar10 + -1;
        local_4c = local_4c - fVar16 / fVar20;
      } while (iVar10 != 0);
    }
    param_1 = param_1 - fVar16;
    if (bVar4) {
      fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0x24);
      fVar20 = *(float *)(*(int *)((int)this + 0x24) + 0x28);
      fVar13 = FUN_009360d0(&DAT_016778dc);
      fVar14 = (float10)fVar20;
      fVar15 = (float10)fVar16;
      fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
      if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
        fVar14 = fVar15;
      }
      fVar13 = (float10)param_1;
      param_1 = (float)(fVar13 - fVar14);
      if (fVar13 - fVar14 < (float10)0) {
        *(float *)((int)this + 0x9c) = -param_1;
        return;
      }
    }
    if (param_1 <= 0.0) {
      return;
    }
  } while( true );
}
#undef DAT_01679490
#define DAT_01679490 (*(undefined4 * *)GIMG(0x1679490))

// FUN_00ab1400 @ 0x00ab1400 (SporeApp(V2).c:1072237) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_01679490
#define DAT_01679490 (*(int * *)GIMG(0x1679490))
void FUN_00ab1400_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00ab14b0();
  extern uint LAB_00ab16e8();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar15 = param_1 * (float)*(double *)((int)this + 0x58) + (float)*(double *)((int)this + 0x48);
  *(double *)((int)this + 0x48) = (double)fVar15;
  if ((float)*(int *)((int)this + 0x50) <= fVar15) {
    fVar15 = **(float **)(*(int *)((int)this + 0x24) + 0x68) * *(float *)((int)this + 400);
    iVar7 = (int)ROUND(fVar15);
    if ((float)iVar7 < fVar15) {
      iVar7 = iVar7 + 1;
    }
    if ((double)*(int *)((int)this + 0x50) <= *(double *)((int)this + 0x48)) {
      do {
        if ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) != 0) {
          FUN_00ab0720(this);
        }
        fVar15 = ((float)*(double *)((int)this + 0x48) - (float)*(int *)((int)this + 0x50)) *
                 *(float *)(*(int *)((int)this + 0x24) + 0x7c);
        if ((fVar15 < *(float *)(*(int *)((int)this + 0x24) + 0x14)) && (iVar10 = iVar7, 0 < iVar7))
        {
LAB_00ab14b0: ;
          do {
            piVar11 = DAT_01679490;
            if (DAT_01679490 == (int *)0x0) {
              uVar8 = FUN_00926650(&DAT_01679480,(int *)0x0,0);
              if ((char)uVar8 != '\0') goto LAB_00ab14b0;
              piVar11 = (int *)0x0;
            }
            else {
              piVar1 = DAT_01679490 + 1;
              DAT_01679490 = (int *)*DAT_01679490;
              *piVar1 = 0;
              *piVar11 = 0;
            }
            uVar9 = FUN_00aaeb90(this,(int)piVar11);
            if ((char)uVar9 == '\0') {
LAB_00ab16e8: ;
              FUN_00aaf670(this,piVar11);
            }
            else {
              iVar5 = *(int *)((int)this + 0x24);
              if (*(code **)(&DAT_015655dc + (uint)*(byte *)(iVar5 + 0x130) * 4) == (code *)0x0) {
                if (*(float *)(iVar5 + 0x160) * fVar15 <= 0.05) {
                  fVar4 = (float)piVar11[2];
                  piVar11[2] = (int)(fVar4 + fVar15);
                  if (fVar4 + fVar15 < (float)piVar11[3]) {
                    fVar4 = (float)piVar11[9];
                    fVar17 = *(float *)((int)this + 0x68);
                    fVar18 = *(float *)((int)this + 0x6c);
                    fVar2 = (float)piVar11[7];
                    fVar3 = (float)piVar11[8];
                    fVar16 = *(float *)((int)this + 100) * fVar15 + fVar2;
                    piVar11[7] = (int)fVar16;
                    fVar18 = fVar18 * fVar15 + (float)piVar11[9];
                    piVar11[9] = (int)fVar18;
                    fVar17 = fVar3 + fVar17 * fVar15;
                    piVar11[8] = (int)fVar17;
                    fVar19 = 1.0 - *(float *)(iVar5 + 0x160) * fVar15;
                    fVar17 = fVar17 * fVar19;
                    piVar11[8] = (int)fVar17;
                    fVar18 = fVar18 * fVar19;
                    fVar16 = fVar16 * fVar19;
                    piVar11[7] = (int)fVar16;
                    piVar11[9] = (int)fVar18;
                    fVar19 = fVar15 * 0.5;
                    piVar11[4] = (int)((float)piVar11[4] + (fVar2 + fVar16) * fVar19);
                    piVar11[5] = (int)((fVar3 + fVar17) * fVar19 + (float)piVar11[5]);
                    piVar11[6] = (int)((fVar4 + fVar18) * fVar19 + (float)piVar11[6]);
                    cVar6 = '\x01';
                  }
                  else {
                    cVar6 = '\0';
                  }
                }
                else {
                  uVar9 = FUN_00aae900((int)piVar11,fVar15,iVar5,this);
                  cVar6 = (char)uVar9;
                }
              }
              else {
                cVar6 = (**(code **)(&DAT_015655dc + (uint)*(byte *)(iVar5 + 0x130) * 4))
                                  (piVar11,fVar15,iVar5,this);
              }
              if (cVar6 == '\0') goto LAB_00ab16e8;
              piVar11[1] = *(int *)((int)this + 0x1c);
              *piVar11 = (int)this + 0x18;
              *(int **)((int)this + 0x1c) = piVar11;
              *(int **)piVar11[1] = piVar11;
              *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
              if ((float)piVar11[4] < *(float *)((int)this + 0xa0)) {
                *(int *)((int)this + 0xa0) = piVar11[4];
              }
              fVar4 = (float)piVar11[4];
              if (*(float *)((int)this + 0xac) <= fVar4 && fVar4 != *(float *)((int)this + 0xac)) {
                *(float *)((int)this + 0xac) = fVar4;
              }
              if ((float)piVar11[5] < *(float *)((int)this + 0xa4)) {
                *(int *)((int)this + 0xa4) = piVar11[5];
              }
              fVar4 = (float)piVar11[5];
              if (*(float *)((int)this + 0xb0) <= fVar4 && fVar4 != *(float *)((int)this + 0xb0)) {
                *(float *)((int)this + 0xb0) = fVar4;
              }
              if ((float)piVar11[6] < *(float *)((int)this + 0xa8)) {
                *(int *)((int)this + 0xa8) = piVar11[6];
              }
              fVar4 = (float)piVar11[6];
              if (*(float *)((int)this + 0xb4) <= fVar4 && fVar4 != *(float *)((int)this + 0xb4)) {
                *(float *)((int)this + 0xb4) = fVar4;
              }
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
        iVar10 = *(int *)((int)this + 0x24);
        if ((*(ushort *)(iVar10 + 0x80) != 0) &&
           ((int)(uint)*(ushort *)(iVar10 + 0x80) <= *(int *)((int)this + 0x50))) {
          if ((*(uint *)(iVar10 + 8) >> 0x1c & 1) != 0) {
            return;
          }
          (**(code **)(*(int *)((int)this + 8) + 0xc))((void *)((int)this + 8), 0);
          return;
        }
        if (0.0 <= *(float *)(iVar10 + 0x24)) {
          fVar15 = *(float *)(iVar10 + 0x24);
          fVar4 = *(float *)(iVar10 + 0x28);
          fVar12 = FUN_009360d0(&DAT_016778dc);
          fVar13 = (float10)fVar4;
          fVar14 = (float10)fVar15;
          fVar12 = fVar12 * (fVar13 - fVar14) + fVar14;
          if ((fVar12 < fVar13) && (fVar13 = fVar12, fVar12 < fVar14)) {
            fVar13 = fVar14;
          }
          fVar13 = (float10)*(double *)((int)this + 0x48) -
                   fVar13 * (float10)*(double *)((int)this + 0x58);
          *(double *)((int)this + 0x48) = (double)fVar13;
          if (fVar13 < (float10)*(int *)((int)this + 0x50)) {
            *(float *)((int)this + 0x9c) =
                 (float)((float10)*(float *)(*(int *)((int)this + 0x24) + 0x7c) *
                        ((float10)*(int *)((int)this + 0x50) - fVar13));
            *(double *)((int)this + 0x48) = (double)*(int *)((int)this + 0x50);
            return;
          }
        }
        if (*(double *)((int)this + 0x48) < (double)*(int *)((int)this + 0x50)) {
          return;
        }
      } while( true );
    }
  }
  return;
}
#undef DAT_01679490
#define DAT_01679490 (*(undefined4 * *)GIMG(0x1679490))

// FUN_00ab1820 @ 0x00ab1820 (SporeApp(V2).c:1072413)
undefined4 * FUN_00ab1820(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ab0c30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ab1840 @ 0x00ab1840 (SporeApp(V2).c:1072425)
void FUN_00ab1840(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  float fVar2;
  
  if (0.0 < *(float *)((int)this + 0x9c)) {
    fVar2 = *(float *)((int)this + 0x9c) - param_1;
    *(float *)((int)this + 0x9c) = fVar2;
    if (0.0 < fVar2) {
      return;
    }
    param_1 = -fVar2;
  }
  fVar2 = *(float *)(*(int *)((int)this + 0x24) + 0x18);
  if ((0.01 < fVar2) && (fVar2 = fVar2 - 0.01, fVar2 < param_1)) {
    param_1 = fVar2;
  }
  uVar1 = *(uint *)(*(int *)((int)this + 0x24) + 8);
  if ((uVar1 >> 1 & 1) == 0) {
    if ((uVar1 & 1) == 0) {
      FUN_00ab0d90(this,param_1);
      return;
    }
    FUN_00ab1400(this,param_1);
    return;
  }
  FUN_00ab0590(this,param_1);
  return;
}

// FUN_00ab22f0 @ 0x00ab22f0 (SporeApp(V2).c:1072458) [frame, vcall_this]
void FUN_00ab22f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  undefined1 uVar8;
  int *piVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 uVar12;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = *(int *)((int)this + 0x24);
  pfVar10 = (float *)(iVar3 + 0x7c);
  local_8 = 1e-06;
  if (*(float *)(iVar3 + 0x7c) <= 1e-06) {
    pfVar10 = &local_8;
  }
  *(double *)((int)this + 0x58) = (double)(1.0 / *pfVar10);
  *(undefined4 *)((int)this + 0x188) = *(undefined4 *)(iVar3 + 0x1dc);
  *(undefined4 *)((int)this + 0x18c) = *(undefined4 *)(iVar3 + 0x1e0);
  *(uint *)((int)this + 0x184) = (uint)*(byte *)(iVar3 + 0x135);
  if ((*(byte *)(iVar3 + 0xb) & 1) == 0) {
    uVar12 = 0;
    *(undefined4 *)((int)this + 0x8c) = DAT_01679474;
    *(undefined4 *)((int)this + 0x90) = DAT_01679478;
    *(undefined4 *)((int)this + 0x94) = DAT_0167947c;
  }
  else {
    *(float *)((int)this + 0x8c) = *(float *)(iVar3 + 0x234);
    *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(iVar3 + 0x238);
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(iVar3 + 0x23c);
    FUN_007cda70((void *)((int)this + 0x100),(float *)((int)this + 0x8c));
    uVar12 = 0x3f800000;
  }
  piVar7 = param_1;
  iVar3 = *(int *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x98) = uVar12;
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)(iVar3 + 0x5c);
  *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(iVar3 + 0x50);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(iVar3 + 0x54);
  iVar3 = *(int *)((int)this + 0x24);
  uVar11 = 1;
  *(undefined4 *)((int)this + 0xb8) = **(undefined4 **)(iVar3 + 0x88);
  if (1 < (uint)(*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2)) {
    do {
      fVar2 = *(float *)(*(int *)(iVar3 + 0x88) + uVar11 * 4);
      if (*(float *)((int)this + 0xb8) <= fVar2 && fVar2 != *(float *)((int)this + 0xb8)) {
        *(float *)((int)this + 0xb8) = fVar2;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2));
  }
  if ((*(uint *)(iVar3 + 0x1e8) & *(uint *)(iVar3 + 0x1ec)) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*param_1 + 0x8c))
                              ((void *)(param_1), *(uint *)(iVar3 + 0x1e8),*(uint *)(iVar3 + 0x1ec));
    piVar4 = *(int **)((int)this + 0x1b0);
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x1b0) = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  uVar11 = *(uint *)(*(int *)((int)this + 0x24) + 0x1f0);
  uVar5 = *(uint *)(*(int *)((int)this + 0x24) + 500);
  if ((uVar11 & uVar5) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*piVar7 + 0x8c))((void *)(piVar7), uVar11,uVar5);
    piVar4 = *(int **)((int)this + 0x1b4);
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x1b4) = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  uVar11 = *(uint *)(*(int *)((int)this + 0x24) + 0x1f8);
  uVar5 = *(uint *)(*(int *)((int)this + 0x24) + 0x1fc);
  if ((uVar11 & uVar5) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*piVar7 + 0x8c))((void *)(piVar7), uVar11,uVar5);
    piVar4 = *(int **)((int)this + 0x1b8);
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x1b8) = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  if (*(int **)((int)this + 0x1b0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1b0) + 8))((void *)(*(int *)((int)this + 0x1b0)));
    uVar8 = (**(code **)(**(int **)((int)this + 0x1b0) + 0x1c))((void *)(*(int *)((int)this + 0x1b0)));
    *(undefined1 *)((int)this + 0x1bc) = uVar8;
  }
  if (*(int **)((int)this + 0x1b4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1b4) + 8))((void *)(*(int *)((int)this + 0x1b4)));
    uVar8 = (**(code **)(**(int **)((int)this + 0x1b4) + 0x1c))((void *)(*(int *)((int)this + 0x1b4)));
    *(undefined1 *)((int)this + 0x1bd) = uVar8;
  }
  if (*(int **)((int)this + 0x1b8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1b8) + 8))((void *)(*(int *)((int)this + 0x1b8)));
    uVar8 = (**(code **)(**(int **)((int)this + 0x1b8) + 0x1c))((void *)(*(int *)((int)this + 0x1b8)));
    *(undefined1 *)((int)this + 0x1be) = uVar8;
  }
  FUN_00a8d020((void *)((int)this + 0x1e4),*(int **)((int)this + 0x1e4),*(int **)((int)this + 0x1e8)
              );
  iVar3 = *(int *)((int)this + 0x24);
  if (*(int *)(iVar3 + 0x1ac) != *(int *)(iVar3 + 0x1b0)) {
    local_8 = 0.0;
    iStack_4 = 0;
    FUN_00a7fc10(piVar7,(int *)(iVar3 + 0x1ac),(void *)((int)this + 0x1e4),(int *)&local_8,&iStack_4
                 ,(undefined1 *)((int)this + 0x210));
    *(undefined1 *)((int)this + 0x1f8) = 0;
    pvVar6 = *(void **)((int)this + 0x200);
    iVar3 = *(int *)((int)this + 0x1fc);
    if ((uint)((int)pvVar6 - iVar3) < (uint)local_8) {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      FUN_004c10e0((int *)((int)this + 0x1fc),pvVar6,(iVar3 - (int)pvVar6) + (int)local_8,
                   (byte *)&param_1);
      return;
    }
    pvVar1 = (void *)(iVar3 + (int)local_8);
    memcpy(pvVar1,pvVar6,0);
    *(int *)((int)this + 0x200) = (int)pvVar1 + (*(int *)((int)this + 0x200) - (int)pvVar6);
    return;
  }
  pvVar6 = *(void **)((int)this + 0x200);
  pvVar1 = *(void **)((int)this + 0x1fc);
  memcpy(pvVar1,pvVar6,0);
  *(int *)((int)this + 0x200) = (int)pvVar1 + (*(int *)((int)this + 0x200) - (int)pvVar6);
  *(undefined1 *)((int)this + 0x210) = 0;
  return;
}
#undef local_8
#undef iStack_4

// FUN_00ab26a0 @ 0x00ab26a0 (SporeApp(V2).c:1072611) [frame, vcall_this, vcall_this_var]
void FUN_00ab26a0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  uint *puVar10;
  uint *puVar11;
  int **ppiVar12;
  uint uVar13;
#define uStack_2c GHIDRA_FVAR(undefined1, 0x2c)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined1, 0x18)
#define cStack_17 GHIDRA_FVAR(char, 0x17)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  *(int **)((int)this + 0x24) = param_1;
  uVar4 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  uVar3 = DAT_01565620;
  *(undefined4 *)((int)this + 0x28) = uVar4;
  *(uint *)((int)this + 0x98) = uVar3;
  *(uint *)((int)this + 0x9c) = uVar3;
  *(uint *)((int)this + 0xa0) = uVar3;
  uVar13 = uVar3 ^ 0x80000000;
  *(uint *)((int)this + 0xa4) = uVar13;
  *(uint *)((int)this + 0xa8) = uVar13;
  *(uint *)((int)this + 0xac) = uVar13;
  FUN_00ab22f0((void *)((int)this + -8),param_2);
  piVar5 = (int *)(**(code **)(*param_2 + 0x14))((void *)(param_2));
  piVar6 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (piVar6 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x1d0);
    iVar7 = *(int *)((int)this + 0x1c);
    puVar10 = (uint *)(iVar7 + 0x110);
    puVar11 = puVar10;
    ppiVar12 = &piStack_20;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *ppiVar12 = (int *)*puVar11;
      puVar11 = puVar11 + 1;
      ppiVar12 = ppiVar12 + 1;
    }
    uVar2 = *(uint *)((int)this + 0x1d4);
    if (((uint)piVar1 & uVar2) != 0xffffffff) {
      piStack_20 = piVar1;
      uStack_1c = uVar2;
    }
    if ((*(uint *)(*(int *)((int)this + 0x1c) + 8) >> 0x15 & 1) == 0) {
      uStack_18 = 0;
      if (cStack_17 == '\x0f') {
        if ((((uint)piStack_8 & uStack_4) != 0xffffffff) && (((uint)piVar1 & uVar2) != 0xffffffff))
        {
          piStack_20 = (int *)*puVar10;
          uStack_1c = *(uint *)(iVar7 + 0x114);
          piStack_8 = piVar1;
          uStack_4 = uVar2;
        }
        uStack_18 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), piStack_20,uStack_1c,0);
      }
      iVar8 = (int)this + 0x22c;
      pcVar9 = *(code **)(*piVar6 + 0x18);
      iVar7 = (int)this + -8;
    }
    else {
      uStack_18 = 9;
      if (cStack_17 == '\x0f') {
        uStack_18 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), piStack_8,uStack_4,9);
      }
      if (this == &DAT_00000008) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)this + -4;
      }
      iVar8 = (int)this + 0x228;
      pcVar9 = *(code **)(*piVar6 + 0x2c);
    }
    (*pcVar9)((void *)(piVar6), iVar7,&piStack_20,iVar8);
    (**(code **)(*piStack_8 + 0x10))((void *)(piStack_8), uVar13 & 0xff,(int)this + 0x230);
    uStack_2c = (undefined1)uVar3;
    *(undefined1 *)((int)this + 0x234) = uStack_2c;
  }
  return;
}
#undef uStack_2c
#undef piStack_20
#undef uStack_1c
#undef uStack_18
#undef cStack_17
#undef piStack_8
#undef uStack_4

// FUN_00ab2910 @ 0x00ab2910 (SporeApp(V2).c:1072705) [code_label]
void FUN_00ab2910(void)
{
  extern uint LAB_00aa8d30();
  extern uint LAB_00aae8c0();
  extern uint LAB_00ab17e0();
  extern uint LAB_00ab28c0();
  DAT_01675ed0 = &LAB_00aae8c0;
  DAT_01675ed8 = &LAB_00ab17e0;
  DAT_01675edc = &LAB_00ab28c0;
  DAT_01675ee4 = &LAB_00aa8d30;
  DAT_01675ee8 = 1;
  DAT_01675eec = 1;
  return;
}

// FUN_00ab2950 @ 0x00ab2950 (SporeApp(V2).c:1072719)
void FUN_00ab2950(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x35];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x30];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x2b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x26];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x21];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x17];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x12];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00ab2a50 @ 0x00ab2a50 (SporeApp(V2).c:1072770) [frame]
undefined4 * FUN_00ab2a50(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014595ec;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0x40000000;
  param_1[4] = 0x40000000;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x3b] = 0x3d872b02;
  param_1[0x3a] = 0x32;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)((int)param_1 + 0xf9) = 0;
  *(undefined1 *)((int)param_1 + 0xfa) = 0;
  *(undefined1 *)((int)param_1 + 0xfb) = 0;
  param_1[0x40] = 0;
  param_1[0x3c] = 0xffffffff;
  param_1[0x3d] = 0xffffffff;
  param_1[0x42] = 0xffffffff;
  param_1[0x43] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3f) = 0;
  param_1[0x45] = 0xc479c000;
  param_1[0x44] = 0xffffffff;
  param_1[0x46] = 0;
  param_1[0x47] = 0x3f800000;
  param_1[0x48] = DAT_016795bc;
  param_1[0x49] = DAT_016795c0;
  param_1[0x4a] = DAT_016795c4;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0xffffffff;
  param_1[0x50] = 0xffffffff;
  param_1[0x51] = 0xffffffff;
  param_1[0x52] = 0;
  param_1[2] = param_1[2] | 0x88;
  puVar1 = (undefined4 *)param_1[0x13];
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x14]) {
    param_1[0x13] = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
      puVar1[1] = 0x3f800000;
      puVar1[2] = 0x3f800000;
    }
  }
  else {
    FUN_007ed1b0(param_1 + 0x12,puVar1,&local_c);
  }
  puVar1 = (undefined4 *)param_1[0x1d];
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x1e]) {
    param_1[0x1d] = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
      puVar1[1] = 0x3f800000;
      puVar1[2] = 0x3f800000;
    }
  }
  else {
    FUN_007ed1b0(param_1 + 0x1c,puVar1,&local_c);
  }
  puVar1 = (undefined4 *)param_1[0x18];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x19]) {
    param_1[0x18] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x17,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x22];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x23]) {
    param_1[0x22] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x21,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x27];
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x28]) {
    param_1[0x27] = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
      puVar1[1] = 0x3f800000;
      puVar1[2] = 0x3f800000;
    }
  }
  else {
    FUN_007ed1b0(param_1 + 0x26,puVar1,&local_c);
  }
  puVar1 = (undefined4 *)param_1[0x2c];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x2d]) {
    param_1[0x2c] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x2b,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x31];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x32]) {
    param_1[0x31] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x30,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x36];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x37]) {
    param_1[0x36] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x35,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0xb];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0xc]) {
    param_1[0xb] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 10,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[6];
  local_10 = 0;
  if (puVar1 < (undefined4 *)param_1[7]) {
    param_1[6] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      return param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 5,puVar1,&local_10);
  }
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ab2e80 @ 0x00ab2e80 (SporeApp(V2).c:1072972)
undefined4 * FUN_00ab2e80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ab2950(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ab2ea0 @ 0x00ab2ea0 (SporeApp(V2).c:1072984) [vcall_this]
void FUN_00ab2ea0(int *param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  iVar2 = param_3;
  *(uint *)(param_3 + 8) = (uint)param_1 & 0x3fff;
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_3 + 0xc,8);
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x14));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x28));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x3c),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x40),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x44),1,0);
  FUN_007ed920(piVar1,(int *)(iVar2 + 0x48));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x5c));
  FUN_007ed920(piVar1,(int *)(iVar2 + 0x70));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x84));
  FUN_007ed920(piVar1,(int *)(iVar2 + 0x98));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0xac));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0xc0));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0xd4));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xe8),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xec),1,0);
  FUN_00a85b00(piVar1,(uint *)(iVar2 + 0xf0));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x110),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x114),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x118),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x120,0xc);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 300),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x130),1,0);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x138),1,0);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x140),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x148),1,0);
  return;
}

// FUN_00ab30c0 @ 0x00ab30c0 (SporeApp(V2).c:1073025)
undefined1 FUN_00ab30c0(int param_1)
{
  return *(undefined1 *)(param_1 + 0xc);
}

// FUN_00ab3300 @ 0x00ab3300 (SporeApp(V2).c:1073102) [ci_lift, vcall_unknown_this]
void FUN_00ab3300_ghidra(void *this, undefined4 param_1)
{
  if ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 0xc & 1) != 0) {
    (**(code **)(&DAT_01679710 + (uint)*(byte *)((int)this + 0x130) * 4))
              (this,param_1,(int)this + 300);
    *(short *)((int)this + 0xec) = *(short *)((int)this + 0xec) + 1;
    return;
  }
  (**(code **)(&DAT_01679690 + (uint)*(byte *)((int)this + 0x130) * 4))
            (this,param_1,(int)this + 300);
  *(short *)((int)this + 0xec) = *(short *)((int)this + 0xec) + 1;
  return;
}

// FUN_00ab3370 @ 0x00ab3370 (SporeApp(V2).c:1073119) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00ab3370_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x748);
  extern uint LAB_00ab360a();
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  int unaff_EBX;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define iStack_744 GHIDRA_FVAR(int, 0x744)
#define fStack_740 GHIDRA_FVAR(float, 0x740)
#define local_73c GHIDRA_FVAR(float, 0x73c)
#define local_738 GHIDRA_FVAR(float, 0x738)
#define fStack_734 GHIDRA_FVAR(float, 0x734)
#define fStack_730 GHIDRA_FVAR(float, 0x730)
#define fStack_72c GHIDRA_FVAR(float, 0x72c)
#define fStack_728 GHIDRA_FVAR(float, 0x728)
#define uStack_721 GHIDRA_FVAR(undefined1, 0x721)
#define fStack_720 GHIDRA_FVAR(float, 0x720)
#define cStack_71a GHIDRA_FVAR(char, 0x71a)
#define cStack_719 GHIDRA_FVAR(char, 0x719)
#define fStack_718 GHIDRA_FVAR(float, 0x718)
#define fStack_714 GHIDRA_FVAR(float, 0x714)
#define fStack_710 GHIDRA_FVAR(float, 0x710)
#define cStack_70a GHIDRA_FVAR(char, 0x70a)
#define cStack_709 GHIDRA_FVAR(char, 0x709)
#define local_708 GHIDRA_FVAR(float, 0x708)
#define local_704 GHIDRA_FVAR(float, 0x704)
#define fStack_700 GHIDRA_FVAR(float, 0x700)
#define fStack_6fc GHIDRA_FVAR(float, 0x6fc)
#define fStack_6f8 GHIDRA_FVAR(float, 0x6f8)
#define fStack_6f4 GHIDRA_FVAR(float, 0x6f4)
#define fStack_6f0 GHIDRA_FVAR(float, 0x6f0)
#define fStack_6ec GHIDRA_FVAR(float, 0x6ec)
#define fStack_6e8 GHIDRA_FVAR(float, 0x6e8)
#define fStack_6e4 GHIDRA_FVAR(float, 0x6e4)
#define fStack_6e0 GHIDRA_FVAR(float, 0x6e0)
#define fStack_6dc GHIDRA_FVAR(float, 0x6dc)
#define fStack_6d8 GHIDRA_FVAR(float, 0x6d8)
#define fStack_6d4 GHIDRA_FVAR(float, 0x6d4)
#define local_6d0 GHIDRA_FVAR(float, 0x6d0)
#define local_6cc GHIDRA_FVAR(float, 0x6cc)
#define local_6c8 GHIDRA_FVAR(float, 0x6c8)
#define fStack_6c4 GHIDRA_FVAR(float, 0x6c4)
#define fStack_6c0 GHIDRA_FVAR(float, 0x6c0)
#define fStack_6bc GHIDRA_FVAR(float, 0x6bc)
#define local_6b8 GHIDRA_FVAR(float, 0x6b8)
#define fStack_6b4 GHIDRA_FVAR(float, 0x6b4)
#define fStack_6b0 GHIDRA_FVAR(float, 0x6b0)
#define fStack_6ac GHIDRA_FVAR(float, 0x6ac)
#define fStack_6a8 GHIDRA_FVAR(float, 0x6a8)
#define fStack_6a4 GHIDRA_FVAR(float, 0x6a4)
#define fStack_6a0 GHIDRA_FVAR(float, 0x6a0)
#define fStack_69c GHIDRA_FVAR(float, 0x69c)
#define fStack_698 GHIDRA_FVAR(float, 0x698)
#define fStack_694 GHIDRA_FVAR(float, 0x694)
#define fStack_690 GHIDRA_FVAR(float, 0x690)
#define fStack_68c GHIDRA_FVAR(float, 0x68c)
#define fStack_688 GHIDRA_FVAR(float, 0x688)
#define fStack_684 GHIDRA_FVAR(float, 0x684)
#define fStack_680 GHIDRA_FVAR(float, 0x680)
#define fStack_67c GHIDRA_FVAR(float, 0x67c)
#define fStack_678 GHIDRA_FVAR(float, 0x678)
#define fStack_674 GHIDRA_FVAR(float, 0x674)
#define fStack_670 GHIDRA_FVAR(float, 0x670)
#define fStack_66c GHIDRA_FVAR(float, 0x66c)
#define fStack_668 GHIDRA_FVAR(float, 0x668)
#define fStack_664 GHIDRA_FVAR(float, 0x664)
#define fStack_660 GHIDRA_FVAR(float, 0x660)
#define local_65c GHIDRA_FVAR(float, 0x65c)
#define local_658 GHIDRA_FVAR(float, 0x658)
#define fStack_654 GHIDRA_FVAR(float, 0x654)
#define local_650 GHIDRA_FVAR(float, 0x650)
#define local_64c GHIDRA_FVAR(float, 0x64c)
#define local_648 GHIDRA_FVAR(float, 0x648)
#define fStack_644 GHIDRA_FVAR(float, 0x644)
#define local_640 GHIDRA_FVAR(float, 0x640)
#define local_63c GHIDRA_FVAR(float, 0x63c)
#define local_638 GHIDRA_FVAR(float, 0x638)
#define fStack_634 GHIDRA_FVAR(float, 0x634)
#define fStack_630 GHIDRA_FVAR(float, 0x630)
#define fStack_62c GHIDRA_FVAR(float, 0x62c)
#define fStack_628 GHIDRA_FVAR(float, 0x628)
#define fStack_624 GHIDRA_FVAR(float, 0x624)
#define fStack_620 GHIDRA_FVAR(float, 0x620)
#define fStack_61c GHIDRA_FVAR(float, 0x61c)
#define fStack_618 GHIDRA_FVAR(float, 0x618)
#define fStack_614 GHIDRA_FVAR(float, 0x614)
#define fStack_610 GHIDRA_FVAR(float, 0x610)
#define fStack_60c GHIDRA_FVAR(float, 0x60c)
#define local_608 GHIDRA_FVAR(float, 0x608)
#define fStack_604 GHIDRA_FVAR(float, 0x604)
#define fStack_600 GHIDRA_FVAR(float, 0x600)
#define fStack_5fc GHIDRA_FVAR(float, 0x5fc)
#define fStack_5f8 GHIDRA_FVAR(float, 0x5f8)
#define local_5f4 GHIDRA_FVAR(float, 0x5f4)
#define fStack_5f0 GHIDRA_FVAR(float, 0x5f0)
#define local_5ec GHIDRA_FVAR(float, 0x5ec)
#define local_5e8 GHIDRA_FVAR(float, 0x5e8)
#define local_5e4 GHIDRA_FVAR(float, 0x5e4)
#define fStack_5e0 GHIDRA_FVAR(float, 0x5e0)
#define iStack_5dc GHIDRA_FVAR(int, 0x5dc)
#define fStack_5d8 GHIDRA_FVAR(float, 0x5d8)
#define fStack_5d4 GHIDRA_FVAR(float, 0x5d4)
#define local_5d0 GHIDRA_FVAR(float, 0x5d0)
#define fStack_5cc GHIDRA_FVAR(float, 0x5cc)
#define fStack_5c8 GHIDRA_FVAR(float, 0x5c8)
#define fStack_5c4 GHIDRA_FVAR(float, 0x5c4)
#define fStack_5c0 GHIDRA_FVAR(float, 0x5c0)
#define fStack_5bc GHIDRA_FVAR(float, 0x5bc)
#define fStack_5b8 GHIDRA_FVAR(float, 0x5b8)
#define fStack_5b4 GHIDRA_FVAR(float, 0x5b4)
#define fStack_5b0 GHIDRA_FVAR(float, 0x5b0)
#define fStack_5ac GHIDRA_FVAR(float, 0x5ac)
#define fStack_5a8 GHIDRA_FVAR(float, 0x5a8)
#define fStack_5a4 GHIDRA_FVAR(float, 0x5a4)
#define fStack_5a0 GHIDRA_FVAR(float, 0x5a0)
#define fStack_59c GHIDRA_FVAR(float, 0x59c)
#define fStack_598 GHIDRA_FVAR(float, 0x598)
#define fStack_594 GHIDRA_FVAR(float, 0x594)
#define fStack_590 GHIDRA_FVAR(float, 0x590)
#define fStack_58c GHIDRA_FVAR(float, 0x58c)
#define fStack_588 GHIDRA_FVAR(float, 0x588)
#define fStack_584 GHIDRA_FVAR(float, 0x584)
#define fStack_580 GHIDRA_FVAR(float, 0x580)
#define fStack_57c GHIDRA_FVAR(float, 0x57c)
#define fStack_578 GHIDRA_FVAR(float, 0x578)
#define fStack_574 GHIDRA_FVAR(float, 0x574)
#define fStack_570 GHIDRA_FVAR(float, 0x570)
#define fStack_56c GHIDRA_FVAR(float, 0x56c)
#define fStack_568 GHIDRA_FVAR(float, 0x568)
#define fStack_564 GHIDRA_FVAR(float, 0x564)
#define fStack_560 GHIDRA_FVAR(float, 0x560)
#define fStack_55c GHIDRA_FVAR(float, 0x55c)
#define fStack_558 GHIDRA_FVAR(float, 0x558)
#define local_554 GHIDRA_FVAR(float, 0x554)
#define fStack_550 GHIDRA_FVAR(float, 0x550)
#define local_54c GHIDRA_FVAR(float, 0x54c)
#define iStack_548 GHIDRA_FVAR(int, 0x548)
#define local_544 GHIDRA_FVAR(float, 0x544)
#define fStack_540 GHIDRA_FVAR(float, 0x540)
#define local_53c GHIDRA_FVAR(float, 0x53c)
#define local_538 GHIDRA_FVAR(float, 0x538)
#define local_534 GHIDRA_FVAR(float, 0x534)
#define fStack_530 GHIDRA_FVAR(float, 0x530)
#define fStack_52c GHIDRA_FVAR(float, 0x52c)
#define fStack_528 GHIDRA_FVAR(float, 0x528)
#define fStack_524 GHIDRA_FVAR(float, 0x524)
#define fStack_520 GHIDRA_FVAR(float, 0x520)
#define fStack_51c GHIDRA_FVAR(float, 0x51c)
#define fStack_518 GHIDRA_FVAR(float, 0x518)
#define fStack_514 GHIDRA_FVAR(float, 0x514)
#define fStack_510 GHIDRA_FVAR(float, 0x510)
#define local_50c GHIDRA_FVAR(float, 0x50c)
#define fStack_508 GHIDRA_FVAR(float, 0x508)
#define fStack_504 GHIDRA_FVAR(float, 0x504)
#define fStack_500 GHIDRA_FVAR(float, 0x500)
#define fStack_4fc GHIDRA_FVAR(float, 0x4fc)
#define fStack_4f8 GHIDRA_FVAR(float, 0x4f8)
#define fStack_4f4 GHIDRA_FVAR(float, 0x4f4)
#define fStack_4f0 GHIDRA_FVAR(float, 0x4f0)
#define fStack_4ec GHIDRA_FVAR(float, 0x4ec)
#define fStack_4e8 GHIDRA_FVAR(float, 0x4e8)
#define local_4e4 GHIDRA_FVAR(float, 0x4e4)
#define fStack_4e0 GHIDRA_FVAR(float, 0x4e0)
#define fStack_4dc GHIDRA_FVAR(float, 0x4dc)
#define fStack_4d8 GHIDRA_FVAR(float, 0x4d8)
#define fStack_4d4 GHIDRA_FVAR(float, 0x4d4)
#define fStack_4d0 GHIDRA_FVAR(float, 0x4d0)
#define fStack_4cc GHIDRA_FVAR(float, 0x4cc)
#define fStack_4c8 GHIDRA_FVAR(float, 0x4c8)
#define fStack_4c4 GHIDRA_FVAR(float, 0x4c4)
#define fStack_4c0 GHIDRA_FVAR(float, 0x4c0)
#define fStack_4bc GHIDRA_FVAR(float, 0x4bc)
#define fStack_4b8 GHIDRA_FVAR(float, 0x4b8)
#define local_4b4 GHIDRA_FVAR(float, 0x4b4)
#define fStack_4b0 GHIDRA_FVAR(float, 0x4b0)
#define fStack_4ac GHIDRA_FVAR(float, 0x4ac)
#define fStack_4a8 GHIDRA_FVAR(float, 0x4a8)
#define fStack_4a4 GHIDRA_FVAR(float, 0x4a4)
#define fStack_4a0 GHIDRA_FVAR(float, 0x4a0)
#define fStack_49c GHIDRA_FVAR(float, 0x49c)
#define fStack_498 GHIDRA_FVAR(float, 0x498)
#define fStack_494 GHIDRA_FVAR(float, 0x494)
#define fStack_490 GHIDRA_FVAR(float, 0x490)
#define fStack_48c GHIDRA_FVAR(float, 0x48c)
#define fStack_488 GHIDRA_FVAR(float, 0x488)
#define fStack_484 GHIDRA_FVAR(float, 0x484)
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
#define fStack_440 GHIDRA_FVAR(float, 0x440)
#define fStack_43c GHIDRA_FVAR(float, 0x43c)
#define fStack_438 GHIDRA_FVAR(float, 0x438)
#define fStack_434 GHIDRA_FVAR(float, 0x434)
#define fStack_430 GHIDRA_FVAR(float, 0x430)
#define fStack_42c GHIDRA_FVAR(float, 0x42c)
#define fStack_428 GHIDRA_FVAR(float, 0x428)
#define fStack_424 GHIDRA_FVAR(float, 0x424)
#define fStack_420 GHIDRA_FVAR(float, 0x420)
#define fStack_41c GHIDRA_FVAR(float, 0x41c)
#define fStack_418 GHIDRA_FVAR(float, 0x418)
#define fStack_414 GHIDRA_FVAR(float, 0x414)
#define fStack_410 GHIDRA_FVAR(float, 0x410)
#define fStack_40c GHIDRA_FVAR(float, 0x40c)
#define fStack_408 GHIDRA_FVAR(float, 0x408)
#define fStack_404 GHIDRA_FVAR(float, 0x404)
#define fStack_400 GHIDRA_FVAR(float, 0x400)
#define fStack_3fc GHIDRA_FVAR(float, 0x3fc)
#define fStack_3f8 GHIDRA_FVAR(float, 0x3f8)
#define fStack_3f4 GHIDRA_FVAR(float, 0x3f4)
#define fStack_3f0 GHIDRA_FVAR(float, 0x3f0)
#define fStack_3ec GHIDRA_FVAR(float, 0x3ec)
#define fStack_3e8 GHIDRA_FVAR(float, 0x3e8)
#define fStack_3e4 GHIDRA_FVAR(float, 0x3e4)
#define fStack_3e0 GHIDRA_FVAR(float, 0x3e0)
#define fStack_3dc GHIDRA_FVAR(float, 0x3dc)
#define fStack_3d8 GHIDRA_FVAR(float, 0x3d8)
#define fStack_3d4 GHIDRA_FVAR(float, 0x3d4)
#define fStack_3d0 GHIDRA_FVAR(float, 0x3d0)
#define fStack_3cc GHIDRA_FVAR(float, 0x3cc)
#define fStack_3c8 GHIDRA_FVAR(float, 0x3c8)
#define fStack_3c4 GHIDRA_FVAR(float, 0x3c4)
#define fStack_3c0 GHIDRA_FVAR(float, 0x3c0)
#define fStack_3bc GHIDRA_FVAR(float, 0x3bc)
#define fStack_3b8 GHIDRA_FVAR(float, 0x3b8)
#define fStack_3b4 GHIDRA_FVAR(float, 0x3b4)
#define fStack_3b0 GHIDRA_FVAR(float, 0x3b0)
#define fStack_3ac GHIDRA_FVAR(float, 0x3ac)
#define fStack_3a8 GHIDRA_FVAR(float, 0x3a8)
#define fStack_3a4 GHIDRA_FVAR(float, 0x3a4)
#define fStack_3a0 GHIDRA_FVAR(float, 0x3a0)
#define uStack_39c GHIDRA_FVAR(undefined4, 0x39c)
#define uStack_398 GHIDRA_FVAR(undefined4, 0x398)
#define fStack_394 GHIDRA_FVAR(float, 0x394)
#define fStack_390 GHIDRA_FVAR(float, 0x390)
#define fStack_38c GHIDRA_FVAR(float, 0x38c)
#define fStack_388 GHIDRA_FVAR(float, 0x388)
#define fStack_384 GHIDRA_FVAR(float, 0x384)
#define uStack_380 GHIDRA_FVAR(undefined4, 0x380)
#define uStack_37c GHIDRA_FVAR(undefined4, 0x37c)
#define fStack_378 GHIDRA_FVAR(float, 0x378)
#define fStack_374 GHIDRA_FVAR(float, 0x374)
#define fStack_370 GHIDRA_FVAR(float, 0x370)
#define uStack_36c GHIDRA_FVAR(undefined4, 0x36c)
#define uStack_368 GHIDRA_FVAR(undefined4, 0x368)
#define fStack_364 GHIDRA_FVAR(float, 0x364)
#define fStack_360 GHIDRA_FVAR(float, 0x360)
#define fStack_35c GHIDRA_FVAR(float, 0x35c)
#define fStack_358 GHIDRA_FVAR(float, 0x358)
#define fStack_354 GHIDRA_FVAR(float, 0x354)
#define uStack_350 GHIDRA_FVAR(undefined4, 0x350)
#define uStack_34c GHIDRA_FVAR(undefined4, 0x34c)
#define fStack_348 GHIDRA_FVAR(float, 0x348)
#define fStack_344 GHIDRA_FVAR(float, 0x344)
#define fStack_340 GHIDRA_FVAR(float, 0x340)
#define fStack_33c GHIDRA_FVAR(float, 0x33c)
#define fStack_338 GHIDRA_FVAR(float, 0x338)
#define fStack_334 GHIDRA_FVAR(float, 0x334)
#define fStack_330 GHIDRA_FVAR(float, 0x330)
#define fStack_32c GHIDRA_FVAR(float, 0x32c)
#define fStack_328 GHIDRA_FVAR(float, 0x328)
#define fStack_324 GHIDRA_FVAR(float, 0x324)
#define fStack_320 GHIDRA_FVAR(float, 0x320)
#define fStack_31c GHIDRA_FVAR(float, 0x31c)
#define fStack_318 GHIDRA_FVAR(float, 0x318)
#define fStack_314 GHIDRA_FVAR(float, 0x314)
#define fStack_310 GHIDRA_FVAR(float, 0x310)
#define fStack_30c GHIDRA_FVAR(float, 0x30c)
#define fStack_308 GHIDRA_FVAR(float, 0x308)
#define fStack_304 GHIDRA_FVAR(float, 0x304)
#define fStack_300 GHIDRA_FVAR(float, 0x300)
#define fStack_2fc GHIDRA_FVAR(float, 0x2fc)
#define fStack_2f8 GHIDRA_FVAR(float, 0x2f8)
#define uStack_2f4 GHIDRA_FVAR(undefined4, 0x2f4)
#define fStack_2f0 GHIDRA_FVAR(float, 0x2f0)
#define fStack_2ec GHIDRA_FVAR(float, 0x2ec)
#define fStack_2e8 GHIDRA_FVAR(float, 0x2e8)
#define uStack_2e4 GHIDRA_FVAR(undefined4, 0x2e4)
#define fStack_2e0 GHIDRA_FVAR(float, 0x2e0)
#define fStack_2dc GHIDRA_FVAR(float, 0x2dc)
#define fStack_2d8 GHIDRA_FVAR(float, 0x2d8)
#define fStack_2d4 GHIDRA_FVAR(float, 0x2d4)
#define fStack_2d0 GHIDRA_FVAR(float, 0x2d0)
#define fStack_2cc GHIDRA_FVAR(float, 0x2cc)
#define fStack_2c8 GHIDRA_FVAR(float, 0x2c8)
#define fStack_2c4 GHIDRA_FVAR(float, 0x2c4)
#define fStack_2c0 GHIDRA_FVAR(float, 0x2c0)
#define fStack_2bc GHIDRA_FVAR(float, 0x2bc)
#define fStack_2b8 GHIDRA_FVAR(float, 0x2b8)
#define fStack_2b4 GHIDRA_FVAR(float, 0x2b4)
#define fStack_2b0 GHIDRA_FVAR(float, 0x2b0)
#define fStack_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define fStack_2a4 GHIDRA_FVAR(float, 0x2a4)
#define fStack_2a0 GHIDRA_FVAR(float, 0x2a0)
#define fStack_29c GHIDRA_FVAR(float, 0x29c)
#define fStack_298 GHIDRA_FVAR(float, 0x298)
#define fStack_294 GHIDRA_FVAR(float, 0x294)
#define fStack_290 GHIDRA_FVAR(float, 0x290)
#define fStack_28c GHIDRA_FVAR(float, 0x28c)
#define fStack_288 GHIDRA_FVAR(float, 0x288)
#define fStack_284 GHIDRA_FVAR(float, 0x284)
#define fStack_280 GHIDRA_FVAR(float, 0x280)
#define fStack_27c GHIDRA_FVAR(float, 0x27c)
#define fStack_278 GHIDRA_FVAR(float, 0x278)
#define fStack_274 GHIDRA_FVAR(float, 0x274)
#define fStack_270 GHIDRA_FVAR(float, 0x270)
#define fStack_26c GHIDRA_FVAR(float, 0x26c)
#define fStack_268 GHIDRA_FVAR(float, 0x268)
#define fStack_264 GHIDRA_FVAR(float, 0x264)
#define fStack_260 GHIDRA_FVAR(float, 0x260)
#define fStack_25c GHIDRA_FVAR(float, 0x25c)
#define fStack_258 GHIDRA_FVAR(float, 0x258)
#define fStack_254 GHIDRA_FVAR(float, 0x254)
#define fStack_250 GHIDRA_FVAR(float, 0x250)
#define fStack_24c GHIDRA_FVAR(float, 0x24c)
#define fStack_248 GHIDRA_FVAR(float, 0x248)
#define fStack_244 GHIDRA_FVAR(float, 0x244)
#define fStack_240 GHIDRA_FVAR(float, 0x240)
#define fStack_23c GHIDRA_FVAR(float, 0x23c)
#define fStack_238 GHIDRA_FVAR(float, 0x238)
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_22c GHIDRA_FVAR(float, 0x22c)
#define fStack_228 GHIDRA_FVAR(float, 0x228)
#define fStack_224 GHIDRA_FVAR(float, 0x224)
#define fStack_220 GHIDRA_FVAR(float, 0x220)
#define fStack_21c GHIDRA_FVAR(float, 0x21c)
#define fStack_218 GHIDRA_FVAR(float, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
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
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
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
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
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
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [9], 0x28)
  
  if (*(int *)((int)param_1 + 0x134) == *(int *)((int)param_1 + 0x138)) {
    return;
  }
  if (*(int *)((int)param_1 + 0x38) < 1) {
    return;
  }
  iVar1 = *(int *)((int)param_1 + 0x14);
  local_6b8 = (float)((*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48)) / 0xc + -1);
  local_65c = (float)((*(int *)(iVar1 + 0x9c) - *(int *)(iVar1 + 0x98)) / 0xc + -1);
  local_538 = (float)((*(int *)(iVar1 + 0x88) - *(int *)(iVar1 + 0x84) >> 2) + -1);
  local_554 = (float)((*(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70)) / 0xc + -1);
  local_2a8 = (float)((*(int *)(iVar1 + 0xc4) - *(int *)(iVar1 + 0xc0) >> 2) + -1);
  local_168 = (float)((*(int *)(iVar1 + 0xd8) - *(int *)(iVar1 + 0xd4) >> 2) + -1);
  local_534 = (float)((*(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x28) >> 2) + -1);
  local_4e4 = (float)((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 2) + -1);
  local_5d0 = (float)((*(int *)((int)param_1 + 0x138) - *(int *)((int)param_1 + 0x134)) / 0xc + -1);
  local_53c = (float)((*(int *)((int)param_1 + 0x540) - *(int *)((int)param_1 + 0x53c)) / 0xc + -1);
  iVar4 = *(int *)((int)param_1 + 0x1c);
  fVar7 = (float)((*(int *)(iVar1 + 0x60) - *(int *)(iVar1 + 0x5c) >> 2) + -1);
  fVar8 = (float)((*(int *)(iVar1 + 0xb0) - *(int *)(iVar1 + 0xac) >> 2) + -1);
  local_6d0 = *(float *)(iVar4 + 0x68);
  local_6cc = *(float *)(iVar4 + 0x6c);
  local_6c8 = *(float *)(iVar4 + 0x70);
  pfVar6 = *(float **)((int)param_1 + 0x134);
  fVar11 = *(float *)((int)param_1 + 0x68) - pfVar6[1];
  fVar12 = *(float *)((int)param_1 + 0x6c) - pfVar6[2];
  fVar10 = *(float *)((int)param_1 + 100) - *pfVar6;
  local_63c = fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12;
  uVar9 = *(uint *)(iVar1 + 8);
  fStack_710 = (float)(CONCAT13((char)(uVar9 >> 5),CONCAT12((char)(uVar9 >> 6),GHIDRA_PART(ushort, fStack_710, 0))) &
                      0x101ffff);
  local_658 = 0.0;
  local_5f4 = 0.0;
  fStack_700 = (float)(CONCAT13((char)(uVar9 >> 3),CONCAT12((char)(uVar9 >> 7),GHIDRA_PART(ushort, fStack_700, 0))) &
                      0x101ffff);
  local_640 = SQRT(local_63c) * (1.0 / *(float *)(iVar1 + 0xec));
  if (((uVar9 & 1) == 0) && (local_5d0 != 0.0)) {
    local_658 = (float)(int)local_5d0;
    if ((int)local_5d0 < 0) {
      local_658 = local_658 + 4.2949673e+09;
    }
    local_658 = local_640 / local_658;
    local_5f4 = 1.0 / local_658;
    local_704 = local_5d0;
  }
  local_638 = *(float *)((int)param_1 + 0x30) * *(float *)((int)param_1 + 0x28);
  if (local_6b8 == 0.0) {
    pfVar6 = *(float **)(iVar1 + 0x48);
LAB_00ab360a: ;
    local_50c = pfVar6[2];
    local_54c = pfVar6[1];
    local_4b4 = *pfVar6;
  }
  else {
    local_708 = (float)(int)local_6b8;
    if ((int)local_6b8 < 0) {
      local_708 = local_708 + 4.2949673e+09;
    }
    local_708 = local_708 * local_638;
    fVar10 = local_708 - (float)(int)local_708;
    pfVar6 = (float *)(*(int *)(iVar1 + 0x48) + (int)local_708 * 0xc);
    local_704 = local_6b8;
    if (fVar10 <= 0.0) goto LAB_00ab360a;
    local_4b4 = (pfVar6[3] - *pfVar6) * fVar10 + *pfVar6;
    local_54c = pfVar6[1] + (pfVar6[4] - pfVar6[1]) * fVar10;
    local_50c = pfVar6[2] + (pfVar6[5] - pfVar6[2]) * fVar10;
  }
  local_54c = *(float *)((int)param_1 + 0x120) * local_54c;
  local_4b4 = *(float *)((int)param_1 + 0x11c) * local_4b4;
  local_50c = *(float *)((int)param_1 + 0x124) * local_50c;
  if (fVar7 == 0.0) {
    local_544 = **(float **)(iVar1 + 0x5c);
  }
  else {
    local_708 = (float)(int)fVar7;
    if ((int)fVar7 < 0) {
      local_708 = local_708 + 4.2949673e+09;
    }
    local_708 = local_708 * local_638;
    iVar4 = (int)local_708;
    local_704 = fVar7;
    if (local_708 - (float)iVar4 <= 0.0) {
      local_544 = *(float *)(*(int *)(iVar1 + 0x5c) + iVar4 * 4);
    }
    else {
      local_544 = *(float *)(*(int *)(iVar1 + 0x5c) + iVar4 * 4);
      local_544 = (*(float *)(*(int *)(iVar1 + 0x5c) + 4 + iVar4 * 4) - local_544) *
                  (local_708 - (float)iVar4) + local_544;
    }
  }
  local_544 = local_544 * *(float *)((int)param_1 + 0xfc);
  local_5ec = local_4b4;
  local_5e8 = local_54c;
  local_5e4 = local_50c;
  if (!((*(uint *)(iVar1 + 8) >> 1 & 1) == 0)) {
    if (local_65c == 0.0) {
      pfVar6 = *(float **)(iVar1 + 0x98);
  LAB_00ab382e: ;
      local_648 = pfVar6[2];
      local_64c = pfVar6[1];
      local_650 = *pfVar6;
    }
    else {
      local_708 = (float)(int)local_65c;
      if ((int)local_65c < 0) {
        local_708 = local_708 + 4.2949673e+09;
      }
      local_708 = local_708 * local_638;
      iVar4 = (int)local_708;
      fVar7 = local_708 - (float)iVar4;
      local_704 = local_65c;
      if (fVar7 <= 0.0) {
        pfVar6 = (float *)(*(int *)(iVar1 + 0x98) + iVar4 * 0xc);
        goto LAB_00ab382e;
      }
      iVar5 = *(int *)(iVar1 + 0x98);
      pfVar6 = (float *)(iVar5 + iVar4 * 0xc);
      local_650 = *pfVar6 + fVar7 * (*(float *)(iVar5 + 0xc + iVar4 * 0xc) -
                                    *(float *)(iVar5 + iVar4 * 0xc));
      local_64c = pfVar6[1] +
                  (*(float *)(iVar5 + 0x10 + iVar4 * 0xc) - *(float *)(iVar5 + 4 + iVar4 * 0xc)) *
                  fVar7;
      local_648 = pfVar6[2] +
                  (*(float *)(iVar5 + 0x14 + iVar4 * 0xc) - *(float *)(iVar5 + 8 + iVar4 * 0xc)) *
                  fVar7;
    }
    local_650 = local_650 * *(float *)((int)param_1 + 0x11c);
    local_64c = *(float *)((int)param_1 + 0x120) * local_64c;
    local_648 = *(float *)((int)param_1 + 0x124) * local_648;
    local_5ec = local_650;
    local_5e8 = local_64c;
    local_5e4 = local_648;
  }
  local_608 = local_544;
  if ((*(uint *)(iVar1 + 8) >> 2 & 1) != 0) {
    if (fVar8 == 0.0) {
      fVar7 = **(float **)(iVar1 + 0xac);
    }
    else {
      local_708 = (float)(int)fVar8;
      if ((int)fVar8 < 0) {
        local_708 = local_708 + 4.2949673e+09;
      }
      local_708 = local_708 * local_638;
      iVar4 = (int)local_708;
      local_704 = fVar8;
      if (local_708 - (float)iVar4 <= 0.0) {
        fVar7 = *(float *)(*(int *)(iVar1 + 0xac) + iVar4 * 4);
      }
      else {
        fVar7 = *(float *)(*(int *)(iVar1 + 0xac) + iVar4 * 4);
        fVar7 = (*(float *)(*(int *)(iVar1 + 0xac) + 4 + iVar4 * 4) - fVar7) *
                (local_708 - (float)iVar4) + fVar7;
      }
    }
    local_608 = *(float *)((int)param_1 + 0xfc) * fVar7;
  }
  iVar4 = (**(code **)*param_2)
                    ((void *)(param_2), ((*(int *)((int)param_1 + 0x138) - *(int *)((int)param_1 + 0x134)) / 0xc + -1)
                     * 2,&local_73c,&local_738);
  local_648 = (float)(iVar4 / 2);
  fStack_618 = 1.0 / (float)(int)local_648;
  local_640 = fStack_618;
  if (*(char *)((int)param_1 + 0x12) == '\0') {
    if ((int)local_648 < 2) {
      local_640 = 1.0;
    }
    else {
      local_640 = 1.0 / (((float)(int)local_648 + local_64c) - 1.0);
    }
  }
  fStack_4d0 = *(float *)((int)param_1 + 0xc4) * 0.5;
  fStack_6f8 = 0.0;
  if (0 < (int)local_648) {
    fStack_304 = 1.0;
    do {
      fVar7 = fStack_540;
      if (fStack_6f8 == 0.0) {
        fStack_5cc = local_640 * 0.0 - *(float *)((int)param_1 + 0x3c);
        fStack_454 = fStack_618 * 0.0;
        if (0.0 <= fStack_5cc) {
          if (1.0 < fStack_5cc) {
            fStack_5cc = fStack_5cc - 1.0;
          }
        }
        else {
          fStack_5cc = fStack_5cc + 1.0;
        }
        if (local_544 == 0.0) {
          local_6cc = **(float **)(iVar1 + 0x84);
        }
        else {
          fStack_710 = local_544;
          fStack_720 = (float)(int)local_544;
          if ((int)local_544 < 0) {
            fStack_720 = fStack_720 + 4.2949673e+09;
          }
          fStack_720 = fStack_720 * fStack_5cc;
          iVar4 = (int)fStack_720;
          if (fStack_720 - (float)iVar4 <= 0.0) {
            local_6cc = *(float *)(*(int *)(iVar1 + 0x84) + iVar4 * 4);
          }
          else {
            local_6cc = *(float *)(*(int *)(iVar1 + 0x84) + iVar4 * 4);
            local_6cc = (*(float *)(*(int *)(iVar1 + 0x84) + 4 + iVar4 * 4) - local_6cc) *
                        (fStack_720 - (float)iVar4) + local_6cc;
          }
        }
        if (fStack_560 == 0.0) {
          pfVar6 = *(float **)(iVar1 + 0x70);
LAB_00ab3bb1: ;
          fStack_654 = pfVar6[2];
          local_658 = pfVar6[1];
          local_65c = *pfVar6;
        }
        else {
          fStack_710 = fStack_560;
          fStack_720 = (float)(int)fStack_560;
          if ((int)fStack_560 < 0) {
            fStack_720 = fStack_720 + 4.2949673e+09;
          }
          fStack_720 = fStack_720 * fStack_5cc;
          iVar4 = (int)fStack_720;
          fVar8 = fStack_720 - (float)iVar4;
          if (fVar8 <= 0.0) {
            pfVar6 = (float *)(*(int *)(iVar1 + 0x70) + iVar4 * 0xc);
            goto LAB_00ab3bb1;
          }
          iVar2 = *(int *)(iVar1 + 0x70);
          iVar5 = iVar2 + iVar4 * 0xc;
          local_65c = *(float *)(iVar2 + iVar4 * 0xc) +
                      (*(float *)(iVar2 + 0xc + iVar4 * 0xc) - *(float *)(iVar2 + iVar4 * 0xc)) *
                      fVar8;
          local_658 = *(float *)(iVar5 + 4) +
                      (*(float *)(iVar2 + 0x10 + iVar4 * 0xc) - *(float *)(iVar2 + 4 + iVar4 * 0xc))
                      * fVar8;
          fStack_654 = *(float *)(iVar5 + 8) +
                       (*(float *)(iVar2 + 0x14 + iVar4 * 0xc) - *(float *)(iVar2 + 8 + iVar4 * 0xc)
                       ) * fVar8;
        }
        fStack_610 = local_6cc * fStack_614;
        local_6cc = local_6cc * fStack_550;
        fStack_60c = fStack_4c0 * local_65c;
        local_608 = fStack_558 * local_658;
        local_658 = local_658 * local_5f4;
        fStack_604 = fStack_518 * fStack_654;
        fStack_654 = fStack_654 * fStack_5f0;
        local_65c = fStack_5f8 * local_65c;
        if (fStack_540 == 0.0) {
          fStack_714 = **(float **)(iVar1 + 0x28);
        }
        else {
          fStack_710 = fStack_540;
          fStack_720 = (float)(int)fStack_540;
          if ((int)fStack_540 < 0) {
            fStack_720 = fStack_720 + 4.2949673e+09;
          }
          fStack_720 = fStack_720 * fStack_5cc;
          iVar4 = (int)fStack_720;
          if (fStack_720 - (float)iVar4 <= 0.0) {
            fStack_714 = *(float *)(*(int *)(iVar1 + 0x28) + iVar4 * 4);
          }
          else {
            fStack_714 = *(float *)(*(int *)(iVar1 + 0x28) + iVar4 * 4);
            fStack_714 = (*(float *)(*(int *)(iVar1 + 0x28) + 4 + iVar4 * 4) - fStack_714) *
                         (fStack_720 - (float)iVar4) + fStack_714;
          }
        }
        fStack_714 = fStack_714 * *(float *)((int)param_1 + 0x100);
        if (fStack_4f0 == 0.0) {
          fStack_6bc = **(float **)(iVar1 + 0x14);
        }
        else {
          fStack_710 = fStack_4f0;
          fStack_720 = (float)(int)fStack_4f0;
          if ((int)fStack_4f0 < 0) {
            fStack_720 = fStack_720 + 4.2949673e+09;
          }
          fStack_720 = fStack_720 * fStack_5cc;
          iVar4 = (int)fStack_720;
          if (fStack_720 - (float)iVar4 <= 0.0) {
            fStack_6bc = *(float *)(*(int *)(iVar1 + 0x14) + iVar4 * 4);
          }
          else {
            fStack_6bc = *(float *)(*(int *)(iVar1 + 0x14) + iVar4 * 4);
            fStack_6bc = (*(float *)(*(int *)(iVar1 + 0x14) + 4 + iVar4 * 4) - fStack_6bc) *
                         (fStack_720 - (float)iVar4) + fStack_6bc;
          }
        }
        if (fStack_664 <= fStack_454) {
          iVar4 = *(int *)((int)param_1 + 0x134);
          fStack_6c4 = (float)iStack_5dc;
          if (iStack_5dc < 0) {
            fStack_6c4 = fStack_6c4 + 4.2949673e+09;
          }
          fStack_6c4 = fStack_6c4 * (fStack_454 - fStack_664);
          iVar5 = (int)fStack_6c4;
          fVar8 = fStack_6c4 - (float)iVar5;
          if (fVar8 <= 0.0) {
            fStack_4fc = *(float *)(iVar4 + iVar5 * 0xc);
            iVar4 = iVar4 + iVar5 * 0xc;
            fStack_4f8 = *(float *)(iVar4 + 4);
            fStack_4f4 = *(float *)(iVar4 + 8);
          }
          else {
            pfVar6 = (float *)(iVar4 + iVar5 * 0xc);
            fStack_4fc = *pfVar6 + (*(float *)(iVar4 + 0xc + iVar5 * 0xc) -
                                   *(float *)(iVar4 + iVar5 * 0xc)) * fVar8;
            fStack_4f8 = pfVar6[1] +
                         (*(float *)(iVar4 + 0x10 + iVar5 * 0xc) -
                         *(float *)(iVar4 + 4 + iVar5 * 0xc)) * fVar8;
            fStack_4f4 = pfVar6[2] +
                         (*(float *)(iVar4 + 0x14 + iVar5 * 0xc) -
                         *(float *)(iVar4 + 8 + iVar5 * 0xc)) * fVar8;
          }
          fStack_720 = (float)iStack_548;
          local_73c = fStack_4f8;
          fStack_740 = fStack_4fc;
          iVar4 = *(int *)((int)param_1 + 0x53c);
          local_738 = fStack_4f4;
          if (iStack_548 < 0) {
            fStack_720 = fStack_720 + 4.2949673e+09;
          }
          fStack_720 = fStack_720 * (fStack_454 - fStack_664);
          iVar5 = (int)fStack_720;
          fVar8 = fStack_720 - (float)iVar5;
          if (fVar8 <= 0.0) {
            fStack_4ec = *(float *)(iVar4 + iVar5 * 0xc);
            iVar4 = iVar4 + iVar5 * 0xc;
            fStack_4e8 = *(float *)(iVar4 + 4);
            local_4e4 = *(float *)(iVar4 + 8);
          }
          else {
            pfVar6 = (float *)(iVar4 + iVar5 * 0xc);
            fStack_4ec = (*(float *)(iVar4 + 0xc + iVar5 * 0xc) - *(float *)(iVar4 + iVar5 * 0xc)) *
                         fVar8 + *pfVar6;
            fStack_4e8 = pfVar6[1] +
                         (*(float *)(iVar4 + 0x10 + iVar5 * 0xc) -
                         *(float *)(iVar4 + 4 + iVar5 * 0xc)) * fVar8;
            local_4e4 = pfVar6[2] +
                        (*(float *)(iVar4 + 0x14 + iVar5 * 0xc) -
                        *(float *)(iVar4 + 8 + iVar5 * 0xc)) * fVar8;
          }
          fStack_6b4 = fStack_4e8;
          iVar4 = *(int *)((int)param_1 + 0x570);
          local_6b8 = fStack_4ec;
          fStack_6b0 = local_4e4;
          iVar5 = (int)fStack_6c4;
          fStack_324 = fStack_6c4;
          fStack_1b4 = fStack_6c4;
          if (fStack_6c4 - (float)iVar5 <= 0.0) {
            fStack_6fc = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fStack_6fc = *(float *)(iVar4 + iVar5 * 4);
            fStack_6fc = (*(float *)(iVar4 + 4 + iVar5 * 4) - fStack_6fc) *
                         (fStack_6c4 - (float)iVar5) + fStack_6fc;
          }
        }
        else {
          pfVar6 = *(float **)((int)param_1 + 0x134);
          fVar8 = fStack_454 * fStack_600;
          fStack_284 = pfVar6[2] - *(float *)((int)param_1 + 0x6c);
          fStack_740 = *(float *)((int)param_1 + 100) +
                       fVar8 * (*pfVar6 - *(float *)((int)param_1 + 100));
          local_73c = *(float *)((int)param_1 + 0x68) +
                      fVar8 * (pfVar6[1] - *(float *)((int)param_1 + 0x68));
          pfVar6 = *(float **)((int)param_1 + 0x53c);
          local_738 = *(float *)((int)param_1 + 0x6c) + fVar8 * fStack_284;
          local_6b8 = *(float *)((int)param_1 + 0x70) +
                      (*pfVar6 - *(float *)((int)param_1 + 0x70)) * fVar8;
          fStack_6b4 = *(float *)((int)param_1 + 0x74) +
                       (pfVar6[1] - *(float *)((int)param_1 + 0x74)) * fVar8;
          fStack_6b0 = *(float *)((int)param_1 + 0x78) +
                       (pfVar6[2] - *(float *)((int)param_1 + 0x78)) * fVar8;
          fStack_6fc = (**(float **)((int)param_1 + 0x570) - 1.0) * fVar8 + 1.0;
          fStack_430 = fStack_740;
          fStack_42c = local_73c;
          fStack_428 = local_738;
          fStack_420 = local_6b8;
          fStack_41c = fStack_6b4;
          fStack_418 = fStack_6b0;
        }
        if ((*(byte *)((int)param_1 + 0xb4) & 2) != 0) {
          fStack_410 = *(float *)((int)param_1 + 0xd4) * local_73c +
                       *(float *)((int)param_1 + 0xe0) * local_738 +
                       *(float *)((int)param_1 + 200) * fStack_740;
          fStack_40c = *(float *)((int)param_1 + 0xcc) * fStack_740 +
                       *(float *)((int)param_1 + 0xd8) * local_73c +
                       *(float *)((int)param_1 + 0xe4) * local_738;
          local_738 = *(float *)((int)param_1 + 0xd0) * fStack_740 +
                      *(float *)((int)param_1 + 0xdc) * local_73c +
                      *(float *)((int)param_1 + 0xe8) * local_738;
          fStack_740 = fStack_410;
          local_73c = fStack_40c;
          fStack_408 = local_738;
        }
        fVar8 = *(float *)((int)param_1 + 0xc4);
        fStack_740 = *(float *)((int)param_1 + 0xb8) + fVar8 * fStack_740;
        local_73c = *(float *)((int)param_1 + 0xbc) + fVar8 * local_73c;
        local_738 = *(float *)((int)param_1 + 0xc0) + fVar8 * local_738;
        fStack_450 = fStack_60c;
        fStack_44c = local_608;
        fStack_448 = fStack_604;
        fStack_440 = local_65c;
        fStack_43c = local_658;
        fStack_438 = fStack_654;
        fStack_314 = local_608;
        fStack_1a4 = fStack_604;
        fStack_f4 = fStack_60c;
        if ((*(int **)((int)param_1 + 0x6dc) != (int *)0x0) &&
           (cVar3 = (**(code **)(**(int **)((int)param_1 + 0x6dc) + 0x18))((void *)(*(int *)((int)param_1 + 0x6dc)), &fStack_740),
           cVar3 != '\0')) {
          (**(code **)(**(int **)((int)param_1 + 0x6dc) + 0x2c))((void *)(*(int *)((int)param_1 + 0x6dc)), &fStack_38,&fStack_740);
          local_6cc = fStack_2c * local_6cc;
          local_608 = fStack_34 * fStack_314;
          fStack_604 = fStack_30 * fStack_1a4;
          fStack_60c = fStack_38 * fStack_f4;
          fStack_400 = fStack_60c;
          fStack_3fc = local_608;
          fStack_3f8 = fStack_604;
        }
      }
      fStack_710 = (float)((int)fStack_6f8 + 1);
      fStack_a8 = (float)(int)fStack_710 * fStack_618;
      fVar8 = (float)(int)fStack_710 * local_640;
      fStack_a4 = 0.0;
      if (0.0 <= fVar8) {
        fStack_a4 = fVar8;
      }
      if (fStack_304 <= fStack_a4) {
        fStack_a4 = fStack_304;
      }
      fStack_5fc = fStack_a4 - *(float *)((int)param_1 + 0x3c);
      if (0.0 <= fStack_5fc) {
        if (1.0 < fStack_5fc) {
          fStack_5fc = fStack_5fc - 1.0;
        }
      }
      else {
        fStack_5fc = fStack_5fc + 1.0;
      }
      if (local_544 == 0.0) {
        fVar8 = **(float **)(iVar1 + 0x84);
      }
      else {
        fStack_734 = local_544;
        fStack_720 = (float)(int)local_544;
        if ((int)local_544 < 0) {
          fStack_720 = fStack_720 + 4.2949673e+09;
        }
        fStack_720 = fStack_720 * fStack_5fc;
        iVar4 = (int)fStack_720;
        if (fStack_720 - (float)iVar4 <= 0.0) {
          fVar8 = *(float *)(*(int *)(iVar1 + 0x84) + iVar4 * 4);
        }
        else {
          fVar8 = *(float *)(*(int *)(iVar1 + 0x84) + iVar4 * 4);
          fVar8 = (*(float *)(*(int *)(iVar1 + 0x84) + 4 + iVar4 * 4) - fVar8) *
                  (fStack_720 - (float)iVar4) + fVar8;
        }
      }
      if (fStack_560 == 0.0) {
        pfVar6 = *(float **)(iVar1 + 0x70);
LAB_00ab4560: ;
        fStack_60 = *pfVar6;
        fStack_49c = pfVar6[2];
        fStack_4a4 = pfVar6[1];
      }
      else {
        fStack_734 = fStack_560;
        fStack_720 = (float)(int)fStack_560;
        if ((int)fStack_560 < 0) {
          fStack_720 = fStack_720 + 4.2949673e+09;
        }
        fStack_720 = fStack_720 * fStack_5fc;
        iVar4 = (int)fStack_720;
        fVar10 = fStack_720 - (float)iVar4;
        if (fVar10 <= 0.0) {
          pfVar6 = (float *)(*(int *)(iVar1 + 0x70) + iVar4 * 0xc);
          goto LAB_00ab4560;
        }
        iVar5 = *(int *)(iVar1 + 0x70);
        pfVar6 = (float *)(iVar5 + iVar4 * 0xc);
        fStack_60 = (*(float *)(iVar5 + 0xc + iVar4 * 0xc) - *(float *)(iVar5 + iVar4 * 0xc)) *
                    fVar10 + *pfVar6;
        fStack_4a4 = pfVar6[1] +
                     (*(float *)(iVar5 + 0x10 + iVar4 * 0xc) - *(float *)(iVar5 + 4 + iVar4 * 0xc))
                     * fVar10;
        fStack_49c = pfVar6[2] +
                     (*(float *)(iVar5 + 0x14 + iVar4 * 0xc) - *(float *)(iVar5 + 8 + iVar4 * 0xc))
                     * fVar10;
      }
      fStack_5c8 = fStack_4c0 * fStack_60;
      fStack_5c0 = fStack_518 * fStack_49c;
      fStack_49c = fStack_49c * fStack_5f0;
      fStack_5c4 = fStack_558 * fStack_4a4;
      fStack_4a4 = fStack_4a4 * local_5f4;
      fStack_660 = 1.0 - *(float *)(iVar1 + 0x40) * fStack_a4;
      fStack_458 = fStack_5f8 * fStack_60;
      fStack_6c0 = fVar8 * fStack_550 * fStack_660;
      fStack_660 = fVar8 * fStack_614 * fStack_660;
      if (fVar7 == 0.0) {
        fStack_334 = **(float **)(iVar1 + 0x28);
      }
      else {
        fStack_734 = fVar7;
        fStack_720 = (float)(int)fVar7;
        if ((int)fVar7 < 0) {
          fStack_720 = fStack_720 + 4.2949673e+09;
        }
        fStack_720 = fStack_720 * fStack_5fc;
        iVar4 = (int)fStack_720;
        if (fStack_720 - (float)iVar4 <= 0.0) {
          fStack_334 = *(float *)(*(int *)(iVar1 + 0x28) + iVar4 * 4);
        }
        else {
          fStack_334 = *(float *)(*(int *)(iVar1 + 0x28) + iVar4 * 4);
          fStack_334 = (*(float *)(*(int *)(iVar1 + 0x28) + 4 + iVar4 * 4) - fStack_334) *
                       (fStack_720 - (float)iVar4) + fStack_334;
        }
      }
      fStack_334 = fStack_334 * *(float *)((int)param_1 + 0x100);
      if (fStack_4f0 == 0.0) {
        fStack_6a0 = **(float **)(iVar1 + 0x14);
      }
      else {
        fStack_734 = fStack_4f0;
        fStack_720 = (float)(int)fStack_4f0;
        if ((int)fStack_4f0 < 0) {
          fStack_720 = fStack_720 + 4.2949673e+09;
        }
        fStack_720 = fStack_720 * fStack_5fc;
        iVar4 = (int)fStack_720;
        if (fStack_720 - (float)iVar4 <= 0.0) {
          fStack_6a0 = *(float *)(*(int *)(iVar1 + 0x14) + iVar4 * 4);
        }
        else {
          fStack_6a0 = *(float *)(*(int *)(iVar1 + 0x14) + iVar4 * 4);
          fStack_6a0 = (*(float *)(*(int *)(iVar1 + 0x14) + 4 + iVar4 * 4) - fStack_6a0) *
                       (fStack_720 - (float)iVar4) + fStack_6a0;
        }
      }
      if (fStack_664 <= fStack_a8) {
        fStack_510 = fStack_a8 - fStack_664;
        uStack_2f4 = 0x3f800000;
        fStack_80 = 0.0;
        if (0.0 <= fStack_510) {
          fStack_80 = fStack_510;
        }
        if (1.0 <= fStack_80) {
          fStack_80 = 1.0;
        }
        fStack_718 = (float)iStack_5dc;
        iVar4 = *(int *)((int)param_1 + 0x134);
        if (iStack_5dc < 0) {
          fStack_718 = fStack_718 + 4.2949673e+09;
        }
        fStack_194 = fStack_80 * fStack_718;
        iVar5 = (int)fStack_194;
        fVar7 = fStack_194 - (float)iVar5;
        if (fVar7 <= 0.0) {
          fStack_4dc = *(float *)(iVar4 + iVar5 * 0xc);
          iVar4 = iVar4 + iVar5 * 0xc;
          fStack_4d8 = *(float *)(iVar4 + 4);
          fStack_4d4 = *(float *)(iVar4 + 8);
        }
        else {
          pfVar6 = (float *)(iVar4 + iVar5 * 0xc);
          fStack_4dc = (*(float *)(iVar4 + 0xc + iVar5 * 0xc) - *(float *)(iVar4 + iVar5 * 0xc)) *
                       fVar7 + *pfVar6;
          fStack_4d8 = pfVar6[1] +
                       (*(float *)(iVar4 + 0x10 + iVar5 * 0xc) - *(float *)(iVar4 + 4 + iVar5 * 0xc)
                       ) * fVar7;
          fStack_4d4 = pfVar6[2] +
                       (*(float *)(iVar4 + 0x14 + iVar5 * 0xc) - *(float *)(iVar4 + 8 + iVar5 * 0xc)
                       ) * fVar7;
        }
        fStack_730 = fStack_4dc;
        fStack_72c = fStack_4d8;
        fStack_728 = fStack_4d4;
        uStack_2e4 = 0x3f800000;
        fStack_70 = 0.0;
        if (0.0 <= fStack_510) {
          fStack_70 = fStack_510;
        }
        if (1.0 <= fStack_70) {
          fStack_70 = 1.0;
        }
        fStack_720 = (float)iStack_548;
        iVar4 = *(int *)((int)param_1 + 0x53c);
        if (iStack_548 < 0) {
          fStack_720 = fStack_720 + 4.2949673e+09;
        }
        fStack_720 = fStack_720 * fStack_70;
        iVar5 = (int)fStack_720;
        fVar7 = fStack_720 - (float)iVar5;
        if (fVar7 <= 0.0) {
          fStack_4cc = *(float *)(iVar4 + iVar5 * 0xc);
          iVar4 = iVar4 + iVar5 * 0xc;
          fStack_4c8 = *(float *)(iVar4 + 4);
          fStack_4c4 = *(float *)(iVar4 + 8);
        }
        else {
          pfVar6 = (float *)(iVar4 + iVar5 * 0xc);
          fStack_4cc = (*(float *)(iVar4 + 0xc + iVar5 * 0xc) - *(float *)(iVar4 + iVar5 * 0xc)) *
                       fVar7 + *pfVar6;
          fStack_4c8 = pfVar6[1] +
                       (*(float *)(iVar4 + 0x10 + iVar5 * 0xc) - *(float *)(iVar4 + 4 + iVar5 * 0xc)
                       ) * fVar7;
          fStack_4c4 = pfVar6[2] +
                       (*(float *)(iVar4 + 0x14 + iVar5 * 0xc) - *(float *)(iVar4 + 8 + iVar5 * 0xc)
                       ) * fVar7;
        }
        fStack_674 = fStack_4cc;
        fStack_670 = fStack_4c8;
        fStack_66c = fStack_4c4;
        uStack_e4 = 0x3f800000;
        fStack_90 = 0.0;
        if (0.0 <= fStack_510) {
          fStack_90 = fStack_510;
        }
        if (1.0 <= fStack_90) {
          fStack_90 = 1.0;
        }
        fStack_2d4 = fStack_90 * fStack_718;
        iVar4 = *(int *)((int)param_1 + 0x570);
        iVar5 = (int)fStack_2d4;
        fVar7 = fStack_2d4 - (float)iVar5;
        if (0.0 < fVar7) {
          local_650 = *(float *)(iVar4 + iVar5 * 4);
          fVar8 = *(float *)(iVar4 + 4 + iVar5 * 4);
          goto LAB_00ab4c10;
        }
        local_650 = *(float *)(iVar4 + iVar5 * 4);
      }
      else {
        pfVar6 = *(float **)((int)param_1 + 0x134);
        fVar7 = fStack_a4 * fStack_600;
        fStack_730 = (*pfVar6 - *(float *)((int)param_1 + 100)) * fVar7 +
                     *(float *)((int)param_1 + 100);
        fStack_72c = (pfVar6[1] - *(float *)((int)param_1 + 0x68)) * fVar7 +
                     *(float *)((int)param_1 + 0x68);
        fStack_728 = (pfVar6[2] - *(float *)((int)param_1 + 0x6c)) * fVar7 +
                     *(float *)((int)param_1 + 0x6c);
        pfVar6 = *(float **)((int)param_1 + 0x53c);
        fStack_674 = (*pfVar6 - *(float *)((int)param_1 + 0x70)) * fVar7 +
                     *(float *)((int)param_1 + 0x70);
        fStack_670 = (pfVar6[1] - *(float *)((int)param_1 + 0x74)) * fVar7 +
                     *(float *)((int)param_1 + 0x74);
        fStack_66c = (pfVar6[2] - *(float *)((int)param_1 + 0x78)) * fVar7 +
                     *(float *)((int)param_1 + 0x78);
        local_650 = 1.0;
        fVar8 = **(float **)((int)param_1 + 0x570);
        fStack_3e0 = fStack_730;
        fStack_3dc = fStack_72c;
        fStack_3d8 = fStack_728;
        fStack_3d0 = fStack_674;
        fStack_3cc = fStack_670;
        fStack_3c8 = fStack_66c;
LAB_00ab4c10: ;
        local_650 = (fVar8 - local_650) * fVar7 + local_650;
      }
      if ((*(byte *)((int)param_1 + 0xb4) & 2) != 0) {
        fStack_3c0 = *(float *)((int)param_1 + 0xd4) * fStack_72c +
                     *(float *)((int)param_1 + 0xe0) * fStack_728 +
                     fStack_730 * *(float *)((int)param_1 + 200);
        fVar7 = *(float *)((int)param_1 + 0xdc) * fStack_72c;
        fStack_72c = *(float *)((int)param_1 + 0xd8) * fStack_72c +
                     *(float *)((int)param_1 + 0xe4) * fStack_728 +
                     *(float *)((int)param_1 + 0xcc) * fStack_730;
        fStack_728 = fVar7 + *(float *)((int)param_1 + 0xe8) * fStack_728 +
                     *(float *)((int)param_1 + 0xd0) * fStack_730;
        fStack_730 = fStack_3c0;
        fStack_3bc = fStack_72c;
        fStack_3b8 = fStack_728;
      }
      fVar7 = *(float *)((int)param_1 + 0xc4);
      fStack_730 = fStack_730 * fVar7 + *(float *)((int)param_1 + 0xb8);
      fStack_72c = *(float *)((int)param_1 + 0xbc) + fStack_72c * fVar7;
      fStack_728 = *(float *)((int)param_1 + 0xc0) + fStack_728 * fVar7;
      fStack_3f0 = fStack_5c8;
      fStack_3ec = fStack_5c4;
      fStack_3e8 = fStack_5c0;
      fStack_2c4 = fStack_5c4;
      fStack_184 = fStack_5c8;
      fStack_d0 = fStack_458;
      fStack_cc = fStack_4a4;
      fStack_c8 = fStack_49c;
      fStack_c0 = fStack_5c0;
      if ((*(int **)((int)param_1 + 0x6dc) != (int *)0x0) &&
         (cVar3 = (**(code **)(**(int **)((int)param_1 + 0x6dc) + 0x18))((void *)(*(int *)((int)param_1 + 0x6dc)), &fStack_730), cVar3 != '\0'
         )) {
        (**(code **)(**(int **)((int)param_1 + 0x6dc) + 0x2c))((void *)(*(int *)((int)param_1 + 0x6dc)), &fStack_48,&fStack_730);
        fStack_6c0 = fStack_3c * fStack_6c0;
        fStack_5c4 = fStack_44 * fStack_2c4;
        fStack_5c0 = fStack_40 * fStack_c0;
        fStack_5c8 = fStack_48 * fStack_184;
        fStack_3b0 = fStack_5c8;
        fStack_3ac = fStack_5c4;
        fStack_3a8 = fStack_5c0;
      }
      if (fStack_6f8 == 0.0) {
        local_5ec = fStack_714 * fStack_4d0;
        if (cStack_719 == '\0') {
          if (cStack_71a == '\0') {
            uStack_380 = 0;
            uStack_37c = 0;
            fStack_6e8 = 0.0;
            fStack_6e4 = 0.0;
            fStack_6e0 = local_5ec;
            fStack_378 = local_5ec;
          }
          else {
            fStack_6e8 = local_6b8 * local_5ec;
            fStack_6e4 = fStack_6b4 * local_5ec;
            fStack_6e0 = fStack_6b0 * local_5ec;
            fStack_390 = fStack_6e8;
            fStack_38c = fStack_6e4;
            fStack_388 = fStack_6e0;
          }
        }
        else {
          uStack_39c = 0;
          uStack_398 = 0;
          fStack_6e4 = 0.0;
          fStack_6e0 = 0.0;
          fStack_6e8 = local_5ec;
          fStack_3a0 = local_5ec;
        }
      }
      else {
        fStack_6e8 = fStack_6f4;
        local_5ec = local_6d0;
        fStack_6e4 = fStack_6f0;
        fStack_6e0 = fStack_6ec;
      }
      local_6d0 = (1.0 - fStack_a4 * *(float *)(iVar1 + 0x3c)) * fStack_714 * fStack_4d0;
      if (cStack_719 == '\0') {
        if (cStack_71a == '\0') {
          uStack_350 = 0;
          uStack_34c = 0;
          fStack_6f4 = 0.0;
          fStack_6ec = local_6d0;
          fStack_348 = local_6d0;
          goto LAB_00ab50a5;
        }
        fStack_6f4 = fStack_674 * local_6d0;
        fStack_6f0 = fStack_670 * local_6d0;
        fStack_6ec = fStack_66c * local_6d0;
        fStack_360 = fStack_6f4;
        fStack_35c = fStack_6f0;
        fStack_358 = fStack_6ec;
      }
      else {
        uStack_36c = 0;
        uStack_368 = 0;
        fStack_6ec = 0.0;
        fStack_6f4 = local_6d0;
        fStack_370 = local_6d0;
LAB_00ab50a5: ;
        fStack_6f0 = 0.0;
      }
      fStack_340 = fStack_730;
      fStack_33c = fStack_72c;
      fStack_338 = fStack_728;
      fStack_460 = fStack_610;
      if (fStack_6f8 == 0.0) {
        if (fStack_2b4 == 0.0) {
          fVar8 = **(float **)(iVar1 + 0xc0);
        }
        else {
          fStack_734 = fStack_2b4;
          fVar7 = (float)(int)fStack_2b4;
          if ((int)fStack_2b4 < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar7 * fStack_644);
          iVar4 = *(int *)(iVar1 + 0xc0);
          fVar7 = fVar7 * fStack_644 - (float)iVar5;
          if (fVar7 <= 0.0) {
            fVar8 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar8 = *(float *)(iVar4 + iVar5 * 4);
            fVar8 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar8) * fVar7 + fVar8;
          }
        }
        local_6cc = fVar8 * local_6cc;
        if (fStack_2b4 == 0.0) {
          fStack_460 = **(float **)(iVar1 + 0xc0) * fStack_610;
        }
        else {
          fStack_734 = fStack_2b4;
          fVar7 = (float)(int)fStack_2b4;
          if ((int)fStack_2b4 < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar7 * fStack_644);
          iVar4 = *(int *)(iVar1 + 0xc0);
          fVar7 = fVar7 * fStack_644 - (float)iVar5;
          if (fVar7 <= 0.0) {
            fStack_460 = *(float *)(iVar4 + iVar5 * 4) * fStack_610;
          }
          else {
            fVar8 = *(float *)(iVar4 + iVar5 * 4);
            fStack_460 = ((*(float *)(iVar4 + 4 + iVar5 * 4) - fVar8) * fVar7 + fVar8) * fStack_610;
          }
        }
      }
      if (fStack_6f8 == (float)((int)local_648 + -1)) {
        if (fStack_174 == 0.0) {
          fVar8 = **(float **)(iVar1 + 0xd4);
        }
        else {
          fStack_734 = fStack_174;
          fVar7 = (float)(int)fStack_174;
          if ((int)fStack_174 < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar7 * fStack_644);
          iVar4 = *(int *)(iVar1 + 0xd4);
          fVar7 = fVar7 * fStack_644 - (float)iVar5;
          if (fVar7 <= 0.0) {
            fVar8 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar8 = *(float *)(iVar4 + iVar5 * 4);
            fVar8 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar8) * fVar7 + fVar8;
          }
        }
        fStack_6c0 = fVar8 * fStack_6c0;
        if (fStack_174 == 0.0) {
          fStack_660 = **(float **)(iVar1 + 0xd4) * fStack_660;
        }
        else {
          fStack_734 = fStack_174;
          fVar7 = (float)(int)fStack_174;
          if ((int)fStack_174 < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          iVar4 = (int)(fVar7 * fStack_644);
          fVar7 = fVar7 * fStack_644 - (float)iVar4;
          if (fVar7 <= 0.0) {
            fStack_660 = *(float *)(*(int *)(iVar1 + 0xd4) + iVar4 * 4) * fStack_660;
          }
          else {
            fVar8 = *(float *)(*(int *)(iVar1 + 0xd4) + iVar4 * 4);
            fStack_660 = ((*(float *)(*(int *)(iVar1 + 0xd4) + 4 + iVar4 * 4) - fVar8) * fVar7 +
                         fVar8) * fStack_660;
          }
        }
      }
      fStack_4a0 = fStack_6fc * local_6cc;
      fStack_2a4 = fStack_60c;
      fVar7 = 0.0;
      if (0.0 <= fStack_60c) {
        fVar7 = fStack_60c;
      }
      fVar7 = fVar7 * 255.0;
      if (255.0 <= fVar7) {
        fVar7 = 255.0;
      }
      fStack_4ac = local_608;
      fVar8 = 0.0;
      if (0.0 <= local_608) {
        fVar8 = local_608;
      }
      fVar8 = fVar8 * 255.0;
      if (255.0 <= fVar8) {
        fVar8 = 255.0;
      }
      fStack_4a8 = fStack_604;
      fVar10 = 0.0;
      if (0.0 <= fStack_604) {
        fVar10 = fStack_604;
      }
      fVar10 = fVar10 * 255.0;
      if (255.0 <= fVar10) {
        fVar10 = 255.0;
      }
      fVar11 = 0.0;
      if (0.0 <= fStack_4a0) {
        fVar11 = fStack_4a0;
      }
      fVar11 = fVar11 * 255.0;
      if (255.0 <= fVar11) {
        fVar11 = 255.0;
      }
      fStack_480 = local_650 * fStack_6c0;
      uVar9 = ((((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar7) & 0xffU) << 8 |
              (int)ROUND(fVar8) & 0xffU) << 8 | (int)ROUND(fVar10) & 0xffU;
      fStack_498 = fStack_5c8;
      fVar7 = 0.0;
      if (0.0 <= fStack_5c8) {
        fVar7 = fStack_5c8;
      }
      fVar7 = fVar7 * 255.0;
      if (255.0 <= fVar7) {
        fVar7 = 255.0;
      }
      fStack_490 = fStack_5c4;
      fVar8 = 0.0;
      if (0.0 <= fStack_5c4) {
        fVar8 = fStack_5c4;
      }
      fVar8 = fVar8 * 255.0;
      if (255.0 <= fVar8) {
        fVar8 = 255.0;
      }
      fStack_488 = fStack_5c0;
      fVar10 = 0.0;
      if (0.0 <= fStack_5c0) {
        fVar10 = fStack_5c0;
      }
      fVar10 = fVar10 * 255.0;
      if (255.0 <= fVar10) {
        fVar10 = 255.0;
      }
      fVar11 = 0.0;
      if (0.0 <= fStack_480) {
        fVar11 = fStack_480;
      }
      fVar11 = fVar11 * 255.0;
      if (255.0 <= fVar11) {
        fVar11 = 255.0;
      }
      fStack_718 = (float)(((((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar7) & 0xffU) << 8 |
                           (int)ROUND(fVar8) & 0xffU) << 8 | (int)ROUND(fVar10) & 0xffU);
      fStack_460 = fStack_6fc * fStack_460;
      fStack_478 = local_65c;
      fVar7 = 0.0;
      if (0.0 <= local_65c) {
        fVar7 = local_65c;
      }
      fVar7 = fVar7 * 255.0;
      if (255.0 <= fVar7) {
        fVar7 = 255.0;
      }
      fStack_470 = local_658;
      fVar8 = 0.0;
      if (0.0 <= local_658) {
        fVar8 = local_658;
      }
      fVar8 = fVar8 * 255.0;
      if (255.0 <= fVar8) {
        fVar8 = 255.0;
      }
      fStack_468 = fStack_654;
      fVar10 = 0.0;
      if (0.0 <= fStack_654) {
        fVar10 = fStack_654;
      }
      fVar10 = fVar10 * 255.0;
      if (255.0 <= fVar10) {
        fVar10 = 255.0;
      }
      fVar11 = 0.0;
      if (0.0 <= fStack_460) {
        fVar11 = fStack_460;
      }
      fVar11 = fVar11 * 255.0;
      if (255.0 <= fVar11) {
        fVar11 = 255.0;
      }
      fStack_494 = local_650 * fStack_660;
      fStack_6c4 = (float)(((((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar7) & 0xffU) << 8 |
                           (int)ROUND(fVar8) & 0xffU) << 8 | (int)ROUND(fVar10) & 0xffU);
      fStack_d4 = fStack_458;
      fVar7 = 0.0;
      if (0.0 <= fStack_458) {
        fVar7 = fStack_458;
      }
      fVar7 = fVar7 * 255.0;
      if (255.0 <= fVar7) {
        fVar7 = 255.0;
      }
      fStack_294 = fStack_4a4;
      fVar8 = 0.0;
      if (0.0 <= fStack_4a4) {
        fVar8 = fStack_4a4;
      }
      fVar8 = fVar8 * 255.0;
      if (255.0 <= fVar8) {
        fVar8 = 255.0;
      }
      fStack_164 = fStack_49c;
      fVar10 = 0.0;
      if (0.0 <= fStack_49c) {
        fVar10 = fStack_49c;
      }
      fVar10 = fVar10 * 255.0;
      if (255.0 <= fVar10) {
        fVar10 = 255.0;
      }
      uStack_721 = (undefined1)(int)ROUND(fVar10);
      fVar11 = 0.0;
      if (0.0 <= fStack_494) {
        fVar11 = fStack_494;
      }
      fVar11 = fVar11 * 255.0;
      if (255.0 <= fVar11) {
        fVar11 = 255.0;
      }
      fStack_720 = (float)(((((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar7) & 0xffU) << 8 |
                           (int)ROUND(fVar8) & 0xffU) << 8 | (int)ROUND(fVar10) & 0xffU);
      if (cStack_709 == '\0') {
        local_708 = fStack_740;
        if (cStack_719 != '\0') {
          local_708 = fStack_740 + fStack_6bc;
          fStack_29c = local_73c;
          fStack_298 = local_738;
          fStack_2a0 = local_708;
        }
        if (cStack_71a == '\0') {
          fStack_628 = local_738 + fStack_6e0 + fStack_6bc;
          fStack_630 = fStack_6e8 + local_708;
          fStack_62c = local_73c + fStack_6e4;
          fStack_700 = local_738 + fStack_6bc;
          fStack_240 = local_708;
          fStack_23c = local_73c;
          fStack_61c = fStack_728 + fStack_6a0;
          local_638 = fStack_6f0 + fStack_72c;
          local_704 = local_73c;
          local_63c = fStack_6f4 + fStack_730;
          fStack_230 = fStack_730;
          fStack_22c = fStack_72c;
          fStack_634 = fStack_6a0 + fStack_6ec + fStack_728;
          fStack_624 = fStack_730;
          fStack_620 = fStack_72c;
          fStack_250 = fStack_630;
          fStack_24c = fStack_62c;
          fStack_248 = fStack_628;
          fStack_238 = fStack_700;
          fStack_228 = fStack_61c;
          fStack_220 = local_63c;
          fStack_21c = local_638;
          fStack_218 = fStack_634;
          fStack_114 = local_638;
        }
        else {
          fStack_530 = fStack_6b4 * fStack_6bc;
          fStack_204 = fStack_6b0 * fStack_6bc;
          fStack_580 = fStack_674 * fStack_6a0;
          fStack_4e0 = fStack_670 * fStack_6a0;
          fStack_578 = fStack_66c * fStack_6a0;
          fStack_3e4 = fStack_6e8 + local_708;
          fStack_124 = local_73c + fStack_6e4;
          fStack_3d4 = local_738 + fStack_6e0;
          fStack_630 = fStack_3e4 + local_6b8 * fStack_6bc;
          local_708 = local_6b8 * fStack_6bc + local_708;
          fStack_62c = fStack_124 + fStack_530;
          fStack_628 = fStack_3d4 + fStack_204;
          local_704 = local_73c + fStack_530;
          fStack_700 = local_738 + fStack_204;
          fStack_624 = fStack_580 + fStack_730;
          fStack_620 = fStack_72c + fStack_4e0;
          fStack_61c = fStack_728 + fStack_578;
          local_63c = fStack_6f4 + fStack_730 + fStack_580;
          fStack_3a4 = fStack_6ec + fStack_728;
          local_638 = fStack_6f0 + fStack_72c + fStack_4e0;
          fStack_634 = fStack_3a4 + fStack_578;
          fStack_3c4 = fStack_630;
          fStack_3b4 = fStack_628;
          fStack_290 = fStack_630;
          fStack_28c = fStack_62c;
          fStack_288 = fStack_628;
          fStack_280 = local_708;
          fStack_27c = local_704;
          fStack_278 = fStack_700;
          fStack_270 = fStack_624;
          fStack_26c = fStack_620;
          fStack_268 = fStack_61c;
          fStack_260 = local_63c;
          fStack_25c = local_638;
          fStack_258 = fStack_634;
          fStack_1f4 = local_704;
          fStack_b8 = fStack_62c;
        }
      }
      else {
        if (fStack_6f8 == 0.0) {
          local_538 = fStack_730 - fStack_740;
          fStack_48c = fStack_728 - local_738;
          fStack_594 = fStack_48c * fStack_6d8 - (fStack_72c - local_73c) * fStack_6d4;
          fStack_58c = local_538 * fStack_6d4 - fStack_48c * fStack_6dc;
          fStack_584 = (fStack_72c - local_73c) * fStack_6dc - local_538 * fStack_6d8;
          fStack_bc = fStack_594 * fStack_594 + fStack_58c * fStack_58c + fStack_584 * fStack_584 +
                      1e-08;
          fVar7 = 1.0 / SQRT(fStack_bc);
          fStack_574 = fVar7 * fStack_584;
          fStack_57c = fVar7 * fStack_58c;
          local_5e8 = fVar7 * fStack_594 * local_5ec;
          local_5e4 = fStack_57c * local_5ec;
          fStack_5e0 = fStack_574 * local_5ec;
          fStack_154 = fStack_57c * fStack_6bc;
          fStack_564 = fVar7 * fStack_594 * fStack_6bc;
          fStack_55c = fStack_574 * fStack_6bc;
          fStack_47c = local_73c - local_5e4;
          fStack_630 = (fStack_740 - local_5e8) + fStack_564;
          fStack_628 = (local_738 - fStack_5e0) + fStack_55c;
          fStack_62c = fStack_47c + fStack_154;
          local_704 = fStack_154 + local_73c;
          local_708 = fStack_564 + fStack_740;
          fStack_700 = fStack_55c + local_738;
          fStack_56c = local_5e8;
          fStack_484 = local_5e4;
          fStack_474 = fStack_630;
          fStack_46c = local_708;
          fStack_330 = fStack_630;
          fStack_32c = fStack_62c;
          fStack_328 = fStack_628;
          fStack_320 = local_708;
          fStack_31c = local_704;
          fStack_318 = fStack_700;
          fStack_310 = local_5e8;
          fStack_30c = local_5e4;
          fStack_308 = fStack_5e0;
          fStack_274 = fStack_5e0;
          fStack_264 = fStack_62c;
          fStack_c4 = fStack_700;
        }
        else {
          local_708 = fStack_624;
          local_704 = fStack_620;
          fStack_700 = fStack_61c;
          fStack_630 = local_63c;
          fStack_62c = local_638;
          fStack_628 = fStack_634;
        }
        local_554 = fStack_730 - fStack_740;
        fStack_464 = fStack_728 - local_738;
        fStack_45c = fStack_72c - local_73c;
        fStack_254 = local_554 * local_554 + fStack_45c * fStack_45c + fStack_464 * fStack_464 +
                     1e-08;
        fStack_678 = 1.0 / SQRT(fStack_254);
        local_6c8 = fStack_678 * local_554;
        local_50c = fStack_678 * fStack_45c;
        fStack_678 = fStack_678 * fStack_464;
        if (cStack_70a == '\0') {
          fStack_52c = local_50c * fStack_5e0 - fStack_678 * local_5e4;
          fStack_524 = fStack_678 * local_5e8 - local_6c8 * fStack_5e0;
          fStack_51c = local_6c8 * local_5e4 - local_50c * local_5e8;
          fStack_244 = fStack_52c * fStack_52c + fStack_524 * fStack_524 + fStack_51c * fStack_51c +
                       1e-08;
          fVar7 = 1.0 / SQRT(fStack_244);
          fStack_514 = fVar7 * fStack_51c;
          fStack_504 = fVar7 * fStack_524;
          fStack_590 = fStack_504 * fStack_678 - fStack_514 * local_50c;
          fStack_508 = fStack_514 * local_6c8 - fVar7 * fStack_52c * fStack_678;
          fStack_444 = fVar7 * fStack_52c * local_50c - fStack_504 * local_6c8;
          fStack_b4 = fStack_590 * fStack_590 + fStack_508 * fStack_508 + fStack_444 * fStack_444 +
                      1e-08;
          fStack_734 = SQRT(fStack_b4);
          fStack_4b8 = 1.0 / fStack_734;
          fStack_4bc = fStack_590 * fStack_4b8;
          local_4b4 = fStack_444 * fStack_4b8;
          fStack_4b8 = fStack_508 * fStack_4b8;
          local_5e8 = local_6d0 * fStack_4bc;
          local_5e4 = local_6d0 * fStack_4b8;
          fStack_5e0 = local_6d0 * local_4b4;
          fStack_434 = fStack_4bc;
          fStack_424 = local_5e4;
          fStack_2e0 = fStack_4bc;
          fStack_2dc = fStack_4b8;
          fStack_2d8 = local_4b4;
          fStack_2d0 = local_5e8;
          fStack_2cc = local_5e4;
          fStack_2c8 = fStack_5e0;
          fStack_234 = local_4b4;
        }
        else {
          local_54c = fStack_678 * fStack_6d8 - local_50c * fStack_6d4;
          fStack_598 = local_6c8 * fStack_6d4 - fStack_678 * fStack_6dc;
          local_53c = local_50c * fStack_6dc - local_6c8 * fStack_6d8;
          fStack_144 = local_54c * local_54c + fStack_598 * fStack_598 + local_53c * local_53c +
                       1e-08;
          fStack_734 = SQRT(fStack_144);
          local_4b4 = 1.0 / fStack_734;
          local_534 = local_4b4 * fStack_598;
          fStack_4bc = local_4b4 * local_54c;
          local_4b4 = local_4b4 * local_53c;
          local_5e8 = fStack_4bc * local_6d0;
          local_5e4 = local_534 * local_6d0;
          fStack_5e0 = local_4b4 * local_6d0;
          fStack_4b8 = local_534;
          fStack_4b0 = local_5e8;
          fStack_300 = fStack_4bc;
          fStack_2fc = local_534;
          fStack_2f8 = local_4b4;
          fStack_2f0 = local_5e8;
          fStack_2ec = local_5e4;
          fStack_2e8 = fStack_5e0;
        }
        fStack_134 = fStack_4bc * fStack_6a0;
        fStack_588 = fStack_4b8 * fStack_6a0;
        fStack_224 = local_4b4 * fStack_6a0;
        fStack_414 = fStack_728 - fStack_5e0;
        local_63c = (fStack_730 - local_5e8) + fStack_134;
        local_638 = (fStack_72c - local_5e4) + fStack_588;
        fStack_634 = fStack_414 + fStack_224;
        fStack_624 = fStack_730 + fStack_134;
        fStack_620 = fStack_72c + fStack_588;
        fStack_61c = fStack_728 + fStack_224;
        fStack_5b0 = local_5e8;
        fStack_5ac = local_5e4;
        fStack_5a8 = fStack_5e0;
        fStack_404 = local_63c;
        fStack_3f4 = fStack_634;
        fStack_2c0 = local_63c;
        fStack_2bc = local_638;
        fStack_2b8 = fStack_634;
        fStack_2b0 = fStack_624;
        fStack_2ac = fStack_620;
        local_2a8 = fStack_61c;
        fStack_214 = fStack_620;
        fStack_ac = local_638;
      }
      fVar7 = fStack_728;
      fVar8 = fStack_72c;
      fVar10 = fStack_730;
      fVar11 = fStack_6bc;
      fVar12 = fStack_6a0;
      iVar4 = FUN_00ab3100(param_1,unaff_EBX,(int)fStack_6f8,iStack_744,0.0,local_708,local_704,
                           fStack_700,fStack_630,fStack_62c,fStack_628,fStack_624,fStack_620,
                           fStack_61c,local_63c,local_638,fStack_634,uVar9,fStack_6c4,fStack_718,
                           fStack_720);
      if (cStack_709 == '\0') {
        fStack_68c = fVar8;
        if (cStack_719 == '\0') {
          if (cStack_71a == '\0') {
            fStack_684 = fStack_740 - fStack_6e8;
            fStack_680 = local_73c - fStack_6e4;
            fStack_67c = (local_738 - fStack_6e0) + fVar11;
            fStack_694 = local_738 + fVar11;
            fStack_100 = fStack_740;
            fStack_fc = local_73c;
            fStack_69c = fStack_740;
            fStack_698 = local_73c;
            fStack_688 = fVar7 + fVar12;
            fStack_6ac = fVar10 - fStack_6f4;
            fStack_6a8 = fVar8 - fStack_6f0;
            fStack_6a4 = (fVar7 - fStack_6ec) + fVar12;
            fStack_690 = fVar10;
            fStack_110 = fStack_684;
            fStack_10c = fStack_680;
            fStack_108 = fStack_67c;
            fStack_f8 = fStack_694;
            fStack_f0 = fVar10;
            fStack_ec = fVar8;
            fStack_e8 = fStack_688;
            fStack_e0 = fStack_6ac;
            fStack_dc = fStack_6a8;
            fStack_d8 = fStack_6a4;
          }
          else {
            fStack_568 = fStack_6b4 * fVar11;
            fStack_680 = (local_73c - fStack_6e4) + fStack_568;
            fStack_520 = fStack_6b0 * fVar11;
            local_64c = fStack_674 * fVar12;
            fStack_668 = fStack_670 * fVar12;
            fStack_67c = (local_738 - fStack_6e0) + fStack_520;
            fStack_b0 = fStack_66c * fVar12;
            fStack_684 = (fStack_740 - fStack_6e8) + local_6b8 * fVar11;
            fStack_69c = local_6b8 * fVar11 + fStack_740;
            fStack_698 = local_73c + fStack_568;
            fStack_694 = local_738 + fStack_520;
            fStack_12c = fVar8 + fStack_668;
            fStack_6a8 = (fVar8 - fStack_6f0) + fStack_668;
            fStack_130 = local_64c + fVar10;
            fStack_6ac = (fVar10 - fStack_6f4) + local_64c;
            fStack_688 = fVar7 + fStack_b0;
            fStack_6a4 = (fVar7 - fStack_6ec) + fStack_b0;
            fStack_690 = fStack_130;
            fStack_68c = fStack_12c;
            fStack_344 = fStack_684;
            fStack_150 = fStack_684;
            fStack_14c = fStack_680;
            fStack_148 = fStack_67c;
            fStack_140 = fStack_69c;
            fStack_13c = fStack_698;
            fStack_138 = fStack_694;
            fStack_128 = fStack_688;
            fStack_120 = fStack_6ac;
            fStack_11c = fStack_6a8;
            fStack_118 = fStack_6a4;
          }
        }
        else {
          fStack_680 = local_73c - fStack_6e4;
          fStack_67c = local_738 - fStack_6e0;
          fStack_684 = (fStack_740 - fStack_6e8) + fVar11;
          fStack_17c = local_73c;
          fStack_69c = fStack_740 + fVar11;
          fStack_178 = local_738;
          fStack_170 = fVar12 + fVar10;
          fStack_698 = local_73c;
          fStack_694 = local_738;
          fStack_6a8 = fVar8 - fStack_6f0;
          fStack_6a4 = fVar7 - fStack_6ec;
          fStack_6ac = (fVar10 - fStack_6f4) + fVar12;
          fStack_690 = fStack_170;
          fStack_688 = fVar7;
          fStack_354 = fStack_684;
          fStack_1c4 = fStack_67c;
          fStack_190 = fStack_684;
          fStack_18c = fStack_680;
          fStack_188 = fStack_67c;
          fStack_180 = fStack_69c;
          fStack_16c = fVar8;
          local_168 = fVar7;
          fStack_160 = fStack_6ac;
          fStack_15c = fStack_6a8;
          fStack_158 = fStack_6a4;
          fStack_104 = fStack_680;
        }
      }
      else {
        if (fStack_6f8 == 0.0) {
          fVar8 = fStack_6d8 * (fStack_728 - local_738) - fStack_6d4 * (fStack_72c - local_73c);
          fVar13 = fStack_6dc * (fStack_72c - local_73c) - fStack_6d8 * (fStack_730 - fStack_740);
          fVar10 = fStack_6d4 * (fStack_730 - fStack_740) - fStack_6dc * (fStack_728 - local_738);
          fStack_394 = fVar8 * fVar8 + fVar10 * fVar10 + fVar13 * fVar13 + 1e-08;
          fVar7 = 1.0 / SQRT(fStack_394);
          fStack_5bc = local_5ec * fVar7 * fVar8;
          fStack_5b4 = local_5ec * fVar7 * fVar13;
          fStack_528 = fVar7 * fVar13 * fVar11;
          fStack_384 = fVar7 * fVar8 * fVar11;
          fStack_5b8 = local_5ec * fVar7 * fVar10;
          fVar11 = fVar7 * fVar10 * fVar11;
          fStack_680 = local_73c + fStack_5b8 + fVar11;
          fStack_67c = local_738 + fStack_5b4 + fStack_528;
          fStack_684 = fStack_740 + fStack_5bc + fStack_384;
          fStack_698 = local_73c + fVar11;
          fStack_69c = fStack_740 + fStack_384;
          fStack_694 = local_738 + fStack_528;
          fStack_210 = fStack_684;
          fStack_20c = fStack_680;
          fStack_208 = fStack_67c;
          fStack_200 = fStack_69c;
          fStack_1fc = fStack_698;
          fStack_1f8 = fStack_694;
          fStack_1f0 = fStack_5bc;
          fStack_1ec = fStack_5b8;
          fStack_1e8 = fStack_5b4;
          fStack_1e4 = fStack_5b4;
        }
        else {
          fStack_684 = fStack_6ac;
          fStack_680 = fStack_6a8;
          fStack_67c = fStack_6a4;
          fStack_69c = fStack_690;
          fStack_698 = fStack_68c;
          fStack_694 = fStack_688;
        }
        fVar8 = fStack_72c - local_73c;
        fVar7 = fStack_730 - fStack_740;
        fVar10 = fStack_728 - local_738;
        fStack_94 = fVar7 * fVar7 + fVar8 * fVar8 + fVar10 * fVar10 + 1e-08;
        fVar11 = 1.0 / SQRT(fStack_94);
        fVar7 = fVar11 * fVar7;
        fVar8 = fVar11 * fVar8;
        fVar11 = fVar11 * fVar10;
        if (cStack_70a == '\0') {
          fVar12 = fVar8 * fStack_5b4 - fVar11 * fStack_5b8;
          fVar13 = fVar11 * fStack_5bc - fVar7 * fStack_5b4;
          fVar14 = fVar7 * fStack_5b8 - fVar8 * fStack_5bc;
          fStack_1d4 = fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14 + 1e-08;
          fStack_734 = SQRT(fStack_1d4);
          fVar10 = 1.0 / fStack_734;
          fStack_54 = fVar10 * fVar13 * fVar11 - fVar10 * fVar14 * fVar8;
          fStack_50 = fVar10 * fVar14 * fVar7 - fVar10 * fVar12 * fVar11;
          fStack_4c = fVar10 * fVar12 * fVar8 - fVar10 * fVar13 * fVar7;
          pfVar6 = (float *)FUN_006e6df0(afStack_28,&fStack_54);
          fStack_5d8 = *pfVar6;
          fStack_5d4 = pfVar6[1];
          local_5d0 = pfVar6[2];
          fStack_5bc = fStack_5d8 * local_6d0;
          fStack_5b8 = fStack_5d4 * local_6d0;
          fStack_5b4 = local_5d0 * local_6d0;
          fVar12 = fStack_6a0;
          fStack_1c0 = fStack_5bc;
          fStack_1bc = fStack_5b8;
          fStack_1b8 = fStack_5b4;
        }
        else {
          fStack_5d8 = fStack_6d8 * fVar11 - fStack_6d4 * fVar8;
          fStack_5d4 = fStack_6d4 * fVar7 - fStack_6dc * fVar11;
          fVar7 = fStack_6dc * fVar8 - fStack_6d8 * fVar7;
          fStack_374 = fStack_5d8 * fStack_5d8 + fStack_5d4 * fStack_5d4 + fVar7 * fVar7 + 1e-08;
          fStack_734 = SQRT(fStack_374);
          local_5d0 = 1.0 / fStack_734;
          fStack_5d8 = local_5d0 * fStack_5d8;
          fStack_5d4 = local_5d0 * fStack_5d4;
          local_5d0 = local_5d0 * fVar7;
          fStack_5bc = fStack_5d8 * local_6d0;
          fStack_5b8 = fStack_5d4 * local_6d0;
          fStack_5b4 = local_5d0 * local_6d0;
          fStack_1e0 = fStack_5d8;
          fStack_1dc = fStack_5d4;
          fStack_1d8 = local_5d0;
          fStack_1d0 = fStack_5bc;
          fStack_1cc = fStack_5b8;
          fStack_1c8 = fStack_5b4;
        }
        fStack_570 = fStack_5d4 * fVar12;
        fStack_500 = local_5d0 * fVar12;
        fStack_6ac = fStack_730 + fStack_5bc + fVar12 * fStack_5d8;
        fStack_6a8 = fStack_5b8 + fStack_72c + fStack_570;
        fStack_19c = fStack_72c + fStack_570;
        fStack_6a4 = fStack_5b4 + fStack_728 + fStack_500;
        fStack_198 = fStack_728 + fStack_500;
        fStack_1a0 = fStack_730 + fVar12 * fStack_5d8;
        fStack_690 = fStack_1a0;
        fStack_68c = fStack_19c;
        fStack_688 = fStack_198;
        fStack_5a4 = fStack_5bc;
        fStack_5a0 = fStack_5b8;
        fStack_59c = fStack_5b4;
        fStack_364 = fStack_6ac;
        fStack_1b0 = fStack_6ac;
        fStack_1ac = fStack_6a8;
        fStack_1a8 = fStack_6a4;
      }
      unaff_EBX = FUN_00ab3100(param_1,iVar4,(int)fStack_6f8,iStack_744,0.5,fStack_684,fStack_680,
                               fStack_67c,fStack_69c,fStack_698,fStack_694,fStack_6ac,fStack_6a8,
                               fStack_6a4,fStack_690,fStack_68c,fStack_688,fStack_6c4,uVar9,
                               fStack_720,fStack_718);
      fStack_60c = fStack_5c8;
      local_608 = fStack_5c4;
      local_6cc = fStack_6c0;
      fStack_604 = fStack_5c0;
      local_65c = fStack_d0;
      local_658 = fStack_cc;
      fStack_654 = fStack_c8;
      local_6b8 = fStack_674;
      fStack_6b4 = fStack_670;
      fStack_610 = fStack_660;
      fStack_6b0 = fStack_66c;
      fStack_740 = fStack_730;
      local_73c = fStack_72c;
      fStack_714 = fStack_334;
      local_738 = fStack_728;
      fStack_6fc = local_650;
      fStack_6f8 = fStack_710;
      fStack_6bc = fVar12;
    } while ((int)fStack_710 < (int)local_648);
  }
  (**(code **)(*param_2 + 8))((void *)(param_2));
  return;
}
#undef iStack_744
#undef fStack_740
#undef local_73c
#undef local_738
#undef fStack_734
#undef fStack_730
#undef fStack_72c
#undef fStack_728
#undef uStack_721
#undef fStack_720
#undef cStack_71a
#undef cStack_719
#undef fStack_718
#undef fStack_714
#undef fStack_710
#undef cStack_70a
#undef cStack_709
#undef local_708
#undef local_704
#undef fStack_700
#undef fStack_6fc
#undef fStack_6f8
#undef fStack_6f4
#undef fStack_6f0
#undef fStack_6ec
#undef fStack_6e8
#undef fStack_6e4
#undef fStack_6e0
#undef fStack_6dc
#undef fStack_6d8
#undef fStack_6d4
#undef local_6d0
#undef local_6cc
#undef local_6c8
#undef fStack_6c4
#undef fStack_6c0
#undef fStack_6bc
#undef local_6b8
#undef fStack_6b4
#undef fStack_6b0
#undef fStack_6ac
#undef fStack_6a8
#undef fStack_6a4
#undef fStack_6a0
#undef fStack_69c
#undef fStack_698
#undef fStack_694
#undef fStack_690
#undef fStack_68c
#undef fStack_688
#undef fStack_684
#undef fStack_680
#undef fStack_67c
#undef fStack_678
#undef fStack_674
#undef fStack_670
#undef fStack_66c
#undef fStack_668
#undef fStack_664
#undef fStack_660
#undef local_65c
#undef local_658
#undef fStack_654
#undef local_650
#undef local_64c
#undef local_648
#undef fStack_644
#undef local_640
#undef local_63c
#undef local_638
#undef fStack_634
#undef fStack_630
#undef fStack_62c
#undef fStack_628
#undef fStack_624
#undef fStack_620
#undef fStack_61c
#undef fStack_618
#undef fStack_614
#undef fStack_610
#undef fStack_60c
#undef local_608
#undef fStack_604
#undef fStack_600
#undef fStack_5fc
#undef fStack_5f8
#undef local_5f4
#undef fStack_5f0
#undef local_5ec
#undef local_5e8
#undef local_5e4
#undef fStack_5e0
#undef iStack_5dc
#undef fStack_5d8
#undef fStack_5d4
#undef local_5d0
#undef fStack_5cc
#undef fStack_5c8
#undef fStack_5c4
#undef fStack_5c0
#undef fStack_5bc
#undef fStack_5b8
#undef fStack_5b4
#undef fStack_5b0
#undef fStack_5ac
#undef fStack_5a8
#undef fStack_5a4
#undef fStack_5a0
#undef fStack_59c
#undef fStack_598
#undef fStack_594
#undef fStack_590
#undef fStack_58c
#undef fStack_588
#undef fStack_584
#undef fStack_580
#undef fStack_57c
#undef fStack_578
#undef fStack_574
#undef fStack_570
#undef fStack_56c
#undef fStack_568
#undef fStack_564
#undef fStack_560
#undef fStack_55c
#undef fStack_558
#undef local_554
#undef fStack_550
#undef local_54c
#undef iStack_548
#undef local_544
#undef fStack_540
#undef local_53c
#undef local_538
#undef local_534
#undef fStack_530
#undef fStack_52c
#undef fStack_528
#undef fStack_524
#undef fStack_520
#undef fStack_51c
#undef fStack_518
#undef fStack_514
#undef fStack_510
#undef local_50c
#undef fStack_508
#undef fStack_504
#undef fStack_500
#undef fStack_4fc
#undef fStack_4f8
#undef fStack_4f4
#undef fStack_4f0
#undef fStack_4ec
#undef fStack_4e8
#undef local_4e4
#undef fStack_4e0
#undef fStack_4dc
#undef fStack_4d8
#undef fStack_4d4
#undef fStack_4d0
#undef fStack_4cc
#undef fStack_4c8
#undef fStack_4c4
#undef fStack_4c0
#undef fStack_4bc
#undef fStack_4b8
#undef local_4b4
#undef fStack_4b0
#undef fStack_4ac
#undef fStack_4a8
#undef fStack_4a4
#undef fStack_4a0
#undef fStack_49c
#undef fStack_498
#undef fStack_494
#undef fStack_490
#undef fStack_48c
#undef fStack_488
#undef fStack_484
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
#undef fStack_440
#undef fStack_43c
#undef fStack_438
#undef fStack_434
#undef fStack_430
#undef fStack_42c
#undef fStack_428
#undef fStack_424
#undef fStack_420
#undef fStack_41c
#undef fStack_418
#undef fStack_414
#undef fStack_410
#undef fStack_40c
#undef fStack_408
#undef fStack_404
#undef fStack_400
#undef fStack_3fc
#undef fStack_3f8
#undef fStack_3f4
#undef fStack_3f0
#undef fStack_3ec
#undef fStack_3e8
#undef fStack_3e4
#undef fStack_3e0
#undef fStack_3dc
#undef fStack_3d8
#undef fStack_3d4
#undef fStack_3d0
#undef fStack_3cc
#undef fStack_3c8
#undef fStack_3c4
#undef fStack_3c0
#undef fStack_3bc
#undef fStack_3b8
#undef fStack_3b4
#undef fStack_3b0
#undef fStack_3ac
#undef fStack_3a8
#undef fStack_3a4
#undef fStack_3a0
#undef uStack_39c
#undef uStack_398
#undef fStack_394
#undef fStack_390
#undef fStack_38c
#undef fStack_388
#undef fStack_384
#undef uStack_380
#undef uStack_37c
#undef fStack_378
#undef fStack_374
#undef fStack_370
#undef uStack_36c
#undef uStack_368
#undef fStack_364
#undef fStack_360
#undef fStack_35c
#undef fStack_358
#undef fStack_354
#undef uStack_350
#undef uStack_34c
#undef fStack_348
#undef fStack_344
#undef fStack_340
#undef fStack_33c
#undef fStack_338
#undef fStack_334
#undef fStack_330
#undef fStack_32c
#undef fStack_328
#undef fStack_324
#undef fStack_320
#undef fStack_31c
#undef fStack_318
#undef fStack_314
#undef fStack_310
#undef fStack_30c
#undef fStack_308
#undef fStack_304
#undef fStack_300
#undef fStack_2fc
#undef fStack_2f8
#undef uStack_2f4
#undef fStack_2f0
#undef fStack_2ec
#undef fStack_2e8
#undef uStack_2e4
#undef fStack_2e0
#undef fStack_2dc
#undef fStack_2d8
#undef fStack_2d4
#undef fStack_2d0
#undef fStack_2cc
#undef fStack_2c8
#undef fStack_2c4
#undef fStack_2c0
#undef fStack_2bc
#undef fStack_2b8
#undef fStack_2b4
#undef fStack_2b0
#undef fStack_2ac
#undef local_2a8
#undef fStack_2a4
#undef fStack_2a0
#undef fStack_29c
#undef fStack_298
#undef fStack_294
#undef fStack_290
#undef fStack_28c
#undef fStack_288
#undef fStack_284
#undef fStack_280
#undef fStack_27c
#undef fStack_278
#undef fStack_274
#undef fStack_270
#undef fStack_26c
#undef fStack_268
#undef fStack_264
#undef fStack_260
#undef fStack_25c
#undef fStack_258
#undef fStack_254
#undef fStack_250
#undef fStack_24c
#undef fStack_248
#undef fStack_244
#undef fStack_240
#undef fStack_23c
#undef fStack_238
#undef fStack_234
#undef fStack_230
#undef fStack_22c
#undef fStack_228
#undef fStack_224
#undef fStack_220
#undef fStack_21c
#undef fStack_218
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef fStack_208
#undef fStack_204
#undef fStack_200
#undef fStack_1fc
#undef fStack_1f8
#undef fStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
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
#undef fStack_170
#undef fStack_16c
#undef local_168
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
#undef fStack_138
#undef fStack_134
#undef fStack_130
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
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef uStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_94
#undef fStack_90
#undef fStack_80
#undef fStack_70
#undef fStack_60
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef afStack_28

// FUN_00ab7720 @ 0x00ab7720 (SporeApp(V2).c:1075036) [ci_lift, frame, regvars, vcall_this]
void FUN_00ab7720_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x1c8);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  int unaff_ESI;
  int unaff_EDI;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_1c4 GHIDRA_FVAR(undefined1, 0x1c4)
#define uStack_1c3 GHIDRA_FVAR(undefined1, 0x1c3)
#define uStack_1c2 GHIDRA_FVAR(undefined1, 0x1c2)
#define uStack_1c1 GHIDRA_FVAR(undefined1, 0x1c1)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define local_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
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
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define iStack_118 GHIDRA_FVAR(int, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define iStack_cc GHIDRA_FVAR(int, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define iStack_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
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
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  if ((*(int *)(param_1 + 0x134) != *(int *)(param_1 + 0x138)) && (0 < *(int *)(param_1 + 0x38))) {
    iVar1 = *(int *)(param_1 + 0x14);
    local_4c = (*(int *)(iVar1 + 0x88) - *(int *)(iVar1 + 0x84) >> 2) + -1;
    local_68 = (float)((*(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x28) >> 2) + -1);
    local_b0 = (float)((*(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70)) / 0xc + -1);
    local_e8 = (float)((*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0xc + -1);
    local_b8 = (float)(uint)*(byte *)(param_1 + 0x12d);
    iVar2 = *(int *)(param_1 + 0x1c);
    local_f8 = *(float *)(iVar2 + 0x68);
    local_f4 = *(int *)(iVar2 + 0x6c);
    local_f0 = *(float *)(iVar2 + 0x70);
    pfVar4 = *(float **)(param_1 + 0x134);
    fVar8 = *(float *)(param_1 + 100) - *pfVar4;
    local_c0 = (float)(uint)*(byte *)(param_1 + 300);
    fVar10 = *(float *)(param_1 + 0x68) - pfVar4[1];
    local_78 = (float)(uint)*(byte *)(param_1 + 0x12e);
    fVar9 = *(float *)(param_1 + 0x6c) - pfVar4[2];
    local_184 = 0.0;
    local_15c = 0.0;
    local_198 = (1.0 / *(float *)(iVar1 + 0xec)) *
                SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8);
    if (local_e8 != 0.0) {
      local_184 = (float)(int)local_e8;
      if ((int)local_e8 < 0) {
        local_184 = local_184 + 4.2949673e+09;
      }
      local_184 = local_198 / local_184;
      local_15c = 1.0 / local_184;
      local_178 = local_e8;
    }
    local_174 = *(float *)(param_1 + 0x11c);
    local_170 = *(float *)(param_1 + 0x120);
    local_16c = *(float *)(param_1 + 0x124);
    local_fc = *(float *)(param_1 + 0xfc);
    local_50 = *(float *)(iVar1 + 0x11c) / (float)*(int *)(param_1 + 0x38);
    iVar2 = (*(int *)(param_1 + 0x138) - (int)pfVar4) / 0xc + -1;
    local_11c = 1.0 / (float)iVar2;
    iStack_118 = (**(code **)*param_2)((void *)(param_2), iVar2,&local_1c0,&local_1c4);
    fStack_194 = fStack_128;
    if (*(char *)(param_1 + 0x12) == '\0') {
      if (iStack_118 < 2) {
        fStack_194 = 1.0;
      }
      else {
        fStack_194 = 1.0 / (((float)iStack_118 + fStack_1a4) - 1.0);
      }
    }
    fStack_e0 = *(float *)(param_1 + 0xc4) * 0.5;
    pfVar4 = *(float **)(iVar1 + 0x70);
    fStack_148 = **(float **)(iVar1 + 0x84) * fStack_108;
    fStack_1a0 = *pfVar4 * fStack_180;
    fStack_19c = pfVar4[1] * fStack_17c;
    local_198 = pfVar4[2] * local_178;
    fStack_1a8 = **(float **)(iVar1 + 0x28) * *(float *)(param_1 + 0x100);
    fStack_1ac = *(float *)(param_1 + 0x6c);
    fStack_1b4 = *(float *)(param_1 + 100);
    fStack_1b0 = *(float *)(param_1 + 0x68);
    fStack_1a4 = *(float *)(param_1 + 0x40);
    fStack_138 = 1.0;
    fStack_154 = fStack_1a0;
    fStack_150 = fStack_19c;
    fStack_14c = local_198;
    FUN_007cdee0((void *)(param_1 + 0xb4),&fStack_1b4);
    if (0 < iStack_118) {
      uStack_60 = 0x3f800000;
      fVar8 = 0.0;
      fVar10 = fStack_1a8;
      do {
        local_184 = (float)((int)fVar8 + 1);
        fStack_188 = (float)(int)local_184 * fStack_128;
        fVar9 = (float)(int)local_184 * fStack_194;
        fStack_54 = 0.0;
        if (0.0 <= fVar9) {
          fStack_54 = fVar9;
        }
        if (1.0 <= fStack_54) {
          fStack_54 = 1.0;
        }
        if (iStack_58 == 0) {
          fStack_158 = **(float **)(iVar1 + 0x84);
        }
        else {
          fVar9 = (float)iStack_58;
          if (iStack_58 < 0) {
            fVar9 = fVar9 + 4.2949673e+09;
          }
          iVar2 = (int)(fVar9 * fStack_54);
          fVar9 = fVar9 * fStack_54 - (float)iVar2;
          if (fVar9 <= 0.0) {
            fStack_158 = *(float *)(*(int *)(iVar1 + 0x84) + iVar2 * 4);
          }
          else {
            fStack_158 = *(float *)(*(int *)(iVar1 + 0x84) + iVar2 * 4);
            fStack_158 = (*(float *)(*(int *)(iVar1 + 0x84) + 4 + iVar2 * 4) - fStack_158) * fVar9 +
                         fStack_158;
          }
        }
        if (iStack_bc == 0) {
          pfVar4 = *(float **)(iVar1 + 0x70);
LAB_00ab7c08: ;
          local_15c = pfVar4[2];
          fStack_160 = pfVar4[1];
          fStack_164 = *pfVar4;
        }
        else {
          fVar9 = (float)iStack_bc;
          if (iStack_bc < 0) {
            fVar9 = fVar9 + 4.2949673e+09;
          }
          iVar2 = (int)(fVar9 * fStack_54);
          fVar9 = fVar9 * fStack_54 - (float)iVar2;
          if (fVar9 <= 0.0) {
            pfVar4 = (float *)(*(int *)(iVar1 + 0x70) + iVar2 * 0xc);
            goto LAB_00ab7c08;
          }
          iVar3 = *(int *)(iVar1 + 0x70);
          pfVar4 = (float *)(iVar3 + iVar2 * 0xc);
          fStack_44 = (*(float *)(iVar3 + 0xc + iVar2 * 0xc) - *(float *)(iVar3 + iVar2 * 0xc)) *
                      fVar9;
          fStack_40 = (*(float *)(iVar3 + 0x10 + iVar2 * 0xc) - *(float *)(iVar3 + 4 + iVar2 * 0xc))
                      * fVar9;
          fStack_164 = *pfVar4 + fStack_44;
          fStack_160 = pfVar4[1] + fStack_40;
          local_15c = pfVar4[2] +
                      (*(float *)(iVar3 + 0x14 + iVar2 * 0xc) - *(float *)(iVar3 + 8 + iVar2 * 0xc))
                      * fVar9;
        }
        fStack_158 = fStack_158 * fStack_108;
        fStack_164 = fStack_164 * fStack_180;
        fStack_160 = fStack_160 * fStack_17c;
        local_15c = local_15c * local_178;
        if (iStack_74 == 0) {
          fStack_1a8 = **(float **)(iVar1 + 0x28);
        }
        else {
          fVar9 = (float)iStack_74;
          if (iStack_74 < 0) {
            fVar9 = fVar9 + 4.2949673e+09;
          }
          iVar2 = (int)(fVar9 * fStack_54);
          fVar9 = fVar9 * fStack_54 - (float)iVar2;
          if (fVar9 <= 0.0) {
            fStack_1a8 = *(float *)(*(int *)(iVar1 + 0x28) + iVar2 * 4);
          }
          else {
            fStack_1a8 = *(float *)(*(int *)(iVar1 + 0x28) + iVar2 * 4);
            fStack_1a8 = (*(float *)(*(int *)(iVar1 + 0x28) + 4 + iVar2 * 4) - fStack_1a8) * fVar9 +
                         fStack_1a8;
          }
        }
        fStack_1a8 = *(float *)(param_1 + 0x100) * fStack_1a8;
        if (fStack_190 <= fStack_188) {
          uStack_b4 = 0x3f800000;
          fStack_2c = 0.0;
          if (0.0 <= fStack_188 - fStack_190) {
            fStack_2c = fStack_188 - fStack_190;
          }
          if (1.0 <= fStack_2c) {
            fStack_2c = 1.0;
          }
          local_f0 = (float)local_f4;
          iVar2 = *(int *)(param_1 + 0x134);
          if (local_f4 < 0) {
            local_f0 = local_f0 + 4.2949673e+09;
          }
          local_f0 = local_f0 * fStack_2c;
          iVar3 = (int)local_f0;
          fVar9 = local_f0 - (float)iVar3;
          if (fVar9 <= 0.0) {
            local_174 = *(float *)(iVar2 + iVar3 * 0xc);
            iVar2 = iVar2 + iVar3 * 0xc;
            local_170 = *(float *)(iVar2 + 4);
            fStack_1b8 = *(float *)(iVar2 + 8);
          }
          else {
            pfVar4 = (float *)(iVar2 + iVar3 * 0xc);
            local_174 = (*(float *)(iVar2 + 0xc + iVar3 * 0xc) - *(float *)(iVar2 + iVar3 * 0xc)) *
                        fVar9 + *pfVar4;
            local_170 = pfVar4[1] +
                        (*(float *)(iVar2 + 0x10 + iVar3 * 0xc) -
                        *(float *)(iVar2 + 4 + iVar3 * 0xc)) * fVar9;
            fStack_1b8 = pfVar4[2] +
                         (*(float *)(iVar2 + 0x14 + iVar3 * 0xc) -
                         *(float *)(iVar2 + 8 + iVar3 * 0xc)) * fVar9;
          }
          fStack_1bc = local_170;
          iVar2 = *(int *)(param_1 + 0x570);
          local_1c0 = local_174;
          iVar3 = (int)local_f0;
          local_16c = fStack_1b8;
          local_e8 = local_f0;
          if (local_f0 - (float)iVar3 <= 0.0) {
            fStack_18c = *(float *)(iVar2 + iVar3 * 4);
          }
          else {
            fStack_18c = *(float *)(iVar2 + iVar3 * 4);
            fStack_18c = (*(float *)(iVar2 + 4 + iVar3 * 4) - fStack_18c) *
                         (local_f0 - (float)iVar3) + fStack_18c;
          }
        }
        else {
          pfVar4 = *(float **)(param_1 + 0x134);
          fVar9 = fStack_54 * fStack_168;
          local_1c0 = *(float *)(param_1 + 100) + (*pfVar4 - *(float *)(param_1 + 100)) * fVar9;
          fStack_1b8 = *(float *)(param_1 + 0x6c) + (pfVar4[2] - *(float *)(param_1 + 0x6c)) * fVar9
          ;
          fStack_1bc = *(float *)(param_1 + 0x68) + (pfVar4[1] - *(float *)(param_1 + 0x68)) * fVar9
          ;
          fStack_18c = (**(float **)(param_1 + 0x570) - 1.0) * fVar9 + 1.0;
          local_b0 = local_1c0;
          fStack_ac = fStack_1bc;
          fStack_a8 = fStack_1b8;
        }
        if ((*(byte *)(param_1 + 0xb4) & 2) != 0) {
          fStack_a0 = *(float *)(param_1 + 0xd4) * fStack_1bc +
                      *(float *)(param_1 + 0xe0) * fStack_1b8 +
                      local_1c0 * *(float *)(param_1 + 200);
          fStack_9c = *(float *)(param_1 + 0xd8) * fStack_1bc +
                      *(float *)(param_1 + 0xe4) * fStack_1b8 +
                      *(float *)(param_1 + 0xcc) * local_1c0;
          fStack_1b8 = *(float *)(param_1 + 0xdc) * fStack_1bc +
                       *(float *)(param_1 + 0xe8) * fStack_1b8 +
                       *(float *)(param_1 + 0xd0) * local_1c0;
          local_1c0 = fStack_a0;
          fStack_1bc = fStack_9c;
          fStack_98 = fStack_1b8;
        }
        fVar9 = *(float *)(param_1 + 0xc4);
        fStack_1b8 = *(float *)(param_1 + 0xc0) + fVar9 * fStack_1b8;
        local_1c0 = *(float *)(param_1 + 0xb8) + fVar9 * local_1c0;
        fStack_d4 = fStack_1a8 * fStack_e0;
        local_c0 = fStack_138 * fStack_148;
        fStack_1bc = *(float *)(param_1 + 0xbc) + fVar9 * fStack_1bc;
        fStack_e4 = fVar10 * fStack_e0;
        fStack_d8 = fStack_154;
        fVar10 = 0.0;
        if (0.0 <= fStack_154) {
          fVar10 = fStack_154;
        }
        fVar10 = fVar10 * 255.0;
        if (255.0 <= fVar10) {
          fVar10 = 255.0;
        }
        fStack_d0 = fStack_150;
        fVar9 = 0.0;
        if (0.0 <= fStack_150) {
          fVar9 = fStack_150;
        }
        fVar9 = fVar9 * 255.0;
        if (255.0 <= fVar9) {
          fVar9 = 255.0;
        }
        fStack_c8 = fStack_14c;
        fVar11 = 0.0;
        if (0.0 <= fStack_14c) {
          fVar11 = fStack_14c;
        }
        fVar11 = fVar11 * 255.0;
        if (255.0 <= fVar11) {
          fVar11 = 255.0;
        }
        fVar12 = 0.0;
        if (0.0 <= local_c0) {
          fVar12 = local_c0;
        }
        fVar12 = fVar12 * 255.0;
        if (255.0 <= fVar12) {
          fVar12 = 255.0;
        }
        fStack_a4 = fStack_18c * fStack_158;
        uVar6 = ((((int)ROUND(fVar12) & 0xffU) << 8 | (int)ROUND(fVar10) & 0xffU) << 8 |
                (int)ROUND(fVar9) & 0xffU) << 8 | (int)ROUND(fVar11) & 0xffU;
        fVar10 = 0.0;
        if (0.0 <= fStack_164) {
          fVar10 = fStack_164;
        }
        fVar10 = fVar10 * 255.0;
        if (255.0 <= fVar10) {
          fVar10 = 255.0;
        }
        uStack_1c3 = (undefined1)(int)ROUND(fVar10);
        fVar9 = 0.0;
        if (0.0 <= fStack_160) {
          fVar9 = fStack_160;
        }
        fVar9 = fVar9 * 255.0;
        if (255.0 <= fVar9) {
          fVar9 = 255.0;
        }
        uStack_1c2 = (undefined1)(int)ROUND(fVar9);
        fVar11 = 0.0;
        if (0.0 <= local_15c) {
          fVar11 = local_15c;
        }
        fVar11 = fVar11 * 255.0;
        if (255.0 <= fVar11) {
          fVar11 = 255.0;
        }
        uStack_1c1 = (undefined1)(int)ROUND(fVar11);
        fVar12 = 0.0;
        if (0.0 <= fStack_a4) {
          fVar12 = fStack_a4;
        }
        fVar12 = fVar12 * 255.0;
        if (255.0 <= fVar12) {
          fVar12 = 255.0;
        }
        uVar7 = ((((int)ROUND(fVar12) & 0xffU) << 8 | (int)ROUND(fVar10) & 0xffU) << 8 |
                (int)ROUND(fVar9) & 0xffU) << 8 | (int)ROUND(fVar11) & 0xffU;
        fStack_1a0 = (fStack_1b8 - fStack_1ac) * fStack_100 - (fStack_1bc - fStack_1b0) * local_fc;
        local_198 = (fStack_1bc - fStack_1b0) * fStack_104 - (local_1c0 - fStack_1b4) * fStack_100;
        fStack_19c = (local_1c0 - fStack_1b4) * local_fc - (fStack_1b8 - fStack_1ac) * fStack_104;
        fVar10 = 1.0 / SQRT(fStack_1a0 * fStack_1a0 +
                            fStack_19c * fStack_19c + local_198 * local_198 + 1e-08);
        if (fVar8 == 0.0) {
          fStack_90 = fVar10 * fStack_1a0 * fStack_e4;
          fStack_dc = fStack_19c * fVar10 * fStack_e4;
          fStack_94 = local_198 * fVar10 * fStack_e4;
          fStack_114 = fStack_1b4 - fStack_90;
          fStack_110 = fStack_1b0 - fStack_dc;
          fStack_10c = fStack_1ac - fStack_94;
          fStack_134 = fStack_90 + fStack_1b4;
          fStack_130 = fStack_dc + fStack_1b0;
          fStack_12c = fStack_94 + fStack_1ac;
          fStack_8c = fStack_dc;
          fStack_88 = fStack_94;
          fStack_80 = fStack_114;
          fStack_7c = fStack_110;
          local_78 = fStack_10c;
          fStack_70 = fStack_134;
          fStack_6c = fStack_130;
          local_68 = fStack_12c;
          fStack_64 = fStack_90;
          fStack_34 = fStack_dc;
          fStack_30 = fStack_94;
        }
        pfVar4 = (float *)(unaff_ESI + iStack_cc);
        *pfVar4 = fStack_114;
        pfVar4[1] = fStack_110;
        pfVar4[2] = fStack_10c;
        pfVar4 = (float *)((int)pfVar4 + unaff_EDI);
        *pfVar4 = fStack_134;
        pfVar4[1] = fStack_130;
        pfVar4[2] = fStack_12c;
        pfVar4 = (float *)((int)pfVar4 + unaff_EDI);
        fStack_13c = local_198 * fVar10 * fStack_d4;
        fStack_144 = fVar10 * fStack_1a0 * fStack_d4;
        fStack_140 = fStack_19c * fVar10 * fStack_d4;
        fStack_124 = local_1c0 - fStack_144;
        fStack_120 = fStack_1bc - fStack_140;
        local_11c = fStack_1b8 - fStack_13c;
        fStack_144 = fStack_144 + local_1c0;
        *pfVar4 = fStack_144;
        fStack_140 = fStack_140 + fStack_1bc;
        fStack_13c = fStack_13c + fStack_1b8;
        pfVar4[1] = fStack_140;
        pfVar4[2] = fStack_13c;
        pfVar4 = (float *)((int)pfVar4 + unaff_EDI);
        *pfVar4 = fStack_124;
        pfVar4[1] = fStack_120;
        pfVar4[2] = local_11c;
        *(float *)(unaff_ESI + iStack_84) = fStack_1a4;
        *(undefined4 *)(unaff_ESI + 4 + iStack_84) = 0;
        pfVar4 = (float *)(unaff_ESI + iStack_84 + unaff_EDI);
        *pfVar4 = fStack_1a4;
        pfVar4[1] = 1.0;
        pfVar4 = (float *)((int)pfVar4 + unaff_EDI);
        fStack_1a4 = fStack_1a4 + fStack_5c;
        *pfVar4 = fStack_1a4;
        pfVar4[1] = 1.0;
        *(float *)((int)pfVar4 + unaff_EDI) = fStack_1a4;
        ((float *)((int)pfVar4 + unaff_EDI))[1] = 0.0;
        *(uint *)(unaff_ESI + iStack_c4) = uVar6;
        puVar5 = (uint *)(unaff_ESI + iStack_c4 + unaff_EDI);
        *puVar5 = uVar6;
        puVar5 = (uint *)((int)puVar5 + unaff_EDI);
        *puVar5 = uVar7;
        *(uint *)((int)puVar5 + unaff_EDI) = uVar7;
        unaff_ESI = unaff_ESI + unaff_EDI * 4;
        fVar8 = local_184;
        fVar10 = fStack_1a8;
        fStack_1b4 = local_1c0;
        fStack_1b0 = fStack_1bc;
        fStack_1ac = fStack_1b8;
        fStack_154 = fStack_164;
        fStack_150 = fStack_160;
        fStack_14c = local_15c;
        fStack_148 = fStack_158;
        fStack_138 = fStack_18c;
        fStack_134 = fStack_144;
        fStack_130 = fStack_140;
        fStack_12c = fStack_13c;
        fStack_114 = fStack_124;
        fStack_110 = fStack_120;
        fStack_10c = local_11c;
        local_f8 = fStack_160;
        fStack_ec = local_15c;
        local_b8 = fStack_164;
      } while ((int)local_184 < iStack_118);
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  }
  return;
}
#undef local_1c4
#undef uStack_1c3
#undef uStack_1c2
#undef uStack_1c1
#undef local_1c0
#undef fStack_1bc
#undef fStack_1b8
#undef fStack_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef fStack_1a8
#undef fStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef local_198
#undef fStack_194
#undef fStack_190
#undef fStack_18c
#undef fStack_188
#undef local_184
#undef fStack_180
#undef fStack_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef local_15c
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
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef local_11c
#undef iStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef fStack_ec
#undef local_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef iStack_cc
#undef fStack_c8
#undef iStack_c4
#undef local_c0
#undef iStack_bc
#undef local_b8
#undef uStack_b4
#undef local_b0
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
#undef iStack_84
#undef fStack_80
#undef fStack_7c
#undef local_78
#undef iStack_74
#undef fStack_70
#undef fStack_6c
#undef local_68
#undef fStack_64
#undef uStack_60
#undef fStack_5c
#undef iStack_58
#undef fStack_54
#undef local_50
#undef local_4c
#undef fStack_44
#undef fStack_40
#undef fStack_34
#undef fStack_30
#undef fStack_2c

// FUN_00ab86d0 @ 0x00ab86d0 (SporeApp(V2).c:1075564) [ci_lift, frame, regvars, vcall_this]
void FUN_00ab86d0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x130);
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int unaff_EBX;
  int iVar5;
  int unaff_ESI;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define iStack_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define iStack_100 GHIDRA_FVAR(int, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define iStack_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  if ((*(int *)(param_1 + 0x134) != *(int *)(param_1 + 0x138)) && (0 < *(int *)(param_1 + 0x38))) {
    iVar1 = *(int *)(param_1 + 0x14);
    local_bc = (*(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70)) / 0xc + -1;
    local_ac = (float)((*(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x28) >> 2) + -1);
    local_9c = (float)((*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0xc + -1);
    local_98 = (float)(uint)*(byte *)(param_1 + 300);
    local_c8 = (uint)*(byte *)(param_1 + 0x12d);
    local_58 = (float)(uint)*(byte *)(param_1 + 0x12e);
    iVar5 = *(int *)(param_1 + 0x1c);
    local_e4 = *(float *)(iVar5 + 0x68);
    local_e0 = *(float *)(iVar5 + 0x6c);
    local_dc = *(float *)(iVar5 + 0x70);
    pfVar4 = *(float **)(param_1 + 0x134);
    fVar6 = *(float *)(param_1 + 100) - *pfVar4;
    fVar7 = *(float *)(param_1 + 0x68) - pfVar4[1];
    fVar8 = *(float *)(param_1 + 0x6c) - pfVar4[2];
    iVar5 = (*(int *)(iVar1 + 0x88) - *(int *)(iVar1 + 0x84) >> 2) + -1;
    local_114 = 0.0;
    local_108 = 0.0;
    local_118 = (1.0 / *(float *)(iVar1 + 0xec)) *
                SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6);
    if (local_9c != 0.0) {
      local_114 = (float)(int)local_9c;
      if ((int)local_9c < 0) {
        local_114 = local_114 + 4.2949673e+09;
      }
      local_114 = local_118 / local_114;
      local_108 = 1.0 / local_114;
      local_f4 = local_9c;
    }
    local_94 = *(float *)(param_1 + 0x11c);
    local_90 = *(float *)(param_1 + 0x120);
    iVar2 = (*(int *)(param_1 + 0x138) - (int)pfVar4) / 0xc;
    local_8c = *(float *)(param_1 + 0x124);
    local_b4 = *(float *)(param_1 + 0xfc);
    local_34 = *(float *)(iVar1 + 0x11c) / (float)*(int *)(param_1 + 0x38);
    local_104 = 1.0 / (float)(iVar2 + -1);
    local_b0 = iVar5;
    iStack_100 = (**(code **)*param_2)((void *)(param_2), iVar2,&local_130,&local_12c);
    iStack_100 = iStack_100 + -1;
    if (0 < iStack_100) {
      local_118 = fStack_110;
      if ((*(char *)(param_1 + 0x12) == '\0') && (local_118 = 1.0, 1 < iStack_100)) {
        local_118 = 1.0 / (((float)iStack_100 + fStack_124) - 1.0);
      }
      fStack_44 = *(float *)(param_1 + 0xc4) * 0.5;
      fStack_fc = *(float *)(param_1 + 100);
      fStack_f8 = *(float *)(param_1 + 0x68);
      local_f4 = *(float *)(param_1 + 0x6c);
      iStack_11c = 0;
      if (-1 < iStack_100) {
        uStack_d0 = 0x3f800000;
        do {
          local_ac = (float)iStack_11c;
          fStack_124 = local_ac * fStack_110;
          fStack_3c = 0.0;
          if (0.0 <= local_ac * local_118) {
            fStack_3c = local_ac * local_118;
          }
          if (1.0 <= fStack_3c) {
            fStack_3c = 1.0;
          }
          if (iVar5 == 0) {
            fStack_c4 = **(float **)(iVar1 + 0x84);
          }
          else {
            fVar6 = (float)iVar5;
            if (iVar5 < 0) {
              fVar6 = fVar6 + 4.2949673e+09;
            }
            iVar5 = (int)(fVar6 * fStack_3c);
            fVar6 = fVar6 * fStack_3c - (float)iVar5;
            if (fVar6 <= 0.0) {
              fStack_c4 = *(float *)(*(int *)(iVar1 + 0x84) + iVar5 * 4);
            }
            else {
              fStack_c4 = *(float *)(*(int *)(iVar1 + 0x84) + iVar5 * 4);
              fStack_c4 = (*(float *)(*(int *)(iVar1 + 0x84) + 4 + iVar5 * 4) - fStack_c4) * fVar6 +
                          fStack_c4;
            }
          }
          if (local_c8 == 0) {
            pfVar4 = *(float **)(iVar1 + 0x70);
LAB_00ab8ada: ;
            fStack_68 = pfVar4[2];
            fStack_d8 = pfVar4[1];
            fStack_84 = *pfVar4;
          }
          else {
            fVar6 = (float)(int)local_c8;
            if ((int)local_c8 < 0) {
              fVar6 = fVar6 + 4.2949673e+09;
            }
            iVar5 = (int)(fVar6 * fStack_3c);
            fVar6 = fVar6 * fStack_3c - (float)iVar5;
            if (fVar6 <= 0.0) {
              pfVar4 = (float *)(*(int *)(iVar1 + 0x70) + iVar5 * 0xc);
              goto LAB_00ab8ada;
            }
            iVar2 = *(int *)(iVar1 + 0x70);
            pfVar4 = (float *)(iVar2 + iVar5 * 0xc);
            fStack_84 = (*(float *)(iVar2 + 0xc + iVar5 * 0xc) - *(float *)(iVar2 + iVar5 * 0xc)) *
                        fVar6 + *pfVar4;
            fStack_d8 = pfVar4[1] +
                        (*(float *)(iVar2 + 0x10 + iVar5 * 0xc) -
                        *(float *)(iVar2 + 4 + iVar5 * 0xc)) * fVar6;
            fStack_68 = pfVar4[2] +
                        (*(float *)(iVar2 + 0x14 + iVar5 * 0xc) -
                        *(float *)(iVar2 + 8 + iVar5 * 0xc)) * fVar6;
          }
          fStack_c4 = fStack_c4 * fStack_c0;
          fStack_84 = fStack_84 * fStack_a0;
          fStack_d8 = fStack_d8 * local_9c;
          fStack_68 = fStack_68 * local_98;
          if (iStack_b8 == 0) {
            fVar7 = **(float **)(iVar1 + 0x28);
          }
          else {
            fVar6 = (float)iStack_b8;
            if (iStack_b8 < 0) {
              fVar6 = fVar6 + 4.2949673e+09;
            }
            iVar5 = (int)(fVar6 * fStack_3c);
            fVar6 = fVar6 * fStack_3c - (float)iVar5;
            if (fVar6 <= 0.0) {
              fVar7 = *(float *)(*(int *)(iVar1 + 0x28) + iVar5 * 4);
            }
            else {
              fVar7 = *(float *)(*(int *)(iVar1 + 0x28) + iVar5 * 4);
              fVar7 = (*(float *)(*(int *)(iVar1 + 0x28) + 4 + iVar5 * 4) - fVar7) * fVar6 + fVar7;
            }
          }
          if (fStack_120 <= fStack_124) {
            local_b0 = 0x3f800000;
            fStack_2c = 0.0;
            if (0.0 <= fStack_124 - fStack_120) {
              fStack_2c = fStack_124 - fStack_120;
            }
            if (1.0 <= fStack_2c) {
              fStack_2c = 1.0;
            }
            fStack_cc = (float)iStack_a8;
            iVar5 = *(int *)(param_1 + 0x134);
            if (iStack_a8 < 0) {
              fStack_cc = fStack_cc + 4.2949673e+09;
            }
            fStack_cc = fStack_cc * fStack_2c;
            iVar2 = (int)fStack_cc;
            fVar6 = fStack_cc - (float)iVar2;
            if (fVar6 <= 0.0) {
              fStack_10c = *(float *)(iVar5 + iVar2 * 0xc);
              iVar5 = iVar5 + iVar2 * 0xc;
              local_108 = *(float *)(iVar5 + 4);
              fStack_128 = *(float *)(iVar5 + 8);
            }
            else {
              pfVar4 = (float *)(iVar5 + iVar2 * 0xc);
              fStack_10c = (*(float *)(iVar5 + 0xc + iVar2 * 0xc) - *(float *)(iVar5 + iVar2 * 0xc))
                           * fVar6 + *pfVar4;
              local_108 = pfVar4[1] +
                          (*(float *)(iVar5 + 0x10 + iVar2 * 0xc) -
                          *(float *)(iVar5 + 4 + iVar2 * 0xc)) * fVar6;
              fStack_128 = pfVar4[2] +
                           (*(float *)(iVar5 + 0x14 + iVar2 * 0xc) -
                           *(float *)(iVar5 + 8 + iVar2 * 0xc)) * fVar6;
            }
            local_130 = fStack_10c;
            iVar5 = *(int *)(param_1 + 0x570);
            local_12c = local_108;
            iVar2 = (int)fStack_cc;
            local_104 = fStack_128;
            local_94 = fStack_cc;
            if (fStack_cc - (float)iVar2 <= 0.0) {
              local_b4 = *(float *)(iVar5 + iVar2 * 4);
            }
            else {
              local_b4 = *(float *)(iVar5 + iVar2 * 4);
              local_b4 = (*(float *)(iVar5 + 4 + iVar2 * 4) - local_b4) * (fStack_cc - (float)iVar2)
                         + local_b4;
            }
          }
          else {
            pfVar4 = *(float **)(param_1 + 0x134);
            fVar6 = fStack_3c * local_114;
            local_130 = *(float *)(param_1 + 100) + (*pfVar4 - *(float *)(param_1 + 100)) * fVar6;
            local_12c = *(float *)(param_1 + 0x68) +
                        (pfVar4[1] - *(float *)(param_1 + 0x68)) * fVar6;
            fStack_128 = *(float *)(param_1 + 0x6c) +
                         (pfVar4[2] - *(float *)(param_1 + 0x6c)) * fVar6;
            local_b4 = (**(float **)(param_1 + 0x570) - 1.0) * fVar6 + 1.0;
            local_90 = local_130;
            local_8c = local_12c;
            fStack_88 = fStack_128;
          }
          if ((*(byte *)(param_1 + 0xb4) & 2) != 0) {
            fStack_80 = *(float *)(param_1 + 0xd4) * local_12c +
                        *(float *)(param_1 + 0xe0) * fStack_128 +
                        *(float *)(param_1 + 200) * local_130;
            fStack_7c = *(float *)(param_1 + 0xd8) * local_12c +
                        *(float *)(param_1 + 0xe4) * fStack_128 +
                        *(float *)(param_1 + 0xcc) * local_130;
            fStack_128 = *(float *)(param_1 + 0xdc) * local_12c +
                         *(float *)(param_1 + 0xe8) * fStack_128 +
                         *(float *)(param_1 + 0xd0) * local_130;
            local_130 = fStack_80;
            local_12c = fStack_7c;
            fStack_78 = fStack_128;
          }
          fVar6 = *(float *)(param_1 + 0xc4);
          fStack_74 = *(float *)(param_1 + 0x100) * fVar7 * fStack_44;
          local_b4 = local_b4 * fStack_c4;
          fStack_128 = *(float *)(param_1 + 0xc0) + fVar6 * fStack_128;
          local_130 = *(float *)(param_1 + 0xb8) + fVar6 * local_130;
          local_12c = *(float *)(param_1 + 0xbc) + fVar6 * local_12c;
          fVar6 = 0.0;
          if (0.0 <= fStack_84) {
            fVar6 = fStack_84;
          }
          fVar6 = fVar6 * 255.0;
          if (255.0 <= fVar6) {
            fVar6 = 255.0;
          }
          fVar7 = 0.0;
          if (0.0 <= fStack_d8) {
            fVar7 = fStack_d8;
          }
          fVar7 = fVar7 * 255.0;
          if (255.0 <= fVar7) {
            fVar7 = 255.0;
          }
          fVar8 = 0.0;
          if (0.0 <= fStack_68) {
            fVar8 = fStack_68;
          }
          fVar8 = fVar8 * 255.0;
          if (255.0 <= fVar8) {
            fVar8 = 255.0;
          }
          fVar9 = 0.0;
          if (0.0 <= local_b4) {
            fVar9 = local_b4;
          }
          fVar9 = fVar9 * 255.0;
          if (255.0 <= fVar9) {
            fVar9 = 255.0;
          }
          local_e4 = (fStack_128 - local_f4) * fStack_ec - (local_12c - fStack_f8) * fStack_e8;
          local_dc = (local_12c - fStack_f8) * fStack_f0 - (local_130 - fStack_fc) * fStack_ec;
          local_e0 = (local_130 - fStack_fc) * fStack_e8 - (fStack_128 - local_f4) * fStack_f0;
          uVar3 = ((((int)ROUND(fVar9) & 0xffU) << 8 | (int)ROUND(fVar6) & 0xffU) << 8 |
                  (int)ROUND(fVar7) & 0xffU) << 8 | (int)ROUND(fVar8) & 0xffU;
          fVar6 = 1.0 / SQRT(local_e4 * local_e4 + local_e0 * local_e0 + local_dc * local_dc + 1e-08
                            );
          pfVar4 = (float *)(iStack_a4 + unaff_ESI);
          fStack_5c = local_e0 * fVar6 * fStack_74;
          fStack_48 = local_dc * fVar6 * fStack_74;
          fStack_60 = fVar6 * local_e4 * fStack_74;
          fStack_50 = local_130 - fStack_60;
          fStack_4c = local_12c - fStack_5c;
          local_58 = fStack_48 + fStack_128;
          fVar6 = local_ac * fStack_40 + *(float *)(param_1 + 0x40);
          fStack_60 = fStack_60 + local_130;
          *pfVar4 = fStack_60;
          fStack_5c = fStack_5c + local_12c;
          pfVar4[1] = fStack_5c;
          pfVar4[2] = local_58;
          pfVar4 = (float *)((int)pfVar4 + unaff_EBX);
          *pfVar4 = fStack_50;
          pfVar4[1] = fStack_4c;
          fStack_48 = fStack_128 - fStack_48;
          pfVar4[2] = fStack_48;
          pfVar4 = (float *)(unaff_ESI + iStack_64);
          *pfVar4 = fVar6;
          pfVar4[1] = 1.0;
          *(float *)((int)pfVar4 + unaff_EBX) = fVar6;
          ((float *)((int)pfVar4 + unaff_EBX))[1] = 0.0;
          *(uint *)(unaff_ESI + iStack_d4) = uVar3;
          *(uint *)(unaff_ESI + iStack_d4 + unaff_EBX) = uVar3;
          unaff_ESI = unaff_ESI + unaff_EBX * 2;
          iStack_11c = iStack_11c + 1;
          iVar5 = local_bc;
          fStack_fc = local_130;
          fStack_f8 = local_12c;
          local_f4 = fStack_128;
          fStack_70 = fStack_84;
          fStack_6c = fStack_d8;
          fStack_54 = fStack_68;
        } while (iStack_11c <= iStack_100);
      }
      (**(code **)(*param_2 + 8))((void *)(param_2));
    }
  }
  return;
}
#undef local_130
#undef local_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef iStack_11c
#undef local_118
#undef local_114
#undef fStack_110
#undef fStack_10c
#undef local_108
#undef local_104
#undef iStack_100
#undef fStack_fc
#undef fStack_f8
#undef local_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef fStack_d8
#undef iStack_d4
#undef uStack_d0
#undef fStack_cc
#undef local_c8
#undef fStack_c4
#undef fStack_c0
#undef local_bc
#undef iStack_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef iStack_a8
#undef iStack_a4
#undef fStack_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef iStack_64
#undef fStack_60
#undef fStack_5c
#undef local_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef local_34
#undef fStack_2c

// FUN_00ab9270 @ 0x00ab9270 (SporeApp(V2).c:1075940) [ci_lift, vcall_unknown_this]
void FUN_00ab9270_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01459668;
  param_1[1] = &PTR_FUN_0145962c;
  param_1[2] = &PTR_LAB_01459628;
  if ((int *)param_1[0x1b7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b7] + 4))();
  }
  if ((int *)param_1[0x1b6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b6] + 4))();
  }
  iVar1 = param_1[0x15c];
  if ((iVar1 != 0) && (iVar1 != param_1[0x160])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x14f];
  if ((iVar1 != 0) && (iVar1 != param_1[0x153])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4d];
  if ((iVar1 != 0) && (iVar1 != param_1[0x51])) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013f21d4;
  param_1[2] = &PTR_FUN_013ef094;
  return;
}

// FUN_00ab9320 @ 0x00ab9320 (SporeApp(V2).c:1075973) [frame]
void FUN_00ab9320(void *this, ushort *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x38);
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  if ((*(uint *)(*(int *)((int)this + 0x10) + 8) >> 0xd & 1) == 0) {
    FUN_00537dc0((void *)((int)this + 0x78),param_1);
    FUN_00537dc0((void *)((int)this + 0xb0),param_2);
  }
  else {
    puVar1 = FUN_007d5590(local_38,param_1,param_2);
    FUN_00537dc0((void *)((int)this + 0x78),puVar1);
    puVar3 = &DAT_01679888;
    puVar4 = (undefined4 *)((int)this + 0xc4);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)((int)this + 0xc0) = 0x3f800000;
    *(undefined4 *)((int)this + 0xb4) = DAT_016797dc;
    *(undefined4 *)((int)this + 0xb8) = DAT_016797e0;
    *(undefined4 *)((int)this + 0xbc) = DAT_016797e4;
    *(undefined2 *)((int)this + 0xb0) = 0;
    *(undefined2 *)((int)this + 0xb2) = 0;
  }
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x7c);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x80);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x84);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x90);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x94);
  return;
}
#undef local_38

// FUN_00ab9410 @ 0x00ab9410 (SporeApp(V2).c:1076014)
void FUN_00ab9410(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"EASTL",0);
    }
    FUN_007ec550(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0xc) * 3;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  }
  return;
}

// FUN_00ab94c0 @ 0x00ab94c0 (SporeApp(V2).c:1076042)
void FUN_00ab94c0(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"EASTL",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}

// FUN_00ab9550 @ 0x00ab9550 (SporeApp(V2).c:1076070) [frame]
void FUN_00ab9550(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,"EASTL",0);
    }
    puVar4 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar3);
    FUN_006a4100(puVar4,uVar2,param_3);
    uVar5 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_00951740(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_006a4100(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_00951740(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ab9720 @ 0x00ab9720 (SporeApp(V2).c:1076143)
undefined4 * FUN_00ab9720(void *this, undefined4 param_1)
{
  int iVar1;
  
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013f2194;
  *(undefined4 *)((int)this + 0x44) = 0xc479c000;
  *(undefined ***)this = &PTR_FUN_01459668;
  *(undefined ***)((int)this + 4) = &PTR_FUN_0145962c;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01459628;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 1;
  *(undefined1 *)((int)this + 0x12) = 0;
  *(undefined4 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x48) = 0x3f800000;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0x3f800000;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined2 *)((int)this + 0x7c) = 0;
  *(undefined2 *)((int)this + 0x7e) = 0;
  *(undefined4 *)((int)this + 0x80) = DAT_016797dc;
  *(undefined4 *)((int)this + 0x84) = DAT_016797e0;
  *(undefined4 *)((int)this + 0x88) = DAT_016797e4;
  *(undefined4 *)((int)this + 0x8c) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x90),&DAT_01679888);
  *(undefined2 *)((int)this + 0xb6) = 0;
  *(undefined2 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = DAT_016797dc;
  *(undefined4 *)((int)this + 0xbc) = DAT_016797e0;
  *(undefined4 *)((int)this + 0xc0) = DAT_016797e4;
  *(undefined4 *)((int)this + 0xc4) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 200),&DAT_01679888);
  *(undefined2 *)((int)this + 0xec) = 0;
  *(undefined2 *)((int)this + 0xee) = 0;
  *(undefined4 *)((int)this + 0xf0) = DAT_016797dc;
  *(undefined4 *)((int)this + 0xf4) = DAT_016797e0;
  *(undefined4 *)((int)this + 0xf8) = DAT_016797e4;
  *(undefined4 *)((int)this + 0xfc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x100) = 0x3f800000;
  *(undefined4 *)((int)this + 0x104) = DAT_016797c0;
  *(undefined4 *)((int)this + 0x108) = DAT_016797c4;
  *(undefined4 *)((int)this + 0x10c) = DAT_016797c0;
  *(undefined4 *)((int)this + 0x110) = DAT_016797c4;
  *(undefined4 *)((int)this + 0x114) = 0x3f800000;
  *(undefined4 *)((int)this + 0x118) = 0x3f800000;
  *(undefined4 *)((int)this + 0x11c) = DAT_01679790;
  *(undefined4 *)((int)this + 0x120) = DAT_01679794;
  *(undefined4 *)((int)this + 0x124) = DAT_01679798;
  *(undefined1 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x128) = 0xffffffff;
  iVar1 = (int)this + 0x14c;
  *(int *)((int)this + 0x144) = iVar1;
  *(int *)((int)this + 0x138) = iVar1;
  *(int *)((int)this + 0x134) = iVar1;
  *(int *)((int)this + 0x13c) = (int)this + 0x53c;
  iVar1 = (int)this + 0x554;
  *(int *)((int)this + 0x54c) = iVar1;
  *(int *)((int)this + 0x540) = iVar1;
  *(int *)((int)this + 0x53c) = iVar1;
  *(int *)((int)this + 0x544) = (int)this + 0x56c;
  *(undefined4 *)((int)this + 0x56c) = 0;
  iVar1 = (int)this + 0x588;
  *(int *)((int)this + 0x580) = iVar1;
  *(int *)((int)this + 0x574) = iVar1;
  *(int *)((int)this + 0x570) = iVar1;
  *(int *)((int)this + 0x578) = (int)this + 0x6d8;
  *(undefined4 *)((int)this + 0x6d8) = 0;
  *(undefined4 *)((int)this + 0x6dc) = 0;
  *(undefined1 *)((int)this + 0x6e0) = 0;
  *(undefined1 *)((int)this + 0x6e1) = 0;
  return this;
}

// FUN_00ab9a20 @ 0x00ab9a20 (SporeApp(V2).c:1076239)
undefined4 * FUN_00ab9a20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ab9270(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ab9a40 @ 0x00ab9a40 (SporeApp(V2).c:1076251) [ci_lift, frame, vcall_this]
#undef DAT_01565760
#define DAT_01565760 (*(float *)GIMG(0x1565760))
void FUN_00ab9a40_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  uint uVar16;
#define uStack_2c GHIDRA_FVAR(undefined1, 0x2c)
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined1, 0x18)
#define cStack_17 GHIDRA_FVAR(char, 0x17)
  
  uVar6 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  *(undefined4 *)((int)this + 0x14) = uVar6;
  uVar6 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  uVar16 = DAT_01565760;
  *(undefined4 *)((int)this + 0x18) = uVar6;
  *(uint *)((int)this + 0x48) = uVar16;
  *(uint *)((int)this + 0x4c) = uVar16;
  *(uint *)((int)this + 0x50) = uVar16;
  uVar16 = uVar16 ^ 0x80000000;
  *(uint *)((int)this + 0x54) = uVar16;
  *(uint *)((int)this + 0x58) = uVar16;
  *(uint *)((int)this + 0x5c) = uVar16;
  *(undefined4 *)((int)this + 0x24) = 0;
  fVar1 = *(float *)(*(int *)((int)this + 0x10) + 0xc);
  fVar2 = *(float *)(*(int *)((int)this + 0x10) + 0x10);
  fVar13 = FUN_009360d0(&DAT_016778dc);
  fVar14 = (float10)fVar2;
  fVar15 = (float10)fVar1;
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)((int)this + 0x28) = (float)fVar14;
  *(float *)((int)this + 0x2c) = (float)((float10)1 / fVar14);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(*(int *)((int)this + 0x10) + 0xe8);
  FUN_00ab9410((void *)((int)this + 0x130),*(int *)(*(int *)((int)this + 0x10) + 0xe8) + 1);
  FUN_00ab94c0((void *)((int)this + 0x56c),*(int *)(*(int *)((int)this + 0x10) + 0xe8) + 1);
  if ((*(uint *)(*(int *)((int)this + 0x10) + 8) >> 6 & 1) == 0) {
    uVar7 = 2;
  }
  else {
    uVar7 = *(int *)(*(int *)((int)this + 0x10) + 0xe8) + 1;
  }
  FUN_00ab9410((void *)((int)this + 0x538),uVar7);
  iVar3 = *(int *)((int)this + 0x10);
  uVar7 = 0;
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(iVar3 + 0xec);
  if (*(int *)(iVar3 + 0x2c) - *(int *)(iVar3 + 0x28) >> 2 != 0) {
    do {
      fVar2 = *(float *)(*(int *)(iVar3 + 0x28) + uVar7 * 4);
      if (*(float *)((int)this + 0x30) <= fVar2 && fVar2 != *(float *)((int)this + 0x30)) {
        *(float *)((int)this + 0x30) = fVar2;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)(iVar3 + 0x2c) - *(int *)(iVar3 + 0x28) >> 2));
  }
  *(float *)((int)this + 0x30) = *(float *)((int)this + 0x30) * 0.5;
  if ((*(uint *)(iVar3 + 0x140) & *(uint *)(iVar3 + 0x144)) != 0xffffffff) {
    piVar8 = (int *)(**(code **)(*param_2 + 0x8c))
                              ((void *)(param_2), *(uint *)(iVar3 + 0x140),*(uint *)(iVar3 + 0x144));
    piVar9 = *(int **)((int)this + 0x6d4);
    if (piVar8 != piVar9) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0x6d4) = piVar8;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
  }
  uVar7 = *(uint *)(*(int *)((int)this + 0x10) + 0x138);
  uVar4 = *(uint *)(*(int *)((int)this + 0x10) + 0x13c);
  if ((uVar7 & uVar4) != 0xffffffff) {
    piVar8 = (int *)(**(code **)(*param_2 + 0x8c))((void *)(param_2), uVar7,uVar4);
    piVar9 = *(int **)((int)this + 0x6d8);
    if (piVar8 != piVar9) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0x6d8) = piVar8;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
  }
  if (*(int **)((int)this + 0x6d4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x6d4) + 8))((void *)(*(int *)((int)this + 0x6d4)));
    uVar5 = (**(code **)(**(int **)((int)this + 0x6d4) + 0x1c))((void *)(*(int *)((int)this + 0x6d4)));
    *(undefined1 *)((int)this + 0x6dc) = uVar5;
  }
  if (*(int **)((int)this + 0x6d8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x6d8) + 8))((void *)(*(int *)((int)this + 0x6d8)));
    uVar5 = (**(code **)(**(int **)((int)this + 0x6d8) + 0x1c))((void *)(*(int *)((int)this + 0x6d8)));
    *(undefined1 *)((int)this + 0x6dd) = uVar5;
  }
  piVar9 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  iVar3 = *(int *)((int)this + 0x10);
  if (*(float *)(iVar3 + 0x114) == -999.0) {
    *(undefined4 *)((int)this + 0x40) = 0xc479c000;
  }
  else {
    fVar14 = (float10)ghidra_CIfmod();
    *(float *)((int)this + 0x40) = (float)(fVar14 * (float10)30.0);
  }
  *(float *)((int)this + 0x44) = (*(float *)(iVar3 + 0x118) * 30.0) / (float)*(int *)(iVar3 + 0xe8);
  *(float *)((int)this + 0x568) = *(float *)(iVar3 + 0x44) * 30.0;
  if (piVar9 != (int *)0x0) {
    puVar11 = (undefined4 *)(iVar3 + 0xf0);
    puVar12 = auStack_20;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    if ((*(uint *)(iVar3 + 8) >> 0xc & 1) == 0) {
      uStack_18 = 0;
    }
    else {
      uStack_18 = (**(code **)(**(int **)((int)this + 0x14) + 0x14))((void *)(*(int *)((int)this + 0x14)), &DAT_01565734);
    }
    if (cStack_17 == '\x0f') {
      piVar8 = (int *)(**(code **)(*param_2 + 0x14))((void *)(param_2));
      uStack_18 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), auStack_20[0],auStack_20[1],uStack_18);
    }
    (**(code **)(*piVar9 + 0x18))((void *)(piVar9), (int)this + -4,auStack_20,(int)this + 0x124);
    (**(code **)(*piVar9 + 0x10))((void *)(piVar9), uVar16 & 0xff,(int)this + 0x128);
    uStack_2c = SUB81((double)fVar1,0);
    *(undefined1 *)((int)this + 300) = uStack_2c;
  }
  return;
}
#undef uStack_2c
#undef auStack_20
#undef uStack_18
#undef cStack_17
#undef DAT_01565760
#define DAT_01565760 (*(uint *)GIMG(0x1565760))

// FUN_00ab9e40 @ 0x00ab9e40 (SporeApp(V2).c:1076400)
void FUN_00ab9e40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00ab9f05;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"EASTL",0);
LAB_00ab9f05: ;
  puVar3 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_00ab9f70 @ 0x00ab9f70 (SporeApp(V2).c:1076466) [frame]
void FUN_00ab9f70(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    FUN_00ab9550(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c

// FUN_00ab9fe0 @ 0x00ab9fe0 (SporeApp(V2).c:1076485) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00ab9fe0_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    FUN_00ab9550(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,param_2);
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aba040 @ 0x00aba040 (SporeApp(V2).c:1076503)
void FUN_00aba040(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"EASTL",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00aba240 @ 0x00aba240 (SporeApp(V2).c:1076601) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00aba240_ghidra(int *param_1)
{
  int *piVar1;
  void *_Src;
  void *_Dst;
  
  if ((char)param_1[3] != '\0') {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
  }
  if (-1 < param_1[0x49]) {
    (**(code **)(*(int *)param_1[5] + 0x1c))(param_1[0x49]);
  }
  if ((int *)param_1[0x1b5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b5] + 0xc))();
    piVar1 = (int *)param_1[0x1b5];
    if (piVar1 != (int *)0x0) {
      param_1[0x1b5] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x1b6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b6] + 0xc))();
    piVar1 = (int *)param_1[0x1b6];
    if (piVar1 != (int *)0x0) {
      param_1[0x1b6] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_009e0480(param_1 + 0x4c,(undefined4 *)param_1[0x4c],(undefined4 *)param_1[0x4d]);
  FUN_009e0480(param_1 + 0x14e,(undefined4 *)param_1[0x14e],(undefined4 *)param_1[0x14f]);
  _Src = (void *)param_1[0x15c];
  _Dst = (void *)param_1[0x15b];
  memcpy(_Dst,_Src,0);
  param_1[0x15c] = param_1[0x15c] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

// FUN_00aba330 @ 0x00aba330 (SporeApp(V2).c:1076643)
void FUN_00aba330(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00aba040(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00aba390 @ 0x00aba390 (SporeApp(V2).c:1076666)
void FUN_00aba390(void *this, uint param_1, undefined4 *param_2)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    FUN_00aba040(this,_Src,param_1 - uVar1,param_2);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00aba3f0 @ 0x00aba3f0 (SporeApp(V2).c:1076687) [frame, vcall_this]
#undef DAT_01565760
#define DAT_01565760 (*(float *)GIMG(0x1565760))
float * FUN_00aba3f0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  int *this_00;
  float fVar1;
  char cVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  local_38 = DAT_01565760;
  local_48 = *(uint *)(*(int *)((int)this + 0x14) + 8);
  pfVar3 = *(float **)((int)this + 0x134);
  this_00 = (int *)((int)this + 0x134);
  uVar6 = local_48 >> 9;
  if (pfVar3 == *(float **)((int)this + 0x138)) {
    puVar4 = (undefined4 *)((int)this + 100);
    *(undefined1 *)((int)this + 0x12) = 0;
    FUN_00ab9fe0(this_00,2,puVar4);
    local_4c = 1.0;
    FUN_00aba390((void *)((int)this + 0x570),2,&local_4c);
    *(undefined4 *)((int)this + 0x4c) = *puVar4;
    *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x68);
    *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x6c);
    *(undefined4 *)((int)this + 0x58) = *puVar4;
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x68);
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x6c);
    pfVar3 = (float *)FUN_00ab9fe0((void *)((int)this + 0x53c),2,(undefined4 *)((int)this + 0x70));
  }
  else {
    fVar9 = *(float *)((int)this + 100) - *pfVar3;
    local_4c = *(float *)((int)this + 0x56c) * param_1;
    fVar1 = *(float *)((int)this + 0x68) - pfVar3[1];
    fVar8 = *(float *)((int)this + 0x6c) - pfVar3[2];
    if (SQRT(fVar9 * fVar9 + fVar1 * fVar1 + fVar8 * fVar8) <
        *(float *)(*(int *)((int)this + 0x14) + 0xec)) {
      pfVar3 = (float *)0x0;
      iVar7 = *(int *)((int)this + 0x574) - *(int *)((int)this + 0x570) >> 2;
      if (0 < iVar7) {
        do {
          fVar9 = *(float *)(*(int *)((int)this + 0x570) + (int)pfVar3 * 4) - local_4c;
          local_20 = 0.0;
          if (0.0 <= fVar9) {
            local_20 = fVar9;
          }
          *(float *)(*(int *)((int)this + 0x570) + (int)pfVar3 * 4) = local_20;
          pfVar3 = (float *)((int)pfVar3 + 1);
        } while ((int)pfVar3 < iVar7);
      }
    }
    else {
      *(float *)((int)this + 0x4c) = DAT_01565760;
      *(float *)((int)this + 0x50) = local_38;
      *(float *)((int)this + 0x54) = local_38;
      local_38 = -local_38;
      *(float *)((int)this + 0x58) = local_38;
      *(float *)((int)this + 0x5c) = local_38;
      *(float *)((int)this + 0x60) = local_38;
      iVar7 = (*(int *)((int)this + 0x138) - *this_00) / 0xc;
      if (*(int *)((int)this + 0x38) < iVar7) {
        iVar7 = iVar7 + -1;
        *(undefined1 *)((int)this + 0x12) = 1;
      }
      else {
        local_34 = local_38;
        local_30 = local_38;
        FUN_00ab9f70(this_00,iVar7 + 1);
        FUN_00aba330((void *)((int)this + 0x570),iVar7 + 1);
        if ((local_48 >> 6 & 1) != 0) {
          FUN_00ab9f70((void *)((int)this + 0x53c),iVar7 + 1);
        }
      }
      if (0 < iVar7) {
        iVar5 = iVar7 * 0xc;
        do {
          fVar9 = *(float *)(iVar5 + -0xc + *this_00);
          pfVar3 = (float *)(iVar5 + -0xc + *this_00);
          if (fVar9 < *(float *)((int)this + 0x4c)) {
            *(float *)((int)this + 0x4c) = fVar9;
          }
          fVar9 = *pfVar3;
          if (*(float *)((int)this + 0x58) <= fVar9 && fVar9 != *(float *)((int)this + 0x58)) {
            *(float *)((int)this + 0x58) = fVar9;
          }
          if (pfVar3[1] < *(float *)((int)this + 0x50)) {
            *(float *)((int)this + 0x50) = pfVar3[1];
          }
          fVar9 = pfVar3[1];
          if (*(float *)((int)this + 0x5c) <= fVar9 && fVar9 != *(float *)((int)this + 0x5c)) {
            *(float *)((int)this + 0x5c) = fVar9;
          }
          if (pfVar3[2] < *(float *)((int)this + 0x54)) {
            *(float *)((int)this + 0x54) = pfVar3[2];
          }
          fVar9 = pfVar3[2];
          if (*(float *)((int)this + 0x60) <= fVar9 && fVar9 != *(float *)((int)this + 0x60)) {
            *(float *)((int)this + 0x60) = fVar9;
          }
          puVar4 = (undefined4 *)(*this_00 + iVar5);
          *puVar4 = *(undefined4 *)(*this_00 + -0xc + iVar5);
          puVar4[1] = puVar4[-2];
          puVar4[2] = puVar4[-1];
          fVar9 = *(float *)(*(int *)((int)this + 0x570) + -4 + iVar7 * 4) - local_4c;
          local_20 = 0.0;
          if (0.0 <= fVar9) {
            local_20 = fVar9;
          }
          *(float *)(*(int *)((int)this + 0x570) + iVar7 * 4) = local_20;
          if ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 6 & 1) != 0) {
            puVar4 = (undefined4 *)(*(int *)((int)this + 0x53c) + iVar5);
            *puVar4 = *(undefined4 *)(*(int *)((int)this + 0x53c) + -0xc + iVar5);
            puVar4[1] = puVar4[-2];
            puVar4[2] = puVar4[-1];
          }
          iVar7 = iVar7 + -1;
          iVar5 = iVar5 + -0xc;
        } while (0 < iVar7);
      }
      puVar4 = (undefined4 *)*this_00;
      *puVar4 = *(undefined4 *)((int)this + 100);
      puVar4[1] = *(undefined4 *)((int)this + 0x68);
      puVar4[2] = *(undefined4 *)((int)this + 0x6c);
      puVar4 = *(undefined4 **)((int)this + 0x53c);
      *puVar4 = *(undefined4 *)((int)this + 0x70);
      puVar4[1] = *(undefined4 *)((int)this + 0x74);
      puVar4[2] = *(undefined4 *)((int)this + 0x78);
      pfVar3 = *(float **)((int)this + 0x570);
      *pfVar3 = 1.0;
    }
  }
  if ((uVar6 & 1) != 0) {
    local_4c = (float)((*(int *)((int)this + 0x138) - *this_00) / 0xc);
    if (0 < (int)local_4c) {
      iVar7 = 0;
      do {
        fVar9 = *(float *)((int)this + 0xf0);
        fVar8 = *(float *)((int)this + 0xf8);
        pfVar3 = (float *)(*this_00 + iVar7);
        pfVar3[1] = pfVar3[1] + *(float *)((int)this + 0xf4) * param_1;
        *pfVar3 = *pfVar3 + fVar9 * param_1;
        pfVar3[2] = pfVar3[2] + fVar8 * param_1;
        if (*(int **)((int)this + 0x6d8) != (int *)0x0) {
          local_38 = *(float *)(*this_00 + iVar7);
          iVar5 = *this_00 + iVar7;
          local_34 = *(float *)(iVar5 + 4);
          local_30 = *(float *)(iVar5 + 8);
          if (*(char *)((int)this + 0x6e0) != '\0') {
            fVar9 = local_34;
            fVar8 = local_38;
            if ((*(byte *)((int)this + 0xb4) & 2) != 0) {
              fVar8 = *(float *)((int)this + 0xe0) * local_30 +
                      *(float *)((int)this + 0xd4) * local_34 +
                      *(float *)((int)this + 200) * local_38;
              fVar9 = *(float *)((int)this + 0xe4) * local_30 +
                      *(float *)((int)this + 0xd8) * local_34 +
                      *(float *)((int)this + 0xcc) * local_38;
              local_30 = *(float *)((int)this + 0xe8) * local_30 +
                         *(float *)((int)this + 0xdc) * local_34 +
                         *(float *)((int)this + 0xd0) * local_38;
              local_2c = fVar8;
              local_28 = fVar9;
              local_24 = local_30;
            }
            fVar1 = *(float *)((int)this + 0xc4);
            local_38 = *(float *)((int)this + 0xb8) + fVar1 * fVar8;
            local_34 = *(float *)((int)this + 0xbc) + fVar9 * fVar1;
            local_30 = *(float *)((int)this + 0xc0) + local_30 * fVar1;
          }
          cVar2 = (**(code **)(**(int **)((int)this + 0x6d8) + 0x18))((void *)(*(int *)((int)this + 0x6d8)), &local_38);
          if (cVar2 != '\0') {
            (**(code **)(**(int **)((int)this + 0x6d8) + 0x28))((void *)(*(int *)((int)this + 0x6d8)), &fStack_44,&local_38);
            if (*(char *)((int)this + 0x6e0) != '\0') {
              if (*(float *)((int)this + 0xc4) != 1.0) {
                fVar9 = 1.0 / *(float *)((int)this + 0xc4);
                fStack_44 = fStack_44 * fVar9;
                fStack_40 = fStack_40 * fVar9;
                fStack_3c = fStack_3c * fVar9;
              }
              if ((*(byte *)((int)this + 0xb4) & 2) != 0) {
                local_20 = *(float *)((int)this + 0xd0) * fStack_3c +
                           *(float *)((int)this + 0xcc) * fStack_40 +
                           *(float *)((int)this + 200) * fStack_44;
                fStack_1c = *(float *)((int)this + 0xdc) * fStack_3c +
                            *(float *)((int)this + 0xd8) * fStack_40 +
                            fStack_44 * *(float *)((int)this + 0xd4);
                fStack_3c = *(float *)((int)this + 0xe8) * fStack_3c +
                            *(float *)((int)this + 0xe4) * fStack_40 +
                            fStack_44 * *(float *)((int)this + 0xe0);
                fStack_44 = local_20;
                fStack_40 = fStack_1c;
                fStack_18 = fStack_3c;
              }
            }
            fVar9 = *(float *)(*(int *)((int)this + 0x14) + 0x148);
            pfVar3 = (float *)(*this_00 + iVar7);
            *pfVar3 = *pfVar3 + fVar9 * fStack_44;
            pfVar3[1] = fVar9 * fStack_40 + pfVar3[1];
            pfVar3[2] = fVar9 * fStack_3c + pfVar3[2];
          }
        }
        iVar7 = iVar7 + 0xc;
        local_4c = (float)((int)local_4c + -1);
      } while (local_4c != 0.0);
    }
    iVar7 = *(int *)((int)this + 0x138) - *this_00;
    pfVar3 = (float *)(iVar7 * 0x2aaaaaab);
    iVar7 = iVar7 / 0xc;
    if (*(char *)((int)this + 0x12) == '\0') {
      iVar7 = iVar7 + -1;
    }
    if (1 < iVar7) {
      local_4c = (float)(iVar7 + -1);
      iVar5 = 0xc;
      do {
        pfVar3 = (float *)(*this_00 + iVar5);
        fVar9 = *(float *)(*this_00 + iVar5) - pfVar3[-3];
        iVar5 = iVar5 + 0xc;
        local_4c = (float)((int)local_4c + -1);
        fVar9 = *(float *)(*(int *)((int)this + 0x14) + 0xec) /
                (SQRT((pfVar3[2] - pfVar3[-1]) * (pfVar3[2] - pfVar3[-1]) +
                      (pfVar3[1] - pfVar3[-2]) * (pfVar3[1] - pfVar3[-2]) + fVar9 * fVar9) + 1e-06);
        *pfVar3 = pfVar3[-3] + (*pfVar3 - pfVar3[-3]) * fVar9;
        pfVar3[1] = pfVar3[-2] + (pfVar3[1] - pfVar3[-2]) * fVar9;
        pfVar3[2] = pfVar3[-1] + (pfVar3[2] - pfVar3[-1]) * fVar9;
      } while (local_4c != 0.0);
    }
    if (*(char *)((int)this + 0x12) == '\0') {
      pfVar3 = (float *)(*this_00 + iVar7 * 0xc);
      *pfVar3 = pfVar3[-3];
      pfVar3[1] = pfVar3[-2];
      pfVar3[2] = pfVar3[-1];
    }
  }
  return pfVar3;
}
#undef local_4c
#undef local_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef DAT_01565760
#define DAT_01565760 (*(uint *)GIMG(0x1565760))

// FUN_00abb5b0 @ 0x00abb5b0 (SporeApp(V2).c:1076945) [code_label]
#undef _DAT_01676070
#undef _DAT_01676078
#undef _DAT_0167607c
#undef _DAT_01676084
#undef _DAT_01676088
#undef _DAT_0167608c
#define _DAT_01676070 (*(undefined4 *)GIMG(0x1676070))
#define _DAT_01676078 (*(undefined4 *)GIMG(0x1676078))
#define _DAT_0167607c (*(undefined4 *)GIMG(0x167607c))
#define _DAT_01676084 (*(undefined4 *)GIMG(0x1676084))
#define _DAT_01676088 (*(undefined4 *)GIMG(0x1676088))
#define _DAT_0167608c (*(undefined4 *)GIMG(0x167608c))
void FUN_00abb5b0(void)
{
  extern uint LAB_00ab3250();
  extern uint LAB_00ab9220();
  extern uint LAB_00ab9e00();
  extern uint LAB_00abb560();
  _DAT_01676070 = &LAB_00ab9220;
  _DAT_01676078 = &LAB_00ab9e00;
  _DAT_0167607c = &LAB_00abb560;
  _DAT_01676084 = &LAB_00ab3250;
  _DAT_01676088 = 1;
  _DAT_0167608c = 1;
  return;
}
#undef _DAT_01676070
#undef _DAT_01676078
#undef _DAT_0167607c
#undef _DAT_01676084
#undef _DAT_01676088
#undef _DAT_0167608c

// FUN_00abb5f0 @ 0x00abb5f0 (SporeApp(V2).c:1076959)
void FUN_00abb5f0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
    }
    param_1 = param_1 + 2;
  }
  return;
}

// FUN_00abb620 @ 0x00abb620 (SporeApp(V2).c:1076974)
int FUN_00abb620(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x28;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00abb660 @ 0x00abb660 (SporeApp(V2).c:1076995) [frame]
void FUN_00abb660(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 8,"EASTL",0);
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_2 < param_3) {
      iVar7 = param_2 * 8;
      param_3 = puVar6 + param_2 * -2;
      FUN_0076ffd0(&param_1,param_3,puVar6,puVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_0073fe50((int)puVar2,(int)param_3,puVar6);
      FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
      return;
    }
    iVar7 = param_2 - (int)param_3;
    FUN_006ac440(puVar6,iVar7,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
    FUN_0076ffd0(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
    FUN_00a52da0(puVar2,puVar6,&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00abb820 @ 0x00abb820 (SporeApp(V2).c:1077072) [frame]
void FUN_00abb820(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar2 >> 3) < param_2) {
    iVar2 = iVar2 - *(int *)this >> 3;
    uVar1 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    uVar3 = iVar2 + param_2;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    if (uVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(uVar3 * 8,"EASTL",0);
    }
    puVar5 = (undefined4 *)FUN_00838b90(*(int *)this,(int)param_1,puVar4);
    puVar7 = puVar5;
    for (uVar1 = param_2; uVar1 != 0; uVar1 = uVar1 - 1) {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *param_3;
        puVar7[1] = param_3[1];
      }
      puVar7 = puVar7 + 2;
    }
    uVar6 = FUN_00838b90((int)param_1,*(int *)((int)this + 4),puVar5 + param_2 * 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar6;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar3 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar1 = iVar2 - (int)param_1 >> 3;
    local_4 = param_3[1];
    if (param_2 < uVar1) {
      FUN_00714bc0(&param_3,puVar4 + param_2 * -2,puVar4,puVar4);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 8;
      FUN_0073fe50((int)param_1,(int)(puVar4 + param_2 * -2),puVar4);
      FUN_00a52da0(param_1,param_1 + param_2 * 2,&local_8);
      return;
    }
    FUN_00abb5f0(puVar4,param_2 - uVar1,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar1) * 8;
    FUN_00714bc0(&param_3,param_1,puVar4,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar1 * 8;
    FUN_00a52da0(param_1,puVar4,&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00abb9e0 @ 0x00abb9e0 (SporeApp(V2).c:1077144)
void FUN_00abb9e0(undefined4 *param_1)
{
  int iVar1;
  
  FUN_006f66d0(param_1 + 0x1b);
  iVar1 = param_1[0xe];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00abba40 @ 0x00abba40 (SporeApp(V2).c:1077168) [frame]
void FUN_00abba40(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)((int)puVar2 - iVar1 >> 3) < param_1) {
    local_8 = 0;
    local_4 = 0x100;
    FUN_00abb660(this,puVar2,param_1 - ((int)puVar2 - iVar1 >> 3),&local_8);
    return;
  }
  erase_0a5f80(this,(undefined4 *)(iVar1 + param_1 * 8),puVar2);
  return;
}
#undef local_8
#undef local_4

// FUN_00abbaa0 @ 0x00abbaa0 (SporeApp(V2).c:1077190)
void FUN_00abbaa0(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014597e8;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0x40000000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  return;
}

// FUN_00abbb60 @ 0x00abbb60 (SporeApp(V2).c:1077236)
undefined4 * FUN_00abbb60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00abb9e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00abbb80 @ 0x00abbb80 (SporeApp(V2).c:1077248)
int * FUN_00abbb80(int *param_1, int *param_2)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar3 = param_2;
  FUN_00abba40(param_2,(uint)param_1);
  piVar4 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    do {
      puVar1 = (uint *)(*piVar3 + (int)piVar4 * 8);
      FUN_0093a780(piVar2,puVar1,1,0);
      FUN_0093a780(piVar2,puVar1 + 1,1,0);
      piVar4 = (int *)((int)piVar4 + 1);
    } while (piVar4 < param_1);
  }
  return piVar2;
}

// FUN_00abbbf0 @ 0x00abbbf0 (SporeApp(V2).c:1077274) [frame, vcall_this]
int * FUN_00abbbf0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar3 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar4 = param_2;
  puVar1 = (undefined4 *)param_2[1];
  iVar2 = *param_2;
  if ((int *)((int)puVar1 - iVar2 >> 3) < param_1) {
    FUN_00abb820(param_2,puVar1,(int)param_1 - ((int)puVar1 - iVar2 >> 3),local_8);
  }
  else {
    erase_0a5f80(param_2,(undefined4 *)(iVar2 + (int)param_1 * 8),puVar1);
  }
  piVar5 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    do {
      (**(code **)(*piVar3 + 0x30))((void *)(piVar3), *piVar4 + (int)piVar5 * 8,8);
      piVar5 = (int *)((int)piVar5 + 1);
    } while (piVar5 < param_1);
  }
  return piVar3;
}
#undef local_8

// FUN_00abbc80 @ 0x00abbc80 (SporeApp(V2).c:1077307) [ci_lift, unknown_ret]
undefined4 FUN_00abbc80_ghidra(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  void *pvVar1;
  uint uVar2;
  size_t _Size;
  int *piVar3;
  int *piVar4;
  
  if (param_1 != param_2) {
    piVar3 = (int *)(param_3 + 0x14);
    piVar4 = (int *)(param_1 + 0x14);
    do {
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = *param_1;
        *(undefined1 *)((int)piVar3 + -0x13) = *(undefined1 *)((int)piVar4 + -0x13);
        piVar3[-3] = piVar4[-3];
        piVar3[-2] = piVar4[-2];
        uVar2 = *piVar4 - piVar4[-1];
        if (uVar2 == 0) {
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = (void *)DoAllocateBuckets_e68c90(uVar2,"EASTL",0);
        }
        piVar3[-1] = (int)pvVar1;
        *piVar3 = (int)pvVar1;
        piVar3[1] = (int)pvVar1 + uVar2;
        _Size = *piVar4 - piVar4[-1];
        pvVar1 = memcpy(pvVar1,(void *)piVar4[-1],_Size);
        *piVar3 = (int)pvVar1 + _Size;
      }
      param_1 = param_1 + 0x28;
      param_3 = param_3 + 0x28;
      piVar4 = piVar4 + 10;
      piVar3 = piVar3 + 10;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00abbd30 @ 0x00abbd30 (SporeApp(V2).c:1077350)
void FUN_00abbd30(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
      FUN_006f6770(param_1 + 0x10,(int *)(param_3 + 0x10));
      param_1 = param_1 + 0x28;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00abbd80 @ 0x00abbd80 (SporeApp(V2).c:1077368)
void FUN_00abbd80(int param_1, int param_2, undefined1 *param_3)
{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  size_t _Size;
  
  if (param_2 != 0) {
    piVar2 = (int *)(param_1 + 0x14);
    do {
      if (piVar2 != (int *)0x14) {
        *(undefined1 *)(piVar2 + -5) = *param_3;
        *(undefined1 *)((int)piVar2 + -0x13) = param_3[1];
        piVar2[-3] = *(int *)(param_3 + 8);
        piVar2[-2] = *(int *)(param_3 + 0xc);
        uVar3 = *(int *)(param_3 + 0x14) - *(int *)(param_3 + 0x10);
        if (uVar3 == 0) {
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = (void *)DoAllocateBuckets_e68c90(uVar3,"EASTL",0);
        }
        piVar2[-1] = (int)pvVar1;
        *piVar2 = (int)pvVar1;
        piVar2[1] = (int)pvVar1 + uVar3;
        _Size = *(int *)(param_3 + 0x14) - (int)*(void **)(param_3 + 0x10);
        pvVar1 = memcpy(pvVar1,*(void **)(param_3 + 0x10),_Size);
        *piVar2 = (int)pvVar1 + _Size;
      }
      param_2 = param_2 + -1;
      piVar2 = piVar2 + 10;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00abbe20 @ 0x00abbe20 (SporeApp(V2).c:1077407)
undefined1 * FUN_00abbe20(int param_1, int param_2, undefined1 *param_3)
{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x28;
    puVar2 = param_3 + -0x28;
    *puVar2 = *(undefined1 *)(param_2 + -0x28);
    param_3[-0x27] = *(undefined1 *)(param_2 + -0x27);
    *(undefined4 *)(param_3 + -0x20) = *(undefined4 *)(param_2 + -0x20);
    *(undefined4 *)(param_3 + -0x1c) = *(undefined4 *)(param_2 + -0x1c);
    FUN_006f6770(param_3 + -0x18,(int *)(param_2 + -0x18));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00abbe70 @ 0x00abbe70 (SporeApp(V2).c:1077432)
int * FUN_00abbe70(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  FUN_004c0410(param_2,(uint)param_1);
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    do {
      FUN_0093a6c0(piVar1,*piVar2 + (int)piVar3,1);
      piVar3 = (int *)((int)piVar3 + 1);
    } while (piVar3 < param_1);
  }
  return piVar1;
}

// FUN_00abbec0 @ 0x00abbec0 (SporeApp(V2).c:1077455)
int * FUN_00abbec0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  FUN_00a6b080(param_2,(uint)param_1);
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    do {
      FUN_0093a800(piVar1,(uint *)(*piVar2 + (int)piVar3 * 8),1,0);
      piVar3 = (int *)((int)piVar3 + 1);
    } while (piVar3 < param_1);
  }
  return piVar1;
}

// FUN_00abbf20 @ 0x00abbf20 (SporeApp(V2).c:1077478)
undefined1 * FUN_00abbf20(void *this, undefined1 *param_1, undefined1 *param_2)
{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = FUN_006f8140(param_2,*(undefined1 **)((int)this + 4),param_1);
  FUN_006f5170((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x28;
  return param_1;
}

// FUN_00abbf70 @ 0x00abbf70 (SporeApp(V2).c:1077493) [frame]
void FUN_00abbf70(void *this, undefined1 *param_1, uint param_2, undefined1 *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_27 GHIDRA_FVAR(undefined1, 0x27)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x28) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x28;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar5 = (undefined1 *)0x0;
    }
    else {
      puVar5 = (undefined1 *)DoAllocateBuckets_e68c90(param_2 * 0x28,"EASTL",0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined1 **)this;
    param_1 = (undefined1 *)FUN_00abbc80(puVar1,param_1,puVar5);
    FUN_00abb620((int)puVar1,(int)puVar3,(int)puVar5);
    FUN_00abbd80((int)param_1,uVar4,param_3);
    puVar1 = param_1 + uVar4 * 0x28;
    param_1 = *(undefined1 **)((int)this + 4);
    param_3 = (undefined1 *)FUN_00abbc80(puVar3,*(undefined1 **)((int)this + 4),puVar1);
    FUN_00abb620((int)puVar3,(int)param_1,(int)puVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined1 **)this = puVar5;
    *(undefined1 **)((int)this + 4) = param_3;
    *(undefined1 **)((int)this + 8) = puVar5 + param_2 * 0x28;
  }
  else if (param_2 != 0) {
    local_28 = *param_3;
    local_27 = param_3[1];
    local_20 = *(undefined4 *)(param_3 + 8);
    local_1c = *(undefined4 *)(param_3 + 0xc);
    FUN_00473140(local_18,(int *)(param_3 + 0x10));
    puVar5 = *(undefined1 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x28;
    if (uVar4 < uVar6) {
      FUN_006f8710((int *)&param_3,puVar5 + uVar4 * -0x28,puVar5,(int)puVar5);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x28;
      FUN_00abbe20((int)param_1,(int)(puVar5 + uVar4 * -0x28),puVar5);
      FUN_00abbd30(puVar1,puVar1 + uVar4 * 0x28,&local_28);
    }
    else {
      FUN_00abbd80((int)puVar5,uVar4 - uVar6,&local_28);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x28;
      FUN_006f8710((int *)&param_1,param_1,puVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x28;
      FUN_00abbd30(puVar1,puVar5,&local_28);
    }
    if ((local_18[0] != 0) && (*(int *)(local_18[0] + -4) != 0)) {
      FUN_00f47380(local_18[0]);
      return;
    }
  }
  return;
}
#undef local_28
#undef local_27
#undef local_20
#undef local_1c
#undef local_18

// FUN_00abc1a0 @ 0x00abc1a0 (SporeApp(V2).c:1077575) [frame]
void FUN_00abc1a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined1 *puVar2;
#define local_28 GHIDRA_FARR(undefined1, [16], 0x28)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined1 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x28) < param_1) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    FUN_00abbf70(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x28,local_28);
    if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
      FUN_00f47380(local_18);
      return;
    }
  }
  else {
    FUN_00abbf20(this,(undefined1 *)(iVar1 + param_1 * 0x28),puVar2);
  }
  return;
}
#undef local_28
#undef local_18
#undef local_14
#undef local_10

// FUN_00abc240 @ 0x00abc240 (SporeApp(V2).c:1077605)
int * FUN_00abc240(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  FUN_00abc1a0(param_2,(uint)param_1);
  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    do {
      iVar4 = *param_2 + iVar3;
      FUN_0093a6c0(piVar1,iVar4,1);
      FUN_0093a6c0(piVar1,iVar4 + 1,1);
      FUN_0093a800(piVar1,(uint *)(iVar4 + 8),1,0);
      FUN_00abbe70(piVar1,(int *)(iVar4 + 0x10));
      piVar2 = (int *)((int)piVar2 + 1);
      iVar3 = iVar3 + 0x28;
    } while (piVar2 < param_1);
  }
  return piVar1;
}

// FUN_00abc2c0 @ 0x00abc2c0 (SporeApp(V2).c:1077634)
void FUN_00abc2c0(int *param_1, undefined4 param_2, uint param_3)
{
  uint uVar1;
  
  uVar1 = param_3;
  FUN_0093a6c0(param_1,param_3 + 8,1);
  FUN_0093a780(param_1,&param_3,1,0);
  *(uint *)(uVar1 + 0xc) = param_3 & 0x1f;
  FUN_007ed920(param_1,(int *)(uVar1 + 0x10));
  FUN_007d27d0(param_1,(int *)(uVar1 + 0x24));
  FUN_007d27d0(param_1,(int *)(uVar1 + 0x38));
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x4c),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x50),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x54),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x58),1,0);
  FUN_0093a800(param_1,(uint *)(uVar1 + 0x60),1,0);
  FUN_0093a700(param_1,(undefined2 *)(uVar1 + 0x68),1,0);
  FUN_00abc240(param_1,(int *)(uVar1 + 0x6c));
  FUN_00abbb80(param_1,(int *)(uVar1 + 0x80));
  FUN_007d27d0(param_1,(int *)(uVar1 + 0x94));
  FUN_007ed920(param_1,(int *)(uVar1 + 0xa8));
  FUN_00abbbf0(param_1,(int *)(uVar1 + 0xbc));
  FUN_00abbec0(param_1,(int *)(uVar1 + 0xd0));
  return;
}

// FUN_00abc3b0 @ 0x00abc3b0 (SporeApp(V2).c:1077663) [vcall_this]
void FUN_00abc3b0(void *this, int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  *(undefined4 *)((int)this + 0x10) = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  *(undefined4 *)((int)this + 0x14) = uVar1;
  return;
}

// FUN_00abc3e0 @ 0x00abc3e0 (SporeApp(V2).c:1077677) [vcall_this]
void FUN_00abc3e0(int param_1)
{
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    if (-1 < *(int *)(param_1 + 0x1c)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x70))((void *)(*(int *)(param_1 + 0x14)), *(int *)(param_1 + 0x1c));
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  }
  return;
}

// FUN_00abc410 @ 0x00abc410 (SporeApp(V2).c:1077692) [vcall_this]
void FUN_00abc410(int param_1)
{
  if (*(char *)(param_1 + 0x18) != '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0;
    if ((*(int **)(param_1 + 0x14) != (int *)0x0) && (-1 < *(int *)(param_1 + 0x1c))) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x70))((void *)(*(int *)(param_1 + 0x14)), *(int *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    }
  }
  return;
}

// FUN_00abc4e0 @ 0x00abc4e0 (SporeApp(V2).c:1077707) [frame, vcall_this]
void FUN_00abc4e0(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  char cVar2;
  float fVar3;
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_17 GHIDRA_FVAR(undefined1, 0x17)
#define local_16 GHIDRA_FVAR(undefined2, 0x16)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((*(char *)(param_1 + 0x18) == '\0') && (*(int **)(param_1 + 0x14) != (int *)0x0)) {
    if (*(char *)(param_1 + 0x19) != '\0') {
      local_17 = 0;
      local_8 = *(int *)(param_1 + 0xc);
      local_18 = *(undefined1 *)(local_8 + 8);
      local_16 = *(undefined2 *)(local_8 + 0x68);
      local_10 = *(undefined4 *)(local_8 + 0x60);
      local_c = *(undefined4 *)(local_8 + 100);
      local_8 = local_8 + 0x6c;
      cVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 100))
                        ((void *)(*(int *)(param_1 + 0x14)), &local_18,(undefined4 *)(param_1 + 0x1c));
      if (cVar2 != '\0') {
        iVar1 = *(int *)(param_1 + 0xc);
        fVar3 = 0.0;
        if (0.0 < *(float *)(iVar1 + 0x4c)) {
          fVar3 = 1.0 / *(float *)(iVar1 + 0x4c);
        }
        *(float *)(param_1 + 0x24) = fVar3;
        *(float *)(param_1 + 0x20) = -(*(float *)(iVar1 + 0x50) * fVar3);
        if ((*(uint *)(iVar1 + 0xc) >> 3 & 1) != 0) {
          (**(code **)(**(int **)(param_1 + 0x14) + 0x6c))((void *)(*(int *)(param_1 + 0x14)), *(undefined4 *)(param_1 + 0x1c),1);
        }
      }
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  return;
}
#undef local_18
#undef local_17
#undef local_16
#undef local_10
#undef local_c
#undef local_8

// FUN_00abc650 @ 0x00abc650 (SporeApp(V2).c:1077751) [frame, vcall_this]
void FUN_00abc650(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  uint uVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(int **)((int)this + 0x14) != (int *)0x0) && (-1 < *(int *)((int)this + 0x1c))) {
    fVar7 = *(float *)((int)this + 0x24) * param_1 + *(float *)((int)this + 0x20);
    *(float *)((int)this + 0x20) = fVar7;
    if (1.0 < fVar7) {
      uVar1 = *(uint *)(*(int *)((int)this + 0xc) + 0xc);
      if ((uVar1 & 1) == 0) {
        if ((uVar1 >> 1 & 1) == 0) {
          (**(code **)(*(int *)this + 0xc))((void *)(this), 0);
          return;
        }
        *(undefined4 *)((int)this + 0x20) = 0x3f800000;
      }
      else {
        *(float *)((int)this + 0x20) = fVar7 - 1.0;
      }
      if ((*(uint *)(*(int *)((int)this + 0xc) + 0xc) >> 4 & 1) != 0) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x6c))((void *)(*(int *)((int)this + 0x14)), *(int *)((int)this + 0x1c),1);
      }
    }
    if (0.0 <= *(float *)((int)this + 0x20)) {
      iVar5 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar5 + 0x10);
      iVar4 = (*(int *)(iVar5 + 0x14) - (int)pfVar2) / 0xc + -1;
      if (iVar4 == 0) {
        fStack_18 = *pfVar2;
        fStack_14 = pfVar2[1];
        fStack_10 = pfVar2[2];
      }
      else {
        fVar7 = (float)iVar4;
        if (iVar4 < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        fVar7 = fVar7 * *(float *)((int)this + 0x20);
        iVar4 = (int)fVar7;
        fVar7 = fVar7 - (float)iVar4;
        pfVar2 = (float *)(*(int *)(iVar5 + 0x10) + iVar4 * 0xc);
        if (fVar7 <= 0.0) {
          fStack_18 = *pfVar2;
          fStack_14 = pfVar2[1];
          fStack_10 = pfVar2[2];
        }
        else {
          fStack_18 = *pfVar2 + (pfVar2[3] - *pfVar2) * fVar7;
          fStack_14 = pfVar2[1] + (pfVar2[4] - pfVar2[1]) * fVar7;
          fStack_10 = pfVar2[2] + (pfVar2[5] - pfVar2[2]) * fVar7;
        }
      }
      fStack_18 = *(float *)((int)this + 0x34) * fStack_18;
      fStack_14 = *(float *)((int)this + 0x38) * fStack_14;
      piVar6 = (int *)(*(int *)((int)this + 0xc) + 0x24);
      fStack_10 = *(float *)((int)this + 0x3c) * fStack_10;
      iVar4 = (*(int *)(*(int *)((int)this + 0xc) + 0x28) - *piVar6 >> 2) + -1;
      if (iVar4 == 0) {
        fVar8 = *(float *)*piVar6;
      }
      else {
        fVar7 = (float)iVar4;
        if (iVar4 < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        fVar7 = fVar7 * *(float *)((int)this + 0x20);
        iVar4 = (int)fVar7;
        fVar7 = fVar7 - (float)iVar4;
        if (fVar7 <= 0.0) {
          fVar8 = *(float *)(*piVar6 + iVar4 * 4);
        }
        else {
          fVar8 = *(float *)(*piVar6 + iVar4 * 4);
          fVar8 = (*(float *)(*piVar6 + 4 + iVar4 * 4) - fVar8) * fVar7 + fVar8;
        }
      }
      iVar4 = *(int *)((int)this + 0xc);
      param_2 = ((*(float *)((int)this + 0x2c) - *(float *)((int)this + 0x28)) * param_2 +
                *(float *)((int)this + 0x28)) * *(float *)((int)this + 0x30) * fVar8;
      if (0.0 < *(float *)(iVar4 + 0x54)) {
        if ((*(uint *)(iVar4 + 0xc) >> 2 & 1) == 0) {
          fStack_c = *(float *)((int)this + 0x40);
          fStack_8 = *(float *)((int)this + 0x44);
          uStack_4 = *(undefined4 *)((int)this + 0x48);
          FUN_00a9ae50((float *)(*(int *)((int)this + 0x10) + 0x1c),&fStack_c);
          fVar7 = fStack_8 * fStack_8 + fStack_c * fStack_c;
        }
        else {
          iVar4 = *(int *)((int)this + 0x10);
          fVar7 = *(float *)(iVar4 + 0x80) - *(float *)((int)this + 0x40);
          fVar8 = *(float *)(iVar4 + 0x84) - *(float *)((int)this + 0x44);
          fVar3 = *(float *)(iVar4 + 0x88) - *(float *)((int)this + 0x48);
          fVar7 = SQRT(fVar3 * fVar3 + fVar8 * fVar8 + fVar7 * fVar7);
        }
        iVar4 = *(int *)((int)this + 0xc);
        param_2 = (1.0 / (*(float *)(iVar4 + 0x54) * fVar7 + 1.0)) * param_2;
      }
      fStack_20 = 1.0;
      if (0.0 < *(float *)(iVar4 + 0x58)) {
        iVar5 = (*(int *)(iVar4 + 0x3c) - (int)*(float **)(iVar4 + 0x38) >> 2) + -1;
        if (iVar5 == 0) {
          fStack_20 = **(float **)(iVar4 + 0x38);
        }
        else {
          fVar7 = (float)iVar5;
          if (iVar5 < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          fVar7 = fVar7 * *(float *)((int)this + 0x20);
          iVar5 = (int)fVar7;
          fVar7 = fVar7 - (float)iVar5;
          if (fVar7 <= 0.0) {
            fStack_20 = *(float *)(*(int *)(iVar4 + 0x38) + iVar5 * 4);
          }
          else {
            fStack_20 = *(float *)(*(int *)(iVar4 + 0x38) + iVar5 * 4);
            fStack_20 = (*(float *)(*(int *)(iVar4 + 0x38) + 4 + iVar5 * 4) - fStack_20) * fVar7 +
                        fStack_20;
          }
        }
        fStack_20 = fStack_20 / *(float *)(*(int *)((int)this + 0xc) + 0x58);
      }
      (**(code **)(**(int **)((int)this + 0x14) + 0x68))
                ((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)((int)this + 0x1c),&fStack_18,param_2,fStack_20);
    }
  }
  return;
}
#undef fStack_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef uStack_4

// EA_Swarm_cDecalDescription_cDecalDescription @ 0x00abcb60 (SporeApp(V2).c:1077897)
void EA_Swarm_cDecalDescription_cDecalDescription(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined ***)this = &PTR_FUN_01459834;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014599d8;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x19) = 1;
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  *(undefined4 *)((int)this + 0x34) = DAT_016799d0;
  *(undefined4 *)((int)this + 0x38) = DAT_016799d4;
  *(undefined4 *)((int)this + 0x3c) = DAT_016799d8;
  *(undefined4 *)((int)this + 0x40) = DAT_01679a1c;
  *(undefined4 *)((int)this + 0x44) = DAT_01679a20;
  *(undefined4 *)((int)this + 0x48) = DAT_01679a24;
  return;
}

// FUN_00abcdf0 @ 0x00abcdf0 (SporeApp(V2).c:1077928) [code_label]
#undef _DAT_01675fd8
#undef _DAT_01675fdc
#undef _DAT_01675fe4
#undef _DAT_01675fe8
#undef _DAT_01675fec
#define _DAT_01675fd8 (*(undefined4 *)GIMG(0x1675fd8))
#define _DAT_01675fdc (*(undefined4 *)GIMG(0x1675fdc))
#define _DAT_01675fe4 (*(undefined4 *)GIMG(0x1675fe4))
#define _DAT_01675fe8 (*(undefined4 *)GIMG(0x1675fe8))
#define _DAT_01675fec (*(undefined4 *)GIMG(0x1675fec))
void FUN_00abcdf0(void)
{
  extern uint LAB_00abca30();
  extern uint LAB_00abcd70();
  extern uint LAB_00abcda0();
  _DAT_01675fd8 = &LAB_00abcd70;
  _DAT_01675fdc = &LAB_00abcda0;
  _DAT_01675fe4 = &LAB_00abca30;
  _DAT_01675fe8 = 1;
  _DAT_01675fec = 1;
  return;
}
#undef _DAT_01675fd8
#undef _DAT_01675fdc
#undef _DAT_01675fe4
#undef _DAT_01675fe8
#undef _DAT_01675fec

// FUN_00abce20 @ 0x00abce20 (SporeApp(V2).c:1077941)
void FUN_00abce20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
      }
      param_2 = param_2 + 3;
      param_4 = param_4 + 3;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00abce60 @ 0x00abce60 (SporeApp(V2).c:1077963)
void FUN_00abce60(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
    }
    param_1 = param_1 + 3;
  }
  return;
}

// FUN_00abce90 @ 0x00abce90 (SporeApp(V2).c:1077979)
undefined4 * FUN_00abce90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00abced0 @ 0x00abced0 (SporeApp(V2).c:1077997)
void FUN_00abced0(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0xc) {
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -3;
  }
  return;
}

// FUN_00abcf00 @ 0x00abcf00 (SporeApp(V2).c:1078011) [frame]
void FUN_00abcf00(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  puVar4 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar8 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar8 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar8) {
      param_2 = uVar8;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,"EASTL",0);
    }
    puVar5 = (undefined4 *)FUN_00ba7960(*(undefined4 **)this,param_1,puVar4);
    FUN_00abce60(puVar5,uVar2,param_3);
    uVar6 = FUN_00ba7960(param_1,*(undefined4 **)((int)this + 4),puVar5 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar6;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar8 = (iVar7 - (int)param_1) / 0xc;
    if (uVar8 <= param_2) {
      puVar3 = puVar5;
      for (iVar7 = param_2 - uVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = local_c;
          puVar3[1] = local_8;
          puVar3[2] = local_4;
        }
        puVar3 = puVar3 + 3;
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar8) * 0xc;
      FUN_00abce20(&param_1,param_1,puVar5,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar8 * 0xc;
      FUN_00a177f0(puVar4,puVar5,&local_c);
      return;
    }
    iVar7 = param_2 * 0xc;
    iVar1 = param_2 * -3;
    FUN_00abce20(&param_3,puVar5 + iVar1,puVar5,puVar5);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
    FUN_00abced0((int)param_1,(int)(puVar5 + iVar1),puVar5);
    FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00abd0f0 @ 0x00abd0f0 (SporeApp(V2).c:1078092) [frame]
void FUN_00abd0f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0xffffffff;
    FUN_00abcf00(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,&local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00abd170 @ 0x00abd170 (SporeApp(V2).c:1078116) [vcall_this]
int * FUN_00abd170(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  FUN_00abd0f0(param_2,(uint)param_1);
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar4 = 0;
    do {
      iVar1 = *param_2;
      (**(code **)(*piVar2 + 0x30))((void *)(piVar2), iVar1 + iVar4,8);
      FUN_0093a780(piVar2,(uint *)(iVar1 + iVar4 + 8),1,0);
      piVar3 = (int *)((int)piVar3 + 1);
      iVar4 = iVar4 + 0xc;
    } while (piVar3 < param_1);
  }
  return piVar2;
}

// FUN_00abd300 @ 0x00abd300 (SporeApp(V2).c:1078143) [vcall_this]
int FUN_00abd300(int *param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8)) / 0xc;
  local_8 = 0;
  if (0 < local_4) {
    iVar2 = 0;
    do {
      if (-1 < *(int *)(*(int *)(param_2 + 8) + 8 + iVar2)) {
        iVar1 = (**(code **)(*param_1 + 0x2c))
                          ((void *)(param_1), *(undefined4 *)(*(int *)(param_2 + 8) + iVar2 + 8),param_3,param_4);
        local_8 = local_8 + iVar1;
        if (param_3 != 0) {
          param_3 = param_3 + iVar1 * 0x10;
          param_4 = param_4 - iVar1;
        }
      }
      iVar2 = iVar2 + 0xc;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    return local_8;
  }
  return 0;
}

// FUN_00abd3e0 @ 0x00abd3e0 (SporeApp(V2).c:1078175)
undefined4 * FUN_00abd3e0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined ***)this = &PTR_LAB_01459900;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014598fc;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x1d) = 1;
  *(undefined1 *)((int)this + 0x2d) = 1;
  *(undefined2 *)((int)this + 0x30) = 0;
  *(undefined2 *)((int)this + 0x32) = 0;
  *(undefined4 *)((int)this + 0x34) = DAT_01679c54;
  *(undefined4 *)((int)this + 0x38) = DAT_01679c58;
  *(undefined4 *)((int)this + 0x3c) = DAT_01679c5c;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x44),(undefined4 *)&DAT_01679d00);
  *(undefined2 *)((int)this + 0x68) = 0;
  *(undefined2 *)((int)this + 0x6a) = 0;
  *(undefined4 *)((int)this + 0x6c) = DAT_01679c54;
  *(undefined4 *)((int)this + 0x70) = DAT_01679c58;
  *(undefined4 *)((int)this + 0x74) = DAT_01679c5c;
  *(undefined4 *)((int)this + 0x78) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x7c),(undefined4 *)&DAT_01679d00);
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  return this;
}

// FUN_00abd540 @ 0x00abd540 (SporeApp(V2).c:1078215) [vcall_this]
undefined4 * FUN_00abd540(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01459900;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014598fc;
  FUN_004b5440((int *)((int)this + 0xac));
  if (*(int **)((int)this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xa8) + 4))((void *)(*(int *)((int)this + 0xa8)));
  }
  *(undefined ***)this = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00abd590 @ 0x00abd590 (SporeApp(V2).c:1078234) [vcall_this]
void FUN_00abd590(void *this, int param_1)
{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int **)((int)this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xa8) + 0xc))((void *)(*(int *)((int)this + 0xa8)), param_1);
    piVar1 = *(int **)((int)this + 0xa8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xa8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_1 != 0) {
    piVar1 = (int *)((int)this + 0xac);
    if (*(int *)((int)this + 0xac) != *(int *)((int)this + 0xb0)) {
      if (*(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 2 != 0) {
        do {
          cVar2 = (**(code **)(**(int **)(*piVar1 + uVar3 * 4) + 0x10))((void *)(*(int *)(*piVar1 + uVar3 * 4)));
          if (cVar2 != '\0') {
            (**(code **)(**(int **)(*piVar1 + uVar3 * 4) + 0xc))((void *)(*(int *)(*piVar1 + uVar3 * 4)), param_1);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(*(int *)((int)this + 0xb0) - *piVar1 >> 2));
      }
      FUN_00533500(piVar1,(int *)*piVar1,*(int **)((int)this + 0xb0));
    }
  }
  *(undefined1 *)((int)this + 0x1c) = 0;
  return;
}

// FUN_00abd640 @ 0x00abd640 (SporeApp(V2).c:1078271) [vcall_this]
void FUN_00abd640(int param_1)
{
  int *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  this = (int *)(param_1 + 0xac);
  uVar5 = 0;
  local_c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac) >> 2 != 0) {
    do {
      cVar4 = (**(code **)(**(int **)(*this + local_8 * 4) + 0x10))((void *)(*(int *)(*this + local_8 * 4)));
      if (cVar4 != '\0') {
        if (uVar5 < local_8) {
          iVar1 = *this;
          piVar2 = *(int **)(iVar1 + local_8 * 4);
          piVar3 = *(int **)(iVar1 + uVar5 * 4);
          uVar5 = local_c;
          if (piVar2 != piVar3) {
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)((void *)(piVar2));
            }
            *(int **)(iVar1 + local_c * 4) = piVar2;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
        }
        uVar5 = uVar5 + 1;
        local_c = uVar5;
      }
      local_8 = local_8 + 1;
    } while (local_8 < (uint)(*(int *)(param_1 + 0xb0) - *this >> 2));
  }
  FUN_00533500(this,(int *)(*this + uVar5 * 4),*(int **)(param_1 + 0xb0));
  return;
}

// FUN_00abd6f0 @ 0x00abd6f0 (SporeApp(V2).c:1078318) [ci_lift, vcall_this]
void FUN_00abd6f0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  
  if (*(char *)((int)this + 0x1c) == '\0') {
    FUN_00abd640((int)this);
    return;
  }
  fVar7 = param_1 + *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x20) = fVar7;
  if (*(char *)((int)this + 0x2c) == '\0') {
    if (fVar7 < *(float *)((int)this + 0x28)) {
      return;
    }
  }
  else {
    if ((*(int **)((int)this + 0xa8) == (int *)0x0) ||
       (cVar4 = (**(code **)(**(int **)((int)this + 0xa8) + 0x10))((void *)(*(int *)((int)this + 0xa8))), cVar4 == '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x20);
    if (!bVar3) {
      return;
    }
  }
  if (0.0 < *(float *)((int)this + 0x28)) {
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
    iVar2 = *(int *)((int)this + 0xc);
    if ((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) / 0xc <= *(int *)((int)this + 0x24)) {
      if ((*(byte *)(iVar2 + 0x1c) & 1) == 0) {
        (**(code **)(*(int *)this + 0xc))((void *)(this), *(undefined4 *)((int)this + 0xa4));
        return;
      }
      *(undefined4 *)((int)this + 0x24) = 0;
    }
    piVar1 = (int *)((int)this + 0xa8);
    if ((*(int **)((int)this + 0xa8) != (int *)0x0) &&
       (cVar4 = (**(code **)(**(int **)((int)this + 0xa8) + 0x10))((void *)(*(int *)((int)this + 0xa8))), cVar4 != '\0')) {
      if (((*(uint *)(*(int *)((int)this + 0xc) + 0x1c) >> 3 & 1) != 0) ||
         ((**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), *(undefined4 *)((int)this + 0xa4)),
         *(int *)((int)this + 0xa4) == 0)) {
        FUN_00a7f430((void *)((int)this + 0xac),piVar1);
        FUN_00abd640((int)this);
      }
      piVar5 = (int *)*piVar1;
      if (piVar5 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 8);
  if (*(float *)(iVar2 + *(int *)((int)this + 0x24) * 0xc) < 0.0) {
    *(undefined1 *)((int)this + 0x2c) = 1;
  }
  else {
    fVar6 = (float10)FUN_007cdb90((float *)(iVar2 + *(int *)((int)this + 0x24) * 0xc));
    *(undefined1 *)((int)this + 0x2c) = 0;
    *(float *)((int)this + 0x28) = (float)(fVar6 + (float10)*(float *)((int)this + 0x28));
  }
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 8);
  if (-1 < *(int *)(iVar2 + 8 + *(int *)((int)this + 0x24) * 0xc)) {
    piVar1 = (int *)((int)this + 0xa8);
    piVar5 = FUN_00a71410(*(void **)((int)this + 0x14),
                          *(uint *)(iVar2 + *(int *)((int)this + 0x24) * 0xc + 8),
                          *(int *)((int)this + 0x10));
    FUN_00b5f950(piVar1,piVar5);
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), (int)this + 0x30);
      (**(code **)(*(int *)*piVar1 + 0x14))((void *)(*piVar1), (int)this + 0x68);
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), *(undefined4 *)((int)this + 0xa0));
      (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), *(char *)((int)this + 0x2d) == '\0');
    }
  }
  return;
}

// FUN_00abd940 @ 0x00abd940 (SporeApp(V2).c:1078409) [code_label]
#undef _DAT_01675f38
#undef _DAT_01675f3c
#undef _DAT_01675f44
#undef _DAT_01675f48
#undef _DAT_01675f4c
#define _DAT_01675f38 (*(undefined4 *)GIMG(0x1675f38))
#define _DAT_01675f3c (*(undefined4 *)GIMG(0x1675f3c))
#define _DAT_01675f44 (*(undefined4 *)GIMG(0x1675f44))
#define _DAT_01675f48 (*(undefined4 *)GIMG(0x1675f48))
#define _DAT_01675f4c (*(undefined4 *)GIMG(0x1675f4c))
void FUN_00abd940(void)
{
  extern uint LAB_00abd500();
  extern uint LAB_00abd8d0();
  _DAT_01675f38 = &LAB_00abd500;
  _DAT_01675f3c = &LAB_00abd8d0;
  _DAT_01675f44 = FUN_00abd300;
  _DAT_01675f48 = 1;
  _DAT_01675f4c = 1;
  return;
}
#undef _DAT_01675f38
#undef _DAT_01675f3c
#undef _DAT_01675f44
#undef _DAT_01675f48
#undef _DAT_01675f4c

// FUN_00abd970 @ 0x00abd970 (SporeApp(V2).c:1078422)
undefined4 * FUN_00abd970(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x2c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00abd9c0 @ 0x00abd9c0 (SporeApp(V2).c:1078444) [frame]
void FUN_00abd9c0(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
#define local_5 GHIDRA_FVAR(byte, 0x5)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0093a780(param_1,&local_4,1,0);
  *(uint *)(param_3 + 0xc) = local_4 & 1;
  FUN_0093a780(param_1,(uint *)(param_3 + 0x10),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x14),1,0);
  FUN_007d27d0(param_1,(int *)(param_3 + 0x18));
  FUN_007d27d0(param_1,(int *)(param_3 + 0x2c));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x40),1,0);
  FUN_0093a6c0(param_1,&local_5,1);
  *(uint *)(param_3 + 0x44) = (uint)local_5;
  FUN_0093a780(param_1,(uint *)(param_3 + 0x48),1,0);
  return;
}
#undef local_5
#undef local_4

// FUN_00abda70 @ 0x00abda70 (SporeApp(V2).c:1078465)
float * FUN_00abda70(float *param_1, undefined4 param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar1 = *param_3;
  fVar2 = *param_4;
  fVar3 = FUN_009360d0(&DAT_016778dc);
  fVar4 = (float10)fVar2;
  fVar5 = (float10)fVar1;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < fVar5)) {
    fVar4 = fVar5;
  }
  *param_1 = (float)fVar4;
  fVar1 = param_3[1];
  fVar2 = param_4[1];
  fVar3 = FUN_009360d0(&DAT_016778dc);
  fVar4 = (float10)fVar2;
  fVar5 = (float10)fVar1;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar5, fVar5 <= fVar3)) {
    param_1[1] = (float)fVar3;
    return param_1;
  }
  param_1[1] = (float)fVar4;
  return param_1;
}

// FUN_00abe110 @ 0x00abe110 (SporeApp(V2).c:1078500) [frame, vcall_this]
void FUN_00abe110(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float10 fVar10;
#define afStack_24 GHIDRA_FARR(float, [2], 0x24)
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define afStack_18 GHIDRA_FARR(float, [5], 0x18)
  
  uVar5 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  *(undefined4 *)((int)this + 0x10) = uVar5;
  uVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  *(undefined4 *)((int)this + 0x14) = uVar5;
  if (DAT_01679e5c == DAT_01679e60) {
    uVar6 = (int)DAT_01679e60 - (int)DAT_01679e5c >> 3;
    if (uVar6 < 0x40) {
      FUN_00abb820(&DAT_01679e5c,DAT_01679e60,0x40 - uVar6,afStack_18 + 2);
    }
    else {
      erase_0a5f80(&DAT_01679e5c,DAT_01679e5c + 0x80,DAT_01679e60);
    }
    uVar6 = (int)DAT_01679e90 - DAT_01679e8c >> 3;
    if (uVar6 < 0x40) {
      FUN_00abb820(&DAT_01679e8c,DAT_01679e90,0x40 - uVar6,afStack_18 + 2);
    }
    else {
      erase_0a5f80(&DAT_01679e8c,(undefined4 *)(DAT_01679e8c + 0x200),DAT_01679e90);
    }
    FUN_00936090(auStack_1c,0x58);
    afStack_18[2] = 10.0;
    afStack_18[3] = 10.0;
    afStack_18[0] = -10.0;
    afStack_18[1] = -10.0;
    iVar8 = 0x40;
    do {
      pfVar7 = FUN_00abda70(afStack_24,auStack_1c,afStack_18,afStack_18 + 2);
      pfVar1 = DAT_01679e60;
      if (DAT_01679e60 < DAT_01679e64) {
        pfVar3 = DAT_01679e60 + 2;
        if (DAT_01679e60 != (float *)0x0) {
          *DAT_01679e60 = *pfVar7;
          DAT_01679e60 = pfVar3;
          pfVar1[1] = pfVar7[1];
          pfVar3 = DAT_01679e60;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_025390(&DAT_01679e5c,DAT_01679e60,pfVar7);
        pfVar3 = DAT_01679e60;
      }
      DAT_01679e60 = pfVar3;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    afStack_18[0] = DAT_01679f4c * 0.015625;
    fVar9 = 0.0;
    do {
      puVar2 = DAT_01679e90;
      afStack_18[2] = 0.0;
      fVar10 = (float10)fsin((float10)(int)fVar9 * (float10)afStack_18[0]);
      afStack_18[3] = (float)(fVar10 * (float10)10.0);
      if (DAT_01679e90 < DAT_01679e94) {
        puVar4 = DAT_01679e90 + 2;
        if (DAT_01679e90 != (undefined4 *)0x0) {
          *DAT_01679e90 = 0;
          DAT_01679e90 = puVar4;
          puVar2[1] = afStack_18[3];
          puVar4 = DAT_01679e90;
        }
      }
      else {
        afStack_24[0] = fVar9;
        eastl_sp_vector_allocator_DoInsertValue_025390(&DAT_01679e8c,DAT_01679e90,afStack_18 + 2);
        puVar4 = DAT_01679e90;
      }
      DAT_01679e90 = puVar4;
      fVar9 = (float)((int)fVar9 + 1);
    } while ((int)fVar9 < 0x40);
  }
  return;
}
#undef afStack_24
#undef auStack_1c
#undef afStack_18

// FUN_00abe370 @ 0x00abe370 (SporeApp(V2).c:1078593) [code_label]
#undef _DAT_01675f78
#undef _DAT_01675f7c
#undef _DAT_01675f88
#undef _DAT_01675f8c
#define _DAT_01675f78 (*(undefined4 *)GIMG(0x1675f78))
#define _DAT_01675f7c (*(undefined4 *)GIMG(0x1675f7c))
#define _DAT_01675f88 (*(undefined4 *)GIMG(0x1675f88))
#define _DAT_01675f8c (*(undefined4 *)GIMG(0x1675f8c))
void FUN_00abe370(void)
{
  extern uint LAB_00abe010();
  extern uint LAB_00abe2f0();
  _DAT_01675f78 = &LAB_00abe010;
  _DAT_01675f7c = &LAB_00abe2f0;
  _DAT_01675f88 = 2;
  _DAT_01675f8c = 2;
  return;
}
#undef _DAT_01675f78
#undef _DAT_01675f7c
#undef _DAT_01675f88
#undef _DAT_01675f8c

// FUN_00abe3a0 @ 0x00abe3a0 (SporeApp(V2).c:1078605) [frame]
void FUN_00abe3a0(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0093a780(param_1,&local_4,1,0);
  *(uint *)(param_3 + 8) = local_4 & 0x1f;
  FUN_0093a800(param_1,(uint *)(param_3 + 0x10),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x18),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x1c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x20),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x24),1,0);
  return;
}
#undef local_4

// FUN_00abe480 @ 0x00abe480 (SporeApp(V2).c:1078622) [frame, vcall_this]
void FUN_00abe480(int param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  int *piVar2;
#define local_60 GHIDRA_FVAR(undefined **, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(char *)(param_1 + 0x1c) == '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
    iVar1 = param_1;
    if ((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 4 & 1) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x18);
    }
    *(int *)(param_1 + 0x20) = iVar1;
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      local_8 = 0;
      LOCK();
      local_5c = 0;
      UNLOCK();
      iVar1 = *(int *)(param_1 + 0xc);
      local_60 = &PTR_LAB_01452a28;
      local_58 = 0;
      local_50 = *(undefined4 *)(iVar1 + 0x10);
      local_48 = *(undefined4 *)(param_1 + 0x20);
      local_40 = *(byte *)(iVar1 + 8) & 1;
      local_38 = *(uint *)(iVar1 + 8) >> 1 & 1;
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xff0ec1,&local_60,0);
      *(undefined1 *)(param_1 + 0x1c) = 1;
    }
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_48
#undef local_40
#undef local_38
#undef local_8

// FUN_00abe540 @ 0x00abe540 (SporeApp(V2).c:1078667) [frame, vcall_this]
void FUN_00abe540(void *this, int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
#define local_60 GHIDRA_FVAR(undefined **, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((*(char *)((int)this + 0x1c) != '\0') &&
     (*(undefined1 *)((int)this + 0x1c) = 0,
     (*(uint *)(*(int *)((int)this + 0xc) + 8) >> 3 & 1) != 0)) {
    piVar1 = (int *)GetServer();
    if (piVar1 != (int *)0x0) {
      local_8 = 0;
      LOCK();
      local_5c = 0;
      UNLOCK();
      local_58 = *(undefined4 *)((int)this + 0x20);
      local_50 = (uint)(param_1 != 0);
      local_60 = &PTR_LAB_01452a28;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xff0ed1,&local_60,0);
    }
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_8

// FUN_00abe7d0 @ 0x00abe7d0 (SporeApp(V2).c:1078699) [code_label]
#undef _DAT_01675f58
#undef _DAT_01675f5c
#undef _DAT_01675f64
#undef _DAT_01675f68
#undef _DAT_01675f6c
#define _DAT_01675f58 (*(undefined4 *)GIMG(0x1675f58))
#define _DAT_01675f5c (*(undefined4 *)GIMG(0x1675f5c))
#define _DAT_01675f64 (*(undefined4 *)GIMG(0x1675f64))
#define _DAT_01675f68 (*(undefined4 *)GIMG(0x1675f68))
#define _DAT_01675f6c (*(undefined4 *)GIMG(0x1675f6c))
void FUN_00abe7d0(void)
{
  extern uint LAB_00abe440();
  extern uint LAB_00abe700();
  extern uint LAB_00abe770();
  _DAT_01675f58 = &LAB_00abe700;
  _DAT_01675f5c = &LAB_00abe770;
  _DAT_01675f64 = &LAB_00abe440;
  _DAT_01675f68 = 1;
  _DAT_01675f6c = 1;
  return;
}
#undef _DAT_01675f58
#undef _DAT_01675f5c
#undef _DAT_01675f64
#undef _DAT_01675f68
#undef _DAT_01675f6c

// FUN_00abe800 @ 0x00abe800 (SporeApp(V2).c:1078712) [frame]
void FUN_00abe800(void *this, ushort *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(undefined4 *)(param_2 + 2);
  local_36 = param_2[1];
  local_30 = *(undefined4 *)(param_2 + 4);
  local_2c = *(undefined4 *)(param_2 + 6);
  local_38 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  *(undefined4 *)((int)this + 0x10) = local_34;
  *(undefined4 *)((int)this + 0x14) = local_30;
  *(undefined4 *)((int)this + 0x18) = local_2c;
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00abe880 @ 0x00abe880 (SporeApp(V2).c:1078739)
uint FUN_00abe880(void *this, int param_1)
{
  return (param_1 != 0x1141f86) - 1 & (uint)this;
}

// FUN_00abe8a0 @ 0x00abe8a0 (SporeApp(V2).c:1078747)
uint FUN_00abe8a0(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(*(int *)this + (param_1 >> 7) * 4) + (param_1 & 0x7f) * 8);
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    param_1 = param_1 + 1;
    uVar1 = *(uint *)(*(int *)(*(int *)this + (param_1 >> 7) * 4) + (param_1 & 0x7f) * 8);
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_00abe8f0 @ 0x00abe8f0 (SporeApp(V2).c:1078765) [vcall_this]
void FUN_00abe8f0(void *this, uint param_1)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = *(int *)(*(int *)this + (param_1 >> 7) * 4);
  piVar3 = *(int **)(iVar2 + 4 + (param_1 & 0x7f) * 8);
  puVar1 = (uint *)(iVar2 + (param_1 & 0x7f) * 8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3));
  }
  *puVar1 = *puVar1 & 0xc0000000 | *(uint *)((int)this + 0x1c) & 0x3fffffff | 0x80000000;
  *(uint *)((int)this + 0x1c) = param_1;
  if (*(uint *)((int)this + 0x18) == param_1) {
    uVar4 = FUN_00abe8a0(this,param_1);
    *(uint *)((int)this + 0x18) = uVar4;
  }
  return;
}

// FUN_00abe950 @ 0x00abe950 (SporeApp(V2).c:1078790) [vcall_this]
void FUN_00abe950(void *this, uint param_1)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = *(int *)(*(int *)this + (param_1 >> 7) * 4);
  piVar3 = *(int **)(iVar2 + 4 + (param_1 & 0x7f) * 8);
  puVar1 = (uint *)(iVar2 + (param_1 & 0x7f) * 8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
  }
  *puVar1 = *puVar1 & 0xc0000000 | *(uint *)((int)this + 0x1c) & 0x3fffffff | 0x80000000;
  *(uint *)((int)this + 0x1c) = param_1;
  if (*(uint *)((int)this + 0x18) == param_1) {
    uVar4 = FUN_00abe8a0(this,param_1);
    *(uint *)((int)this + 0x18) = uVar4;
  }
  return;
}

// FUN_00abe9b0 @ 0x00abe9b0 (SporeApp(V2).c:1078815) [ci_lift, unknown_ret]
undefined4 FUN_00abe9b0_ghidra(undefined4 *param_1)
{
  uint uVar1;
  uint uVar2;
  
  do {
    uVar2 = param_1[1];
    uVar1 = uVar2 + 1;
    param_1[1] = uVar1;
    if ((*(uint *)(*(int *)(*(int *)*param_1 + (uVar2 >> 7) * 4) + (uVar2 & 0x7f) * 8) >> 0x1e & 1)
        != 0) {
      return GHIDRA_UNKNOWN_RET;
    }
  } while (*(int *)(*(int *)(*(int *)*param_1 + (uVar1 >> 7) * 4) + (uVar1 & 0x7f) * 8) < 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00abea00 @ 0x00abea00 (SporeApp(V2).c:1078835)
int FUN_00abea00(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 + param_4;
  iVar3 = 0;
  iVar2 = param_1 + param_2;
  while (iVar1 != iVar2) {
    FUN_00abe9b0(&param_1);
    iVar3 = iVar3 + 1;
    iVar2 = param_1 + param_2;
  }
  return iVar3;
}

// FUN_00abea40 @ 0x00abea40 (SporeApp(V2).c:1078855) [ci_lift, frame, regvars, stackref]
uint FUN_00abea40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  uint uVar1;
  uint *puVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  puVar2 = (uint *)sym_1_find_5c3d00((void *)(param_1 + 0x4c),&local_4,(uint *)&stack0x00000004);
  uVar1 = *puVar2;
  if (uVar1 == param_1 + 0x50U) {
    return uVar1 & 0xffffff00;
  }
  if ((*(int *)(uVar1 + 0x14) == 0) && (*(int *)(uVar1 + 0x18) == 0)) {
    return 1;
  }
  return 0;
}
#undef local_4

// FUN_00abea90 @ 0x00abea90 (SporeApp(V2).c:1078876) [ci_lift, frame]
undefined4 FUN_00abea90_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    local_4 = this;
    if (*(char *)((int)this + 4) != '\0') {
      piVar2 = (int *)sym_1_find_5c3d00((void *)(iVar1 + 0x4c),(int *)&local_4,&param_1);
      if (*piVar2 == iVar1 + 0x50) {
        return 1;
      }
      if (*(int *)(*piVar2 + 0x14) == 0) {
        return 1;
      }
    }
    uVar3 = FUN_00abea40(iVar1);
    if ((char)uVar3 == '\0') {
      return 0;
    }
  }
  return 1;
}
#undef local_4

// FUN_00abeaf0 @ 0x00abeaf0 (SporeApp(V2).c:1078906) [ci_lift, unknown_ret]
undefined4 FUN_00abeaf0_ghidra(void *this, undefined4 *param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0x18);
  if (0x3ffffffe < uVar1) {
    uVar1 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
  }
  *param_1 = this;
  param_1[1] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00abeb20 @ 0x00abeb20 (SporeApp(V2).c:1078923)
undefined4 * FUN_00abeb20(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  do {
    iVar2 = param_1[2];
    iVar3 = param_1[3];
    piVar7 = (int *)FUN_00abe9b0(param_1);
    if (iVar3 + iVar2 == *piVar7 + piVar7[1]) {
      return param_1;
    }
    uVar4 = *(uint *)(*(int *)(*(int *)*param_1 + ((uint)param_1[1] >> 7) * 4) + 4 +
                     (param_1[1] & 0x7f) * 8);
    iVar2 = param_1[4];
    if (iVar2 == 0) {
      return param_1;
    }
    if (*(char *)(param_1 + 5) != '\0') {
      puVar1 = (undefined4 *)(iVar2 + 0x50);
      puVar6 = *(undefined4 **)(iVar2 + 0x58);
      puVar8 = puVar1;
      while (puVar5 = puVar6, puVar5 != (undefined4 *)0x0) {
        if ((uint)puVar5[4] < uVar4) {
          puVar6 = (undefined4 *)*puVar5;
        }
        else {
          puVar6 = (undefined4 *)puVar5[1];
          puVar8 = puVar5;
        }
      }
      if ((puVar8 == puVar1) || (uVar4 < (uint)puVar8[4])) {
        puVar8 = puVar1;
      }
      if (puVar8 == (undefined4 *)(iVar2 + 0x50)) {
        return param_1;
      }
      if (puVar8[5] == 0) {
        return param_1;
      }
    }
    puVar1 = (undefined4 *)(iVar2 + 0x50);
    puVar6 = *(undefined4 **)(iVar2 + 0x58);
    puVar8 = puVar1;
    while (puVar5 = puVar6, puVar5 != (undefined4 *)0x0) {
      if ((uint)puVar5[4] < uVar4) {
        puVar6 = (undefined4 *)*puVar5;
      }
      else {
        puVar6 = (undefined4 *)puVar5[1];
        puVar8 = puVar5;
      }
    }
    if ((puVar8 == puVar1) || (uVar4 < (uint)puVar8[4])) {
      puVar8 = puVar1;
    }
  } while (((puVar8 == (undefined4 *)(iVar2 + 0x50)) || (puVar8[5] != 0)) || (puVar8[6] != 0));
  return param_1;
}

// FUN_00abec00 @ 0x00abec00 (SporeApp(V2).c:1078992) [vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00abec00(int *param_1)
{
  int *piVar1;
  
  if (*param_1 != param_1[1]) {
    do {
      piVar1 = (int *)(*(int *)(param_1[1] + -4) + param_1[5] * 8);
      if ((-1 < *piVar1) && (piVar1 = (int *)piVar1[1], piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      }
      if (param_1[5] == 0) {
        FUN_009276c0(DAT_016c8b44,*(int *)(param_1[1] + -4));
        param_1[1] = param_1[1] + -4;
        param_1[5] = 0x7f;
      }
      else {
        param_1[5] = param_1[5] + -1;
      }
    } while (*param_1 != param_1[1]);
  }
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00abec70 @ 0x00abec70 (SporeApp(V2).c:1079018) [vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00abec70(int *param_1)
{
  int *piVar1;
  
  if (*param_1 != param_1[1]) {
    do {
      piVar1 = (int *)(*(int *)(param_1[1] + -4) + param_1[5] * 8);
      if ((-1 < *piVar1) && (piVar1 = (int *)piVar1[1], piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
      }
      if (param_1[5] == 0) {
        FUN_009276c0(DAT_016c8b44,*(int *)(param_1[1] + -4));
        param_1[1] = param_1[1] + -4;
        param_1[5] = 0x7f;
      }
      else {
        param_1[5] = param_1[5] + -1;
      }
    } while (*param_1 != param_1[1]);
  }
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00abece0 @ 0x00abece0 (SporeApp(V2).c:1079044) [frame]
bool FUN_00abece0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  uint uVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  uVar1 = (param_1[1] - *param_1 >> 2) * 0x80 + -0x7f + param_1[5];
  uVar3 = param_1[6];
  if (0x3ffffffe < (uint)param_1[6]) {
    uVar3 = uVar1;
  }
  piVar2 = (int *)FUN_00ac03f0(local_8,param_1,uVar3,(int)param_1,uVar1,param_2);
  return uVar1 + (int)param_1 != *piVar2 + piVar2[1];
}
#undef local_8

// FUN_00abed40 @ 0x00abed40 (SporeApp(V2).c:1079063) [frame, vcall_this]
void FUN_00abed40(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  if (*(int *)((int)this + 0x24) != 0x3fffffff) {
    do {
      uVar1 = *(uint *)((int)this + 0x24);
      if (0x3ffffffe < uVar1) {
        uVar1 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2) * 0x80 + -0x7f +
                *(int *)((int)this + 0x20);
      }
      (**(code **)(*(int *)this + 0x50))((void *)(this), local_8,(int *)((int)this + 0xc),uVar1);
    } while (*(int *)((int)this + 0x24) != 0x3fffffff);
  }
  (**(code **)(*(int *)this + 0x4c))((void *)(this), param_1);
  return;
}
#undef local_8

// FUN_00abedb0 @ 0x00abedb0 (SporeApp(V2).c:1079085) [frame, vcall_this]
void FUN_00abedb0(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *pvVar2;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = *(int **)(*(int *)(*param_1 + (param_2 >> 7) * 4) + 4 + (param_2 & 0x7f) * 8);
  if (piVar1 != (int *)0x0) {
    local_c = piVar1;
    pvVar2 = (void *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if (this == pvVar2) {
      piStack_8 = param_1;
      uStack_4 = param_2;
      FUN_00abe950((void *)((int)this + 0x2c),param_2);
      FUN_00b2b5b0((void *)((int)this + 0x4c),(uint *)&local_c);
      (**(code **)(*piVar1 + 0x30))((void *)(piVar1), this);
    }
  }
  return;
}
#undef local_c
#undef piStack_8
#undef uStack_4

// FUN_00abefd0 @ 0x00abefd0 (SporeApp(V2).c:1079111) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00abefd0_ghidra(int *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (param_1[1] - *param_1 >> 2) * 0x80 + -0x7f + param_1[5];
  uVar2 = param_1[6];
  if (0x3ffffffe < (uint)param_1[6]) {
    uVar2 = uVar1;
  }
  return (undefined4)FUN_00abea00((int)param_1,uVar2,(int)param_1,uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00abf010 @ 0x00abf010 (SporeApp(V2).c:1079128)
int * FUN_00abf010(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = param_1[6];
  if (0x3ffffffe < uVar5) {
    uVar5 = (param_1[1] - *param_1 >> 2) * 0x80 + -0x7f + param_1[5];
  }
  *(uint *)((int)this + 4) = uVar5;
  *(int **)this = param_1;
  iVar1 = param_1[1];
  iVar2 = *param_1;
  iVar3 = param_1[5];
  *(int **)((int)this + 8) = param_1;
  *(int *)((int)this + 0xc) = (iVar1 - iVar2 >> 2) * 0x80 + -0x7f + iVar3;
  *(int *)((int)this + 0x10) = *param_2;
  *(int *)((int)this + 0x14) = param_2[1];
  if (*(int *)((int)this + 0xc) + *(int *)((int)this + 8) !=
      *(int *)((int)this + 4) + (int)*(int **)this) {
    uVar4 = FUN_00abea90((int *)((int)this + 0x10),
                         *(uint *)(*(int *)(**(int **)this + (*(uint *)((int)this + 4) >> 7) * 4) +
                                   4 + (*(uint *)((int)this + 4) & 0x7f) * 8));
    if ((char)uVar4 == '\0') {
      FUN_00abeb20(this);
    }
  }
  return this;
}

// FUN_00abf0b0 @ 0x00abf0b0 (SporeApp(V2).c:1079164) [frame]
undefined4 FUN_00abf0b0(int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_1c = 0;
  local_20 = param_1;
  FUN_00abf010(&local_18,(int *)(param_1 + 0x2c),&local_20);
  if (local_14 + (int)local_18 != local_c + local_10) {
    return *(undefined4 *)(*(int *)(*local_18 + (local_14 >> 7) * 4) + 4 + (local_14 & 0x7f) * 8);
  }
  return 0;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00abf110 @ 0x00abf110 (SporeApp(V2).c:1079185) [frame]
int * FUN_00abf110(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_8 = 0;
  local_4 = 0;
  FUN_00abf010(param_1,(int *)((int)this + 0x2c),&local_8);
  if (param_1[1] + *param_1 != param_1[2] + param_1[3]) {
    do {
      if (*(int *)(*(int *)(*(int *)*param_1 + ((uint)param_1[1] >> 7) * 4) + 4 +
                  (param_1[1] & 0x7fU) * 8) == param_2) {
        return param_1;
      }
      FUN_00abeb20(param_1);
    } while (param_1[1] + *param_1 != param_1[2] + param_1[3]);
  }
  return param_1;
}
#undef local_8
#undef local_4

// FUN_00abf190 @ 0x00abf190 (SporeApp(V2).c:1079208)
void FUN_00abf190(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01459ac8;
  param_1[1] = &PTR_LAB_01459ab4;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x16]);
  FUN_00abec70(param_1 + 0xb);
  iVar1 = param_1[0xb];
  if (iVar1 != 0) {
    FUN_00f47380(iVar1);
  }
  FUN_00abec00(param_1 + 3);
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00abf2b0 @ 0x00abf2b0 (SporeApp(V2).c:1079233) [frame]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00abf2b0(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  if (param_1[5] != 0x7f) {
    param_1[5] = param_1[5] + 1;
    return;
  }
  local_4 = param_1;
  local_4 = FUN_00928a30(DAT_016c8b44,0x400,4,0,0);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (uint)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      param_1[5] = 0;
      return;
    }
  }
  else {
    FUN_00ea9440(param_1,puVar1,&local_4);
  }
  param_1[5] = 0;
  return;
}
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00abf320 @ 0x00abf320 (SporeApp(V2).c:1079263)
void FUN_00abf320(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01459ac8;
  param_1[1] = &PTR_LAB_01459ab4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0x7f;
  param_1[9] = 0x3fffffff;
  param_1[10] = 0x3fffffff;
  param_1[0x11] = 0x3fffffff;
  param_1[0x12] = 0x3fffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0x7f;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  puVar1 = param_1 + 0x14;
  param_1[0x17] = 0;
  *puVar1 = puVar1;
  param_1[0x15] = puVar1;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 1;
  return;
}

// FUN_00abf3a0 @ 0x00abf3a0 (SporeApp(V2).c:1079301)
undefined4 * FUN_00abf3a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00abf190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00abf3c0 @ 0x00abf3c0 (SporeApp(V2).c:1079313) [code_label, vcall_this]
uint FUN_00abf3c0(void *this, int *param_1)
{
  extern uint LAB_00abf4e9();
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = *(uint *)((int)this + 0x1c);
  if (uVar7 == 0x3fffffff) {
    piVar3 = (int *)*param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    }
    uVar7 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
    FUN_00abf2b0(this);
    puVar2 = (undefined4 *)(*(int *)(*(int *)((int)this + 4) + -4) + *(int *)((int)this + 0x14) * 8)
    ;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x80000000;
    }
    if (uVar7 != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)this + (uVar7 - 1 >> 7) * 4) + (uVar7 - 1 & 0x7f) * 8);
      *puVar1 = *puVar1 & 0xbfffffff;
    }
    iVar5 = (uVar7 >> 7) * 4;
    iVar6 = (uVar7 & 0x7f) * 8;
    puVar1 = (uint *)(*(int *)(iVar5 + *(int *)this) + iVar6);
    *puVar1 = *puVar1 | 0x40000000;
    puVar1 = (uint *)(*(int *)(iVar5 + *(int *)this) + iVar6);
    *puVar1 = *puVar1 & 0x7fffffff;
    piVar4 = (int *)(*(int *)(iVar5 + *(int *)this) + 4 + iVar6);
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00abf4e9;
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3));
    }
  }
  else {
    iVar5 = (uVar7 >> 7) * 4;
    iVar6 = (uVar7 & 0x7f) * 8;
    *(uint *)((int)this + 0x1c) = *(uint *)(iVar6 + *(int *)(iVar5 + *(int *)this)) & 0x3fffffff;
    puVar1 = (uint *)(*(int *)(iVar5 + *(int *)this) + iVar6);
    *puVar1 = *puVar1 & 0x7fffffff;
    piVar3 = (int *)(*(int *)(iVar5 + *(int *)this) + 4 + iVar6);
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)*param_1;
      *piVar3 = (int)piVar4;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      }
    }
  }
LAB_00abf4e9: ;
  if (uVar7 < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = uVar7;
  }
  return uVar7;
}

// FUN_00abf500 @ 0x00abf500 (SporeApp(V2).c:1079382) [code_label, vcall_this]
uint FUN_00abf500(void *this, int *param_1)
{
  extern uint LAB_00abf629();
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = *(uint *)((int)this + 0x1c);
  if (uVar7 == 0x3fffffff) {
    piVar3 = (int *)*param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
    }
    uVar7 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
    FUN_00abf2b0(this);
    puVar2 = (undefined4 *)(*(int *)(*(int *)((int)this + 4) + -4) + *(int *)((int)this + 0x14) * 8)
    ;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x80000000;
    }
    if (uVar7 != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)this + (uVar7 - 1 >> 7) * 4) + (uVar7 - 1 & 0x7f) * 8);
      *puVar1 = *puVar1 & 0xbfffffff;
    }
    iVar5 = (uVar7 >> 7) * 4;
    iVar6 = (uVar7 & 0x7f) * 8;
    puVar1 = (uint *)(*(int *)(iVar5 + *(int *)this) + iVar6);
    *puVar1 = *puVar1 | 0x40000000;
    puVar1 = (uint *)(*(int *)(iVar5 + *(int *)this) + iVar6);
    *puVar1 = *puVar1 & 0x7fffffff;
    piVar4 = (int *)(*(int *)(iVar5 + *(int *)this) + 4 + iVar6);
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00abf629;
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
    }
  }
  else {
    iVar5 = (uVar7 >> 7) * 4;
    iVar6 = (uVar7 & 0x7f) * 8;
    *(uint *)((int)this + 0x1c) = *(uint *)(iVar6 + *(int *)(iVar5 + *(int *)this)) & 0x3fffffff;
    puVar1 = (uint *)(*(int *)(iVar5 + *(int *)this) + iVar6);
    *puVar1 = *puVar1 & 0x7fffffff;
    piVar3 = (int *)(*(int *)(iVar5 + *(int *)this) + 4 + iVar6);
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)*param_1;
      *piVar3 = (int)piVar4;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x60))((void *)(piVar4));
      }
    }
  }
LAB_00abf629: ;
  if (uVar7 < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = uVar7;
  }
  return uVar7;
}

// FUN_00abf640 @ 0x00abf640 (SporeApp(V2).c:1079451) [regvars, vcall_this]
uint FUN_00abf640(void *this, int *param_1)
{
  int *piVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    bVar2 = FUN_00abece0((int *)((int)this + 0x2c),(int *)&param_1);
    uVar3 = extraout_var;
    if (!bVar2) {
      param_1 = piVar1;
      (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      FUN_00abf500((int *)((int)this + 0x2c),(int *)&param_1);
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), this,0);
      uVar3 = extraout_var_00;
    }
    return CONCAT31(uVar3,1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00abf6a0 @ 0x00abf6a0 (SporeApp(V2).c:1079480) [regvars, vcall_this]
undefined4 FUN_00abf6a0(void *this, int *param_1)
{
  int *piVar1;
  uint in_EAX;
  undefined4 uVar2;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))((void *)(param_1));
    FUN_00abf3c0((void *)((int)this + 0xc),(int *)&param_1);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00abf710 @ 0x00abf710 (SporeApp(V2).c:1079500) [vcall_this]
void FUN_00abf710(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  (**(code **)(*param_1 + 0x34))((void *)(param_1));
  iVar1 = FUN_00b3d260();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b3d260();
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), param_1);
  }
  return;
}

// FUN_00abf740 @ 0x00abf740 (SporeApp(V2).c:1079517)
uint FUN_00abf740(void *this, int param_1)
{
  return (param_1 != 0x11c0ba3) - 1 & (uint)this;
}

// FUN_00abf760 @ 0x00abf760 (SporeApp(V2).c:1079525) [vcall_this]
void FUN_00abf760(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d260();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1,this,param_2,param_3);
  return;
}

// FUN_00abf790 @ 0x00abf790 (SporeApp(V2).c:1079537) [vcall_this]
void FUN_00abf790(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d260();
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,this,param_2,param_3);
  return;
}

// FUN_00abf900 @ 0x00abf900 (SporeApp(V2).c:1079549) [vcall_this]
void FUN_00abf900(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[2];
  piVar2 = (int *)param_1[4];
  iVar1 = param_1[5];
  if (piVar3 != (int *)param_1[6]) {
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 1;
      if (piVar3 == piVar2) {
        piVar3 = *(int **)(iVar1 + 4);
        iVar1 = iVar1 + 4;
        piVar2 = piVar3 + 0x40;
      }
    } while (piVar3 != (int *)param_1[6]);
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar2 = (int *)param_1[5]; piVar2 < (int *)(iVar1 + 4); piVar2 = piVar2 + 1) {
      if (*piVar2 != 0) {
        FUN_00f47380(*piVar2);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00abf980 @ 0x00abf980 (SporeApp(V2).c:1079588) [vcall_this]
void FUN_00abf980(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x18) == iVar1) {
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x24) + -4);
    *(int **)(param_1 + 0x24) = piVar2;
    iVar1 = *piVar2;
    *(int *)(param_1 + 0x1c) = iVar1;
    *(int *)(param_1 + 0x20) = iVar1 + 0x100;
    *(int **)(param_1 + 0x18) = (int *)(iVar1 + 0xfc);
    piVar2 = *(int **)(iVar1 + 0xfc);
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00abf9da. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 0x18) + -4);
    *(int **)(param_1 + 0x18) = piVar2;
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00abf9a1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00abf9e0 @ 0x00abf9e0 (SporeApp(V2).c:1079629) [frame]
void FUN_00abf9e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 4) + 1;
  local_8 = (param_1 >> 4) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Simulator",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0x100,"Simulator",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x100;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x100;
  *(uint *)((int)this + 0x18) = (param_1 & 0xf) * 0x10 + *(int *)((int)this + 0x1c);
  return;
}
#undef local_8
#undef local_4

// FUN_00abfbb0 @ 0x00abfbb0 (SporeApp(V2).c:1079674) [vcall_this]
undefined4 FUN_00abfbb0(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (0 < iVar1) {
    iVar1 = param_1[0x13];
    if (iVar1 == param_1[0x14]) {
      iVar1 = *(int *)(param_1[0x16] + -4) + 0x100;
    }
    return *(undefined4 *)(iVar1 + -4);
  }
  return 0;
}

// FUN_00abfcb0 @ 0x00abfcb0 (SporeApp(V2).c:1079692)
void FUN_00abfcb0(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[2];
  piVar3 = (int *)param_1[4];
  iVar2 = param_1[5];
  if (piVar4 != (int *)param_1[6]) {
    do {
      iVar1 = *piVar4;
      if ((1 < piVar4[2] - iVar1) && (iVar1 != 0)) {
        FUN_00f47380(iVar1);
      }
      piVar4 = piVar4 + 4;
      if (piVar4 == piVar3) {
        piVar4 = *(int **)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        piVar3 = piVar4 + 0x40;
      }
    } while (piVar4 != (int *)param_1[6]);
  }
  if (*param_1 != 0) {
    iVar2 = param_1[9];
    for (piVar3 = (int *)param_1[5]; piVar3 < (int *)(iVar2 + 4); piVar3 = piVar3 + 1) {
      if (*piVar3 != 0) {
        FUN_00f47380(*piVar3);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00abfd40 @ 0x00abfd40 (SporeApp(V2).c:1079733)
void FUN_00abfd40(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)(param_1 + 8);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    if (piVar3 < *(int **)(param_1 + 0x18)) {
      do {
        iVar2 = *piVar3;
        if ((1 < piVar3[2] - iVar2) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
        piVar3 = piVar3 + 4;
      } while (piVar3 < *(int **)(param_1 + 0x18));
    }
  }
  else {
    if (piVar3 < *(int **)(param_1 + 0x10)) {
      do {
        iVar2 = *piVar3;
        if ((1 < piVar3[2] - iVar2) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
        piVar3 = piVar3 + 4;
      } while (piVar3 < *(int **)(param_1 + 0x10));
    }
    piVar3 = *(int **)(param_1 + 0x1c);
    if (piVar3 < *(int **)(param_1 + 0x18)) {
      do {
        iVar2 = *piVar3;
        if ((1 < piVar3[2] - iVar2) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
        piVar3 = piVar3 + 4;
      } while (piVar3 < *(int **)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0x1c));
    }
  }
  piVar3 = (int *)(*(int *)(param_1 + 0x14) + 4);
  if (piVar3 < *(int **)(param_1 + 0x24)) {
    do {
      piVar4 = (int *)*piVar3;
      piVar1 = piVar4 + 0x40;
      for (; piVar4 < piVar1; piVar4 = piVar4 + 4) {
        iVar2 = *piVar4;
        if ((1 < piVar4[2] - iVar2) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
      }
      if (*piVar3 != 0) {
        FUN_00f47380(*piVar3);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < *(int **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_00abfe50 @ 0x00abfe50 (SporeApp(V2).c:1079803)
undefined4 * FUN_00abfe50(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01459b58;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_00abf9e0(param_1 + 2,0);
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
  FUN_00ca09f0(param_1 + 0xd,0);
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 1;
  return param_1;
}

// FUN_00abfec0 @ 0x00abfec0 (SporeApp(V2).c:1079837)
void FUN_00abfec0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01459b58;
  FUN_00abf900(param_1 + 0xd);
  FUN_00abfcb0(param_1 + 2);
  return;
}

// FUN_00abff10 @ 0x00abff10 (SporeApp(V2).c:1079848) [frame]
undefined4 * FUN_00abff10(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00f0f170(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00f0f170(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00f0f170(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00f0f200(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00abffe0 @ 0x00abffe0 (SporeApp(V2).c:1079879)
undefined4 * FUN_00abffe0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01459b58;
  FUN_00abf900((int *)((int)this + 0x34));
  FUN_00abfcb0((int *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ac0010 @ 0x00ac0010 (SporeApp(V2).c:1079893) [frame]
int * FUN_00ac0010(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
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
  local_c[0] = *param_1;
  local_c[1] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_c[2] = 0;
  FUN_00abff10(this,&param_1,piVar4,local_c);
  return (int *)(param_1 + 5);
}
#undef local_c

// FUN_00ac0270 @ 0x00ac0270 (SporeApp(V2).c:1079930)
void FUN_00ac0270(void *this, void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_34;
  
  FUN_00454cb0(param_1,"Interaction History:\n","");
  iVar5 = *(int *)((int)this + 0x20);
  iVar3 = *(int *)((int)this + 0x24);
  iVar4 = *(int *)((int)this + 0x2c);
  iVar1 = *(int *)((int)this + 0x10);
  local_34 = 0;
  while( true ) {
    if (iVar5 == iVar1) {
      return;
    }
    iVar2 = iVar5;
    if (iVar5 == iVar3) {
      iVar2 = *(int *)(iVar4 + -4) + 0x100;
    }
    FUN_00455d60(param_1,*(undefined1 **)(iVar2 + -0x10),*(undefined1 **)(iVar2 + -0xc));
    FUN_005306c0(param_1,10);
    local_34 = local_34 + 1;
    if (3 < local_34) break;
    if (iVar5 == iVar3) {
      iVar3 = *(int *)(iVar4 + -4);
      iVar4 = iVar4 + -4;
      iVar5 = iVar3 + 0x100;
    }
    iVar5 = iVar5 + -0x10;
  }
  return;
}
