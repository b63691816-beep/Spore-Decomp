/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0059db40 @ 0x0059db40 (SporeApp(V2).c:200765) [ci_lift, frame, regvars, vcall_this]
void FUN_0059db40_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EBX;
  int iVar4;
  undefined4 *puVar5;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
  int iVar6;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piStack_38 = (int *)0x59db4e;
  piVar2 = (int *)FUN_0067dcd0();
  local_18 = DAT_0150e79c;
  piStack_38 = (int *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_20 = &PTR_LAB_013f662c;
  local_1c = &DAT_00b1b104;
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &local_14,&local_20);
  iVar6 = ((int)local_1c - (int)local_20) / 0xc;
  if (0 < iVar6) {
    iVar4 = 0;
    do {
      puVar5 = (undefined4 *)((int)local_20 + iVar4);
      piStack_38 = (int *)0x0;
      piVar3 = (int *)PropertyManager();
      piVar2 = piStack_38;
      if (piStack_38 != (int *)0x0) {
        piStack_38 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *puVar5,puVar5[2],&piStack_38);
      if (cVar1 == '\0') {
LAB_0059dc27: ;
        if (piStack_38 != (int *)0x0) {
          (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
        }
      }
      else {
        piVar2 = *(int **)(unaff_EBX + 0x10);
        if (*(int **)(unaff_EBX + 0x14) <= piVar2) {
          FUN_004b6000((void *)(unaff_EBX + 0xc),piVar2,(int *)&piStack_38);
          goto LAB_0059dc27;
        }
        *(int **)(unaff_EBX + 0x10) = piVar2 + 1;
        if (piVar2 == (int *)0x0) goto LAB_0059dc27;
        *piVar2 = (int)piStack_38;
        if (piStack_38 != (int *)0x0) {
          (**(code **)*piStack_38)((void *)(piStack_38));
          goto LAB_0059dc27;
        }
      }
      iVar4 = iVar4 + 0xc;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if ((local_20 != (undefined **)0x0) && (local_20[-1] != (undefined *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  return;
}
#undef piStack_38
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_0059dc70 @ 0x0059dc70 (SporeApp(V2).c:200838) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0059dc70_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_0059e05a();
  undefined4 stack0xffffff6c;
  short sVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  bool bVar5;
  char cVar6;
  float *pfVar7;
  void *this_00;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  bool bVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 unaff_EDI;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
  undefined4 *unaff_retaddr;
  undefined4 uVar21;
  undefined4 uVar22;
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(double, 0x7c)
#define pfStack_74 GHIDRA_FVAR(float *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(float *, 0x3c)
#define local_38 GHIDRA_FVAR(float *, 0x38)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define aiStack_18 GHIDRA_FARR(int, [3], 0x18)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  pfVar7 = (float *)0x248dca26;
  if (((*(int *)((int)this + 0xc) != *(int *)((int)this + 0x10)) ||
      (*(int *)(param_1 + 0x18) == 0x248dca26)) &&
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0xdc) != 0)) {
    if (*(int *)(param_1 + 0x18) == 0x248dca26) {
      iVar9 = *(int *)(param_1 + 0x28);
      pfVar7 = (float *)0x0;
      if (iVar9 != 0) {
        *param_2 = iVar9;
        *(undefined1 *)(param_2 + 2) = 1;
        return CONCAT31((int3)((uint)iVar9 >> 8),1);
      }
    }
    else {
      piVar14 = (int *)0x0;
      pfVar7 = (float *)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2);
      puVar16 = (undefined4 *)0x0;
      local_68 = (int *)0x0;
      local_64 = (int *)0x0;
      local_60 = (int *)0x0;
      local_40 = (undefined4 *)0x0;
      local_3c = (float *)0x0;
      local_38 = (float *)0x0;
      local_6c = 0;
      local_7c = (double)CONCAT44(GHIDRA_PART(uint, local_7c, 4),pfVar7);
      local_50 = this;
      if (0 < (int)pfVar7) {
        do {
          piVar14 = *(int **)(*(int *)((int)local_50 + 0xc) + local_6c * 4);
          local_8c = piVar14;
          if (piVar14 != (int *)0x0) {
            (**(code **)*piVar14)((void *)(piVar14));
          }
          pfVar7 = (float *)(**(code **)(*piVar14 + 0x1c))((void *)(piVar14), 0xf150ffb0);
          pfVar4 = local_3c;
          if ((char)pfVar7 != '\0') {
            puVar16 = (undefined4 *)(**(code **)(*piVar14 + 0x28))((void *)(piVar14), 0xf150ffb0);
            if ((*(ushort *)(puVar16 + 4) & 0x30) == 0) {
              uVar15 = (uint)(*(short *)((int)puVar16 + 0x12) != 0);
              piVar8 = (int *)(-(uint)(*(short *)((int)puVar16 + 0x12) != 0) & (uint)puVar16);
            }
            else {
              uVar15 = puVar16[2];
              piVar8 = (int *)*puVar16;
            }
            pfVar7 = (float *)0x0;
            pfVar4 = local_3c;
            if (0 < (int)uVar15) {
LAB_0059dda0: ;
              if (*piVar8 != *(int *)(param_1 + 0x18)) goto code_r0x0059dda4;
              bVar5 = true;
              uVar22 = FUN_006a0ae0(piVar14,(int *)0xff50f753,(int)&iStack_80,&iStack_54,unaff_EDI);
              if (!(((char)uVar22 == '\0') || (iStack_80 < 1))) {
                iVar9 = 0;
                bVar5 = false;
                iStack_2c = 0;
                puStack_28 = (undefined1 *)0x0;
                puStack_24 = (undefined1 *)0x0;
                if (0 < iStack_80) {
                  do {
                    uStack_84 = (char *)((uint)uStack_84 & 0xffffff);
                    if (puStack_28 < puStack_24) {
                      puVar11 = puStack_28 + 1;
                      if (puStack_28 != (undefined1 *)0x0) {
                        *puStack_28 = 0;
                      }
                    }
                    else {
                      eastl_sp_vector_allocator_DoInsertValue_013740(&iStack_2c,puStack_28,(undefined1 *)((int)&uStack_84 + 3));
                      puVar11 = puStack_28;
                    }
                    puStack_28 = puVar11;
                    iVar9 = iVar9 + 1;
                  } while (iVar9 < iStack_80);
                }
                iVar9 = iStack_2c;
                piVar14 = *(int **)(param_1 + 0x14);
                if (piVar14 == (int *)0x0) {
                  if (*(int *)(param_1 + 0x10) != 0) {
                    piVar14 = *(int **)(*(int *)(param_1 + 0x10) + 0x28);
                    goto LAB_0059de5a;
                  }
                }
                else {
  LAB_0059de5a: ;
                  piStack_70 = piVar14;
                  if (piVar14 != (int *)0x0) {
                    uVar15 = 0;
                    iStack_44 = FUN_004accf0((int)piVar14);
                    if (0 < iStack_44) {
                      do {
                        this_00 = (void *)FUN_004accb0(piVar14,uVar15);
                        uVar22 = FUN_00435d40((int)this_00);
                        if ((char)uVar22 != '\0') {
                          FUN_00440b90(this_00,aiStack_18);
                          iVar17 = 0;
                          if (0 < iStack_80) {
                            iVar12 = 0;
                            do {
                              uVar22 = FUN_004a9a90(aiStack_18,(int *)(iVar12 + iStack_54));
                              if ((char)uVar22 != '\0') {
                                *(undefined1 *)(iVar17 + iVar9) = 1;
                              }
                              iVar17 = iVar17 + 1;
                              iVar12 = iVar12 + 0xc;
                              piVar14 = piStack_70;
                            } while (iVar17 < iStack_80);
                          }
                        }
                        uVar15 = uVar15 + 1;
                      } while ((int)uVar15 < iStack_44);
                    }
                    iVar17 = 0;
                    bVar5 = true;
                    if (0 < iStack_80) {
                      do {
                        if (*(char *)(iVar17 + iVar9) == '\0') {
                          bVar5 = false;
                          break;
                        }
                        iVar17 = iVar17 + 1;
                      } while (iVar17 < iStack_80);
                    }
                  }
                }
                if ((iVar9 != 0) && (*(int *)(iVar9 + -4) != 0)) {
                  FUN_00f47380(iVar9);
                }
              }
              bVar13 = true;
              pfVar7 = (float *)FUN_006a0ae0(local_8c,(int *)0xe99ed6ff,(int)&pfStack_74,&iStack_4c,
                                             unaff_EDI);
              if ((((char)pfVar7 != '\0') && (pfVar7 = pfStack_74, 0 < (int)pfStack_74)) &&
                 (*(int *)(param_1 + 0x10) != 0)) {
                bVar13 = false;
                iVar9 = 0;
                if (0 < (int)pfStack_74) {
                  iVar17 = 0;
                  do {
                    piVar14 = (int *)(iVar17 + iStack_4c);
                    piVar8 = FUN_00440b90(*(void **)(param_1 + 0x10),auStack_c);
                    pfVar7 = (float *)FUN_004a9a90(piVar8,piVar14);
                    if ((char)pfVar7 != '\0') {
                      bVar13 = true;
                      break;
                    }
                    iVar9 = iVar9 + 1;
                    iVar17 = iVar17 + 0xc;
                  } while (iVar9 < (int)pfStack_74);
                }
              }
              piVar14 = local_8c;
              pfVar4 = local_3c;
              if ((bVar5) && (bVar13)) {
                if (local_64 < local_60) {
                  piVar8 = local_64 + 1;
                  if (local_64 != (int *)0x0) {
                    *local_64 = (int)local_8c;
                    local_64 = local_64 + 1;
                    (**(code **)*local_8c)((void *)(local_8c));
                    piVar8 = local_64;
                  }
                }
                else {
                  FUN_004b6000(&local_68,local_64,(int *)&local_8c);
                  piVar14 = local_8c;
                  piVar8 = local_64;
                }
                local_64 = piVar8;
                fStack_88 = 1.0;
                if (((piVar14 != (int *)0x0) &&
                    (cVar6 = (**(code **)(*piVar14 + 0x24))((void *)(piVar14), 0x29eb123,&piStack_48), cVar6 != '\0'))
                   && (*(short *)((int)piStack_48 + 0x12) == 10)) {
                  piVar14 = piStack_48;
                  if ((*(byte *)(piStack_48 + 4) & 0x30) != 0) {
                    piVar14 = (int *)*piStack_48;
                  }
                  bVar5 = SP_cSPEditorAnimatedCreatureData_CompareAnimationToLastPlayed(param_3,*piVar14);
                  if (bVar5) {
                    fStack_88 = 0.0;
                  }
                }
                if (local_3c < local_38) {
                  pfVar7 = local_3c;
                  pfVar4 = local_3c + 1;
                  if (local_3c != (float *)0x0) {
                    *local_3c = fStack_88;
                  }
                }
                else {
                  pfVar7 = (float *)eastl_sp_vector_allocator_DoInsertValue_013340(&local_40,local_3c,&fStack_88);
                  pfVar4 = local_3c;
                }
              }
            }
          }
LAB_0059e05a: ;
          local_3c = pfVar4;
          if (local_8c != (int *)0x0) {
            pfVar7 = (float *)(**(code **)(*local_8c + 4))((void *)(local_8c));
          }
          puVar16 = local_40;
          piVar14 = local_68;
          local_6c = local_6c + 1;
        } while (local_6c < GHIDRA_PART(uint, local_7c, 0));
        if (local_68 != local_64) {
          iVar17 = (int)local_3c - (int)local_40 >> 2;
          iVar9 = 0;
          fVar20 = 0.0;
          fStack_88 = 0.0;
          if (0 < iVar17) {
            do {
              pfVar7 = (float *)(local_40 + iVar9);
              iVar9 = iVar9 + 1;
              fVar20 = *pfVar7 + fVar20;
            } while (iVar9 < iVar17);
            fStack_88 = fVar20;
            if ((fVar20 == 0.0) && (iVar9 = iVar17, puVar10 = local_40, 0 < iVar17)) {
              for (; iVar12 = iVar17, iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar10 = 0x3f800000;
                puVar10 = puVar10 + 1;
              }
              do {
                iVar12 = iVar12 + -1;
                fVar20 = fVar20 + 1.0;
                fStack_88 = fVar20;
              } while (iVar12 != 0);
            }
          }
          local_7c = (double)fStack_88;
          fVar18 = FUN_009360d0((int *)&DAT_01601760);
          fVar19 = (float10)local_7c;
          fVar18 = fVar18 * fVar19;
          if ((fVar18 < fVar19) && (fVar19 = fVar18, fVar18 < (float10)0)) {
            fVar19 = (float10)0;
          }
          fVar20 = 0.0;
          local_7c = (double)CONCAT44(GHIDRA_PART(uint, local_7c, 4),(float)fVar19);
          iVar12 = 0;
          iVar9 = 0;
          if (0 < iVar17) {
            do {
              iVar12 = iVar9;
              fVar20 = (float)puVar16[iVar12] + fVar20;
              if ((float)fVar19 < fVar20) break;
              iVar9 = iVar12 + 1;
            } while (iVar12 + 1 < iVar17);
          }
          if (((int)local_64 - (int)piVar14 >> 2 <= iVar12) || (iVar12 < 0)) {
            iVar12 = 0;
          }
          piVar8 = (int *)piVar14[iVar12];
          if (piVar8 != (int *)0x0) {
            (**(code **)*piVar8)((void *)(piVar8));
          }
          uVar22 = 0x29eb123;
          cVar6 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
          if (cVar6 != '\0') {
            uVar21 = 0x29eb123;
            puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8));
            sVar1 = *(short *)((int)puVar10 + 0x12);
            if ((sVar1 == 10) || (sVar1 == 0x10)) {
              if ((*(byte *)(puVar10 + 4) & 0x30) == 0) {
                puVar10 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar10);
              }
              else {
                puVar10 = (undefined4 *)*puVar10;
              }
            }
            else {
              puVar10 = &DAT_015d1164;
            }
            *unaff_retaddr = *puVar10;
            uVar22 = FUN_006a1450(piVar8,0xf711981f,&uStack_84,uVar21,uVar22);
            if ((char)uVar22 != '\0') {
              strncpy(&stack0xffffff6c,uStack_84,4);
              unaff_retaddr[1] = 0;
            }
            cVar6 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8), 0x654234db);
            if (cVar6 != '\0') {
              puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8), 0x654234db);
              sVar1 = *(short *)((int)puVar10 + 0x12);
              if ((sVar1 == 1) || (sVar1 == 0x10)) {
                if ((*(byte *)(puVar10 + 4) & 0x30) == 0) {
                  puVar11 = (undefined1 *)(-(uint)(sVar1 != 0) & (uint)puVar10);
                }
                else {
                  puVar11 = (undefined1 *)*puVar10;
                }
              }
              else {
                puVar11 = &DAT_015d115d;
              }
              *(undefined1 *)(unaff_retaddr + 2) = *puVar11;
            }
            uVar22 = (**(code **)(*piVar8 + 4))((void *)(piVar8));
            piVar8 = piStack_70;
            piVar2 = piVar14;
            if ((puVar16 != (undefined4 *)0x0) && (puVar16[-1] != 0)) {
              uVar22 = FUN_00f47380((int)puVar16);
              piVar8 = piStack_70;
            }
            for (; piVar3 = piStack_70, piVar2 < piStack_70; piVar2 = piVar2 + 1) {
              piStack_70 = piVar8;
              if ((int *)*piVar2 != (int *)0x0) {
                uVar22 = (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
              }
              piVar8 = piStack_70;
              piStack_70 = piVar3;
            }
            if ((piVar14 != (int *)0x0) && (piVar14[-1] != 0)) {
              piStack_70 = piVar8;
              uVar22 = FUN_00f47380((int)piVar14);
            }
            return CONCAT31((int3)((uint)uVar22 >> 8),1);
          }
          pfVar7 = (float *)(**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      piVar2 = local_64;
      piVar8 = piVar14;
      if ((puVar16 != (undefined4 *)0x0) && (puVar16[-1] != 0)) {
        pfVar7 = (float *)FUN_00f47380((int)puVar16);
      }
      for (; piVar8 < piVar2; piVar8 = piVar8 + 1) {
        if ((int *)*piVar8 != (int *)0x0) {
          pfVar7 = (float *)(**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
        }
      }
      if ((piVar14 != (int *)0x0) && (piVar14[-1] != 0)) {
        pfVar7 = (float *)FUN_00f47380((int)piVar14);
      }
    }
  }
  *param_2 = 0;
  return (uint)pfVar7 & 0xffffff00;
code_r0x0059dda4: ;
  pfVar7 = (float *)((int)pfVar7 + 1);
  piVar8 = piVar8 + 3;
  if ((int)uVar15 <= (int)pfVar7) goto LAB_0059e05a;
  goto LAB_0059dda0;
}
#undef local_8c
#undef fStack_88
#undef uStack_84
#undef iStack_80
#undef local_7c
#undef pfStack_74
#undef piStack_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef iStack_54
#undef local_50
#undef iStack_4c
#undef piStack_48
#undef iStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef iStack_2c
#undef puStack_28
#undef puStack_24
#undef aiStack_18
#undef auStack_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
