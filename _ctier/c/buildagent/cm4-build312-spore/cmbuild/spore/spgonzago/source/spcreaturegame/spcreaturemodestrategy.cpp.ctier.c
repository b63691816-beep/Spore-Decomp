/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b19290 @ 0x00b19290 (SporeApp(V2).c:1133790) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00b19290_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffd0;
  bool bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint3 extraout_var;
  undefined *puVar5;
  undefined4 uVar6;
  undefined3 extraout_var_00;
  uint uVar7;
  int unaff_retaddr;
#define puStack_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define uStack_27 GHIDRA_FVAR(undefined1, 0x27)
#define uStack_26 GHIDRA_FVAR(undefined2, 0x26)
#define uStack_18 GHIDRA_FVAR(undefined2, 0x18)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uStack_38 = 0xb1929d;
  FUN_00b3d280();
  uStack_38 = 0xb192a2;
  piVar3 = (int *)FUN_00b3d240();
  uStack_38 = 0;
  puStack_3c = &local_28;
  (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
  if (iStack_4 == 0x1b) {
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 == &DAT_01654c05) {
      iVar4 = FUN_01002bd0();
      iVar4 = FUN_00b1fdb0(iVar4);
      if (iVar4 != 0) {
        uVar6 = FUN_00ff6360(iVar4);
        if ((char)uVar6 != '\0') {
          FUN_00ff62d0(iVar4);
        }
      }
      iVar4 = FUN_01002bd0();
      bVar1 = cNibbleHolder_HasBits(iVar4);
      iVar4 = CONCAT31(extraout_var_00,bVar1);
      if (bVar1) goto LAB_00b1932d;
    }
    iVar4 = FUN_00b3d4d0();
    if (*(int *)(iVar4 + 0x2c) == 1) {
LAB_00b1932d: ;
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    iVar4 = FUN_00b3d4d0();
    if (*(int *)(iVar4 + 0x2c) == 2) {
      iVar4 = FUN_00b3d410();
      iVar4 = FUN_00e393b0(iVar4);
      if ((char)iVar4 == '\0') {
        iVar4 = FUN_00b3d4d0();
        if (*(char *)(iVar4 + 0x2b) == '\0') {
          iVar4 = FUN_00b3d4d0();
          iVar4 = SP_cCinematicManager_SwitchToExitState(iVar4);
        }
      }
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    piVar3 = (int *)FUN_0067cb10();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
  }
  else if ((((iStack_4 == 0x50) || (iStack_4 == 0xc0)) && (unaff_retaddr == 0)) &&
          (param_1[0x44] < 1)) {
    iVar4 = FUN_00b3d380();
    iVar4 = FUN_00b320d0(iVar4);
    if (iVar4 < 1) {
      iVar4 = FUN_00b3d380();
      FUN_006a17e0(DAT_015fd918,0x387d0a8,~*(byte *)(iVar4 + 0x48) & 1);
      iVar4 = FUN_00b3d380();
      FUN_00b32280(iVar4);
      iVar4 = (uint)extraout_var << 8;
      goto LAB_00b1932d;
    }
  }
  piVar3 = (int *)FUN_00b3d240();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  iVar4 = *param_1;
  bVar2 = PawnFlags(piVar3);
  (**(code **)(iVar4 + 0x30))(4,iStack_4,piVar3,&stack0xffffffd0,bVar2,unaff_retaddr);
  uStack_26 = uStack_18;
  uStack_27 = 0;
  local_28 = 0;
  puStack_3c = (undefined1 *)0x0;
  uStack_38 = 0;
  uVar7 = FUN_008d3e30(&DAT_0167bef0,(int *)&puStack_3c,1);
  return uVar7 & 0xffffff00;
}
#undef puStack_3c
#undef uStack_38
#undef local_28
#undef uStack_27
#undef uStack_26
#undef uStack_18
#undef iStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00b8c330 @ 0x00b8c330 (SporeApp(V2).c:1206511) [frame, vcall_this]
#undef DAT_015ddc84
#undef DAT_016881e8
#undef DAT_016881ec
#undef DAT_016881f0
#undef PTR_s_water_01565b2c
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
#define DAT_016881e8 (*(undefined4 *)GIMG(0x16881e8))
#define DAT_016881ec (*(int *)GIMG(0x16881ec))
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
#define PTR_s_water_01565b2c (*(undefined * *)GIMG(0x1565b2c))
void FUN_00b8c330(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x128);
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  void *this_00;
  int *piVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 **ppuVar14;
  undefined4 **ppuVar15;
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define pfStack_114 GHIDRA_FVAR(float *, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define piStack_10c GHIDRA_FVAR(int *, 0x10c)
#define uStack_105 GHIDRA_FVAR(undefined1, 0x105)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define iStack_100 GHIDRA_FVAR(int, 0x100)
#define pfStack_fc GHIDRA_FVAR(float *, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define puStack_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define puStack_ec GHIDRA_FVAR(undefined4 *, 0xec)
#define pcStack_e8 GHIDRA_FVAR(code *, 0xe8)
#define puStack_e4 GHIDRA_FVAR(undefined *, 0xe4)
#define puStack_e0 GHIDRA_FVAR(undefined *, 0xe0)
#define puStack_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define pfStack_c8 GHIDRA_FVAR(float *, 0xc8)
#define pfStack_c4 GHIDRA_FVAR(float *, 0xc4)
#define pfStack_c0 GHIDRA_FVAR(float *, 0xc0)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define pfStack_b0 GHIDRA_FVAR(float *, 0xb0)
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
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define auStack_60 GHIDRA_FARR(undefined4, [3], 0x60)
#define afStack_54 GHIDRA_FARR(float, [3], 0x54)
#define afStack_48 GHIDRA_FARR(float, [3], 0x48)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [8], 0x24)
  
  iVar2 = FUN_01021260();
  if (iVar2 != 0) {
    iVar2 = FUN_01021260();
    fVar10 = FUN_00c70a20(iVar2);
    local_104 = (float)fVar10;
    piVar3 = FUN_01049a10();
    fVar10 = FUN_01049c40(piVar3);
    *(bool *)((int)this + 0xf0) = (float10)local_104 < fVar10;
  }
  if (*(int *)((int)this + 0x24) != 0) {
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    iVar2 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    if (param_3 != 0) {
      iVar2 = param_3;
    }
    (**(code **)(**(int **)((int)this + 0x20) + 0x9c))((void *)(*(int *)((int)this + 0x20)), iVar2,param_1);
    if (*(char *)((int)this + 0x78) != '\0') {
      *(undefined1 *)((int)this + 0x78) = 0;
      SP_cPlanetModel_BuildContinentMap((int)this);
    }
    DAT_016881e8 = 0;
    if (DAT_016881ec != 0) {
      DAT_016881ec = 0;
      FUN_00b8bba0(this);
    }
    if (*(char *)((int)this + 0xe9) != '\0') {
      iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x2c);
      piVar3 = *(int **)(iVar2 + 8);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 8) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      if (*(int *)((int)this + 0xc0) != *(int *)((int)this + 0xc4)) {
        FUN_00b7e6c0(*(int *)(*(int *)((int)this + 0xa8) + 0x2c));
        iStack_100 = 0;
        pfStack_fc = (float *)(*(int *)((int)this + 0xc4) - *(int *)((int)this + 0xc0) >> 3);
        if (0 < (int)pfStack_fc) {
          do {
            iVar2 = iStack_100 * 8;
            (**(code **)(**(int **)(iVar2 + *(int *)((int)this + 0xc0)) + 0x5c))((void *)(*(int *)(iVar2 + *(int *)((int)this + 0xc0))), &fStack_124);
            (**(code **)(**(int **)(iVar2 + 4 + *(int *)((int)this + 0xc0)) + 0x5c))((void *)(*(int *)(iVar2 + 4 + *(int *)((int)this + 0xc0))), &fStack_11c);
            puVar4 = (undefined4 *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xc0) + iVar2));
            pfVar5 = (float *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xc0) + 4 + iVar2));
            piStack_10c = (int *)*puVar4;
            piVar3 = (int *)0x0;
            if (0.0 <= ghidra_p2f((void *)(piStack_10c))) {
              piVar3 = piStack_10c;
            }
            fVar11 = ghidra_p2f((void *)(piVar3)) * 255.0;
            if (255.0 <= fVar11) {
              fVar11 = 255.0;
            }
            local_104 = (float)puVar4[1];
            fVar12 = 0.0;
            if (0.0 <= local_104) {
              fVar12 = local_104;
            }
            fVar12 = fVar12 * 255.0;
            if (255.0 <= fVar12) {
              fVar12 = 255.0;
            }
            pfStack_b0 = (float *)puVar4[2];
            pfVar6 = (float *)0x0;
            if (0.0 <= ghidra_p2f((void *)(pfStack_b0))) {
              pfVar6 = pfStack_b0;
            }
            fVar13 = ghidra_p2f((void *)(pfVar6)) * 255.0;
            if (255.0 <= fVar13) {
              fVar13 = 255.0;
            }
            FUN_00b7f920(&fStack_124,&fStack_118,
                         (float)((((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) <<
                                 8 | (int)ROUND(fVar13) & 0xffU));
            fStack_a4 = *pfVar5;
            fVar11 = 0.0;
            if (0.0 <= fStack_a4) {
              fVar11 = fStack_a4;
            }
            fVar11 = fVar11 * 255.0;
            if (255.0 <= fVar11) {
              fVar11 = 255.0;
            }
            fStack_a0 = pfVar5[1];
            fVar12 = 0.0;
            if (0.0 <= fStack_a0) {
              fVar12 = fStack_a0;
            }
            fVar12 = fVar12 * 255.0;
            if (255.0 <= fVar12) {
              fVar12 = 255.0;
            }
            fStack_f4 = pfVar5[2];
            fVar13 = 0.0;
            if (0.0 <= fStack_f4) {
              fVar13 = fStack_f4;
            }
            fVar13 = fVar13 * 255.0;
            if (255.0 <= fVar13) {
              fVar13 = 255.0;
            }
            FUN_00b7f920(&fStack_118,&fStack_124,
                         (float)((((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) <<
                                 8 | (int)ROUND(fVar13) & 0xffU));
            iStack_100 = iStack_100 + 1;
          } while (iStack_100 < (int)pfStack_fc);
        }
        piVar9 = DAT_015ddc84;
        iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x2c);
        piVar3 = *(int **)(iVar2 + 8);
        piVar7 = (int *)(iVar2 + 8);
        if (piVar3 != (int *)0x0) {
          *piVar7 = 0;
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
        }
        FUN_007a4710(*piVar9);
        *piVar7 = *piVar9;
        *piVar9 = 0;
      }
      *(undefined1 *)((int)this + 0xe9) = 0;
    }
    pfVar5 = (float *)0x0;
    if (((*(char *)((int)this + 0xe8) != '\0') && (*(int **)((int)this + 0x24) != (int *)0x0)) &&
       (cVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0x50))((void *)(*(int *)((int)this + 0x24))), cVar1 != '\0')) {
      iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x30);
      piVar3 = *(int **)(iVar2 + 8);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 8) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      if (*(int *)((int)this + 0xac) != *(int *)((int)this + 0xb0)) {
        FUN_00b7e390((int)this);
        puStack_dc = (undefined4 *)0x0;
        puStack_d8 = (undefined4 *)0x0;
        uStack_d4 = 0;
        pfStack_c8 = (float *)0x0;
        pfStack_c4 = (float *)0x0;
        pfStack_c0 = (float *)0x0;
        FUN_00b7e6c0(*(int *)(*(int *)((int)this + 0xa8) + 0x30));
        piStack_10c = (int *)0x0;
        fStack_f8 = (float)(*(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 3);
        if (0 < (int)fStack_f8) {
          do {
            iVar2 = (int)piStack_10c * 8;
            pfVar6 = (float *)FUN_00fa0e00(*(int *)(*(int *)((int)this + 0xac) + iVar2));
            fStack_118 = *pfVar6;
            pfStack_114 = (float *)ghidra_f2p(pfVar6[1]);
            fStack_110 = pfVar6[2];
            pfVar6 = (float *)FUN_00fa0e00(*(int *)(*(int *)((int)this + 0xac) + iVar2 + 4));
            fStack_124 = *pfVar6;
            fStack_120 = pfVar6[1];
            fStack_11c = pfVar6[2];
            pfStack_fc = (float *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xac) + iVar2));
            pfStack_b0 = (float *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xac) + 4 + iVar2));
            FUN_00ac4570(&puStack_dc,puStack_dc,puStack_d8);
            FUN_0050f740(&pfStack_c8,pfVar5,pfStack_c4);
            pfVar5 = pfStack_c8;
            if ((((fStack_118 != DAT_016881f0) || (ghidra_p2f((void *)(pfStack_114)) != DAT_016881f4)) ||
                (fStack_110 != DAT_016881f8)) &&
               (((fStack_124 != DAT_016881f0 || (fStack_120 != DAT_016881f4)) ||
                (fStack_11c != DAT_016881f8)))) {
              pfVar5 = (float *)FUN_00bd9480(*(void **)(*(int *)((int)this + 0xac) + iVar2),
                                             auStack_24);
              fStack_84 = fStack_118 - *pfVar5;
              fStack_80 = ghidra_p2f((void *)(pfStack_114)) - pfVar5[1];
              fStack_7c = fStack_110 - pfVar5[2];
              pfVar5 = FUN_00449c20(afStack_54,&fStack_84);
              fStack_9c = *pfVar5 * 20.0 + fStack_118;
              fStack_98 = pfVar5[1] * 20.0 + ghidra_p2f((void *)(pfStack_114));
              fStack_94 = pfVar5[2] * 20.0 + fStack_110;
              pfVar5 = (float *)FUN_00b81630(this,afStack_3c,&fStack_9c);
              fStack_118 = *pfVar5;
              pfStack_114 = (float *)ghidra_f2p(pfVar5[1]);
              fStack_110 = pfVar5[2];
              pfVar5 = (float *)FUN_00bd9480(*(void **)(*(int *)((int)this + 0xac) + iVar2 + 4),
                                             auStack_60);
              fStack_6c = fStack_124 - *pfVar5;
              fStack_68 = fStack_120 - pfVar5[1];
              fStack_64 = fStack_11c - pfVar5[2];
              pfVar5 = FUN_00449c20(afStack_48,&fStack_6c);
              fStack_78 = *pfVar5 * 20.0 + fStack_124;
              fStack_74 = pfVar5[1] * 20.0 + fStack_120;
              fStack_70 = pfVar5[2] * 20.0 + fStack_11c;
              pfVar5 = (float *)FUN_00b81630(this,afStack_30,&fStack_78);
              fStack_124 = *pfVar5;
              fStack_120 = pfVar5[1];
              fStack_11c = pfVar5[2];
              fVar12 = 1.0;
              puStack_f0 = (undefined4 *)PTR_s_water_01565b2c;
              fVar11 = 0.0;
              puStack_ec = (undefined4 *)PTR_LAB_01565b30;
              ppuVar15 = &puStack_dc;
              puStack_e4 = PTR_FUN_01565b38;
              pfVar5 = &fStack_124;
              puStack_e0 = PTR_FUN_01565b3c;
              pfVar6 = &fStack_118;
              ppuVar14 = &puStack_f0;
              pcStack_e8 = FUN_00b836b0;
              this_00 = (void *)FUN_00b3d290();
              CAStar_findPath(this_00,(int *)ppuVar14,(int *)pfVar6,(int *)pfVar5,(int)ppuVar15,fVar11,
                           fVar12);
              FUN_00473810(&pfStack_c8,((int)puStack_d8 - (int)puStack_dc) / 0x3c);
              fVar11 = (float)(((int)puStack_d8 - (int)puStack_dc) / 0x3c);
              if (0 < (int)fVar11) {
                iVar2 = 0;
                pfVar5 = pfStack_c8;
                local_104 = fVar11;
                do {
                  *pfVar5 = *(float *)((int)puStack_dc + iVar2);
                  pfVar5[1] = *(float *)((int)puStack_dc + iVar2 + 4);
                  pfVar5[2] = *(float *)((int)puStack_dc + iVar2 + 8);
                  iVar2 = iVar2 + 0x3c;
                  pfVar5 = pfVar5 + 3;
                  local_104 = (float)((int)local_104 + -1);
                } while (local_104 != 0.0);
              }
              pfVar5 = pfStack_c4;
              if (pfStack_c8 == pfStack_c4) {
                if (pfStack_c4 < pfStack_c0) {
                  pfVar5 = pfStack_c4 + 3;
                  if (pfStack_c4 != (float *)0x0) {
                    *pfStack_c4 = fStack_118;
                    pfStack_c4[1] = ghidra_p2f((void *)(pfStack_114));
                    pfStack_c4[2] = fStack_110;
                  }
                }
                else {
                  FUN_004b5ad0(&pfStack_c8,pfStack_c4,&fStack_118);
                  pfVar5 = pfStack_c4;
                }
                pfStack_c4 = pfVar5;
                if (pfStack_c4 < pfStack_c0) {
                  pfVar5 = pfStack_c4 + 3;
                  if (pfStack_c4 != (float *)0x0) {
                    *pfStack_c4 = fStack_124;
                    pfStack_c4[1] = fStack_120;
                    pfStack_c4[2] = fStack_11c;
                  }
                }
                else {
                  FUN_004b5ad0(&pfStack_c8,pfStack_c4,&fStack_124);
                  pfVar5 = pfStack_c4;
                }
              }
              pfStack_c4 = pfVar5;
              iVar2 = ((int)pfStack_c4 - (int)pfStack_c8) / 0xc + -1;
              local_104 = 0.0;
              pfVar5 = pfStack_c8;
              if (0 < iVar2) {
                iVar8 = 0;
                iStack_100 = iVar2;
                do {
                  fVar13 = *(float *)((int)pfVar5 + iVar8 + 8) -
                           *(float *)((int)pfVar5 + iVar8 + 0x14);
                  fVar12 = *(float *)((int)pfVar5 + iVar8 + 4) -
                           *(float *)((int)pfVar5 + iVar8 + 0x10);
                  fVar11 = *(float *)((int)pfVar5 + iVar8) - *(float *)((int)pfVar5 + iVar8 + 0xc);
                  pfVar6 = (float *)((int)pfVar5 + iVar8 + 0xc);
                  if (fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11 <= 100.0) {
                    local_104 = (float)((int)local_104 + 1);
                    iVar8 = iVar8 + 0xc;
                  }
                  else {
                    fStack_90 = (*(float *)((int)pfVar5 + iVar8) + *pfVar6) * 0.5;
                    fStack_8c = (*(float *)((int)pfVar5 + iVar8 + 4) + pfVar6[1]) * 0.5;
                    fStack_88 = (*(float *)((int)pfVar5 + iVar8 + 8) + pfVar6[2]) * 0.5;
                    FUN_00b85d40(&pfStack_c8,pfVar6,&fStack_90);
                    iStack_100 = iStack_100 + 1;
                    pfVar5 = pfStack_c8;
                  }
                } while ((int)local_104 < iStack_100);
              }
              pfVar6 = pfStack_c4;
              fStack_f4 = *pfStack_fc;
              fVar11 = 0.0;
              if (0.0 <= fStack_f4) {
                fVar11 = fStack_f4;
              }
              fVar11 = fVar11 * 255.0;
              if (255.0 <= fVar11) {
                fVar11 = 255.0;
              }
              fStack_a0 = pfStack_fc[1];
              fVar12 = 0.0;
              if (0.0 <= fStack_a0) {
                fVar12 = fStack_a0;
              }
              fVar12 = fVar12 * 255.0;
              if (255.0 <= fVar12) {
                fVar12 = 255.0;
              }
              fStack_a4 = pfStack_fc[2];
              uStack_105 = (undefined1)(int)ROUND(fVar12);
              fVar13 = 0.0;
              if (0.0 <= fStack_a4) {
                fVar13 = fStack_a4;
              }
              fVar13 = fVar13 * 255.0;
              if (255.0 <= fVar13) {
                fVar13 = 255.0;
              }
              FUN_00b86a10((int *)&pfStack_c8,
                           (((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) << 8 |
                           (int)ROUND(fVar13) & 0xffU);
              FUN_00b85570(pfVar5,(int)pfVar6);
              fStack_ac = *pfStack_b0;
              fVar11 = 0.0;
              if (0.0 <= fStack_ac) {
                fVar11 = fStack_ac;
              }
              fVar11 = fVar11 * 255.0;
              if (255.0 <= fVar11) {
                fVar11 = 255.0;
              }
              fStack_b4 = pfStack_b0[1];
              fVar12 = 0.0;
              if (0.0 <= fStack_b4) {
                fVar12 = fStack_b4;
              }
              fVar12 = fVar12 * 255.0;
              if (255.0 <= fVar12) {
                fVar12 = 255.0;
              }
              fStack_a8 = pfStack_b0[2];
              uStack_105 = (undefined1)(int)ROUND(fVar12);
              fVar13 = 0.0;
              if (0.0 <= fStack_a8) {
                fVar13 = fStack_a8;
              }
              fVar13 = fVar13 * 255.0;
              if (255.0 <= fVar13) {
                fVar13 = 255.0;
              }
              FUN_00b86a10((int *)&pfStack_c8,
                           (((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) << 8 |
                           (int)ROUND(fVar13) & 0xffU);
            }
            piStack_10c = (int *)((int)piStack_10c + 1);
          } while ((int)piStack_10c < (int)fStack_f8);
        }
        iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x30);
        piVar3 = *(int **)(iVar2 + 8);
        piVar9 = (int *)(iVar2 + 8);
        piStack_10c = DAT_015ddc84;
        if (piVar3 != (int *)0x0) {
          *piVar9 = 0;
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
        }
        FUN_007a4710(*piStack_10c);
        *piVar9 = *piStack_10c;
        *piStack_10c = 0;
        if ((pfVar5 != (float *)0x0) && (pfVar5[-1] != 0.0)) {
          FUN_00f47380((int)pfVar5);
        }
        if ((puStack_dc != (undefined4 *)0x0) && (puStack_dc[-1] != 0)) {
          FUN_00f47380((int)puStack_dc);
        }
      }
      *(undefined1 *)((int)this + 0xe8) = 0;
    }
    puVar4 = (undefined4 *)0x0;
    if (((*(char *)((int)this + 0xea) != '\0') && (*(int **)((int)this + 0x24) != (int *)0x0)) &&
       (cVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0x50))((void *)(*(int *)((int)this + 0x24))), cVar1 != '\0')) {
      iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x34);
      piVar3 = *(int **)(iVar2 + 8);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 8) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      if (*(int *)((int)this + 0xd4) != *(int *)((int)this + 0xd8)) {
        iVar2 = 0;
        puStack_f0 = (undefined4 *)0x0;
        puStack_ec = (undefined4 *)0x0;
        pcStack_e8 = (code *)0x0;
        FUN_00b7e6c0(*(int *)(*(int *)((int)this + 0xa8) + 0x34));
        piStack_10c = (int *)((*(int *)((int)this + 0xd8) - *(int *)((int)this + 0xd4)) / 0x1c);
        if (0 < (int)piStack_10c) {
          do {
            FUN_00473500(&puStack_f0,(uint *)(iVar2 + 8 + *(int *)((int)this + 0xd4)));
            pfVar5 = (float *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xd4) + iVar2));
            fStack_124 = *pfVar5;
            fStack_120 = pfVar5[1];
            fStack_11c = pfVar5[2];
            pfVar5 = (float *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xd4) + 4 + iVar2));
            fStack_118 = *pfVar5;
            pfStack_114 = (float *)ghidra_f2p(pfVar5[1]);
            fStack_110 = pfVar5[2];
            fStack_f8 = fStack_124;
            fVar11 = 0.0;
            if (0.0 <= fStack_124) {
              fVar11 = fStack_124;
            }
            fVar11 = fVar11 * 255.0;
            if (255.0 <= fVar11) {
              fVar11 = 255.0;
            }
            fStack_a8 = fStack_120;
            fVar12 = 0.0;
            if (0.0 <= fStack_120) {
              fVar12 = fStack_120;
            }
            fVar12 = fVar12 * 255.0;
            if (255.0 <= fVar12) {
              fVar12 = 255.0;
            }
            fStack_b4 = fStack_11c;
            fVar13 = 0.0;
            if (0.0 <= fStack_11c) {
              fVar13 = fStack_11c;
            }
            fVar13 = fVar13 * 255.0;
            if (255.0 <= fVar13) {
              fVar13 = 255.0;
            }
            FUN_00b872c0((int *)&puStack_f0,
                         (((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) << 8 |
                         (int)ROUND(fVar13) & 0xffU);
            puVar4 = puStack_f0;
            if (puStack_f0 != puStack_ec) {
              FUN_00b85570(puStack_f0,(int)puStack_ec);
            }
            fStack_ac = fStack_118;
            fVar11 = 0.0;
            if (0.0 <= fStack_118) {
              fVar11 = fStack_118;
            }
            fVar11 = fVar11 * 255.0;
            if (255.0 <= fVar11) {
              fVar11 = 255.0;
            }
            pfStack_fc = pfStack_114;
            pfVar5 = (float *)0x0;
            if (0.0 <= ghidra_p2f((void *)(pfStack_114))) {
              pfVar5 = pfStack_114;
            }
            fVar12 = ghidra_p2f((void *)(pfVar5)) * 255.0;
            if (255.0 <= fVar12) {
              fVar12 = 255.0;
            }
            fStack_f4 = fStack_110;
            fVar13 = 0.0;
            if (0.0 <= fStack_110) {
              fVar13 = fStack_110;
            }
            fVar13 = fVar13 * 255.0;
            if (255.0 <= fVar13) {
              fVar13 = 255.0;
            }
            FUN_00b872c0((int *)&puStack_f0,
                         (((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) << 8 |
                         (int)ROUND(fVar13) & 0xffU);
            iVar2 = iVar2 + 0x1c;
            piStack_10c = (int *)((int)piStack_10c + -1);
          } while (piStack_10c != (int *)0x0);
        }
        iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x34);
        piVar3 = *(int **)(iVar2 + 8);
        piVar9 = (int *)(iVar2 + 8);
        piStack_10c = DAT_015ddc84;
        if (piVar3 != (int *)0x0) {
          *piVar9 = 0;
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
        }
        FUN_007a4710(*piStack_10c);
        *piVar9 = *piStack_10c;
        *piStack_10c = 0;
        if ((puVar4 != (undefined4 *)0x0) && (puVar4[-1] != 0)) {
          FUN_00f47380((int)puVar4);
        }
      }
      *(undefined1 *)((int)this + 0xea) = 0;
    }
  }
  return;
}
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef pfStack_114
#undef fStack_110
#undef piStack_10c
#undef uStack_105
#undef local_104
#undef iStack_100
#undef pfStack_fc
#undef fStack_f8
#undef fStack_f4
#undef puStack_f0
#undef puStack_ec
#undef pcStack_e8
#undef puStack_e4
#undef puStack_e0
#undef puStack_dc
#undef puStack_d8
#undef uStack_d4
#undef pfStack_c8
#undef pfStack_c4
#undef pfStack_c0
#undef fStack_b4
#undef pfStack_b0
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
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef auStack_60
#undef afStack_54
#undef afStack_48
#undef afStack_3c
#undef afStack_30
#undef auStack_24
#undef DAT_015ddc84
#undef DAT_016881e8
#undef DAT_016881ec
#undef DAT_016881f0
#undef PTR_s_water_01565b2c
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))
#define DAT_016881e8 (*(int *)GIMG(0x16881e8))
#define DAT_016881ec (*(undefined4 *)GIMG(0x16881ec))
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))
#define PTR_s_water_01565b2c (*(undefined * *)GIMG(0x1565b2c))

// FUN_00ba1590 @ 0x00ba1590 (SporeApp(V2).c:1221122) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ba1590_ghidra(void)
{
  GHIDRA_FRAME(0x820);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xfffff7dc;
  undefined4 stack0xfffff7e0;
  undefined4 *this;
  undefined4 *puVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined2 extraout_var;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  int *piVar12;
  float *pfVar13;
  undefined2 extraout_var_00;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int *unaff_EBX;
  int iVar17;
  int *unaff_EDI;
  int iVar18;
  bool bVar19;
  float10 fVar20;
  undefined **ppuVar21;
  undefined4 **ppuVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
#define local_81c GHIDRA_FVAR(float *, 0x81c)
#define pfStack_818 GHIDRA_FVAR(float *, 0x818)
#define iStack_814 GHIDRA_FVAR(int, 0x814)
#define iStack_810 GHIDRA_FVAR(int, 0x810)
#define pvStack_80c GHIDRA_FVAR(void *, 0x80c)
#define pvStack_808 GHIDRA_FVAR(void *, 0x808)
#define local_804 GHIDRA_FVAR(int *, 0x804)
#define local_800 GHIDRA_FVAR(void *, 0x800)
#define local_7fc GHIDRA_FVAR(undefined4, 0x7fc)
#define uStack_7f8 GHIDRA_FVAR(undefined4, 0x7f8)
#define puStack_7f4 GHIDRA_FVAR(undefined4 *, 0x7f4)
#define puStack_7f0 GHIDRA_FVAR(undefined4 *, 0x7f0)
#define uStack_7ec GHIDRA_FVAR(undefined4, 0x7ec)
#define iStack_7e0 GHIDRA_FVAR(int, 0x7e0)
#define iStack_7dc GHIDRA_FVAR(int, 0x7dc)
#define iStack_7d8 GHIDRA_FVAR(int, 0x7d8)
#define uStack_7d4 GHIDRA_FVAR(undefined4, 0x7d4)
#define uStack_7d0 GHIDRA_FVAR(undefined4, 0x7d0)
#define uStack_7a8 GHIDRA_FVAR(undefined1, 0x7a8)
#define pfStack_7a4 GHIDRA_FVAR(float *, 0x7a4)
#define pfStack_7a0 GHIDRA_FVAR(float *, 0x7a0)
#define pfStack_79c GHIDRA_FVAR(float *, 0x79c)
#define uStack_790 GHIDRA_FVAR(undefined4, 0x790)
#define afStack_78c GHIDRA_FARR(float, [480], 0x78c)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar4 = FUN_00b3d300();
  local_7fc = FUN_00401090();
  pvVar5 = (void *)FUN_00b3d350();
  local_800 = pvVar5;
  iVar4 = FUN_00b1fdb0(iVar4);
  if (iVar4 != 0) {
    piVar6 = (int *)PropertyManager();
    local_81c = (float *)0x0;
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00f67d90(iVar7);
    iVar7 = FUN_00c75420(iVar7);
    pfVar13 = local_81c;
    uVar25 = *(undefined4 *)(&DAT_01465984 + iVar7 * 4);
    local_804 = (int *)uVar25;
    if (local_81c != (float *)0x0) {
      local_81c = (float *)0x0;
      (**(code **)((int)*pfVar13 + 4))();
    }
    (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar25,0x302a1c9,&local_81c);
    iVar4 = FUN_00c04590(iVar4);
    pfStack_818 = (float *)FUN_00c6acc0(iVar4);
    uVar3 = FUN_00b88590(pvVar5,pfStack_818);
    iStack_814 = CONCAT22(extraout_var,uVar3);
    fVar20 = FUN_004e1c70(unaff_EDI,0x1d92aa9d,1.0);
    local_81c = (float *)ghidra_f2p((float)(fVar20 * (float10)0.5));
    iVar4 = FUN_00d38840();
    FUN_00ba06a0((undefined4 *)(iVar4 + 0x4c));
    pvVar5 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
    piVar6 = *(int **)(pcVar8 + 4);
    local_804 = *(int **)(pcVar8 + 8);
    if (piVar6 != local_804) {
      do {
        iVar4 = *piVar6;
        if (((*(int *)(iVar4 + 0x108) == -0x3fed51e1) && (*(int *)(iVar4 + 0x124) == 4)) &&
           (*(int *)(iVar4 + 0x11c) == 0)) {
          pfStack_7a4 = afStack_78c;
          pfStack_79c = afStack_c;
          uStack_790 = 0;
          iVar17 = iVar4;
          iVar7 = *(int *)(iVar4 + 0x19c);
          pfStack_7a0 = pfStack_7a4;
          while (iVar18 = iVar7, iVar18 != 0) {
            puStack_7f4 = (undefined4 *)0x0;
            puStack_7f0 = (undefined4 *)0x0;
            uStack_7ec = 0;
            piVar9 = (int *)(**(code **)(*(int *)(iVar17 + 0x34) + 0x2c))((void *)(iVar17 + 0x34));
            piVar10 = (int *)(**(code **)(*(int *)(iVar18 + 0x34) + 0x2c))((void *)(iVar18 + 0x34));
            fVar24 = 1.0;
            ppuVar22 = &puStack_7f4;
            fVar23 = 0.0;
            ppuVar21 = &PTR_DAT_01565b18;
            piVar12 = piVar9;
            pvVar5 = (void *)FUN_00b3d290();
            cVar2 = CAStar_findPath(pvVar5,(int *)ppuVar21,piVar12,piVar10,(int)ppuVar22,fVar23,fVar24)
            ;
            pfVar13 = pfStack_7a0;
            if (cVar2 == '\0') {
              if ((puStack_7f4 != (undefined4 *)0x0) && (puStack_7f4[-1] != 0)) {
                FUN_00f47380((int)puStack_7f4);
              }
              break;
            }
            if (iVar17 == iVar4) {
              iStack_7e0 = *piVar9;
              iStack_7dc = piVar9[1];
              iStack_7d8 = piVar9[2];
              uStack_7d4 = 0x3f800000;
              uStack_7d0 = 0;
              uStack_7a8 = 0;
              if (pfStack_7a0 < pfStack_79c) {
                pfVar11 = pfStack_7a0 + 0xf;
                bVar19 = pfStack_7a0 != (float *)0x0;
                pfStack_7a0 = pfVar11;
                if (bVar19) {
                  FUN_00ac1ff0(pfVar13,&iStack_7e0);
                }
              }
              else {
                FUN_00ac45e0(&pfStack_7a4,pfStack_7a0,&iStack_7e0);
              }
            }
            FUN_00b96360(&pfStack_7a4,pfStack_7a0,puStack_7f4,puStack_7f0);
            iVar7 = *(int *)(iVar18 + 0x19c);
            iVar17 = iVar18;
            if ((puStack_7f4 != (undefined4 *)0x0) && (puStack_7f4[-1] != 0)) {
              FUN_00f47380((int)puStack_7f4);
            }
          }
          if (pfStack_7a4 != pfStack_7a0) {
            iVar7 = FUN_00d38840();
            FUN_00ba0640((void *)(iVar7 + 0x4c));
            iVar7 = FUN_00d38840();
            fVar23 = *(float *)(iVar4 + 0x120);
            iVar4 = *(int *)(iVar7 + 0x50);
            *(float *)(iVar4 + -0x18) = fVar23;
            if (fVar23 < 1.5258789e-05) {
              *(float *)(iVar4 + -0x18) = 1.0;
            }
            this = (undefined4 *)(iVar4 + -0x14);
            FUN_00473890(this,((int)pfStack_7a0 - (int)pfStack_7a4) / 0x3c);
            pfVar11 = pfStack_7a0;
            for (pfVar13 = pfStack_7a4; pfVar13 != pfVar11; pfVar13 = pfVar13 + 0xf) {
              FUN_00b815a0(pvStack_80c,(float *)&local_800,pfVar13);
              puVar1 = *(undefined4 **)(iVar4 + -0x10);
              if (puVar1 < *(undefined4 **)(iVar4 + -0xc)) {
                *(undefined4 **)(iVar4 + -0x10) = puVar1 + 3;
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = local_800;
                  puVar1[1] = local_7fc;
                  puVar1[2] = uStack_7f8;
                }
              }
              else {
                FUN_004b5ad0(this,puVar1,&local_800);
              }
            }
            FUN_00b922c0(this,ghidra_p2f((void *)(local_81c)));
          }
          if ((pfStack_7a4 != (float *)0x0) && (pfStack_7a4[-1] != 0.0)) {
            FUN_00f47380((int)pfStack_7a4);
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != local_804);
    }
    pvVar5 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
    iVar4 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
    if (iVar4 == 0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
    }
    FUN_00829110((int *)&stack0xfffff7dc,*(int **)(pcVar8 + 4),*(int **)(pcVar8 + 8),(int)piVar12);
    for (piVar9 = piVar12; piVar10 = piVar12, piVar9 != piVar6; piVar9 = piVar9 + 1) {
      iVar4 = *piVar9;
      if (((*(int *)(iVar4 + 0x108) == -0x6e01ae85) &&
          (iVar7 = FUN_004e0050(pvStack_808,*(undefined4 *)(iVar4 + 0x110),0), iVar7 != 0)) &&
         (*(int *)(iVar7 + 0x43c) != 0)) {
        pfVar13 = (float *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x2c))((void *)(iVar4 + 0x34));
        uVar3 = FUN_00b88590(pvStack_80c,pfVar13);
        if (CONCAT22(extraout_var_00,uVar3) == iStack_814) {
          FUN_00b90ea0(&DAT_0156c060,pfVar13,*(float *)(iVar7 + 0x308),*(float *)(iVar7 + 0x30c),
                       *(float *)(iVar7 + 0x310));
          local_81c = (float *)0x0;
          FUN_006a0840(*(int **)(iVar7 + 0x43c),(int *)0xdb9bfc2c,(int)&stack0xfffff7e0,&local_81c,
                       uVar25);
          uVar14 = *(int *)(iVar7 + 0x3b4) - *(int *)(iVar7 + 0x3b0) >> 2;
          if (uVar14 != 0) {
            FUN_00b9aa10(pfVar13,*(int *)(iVar7 + 0x3b0),uVar14);
          }
        }
      }
    }
    for (; piVar10 < piVar6; piVar10 = piVar10 + 1) {
      if ((int *)*piVar10 != (int *)0x0) {
        (**(code **)(*(int *)*piVar10 + 4))((void *)(*piVar10));
      }
    }
    if ((piVar12 != (int *)0x0) && (piVar12[-1] != 0)) {
      FUN_00f47380((int)piVar12);
    }
    if (unaff_EDI != (int *)0x0) {
      cVar2 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI), 0xa1d6248e);
      if (cVar2 != '\0') {
        puVar15 = (uint *)(**(code **)(*unaff_EBX + 0x28))((void *)(unaff_EBX), 0xa1d6248e);
        if ((puVar15[4] & 0x30) == 0) {
          uVar14 = (uint)(*(short *)((int)puVar15 + 0x12) != 0);
          uVar16 = -(uint)(*(short *)((int)puVar15 + 0x12) != 0) & (uint)puVar15;
        }
        else {
          uVar14 = puVar15[2];
          uVar16 = *puVar15;
        }
        FUN_00b9aa10(local_81c,uVar16,uVar14);
      }
      cVar2 = (**(code **)(*unaff_EBX + 0x1c))((void *)(unaff_EBX), 0xf7084224);
      if (cVar2 != '\0') {
        puVar15 = (uint *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0xf7084224);
        if ((puVar15[4] & 0x30) == 0) {
          uVar14 = (uint)(*(short *)((int)puVar15 + 0x12) != 0);
          uVar16 = -(uint)(*(short *)((int)puVar15 + 0x12) != 0) & (uint)puVar15;
        }
        else {
          uVar14 = puVar15[2];
          uVar16 = *puVar15;
        }
        FUN_00b9b090(pfStack_818,uVar16,uVar14,iStack_810);
      }
    }
    FUN_00b9c830(unaff_EDI,pfStack_818,3.4028235e+38,(int *)0x204e6edd,(int *)0x73cc6df5);
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return;
}
#undef local_81c
#undef pfStack_818
#undef iStack_814
#undef iStack_810
#undef pvStack_80c
#undef pvStack_808
#undef local_804
#undef local_800
#undef local_7fc
#undef uStack_7f8
#undef puStack_7f4
#undef puStack_7f0
#undef uStack_7ec
#undef iStack_7e0
#undef iStack_7dc
#undef iStack_7d8
#undef uStack_7d4
#undef uStack_7d0
#undef uStack_7a8
#undef pfStack_7a4
#undef pfStack_7a0
#undef pfStack_79c
#undef uStack_790
#undef afStack_78c
#undef afStack_c

// FUN_00bd91e0 @ 0x00bd91e0 (SporeApp(V2).c:1261253) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_00bd91e0_ghidra(int param_1)
{
  extern uint LAB_00bd9244();
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x540);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x29c) == 1) {
      puVar2 = (undefined4 *)&DAT_0156e278;
    }
    else {
      puVar2 = (undefined4 *)&DAT_0156e26c;
    }
  }
  else if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x29c) == 2) {
      puVar2 = (undefined4 *)&DAT_0156e284;
    }
    else {
      puVar2 = (undefined4 *)&DAT_0156e290;
    }
  }
  else {
    if (iVar1 != 2) goto LAB_00bd9244;
    if (*(int *)(param_1 + 0x29c) == 0) {
      puVar2 = (undefined4 *)&DAT_0156e254;
    }
    else {
      puVar2 = (undefined4 *)&DAT_0156e260;
    }
  }
  FUN_00809db0(&PTR_PTR_0156e29c,puVar2);
LAB_00bd9244: ;
  iVar1 = FUN_00b3d380();
  return (undefined4)FUN_00b32220(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cd98e0 @ 0x00cd98e0 (SporeApp(V2).c:1421341) [ci_lift, frame, regvars]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd98e0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *this;
  undefined4 unaff_EDI;
  int iVar4;
  uint uVar5;
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_48 GHIDRA_FARR(undefined4, [16], 0x48)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  local_74 = 0;
  local_70 = 0;
  local_6c = *(int *)(DAT_0169b2c8 + 0x19c);
  if ((((local_6c != 0) &&
       (uVar3 = FUN_006a0840(DAT_01581288,(int *)0x895b917a,(int)&local_74,&local_70,unaff_EDI),
       (char)uVar3 != '\0')) && (0 < (int)local_74)) && (param_1 < local_74)) {
    local_5c = local_48;
    local_58 = local_8;
    local_60 = local_5c;
    local_50 = local_5c;
    for (iVar4 = *(int *)(local_70 + param_1 * 4); iVar4 != 0; iVar4 = iVar4 + -1) {
      FUN_00597910((int *)&local_60,2,-1,1,(int *)0x0);
      SP_SplitItemId(*local_60,local_60[1],&local_64,&local_68);
      uVar5 = 0xfffffff1;
      uVar3 = local_68;
      this = (void *)FUN_00b3d3f0();
      FUN_00e19350(this,uVar5,uVar3);
      puVar2 = local_5c;
      puVar1 = local_60;
      memcpy(local_60,local_5c,0);
      local_5c = local_5c + ((int)puVar2 - (int)puVar1 >> 3) * -2;
    }
    if ((local_60 != (undefined4 *)0x0) && (local_60 != local_50)) {
      FUN_00f47380((int)local_60);
    }
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_48
#undef local_8
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00d2e8a0 @ 0x00d2e8a0 (SporeApp(V2).c:1480944) [ci_lift, frame, unknown_ret]
#undef DAT_0169e398
#define DAT_0169e398 (*(undefined4 *)GIMG(0x169e398))
undefined4 FUN_00d2e8a0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  undefined *puVar3;
  void *this;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  pfVar1 = &local_1c;
  if (param_1 != 0.0) {
    local_1c = DAT_0169e398 + param_1;
    if (DAT_01582e54 <= DAT_0169e398 + param_1) {
      pfVar1 = &DAT_01582e54;
    }
    DAT_0169e398 = *pfVar1;
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00f67d90(iVar2);
    *(float *)(iVar2 + 0x10f0) = *(float *)(iVar2 + 0x10f0) + param_1;
    puVar3 = (undefined *)FUN_00b5b800();
    if ((puVar3 != &DAT_01654c10) && (this = (void *)FUN_00d38840(), this != (void *)0x0)) {
      FUN_00d2e2e0(*(void **)((int)this + 0x68),param_1);
      iVar2 = FUN_00b3d300();
      local_18[0] = FUN_00b1fdb0(iVar2);
      local_18[1] = 0;
      local_10 = param_1;
      FUN_00d39360(this,0x45ab96e,local_18);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_10
#undef DAT_0169e398
#define DAT_0169e398 (*(float *)GIMG(0x169e398))

// FUN_00d387c0 @ 0x00d387c0 (SporeApp(V2).c:1486824) [frame]
void FUN_00d387c0(uint param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = param_1;
  local_c[1] = 0;
  local_c[2] = 0x68dd6929;
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  if (this != (void *)0x0) {
    FUN_00c78420(this,local_c);
  }
  return;
}
#undef local_c

// FUN_00d38800 @ 0x00d38800 (SporeApp(V2).c:1486844)
char * FUN_00d38800(undefined4 param_1)
{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  switch(param_1) {
  case 1: ;
    return "CRG_BrainUpgrade1";
  case 2: ;
    return "CRG_BrainUpgrade2";
  case 3: ;
    return "CRG_BrainUpgrade3";
  case 4: ;
    pcVar1 = "CRG_BrainUpgrade4";
  }
  return pcVar1;
}

// FUN_00d38840 @ 0x00d38840 (SporeApp(V2).c:1486865)
undefined4 FUN_00d38840(void)
{
  return DAT_0169e294;
}

// FUN_00d38900 @ 0x00d38900 (SporeApp(V2).c:1486881) [vcall_this]
bool FUN_00d38900(void)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1fdb0(iVar1);
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0xd8))((void *)(piVar2));
    return iVar1 == 4;
  }
  return false;
}

// FUN_00d38930 @ 0x00d38930 (SporeApp(V2).c:1486898) [frame]
void FUN_00d38930(uint param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar4 = 0;
  cVar3 = '\0';
  uVar2 = param_1;
  pvVar1 = (void *)FUN_00b3d3e0();
  FUN_00dd7620(pvVar1,uVar2,cVar3,iVar4);
  local_c[0] = param_1;
  local_c[1] = 0;
  local_c[2] = 0x68dd6929;
  iVar4 = FUN_00b3d300();
  pvVar1 = (void *)FUN_00f67d90(iVar4);
  if (pvVar1 != (void *)0x0) {
    FUN_00c78420(pvVar1,local_c);
  }
  return;
}
#undef local_c

// FUN_00d38980 @ 0x00d38980 (SporeApp(V2).c:1486925) [frame]
undefined4 FUN_00d38980(uint param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this;
  undefined4 uVar2;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  local_c[0] = param_1;
  local_c[1] = 0;
  local_c[2] = 0x68dd6929;
  if (this != (void *)0x0) {
    uVar2 = FUN_00c77c50(this,local_c);
    if ((char)uVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}
#undef local_c

// FUN_00d389d0 @ 0x00d389d0 (SporeApp(V2).c:1486949) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00d389d0_ghidra(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  char cVar3;
  undefined4 *puVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = param_2;
  local_c[1] = 0;
  local_c[2] = 0x68dd6929;
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  if (pvVar2 != (void *)0x0) {
    FUN_00c78420(pvVar2,local_c);
  }
  puVar4 = (undefined4 *)&DAT_00000001;
  cVar3 = '\x01';
  pvVar2 = (void *)FUN_00b3d4d0();
  return (undefined4)FUN_00ae0930(pvVar2,param_1,cVar3,puVar4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00d38a30 @ 0x00d38a30 (SporeApp(V2).c:1486977)
#undef DAT_01582e94
#undef DAT_01582e9c
#undef _DAT_01582e90
#undef _DAT_01582e98
#undef _DAT_01582ea0
#undef _DAT_01582ea4
#undef _DAT_01582eac
#define DAT_01582e94 (*(undefined4 *)GIMG(0x1582e94))
#define DAT_01582e9c (*(undefined4 *)GIMG(0x1582e9c))
#define _DAT_01582e90 (*(undefined4 *)GIMG(0x1582e90))
#define _DAT_01582e98 (*(undefined4 *)GIMG(0x1582e98))
#define _DAT_01582ea0 (*(undefined4 *)GIMG(0x1582ea0))
#define _DAT_01582ea4 (*(undefined4 *)GIMG(0x1582ea4))
#define _DAT_01582eac (*(undefined4 *)GIMG(0x1582eac))
float10 FUN_00d38a30(undefined4 param_1, int param_2)
{
  int iVar1;
  float local_4;
  
  local_4 = 1.0;
  iVar1 = FUN_00c0c1a0(param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_00c0c1a0(param_2);
    local_4 = *(float *)(iVar1 + 0x358);
    if (local_4 < 0.0) {
      local_4 = 1.0;
    }
  }
  switch(param_1) {
  case 0: ;
  case 1: ;
  case 2: ;
    return (float10)local_4;
  case 3: ;
    return (float10)_DAT_01582e90 * (float10)local_4;
  case 4: ;
    return (float10)DAT_01582e94 * (float10)local_4;
  case 5: ;
    return (float10)_DAT_01582e98 * (float10)local_4;
  case 6: ;
    return (float10)DAT_01582e9c * (float10)local_4;
  case 7: ;
    return (float10)_DAT_01582ea0 * (float10)local_4;
  case 8: ;
    return (float10)_DAT_01582ea4 * (float10)local_4;
  case 9: ;
    return (float10)_DAT_01582eac;
  default: ;
    return (float10)1;
  }
}
#undef DAT_01582e94
#undef DAT_01582e9c
#undef _DAT_01582e90
#undef _DAT_01582e98
#undef _DAT_01582ea0
#undef _DAT_01582ea4
#undef _DAT_01582eac
#define DAT_01582e94 (*(float *)GIMG(0x1582e94))
#define DAT_01582e9c (*(float *)GIMG(0x1582e9c))

// FUN_00d38cc0 @ 0x00d38cc0 (SporeApp(V2).c:1487116) [ci_lift, vcall_this]
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef _DAT_0169e2c0
#define DAT_0169e2a8 (*(undefined * *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(undefined * *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(undefined4 *)GIMG(0x169e2c8))
#define _DAT_0169e2c0 (*(undefined4 *)GIMG(0x169e2c0))
void FUN_00d38cc0_ghidra(void *param_1, float *param_2)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  
  if (DAT_0169e2c8 != 1) {
    uVar4 = 0;
    uVar5 = DAT_0169e2ac - DAT_0169e2a8 >> 2;
    if (uVar5 != 0) {
      do {
        uVar1 = *(undefined4 *)(DAT_0169e2a8 + uVar4 * 4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x347536b);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a0,1);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    FUN_00c1db40(param_1,"vsoc_matecall_2_loop",param_2,&DAT_0169e2a8);
  }
  DAT_0169e2c8 = 1;
  iVar3 = FUN_00b3d300();
  FUN_00b1fdb0(iVar3);
  fVar6 = FUN_00c0e480();
  _DAT_0169e2c0 = (double)fVar6;
  return;
}
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef _DAT_0169e2c0
#define DAT_0169e2a8 (*(undefined4 *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(int *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(int *)GIMG(0x169e2c8))

// FUN_00d38dd0 @ 0x00d38dd0 (SporeApp(V2).c:1487173) [ci_lift, regvars, vcall_this]
void FUN_00d38dd0_ghidra(undefined4 param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  void *this;
  float *in_stack_0000001c;
  uint uVar3;
  int *piVar4;
  
  if ((((DAT_01582f38 <
         *in_stack_0000001c * *in_stack_0000001c + in_stack_0000001c[1] * in_stack_0000001c[1] +
         in_stack_0000001c[2] * in_stack_0000001c[2]) &&
       (iVar1 = (**(code **)(*param_2 + 0x20))((void *)(param_2)), iVar1 == 0x2c9cc91)) &&
      (iVar1 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x2c9cc8e), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0x16c) == 0 && (iVar2 = FUN_00b058a0(iVar1), iVar2 != 0)))) {
    uVar3 = *(uint *)(iVar1 + 0x164);
    piVar4 = (int *)&DAT_00000001;
    this = (void *)FUN_00b3d440();
    FUN_00b09b80(this,iVar2,uVar3,piVar4);
  }
  return;
}

// FUN_00d38e60 @ 0x00d38e60 (SporeApp(V2).c:1487199) [ci_lift]
void FUN_00d38e60_ghidra(void *this, int param_1)
{
  void *pvVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)&DAT_00000001;
  *(undefined4 *)((int)this + 8) = 2;
  cVar3 = '\x01';
  if (param_1 == 5) {
    pcVar2 = "CRG_AvatarDied_Starvation";
    pvVar1 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar1,(int)pcVar2,cVar3,puVar4);
    return;
  }
  if (param_1 == 9) {
    pcVar2 = "CRG_AvatarDied_SeaMonster";
    pvVar1 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar1,(int)pcVar2,cVar3,puVar4);
    return;
  }
  pcVar2 = "CRG_AvatarDied";
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00ae0930(pvVar1,(int)pcVar2,cVar3,puVar4);
  return;
}

// FUN_00d39070 @ 0x00d39070 (SporeApp(V2).c:1487335) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00d39070_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffd8;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar2 = *param_1;
  if (*(int **)(iVar2 + 100) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(iVar2 + 100) + 0xc))((void *)(*(int *)(iVar2 + 100)), 0x17f243b);
    iVar2 = 0;
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((((iVar2 == 0x18eb45e) && (*(int *)(*param_1 + 0x60) != 0x2e72cae)) &&
          (iVar2 = piVar1[0x2d5], iVar2 != 0)) && (*(int *)(iVar2 + 0x17c) != 0)) {
        fStack_1c = (float)param_1[2];
        iStack_18 = param_1[3];
        iStack_14 = param_1[4];
        FUN_00449c20(afStack_10,(float *)&stack0xffffffd8);
        uVar3 = FUN_009b6450(&fStack_1c,(float *)&stack0xffffffd8,*(int *)(iVar2 + 0x17c),
                             (uint *)&stack0x00000000,(float *)0x0,(float *)0x0,(undefined4 *)0x0);
        return uVar3;
      }
      iVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((iVar2 == 0x2e72cae) && ((int *)piVar1[0x93] != (int *)0x0)) {
        iVar2 = (**(code **)(*(int *)piVar1[0x93] + 0x20))();
        if (iVar2 == 0x18ebadc) {
          return 0x18eba00;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef fStack_1c
#undef iStack_18
#undef iStack_14
#undef afStack_10

// FUN_00d391d0 @ 0x00d391d0 (SporeApp(V2).c:1487376) [ci_lift, frame, vcall_this]
#undef DAT_015fd928
#undef DAT_0169e294
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d391d0_ghidra(int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  void *this;
  int *piVar5;
  uint uVar6;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  iVar3 = DAT_0169e294;
  if (*(int *)(DAT_0169e294 + 0x68) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(800,"Simulator",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_00d2d690(puVar4);
    }
    puVar1 = *(undefined4 **)(iVar3 + 0x68);
    if (puVar4 != puVar1) {
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)puVar4[0xe])((void *)(puVar4 + 0xe));
      }
      *(undefined4 **)(iVar3 + 0x68) = puVar4;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)(puVar1[0xe] + 4))((void *)(puVar1 + 0xe));
      }
    }
    FUN_00d2cb10(*(void **)(iVar3 + 0x68));
  }
  if (((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) ||
     (param_1 == '\0')) {
    this = (void *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
    if (this == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_007b07e0(this,0xffffffff);
    }
    piVar2 = *(int **)(iVar3 + 0xd4);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(iVar3 + 0xd4) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    aiStack_c[1] = 0xefbda3ff;
    aiStack_c[2] = 0x40464100;
    uVar6 = 0;
    do {
      aiStack_c[0] = *(int *)((int)&DAT_015834e0 + uVar6);
      FUN_007b1e90(aiStack_c);
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x50);
  }
  return;
}
#undef aiStack_c
#undef DAT_015fd928
#undef DAT_0169e294
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d39360 @ 0x00d39360 (SporeApp(V2).c:1487474) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 FUN_00d39360_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar9 = *(undefined4 **)((int)this + 0xc0);
  for (puVar8 = *(undefined4 **)((int)this + 0xbc); puVar8 != puVar9; puVar8 = puVar8 + 1) {
    (**(code **)(*(int *)*puVar8 + 0x18))((void *)(*puVar8), param_1,param_2);
  }
  if (param_1 < 0x533535db) {
    if (param_1 == 0x533535da) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      piVar1 = (int *)param_2[1];
      if (piVar1 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
        uVar5 = ~-(uint)(iVar4 != 0x18eb45e) & (uint)piVar1;
      }
      if ((*param_2 == iVar3) && (uVar5 != 0)) {
        puVar9 = &uStack_30;
        puVar8 = &uStack_24;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        puVar6 = (uint *)FUN_00c0bc00(uVar5);
        puVar7 = (uint *)FUN_00c0bc00(iVar3);
        return (undefined4)FUN_00e39710(0x81ad32e9,puVar7,puVar6,puVar8,puVar9);
      }
    }
    else if (param_1 == 0x45ab96e) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      if (*param_2 == iVar3) {
        *(undefined1 *)((int)this + 0x48) = 1;
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else if (param_1 == 0x60b4123) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      piVar1 = (int *)param_2[1];
      if (piVar1 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
        uVar5 = ~-(uint)(iVar4 != 0x18eb45e) & (uint)piVar1;
      }
      if ((*param_2 == iVar3) && (uVar5 != 0)) {
        puVar9 = &uStack_48;
        puVar8 = &uStack_3c;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        puVar6 = (uint *)FUN_00c0bc00(uVar5);
        puVar7 = (uint *)FUN_00c0bc00(iVar3);
        return (undefined4)FUN_00e39710(0xfc6ce3b4,puVar7,puVar6,puVar8,puVar9);
      }
    }
    else if (param_1 == 0x60b4124) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      piVar1 = (int *)param_2[1];
      if (piVar1 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
        uVar5 = ~-(uint)(iVar4 != 0x18eb45e) & (uint)piVar1;
      }
      if ((*param_2 == iVar3) && (uVar5 != 0)) {
        puVar9 = &uStack_60;
        puVar8 = &uStack_54;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        puVar6 = (uint *)FUN_00c0bc00(uVar5);
        puVar7 = (uint *)FUN_00c0bc00(iVar3);
        return (undefined4)FUN_00e39710(0x3b29c983,puVar7,puVar6,puVar8,puVar9);
      }
    }
  }
  else if (param_1 == 0xd335362c) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    piVar1 = (int *)param_2[1];
    if (piVar1 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      uVar5 = ~-(uint)(iVar4 != 0x18eb45e) & (uint)piVar1;
    }
    if ((((*param_2 != 0) &&
         (cVar2 = (**(code **)(*(int *)(*param_2 + 0xc0) + 0x58))((void *)(*param_2 + 0xc0)), cVar2 != '\0')) && (uVar5 != 0)
        ) && (iVar3 != 0)) {
      puVar9 = &uStack_18;
      puVar8 = &uStack_c;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      puVar6 = (uint *)FUN_00c0bc00(uVar5);
      puVar7 = (uint *)FUN_00c0bc00(iVar3);
      FUN_00e39710(0x64487065,puVar7,puVar6,puVar8,puVar9);
    }
  }
  else if (param_1 == 0xd3353637) {
    if (param_2[2] != 0) {
      *(int *)(DAT_0169e294 + 0x24) = *(int *)(DAT_0169e294 + 0x24) + 1;
      return GHIDRA_UNKNOWN_RET;
    }
    *(int *)(DAT_0169e294 + 0x24) = *(int *)(DAT_0169e294 + 0x24) + -1;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d39670 @ 0x00d39670 (SporeApp(V2).c:1487643) [ci_lift, frame, regvars, vcall_this]
void * FUN_00d39670_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1fdb0(iVar1);
  puVar3 = (undefined4 *)(**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30));
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  iVar4 = FUN_00b3d350();
  piVar5 = *(int **)(iVar4 + 0x24);
  if (piVar5 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
    if (iVar4 != 0) {
      puVar11 = &uStack_c;
      uVar9 = 0x3d03f84;
      piVar5 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
      FUN_006a1250(piVar5,uVar9,puVar11,unaff_EDI,unaff_ESI);
    }
  }
  uVar10 = 1;
  pvVar6 = (void *)FUN_0067de90();
  pvVar6 = (void *)FUN_007ec160(pvVar6,uVar10,param_1);
  FUN_007eb820(pvVar6,param_2 + 0xb);
  iVar4 = FUN_00b3d380();
  uVar8 = FUN_00b316c0(iVar4);
  uVar8 = __aulldiv((uint)uVar8,(uint)((ulonglong)uVar8 >> 0x20),1000,0);
  **(undefined4 **)((int)pvVar6 + 0xc) = (int)uVar8;
  uVar9 = (**(code **)(*piVar2 + 0xd8))((void *)(piVar2));
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 4) = uVar9;
  fVar7 = FUN_00d2e360();
  *(float *)(*(int *)((int)pvVar6 + 0xc) + 8) = (float)fVar7;
  fVar7 = FUN_00d2e350();
  *(float *)(*(int *)((int)pvVar6 + 0xc) + 0xc) = (float)fVar7;
  piVar5 = (int *)FUN_00b1f9c0(iVar1);
  *(int *)(*(int *)((int)pvVar6 + 0xc) + 0x10) = piVar5[1] - *piVar5 >> 2;
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x14) = *puVar3;
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x18) = puVar3[1];
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x1c) = puVar3[2];
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x20) = uStack_4;
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x24) = uStack_c;
  uVar10 = FUN_00458a40((float *)(piVar2[0x2c8] + 0x4ec));
  *(uint *)(*(int *)((int)pvVar6 + 0xc) + 0x28) = uVar10;
  return pvVar6;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00d399b0 @ 0x00d399b0 (SporeApp(V2).c:1487734) [vcall_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
undefined4 FUN_00d399b0(int param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) {
    if (param_3 == '\0') {
      piVar1 = (int *)FUN_0067dd30();
      iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar3 = FUN_00d38980(param_2);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_00d389d0(param_1,param_2);
      return uVar3;
    }
  }
  return 0;
}
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00d39a10 @ 0x00d39a10 (SporeApp(V2).c:1487763) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_01582e94
#undef DAT_01582e9c
#undef _DAT_01582e90
#undef _DAT_01582e98
#undef _DAT_01582ea0
#undef _DAT_01582ea4
#undef _DAT_01582ea8
#undef _DAT_01582eac
#define DAT_01582e94 (*(undefined4 *)GIMG(0x1582e94))
#define DAT_01582e9c (*(undefined4 *)GIMG(0x1582e9c))
#define _DAT_01582e90 (*(undefined4 *)GIMG(0x1582e90))
#define _DAT_01582e98 (*(undefined4 *)GIMG(0x1582e98))
#define _DAT_01582ea0 (*(undefined4 *)GIMG(0x1582ea0))
#define _DAT_01582ea4 (*(undefined4 *)GIMG(0x1582ea4))
#define _DAT_01582ea8 (*(undefined4 *)GIMG(0x1582ea8))
#define _DAT_01582eac (*(undefined4 *)GIMG(0x1582eac))
void FUN_00d39a10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xfffffffc;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
#define ppuStack_34 GHIDRA_FVAR(undefined4 **, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define ppuStack_24 GHIDRA_FVAR(undefined4 **, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define ppiStack_c GHIDRA_FVAR(int **, 0xc)
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    ppiStack_c = &param_1;
    uStack_10 = 0x46dee850;
    puStack_14 = (undefined4 *)0xd39a31;
    cVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puStack_14 = (undefined4 *)0xd39a49;
      puVar3 = FUN_0041ea70(unaff_ESI);
      _DAT_01582e90 = *puVar3;
    }
    puStack_14 = (undefined4 *)&stack0xfffffffc;
    uStack_18 = 0x9243c96e;
    uStack_1c = (int ***)0xd39a68;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)ppiStack_c + 0x12) == 0xd)) {
      uStack_1c = (int ***)0xd39a7b;
      puVar3 = FUN_0041ea70(ppiStack_c);
      DAT_01582e94 = *puVar3;
    }
    uStack_1c = &ppiStack_c;
    uStack_20 = 0x2307fc8b;
    ppuStack_24 = (undefined4 **)0xd39a9a;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_14 + 0x12) == 0xd)) {
      ppuStack_24 = (undefined4 **)0xd39aad;
      puVar3 = FUN_0041ea70(puStack_14);
      _DAT_01582e98 = *puVar3;
    }
    ppuStack_24 = &puStack_14;
    uStack_28 = 0xe98ea09;
    puStack_2c = (undefined4 *)0xd39acc;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)uStack_1c + 0x12) == 0xd)) {
      puStack_2c = (undefined4 *)0xd39adf;
      puVar3 = FUN_0041ea70(uStack_1c);
      DAT_01582e9c = *puVar3;
    }
    puStack_2c = &uStack_1c;
    uStack_30 = 0xce6bd0a6;
    ppuStack_34 = (undefined4 **)0xd39afe;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_24 + 0x12) == 0xd)) {
      ppuStack_34 = (undefined4 **)0xd39b11;
      puVar3 = FUN_0041ea70(ppuStack_24);
      _DAT_01582ea0 = *puVar3;
    }
    ppuStack_34 = &ppuStack_24;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x34877c4f);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_2c);
      _DAT_01582ea4 = *puVar3;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x4ee78a9b);
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_34 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(ppuStack_34);
      _DAT_01582ea8 = *puVar3;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x861d7203,&ppuStack_34);
    if ((cVar2 != '\0') && (GHIDRA_PART(ushort, uStack_1c, 2) == 0xd)) {
      puVar3 = FUN_0041ea70(&puStack_2c);
      _DAT_01582eac = *puVar3;
    }
  }
  return;
}
#undef ppuStack_34
#undef uStack_30
#undef puStack_2c
#undef uStack_28
#undef ppuStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef puStack_14
#undef uStack_10
#undef ppiStack_c
#undef DAT_01582e94
#undef DAT_01582e9c
#undef _DAT_01582e90
#undef _DAT_01582e98
#undef _DAT_01582ea0
#undef _DAT_01582ea4
#undef _DAT_01582ea8
#undef _DAT_01582eac
#define DAT_01582e94 (*(float *)GIMG(0x1582e94))
#define DAT_01582e9c (*(float *)GIMG(0x1582e9c))

// FUN_00d3a450 @ 0x00d3a450 (SporeApp(V2).c:1488259) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d3a450_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 == 1) {
    iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x20))();
    if ((iVar1 == 0x2a034cd) && (10.0 < (float)param_1[1])) {
      piVar3 = (int *)param_1[0x1a];
      if ((piVar3 != (int *)0x0) && (iVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3)), iVar1 == 0x2a034cd)) {
        FUN_00c6a670(piVar3,4);
        return;
      }
      FUN_00c6a670((void *)0x0,4);
      return;
    }
  }
  else if (*param_1 == 2) {
    iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x20))();
    iVar2 = (**(code **)(*(int *)param_1[0x1b] + 0x20))();
    if (iVar1 != 0x18eb45e) {
      if (iVar2 == 0x18eb45e) {
        piVar3 = (int *)param_1[0x1b];
        if ((piVar3 == (int *)0x0) || (iVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3)), iVar1 != 0x18eb45e))
        {
          piVar3 = (int *)0x0;
        }
        FUN_00d3a0d0((int *)param_1[0x1a],piVar3,param_1 + 0x17,(float *)(param_1 + 0xb),
                     (float *)(param_1 + 2),param_1 + 0x14,(float *)(param_1 + 0xe),
                     (float)param_1[0x1c]);
        return;
      }
      FUN_00d38dd0(param_1[0x1a],(int *)param_1[0x1b]);
      return;
    }
    if (iVar2 != 0x18eb45e) {
      piVar3 = (int *)param_1[0x1a];
      if ((piVar3 == (int *)0x0) || (iVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3)), iVar1 != 0x18eb45e)) {
        piVar3 = (int *)0x0;
      }
      FUN_00d3a0d0((int *)param_1[0x1b],piVar3,param_1 + 0x14,(float *)(param_1 + 8),
                   (float *)(param_1 + 2),param_1 + 0x17,(float *)(param_1 + 0x11),
                   (float)param_1[0x1d]);
    }
  }
  return;
}

// FUN_00d3a5a0 @ 0x00d3a5a0 (SporeApp(V2).c:1488311) [ci_lift, frame, regvars, vcall_this]
uint FUN_00d3a5a0_ghidra(uint param_1, uint *param_2)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint in_EAX;
  int iVar2;
  uint *puVar3;
  void *pvVar4;
  void *pvVar5;
  uint *puVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  if (*param_2 != 0) {
    iVar2 = FUN_00b3d300();
    in_EAX = FUN_00b1fdb0(iVar2);
    if (*param_2 == in_EAX) {
      in_EAX = param_1;
      if (param_1 == 0xd335362c) {
        piVar1 = (int *)param_2[1];
        if ((piVar1 != (int *)0x0) &&
           (in_EAX = (**(code **)(*piVar1 + 0x20))((void *)(piVar1)), in_EAX == 0x18eb45e)) {
          iVar2 = FUN_00c04590((int)piVar1);
          in_EAX = 0;
          if (iVar2 != 0) {
            FUN_00c04590((int)piVar1);
            pvVar5 = FUN_00d39670((undefined4 *)0x2,2);
            in_EAX = FUN_0067cb30();
            pvVar4 = *(void **)(in_EAX + 0x58);
            if (pvVar4 != (void *)0x0) {
              cVar7 = '\0';
              puVar6 = &uStack_2c;
              uStack_2c = 0xffffffff;
              uStack_28 = 0xffffffff;
              puVar3 = (uint *)FUN_00c0bc00((int)piVar1);
              in_EAX = FUN_0054e530(pvVar4,puVar3,puVar6,cVar7);
              if (((char)in_EAX != '\0') &&
                 (in_EAX = uStack_28, (uStack_2c & uStack_28) != 0xffffffff)) {
                *(uint *)(*(int *)((int)pvVar5 + 0xc) + 0x2c) = uStack_28;
                *(uint *)(*(int *)((int)pvVar5 + 0xc) + 0x30) = uStack_2c;
                in_EAX = uStack_2c;
              }
            }
          }
        }
      }
      else {
        if (param_1 == 0xd3353630) {
          pvVar4 = FUN_00d39670((undefined4 *)&DAT_00000007,0);
          return (uint)pvVar4 & 0xffffff00;
        }
        if (param_1 == 0xd3353639) {
          iVar2 = FUN_00b3d300();
          iVar2 = FUN_00b1fdb0(iVar2);
          in_EAX = 0;
          if (iVar2 != 0) {
            puVar9 = &local_24;
            puVar8 = &local_18;
            puVar6 = local_c;
            local_24 = 0;
            local_20 = 0;
            local_1c = 0;
            local_18 = 0;
            local_14 = 0;
            local_10 = 0;
            local_c[0] = 0;
            local_c[1] = 0;
            local_c[2] = 0;
            puVar3 = (uint *)FUN_00c0bc00(iVar2);
            pvVar4 = FUN_00e39710(0x6d231de6,puVar3,puVar6,puVar8,puVar9);
            return (uint)pvVar4 & 0xffffff00;
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef uStack_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d3aea0 @ 0x00d3aea0 (SporeApp(V2).c:1488675) [frame, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d3aea0(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  iVar2 = FUN_00b3d300();
  local_18 = FUN_00b1fdb0(iVar2);
  local_14 = 0;
  local_10 = 0;
  puVar1 = *(undefined4 **)(DAT_0169e294 + 0xc0);
  for (puVar3 = *(undefined4 **)(DAT_0169e294 + 0xbc); puVar3 != puVar1; puVar3 = puVar3 + 1) {
    (**(code **)(*(int *)*puVar3 + 0x18))((void *)(*puVar3), 0x533535dd,&local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d3af00 @ 0x00d3af00 (SporeApp(V2).c:1488698) [frame, vcall_this]
void FUN_00d3af00(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (*(int *)((int)this + 0xb0) != param_1) {
    if (param_1 == 0) {
      puVar4 = *(undefined4 **)((int)this + 0xbc);
      puVar1 = *(undefined4 **)((int)this + 0xc0);
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
        (**(code **)(*(int *)*puVar4 + 0x18))((void *)(*puVar4), 0xd3353633,&local_18);
      }
      iVar2 = FUN_00b3d300();
      piVar3 = (int *)FUN_00b1fdb0(iVar2);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x84))((void *)(piVar3), 0,0,0);
      }
      if (*(int *)((int)this + 100) != 0) {
        FUN_00d33ec0(0);
        *(undefined1 *)(*(int *)((int)this + 100) + 0x54) = 1;
      }
    }
    else {
      if (param_1 == 1) {
        FUN_00d33ec0(1);
        *(undefined4 *)((int)this + 0xb0) = 1;
        return;
      }
      if (param_1 == 4) {
        *(undefined1 *)(*(int *)((int)this + 100) + 0x54) = 1;
        *(undefined4 *)((int)this + 0xb0) = 4;
        return;
      }
    }
    *(int *)((int)this + 0xb0) = param_1;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10

// FUN_00d3aff0 @ 0x00d3aff0 (SporeApp(V2).c:1488748) [ci_lift, code_label, regvars, stackref, vcall_this]
undefined4 FUN_00d3aff0_ghidra(void *this, int param_1, int param_2)
{
  extern uint LAB_00d3b014();
  undefined4 stack0xffffffe0;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  bool bVar5;
  int unaff_retaddr;
  
  piVar2 = (int *)FUN_00b3d250();
  uVar3 = (**(code **)(*piVar2 + 0x44))((void *)(piVar2), param_1,param_2);
  if ((char)uVar3 != '\0') goto LAB_00d3b014;
  switch(param_2) {
  case 0: ;
    goto switchD_00d3b024_caseD_0;
  case 1: ;
    bVar5 = param_1 == 0x10;
    break;
  case 2: ;
    bVar5 = param_1 == 0x11;
    break;
  default: ;
    goto switchD_00d3b024_caseD_3;
  case 4: ;
    bVar5 = param_1 == 0x12;
  }
  if (bVar5) {
switchD_00d3b024_caseD_0: ;
    uVar3 = FUN_00d4a4a0(param_1);
    if ((char)uVar3 != '\0') {
LAB_00d3b014: ;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
switchD_00d3b024_caseD_3: ;
  if ((param_2 == 0) && (param_1 == 0x1b)) {
    puVar1 = *(undefined4 **)((int)this + 0xc0);
    for (puVar4 = *(undefined4 **)((int)this + 0xbc); param_2 = unaff_retaddr, puVar4 != puVar1;
        puVar4 = puVar4 + 1) {
      (**(code **)(*(int *)*puVar4 + 0x18))((void *)(*puVar4), 0xd3353632,&stack0xffffffe0);
    }
  }
  piVar2 = (int *)FUN_00b3d250();
  uVar3 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), param_1,param_2);
  return uVar3;
}

// FUN_00d3b0c0 @ 0x00d3b0c0 (SporeApp(V2).c:1488798) [ci_lift, frame, vcall_this]
float * FUN_00d3b0c0_ghidra(void *this, float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  void *this_00;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  if (iVar4 != 0) {
    this_00 = (void *)FUN_00b3d350();
    pfVar5 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
    fVar2 = pfVar5[2];
    fVar1 = *pfVar5;
    fVar3 = pfVar5[1];
    afStack_c[0] = fVar1 * (1.0 / SQRT(pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + fVar1 * fVar1
                                      ));
    fVar6 = (float10)ghidra_CIacos();
    if (param_3 <= 1.5258789e-05) {
      FUN_004e1c70(*(int **)((int)this + 0xb4),0x58cc10b4,30.0);
    }
    fVar7 = (float10)ghidra_CIacos();
    if (fVar7 < (float10)(float)fVar6) {
      pfVar5 = (float *)FUN_00b81c80(this_00,afStack_c,pfVar5,param_2,
                                     (float)(fVar7 * (float10)SQRT(fVar3 * fVar3 + fVar2 * fVar2 +
                                                                   fVar1 * fVar1)));
      fVar1 = pfVar5[1];
      *param_1 = *pfVar5;
      fVar2 = pfVar5[2];
      param_1[1] = fVar1;
      param_1[2] = fVar2;
      return param_1;
    }
  }
  return param_1;
}
#undef afStack_c

// FUN_00d3bb10 @ 0x00d3bb10 (SporeApp(V2).c:1489350) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d3bb10_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_0147ac68;
  param_1[1] = &PTR_LAB_0147ac58;
  param_1[2] = &PTR_LAB_0147ac08;
  param_1[3] = &PTR_LAB_0147ac04;
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 4))();
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 8))();
  }
  FUN_005c7f10(param_1 + 0x2f);
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  piVar1 = (int *)param_1[0x1c];
  if (piVar1 != (int *)0x0) {
    param_1[0x1c] = 0;
    FUN_00571db0(piVar1,param_1[0x1d],param_1[0x1e],param_1[0x1f],param_1[0x20]);
  }
  if (param_1[0x1a] != 0) {
    (**(code **)(*(int *)(param_1[0x1a] + 0x38) + 4))((void *)(param_1[0x1a] + 0x38));
  }
  if (param_1[0x19] != 0) {
    (**(code **)(*(int *)(param_1[0x19] + 0x3c) + 8))((void *)(param_1[0x19] + 0x3c));
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 8))();
  }
  FUN_00b95240(param_1[0x13],param_1[0x14]);
  iVar2 = param_1[0x13];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00b638b0(param_1 + 10);
  FUN_00b5b9a0(param_1 + 2);
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00d3c3b0 @ 0x00d3c3b0 (SporeApp(V2).c:1489849)
#undef DAT_01583344
#undef DAT_01583345
#undef DAT_01583348
#undef DAT_0158334c
#undef DAT_01583350
#undef DAT_0169e3e4
#undef PTR_DAT_01583354
#define DAT_01583344 (*(char *)GIMG(0x1583344))
#define DAT_01583345 (*(char *)GIMG(0x1583345))
#define DAT_01583348 (*(float *)GIMG(0x1583348))
#define DAT_0158334c (*(float *)GIMG(0x158334c))
#define DAT_01583350 (*(float *)GIMG(0x1583350))
#define DAT_0169e3e4 (*(int * *)GIMG(0x169e3e4))
#define PTR_DAT_01583354 (*(undefined * *)GIMG(0x1583354))
void FUN_00d3c3b0(void)
{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_01583358;
  puVar1 = PTR_DAT_01583354;
  DAT_01583344 = 1;
  DAT_01583345 = 1;
  DAT_01583348 = 0;
  DAT_0158334c = 0;
  DAT_01583350 = 0;
  memcpy(PTR_DAT_01583354,PTR_DAT_01583358,0);
  PTR_DAT_01583358 = PTR_DAT_01583358 + ((int)puVar2 - (int)puVar1 >> 2) * -4;
  if (DAT_0169e3e4 != (void *)0x0) {
    FUN_00e0fb50(DAT_0169e3e4);
    FUN_00e0ad00(DAT_0169e3e4,4);
  }
  return;
}
#undef DAT_01583344
#undef DAT_01583345
#undef DAT_01583348
#undef DAT_0158334c
#undef DAT_01583350
#undef DAT_0169e3e4
#undef PTR_DAT_01583354
#define DAT_01583344 (*(undefined1 *)GIMG(0x1583344))
#define DAT_01583345 (*(undefined1 *)GIMG(0x1583345))
#define DAT_01583348 (*(undefined4 *)GIMG(0x1583348))
#define DAT_0158334c (*(undefined4 *)GIMG(0x158334c))
#define DAT_01583350 (*(undefined4 *)GIMG(0x1583350))
#define DAT_0169e3e4 (*(undefined * *)GIMG(0x169e3e4))
#define PTR_DAT_01583354 (*(undefined * *)GIMG(0x1583354))

// FUN_00d3c610 @ 0x00d3c610 (SporeApp(V2).c:1489957) [vcall_this]
#undef DAT_0169e294
#undef DAT_0169e3e4
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(int * *)GIMG(0x169e3e4))
void FUN_00d3c610(void)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00d3c3b0();
  piVar2 = DAT_0169e3e4;
  if (DAT_0169e3e4 != (int *)0x0) {
    DAT_0169e3e4 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00d48ae0();
  FUN_00b6c280();
  iVar3 = DAT_0169e294;
  if (*(int *)(DAT_0169e294 + 0x68) != 0) {
    FUN_00d2cea0(*(int *)(DAT_0169e294 + 0x68));
    iVar1 = *(int *)(iVar3 + 0x68);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar3 + 0x68) = 0;
      (**(code **)(*(int *)(iVar1 + 0x38) + 4))((void *)(iVar1 + 0x38));
    }
  }
  if (*(int *)(iVar3 + 0xd4) != 0) {
    FUN_007b1950(*(int *)(iVar3 + 0xd4));
    piVar2 = *(int **)(iVar3 + 0xd4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(iVar3 + 0xd4) = 0;
                    // WARNING: Could not recover jumptable at 0x00d3c68e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}
#undef DAT_0169e294
#undef DAT_0169e3e4
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(undefined * *)GIMG(0x169e3e4))

// FUN_00d3c6a0 @ 0x00d3c6a0 (SporeApp(V2).c:1489997) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00d3c6a0_ghidra(void *this, int *param_1)
{
  int iVar1;
  void *this_00;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  
  if ((char)param_1 != '\0') {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00b1fdb0(iVar1);
    if (iVar1 != 0) {
      this_00 = (void *)FUN_00c04590(iVar1);
      iVar1 = FUN_00d51660();
      FUN_00d4d6c0(iVar1);
      pfVar2 = (float *)FUN_00c6acc0((int)this_00);
      FUN_00c6ee40(this_00,'\0',pfVar2);
    }
    return (undefined4)FUN_00bc3130((int)this + 0x28);
  }
  iVar1 = FUN_00b3d300();
  piVar3 = (int *)FUN_00b1fdb0(iVar1);
  piVar4 = (int *)FUN_00c0bc00((int)piVar3);
  FUN_00d39670((undefined4 *)0x0,0);
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  param_1 = (int *)0x0;
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x10e8) != (int *)0x0)) {
    param_1 = *(int **)(iVar1 + 0x10e8);
  }
  iVar8 = 0x465c50ba;
  uVar5 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3));
  switch(uVar5) {
  case 0: ;
    iVar8 = 0x312e9d6a;
    break;
  case 1: ;
    iVar8 = 0x281f5960;
    break;
  case 2: ;
    iVar8 = 0x290adace;
  }
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_005a9080(puVar6);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar7 = param_1;
  piVar3[3] = iVar8;
  piVar3[4] = *piVar4;
  piVar3[5] = piVar4[1];
  piVar3[6] = piVar4[2];
  piVar3[0x24] = 0x12191ca;
  piVar4 = (int *)piVar3[0x25];
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    piVar3[0x25] = (int)piVar7;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  *(undefined1 *)(piVar3 + 0xd) = 0;
  *(undefined1 *)((int)piVar3 + 0x36) = 0;
  *(undefined1 *)(piVar3 + 0xe) = 0;
  *(undefined1 *)((int)piVar3 + 0x37) = 0;
  *(undefined1 *)((int)piVar3 + 0x39) = 0;
  *(undefined1 *)(piVar3 + 0xf) = 1;
  *(undefined1 *)((int)piVar3 + 0x3d) = 1;
  puVar6 = (undefined4 *)piVar3[0x1d];
  param_1 = *(int **)(iVar1 + 0x10fc);
  piVar4 = piVar3 + 0x1c;
  if (puVar6 < (undefined4 *)piVar3[0x1e]) {
    piVar3[0x1d] = (int)(puVar6 + 1);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar6,&param_1);
  }
  puVar6 = (undefined4 *)piVar3[0x1d];
  param_1 = *(int **)(iVar1 + 0x1100);
  if (puVar6 < (undefined4 *)piVar3[0x1e]) {
    piVar3[0x1d] = (int)(puVar6 + 1);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar6,&param_1);
  }
  puVar6 = (undefined4 *)piVar3[0x1d];
  param_1 = *(int **)(iVar1 + 0x1104);
  if (puVar6 < (undefined4 *)piVar3[0x1e]) {
    piVar3[0x1d] = (int)(puVar6 + 1);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar6,&param_1);
  }
  puVar6 = (undefined4 *)piVar3[0x1d];
  param_1 = *(int **)(iVar1 + 0x1108);
  if (puVar6 < (undefined4 *)piVar3[0x1e]) {
    piVar3[0x1d] = (int)(puVar6 + 1);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar6,&param_1);
  }
  FUN_005a9200((int)piVar3);
  if (piVar7 != (int *)0x0) {
    iVar1 = FUN_00596e60((int)piVar7);
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[0xc] = 0;
      *piVar4 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar4[1] = 0;
      UNLOCK();
      *piVar4 = (int)&PTR_FUN_013eb844;
      piVar4[0xe] = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4[0xc] = 0x5d02a72;
    piVar4[2] = iVar1;
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x18))((void *)(piVar7), piVar4[0xc],piVar4,0,0);
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d3cd00 @ 0x00d3cd00 (SporeApp(V2).c:1490340) [regvars, vcall_this]
#undef DAT_0169e3e4
#define DAT_0169e3e4 (*(int * *)GIMG(0x169e3e4))
undefined4 FUN_00d3cd00(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined3 uVar3;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00d2cea0(*(int *)(param_1 + 0x68));
    iVar1 = *(int *)(param_1 + 0x68);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      (**(code **)(*(int *)(iVar1 + 0x38) + 4))((void *)(iVar1 + 0x38));
    }
  }
  FUN_00d3c3b0();
  piVar2 = DAT_0169e3e4;
  if (DAT_0169e3e4 != (int *)0x0) {
    DAT_0169e3e4 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0xb4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0xb8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_005c2170((void *)(param_1 + 0xbc),*(int **)(param_1 + 0xbc),*(int **)(param_1 + 0xc0));
  piVar2 = *(int **)(param_1 + 0x70);
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x74),*(int *)(param_1 + 0x78),
                 *(uint *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80));
    uVar3 = extraout_var;
  }
  return CONCAT31(uVar3,1);
}
#undef DAT_0169e3e4
#define DAT_0169e3e4 (*(undefined * *)GIMG(0x169e3e4))

// FUN_00d3cdc0 @ 0x00d3cdc0 (SporeApp(V2).c:1490386) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
void FUN_00d3cdc0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x360);
  int iVar1;
  float fVar2;
  float *pfVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  void *this;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
#define local_35c GHIDRA_FVAR(undefined4, 0x35c)
#define local_358 GHIDRA_FVAR(undefined4, 0x358)
#define local_354 GHIDRA_FVAR(undefined4, 0x354)
#define local_350 GHIDRA_FVAR(uint, 0x350)
#define local_34c GHIDRA_FVAR(undefined4, 0x34c)
#define local_348 GHIDRA_FVAR(int, 0x348)
#define local_344 GHIDRA_FARR(undefined1, [12], 0x344)
#define local_338 GHIDRA_FVAR(undefined4 *, 0x338)
#define local_330 GHIDRA_FVAR(int, 0x330)
  
  pvVar5 = (void *)FUN_00d37cb0();
  if (param_1 < 0x533535d7) {
    if (param_1 == 0x533535d6) {
      uVar8 = FUN_00d38980(0x7aee5ee7);
      if ((char)uVar8 == '\0') {
        FUN_00b700f0(pvVar5,0x22c77df1);
        FUN_00b700f0(pvVar5,0x8d61d137);
        FUN_00b700f0(pvVar5,0x4ad11866);
        iVar6 = FUN_00b3d300();
        iVar6 = FUN_00b1fdb0(iVar6);
        bVar4 = FUN_00c0b780(iVar6);
        if ((bVar4) && (bVar4 = FUN_00c0b7a0(iVar6), bVar4)) {
          FUN_00b706a0(pvVar5,(int *)0x8d61d137);
          return;
        }
        bVar4 = FUN_00c0b780(iVar6);
        if (bVar4) {
          FUN_00b706a0(pvVar5,(int *)0x22c77df1);
          return;
        }
        FUN_00b706a0(pvVar5,(int *)0x4ad11866);
        return;
      }
    }
    else if (param_1 == 0x135f21b5) {
      iVar6 = FUN_00b3d300();
      iVar6 = FUN_00b1fdb0(iVar6);
      if (iVar6 != 0) {
        iVar9 = *(int *)(iVar6 + 0xb20);
        uVar16 = 0x58ab9d73;
        pvVar5 = (void *)FUN_00675250();
        uVar16 = FUN_006766e0(pvVar5,uVar16);
        if (*(int *)(iVar6 + 0xb54) != 0) {
          uVar17 = 0x58ab9d73;
          pvVar5 = (void *)FUN_00675250();
          bVar4 = FUN_00675e80(pvVar5,uVar17);
          if ((!bVar4) && ((int)uVar16 <= (int)*(float *)(iVar9 + 0x594))) {
            FUN_00d3b760(local_344);
            piVar7 = (int *)FUN_004d9030(*(void **)(iVar6 + 0xb20),*(int *)(iVar6 + 0xb54));
            iVar10 = 0;
            if (0.0 < *(float *)(iVar9 + 0x594)) {
              do {
                iVar1 = *(int *)(*(int *)(*piVar7 + iVar10 * 4) * 700 +
                                *(int *)(*(int *)(*(int *)(iVar6 + 0xb54) + 0x17c) + 0x2e4));
                local_34c = *(undefined4 *)(iVar1 + 0x104);
                local_350 = *(uint *)(iVar1 + 0x108);
                FUN_00d3ca60(local_344,&local_35c,&local_350);
                iVar10 = iVar10 + 1;
                fVar2 = (float)iVar10;
                if (iVar10 < 0) {
                  fVar2 = fVar2 + 4.2949673e+09;
                }
                local_348 = iVar10;
              } while (fVar2 < *(float *)(iVar9 + 0x594));
            }
            if ((int)uVar16 <= local_330) {
              uVar16 = 0x58ab9d73;
              pvVar5 = (void *)FUN_00675250();
              FUN_00676710(pvVar5,uVar16);
            }
            FUN_00d3b370(local_344,local_338);
          }
        }
        uVar16 = (uint)(4 < *(uint *)(iVar9 + 0x5d4));
        if (4 < *(uint *)(iVar9 + 0x5d8)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5dc)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5e0)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5e4)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5e8)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5ec)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5f0)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5f4)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x600)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x604)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x610)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x614)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x61c)) {
          uVar16 = uVar16 + 1;
        }
        uVar17 = 0x7055b10b;
        pvVar5 = (void *)FUN_00675250();
        uVar17 = FUN_006766e0(pvVar5,uVar17);
        if (uVar17 <= uVar16) {
          uVar16 = 0x7055b10b;
          pvVar5 = (void *)FUN_00675250();
          FUN_00676710(pvVar5,uVar16);
          return;
        }
      }
    }
    else if (param_1 == 0x335dd8bb) {
      FUN_00b707a0(pvVar5,0x85aca414);
      FUN_00d387c0(0x56b6c955);
      return;
    }
  }
  else if (param_1 < 0xd35dd8c4) {
    if (param_1 == 0xd35dd8c3) {
      FUN_00d387c0(0x7aee5ee7);
      FUN_00b707a0(pvVar5,0x22c77df1);
      FUN_00b707a0(pvVar5,0x8d61d137);
      FUN_00b707a0(pvVar5,0x4ad11866);
      uVar8 = FUN_00d38980(0xfeee0549);
      if ((char)uVar8 == '\0') {
        iVar6 = FUN_00d51660();
        *(undefined1 *)(iVar6 + 0x10) = 1;
        FUN_00b706a0(pvVar5,(int *)0x861883b4);
        return;
      }
    }
    else if (param_1 < 0x533535db) {
      if (param_1 == 0x533535da) {
        FUN_00d399b0(((int)GIMG(0x147ad24)),0x532fb9d6,'\0');
        return;
      }
      if (param_1 == 0x533535d8) {
        uVar8 = FUN_00d38980(0xea7666af);
        if ((char)uVar8 == '\0') {
          cVar15 = '\0';
          local_35c = 0;
          local_358 = 0;
          local_354 = 0x9569a644;
          iVar6 = FUN_00b3d300();
          iVar6 = FUN_00f67d90(iVar6);
          fVar11 = FUN_00c75680(iVar6,cVar15);
          cVar15 = '\x01';
          iVar6 = FUN_00b3d300();
          iVar6 = FUN_00f67d90(iVar6);
          fVar12 = FUN_00c75680(iVar6,cVar15);
          if (((float)fVar11 == 0.0) && ((float)fVar12 == 0.0)) {
            local_35c = 0x4599f0e;
          }
          else {
            local_35c = 0x61d8186;
            if ((float)fVar11 <= (float)fVar12) {
              local_35c = 0x61d8045;
            }
          }
          iVar6 = FUN_00d399b0(((int)GIMG(0x147ad34)),0xea7666af,'\0');
          if (iVar6 != 0) {
            puVar14 = &local_35c;
            puVar13 = (undefined4 *)0x7046e98b;
            this = (void *)FUN_00b3d4d0();
            FUN_00adde90(this,puVar13,puVar14,iVar6);
          }
        }
        iVar6 = FUN_00b3d300();
        iVar6 = FUN_00b1fdb0(iVar6);
        pfVar3 = DAT_0169e35c;
        if ((((DAT_0169e35c != DAT_0169e360) &&
             (fVar11 = FUN_00d2e360(), (float10)*pfVar3 <= fVar11)) &&
            (bVar4 = FUN_00c0b770(iVar6), bVar4)) &&
           ((*(char *)(iVar6 + 0xb5e) == '\0' &&
            (uVar8 = FUN_00d38980(0x56b6c955), (char)uVar8 == '\0')))) {
          FUN_00b706a0(pvVar5,(int *)0x85aca414);
        }
        bVar4 = FUN_00d38900();
        if (bVar4) {
          FUN_00b706a0(pvVar5,(int *)0xf3e5f2c5);
          return;
        }
      }
      else if (param_1 == 0x533535d9) {
        FUN_00d399b0(((int)GIMG(0x147ad44)),0xb721f66f,'\0');
        FUN_00d39670((undefined4 *)&DAT_00000001,0);
        return;
      }
    }
    else if (param_1 == 0x533535db) {
      iVar6 = FUN_00b3d300();
      iVar6 = FUN_00b1fdb0(iVar6);
      piVar7 = FUN_00c0ee90(iVar6);
      if (piVar7 != (int *)0x0) {
        iVar9 = FUN_00c0bbd0((int)piVar7);
        iVar6 = FUN_00c0bbd0(iVar6);
        if (iVar9 != iVar6) {
          FUN_00d399b0(((int)GIMG(0x147ad0c)),0x135f531f,'\0');
          FUN_00d38930(0xfeee0549);
          iVar6 = FUN_00d51660();
          *(undefined1 *)(iVar6 + 0x10) = 0;
          FUN_00b707a0(pvVar5,0x861883b4);
          return;
        }
      }
    }
    else if (param_1 == 0xd3353639) {
      iVar6 = 1;
      uVar16 = 0xba577381;
      pvVar5 = (void *)FUN_00675250();
      FUN_00676e90(pvVar5,uVar16,iVar6);
      piVar7 = (int *)&DAT_00000008;
      pvVar5 = (void *)FUN_00d51660();
      FUN_00d4d5c0(pvVar5,piVar7);
      return;
    }
  }
  else if ((param_1 == 0xd3e071da) &&
          ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))))
  {
    piVar7 = (int *)FUN_0067dd30();
    iVar6 = (**(code **)(*piVar7 + 0x30))((void *)(piVar7), 0x4ea96cb);
    if ((iVar6 != 0) && (uVar8 = FUN_00d38980(0x33e07240), (char)uVar8 == '\0')) {
      FUN_00d389d0(((int)GIMG(0x147acf8)),0x33e07240);
    }
  }
  return;
}
#undef local_35c
#undef local_358
#undef local_354
#undef local_350
#undef local_34c
#undef local_348
#undef local_344
#undef local_338
#undef local_330
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00d3d4f0 @ 0x00d3d4f0 (SporeApp(V2).c:1490655) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169e230
#define DAT_0169e230 (*(int * *)GIMG(0x169e230))
void FUN_00d3d4f0_ghidra(int param_1, undefined4 param_2, int *param_3, undefined4 param_4, int param_5_)
{
  GHIDRA_FRAME(0xa0);
  char param_5 = (char)param_5_;
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff54;
  undefined4 stack0xffffff58;
  float fVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  undefined *puVar5;
  void *pvVar6;
  int iVar7;
  uint *puVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 *puVar9;
  int *unaff_EDI;
  undefined4 *puVar10;
  undefined **ppuVar11;
  undefined1 *puVar12;
  uint *puVar13;
  uint uVar14;
  float fVar15;
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined *, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define auStack_78 GHIDRA_FARR(uint, [4], 0x78)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define auStack_54 GHIDRA_FARR(undefined4, [9], 0x54)
#define auStack_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  if ((param_3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3), 0x1186577), piVar3 != (int *)0x0)) {
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    fStack_88 = *pfVar4;
    fVar15 = pfVar4[1];
    fVar1 = pfVar4[2];
    fStack_a0 = 1.0 / SQRT(fVar15 * fVar15 + fStack_88 * fStack_88 + fVar1 * fVar1);
    fStack_88 = fStack_a0 * fStack_88;
    puStack_84 = (undefined *)ghidra_f2p((fVar15 * fStack_a0));
    piStack_80 = (int *)ghidra_f2p((fVar1 * fStack_a0));
    (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
  }
  SP_SplitItemId(param_1,param_2,&local_8c,&local_90);
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 == &DAT_01654c01) {
    FUN_00d37cb0();
    FUN_00d399b0(((int)GIMG(0x147ad44)),0xb721f66f,'\0');
    FUN_00d39670((undefined4 *)&DAT_00000001,0);
    if ((param_5 != '\0') || (DAT_0169e290 != '\0')) {
      FUN_00d37f10(DAT_0169e230,local_90,&DAT_00b1b104,local_8c);
    }
    uVar14 = 0xfffffff1;
    fVar15 = local_90;
    pvVar6 = (void *)FUN_00b3d3f0();
    FUN_00e19350(pvVar6,uVar14,fVar15);
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00b1fdb0(iVar7);
    if (iVar7 != 0) {
      fStack_88 = local_90;
      pfVar4 = &fStack_88;
      piStack_80 = local_8c;
      puVar9 = &uStack_68;
      puVar13 = auStack_78;
      puStack_84 = &DAT_00b1b104;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      auStack_78[0] = 0;
      auStack_78[1] = 0;
      auStack_78[2] = 0;
      puVar8 = (uint *)FUN_00c0bc00(iVar7);
      FUN_00e39710(0xae2329c6,puVar8,puVar13,puVar9,pfVar4);
    }
  }
  piVar3 = (int *)PropertyManager();
  uStack_7c = 0;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_90,local_8c,&uStack_7c);
  if (((cVar2 != '\0') && (iVar7 = FUN_00596e40(param_1), iVar7 != 0)) && ((char)param_2 != '\0')) {
    piVar3 = (int *)FUN_0067ddd0();
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar7,0,&stack0xffffff54);
    if (cVar2 != '\0') {
      FUN_00434040((undefined2 *)&uStack_68);
      GHIDRA_PART(ushort, uStack_68, 0) = (ushort)uStack_68 | 4;
      puVar12 = &stack0xffffff58;
      ppuVar11 = &puStack_84;
      GHIDRA_PART(ushort, uStack_68, 2) = GHIDRA_PART(ushort, uStack_68, 2) + 1;
      fStack_5c = fStack_a0;
      uStack_64 = unaff_EBP;
      uStack_60 = unaff_EBX;
      pvVar6 = (void *)FUN_00b3d350();
      FUN_00b7f190(pvVar6,ppuVar11,puVar12);
      FUN_0059c190(auStack_30,(float *)&puStack_84);
      puVar9 = auStack_30;
      puVar10 = auStack_54;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      uStack_68 = CONCAT22(GHIDRA_PART(ushort, uStack_68, 2) + 1,(ushort)uStack_68) | 2;
      (**(code **)(_DAT_00000000 + 0x18))(&uStack_68);
      (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
    }
  }
  (**(code **)(*DAT_0169e230 + 0x28))((void *)(DAT_0169e230), 0);
  if (local_8c != (int *)0x0) {
    (**(code **)(*local_8c + 4))((void *)(local_8c));
  }
  return;
}
#undef fStack_a0
#undef local_90
#undef local_8c
#undef fStack_88
#undef puStack_84
#undef piStack_80
#undef uStack_7c
#undef auStack_78
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef fStack_5c
#undef auStack_54
#undef auStack_30
#undef DAT_0169e230
#define DAT_0169e230 (*(undefined4 *)GIMG(0x169e230))

// FUN_00d3fcf0 @ 0x00d3fcf0 (SporeApp(V2).c:1490921) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01687a00
#undef DAT_0169e294
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d3fcf0_ghidra(void)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00ace0f0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffff94;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *this;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  void *pvVar9;
  char *pcVar10;
  uint *puVar11;
  undefined3 unaff_EBX;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  char cVar17;
  undefined4 *puVar18;
  int **ppiVar19;
  uint *puVar20;
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define auStack_54 GHIDRA_FARR(uint, [3], 0x54)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
  
  iVar3 = FUN_00b3d300();
  FUN_00f67d90(iVar3);
  iVar3 = FUN_00b3d300();
  this = (int *)FUN_00b1fdb0(iVar3);
  FUN_00d2e380(-1);
  uVar4 = (**(code **)(*this + 0xd8))((void *)(this));
  auStack_54[0] = uVar4;
  uVar5 = FUN_00d2e830();
  auStack_54[2] = uVar5;
  (**(code **)(*this + 0xdc))((void *)(this), uVar5);
  iVar3 = CONCAT13(uVar4 == 4,unaff_EBX);
  piVar6 = (int *)SP_MessageServer();
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x6579712,0x24947c07);
  uStack_60 = DAT_0169e294;
  piVar6 = FUN_00d539d0();
  if (piVar6 != (int *)0x0) {
    uVar7 = (**(code **)(*this + 0xd8))((void *)(this));
    piVar8 = (int *)&stack0xffffff94;
    if (uVar7 <= (uint)piVar6[6]) {
      piVar8 = piVar6 + 6;
    }
    piVar6[6] = *piVar8;
  }
  fVar12 = FUN_00c0b440(uVar5);
  fVar13 = FUN_00c0b440(uVar4);
  fVar14 = FUN_00d2e800(0);
  FUN_00d2e720();
  fVar15 = FUN_00d2e800(0);
  pvVar9 = (void *)FUN_00b3d300();
  pcVar10 = FUN_00b21340(pvVar9,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e);
  uVar7 = *(int *)(pcVar10 + 8) - *(int *)(pcVar10 + 4) >> 2;
  uVar5 = 0;
  if (uVar7 != 0) {
    do {
      piVar6 = *(int **)(*(int *)(pcVar10 + 4) + uVar5 * 4);
      if ((((piVar6 != (int *)0x0) && (*(char *)((int)piVar6 + 0x135) != '\0')) &&
          (piVar6[0x2c8] == this[0x2c8])) && (piVar6 != this)) {
        fVar16 = (float10)(**(code **)(piVar6[0x16a] + 0x58))((void *)(piVar6 + 0x16a));
        FUN_00f924e0(piVar6 + 0x16a,(float)fVar16);
        iVar3 = piVar6[0x30];
        fVar16 = (float10)(**(code **)(iVar3 + 0x34))();
        (**(code **)(iVar3 + 0x40))
                  ((float)(fVar16 * (float10)(float)(((float10)(float)((float10)(float)fVar12 /
                                                                      fVar13) /
                                                     (float10)(float)fVar14) * fVar15)));
        FUN_00c0bbe0(piVar6);
      }
      uVar5 = uVar5 + 1;
      uVar4 = uStack_64;
    } while (uVar5 < uVar7);
  }
  fVar12 = (float10)(**(code **)(this[0x16a] + 0x58))((void *)(this + 0x16a));
  FUN_00f924e0(this + 0x16a,(float)fVar12);
  FUN_00c0b9d0(this,DAT_01687a00);
  FUN_00c03190(this,0,0x1000,0x7f7fffff,uVar4,0,(int *)0x0,'\0');
  iVar1 = this[0x30];
  fVar12 = (float10)(**(code **)(*this + 0x80))((void *)(this), 0);
  (**(code **)(iVar1 + 0x40))((float)fVar12);
  FUN_00c0bbe0(this);
  if (iVar3 != 0) {
    puVar18 = *(undefined4 **)(iVar3 + 0xbc);
    uStack_44 = 0;
    uStack_40 = 0;
    puVar2 = *(undefined4 **)(iVar3 + 0xc0);
    piStack_48 = this;
    for (; puVar18 != puVar2; puVar18 = puVar18 + 1) {
      (**(code **)(*(int *)*puVar18 + 0x18))((void *)(*puVar18), 0x49b56d7,&piStack_48);
    }
    if (*(void **)(iVar3 + 0x68) != (void *)0x0) {
      FUN_00d2b6e0(*(void **)(iVar3 + 0x68),0x6455b55,0);
      FUN_00d2b6e0(*(void **)(iVar3 + 0x68),0x652a628,0);
    }
  }
  FUN_00ba5e10(this,7);
  puVar18 = &uStack_60;
  puVar20 = auStack_54;
  ppiVar19 = &piStack_48;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  auStack_54[0] = 0;
  auStack_54[1] = 0;
  auStack_54[2] = 0;
  piStack_48 = (int *)0x0;
  uStack_44 = 0;
  uStack_40 = 0;
  puVar11 = (uint *)FUN_00c0bc00((int)this);
  FUN_00e39710(0xf00048a9,puVar11,(uint *)ppiVar19,puVar20,puVar18);
  pcVar10 = (char *)0x0;
  switch(uStack_64) {
  case 1: ;
    pcVar10 = "CRG_BrainUpgrade1";
    break;
  case 2: ;
    pcVar10 = "CRG_BrainUpgrade2";
    break;
  case 3: ;
    pcVar10 = "CRG_BrainUpgrade3";
    break;
  case 4: ;
    pcVar10 = "CRG_BrainUpgrade4";
  }
  puVar18 = (undefined4 *)&DAT_00000001;
  cVar17 = '\x01';
  pvVar9 = (void *)FUN_00b3d4d0();
  FUN_00ae0930(pvVar9,(int)pcVar10,cVar17,puVar18);
  return;
}
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef auStack_54
#undef piStack_48
#undef uStack_44
#undef uStack_40
#undef DAT_01687a00
#undef DAT_0169e294
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d40230 @ 0x00d40230 (SporeApp(V2).c:1491139) [ci_lift, frame, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 FUN_00d40230_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x80);
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  void *pvVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  float *pfVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define pfStack_70 GHIDRA_FVAR(float *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [12], 0x5c)
#define auStack_50 GHIDRA_FARR(undefined1, [24], 0x50)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar3 = FUN_00b3d300();
  piVar4 = (int *)FUN_00b1fdb0(iVar3);
  local_6c = piVar4;
  if (piVar4 == (int *)0x0) {
    uVar12 = (**(code **)(*(int *)this + 0x14))((void *)(this));
    return uVar12 & 0xffffff00;
  }
  iVar3 = *(int *)((int)this + 8);
  if (iVar3 == 1) {
    if (((piVar4[0x44] & 0x100U) == 0) && (*(int *)(piVar4[0x2d3] + 0x1d8) != 0x3845d9d)) {
      FUN_00d38e60(this,*(int *)((int)this + 0x14));
      iVar3 = FUN_00b3d300();
      FUN_00b1fdb0(iVar3);
      local_7c = 1.0;
      FUN_0040cf10(*(int **)((int)DAT_0169e294 + 0xb4),0x57ae947d,&local_7c);
      fVar15 = FUN_00d2e350();
      FUN_00d2e480((float)(fVar15 * (float10)local_7c));
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      local_7c = 1.0;
      FUN_0040cf10(*(int **)((int)DAT_0169e294 + 0xb4),0x98c83c48,&local_7c);
      local_78 = *(float *)(iVar3 + 0x10f0);
      fVar15 = (float10)ghidra_CIfmod();
      *(float *)(iVar3 + 0x10f0) = (float)((float10)local_78 - fVar15);
    }
  }
  else if (iVar3 == 2) {
    iVar3 = FUN_00b3d4d0();
    if (*(int *)(iVar3 + 0x2c) == 2) {
      *(undefined4 *)((int)this + 8) = 3;
    }
  }
  else if (iVar3 == 3) {
    iVar3 = FUN_00b3d4d0();
    if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
      (**(code **)(*(int *)this + 0x14))((void *)(this));
    }
  }
  iVar3 = (**(code **)(*piVar4 + 0xa4))((void *)(piVar4));
  pfVar5 = (float *)(iVar3 + -4);
  if (&DAT_00000001 < pfVar5) {
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), 1);
      piVar4 = *(int **)((int)this + 0x10);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x10) = 0;
        pfVar5 = (float *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  else {
    fVar16 = *(float *)((int)this + 0xc) - param_1;
    *(float *)((int)this + 0xc) = fVar16;
    if (fVar16 < 0.0) {
      *(undefined4 *)((int)this + 0xc) = 0x40a00000;
      local_78 = 0.0;
      pfVar6 = (float *)(**(code **)(piVar4[0x30] + 0x2c))((void *)(piVar4 + 0x30));
      local_7c = 3.4028235e+38;
      pvVar7 = (void *)FUN_00401090();
      FUN_004df420(pvVar7);
      pvVar7 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00bc0710(pvVar7);
      pfVar13 = *(float **)pcVar8;
      pfVar5 = *(float **)(pcVar8 + 4);
      pfStack_70 = pfVar5;
      if (pfVar13 != pfVar5) {
        do {
          fVar16 = *pfVar13;
          if (*(char *)((int)fVar16 + 0xa9) != '\0') {
            pfVar5 = (float *)(**(code **)(*(int *)((int)fVar16 + 0x34) + 0x2c))((void *)((int)fVar16 + 0x34));
            fStack_74 = (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                        (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                        (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5);
            if ((fStack_74 < local_7c) &&
               (pfVar5 = (float *)FUN_00c6aa50((int)fVar16), (char)pfVar5 != '\0')) {
              local_7c = fStack_74;
              local_78 = fVar16;
            }
          }
          fVar16 = local_78;
          pfVar13 = pfVar13 + 1;
        } while (pfVar13 != pfStack_70);
        if (local_78 != 0.0) {
          FUN_00434040(&uStack_38);
          pvVar7 = DAT_0169e294;
          fVar17 = 30.0;
          pfVar5 = (float *)(**(code **)(*(int *)((int)fVar16 + 0x34) + 0x2c))((void *)((int)fVar16 + 0x34));
          FUN_00d3b0c0(pvVar7,&fStack_68,pfVar5,fVar17);
          uStack_38 = uStack_38 | 4;
          fStack_34 = fStack_68;
          uStack_30 = uStack_64;
          uStack_2c = uStack_60;
          sStack_36 = sStack_36 + 1;
          pfVar5 = (float *)(**(code **)(*(int *)((int)fVar16 + 0x34) + 0x30))((void *)((int)fVar16 + 0x34));
          puVar9 = FUN_0059c190(auStack_5c,pfVar5);
          piVar4 = local_6c;
          puVar14 = auStack_24;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar14 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar14 = puVar14 + 1;
          }
          uStack_38 = uStack_38 | 2;
          sStack_36 = sStack_36 + 1;
          piVar1 = (int *)((int)this + 0x10);
          if (*(int **)((int)this + 0x10) != (int *)0x0) {
            uVar10 = (**(code **)(**(int **)((int)this + 0x10) + 0x18))((void *)(*(int *)((int)this + 0x10)), &uStack_38);
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
          iVar3 = *(int *)(local_6c[0x2c8] + 0x618);
          piVar11 = (int *)FUN_0067ddd0();
          piVar2 = (int *)*piVar1;
          if (piVar2 != (int *)0x0) {
            *piVar1 = 0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          pfVar5 = (float *)(**(code **)(*piVar11 + 0x2c))
                                      ((void *)(piVar11), (-(uint)(iVar3 == 0) & 0x8c9af24f) + 0xbed2ad51,0,piVar1);
          if ((char)pfVar5 != '\0') {
            (**(code **)(*(int *)*piVar1 + 0x44))((void *)(*piVar1), 5,piVar4[0x2c8] + 0x4ec,3);
            (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), auStack_50);
            uVar10 = (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
        }
      }
    }
  }
  return CONCAT31((int3)((uint)pfVar5 >> 8),1);
}
#undef local_7c
#undef local_78
#undef fStack_74
#undef pfStack_70
#undef local_6c
#undef fStack_68
#undef uStack_64
#undef uStack_60
#undef auStack_5c
#undef auStack_50
#undef uStack_38
#undef sStack_36
#undef fStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_24
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d40b40 @ 0x00d40b40 (SporeApp(V2).c:1491404) [code_label, partial_var, regvars]
int FUN_00d40b40(int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  void *this;
  float *pfVar6;
  undefined2 extraout_var;
  void *pvVar7;
  int iVar8;
  char *pcVar9;
  undefined2 extraout_var_00;
  int *piVar10;
  float fVar11;
  
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00989360(iVar5);
  this = (void *)FUN_00b3d350();
  if (((param_1 == '\0') && (*(int *)(iVar5 + 0x120) <= (int)_Dst_0169e370)) &&
     ((int)_Dst_0169e370 <= *(int *)(iVar5 + 0x124))) {
    return iVar5;
  }
  pfVar6 = (float *)FUN_00c6acc0(iVar5);
  uVar3 = FUN_00b88590(this,pfVar6);
  param_1 = 3.4028235e+38;
  pvVar7 = (void *)FUN_00401090();
  iVar8 = FUN_004df420(pvVar7);
  pvVar7 = (void *)FUN_00b3d300();
  pcVar9 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  piVar1 = *(int **)(pcVar9 + 8);
  for (piVar10 = *(int **)(pcVar9 + 4); piVar10 != piVar1; piVar10 = piVar10 + 1) {
    iVar2 = *piVar10;
    if (((*(int *)(iVar2 + 0xa4) == iVar8) && (*(int *)(iVar2 + 0x160) != 0)) &&
       ((*(int *)(iVar2 + 0x120) <= (int)_Dst_0169e370 &&
        ((int)_Dst_0169e370 <= *(int *)(iVar2 + 0x124))))) {
      pfVar6 = (float *)FUN_00c6acc0(iVar2);
      uVar4 = FUN_00b88590(this,pfVar6);
      if (CONCAT22(extraout_var,uVar3) == CONCAT22(extraout_var_00,uVar4)) {
        pfVar6 = (float *)FUN_00c6acc0(iVar2);
        fVar11 = (DAT_0167ea30 - *pfVar6) * (DAT_0167ea30 - *pfVar6) +
                 (DAT_0167ea34 - pfVar6[1]) * (DAT_0167ea34 - pfVar6[1]) +
                 (DAT_0167ea38 - pfVar6[2]) * (DAT_0167ea38 - pfVar6[2]);
        if (fVar11 < param_1) {
          iVar5 = iVar2;
          param_1 = fVar11;
        }
      }
    }
  }
  return iVar5;
}

// FUN_00d40cc0 @ 0x00d40cc0 (SporeApp(V2).c:1491461) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_00d40cc0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00d40db3();
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  void *pvVar4;
  int *this;
  int *piVar5;
  int **ppiVar6;
  int iVar7;
  uint *puVar8;
  bool bVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_28 = (void *)0x0;
  pvVar3 = (void *)FUN_00401090();
  pvVar4 = (void *)FUN_00b3d300();
  local_28 = pvVar4;
  FUN_004df420(pvVar3);
  this = (int *)FUN_00b1fdb0((int)pvVar4);
  local_2c = this;
  piVar5 = (int *)FUN_00c04590((int)this);
  bVar9 = param_1 == (int *)0x0;
  if (bVar9) {
    param_1 = (int *)0x0;
    ppiVar6 = &param_1;
  }
  else {
    ppiVar6 = (int **)(param_1 + 0x4a);
  }
  piVar1 = *ppiVar6;
  if ((bVar9) && (param_1 != (int *)0x0)) {
    ppiVar6 = (int **)(**(code **)(*param_1 + 4))((void *)(param_1));
  }
  if ((piVar1 == (int *)0x0) || (piVar1 == piVar5)) {
    return (uint)ppiVar6 & 0xffffff00;
  }
  *(undefined1 *)(piVar5 + 0x21) = 0;
  FUN_00acca00(piVar5 + 0x10,(int *)&local_2c);
  FUN_00b1fdc0(local_28,piVar1);
  param_1 = this;
  if (this != (int *)0x0) {
    (**(code **)*this)((void *)(this));
  }
  piVar2 = (int *)piVar1[0x11];
  if (piVar2 < (int *)piVar1[0x12]) {
    piVar1[0x11] = (int)(piVar2 + 1);
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)this;
      if (this == (int *)0x0) goto LAB_00d40db3;
      (**(code **)*this)((void *)(this));
    }
  }
  else {
    FUN_00aea5d0(piVar1 + 0x10,piVar2,(int *)&param_1);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
LAB_00d40db3: ;
  FUN_00c045a0(this,piVar1);
  *(undefined1 *)(piVar1 + 0x21) = 1;
  piVar1[0x22] = piVar5[0x22];
  piVar1[0x3c] = piVar5[0x3c];
  piVar1[0x24] = 0;
  piVar5 = (int *)FUN_00d40b40('\x01');
  if (piVar1 == piVar5) {
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00f67d90(iVar7);
    FUN_00c77320(iVar7);
    puVar12 = &uStack_24;
    puVar11 = &uStack_18;
    puVar10 = auStack_c;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    auStack_c[0] = 0;
    auStack_c[1] = 0;
    auStack_c[2] = 0;
    puVar8 = (uint *)FUN_00c0bc00((int)this);
    piVar5 = FUN_00e39710(0xbd1d1b99,puVar8,puVar10,puVar11,puVar12);
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef local_2c
#undef local_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef auStack_c

// FUN_00d40ff0 @ 0x00d40ff0 (SporeApp(V2).c:1491636) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169e294
#undef DAT_0169e298
#undef DAT_0169e29c
#undef DAT_0169e2a0
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e298 (*(undefined4 *)GIMG(0x169e298))
#define DAT_0169e29c (*(undefined4 *)GIMG(0x169e29c))
#define DAT_0169e2a0 (*(undefined4 *)GIMG(0x169e2a0))
#define DAT_0169e3b4 (*(float *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(float *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(float *)GIMG(0x169e3bc))
void FUN_00d40ff0_ghidra(void)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00d412c0();
  undefined4 stack0xffffff7c;
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff84;
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff94;
  code *pcVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  float *pfVar8;
  float *pfVar9;
  void *pvVar10;
  int *piVar11;
  undefined4 *puVar12;
  void *pvVar13;
  int *piVar14;
  int iVar15;
  int *unaff_EBP;
  int *unaff_EDI;
  float10 fVar16;
  char *pcVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
#define iStack_88 GHIDRA_FVAR(int, 0x88)
  float *pfVar21;
  int iVar22;
  uint uVar23;
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [16], 0x40)
  
  iVar5 = FUN_00b3d300();
  piVar6 = (int *)FUN_00b1fdb0(iVar5);
  pvVar7 = (void *)FUN_00c04590((int)piVar6);
  pfVar8 = (float *)FUN_00c6acc0((int)pvVar7);
  local_4c = *pfVar8;
  local_48 = pfVar8[1];
  local_44 = pfVar8[2];
  pfVar8 = FUN_00c69bc0(local_40,&local_4c);
  local_4c = *pfVar8;
  local_48 = pfVar8[1];
  local_44 = pfVar8[2];
  piVar14 = piVar6 + 0x30;
  DAT_0169e3b4 = DAT_0169e298;
  DAT_0169e3b8 = DAT_0169e29c;
  DAT_0169e3bc = DAT_0169e2a0;
  iVar5 = *piVar14;
  local_50 = piVar14;
  pfVar9 = (float *)(**(code **)(iVar5 + 0x30))();
  pfVar8 = &local_4c;
  pfVar21 = local_40;
  iStack_88 = 0xd410a3;
  pvVar10 = (void *)FUN_00b3d350();
  iStack_88 = 0xd410aa;
  FUN_00b7f1f0(pvVar10,pfVar21,pfVar8,pfVar9);
  (**(code **)(iVar5 + 0x44))();
  piVar11 = (int *)FUN_0067cb20();
  iStack_88 = -0xbe44fb4;
  (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
  (**(code **)(*piVar6 + 0xe8))((void *)(piVar6), 0);
  (**(code **)(*piVar14 + 0x40))((void *)(piVar14), 0x3dcccccd);
  FUN_00c02c20(piVar6,0);
  (**(code **)(*piVar6 + 0xcc))((void *)(piVar6), 0);
  (**(code **)(*piVar6 + 0xbc))((void *)(piVar6));
  piVar6[0x2d6] = piVar6[0x2d6] | 0x800;
  *(undefined4 *)(piVar6[0x2d5] + 0x80) = 0;
  FUN_00a02b00((void *)piVar6[0x2d5],'\x01');
  uVar20 = 1;
  (**(code **)(*piVar6 + 0xac))((void *)(piVar6));
  FUN_00c0d9b0((int)piVar6);
  *(undefined1 *)((int)piVar6 + 0x135) = 1;
  FUN_00c0bbe0(piVar6);
  *(undefined1 *)((int)piVar6 + 0x135) = 0;
  FUN_00c6d0f0(pvVar7,(float *)&stack0xffffff94);
  uVar19 = 0;
  FUN_00d539d0();
  FUN_00d52e40(uVar19);
  iVar5 = FUN_00b3d300();
  puVar12 = (undefined4 *)FUN_00b1f9c0(iVar5);
  piVar6 = (int *)puVar12[1];
  for (piVar14 = (int *)*puVar12; piVar14 != piVar6; piVar14 = piVar14 + 1) {
    piVar11 = (int *)*piVar14;
    pcVar1 = *(code **)(piVar11[0x30] + 0x40);
    *(undefined1 *)((int)piVar11 + 0x135) = 0;
    (*pcVar1)(0x3dcccccd);
    (**(code **)(*piVar11 + 0xcc))((void *)(piVar11), 0);
    (**(code **)(*piVar11 + 0xbc))((void *)(piVar11));
    (**(code **)(*piVar11 + 0xac))((void *)(piVar11), 1);
    piVar11[0x2d6] = piVar11[0x2d6] | 0x800;
    *(undefined4 *)(piVar11[0x2d5] + 0x80) = 0;
  }
  FUN_00d3c3b0();
  iStack_88 = 0;
  iVar5 = FUN_00b3d300();
  pvVar10 = (void *)FUN_00f67d90(iVar5);
  uVar19 = FUN_00c77380(pvVar10,0x514a219,&iStack_88);
  if ((char)uVar19 == '\0') {
    iVar5 = 0;
    iVar22 = 0;
    uVar20 = FUN_006a07d0(*(int **)(DAT_0169e294 + 0xb4),(int *)0x4098097,(int)&stack0xffffff7c,
                          &stack0xffffff80,uVar20);
    if ((char)uVar20 != '\0') {
      uVar23 = 0;
      fVar16 = FUN_00d2e360();
      unaff_EDI = (int *)ghidra_f2p((float)fVar16);
      FUN_00c77380(pvVar10,0x54fb6bf,(undefined4 *)&stack0xffffff84);
      bVar3 = false;
      iVar15 = 0;
      if (0 < iVar5) {
        do {
          if (bVar3) goto LAB_00d412c0;
          uVar2 = *(uint *)(iVar22 + iVar15 * 4);
          if ((uVar23 < uVar2) && (uVar2 <= (uint)(int)ROUND(ghidra_p2f((void *)(unaff_EDI))))) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar5);
        if (bVar3) {
LAB_00d412c0: ;
          FUN_00c79f00(pvVar10,0x514a219,1);
          FUN_00c79f00(pvVar10,0x54fb6bf,(int)ROUND(ghidra_p2f((void *)(unaff_EDI))));
          *(undefined4 *)((int)pvVar7 + 0x124) = 0xffffffff;
          *(undefined4 *)((int)pvVar7 + 0x120) = 5;
        }
      }
    }
  }
  uVar20 = FUN_00c77380(pvVar10,0x514a219,&iStack_88);
  if ((char)uVar20 != '\0') {
    pvVar13 = (void *)FUN_00d40b40('\0');
    if (pvVar13 != pvVar7) {
      iVar5 = *(int *)((int)pvVar7 + 0x44) - *(int *)((int)pvVar7 + 0x40) >> 2;
      if (iVar5 == 0) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = (int *)DoAllocateBuckets_e68c90(iVar5 * 4,"Simulator",0);
      }
      FUN_00829110((int *)&stack0xffffff88,*(int **)((int)pvVar7 + 0x40),
                   *(int **)((int)pvVar7 + 0x44),(int)piVar14);
      for (piVar6 = piVar14; piVar11 = piVar14, piVar6 != unaff_EDI; piVar6 = piVar6 + 1) {
        piVar11 = (int *)*piVar6;
        cVar4 = (**(code **)(piVar11[0x30] + 0x58))((void *)(piVar11 + 0x30));
        if (cVar4 == '\0') {
          (**(code **)(*piVar11 + 200))((void *)(piVar11), 1);
        }
      }
      for (; piVar11 < unaff_EDI; piVar11 = piVar11 + 1) {
        if ((int *)*piVar11 != (int *)0x0) {
          (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
        }
      }
      if ((piVar14 != (int *)0x0) && (piVar14[-1] != 0)) {
        FUN_00f47380((int)piVar14);
      }
      goto LAB_00d41329;
    }
    FUN_00c77320((int)pvVar10);
  }
  FUN_00c6b540((int)pvVar7);
LAB_00d41329: ;
  iVar5 = FUN_00d51660();
  FUN_00d4d6c0(iVar5);
  uVar23 = 4;
  pvVar7 = (void *)FUN_00d51660();
  FUN_00d4d790(pvVar7,uVar23);
  uVar20 = FUN_00c77380(pvVar10,0x514a219,&iStack_88);
  if (((char)uVar20 != '\0') && (iStack_88 == 1)) {
    FUN_00d40e70();
    return;
  }
  puVar12 = (undefined4 *)&DAT_00000001;
  cVar4 = '\x01';
  pcVar17 = "CRG_Fade_From_Black_Egg";
  pvVar7 = (void *)FUN_00b3d4d0();
  iVar22 = FUN_00ae0930(pvVar7,(int)pcVar17,cVar4,puVar12);
  iVar5 = iVar22;
  puVar12 = FUN_00ad7a30(&local_50,unaff_EBP);
  puVar18 = (undefined4 *)0x28930a2c;
  pvVar7 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar7,puVar18,puVar12,iVar5);
  FUN_00ad7ad0((int)&local_50);
  iVar5 = FUN_00d51660();
  iVar5 = FUN_00ff0420(iVar5);
  if (iVar5 == 0) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = (int *)(iVar5 + 0xc0);
  }
  puVar12 = FUN_00ad7a30(&local_50,piVar14);
  puVar18 = (undefined4 *)0x927b68d9;
  pvVar7 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar7,puVar18,puVar12,iVar22);
  FUN_00ad7ad0((int)&local_50);
  return;
}
#undef iStack_88
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef DAT_0169e294
#undef DAT_0169e298
#undef DAT_0169e29c
#undef DAT_0169e2a0
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e298 (*(float *)GIMG(0x169e298))
#define DAT_0169e29c (*(float *)GIMG(0x169e29c))
#define DAT_0169e2a0 (*(float *)GIMG(0x169e2a0))
#define DAT_0169e3b4 (*(undefined4 *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(undefined4 *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(undefined4 *)GIMG(0x169e3bc))

// FUN_00d414e0 @ 0x00d414e0 (SporeApp(V2).c:1491843)
void FUN_00d414e0(undefined4 param_1)
{
  switch(param_1) {
  case 0x1654c01: ;
    SP_LoadCreatureGameplayTuning(-0x52a9f7f4,0x7c340397);
    return;
  case 0x1654c02: ;
    SP_LoadCreatureGameplayTuning(-0x8e05cef,0x7c340397);
    break;
  case 0x1654c04: ;
    SP_LoadCreatureGameplayTuning(0,0x7c340397);
    return;
  case 0x1654c05: ;
    SP_LoadCreatureGameplayTuning(0x2ae0c7e,0x7c340397);
    return;
  }
  return;
}

// FUN_00d41560 @ 0x00d41560 (SporeApp(V2).c:1491865) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
uint FUN_00d41560_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00d418be();
  extern uint LAB_00d4193d();
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined3 extraout_var;
  int *piVar10;
  void *pvVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  char cVar17;
  undefined4 *puVar18;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define pfStack_30 GHIDRA_FVAR(float *, 0x30)
#define local_2c GHIDRA_FARR(float *, [4], 0x2c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_48 = param_1;
  iVar3 = FUN_00b3d300();
  pvVar4 = (void *)FUN_00f67d90(iVar3);
  local_44 = pvVar4;
  iVar3 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar3);
  iVar3 = DAT_0169e294;
  local_4c = iVar5;
  if (((pvVar4 == (void *)0x0) || (iVar5 == 0)) || (*(char *)(iVar5 + 0xb5e) != '\0')) {
    uVar15 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
    return uVar15 & 0xffffff00;
  }
  local_40 = DAT_0169e294;
  FUN_00b3d350();
  local_2c[0] = (float *)FUN_00c04590(iVar5);
  iVar6 = FUN_00c77340((int)pvVar4);
  if (iVar6 == 0) {
    if (param_1[2] != param_1[3]) {
      *(undefined1 *)(param_1 + 0xc) = 0;
      iVar3 = FUN_00b3d350();
      piVar10 = *(int **)(iVar3 + 0x24);
      uVar15 = param_1[3] - param_1[2] >> 2;
      uVar14 = 0;
      if (uVar15 != 0) {
        do {
          (**(code **)(*piVar10 + 0xc0))((void *)(piVar10), *(undefined4 *)(param_1[2] + uVar14 * 4));
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar15);
      }
      pvVar4 = (void *)param_1[3];
      pvVar11 = (void *)param_1[2];
      memcpy(pvVar11,pvVar4,0);
      param_1[3] = param_1[3] + ((int)pvVar4 - (int)pvVar11 >> 2) * -4;
      iVar3 = local_40;
      pvVar4 = local_44;
      iVar5 = local_4c;
    }
  }
  else if (((char)param_1[0xc] == '\0') && (param_1[2] == param_1[3])) {
    *(undefined1 *)(param_1 + 0xc) = 1;
    iVar5 = FUN_00b3d350();
    iVar6 = FUN_00b3d430();
    FUN_00bbc3f0(iVar6);
    puVar18 = *(undefined4 **)(iVar3 + 0x4c);
    local_38 = *(int **)(iVar5 + 0x24);
    iVar5 = local_4c;
    if ((puVar18 != *(undefined4 **)(iVar3 + 0x50)) &&
       (puVar7 = *(undefined4 **)(iVar3 + 0x50), local_34 = puVar7, puVar18 != puVar7)) {
      do {
        if (puVar18[1] != puVar18[2]) {
          local_50 = DoAllocateBuckets_e68c90(0x18,"Simulator",0);
          if (local_50 == 0) {
            local_50 = 0;
          }
          else {
            *(undefined4 *)(local_50 + 4) = 0;
            *(undefined4 *)(local_50 + 8) = 0;
            *(undefined4 *)(local_50 + 0xc) = 0;
          }
          pvVar4 = (void *)(local_50 + 4);
          FUN_00cc5440(pvVar4,(int)(puVar18[2] - puVar18[1]) / 0xc);
          puVar1 = (undefined4 *)puVar18[2];
          for (puVar7 = (undefined4 *)puVar18[1]; puVar7 != puVar1; puVar7 = puVar7 + 3) {
            local_2c[2] = (float *)*puVar7;
            local_18 = *puVar18;
            local_2c[3] = (float *)puVar7[1];
            local_1c = puVar7[2];
            local_10 = 0x3f0b8b8c;
            local_c = 0x3e8a8a8b;
            local_14 = 0x53496b14;
            local_4 = 0xffffffff;
            local_8 = 0x3d989899;
            FUN_00b85db0(pvVar4,local_2c + 2);
          }
          local_50 = (**(code **)(*local_38 + 0xb8))((void *)(local_38), local_50);
          push_back_0173a0(local_48 + 2,&local_50);
          puVar7 = local_34;
          iVar3 = local_40;
          pvVar4 = local_44;
        }
        puVar18 = puVar18 + 6;
        iVar5 = local_4c;
      } while (puVar18 != puVar7);
    }
  }
  local_3c = 0;
  uVar8 = FUN_00c77380(pvVar4,0x3a8d77c,&local_3c);
  if ((char)uVar8 != '\0') {
    if (local_3c == 1) {
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x68) != 0)) {
        iVar6 = FUN_00d51660();
        if ((*(uint *)(iVar6 + 0x6c) >> 4 & 1) == 0) {
          bVar2 = FUN_00d38900();
          if (!bVar2) goto LAB_00d418be;
          FUN_00d2b6e0(*(void **)(iVar3 + 0x68),0x6455b55,1);
          FUN_00d2b6e0(*(void **)(iVar3 + 0x68),0x652a628,1);
          iVar6 = 0x44827b8;
        }
        else {
          FUN_00d2b6e0(*(void **)(iVar3 + 0x68),0x6455b55,0);
          iVar6 = 0x652a628;
        }
        FUN_00d2b6e0(*(void **)(iVar3 + 0x68),iVar6,0);
      }
    }
    else if (local_3c == 2) {
      iVar6 = FUN_00b3d300();
      iVar6 = FUN_00b1fdb0(iVar6);
      if ((*(char *)(iVar6 + 0xb5e) == '\0') && (bVar2 = FUN_00c0b770(iVar6), bVar2)) {
        iVar6 = FUN_00b3d4d0();
        uVar8 = FUN_00ac80f0(iVar6);
        if ((char)uVar8 == '\0') {
          FUN_00d3fcf0();
          FUN_00c79f00(pvVar4,0x3a8d77c,3);
        }
      }
    }
    else if (local_3c == 3) {
      FUN_00c77320((int)pvVar4);
    }
  }
LAB_00d418be: ;
  pfVar9 = (float *)FUN_00c77380(pvVar4,0x514a219,&pfStack_30);
  if ((char)pfVar9 != '\0') {
    if (pfStack_30 == (float *)&DAT_00000001) {
      bVar2 = FUN_00c0b770(iVar5);
      pfVar9 = (float *)CONCAT31(extraout_var,bVar2);
      if (bVar2) {
        local_2c[0] = (float *)0x3a5e2b34;
        local_2c[1] = (float *)0x51bc3d0;
        uVar15 = 0;
        while( true ) {
          pfVar9 = local_2c[uVar15];
          iVar3 = FUN_00d37cb0();
          piVar10 = (int *)FUN_00b6fa60(iVar3);
          if (piVar10 == (int *)0x0) break;
          iVar3 = (**(code **)(*piVar10 + 0x60))((void *)(piVar10));
          if ((iVar3 != 5) || (uVar15 = uVar15 + 1, 1 < uVar15)) goto LAB_00d4193d;
        }
        pvVar11 = (void *)FUN_00d37cb0();
        FUN_00b706a0(pvVar11,(int *)pfVar9);
LAB_00d4193d: ;
        FUN_00c79f00(pvVar4,0x514a219,2);
        iVar3 = FUN_00b3d4d0();
        uVar15 = FUN_00ad7dc0(iVar3);
        return uVar15 & 0xffffff00;
      }
    }
    else {
      pfVar9 = pfStack_30;
      if ((pfStack_30 == (float *)0x2) && (*(char *)(iVar3 + 0xde) == '\0')) {
        pfVar12 = (float *)FUN_00d40b40('\x01');
        local_34 = (undefined4 *)ghidra_f2p((DAT_01582fa4 * DAT_01582fa4));
        pfVar9 = pfVar12;
        if (pfVar12 != local_2c[0]) {
          pfVar13 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
          pfVar9 = (float *)FUN_00c6acc0((int)pfVar12);
          if ((pfVar9[2] - pfVar13[2]) * (pfVar9[2] - pfVar13[2]) +
              (pfVar9[1] - pfVar13[1]) * (pfVar9[1] - pfVar13[1]) +
              (*pfVar9 - *pfVar13) * (*pfVar9 - *pfVar13) < ghidra_p2f((void *)(local_34))) {
            FUN_00d40cc0((int *)ghidra_f2p(pfVar12[0x58]));
            iVar3 = FUN_00d51660();
            iVar3 = EA_XML_XmlReader_SourcePath(iVar3);
            uVar15 = iVar3 + 1;
            pvVar4 = (void *)FUN_00d51660();
            FUN_00d4af70(pvVar4,uVar15);
            puVar18 = (undefined4 *)&DAT_00000001;
            cVar17 = '\x01';
            pcVar16 = "CRG_ClaimNest";
            pvVar4 = (void *)FUN_00b3d4d0();
            pfVar9 = (float *)FUN_00ae0930(pvVar4,(int)pcVar16,cVar17,puVar18);
          }
        }
      }
    }
  }
  return (uint)pfVar9 & 0xffffff00;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef pfStack_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d41a70 @ 0x00d41a70 (SporeApp(V2).c:1492088) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0169e294
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef _DAT_0169e2c0
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e2a8 (*(undefined * *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(undefined * *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(undefined4 *)GIMG(0x169e2c8))
#define _DAT_0169e2c0 (*(undefined4 *)GIMG(0x169e2c0))
void FUN_00d41a70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00d41c20();
  extern uint LAB_00d41f41();
  void *pvVar1;
  void *pvVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  uint *puVar11;
  float unaff_EBX;
  uint uVar12;
  undefined4 unaff_EBP;
  uint uVar13;
  uint unaff_ESI;
  float10 fVar14;
  float fVar15;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (DAT_0169e294 == (void *)0x0) {
    return;
  }
  local_c = (int *)param_1[0x449];
  local_8 = (int *)param_1[0x44a];
  local_24 = 3.4028235e+38;
  local_20 = 3.4028235e+38;
  if (local_c != local_8) {
    uVar6 = FUN_00c02600(*local_c);
    if ((char)uVar6 == '\0') {
      FUN_00b3d850((int *)&local_c);
    }
    if (local_c != local_8) {
      do {
        piVar7 = BuildingTarget(*(int **)(*local_c + 8));
        if (piVar7 != (int *)0x0) {
          iVar8 = FUN_00c04590((int)piVar7);
          if (*(int *)(iVar8 + 0x15c) == 1) {
            pfVar9 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
            pfVar10 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
            fVar15 = (pfVar10[2] - pfVar9[2]) * (pfVar10[2] - pfVar9[2]) +
                     (pfVar10[1] - pfVar9[1]) * (pfVar10[1] - pfVar9[1]) +
                     (*pfVar10 - *pfVar9) * (*pfVar10 - *pfVar9);
            if (fVar15 < local_20) {
              local_20 = fVar15;
            }
          }
          bVar4 = FUN_00c0b8a0(param_1,piVar7);
          if (bVar4) {
            pfVar9 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
            pfVar10 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
            fVar15 = (pfVar10[2] - pfVar9[2]) * (pfVar10[2] - pfVar9[2]) +
                     (pfVar10[1] - pfVar9[1]) * (pfVar10[1] - pfVar9[1]) +
                     (*pfVar10 - *pfVar9) * (*pfVar10 - *pfVar9);
            if (fVar15 < local_24) {
              local_24 = fVar15;
            }
          }
        }
        do {
          local_c = local_c + 1;
          if (local_c == local_8) goto LAB_00d41c20;
          uVar6 = FUN_00c02600(*local_c);
        } while ((char)uVar6 == '\0');
      } while (local_c != local_8);
    }
  }
LAB_00d41c20: ;
  uStack_2c = (float)(CONCAT13((char)((uint)param_1[0x2d6] >> 6),(uint3)uStack_2c) & 0x1ffffff);
  bVar3 = (byte)uStack_2c;
  GHIDRA_PART(ushort, uStack_2c, 0) = (ushort)(byte)uStack_2c;
  if ((*(int *)(param_1[0x2d3] + 0x1d8) == -0x2d0e12ee) &&
     (puVar11 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x20,0), puVar11 != (uint *)0x0)) {
    iVar8 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), puVar11[3]);
    GHIDRA_PART(ushort, uStack_2c, 0) = CONCAT11(*(int *)(iVar8 + 0xc) == 1,bVar3);
  }
  GHIDRA_PART(uint3, uStack_2c, 0) = CONCAT12(1,(ushort)uStack_2c);
  if (*(float *)(param_1[0x2c8] + 0x598) != 0.0) {
    GHIDRA_PART(uint3, uStack_2c, 0) = (uint3)(ushort)uStack_2c;
  }
  FUN_00c0b750((int)param_1);
  iVar8 = FUN_00d40b40('\0');
  pfVar9 = (float *)FUN_00c6acc0(iVar8);
  if (param_1[0x2d3] != 0) {
    if (*(int *)(param_1[0x2d3] + 0x1d8) == 0x2d852ed) {
      fVar14 = FUN_00c0e480();
    }
    else {
      if ((DAT_0169e2a8 == DAT_0169e2ac) ||
         (fVar14 = FUN_00c0e480(), fVar14 - (float10)_DAT_0169e2c0 <= (float10)5.0))
      goto LAB_00d41e0a;
      uVar12 = (int)DAT_0169e2ac - (int)DAT_0169e2a8 >> 2;
      uVar13 = 0;
      if (uVar12 != 0) {
        do {
          uVar6 = *(undefined4 *)((int)DAT_0169e2a8 + uVar13 * 4);
          piVar7 = (int *)EA_Audio_GetSystemAT();
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x347536b);
            (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x3475385,uVar6);
            (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a0,0);
            (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar12);
      }
      pvVar2 = DAT_0169e2ac;
      pvVar1 = DAT_0169e2a8;
      memcpy(DAT_0169e2a8,DAT_0169e2ac,0);
      DAT_0169e2ac = (void *)((int)DAT_0169e2ac + ((int)pvVar2 - (int)pvVar1 >> 2) * -4);
      if (DAT_0169e2c8 != 1) {
        if (DAT_0169e2c8 == 2) {
          DAT_0169e2c8 = 0;
        }
        goto LAB_00d41e0a;
      }
      FUN_00d3b0c0(DAT_0169e294,(float *)&local_c,pfVar9,30.0);
      FUN_00c1db40(param_1,"soc_matecall_2_stop",(float *)&local_c,&DAT_0169e2a8);
      fVar14 = FUN_00c0e480();
      DAT_0169e2c8 = 2;
    }
    _DAT_0169e2c0 = (double)fVar14;
  }
LAB_00d41e0a: ;
  local_c = (int *)param_1[0x503];
  local_8 = (int *)param_1[0x504];
  fStack_1c = 3.4028235e+38;
  if (local_c != local_8) {
    uVar6 = FUN_00c03520(*local_c);
    cVar5 = (char)uVar6;
    while (cVar5 == '\0') {
      local_c = local_c + 1;
      if (local_c == local_8) goto LAB_00d41f41;
      uVar6 = FUN_00c03520(*local_c);
      cVar5 = (char)uVar6;
    }
    if (local_c != local_8) {
      do {
        if (((*(int **)(*local_c + 8) != (int *)0x0) &&
            (iVar8 = (**(code **)(**(int **)(*local_c + 8) + 0xc))((void *)(*(int *)(*local_c + 8)), 0x1b92b27), iVar8 != 0)) &&
           (uVar6 = FUN_00c6aa50(iVar8), (char)uVar6 != '\0')) {
          pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
          pfVar10 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
          fVar15 = (pfVar10[2] - pfVar9[2]) * (pfVar10[2] - pfVar9[2]) +
                   (pfVar10[1] - pfVar9[1]) * (pfVar10[1] - pfVar9[1]) +
                   (*pfVar10 - *pfVar9) * (*pfVar10 - *pfVar9);
          if (fVar15 < fStack_1c) {
            fStack_1c = fVar15;
          }
        }
        do {
          local_c = local_c + 1;
          if (local_c == local_8) goto LAB_00d41f41;
          uVar6 = FUN_00c03520(*local_c);
        } while ((char)uVar6 == '\0');
      } while (local_c != local_8);
    }
  }
LAB_00d41f41: ;
  fVar14 = FUN_00bfc490(param_1 + 0x16a);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x1a7b91f7);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,unaff_EBP);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x5f301f0c);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x81d19469);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  FUN_00c0b9c0((int)param_1);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x304f73f0);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xaba89849);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,SQRT(unaff_EBX));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xe356f907);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,SQRT(uStack_2c));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  (**(code **)(*param_1 + 0xd8))((void *)(param_1));
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xee7fb4b4);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x75a853ba);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,SQRT((float)fVar14));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  FUN_00c02c70((int)param_1);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x6ff2604a);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  FUN_00c0b770((int)param_1);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xc6182545);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  FUN_00c0c130((int)param_1);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xe1a7e909);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x8208c446);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_20);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x1ca50e46);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,(float)(unaff_ESI >> 8 & 0xff));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  FUN_004d46b0(param_1[0x2c8]);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x4c6d557b);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_20);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x8ac976a3);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,(float)(unaff_ESI >> 0x18));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x6e44f8c0);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,(float)(unaff_ESI >> 0x10 & 0xff));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
  (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x8b24520a);
  (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,fStack_1c);
                    // WARNING: Could not recover jumptable at 0x00d42563. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  return;
}
#undef uStack_2c
#undef local_24
#undef local_20
#undef fStack_1c
#undef local_c
#undef local_8
#undef DAT_0169e294
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef _DAT_0169e2c0
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e2a8 (*(undefined4 *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(int *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(int *)GIMG(0x169e2c8))

// FUN_00d42570 @ 0x00d42570 (SporeApp(V2).c:1492388) [ci_lift, vcall_this]
#undef DAT_01687a00
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
void FUN_00d42570_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  FUN_00b71480(&DAT_01687a00,-0x52a9f7f4);
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2a7ecd2);
    if (iVar2 != 0) {
      FUN_00d247f0(iVar2);
    }
  }
  if (*(int **)(param_1 + 100) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 100) + 8))((void *)(*(int *)(param_1 + 100)));
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00d2c280();
  }
  SP_LoadCreatureGameplayTuning(-0x52a9f7f4,0x7c340397);
  if (*(int *)(param_1 + 0x68) != 0) {
    sys_gui();
    return;
  }
  return;
}
#undef DAT_01687a00
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00d425f0 @ 0x00d425f0 (SporeApp(V2).c:1492420) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01583344
#undef DAT_01583345
#undef DAT_01583348
#undef DAT_0158334c
#undef DAT_01583350
#undef DAT_0169e294
#undef DAT_0169e3e4
#undef PTR_DAT_01583354
#define DAT_01583344 (*(char *)GIMG(0x1583344))
#define DAT_01583345 (*(char *)GIMG(0x1583345))
#define DAT_01583348 (*(float *)GIMG(0x1583348))
#define DAT_0158334c (*(float *)GIMG(0x158334c))
#define DAT_01583350 (*(float *)GIMG(0x1583350))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(int * *)GIMG(0x169e3e4))
#define PTR_DAT_01583354 (*(undefined * *)GIMG(0x1583354))
void FUN_00d425f0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x110);
  float param_1 = (float)param_1_;
  extern uint LAB_00b1e500();
  extern uint LAB_00bbf9b0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00d42ba6();
  uint uVar1;
  undefined *puVar2;
  int *this;
  undefined4 *puVar3;
  undefined *puVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  void *pvVar12;
  char *pcVar13;
  int iVar14;
  undefined4 uVar15;
  uint *puVar16;
  int *piVar17;
  undefined2 extraout_var;
  void *this_00;
  undefined2 extraout_var_00;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 unaff_EBP;
  bool bVar21;
  float10 fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float unaff_retaddr;
  undefined4 **ppuVar26;
  char cVar27;
  int *piVar28;
#define cStack_10d GHIDRA_FVAR(char, 0x10d)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define uStack_100 GHIDRA_FVAR(uint, 0x100)
#define uStack_fc GHIDRA_FVAR(uint, 0xfc)
#define uStack_f8 GHIDRA_FVAR(uint, 0xf8)
#define uStack_f4 GHIDRA_FVAR(uint, 0xf4)
#define piStack_f0 GHIDRA_FVAR(int *, 0xf0)
#define piStack_ec GHIDRA_FVAR(int *, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define pfStack_c4 GHIDRA_FVAR(float *, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define puStack_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define pfStack_b0 GHIDRA_FVAR(float *, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define puStack_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define auStack_84 GHIDRA_FARR(undefined4, [32], 0x84)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  iVar8 = FUN_00b3d300();
  fVar9 = (float)FUN_00b1fdb0(iVar8);
  if ((fVar9 != 0.0) && (DAT_0169e3e4 != (int *)0x0)) {
    local_dc = fVar9;
    pfVar10 = (float *)(**(code **)(*(int *)((int)fVar9 + 0xc0) + 0x2c))((void *)((int)fVar9 + 0xc0));
    pfStack_b0 = pfVar10;
    fVar22 = FUN_004e1c70(*(int **)(DAT_0169e294 + 0xb4),0xf7dc67f7,100.0);
    fStack_d8 = (float)fVar22;
    DAT_01583348 = DAT_01583348 - param_1;
    cStack_10d = DAT_01583344;
    if (DAT_01583348 <= 0.0) {
      DAT_01583348 = 5.0;
      fStack_d4 = pfVar10[2];
      fStack_104 = pfVar10[1];
      fVar24 = *pfVar10;
      fVar25 = SQRT(fVar24 * fVar24 + fStack_104 * fStack_104 + fStack_d4 * fStack_d4);
      if (1.5258789e-05 < fVar25) {
        fVar23 = (1.0 / fVar25) * fStack_d8;
        fStack_c8 = 1.0 / (fVar25 + 1.5258789e-05);
        fStack_d0 = fVar24 * fStack_c8;
        fStack_cc = fStack_104 * fStack_c8;
        fStack_c8 = fStack_d4 * fStack_c8;
        pfVar11 = (float *)FUN_00e0acf0((int)DAT_0169e3e4);
        if (fVar23 * fVar23 <
            (pfVar11[2] - fStack_c8) * (pfVar11[2] - fStack_c8) +
            (pfVar11[1] - fStack_cc) * (pfVar11[1] - fStack_cc) +
            (*pfVar11 - fStack_d0) * (*pfVar11 - fStack_d0)) {
          cStack_10d = '\x01';
          FUN_00e0c1f0(DAT_0169e3e4,pfVar10);
          fVar22 = FUN_004e1c70(*(int **)(DAT_0169e294 + 0xb4),0xde67264f,0.99);
          FUN_00e0c2a0(DAT_0169e3e4,(float)fVar22);
        }
      }
    }
    DAT_0158334c = DAT_0158334c - param_1;
    if ((DAT_0158334c <= 0.0) || (cStack_10d != '\0')) {
      DAT_0158334c = 2.5;
      pvVar12 = (void *)FUN_00401090();
      iStack_b4 = FUN_004df420(pvVar12);
      fStack_104 = (float)FUN_00d40b40('\0');
      iVar8 = FUN_00b3d350();
      fVar22 = FUN_00b7e4d0(iVar8);
      puStack_9c = (undefined4 *)ghidra_f2p(
                   (float)(((float10)fStack_d8 / fVar22) * ((float10)fStack_d8 / fVar22)));
      pfStack_c4 = (float *)FUN_00e0acf0((int)DAT_0169e3e4);
      pvVar12 = (void *)FUN_00b3d300();
      pcVar13 = FUN_00b21340(pvVar12,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00bbf9b0,&LAB_00b1e500,
                             0x52aa6122);
      puVar19 = *(undefined4 **)(pcVar13 + 4);
      puStack_b8 = *(undefined4 **)(pcVar13 + 8);
      if (puVar19 != puStack_b8) {
        do {
          piVar28 = (int *)*puVar19;
          iVar8 = piVar28[0x4a];
          iVar14 = FUN_00c04590((int)fVar9);
          if ((iVar8 == iVar14) ||
             ((*(int *)(piVar28[0x4a] + 0x120) <= (int)_Dst_0169e370 &&
              ((int)_Dst_0169e370 <= *(int *)(piVar28[0x4a] + 0x124))))) {
            piVar17 = piVar28 + 0xd;
            pfVar10 = (float *)(**(code **)(piVar28[0xd] + 0x2c))((void *)(piVar28 + 0xd));
            fStack_d4 = *pfVar10;
            fStack_bc = pfVar10[1];
            fStack_a8 = pfVar10[2];
            fStack_a0 = 1.0 / SQRT(fStack_a8 * fStack_a8 +
                                   fStack_bc * fStack_bc + fStack_d4 * fStack_d4 + 1e-08);
            fVar9 = fStack_a8 * fStack_a0 - pfStack_c4[2];
            fVar25 = fStack_d4 * fStack_a0 - *pfStack_c4;
            fVar24 = fStack_bc * fStack_a0 - pfStack_c4[1];
            if ((fVar9 * fVar9 + fVar24 * fVar24 + fVar25 * fVar25 < ghidra_p2f((void *)(puStack_9c))) ||
               (((float)piVar28[0x4a] == fStack_104 ||
                ((*(char *)((int)piVar28 + 0xa9) != '\0' &&
                 (cVar5 = (**(code **)(*piVar17 + 0x58))((void *)(piVar17)), cVar5 == '\0')))))) {
              fVar9 = fStack_104;
              piVar20 = (int *)0x80020;
              bVar21 = false;
              if ((*(byte *)(piVar28 + 0x49) & 1) != 0) {
                piVar20 = (int *)0x20;
              }
              fVar24 = (float)piVar28[0x4a];
              if ((*(char *)((int)fVar24 + 0x191) != '\0') ||
                 (*(int *)((int)fVar24 + 0xa4) == iStack_b4)) {
                piVar20 = (int *)((uint)piVar20 | 0x200000);
              }
              if (*(char *)((int)fVar24 + 400) != '\0') {
                piVar20 = (int *)((uint)piVar20 | 0x100000);
              }
              if ((fVar24 == fStack_104) ||
                 (cVar5 = (**(code **)(*piVar17 + 0x58))((void *)(piVar17)), cVar5 != '\0')) {
                piVar20 = (int *)((uint)piVar20 | 8);
                bVar21 = (float)piVar28[0x4a] == fVar9;
              }
              iVar8 = FUN_00e0df30((int)DAT_0169e3e4);
              this = DAT_0169e3e4;
              if ((iVar8 != 0) && (*(int **)(iVar8 + 0x10) == piVar20)) {
                (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), bVar21);
                uVar15 = FUN_00e0df70(this,(uint)piVar28);
                if ((char)uVar15 != '\0') goto LAB_00d42ba6;
              }
              FUN_00e0f9c0(DAT_0169e3e4,piVar28,1,(int *)0x0);
              uStack_100 = 0;
              uStack_fc = 0;
              uStack_f8 = 0;
              uStack_f4 = 0xbf800000;
              piStack_ec = (int *)0x0;
              uStack_e8 = 0;
              uStack_e4 = 0;
              uStack_e0 = 0;
              piStack_f0 = piVar20;
              if (((uint)piVar20 & 8) != 0) {
                if (piVar28 == *(int **)((int)fStack_104 + 0x160)) {
                  iVar8 = *(int *)((int)local_dc + 0xb20);
                  fStack_a4 = *(float *)(iVar8 + 0x4f4) * 255.0;
                  fStack_ac = *(float *)(iVar8 + 0x4f0) * 255.0;
                  fStack_c0 = *(float *)(iVar8 + 0x4ec) * 255.0;
                  uStack_100 = PackARGB(0xff,(int)ROUND(fStack_c0),(int)ROUND(fStack_ac),
                                            (int)ROUND(fStack_a4));
                }
                else {
                  uStack_100 = 0x7f000000;
                }
              }
              if ((((uint)piStack_f0 & 0x100000) != 0) && (((uint)piStack_f0 & 0x80000) == 0)) {
                uStack_100 = 0xffff0000;
              }
              puVar16 = (uint *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
              piVar17 = piStack_ec;
              uStack_fc = *puVar16;
              uStack_f8 = puVar16[1];
              uStack_f4 = puVar16[2];
              if ((piVar28 != piStack_ec) &&
                 ((**(code **)*piVar28)((void *)(piVar28)), piStack_ec = piVar28, piVar17 != (int *)0x0)) {
                (**(code **)(*piVar17 + 4))((void *)(piVar17));
              }
              FUN_00e10580(DAT_0169e3e4,piVar28,&uStack_100,0);
              if (piStack_ec != (int *)0x0) {
                (**(code **)(*piStack_ec + 4))((void *)(piStack_ec));
              }
            }
            else {
              FUN_00e0f9c0(DAT_0169e3e4,piVar28,1,(int *)0x0);
            }
          }
LAB_00d42ba6: ;
          puVar19 = puVar19 + 1;
          fVar9 = local_dc;
          pfVar10 = pfStack_b0;
        } while (puVar19 != puStack_b8);
      }
    }
    piVar28 = DAT_0169e3e4;
    cVar5 = (char)((uint)unaff_EBP >> 0x18);
    piVar17 = (int *)(**(code **)(*(int *)((int)fVar9 + 0xc0) + 0x5c))((void *)((int)fVar9 + 0xc0), &fStack_d0);
    FUN_00e0c490(piVar28,(int *)pfVar10,piVar17);
    if ((DAT_01583345 != '\0') || (cVar5 != '\0')) {
      DAT_01583345 = '\0';
      FUN_00e0fb90(DAT_0169e3e4,0x8000);
      pvVar12 = (void *)FUN_00b3d350();
      iVar8 = FUN_00c04590((int)fVar9);
      pfVar11 = (float *)FUN_00c6acc0(iVar8);
      uVar6 = FUN_00b88590(pvVar12,pfVar11);
      fVar9 = local_dc * 1.5;
      puStack_9c = auStack_84;
      piVar28 = (int *)0x0;
      cVar27 = '\x01';
      ppuVar26 = &puStack_9c;
      puStack_94 = auStack_4;
      uStack_88 = 0;
      puStack_98 = puStack_9c;
      this_00 = (void *)FUN_00b3d440();
      FUN_00b09340(this_00,pfVar10,fVar9,(int *)ppuVar26,cVar27,piVar28);
      puVar2 = PTR_DAT_01583358;
      puVar4 = PTR_DAT_01583354;
      memcpy(PTR_DAT_01583354,PTR_DAT_01583358,0);
      PTR_DAT_01583358 = PTR_DAT_01583358 + ((int)puVar2 - (int)puVar4 >> 2) * -4;
      FUN_00d01790(&PTR_DAT_01583354,(int)puStack_98 - (int)puStack_9c >> 2);
      puVar3 = puStack_98;
      puVar19 = (undefined4 *)PTR_DAT_01583354;
      for (puVar18 = puStack_9c; PTR_DAT_01583354 = (undefined *)puVar19, puVar18 != puVar3;
          puVar18 = puVar18 + 1) {
        uVar7 = FUN_00b88590(pvVar12,(float *)*puVar18);
        puVar4 = PTR_DAT_01583358;
        if (CONCAT22(extraout_var_00,uVar7) == CONCAT22(extraout_var,uVar6)) {
          if (PTR_DAT_01583358 < PTR_DAT_0158335c) {
            puVar4 = PTR_DAT_01583358 + 4;
            if (PTR_DAT_01583358 != (undefined *)0x0) {
              *(undefined4 *)PTR_DAT_01583358 = *puVar18;
              PTR_DAT_01583358 = puVar4;
              puVar4 = PTR_DAT_01583358;
            }
          }
          else {
            FUN_00b96600(&PTR_DAT_01583354,(undefined4 *)PTR_DAT_01583358,puVar18);
            puVar4 = PTR_DAT_01583358;
          }
        }
        PTR_DAT_01583358 = puVar4;
        puVar19 = (undefined4 *)PTR_DAT_01583354;
      }
      puVar18 = (undefined4 *)(PTR_DAT_01583358 + -4);
      if (puVar19 < puVar18) {
        do {
          uVar15 = *puVar19;
          *puVar19 = *puVar18;
          *puVar18 = uVar15;
          puVar19 = puVar19 + 1;
          puVar18 = puVar18 + -1;
        } while (puVar19 < puVar18);
      }
      if ((puStack_9c != (undefined4 *)0x0) && (puStack_9c[-1] != 0)) {
        FUN_00f47380((int)puStack_9c);
      }
    }
    DAT_01583350 = DAT_01583350 - unaff_retaddr;
    if ((DAT_01583350 <= 0.0) && (DAT_01583350 = 1.0, PTR_DAT_01583354 != PTR_DAT_01583358)) {
      puVar16 = *(uint **)(PTR_DAT_01583358 + -4);
      uVar1 = puVar16[4];
      uVar15 = FUN_00e0df70(DAT_0169e3e4,uVar1);
      if ((char)uVar15 == '\0') {
        uStack_100 = *puVar16;
        uStack_fc = puVar16[1];
        uStack_f8 = puVar16[2];
        fStack_104 = 0.0;
        piStack_f0 = (int *)0x0;
        piStack_ec = (int *)0x0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        uStack_f4 = 0x8000;
        FUN_00e10580(DAT_0169e3e4,uVar1,&fStack_104,0);
        if (piStack_f0 != (int *)0x0) {
          (**(code **)(*piStack_f0 + 4))((void *)(piStack_f0));
        }
      }
      PTR_DAT_01583358 = PTR_DAT_01583358 + -4;
    }
    if (cVar5 != '\0') {
      DAT_01583344 = 0;
      FUN_00e0ad00(DAT_0169e3e4,4);
      FUN_00e0e1a0(DAT_0169e3e4);
      return;
    }
  }
  return;
}
#undef cStack_10d
#undef fStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef piStack_f0
#undef piStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef local_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef pfStack_c4
#undef fStack_c0
#undef fStack_bc
#undef puStack_b8
#undef iStack_b4
#undef pfStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef puStack_9c
#undef puStack_98
#undef puStack_94
#undef uStack_88
#undef auStack_84
#undef auStack_4
#undef DAT_01583344
#undef DAT_01583345
#undef DAT_01583348
#undef DAT_0158334c
#undef DAT_01583350
#undef DAT_0169e294
#undef DAT_0169e3e4
#undef PTR_DAT_01583354
#define DAT_01583344 (*(undefined1 *)GIMG(0x1583344))
#define DAT_01583345 (*(undefined1 *)GIMG(0x1583345))
#define DAT_01583348 (*(undefined4 *)GIMG(0x1583348))
#define DAT_0158334c (*(undefined4 *)GIMG(0x158334c))
#define DAT_01583350 (*(undefined4 *)GIMG(0x1583350))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(undefined * *)GIMG(0x169e3e4))
#define PTR_DAT_01583354 (*(undefined * *)GIMG(0x1583354))

// FUN_00d43e30 @ 0x00d43e30
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ local_1a0 = (int *)(uStack_1b0[0x2c8] + 0x6d4); */
void FUN_00d43e30_ghidra(void *param_1, int *param_2, undefined4 param_3)
{
  ghidra_unimplemented("FUN_00d43e30_ghidra");
}
#if 0
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int iVar15;
  void *pvVar16;
  char *pcVar17;
  undefined *unaff_EDI;
  float10 fVar18;
  float fVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  wchar_t *pwVar22;
  int iVar23;
  float fVar24;
  uint uVar25;
  undefined4 *puVar26;
  uint uVar27;
  undefined *puVar28;
  char cVar29;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *local_1a8;
  int *local_1a0;
  undefined *local_19c;
  int *local_198;
  float local_194;
  undefined4 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  uint local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  uint uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *local_ac;
  int *local_a8;
  int **local_a4;
  undefined4 local_98;
  int local_94 [20];
  int *local_44 [5];
  undefined1 local_30 [48];
  
  puVar28 = *(undefined **)((int)param_1 + 0xa4);
  local_19c = puVar28;
  switch(*(undefined4 *)((int)param_1 + 0xa0)) {
  case 0:
    piVar12 = (int *)FUN_00b3d230();
    local_1a0 = (int *)FUN_00b3d330();
    local_ac = local_94;
    local_a4 = local_44;
    local_98 = 0;
    local_a8 = local_ac;
    if (*(char *)((int)param_1 + 0x6c) == '\0') {
      piVar9 = (int *)GetServer();
      FUN_004db620((void *)((int)param_1 + 0x70),piVar9,(int)param_1 + 4,0x147aa5c,0xc);
      *(undefined1 *)((int)param_1 + 0x6c) = 1;
    }
    FUN_00d42570((int)param_1);
    local_1a8 = (undefined4 *)(DAT_01582e44 + DAT_01582e40 + DAT_01582e3c + DAT_01582e38);
    iVar15 = FUN_00b3d300();
    iVar15 = FUN_00f67d90(iVar15);
    *(undefined4 **)(iVar15 + 0x10f4) = local_1a8;
    piVar2 = (int *)FUN_00b3d250();
    piVar9 = (int *)&DAT_00000001;
    (**(code **)(*piVar2 + 0x10))();
    pcVar17 = "TriggerConfigWASD";
    piVar2 = (int *)FUN_0067de40();
    pwVar22 = L"fr-fr";
    puVar13 = (undefined4 *)(**(code **)(*piVar2 + 0x14))();
    uVar14 = IsTracing(puVar13,(int *)pwVar22);
    if ((char)uVar14 != '\0') {
      pcVar17 = "TriggerConfigWASD_fr-fr";
    }
    piVar2 = (int *)FUN_00b3d250();
    (**(code **)(*piVar2 + 0x10))(pcVar17);
    piVar2 = (int *)((int)param_1 + 100);
    if (*(int *)((int)param_1 + 100) == 0) {
      puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"Simulator",0);
      if (puVar13 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        puVar13 = FUN_00d37970(puVar13);
      }
      FUN_00d38b10(piVar2,(int)puVar13);
      (**(code **)(*(int *)*piVar2 + 4))();
    }
    (**(code **)(*(int *)*piVar2 + 8))();
    *(undefined1 *)(*piVar2 + 0x54) = 0;
    piVar3 = (int *)FUN_0067dd30();
    pvVar16 = (void *)*piVar2;
    iVar15 = (**(code **)(*piVar3 + 0x30))(0x679b85e);
    FUN_00d36940(pvVar16,iVar15);
    if (*piVar2 == 0) {
      iVar15 = 0;
    }
    else {
      iVar15 = *piVar2 + 0x3c;
    }
    (**(code **)(*piVar12 + 0x38))(iVar15,1);
    pvVar16 = (void *)FUN_0067cab0();
    FUN_00801bb0(pvVar16,0x1002);
    if (unaff_EDI == &DAT_00dbdba1) {
      FUN_00d3af00(param_1,0);
      if ((*(char *)((int)param_1 + 0xdc) == '\x01') && (*(char *)((int)param_1 + 0xde) == '\0')) {
        iVar15 = FUN_00b3d300();
        uStack_100 = FUN_00b1fdb0(iVar15);
        puVar13 = *(undefined4 **)((int)param_1 + 0xc0);
        uStack_fc = 0;
        uStack_f8 = 0;
        puVar26 = *(undefined4 **)((int)param_1 + 0xbc);
        if (puVar26 != puVar13) {
          do {
            (**(code **)(*(int *)*puVar26 + 0x18))(0x53f0369,&uStack_100);
            puVar26 = puVar26 + 1;
          } while (puVar26 != puVar13);
          iVar15 = FUN_00b3d310();
          FUN_00b3d7a0(iVar15);
          goto LAB_00d4436d;
        }
      }
LAB_00d4409e:
      iVar15 = FUN_00b3d310();
      FUN_00b3d7a0(iVar15);
    }
    else {
      *(undefined4 *)((int)param_1 + 0xb0) = 0;
      if (((unaff_EDI != (undefined *)0x2ccd1d2) && (unaff_EDI != (undefined *)0xffffffff)) &&
         (unaff_EDI != &DAT_01654c00)) goto LAB_00d4409e;
      iVar15 = FUN_01021230();
      iVar10 = FUN_01021260();
      piVar12 = (int *)FUN_0067dd30();
      iVar4 = (**(code **)(*piVar12 + 0x30))(0x4ea96cb);
      *(bool *)((int)param_1 + 0xdd) = iVar4 == 0;
      FUN_00ba06a0((undefined4 *)((int)param_1 + 0x4c));
      cVar1 = '\0';
      uVar27 = 0xffffffff;
      uVar25 = 0x838a3cf4;
      pvVar16 = (void *)FUN_00675250();
      FUN_00676ed0(pvVar16,uVar25,uVar27,cVar1);
      iVar4 = FUN_00c8b370(iVar15);
      if (iVar4 != 0) {
        iVar23 = 0;
        piVar2 = (int *)0x0;
        piVar12 = (int *)PropertyManager();
        iVar4 = *piVar12;
        piVar12 = FUN_00a16f40((int *)&stack0xfffffe2c);
        uVar21 = 0xe38475d9;
        uVar14 = FUN_00c8b370(iVar15);
        cVar1 = (**(code **)(iVar4 + 0x2c))(uVar14,uVar21,piVar12);
        if (cVar1 != '\0') {
          FUN_004af210(piVar2,0x64c82c8c,(undefined4 *)&stack0xfffffe30);
        }
        piVar12 = (int *)&DAT_00000001;
        cVar1 = '\x01';
        puVar13 = (undefined4 *)FUN_00c713e0(iVar10);
        pvVar16 = (void *)FUN_00b3d350();
        FUN_00b8d8a0(pvVar16,puVar13,cVar1,piVar12);
        if (iVar23 != 0) {
          FUN_00d1c610(iVar23,'\x01');
          iVar15 = 0;
          FUN_00b98f00((undefined4 *)&stack0xfffffe44,(int *)&stack0xfffffe30);
          piVar3 = (int *)FUN_00b90940((int *)(iVar15 + 0x1a4));
          piVar12 = piVar3;
          pvVar16 = (void *)FUN_00b3d300();
          FUN_00b1fdc0(pvVar16,piVar12);
          iVar15 = piVar3[0x29];
          uVar14 = 1;
          *(undefined1 *)(piVar3 + 0x21) = 1;
          iVar10 = FUN_00c6acc0((int)piVar3);
          FUN_00c099e0(iVar10,iVar15,uVar14,piVar3);
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      iVar15 = FUN_00b3d300();
      uVar25 = FUN_00b1fdb0(iVar15);
      iVar15 = FUN_00b3d300();
      iVar15 = FUN_00f67d90(iVar15);
      if (uVar25 != 0) {
        FUN_00d2e980();
        FUN_00d2e720();
        FUN_00d2e580();
        (**(code **)(*(int *)(uVar25 + 0x5a8) + 0x2c))(1);
        if (0.0 < *(float *)(*(int *)(uVar25 + 0xb20) + 0x58c)) {
          iVar10 = 1;
          uVar27 = 0x6e36e67f;
          pvVar16 = (void *)FUN_00675250();
          FUN_00676e90(pvVar16,uVar27,iVar10);
        }
        if (iVar15 != 0) {
          FUN_00d2e480((float)*(int *)(iVar15 + 0x10ec));
          *(undefined4 *)(iVar15 + 0x10ec) = 0;
          puVar13 = *(undefined4 **)((int)param_1 + 0xbc);
          puVar26 = *(undefined4 **)((int)param_1 + 0xc0);
          uStack_110 = 0;
          uStack_118 = uVar25;
          iStack_114 = iVar15;
          for (; puVar13 != puVar26; puVar13 = puVar13 + 1) {
            (**(code **)(*(int *)*puVar13 + 0x18))(0x61b1320,&uStack_118);
          }
        }
      }
      pvVar16 = (void *)FUN_00bc30b0();
      if (pvVar16 != (void *)0x0) {
        iVar15 = FUN_00b3d300();
        iVar15 = FUN_00b1fdb0(iVar15);
        if (iVar15 != 0) {
          fVar19 = DAT_01582e74 * 0.041666668;
          if (DAT_01582e74 * 0.041666668 <= 0.0) {
            fVar19 = 0.0;
          }
          if (1.0 <= fVar19) {
            fVar19 = 1.0;
          }
          iVar15 = FUN_00bc30b0();
          fVar24 = *(float *)(iVar15 + 0x24);
          iVar15 = FUN_00b3d300();
          iVar15 = FUN_00b1fdb0(iVar15);
          pfVar5 = (float *)(**(code **)(*(int *)(iVar15 + 0xc0) + 0x2c))();
          FUN_00bc2f00(pvVar16,fVar19 * fVar24,pfVar5);
        }
      }
    }
LAB_00d4436d:
    if ((unaff_EDI != &DAT_00dbdba1) && (unaff_EDI != &DAT_01654c08)) {
      piVar12 = FUN_00d539d0();
      (**(code **)(*piVar12 + 0x1c))();
      iVar15 = *piVar9;
      piVar12 = FUN_00d539d0();
      (**(code **)(iVar15 + 0x50))(piVar12);
      piVar12 = (int *)FUN_00d51660();
      (**(code **)(*piVar12 + 0x1c))();
      iVar15 = *piVar9;
      uVar14 = FUN_00d51660();
      (**(code **)(iVar15 + 0x50))(uVar14);
      iVar15 = FUN_00bd83e0();
      FUN_00ae7350(iVar15);
      iVar15 = *piVar9;
      uVar14 = FUN_00bd83e0();
      (**(code **)(iVar15 + 0x50))(uVar14);
      FUN_00d392f0((int)param_1);
      *(undefined4 *)((int)param_1 + 0xe0) = 1;
    }
    piVar12 = DAT_0167ea54;
    uVar25 = EA_Hash_FNV1_String8((byte *)"Planet_Creature",0x811c9dc5,1);
    (**(code **)(*piVar12 + 0x30))(uVar25);
    piVar12 = (int *)FUN_0067ddc0();
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 0x10))();
      FUN_00b3d520();
      (**(code **)(*piVar12 + 0x18))();
      piVar9 = (int *)SP_ModelManager();
      iVar15 = (**(code **)(*piVar9 + 0x1c))();
      if (iVar15 != 0) {
        (**(code **)(*piVar12 + 0x18))(iVar15);
      }
      iVar15 = *piVar12;
      uVar14 = FUN_0067de00();
      (**(code **)(iVar15 + 0x1c))(uVar14);
      (**(code **)(*piVar12 + 0x48))(0x5e51bb6);
      (**(code **)(*piVar12 + 0x28))(1);
    }
    if ((unaff_EDI == &DAT_01654c06) || (unaff_EDI == &DAT_00dbdba1)) {
      local_1a0 = (int *)FUN_00b3d300();
      piVar12 = (int *)FUN_00b1fdb0((int)local_1a0);
      uStack_1b0 = FUN_00d539d0();
      FUN_00d3c970(&local_ac,(int *)(piVar12[0x2c8] + 0x6d4));
      if (*(int *)((int)param_1 + 0x60) != 0) {
        fVar18 = FUN_00d2e800(0);
        uStack_1ac = (undefined4 *)(float)fVar18;
        pvVar16 = (void *)piVar12[0x2c8];
        puVar7 = (uint *)(*(int *)((int)param_1 + 0x60) + 0x18);
        pvVar6 = (void *)FUN_00401090();
        FUN_004dfb50(pvVar6,pvVar16,puVar7);
        (**(code **)(*piVar12 + 0xac))();
        FUN_00d2e720();
        fVar18 = FUN_00d2e800(0);
        uStack_1ac = (undefined4 *)(float)fVar18;
        if (0.0 < *(float *)(piVar12[0x2c8] + 0x58c)) {
          iVar15 = 1;
          uVar25 = 0x6e36e67f;
          pvVar16 = (void *)FUN_00675250();
          FUN_00676e90(pvVar16,uVar25,iVar15);
        }
        FUN_00d2e480((float)*(int *)(*(int *)((int)param_1 + 0x60) + 0x34));
        if (*(char *)((int)param_1 + 0x49) == '\0') {
          (**(code **)(*piVar12 + 0xe8))();
        }
        iVar15 = piVar12[0x30];
        (**(code **)(*piVar12 + 0x80))();
        (**(code **)(iVar15 + 0x40))();
        FUN_00c21bf0(piVar12,'\x01','\x01');
        FUN_00c0bbe0(piVar12);
        FUN_00c21090(piVar12);
        FUN_00c02c20(piVar12,0);
        local_1a8 = (undefined4 *)((float)local_1a8 / (float)uStack_1ac);
        pvVar16 = (void *)FUN_00b3d300();
        local_198 = (int *)FUN_00ace2f0(pvVar16);
        puVar13 = (undefined4 *)*local_198;
        uStack_1ac = puVar13;
        if (puVar13 != (undefined4 *)local_198[1]) {
          do {
            piVar9 = (int *)*puVar13;
            if ((*(char *)((int)piVar9 + 0xb67) == '\0') || (*(char *)((int)piVar9 + 0x135) != '\0')
               ) {
              uStack_1ac = puVar13;
              if ((piVar9[0x2c8] == piVar12[0x2c8]) && (piVar9 != piVar12)) {
                iStack_11c = piVar9[0x30];
                (**(code **)(iStack_11c + 0x34))();
                (**(code **)(iStack_11c + 0x40))();
                (**(code **)(*piVar9 + 0xac))();
                FUN_00c21bf0(piVar9,'\x01','\x01');
                FUN_00c0bbe0(piVar9);
                FUN_00c21090(piVar9);
              }
              puVar13 = uStack_1ac;
              FUN_00c02e80(piVar9);
              FUN_00c0d3a0((int)piVar9);
              FUN_00c042e0(piVar9);
              if ((((uint)piVar9[0x2d6] >> 9 & 1) != 0) || (((uint)piVar9[0x2d6] >> 8 & 1) != 0)) {
                (**(code **)(piVar9[0x16a] + 0x2c))();
                FUN_00c0b950((int)piVar9);
              }
            }
            puVar13 = puVar13 + 1;
            uStack_1ac = puVar13;
          } while (puVar13 != (undefined4 *)local_198[1]);
        }
        if (*(char *)((int)param_1 + 0x49) == '\0') {
          FUN_00d52e40((uint)(*(int *)(*(int *)((int)param_1 + 0x60) + 0xc) == 0x64aa168));
          pvVar16 = (void *)FUN_00401090();
          iVar15 = FUN_004df420(pvVar16);
          pcVar17 = FUN_00acda00(local_1a0);
          piVar9 = *(int **)(pcVar17 + 4);
          for (piVar12 = *(int **)pcVar17; piVar12 != piVar9; piVar12 = piVar12 + 1) {
            if (*(int *)(*piVar12 + 0xa4) == iVar15) {
              FUN_00c6ad60(*piVar12);
            }
          }
          FUN_00b99530('\x01',0,0);
        }
        piVar12 = *(int **)((int)param_1 + 0x60);
        if (piVar12 != (int *)0x0) {
          *(undefined4 *)((int)param_1 + 0x60) = 0;
          (**(code **)(*piVar12 + 8))();
        }
      }
      pcVar17 = FUN_00b21340(local_1a0,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,
                             0x18eb45e);
      piVar12 = (int *)(*(int *)(pcVar17 + 8) - *(int *)(pcVar17 + 4) >> 2);
      uStack_1b0 = (int *)0x0;
      if (piVar12 != (int *)0x0) {
        do {
          piVar9 = *(int **)(*(int *)(pcVar17 + 4) + (int)uStack_1b0 * 4);
          if (*(char *)((int)piVar9 + 0x135) != '\0') {
            (**(code **)(*piVar9 + 0xcc))();
            (**(code **)(*piVar9 + 0xbc))();
          }
          uStack_1b0 = (int *)((int)uStack_1b0 + 1);
        } while (uStack_1b0 < piVar12);
      }
    }
    else {
      piVar12 = (int *)FUN_00b30d70();
      (**(code **)(*piVar12 + 0xb8))();
      pvVar16 = (void *)FUN_00b3d350();
      iVar15 = FUN_00b3d300();
      iVar10 = FUN_00b1fdb0(iVar15);
      if (iVar10 == 0) {
        pvVar6 = (void *)FUN_00401090();
        FUN_00b815a0(pvVar16,(float *)&local_198,(float *)&DAT_01583008);
        piVar12 = (int *)FUN_00989360(iVar15);
        if (piVar12 != (int *)0x0) {
          puVar13 = (undefined4 *)FUN_00c6acc0((int)piVar12);
          local_198 = (int *)*puVar13;
          local_194 = (float)puVar13[1];
          uStack_190 = puVar13[2];
        }
        iVar10 = 1;
        iVar15 = FUN_004df420(pvVar6);
        FUN_00c099e0((int)&local_198,iVar15,iVar10,piVar12);
      }
    }
    iVar15 = FUN_00b3d300();
    piVar12 = (int *)FUN_00b1fdb0(iVar15);
    FUN_00b3d4c0();
    FUN_00ba4f30(piVar12);
    puVar28 = local_19c;
    if (local_19c == &DAT_00dbdba1) {
      FUN_00d2c000(*(int *)((int)param_1 + 0x68));
      FUN_00d2c200(*(void **)((int)param_1 + 0x68),1);
    }
    else {
      FUN_00d48a00();
      FUN_00d391d0(puVar28 == &DAT_01654c08);
      SP_PLANNER_EQUIP_WORKERS_Deactivate();
      if (puVar28 == &DAT_01654c08) {
        piVar12 = FUN_00d539d0();
        (**(code **)(*piVar12 + 0x1c))();
        piVar9 = DAT_0169e230;
        piVar12 = *(int **)((int)param_1 + 0xd0);
        if (DAT_0169e230 != piVar12) {
          if (DAT_0169e230 != (int *)0x0) {
            (**(code **)(*DAT_0169e230 + 4))();
          }
          *(int **)((int)param_1 + 0xd0) = piVar9;
          if (piVar12 != (int *)0x0) {
            (**(code **)(*piVar12 + 8))();
          }
        }
        (**(code **)(**(int **)((int)param_1 + 0xd0) + 0x20))();
        iVar15 = FUN_00b3d300();
        iVar15 = FUN_00b1fdb0(iVar15);
        if (*(char *)((int)param_1 + 0xdc) != '\0') {
          puVar13 = *(undefined4 **)((int)param_1 + 0xbc);
          puVar26 = *(undefined4 **)((int)param_1 + 0xc0);
          uStack_c0 = 0;
          uStack_bc = 0;
          iStack_c4 = iVar15;
          for (; puVar13 != puVar26; puVar13 = puVar13 + 1) {
            (**(code **)(*(int *)*puVar13 + 0x18))();
          }
        }
        if ((iVar15 != 0) &&
           (*(float *)(iVar15 + 0x5e0) <= 1.5258789e-05 &&
            *(float *)(iVar15 + 0x5e0) != 1.5258789e-05)) {
          puVar13 = *(undefined4 **)((int)param_1 + 0xbc);
          puVar26 = *(undefined4 **)((int)param_1 + 0xc0);
          uStack_108 = 0;
          uStack_104 = 2;
          iStack_10c = iVar15;
          for (; puVar13 != puVar26; puVar13 = puVar13 + 1) {
            (**(code **)(*(int *)*puVar13 + 0x18))();
          }
        }
        local_198 = (int *)FUN_00b3d300();
        pcVar17 = FUN_00b21340(local_198,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00b2d1d0,&LAB_00b1e500,
                               0x2a8fb3f);
        FUN_00b93c60(local_44,*(int *)(pcVar17 + 8) - *(int *)(pcVar17 + 4) >> 2);
        FUN_00829110(&uStack_1b0,*(int **)(pcVar17 + 4),*(int **)(pcVar17 + 8),(int)local_44[0]);
        uVar25 = (int)uStack_1b0 - (int)local_44[0] >> 2;
        uVar27 = 0;
        if (uVar25 != 0) {
          do {
            if (((int *)local_44[0][uVar27])[10] == 0x69793182) {
              FUN_00b225d0(local_198,(int *)local_44[0][uVar27]);
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 < uVar25);
        }
        piVar12 = local_44[0];
        if (local_44[0] < uStack_1b0) {
          do {
            if ((int *)*piVar12 != (int *)0x0) {
              (**(code **)(*(int *)*piVar12 + 4))();
            }
            piVar12 = piVar12 + 1;
          } while (piVar12 < uStack_1b0);
        }
        if ((local_44[0] != (int *)0x0) && (local_44[0][-1] != 0)) {
          FUN_00f47380((int)local_44[0]);
        }
      }
    }
    if (*(char *)((int)param_1 + 0x49) == '\0') {
      if ((local_19c == &DAT_00dbdba1) && (*(char *)((int)param_1 + 0xde) == '\0')) {
        uVar14 = 0;
        *(undefined1 *)(*(int *)((int)param_1 + 100) + 0x54) = 0;
        pvVar16 = (void *)FUN_0067cab0();
        FUN_00801930(pvVar16,uVar14);
        uVar25 = 0x1002;
        pvVar16 = (void *)FUN_0067cab0();
        FUN_00801bb0(pvVar16,uVar25);
        FUN_00d40ff0();
        FUN_00d3cdc0(0x135f21b5);
        iVar15 = FUN_00b3d300();
        uStack_1b0 = (int *)FUN_00b1fdb0(iVar15);
        if (uStack_1b0 != (int *)0x0) {
          local_1a0 = (int *)(uStack_1b0[0x2c8] + 0x6d4);
          uVar25 = (int)local_a8 - (int)local_ac >> 2;
          uStack_1ac = (undefined4 *)0x0;
          if (uVar25 != 0) {
            do {
              iVar15 = local_ac[(int)uStack_1ac];
              if (((iVar15 != 0) && (*(char *)(iVar15 + 0x115) != '\0')) &&
                 (iVar10 = FUN_00d397c0(*(int *)(iVar15 + 8),local_1a0), (char)iVar10 == '\0')) {
                uStack_170 = 0;
                uStack_16c = 0;
                uStack_168 = 0;
                puVar13 = &uStack_170;
                puVar26 = (undefined4 *)(*(int *)(iVar15 + 0x130) + 8);
                puVar7 = &uStack_128;
                uStack_128 = 0;
                uStack_124 = 0;
                uStack_120 = 0;
                puVar11 = (uint *)FUN_00c0bc00((int)uStack_1b0);
                FUN_00e39710(0x246ba26c,puVar11,puVar7,puVar26,puVar13);
              }
              uStack_1ac = (undefined4 *)((int)uStack_1ac + 1);
            } while (uStack_1ac < uVar25);
          }
          puVar13 = (undefined4 *)(local_1a0[1] - *local_1a0 >> 2);
          local_1a8 = (undefined4 *)0x0;
          piVar12 = local_1a0;
          uStack_1ac = puVar13;
          if (puVar13 != (undefined4 *)0x0) {
            do {
              iVar15 = *(int *)(*piVar12 + (int)local_1a8 * 4);
              if ((iVar15 != 0) && (*(char *)(iVar15 + 0x115) != '\0')) {
                uVar27 = 0;
                uVar25 = (int)local_a8 - (int)local_ac >> 2;
                if (uVar25 != 0) {
                  do {
                    piVar12 = local_1a0;
                    puVar13 = uStack_1ac;
                    if (*(int *)(local_ac[uVar27] + 8) == *(int *)(iVar15 + 8)) goto LAB_00d44cf2;
                    uVar27 = uVar27 + 1;
                  } while (uVar27 < uVar25);
                }
                uStack_158 = 0;
                uStack_154 = 0;
                uStack_150 = 0;
                puVar26 = &uStack_158;
                puVar8 = (undefined4 *)(*(int *)(iVar15 + 0x130) + 8);
                puVar7 = &uStack_14c;
                uStack_14c = 0;
                uStack_148 = 0;
                uStack_144 = 0;
                puVar11 = (uint *)FUN_00c0bc00((int)uStack_1b0);
                FUN_00e39710(0x278e6ca8,puVar11,puVar7,puVar8,puVar26);
              }
LAB_00d44cf2:
              local_1a8 = (undefined4 *)((int)local_1a8 + 1);
            } while (local_1a8 < puVar13);
          }
        }
        puVar13 = &uStack_188;
        puVar26 = &uStack_140;
        puVar7 = &uStack_118;
        uStack_188 = 0;
        uStack_184 = 0;
        uStack_180 = 0;
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_118 = 0;
        iStack_114 = 0;
        uStack_110 = 0;
        puVar11 = (uint *)FUN_00c0bc00((int)uStack_1b0);
        FUN_00e39710(0x6701aff5,puVar11,puVar7,puVar26,puVar13);
      }
    }
    else {
      *(undefined1 *)(*(int *)((int)param_1 + 100) + 0x54) = 0;
      FUN_00d2c200(*(void **)((int)param_1 + 0x68),0);
      uVar14 = 0;
      pvVar16 = (void *)FUN_0067cab0();
      FUN_00801930(pvVar16,uVar14);
      uVar25 = 0x1002;
      pvVar16 = (void *)FUN_0067cab0();
      FUN_00801bb0(pvVar16,uVar25);
    }
    uVar14 = 0xb03af999;
    FUN_00b3d230();
    FUN_00b5cde0(uVar14);
    piVar12 = *(int **)((int)param_1 + 0x60);
    if (piVar12 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x60) = 0;
      (**(code **)(*piVar12 + 8))();
    }
    piVar9 = local_a8;
    piVar12 = local_ac;
    if (((local_19c == (undefined *)0x2ccd1d2) || (local_19c == (undefined *)0xffffffff)) ||
       (local_19c == &DAT_01654c00)) {
      *(undefined4 *)((int)param_1 + 0xa0) = 1;
      *(undefined4 *)((int)param_1 + 0xac) = 0;
    }
    else {
      *(undefined4 *)((int)param_1 + 0xa0) = 2;
    }
    for (; piVar12 < piVar9; piVar12 = piVar12 + 1) {
      puVar13 = (undefined4 *)*piVar12;
      if ((puVar13 != (undefined4 *)0x0) &&
         (iVar15 = puVar13[1], puVar13[1] = iVar15 + -1, iVar15 + -1 == 0)) {
        puVar13[1] = 1;
        (**(code **)*puVar13)();
      }
    }
    if ((local_ac != (int *)0x0) && (local_ac[-1] != 0)) {
      FUN_00f47380((int)local_ac);
    }
    break;
  case 1:
    iVar15 = 0;
    uVar14 = 0;
    pvVar16 = (void *)FUN_00b3d350();
    FUN_00b8c330(pvVar16,param_3,uVar14,iVar15);
    iVar15 = FUN_00b3d440();
    if ((*(int *)(iVar15 + 0x1e5f0) != *(int *)(iVar15 + 0x1e5f4)) ||
       (1000 < *(uint *)((int)param_1 + 0xac))) {
      FUN_00ba1c60(&DAT_01654c01);
      *(undefined4 *)((int)param_1 + 0xa0) = 2;
      if ((puVar28 == &DAT_01654c00) &&
         ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))))
      {
        *(undefined4 *)((int)param_1 + 0xa0) = 3;
      }
    }
    break;
  case 2:
    *(undefined4 *)((int)param_1 + 0xa0) = 5;
    *(undefined4 *)((int)param_1 + 0xac) = 0;
    piVar12 = (int *)FUN_0067dd10();
    piVar12 = (int *)(**(code **)(*piVar12 + 0x50))();
    piVar12 = (int *)(**(code **)(*piVar12 + 0x38))();
    pvVar16 = (void *)FUN_00b60a50(piVar12);
    if (pvVar16 != (void *)0x0) {
      FUN_00d25ca0(pvVar16,_DAT_01582f30);
    }
    break;
  case 3:
    iVar15 = FUN_00b3d300();
    iVar15 = FUN_00f67d90(iVar15);
    iVar10 = FUN_00b3d300();
    iVar10 = FUN_00b1fdb0(iVar10);
    piVar12 = (int *)FUN_00c0bc00(iVar10);
    puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
    if (puVar13 == (undefined4 *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = FUN_005a9080(puVar13);
    }
    FUN_0061df40(&local_198,piVar9);
    piVar9 = local_198;
    local_198[3] = -0x2b6fd43;
    local_198[4] = *piVar12;
    local_198[5] = piVar12[1];
    local_198[6] = piVar12[2];
    local_198[0x24] = 0x12191ca;
    FUN_00b5f950(local_198 + 0x25,*(int **)(iVar15 + 0x10e8));
    *(undefined1 *)(local_198 + 0xd) = 0;
    *(undefined1 *)((int)local_198 + 0x36) = 0;
    *(undefined1 *)(local_198 + 0xe) = 0;
    *(undefined1 *)((int)local_198 + 0x37) = 0;
    *(undefined1 *)((int)local_198 + 0x39) = 0;
    *(undefined1 *)((int)local_198 + 0x3b) = 0;
    *(undefined1 *)(local_198 + 0xf) = 1;
    *(undefined1 *)((int)local_198 + 0x3d) = 1;
    *(undefined1 *)(local_198 + 0x1b) = 1;
    piVar12 = local_198 + 0x1c;
    local_198 = *(int **)(iVar15 + 0x10fc);
    push_back_0173a0(piVar12,&local_198);
    local_198 = *(int **)(iVar15 + 0x1100);
    push_back_0173a0(piVar12,&local_198);
    local_198 = *(int **)(iVar15 + 0x1104);
    push_back_0173a0(piVar12,&local_198);
    local_198 = *(int **)(iVar15 + 0x1108);
    push_back_0173a0(piVar12,&local_198);
    FUN_005a9200((int)piVar9);
    iVar15 = FUN_00b3d380();
    FUN_00b32250(iVar15);
    *(undefined4 *)((int)param_1 + 0xa0) = 4;
    (**(code **)(*piVar9 + 8))();
    break;
  case 4:
    break;
  case 5:
    if (5 < *(uint *)((int)param_1 + 0xac)) {
      *(undefined4 *)((int)param_1 + 0xa0) = 6;
    }
    iVar15 = FUN_00b3d300();
    iVar15 = FUN_00b1fdb0(iVar15);
    if ((iVar15 != 0) && (iVar10 = FUN_00c04590(iVar15), iVar10 != 0)) {
      FUN_00ac8f00(&local_198,*(int **)((int)param_1 + 0xb4),0x509beb7,0x42c80000,0x43160000);
      piVar12 = local_198;
      fVar19 = local_194;
      iVar15 = FUN_00c04590(iVar15);
      puVar13 = (undefined4 *)FUN_00c6acc0(iVar15);
      pvVar16 = (void *)FUN_00b3d480();
      FUN_00acc700(pvVar16,puVar13,(float)piVar12,fVar19);
    }
    piVar12 = (int *)FUN_00b3d230();
    (**(code **)(*piVar12 + 0x2c))();
    piVar12 = (int *)FUN_00b3d230();
    (**(code **)(*piVar12 + 0x30))();
    break;
  case 6:
    piVar12 = (int *)SP_Renderer();
    (**(code **)(*piVar12 + 0x5c))();
    FUN_00b3d310();
    thunk_FUN_00b5a750();
    piVar12 = (int *)FUN_00401010();
    iVar15 = (**(code **)(*piVar12 + 0x28))();
    piVar12 = FUN_00b3d520();
    iVar10 = (**(code **)(*piVar12 + 0x10))();
    if ((DAT_0167ece0 != '\0') ||
       (uStack_1ac = (undefined4 *)((uint)uStack_1ac & 0xffffff), DAT_0167ecdb != '\0')) {
      uStack_1ac = (undefined4 *)CONCAT13(1,(undefined3)uStack_1ac);
    }
    pvVar16 = (void *)FUN_00401090();
    FUN_004df420(pvVar16);
    piVar12 = (int *)FUN_00401010();
    cVar1 = (**(code **)(*piVar12 + 0x3c))();
    if ((((cVar1 == '\0') && (iVar15 < 1)) && (iVar10 < 1)) && (uStack_1b0._3_1_ == '\0')) {
      piVar12 = (int *)FUN_0067dd00();
      cVar1 = (**(code **)(*piVar12 + 0x44))();
      if (cVar1 == '\x01') {
        piVar12 = (int *)FUN_0067dd00();
        (**(code **)(*piVar12 + 0x40))();
      }
      piVar12 = (int *)SP_Renderer();
      (**(code **)(*piVar12 + 0x60))();
      iVar15 = FUN_00b3d380();
      FUN_00b32250(iVar15);
      *(undefined4 *)((int)param_1 + 0xa0) = 0xd;
      *(undefined1 *)(*(int *)((int)param_1 + 100) + 0x54) = 1;
      FUN_00d3a830();
      if (((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))
         && (((local_19c == (undefined *)0x2ccd1d2 ||
              ((local_19c == (undefined *)0xffffffff || (local_19c == &DAT_01654c00)))) ||
             (*(char *)((int)param_1 + 0x49) != '\0')))) {
        *(undefined4 *)((int)param_1 + 0xa0) = 7;
        *(undefined4 *)((int)param_1 + 0xac) = 0;
      }
      else if (((DAT_015fd928 == 0) ||
               (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) &&
              (local_19c != &DAT_00dbdba1)) {
        iVar15 = FUN_00b3d410();
        cVar1 = FUN_00e36fa0(iVar15);
        if (cVar1 != '\0') {
          if (*(char *)((int)param_1 + 0xe4) == '\0') {
            cVar29 = '\x01';
            puVar28 = &DAT_01654c01;
            cVar1 = '\0';
            pvVar16 = (void *)FUN_00b3d410();
            FUN_00e3e350(pvVar16,cVar1,puVar28,cVar29);
          }
          else {
            iVar15 = FUN_00b3d410();
            FUN_00e36de0(iVar15);
            *(undefined4 *)((int)param_1 + 0xa0) = 10;
            *(undefined1 *)((int)param_1 + 0xe5) = 0;
          }
        }
      }
      *(undefined1 *)((int)param_1 + 0x49) = 0;
      if (*(char *)((int)param_1 + 0xde) != '\0') {
        FUN_00d3aea0();
        *(undefined4 *)((int)param_1 + 0xa0) = 0xc;
      }
      FUN_00d3c3b0();
    }
    else {
      piVar12 = (int *)FUN_0067dd00();
      cVar1 = (**(code **)(*piVar12 + 0x44))();
      if (cVar1 == '\0') {
        piVar12 = (int *)FUN_0067dd00();
        (**(code **)(*piVar12 + 0x40))();
      }
    }
    break;
  case 7:
    if ((*(int *)((int)param_1 + 0xd4) != 0) &&
       (uVar20 = FUN_007b19c0(*(int *)((int)param_1 + 0xd4),param_2), (char)uVar20 == '\0')) break;
    *(undefined4 *)((int)param_1 + 0xac) = 0;
    if (*(char *)((int)param_1 + 0xe4) != '\0') {
      iVar15 = FUN_00b3d410();
      cVar1 = FUN_00e36fa0(iVar15);
      if (cVar1 != '\0') {
        iVar15 = FUN_00b3d410();
        FUN_00e36de0(iVar15);
        *(undefined4 *)((int)param_1 + 0xa0) = 10;
        *(undefined1 *)((int)param_1 + 0xe5) = 1;
        break;
      }
    }
    goto LAB_00d45330;
  case 8:
    if (1 < *(uint *)((int)param_1 + 0xac)) {
      iVar15 = FUN_00b3d300();
      iVar15 = FUN_00b1fdb0(iVar15);
      puVar26 = &local_134;
      puVar13 = &local_17c;
      puVar7 = &local_164;
      local_134 = 0;
      local_130 = 0;
      local_12c = 0;
      local_17c = 0;
      local_178 = 0;
      local_174 = 0;
      local_164 = 0;
      local_160 = 0;
      local_15c = 0;
      puVar11 = (uint *)FUN_00c0bc00(iVar15);
      FUN_00e39710(0xade76cce,puVar11,puVar7,puVar13,puVar26);
      cVar1 = '\x01';
      uVar27 = 2;
      uVar25 = 0xd082675a;
      *(undefined4 *)((int)param_1 + 0xa0) = 9;
      *(undefined4 *)((int)param_1 + 0xac) = 0;
      pvVar16 = (void *)FUN_00675250();
      FUN_00676ed0(pvVar16,uVar25,uVar27,cVar1);
      cVar1 = '\x01';
      pvVar16 = (void *)FUN_00b3d4d0();
      FUN_00adf390(pvVar16,cVar1);
      iVar15 = FUN_00c04590(iVar15);
      if (*(int *)(iVar15 + 0x160) == 0) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)(*(int *)(iVar15 + 0x160) + 0x34);
      }
      iVar15 = 0;
      puVar13 = FUN_00ad7a30(local_30,piVar12);
      puVar26 = (undefined4 *)0x6049a108;
      pvVar16 = (void *)FUN_00b3d4d0();
      FUN_00ae09b0(pvVar16,puVar26,puVar13,iVar15);
      FUN_00ad7ad0((int)local_30);
      puVar13 = (undefined4 *)0x0;
      cVar1 = '\x01';
      puVar28 = &DAT_0147adb0;
      pvVar16 = (void *)FUN_00b3d4d0();
      FUN_00ae0930(pvVar16,(int)puVar28,cVar1,puVar13);
    }
    break;
  case 9:
    iVar15 = FUN_00b3d4d0();
    uVar14 = FUN_00ac80f0(iVar15);
    if (((char)uVar14 == '\0') && (*(uint *)((int)param_1 + 0xac) < 0xb)) break;
LAB_00d454a4:
    iVar15 = FUN_00b3d410();
    cVar1 = FUN_00e36fa0(iVar15);
    if (cVar1 != '\0') {
      cVar29 = '\x01';
      puVar28 = &DAT_01654c01;
      cVar1 = '\0';
      pvVar16 = (void *)FUN_00b3d410();
      FUN_00e3e350(pvVar16,cVar1,puVar28,cVar29);
    }
  default:
    *(undefined4 *)((int)param_1 + 0xa0) = 0xd;
    break;
  case 10:
    iVar15 = FUN_00b3d410();
    cVar1 = FUN_00e36dd0(iVar15);
    if (cVar1 != '\0') {
      pvVar16 = (void *)FUN_00b3d410();
      FUN_00e3b1f0(pvVar16);
      *(undefined4 *)((int)param_1 + 0xa0) = 0xb;
    }
    break;
  case 0xb:
    iVar15 = FUN_00b3d410();
    cVar1 = FUN_00e36e10(iVar15);
    if (cVar1 == '\0') break;
    if (*(char *)((int)param_1 + 0xe5) == '\0') goto LAB_00d454a4;
LAB_00d45330:
    *(undefined4 *)((int)param_1 + 0xa0) = 8;
  }
  FUN_00b3d230();
  FUN_00b5e9a0();
  return;
#endif

// FUN_00d45530 @ 0x00d45530 (SporeApp(V2).c:1493655) [ci_lift, regvars, vcall_this]
void FUN_00d45530_ghidra(void *this, undefined4 param_1, undefined *param_2)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this_00;
  int *piVar5;
  int *extraout_EDX;
  float10 fVar6;
  undefined *unaff_retaddr;
  
  puVar1 = (undefined *)(**(code **)(*(int *)this + 0x20))((void *)(this));
  if (puVar1 == param_2) {
    return;
  }
  (**(code **)(*(int *)this + 0x44))((void *)(this), param_2);
  if (unaff_retaddr == &DAT_01654c01) {
    if (param_2 != &DAT_01654c01) {
      if (param_2 == &DAT_00dbdba1) {
        piVar2 = (int *)SP_MessageServer();
        if (piVar2 != (int *)0x0) {
          iVar3 = FUN_00b3d300();
          piVar4 = (int *)FUN_00b1fdb0(iVar3);
          this_00 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
          if (this_00 == (void *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = FUN_00421c80(this_00,0);
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
          }
          piVar5[0xc] = -0x6f5fc021;
          fVar6 = FUN_00d2e350();
          iVar3 = (int)ROUND((float)fVar6);
          if ((float)fVar6 < (float)iVar3) {
            iVar3 = iVar3 + -1;
          }
          piVar5[2] = iVar3;
          iVar3 = (**(code **)(*piVar4 + 0xd8))((void *)(piVar4));
          piVar5[4] = iVar3;
          piVar5[6] = 1;
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), piVar5[0xc],piVar5,0);
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
          (**(code **)(*(int *)this + 0x4c))((void *)(this));
          return;
        }
      }
      else {
        if ((param_2 == (undefined *)0x2ccd1d2) || (param_2 == (undefined *)0xffffffff)) {
          FUN_00b976f0();
        }
        *(undefined1 *)((int)this + 0xd6) = 0;
        *(undefined1 *)((int)this + 0xd4) = 0;
      }
      (**(code **)(*(int *)this + 0x4c))((void *)(this));
      return;
    }
  }
  else if (param_2 != &DAT_01654c01) {
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
    return;
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x98))((void *)(piVar2), 8,1);
  *(byte *)((int)this + 0x41) = *(byte *)((int)this + 0x41) | unaff_retaddr == &DAT_01654c00;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined **)((int)this + 0x9c) = unaff_retaddr;
  *(undefined **)((int)this + 0xa0) = param_2;
  *(undefined4 *)((int)this + 0xa4) = 0;
  iVar3 = FUN_00b3d380();
  FUN_00b32220(iVar3);
  FUN_00d43e30((void *)((int)this + -8),extraout_EDX,0);
  (**(code **)(*(int *)this + 0x4c))((void *)(this));
  return;
}

// FUN_00d46730 @ 0x00d46730 (SporeApp(V2).c:1493835) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d46730_ghidra(int *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar1 = param_1;
  if ((int *)*param_1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0xb10f785d,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(param_1);
      piVar1[1] = *piVar3;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xe3771a50,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 1)) {
      puVar4 = FUN_0041e920(param_1);
      *(undefined1 *)(piVar1 + 2) = *(undefined1 *)puVar4;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xbc6f60af,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(param_1);
      piVar1[3] = *piVar3;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x1ebc78bf,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar3 = FUN_0041e990(param_1);
      piVar1[4] = *piVar3;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xef91ad29,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      piVar3 = FUN_0041ea70(param_1);
      piVar1[5] = *piVar3;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x2e65b70f,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      piVar3 = FUN_0041ea70(param_1);
      piVar1[6] = *piVar3;
    }
  }
  piVar1[6] = (int)((float)piVar1[6] * (float)piVar1[6]);
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x80d91e9e,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(param_1);
      piVar1[7] = *piVar3;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xd411d542,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(param_1);
      piVar1[8] = *piVar3;
    }
  }
  *(undefined1 *)(piVar1 + 9) = 0;
  if ((int *)piVar1[10] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[10] + 0xc))(0);
    piVar3 = (int *)piVar1[10];
    if (piVar3 != (int *)0x0) {
      piVar1[10] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return;
}

// FUN_00d46c30 @ 0x00d46c30 (SporeApp(V2).c:1494117) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169e294
#undef DAT_0169e3e8
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e3e8 (*(undefined4 *)GIMG(0x169e3e8))
uint FUN_00d46c30_ghidra(int param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x100);
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  float *pfVar6;
  void *this;
  uint uVar7;
  int iVar8;
  int *unaff_EBP;
  undefined2 in_FPUControlWord;
  float10 fVar9;
#define piStack_fc GHIDRA_FVAR(int *, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined8, 0xf8)
#define iStack_f0 GHIDRA_FVAR(int, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define aiStack_b0 GHIDRA_FARR(int, [9], 0xb0)
#define puStack_8c GHIDRA_FVAR(undefined2 *, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined2 *, 0x88)
#define puStack_84 GHIDRA_FVAR(ushort *, 0x84)
#define puStack_7c GHIDRA_FVAR(undefined2 *, 0x7c)
#define auStack_78 GHIDRA_FARR(undefined2, [32], 0x78)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define aiStack_24 GHIDRA_FARR(int, [9], 0x24)
  
  if ((*(char *)(param_1 + 0x24) == '\0') &&
     (in_EAX = (**(code **)(*param_2 + 0x2c))((void *)(param_2)), (char)in_EAX == '\0')) {
    puStack_8c = auStack_78;
    puStack_84 = &uStack_38;
    auStack_78[0] = 0;
    puStack_88 = puStack_8c;
    puStack_7c = puStack_8c;
    switch(*(uint *)(param_1 + 4)) {
    case 0: ;
      piStack_c0 = (int *)ghidra_f2p((*(float *)(param_3 + 0x5e0) + *(float *)(param_1 + 0x14)));
      uStack_f8 = (ulonglong)GHIDRA_PART(uint, uStack_f8, 4) << 0x20;
      fVar9 = (float10)(**(code **)(*(int *)(param_3 + 0x5a8) + 0x58))((void *)(param_3 + 0x5a8));
      piStack_fc = (int *)ghidra_f2p((float)fVar9);
      if (ghidra_p2f((void *)(piStack_c0)) <= ghidra_p2f((void *)((int *)uStack_f8))) {
        piStack_c0 = (int *)uStack_f8;
      }
      if (ghidra_p2f((void *)(piStack_fc)) <= ghidra_p2f((void *)(piStack_c0))) {
        piStack_c0 = piStack_fc;
      }
      FUN_00f924e0((void *)(param_3 + 0x5a8),piStack_c0);
      *(float *)(DAT_0169e3e8 + 0x2c) = ABS(*(float *)(param_1 + 0x14));
      break;
    default: ;
      return *(uint *)(param_1 + 4) & 0xffffff00;
    case 2: ;
      FUN_00d2e8a0(*(float *)(param_1 + 0x14));
      *(undefined4 *)(DAT_0169e3e8 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
      break;
    case 3: ;
      uStack_f8 = CONCAT44(GHIDRA_PART(uint, uStack_f8, 4),*(float *)(param_1 + 0x14));
      iStack_e8 = (int)ROUND(*(float *)(param_1 + 0x14));
      uStack_ec = 0;
      puVar1 = *(undefined4 **)(DAT_0169e294 + 0xc0);
      iStack_f0 = param_3;
      for (puVar5 = *(undefined4 **)(DAT_0169e294 + 0xbc); puVar5 != puVar1; puVar5 = puVar5 + 1) {
        (**(code **)(*(int *)*puVar5 + 0x18))((void *)(*puVar5), 0xd3353635,&iStack_f0);
      }
      *(undefined4 *)(DAT_0169e3e8 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
      break;
    case 4: ;
      FUN_00f924e0((void *)(param_3 + 0x5a8),0);
      break;
    case 5: ;
      uStack_d4 = 0;
      uStack_d0 = 0;
      puVar1 = *(undefined4 **)(DAT_0169e294 + 0xc0);
      iStack_d8 = param_3;
      for (puVar5 = *(undefined4 **)(DAT_0169e294 + 0xbc); puVar5 != puVar1; puVar5 = puVar5 + 1) {
        (**(code **)(*(int *)*puVar5 + 0x18))((void *)(*puVar5), 0xd335363a,&iStack_d8);
      }
      break;
    case 6: ;
      piStack_fc = (int *)CONCAT22(GHIDRA_PART(ushort, piStack_fc, 2),in_FPUControlWord);
      aiStack_b0[1] = 0;
      uStack_f8 = (longlong)ROUND(*(float *)(param_1 + 0x14));
      puVar1 = *(undefined4 **)(DAT_0169e294 + 0xc0);
      aiStack_b0[0] = param_3;
      aiStack_b0[2] = (int)(int *)uStack_f8;
      for (puVar5 = *(undefined4 **)(DAT_0169e294 + 0xbc); puVar5 != puVar1; puVar5 = puVar5 + 1) {
        (**(code **)(*(int *)*puVar5 + 0x18))((void *)(*puVar5), 0x5371f11,aiStack_b0);
      }
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      piStack_fc = (int *)0x0;
      piVar3 = (int *)FUN_0067ddd0();
      piVar4 = piStack_fc;
      if (piStack_fc != (int *)0x0) {
        piStack_fc = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *(undefined4 *)(param_1 + 0x1c),0,&piStack_fc);
      if (cVar2 != '\0') {
        if (*(int **)(param_1 + 0x28) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), 0);
        }
        FUN_00ac9480((void *)(param_1 + 0x28),(int *)&piStack_fc);
        piVar4 = (int *)FUN_00b18e00(param_2);
        if (piVar4 == (int *)0x0) {
          if (param_3 == 0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(param_3 + 0xc0);
          }
        }
        FUN_00434040(&uStack_38);
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
        FUN_00571d40(&uStack_38,puVar5);
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
        FUN_0059c190(aiStack_b0,pfVar6);
        piVar4 = aiStack_b0;
        piVar3 = aiStack_24;
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar3 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar3 = piVar3 + 1;
        }
        uStack_38 = uStack_38 | 2;
        sStack_36 = sStack_36 + 1;
        (**(code **)(*piStack_fc + 0x18))((void *)(piStack_fc), &uStack_38);
        (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP), 0);
      }
      if (piStack_fc != (int *)0x0) {
        (**(code **)(*piStack_fc + 4))((void *)(piStack_fc));
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      this = (void *)FUN_00b3d3e0();
      FUN_00dd8640(this,*(undefined4 *)(param_1 + 0x20),0x68dd6929);
    }
    iVar8 = *(int *)(param_1 + 0x10);
    if ((0 < iVar8) && (*(int *)(param_1 + 0x10) = iVar8 + -1, iVar8 == 1)) {
      *(undefined1 *)(param_1 + 0x24) = 1;
    }
    uVar7 = (int)puStack_84 - (int)puStack_8c & 0xfffffffe;
    if (((2 < (int)uVar7) && (puStack_8c != (undefined2 *)0x0)) && (puStack_8c != puStack_7c)) {
      uVar7 = FUN_00f47380((int)puStack_8c);
    }
    return CONCAT31((int3)(uVar7 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef piStack_fc
#undef uStack_f8
#undef iStack_f0
#undef uStack_ec
#undef iStack_e8
#undef iStack_d8
#undef uStack_d4
#undef uStack_d0
#undef piStack_c0
#undef aiStack_b0
#undef puStack_8c
#undef puStack_88
#undef puStack_84
#undef puStack_7c
#undef auStack_78
#undef uStack_38
#undef sStack_36
#undef aiStack_24
#undef DAT_0169e294
#undef DAT_0169e3e8
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e3e8 (*(int *)GIMG(0x169e3e8))

// FUN_00d47630 @ 0x00d47630 (SporeApp(V2).c:1494578) [ci_lift, frame, regvars, vcall_this]
int * FUN_00d47630_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *this_00;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 unaff_EDI;
  uint uVar8;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int *, [2], 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)param_2[9];
    local_4 = this;
    FUN_00d46b70((void *)((int)this + 8),local_c,(uint *)&param_2);
    if (local_c[0] != *(int **)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x10) * 4)) {
      for (piVar3 = (int *)local_c[0][2]; piVar3 != (int *)local_c[0][3]; piVar3 = piVar3 + 0xb) {
        if (piVar3[3] == -0x5f822171) {
          return piVar3;
        }
        if (piVar3[3] == param_1) {
          return piVar3;
        }
      }
    }
    local_18 = 0;
    local_1c = 0;
    this_00 = (void *)FUN_00b3d300();
    uVar8 = piVar1[10];
    if (uVar8 != 0) {
      uVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      iVar5 = FUN_00b21000(this_00,uVar4,uVar8);
      if ((iVar5 != 0) && (*(int **)(iVar5 + 0xc) != (int *)0x0)) {
        FUN_006a0840(*(int **)(iVar5 + 0xc),(int *)0x3d03b03,(int)&local_1c,&local_18,unaff_EDI);
      }
    }
    if ((local_18 != 0) && (0 < local_1c)) {
      param_2 = (int *)0x0;
      piVar6 = (int *)PropertyManager();
      uStack_14 = piVar1[9];
      piStack_10 = (int *)0x0;
      local_c[0] = piVar6;
      piVar7 = (int *)FUN_00d47510((void *)((int)this + 8),&uStack_14);
      piVar3 = (int *)*piVar7;
      if (piVar1 != piVar3) {
        (**(code **)*piVar1)((void *)(piVar1));
        *piVar7 = (int)piVar1;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      *(undefined1 *)(piVar7 + 0x5f) = 0;
      uStack_14 = 0;
      if (0 < local_1c) {
        do {
          piVar1 = param_2;
          iVar5 = *(int *)(local_18 + uStack_14 * 4);
          if (iVar5 != 0) {
            if (param_2 != (int *)0x0) {
              param_2 = (int *)0x0;
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
            cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar5,0x3cddc79,&param_2);
            if (cVar2 != '\0') {
              FUN_00d472a0(piVar7 + 1);
              piVar3 = param_2;
              iVar5 = piVar7[2];
              piVar1 = *(int **)(iVar5 + -0x2c);
              piVar6 = (int *)(iVar5 + -0x2c);
              if (param_2 != piVar1) {
                if (param_2 != (int *)0x0) {
                  (**(code **)*param_2)((void *)(param_2));
                }
                *piVar6 = (int)piVar3;
                if (piVar1 != (int *)0x0) {
                  (**(code **)(*piVar1 + 4))((void *)(piVar1));
                }
              }
              FUN_00d46730(piVar6);
              *(byte *)(piVar7 + 0x5f) =
                   *(byte *)(piVar7 + 0x5f) | *(int *)(iVar5 + -0x20) == 0x6ab2cd38;
              if ((*(int *)(iVar5 + -0x20) == -0x5f822171) || (*(int *)(iVar5 + -0x20) == param_1))
              {
                piStack_10 = piVar6;
              }
            }
          }
          uStack_14 = uStack_14 + 1;
          piVar6 = local_c[0];
        } while ((int)uStack_14 < local_1c);
      }
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      return piStack_10;
    }
  }
  return (int *)0x0;
}
#undef local_1c
#undef local_18
#undef uStack_14
#undef piStack_10
#undef local_c
#undef local_4

// FUN_00d478b0 @ 0x00d478b0 (SporeApp(V2).c:1494714) [ci_lift, regvars]
uint FUN_00d478b0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *in_EAX;
  uint uVar2;
  
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    in_EAX = param_1;
    switch((int)(param_1)) {
    case 0xd335362b: ;
    case 0xd335362c: ;
    case 0xd335362d: ;
    case 0xd335362e: ;
    case 0xd3353636: ;
    case 0xd3353638: ;
      in_EAX = FUN_00d47630(this,(int)param_1,piVar1);
      if ((in_EAX != (int *)0x0) &&
         (((char)in_EAX[2] == '\0' || ((*(uint *)(*param_2 + 0xb58) >> 9 & 1) != 0)))) {
        uVar2 = FUN_00d46c30((int)in_EAX,piVar1,*param_2);
        return uVar2;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00d47960 @ 0x00d47960 (SporeApp(V2).c:1494756) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef PTR_DAT_01583298
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))
undefined4 FUN_00d47960_ghidra(int param_1)
{
  extern uint LAB_00d2a600();
  extern uint LAB_00d47c8a();
  undefined4 stack0xfffffff0;
  void *this;
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0x2a7ecd6,&LAB_00d2a600);
  piVar3 = (int *)GetServer();
  uVar9 = 0;
  if (param_1 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1 + 4;
  }
  *(int **)(param_1 + 0x70) = piVar3;
  *(int *)(param_1 + 0x74) = iVar8;
  *(undefined4 **)(param_1 + 0x78) = &DAT_0147aa5c;
  *(undefined4 *)(param_1 + 0x7c) = 0xc;
  *(undefined4 *)(param_1 + 0x80) = 0;
  if ((piVar3 != (int *)0x0) && (iVar8 != 0)) {
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar8,*(undefined4 *)((int)&DAT_0147aa5c + uVar9));
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0x30);
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  piVar3 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar4[1] = 0;
    *piVar4 = (int)&PTR_FUN_0147abe4;
    piVar4[2] = (int)(piVar4 + 8);
    piVar4[3] = (int)(piVar4 + 8);
    piVar4[7] = 0;
    piVar4[4] = (int)(piVar4 + 0xc);
    *(undefined1 *)(piVar4 + 0xc) = 0;
    piVar4[0xd] = -0x40800000;
    piVar3 = piVar4;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar4 = *(int **)(param_1 + 0xc0);
  this = (void *)(param_1 + 0xbc);
  if (piVar4 < *(int **)(param_1 + 0xc4)) {
    *(int **)(param_1 + 0xc0) = piVar4 + 1;
    if (piVar4 == (int *)0x0) goto LAB_00d47a77;
    *piVar4 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      goto LAB_00d47a77;
    }
  }
  else {
    FUN_00f14270(this,piVar4,(int *)&stack0xfffffff0);
LAB_00d47a77: ;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(8,"Simulator",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    *piVar3 = (int)&PTR_LAB_0147abc4;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar4 = *(int **)(param_1 + 0xc0);
  if (piVar4 < *(int **)(param_1 + 0xc4)) {
    *(int **)(param_1 + 0xc0) = piVar4 + 1;
    if (piVar4 == (int *)0x0) goto LAB_00d47aef;
    *piVar4 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      goto LAB_00d47aef;
    }
  }
  else {
    FUN_00f14270(this,piVar4,(int *)&stack0xfffffff0);
LAB_00d47aef: ;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x65cc,"Simulator",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    *piVar3 = (int)&PTR_FUN_0147adf0;
    FUN_00d46610(piVar3 + 2);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar4 = *(int **)(param_1 + 0xc0);
  if (piVar4 < *(int **)(param_1 + 0xc4)) {
    *(int **)(param_1 + 0xc0) = piVar4 + 1;
    if (piVar4 == (int *)0x0) goto LAB_00d47b7c;
    *piVar4 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      goto LAB_00d47b7c;
    }
  }
  else {
    FUN_00f14270(this,piVar4,(int *)&stack0xfffffff0);
LAB_00d47b7c: ;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    *piVar3 = (int)&PTR_FUN_0147ab3c;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar4 = *(int **)(param_1 + 0xc0);
  if (piVar4 < *(int **)(param_1 + 0xc4)) {
    *(int **)(param_1 + 0xc0) = piVar4 + 1;
    if (piVar4 == (int *)0x0) goto LAB_00d47c05;
    *piVar4 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      goto LAB_00d47c05;
    }
  }
  else {
    FUN_00f14270(this,piVar4,(int *)&stack0xfffffff0);
LAB_00d47c05: ;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(8,"Simulator",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    *piVar3 = (int)&PTR_LAB_0147aba4;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar4 = *(int **)(param_1 + 0xc0);
  if (piVar4 < *(int **)(param_1 + 0xc4)) {
    *(int **)(param_1 + 0xc0) = piVar4 + 1;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00d47c8a;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else {
    FUN_00f14270(this,piVar4,(int *)&stack0xfffffff0);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
LAB_00d47c8a: ;
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x64a44a8,&stack0xfffffff0), cVar2 != '\0')) &&
     (*(short *)((int)piVar3 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(piVar3);
    *(undefined1 *)(param_1 + 0xe4) = *(undefined1 *)puVar5;
  }
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0x887c91bb;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x32;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0x9d62e363;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x32;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0x91ca5e8c;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x32;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0x228d8f36;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x32;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0xde8f240b;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x32;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0x7f466450;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x19;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),1);
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      puVar5 = (undefined4 *)(PTR_DAT_0158329c + 4);
      PTR_DAT_0158329c = puVar6;
      *puVar5 = 0x19;
      *(undefined4 *)puVar1 = 0xa0325a4f;
      return uVar7;
    }
  }
  else {
    uVar7 = FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,
                         (undefined4 *)&stack0xfffffff0);
    uVar7 = CONCAT31((int3)((uint)uVar7 >> 8),1);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  return uVar7;
}
#undef DAT_015fd918
#undef PTR_DAT_01583298
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))

// FUN_00d48010 @ 0x00d48010 (SporeApp(V2).c:1495119) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_01582f68
#undef _DAT_01582f6c
#undef _DAT_01582f70
#undef _DAT_01582f74
#undef _DAT_01582f84
#define _DAT_01582f68 (*(undefined4 *)GIMG(0x1582f68))
#define _DAT_01582f6c (*(undefined4 *)GIMG(0x1582f6c))
#define _DAT_01582f70 (*(undefined4 *)GIMG(0x1582f70))
#define _DAT_01582f74 (*(undefined4 *)GIMG(0x1582f74))
#define _DAT_01582f84 (*(undefined4 *)GIMG(0x1582f84))
uint FUN_00d48010_ghidra(uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00d4835b();
  extern uint LAB_00d48385();
  extern uint LAB_00d4854c();
  char cVar1;
  bool bVar2;
  uint in_EAX;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  void *pvVar8;
  undefined3 extraout_var;
  undefined4 extraout_EAX;
  undefined3 uVar9;
  uint *puVar10;
  int iVar11;
  bool bVar12;
  float10 fVar13;
  ulonglong uVar14;
  float fVar15;
  float fVar16;
  int **ppiVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_68 GHIDRA_FVAR(char, 0x68)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_48 GHIDRA_FARR(int, [16], 0x48)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  if (*param_2 == 0) return in_EAX & 0xffffff00;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  in_EAX = param_1;
  if ((*param_2 != iVar3) && (param_1 != 0xd335362c)) return in_EAX & 0xffffff00;
  if (param_1 < 0x61b1321) {
    if (param_1 == 0x61b1320) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      iVar5 = FUN_00b3d300();
      uVar4 = FUN_00b1fdb0(iVar5);
      if ((iVar3 != 0) && (pvVar8 = *(void **)(iVar3 + 0x10e8), pvVar8 != (void *)0x0)) {
        uVar4 = 0;
        if (*param_2 != 0) {
          iVar3 = *(int *)(iVar3 + 0x10fc);
          if (iVar3 != -0x57139067) {
            if (iVar3 == -0x304fe46d) {
LAB_00d48385: ;
              uVar4 = FUN_00d3b690(pvVar8,3);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            if (iVar3 == 0x5ece4770) {
LAB_00d4835b: ;
              uVar4 = FUN_00d3b690(pvVar8,5);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            iVar3 = *(int *)(*param_2 + 0xb20);
            fVar15 = (float)*(int *)(iVar3 + 0x608);
            if (*(int *)(iVar3 + 0x608) < 0) {
              fVar15 = fVar15 + 4.2949673e+09;
            }
            if (0.0 < fVar15) {
              fVar16 = (float)*(int *)(iVar3 + 0x60c);
              if (*(int *)(iVar3 + 0x60c) < 0) {
                fVar16 = fVar16 + 4.2949673e+09;
              }
              if (0.0 < fVar16) goto LAB_00d4835b;
            }
            if (0.0 < fVar15) goto LAB_00d48385;
          }
          uVar4 = FUN_00d3b690(pvVar8,6);
        }
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if (param_1 == 0x49b56d7) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      iVar5 = FUN_00b3d300();
      piVar6 = (int *)FUN_00b1fdb0(iVar5);
      if (((iVar3 != 0) && (pvVar8 = *(void **)(iVar3 + 0x10e8), pvVar8 != (void *)0x0)) &&
         (piVar6 != (int *)0x0)) {
        iVar5 = (**(code **)(*piVar6 + 0xd8))((void *)(piVar6));
        iVar5 = FUN_00593a10(pvVar8,iVar5);
        if (0 < iVar5) {
          iVar11 = 0;
          do {
            pvVar8 = *(void **)(iVar3 + 0x10e8);
            local_60 = local_48;
            iVar18 = -1;
            ppiVar17 = &local_60;
            local_58 = local_8;
            fVar15 = _DAT_01582f70;
            fVar16 = _DAT_01582f74;
            local_5c = local_60;
            local_50 = local_60;
            piVar19 = (int *)FUN_00c0bc00((int)piVar6);
            cVar1 = FUN_00d47ea0(pvVar8,piVar19,fVar15,fVar16,(int *)ppiVar17,iVar18);
            if (cVar1 == '\0') {
              iVar11 = iVar11 + 1;
            }
            else {
              cVar1 = '\x01';
              piVar19 = local_60;
              if (local_60 != local_5c) {
                do {
                  iVar11 = iVar11 + 1;
                  FUN_00d3d4f0(*piVar19,piVar19[1],(int *)*param_2,*(undefined4 *)(iVar3 + 0x10e8),
                               cVar1);
                  piVar19 = piVar19 + 2;
                  cVar1 = '\0';
                } while (piVar19 != local_5c);
              }
            }
            if ((local_60 != (int *)0x0) && (local_60 != local_50)) {
              FUN_00f47380((int)local_60);
            }
          } while (iVar11 < iVar5);
        }
        piVar6 = (int *)anon_sCalculateTerrainKind();
      }
      return CONCAT31((int3)((uint)piVar6 >> 8),1);
    }
    if (param_1 == 0x5371f11) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      iVar5 = FUN_00b3d300();
      local_60 = (int *)FUN_00b1fdb0(iVar5);
      if (((iVar3 != 0) && (pvVar8 = *(void **)(iVar3 + 0x10e8), pvVar8 != (void *)0x0)) &&
         (local_60 != (int *)0x0)) {
        iVar5 = param_2[2];
        local_5c = local_48;
        ppiVar17 = &local_60;
        local_58 = local_8;
        fVar15 = _DAT_01582f68;
        fVar16 = _DAT_01582f6c;
        piVar6 = local_60;
        local_60 = local_5c;
        local_50 = local_5c;
        piVar6 = (int *)FUN_00c0bc00((int)piVar6);
        cVar1 = FUN_00d47ea0(pvVar8,piVar6,fVar15,fVar16,(int *)ppiVar17,iVar5);
        if ((cVar1 != '\0') && (cVar1 = '\x01', piVar6 = local_60, local_60 != local_5c)) {
          do {
            FUN_00d3d4f0(*piVar6,piVar6[1],(int *)*param_2,*(undefined4 *)(iVar3 + 0x10e8),cVar1);
            piVar6 = piVar6 + 2;
            cVar1 = '\0';
          } while (piVar6 != local_5c);
        }
        anon_sCalculateTerrainKind();
        if ((local_60 != (int *)0x0) && (local_60 != local_50)) {
          uVar4 = FUN_00f47380((int)local_60);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      goto LAB_00d4862f;
    }
    bVar12 = param_1 == 0x60b4123;
LAB_00d4806c: ;
    if (!bVar12) {
      return in_EAX & 0xffffff00;
    }
  }
  else if (param_1 != 0xd335362c) {
    if (param_1 == 0xd3353635) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      if ((iVar3 != 0) && (*(void **)(iVar3 + 0x10e8) != (void *)0x0)) {
        iVar3 = SP_cCollectableItems_AddUnlockPoints(*(void **)(iVar3 + 0x10e8),param_2[2]);
      }
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    bVar12 = param_1 == 0xd335363a;
    goto LAB_00d4806c;
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  iVar5 = FUN_00b3d300();
  piVar6 = (int *)FUN_00b1fdb0(iVar5);
  local_60 = piVar6;
  if ((((iVar3 == 0) || (*(int *)(iVar3 + 0x10e8) == 0)) || (piVar6 == (int *)0x0)) ||
     (*param_2 == 0)) goto LAB_00d4862f;
  iVar5 = -1;
  puVar7 = (undefined *)FUN_00b5b800();
  bVar12 = puVar7 != &DAT_01654c05;
  if ((int *)param_2[1] == (int *)0x0) {
    local_78 = (int *)0x0;
LAB_00d4854c: ;
    local_60 = (int *)0x0;
    if (!bVar12) goto LAB_00d4862f;
  }
  else {
    local_78 = FUN_00ac80d0((int *)param_2[1],0x18eb45e);
    if (local_78 == (int *)0x0) goto LAB_00d4854c;
    if ((param_1 == 0xd335362c) && (bVar12)) {
      cVar1 = (**(code **)(*(int *)(*param_2 + 0xc0) + 0x58))((void *)(*param_2 + 0xc0));
      if (cVar1 == '\0') {
        piVar20 = (int *)0x0;
        puVar10 = (uint *)(*param_2 + 0xb28);
        piVar19 = (int *)0x0;
        pvVar8 = (void *)FUN_00b3d4c0();
        iVar5 = FUN_00ba3f90(pvVar8,puVar10,piVar19,piVar20);
        if (iVar5 == 6) {
          cVar1 = FUN_00feba90((int)(local_78 + 0x3f8));
          if ((cVar1 != '\0') &&
             (uVar14 = FUN_00bc3190((int)(local_78 + 0x3f8)),
             (-(float10)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
             (float10)(uVar14 & 0x7fffffffffffffff)) * (float10)0.001 < (float10)_DAT_01582f84))
          goto LAB_00d4863e;
        }
        bVar12 = false;
      }
      else {
LAB_00d4863e: ;
        bVar12 = true;
      }
    }
    local_60 = (int *)local_78[0x2d5];
    if ((((local_60 == (int *)0x0) || (local_60[0x5f] == 0)) ||
        ((*(byte *)(local_78 + 0x2d6) & 2) != 0)) ||
       (local_60 = piVar6, piVar6[0x2c8] == local_78[0x2c8])) goto LAB_00d4862f;
    bVar2 = FUN_00c0b770((int)local_78);
    local_60 = (int *)CONCAT31(extraout_var,bVar2);
    if ((!bVar2) || (!bVar12)) goto LAB_00d4862f;
    iVar5 = FUN_00c0c1a0((int)local_78);
    iVar5 = *(int *)(iVar5 + 0x32c);
    fVar13 = FUN_009360d0((int *)&DAT_01601760);
    uVar9 = (undefined3)((uint)extraout_EAX >> 8);
    if ((*(byte *)(local_78 + 0x2d6) & 1) == 0) {
      if (DAT_01582f7c < (float)fVar13) {
        return CONCAT31(uVar9,1);
      }
    }
    else if (DAT_01582f78 < (float)fVar13) {
      return CONCAT31(uVar9,1);
    }
  }
  pvVar8 = *(void **)(iVar3 + 0x10e8);
  local_60 = local_48;
  ppiVar17 = &local_60;
  local_58 = local_8;
  fVar15 = _DAT_01582f68;
  fVar16 = _DAT_01582f6c;
  local_5c = local_60;
  local_50 = local_60;
  piVar19 = (int *)FUN_00c0bc00((int)piVar6);
  cVar1 = FUN_00d47ea0(pvVar8,piVar19,fVar15,fVar16,(int *)ppiVar17,iVar5);
  if (cVar1 != '\0') {
    local_68 = '\x01';
    piVar19 = local_60;
    if (local_60 != local_5c) {
      do {
        piVar20 = (int *)param_2[1];
        if ((int *)param_2[1] == (int *)0x0) {
          piVar20 = piVar6;
        }
        FUN_00d3d4f0(*piVar19,piVar19[1],piVar20,*(undefined4 *)(iVar3 + 0x10e8),local_68);
        piVar19 = piVar19 + 2;
        local_68 = '\0';
      } while (piVar19 != local_5c);
    }
    if (local_78 != (int *)0x0) {
      local_78[0x2d6] = local_78[0x2d6] | 2;
    }
  }
  anon_sCalculateTerrainKind();
  if ((local_60 != (int *)0x0) && (local_60 != local_50)) {
    local_60 = (int *)FUN_00f47380((int)local_60);
  }
LAB_00d4862f: ;
  return CONCAT31((int3)((uint)local_60 >> 8),1);
}
#undef local_78
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_48
#undef local_8
#undef _DAT_01582f68
#undef _DAT_01582f6c
#undef _DAT_01582f70
#undef _DAT_01582f74
#undef _DAT_01582f84

// FUN_00d48b50 @ 0x00d48b50 (SporeApp(V2).c:1495501) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00d48b50_ghidra(int param_1)
{
  undefined *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    pvVar2 = (void *)FUN_00d39000();
    return (undefined4)cSPUILayout_FindWindowByID(pvVar2,param_1,'\x01');
  }
  if (puVar1 != &DAT_01654c02) {
    if (puVar1 != &DAT_01654c10) {
      return (undefined4)cSPUILayout_FindWindowByID((void *)0x0,param_1,'\x01');
    }
    pvVar2 = (void *)FUN_00ef0dc0(DAT_016c7aa4);
    return (undefined4)cSPUILayout_FindWindowByID(pvVar2,param_1,'\x01');
  }
  pvVar2 = (void *)FUN_00cc8990();
  return (undefined4)cSPUILayout_FindWindowByID(pvVar2,param_1,'\x01');
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_01364b20 @ 0x01364b20 (SporeApp(V2).c:2465938) [code_label, frame]
void FUN_01364b20(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00d38b50();
  extern uint LAB_00d38b70();
  extern uint LAB_00d38b90();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [2], 0x3c)
#define local_34 GHIDRA_FVAR(void **, 0x34)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(code *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mbDisplayingEvolutionButton";
  local_3c[1] = (char *)0x54aba85;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_34 = (void **)0xdc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015833f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sCreatureGameData";
  local_3c[1] = (char *)0x61afc2e;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00d38b70;
  local_14 = &LAB_00d38b90;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00d38b50;
  local_4 = (undefined1 *)0x0;
  local_34 = &_Dst_0169e370;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0158342c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAllPartsUnlockedColumn";
  local_3c[1] = (char *)0x66ce337;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_34 = (void **)0xe0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01583468;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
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
