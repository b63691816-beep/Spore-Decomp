/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00612270 @ 0x00612270 (SporeApp(V2).c:271503) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00612270_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x1a8);
  int iVar1;
  code *pcVar2;
  void *pvVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  void *this;
  ulonglong uVar13;
#define auStack_1a8 GHIDRA_FARR(undefined4, [9], 0x1a8)
#define auStack_184 GHIDRA_FARR(undefined4, [3], 0x184)
#define auStack_174 GHIDRA_FARR(undefined1, [4], 0x174)
#define uStack_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_150 GHIDRA_FVAR(uint, 0x150)
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(void *, 0x140)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define iStack_138 GHIDRA_FVAR(int, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define puStack_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define puStack_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define pvStack_118 GHIDRA_FVAR(void *, 0x118)
#define pvStack_114 GHIDRA_FVAR(void *, 0x114)
#define pvStack_104 GHIDRA_FVAR(void *, 0x104)
#define puStack_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define auStack_e4 GHIDRA_FARR(undefined1, [16], 0xe4)
#define pvStack_d4 GHIDRA_FVAR(void *, 0xd4)
#define pvStack_d0 GHIDRA_FVAR(void *, 0xd0)
#define puStack_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define puStack_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define puStack_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define auStack_a8 GHIDRA_FARR(undefined4, [40], 0xa8)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((*(char *)((int)param_1 + 0xf1) != '\0') &&
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0)) {
    local_140 = param_1;
    FUN_0092e3d0(&local_f0,1);
    FUN_0092e470(&local_f0,9,-*(int *)((int)param_1 + 0x10c));
    iVar1 = *(int *)((int)param_1 + 0xcc);
    local_148 = local_f0;
    local_144 = local_ec;
    for (iVar11 = *(int *)((int)param_1 + 200); iVar11 != iVar1; iVar11 = iVar11 + 0x70) {
      if ((*(int *)(iVar11 + 0x44) != *(int *)(iVar11 + 0x48)) &&
         (uVar13 = FUN_0054e9a0(*(int *)((int)param_1 + 0x58)),
         uVar13 < CONCAT44(local_144,local_148))) {
        puVar5 = FUN_006158b0();
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          uStack_170 = 0x61232a;
          piVar6 = FUN_00618da0(puVar5,2,*(char **)(iVar11 + 0x44),*(undefined4 *)(iVar11 + 100));
        }
        FUN_0060eaf0((void *)((int)param_1 + 8),piVar6,*(int *)(iVar11 + 0x68) == 0xb);
      }
    }
    iVar1 = *(int *)((int)param_1 + 0xb8);
    for (iVar11 = *(int *)((int)param_1 + 0xb4); iVar11 != iVar1; iVar11 = iVar11 + 0x70) {
      if ((*(int *)(iVar11 + 0x44) != *(int *)(iVar11 + 0x48)) &&
         (uVar13 = FUN_0054e9a0(*(int *)((int)param_1 + 0x58)),
         uVar13 < CONCAT44(local_144,local_148))) {
        puVar5 = FUN_006158b0();
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          uStack_170 = 0x6123bb;
          piVar6 = FUN_00618da0(puVar5,2,*(char **)(iVar11 + 0x44),*(undefined4 *)(iVar11 + 100));
        }
        if (piVar6 != (int *)0x0) {
          local_14c = piVar6;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
          puVar5 = *(undefined4 **)((int)param_1 + 0x20);
          if (puVar5 + 1 == *(undefined4 **)((int)param_1 + 0x28)) {
            FUN_0060dbd0((void *)((int)param_1 + 8),(int *)&local_14c);
          }
          else {
            *(undefined4 **)((int)param_1 + 0x20) = puVar5 + 1;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = piVar6;
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
    }
    iVar1 = *(int *)((int)param_1 + 0xe0);
    for (iVar11 = *(int *)((int)param_1 + 0xdc); iVar11 != iVar1; iVar11 = iVar11 + 0x70) {
      if ((*(int *)(iVar11 + 0x44) != *(int *)(iVar11 + 0x48)) &&
         (uVar13 = FUN_0054e9a0(*(int *)((int)param_1 + 0x58)),
         uVar13 < CONCAT44(local_144,local_148))) {
        puVar5 = FUN_006158b0();
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          uStack_170 = 0x612492;
          piVar6 = FUN_00618da0(puVar5,2,*(char **)(iVar11 + 0x44),*(undefined4 *)(iVar11 + 100));
        }
        if (piVar6 != (int *)0x0) {
          local_14c = piVar6;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
          puVar5 = *(undefined4 **)((int)param_1 + 0x20);
          if (puVar5 + 1 == *(undefined4 **)((int)param_1 + 0x28)) {
            FUN_0060dbd0((void *)((int)param_1 + 8),(int *)&local_14c);
          }
          else {
            *(undefined4 **)((int)param_1 + 0x20) = puVar5 + 1;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = piVar6;
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
    }
    uVar13 = FUN_0054e9a0(*(int *)((int)param_1 + 0x58));
    if (uVar13 < CONCAT44(local_144,local_148)) {
      puVar5 = (undefined4 *)0x0;
      pvStack_104 = (void *)0x0;
      puStack_100 = (undefined4 *)0x0;
      puStack_fc = (undefined4 *)0x0;
      piVar7 = (int *)SP_cAsyncStream_AsInterface(*(int *)((int)param_1 + 0x5c));
      piVar6 = (int *)*piVar7;
      if (piVar6 != (int *)piVar7[1]) {
        do {
          uStack_170 = 0x612553;
          puVar8 = FUN_00558960(&puStack_128,0x2dd90af,0,*piVar6);
          if (puVar5 < puStack_fc) {
            puVar12 = puVar5 + 9;
            puStack_100 = puVar12;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar8;
              puVar5[1] = puVar8[1];
              puVar5[2] = puVar8[2];
              puVar5[3] = puVar8[3];
              puVar5[2] = puVar8[2];
              puVar5[3] = puVar8[3];
              eastl_ConstraintVector_ConstraintVector(puVar5 + 4,puVar8 + 4);
            }
          }
          else {
            FUN_004e39d0(&pvStack_104,puVar5,puVar8);
            puVar12 = puStack_100;
          }
          FUN_004e39a0(pvStack_118,pvStack_114);
          if ((pvStack_118 != (void *)0x0) && (*(int *)((int)pvStack_118 + -4) != 0)) {
            FUN_00f47380((int)pvStack_118);
          }
          piVar6 = piVar6 + 1;
          puVar5 = puVar12;
        } while (piVar6 != (int *)piVar7[1]);
      }
      iStack_13c = 0;
      iStack_138 = 0;
      uStack_134 = 0;
      local_14c = (int *)FUN_0067cb40();
      iVar11 = *local_14c;
      puVar8 = (undefined4 *)FUN_00558830((int)auStack_e4);
      auStack_184[2] = 0x612615;
      eastl_ConstraintVector_ConstraintVector(auStack_174,(int *)&pvStack_104);
      auStack_184[2] = 0x61261f;
      puVar5 = (undefined4 *)FUN_00558ae0((int)&puStack_128);
      pcVar2 = *(code **)(iVar11 + 0x34);
      puVar12 = auStack_184;
      for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      puVar8 = auStack_1a8;
      for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      cVar4 = (*pcVar2)(local_14c,&iStack_13c);
      FUN_004e39a0(pvStack_118,pvStack_114);
      if ((pvStack_118 != (void *)0x0) && (*(int *)((int)pvStack_118 + -4) != 0)) {
        FUN_00f47380((int)pvStack_118);
      }
      FUN_004e39a0(pvStack_d4,pvStack_d0);
      if ((pvStack_d4 != (void *)0x0) && (*(int *)((int)pvStack_d4 + -4) != 0)) {
        FUN_00f47380((int)pvStack_d4);
      }
      if (cVar4 != '\0') {
        puStack_128 = (undefined4 *)0x0;
        puStack_124 = (undefined4 *)0x0;
        puStack_120 = (undefined4 *)0x0;
        FUN_004756f0(&puStack_128,(iStack_138 - iStack_13c) / 0xc);
        iVar11 = iStack_138 - iStack_13c >> 0x1f;
        uVar10 = 0;
        puVar5 = puStack_124;
        if ((iStack_138 - iStack_13c) / 0xc + iVar11 != iVar11) {
          local_150 = 0;
          puVar8 = puStack_124;
          do {
            uStack_170 = 0x61272b;
            uVar9 = FUN_0054e530(*(void **)((int)local_140 + 0x58),(uint *)(local_150 + iStack_13c),
                                 &local_148,'\0');
            puVar5 = puVar8;
            if ((char)uVar9 != '\0') {
              if (puVar8 < puStack_120) {
                puStack_124 = puVar8 + 2;
                puVar5 = puStack_124;
                if (puVar8 != (undefined4 *)0x0) {
                  *puVar8 = local_148;
                  puVar8[1] = local_144;
                }
              }
              else {
                FUN_004786e0(&puStack_128,puVar8,&local_148);
                puVar5 = puStack_124;
              }
            }
            local_150 = local_150 + 0xc;
            uVar10 = uVar10 + 1;
            puVar8 = puVar5;
          } while (uVar10 < (uint)((iStack_138 - iStack_13c) / 0xc));
        }
        puStack_b8 = &uStack_8;
        puStack_c0 = auStack_a8;
        uVar10 = (int)puVar5 - (int)puStack_128 >> 3;
        uStack_ac = 0;
        local_150 = 0;
        puVar5 = puStack_128;
        puStack_bc = puStack_c0;
        if (uVar10 != 0) {
          do {
            if (puStack_bc < puStack_b8) {
              puVar8 = puStack_bc + 2;
              if (puStack_bc != (undefined4 *)0x0) {
                *puStack_bc = *puVar5;
                puStack_bc[1] = puVar5[1];
              }
            }
            else {
              FUN_004786e0(&puStack_c0,puStack_bc,puVar5);
              puVar8 = puStack_bc;
            }
            puStack_bc = puVar8;
            if ((((int)puStack_bc - (int)puStack_c0 & 0xfffffff8U) == 0xa0) ||
               (local_150 == uVar10 - 1)) {
              puVar8 = FUN_006158e0();
              if (puVar8 == (undefined4 *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = FUN_0061c5e0(puVar8,(int *)&puStack_c0);
              }
              pvVar3 = local_140;
              this = (void *)((int)local_140 + 8);
              if (piVar6 != (int *)0x0) {
                local_14c = piVar6;
                (**(code **)(*piVar6 + 4))((void *)(piVar6));
                puVar8 = *(undefined4 **)((int)pvVar3 + 0x20);
                if (puVar8 + 1 == *(undefined4 **)((int)pvVar3 + 0x28)) {
                  FUN_0060dbd0(this,(int *)&local_14c);
                }
                else {
                  *(undefined4 **)((int)pvVar3 + 0x20) = puVar8 + 1;
                  if (puVar8 != (undefined4 *)0x0) {
                    *puVar8 = piVar6;
                    (**(code **)(*piVar6 + 4))((void *)(piVar6));
                  }
                }
                (**(code **)(*piVar6 + 8))((void *)(piVar6));
              }
              puVar12 = puStack_bc;
              puVar8 = puStack_c0;
              uStack_170 = 0x6128bf;
              memcpy(puStack_c0,puStack_bc,0);
              puStack_bc = puStack_bc + ((int)puVar12 - (int)puVar8 >> 3) * -2;
            }
            local_150 = local_150 + 1;
            puVar5 = puVar5 + 2;
          } while (local_150 < uVar10);
        }
        if ((puStack_c0 != (undefined4 *)0x0) && (puStack_c0[-1] != 0)) {
          FUN_00f47380((int)puStack_c0);
        }
        if ((puStack_128 != (undefined4 *)0x0) && (puStack_128[-1] != 0)) {
          FUN_00f47380((int)puStack_128);
        }
      }
      if ((iStack_13c != 0) && (*(int *)(iStack_13c + -4) != 0)) {
        FUN_00f47380(iStack_13c);
      }
      pvVar3 = pvStack_104;
      FUN_004e39a0(pvStack_104,puStack_100);
      if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + -4) != 0)) {
        FUN_00f47380((int)pvVar3);
      }
    }
    FUN_00610140(local_140);
  }
  return;
}
#undef auStack_1a8
#undef auStack_184
#undef auStack_174
#undef uStack_170
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef iStack_13c
#undef iStack_138
#undef uStack_134
#undef puStack_128
#undef puStack_124
#undef puStack_120
#undef pvStack_118
#undef pvStack_114
#undef pvStack_104
#undef puStack_100
#undef puStack_fc
#undef local_f0
#undef local_ec
#undef auStack_e4
#undef pvStack_d4
#undef pvStack_d0
#undef puStack_c0
#undef puStack_bc
#undef puStack_b8
#undef uStack_ac
#undef auStack_a8
#undef uStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f10030 @ 0x00f10030 (SporeApp(V2).c:1760479) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#undef _DAT_016c805c
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_016c805c (*(undefined4 *)GIMG(0x16c805c))
void FUN_00f10030_ghidra(void *param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 *puVar1;
  void *this;
  char cVar2;
  byte bVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  void *this_00;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  char cStack_10;
  
  piVar4 = (int *)FUN_009512c0();
  puVar5 = FUN_009512d0(0x20c,4,"UI/Posse",piVar4);
  if (puVar5 == (uint *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00e25710(puVar5);
  }
  *(int **)((int)param_1 + 0x60) = piVar4;
  cVar2 = (**(code **)(*piVar4 + 0x80))((void *)(piVar4), L"PosseBar",0x40464100);
  if (cVar2 == '\0') {
    *(undefined4 *)((int)param_1 + 0x60) = 0;
  }
  else {
    SP_cString_cString_df0910(&stack0xffffffe4,0xefdb68ec,0x760b242);
    iVar11 = **(int **)((int)param_1 + 0x60);
    uVar6 = SP_cString_c_str((int)&stack0xffffffe4);
    (**(code **)(iVar11 + 0xb8))(uVar6);
    (**(code **)(**(int **)((int)param_1 + 0x60) + 0x90))((void *)(*(int *)((int)param_1 + 0x60)), 0,0x437a0000,0,0);
    (**(code **)(**(int **)((int)param_1 + 0x60) + 0xc0))((void *)(*(int *)((int)param_1 + 0x60)), 0);
    iVar11 = FUN_00b3d300();
    puVar7 = (undefined4 *)FUN_00b1f9c0(iVar11);
    puVar1 = (undefined4 *)puVar7[1];
    for (puVar7 = (undefined4 *)*puVar7; puVar7 != puVar1; puVar7 = puVar7 + 1) {
      piVar4 = (int *)*puVar7;
      iVar11 = FUN_00c04590((int)piVar4);
      if ((iVar11 == 0) || (iVar11 = FUN_00c04590((int)piVar4), *(char *)(iVar11 + 0x192) == '\0'))
      {
        FUN_00f0f0a0(param_1,piVar4);
      }
    }
    SP_cString_cString((int *)&stack0xffffffe4);
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator",0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00e03ab0(puVar7);
  }
  *(int **)((int)param_1 + 0x5c) = piVar4;
  (**(code **)(*piVar4 + 8))((void *)(piVar4), &DAT_015ad6c0);
  uVar9 = 0;
  do {
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),*(int *)((int)&DAT_0148bdcc + uVar9));
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x104))((void *)(piVar4), (int)param_1 + 0x38);
    }
    uVar9 = uVar9 + 4;
  } while (uVar9 < 0x1c);
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7104132);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), (int)param_1 + 0x38);
  }
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7104130);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), (int)param_1 + 0x38);
  }
  FUN_00d49b60((int)param_1 + 0x38);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x20))((void *)(piVar4), (int)param_1 + 0x3c,0x14051500);
  FUN_00d2bef0(&DAT_016c8050,DAT_016c8054,DAT_016c8058);
  _DAT_016c805c = 0;
  FUN_00f0e380(param_1,cStack_10);
  piVar4 = (int *)FUN_009512c0();
  puVar5 = FUN_009512d0(0x200,4,"cUISocialRainbow",piVar4);
  if (puVar5 == (uint *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00e330c0(puVar5);
  }
  piVar8 = *(int **)((int)param_1 + 100);
  if (piVar4 != piVar8) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 100) = piVar4;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  FUN_00e32de0(*(int **)((int)param_1 + 100));
  FUN_00e31a10(*(void **)((int)param_1 + 100),0);
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"UI/cScenarioPlayProgressBar",0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00f18eb0(puVar7);
  }
  piVar8 = *(int **)((int)param_1 + 0x68);
  if (piVar4 != piVar8) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x68) = piVar4;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  this = *(void **)((int)param_1 + 0x68);
  cVar2 = '\x01';
  iVar11 = 0x760c730;
  this_00 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x5c));
  piVar4 = cSPUILayout_FindWindowByID(this_00,iVar11,cVar2);
  FUN_00f18a50(this,piVar4);
  SP_cCreatureTimerBar_Init((int)param_1 + 0xb0);
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7e1aea8);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  piVar8 = (int *)FUN_0067ddd0();
  piVar4 = *(int **)((int)param_1 + 0x140);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x140) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0x36099acf,0,(undefined4 *)((int)param_1 + 0x140));
  piVar8 = (int *)FUN_0067ddd0();
  piVar4 = *(int **)((int)param_1 + 0x144);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x144) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0xaaa2ac3c,0,(undefined4 *)((int)param_1 + 0x144));
  FUN_00a24480((void *)((int)param_1 + 0x14c),*(int *)((int)param_1 + 0x150),
               *(uint *)((int)param_1 + 0x154));
  *(undefined4 *)((int)param_1 + 0x158) = 0;
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xf8,&DAT_013f6b3c,0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00e14810(puVar7);
  }
  piVar8 = *(int **)((int)param_1 + 0x148);
  if (piVar4 != piVar8) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x148) = piVar4;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  FUN_00e15780(*(void **)((int)param_1 + 0x148),0);
  uVar9 = 0;
  do {
    piVar4 = (int *)SP_cUICard_FindWindowByID(*(void **)((int)param_1 + 0x148),
                                 *(undefined4 *)((int)&DAT_0148bd90 + uVar9));
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x104))((void *)(piVar4), (int)param_1 + 0x38);
    }
    uVar9 = uVar9 + 4;
  } while (uVar9 < 0x20);
  bVar10 = *(int *)(DAT_016c7aa4 + 0xd0) == 0;
  uVar9 = (uint)bVar10;
  piVar4 = (int *)SP_cUICard_FindWindowByID(*(void **)((int)param_1 + 0x148),0x72830b2);
  if (((piVar4 != (int *)0x0) && ((**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar9), bVar10)) &&
     (*(int *)(DAT_016c7aa4 + 0xd0) == 0)) {
    FUN_00e14900(*(int *)((int)param_1 + 0x148));
  }
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7e1f090);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,uVar9);
  }
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7e85fd3);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,!bVar10);
  }
  FUN_00f0fbc0((int)param_1);
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x74b5ee0);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar9);
  }
  if (bVar10) {
    puVar7 = *(undefined4 **)(DAT_016c7aa4 + 0xd8);
    rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x5c));
    FUN_00f04d10(puVar7);
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xf8,"Simulator/cScenarioRewardUI",0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00f138f0(puVar7);
  }
  piVar8 = *(int **)((int)param_1 + 300);
  if (piVar4 != piVar8) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 300) = piVar4;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  FUN_00f13b10(*(int *)((int)param_1 + 300));
  iVar11 = FUN_00b3d300();
  iVar11 = FUN_00b1fdb0(iVar11);
  if (iVar11 != 0) {
    bVar3 = FUN_00bfc480(iVar11 + 0x5a8);
    uVar9 = (uint)bVar3;
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),-0x4967cb86);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar9);
    }
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x18ac46e);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,bVar3 == 0);
    }
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7d8ee20);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,bVar3 == 0);
    }
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x4d039a8);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,bVar3 == 0);
    }
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x685a85e);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,bVar3 == 0);
    }
  }
  return;
}
#undef DAT_016c7aa4
#undef _DAT_016c805c
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_01029940 @ 0x01029940 (SporeApp(V2).c:1933479)
undefined ** FUN_01029940(void)
{
  return &PTR_PTR_015b7510;
}

// FUN_01029950 @ 0x01029950 (SporeApp(V2).c:1933487) [vcall_this]
uint FUN_01029950(int *param_1)
{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint3 uVar5;
  
  uVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pvVar2 = (void *)FUN_00b3d2a0();
  iVar3 = FUN_00ba9370(pvVar2,uVar1);
  iVar4 = FUN_01021300();
  uVar5 = (uint3)((uint)iVar4 >> 8);
  if ((iVar3 != iVar4) && ((float)param_1[0x1d2] < 100.0)) {
    if (0.0 < (float)param_1[0x88]) {
      return CONCAT31(uVar5,1);
    }
    if (iVar3 != 0) {
      pvVar2 = (void *)FUN_00b3d2c0();
      uVar1 = FUN_00d01f50(pvVar2,iVar3,iVar4);
      return uVar1;
    }
  }
  return (uint)uVar5 << 8;
}

// FUN_01029af0 @ 0x01029af0 (SporeApp(V2).c:1933612) [frame, vcall_this]
ulonglong FUN_01029af0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  ulonglong uVar2;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x289453d,&local_4,0);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      FUN_0041ea70(local_4);
    }
  }
  uVar2 = FUN_011e0846();
  return uVar2;
}
#undef local_4

// FUN_01029b50 @ 0x01029b50 (SporeApp(V2).c:1933633) [ci_lift, frame, vcall_this]
undefined4 FUN_01029b50_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x4ac8850);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_01029b90 @ 0x01029b90 (SporeApp(V2).c:1933654) [frame, vcall_this]
float10 FUN_01029b90(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x4c94363,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029be0 @ 0x01029be0 (SporeApp(V2).c:1933675) [frame, vcall_this]
float10 FUN_01029be0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x55b9cce,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029c30 @ 0x01029c30 (SporeApp(V2).c:1933696) [frame, vcall_this]
float10 FUN_01029c30(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x563c03f,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029c80 @ 0x01029c80 (SporeApp(V2).c:1933719) [ci_lift, frame, vcall_this]
undefined4 FUN_01029c80_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x5666daf);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_01029cc0 @ 0x01029cc0 (SporeApp(V2).c:1933740) [ci_lift, frame]
float10 FUN_01029cc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  fVar2 = 1.0;
  local_c = 0;
  local_10 = 0;
  FUN_006a08b0(DAT_015b7518,(int *)0x56b734f,(int)&local_10,&local_c,0x3f800000);
  if (0 < local_10) {
    local_8[0] = local_10 + -1;
    local_8[1] = 0;
    piVar1 = &param_1;
    if (local_10 + -1 <= param_1) {
      piVar1 = local_8;
    }
    if (*piVar1 < 1) {
      piVar1 = local_8 + 1;
    }
    fVar2 = *(float *)(local_c + *piVar1 * 4);
  }
  return (float10)fVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_01029d50 @ 0x01029d50 (SporeApp(V2).c:1933770) [ci_lift, frame]
float10 FUN_01029d50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  fVar2 = 1.0;
  local_c = 0;
  local_10 = 0;
  FUN_006a08b0(DAT_015b7518,(int *)0x56b7354,(int)&local_10,&local_c,0x3f800000);
  if (0 < local_10) {
    local_8[0] = local_10 + -1;
    local_8[1] = 0;
    piVar1 = &param_1;
    if (local_10 + -1 <= param_1) {
      piVar1 = local_8;
    }
    if (*piVar1 < 1) {
      piVar1 = local_8 + 1;
    }
    fVar2 = *(float *)(local_c + *piVar1 * 4);
  }
  return (float10)fVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_01029de0 @ 0x01029de0 (SporeApp(V2).c:1933800) [ci_lift, frame]
float10 FUN_01029de0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  fVar2 = 1.0;
  local_c = 0;
  local_10 = 0;
  FUN_006a08b0(DAT_015b7518,(int *)0x56b7358,(int)&local_10,&local_c,0x3f800000);
  if (0 < local_10) {
    local_8[0] = local_10 + -1;
    local_8[1] = 0;
    piVar1 = &param_1;
    if (local_10 + -1 <= param_1) {
      piVar1 = local_8;
    }
    if (*piVar1 < 1) {
      piVar1 = local_8 + 1;
    }
    fVar2 = *(float *)(local_c + *piVar1 * 4);
  }
  return (float10)fVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_01029e70 @ 0x01029e70 (SporeApp(V2).c:1933830) [frame, vcall_this]
float10 FUN_01029e70(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x56b7ae6,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029ec0 @ 0x01029ec0 (SporeApp(V2).c:1933851) [frame, vcall_this]
float10 FUN_01029ec0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5774da3,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029f10 @ 0x01029f10 (SporeApp(V2).c:1933872) [frame, vcall_this]
float10 FUN_01029f10(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5774db2,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029f60 @ 0x01029f60 (SporeApp(V2).c:1933893) [ci_lift, frame, regvars, stackref]
float10 FUN_01029f60_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    local_8 = 0;
    iVar2 = 0;
    FUN_006a08b0(*(int **)(param_1 + 8),(int *)0x5d23ad7,(int)&stack0xfffffff4,&local_8,0);
    if (0 < iVar2) {
      local_4 = iVar2 + -1;
      piVar1 = &local_4;
      if (param_2 <= iVar2 + -1) {
        piVar1 = &param_2;
      }
      return (float10)*(float *)(local_8 + *piVar1 * 4);
    }
  }
  return (float10)0;
}
#undef local_8
#undef local_4

// FUN_01029fd0 @ 0x01029fd0 (SporeApp(V2).c:1933919) [ci_lift, frame, regvars, stackref]
float10 FUN_01029fd0_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    local_8 = 0;
    iVar2 = 0;
    FUN_006a08b0(*(int **)(param_1 + 8),(int *)0x5d23ae0,(int)&stack0xfffffff4,&local_8,0);
    if (0 < iVar2) {
      local_4 = iVar2 + -1;
      piVar1 = &local_4;
      if (param_2 <= iVar2 + -1) {
        piVar1 = &param_2;
      }
      return (float10)*(float *)(local_8 + *piVar1 * 4);
    }
  }
  return (float10)0;
}
#undef local_8
#undef local_4

// FUN_0102a040 @ 0x0102a040 (SporeApp(V2).c:1933945) [frame, vcall_this]
float10 FUN_0102a040(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d23ae4,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a090 @ 0x0102a090 (SporeApp(V2).c:1933966) [frame, vcall_this]
float10 FUN_0102a090(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d23adc,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a0e0 @ 0x0102a0e0 (SporeApp(V2).c:1933987) [frame, vcall_this]
float10 FUN_0102a0e0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d23aeb,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a130 @ 0x0102a130 (SporeApp(V2).c:1934008) [frame, vcall_this]
float10 FUN_0102a130(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d23ae8,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a180 @ 0x0102a180 (SporeApp(V2).c:1934029) [frame, vcall_this]
float10 FUN_0102a180(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d23aef,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a1d0 @ 0x0102a1d0 (SporeApp(V2).c:1934050)
float10 FUN_0102a1d0(int param_1, undefined4 param_2)
{
  float10 fVar1;
  
  switch(param_2) {
  case 2: ;
    fVar1 = FUN_0102a090(param_1);
    return fVar1;
  default: ;
    return (float10)0;
  case 4: ;
    fVar1 = FUN_0102a040(param_1);
    return fVar1;
  case 5: ;
    fVar1 = FUN_0102a180(param_1);
    return fVar1;
  case 6: ;
    fVar1 = FUN_0102a0e0(param_1);
    return fVar1;
  case 8: ;
    fVar1 = FUN_0102a130(param_1);
    return fVar1;
  }
}

// FUN_0102a230 @ 0x0102a230 (SporeApp(V2).c:1934078) [ci_lift, frame, regvars, stackref]
float10 FUN_0102a230_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    local_8 = 0;
    iVar2 = 0;
    FUN_006a08b0(*(int **)(param_1 + 8),(int *)0x5d282ce,(int)&stack0xfffffff4,&local_8,0);
    if (0 < iVar2) {
      local_4 = iVar2 + -1;
      piVar1 = &local_4;
      if (param_2 <= iVar2 + -1) {
        piVar1 = &param_2;
      }
      return (float10)*(float *)(local_8 + *piVar1 * 4);
    }
  }
  return (float10)0;
}
#undef local_8
#undef local_4

// FUN_0102a2a0 @ 0x0102a2a0 (SporeApp(V2).c:1934104) [ci_lift, frame, regvars, stackref]
float10 FUN_0102a2a0_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    local_8 = 0;
    iVar2 = 0;
    FUN_006a08b0(*(int **)(param_1 + 8),(int *)0x5d282d4,(int)&stack0xfffffff4,&local_8,0);
    if (0 < iVar2) {
      local_4 = iVar2 + -1;
      piVar1 = &local_4;
      if (param_2 <= iVar2 + -1) {
        piVar1 = &param_2;
      }
      return (float10)*(float *)(local_8 + *piVar1 * 4);
    }
  }
  return (float10)0;
}
#undef local_8
#undef local_4

// FUN_0102a310 @ 0x0102a310 (SporeApp(V2).c:1934130) [frame, vcall_this]
float10 FUN_0102a310(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d282e6,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a360 @ 0x0102a360 (SporeApp(V2).c:1934151) [ci_lift, frame, regvars]
int FUN_0102a360_ghidra(void *this, double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  undefined4 unaff_ESI;
  int iVar1;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = 0;
  local_8[0] = 0;
  local_c = 0;
  FUN_006a08b0(*(int **)((int)this + 8),(int *)0x578e8dc,(int)&local_c,local_8,unaff_ESI);
  while (0 < local_c) {
    local_c = local_c + -1;
    if (SQRT(param_3 * param_3 + param_1 * param_1 + param_2 * param_2) <
        *(float *)(local_8[0] + local_c * 4)) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
#undef local_c
#undef local_8

// FUN_0102a630 @ 0x0102a630 (SporeApp(V2).c:1934322) [ci_lift, frame, regvars]
float10 FUN_0102a630_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  float10 fVar3;
  int *piVar4;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FARR(int, [13], 0x34)
  
  iVar2 = param_1;
  local_34[1] = 0x33b0a8d;
  local_34[3] = 0x33b0a8d;
  local_34[8] = 0x33b0a8d;
  local_34[10] = 0x33b0a8d;
  local_34[0xb] = 0x33b0a8d;
  local_34[2] = 0x578ce0c;
  local_34[4] = 0x5d67a3a;
  local_34[5] = 0x33b0a90;
  local_34[6] = 0x398f85c;
  local_34[7] = 0x5d67a28;
  local_34[9] = 0x5d67a34;
  local_34[0xc] = 0x640f84a;
  local_34[0] = 0;
  local_38 = 0;
  FUN_006a08b0(DAT_015b7518,(int *)local_34[param_1 + 1],(int)&local_38,local_34,unaff_EDI);
  if (local_38 < 1) {
    return (float10)100.0;
  }
  param_1 = local_38 + -1;
  piVar4 = &param_1;
  if (param_2 <= local_38 + -1) {
    piVar4 = &param_2;
  }
  iVar1 = *piVar4;
  param_2 = 0x3f800000;
  switch(iVar2) {
  case 1: ;
  case 2: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
    iVar2 = FUN_00b3d300();
    if (iVar2 != 0) {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00f67d90(iVar2);
      if (iVar2 != 0) {
        piVar4 = (int *)0xbd68b7c6;
        goto LAB_0102a71b;
      }
    }
    break;
  case 3: ;
    piVar4 = (int *)0x17e57dec;
LAB_0102a71b: ;
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00f67d90(iVar2);
    fVar3 = FUN_00c75c30(iVar2,piVar4);
    return fVar3 * (float10)*(float *)(local_34[0] + iVar1 * 4);
  }
  return (float10)1.0 * (float10)*(float *)(local_34[0] + iVar1 * 4);
}
#undef local_38
#undef local_34

// FUN_0102a780 @ 0x0102a780 (SporeApp(V2).c:1934391) [ci_lift, frame, regvars, stackref]
float10 FUN_0102a780_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 0;
  iVar2 = 0;
  FUN_006a08b0(DAT_015b7518,(int *)0x57e2cff,(int)&stack0xfffffff4,&local_8,0);
  if (0 < iVar2) {
    local_4 = iVar2 + -1;
    piVar1 = &local_4;
    if (param_1 <= iVar2 + -1) {
      piVar1 = &param_1;
    }
    return (float10)*(float *)(local_8 + *piVar1 * 4);
  }
  return (float10)100.0;
}
#undef local_8
#undef local_4

// FUN_0102a7f0 @ 0x0102a7f0 (SporeApp(V2).c:1934415) [frame, vcall_this]
float10 FUN_0102a7f0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5b96972,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102ac50 @ 0x0102ac50 (SporeApp(V2).c:1934664) [ci_lift, regvars, vcall_this]
void * FUN_0102ac50_ghidra(int param_1, int param_2)
{
  void *pvVar1;
  int *piVar2;
  int unaff_retaddr;
  undefined4 uVar3;
  
  uVar3 = 0x18ebadc;
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,uVar3);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xb033b403);
    FUN_00c3e0b0(pvVar1,unaff_retaddr,param_1);
    return pvVar1;
  }
  FUN_00c3e0b0((void *)0x0,param_1,param_2);
  return (void *)0x0;
}

// FUN_0102acb0 @ 0x0102acb0 (SporeApp(V2).c:1934686) [ci_lift, frame, vcall_this]
int * FUN_0102acb0_ghidra(int param_1, uint *param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined *puVar5;
  bool bVar6;
  uint uVar7;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x18ebadc);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xb033b403);
  }
  uVar7 = *param_2;
  if (uVar7 == 0xffffffff) {
    iVar3 = 0;
  }
  else {
    pvVar1 = (void *)FUN_00b3d2a0();
    iVar3 = FUN_00ba9370(pvVar1,uVar7);
  }
  FUN_00c3e0b0(piVar2,param_1,iVar3);
  if (param_3 == (float *)0x0) {
    if (param_1 == 0) {
      return piVar2;
    }
    fStack_28 = -18057132.0;
    fStack_24 = 60056.777;
    fStack_20 = DAT_015b7504;
    bVar6 = true;
    param_3 = &fStack_28;
  }
  else {
    bVar6 = param_1 != 1;
  }
  FUN_00c37180(piVar2,(int *)param_3,bVar6);
  if (param_1 != 0) {
    pvVar1 = (void *)FUN_00b3d350();
    if ((pvVar1 != (void *)0x0) && (*(int *)((int)pvVar1 + 0x24) != 0)) {
      FUN_00b81720(pvVar1,&fStack_28);
      fStack_1c = fStack_28 * 1.1;
      fStack_18 = fStack_24 * 1.1;
      fStack_14 = fStack_20 * 1.1;
      pfVar4 = (float *)FUN_00b7f190(pvVar1,auStack_10,&fStack_28);
      FUN_00c3aa40(piVar2,&fStack_1c,pfVar4);
    }
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 == &DAT_01654c05) {
      iVar3 = FUN_010666a0();
      pvVar1 = (void *)FUN_01067e60(iVar3);
      FUN_01042080(piVar2,pvVar1);
    }
  }
  return piVar2;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10

// FUN_0102b190 @ 0x0102b190 (SporeApp(V2).c:1935007) [vcall_this]
void FUN_0102b190(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x9f9f0139,0x2ae0c7e,(undefined4 *)(param_1 + 8));
  return;
}

// FUN_0102b1d0 @ 0x0102b1d0 (SporeApp(V2).c:1935027) [ci_lift, frame, vcall_this]
#undef DAT_016de6e4
#undef _DAT_016de6d4
#define DAT_016de6e4 (*(float *)GIMG(0x16de6e4))
#define _DAT_016de6d4 (*(undefined4 *)GIMG(0x16de6d4))
int * FUN_0102b1d0_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  int *this;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  void *pvVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FARR(float, [3], 0x38)
#define afStack_2c GHIDRA_FARR(float, [3], 0x2c)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  iVar1 = FUN_01021080();
  if (iVar1 == 0) {
    pfVar4 = (float *)FUN_00c326b0(param_1);
    local_58 = *(float *)(param_1 + 0x84);
    this = FUN_0102acb0(3,(uint *)&local_58,pfVar4);
    piVar2 = (int *)this[0x1a3];
    if (piVar2 != (int *)0x0) {
      this[0x1a3] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    pvVar5 = (void *)FUN_00b3d350();
    fVar9 = 100.0;
    fVar8 = 40.0;
    pfVar4 = (float *)(**(code **)(this[0xd] + 0x2c))((void *)(this + 0xd));
    FUN_00b81780(pvVar5,&local_54,pfVar4,fVar8,fVar9);
    fStack_44 = local_54 * 1.1;
    fStack_40 = local_50 * 1.1;
    fStack_3c = local_4c * 1.1;
    pfVar4 = (float *)FUN_00b7f190(pvVar5,auStack_10,&local_54);
    FUN_00c3aa40(this,&fStack_44,pfVar4);
    fVar6 = ((float10)param_2 / (float10)param_3) * (float10)_DAT_016de6d4 * (float10)0.5;
    fVar7 = (float10)fsin(fVar6);
    local_58 = (float)fVar7;
    fVar6 = (float10)fcos(fVar6);
    fStack_20 = local_58 * DAT_016de6d8;
    fStack_1c = local_58 * DAT_016de6dc;
    fStack_18 = local_58 * DAT_016de6e0;
    fStack_14 = (float)fVar6;
    piVar2 = (int *)FUN_0059aed0(afStack_2c,(float *)&DAT_016de6e4,&fStack_20);
    this[0x1a8] = *piVar2;
    this[0x1a9] = piVar2[1];
    this[0x1aa] = piVar2[2];
    this[0x1a5] = (&DAT_016dc060)[param_2 * 3];
    this[0x1a6] = (&DAT_016dc064)[param_2 * 3];
    this[0x1a7] = (&DAT_016dc068)[param_2 * 3];
    this[0x1ac] = param_2;
    (**(code **)(*this + 0x48))((void *)(this), *(undefined4 *)(param_1 + 0x84));
  }
  else {
    if (1 < iVar1 - 1U) {
      return (int *)0x0;
    }
    this = FUN_0102ac50(3,param_1);
    iVar1 = FUN_00ffbe50();
    piVar2 = (int *)FUN_00a1ad60(iVar1);
    FUN_00b5f950(this + 0x1a3,piVar2);
    this[0x1a5] = (&DAT_016dc060)[param_2 * 3];
    this[0x1a6] = (&DAT_016dc064)[param_2 * 3];
    iVar1 = (&DAT_016dc068)[param_2 * 3];
    this[0x1ac] = param_2;
    this[0x1a7] = iVar1;
    fVar6 = ((float10)param_2 / (float10)param_3) * (float10)_DAT_016de6d4 * (float10)0.5;
    fVar7 = (float10)fsin(fVar6);
    local_58 = (float)fVar7;
    local_54 = DAT_016de6d8 * local_58;
    fVar6 = (float10)fcos(fVar6);
    local_50 = DAT_016de6dc * local_58;
    local_4c = DAT_016de6e0 * local_58;
    local_48 = (float)fVar6;
    piVar3 = (int *)FUN_0059aed0(local_38,(float *)&DAT_016de6e4,&local_54);
    this[0x1a8] = *piVar3;
    this[0x1a9] = piVar3[1];
    this[0x1aa] = piVar3[2];
    (**(code **)(*this + 0x48))((void *)(this), *(undefined4 *)(param_1 + 0x84));
    pfVar4 = (float *)(**(code **)(piVar2[0xd] + 0x2c))((void *)(piVar2 + 0xd));
    FUN_00c3dae0(this,pfVar4);
    piVar2 = (int *)(**(code **)(piVar2[0xd] + 0x30))((void *)(piVar2 + 0xd));
    this[0x1cc] = *piVar2;
    this[0x1cd] = piVar2[1];
    this[0x1ce] = piVar2[2];
    this[0x1cf] = piVar2[3];
  }
  piVar2 = this;
  pvVar5 = (void *)FUN_01002bd0();
  FUN_01009a40(pvVar5,piVar2);
  return this;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef local_38
#undef afStack_2c
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10
#undef DAT_016de6e4
#undef _DAT_016de6d4
#define DAT_016de6e4 (*(undefined4 *)GIMG(0x16de6e4))

// FUN_0102b4f0 @ 0x0102b4f0 (SporeApp(V2).c:1935136) [ci_lift, frame]
#undef DAT_016de6e4
#define DAT_016de6e4 (*(float *)GIMG(0x16de6e4))
void FUN_0102b4f0_ghidra(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  void *this;
  int iVar1;
  int *this_00;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  this = (void *)FUN_00b3d350();
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (0 < param_1) {
    iVar3 = 0;
    do {
      this_00 = FUN_0102acb0(0xb,(uint *)&DAT_0149953c,param_2);
      if (this_00 != (int *)0x0) {
        FUN_00b81780(this,&local_28,(float *)(iVar1 + 0x718),300.0,500.0);
        local_1c = local_28 * 1.1;
        local_18 = local_24 * 1.1;
        local_14 = local_20 * 1.1;
        pfVar2 = (float *)FUN_00b7f190(this,local_10,&local_28);
        FUN_00c3aa40(this_00,&local_1c,pfVar2);
        fVar4 = (float)(iVar3 + 1) * -25.0;
        fVar5 = DAT_016de6e8 * fVar4;
        fVar6 = DAT_016de6ec * fVar4;
        this_00[0x1a5] = (int)(DAT_016de6e4 * fVar4);
        this_00[0x1a6] = (int)fVar5;
        this_00[0x1a7] = (int)fVar6;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016de6e4
#define DAT_016de6e4 (*(undefined4 *)GIMG(0x16de6e4))

// FUN_0102b620 @ 0x0102b620 (SporeApp(V2).c:1935184)
void FUN_0102b620(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *this;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  char cVar8;
  
  this = (void *)FUN_01002bd0();
  iVar3 = FUN_00ffbe50();
  puVar4 = (undefined4 *)FUN_0108db30(iVar3);
  puVar1 = (undefined4 *)*puVar4;
  for (puVar2 = puVar1; puVar2 != puVar4; puVar2 = (undefined4 *)*puVar2) {
  }
  for (; puVar1 != puVar4; puVar1 = (undefined4 *)*puVar1) {
    piVar5 = FUN_01004bb0(this,puVar1[2]);
    if (piVar5 == (int *)0x0) {
      uVar7 = puVar1[2];
      cVar8 = '\0';
      pvVar6 = (void *)FUN_00ffbe50();
      FUN_010027b0(pvVar6,uVar7,cVar8);
    }
    else {
      pvVar6 = (void *)FUN_010666a0();
      FUN_0106b500(pvVar6,piVar5);
    }
  }
  return;
}

// FUN_0102b780 @ 0x0102b780 (SporeApp(V2).c:1935278) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016de6e4
#define DAT_016de6e4 (*(float *)GIMG(0x16de6e4))
void FUN_0102b780_ghidra(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa0;
  undefined4 *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  float *pfVar5;
  int *unaff_ESI;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define auStack_48 GHIDRA_FARR(undefined4, [7], 0x48)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_01021260();
  pvVar4 = *(void **)(iVar1 + 0x13c);
  iVar1 = FUN_00b8e040(pvVar4,param_1);
  if ((char)iVar1 == '\0') {
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = param_2[2];
    this = *(undefined4 **)((int)pvVar4 + 0x138);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = (float)CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    local_14 = 0;
    local_2c = param_1;
    if (this < *(undefined4 **)((int)pvVar4 + 0x13c)) {
      *(undefined4 **)((int)pvVar4 + 0x138) = this + 0xb;
      if (this != (undefined4 *)0x0) {
        FUN_00ac9200(this,&local_2c);
      }
    }
    else {
      FUN_00acb810((void *)((int)pvVar4 + 0x134),this,&local_2c);
    }
  }
  local_5c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_5c;
  if (local_5c != (int *)0x0) {
    local_5c = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar12 = 0x30608f0b;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x30608f0b,&local_5c);
  FUN_006a12a0(unaff_ESI,0x4e3eca1,&stack0xffffff9c,param_1,uVar12);
  local_5c = (int *)0x0;
  uStack_58 = 0;
  iVar1 = FUN_01021300();
  local_4 = *(float *)(iVar1 + 0x84);
  piVar3 = FUN_0102acb0(1,(uint *)&local_4,(float *)&stack0xffffffa0);
  pvVar4 = (void *)FUN_00b3d350();
  fStack_54 = *param_2 * 1.05;
  fStack_50 = param_2[1] * 1.05;
  fStack_4c = param_2[2] * 1.05;
  pfVar5 = (float *)FUN_00b7f190(pvVar4,auStack_48,param_2);
  FUN_00c3aa40(piVar3,&fStack_54,pfVar5);
  fStack_54 = *param_2 * 1.15;
  fStack_50 = param_2[1] * 1.15;
  fStack_4c = param_2[2] * 1.15;
  FUN_00c3be70(piVar3,&fStack_54);
  fVar6 = FUN_009360d0((int *)&DAT_01601760);
  fVar7 = (float10)50.0;
  fVar6 = fVar6 * fVar7;
  if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < (float10)0)) {
    fVar7 = (float10)0;
  }
  local_4 = (float)(fVar7 - (float10)25.0);
  fVar10 = DAT_016de6e8 * -25.0;
  fVar11 = DAT_016de6ec * -25.0;
  fVar8 = DAT_016de6f4 * local_4;
  fVar9 = DAT_016de6f8 * local_4;
  piVar3[0x1a5] = (int)(DAT_016de6f0 * local_4 + DAT_016de6e4 * -25.0);
  piVar3[0x1a6] = (int)(fVar8 + fVar10);
  piVar3[0x1a7] = (int)(fVar9 + fVar11);
  fVar6 = FUN_009360d0((int *)&DAT_01601760);
  fVar7 = (float10)10.0;
  fVar6 = fVar6 * (float10)20.0 - fVar7;
  if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < (float10)-10.0)) {
    fVar7 = (float10)-10.0;
  }
  piVar3[0x1ab] = (int)(float)fVar7;
  FUN_00bfc470(piVar3 + 0x142,1);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_5c
#undef uStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef auStack_48
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016de6e4
#define DAT_016de6e4 (*(undefined4 *)GIMG(0x16de6e4))

// FUN_0102ba30 @ 0x0102ba30 (SporeApp(V2).c:1935390) [ci_lift, frame, reloc_const, vcall_this]
void FUN_0102ba30_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  undefined4 *this;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined8 uVar13;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined1, 0x1a)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar2 = FUN_010212a0();
  fVar1 = 0.0;
  uVar3 = (**(code **)(*param_4 + 0x4c))((void *)(param_4));
  if (uVar3 != 0xffffffff) {
    pvVar4 = (void *)FUN_00b3d2a0();
    iVar5 = FUN_00ba9370(pvVar4,uVar3);
    if (iVar5 != 0) {
      iVar5 = FUN_00c317a0(iVar5);
      goto LAB_0102baa6;
    }
  }
  iVar5 = FUN_01021240();
  pfVar6 = (float *)FUN_005c65e0(iVar5);
  iVar5 = FUN_0102a360(&PTR_PTR_015b7510,*pfVar6,pfVar6[1],pfVar6[2]);
LAB_0102baa6: ;
  iVar7 = (**(code **)(*param_4 + 0x38))((void *)(param_4));
  if (iVar7 == -0x4fcc4bfd) {
    fVar10 = FUN_01029f60(((int)GIMG(0x15b7510)),iVar5);
    fVar1 = (float)fVar10;
    fVar10 = FUN_01029fd0(((int)GIMG(0x15b7510)),iVar5);
  }
  else if (iVar7 == -0x1164ddce) {
    fVar10 = FUN_0102a230(((int)GIMG(0x15b7510)),iVar5);
    fVar1 = (float)fVar10;
    fVar10 = FUN_0102a2a0(((int)GIMG(0x15b7510)),iVar5);
  }
  else {
    fVar10 = (float10)0.0;
  }
  fVar11 = FUN_009360d0((int *)&DAT_01601760);
  fVar10 = (float10)(double)fVar10;
  fVar12 = (float10)fVar1;
  fVar11 = fVar11 * (fVar10 - fVar12) + fVar12;
  if ((fVar11 < fVar10) && (fVar10 = fVar11, fVar11 < fVar12)) {
    fVar10 = fVar12;
  }
  iVar5 = (int)ROUND((float)(fVar10 * (float10)0.04)) * 0x19;
  if (0 < iVar5) {
    uStack_28 = param_1;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0x28;
    uStack_2c = 0x2cb59744;
    uStack_24 = param_2;
    uStack_20 = param_3;
    uStack_1c = (undefined2)iVar5;
    uStack_1a = 7;
    uStack_18 = 0;
    uStack_14 = 0;
    iVar5 = FUN_00b3d380();
    uVar13 = FUN_00b316c0(iVar5);
    uVar13 = __aulldiv((uint)uVar13,(uint)((ulonglong)uVar13 >> 0x20),1000,0);
    uStack_14 = (undefined4)uVar13;
    this = *(undefined4 **)(iVar2 + 0x138);
    if (this < *(undefined4 **)(iVar2 + 0x13c)) {
      *(undefined4 **)(iVar2 + 0x138) = this + 0xb;
      if (this != (undefined4 *)0x0) {
        FUN_00ac9200(this,&uStack_2c);
      }
    }
    else {
      FUN_00acb810((void *)(iVar2 + 0x134),this,&uStack_2c);
    }
    iVar2 = FUN_01002bd0();
    FUN_00b1fdb0(iVar2);
    pvVar4 = FUN_00ff5d20();
    *(undefined4 *)((int)pvVar4 + 0x224) = 4;
    piVar8 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator/cDropToGroundLocomotion",0);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8[2] = (int)&PTR_FUN_013ec458;
      piVar8[3] = 0;
      *piVar8 = (int)&PTR_FUN_01499580;
      piVar8[2] = (int)&PTR_LAB_01499570;
      piVar8[4] = 0;
    }
    FUN_00c421b0((void *)((int)pvVar4 + 0x34),piVar8);
    *(undefined4 *)((int)pvVar4 + 0x660) = 0;
    piVar8 = (int *)EA_Audio_GetSystemAT();
    if (piVar8 == (int *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
    }
    FUN_00435ed0(0xa9cf08ea,uVar9);
  }
  return;
}
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_1a
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0102bc90 @ 0x0102bc90 (SporeApp(V2).c:1935515) [code_label, frame, vcall_this]
int * FUN_0102bc90(int *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *this;
  char cVar1;
  bool bVar2;
  float *pfVar3;
  void *this_00;
  char *pcVar4;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = 0.0;
  if (DAT_015b7518 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015b7518 + 0x24))((void *)(DAT_015b7518), 0x304039c,&local_8);
    if ((cVar1 == '\0') || (*(short *)((int)local_8 + 0x12) != 0xd)) {
      local_10 = 0.0;
    }
    else {
      pfVar3 = (float *)FUN_0041ea70(local_8);
      local_10 = *pfVar3;
    }
  }
  if ((param_1[0x1c5] == 1) || (param_3 != '\0')) {
    local_10 = 2000.0;
  }
  local_14 = (int *)0x0;
  local_c = 0.0;
  this_00 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar7 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
  local_8 = (undefined4 *)0x0;
  if (0 < iVar7) {
    do {
      this = *(int **)(*(int *)(pcVar4 + 4) + (int)local_8 * 4);
      bVar2 = FUN_00c38990(this,1);
      if (!bVar2) {
        pfVar3 = (float *)(**(code **)(this[0xd] + 0x2c))((void *)(this + 0xd));
        pfVar5 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
        fStack_4 = SQRT((pfVar5[1] - pfVar3[1]) * (pfVar5[1] - pfVar3[1]) +
                        (pfVar5[2] - pfVar3[2]) * (pfVar5[2] - pfVar3[2]) +
                        (*pfVar5 - *pfVar3) * (*pfVar5 - *pfVar3));
        if (((fStack_4 <= local_10) &&
            (uVar6 = FUN_0102aa50(this,param_1,param_2), (char)uVar6 != '\0')) &&
           ((local_14 == (int *)0x0 || (fStack_4 < local_c)))) {
          local_c = fStack_4;
          local_14 = this;
        }
      }
      local_8 = (undefined4 *)((int)local_8 + 1);
    } while ((int)local_8 < iVar7);
    if (local_14 != (int *)0x0) {
      return local_14 + 0x142;
    }
  }
  return (int *)0x0;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef fStack_4

// FUN_0102be20 @ 0x0102be20 (SporeApp(V2).c:1935583) [code_label]
#undef DAT_016de6e4
#undef _DAT_016de6d4
#define DAT_016de6e4 (*(float *)GIMG(0x16de6e4))
#define _DAT_016de6d4 (*(undefined4 *)GIMG(0x16de6d4))
void FUN_0102be20(void)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int local_18;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar8 = 0;
  iVar9 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  local_18 = 0;
  iVar4 = FUN_00ffbe50();
  puVar5 = (undefined4 *)FUN_0108db30(iVar4);
  iVar4 = 0;
  for (puVar6 = (undefined4 *)*puVar5; puVar6 != puVar5; puVar6 = (undefined4 *)*puVar6) {
    iVar4 = iVar4 + 1;
  }
  iVar7 = 0;
  if (0 < iVar9) {
    fVar10 = (float10)_DAT_016de6d4;
    puVar6 = &DAT_016dc060;
    do {
      iVar2 = *(int *)(*(int *)(pcVar3 + 4) + iVar7 * 4);
      if (*(int *)(iVar2 + 0x714) == 3) {
        *(undefined4 *)(iVar2 + 0x694) = *puVar6;
        *(undefined4 *)(iVar2 + 0x698) = puVar6[1];
        *(undefined4 *)(iVar2 + 0x69c) = puVar6[2];
        *(int *)(iVar2 + 0x6b0) = iVar8;
        fVar11 = ((float10)local_18 / (float10)iVar4) * fVar10 * (float10)0.5;
        fVar12 = (float10)fsin(fVar11);
        fVar17 = (float)fVar12;
        fVar11 = (float10)fcos(fVar11);
        fVar15 = DAT_016de6dc * fVar17;
        fVar14 = DAT_016de6d8 * fVar17;
        fVar17 = DAT_016de6e0 * fVar17;
        fVar1 = (float)fVar11;
        fVar16 = (fVar17 * fVar15 - fVar1 * fVar14) * DAT_016de6ec;
        fVar18 = (fVar1 * fVar17 + fVar14 * fVar15) * DAT_016de6e4;
        fVar20 = (1.0 - (fVar17 * fVar17 + fVar14 * fVar14) * 2.0) * DAT_016de6e8;
        fVar21 = (fVar14 * fVar17 - fVar1 * fVar15) * DAT_016de6e4;
        fVar13 = (fVar1 * fVar14 + fVar17 * fVar15) * DAT_016de6e8;
        fVar19 = (1.0 - (fVar15 * fVar15 + fVar14 * fVar14) * 2.0) * DAT_016de6ec;
        iVar8 = iVar8 + 1;
        *(float *)(iVar2 + 0x6a0) =
             ((fVar14 * fVar15 - fVar1 * fVar17) * DAT_016de6e8 +
             (fVar1 * fVar15 + fVar14 * fVar17) * DAT_016de6ec) * 2.0 +
             (1.0 - (fVar15 * fVar15 + fVar17 * fVar17) * 2.0) * DAT_016de6e4;
        *(float *)(iVar2 + 0x6a4) = (fVar16 + fVar18) * 2.0 + fVar20;
        *(float *)(iVar2 + 0x6a8) = (fVar13 + fVar21) * 2.0 + fVar19;
        puVar6 = puVar6 + 3;
        local_18 = iVar8;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar9);
  }
  return;
}
#undef DAT_016de6e4
#undef _DAT_016de6d4
#define DAT_016de6e4 (*(undefined4 *)GIMG(0x16de6e4))

// FUN_0102c0c0 @ 0x0102c0c0 (SporeApp(V2).c:1935664) [code_label, frame, vcall_this]
void FUN_0102c0c0(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  void *this;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  if ((param_1 != 0) && (uVar4 = FUN_00fe3b10(param_1), (char)uVar4 != '\0')) {
    this = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    FUN_00ba95a0(&local_14,(int *)(pcVar5 + 4));
    iVar6 = (int)local_10 - (int)local_14 >> 2;
    iVar8 = 0;
    if (0 < iVar6) {
      do {
        iVar1 = local_14[iVar8];
        iVar2 = *(int *)(iVar1 + 0x714);
        if (((((iVar2 == 2) || (iVar2 == 4)) || (iVar2 == 5)) || (iVar2 == 0xb)) &&
           (cVar3 = FUN_00c372b0(iVar1), cVar3 == '\0')) {
          FUN_00c37270(iVar1);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar6);
    }
    piVar7 = local_14;
    if (local_14 < local_10) {
      do {
        if ((int *)*piVar7 != (int *)0x0) {
          (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 < local_10);
    }
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return;
}
#undef local_14
#undef local_10

// FUN_0102c1a0 @ 0x0102c1a0 (SporeApp(V2).c:1935714) [code_label, frame, vcall_this]
void FUN_0102c1a0(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  undefined4 uVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int **ppiVar9;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar6 = param_1;
  FUN_00b3d2a0();
  uVar2 = FUN_00ba6460(iVar6);
  if ((char)uVar2 != '\0') {
    local_8 = (void *)FUN_00b3d300();
    local_c = FUN_00bba790(param_1);
    iVar6 = local_c[1] - *local_c >> 2;
    local_10 = 0;
    local_4 = iVar6;
    if (0 < iVar6) {
      do {
        piVar5 = *(int **)(*local_c + local_10 * 4);
        ppiVar9 = &local_18;
        local_18 = (int *)0x0;
        this = (void *)FUN_00b3d2a0();
        FUN_00bb59b0(this,piVar5,(int *)ppiVar9);
        uVar2 = FUN_00fe3b10((int)local_18);
        if ((char)uVar2 != '\0') {
          pcVar3 = FUN_00b21340(local_8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,
                                0x18ebadc);
          iVar4 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
          if (iVar4 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
          }
          FUN_00829110((int *)&local_14,*(int **)(pcVar3 + 4),*(int **)(pcVar3 + 8),(int)piVar5);
          iVar7 = (int)local_14 - (int)piVar5 >> 2;
          iVar4 = 0;
          if (0 < iVar7) {
            do {
              iVar6 = piVar5[iVar4];
              if ((*(int *)(iVar6 + 0x714) == 6) && (cVar1 = FUN_00c372b0(iVar6), cVar1 == '\0')) {
                FUN_00c37270(iVar6);
              }
              iVar4 = iVar4 + 1;
              iVar6 = local_4;
            } while (iVar4 < iVar7);
          }
          piVar8 = piVar5;
          if (piVar5 < local_14) {
            do {
              if ((int *)*piVar8 != (int *)0x0) {
                (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
              }
              piVar8 = piVar8 + 1;
            } while (piVar8 < local_14);
          }
          if ((piVar5 != (int *)0x0) && (piVar5[-1] != 0)) {
            FUN_00f47380((int)piVar5);
          }
        }
        FUN_00c70bc0(local_18,0);
        if (local_18 != (int *)0x0) {
          (**(code **)(*local_18 + 0xc0))((void *)(local_18));
        }
        local_10 = local_10 + 1;
      } while (local_10 < iVar6);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0102c340 @ 0x0102c340 (SporeApp(V2).c:1935800) [ci_lift, code_label, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0102c340_ghidra(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *this;
  char *pcVar2;
  void *pvVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar8 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  iVar7 = 0;
  if (0 < iVar8) {
    do {
      iVar1 = *(int *)(*(int *)(pcVar2 + 4) + iVar7 * 4);
      if (((iVar1 != 0) && (*(int **)(iVar1 + 0x68c) == param_1)) &&
         (piVar5 = *(int **)(iVar1 + 0x68c), piVar5 != (int *)0x0)) {
        *(undefined4 *)(iVar1 + 0x68c) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  if (param_1[0x1c5] == 3) {
    iVar7 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar3 = (void *)FUN_00ffbe50();
    FUN_01001700(pvVar3,iVar7,param_2);
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c05) {
    iVar7 = FUN_01002bd0();
    if (iVar7 != 0) {
      iVar7 = FUN_010666a0();
      if (iVar7 != 0) {
        iVar7 = FUN_010666a0();
        pvVar3 = (void *)FUN_01067e60(iVar7);
        if (pvVar3 != (void *)0x0) {
          FUN_00e0f9c0(pvVar3,param_1,1,(int *)0x0);
        }
      }
    }
  }
  piVar5 = (int *)(**(code **)(param_1[0x142] + 0x14))((void *)(param_1 + 0x142));
  if (piVar5 != (int *)0x0) {
    uVar6 = FUN_0104bd50((int)piVar5);
    if ((char)uVar6 != '\0') {
      FUN_00b3d390();
      FUN_0104fa90(piVar5);
    }
  }
  return (undefined4)FUN_00b225d0(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0102c460 @ 0x0102c460 (SporeApp(V2).c:1935861) [code_label, frame, vcall_this]
int FUN_0102c460(int param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  char *pcVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
#define uStack_9c GHIDRA_FVAR(uint, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define aiStack_80 GHIDRA_FARR(int, [32], 0x80)
  
  pvVar6 = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  pfVar8 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  uStack_9c = uStack_9c & 0xffffff00;
  pvVar6 = (void *)FUN_00ac9310((int *)(pcVar7 + 4),pfVar8);
  if (pvVar6 != (void *)0x0) {
    piStack_98 = aiStack_80;
    piStack_94 = piStack_98;
    FUN_00be5700(pvVar6,&piStack_98);
    if (piStack_98 != piStack_94) {
      do {
        iVar9 = FUN_00a68fb0(&DAT_01601760,(int)piStack_94 - (int)piStack_98 >> 2);
        iVar3 = piStack_98[iVar9];
        iVar10 = FUN_008e7f80(iVar3 + 0x588);
        if (iVar10 == 0) {
          if (iVar3 == 0) {
            FUN_008e2b20((int *)&piStack_98);
            return 0;
          }
          FUN_008e2b20((int *)&piStack_98);
          return iVar3 + 0x588;
        }
        piVar4 = (int *)piStack_94[-1];
        piVar2 = piStack_98 + iVar9;
        piVar5 = (int *)*piVar2;
        if (piVar4 != piVar5) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          *piVar2 = (int)piVar4;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
        uVar11 = (int)piStack_94 - (int)piStack_98 >> 2;
        uVar1 = uVar11 - 1;
        if (uVar11 < uVar1) {
          uStack_9c = 0;
          FUN_00cbc200(&piStack_98,piStack_94,(void *)(uVar1 - uVar11),(int *)&uStack_9c);
        }
        else {
          FUN_00e25bd0(&piStack_98,piStack_98 + uVar1,piStack_94);
        }
      } while (piStack_98 != piStack_94);
    }
    FUN_008e2b20((int *)&piStack_98);
  }
  return 0;
}
#undef uStack_9c
#undef piStack_98
#undef piStack_94
#undef aiStack_80

// FUN_0102c600 @ 0x0102c600 (SporeApp(V2).c:1935932) [code_label, vcall_this]
undefined1 FUN_0102c600(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_0102c6ed();
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  
  uVar2 = FUN_00fe3b10(param_1);
  if ((char)uVar2 == '\0') {
    return 0;
  }
  iVar3 = FUN_00c70e00(param_1);
  if ((iVar3 != 5) && (iVar3 = FUN_00c70e00(param_1), iVar3 != 4)) {
    return 0;
  }
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar3 = *(int *)(pcVar5 + 4);
  uVar8 = 0;
  if (*(int *)(pcVar5 + 8) - iVar3 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar3 + uVar8 * 4);
      uVar6 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
      pvVar4 = (void *)FUN_00b3d2a0();
      iVar3 = FUN_00ba9370(pvVar4,uVar6);
      iVar7 = FUN_01021300();
      if ((iVar3 != iVar7) && ((float)piVar1[0x1d2] < 100.0)) {
        if (0.0 < (float)piVar1[0x88]) {
LAB_0102c6ed: ;
          puVar9 = &DAT_016de144;
          FUN_00feb9f0();
          uVar2 = FUN_00fedea0(param_1,puVar9);
          if ((char)uVar2 == '\0') {
            return 1;
          }
          return 0;
        }
        if (iVar3 != 0) {
          pvVar4 = (void *)FUN_00b3d2c0();
          uVar6 = FUN_00d01f50(pvVar4,iVar3,iVar7);
          if ((char)uVar6 != '\0') goto LAB_0102c6ed;
        }
      }
      iVar3 = *(int *)(pcVar5 + 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(pcVar5 + 8) - iVar3 >> 2));
  }
  return 0;
}
