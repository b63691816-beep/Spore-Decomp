/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006e04d0 @ 0x006e04d0 (SporeApp(V2).c:421900) [frame]
#undef DAT_01532b94
#undef _DAT_01532da0
#define DAT_01532b94 (*(uint *)GIMG(0x1532b94))
#define _DAT_01532da0 (*(undefined4 *)GIMG(0x1532da0))
undefined4 FUN_006e04d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  void *_Dst;
  undefined4 *_Src;
  char cVar3;
  uint uVar4;
  DWORD DVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(DWORD, 0x4)
  
  fVar13 = 0.0;
  fVar15 = 1.0 / *(float *)((int)this + 0x230);
  iVar12 = *(int *)((int)this + 0x238) - *(int *)((int)this + 0x234) >> 2;
  iVar11 = 0;
  fVar14 = 0.0;
  fVar16 = 0.0;
  if (1 < iVar12) {
    piVar7 = *(int **)((int)this + 0x234);
    iVar10 = (iVar12 - 2U >> 1) + 1;
    iVar11 = iVar10 * 2;
    do {
      iVar9 = *piVar7;
      iVar1 = piVar7[1];
      fVar13 = *(float *)(iVar9 + 8) * fVar15 * *(float *)(iVar9 + 0x2c) * *(float *)(iVar9 + 0x28)
               + fVar13;
      piVar7 = piVar7 + 2;
      iVar10 = iVar10 + -1;
      fVar14 = *(float *)(iVar1 + 8) * fVar15 * *(float *)(iVar1 + 0x2c) * *(float *)(iVar1 + 0x28)
               + fVar14;
    } while (iVar10 != 0);
  }
  if (iVar11 < iVar12) {
    iVar11 = *(int *)(*(int *)((int)this + 0x234) + iVar11 * 4);
    fVar16 = *(float *)(iVar11 + 8) * fVar15 * *(float *)(iVar11 + 0x2c) * *(float *)(iVar11 + 0x28)
    ;
  }
  iVar11 = *(int *)((int)this + 0x238) - *(int *)((int)this + 0x234) >> 2;
  iVar12 = 0;
  fVar13 = DAT_01532da4 / (fVar13 + fVar14 + fVar16);
  if (0 < iVar11) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x234) + iVar12 * 4);
      FUN_006dec60(this,piVar7,(float)piVar7[2] * fVar15 * fVar13);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar11);
  }
  local_c = local_c & 0xffffff00;
  if (param_1 == 0) {
    FUN_006dfa00(*(int **)((int)this + 0x234),*(int **)((int)this + 0x238),local_c);
  }
  else {
    FUN_006dfa80(*(int **)((int)this + 0x234),*(int **)((int)this + 0x238),local_c);
  }
  local_c = 0;
  local_8 = 0;
  piVar7 = (int *)((int)this + 0x25c);
  do {
    pvVar2 = *(void **)((int)this + 0x260);
    _Dst = (void *)*piVar7;
    memcpy(_Dst,pvVar2,0);
    *(int *)((int)this + 0x260) = *(int *)((int)this + 0x260) + ((int)pvVar2 - (int)_Dst >> 2) * -4;
    _Src = *(undefined4 **)((int)this + 0x260);
    uVar4 = (int)_Src - *piVar7 >> 2;
    if (uVar4 < DAT_01532b94) {
      FUN_004cea40(piVar7,_Src,DAT_01532b94 - uVar4,&local_8);
    }
    else {
      pvVar2 = (void *)(*piVar7 + DAT_01532b94 * 4);
      memcpy(pvVar2,_Src,0);
      *(int *)((int)this + 0x260) =
           *(int *)((int)this + 0x260) + ((int)_Src - (int)pvVar2 >> 2) * -4;
    }
    iVar11 = 0;
    DVar5 = *(int *)((int)this + 0x238) - *(int *)((int)this + 0x234) >> 2;
    uVar4 = DAT_01532b94;
    local_4 = DVar5;
    if (0 < (int)DVar5) {
      do {
        iVar12 = *(int *)(*(int *)((int)this + 0x234) + iVar11 * 4);
        if ((*(char *)(iVar12 + 0x30) == '\0') && (iVar11 < (int)(uVar4 * uVar4))) {
          FUN_006e0030(iVar12);
          if (param_1 == 0) {
            cVar3 = FUN_006de710(this,iVar12);
          }
          else {
            cVar3 = FUN_006de5e0(this,iVar12);
          }
          local_d = cVar3 == '\0';
          DVar5 = local_4;
          uVar4 = DAT_01532b94;
          if ((bool)local_d) break;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)DVar5);
    }
    iVar11 = 0;
    local_4 = 0;
    piVar6 = (int *)FUN_00921df0(&local_4);
    local_c = local_c + 1;
    if (local_d == '\0') break;
    iVar12 = *(int *)((int)this + 0x238) - *(int *)((int)this + 0x234) >> 2;
    if (0 < iVar12) {
      do {
        piVar6 = (int *)FUN_006dec60(this,*(int **)(*(int *)((int)this + 0x234) + iVar11 * 4),
                                     _DAT_01532da0);
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar12);
    }
  } while ((int)local_c < 0x20);
  iVar11 = *(int *)((int)this + 0x238) - *(int *)((int)this + 0x234) >> 2;
  local_c = 0;
  if (0 < iVar11) {
    do {
      piVar6 = *(int **)(*(int *)((int)this + 0x234) + local_c * 4);
      if (((char)piVar6[0xc] == '\0') && ((int)local_c < (int)(DAT_01532b94 * DAT_01532b94))) {
        fVar13 = 1.0 / (float)(int)DAT_01532b94;
        fVar15 = (float)piVar6[0x18] * fVar13;
        fVar16 = (float)piVar6[0x19] * fVar13;
        fVar17 = 1.0;
        fVar14 = 1.0;
        if ((float)piVar6[10] < fVar13) {
          fVar17 = fVar13 / (float)piVar6[10];
        }
        if ((float)piVar6[0xb] < fVar13) {
          fVar14 = fVar13 / (float)piVar6[0xb];
        }
        iVar12 = piVar6[3];
        iVar10 = *piVar6 * 0x10 + *(int *)((int)this + 0x18);
        if (iVar12 < piVar6[4]) {
          do {
            pfVar8 = (float *)((uint)*(ushort *)(iVar10 + 10) * iVar12 + *(int *)(iVar10 + 4));
            pfVar8[1] = fVar14 * pfVar8[1];
            *pfVar8 = *pfVar8 * fVar17;
            pfVar8 = (float *)((uint)*(ushort *)(iVar10 + 10) * iVar12 + *(int *)(iVar10 + 4));
            *pfVar8 = *pfVar8 + fVar15;
            pfVar8[1] = fVar16 + pfVar8[1];
            iVar9 = (uint)*(ushort *)(iVar10 + 10) * iVar12;
            *(uint *)(iVar9 + 4 + *(int *)(iVar10 + 4)) =
                 *(uint *)(iVar9 + 4 + *(int *)(iVar10 + 4)) ^ 0x80000000;
            pfVar8 = (float *)((uint)*(ushort *)(iVar10 + 10) * iVar12 + *(int *)(iVar10 + 4));
            iVar12 = iVar12 + 1;
            *pfVar8 = 1.0 - *pfVar8;
          } while (iVar12 < piVar6[4]);
        }
        iVar12 = 0;
        iVar10 = piVar6[6] - piVar6[5] >> 3;
        if (3 < iVar10) {
          do {
            iVar9 = iVar12 * 8;
            pfVar8 = (float *)(piVar6[5] + iVar9);
            *pfVar8 = fVar15 + *pfVar8;
            pfVar8[1] = fVar16 + pfVar8[1];
            pfVar8 = (float *)(piVar6[5] + 8 + iVar9);
            *pfVar8 = fVar15 + *pfVar8;
            pfVar8[1] = fVar16 + pfVar8[1];
            pfVar8 = (float *)(iVar9 + 0x10 + piVar6[5]);
            *pfVar8 = fVar15 + *pfVar8;
            pfVar8[1] = fVar16 + pfVar8[1];
            pfVar8 = (float *)(piVar6[5] + iVar9 + 0x18);
            *pfVar8 = fVar15 + *pfVar8;
            iVar12 = iVar12 + 4;
            pfVar8[1] = fVar16 + pfVar8[1];
          } while (iVar12 < iVar10 + -3);
        }
        for (; iVar12 < iVar10; iVar12 = iVar12 + 1) {
          pfVar8 = (float *)(piVar6[5] + iVar12 * 8);
          *pfVar8 = fVar15 + *pfVar8;
          pfVar8[1] = fVar16 + pfVar8[1];
        }
      }
      else {
        iVar12 = piVar6[3];
        iVar10 = *piVar6 * 0x10 + *(int *)((int)this + 0x18);
        if (iVar12 < piVar6[4]) {
          do {
            *(undefined4 *)((uint)*(ushort *)(iVar10 + 10) * iVar12 + 4 + *(int *)(iVar10 + 4)) = 0;
            iVar9 = (uint)*(ushort *)(iVar10 + 10) * iVar12;
            iVar12 = iVar12 + 1;
            *(undefined4 *)(iVar9 + *(int *)(iVar10 + 4)) = 0;
          } while (iVar12 < piVar6[4]);
        }
      }
      local_c = local_c + 1;
    } while ((int)local_c < iVar11);
  }
  return CONCAT31((int3)((uint)piVar6 >> 8),1);
}
#undef local_d
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01532b94
#undef _DAT_01532da0
#define DAT_01532b94 (*(int *)GIMG(0x1532b94))

// FUN_006e09d0 @ 0x006e09d0 (SporeApp(V2).c:422107) [code_label, frame, regvars, vcall_this]
void FUN_006e09d0(int *param_1, int *param_2, double param_3_, int param_4)
{
  GHIDRA_FRAME(0x80);
  float param_3 = (float)param_3_;
  extern uint LAB_006e0db1();
  extern uint LAB_0120ee08();
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_48 GHIDRA_FARR(int, [5], 0x48)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0120ee08;
  pvStack_1c = ExceptionList;
  local_74 = 0;
  ExceptionList = &pvStack_1c;
  FUN_007b00d0(local_48);
  fVar17 = (float)param_4;
  local_14 = 0;
  FUN_007b0fa0(local_48,param_4,param_4);
  iVar12 = *param_2;
  fVar16 = 1.0 / param_3;
  fVar18 = 0.0;
  fVar20 = 0.0;
  fVar19 = 0.0;
  local_70 = (param_2[1] - iVar12) / 0x34;
  uVar13 = 0;
  local_7c = 0;
  bVar6 = false;
  if (1 < (int)local_70) {
    iVar11 = (local_70 - 2 >> 1) + 1;
    pfVar10 = (float *)(iVar12 + 0x58);
    uVar13 = iVar11 * 2;
    do {
      fVar19 = pfVar10[-0x14] * fVar16 * pfVar10[-0xe] * pfVar10[-0xd] + fVar19;
      pfVar1 = pfVar10 + -7;
      pfVar2 = pfVar10 + -1;
      fVar3 = *pfVar10;
      pfVar10 = pfVar10 + 0x1a;
      iVar11 = iVar11 + -1;
      fVar20 = *pfVar1 * fVar16 * *pfVar2 * fVar3 + fVar20;
    } while (iVar11 != 0);
  }
  if (uVar13 < local_70) {
    iVar11 = uVar13 * 0x34 + iVar12;
    fVar18 = *(float *)(uVar13 * 0x34 + 8 + iVar12) * fVar16 * *(float *)(iVar11 + 0x24) *
             *(float *)(iVar11 + 0x20);
  }
  if (3 < (int)local_70) {
    iVar12 = 0;
    iVar11 = (local_70 - 4 >> 2) + 1;
    local_74 = iVar11 * 4;
    do {
      *(float *)(*param_2 + iVar12 + 0x28) = *(float *)(*param_2 + 8 + iVar12) * fVar16;
      *(float *)(*param_2 + iVar12 + 0x5c) = *(float *)(*param_2 + 0x3c + iVar12) * fVar16;
      iVar7 = iVar12 + 0x9c;
      *(float *)(iVar12 + *param_2 + 0x90) = *(float *)(iVar12 + 0x70 + *param_2) * fVar16;
      iVar12 = iVar12 + 0xd0;
      iVar11 = iVar11 + -1;
      *(float *)(*param_2 + iVar7 + 0x28) = *(float *)(*param_2 + 8 + iVar7) * fVar16;
    } while (iVar11 != 0);
  }
  if (local_74 < local_70) {
    iVar12 = local_74 * 0x34;
    iVar11 = local_70 - local_74;
    do {
      pfVar10 = (float *)(*param_2 + 8 + iVar12);
      iVar7 = *param_2 + iVar12;
      iVar12 = iVar12 + 0x34;
      iVar11 = iVar11 + -1;
      *(float *)(iVar7 + 0x28) = *pfVar10 * fVar16;
    } while (iVar11 != 0);
  }
  local_74 = local_74 & 0xffffff00;
  FUN_006dfd00((uint *)*param_2,(uint *)param_2[1],local_74);
LAB_006e0bc0: ;
  do {
    fVar16 = (float)local_7c;
    if (0.9 <= fVar16 * 0.01) goto LAB_006e0db1;
    local_7c = local_7c + 1;
    local_74 = 0;
    if (local_70 != 0) {
      local_78 = 0;
      do {
        iVar11 = *param_2 + local_78;
        fVar3 = SQRT(*(float *)(iVar11 + 0x28) *
                     ((0.9 - fVar16 * 0.01) / (fVar19 + fVar20 + fVar18)));
        *(float *)(iVar11 + 0x30) = fVar3;
        iVar12 = FUN_007b1e70(local_48,(int)ROUND((*(float *)(iVar11 + 0x18) -
                                                  *(float *)(iVar11 + 0x10)) * fVar3 * fVar17),
                              (int)ROUND((*(float *)(iVar11 + 0x1c) - *(float *)(iVar11 + 0x14)) *
                                         fVar17 * *(float *)(iVar11 + 0x30)));
        *(int *)(iVar11 + 0x2c) = iVar12;
        if (iVar12 < 0) {
          bVar6 = false;
          goto LAB_006e0bc0;
        }
        if (local_74 == local_70 - 1) {
          bVar6 = true;
        }
        local_78 = local_78 + 0x34;
        local_74 = local_74 + 1;
      } while (local_74 < local_70);
    }
  } while (!bVar6);
  if (local_70 != 0) {
    local_78 = 0;
    do {
      puVar15 = (uint *)(*param_2 + local_78);
      piVar8 = (int *)(puVar15[0xb] * 0x20 + local_48[0]);
      iVar12 = *piVar8;
      iVar11 = piVar8[1];
      iVar9 = FUN_0071ddc0(*(int *)(*param_1 + puVar15[3] * 4),8,1,2,0xe);
      iVar7 = *(int *)(*(int *)(*param_1 + puVar15[3] * 4) + 8);
      iVar9 = iVar9 * 0x20;
      piVar8 = *(int **)(iVar7 + 0x1c + iVar9);
      iVar5 = *(int *)(iVar7 + 0x14 + iVar9);
      uVar4 = *(ushort *)(iVar7 + iVar9 + 0x1a);
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      uVar13 = *puVar15;
      if (uVar13 < puVar15[1]) {
        uVar14 = (uint)uVar4;
        pfVar10 = (float *)(uVar14 * uVar13 + iVar5);
        do {
          fVar20 = (float)puVar15[0xc];
          *pfVar10 = 1.0 - (fVar20 * *pfVar10 + (float)iVar12 * (1.0 / fVar17));
          pfVar10[1] = -(fVar20 * pfVar10[1] + (float)iVar11 * (1.0 / fVar17));
          uVar13 = uVar13 + 1;
          pfVar10 = (float *)((int)pfVar10 + uVar14);
        } while (uVar13 < puVar15[1]);
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      local_78 = local_78 + 0x34;
      local_70 = local_70 - 1;
    } while (local_70 != 0);
  }
LAB_006e0db1: ;
  if ((local_34 != 0) && (*(int *)(local_34 + -4) != 0)) {
    FUN_00f47380(local_34);
  }
  if ((local_48[0] != 0) && (*(int *)(local_48[0] + -4) != 0)) {
    FUN_00f47380(local_48[0]);
  }
  ExceptionList = pvStack_1c;
  return;
}
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_48
#undef local_34
#undef pvStack_1c
#undef puStack_18
#undef local_14

// FUN_006e0ea0 @ 0x006e0ea0 (SporeApp(V2).c:422320) [vcall_this]
void FUN_006e0ea0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  
  piVar5 = param_1;
  *(undefined1 *)this = 1;
  *(undefined4 *)((int)this + 0x230) = 0;
  FUN_0041ebe0((void *)((int)this + 4),param_1);
  FUN_006e0e00((int *)((int)this + 0x18),param_1[1] - *param_1 >> 2);
  iVar7 = 0;
  iVar8 = param_1[1] - *param_1 >> 2;
  if (0 < iVar8) {
    param_1 = (int *)0x0;
    do {
      iVar6 = FUN_0071ddc0(*(int *)(*piVar5 + iVar7 * 4),8,1,2,0xe);
      if (-1 < iVar6) {
        iVar2 = *(int *)(*(int *)(*piVar5 + iVar7 * 4) + 8);
        puVar9 = (undefined4 *)(*(int *)((int)this + 0x18) + (int)param_1);
        iVar1 = iVar2 + 0x10 + iVar6 * 0x20;
        *puVar9 = *(undefined4 *)(iVar2 + 0x10 + iVar6 * 0x20);
        puVar9[1] = *(undefined4 *)(iVar1 + 4);
        *(undefined2 *)(puVar9 + 2) = *(undefined2 *)(iVar1 + 8);
        *(undefined2 *)((int)puVar9 + 10) = *(undefined2 *)(iVar1 + 10);
        piVar3 = (int *)puVar9[3];
        piVar4 = *(int **)(iVar1 + 0xc);
        if (piVar4 != piVar3) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          puVar9[3] = piVar4;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
      }
      param_1 = param_1 + 4;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  return;
}
