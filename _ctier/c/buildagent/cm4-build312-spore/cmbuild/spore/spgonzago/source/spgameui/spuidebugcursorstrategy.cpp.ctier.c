/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ace5a0 @ 0x00ace5a0 (SporeApp(V2).c:1089494) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01565d04
#undef _DAT_01565ce0
#undef _DAT_0167a37c
#undef _DAT_0167a380
#undef _DAT_0167a384
#undef _DAT_0167a490
#define DAT_01565d04 (*(int *)GIMG(0x1565d04))
#define _DAT_01565ce0 (*(undefined4 *)GIMG(0x1565ce0))
#define _DAT_0167a37c (*(undefined4 *)GIMG(0x167a37c))
#define _DAT_0167a380 (*(undefined4 *)GIMG(0x167a380))
#define _DAT_0167a384 (*(undefined4 *)GIMG(0x167a384))
#define _DAT_0167a490 (*(undefined4 *)GIMG(0x167a490))
float * FUN_00ace5a0_ghidra(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00accc30();
  extern uint LAB_00ace070();
  extern uint LAB_00ace0f0();
  extern uint LAB_00acea83();
  extern uint LAB_00aceb97();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  char cVar4;
  bool bVar5;
  void *this_00;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  uint uVar15;
  undefined3 extraout_var;
  float *pfVar16;
  uint3 uVar17;
  undefined3 extraout_var_00;
  undefined4 *puVar18;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (param_2 != (float *)0x0) {
    fVar3 = (float)(int)param_2;
    if ((int)param_2 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    _DAT_0167a490 = fVar3 * 0.001 + _DAT_0167a490;
    if (_DAT_0167a490 < _DAT_01565ce0) {
      return param_2;
    }
    _DAT_0167a490 = 0.0;
  }
  this_00 = (void *)FUN_00b3d300();
  _DAT_0167a384 = 0;
  _DAT_0167a380 = 0;
  _DAT_0167a37c = 0;
  puVar6 = (undefined *)FUN_00b5b800();
  puVar7 = (undefined *)FUN_00b5b800();
  iVar8 = FUN_00bfc5f0((int)this_00);
  if (iVar8 == 0) {
    local_10 = -1;
  }
  else {
    piVar9 = (int *)FUN_00bfc5f0((int)this_00);
    local_10 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
  }
  pcVar10 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  puVar18 = *(undefined4 **)(pcVar10 + 4);
  puStack_c = *(undefined4 **)(pcVar10 + 8);
  if (puVar18 != puStack_c) {
    do {
      piVar9 = (int *)*puVar18;
      cVar4 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      if ((((cVar4 == '\0') && (piVar9[0x43] != 0)) && (piVar9[0x44] != 0)) &&
         ((char)piVar9[0x71] == '\0')) {
        piVar1 = piVar9 + 0x69;
        if (((int *)piVar9[0x69] == (int *)0x0) ||
           (cVar4 = (**(code **)(*(int *)piVar9[0x69] + 0x2c))(), cVar4 == '\0')) {
          if (piVar9[0x43] == 0x1be418e) {
LAB_00ace81f: ;
            if (*piVar1 == 0) {
LAB_00ace824: ;
              FUN_00b931c0(piVar9,-1,0xffffffff);
            }
          }
          else if ((piVar9[0x21] & 0x100U) == 0) {
            if (*(char *)((int)piVar9 + 0xa9) == '\0') {
              uVar15 = FUN_00ac8df0(this,(float *)(piVar9 + 0x6a));
              if ((char)uVar15 != '\0') {
                *(undefined1 *)((int)piVar9 + 0xa9) = 1;
                goto LAB_00ace81f;
              }
            }
            else {
              piVar11 = (int *)FUN_00ad7360(piVar1);
              if (piVar11 == (int *)0x0) {
                pfVar14 = (float *)(piVar9 + 0x6a);
              }
              else {
                pfVar14 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
              }
              uVar15 = FUN_00ac8d80(this,pfVar14);
              if ((char)uVar15 == '\0') {
                if ((*piVar1 == 0) &&
                   (uVar15 = FUN_00ac8df0(this,(float *)(piVar9 + 0x6a)), (char)uVar15 != '\0'))
                goto LAB_00ace824;
              }
              else {
                if (*piVar1 != 0) {
                  if (piVar11 != (int *)0x0) {
                    piVar13 = (int *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
                    piVar9[0x6a] = *piVar13;
                    piVar9[0x6b] = piVar13[1];
                    piVar9[0x6c] = piVar13[2];
                    piVar11 = (int *)(**(code **)(*piVar11 + 0x30))((void *)(piVar11));
                    piVar9[0x6d] = *piVar11;
                    piVar9[0x6e] = piVar11[1];
                    piVar9[0x6f] = piVar11[2];
                    piVar9[0x70] = piVar11[3];
                  }
                  FUN_00b225d0(this_00,(int *)*piVar1);
                  piVar11 = (int *)*piVar1;
                  if (piVar11 != (int *)0x0) {
                    *piVar1 = 0;
                    (**(code **)(*piVar11 + 4))((void *)(piVar11));
                  }
                }
                *(undefined1 *)((int)piVar9 + 0xa9) = 0;
              }
            }
          }
        }
        else {
          *(undefined1 *)(piVar9 + 0x71) = 1;
          piVar9 = (int *)*piVar1;
          if (piVar9 != (int *)0x0) {
            *piVar1 = 0;
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
        }
      }
      puVar18 = puVar18 + 1;
    } while (puVar18 != puStack_c);
  }
  iVar8 = FUN_00b3d4d0();
  if ((*(int *)(iVar8 + 0x2c) != 1) && (*(int *)(iVar8 + 0x2c) != 2)) {
    pcVar10 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e
                          );
    piVar1 = *(int **)(pcVar10 + 8);
    for (piVar9 = *(int **)(pcVar10 + 4); piVar9 != piVar1; piVar9 = piVar9 + 1) {
      piVar11 = (int *)*piVar9;
      cVar4 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
      if ((((cVar4 == '\0') && (*(char *)((int)piVar11 + 0x135) != '\0')) &&
          (*(char *)((int)piVar11 + 0xb67) != '\0')) &&
         ((puVar7 == &DAT_01654c01 || (uVar12 = FUN_00c0c0e0((int)piVar11), (char)uVar12 == '\0'))))
      {
        puStack_c = (undefined4 *)piVar11[9];
        iVar8 = *(int *)(*(int *)((int)this + 0xe4) + *(int *)((int)this + 0xe8) * 4);
        piVar13 = (int *)sym_1_find_082850((void *)((int)this + 0xe0),auStack_8,(uint *)&puStack_c);
        if (*piVar13 == iVar8) {
          cVar4 = (**(code **)(piVar11[0x30] + 0x58))((void *)(piVar11 + 0x30));
          if ((cVar4 == '\0') &&
             ((iVar8 = (**(code **)(*piVar11 + 0x4c))((void *)(piVar11)), iVar8 == -1 || (iVar8 != local_10)))) {
            pfVar14 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30));
            uVar15 = FUN_00ac8d80(this,pfVar14);
            if ((char)uVar15 != '\0') {
              (**(code **)(*piVar11 + 200))((void *)(piVar11), 1);
            }
          }
        }
      }
    }
  }
  iVar8 = 0;
  pcVar10 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  puVar18 = *(undefined4 **)(pcVar10 + 4);
  puVar2 = *(undefined4 **)(pcVar10 + 8);
  pfVar14 = (float *)(pcVar10 + 4);
  do {
    if (puVar18 == puVar2) {
      return pfVar14;
    }
    piVar9 = (int *)*puVar18;
    pfVar14 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    if ((char)pfVar14 == '\0') {
      if (((((char)piVar9[0x21] == '\0') && (puVar6 == &DAT_01654c01)) && (-1 < (int)_Dst_0169e370))
         && (((int)_Dst_0169e370 < piVar9[0x48] || (piVar9[0x49] < (int)_Dst_0169e370)))) {
        pfVar14 = (float *)FUN_00c6ace0(piVar9,'\0');
        if (piVar9[0x58] != 0) {
          *(undefined1 *)(piVar9[0x58] + 0x120) = 1;
        }
      }
      else {
        cVar4 = FUN_00c6a020((int)piVar9);
        pfVar14 = (float *)CONCAT31(extraout_var,cVar4);
        if (cVar4 == '\0') {
          if ((char)piVar9[0x21] == '\0') {
            if (iVar8 < DAT_01565d04) {
              pfVar14 = (float *)FUN_00c6acc0((int)piVar9);
              pfVar16 = *(float **)((int)this + 0x20);
              if (pfVar16 != *(float **)((int)this + 0x24)) {
                do {
                  if ((pfVar14[2] - pfVar16[2]) * (pfVar14[2] - pfVar16[2]) +
                      (pfVar14[1] - pfVar16[1]) * (pfVar14[1] - pfVar16[1]) +
                      (*pfVar14 - *pfVar16) * (*pfVar14 - *pfVar16) <= pfVar16[3]) {
                    bVar5 = FUN_00c6a030((int)piVar9);
                    pfVar14 = (float *)CONCAT31(extraout_var_00,bVar5);
                    if (bVar5) goto LAB_00aceb97;
                    break;
                  }
                  pfVar16 = pfVar16 + 5;
                } while (pfVar16 != *(float **)((int)this + 0x24));
              }
            }
          }
          else {
LAB_00aceb97: ;
            FUN_00c6ace0(piVar9,'\x01');
            if (piVar9[0x58] != 0) {
              *(undefined1 *)(piVar9[0x58] + 0x120) = 1;
            }
            pfVar14 = (float *)FUN_00c6b540((int)piVar9);
            iVar8 = iVar8 + 1;
          }
        }
        else if ((char)piVar9[0x21] == '\0') {
          pfVar16 = (float *)FUN_00c6acc0((int)piVar9);
          pfVar14 = *(float **)((int)this + 0x20);
          if (pfVar14 != *(float **)((int)this + 0x24)) {
            do {
              if ((pfVar16[2] - pfVar14[2]) * (pfVar16[2] - pfVar14[2]) +
                  (pfVar16[1] - pfVar14[1]) * (pfVar16[1] - pfVar14[1]) +
                  (*pfVar16 - *pfVar14) * (*pfVar16 - *pfVar14) < pfVar14[4]) goto LAB_00acea83;
              pfVar14 = pfVar14 + 5;
            } while (pfVar14 != *(float **)((int)this + 0x24));
          }
          pfVar14 = (float *)FUN_00c6ace0(piVar9,'\0');
        }
        else {
LAB_00acea83: ;
          pfVar14 = (float *)FUN_00c6acc0((int)piVar9);
          uVar17 = (uint3)((uint)pfVar14 >> 8);
          if (400.0 <= (pfVar14[2] - DAT_0167ea38) * (pfVar14[2] - DAT_0167ea38) +
                       (pfVar14[1] - DAT_0167ea34) * (pfVar14[1] - DAT_0167ea34) +
                       (*pfVar14 - DAT_0167ea30) * (*pfVar14 - DAT_0167ea30)) {
            pfVar14 = (float *)((uint)uVar17 << 8);
          }
          else {
            pfVar14 = (float *)CONCAT31(uVar17,1);
          }
          if (piVar9[0x58] != 0) {
            pfVar14 = (float *)(**(code **)(*(int *)(piVar9[0x58] + 0x34) + 0x48))((void *)(piVar9[0x58] + 0x34));
          }
          *(bool *)(piVar9 + 0x4a) = (char)pfVar14 == '\0';
        }
      }
    }
    puVar18 = puVar18 + 1;
  } while( true );
}
#undef local_10
#undef puStack_c
#undef auStack_8
#undef DAT_01565d04
#undef _DAT_01565ce0
#undef _DAT_0167a37c
#undef _DAT_0167a380
#undef _DAT_0167a384
#undef _DAT_0167a490
#define DAT_01565d04 (*(undefined4 *)GIMG(0x1565d04))

// FUN_00acebd0 @ 0x00acebd0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_5c = (int *)ABS(local_34); */
void FUN_00acebd0_ghidra(void *this, int *param_1, int param_2_)
{
  ghidra_unimplemented("FUN_00acebd0_ghidra");
}
#if 0
  byte bVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  void *pvVar6;
  float10 fVar7;
  float fVar8;
  int *piVar9;
  int *local_5c;
  float local_58;
  int *local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44 [2];
  uint local_3c;
  int *local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28 [4];
  float local_18;
  float local_14;
  
  iVar3 = FUN_00b3d350();
  if (iVar3 != 0) {
    pfVar4 = (float *)FUN_00c6acc0((int)param_1);
    local_34 = *pfVar4;
    local_30 = pfVar4[1];
    local_2c = pfVar4[2];
    local_5c = (int *)ABS(local_34);
    fVar8 = ABS(local_30);
    local_58 = ABS(local_2c);
    if ((local_58 < (float)local_5c) || (local_58 < fVar8)) {
      if (fVar8 < (float)local_5c) {
        local_44[0] = (float)(int)((local_30 / local_34 + 1.0) * 2.0);
        iVar3 = (int)((local_2c / (float)local_5c + 1.0) * 2.0);
        local_3c = 2;
        if (local_34 < 0.0) {
          local_3c = 3;
        }
      }
      else {
        local_44[0] = (float)(int)((local_2c / local_30 + 1.0) * 2.0);
        iVar3 = (int)((local_34 / fVar8 + 1.0) * 2.0);
        if (local_30 < 0.0) {
          local_3c = 5;
        }
        else {
          local_3c = 4;
        }
      }
    }
    else {
      local_44[0] = (float)(int)((local_34 / local_2c + 1.0) * 2.0);
      iVar3 = (int)((local_30 / local_58 + 1.0) * 2.0);
      if (local_2c < 0.0) {
        local_3c = 1;
      }
      else {
        local_3c = 0;
      }
    }
    if (local_44[0] == 5.60519e-45) {
      local_44[0] = 4.2039e-45;
    }
    if (iVar3 == 4) {
      iVar3 = 3;
    }
    piVar9 = (int *)((int)local_44[0] + (iVar3 + local_3c * 4) * 4);
    pvVar6 = (void *)((int)this + 0xc0);
    local_54 = piVar9;
    local_38 = piVar9;
    FUN_00ac9d30(pvVar6,&local_34,(uint *)&local_54);
    if (local_34 == *(float *)(*(int *)((int)this + 0xc4) + *(int *)((int)this + 200) * 4)) {
      local_54 = (int *)FUN_00b3d350();
      fVar7 = FUN_00b7e390((int)local_54);
      local_58 = (float)fVar7;
      local_5c = piVar9;
      iVar5 = FUN_00ace170(pvVar6,(uint *)&local_5c);
      local_4c = (float)(int)local_44[0];
      local_48 = (float)iVar3;
      fVar8 = (local_48 + 0.5) * 0.5 - 1.0;
      local_50 = (local_4c + 0.5) * 0.5 - 1.0;
      local_44[0] = (float)(local_3c & 1);
      iVar3 = ((int)local_3c >> 1) * 4;
      local_5c = (int *)(1.0 / SQRT(local_50 * local_50 + fVar8 * fVar8 + 1.0));
      piVar9 = local_5c;
      if (local_44[0] != 0.0) {
        piVar9 = (int *)-(float)local_5c;
      }
      bVar1 = (&DAT_0145a081)[iVar3];
      bVar2 = (&DAT_0145a082)[iVar3];
      local_28[(byte)(&DAT_0145a080)[iVar3]] = (float)piVar9 * local_50;
      local_28[bVar1] = (float)local_5c * fVar8;
      local_28[bVar2] = (float)piVar9;
      fVar7 = FUN_00b7ef70((int)local_54,local_28);
      local_50 = (float)fVar7;
      pfVar4 = &local_50;
      if (fVar7 <= (float10)local_58) {
        pfVar4 = &local_58;
      }
      local_50 = *pfVar4;
      local_48 = local_48 * 0.25 * 2.0 - 1.0;
      local_4c = local_4c * 0.25 * 2.0 - 1.0;
      local_58 = 1.0 / SQRT(local_4c * local_4c + local_48 * local_48 + 1.0);
      fVar8 = local_58;
      if (local_44[0] != 0.0) {
        fVar8 = -local_58;
      }
      bVar1 = (&DAT_0145a081)[iVar3];
      bVar2 = (&DAT_0145a082)[iVar3];
      local_44[(byte)(&DAT_0145a080)[iVar3]] = fVar8 * local_4c;
      local_44[bVar1] = local_58 * local_48;
      local_44[bVar2] = fVar8;
      FUN_00b81630(local_54,local_28 + 3,local_44);
      *(float *)(iVar5 + 4) = local_28[0] * local_50;
      *(float *)(iVar5 + 8) = local_28[1] * local_50;
      *(float *)(iVar5 + 0xc) = local_28[2] * local_50;
      local_28[3] = *(float *)(iVar5 + 4) - local_28[3];
      local_18 = *(float *)(iVar5 + 8) - local_18;
      local_14 = *(float *)(iVar5 + 0xc) - local_14;
      *(float *)(iVar5 + 0x10) =
           SQRT(local_14 * local_14 + local_18 * local_18 + local_28[3] * local_28[3]);
      pfVar4 = (float *)FUN_00ac9d30(pvVar6,local_44,(uint *)&local_38);
      local_34 = *pfVar4;
      local_30 = pfVar4[1];
    }
    if (local_34 != *(float *)(*(int *)((int)this + 0xc4) + *(int *)((int)this + 200) * 4)) {
      local_54 = param_1;
      if (param_2 == '\0') {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)();
        }
        pvVar6 = (void *)((int)local_34 + 0x40);
      }
      else {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)();
        }
        pvVar6 = (void *)((int)local_34 + 0x54);
      }
      FUN_00e1c7f0(pvVar6,(int *)&local_54);
      if (local_54 != (int *)0x0) {
        (**(code **)(*local_54 + 4))();
      }
    }
  }
  return;
#endif
