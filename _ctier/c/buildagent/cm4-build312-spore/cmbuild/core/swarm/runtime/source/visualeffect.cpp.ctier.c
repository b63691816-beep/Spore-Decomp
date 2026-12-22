/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a82200 @ 0x00a82200 (SporeApp(V2).c:1047147)
int FUN_00a82200(void *this, uint param_1, uint *param_2)
{
  ushort uVar1;
  
  if (((param_1 < 0x1a) && (*(int *)((int)this + 0x17c) != 0)) &&
     (uVar1 = *(ushort *)(*(int *)((int)this + 0x17c) + 2 + param_1 * 4), uVar1 != 0)) {
    if ((uint)uVar1 % 3 == 0) {
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar1 / 3;
      }
      return *(int *)(*(int *)((int)this + 0x17c) + 100) +
             (uint)*(ushort *)(*(int *)((int)this + 0x17c) + param_1 * 4) * 4;
    }
  }
  return 0;
}

// FUN_00a82330 @ 0x00a82330 (SporeApp(V2).c:1047167) [vcall_this]
void FUN_00a82330(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  
  if ((char)param_1 == '\0') {
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 2;
  }
  else {
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xfffffffd;
  }
  iVar1 = *(int *)((int)this + 0x144);
  for (iVar2 = *(int *)((int)this + 0x140); iVar2 != iVar1; iVar2 = iVar2 + 0x5c) {
    (**(code **)(**(int **)(iVar2 + 0x38) + 0x28))((void *)(*(int *)(iVar2 + 0x38)), param_1);
  }
  return;
}

// FUN_00a82370 @ 0x00a82370 (SporeApp(V2).c:1047188)
void FUN_00a82370(void *this, int param_1)
{
  *(int *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20)) {
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xfffff7ff;
  }
  else {
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x800;
  }
  if (*(float *)(*(int *)((int)this + 0x28) + 0x14) != 0.0) {
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x2000;
    *(undefined4 *)((int)this + 0x180) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x40);
    return;
  }
  *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xffffdfff;
  *(undefined4 *)((int)this + 0x180) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x40);
  return;
}

// FUN_00a823e0 @ 0x00a823e0 (SporeApp(V2).c:1047211)
void FUN_00a823e0(void *this, int param_1)
{
  *(int *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20)) {
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xfffff7ff;
  }
  else {
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x800;
  }
  *(undefined4 *)((int)this + 0x50) = DAT_016779fc;
  *(undefined4 *)((int)this + 0x54) = DAT_01677a00;
  *(undefined4 *)((int)this + 0x180) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x40);
  return;
}

// FUN_00a82430 @ 0x00a82430 (SporeApp(V2).c:1047230) [ci_lift, regvars, stackref, vcall_this]
int FUN_00a82430_ghidra(int *param_1)
{
  undefined4 stack0xffffffdc;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  uVar2 = param_1[0xb];
  if (((uVar2 >> 9 & 1) == 0) || (param_1[8] < 0)) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  if (((uVar2 >> 10 & 1) == 0) && ((*(uint *)param_1[10] >> 4 & 1) != 0)) {
    return (*(uint *)param_1[10] >> 0xc) << 8;
  }
  iVar1 = param_1[0x52];
  iVar5 = param_1[0x51];
  while( true ) {
    if (iVar5 == iVar1) {
      uVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
      if (param_1[0x17] != 0) {
        piVar4 = (int *)GetServer();
        uVar3 = 0;
        if (piVar4 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), param_1[0x17],&stack0xffffffdc,0);
        }
      }
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (((*(byte *)(iVar5 + 0x44) & 1) == 0) &&
       (uVar2 = (**(code **)(**(int **)(iVar5 + 0x38) + 0x10))((void *)(*(int *)(iVar5 + 0x38))), (char)uVar2 != '\0')) break;
    iVar5 = iVar5 + 0x5c;
  }
  return uVar2 & 0xffffff00;
}

// FUN_00a82500 @ 0x00a82500 (SporeApp(V2).c:1047269) [vcall_this]
void FUN_00a82500(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar1 = *(int *)((int)this + 0x148);
  for (iVar5 = *(int *)((int)this + 0x144); iVar5 != iVar1; iVar5 = iVar5 + 0x5c) {
    if ((((*(int *)(iVar5 + 0x38) != 0) && ((*(uint *)(iVar5 + 0x44) >> 3 & 1) != 0)) &&
        (-1 < param_1)) && (param_1 < *(int *)(iVar5 + 0x4c) - *(int *)(iVar5 + 0x48) >> 2)) {
      if (0 < param_1) {
        *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 8;
      }
      iVar2 = *(int *)(*(int *)(iVar5 + 0x48) + param_1 * 4);
      uVar3 = *(uint *)((int)this + 0x20);
      iVar4 = (**(code **)(**(int **)((int)this + 0x174) + 0x30))((void *)(*(int *)((int)this + 0x174)));
      iVar4 = *(int *)(*(int *)(iVar4 + 0x2c) + ((int)uVar3 >> 0x18) * 4);
      piVar6 = (int *)(iVar2 * 0x84 +
                      *(int *)((uVar3 & 0xffffff) * 0x58 + 0x44 + *(int *)(iVar4 + 0x34)));
      iVar2 = *(int *)(*(int *)(*(int *)(iVar4 + 0xc) + *piVar6 * 0x14) + piVar6[0x20] * 4);
      if (iVar2 != 0) {
        (**(code **)(**(int **)(iVar5 + 0x38) + 0x30))((void *)(*(int *)(iVar5 + 0x38)), iVar2);
      }
    }
  }
  return;
}

// FUN_00a825c0 @ 0x00a825c0 (SporeApp(V2).c:1047303) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00a825c0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  code *pcVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 0.06666667;
  local_8 = *(float *)(*(int *)((int)this + 0x28) + 0x3c);
  while (0.0 < local_8) {
    pfVar5 = &local_8;
    if (0.06666667 <= local_8) {
      pfVar5 = &local_4;
    }
    iVar3 = *(int *)((int)this + 0x148);
    fVar1 = *pfVar5;
    for (iVar7 = *(int *)((int)this + 0x144); iVar7 != iVar3; iVar7 = iVar7 + 0x5c) {
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      cVar4 = (**(code **)(**(int **)(iVar7 + 0x38) + 0x10))((void *)(*(int *)(iVar7 + 0x38)));
      if (cVar4 != '\0') {
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        if ((*(uint *)(iVar7 + 0x44) >> 7 & 1) == 0) {
          uVar2 = *(undefined4 *)((int)this + 0x4c);
          pcVar6 = *(code **)(**(int **)(iVar7 + 0x38) + 0x14);
        }
        else {
          pcVar6 = *(code **)(**(int **)(iVar7 + 0x38) + 0x14);
          if ((*(uint *)(iVar7 + 0x44) >> 8 & 1) == 0) {
            uVar2 = 0x3f800000;
          }
          else {
            uVar2 = 0;
          }
        }
        (*pcVar6)(*(float *)(iVar7 + 0x40) * fVar1,uVar2,param_2);
      }
    }
    local_8 = local_8 - fVar1;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00a82700 @ 0x00a82700 (SporeApp(V2).c:1047371) [frame, vcall_this]
void FUN_00a82700(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (((*(int *)((int)this + 0x28) != 0) &&
      ((uVar1 = *(uint *)((int)this + 0x2c), (uVar1 >> 0xd & 1) == 0 || ((uVar1 >> 4 & 1) != 0))))
     && (((uVar1 >> 9 & 1) == 0 || ((uVar1 >> 10 & 1) != 0)))) {
    if ((*(float *)(*(int *)((int)this + 0x28) + 0x3c) <= 0.0) || (param_1 != 1)) {
      *(int *)((int)this + 0x24) = param_1;
    }
    else {
      *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x1000;
      *(undefined4 *)((int)this + 0x24) = 0;
    }
    if (*(int *)((int)this + 0x180) != 0) {
      FUN_00936090(&DAT_016778dc,*(int *)((int)this + 0x180));
    }
    iVar2 = *(int *)((int)this + 0x148);
    for (iVar4 = *(int *)((int)this + 0x144); iVar4 != iVar2; iVar4 = iVar4 + 0x5c) {
      (**(code **)(**(int **)(iVar4 + 0x38) + 8))((void *)(*(int *)(iVar4 + 0x38)), param_1);
    }
    if ((*(int *)((int)this + 0x5c) != 0) && (piVar3 = (int *)GetServer(), piVar3 != (int *)0x0))
    {
      auStack_20[0] = *(undefined4 *)((int)this + 0x60);
      uStack_8 = 0;
      uStack_18 = 1;
      pvStack_10 = this;
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), *(undefined4 *)((int)this + 0x5c),auStack_20,0);
    }
    if (((*(uint *)((int)this + 0x2c) >> 9 & 1) == 0) &&
       ((*(uint *)((int)this + 0x2c) >> 3 & 1) != 0)) {
      FUN_00a82500(this,0);
      *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xfffffff7;
    }
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x200;
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xfffffb7f;
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x100;
  }
  return;
}
#undef auStack_20
#undef uStack_18
#undef pvStack_10
#undef uStack_8

// FUN_00a828a0 @ 0x00a828a0 (SporeApp(V2).c:1047422) [vcall_this]
void FUN_00a828a0(void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)param_1 + 0x17c) != 0) {
    iVar2 = 0;
    do {
      if ((*(short *)(*(int *)((int)param_1 + 0x17c) + 2 + iVar2 * 4) != 0) &&
         (iVar1 = *(int *)((int)param_1 + 0x144), iVar1 != *(int *)((int)param_1 + 0x148))) {
        do {
          if ((*(uint *)(iVar1 + 0x44) >> 5 & 1) == 0) {
            iVar3 = *(int *)((int)param_1 + 0x17c);
            (**(code **)(**(int **)(iVar1 + 0x38) + 0x1c))
                      ((void *)(*(int *)(iVar1 + 0x38)), iVar2,*(int *)(iVar3 + 100) + (uint)*(ushort *)(iVar3 + iVar2 * 4) * 4,
                       *(undefined2 *)(iVar3 + 2 + iVar2 * 4));
          }
          iVar1 = iVar1 + 0x5c;
        } while (iVar1 != *(int *)((int)param_1 + 0x148));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x19);
    iVar2 = 0;
    do {
      if (*(short *)(*(int *)((int)param_1 + 0x17c) + 0x7a + iVar2 * 4) != 0) {
        iVar1 = *(int *)((int)param_1 + 0x144);
        if (iVar1 != *(int *)((int)param_1 + 0x148)) {
          do {
            if ((*(uint *)(iVar1 + 0x44) >> 5 & 1) == 0) {
              iVar3 = *(int *)((int)param_1 + 0x17c);
              (**(code **)(**(int **)(iVar1 + 0x38) + 0x20))
                        ((void *)(*(int *)(iVar1 + 0x38)), iVar2,*(int *)(iVar3 + 0xa0) +
                               (uint)*(ushort *)(iVar3 + 0x78 + iVar2 * 4) * 4,
                         *(undefined2 *)(iVar3 + 0x7a + iVar2 * 4));
            }
            iVar1 = iVar1 + 0x5c;
          } while (iVar1 != *(int *)((int)param_1 + 0x148));
        }
        if (iVar2 == 3) {
          FUN_00a82500(param_1,*(int *)(*(int *)(*(int *)((int)param_1 + 0x17c) + 0xa0) +
                                       (uint)*(ushort *)(*(int *)((int)param_1 + 0x17c) + 0x84) * 4)
                      );
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
    iVar1 = 0;
    iVar2 = 0xb4;
    do {
      if ((*(int *)(iVar2 + *(int *)((int)param_1 + 0x17c)) != 0) &&
         (iVar3 = *(int *)((int)param_1 + 0x144), iVar3 != *(int *)((int)param_1 + 0x148))) {
        do {
          if ((*(uint *)(iVar3 + 0x44) >> 5 & 1) == 0) {
            (**(code **)(**(int **)(iVar3 + 0x38) + 0x24))
                      ((void *)(*(int *)(iVar3 + 0x38)), iVar1,*(undefined4 *)(iVar2 + *(int *)((int)param_1 + 0x17c)));
          }
          iVar3 = iVar3 + 0x5c;
        } while (iVar3 != *(int *)((int)param_1 + 0x148));
      }
      iVar2 = iVar2 + 4;
      iVar1 = iVar1 + 1;
    } while (iVar2 < 0xd8);
  }
  return;
}

// FUN_00a82a10 @ 0x00a82a10 (SporeApp(V2).c:1047492) [vcall_this]
void FUN_00a82a10(void *this, float *param_1)
{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = *(float *)((int)this + 0xa0);
  fVar9 = *(float *)((int)this + 0xa4);
  fVar7 = *(float *)((int)this + 0xa8);
  fVar5 = fVar8;
  fVar6 = fVar9;
  if ((*(byte *)((int)this + 100) & 2) != 0) {
    fVar5 = *(float *)((int)this + 0x90) * fVar7 + *(float *)((int)this + 0x84) * fVar9 +
            fVar8 * *(float *)((int)this + 0x78);
    fVar6 = *(float *)((int)this + 0x94) * fVar7 + *(float *)((int)this + 0x88) * fVar9 +
            *(float *)((int)this + 0x7c) * fVar8;
    fVar7 = *(float *)((int)this + 0x98) * fVar7 + *(float *)((int)this + 0x8c) * fVar9 +
            *(float *)((int)this + 0x80) * fVar8;
  }
  fVar8 = *(float *)((int)this + 0x74);
  fVar6 = param_1[1] - (*(float *)((int)this + 0x6c) + fVar8 * fVar6);
  fVar7 = param_1[2] - (*(float *)((int)this + 0x70) + fVar8 * fVar7);
  fVar9 = *param_1 - (*(float *)((int)this + 0x68) + fVar8 * fVar5);
  fVar8 = -((param_1[5] * fVar7 + param_1[4] * fVar6 + param_1[3] * fVar9) /
           (param_1[5] * param_1[5] + param_1[4] * param_1[4] + param_1[3] * param_1[3]));
  fVar7 = param_1[5] * fVar8 + fVar7;
  fVar6 = param_1[4] * fVar8 + fVar6;
  fVar9 = param_1[3] * fVar8 + fVar9;
  puVar1 = *(uint **)((int)this + 0x28);
  uVar3 = *(uint *)((int)this + 0x2c) >> 4;
  fVar8 = SQRT(fVar9 * fVar9 + fVar6 * fVar6 + fVar7 * fVar7);
  bVar2 = (bool)((byte)uVar3 & 1);
  bVar4 = bVar2;
  if ((*puVar1 >> 0x11 & 1) == 0) {
    if ((*puVar1 >> 0x12 & 1) != 0) {
      if ((fVar8 < (float)puVar1[5]) &&
         ((*(uint *)(*(int *)((int)this + 0x178) + 0xb8) &
           *(uint *)(*(int *)((int)this + 0x178) + 0xb4) & 1) != 0)) {
        bVar4 = (uVar3 & 1) == 0;
      }
      goto LAB_00a82c5b;
    }
  }
  else if ((*(uint *)(*(int *)((int)this + 0x178) + 0xb8) &
            *(uint *)(*(int *)((int)this + 0x178) + 0xb4) & 1) == 0) goto LAB_00a82c5b;
  if ((float)puVar1[5] <= fVar8) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
LAB_00a82c5b: ;
  if (bVar4 != bVar2) {
    if (bVar4 == false) {
      *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xffffffef;
      if (((*(uint *)((int)this + 0x2c) >> 9 & 1) != 0) &&
         ((*(uint *)((int)this + 0x2c) >> 10 & 1) == 0)) {
                    // WARNING: Could not recover jumptable at 0x00a82cb8. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)this + 0xc))((void *)(this));
        return;
      }
    }
    else {
      *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x10;
      if (((*(uint *)((int)this + 0x2c) >> 9 & 1) == 0) ||
         ((*(uint *)((int)this + 0x2c) >> 10 & 1) != 0)) {
                    // WARNING: Could not recover jumptable at 0x00a82c8e. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)this + 8))((void *)(this));
        return;
      }
    }
  }
  return;
}

// FUN_00a82d90 @ 0x00a82d90 (SporeApp(V2).c:1047578) [frame, vcall_this]
#undef DAT_01677a2c
#undef DAT_01677a30
#undef DAT_01677a34
#define DAT_01677a2c (*(undefined4 *)GIMG(0x1677a2c))
#define DAT_01677a30 (*(undefined4 *)GIMG(0x1677a30))
#define DAT_01677a34 (*(undefined4 *)GIMG(0x1677a34))
void FUN_00a82d90(int param_1)
{
  GHIDRA_FRAME(0xd0);
  uint *puVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ushort *puVar15;
  ushort *puVar16;
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(ushort, 0x98)
#define local_96 GHIDRA_FVAR(short, 0x96)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FARR(float, [4], 0x84)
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
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
  
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffb;
  puVar1 = *(uint **)(param_1 + 0x28);
  if ((puVar1 != (uint *)0x0) &&
     ((((*(uint *)(param_1 + 0x2c) >> 7 & 1) == 0 || ((*(uint *)(param_1 + 0x2c) >> 9 & 1) == 0)) ||
      ((*puVar1 >> 0xe & 1) == 0)))) {
    if ((*puVar1 >> 9 & 1) != 0) {
      *(short *)(param_1 + 0x9e) = *(short *)(param_1 + 0x9e) + 1;
      *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
      *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + 1;
      *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
    }
    if ((**(uint **)(param_1 + 0x28) >> 10 & 1) != 0) {
      puVar6 = &DAT_01677ad8;
      puVar9 = (undefined4 *)(param_1 + 0xb0);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      *(short *)(param_1 + 0x9e) = *(short *)(param_1 + 0x9e) + 1;
      *(ushort *)(param_1 + 0x9c) = *(ushort *)(param_1 + 0x9c) & 0xfffd;
      puVar6 = &DAT_01677ad8;
      puVar9 = (undefined4 *)(param_1 + 0x78);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      *(ushort *)(param_1 + 100) = *(ushort *)(param_1 + 100) & 0xfffd;
      *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + 1;
    }
    FUN_00537dc0((void *)(param_1 + 0x10c),(ushort *)(param_1 + 0x9c));
    puVar4 = (ushort *)(param_1 + 0xd4);
    FUN_00537dc0(puVar4,(ushort *)(param_1 + 100));
    if (0.0 <= *(float *)(param_1 + 0x170)) {
      *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0x170);
      *puVar4 = *puVar4 | 1;
      *(short *)(param_1 + 0xd6) = *(short *)(param_1 + 0xd6) + 1;
      fVar12 = *(float *)(param_1 + 0x170);
      *(float *)(param_1 + 0xd8) =
           *(float *)(param_1 + 0xd8) +
           (*(float *)(param_1 + 0x110) - fVar12 * *(float *)(param_1 + 0x110));
      *(float *)(param_1 + 0xdc) =
           (*(float *)(param_1 + 0x114) - *(float *)(param_1 + 0x114) * fVar12) +
           *(float *)(param_1 + 0xdc);
      *(float *)(param_1 + 0xe0) =
           (*(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x118) * fVar12) +
           *(float *)(param_1 + 0xe0);
      *puVar4 = *puVar4 | 4;
      *(short *)(param_1 + 0xd6) = *(short *)(param_1 + 0xd6) + 1;
    }
    if ((**(uint **)(param_1 + 0x28) >> 0xf & 1) != 0) {
      local_b0 = *(float *)(param_1 + 0x110);
      local_ac = *(float *)(param_1 + 0x114);
      local_a8 = *(float *)(param_1 + 0x118);
      FUN_007cdee0(puVar4,&local_b0);
      iVar5 = *(int *)(param_1 + 0x178);
      local_60 = *(float *)(iVar5 + 0x1c);
      local_4c = *(float *)(iVar5 + 0x24);
      local_50 = *(float *)(iVar5 + 0x2c);
      fVar12 = *(float *)(iVar5 + 0x28) * local_b0 + *(float *)(iVar5 + 0x48) * local_a8 +
               *(float *)(iVar5 + 0x38) * local_ac + *(float *)(iVar5 + 0x58);
      if (0.0 < fVar12) {
        iVar2 = *(int *)(param_1 + 0x28);
        fVar12 = (SQRT(*(float *)(iVar5 + 0x20) * *(float *)(iVar5 + 0x20) +
                       local_60 * local_60 + local_4c * local_4c +
                       local_50 * local_50 +
                       *(float *)(iVar5 + 0x30) * *(float *)(iVar5 + 0x30) +
                       *(float *)(iVar5 + 0x34) * *(float *)(iVar5 + 0x34)) / fVar12) * 10.0;
        if ((*(byte *)(iVar2 + 2) & 1) == 0) {
          fVar11 = FUN_00a81de0(fVar12,*(float *)(iVar2 + 0xc),*(float *)(iVar2 + 0x10));
          local_b8 = (float)fVar11;
        }
        else {
          local_b8 = fVar12;
          if (fVar12 <= *(float *)(iVar2 + 0xc)) {
            local_b8 = *(float *)(iVar2 + 0xc);
          }
          if (*(float *)(iVar2 + 0x10) <= local_b8) {
            local_b8 = *(float *)(iVar2 + 0x10);
          }
        }
        if (local_b8 != fVar12) {
          FUN_00434040(&local_98);
          local_88 = local_b8 / fVar12;
          local_96 = local_96 + 1;
          FUN_00a72bf0(&local_98,(float *)(param_1 + 0x110));
          FUN_00537f40(puVar4,&local_98);
        }
      }
    }
    if ((**(uint **)(param_1 + 0x28) >> 0xb & 1) != 0) {
      FUN_0041cb40(local_48,&DAT_01677ad8);
      fVar12 = *(float *)(param_1 + 0x120);
      local_60 = *(float *)(param_1 + 0x124);
      fVar13 = SQRT(local_60 * local_60 + fVar12 * fVar12);
      if (0.0 < fVar13) {
        fVar13 = 1.0 / fVar13;
        local_48[1] = fVar13 * local_60;
        local_48[0] = fVar13 * fVar12;
        local_48[3] = -local_48[1];
        local_38 = local_48[0];
      }
      *(ushort *)(param_1 + 0x10c) = *(ushort *)(param_1 + 0x10c) | 2;
      *(short *)(param_1 + 0x10e) = *(short *)(param_1 + 0x10e) + 1;
      pfVar7 = local_48;
      pfVar10 = (float *)(param_1 + 0x120);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar10 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar10 = pfVar10 + 1;
      }
    }
    if ((**(uint **)(param_1 + 0x28) >> 6 & 1) != 0) {
      puVar4 = FUN_007d5590(&local_98,(ushort *)(param_1 + 0x10c),(undefined2 *)(param_1 + 0xd4));
      FUN_00537dc0((undefined2 *)(param_1 + 0xd4),puVar4);
      FUN_00832dc0((ushort *)(param_1 + 0x10c));
    }
    if ((**(byte **)(param_1 + 0x28) & 1) != 0) {
      local_94 = DAT_01677a2c;
      local_90 = DAT_01677a30;
      local_8c = DAT_01677a34;
      local_98 = 0;
      local_96 = 0;
      local_88 = 1.0;
      FUN_0041cb40(local_84,&DAT_01677ad8);
      local_b0 = *(float *)(param_1 + 0x110);
      local_ac = *(float *)(param_1 + 0x114);
      local_a8 = *(float *)(param_1 + 0x118);
      FUN_007cdee0((void *)(param_1 + 0xd4),&local_b0);
      iVar5 = *(int *)(param_1 + 0x178);
      if ((**(uint **)(param_1 + 0x28) >> 1 & 1) == 0) {
        fVar11 = FUN_00a78d90(*(float *)(iVar5 + 0x6c),*(float *)(iVar5 + 0x68));
        FUN_007d1ac0(&local_98,(float)fVar11);
      }
      else {
        fVar12 = *(float *)(iVar5 + 0x74);
        local_a4 = *(float *)(iVar5 + 0x80) - local_b0;
        local_a0 = *(float *)(iVar5 + 0x84) - local_ac;
        local_9c = *(float *)(iVar5 + 0x88) - local_a8;
        fVar13 = *(float *)(iVar5 + 0x78);
        fVar14 = *(float *)(iVar5 + 0x7c);
        FUN_006e6df0(&local_5c,&local_a4);
        local_a4 = local_54 * fVar13 - local_58 * fVar14;
        local_a0 = local_5c * fVar14 - local_54 * fVar12;
        local_9c = local_58 * fVar12 - local_5c * fVar13;
        local_48[0] = local_5c;
        local_48[1] = local_58;
        local_48[2] = local_54;
        local_34 = SQRT(local_a4 * local_a4 + local_a0 * local_a0 + local_9c * local_9c);
        if (local_34 <= 0.0) {
          local_48[3] = 1.0;
          local_38 = 0.0;
          local_34 = 0.0;
          local_d0 = 0.0;
          local_cc = 1.0;
          local_c8 = 0.0;
        }
        else {
          local_34 = 1.0 / local_34;
          local_48[3] = local_a4 * local_34;
          local_38 = local_a0 * local_34;
          local_34 = local_9c * local_34;
          local_d0 = local_58 * local_34 - local_54 * local_38;
          local_cc = local_54 * local_48[3] - local_5c * local_34;
          local_c8 = local_5c * local_38 - local_58 * local_48[3];
          local_a4 = local_48[3];
          local_a0 = local_38;
          local_9c = local_34;
        }
        local_30 = local_d0;
        local_28 = local_c8;
        local_2c = local_cc;
        pfVar7 = local_48;
        pfVar10 = local_84;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pfVar10 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar10 = pfVar10 + 1;
        }
        local_98 = local_98 | 2;
        local_96 = local_96 + 1;
      }
      fVar12 = local_88 * local_b0;
      fVar13 = local_ac * local_88;
      fVar14 = local_a8 * local_88;
      local_98 = local_98 | 4;
      local_96 = local_96 + 1;
      local_94 = local_94 +
                 (local_b0 - (local_84[0] * fVar12 + local_6c * fVar14 + local_84[3] * fVar13));
      local_90 = local_90 +
                 (local_ac - (local_84[1] * fVar12 + local_68 * fVar14 + local_74 * fVar13));
      local_8c = local_8c +
                 (local_a8 - (local_84[2] * fVar12 + local_64 * fVar14 + local_70 * fVar13));
      puVar4 = FUN_007d5590((undefined2 *)local_48,(ushort *)(param_1 + 0xd4),&local_98);
      FUN_00537dc0((ushort *)(param_1 + 0xd4),puVar4);
    }
    puVar4 = *(ushort **)(param_1 + 0x148);
    for (puVar8 = *(ushort **)(param_1 + 0x144); puVar8 != puVar4; puVar8 = puVar8 + 0x2e) {
      piVar3 = *(int **)(puVar8 + 0x1c);
      if ((*(uint *)(puVar8 + 0x22) >> 6 & 1) == 0) {
        local_94 = *(float *)(param_1 + 0x110);
        local_96 = *(undefined2 *)(param_1 + 0x10e);
        local_98 = *(ushort *)(param_1 + 0x10c);
        local_90 = *(float *)(param_1 + 0x114);
        local_8c = *(float *)(param_1 + 0x118);
        local_88 = *(float *)(param_1 + 0x11c);
        FUN_0041cb40(local_84,(undefined4 *)(param_1 + 0x120));
        FUN_00537f40(&local_98,puVar8);
        puVar16 = (ushort *)(param_1 + 0xd4);
        puVar15 = &local_98;
      }
      else {
        local_94 = *(float *)(param_1 + 0xd8);
        local_98 = *(ushort *)(param_1 + 0xd4);
        local_96 = *(undefined2 *)(param_1 + 0xd6);
        local_90 = *(float *)(param_1 + 0xdc);
        local_8c = *(float *)(param_1 + 0xe0);
        local_88 = *(float *)(param_1 + 0xe4);
        FUN_0041cb40(local_84,(undefined4 *)(param_1 + 0xe8));
        FUN_00537f40(&local_98,(ushort *)(param_1 + 0x10c));
        puVar16 = &local_98;
        puVar15 = puVar8;
      }
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), puVar15,puVar16);
    }
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0xa8);
    if ((*(byte *)(param_1 + 100) & 2) != 0) {
      fVar12 = *(float *)(param_1 + 0x34);
      fVar13 = *(float *)(param_1 + 0x38);
      fVar14 = *(float *)(param_1 + 0x30);
      *(float *)(param_1 + 0x30) =
           *(float *)(param_1 + 0x84) * fVar12 + *(float *)(param_1 + 0x90) * fVar13 +
           fVar14 * *(float *)(param_1 + 0x78);
      *(float *)(param_1 + 0x34) =
           *(float *)(param_1 + 0x7c) * fVar14 + *(float *)(param_1 + 0x88) * fVar12 +
           *(float *)(param_1 + 0x94) * fVar13;
      *(float *)(param_1 + 0x38) =
           *(float *)(param_1 + 0x80) * fVar14 + *(float *)(param_1 + 0x8c) * fVar12 +
           *(float *)(param_1 + 0x98) * fVar13;
    }
    fVar12 = *(float *)(param_1 + 0x74);
    fVar13 = fVar12 * *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x34) = fVar13;
    fVar14 = fVar12 * *(float *)(param_1 + 0x38);
    *(float *)(param_1 + 0x30) = fVar12 * *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x38) = fVar14;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x68);
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x6c) + fVar13;
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x70) + fVar14;
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xcc);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0xd0);
    if ((*(byte *)(param_1 + 100) & 2) != 0) {
      fVar12 = *(float *)(param_1 + 0x40);
      fVar13 = *(float *)(param_1 + 0x44);
      fVar14 = *(float *)(param_1 + 0x3c);
      *(float *)(param_1 + 0x3c) =
           *(float *)(param_1 + 0x84) * fVar12 + *(float *)(param_1 + 0x90) * fVar13 +
           fVar14 * *(float *)(param_1 + 0x78);
      *(float *)(param_1 + 0x40) =
           *(float *)(param_1 + 0x7c) * fVar14 + *(float *)(param_1 + 0x88) * fVar12 +
           *(float *)(param_1 + 0x94) * fVar13;
      *(float *)(param_1 + 0x44) =
           *(float *)(param_1 + 0x80) * fVar14 + *(float *)(param_1 + 0x8c) * fVar12 +
           *(float *)(param_1 + 0x98) * fVar13;
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x80;
  }
  return;
}
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_b8
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_96
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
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
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef DAT_01677a2c
#undef DAT_01677a30
#undef DAT_01677a34
#define DAT_01677a2c (*(float *)GIMG(0x1677a2c))
#define DAT_01677a30 (*(float *)GIMG(0x1677a30))
#define DAT_01677a34 (*(float *)GIMG(0x1677a34))

// FUN_00a83c00 @ 0x00a83c00 (SporeApp(V2).c:1047908)
#undef DAT_01677a2c
#undef DAT_01677a30
#undef DAT_01677a34
#define DAT_01677a2c (*(undefined4 *)GIMG(0x1677a2c))
#define DAT_01677a30 (*(undefined4 *)GIMG(0x1677a30))
#define DAT_01677a34 (*(undefined4 *)GIMG(0x1677a34))
undefined4 * FUN_00a83c00(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  param_1[1] = &PTR_FUN_013f21d4;
  param_1[2] = &PTR_LAB_013f2194;
  *param_1 = &PTR_LAB_01457e40;
  param_1[1] = &PTR_LAB_01457e04;
  param_1[2] = &PTR_LAB_01457e00;
  param_1[4] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = DAT_01677a2c;
  param_1[0xd] = DAT_01677a30;
  param_1[0xe] = DAT_01677a34;
  param_1[0xf] = DAT_01677a04;
  param_1[0x10] = DAT_01677a08;
  param_1[0x11] = DAT_01677a0c;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = DAT_016779fc;
  param_1[0x15] = DAT_01677a00;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = DAT_01677a2c;
  param_1[0x1b] = DAT_01677a30;
  param_1[0x1c] = DAT_01677a34;
  param_1[0x1d] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x1e,&DAT_01677ad8);
  *(undefined2 *)(param_1 + 0x27) = 0;
  *(undefined2 *)((int)param_1 + 0x9e) = 0;
  param_1[0x28] = DAT_01677a2c;
  param_1[0x29] = DAT_01677a30;
  param_1[0x2a] = DAT_01677a34;
  param_1[0x2b] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x2c,&DAT_01677ad8);
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  param_1[0x36] = DAT_01677a2c;
  param_1[0x37] = DAT_01677a30;
  param_1[0x38] = DAT_01677a34;
  param_1[0x39] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x3a,&DAT_01677ad8);
  *(undefined2 *)((int)param_1 + 0x10e) = 0;
  *(undefined2 *)(param_1 + 0x43) = 0;
  param_1[0x44] = DAT_01677a2c;
  param_1[0x45] = DAT_01677a30;
  param_1[0x46] = DAT_01677a34;
  param_1[0x47] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x48,&DAT_01677ad8);
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0xbf800000;
  param_1[0x5b] = 0xbf800000;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x5c] = 0xbf800000;
  return param_1;
}
#undef DAT_01677a2c
#undef DAT_01677a30
#undef DAT_01677a34
#define DAT_01677a2c (*(float *)GIMG(0x1677a2c))
#define DAT_01677a30 (*(float *)GIMG(0x1677a30))
#define DAT_01677a34 (*(float *)GIMG(0x1677a34))

// FUN_00a84330 @ 0x00a84330 (SporeApp(V2).c:1048069) [vcall_this]
void FUN_00a84330(int param_1)
{
  int *piVar1;
  void *pvVar2;
  ushort *puVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  
  if ((*(uint *)(param_1 + 0x28) >> 9 & 1) != 0) {
    (**(code **)(*(int *)(param_1 + -4) + 0xc))((void *)(param_1 + -4), 1);
  }
  iVar6 = *(int *)(param_1 + 0x178);
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  if (iVar6 != 0) {
    FUN_007d4ae0(iVar6);
    FUN_00f47380(iVar6);
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  piVar7 = *(int **)(param_1 + 0x154);
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x154) = 0;
    (**(code **)(*piVar7 + 8))((void *)(piVar7));
  }
  piVar7 = *(int **)(param_1 + 0x15c);
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x15c) = 0;
    (**(code **)(*piVar7 + 8))((void *)(piVar7));
  }
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffff7ff;
  iVar5 = *(int *)(param_1 + 0x144) - *(int *)(param_1 + 0x140);
  piVar7 = (int *)(param_1 + 0x140);
  iVar6 = iVar5 >> 0x1f;
  uVar8 = 0;
  if (iVar5 / 0x5c + iVar6 != iVar6) {
    iVar6 = 0;
    do {
      piVar1 = *(int **)(*piVar7 + 0x38 + iVar6);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x5c;
    } while (uVar8 < (uint)((*(int *)(param_1 + 0x144) - *piVar7) / 0x5c));
  }
  pvVar2 = (void *)*piVar7;
  puVar3 = *(ushort **)(param_1 + 0x144);
  pvVar4 = FUN_00a71260(puVar3,puVar3,pvVar2);
  FUN_00a70980((uint)pvVar4,*(uint *)(param_1 + 0x144));
  iVar6 = (int)puVar3 - (int)pvVar2;
  iVar6 = (int)((ulonglong)((longlong)iVar6 * 0x4de9bd37) >> 0x20) - iVar6;
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + ((iVar6 >> 6) - (iVar6 >> 0x1f)) * 0x5c;
  return;
}
