/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00572c50 @ 0x00572c50 (SporeApp(V2).c:177162) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00572c50_ghidra(ushort *param_1)
{
  return (undefined4)EA_Hash_FNV1_String16(param_1,0x811c9dc5,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f0740 @ 0x008f0740 (SporeApp(V2).c:785172) [ci_lift, frame, vcall_unknown_this]
void FUN_008f0740_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x68);
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
  
  fVar14 = *(float *)((int)this + 0x9c) - *(float *)((int)this + 0x94);
  uVar4 = *(int *)((int)this + 0xf0) - *(int *)((int)this + 0xec) >> 2;
  iVar9 = 0;
  if (0 < *(int *)((int)this + 0xc4)) {
    iVar10 = 0;
    do {
      iVar9 = iVar9 + 1;
      *(undefined4 *)(*(int *)((int)this + 0xd8) + iVar10 + 0x10) =
           *(undefined4 *)(*(int *)((int)this + 0xd8) + iVar10);
      iVar10 = iVar10 + 0x14;
    } while (iVar9 < *(int *)((int)this + 0xc4));
  }
  fVar13 = *(float *)((int)this + 0x100);
  if (fVar13 < fVar14) {
    local_64 = fVar14 - fVar13;
    iVar9 = 0;
    piVar15 = (int *)ghidra_f2p((*(float *)((int)this + 0x104) - fVar13));
    if (0 < *(int *)((int)this + 0xc4)) {
      local_60 = 0.0;
      local_68 = piVar15;
      do {
        pfVar12 = (float *)(*(int *)((int)this + 0xd8) + (int)local_60);
        local_4c = pfVar12[2];
        if (local_4c <= 0.0) {
          fVar13 = pfVar12[1];
          fVar16 = *pfVar12;
          if ((ghidra_p2f((void *)(piVar15)) <= 0.0) || (local_64 <= 0.0)) {
            fVar17 = 0.0;
          }
          else {
            dVar19 = floor((double)((((fVar13 - fVar16) * local_64 + ghidra_p2f((void *)(local_68))) - 1.0) /
                                   ghidra_p2f((void *)(local_68))));
            fVar17 = (float)dVar19;
            local_64 = local_64 - fVar17;
            piVar15 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_68)) - (fVar13 - fVar16)));
            local_68 = piVar15;
          }
          pfVar12[4] = pfVar12[4] + fVar17;
        }
        else {
          dVar19 = floor((double)((fVar14 - (float)(*(int *)((int)this + 0xc4) + 1) *
                                            *(float *)((int)this + 0xd4)) * local_4c + 0.5));
          pfVar12[4] = (float)dVar19;
          piVar15 = local_68;
        }
        local_60 = (float)((int)local_60 + 0x14);
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)((int)this + 0xc4));
    }
  }
  fVar14 = *(float *)((int)this + 0xd4);
  iVar9 = 0;
  if (0 < *(int *)((int)this + 0xc4)) {
    iVar10 = 0;
    do {
      fVar13 = *(float *)(*(int *)((int)this + 0xd8) + 0x10 + iVar10);
      *(float *)(*(int *)((int)this + 0xd8) + iVar10 + 0xc) = fVar14;
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + 0x14;
      fVar14 = fVar13 + *(float *)((int)this + 0xd4) + fVar14;
    } while (iVar9 < *(int *)((int)this + 0xc4));
  }
  piVar15 = *(int **)((int)this + 0xec);
  if (piVar15 != *(int **)((int)this + 0xf0)) {
    do {
      iVar9 = *piVar15;
      piVar15 = piVar15 + 1;
      *(undefined4 *)(iVar9 + 0x7c) = 0;
    } while (piVar15 != *(int **)((int)this + 0xf0));
  }
  piVar15 = *(int **)((int)this + 0xec);
  if (piVar15 != *(int **)((int)this + 0xf0)) {
    do {
      piVar5 = *(int **)(*piVar15 + 0x5c);
      if (piVar5 != *(int **)(*piVar15 + 0x60)) {
        do {
          iVar10 = *piVar5;
          iVar9 = *(int *)((int)this + 0xd8) + -0x14 +
                  (*(int *)(iVar10 + 0xc4) + *(int *)(iVar10 + 0xcc)) * 0x14;
          *(undefined4 *)(iVar10 + 100) =
               *(undefined4 *)(*(int *)((int)this + 0xd8) + 0xc + *(int *)(iVar10 + 0xcc) * 0x14);
          *(float *)(iVar10 + 0x6c) = *(float *)(iVar9 + 0x10) + *(float *)(iVar9 + 0xc);
          *(undefined4 *)(iVar10 + 0x68) = 0;
          *(undefined4 *)(iVar10 + 0x70) = 0;
          *(undefined4 *)(iVar10 + 0x74) = *(undefined4 *)(iVar10 + 100);
          piVar5 = piVar5 + 1;
          *(undefined4 *)(iVar10 + 0x78) = *(undefined4 *)(iVar10 + 0x68);
          *(undefined4 *)(iVar10 + 0x7c) = *(undefined4 *)(iVar10 + 0x6c);
          *(undefined4 *)(iVar10 + 0x80) = *(undefined4 *)(iVar10 + 0x70);
          *(undefined4 *)(iVar10 + 0x84) = *(undefined4 *)(iVar10 + 0x74);
          *(undefined4 *)(iVar10 + 0x88) = *(undefined4 *)(iVar10 + 0x78);
          *(undefined4 *)(iVar10 + 0x8c) = *(undefined4 *)(iVar10 + 0x7c);
          *(undefined4 *)(iVar10 + 0x90) = *(undefined4 *)(iVar10 + 0x80);
          *(float *)(iVar10 + 0x84) = *(float *)(iVar10 + 0xb4) + *(float *)(iVar10 + 0x84);
          *(float *)(iVar10 + 0x8c) = *(float *)(iVar10 + 0x8c) - *(float *)(iVar10 + 0xbc);
          *(float *)(iVar10 + 0x88) = *(float *)(iVar10 + 0xb8) + *(float *)(iVar10 + 0x88);
          *(float *)(iVar10 + 0x90) = *(float *)(iVar10 + 0x90) - *(float *)(iVar10 + 0xc0);
          *(undefined4 *)(iVar10 + 0x94) = *(undefined4 *)(iVar10 + 0x84);
          *(undefined4 *)(iVar10 + 0x98) = *(undefined4 *)(iVar10 + 0x88);
          *(undefined4 *)(iVar10 + 0x9c) = *(undefined4 *)(iVar10 + 0x8c);
          *(undefined4 *)(iVar10 + 0xa0) = *(undefined4 *)(iVar10 + 0x90);
          *(float *)(iVar10 + 0x94) = *(float *)(iVar10 + 0xe0) + *(float *)(iVar10 + 0x94);
          *(float *)(iVar10 + 0x9c) = *(float *)(iVar10 + 0x9c) - *(float *)(iVar10 + 0xe8);
          *(float *)(iVar10 + 0x98) = *(float *)(iVar10 + 0xe4) + *(float *)(iVar10 + 0x98);
          *(float *)(iVar10 + 0xa0) = *(float *)(iVar10 + 0xa0) - *(float *)(iVar10 + 0xec);
        } while (piVar5 != *(int **)(*piVar15 + 0x60));
      }
      piVar15 = piVar15 + 1;
    } while (piVar15 != *(int **)((int)this + 0xf0));
  }
  if (*(int *)((int)this + 0x18) == 0) {
    piVar15 = (int *)0x0;
  }
  else {
    piVar15 = (int *)(*(int *)((int)this + 0x18) + -4);
  }
  do {
    if (this == (void *)0xffffffe8) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)((int)this + 0x14);
    }
    if (piVar15 == piVar5) {
      local_68 = *(int **)((int)this + 0xec);
      if (local_68 != *(int **)((int)this + 0xf0)) {
        do {
          iVar9 = *local_68;
          local_5c = *(int **)(iVar9 + 0x5c);
          if (local_5c != *(int **)(iVar9 + 0x60)) {
            do {
              fVar14 = 0.0;
              iVar10 = *local_5c;
              iVar3 = *(int *)(iVar10 + 200);
              local_4c = *(float *)(iVar10 + 0x80) - *(float *)(iVar10 + 0x78);
              if (iVar3 == 1) {
                pfVar12 = &local_4c;
                if (local_4c < *(float *)(iVar9 + 0x7c) || local_4c == *(float *)(iVar9 + 0x7c)) {
                  pfVar12 = (float *)(iVar9 + 0x7c);
                }
                *(float *)(iVar9 + 0x7c) = *pfVar12;
              }
              else {
                iVar9 = *(int *)(iVar10 + 0xd0);
                iVar6 = iVar3 + iVar9;
                if (iVar9 < iVar6) {
                  fVar13 = fVar14;
                  fVar16 = fVar14;
                  if (1 < iVar6 - iVar9) {
                    iVar7 = ((iVar6 - iVar9) - 2U >> 1) + 1;
                    piVar15 = (int *)(*(int *)((int)this + 0xec) + iVar9 * 4);
                    iVar9 = iVar9 + iVar7 * 2;
                    do {
                      piVar5 = piVar15 + 1;
                      fVar13 = *(float *)(*piVar15 + 0x7c) + fVar13;
                      piVar15 = piVar15 + 2;
                      iVar7 = iVar7 + -1;
                      fVar16 = *(float *)(*piVar5 + 0x7c) + fVar16;
                    } while (iVar7 != 0);
                  }
                  if (iVar9 < iVar6) {
                    fVar14 = *(float *)(*(int *)(*(int *)((int)this + 0xec) + iVar9 * 4) + 0x7c);
                  }
                  fVar14 = fVar13 + fVar16 + fVar14;
                }
                fVar13 = local_4c - (float)(iVar3 + -1) * *(float *)((int)this + 0xd0);
                if (fVar14 < fVar13) {
                  iVar9 = *(int *)(iVar10 + 0xd0);
                  fVar13 = fVar13 - fVar14;
                  local_64 = fVar13;
                  local_60 = fVar14;
                  if (iVar9 < iVar6) {
                    do {
                      fStack_44 = *(float *)(*(int *)((int)this + 0xec) + iVar9 * 4);
                      fVar16 = *(float *)((int)fStack_44 + 0x7c);
                      fStack_48 = fVar16;
                      if ((fVar14 <= 0.0) || (local_64 <= 0.0)) {
                        fVar17 = 0.0;
                      }
                      else {
                        dVar19 = floor((double)(((fVar13 * fVar16 + local_60) - 1.0) / local_60));
                        fVar17 = (float)dVar19;
                        fVar13 = local_64 - fVar17;
                        fVar14 = local_60 - fVar16;
                        local_64 = fVar13;
                        local_60 = fVar14;
                      }
                      *(float *)((int)fStack_44 + 0x7c) = fStack_48 + fVar17;
                      iVar9 = iVar9 + 1;
                    } while (iVar9 < *(int *)(iVar10 + 0xd0) + *(int *)(iVar10 + 200));
                  }
                }
              }
              iVar9 = *local_68;
              local_5c = local_5c + 1;
            } while (local_5c != *(int **)(iVar9 + 0x60));
          }
          local_68 = local_68 + 1;
        } while (local_68 != *(int **)((int)this + 0xf0));
      }
      fStack_44 = *(float *)((int)this + 0xd0);
      piVar15 = *(int **)((int)this + 0xec);
      fVar14 = fStack_44;
      for (piVar5 = piVar15; piVar5 != *(int **)((int)this + 0xf0); piVar5 = piVar5 + 1) {
        fVar14 = *(float *)(*piVar5 + 0x7c) + fStack_44 + fVar14;
      }
      if ((*(int *)(param_2 + 0x378) != 10) && (*(float *)(param_2 + 0x374) != 0.0)) {
        fStack_48 = (float)(uVar4 + 1);
        fVar13 = (float)(int)fStack_48;
        fVar16 = (*(float *)((int)this + 0xa0) - *(float *)((int)this + 0x98)) - fVar14;
        if ((int)fStack_48 < 0) {
          fVar13 = fVar13 + 4.2949673e+09;
        }
        fVar14 = fVar14 - fVar13 * fStack_44;
        fVar13 = fVar14;
        fVar17 = fVar16;
        local_68 = (int *)ghidra_f2p(fVar14);
        local_64 = fVar16;
        if (piVar15 != *(int **)((int)this + 0xf0)) {
          do {
            iVar9 = *piVar15;
            fVar1 = *(float *)(iVar9 + 0x7c);
            if ((fVar14 <= 0.0) || (fVar16 <= 0.0)) {
              fVar18 = 0.0;
            }
            else {
              dVar19 = floor((double)(((fVar17 * fVar1 + fVar13) - 1.0) / fVar13));
              fVar18 = (float)dVar19;
              fVar16 = local_64 - fVar18;
              fVar14 = ghidra_p2f((void *)(local_68)) - fVar1;
              fVar13 = fVar14;
              fVar17 = fVar16;
              local_68 = (int *)ghidra_f2p(fVar14);
              local_64 = fVar16;
              fStack_44 = fVar18;
            }
            piVar15 = piVar15 + 1;
            *(float *)(iVar9 + 0x7c) = *(float *)(iVar9 + 0x7c) + fVar18;
          } while (piVar15 != *(int **)((int)this + 0xf0));
        }
      }
      *(undefined4 *)(param_1 + 0x55c) = 0;
      *(undefined4 *)(param_1 + 0x55c) = *(undefined4 *)((int)this + 0xd0);
      piVar15 = *(int **)((int)this + 0xec);
      if (piVar15 != *(int **)((int)this + 0xf0)) {
        do {
          *(undefined4 *)(*piVar15 + 0x74) = *(undefined4 *)(param_1 + 0x55c);
          fVar14 = *(float *)(*piVar15 + 0x7c) + *(float *)(param_1 + 0x55c);
          *(float *)(param_1 + 0x55c) = fVar14;
          *(float *)(*piVar15 + 0x78) = fVar14;
          piVar15 = piVar15 + 1;
          *(float *)(param_1 + 0x55c) = *(float *)((int)this + 0xd0) + *(float *)(param_1 + 0x55c);
        } while (piVar15 != *(int **)((int)this + 0xf0));
      }
      piVar15 = *(int **)((int)this + 0xec);
      *(float *)((int)this + 0xa0) = *(float *)((int)this + 0x98) + *(float *)(param_1 + 0x55c);
      if (piVar15 != *(int **)((int)this + 0xf0)) {
        do {
          iVar9 = *piVar15;
          piVar5 = *(int **)(iVar9 + 0x5c);
          if (piVar5 != *(int **)(iVar9 + 0x60)) {
            do {
              iVar10 = *piVar5;
              uVar8 = *(int *)(iVar10 + 0xd0) + *(int *)(iVar10 + 200);
              fVar14 = *(float *)(iVar10 + 0xa0) - *(float *)(iVar10 + 0x98);
              uVar2 = *(undefined4 *)(iVar9 + 0x74);
              if (uVar4 < uVar8) {
                uVar8 = uVar4;
              }
              iVar9 = *(int *)(*(int *)((int)this + 0xec) + -4 + uVar8 * 4);
              *(undefined4 *)(iVar10 + 0x78) = uVar2;
              *(undefined4 *)(iVar10 + 0x68) = uVar2;
              fVar13 = *(float *)(iVar10 + 0xb8) + *(float *)(iVar10 + 0x78);
              *(float *)(iVar10 + 0x88) = fVar13;
              *(float *)(iVar10 + 0x98) = *(float *)(iVar10 + 0xe4) + fVar13;
              fVar13 = *(float *)(iVar9 + 0x78);
              *(float *)(iVar10 + 0x80) = fVar13;
              *(float *)(iVar10 + 0x70) = fVar13;
              fVar13 = fVar13 - *(float *)(iVar10 + 0xc0);
              *(float *)(iVar10 + 0x90) = fVar13;
              *(float *)(iVar10 + 0xa0) = fVar13 - *(float *)(iVar10 + 0xec);
              *(undefined4 *)(iVar10 + 0xa4) = *(undefined4 *)(iVar10 + 0x94);
              *(undefined4 *)(iVar10 + 0xa8) = *(undefined4 *)(iVar10 + 0x98);
              *(undefined4 *)(iVar10 + 0xac) = *(undefined4 *)(iVar10 + 0x9c);
              *(undefined4 *)(iVar10 + 0xb0) = *(undefined4 *)(iVar10 + 0xa0);
              switch(*(undefined4 *)(iVar10 + 0xf0)) {
              case 0: ;
              case 5: ;
              case 7: ;
                *(float *)(iVar10 + 0x98) = *(float *)(iVar10 + 0xa0) - fVar14;
                break;
              case 3: ;
                fVar13 = ((*(float *)(iVar10 + 0xa0) - *(float *)(iVar10 + 0x98)) - fVar14) * 0.5;
                goto LAB_008f10a2;
              case 9: ;
                fVar13 = ((*(float *)(iVar10 + 0xa0) - *(float *)(iVar10 + 0x98)) - fVar14) *
                         *(float *)(iVar10 + 0xf4) + 0.5;
LAB_008f10a2: ;
                dVar19 = floor((double)fVar13);
                *(float *)(iVar10 + 0x98) = (float)dVar19 + *(float *)(iVar10 + 0x98);
              }
              *(float *)(iVar10 + 0xa0) = fVar14 + *(float *)(iVar10 + 0x98);
              iVar9 = *piVar15;
              piVar5 = piVar5 + 1;
            } while (piVar5 != *(int **)(iVar9 + 0x60));
          }
          piVar15 = piVar15 + 1;
        } while (piVar15 != *(int **)((int)this + 0xf0));
      }
      return;
    }
    if (piVar15[4] == 8) {
      pcVar11 = *(code **)(*piVar15 + 0xc);
LAB_008f0b3d: ;
      (*pcVar11)(CONCAT44(param_2,param_1));
    }
    else if (piVar15[4] == 9) {
      pcVar11 = *(code **)(*piVar15 + 0xc);
      goto LAB_008f0b3d;
    }
    if (piVar15[1] == 0) {
      piVar15 = (int *)0x0;
    }
    else {
      piVar15 = (int *)(piVar15[1] + -4);
    }
  } while( true );
}
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_4c
#undef fStack_48
#undef fStack_44

// FUN_00b938b0 @ 0x00b938b0 (SporeApp(V2).c:1211692) [vcall_this]
undefined4 FUN_00b938b0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x36be27e);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x36be278);
    return uVar2;
  }
  return 0;
}

// FUN_00d15160 @ 0x00d15160 (SporeApp(V2).c:1466117) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00d15160_ghidra(undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pvVar1 = (void *)FUN_00b3d280();
  if (pvVar1 != (void *)0x0) {
    FUN_00b13a10(pvVar1,local_c);
    iVar2 = FUN_0067dcd0();
    if (iVar2 != 0) {
      local_18 = param_2;
      local_14 = 0xf2b924b3;
      local_10 = 0x72b924b5;
      iVar2 = FUN_00686490(&local_18);
      if (iVar2 != -1) {
        piVar3 = FUN_008408d0();
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
        pvVar1 = (void *)DoAllocateBuckets_e68c90(0x16c,"App/cCommandGameplayMarkerTemplate",0);
        if (pvVar1 == (void *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = FUN_00d14f70(pvVar1,param_1,local_c);
        }
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), PTR_s_GameplayMarkerTemplate_015825e4,puVar4);
        piVar5 = (int *)FUN_0067de20();
        piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        iVar2 = *piVar3;
        uVar6 = (**(code **)(*piVar5 + 0xc4))((void *)(piVar5));
        (**(code **)(iVar2 + 0xbc))(uVar6);
        (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), unaff_EDI);
        FUN_006861d0();
      }
      FUN_00b99530('\x01',0,0);
      FUN_00ba1280();
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d15280 @ 0x00d15280 (SporeApp(V2).c:1466169) [ci_lift, regvars, vcall_this]
bool FUN_00d15280_ghidra(void)
{
  int *piVar1;
  void *this;
  int iVar2;
  uint unaff_ESI;
  uint uVar3;
  
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0);
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0xa4))((void *)(piVar1));
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0xac))((void *)(piVar1), 0x3f800000);
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0xb0))((void *)(piVar1), 0x3f800000);
  uVar3 = 0x1002;
  this = (void *)FUN_0067cab0();
  FUN_00801bb0(this,uVar3);
  if ((unaff_ESI & 1) != 0) {
    piVar1 = (int *)FUN_00b30d70();
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  piVar1 = (int *)FUN_00b30d70();
  iVar2 = (**(code **)(*piVar1 + 0x70))((void *)(piVar1));
  return iVar2 == 0;
}

// FUN_00d15330 @ 0x00d15330 (SporeApp(V2).c:1466202) [vcall_this]
undefined4 FUN_00d15330(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x36be278);
    return uVar1;
  }
  return 0;
}

// FUN_00d15550 @ 0x00d15550 (SporeApp(V2).c:1466302) [vcall_this]
void FUN_00d15550(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x30170d2c,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0x40;
    }
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), iVar2);
  }
  piVar3 = *(int **)(param_1 + 0x54);
  if (piVar3 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar3);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  FUN_00810590((void *)(param_1 + 0xe0),0);
  piVar3 = *(int **)(param_1 + 0x104);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x104) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0x108),*(int *)(param_1 + 0x10c),
                 *(uint *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x114));
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d155fa. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d15630 @ 0x00d15630 (SporeApp(V2).c:1466359) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d15630_ghidra(int param_1)
{
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar2 = EA_UTFWinControls_WinText_CreateDefault(0xffffffff);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x84))((void *)(piVar3), 1);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &stack0xffffffec);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0xac))((void *)(piVar3), 0xffbac1b3);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xffffffff);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), 0);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x90))((void *)(piVar3));
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 1);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 100))((void *)(piVar3), _DAT_00000000,_DAT_00000000);
  _DAT_00000000 = _DAT_00000000 + 160.0;
  iVar1 = **(int **)(param_1 + 0xa8);
  uVar4 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(iVar1 + 0xd8))(uVar4);
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}

// FUN_00d15780 @ 0x00d15780 (SporeApp(V2).c:1466396) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
float FUN_00d15780_ghidra(int param_1)
{
  extern uint LAB_00d15960();
  undefined4 stack0xffffffd0;
  float fVar1;
  code *pcVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float *unaff_EBX;
  float *local_14;
  int *piStack_c;
  
  piVar3 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x1c,4,"UI/ComboBoxDrawable",piVar3);
  piVar3 = (int *)0x0;
  if (puVar4 == (uint *)0x0) {
LAB_00d15960: ;
    local_14 = (float *)0x0;
  }
  else {
    iVar5 = FUN_00969000(puVar4);
    if (iVar5 == 0) goto LAB_00d15960;
    local_14 = (float *)(iVar5 + 0xc);
    if (local_14 != (float *)0x0) {
      (**(code **)ghidra_f2p(*local_14))((void *)(local_14));
    }
  }
  piVar6 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x2c,4,"UI/ScrollbarDrawable",piVar6);
  if (puVar4 != (uint *)0x0) {
    iVar5 = FUN_009838a0(puVar4);
    if (iVar5 != 0) {
      piVar6 = (int *)(iVar5 + 0xc);
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      goto LAB_00d1580a;
    }
  }
  piVar6 = (int *)0x0;
LAB_00d1580a: ;
  piVar7 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x2b8,4,"UI/WinComboBox",piVar7);
  if (puVar4 != (uint *)0x0) {
    puVar8 = FUN_00969450(puVar4);
    if ((puVar8 != (undefined4 *)0x0) && (piVar3 = puVar8 + 0x83, piVar3 != (int *)0x0)) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0xf);
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  (**(code **)(*piVar7 + 0x54))((void *)(piVar7), piStack_c);
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  (**(code **)(*piVar7 + 0x50))((void *)(piVar7));
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
  fVar1 = *local_14;
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  (**(code **)(*piVar7 + 0x60))((void *)(piVar7), &stack0xffffffd0);
  piVar7 = *(int **)(param_1 + 0xa8);
  pcVar2 = *(code **)(*piVar3 + 0x10);
  *unaff_EBX = *unaff_EBX + 270.0;
  iVar5 = *piVar7;
  uVar9 = (*pcVar2)();
  (**(code **)(iVar5 + 0xd8))(uVar9);
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  if (piStack_c != (int *)0x0) {
    (**(code **)(*piStack_c + 4))((void *)(piStack_c));
  }
  return fVar1 + 20.0;
}

// FUN_00d15980 @ 0x00d15980 (SporeApp(V2).c:1466480) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d15980_ghidra(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  
  piVar2 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0);
  if ((*(byte *)(piVar2 + 4) & 0x30) == 0) {
    if (*(short *)((int)piVar2 + 0x12) == 0) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    piVar2 = (int *)*piVar2;
  }
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x17f243b), piVar2 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x1186577);
    if ((iVar3 == *(int *)((int)this + 0x4c)) &&
       (piVar1 = *(int **)((int)this + 0x4c), piVar1 != (int *)0x0)) {
      *(undefined4 *)((int)this + 0x4c) = 0;
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar2);
    FUN_00ba1280();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d15ab0 @ 0x00d15ab0 (SporeApp(V2).c:1466545) [vcall_this]
undefined4 FUN_00d15ab0(int *param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b30d70();
  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  (**(code **)(*piVar1 + 0x9c))((void *)(piVar1), param_2 & 1,uVar2);
  return 0;
}

// FUN_00d15af0 @ 0x00d15af0 (SporeApp(V2).c:1466564) [vcall_this]
undefined4 FUN_00d15af0(int *param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b30d70();
  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  (**(code **)(*piVar1 + 0xa0))((void *)(piVar1), param_2 & 1,uVar2);
  return 0;
}

// FUN_00d15b30 @ 0x00d15b30 (SporeApp(V2).c:1466583) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d15b30_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *unaff_EDI;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar5 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
  cVar3 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), uVar5,&local_4);
  if (cVar3 != '\0') {
    puVar6 = (uint *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0x69623444);
    if ((puVar6[4] & 0x30) == 0) {
      uVar5 = (uint)(*(short *)((int)puVar6 + 0x12) != 0);
      uVar8 = -(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6;
    }
    else {
      uVar5 = puVar6[2];
      uVar8 = *puVar6;
    }
    uVar7 = 0;
    if (uVar5 != 0) {
      do {
        uVar1 = *(undefined4 *)(uVar8 + 4 + uVar7 * 4);
        if (local_4 == *(int **)(uVar8 + uVar7 * 4)) {
          if (unaff_EDI != (int *)0x0) {
            (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
          }
          return uVar1;
        }
        uVar7 = uVar7 + 2;
      } while (uVar7 < uVar5);
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return 0;
}
#undef local_4

// FUN_00d15fb0 @ 0x00d15fb0 (SporeApp(V2).c:1466743) [ci_lift, frame, regvars, vcall_this, vcall_this_arr]
uint FUN_00d15fb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int *unaff_EDI;
  int **ppiVar7;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar3 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
  ppiVar7 = &local_4;
  cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar3);
  if (cVar1 != '\0') {
    piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0x543f0008,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2f5528d9);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
        puVar5 = (uint *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0x185a7a14);
        iVar6 = (**(code **)(*piVar4 + 0x40))((void *)(piVar4));
        if ((puVar5[4] & 0x30) == 0) {
          uVar3 = -(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5;
        }
        else {
          uVar3 = *puVar5;
        }
        uVar3 = EA_Hash_FNV1_String16(*(ushort **)(iVar6 * 0x10 + uVar3),0x811c9dc5,1);
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        if (ppiVar7 != (int **)0x0) {
          (*(code *)(*ppiVar7)[1])((void *)(ppiVar7));
        }
        return uVar3;
      }
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return 0;
}
#undef local_4

// FUN_00d160c0 @ 0x00d160c0 (SporeApp(V2).c:1466800) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef _DAT_0169dc1c
#define _DAT_0169dc1c (*(undefined4 *)GIMG(0x169dc1c))
undefined4 FUN_00d160c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *unaff_EDI;
  int iVar8;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x3a86cac,'\x01');
  piVar3 = *(int **)(param_1 + 0xbc);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0xbc) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x72b93473,'\x01');
  piVar3 = *(int **)(param_1 + 0xb4);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0xb4) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0xd46cf70,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
  }
  piVar2 = *(int **)(param_1 + 0xb8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0xb8) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x2c))((void *)(*(int *)(param_1 + 0xb8)));
    piStack_c = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    uVar4 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
    cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar4,&piStack_c);
    if (cVar1 != '\0') {
      iStack_4 = 0;
      iStack_8 = 0;
      uVar5 = FUN_006a0bc0(piStack_c,(int *)0xe5318b06,(int)&iStack_8,&iStack_4,unaff_EDI);
      if (((char)uVar5 != '\0') && (iVar7 = 0, 0 < iStack_8)) {
        iVar8 = 0;
        do {
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x20))((void *)(*(int *)(param_1 + 0xb8)), *(undefined4 *)(iVar8 + iStack_4));
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 0x10;
        } while (iVar7 < iStack_8);
      }
    }
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x3a86cc3,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
  }
  piVar2 = *(int **)(param_1 + 0xc0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0xc0) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x2c))((void *)(*(int *)(param_1 + 0xc0)));
    piStack_c = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    uVar4 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
    cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar4,&piStack_c);
    if (cVar1 != '\0') {
      iStack_4 = 0;
      iStack_8 = 0;
      uVar5 = FUN_006a0bc0(piStack_c,(int *)0x9e38ba8e,(int)&iStack_8,&iStack_4,unaff_EDI);
      if (((char)uVar5 != '\0') && (iVar7 = 0, 0 < iStack_8)) {
        iVar8 = 0;
        do {
          (**(code **)(**(int **)(param_1 + 0xc0) + 0x20))((void *)(*(int *)(param_1 + 0xc0)), *(undefined4 *)(iVar8 + iStack_4));
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 0x10;
        } while (iVar7 < iStack_8);
      }
    }
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x3e0691c,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
  }
  piVar2 = *(int **)(param_1 + 0xb0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0xb0) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x50))((void *)(*(int *)(param_1 + 0xb0)), 3);
    uVar5 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x40))((void *)(*(int *)(param_1 + 0xb0)));
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x2c))((void *)(*(int *)(param_1 + 0xb0)));
    piVar3 = (int *)&DAT_01467f50;
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))((void *)(*(int *)(param_1 + 0xb0)));
    piVar2 = (int *)PropertyManager();
    uVar4 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
    cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar4,&stack0xffffffec);
    if (cVar1 != '\0') {
      puVar6 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0x185a7a14);
      if ((*(ushort *)(puVar6 + 4) & 0x30) == 0) {
        uVar4 = (uint)(*(short *)((int)puVar6 + 0x12) != 0);
        puVar6 = (undefined4 *)(-(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6);
      }
      else {
        uVar4 = puVar6[2];
        puVar6 = (undefined4 *)*puVar6;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))((void *)(*(int *)(param_1 + 0xb0)), *puVar6);
        puVar6 = puVar6 + 4;
      }
      _DAT_0169dc1c = 0;
    }
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x44))((void *)(*(int *)(param_1 + 0xb0)), uVar5,0);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_c
#undef iStack_8
#undef iStack_4
#undef _DAT_0169dc1c

// FUN_00d164d0 @ 0x00d164d0 (SporeApp(V2).c:1466980) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00d164d0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  int *piVar9;
  uint local_c;
  
  iVar4 = FUN_00d1bf00();
  piVar8 = (int *)(iVar4 + 0x40);
  local_c = 0;
  if (*(int *)(iVar4 + 0x44) - *(int *)(iVar4 + 0x40) >> 2 != 0) {
    do {
      iVar6 = local_c * 4;
      if ((*(int *)(iVar6 + *piVar8) == *(int *)(param_1 + 0x4c)) &&
         (piVar5 = *(int **)(param_1 + 0x4c), piVar5 != (int *)0x0)) {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
      }
      if (((*(int **)(*piVar8 + iVar6) == (int *)0x0) ||
          (piVar5 = (int *)(**(code **)(**(int **)(*piVar8 + iVar6) + 0xb8))((void *)(*(int *)(*piVar8 + iVar6)), 0x36be278),
          piVar5 == (int *)0x0)) || (cVar3 = (**(code **)(piVar5[0xd] + 0x50))((void *)(piVar5 + 0xd)), cVar3 == '\0')) {
        local_c = local_c + 1;
      }
      else {
        iVar1 = *piVar8;
        piVar9 = *(int **)(iVar1 + iVar6);
        piVar2 = *(int **)(*(int *)(iVar4 + 0x44) + -4);
        if (piVar2 != piVar9) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
          }
          *(int **)(iVar1 + iVar6) = piVar2;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
          }
        }
        *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + -4;
        if ((int *)**(int **)(iVar4 + 0x44) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(iVar4 + 0x44) + 0xc0))();
        }
        piVar9 = (int *)piVar5[0x69];
        if (piVar9 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
          DAT_0169dc20 = DAT_0169dc20 | iVar6 == 0x1be418e;
          pvVar7 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar7,piVar9);
        }
        pvVar7 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar7,piVar5);
      }
    } while (local_c < (uint)(*(int *)(iVar4 + 0x44) - *piVar8 >> 2));
  }
  FUN_00ba1280();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d16620 @ 0x00d16620 (SporeApp(V2).c:1467045) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d16620_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00d16743();
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  ushort uVar7;
  uint uVar8;
  uint *unaff_EBP;
  int *unaff_ESI;
  uint uVar9;
  undefined4 *puVar10;
  int unaff_retaddr;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar1 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
  puVar4 = (uint *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar3,&local_14);
  if (((char)puVar4 != '\0') &&
     (puVar4 = (uint *)(**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), uStack_4), (char)puVar4 != '\0')) {
    puVar4 = (uint *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI), uStack_4);
    uVar7 = (ushort)puVar4[4] & 0x30;
    if (uVar7 == 0) {
      uVar3 = (uint)(*(short *)((int)puVar4 + 0x12) != 0);
    }
    else {
      uVar3 = puVar4[2];
      if (0x60 < uVar3) goto LAB_00d16743;
    }
    if (uVar7 == 0) {
      uVar8 = -(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4;
    }
    else {
      uVar8 = *puVar4;
    }
    uVar9 = 0;
    if (uVar3 != 0) {
      puVar10 = (undefined4 *)(uVar8 + 0x10);
      do {
        puVar5 = ConvertToString8((undefined4 *)&stack0xffffffe8,puVar10);
        puVar6 = FUN_00d14600((byte *)*puVar5);
        *(undefined **)(unaff_retaddr + (uVar9 / 3) * 4) = puVar6;
        puVar4 = unaff_EBP;
        if ((1 < iStack_10 - (int)unaff_EBP) && (unaff_EBP != (uint *)0x0)) {
          puVar4 = (uint *)FUN_00f47380((int)unaff_EBP);
        }
        uVar9 = uVar9 + 3;
        puVar10 = puVar10 + 0xc;
      } while (uVar9 < uVar3);
    }
    if (unaff_ESI != (int *)0x0) {
      puVar4 = (uint *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
LAB_00d16743: ;
  if (unaff_ESI != (int *)0x0) {
    puVar4 = (uint *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef local_14
#undef iStack_10
#undef uStack_4

// FUN_00d16820 @ 0x00d16820 (SporeApp(V2).c:1467164) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d16820_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int unaff_EBX;
  int *unaff_EBP;
  int iVar10;
#define local_c GHIDRA_FARR(int *, [3], 0xc)
  
  FUN_00d15fb0(param_1);
  iVar4 = FUN_00d15b30();
  local_c[0] = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar7 = local_c[0];
  if (local_c[0] != (int *)0x0) {
    local_c[0] = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  uVar6 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
  cVar3 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), uVar6,local_c);
  if (((cVar3 != '\0') &&
      (piVar7 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0x543f0007,'\x01'), piVar7 != (int *)0x0)) &&
     (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x2f5528d9), piVar7 != (int *)0x0)) {
    (**(code **)*piVar7)((void *)(piVar7));
    iVar8 = (**(code **)(*piVar7 + 0x40))((void *)(piVar7));
    iVar9 = FUN_00b3d300();
    FUN_00594410((void *)(iVar9 + 0x20),(int *)&stack0xfffffff0);
    iVar10 = 0;
    piVar5 = local_c[0];
    while (unaff_EBX != *(int *)(*(int *)(iVar9 + 0x24) + *(int *)(iVar9 + 0x28) * 4)) {
      if (iVar4 == *(int *)(unaff_EBX + 8)) {
        if (iVar10 == iVar8) {
          uVar2 = *(undefined4 *)(unaff_EBX + 0xc);
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
          if (unaff_EBP != (int *)0x0) {
            (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
          }
          return uVar2;
        }
        iVar10 = iVar10 + 1;
      }
      unaff_EBX = *(int *)(unaff_EBX + 0x18);
      while (unaff_EBX == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        unaff_EBX = *piVar1;
      }
    }
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return 0;
}
#undef local_c

// FUN_00d16960 @ 0x00d16960 (SporeApp(V2).c:1467233) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d16960_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  int *piVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 unaff_EBP;
  int iVar4;
  undefined4 uVar5;
#define ppuStack_30 GHIDRA_FVAR(undefined **, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  DAT_0169dc21 = 0;
  (**(code **)(**(int **)(param_1 + 0x88) + 0x16c))((void *)(*(int *)(param_1 + 0x88)));
  piVar1 = (int *)FUN_0067dcd0();
  iVar4 = 0;
  uVar5 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  ppuStack_30 = &PTR_LAB_013f662c;
  puStack_2c = (undefined2 *)0x47b8300;
  puStack_28 = (undefined2 *)0x2412c19;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &uStack_14,&ppuStack_30,0);
  iVar2 = iStack_20;
  if (iStack_20 != iStack_1c) {
    do {
      ppuStack_30 = (undefined **)&_Src_01667bac;
      puStack_2c = (undefined2 *)&_Src_01667bac;
      puStack_28 = &DAT_01667bae;
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), iVar2,&ppuStack_30);
      (**(code **)(**(int **)(param_1 + 0x88) + 0x1a4))((void *)(*(int *)(param_1 + 0x88)), 0,iVar4,unaff_EBP,0,1,0);
      if ((2 < (int)((int)puStack_28 - (int)ppuStack_30 & 0xfffffffeU)) &&
         (ppuStack_30 != (undefined **)0x0)) {
        FUN_00f47380((int)ppuStack_30);
      }
      iVar2 = iVar2 + 0xc;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iStack_1c);
  }
  if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
    FUN_00f47380(iStack_20);
  }
  iStack_20 = 0;
  iStack_1c = 0;
  uStack_18 = 0;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &iStack_20,&stack0xffffffc4,0);
  puVar3 = puStack_2c;
  if (puStack_2c != puStack_28) {
    do {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), puVar3,&stack0xffffffc4);
      (**(code **)(**(int **)(param_1 + 0x88) + 0x1a4))((void *)(*(int *)(param_1 + 0x88)), 0,iVar4,uVar5,0,1,0);
      puVar3 = puVar3 + 6;
      iVar4 = iVar4 + 1;
    } while (puVar3 != puStack_28);
  }
  if ((puStack_2c != (undefined2 *)0x0) && (*(int *)(puStack_2c + -2) != 0)) {
    FUN_00f47380((int)puStack_2c);
  }
  (**(code **)(**(int **)(param_1 + 0x88) + 0x1f0))((void *)(*(int *)(param_1 + 0x88)), 0,0,1,0);
  (**(code **)(**(int **)(param_1 + 0x88) + 0x8c))((void *)(*(int *)(param_1 + 0x88)), 0);
  (**(code **)(**(int **)(param_1 + 0x88) + 0x88))((void *)(*(int *)(param_1 + 0x88)), 0);
  (**(code **)(**(int **)(param_1 + 0x88) + 0xa8))((void *)(*(int *)(param_1 + 0x88)), 0,0);
  return;
}
#undef ppuStack_30
#undef puStack_2c
#undef puStack_28
#undef iStack_20
#undef iStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c

// FUN_00d16b90 @ 0x00d16b90 (SporeApp(V2).c:1467308) [ci_lift, frame, regvars, vcall_this]
void FUN_00d16b90_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int unaff_EDI;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  *(undefined4 *)((int)this + 0xf8) = *param_1;
  *(undefined4 *)((int)this + 0xfc) = param_1[1];
  *(undefined4 *)((int)this + 0x100) = param_1[2];
  if (*(int *)((int)this + 0x7c) != 0) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    if (param_1[1] != 0) {
      piVar1 = (int *)FUN_008de1a0();
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), param_1,&local_10);
    }
    (**(code **)(**(int **)((int)this + 0x7c) + 0x60))((void *)(*(int *)((int)this + 0x7c)), local_10,0);
    if ((2 < (int)((int)local_10 - unaff_EDI & 0xfffffffeU)) && (unaff_EDI != 0)) {
      FUN_00f47380(unaff_EDI);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00d17250 @ 0x00d17250 (SporeApp(V2).c:1467604) [ci_lift, vcall_this]
void FUN_00d17250_ghidra(void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  
  *(undefined4 *)((int)param_1 + 0x54) = 0;
  iVar1 = FUN_00b3d350();
  puVar2 = (undefined4 *)FUN_00b7e380(iVar1);
  FUN_00d16b90(param_1,puVar2);
  iVar1 = (int)param_1 + 0x3c;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)param_1 + 0x104) = piVar3;
  *(int *)((int)param_1 + 0x108) = iVar1;
  *(undefined4 **)((int)param_1 + 0x10c) = &DAT_01479b58;
  *(undefined4 *)((int)param_1 + 0x110) = 0x23;
  *(undefined4 *)((int)param_1 + 0x114) = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 != 0)) {
    uVar4 = 0;
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar1,*(undefined4 *)((int)&DAT_01479b58 + uVar4));
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x8c);
  }
  return;
}

// FUN_00d172d0 @ 0x00d172d0 (SporeApp(V2).c:1467635) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00d172d0_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x98);
  char param_2 = (char)param_2_;
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  ulong uVar6;
  undefined4 uVar7;
  int *piVar8;
  wchar_t **_EndPtr;
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  local_94 = (int *)0x0;
  local_90 = this;
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)PropertyManager();
    piVar8 = local_94;
    if (local_94 != (int *)0x0) {
      local_94 = (int *)0x0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    uVar3 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
    cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar3,&local_94);
    if (cVar1 != '\0') {
      piStack_98 = (int *)0x0;
      piStack_88 = (int *)0x0;
      uVar3 = FUN_00d15fb0((int)this);
      param_1[0x42] = uVar3;
      iVar4 = FUN_00d15b30();
      param_1[0x43] = iVar4;
      iVar4 = FUN_00d16820((int)this);
      param_1[0x44] = iVar4;
      piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0xe0),-0x543f0006,'\x01');
      piVar8 = (int *)0x0;
      if ((piVar2 != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691), piVar2 != (int *)0x0)) {
        (**(code **)*piVar2)((void *)(piVar2));
        iVar4 = 10;
        _EndPtr = (wchar_t **)0x0;
        piStack_88 = piVar2;
        pwVar5 = (wchar_t *)(**(code **)(*piVar2 + 0x54))((void *)(piVar2));
        uVar6 = wcstoul(pwVar5,_EndPtr,iVar4);
        param_1[0x45] = uVar6;
        piVar8 = piVar2;
      }
      uVar7 = FUN_00d16620();
      if ((char)uVar7 != '\0') {
        (**(code **)(**(int **)((int)this + 0xa8) + 0xcc))((void *)(*(int *)((int)this + 0xa8)), &piStack_8c);
        (**(code **)(**(int **)((int)this + 0xa8) + 0xd0))((void *)(*(int *)((int)this + 0xa8)), &piStack_88);
        if (piStack_8c != piStack_84) {
          do {
            piVar2 = piStack_8c + -1;
            uVar3 = (**(code **)(piStack_8c[-1] + 0x1c))();
            if (((uVar3 & 0xfff0) != 0xfff0) && ((uVar3 & 0xabc00000) == 0xabc00000)) {
              uVar3 = uVar3 & 0x543fffff;
              piVar8 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691);
              FUN_00b5f950(&piStack_8c,piVar8);
              piVar8 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x2f5528d9);
              FUN_00b5f950(&piStack_98,piVar8);
              piVar8 = piStack_88;
              if (piStack_88 == (int *)0x0) {
                this = local_90;
                if (piStack_98 != (int *)0x0) {
                  iVar4 = (**(code **)(*piStack_98 + 0x40))((void *)(piStack_98));
                  param_1[uVar3 + 0x47] = iVar4;
                  this = local_90;
                }
              }
              else {
                pwVar5 = (wchar_t *)(**(code **)(*piStack_88 + 0x54))((void *)(piStack_88));
                FUN_00d15350((int)param_1,uVar3,(wchar_t *)auStack_80[uVar3],pwVar5);
                this = local_90;
              }
            }
            piStack_8c = (int *)*piStack_8c;
          } while (piStack_8c != piStack_84);
        }
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      if (piStack_98 != (int *)0x0) {
        (**(code **)(*piStack_98 + 4))((void *)(piStack_98));
      }
    }
  }
  if ((param_2 != '\0') && (param_1 != (int *)0x0)) {
    FUN_00b931c0(param_1,-1,0xffffffff);
    (**(code **)(**(int **)((int)this + 0xa4) + 0x7c))((void *)(*(int *)((int)this + 0xa4)), 1,0);
    (**(code **)(**(int **)((int)this + 0xa8) + 0xe4))((void *)(*(int *)((int)this + 0xa8)));
  }
  if (local_94 != (int *)0x0) {
    (**(code **)(*local_94 + 4))((void *)(local_94));
  }
  return;
}
#undef piStack_98
#undef local_94
#undef local_90
#undef piStack_8c
#undef piStack_88
#undef piStack_84
#undef auStack_80

// FUN_00d17550 @ 0x00d17550 (SporeApp(V2).c:1467742) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00d17550_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_retaddr;
  undefined4 uVar8;
#define puStack_68 GHIDRA_FVAR(undefined *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined2 *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define pfStack_58 GHIDRA_FVAR(float *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
  
  if (param_2 == 1) {
    FUN_00d15780((int)this);
    piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0xe0),param_1,'\x01');
    if ((piVar4 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4)), piVar4 != (int *)0x0)) {
      (**(code **)*piVar4)((void *)(piVar4));
      (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      uStack_40 = (uint)(*unaff_retaddr == 1);
      uStack_44 = 0xd175e3;
      (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
      uStack_44 = 0xd175ec;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return;
    }
  }
  else {
    piVar4 = (int *)FUN_009512c0();
    uStack_40 = 0xd1760c;
    puVar5 = FUN_009512d0(0x658,8,"UI/WinTextEdit",piVar4);
    if ((puVar5 == (uint *)0x0) || (puVar6 = FUN_0098c110(puVar5), puVar6 == (undefined4 *)0x0)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = puVar6 + 0x83;
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
    }
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar7 + 0x60))((void *)(piVar7));
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    uStack_40 = 1;
    uStack_44 = 0xd17697;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    uStack_44 = 0xff777777;
    uStack_48 = 2;
    uStack_4c = 0xd176a7;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    uStack_4c = 0xffffffff;
    uStack_50 = 3;
    piStack_54 = (int *)0xd176b4;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    piStack_54 = (int *)0xffffffff;
    pfStack_58 = (float *)&DAT_00000004;
    uStack_5c = 0xd176c1;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    uStack_5c = 0xff43a2ff;
    puStack_60 = (undefined2 *)0x5;
    puStack_64 = (undefined *)0xd176d1;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    puStack_64 = (undefined *)0xff000000;
    puStack_68 = (undefined *)0x6;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    uVar8 = 0xff000000;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4), 7,0xff000000);
    (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &DAT_015a4361);
    puStack_68 = &_Src_01667bac;
    puStack_64 = &_Src_01667bac;
    puStack_60 = &DAT_01667bae;
    if (((param_2 == 9) || (param_2 == 10)) || (param_2 != 0xd)) {
      FUN_0041e050(&puStack_68,&_Format_013f01bc);
    }
    else {
      FUN_0041e050(&puStack_68,&_Format_013f3aa8);
    }
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar7 + 0x80))((void *)(piVar7), puStack_68);
    (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x3e800000);
    (**(code **)(*piVar4 + 0x94))((void *)(piVar4), 0,0);
    (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 0x54,1);
    (**(code **)(*piVar4 + 0x40))((void *)(piVar4));
    (**(code **)(*piVar4 + 0xc0))((void *)(piVar4), 10);
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    pfVar3 = pfStack_58;
    iVar1 = *piStack_54;
    (**(code **)(*piVar7 + 100))((void *)(piVar7), *pfStack_58);
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar7 + 0x54))((void *)(piVar7), uVar8);
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar7 + 0x90))((void *)(piVar7));
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar7 + 0x50))((void *)(piVar7), uVar8);
    *pfVar3 = *pfVar3 + 80.0;
    iVar2 = **(int **)((int)this + 0xa8);
    uVar8 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(iVar2 + 0xd8))(uVar8);
    if ((2 < (int)(-iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return;
}
#undef puStack_68
#undef puStack_64
#undef puStack_60
#undef uStack_5c
#undef pfStack_58
#undef piStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40

// FUN_00d178a0 @ 0x00d178a0 (SporeApp(V2).c:1467865) [ci_lift, code_label, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#undef _DAT_01582664
#undef _DAT_0169dc94
#define DAT_0169dc28 (*(undefined4 *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(undefined4 *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(undefined4 *)GIMG(0x169dc30))
#define _DAT_01582664 (*(undefined4 *)GIMG(0x1582664))
#define _DAT_0169dc94 (*(undefined4 *)GIMG(0x169dc94))
undefined4 FUN_00d178a0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x190);
  extern uint LAB_00d178da();
  undefined4 stack0xfffffe74;
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  void *pvVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int **ppiVar12;
#define piStack_190 GHIDRA_FVAR(int *, 0x190)
  float fVar13;
  undefined1 *this_00;
  int iVar14;
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define piStack_154 GHIDRA_FVAR(int *, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define piStack_140 GHIDRA_FVAR(int *, 0x140)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define afStack_118 GHIDRA_FARR(float, [3], 0x118)
#define afStack_10c GHIDRA_FARR(float, [4], 0x10c)
#define afStack_fc GHIDRA_FARR(float, [2], 0xfc)
#define afStack_f4 GHIDRA_FARR(float, [5], 0xf4)
#define afStack_e0 GHIDRA_FARR(float, [4], 0xe0)
#define afStack_d0 GHIDRA_FARR(float, [4], 0xd0)
#define afStack_c0 GHIDRA_FARR(float, [4], 0xc0)
#define afStack_b0 GHIDRA_FARR(float, [7], 0xb0)
#define afStack_94 GHIDRA_FARR(float, [2], 0x94)
#define auStack_8c GHIDRA_FARR(undefined1, [4], 0x8c)
#define afStack_88 GHIDRA_FARR(float, [6], 0x88)
#define afStack_70 GHIDRA_FARR(float, [2], 0x70)
#define auStack_68 GHIDRA_FARR(undefined1, [4], 0x68)
#define afStack_64 GHIDRA_FARR(float, [3], 0x64)
#define afStack_58 GHIDRA_FARR(float, [2], 0x58)
#define auStack_50 GHIDRA_FARR(undefined4, [5], 0x50)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define ppuStack_4 GHIDRA_FVAR(undefined **, 0x4)
  
  piVar3 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
  piVar4 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  if ((*(byte *)(piVar4 + 4) & 0x30) == 0) {
    if (*(short *)((int)piVar4 + 0x12) != 0) goto LAB_00d178da;
  }
  else {
    piVar4 = (int *)*piVar4;
LAB_00d178da: ;
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      piStack_190 = (int *)0xd178fc;
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      goto LAB_00d17904;
    }
  }
  piVar5 = (int *)0x0;
  piVar4 = (int *)0x0;
LAB_00d17904: ;
  pfVar6 = (float *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  fStack_128 = *pfVar6;
  if (ppuStack_4 < (undefined **)0x127433c) {
    if (ppuStack_4 == (undefined **)0x127433b) {
      if (piVar4 != (int *)0x0) {
        piStack_190 = (int *)0xd17e9c;
        FUN_00c70110((void *)((int)this + 0x50),piVar4);
        iVar7 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        if (((iVar7 != 0x2ee8eeb) && (iVar7 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5)), iVar7 != 0x7292112))
           && (iVar7 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5)), iVar7 == 0x36be27e)) {
          FUN_00bc3130((int)this + 0x58);
          if (*(int **)((int)this + 0x54) != (int *)0x0) {
            piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
            if (piVar3 == piVar4) {
              return GHIDRA_UNKNOWN_RET;
            }
            piVar3 = *(int **)((int)this + 0x54);
            piStack_190 = (int *)0xd17f02;
            pvVar8 = (void *)FUN_00b3d300();
            piStack_190 = (int *)0xd17f09;
            FUN_00b225d0(pvVar8,piVar3);
          }
          pvVar8 = (void *)FUN_00b3d300();
          piVar3 = (int *)FUN_00d0a610(pvVar8);
          *(int **)((int)this + 0x54) = piVar3;
          piStack_190 = piVar4;
          (**(code **)(*piVar3 + 0x54))((void *)(piVar3));
          return GHIDRA_UNKNOWN_RET;
        }
      }
    }
    else if (ppuStack_4 == (undefined **)0x1270f6b) {
      if (*(int *)((int)this + 0x4c) != 0) {
        piVar4 = (int *)FUN_00b3d240();
        piStack_190 = DAT_0169dc2c;
        fVar13 = DAT_0169dc30;
        (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &fStack_124,0,DAT_0169dc28);
        iVar7 = FUN_00d15330((int *)((int)this + 0x4c));
        if (iVar7 != 0) {
          pfVar6 = (float *)(**(code **)(*(int *)(iVar7 + 0x34) + 0x2c))((void *)(iVar7 + 0x34));
          fStack_150 = fStack_138 - *pfVar6;
          fStack_14c = fStack_134 - pfVar6[1];
          fStack_148 = fStack_130 - pfVar6[2];
          iVar7 = FUN_00d1bf00();
          piVar4 = *(int **)(iVar7 + 0x40);
          piStack_140 = *(int **)(iVar7 + 0x44);
          if (piVar4 != piStack_140) {
            do {
              if (((int *)*piVar4 != (int *)0x0) &&
                 (iVar7 = (**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4), 0x36be278), iVar7 != 0)) {
                piVar3 = (int *)(iVar7 + 0x34);
                cVar2 = (**(code **)(*(int *)(iVar7 + 0x34) + 0x50))((void *)(iVar7 + 0x34));
                if (cVar2 != '\0') {
                  pfVar6 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
                  fStack_12c = *pfVar6 + fStack_150;
                  fStack_128 = pfVar6[1] + fStack_14c;
                  fStack_124 = pfVar6[2] + fStack_148;
                  pfVar6 = &fStack_12c;
                  pfVar11 = (float *)&stack0xfffffe74;
                  pvVar8 = (void *)FUN_00b3d350();
                  FUN_00b815a0(pvVar8,pfVar11,pfVar6);
                  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &stack0xfffffe74);
                  iVar14 = *piVar3;
                  uVar9 = (**(code **)(iVar14 + 0x2c))();
                  puVar10 = auStack_50;
                  pvVar8 = (void *)FUN_00b3d350();
                  puVar10 = FUN_00b7f190(pvVar8,puVar10,uVar9);
                  (**(code **)(iVar14 + 0x3c))(puVar10);
                  if ((iStack_13c == 0x29b) &&
                     (piVar3 = (int *)(iVar7 + 0x1a4), *(int *)(iVar7 + 0x1a4) != 0)) {
                    piVar5 = (int *)FUN_00ad7360(piVar3);
                    if (piVar5 == (int *)0x0) {
                      iVar7 = (**(code **)(*(int *)*piVar3 + 0x20))((void *)(*piVar3));
                      if ((iVar7 == 0x1be418e) &&
                         (piVar3 = FUN_00ac80d0((int *)*piVar3,0x1be418e), piVar3 != (int *)0x0)) {
                        DAT_0169dc20 = DAT_0169dc20 | piVar3[0x58] != 0;
                        FUN_00c6ba20(piVar3,(float *)&stack0xfffffe74);
                        FUN_00436ce0(afStack_fc,(float *)&stack0xfffffe74);
                        SetQuaternionFromAxisAngle(afStack_d0,(float *)&DAT_01582668,_DAT_01582664);
                        SetQuaternionFromAxisAngle(afStack_e0,(float *)&DAT_01582674,_DAT_01582664);
                        pfVar6 = (float *)FUN_007dcb00(afStack_3c,afStack_d0,afStack_e0);
                        pfVar6 = (float *)FUN_0059aed0(afStack_88,(float *)&stack0xfffffe74,pfVar6);
                        fStack_120 = *pfVar6;
                        fStack_11c = pfVar6[1];
                        afStack_118[0] = pfVar6[2];
                        pvVar8 = (void *)FUN_00b3d350();
                        FUN_00b7f250(pvVar8,afStack_b0,(float *)&stack0xfffffe74,&fStack_120);
                        pfVar6 = (float *)FUN_0059aed0(afStack_64,(float *)&DAT_0169dc88,afStack_b0)
                        ;
                        fStack_16c = *pfVar6;
                        fStack_168 = pfVar6[1];
                        fStack_164 = pfVar6[2];
                        pfVar6 = FUN_00436ce0(afStack_70,&fStack_16c);
                        fStack_16c = *pfVar6;
                        fStack_168 = pfVar6[1];
                        fStack_164 = pfVar6[2];
                        iVar7 = 1;
                        piVar5 = (int *)piVar3[0x10];
                        piStack_154 = (int *)piVar3[0x11];
                        this_00 = &DAT_00000001;
                        if (piVar5 != piStack_154) {
                          iVar14 = 6;
                          do {
                            piVar3 = (int *)*piVar5;
                            if (iVar14 <= iVar7) {
                              this_00 = this_00 + 1;
                              iVar14 = iVar14 + 6;
                              iVar7 = 0;
                            }
                            fStack_15c = 1.4013e-45;
                            fStack_158 = 0.0;
                            fStack_144 = (float)(int)this_00 * 2.0;
                            fStack_160 = fVar13;
                            SetQuaternionFromAxisAngle(afStack_c0,afStack_fc,
                                         ((float)iVar7 * _DAT_0169dc94) / (float)iVar14);
                            pfVar6 = (float *)FUN_0059aed0(afStack_58,&fStack_16c,afStack_c0);
                            fStack_160 = *pfVar6 * fStack_144 + fVar13;
                            fStack_15c = pfVar6[1] * fStack_144 + 1.4013e-45;
                            fStack_158 = pfVar6[2] * fStack_144 + 0.0;
                            iVar1 = piVar3[0x30];
                            uVar9 = FUN_00b815a0(pvVar8,afStack_94,&fStack_160);
                            (**(code **)(iVar1 + 0x38))(uVar9);
                            iVar1 = piVar3[0x30];
                            uVar9 = (**(code **)(iVar1 + 0x2c))();
                            puVar10 = FUN_00b7f190(this_00,auStack_30,uVar9);
                            (**(code **)(iVar1 + 0x3c))(puVar10);
                            (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), 100);
                            piVar5 = piVar5 + 1;
                            iVar7 = iVar7 + 1;
                          } while (piVar5 != piStack_154);
                        }
                      }
                    }
                    else {
                      (**(code **)(*piVar5 + 0x38))((void *)(piVar5), &stack0xfffffe74);
                      ppiVar12 = &piStack_190;
                      pfVar6 = afStack_118;
                      pvVar8 = (void *)FUN_00b3d350();
                      FUN_00b7e3b0(pvVar8,pfVar6,(float *)ppiVar12);
                      FUN_006985b0(afStack_10c,afStack_118);
                      FUN_0069b600(afStack_f4,afStack_10c,afStack_118);
                      (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), afStack_f4);
                    }
                  }
                }
              }
              piVar4 = piVar4 + 1;
            } while (piVar4 != piStack_140);
            return GHIDRA_UNKNOWN_RET;
          }
        }
      }
    }
    else if (ppuStack_4 == (undefined **)0x1271936) {
      piStack_190 = (int *)0xd17948;
      return (undefined4)FUN_00c70110((void *)((int)this + 0x4c),piVar4);
    }
  }
  else if (ppuStack_4 == &PTR_DAT_0127e78c) {
    piVar4 = (int *)FUN_00b3d240();
    piStack_190 = DAT_0169dc2c;
    pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4), auStack_8c,0,DAT_0169dc28);
    FUN_00d16f40(this,pfVar6);
  }
  else if (ppuStack_4 == (undefined **)0x127ec9d) {
    piVar4 = (int *)FUN_00b3d240();
    piStack_190 = DAT_0169dc2c;
    pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4), auStack_68,0,DAT_0169dc28);
    FUN_00d15440(this,pfVar6);
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_190
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef piStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef piStack_140
#undef iStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef afStack_118
#undef afStack_10c
#undef afStack_fc
#undef afStack_f4
#undef afStack_e0
#undef afStack_d0
#undef afStack_c0
#undef afStack_b0
#undef afStack_94
#undef auStack_8c
#undef afStack_88
#undef afStack_70
#undef auStack_68
#undef afStack_64
#undef afStack_58
#undef auStack_50
#undef afStack_3c
#undef auStack_30
#undef ppuStack_4
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#undef _DAT_01582664
#undef _DAT_0169dc94
#define DAT_0169dc28 (*(float *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(float *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(float *)GIMG(0x169dc30))

// FUN_00d18200 @ 0x00d18200 (SporeApp(V2).c:1468251) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d18200_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  extern undefined4 _DAT_00000001;
  undefined4 stack0x00000000;
  char *pcVar1;
  undefined *_Src;
  size_t _Size;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  undefined **ppuVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  int iVar11;
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define pcStack_60 GHIDRA_FVAR(char *, 0x60)
#define local_10 GHIDRA_FVAR(wchar_t *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = (wchar_t *)0x0;
  local_c = 0;
  local_8 = 0;
  FUN_00579a90(&local_10,L"LevelEditorUI");
  pcStack_60 = (char *)0xd18243;
  cSPUILayout_Init_fb5740((void *)(param_1 + 0xe0),local_10,0x40464100,'\x01',0x5b598fa);
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x30170d2c,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    piVar4 = (int *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
    piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
    iVar8 = *piVar3;
    (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    (**(code **)(iVar8 + 0x60))();
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3));
    pcStack_60 = (char *)0xd182af;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_00b3d250();
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  pcStack_60 = (char *)0xd182dc;
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  pcStack_60 = "AddTemplate";
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  piStack_7c = (int *)0x0;
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x1412d5c,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    (**(code **)*piVar3)((void *)(piVar3));
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    piStack_7c = piVar3;
  }
  piVar3 = *(int **)(param_1 + 0x78);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x78) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  ppuVar5 = FUN_00d1bee0();
  _Src = *ppuVar5;
  pcStack_60 = (char *)0x0;
  iVar8 = (int)ppuVar5[1] - (int)_Src >> 1;
  FUN_00429760(&pcStack_60,iVar8 + 1);
  pcVar2 = pcStack_60;
  _Size = iVar8 * 2;
  memcpy(pcStack_60,_Src,_Size);
  pcVar1 = pcVar2 + _Size;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  if ((int)pcVar1 - (int)pcVar2 >> 1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x60))((void *)(*(int *)(param_1 + 0x78)));
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x15cc9fc,'\x01');
  piVar3 = piStack_7c;
  if (piVar4 != piStack_7c) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar3 = piVar4;
    if (piStack_7c != (int *)0x0) {
      (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
    }
  }
  piStack_7c = piVar3;
  if (piStack_7c == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piStack_7c + 0xc))((void *)(piStack_7c));
  }
  piVar4 = *(int **)(param_1 + 0x7c);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x7c) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x14143aa,'\x01');
  piVar3 = *(int **)(param_1 + 0x80);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x80) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x80) + 0x7c))((void *)(*(int *)(param_1 + 0x80)));
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x147ccda,'\x01');
  piVar3 = *(int **)(param_1 + 0x84);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x84) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x84) + 0x7c))((void *)(*(int *)(param_1 + 0x84)));
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x14143c6,'\x01');
  piVar3 = piStack_7c;
  if (piVar4 != piStack_7c) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar3 = piVar4;
    if (piStack_7c != (int *)0x0) {
      (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
    }
  }
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  piVar6 = *(int **)(param_1 + 0x88);
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x88) = piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  iVar8 = 1;
  (**(code **)(**(int **)(param_1 + 0x88) + 0x74))((void *)(*(int *)(param_1 + 0x88)));
  (**(code **)(**(int **)(param_1 + 0x88) + 0xbc))((void *)(*(int *)(param_1 + 0x88)));
  piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x147cce4,'\x01');
  piVar4 = piVar3;
  if (piVar6 != piVar3) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    piVar4 = piVar6;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (piVar4 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
  }
  piVar4 = *(int **)(param_1 + 0x8c);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x8c) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x74))((void *)(*(int *)(param_1 + 0x8c)));
  (**(code **)(**(int **)(param_1 + 0x8c) + 0xbc))((void *)(*(int *)(param_1 + 0x8c)), 1,100);
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x36c3e68,'\x01');
  piVar3 = *(int **)(param_1 + 0xa4);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0xa4) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x36c3e70,'\x01');
  piVar3 = *(int **)(param_1 + 0xa8);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0xa8) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x7c))((void *)(*(int *)(param_1 + 0xa8)), 0x400,1);
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa8) + 0x10))((void *)(*(int *)(param_1 + 0xa8)));
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x400);
  iVar7 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  fVar9 = *(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4);
  iVar10 = 0;
  iVar11 = 0;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x60))((void *)(*(int *)(param_1 + 0xa8)));
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x36c3e74,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2ef0c885);
  }
  piVar4 = *(int **)(param_1 + 0xac);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0xac) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(**(int **)(param_1 + 0xac) + 0x34))
            ((void *)(*(int *)(param_1 + 0xac)), (int)ROUND(*(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4)),1);
  (**(code **)(**(int **)(param_1 + 0xac) + 0x3c))
            ((void *)(*(int *)(param_1 + 0xac)), (int)ROUND(*(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4)),1);
  FUN_00d160c0(param_1);
  if (2 < (int)(iVar11 - 1U & 0xfffffffe)) {
    FUN_00f47380(1);
  }
  if (&stack0x00000000 != (undefined1 *)0xb8) {
    (**(code **)(iVar10 + 4))();
  }
  (**(code **)(_DAT_00000001 + 4))();
  if ((2 < (int)(iVar8 - (int)fVar9 & 0xfffffffeU)) && (fVar9 != 0.0)) {
    FUN_00f47380((int)fVar9);
  }
  return;
}
#undef piStack_7c
#undef pcStack_60
#undef local_10
#undef local_c
#undef local_8

// FUN_00d18860 @ 0x00d18860 (SporeApp(V2).c:1468516) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_this_arr, vcall_unknown_this]
undefined4 FUN_00d18860_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  undefined4 *******pppppppuVar1;
  undefined4 *****pppppuVar2;
  undefined4 ******ppppppuVar3;
  undefined4 ****ppppuVar4;
  undefined4 ***pppuVar5;
  undefined4 **ppuVar6;
  undefined4 ***pppuVar7;
  undefined4 *unaff_EBX;
  undefined4 *******pppppppuVar8;
  undefined4 *unaff_EBP;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define ppppuStack_14 GHIDRA_FVAR(undefined4 ****, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *****, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *******, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *******, 0x8)
  
  local_c = &local_c;
  this_00 = (void *)((int)this + 0xe0);
  local_8 = local_c;
  pppppuVar2 = (undefined4 *****)cSPUILayout_FindWindowByID(this_00,-0xffa0b79,'\x01');
  local_10 = pppppuVar2;
  if (pppppuVar2 != (undefined4 *****)0x0) {
    (*(code *)**pppppuVar2)((void *)(pppppuVar2));
  }
  ppppppuVar3 = (undefined4 ******)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if ((ppppppuVar3 + 2 != (undefined4 ******)0x0) &&
     (ppppppuVar3[2] = pppppuVar2, pppppuVar2 != (undefined4 *****)0x0)) {
    (*(code *)**pppppuVar2)((void *)(pppppuVar2));
  }
  *ppppppuVar3 = &local_c;
  ppppppuVar3[1] = local_8;
  *local_8 = ppppppuVar3;
  local_8 = (undefined4 *******)ppppppuVar3;
  ppppuVar4 = (undefined4 ****)cSPUILayout_FindWindowByID(this_00,0x15cfe1c,'\x01');
  ppppuStack_14 = ppppuVar4;
  if (ppppuVar4 != (undefined4 ****)0x0) {
    (*(code *)**ppppuVar4)((void *)(ppppuVar4));
  }
  pppppuVar2 = (undefined4 *****)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if ((pppppuVar2 + 2 != (undefined4 *****)0x0) &&
     (pppppuVar2[2] = ppppuVar4, ppppuVar4 != (undefined4 ****)0x0)) {
    (*(code *)**ppppuVar4)((void *)(ppppuVar4));
  }
  *pppppuVar2 = &local_c;
  pppppuVar2[1] = local_8;
  *local_8 = (undefined4 ******)pppppuVar2;
  local_8 = (undefined4 *******)pppppuVar2;
  pppuVar5 = (undefined4 ***)cSPUILayout_FindWindowByID(this_00,-0xffa0b79,'\x01');
  if (pppuVar5 != (undefined4 ***)0x0) {
    (*(code *)**pppuVar5)((void *)(pppuVar5));
  }
  ppppuVar4 = (undefined4 ****)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if ((ppppuVar4 + 2 != (undefined4 ****)0x0) &&
     (ppppuVar4[2] = pppuVar5, pppuVar5 != (undefined4 ***)0x0)) {
    (*(code *)**pppuVar5)((void *)(pppuVar5));
  }
  *ppppuVar4 = &local_c;
  ppppuVar4[1] = local_8;
  *local_8 = (undefined4 ******)ppppuVar4;
  local_8 = (undefined4 *******)ppppuVar4;
  ppuVar6 = (undefined4 **)cSPUILayout_FindWindowByID(this_00,0x147adb6,'\x01');
  if (ppuVar6 != (undefined4 **)0x0) {
    (*(code *)**ppuVar6)((void *)(ppuVar6));
  }
  pppuVar7 = (undefined4 ***)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if ((pppuVar7 + 2 != (undefined4 ***)0x0) &&
     (pppuVar7[2] = ppuVar6, ppuVar6 != (undefined4 **)0x0)) {
    (*(code *)**ppuVar6)((void *)(ppuVar6));
  }
  *pppuVar7 = &local_c;
  pppuVar7[1] = local_8;
  *local_8 = (undefined4 ******)pppuVar7;
  pppppppuVar8 = local_c;
  local_8 = (undefined4 *******)pppuVar7;
  if ((undefined4 ********)local_c != &local_c) {
    do {
      ppppppuVar3 = pppppppuVar8[2];
      if (ppppppuVar3 != (undefined4 ******)0x0) {
        (*(code *)**ppppppuVar3)((void *)(ppppppuVar3));
        (*(code *)(*ppppppuVar3)[0x33])((void *)(ppppppuVar3), auStack_1c);
        (*(code *)(*ppppppuVar3)[0x34])((void *)(ppppppuVar3), auStack_1c);
        for (; unaff_EBP != unaff_EBX; unaff_EBP = (undefined4 *)*unaff_EBP) {
          (**(code **)(unaff_EBP[-1] + 0x5c))(0xffffffff);
        }
        (*(code *)(*ppppppuVar3)[1])((void *)(ppppppuVar3));
      }
      pppppppuVar8 = (undefined4 *******)*pppppppuVar8;
    } while ((undefined4 ********)pppppppuVar8 != &local_c);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xffffc4ec);
  }
  if (ppuVar6 != (undefined4 **)0x0) {
    (*(code *)(*ppuVar6)[1])((void *)(ppuVar6));
  }
  if (pppuVar5 != (undefined4 ***)0x0) {
    (*(code *)(*pppuVar5)[1])((void *)(pppuVar5));
  }
  if (ppppuStack_14 != (undefined4 ****)0x0) {
    (*(code *)(*ppppuStack_14)[1])((void *)(ppppuStack_14));
  }
  if (local_10 != (undefined4 *****)0x0) {
    (*(code *)(*local_10)[1])((void *)(local_10));
  }
  pppppppuVar8 = local_c;
  if ((undefined4 ********)local_c != &local_c) {
    do {
      pppppppuVar1 = (undefined4 *******)*pppppppuVar8;
      if (pppppppuVar8[2] != (undefined4 ******)0x0) {
        (*(code *)(*pppppppuVar8[2])[1])((void *)(pppppppuVar8[2]));
      }
      FUN_00f47380((int)pppppppuVar8);
      pppppppuVar8 = pppppppuVar1;
    } while ((undefined4 ********)pppppppuVar1 != &local_c);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_1c
#undef ppppuStack_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00d18b40 @ 0x00d18b40 (SporeApp(V2).c:1468643) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d18b40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  short *psVar1;
  int iVar2;
  uint uVar3;
  short **ppsVar4;
  short *unaff_ESI;
  int unaff_EDI;
#define psStack_2c GHIDRA_FVAR(short *, 0x2c)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define ppsStack_8 GHIDRA_FVAR(short **, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x78) + 0x50))((void *)(*(int *)(param_1 + 0x78)));
  if (iVar2 == 0) {
    return 0;
  }
  psStack_2c = (short *)0xffffffff;
  puStack_20 = &_Src_01667bac;
  puStack_1c = &_Src_01667bac;
  puStack_18 = &DAT_01667bae;
  (**(code **)(**(int **)(param_1 + 0x78) + 0x58))((void *)(*(int *)(param_1 + 0x78)), &puStack_20,0);
  psVar1 = psStack_2c;
  if ((int)unaff_ESI - (int)psStack_2c >> 1 != 0) {
    for (; psVar1 != unaff_ESI; psVar1 = psVar1 + 1) {
      if (*psVar1 == 0x2e) {
        if ((psVar1 != unaff_ESI) &&
           (uVar3 = (int)psVar1 - (int)psStack_2c >> 1, uVar3 != 0xffffffff)) {
          ppsVar4 = (short **)FUN_00453d20(&psStack_2c,&puStack_1c,0,uVar3);
          if (ppsVar4 != &psStack_2c) {
            FUN_00423650(&psStack_2c,*ppsVar4,ppsVar4[1]);
          }
          if ((2 < (int)(iStack_14 - (int)puStack_1c & 0xfffffffeU)) &&
             (puStack_1c != (undefined *)0x0)) {
            FUN_00f47380((int)puStack_1c);
          }
          iVar2 = FUN_008364c0(&psStack_2c,0x3c,0);
          if ((iVar2 != -1) || (iVar2 = FUN_008364c0(&psStack_2c,0x3e,0), iVar2 != -1)) {
            if ((2 < (int)(unaff_EDI - (int)psStack_2c & 0xfffffffeU)) &&
               (psStack_2c != (short *)0x0)) {
              psStack_2c = (short *)FUN_00f47380((int)psStack_2c);
            }
            return (uint)psStack_2c & 0xffffff00;
          }
        }
        break;
      }
    }
  }
  if (cStack_4 == '\0') {
    ppsVar4 = &psStack_2c;
    if (ppsVar4 != ppsStack_8) {
      ppsVar4 = (short **)FUN_00423650(ppsStack_8,psStack_2c,unaff_ESI);
    }
  }
  else {
    FUN_0041e050(ppsStack_8,L"%s.lvl");
    ppsVar4 = (short **)(**(code **)(**(int **)(param_1 + 0x78) + 0x60))((void *)(*(int *)(param_1 + 0x78)), *ppsStack_8,0);
  }
  if ((2 < (int)(unaff_EDI - (int)psStack_2c & 0xfffffffeU)) && (psStack_2c != (short *)0x0)) {
    ppsVar4 = (short **)FUN_00f47380((int)psStack_2c);
  }
  return CONCAT31((int3)((uint)ppsVar4 >> 8),1);
}
#undef psStack_2c
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef iStack_14
#undef ppsStack_8
#undef cStack_4

// FUN_00d18df0 @ 0x00d18df0 (SporeApp(V2).c:1468789) [ci_lift, frame, vcall_this]
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#define DAT_0169dc28 (*(undefined4 *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(undefined4 *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(undefined4 *)GIMG(0x169dc30))
void FUN_00d18df0_ghidra(void)
{
  GHIDRA_FRAME(0x138);
  char cVar1;
  int iVar2;
  float *pfVar3;
  void *this;
  void *this_00;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  float *pfVar10;
  char *pcVar11;
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define piStack_12c GHIDRA_FVAR(int *, 0x12c)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_124 GHIDRA_FVAR(int *, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined *, 0x120)
#define puStack_11c GHIDRA_FVAR(undefined *, 0x11c)
#define puStack_118 GHIDRA_FVAR(undefined *, 0x118)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define puStack_104 GHIDRA_FVAR(undefined *, 0x104)
#define puStack_100 GHIDRA_FVAR(undefined *, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined2 *, 0xfc)
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define puStack_e4 GHIDRA_FVAR(undefined *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define auStack_c0 GHIDRA_FARR(undefined4, [47], 0xc0)
  
  iVar2 = FUN_00d1bf00();
  piVar4 = *(int **)(iVar2 + 0x40);
  local_128 = (int *)(iVar2 + 0x40);
  piVar8 = *(int **)(iVar2 + 0x44);
  if (piVar4 == piVar8) {
    return;
  }
  piVar7 = (int *)0x0;
  local_124 = (int *)0x0;
  local_138 = DAT_0169dc28;
  local_134 = DAT_0169dc2c;
  local_130 = DAT_0169dc30;
  for (; piVar4 != piVar8; piVar4 = piVar4 + 1) {
    if (((int *)*piVar4 != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4)), iVar2 != 0)) {
      cVar1 = (**(code **)(*(int *)(iVar2 + 0x34) + 0x50))((void *)(iVar2 + 0x34));
      if (cVar1 != '\0') {
        pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
        local_138 = *pfVar3 + local_138;
        local_134 = pfVar3[1] + local_134;
        local_130 = pfVar3[2] + local_130;
        piVar7 = (int *)((int)piVar7 + 1);
      }
    }
  }
  local_124 = piVar7;
  this = (void *)FUN_00b3d280();
  if (piVar7 == (int *)0x0) {
    return;
  }
  if (this == (void *)0x0) {
    return;
  }
  fStack_e8 = (float)(int)piVar7;
  if ((int)piVar7 < 0) {
    fStack_e8 = fStack_e8 + 4.2949673e+09;
  }
  fStack_e8 = 1.0 / fStack_e8;
  puStack_104 = &_Src_01667bac;
  puStack_100 = &_Src_01667bac;
  puStack_fc = &DAT_01667bae;
  fStack_f0 = fStack_e8 * local_138;
  fStack_ec = local_134 * fStack_e8;
  fStack_e8 = local_130 * fStack_e8;
  local_f4 = piVar7;
  FUN_0041e050(&puStack_104,L"%s.%s");
  pfVar3 = &fStack_f0;
  pfVar10 = &fStack_cc;
  this_00 = (void *)FUN_00b3d350();
  FUN_00b7e3b0(this_00,pfVar10,pfVar3);
  FUN_00b13a10(this,&fStack_d8);
  fVar9 = fStack_cc * fStack_d8 + fStack_d4 * fStack_c8 + fStack_d0 * fStack_c4;
  fStack_d8 = fStack_d8 - fStack_cc * fVar9;
  fStack_d4 = fStack_d4 - fStack_c8 * fVar9;
  fStack_d0 = fStack_d0 - fStack_c4 * fVar9;
  fVar9 = 1.0 / SQRT(fStack_d4 * fStack_d4 + fStack_d0 * fStack_d0 + fStack_d8 * fStack_d8 + 1e-08);
  fStack_110 = fStack_d4 * fVar9 * fStack_c4 - fStack_d0 * fVar9 * fStack_c8;
  fStack_10c = fStack_d0 * fVar9 * fStack_cc - fStack_c4 * fVar9 * fStack_d8;
  fStack_108 = fStack_c8 * fVar9 * fStack_d8 - fStack_d4 * fVar9 * fStack_cc;
  piVar4 = (int *)FUN_0067dcd0();
  if (piVar4 != (int *)0x0) {
    puStack_e4 = (undefined *)0x0;
    uStack_e0 = 0;
    uStack_dc = 0;
    (**(code **)(*piVar4 + 0x78))((void *)(piVar4), &puStack_e4,puStack_104,0xf2b924b3);
    piVar4 = (int *)FUN_00685d40(&puStack_e4);
    if (piVar4 != (int *)0x0) {
      piStack_12c = (int *)0x0;
      cVar1 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4), &puStack_e4,&piStack_12c,2,2,1);
      if (cVar1 != '\0') {
        local_f4 = (int *)(**(code **)(*piStack_12c + 0x18))((void *)(piStack_12c));
        piVar4 = (int *)*local_128;
        piVar8 = (int *)local_128[1];
        puStack_120 = &_Src_01667bac;
        puStack_11c = &_Src_01667bac;
        puStack_118 = &DAT_01667bad;
        local_128 = piVar8;
        if (piVar4 != piVar8) {
          do {
            if (((int *)*piVar4 != (int *)0x0) &&
               (iVar2 = (**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4)), iVar2 != 0)) {
              cVar1 = (**(code **)(*(int *)(iVar2 + 0x34) + 0x50))((void *)(iVar2 + 0x34));
              piVar8 = local_128;
              if (cVar1 != '\0') {
                FUN_00472fe0(&puStack_120,"GameplayMarkerTemplate %d %d %d %d");
                if (local_124 != (int *)&DAT_00000001) {
                  (**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
                  (**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
                }
                FUN_005f9450(&puStack_120," %f %f\n");
                uVar5 = FUN_00d16620();
                if (((char)uVar5 != '\0') && (uVar6 = 0, *(int *)(iVar2 + 0x118) != 0)) {
                  do {
                    switch(auStack_c0[uVar6]) {
                    case 1: ;
                      pcVar11 = "bool %s\n";
                      break;
                    default: ;
                      pcVar11 = "enum %d\n";
                      break;
                    case 9: ;
                      pcVar11 = "int %d\n";
                      break;
                    case 10: ;
                      pcVar11 = "uint %d\n";
                      break;
                    case 0xd: ;
                      FUN_005f9450(&puStack_120,"float %f\n");
                      goto LAB_00d19371;
                    }
                    FUN_005f9450(&puStack_120,pcVar11);
LAB_00d19371: ;
                    uVar6 = uVar6 + 1;
                  } while (uVar6 < *(uint *)(iVar2 + 0x118));
                }
                FUN_00455d60(&puStack_120,&DAT_01479cdc,&DAT_01479ce0);
                (**(code **)(*local_f4 + 0x38))((void *)(local_f4), puStack_120);
                piVar8 = local_128;
                if (local_124 == (int *)&DAT_00000001) break;
              }
            }
            piVar4 = piVar4 + 1;
          } while (piVar4 != piVar8);
        }
        (**(code **)(*piStack_12c + 0x24))((void *)(piStack_12c));
        if ((1 < (int)puStack_118 - (int)puStack_120) && (puStack_120 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_120);
        }
        if (piStack_12c != (int *)0x0) {
          (**(code **)(*piStack_12c + 8))((void *)(piStack_12c));
        }
        uVar6 = (int)puStack_fc - (int)puStack_104;
        goto joined_r0x00d19415;
      }
      if (piStack_12c != (int *)0x0) {
        (**(code **)(*piStack_12c + 8))((void *)(piStack_12c));
      }
    }
  }
  uVar6 = (int)puStack_fc - (int)puStack_104;
joined_r0x00d19415: ;
  if ((2 < (int)(uVar6 & 0xfffffffe)) && (puStack_104 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_104);
  }
  return;
}
#undef local_138
#undef local_134
#undef local_130
#undef piStack_12c
#undef local_128
#undef local_124
#undef puStack_120
#undef puStack_11c
#undef puStack_118
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef puStack_104
#undef puStack_100
#undef puStack_fc
#undef local_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef puStack_e4
#undef uStack_e0
#undef uStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef auStack_c0
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#define DAT_0169dc28 (*(float *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(float *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(float *)GIMG(0x169dc30))

// FUN_00d19460 @ 0x00d19460 (SporeApp(V2).c:1468984) [ci_lift, frame, unknown_ret]
undefined4 FUN_00d19460_ghidra(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00579a90(local_10,L"Clipboard");
  FUN_00d18df0();
  if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10

// FUN_00d194c0 @ 0x00d194c0 (SporeApp(V2).c:1469005) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d194c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd0;
  int *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define ppuStack_14 GHIDRA_FVAR(undefined **, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x16c))((void *)(*(int *)(param_1 + 0x8c)));
  piVar2 = (int *)FUN_008de1a0();
  this = (int *)(param_1 + 0x90);
  ppuStack_14 = &PTR_FUN_013eb898;
  uStack_10 = 0xffffffff;
  puStack_8 = &DAT_00b1b104;
  uStack_c = 0x40840000;
  uStack_4 = 0xdfff0000;
  FUN_0050f740(this,*(undefined4 **)(param_1 + 0x90),*(undefined4 **)(param_1 + 0x94));
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2), this,&ppuStack_14,0);
  iVar1 = (*(int *)(param_1 + 0x94) - *this) / 0xc;
  iVar3 = 0;
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), *this + iVar4,&stack0xffffffd0);
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x1a4))((void *)(*(int *)(param_1 + 0x8c)), 0,iVar3,iVar4,0,1,0);
      iVar4 = iVar4 + 0xc;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x8c))((void *)(*(int *)(param_1 + 0x8c)), 0);
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x88))((void *)(*(int *)(param_1 + 0x8c)), 0);
  (**(code **)(**(int **)(param_1 + 0x8c) + 0xa8))((void *)(*(int *)(param_1 + 0x8c)), 0,0);
  return;
}
#undef ppuStack_14
#undef uStack_10
#undef uStack_c
#undef puStack_8
#undef uStack_4

// FUN_00d196f0 @ 0x00d196f0 (SporeApp(V2).c:1469099) [ci_lift, frame]
int * FUN_00d196f0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  int *this_01;
  uint *puVar1;
  undefined4 uVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this_00 = (int *)((int)this + 8);
  *this_00 = (int)&_Src_01667bac;
  *(undefined **)((int)this + 0xc) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x10) = &DAT_01667bae;
  *(undefined2 **)((int)this + 0x20) = &DAT_01667bae;
  this_01 = (int *)((int)this + 0x18);
  *this_01 = (int)&_Src_01667bac;
  *(undefined **)((int)this + 0x1c) = &_Src_01667bac;
  *(uint *)this = param_1;
  param_1 = *(int *)((int)this + 0xc) - *this_00 >> 1;
  local_4 = 0x104;
  puVar1 = &param_1;
  if (param_1 < 0x105) {
    puVar1 = &local_4;
  }
  if ((uint)(*(int *)((int)this + 0x10) - *this_00 >> 1) < *puVar1 + 1) {
    FUN_0042f360(this_00,*puVar1 + 1);
  }
  param_1 = *(int *)((int)this + 0x1c) - *this_01 >> 1;
  local_4 = 0x104;
  puVar1 = &param_1;
  if (param_1 < 0x105) {
    puVar1 = &local_4;
  }
  if ((uint)(*(int *)((int)this + 0x20) - *this_01 >> 1) < *puVar1 + 1) {
    FUN_0042f360(this_01,*puVar1 + 1);
  }
  uVar2 = FUN_008de1a0();
  *(undefined4 *)((int)this + 4) = uVar2;
  return this;
}
#undef local_4

// FUN_00d1a2b0 @ 0x00d1a2b0 (SporeApp(V2).c:1469288) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00d1a2b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x2d0);
  extern uint LAB_00d1af16();
  undefined4 stack0xfffffce8;
  undefined4 stack0xfffffd40;
  undefined4 stack0xfffffd50;
  char *pcVar1;
  int iVar2;
  wchar_t *pwVar3;
  void *pvVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  wchar_t *pwVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  char *_Src;
  char *pcVar13;
  undefined *_Dst;
  void *pvVar14;
  int *piVar15;
  uint *puVar16;
  undefined4 *puVar17;
  int *unaff_ESI;
  int *piVar18;
  uint uVar19;
  undefined2 *puVar20;
  float fVar21;
  undefined4 in_stack_fffffce8;
  undefined4 in_stack_fffffcec;
  int in_stack_fffffcf0;
  undefined4 *in_stack_fffffcf4;
  wchar_t *in_stack_fffffcf8;
  undefined4 uVar22;
  undefined4 uVar23;
  int *piVar24;
  undefined4 *puVar25;
#define iStack_2d0 GHIDRA_FVAR(int, 0x2d0)
#define piStack_2cc GHIDRA_FVAR(int *, 0x2cc)
#define puStack_2c8 GHIDRA_FVAR(undefined4 *, 0x2c8)
  void *pvVar26;
  undefined2 *puVar27;
  int iVar28;
  uint uVar29;
#define piStack_2a4 GHIDRA_FVAR(int *, 0x2a4)
#define puStack_2a0 GHIDRA_FVAR(undefined4 *, 0x2a0)
#define local_29c GHIDRA_FVAR(int *, 0x29c)
#define uStack_298 GHIDRA_FVAR(undefined4, 0x298)
#define puStack_294 GHIDRA_FVAR(undefined *, 0x294)
#define pcStack_290 GHIDRA_FVAR(char *, 0x290)
#define pcStack_28c GHIDRA_FVAR(char *, 0x28c)
#define puStack_288 GHIDRA_FVAR(undefined *, 0x288)
#define puStack_284 GHIDRA_FVAR(undefined2 *, 0x284)
#define piStack_280 GHIDRA_FVAR(int *, 0x280)
#define piStack_27c GHIDRA_FVAR(int *, 0x27c)
#define piStack_278 GHIDRA_FVAR(int *, 0x278)
#define aiStack_274 GHIDRA_FARR(int, [2], 0x274)
#define iStack_26c GHIDRA_FVAR(int, 0x26c)
#define local_268 GHIDRA_FVAR(int, 0x268)
#define uStack_264 GHIDRA_FVAR(undefined4, 0x264)
#define fStack_260 GHIDRA_FVAR(float, 0x260)
#define piStack_25c GHIDRA_FVAR(int *, 0x25c)
#define pvStack_250 GHIDRA_FVAR(void *, 0x250)
#define awStack_24c GHIDRA_FARR(wchar_t, [2], 0x24c)
#define aiStack_248 GHIDRA_FARR(int, [2], 0x248)
#define iStack_240 GHIDRA_FVAR(int, 0x240)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define cStack_30 GHIDRA_FVAR(char, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_268 = param_1;
  piVar6 = (int *)PropertyManager();
  puStack_2c8 = (undefined4 *)0xd1a2f1;
  EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
  cVar5 = (**(code **)(*piVar6 + 0x30))((void *)(piVar6));
  if (cVar5 == '\0') {
    if (piStack_2a4 == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*piStack_2a4 + 4))((void *)(piStack_2a4));
    return GHIDRA_UNKNOWN_RET;
  }
  puStack_2c8 = (undefined4 *)0xd1a33c;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0xcc))((void *)(*(int *)(param_1 + 0xa8)));
  puStack_2c8 = &uStack_298;
  piStack_2cc = (int *)0xd1a351;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0xd0))((void *)(*(int *)(param_1 + 0xa8)));
  while (puStack_2a0 != (undefined4 *)0x0) {
    puVar12 = (undefined4 *)*puStack_2a0;
    piStack_2cc = puStack_2a0 + -1;
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xe0))((void *)(*(int *)(param_1 + 0xa8)));
    puStack_2a0 = puVar12;
  }
  piStack_2cc = (int *)0x1;
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x7c))((void *)(*(int *)(param_1 + 0xa4)));
  FUN_00d15630(param_1);
  piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0x543f0008,'\x01');
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
  }
  if (piVar6 == (int *)0x0) {
    FUN_00d15780(param_1);
    piVar8 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0x543f0008,'\x01');
    if ((piVar8 != (int *)0x0) &&
       (piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8)), piVar8 != (int *)0x0)) {
      (**(code **)*piVar8)((void *)(piVar8));
      piVar6 = piVar8;
    }
    puVar12 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI));
    if ((*(ushort *)(puVar12 + 4) & 0x30) == 0) {
      uVar19 = (uint)(*(short *)((int)puVar12 + 0x12) != 0);
      puVar12 = (undefined4 *)(-(uint)(*(short *)((int)puVar12 + 0x12) != 0) & (uint)puVar12);
    }
    else {
      uVar19 = puVar12[2];
      puVar12 = (undefined4 *)*puVar12;
    }
    uVar29 = 0;
    if (uVar19 != 0) {
      do {
        (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        uVar7 = EA_Hash_FNV1_String16((ushort *)*puVar12,0x811c9dc5,1);
        if (*(int *)(iStack_14 + 0x108) == 0) {
          *(uint *)(iStack_14 + 0x108) = uVar7;
        }
        uVar29 = uVar29 + 1;
        puVar12 = puVar12 + 4;
      } while (uVar29 < uVar19);
    }
    (**(code **)(*piVar6 + 0x44))((void *)(piVar6));
  }
  else {
    (**(code **)*piVar6)((void *)(piVar6));
  }
  piVar8 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
  piVar8 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
  fVar21 = (float)CONCAT31((int3)((uint)uStack_10 >> 8),(char)uStack_10 == '\0');
  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
  piVar8 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
  uVar23 = 0x1000;
  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
  piVar24 = (int *)0x40a00000;
  piVar8 = (int *)0x420c0000;
  FUN_00d15630(param_1);
  FUN_00d15780(param_1);
  pwVar9 = (wchar_t *)FUN_00d15b30();
  piVar10 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0x543f0007,'\x01');
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
  }
  piVar18 = piVar6;
  if (piVar10 != piVar6) {
    if (piVar10 != (int *)0x0) {
      (**(code **)*piVar10)((void *)(piVar10));
    }
    piVar18 = piVar10;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  iVar28 = 0;
  iVar11 = FUN_00b3d300();
  piVar6 = *(int **)(iVar11 + 0x24);
  puStack_2a0 = (undefined4 *)*piVar6;
  local_29c = piVar6;
  if (puStack_2a0 == (void *)0x0) {
    local_29c = piVar6 + 1;
    iVar2 = piVar6[1];
    while (iVar2 == 0) {
      local_29c = local_29c + 1;
      iVar2 = *local_29c;
    }
    puStack_2a0 = (undefined4 *)*local_29c;
  }
  pvStack_250 = (void *)piVar6[*(int *)(iVar11 + 0x28)];
  iStack_2d0 = 0;
  if (puStack_2a0 != pvStack_250) {
    do {
      puStack_2c8 = *(undefined4 **)((int)puStack_2a0 + 0xc);
      pwVar3 = *(wchar_t **)((int)puStack_2a0 + 8);
      if (pwVar3 == pwVar9) {
        if ((*(int **)((int)puStack_2a0 + 0x14) != (int *)0x0) &&
           (cVar5 = (**(code **)(**(int **)((int)puStack_2a0 + 0x14) + 0x1c))((void *)(*(int *)((int)puStack_2a0 + 0x14))), cVar5 != '\0')) {
          puStack_284 = (undefined2 *)&_Src_01667bac;
          piStack_280 = (int *)&_Src_01667bac;
          piStack_27c = (int *)&DAT_01667bad;
          FUN_006a13b0(*(int **)((int)puStack_2a0 + 0x14),0x2e9c159,&puStack_284,uVar23,fVar21);
          puVar12 = FUN_0093c6d0(aiStack_248,&puStack_284);
          if (puVar12 != (undefined4 *)&stack0xfffffd50) {
            FUN_00423650(&stack0xfffffd50,(void *)*puVar12,(undefined2 *)puVar12[1]);
          }
          if ((2 < (int)(iStack_240 - aiStack_248[0] & 0xfffffffeU)) && (aiStack_248[0] != 0)) {
            FUN_00f47380(aiStack_248[0]);
          }
          if ((1 < (int)piStack_27c - (int)puStack_284) && (puStack_284 != (undefined2 *)0x0)) {
            FUN_00f47380((int)puStack_284);
          }
        }
        _Src = FUN_00b21490((int)pwVar3);
        puStack_294 = (undefined *)0x0;
        pcStack_290 = (char *)0x0;
        pcStack_28c = (char *)0x0;
        pcVar13 = _Src;
        do {
          cVar5 = *pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (cVar5 != '\0');
        pcVar1 = _Src + (int)(pcVar13 + (-(int)_Src - (int)(_Src + 1))) + 1;
        if (pcVar1 < (char *)0x2) {
          _Dst = &_Src_01667bac;
          pcStack_28c = &DAT_01667bad;
        }
        else {
          _Dst = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar1,"Simulator",0);
          pcStack_28c = pcVar1 + (int)_Dst;
        }
        puStack_294 = _Dst;
        pcStack_290 = _Dst;
        memcpy(_Dst,_Src,(size_t)(_Src + (int)(pcVar13 + (-(int)_Src - (int)(_Src + 1)))));
        pcStack_290 = _Src + (int)(_Dst + (int)(pcVar13 + (-(int)_Src - (int)(_Src + 1))));
        *pcStack_290 = '\0';
        FUN_0093c6d0(aiStack_274,&puStack_294);
        in_stack_fffffcf4 = (undefined4 *)&stack0xfffffd50;
        in_stack_fffffcf8 = L"%ls 0x%08x";
        in_stack_fffffcf0 = 0xd1a7ea;
        FUN_0041e050(in_stack_fffffcf4,L"%ls 0x%08x");
        if ((2 < (int)(iStack_26c - aiStack_274[0] & 0xfffffffeU)) && (aiStack_274[0] != 0)) {
          FUN_00f47380(aiStack_274[0]);
        }
        if ((1 < (int)pcStack_28c - (int)puStack_294) && (puStack_294 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_294);
        }
        (**(code **)(*piVar18 + 0x20))((void *)(piVar18));
        if ((*(wchar_t **)(iStack_2c + 0x10c) == pwVar9) &&
           (*(undefined4 **)(iStack_2c + 0x110) == puStack_2c8)) {
          iVar28 = iStack_2d0;
        }
        iStack_2d0 = iStack_2d0 + 1;
      }
      puStack_2a0 = *(undefined4 **)((int)puStack_2a0 + 0x18);
      while (puStack_2a0 == (void *)0x0) {
        piVar6 = local_29c + 1;
        local_29c = local_29c + 1;
        puStack_2a0 = (undefined4 *)*piVar6;
      }
    } while (puStack_2a0 != pvStack_250);
  }
  (**(code **)(*piVar18 + 0x44))((void *)(piVar18));
  uVar19 = *(uint *)(iStack_34 + 0x110);
  uVar23 = *(undefined4 *)(iStack_34 + 0x10c);
  pvVar14 = (void *)FUN_00b3d300();
  iVar11 = FUN_00b21000(pvVar14,uVar23,uVar19);
  if ((iVar11 != 0) && (piVar6 = *(int **)(iVar11 + 0xc), piVar6 != (int *)0x0)) {
    piStack_2cc = (int *)0x0;
    pvVar14 = (void *)0x0;
    uVar22 = 0xd1a93d;
    uVar23 = FUN_006a0840(piVar6,(int *)0x3d03b03,(int)&stack0xfffffd40,&piStack_2cc,iVar28);
    if ((char)uVar23 != '\0') {
      piStack_27c = (int *)0x0;
      piStack_278 = (int *)0x0;
      aiStack_274[0] = 0;
      piVar10 = (int *)PropertyManager();
      iVar28 = 0x3cddc79;
      uVar23 = 0xd1a96c;
      (**(code **)(*piVar10 + 0x48))((void *)(piVar10));
      piVar15 = piStack_278;
      piVar10 = piStack_27c;
      FUN_00d196f0(&stack0xfffffce8,0x3cddc79);
      FUN_00d1a250(piVar10,piVar15,in_stack_fffffce8,in_stack_fffffcec,in_stack_fffffcf0,
                   in_stack_fffffcf4,(int)in_stack_fffffcf8,uVar22,(int)piVar6,uVar23,iVar28);
      puVar20 = (undefined2 *)&_Src_01667bac;
      iVar28 = 0;
      pcStack_28c = &_Src_01667bac;
      puStack_288 = &_Src_01667bac;
      puStack_284 = &DAT_01667bae;
      piVar6 = piVar18;
      pvVar26 = pvVar14;
      puVar27 = (undefined2 *)&_Src_01667bac;
      if (0 < (int)pvVar14) {
        do {
          puVar20 = puVar27;
          FUN_0041e050(&pcStack_28c,L"Trigger %d");
          FUN_00d15630((int)puStack_2a0);
          FUN_00d15780((int)puStack_2a0);
          piVar10 = cSPUILayout_FindWindowByID((void *)((int)puStack_2a0 + 0xe0),iVar28 + -0x543f0010,'\x01');
          if (piVar10 == (int *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
          }
          piVar18 = piVar6;
          if (piVar10 != piVar6) {
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)((void *)(piVar10));
            }
            piVar18 = piVar10;
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
          puVar27 = (undefined2 *)piStack_2cc[iVar28];
          (**(code **)(*piVar18 + 0x20))((void *)(piVar18));
          piStack_25c = piStack_27c;
          piVar6 = (int *)&DAT_00000001;
          piVar10 = piStack_280;
          if (piStack_280 != piStack_27c) {
            do {
              pvVar4 = (void *)*piVar10;
              if (pvVar4 != (void *)0x2ea8fb98) {
                if (puVar27 != puVar20) {
                  *puVar27 = 0;
                  puVar20 = puVar27;
                }
                piVar15 = (int *)FUN_0067dcd0();
                uStack_298 = 0x3cddc79;
                (**(code **)(*piVar15 + 0x7c))((void *)(piVar15));
                FUN_00930180(pwVar9,(wchar_t *)0x0,(wchar_t *)0x0,awStack_24c,(wchar_t *)0x0);
                (**(code **)(*piVar18 + 0x20))((void *)(piVar18));
                if (pvVar4 == pvVar26) {
                  piVar24 = piVar6;
                }
                piVar6 = (int *)((int)piVar6 + 1);
                puStack_2a0 = pvVar4;
              }
              piVar10 = piVar10 + 1;
            } while (piVar10 != piStack_25c);
          }
          (**(code **)(*piVar18 + 0x44))((void *)(piVar18));
          piVar6 = (int *)(**(code **)(*piVar18 + 0x10))((void *)(piVar18));
          (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
          piVar6 = (int *)(**(code **)(*piVar18 + 0x10))((void *)(piVar18));
          (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
          piVar6 = (int *)(**(code **)(*piVar18 + 0x10))((void *)(piVar18));
          (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
          iVar28 = iVar28 + 1;
          piVar6 = piVar18;
          puVar27 = puVar20;
        } while (iVar28 < (int)pvVar14);
      }
      if ((2 < (int)((int)&DAT_01667bae - (int)puVar20 & 0xfffffffeU)) &&
         (puVar20 != (undefined2 *)0x0)) {
        FUN_00f47380((int)puVar20);
      }
      if ((2 < (int)((int)puStack_284 - (int)pcStack_28c & 0xfffffffeU)) &&
         (pcStack_28c != (char *)0x0)) {
        FUN_00f47380((int)pcStack_28c);
      }
      if ((piStack_27c != (int *)0x0) && (piStack_27c[-1] != 0)) {
        FUN_00f47380((int)piStack_27c);
      }
    }
  }
  FUN_00d15630((int)puStack_2a0);
  FUN_00d17550(puStack_2a0,-0x543f0006,10);
  piVar6 = (int *)0x40a00000;
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 4))((void *)(piVar18));
  }
  cVar5 = (**(code **)(*piVar24 + 0x1c))((void *)(piVar24));
  if (cVar5 != '\0') {
    puVar16 = (uint *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8));
    if ((puVar16[4] & 0x30) == 0) {
      piVar24 = (int *)(uint)(*(short *)((int)puVar16 + 0x12) != 0);
    }
    else {
      piVar24 = (int *)puVar16[2];
      if ((int *)0x60 < piVar24) goto LAB_00d1af16;
    }
    *(uint *)(iStack_38 + 0x118) = (uint)piVar24 / 3;
    if ((puVar16[4] & 0x30) == 0) {
      uVar19 = -(uint)(*(short *)((int)puVar16 + 0x12) != 0) & (uint)puVar16;
    }
    else {
      uVar19 = *puVar16;
    }
    piVar6 = (int *)0x0;
    if (piVar24 != (int *)0x0) {
      puVar12 = (undefined4 *)(uVar19 + 0x10);
      do {
        uVar19 = (uint)piVar6 / 3;
        puVar25 = puVar12;
        puVar17 = ConvertToString8(&piStack_280,puVar12);
        pwVar9 = (wchar_t *)FUN_00d14600((byte *)*puVar17);
        if ((1 < (int)piStack_278 - (int)piStack_280) && (piStack_280 != (int *)0x0)) {
          FUN_00f47380((int)piStack_280);
        }
        FUN_00d15630((int)piStack_2a4);
        if (cStack_30 != '\0') {
          FUN_00d15350(iStack_38,uVar19,pwVar9,(wchar_t *)puVar12[4]);
        }
        if ((((pwVar9 == (wchar_t *)&DAT_00000001) || (pwVar9 == (wchar_t *)0x9)) ||
            (pwVar9 == (wchar_t *)&DAT_0000000a)) ||
           ((pwVar9 == (wchar_t *)0xd || (cVar5 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8)), cVar5 == '\0'))))
        {
          FUN_00d17550(piStack_2a4,uVar19 | 0xabc00000,(int)pwVar9);
        }
        else {
          FUN_00d15780((int)piStack_2a4);
          piVar10 = cSPUILayout_FindWindowByID(piStack_2a4 + 0x38,uVar19 | 0xabc00000,'\x01');
          if (piVar10 == (int *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)((void *)(piVar10));
            }
          }
          iVar28 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
          if ((*(ushort *)(iVar28 + 0x10) & 0x30) == 0) {
            uVar19 = (uint)(*(short *)(iVar28 + 0x12) != 0);
          }
          else {
            uVar19 = *(uint *)(iVar28 + 8);
          }
          for (; uVar19 != 0; uVar19 = uVar19 - 1) {
            (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
          }
          (**(code **)(*piVar10 + 0x44))((void *)(piVar10));
          (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
        puVar12 = puVar25 + 0xc;
        fVar21 = fVar21 + 30.0;
        piVar6 = (int *)((int)piVar6 + 3);
      } while (piVar6 < piVar24);
    }
  }
LAB_00d1af16: ;
  puVar12 = (undefined4 *)(**(code **)(*(int *)piStack_2a4[0x2a] + 0x34))();
  iStack_26c = *puVar12;
  uStack_264 = puVar12[2];
  local_268 = 0;
  fStack_260 = fVar21;
  (**(code **)(*(int *)piStack_2a4[0x2a] + 0x60))();
  if (piStack_2a4[0x2b] != 0) {
    (**(code **)(*(int *)piStack_2a4[0x2b] + 0x34))();
    (**(code **)(*(int *)piStack_2a4[0x2b] + 0x24))();
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_2d0
#undef piStack_2cc
#undef puStack_2c8
#undef piStack_2a4
#undef puStack_2a0
#undef local_29c
#undef uStack_298
#undef puStack_294
#undef pcStack_290
#undef pcStack_28c
#undef puStack_288
#undef puStack_284
#undef piStack_280
#undef piStack_27c
#undef piStack_278
#undef aiStack_274
#undef iStack_26c
#undef local_268
#undef uStack_264
#undef fStack_260
#undef piStack_25c
#undef pvStack_250
#undef awStack_24c
#undef aiStack_248
#undef iStack_240
#undef iStack_38
#undef iStack_34
#undef cStack_30
#undef iStack_2c
#undef iStack_14
#undef uStack_10

// FUN_00d1afe0 @ 0x00d1afe0 (SporeApp(V2).c:1469746) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0167ade8
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#undef _DAT_0167ae08
#undef _DAT_0167ae0c
#undef _DAT_0167ae10
#undef _DAT_0167ae14
#undef _DAT_0167ae18
#undef _DAT_0167ae1c
#undef _DAT_0169dc24
#undef _DAT_0169dc9c
#define DAT_0167ade8 (*(undefined1 *)GIMG(0x167ade8))
#define DAT_0169dc28 (*(undefined4 *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(undefined4 *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(undefined4 *)GIMG(0x169dc30))
#define _DAT_0167ae08 (*(undefined4 *)GIMG(0x167ae08))
#define _DAT_0167ae0c (*(undefined4 *)GIMG(0x167ae0c))
#define _DAT_0167ae10 (*(undefined4 *)GIMG(0x167ae10))
#define _DAT_0167ae14 (*(undefined4 *)GIMG(0x167ae14))
#define _DAT_0167ae18 (*(undefined4 *)GIMG(0x167ae18))
#define _DAT_0167ae1c (*(undefined4 *)GIMG(0x167ae1c))
#define _DAT_0169dc24 (*(undefined4 *)GIMG(0x169dc24))
#define _DAT_0169dc9c (*(undefined4 *)GIMG(0x169dc9c))
undefined4 FUN_00d1afe0_ghidra(void *this, undefined **param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00d1b1c0();
  extern uint LAB_00d1b308();
  extern uint LAB_013674b6();
  extern uint LAB_0137d8fe();
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff98;
  undefined4 stack0xffffff9c;
  undefined4 in_EAX;
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  uint3 uVar13;
  undefined3 extraout_var;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  void *this_00;
  ushort *puVar10;
  float fVar11;
  int *piVar12;
  float unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  char cVar14;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define afStack_58 GHIDRA_FARR(float, [2], 0x58)
#define auStack_50 GHIDRA_FARR(undefined1, [12], 0x50)
#define auStack_44 GHIDRA_FARR(undefined1, [12], 0x44)
#define auStack_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define afStack_34 GHIDRA_FARR(float, [2], 0x34)
#define auStack_2c GHIDRA_FARR(undefined1, [8], 0x2c)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined1, 0x1c)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == (undefined **)0xf62def) {
    uVar9 = param_2[6];
    uVar1 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
    if (uVar9 == uVar1) {
      uVar2 = FUN_00d160c0((int)this + -0x3c);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    goto LAB_00d1bb48;
  }
  if (param_1 == (undefined **)&DAT_015ccac2) {
    _DAT_0169dc24 = _DAT_0169dc24 + 1;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (param_1 == (undefined **)0x3d0891e) {
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xa4),-0x543f0008,'\x01');
    if (piVar3 == (int *)0x0) {
      local_60 = (int *)0x0;
    }
    else {
      local_60 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
      if (local_60 != (int *)0x0) {
        (**(code **)*local_60)((void *)(local_60));
        piVar3 = (int *)(**(code **)(*local_60 + 0x10))((void *)(local_60));
        (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      }
    }
    pvVar4 = (void *)FUN_00b3d300();
    piVar3 = FUN_00b20c60(pvVar4,0x36be27e);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x36be278);
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
    }
    FUN_00d172d0((void *)((int)this + -0x3c),piVar3,'\0');
    FUN_00d1a2b0((int)this + -0x3c);
    piVar5 = piVar3;
    pvVar4 = (void *)FUN_00b3d300();
    uVar1 = FUN_00b225d0(pvVar4,piVar5);
    if ((*(int **)((int)this + 0x70) != (int *)0x0) && (*(int *)((int)this + 0x6c) != 0)) {
      iVar8 = param_2[2];
      (**(code **)(**(int **)((int)this + 0x70) + 0x24))((void *)(*(int *)((int)this + 0x70)), iVar8,1);
      uVar1 = (**(code **)(**(int **)((int)this + 0x6c) + 100))((void *)(*(int *)((int)this + 0x6c)), 0,(float)-iVar8);
    }
    if (piVar3 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    if (local_60 != (int *)0x0) {
      uVar2 = (**(code **)(*local_60 + 4))((void *)(local_60));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    goto LAB_00d1bb48;
  }
  piVar5 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
  piVar3 = (int *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0);
  if ((*(byte *)(piVar3 + 4) & 0x30) == 0) {
    if (*(short *)((int)piVar3 + 0x12) != 0) goto LAB_00d1b1c0;
  }
  else {
    piVar3 = (int *)*piVar3;
LAB_00d1b1c0: ;
    if (piVar3 != (int *)0x0) {
      uStack_4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x17f243b);
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1186577);
    }
  }
  piVar3 = (int *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 1);
  iVar8 = *piVar3;
  iVar6 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 3);
  uStack_5c = *(undefined4 *)(iVar6 + 8);
  uVar1 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 2);
  uVar13 = (uint3)(uVar1 >> 8);
  if (param_1 < (undefined **)0x1cbf99a) {
    if (param_1 == (undefined **)0x1cbf999) {
      DAT_0167ade8 = 1;
      piVar3 = (int *)FUN_00b3d240();
      puVar7 = (undefined4 *)
               (**(code **)(*piVar3 + 0x38))((void *)(piVar3), auStack_38,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
      _DAT_0167ae14 = *puVar7;
      _DAT_0167ae18 = puVar7[1];
      _DAT_0167ae1c = puVar7[2];
      _DAT_0167ae10 = _DAT_0167ae1c;
      _DAT_0167ae08 = *puVar7;
      _DAT_0167ae0c = puVar7[1];
      return CONCAT31((int3)((uint)_DAT_0167ae1c >> 8),1);
    }
    if (param_1 < (undefined **)0x127ec9e) {
      if (param_1 != (undefined **)0x127ec9d) {
        if (param_1 < (undefined **)0x1270f6c) {
          if (param_1 != (undefined **)0x1270f6b) {
            if (param_1 == (undefined **)0xe39174) {
              uVar2 = FUN_00d15ab0(piStack_c,(byte)iVar8);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            if (param_1 == (undefined **)0xe615bf) {
              uVar2 = FUN_00d15af0(piStack_c,(byte)iVar8);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            if (param_1 == (undefined **)0xfc6f3b) {
              FUN_00d15280();
              return CONCAT31(extraout_var,1);
            }
LAB_00d1bb08: ;
            return (uint)uVar13 << 8;
          }
        }
        else if (((param_1 != (undefined **)0x1271936) && (param_1 != (undefined **)0x127433b)) &&
                (param_1 != &PTR_DAT_0127e78c)) goto LAB_00d1bb08;
      }
LAB_00d1b308: ;
      uVar2 = FUN_00d178a0((void *)((int)this + -0x3c),param_1,piStack_8);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (&DAT_01380379 < param_1) {
      if (param_1 != (undefined **)&DAT_0158b25b) {
        if (param_1 == (undefined **)GIMG(0x158b25d)) {
          piStack_8 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_8, 1),iVar8 != 0);
          pvVar4 = (void *)FUN_00b3d280();
          if (pvVar4 != (void *)0x0) {
            FUN_00b10c40(pvVar4,(char)piStack_8);
          }
          cVar14 = iVar8 == 0;
          pvVar4 = (void *)FUN_0067cab0();
          uVar2 = FUN_008013d0(pvVar4,cVar14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        goto LAB_00d1bb08;
      }
      pvVar4 = (void *)FUN_00b3d280();
      uVar1 = 0;
      if (pvVar4 != (void *)0x0) {
        FUN_00b0f720(pvVar4,0x3dcccccd,0x3dcccccd,0x3dcccccd,0x3dcccccd,0x3dcccccd);
        piVar3 = (int *)FUN_00b3d240();
        uVar1 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &uStack_5c,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
        if (0.0 < unaff_ESI * unaff_ESI + unaff_EBP * unaff_EBP + unaff_EDI * unaff_EDI) {
          uVar2 = FUN_00b13bb0(pvVar4,(float *)&stack0xffffff90,0);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
    }
    else {
      if (param_1 == (undefined **)&DAT_01380379) {
        uVar2 = FUN_00d15980((void *)((int)this + -0x3c),&DAT_01380379,piStack_8);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 == (undefined **)&LAB_013674b6) goto LAB_00d1b308;
      if (param_1 == (undefined **)0x137c407) {
        uVar2 = FUN_00d164d0((int)this + -0x3c);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 != (undefined **)&LAB_0137d8fe) {
        return (uint)uVar13 << 8;
      }
    }
  }
  else if (param_1 < (undefined **)0x4f64c5e) {
    if (param_1 != (undefined **)0x4f64c5d) {
      if (param_1 < (undefined **)0x2afab08) {
        if (param_1 == (undefined **)0x2afab07) {
          piVar3 = (int *)FUN_00b3d240();
          (**(code **)(*piVar3 + 0x38))((void *)(piVar3), auStack_50,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
          pvVar4 = (void *)FUN_00b3d300();
          pvVar4 = (void *)FUN_00b938b0(pvVar4);
          uStack_1c = 1;
          uVar9 = (**(code **)(**(int **)((int)this + 0x68) + 0x28))((void *)(*(int *)((int)this + 0x68)));
          if (((uVar9 & 1) != 0) &&
             (piVar3 = (int *)FUN_00d15330((int *)((int)this + 0x10)), piVar3 != (int *)0x0)) {
            FUN_00d172d0((void *)((int)this + -0x3c),piVar3,'\x01');
            FUN_00c3eac0(pvVar4,(int)piVar3);
            uStack_1c = 0;
            if (*(int *)((int)pvVar4 + 0x108) == -0x3fed51e1) {
              *(int *)((int)pvVar4 + 0x11c) = *(int *)((int)pvVar4 + 0x11c) + 1;
            }
          }
          this_00 = (void *)FUN_00b3d350();
          FUN_00b7e3b0(this_00,(float *)&stack0xffffff90,(float *)&stack0xffffff9c);
          FUN_006985b0(afStack_58,(float *)&stack0xffffff90);
          FUN_0069b600(afStack_34,afStack_58,(float *)&stack0xffffff90);
          (**(code **)(*(int *)((int)pvVar4 + 0x34) + 0x38))((void *)((int)pvVar4 + 0x34), &stack0xffffff9c);
          (**(code **)(*(int *)((int)pvVar4 + 0x34) + 0x3c))((void *)((int)pvVar4 + 0x34), auStack_38);
          FUN_00c70110((void *)((int)this + 0x10),(int *)((int)pvVar4 + 0x34));
          uVar2 = FUN_00d1a2b0((int)this + -0x3c);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (param_1 < (undefined **)0x2943aa0) {
          if (param_1 != (undefined **)0x2943a9f) {
            if (param_1 == (undefined **)0x1cbf99a) {
              piVar3 = (int *)FUN_00b3d240();
              puVar7 = (undefined4 *)
                       (**(code **)(*piVar3 + 0x38))
                                 ((void *)(piVar3), auStack_2c,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
              _DAT_0167ae14 = *puVar7;
              _DAT_0167ae18 = puVar7[1];
              _DAT_0167ae1c = puVar7[2];
              return CONCAT31((int3)((uint)puVar7[2] >> 8),1);
            }
            if (param_1 != (undefined **)0x244aaa4) goto LAB_00d1bb08;
            if (unaff_EDI != 0.0) {
              iVar8 = FUN_00d15330((int *)((int)this + 0x10));
              uVar1 = 0;
              if (iVar8 != 0) {
                uVar2 = FUN_00d1a2b0((int)this + -0x3c);
                return CONCAT31((int3)((uint)uVar2 >> 8),1);
              }
            }
          }
        }
        else {
          if (param_1 != (undefined **)0x2a65b79) goto LAB_00d1bb08;
          DAT_0167ade8 = 0;
          uVar1 = FUN_00d18860((void *)((int)this + -0x3c),(int *)0x0);
          if (*(int **)((int)this + 0x68) != (int *)0x0) {
            uVar1 = (**(code **)(**(int **)((int)this + 0x68) + 0x7c))((void *)(*(int *)((int)this + 0x68)), 1,0);
          }
          if (*(int **)((int)this + 0x80) != (int *)0x0) {
            uVar1 = (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,0);
          }
          if (*(int **)((int)this + 0x78) != (int *)0x0) {
            uVar2 = (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 1,0);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
      }
      else if (param_1 < (undefined **)0x3a86a58) {
        if ((param_1 < (undefined **)0x3a86a56) && (param_1 != (undefined **)0x2afab18)) {
          return (uint)uVar13 << 8;
        }
      }
      else {
        if (param_1 != (undefined **)0x3a86a8e) goto LAB_00d1bb08;
        piVar3 = (int *)FUN_00b3d240();
        uVar1 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3), auStack_50,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
        if ((*(int *)((int)this + 0x7c) != 0) &&
           (uVar1 = FUN_0041dd30((float *)&stack0xffffff9c,(float *)&DAT_0169dc28),
           (char)uVar1 != '\0')) {
          FUN_00b908c0();
          uVar2 = (**(code **)(**(int **)((int)this + 0x7c) + 0x40))((void *)(*(int *)((int)this + 0x7c)));
          puVar10 = (ushort *)(**(code **)(**(int **)((int)this + 0x7c) + 0x34))((void *)(*(int *)((int)this + 0x7c)), uVar2);
          iStack_20 = FUN_00572c50(puVar10);
          iVar8 = FUN_00b9b090((float *)&stack0xffffff98,(int)&iStack_20,1,iStack_20);
          return CONCAT31((int3)((uint)iVar8 >> 8),1);
        }
      }
    }
  }
  else if (param_1 < (undefined **)0x52ba744e) {
    if (param_1 == (undefined **)0x52ba744d) {
      uVar2 = FUN_00d15160((undefined4 *)&stack0xffffff98,0xc5eb4d3d);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (param_1 == (undefined **)0x4f65079) {
      pvVar4 = (void *)FUN_00b3d300();
      piVar3 = (int *)FUN_00b938b0(pvVar4);
      piStack_8 = (int *)((int)this + 0x10);
      piVar5 = (int *)FUN_00d15330(piStack_8);
      if (((piVar5 == (int *)0x0) || (piVar5[0x42] != -0x3fed51e1)) || (piVar5[0x49] != 4)) {
        if ((_DAT_0169dc9c & 1) == 0) {
          _DAT_0169dc9c = _DAT_0169dc9c | 1;
          FUN_0092e3d0(&stack0xffffff90,2);
          DAT_0169dc98 = unaff_EDI;
        }
        fVar11 = (float)((int)DAT_0169dc98 + 1);
        iVar8 = 0;
        DAT_0169dc98 = fVar11;
      }
      else {
        fVar11 = (float)piVar5[0x45];
        iVar8 = piVar5[0x47] + 1;
      }
      piVar3[0x42] = -0x3fed51e1;
      piVar3[0x43] = 0;
      piVar3[0x44] = 0;
      piVar3[0x45] = (int)fVar11;
      piVar3[0x47] = iVar8;
      piVar3[0x48] = 0x3f800000;
      piVar3[0x49] = 4;
      piVar12 = (int *)FUN_00b3d240();
      (**(code **)(*piVar12 + 0x38))((void *)(piVar12), &uStack_5c,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
      pvVar4 = (void *)FUN_00b3d350();
      FUN_00b7e3b0(pvVar4,(float *)&stack0xffffff9c,(float *)&stack0xffffff90);
      FUN_006985b0(afStack_58,(float *)&stack0xffffff9c);
      FUN_0069b600(afStack_34,afStack_58,(float *)&stack0xffffff9c);
      (**(code **)(piVar3[0xd] + 0x38))((void *)(piVar3 + 0xd), &stack0xffffff90);
      (**(code **)(piVar3[0xd] + 0x3c))((void *)(piVar3 + 0xd), auStack_38);
      if (piVar5 != (int *)0x0) {
        FUN_00b5f950(piVar5 + 0x67,piVar3);
        if (iVar8 == 0) {
          FUN_00b5f950(piVar5 + 0x68,piVar5);
        }
        FUN_00ac9480(piVar3 + 0x68,piVar5 + 0x68);
      }
      piVar3 = FUN_00c70110(pvStack_24,piVar3 + 0xd);
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
    if (param_1 != (undefined **)0x12ba6ae8) {
      if (param_1 != (undefined **)0x32b9318d) goto LAB_00d1bb08;
      piVar3 = (int *)FUN_00b3d240();
      uVar1 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3), auStack_44,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
      if (*(int **)((int)this + 0x84) != (int *)0x0) {
        uVar2 = (**(code **)(**(int **)((int)this + 0x84) + 0x40))((void *)(*(int *)((int)this + 0x84)));
        puVar10 = (ushort *)(**(code **)(**(int **)((int)this + 0x84) + 0x34))((void *)(*(int *)((int)this + 0x84)), uVar2);
        uVar2 = FUN_00572c50(puVar10);
        uVar2 = FUN_00d15160(&uStack_5c,uVar2);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  else {
    if (param_1 != (undefined **)0x92baae9b) {
      if (param_1 == (undefined **)0xb2ba6adb) {
        uVar2 = FUN_00d19460();
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 == (undefined **)0xb2baae85) {
        uVar2 = FUN_00d15c00('\x01');
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      goto LAB_00d1bb08;
    }
    uVar1 = FUN_00d15c00('\0');
  }
LAB_00d1bb48: ;
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef local_60
#undef uStack_5c
#undef afStack_58
#undef auStack_50
#undef auStack_44
#undef auStack_38
#undef afStack_34
#undef auStack_2c
#undef pvStack_24
#undef iStack_20
#undef uStack_1c
#undef piStack_c
#undef piStack_8
#undef uStack_4
#undef DAT_0167ade8
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#undef _DAT_0167ae08
#undef _DAT_0167ae0c
#undef _DAT_0167ae10
#undef _DAT_0167ae14
#undef _DAT_0167ae18
#undef _DAT_0167ae1c
#undef _DAT_0169dc24
#undef _DAT_0169dc9c
#define DAT_0167ade8 (*(char *)GIMG(0x167ade8))
#define DAT_0169dc28 (*(float *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(float *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(float *)GIMG(0x169dc30))

// FUN_00d1bcc0 @ 0x00d1bcc0 (SporeApp(V2).c:1470180) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d1bcc0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01479e04;
  param_1[0xf] = &PTR_LAB_01479df4;
  param_1[0x10] = &PTR_LAB_01479dd8;
  param_1[0x11] = &PTR_LAB_01479dc8;
  piVar2 = (int *)FUN_0067de20();
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_SetCamera_015825dc);
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_GameplayMarker_015825e0);
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_GameplayMarkerTemplate_015825e4);
  piVar2 = (int *)param_1[0x41];
  if (piVar2 != (int *)0x0) {
    param_1[0x41] = 0;
    FUN_00571db0(piVar2,param_1[0x42],param_1[0x43],param_1[0x44],param_1[0x45]);
  }
  FUN_00811fe0(param_1 + 0x38);
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  iVar1 = param_1[0x24];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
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
  FUN_00b638b0(param_1 + 0x16);
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 0xc0))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 0xc0))();
  }
  param_1[0x11] = &PTR_FUN_013ec458;
  param_1[0x10] = &PTR_purecall_013eb938;
  param_1[0xf] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_014771d8;
  FUN_00e4b990((undefined4 *)param_1[0xb]);
  FUN_00b1b830((undefined4 *)param_1[4]);
  return;
}
