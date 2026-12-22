/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00afab70 @ 0x00afab70 (SporeApp(V2).c:1115214)
int FUN_00afab70(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = 3.4028235e+38;
  iVar3 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18;
  iVar6 = -1;
  iVar4 = 0;
  if (3 < iVar3) {
    fVar8 = *param_1;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    pfVar5 = (float *)(*(int *)((int)this + 0x50) + 0x14);
    do {
      fVar7 = (fVar8 - pfVar5[-2]) * (fVar8 - pfVar5[-2]) +
              (fVar1 - pfVar5[-1]) * (fVar1 - pfVar5[-1]) + (fVar2 - *pfVar5) * (fVar2 - *pfVar5);
      if (fVar7 < fVar9) {
        iVar6 = iVar4;
        fVar9 = fVar7;
      }
      fVar7 = (fVar8 - pfVar5[4]) * (fVar8 - pfVar5[4]) + (fVar1 - pfVar5[5]) * (fVar1 - pfVar5[5])
              + (fVar2 - pfVar5[6]) * (fVar2 - pfVar5[6]);
      if (fVar7 < fVar9) {
        iVar6 = iVar4 + 1;
        fVar9 = fVar7;
      }
      fVar7 = (fVar8 - pfVar5[10]) * (fVar8 - pfVar5[10]) +
              (fVar1 - pfVar5[0xb]) * (fVar1 - pfVar5[0xb]) +
              (fVar2 - pfVar5[0xc]) * (fVar2 - pfVar5[0xc]);
      if (fVar7 < fVar9) {
        iVar6 = iVar4 + 2;
        fVar9 = fVar7;
      }
      fVar7 = (fVar8 - pfVar5[0x10]) * (fVar8 - pfVar5[0x10]) +
              (fVar1 - pfVar5[0x11]) * (fVar1 - pfVar5[0x11]) +
              (fVar2 - pfVar5[0x12]) * (fVar2 - pfVar5[0x12]);
      if (fVar7 < fVar9) {
        iVar6 = iVar4 + 3;
        fVar9 = fVar7;
      }
      iVar4 = iVar4 + 4;
      pfVar5 = pfVar5 + 0x18;
    } while (iVar4 < iVar3 + -3);
  }
  if (iVar4 < iVar3) {
    pfVar5 = (float *)(*(int *)((int)this + 0x50) + 0x14 + iVar4 * 0x18);
    do {
      fVar8 = (*param_1 - pfVar5[-2]) * (*param_1 - pfVar5[-2]) +
              (param_1[1] - pfVar5[-1]) * (param_1[1] - pfVar5[-1]) +
              (param_1[2] - *pfVar5) * (param_1[2] - *pfVar5);
      if (fVar8 < fVar9) {
        iVar6 = iVar4;
        fVar9 = fVar8;
      }
      iVar4 = iVar4 + 1;
      pfVar5 = pfVar5 + 6;
    } while (iVar4 < iVar3);
  }
  return iVar6;
}

// FUN_00b6baf0 @ 0x00b6baf0 (SporeApp(V2).c:1183756) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 * FUN_00b6baf0_ghidra(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00b6c0f8();
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff90;
  char cVar1;
  undefined *puVar2;
  void *pvVar3;
  undefined1 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *unaff_retaddr;
#define auStack_6c GHIDRA_FARR(undefined4, [2], 0x6c)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_5c GHIDRA_FVAR(undefined2 *, 0x5c)
#define aiStack_50 GHIDRA_FARR(int, [5], 0x50)
#define aiStack_3c GHIDRA_FARR(int, [5], 0x3c)
#define aiStack_28 GHIDRA_FARR(int, [5], 0x28)
#define aiStack_14 GHIDRA_FARR(int, [4], 0x14)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    pvVar3 = (void *)FUN_00f3e900(*(void **)(DAT_016c7aa4 + 0x74),(int)param_2);
    local_64 = (int *)&_Src_01667bac;
    local_60 = &_Src_01667bac;
    local_5c = &DAT_01667bae;
    if ((pvVar3 != (void *)0x0) && (cVar1 = FUN_00f28b80(pvVar3,&local_64), cVar1 != '\0')) {
      FUN_006743f0(param_1,local_64);
      if ((int)((int)local_5c - (int)local_64 & 0xfffffffeU) < 3) {
        return param_1;
      }
      if (local_64 == (int *)0x0) {
        return param_1;
      }
      FUN_00f47380((int)local_64);
      return param_1;
    }
    if ((2 < (int)((int)local_5c - (int)local_64 & 0xfffffffeU)) && (local_64 != (int *)0x0)) {
      FUN_00f47380((int)local_64);
    }
  }
  puVar4 = (undefined1 *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
  if ((int)puVar4 < 0x436f316) {
    if (puVar4 != (undefined1 *)0x436f315) {
      if ((int)puVar4 < 0x116d859) {
        if (puVar4 == (undefined1 *)0x116d858) {
          piVar5 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x116d858);
          iVar7 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
          iVar7 = FUN_00c9cec0(iVar7);
          piVar5 = (int *)SP_cString_c_str(iVar7 + 0x68);
          FUN_006743f0(unaff_retaddr,piVar5);
          return unaff_retaddr;
        }
        if ((int)puVar4 < -0x1164ddcd) {
          if (puVar4 != (undefined1 *)0xee9b2232) {
            if (puVar4 == (undefined1 *)0xb033b403) {
              piVar5 = (int *)FUN_00b67740(param_2);
              uVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
              pvVar3 = (void *)FUN_00b3d2a0();
              iVar7 = FUN_00ba9370(pvVar3,uVar6);
              if (iVar7 == 0) {
                FUN_006b5060(&local_64);
                if (((piVar5[0x1c5] == 0xb) &&
                    (uVar9 = FUN_006b54b0(&local_64,0x2db6dad3,0x6749c10), (char)uVar9 != '\0')) ||
                   (uVar9 = FUN_006b54b0(&local_64,0x2db6dad3,0x678cddf), (char)uVar9 != '\0')) {
                  piVar5 = (int *)SP_cString_c_str((int)&local_64);
                }
                else {
                  piVar5 = (int *)&DAT_013ec468;
                }
                FUN_006743f0(param_1,piVar5);
                SP_cString_cString((int *)&local_64);
                return param_1;
              }
              puVar8 = (undefined4 *)FUN_005c65e0(iVar7);
              FUN_006743f0(param_1,(int *)*puVar8);
              return param_1;
            }
            if (puVar4 == (undefined1 *)0xd0036e08) {
              FUN_00b6b4c0(param_1,param_2);
              return param_1;
            }
            goto LAB_00b6bf69;
          }
          piVar5 = (int *)FUN_00ac86d0(param_2);
        }
        else {
          if (puVar4 != (undefined1 *)0xee02c7) goto LAB_00b6bf69;
          piVar5 = (int *)FUN_00b676e0(param_2);
          piVar5 = (int *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
        }
LAB_00b6bcc8: ;
        if (piVar5 == (int *)0x0) {
LAB_00b6bf69: ;
          FUN_006743f0(param_1,(int *)&DAT_013ec468);
          return param_1;
        }
LAB_00b6bcd0: ;
        pcVar10 = *(code **)(piVar5[0xd] + 4);
LAB_00b6bcd9: ;
        piVar5 = (int *)(*pcVar10)();
        FUN_006743f0(param_1,piVar5);
        return param_1;
      }
      if (puVar4 == &LAB_0137e8e0) {
        iVar7 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
        pvVar3 = (void *)FUN_00b3d300();
        piVar5 = FUN_00b25f40(pvVar3,iVar7);
        (**(code **)(*param_2 + 0xc))((void *)(param_2), &LAB_0137e8e0);
        if (piVar5 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(piVar5[0xd] + 4))((void *)(piVar5 + 0xd));
          FUN_006743f0(param_1,piVar5);
          return param_1;
        }
        goto LAB_00b6bf69;
      }
      if (puVar4 != (undefined1 *)0x1a55e4d) {
        if (((puVar4 == (undefined1 *)0x1b92b27) && (iVar7 = FUN_00b1fc00(param_2), iVar7 != 0)) &&
           (iVar12 = *(int *)(iVar7 + 0x128), iVar12 != 0)) {
          pvVar3 = (void *)FUN_00401090();
          iVar11 = FUN_004df420(pvVar3);
          if (*(int *)(iVar12 + 0xa4) == iVar11) {
            puVar8 = auStack_6c;
            uVar9 = 0x514a219;
            iVar12 = FUN_00b3d300();
            pvVar3 = (void *)FUN_00f67d90(iVar12);
            uVar9 = FUN_00c77380(pvVar3,uVar9,puVar8);
            if ((char)uVar9 == '\0') {
              if (*(char *)(*(int *)(iVar7 + 0x128) + 0x84) != '\0') {
                puVar8 = SP_cString_cString_df0910(aiStack_28,0xad56080c,0x658f2d0);
                piVar5 = (int *)SP_cString_c_str((int)puVar8);
                FUN_006743f0(param_1,piVar5);
                SP_cString_cString(aiStack_28);
                return param_1;
              }
            }
            else {
              iVar12 = FUN_00d40b40('\0');
              if (*(int *)(iVar7 + 0x128) == iVar12) {
                puVar8 = SP_cString_cString_df0910(aiStack_50,0xad56080c,0x658f2d1);
                piVar5 = (int *)SP_cString_c_str((int)puVar8);
                FUN_006743f0(param_1,piVar5);
                SP_cString_cString(aiStack_50);
                return param_1;
              }
              if (*(char *)(*(int *)(iVar7 + 0x128) + 0x84) != '\0') {
                puVar8 = SP_cString_cString_df0910(aiStack_3c,0xad56080c,0x658f2d2);
                piVar5 = (int *)SP_cString_c_str((int)puVar8);
                FUN_006743f0(param_1,piVar5);
                SP_cString_cString(aiStack_3c);
                return param_1;
              }
            }
          }
          if ((*(byte *)(iVar7 + 0x124) & 1) != 0) {
            FUN_006743f0(param_1,*(int **)(*(int *)(*(int *)(iVar7 + 0x128) + 0xa4) + 0x51c));
            return param_1;
          }
          puVar8 = SP_cString_cString_df0910(aiStack_14,0xad56080c,0x658f2d3);
          piVar5 = (int *)SP_cString_c_str((int)puVar8);
          FUN_006743f0(param_1,piVar5);
          SP_cString_cString(aiStack_14);
          return param_1;
        }
        goto LAB_00b6bf69;
      }
    }
  }
  else if ((int)puVar4 < 0xff10522) {
    if (puVar4 != (undefined1 *)0xff10521) {
      if (puVar4 == (undefined1 *)0x4e3faaf) {
        FUN_00b6ba50(param_1,param_2);
        return param_1;
      }
      if (puVar4 == (undefined1 *)0x70704db) {
        piVar5 = (int *)FUN_00b67720(param_2);
        if (piVar5 == (int *)0x0) goto LAB_00b6bf69;
        pcVar10 = *(code **)(*piVar5 + 0x74);
        goto LAB_00b6bcd9;
      }
      if (puVar4 != (undefined1 *)0xecade42) goto LAB_00b6bf69;
    }
  }
  else {
    if (puVar4 != (undefined1 *)0x1007ae63) {
      if (puVar4 == (undefined1 *)0x4f176642) {
        FUN_00b6b810(param_1,param_2);
        return param_1;
      }
      if (puVar4 != (undefined1 *)0x4f396a66) goto LAB_00b6bf69;
      piVar5 = FUN_00ac80d0(param_2,0x18c6d19);
      goto LAB_00b6bcc8;
    }
    puVar2 = (undefined *)FUN_00b5b800();
    if ((puVar2 == &DAT_01654c05) &&
       (piVar5 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x1007ae63), piVar5 != (int *)0x0)) {
      piVar5 = (int *)(**(code **)(*piVar5 + 0x84))((void *)(piVar5));
      goto LAB_00b6bcd0;
    }
  }
  piVar5 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0xe9cb8ba);
  piVar13 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x436f315);
  puVar2 = (undefined *)FUN_00b5b800();
  iVar7 = 0;
  if (puVar2 == &DAT_01654c04) {
LAB_00b6c0f8: ;
    piVar14 = (int *)0x0;
    if (piVar5 == (int *)0x0) {
      if (piVar13 == (int *)0x0) goto LAB_00b6c11e;
      iVar7 = FUN_00bce5c0((int)piVar13);
    }
    else {
      iVar7 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
    }
    piVar14 = (int *)FUN_00bd9bf0(iVar7);
LAB_00b6c11e: ;
    if (piVar14 == (int *)0x0) {
      piVar5 = (int *)&DAT_013ec468;
      goto LAB_00b6c15f;
    }
    iVar7 = (**(code **)(*piVar14 + 0xc))((void *)(piVar14), 0x5593a1a);
  }
  else if (puVar2 == &DAT_01654c05) {
    iVar7 = FUN_01021080();
    if (iVar7 == 0) {
      iVar7 = FUN_01021260();
      iVar7 = FUN_00c70e00(iVar7);
      if (iVar7 == 4) goto LAB_00b6c0f8;
    }
    uVar6 = 0xffffffff;
    if (piVar5 == (int *)0x0) {
      if (piVar13 != (int *)0x0) {
        iVar7 = *piVar13;
        goto LAB_00b6c0e4;
      }
    }
    else {
      iVar7 = *piVar5;
LAB_00b6c0e4: ;
      uVar6 = (**(code **)(iVar7 + 0x4c))();
    }
    pvVar3 = (void *)FUN_00b3d2a0();
    piVar14 = (int *)FUN_00ba9370(pvVar3,uVar6);
    goto LAB_00b6c11e;
  }
  piVar5 = (int *)sym_1_find_5c3d00((void *)(iVar7 + 8),(int *)&stack0xffffff90,(uint *)&stack0xffffff8c)
  ;
  piVar5 = *(int **)(*piVar5 + 0x14);
LAB_00b6c15f: ;
  FUN_006743f0(puStack_4,piVar5);
  return puStack_4;
}
#undef auStack_6c
#undef local_64
#undef local_60
#undef local_5c
#undef aiStack_50
#undef aiStack_3c
#undef aiStack_28
#undef aiStack_14
#undef puStack_4

// FUN_00bf4b10 @ 0x00bf4b10 (SporeApp(V2).c:1280904) [code_label, frame, vcall_this]
void FUN_00bf4b10(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00bf4d11();
  extern uint LAB_00bf4d36();
  extern uint LAB_00bf4d60();
  extern uint LAB_00bf4dc6();
  extern uint LAB_00bf4de2();
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  iVar2 = param_1;
  iVar5 = param_2[1];
  iVar7 = param_2[2];
  iVar1 = *param_2;
  piVar3 = FUN_00bf3cb0((void *)((int)this + 0x6c),&param_1);
  *piVar3 = iVar1;
  piVar3[1] = iVar5;
  piVar3[2] = iVar7;
  if (iVar2 < 0x1f2a25b7) {
    if (iVar2 != 0x1f2a25b6) {
      if (iVar2 < -0x422ea0c2) {
        if (iVar2 == -0x422ea0c3) goto LAB_00bf4b8e;
        if (iVar2 < -0x65282b55) {
          if ((iVar2 != -0x65282b56) && (iVar2 != -0x7069c235)) {
            if (iVar2 != -0x6616d0fb) {
              return;
            }
            goto LAB_00bf4b8e;
          }
        }
        else if (iVar2 != -0x43efbe1a) {
          return;
        }
      }
      else if (iVar2 < -0x98f55bc) {
        if (((iVar2 != -0x98f55bd) && (iVar2 != -0x3f48bd79)) && (iVar2 != -0x3ea96a26)) {
          return;
        }
      }
      else if (iVar2 != 0x1a4e0708) {
        return;
      }
    }
  }
  else if (iVar2 < 0x47c10954) {
    if (iVar2 == 0x47c10953) {
LAB_00bf4b8e: ;
      FUN_00ba95a0(&local_14,(int *)((int)this + 0x9c));
      iVar7 = (int)local_10 - (int)local_14 >> 2;
      iVar5 = 0;
      piVar3 = local_14;
      if (0 < iVar7) {
        do {
          if ((void *)piVar3[iVar5] != (void *)0x0) {
            FUN_00be3720((void *)piVar3[iVar5],iVar2,*param_2,param_2[1],param_2[2]);
            piVar3 = local_14;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
      }
      piVar6 = piVar3;
      if (piVar3 < local_10) {
        do {
          if ((int *)*piVar6 != (int *)0x0) {
            (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
          }
          piVar6 = piVar6 + 1;
        } while (piVar6 < local_10);
      }
      if (piVar3 == (int *)0x0) {
        return;
      }
      if (piVar3[-1] == 0) {
        return;
      }
      FUN_00f47380((int)piVar3);
      return;
    }
    if (iVar2 < 0x441cd3e7) {
      if (((iVar2 != 0x441cd3e6) && (iVar2 != 0x2090a11b)) && (iVar2 != 0x2a5147a9)) {
        return;
      }
    }
    else if (iVar2 != 0x449c040f) {
      return;
    }
  }
  else {
    if ((iVar2 == 0x4e3f7777) || (iVar2 == 0x72c49181)) goto LAB_00bf4b8e;
    if (iVar2 != 0x7d433fad) {
      return;
    }
  }
  if (iVar2 < 0x1f2a25b7) {
    if (iVar2 == 0x1f2a25b6) {
LAB_00bf4d11: ;
      param_1 = 1;
    }
    else if (iVar2 < -0x3f48bd78) {
      if (iVar2 == -0x3f48bd79) {
        param_1 = 0;
        local_1c = 0;
        goto LAB_00bf4de6;
      }
      if (iVar2 == -0x7069c235) goto LAB_00bf4d60;
      if (iVar2 == -0x65282b56) goto LAB_00bf4d11;
    }
    else if ((iVar2 == -0x98f55bd) || (iVar2 == 0x1a4e0708)) {
LAB_00bf4d36: ;
      param_1 = 2;
    }
  }
  else if (iVar2 < 0x449c0410) {
    if (iVar2 == 0x449c040f) goto LAB_00bf4d11;
    if (iVar2 == 0x2a5147a9) goto LAB_00bf4d36;
    if (iVar2 == 0x441cd3e6) goto LAB_00bf4d60;
  }
  else if (iVar2 == 0x7d433fad) {
LAB_00bf4d60: ;
    param_1 = 0;
  }
  if (iVar2 < 0x1a4e0709) {
    if (iVar2 != 0x1a4e0708) {
      if (iVar2 < -0x3f48bd78) {
        if (iVar2 != -0x3f48bd79) {
          if (iVar2 == -0x7069c235) goto LAB_00bf4dc6;
          if ((iVar2 != -0x65282b56) && (iVar2 != -0x43efbe1a)) goto LAB_00bf4de6;
        }
      }
      else {
        if (iVar2 == -0x3ea96a26) goto LAB_00bf4dc6;
        if (iVar2 != -0x98f55bd) goto LAB_00bf4de6;
      }
LAB_00bf4ddc: ;
      local_1c = 0;
      goto LAB_00bf4de6;
    }
  }
  else if (iVar2 < 0x441cd3e7) {
    if (iVar2 != 0x441cd3e6) {
      if (iVar2 != 0x1f2a25b6) {
        if (iVar2 == 0x2090a11b) goto LAB_00bf4de2;
        if (iVar2 != 0x2a5147a9) goto LAB_00bf4de6;
      }
LAB_00bf4dc6: ;
      local_1c = 1;
      goto LAB_00bf4de6;
    }
  }
  else if (iVar2 != 0x449c040f) {
    if (iVar2 != 0x7d433fad) goto LAB_00bf4de6;
    goto LAB_00bf4ddc;
  }
LAB_00bf4de2: ;
  local_1c = 2;
LAB_00bf4de6: ;
  iVar5 = 0;
  iVar7 = *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 2;
  if (iVar7 < 1) {
    return;
  }
  do {
    iVar1 = *(int *)(*(int *)((int)this + 0xb0) + iVar5 * 4);
    if ((*(int *)(iVar1 + 0xb1c) == local_1c) &&
       ((puVar4 = (undefined *)FUN_00b5b800(), puVar4 == &DAT_01654c05 ||
        (*(int *)(iVar1 + 0xb20) == param_1)))) {
      (**(code **)(*(int *)(iVar1 + 0x34) + 0x94))((void *)(iVar1 + 0x34), param_2);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < iVar7);
  return;
}
#undef local_1c
#undef local_14
#undef local_10

// FUN_00d08930 @ 0x00d08930 (SporeApp(V2).c:1451600) [vcall_this]
void FUN_00d08930(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d250();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 16000,"CommunityEditorDeactivate");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e82,"CommunityEditorBuyBuilding");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e81,"CommunityEditorBuyAnchor");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e83,"CommunityEditorBuyOrnament");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e84,"CommunityEditorBuyTribeTool");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e85,"CommunityEditorBuyVehicle");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e86,"CommunityEditorExited");
  }
  return;
}

// FUN_00d089d0 @ 0x00d089d0 (SporeApp(V2).c:1451620) [ci_lift, regvars]
int FUN_00d089d0_ghidra(void)
{
  int iVar1;
  int unaff_ESI;
  undefined *unaff_EDI;
  float10 fVar2;
  
  iVar1 = FUN_01021090();
  if (unaff_EDI != (undefined *)0x81c74dbc) {
    if (unaff_EDI == &DAT_0142462a) {
      fVar2 = (float10)FUN_00bce400(iVar1);
      return (int)fVar2;
    }
    return -1;
  }
  if (unaff_ESI < 0x4e3f7778) {
    if (unaff_ESI == 0x4e3f7777) {
      fVar2 = (float10)FUN_00bcde70(iVar1);
      return (int)fVar2;
    }
    if (unaff_ESI == -0x6616d0fb) {
      return 0;
    }
    if (unaff_ESI == 0x47c10953) {
      fVar2 = (float10)FUN_00bcde40(iVar1);
      return (int)fVar2;
    }
  }
  else if (unaff_ESI == 0x72c49181) {
    fVar2 = (float10)FUN_00bcdea0(iVar1);
    return (int)fVar2;
  }
  return 0x19;
}

// FUN_00d08ee0 @ 0x00d08ee0 (SporeApp(V2).c:1451885) [vcall_this]
undefined4 FUN_00d08ee0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x4f396a66);
    return uVar1;
  }
  return 0;
}

// FUN_00d08fa0 @ 0x00d08fa0 (SporeApp(V2).c:1451927) [ci_lift, vcall_this]
int FUN_00d08fa0_ghidra(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  int *piVar4;
  
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
  }
  if (param_1 < 0x7d433fae) {
    if (param_1 == 0x7d433fad) {
      piVar4 = (int *)0x0;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
    if (param_1 < 0x2a5147aa) {
      if (param_1 == 0x2a5147a9) {
        piVar4 = (int *)0x2;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
      if (param_1 == 0x1a4e0708) {
        piVar4 = (int *)0x2;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
      if (param_1 == 0x1f2a25b6) {
        piVar4 = (int *)&DAT_00000001;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
      if (param_1 == 0x2090a11b) {
        piVar4 = (int *)0x2;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
    }
    else {
      if (param_1 == 0x441cd3e6) {
        piVar4 = (int *)0x0;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
      if (param_1 == 0x449c040f) {
        piVar4 = (int *)&DAT_00000001;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
    }
  }
  else if (param_1 < 0xc0b74288) {
    if (param_1 == 0xc0b74287) {
      piVar4 = (int *)0x2;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
    if (param_1 == 0x8f963dcb) {
      piVar4 = (int *)0x0;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
    if (param_1 == 0x9ad7d4aa) {
      piVar4 = (int *)&DAT_00000001;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
    if (param_1 == 0xbc1041e6) {
      piVar4 = (int *)0x2;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
  }
  else {
    if (param_1 == 0xc15695da) {
      piVar4 = (int *)0x2;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
    if (param_1 == 0xf670aa43) {
      piVar4 = (int *)0x2;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
  }
  return 0x19;
}

// FUN_00d09560 @ 0x00d09560 (SporeApp(V2).c:1452160) [vcall_this]
void FUN_00d09560(void *this, int param_1, int *param_2)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == -0x671fc3f3) {
    piVar4 = param_2;
    pvVar1 = (void *)FUN_01021300();
    FUN_00c35740(pvVar1,piVar4);
    iVar2 = FUN_00ffbe50();
    pvVar1 = (void *)FUN_00a1ad60(iVar2);
    if (pvVar1 != (void *)0x0) {
      FUN_00c37180(pvVar1,param_2,1);
      return;
    }
  }
  else {
    if (*(int **)((int)this + 0x40) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
    }
    iVar3 = param_1;
    piVar4 = param_2;
    pvVar1 = (void *)FUN_00bd9bf0(iVar2);
    FUN_00bf4b10(pvVar1,iVar3,piVar4);
    if (param_1 == -0x6616d0fb) {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00f67d90(iVar2);
      *(int *)(iVar2 + 0x1150) = *param_2;
      *(int *)(iVar2 + 0x1154) = param_2[1];
      *(int *)(iVar2 + 0x1158) = param_2[2];
    }
  }
  return;
}

// FUN_00d09600 @ 0x00d09600 (SporeApp(V2).c:1452203) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00d09600_ghidra(void *this, int param_1)
{
  int iVar1;
  void *pvVar2;
  
  if (param_1 == -0x671fc3f3) {
    iVar1 = FUN_01021300();
    return (undefined4)FUN_00c326b0(iVar1);
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
    pvVar2 = (void *)FUN_00bd9bf0(iVar1);
    return (undefined4)FUN_00bf9770(pvVar2,param_1);
  }
  pvVar2 = (void *)FUN_00bd9bf0(0);
  return (undefined4)FUN_00bf9770(pvVar2,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d09660 @ 0x00d09660 (SporeApp(V2).c:1452227)
bool FUN_00d09660(int param_1)
{
  return *(int *)(param_1 + 0x40) != 0;
}

// FUN_00d09670 @ 0x00d09670 (SporeApp(V2).c:1452235)
int FUN_00d09670(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0xb4) != 0) {
    iVar1 = FUN_005ca9c0(*(int *)(param_1 + 0xb4));
    return iVar1;
  }
  return -1;
}

// FUN_00d09690 @ 0x00d09690 (SporeApp(V2).c:1452249)
void FUN_00d09690(void *this, uint param_1)
{
  if (*(void **)((int)this + 0xb4) != (void *)0x0) {
    FUN_005cb240(*(void **)((int)this + 0xb4),param_1);
    return;
  }
  return;
}

// FUN_00d096e0 @ 0x00d096e0 (SporeApp(V2).c:1452283)
undefined4 FUN_00d096e0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  piVar1 = *(int **)((int)this + 0x148);
  piVar2 = *(int **)((int)this + 0x144);
  bVar3 = piVar2 == piVar1;
  if (!bVar3) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    bVar3 = piVar2 == piVar1;
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),!bVar3);
}

// FUN_00d098b0 @ 0x00d098b0 (SporeApp(V2).c:1452385) [vcall_this]
undefined4 FUN_00d098b0(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0x225d13ad;
  }
  if (*(int **)(param_1 + 0x40) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0xee9b2232);
  }
  if (*(int **)(param_1 + 0x40) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0x4f396a66);
  }
  if (piVar1 == (int *)0x0) {
    if (iVar2 != 0) {
      return 0x5b2dd8b4;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
      iVar2 = (**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
      if (iVar2 != 0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
        iVar2 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
        if (iVar2 != 2) {
          return 0xc24c2b5;
        }
      }
    }
  }
  return 0x225d13ad;
}

// FUN_00d09960 @ 0x00d09960 (SporeApp(V2).c:1452431) [vcall_this]
undefined4 * FUN_00d09960(int param_1)
{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return &DAT_0169d58c;
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 == &DAT_01654c05) && (*(int **)(param_1 + 0x40) != (int *)0x0)) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0xee9b2232);
    if (iVar2 != 0) {
      iVar3 = FUN_00bd9b40(iVar2);
      if (iVar3 != 0) {
        iVar2 = FUN_00bd9b40(iVar2);
                    // WARNING: Could not recover jumptable at 0x00d099ab. Too many branches
                    // WARNING: Treating indirect jump as call
        puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
        return puVar4;
      }
    }
  }
                    // WARNING: Could not recover jumptable at 0x00d099b7. Too many branches
                    // WARNING: Treating indirect jump as call
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x40) + 100))((void *)(*(int *)(param_1 + 0x40)));
  return puVar4;
}

// FUN_00d099c0 @ 0x00d099c0 (SporeApp(V2).c:1452464) [ci_lift, frame, regvars, vcall_this]
void FUN_00d099c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  void *this;
  float unaff_ESI;
  undefined4 uVar5;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &local_18,1);
  if (piStack_4 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piStack_4 + 0xc))((void *)(piStack_4), 0x1186577);
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      unaff_ESI = *pfVar3;
      fStack_1c = pfVar3[1];
      local_18 = pfVar3[2];
    }
  }
  pfVar3 = (float *)FUN_00d09960(param_1);
  fVar1 = SQRT(*pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2]);
  piStack_4 = (int *)ghidra_f2p((1.0 / SQRT(unaff_ESI * unaff_ESI + local_18 * local_18 + fStack_1c * fStack_1c
                                )));
  fStack_14 = ghidra_p2f((void *)(piStack_4)) * unaff_ESI * fVar1;
  fStack_10 = fStack_1c * ghidra_p2f((void *)(piStack_4)) * fVar1;
  local_18 = ghidra_p2f((void *)(piStack_4)) * local_18 * fVar1;
  fStack_c = local_18;
  iVar4 = FUN_00b3d280();
  if (iVar4 != 0) {
    pfVar3 = &fStack_14;
    uVar5 = 0;
    this = (void *)FUN_00b3d280();
    FUN_00b13bb0(this,pfVar3,uVar5);
  }
  return;
}
#undef fStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef piStack_4

// FUN_00d09ad0 @ 0x00d09ad0 (SporeApp(V2).c:1452512) [frame, vcall_this]
void FUN_00d09ad0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = 0;
  if (*(int *)(param_1 + 0xc0) != 0) {
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0xee9b2232);
    }
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      iStack_4 = 0;
    }
    else {
      iStack_4 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0x4f396a66);
    }
    if (*(int **)(param_1 + 0xc0) == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_1 + 0xc0) + 0xb8))((void *)(*(int *)(param_1 + 0xc0)), 0x436f315);
    }
    if (*(int **)(param_1 + 0xc0) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xc0) + 0xb8))((void *)(*(int *)(param_1 + 0xc0)), 0xe9cb8ba);
    }
    if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0xc0) + 0xb8))((void *)(*(int *)(param_1 + 0xc0)), 0x116d858);
    }
    if (*(int **)(param_1 + 0xc0) == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc0) + 0xb8))((void *)(*(int *)(param_1 + 0xc0)), 0x175cdc9);
    }
    if ((iVar1 != 0) && (local_8 != 0)) {
      *(undefined4 *)(param_1 + 0x27c) = 0xf089377b;
      *(undefined4 *)(param_1 + 0x280) = 0x1641ae13;
      *(undefined4 *)(param_1 + 0x284) = 0xde3f8c28;
      *(undefined4 *)(param_1 + 0x288) = 0x414c841f;
      *(undefined4 *)(param_1 + 0x28c) = 0x97b71138;
      *(undefined4 *)(param_1 + 0x290) = 0x869764ee;
      *(undefined4 *)(param_1 + 0x294) = 0xefca2d60;
      iVar4 = FUN_00bd7f60(local_8);
      *(int *)(param_1 + 0xf4) = iVar4;
      return;
    }
    if ((iVar2 != 0) && (local_8 != 0)) {
      *(undefined4 *)(param_1 + 0x27c) = 0x9fdf8751;
      *(undefined4 *)(param_1 + 0x280) = 0x7fa0a9e9;
      *(undefined4 *)(param_1 + 0x284) = 0xa94b3e0e;
      *(undefined4 *)(param_1 + 0x288) = 0x7f232c6d;
      *(undefined4 *)(param_1 + 0x28c) = 0xd393ef5e;
      *(undefined4 *)(param_1 + 0x290) = 0xdffee948;
      *(undefined4 *)(param_1 + 0x294) = 0x215d6086;
      iVar4 = FUN_00bd7f40(local_8);
      *(int *)(param_1 + 0xf4) = iVar4;
      return;
    }
    if ((iVar4 != 0) && (iStack_4 != 0)) {
      *(undefined4 *)(param_1 + 0x27c) = 0xeeef054f;
      *(undefined4 *)(param_1 + 0x280) = 0xbc866537;
      *(undefined4 *)(param_1 + 0x284) = 0x9e017694;
      *(undefined4 *)(param_1 + 0x288) = 0x98ff936a;
      *(undefined4 *)(param_1 + 0x28c) = 0x5546e1e4;
      *(undefined4 *)(param_1 + 0x290) = 0xbb2a2e9a;
      *(undefined4 *)(param_1 + 0x294) = 0xd9c01f7c;
      *(int *)(param_1 + 0xf4) = iStack_4 + 0x3b4;
      return;
    }
    if ((iVar3 != 0) && (local_8 != 0)) {
      *(undefined4 *)(param_1 + 0x27c) = 0xf081d484;
      *(undefined4 *)(param_1 + 0x280) = 0x769de34c;
      *(undefined4 *)(param_1 + 0x284) = 0x63614239;
      *(undefined4 *)(param_1 + 0x288) = 0xff4d3c0;
      *(undefined4 *)(param_1 + 0x28c) = 0x86c46889;
      *(undefined4 *)(param_1 + 0x290) = 0xfd7cf077;
      *(undefined4 *)(param_1 + 0x294) = 0xd05b881;
      iVar4 = FUN_00bd7f50(local_8);
      *(int *)(param_1 + 0xf4) = iVar4;
    }
  }
  return;
}
#undef local_8
#undef iStack_4

// FUN_00d09d30 @ 0x00d09d30 (SporeApp(V2).c:1452609) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d09d30_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffd0;
  bool bVar1;
  int *this_00;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  void *this_01;
  void *unaff_EDI;
  undefined4 uVar7;
  int iVar8;
  int *in_stack_fffffff4;
  
  if (*(int *)((int)this + 0x40) != 0) {
    if (*(int **)((int)this + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)));
    }
    if (*(int **)((int)this + 0x40) == (int *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)));
    }
    if (param_1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x436f315);
      (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xe9cb8ba);
      piVar3 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116d858);
      piVar4 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x175cdc9);
      if ((piVar2 == (int *)0x0) || (unaff_EDI == (void *)0x0)) {
        if ((in_stack_fffffff4 == (int *)0x0) || (unaff_EDI == (void *)0x0)) {
          if ((piVar3 != (int *)0x0) && (this_00 != (int *)0x0)) {
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
            piVar2 = (int *)SP_MessageServer();
            (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x53850baf,&stack0xffffffd0,0);
            (**(code **)(*this_00 + 0xb8))((void *)(this_00), piVar3);
            FUN_00c8f470(this_00,0,0x800000,0x7f7fffff,(int *)0x0);
            return;
          }
          if ((piVar4 != (int *)0x0) && (unaff_EDI != (void *)0x0)) {
            FUN_00be34a0(unaff_EDI,piVar4);
            return;
          }
        }
        else {
          FUN_00be33e0(unaff_EDI,in_stack_fffffff4);
          puVar5 = (undefined *)FUN_00b5b800();
          if (puVar5 == &DAT_01654c05) {
            iVar6 = FUN_01021260();
            bVar1 = FUN_00c70b50(iVar6);
            if (!bVar1) {
              iVar8 = -1;
              uVar7 = 0;
              iVar6 = FUN_01002bd0();
              this_01 = (void *)FUN_00bfc5f0(iVar6);
              FUN_00fe5430(this_01,uVar7,iVar8);
              return;
            }
          }
        }
      }
      else {
        FUN_00be2070(unaff_EDI,piVar2,0);
      }
    }
  }
  return;
}

// FUN_00d09f00 @ 0x00d09f00 (SporeApp(V2).c:1452682) [ci_lift, vcall_this]
float * FUN_00d09f00_ghidra(float *param_1, double param_2_, double param_3_, double param_4_, int *param_5)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int iVar1;
  void *this;
  float *pfVar2;
  float *pfVar3;
  
  if (param_5 != (int *)0x0) {
    iVar1 = (**(code **)(*param_5 + 0xb8))((void *)(param_5), 0x436f315);
    if (iVar1 != 0) {
      *param_1 = param_2;
      param_1[1] = param_3;
      param_1[2] = param_4;
      return param_1;
    }
  }
  pfVar3 = &param_2;
  pfVar2 = param_1;
  this = (void *)FUN_00b3d350();
  FUN_00b815a0(this,pfVar2,pfVar3);
  return param_1;
}

// FUN_00d09f60 @ 0x00d09f60 (SporeApp(V2).c:1452708) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d09f60_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int **)((int)this + 0x278) != (int *)0x0) && (*(int *)((int)this + 0xc0) != param_1)) {
    (**(code **)(**(int **)((int)this + 0x278) + 0xc))((void *)(*(int *)((int)this + 0x278)), 1);
    piVar1 = *(int **)((int)this + 0x278);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x278) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)this + 0xc0) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0xc0) + 0x72) = 0;
  }
  *(int *)((int)this + 0xc0) = param_1;
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x72) = 1;
  }
  *(undefined4 *)((int)this + 0xe8) = DAT_0169d58c;
  *(undefined4 *)((int)this + 0xec) = DAT_0169d590;
  *(undefined4 *)((int)this + 0xf0) = DAT_0169d594;
  if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
     (iVar3 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232), iVar3 != 0)) {
    piVar1 = *(int **)((int)this + 0xc0);
    piVar2 = *(int **)(iVar3 + 0x298);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *(int **)(iVar3 + 0x298) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d0a040 @ 0x00d0a040 (SporeApp(V2).c:1452752) [frame, vcall_this]
void FUN_00d0a040(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  int *piVar3;
  void *this_00;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe8) = DAT_0169d58c;
    *(undefined4 *)((int)this + 0xec) = DAT_0169d590;
    *(undefined4 *)((int)this + 0xf0) = DAT_0169d594;
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    pfVar5 = &fStack_24;
    pfVar7 = &fStack_30;
    this_00 = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    FUN_007c4900(this_00,pfVar7,pfVar5);
    pfVar5 = &fStack_c;
    fStack_18 = fStack_30 + fStack_24 * 1000.0;
    pfVar7 = &fStack_18;
    fStack_14 = fStack_2c + fStack_20 * 1000.0;
    pfVar6 = &fStack_30;
    fStack_10 = fStack_28 + fStack_1c * 1000.0;
    piVar3 = param_1;
    FUN_00b3d240();
    uVar4 = FUN_00b35bf0(piVar3,pfVar6,pfVar7,pfVar5);
    if ((char)uVar4 != '\0') {
      pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      fVar1 = pfVar5[1];
      fVar2 = pfVar5[2];
      *(float *)((int)this + 0xe8) = *pfVar5 - fStack_c;
      *(float *)((int)this + 0xec) = fVar1 - fStack_8;
      *(float *)((int)this + 0xf0) = fVar2 - fStack_4;
    }
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d0a1e0 @ 0x00d0a1e0 (SporeApp(V2).c:1459093) [code_label, vcall_this]
void FUN_00d0a1e0(void *this, int param_1)
{
  extern uint LAB_00d0a347();
  extern uint LAB_00d0a364();
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  piVar6 = (int *)0x0;
  if ((*(int **)((int)this + 0x40) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c05) {
      iVar1 = 4 - (uint)(param_1 != 1);
    }
    else if ((param_1 == 1) || (iVar1 = 1, param_1 == 0)) {
      iVar1 = 2;
    }
  }
  if (iVar1 == *(int *)((int)this + 0x80)) {
    return;
  }
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x7c) + 4))((void *)(*(int *)((int)this + 0x7c)));
    FUN_00f47380(*(int *)((int)this + 0x7c));
    *(undefined4 *)((int)this + 0x7c) = 0;
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x499da93,'\x01');
  if (piVar3 == (int *)0x0) goto LAB_00d0a364;
  switch(iVar1) {
  case 1: ;
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (pvVar4 == (void *)0x0) {
LAB_00d0a347: ;
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00d06eb0(pvVar4,piVar6);
    }
    break;
  case 2: ;
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (pvVar4 == (void *)0x0) goto LAB_00d0a347;
    puVar5 = FUN_00d1deb0(pvVar4,piVar6);
    break;
  case 3: ;
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (pvVar4 == (void *)0x0) goto LAB_00d0a347;
    piVar6 = (int *)FUN_01021300();
    puVar5 = FUN_00d07420(pvVar4,piVar6);
    break;
  case 4: ;
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (pvVar4 == (void *)0x0) goto LAB_00d0a347;
    piVar6 = (int *)FUN_01021300();
    puVar5 = FUN_00d07720(pvVar4,piVar6);
    break;
  default: ;
    goto switchD_00d0a29a_default;
  }
  *(undefined4 **)((int)this + 0x7c) = puVar5;
switchD_00d0a29a_default: ;
  if (*(undefined4 **)((int)this + 0x7c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x7c))((void *)(*(int *)((int)this + 0x7c)), piVar3);
    (**(code **)(**(int **)((int)this + 0x7c) + 8))((void *)(*(int *)((int)this + 0x7c)));
  }
LAB_00d0a364: ;
  *(int *)((int)this + 0x80) = iVar1;
  return;
}

// FUN_00d0a540 @ 0x00d0a540 (SporeApp(V2).c:1459253) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d0a540_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  (**(code **)(*(int *)(*(int *)(param_1 + 0x2f8) + 4) + 0x7c))((void *)(*(int *)(param_1 + 0x2f8) + 4), 1,1);
  if (*(int *)(param_1 + 0x2f8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2f8) + 4;
  }
  piVar1 = (int *)WindowManager();
  (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 1,iVar2);
  iVar2 = *(int *)(param_1 + 0x2f8);
  if (iVar2 != 0) {
    piVar1 = (int *)WindowManager();
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 0,iVar2 + 4);
    return GHIDRA_UNKNOWN_RET;
  }
  piVar1 = (int *)WindowManager();
  (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d0a6e0 @ 0x00d0a6e0 (SporeApp(V2).c:1459382) [ci_lift, regvars, stackref, vcall_this]
undefined4 * FUN_00d0a6e0_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int **ppiVar4;
  int *piVar5;
  int *unaff_EDI;
  int iVar6;
  
  piVar1 = param_1;
  ppiVar4 = (int **)0xffffffff;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    piVar5 = (int *)PropertyManager();
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    iVar6 = piVar1[5];
    ppiVar4 = &param_1;
    cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), piVar1[3]);
    if (cVar3 != '\0') {
      FUN_006a12a0(unaff_EDI,0x5338876f,&stack0xfffffff0,iVar6,ppiVar4);
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return ppiVar4;
}

// FUN_00d0a760 @ 0x00d0a760 (SporeApp(V2).c:1459418) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d0a760_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  undefined4 stack0xffffffec;
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  undefined *puVar8;
  int *piStack_4;
  
  FUN_00d08930();
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_005cc520(puVar2);
  }
  piVar7 = *(int **)((int)this + 0x84);
  if (piVar3 != piVar7) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x84) = piVar3;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  *(undefined4 *)((int)this + 100) = param_3;
  if (param_4 != '\0') {
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (pvVar4 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00d07a40(pvVar4,this);
    }
    piVar7 = *(int **)((int)this + 0x44);
    if (piVar3 != piVar7) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x44) = piVar3;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
  }
  pvVar4 = (void *)((int)this + 0x88);
  cSPUILayout_Init_fb5740(pvVar4,(wchar_t *)*param_1,0x40464100,'\x01',0x5b598fa);
  FUN_00810590(pvVar4,0);
  piVar3 = cSPUILayout_FindWindowByID(pvVar4,-1,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)this + 8);
    piVar3 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x20c,4,"UI/cUIBlockingWin",piVar3);
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      FUN_00962a10(puVar5);
      *puVar5 = (uint)&PTR_FUN_014793d8;
      puVar5[1] = (uint)&PTR_FUN_014792b8;
    }
    puVar1 = *(uint **)((int)this + 0x2f8);
    if (puVar5 != puVar1) {
      if (puVar5 != (uint *)0x0) {
        (**(code **)*puVar5)((void *)(puVar5));
      }
      *(uint **)((int)this + 0x2f8) = puVar5;
      if (puVar1 != (uint *)0x0) {
        (**(code **)(*puVar1 + 4))((void *)(puVar1));
      }
    }
    (**(code **)(*(int *)(*(int *)((int)this + 0x2f8) + 4) + 0x60))((void *)(*(int *)((int)this + 0x2f8) + 4), &stack0xffffffec);
    (**(code **)(*(int *)(*(int *)((int)this + 0x2f8) + 4) + 0x7c))((void *)(*(int *)((int)this + 0x2f8) + 4), 1,0);
    (**(code **)(*(int *)(*(int *)((int)this + 0x2f8) + 4) + 0x78))((void *)(*(int *)((int)this + 0x2f8) + 4), 0x6493807);
    if (*(int *)((int)this + 0x2f8) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)((int)this + 0x2f8) + 4;
    }
    (**(code **)(*piStack_4 + 0xd8))((void *)(piStack_4), iVar6);
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar4,-0x2fad8553,'\x01');
  *(int **)((int)this + 0x70) = piVar3;
  piVar7 = (int *)PropertyManager();
  piVar3 = *(int **)((int)this + 0x3c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x3c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), param_2,0xa19b317d,(undefined4 *)((int)this + 0x3c));
  piVar3 = cSPUILayout_FindWindowByID(pvVar4,-0xff90cf8,'\x01');
  *(int **)((int)this + 0xb8) = piVar3;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x28) = piVar3;
  *(void **)((int)this + 0x2c) = this;
  *(undefined **)((int)this + 0x30) = &DAT_0147914c;
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined4 *)((int)this + 0x38) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), this,0x30c11c7);
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x65f6003,'\x01');
  if (piVar3 != (int *)0x0) {
    iVar6 = *piVar3;
    puVar8 = (undefined *)FUN_00b5b800();
    (**(code **)(iVar6 + 0x7c))(1,puVar8 == &DAT_01654c04);
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)this + 8);
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x65f6004,'\x01');
  if (piVar3 != (int *)0x0) {
    iVar6 = *piVar3;
    puVar8 = (undefined *)FUN_00b5b800();
    (**(code **)(iVar6 + 0x7c))(1,puVar8 == &DAT_01654c05);
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)this + 8);
  }
  return;
}

// FUN_00d0aa70 @ 0x00d0aa70 (SporeApp(V2).c:1459546) [ci_lift, frame, vcall_this]
void FUN_00d0aa70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *this;
  int *piVar4;
  int *piVar5;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define uStack_4 GHIDRA_FVAR(ushort, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined2, 0x2)
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if ((puVar3 != (undefined4 *)0x0) && (this = (int *)FUN_005c7b80(puVar3), this != (int *)0x0)) {
    (**(code **)(*this + 4))((void *)(this));
    FUN_005c7bc0(this,*(int **)(param_1 + 0xb0));
    piVar4 = (int *)SP_cSPPaletteCursor_Reset(this,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
    while (piVar4 != (int *)0x0) {
      FUN_00d0a6e0(piVar4);
      iStack_18 = FUN_00d089d0();
      if (iStack_18 != -1) {
        piStack_1c = (int *)0x0;
        piVar5 = (int *)PropertyManager();
        piVar1 = piStack_1c;
        if (piStack_1c != (int *)0x0) {
          piStack_1c = (int *)0x0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), piVar4[3],piVar4[5],&piStack_1c);
        if ((cVar2 != '\0') && (cVar2 = (**(code **)(*piStack_1c + 0x1c))((void *)(piStack_1c), 0x2166464), cVar2 != '\0')
           ) {
          uStack_2 = 0;
          uStack_4 = 0;
          FUN_00422eb0(auStack_14,&iStack_18);
          (**(code **)(*piStack_1c + 0x14))((void *)(piStack_1c), 0x2166464,auStack_14);
          if ((uStack_4 & 4) != 0) {
            FUN_0093db80(auStack_14,'\0');
          }
        }
        if (piStack_1c != (int *)0x0) {
          (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
        }
      }
      piVar4 = (int *)FUN_005c7e20(this,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
    }
                    // WARNING: Could not recover jumptable at 0x00d0abc6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*this + 8))((void *)(this));
    return;
  }
  return;
}
#undef piStack_1c
#undef iStack_18
#undef auStack_14
#undef uStack_4
#undef uStack_2

// FUN_00d0abd0 @ 0x00d0abd0 (SporeApp(V2).c:1459604) [code_label, vcall_this]
int FUN_00d0abd0(void *this, int *param_1, int param_2_, uint param_3)
{
  char param_2 = (char)param_2_;
  extern uint LAB_0137e8e0();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float10 fVar7;
  float fVar8;
  ulonglong uVar9;
  float local_18;
  
  local_18 = 0.0;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x436f315);
    piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xe9cb8ba);
    piVar3 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116d858);
    (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x175cdc9);
    iVar4 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), &LAB_0137e8e0);
    if (piVar1 == (int *)0x0) {
      if (piVar2 == (int *)0x0) {
        if (piVar3 == (int *)0x0) {
          if (param_1 == (int *)0x0) {
            if (iVar4 == 0) return (int)local_18;
            iVar4 = FUN_00d08fa0(this,param_3);
          }
          else {
            FUN_00571cf0((byte *)"CivicObjectCost");
            piVar1 = (int *)0x0;
            iVar4 = FUN_00571cf0((byte *)"CommunityEditor");
            iVar4 = FUN_00bda3b0(iVar4,piVar1);
          }
          local_18 = (float)iVar4;
        }
        else {
          iVar4 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
          iVar4 = FUN_00c9cec0(iVar4);
          local_18 = (float)*(int *)(iVar4 + 0x38);
          if ((param_2 != '\0') && (uVar5 = FUN_00d09710(this,(int)piVar3), (char)uVar5 != '\0')) {
            uVar9 = FUN_00c9cfd0((int)piVar3);
            FUN_00571cf0((byte *)"ToolRefundFraction");
            piVar1 = (int *)0x0;
            fVar6 = (float)FUN_00571cf0((byte *)"CommunityEditor");
            fVar7 = FUN_00bcea30(fVar6,piVar1);
            fVar6 = (float)(fVar7 * (float10)(local_18 - (float)(int)uVar9));
            fVar8 = 0.0;
            if (0.0 <= fVar6) {
              fVar8 = fVar6;
            }
            return (int)fVar8;
          }
        }
      }
      else {
        if ((param_2 != '\0') && (iVar4 = FUN_008e7f80((int)(piVar2 + 0x48)), iVar4 == 2)) {
          return 0;
        }
        fVar7 = (float10)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
        local_18 = (float)fVar7;
        if ((param_2 != '\0') && (uVar5 = FUN_00d096b0(this,(int)piVar2), (char)uVar5 != '\0')) {
          FUN_00cf74c0();
          fVar7 = FUN_00cf7a50();
          return (int)(fVar7 * (float10)local_18);
        }
      }
    }
    else {
      if ((param_2 != '\0') && (iVar4 = FUN_008e7f80((int)(piVar1 + 0x162)), iVar4 == 2)) {
        return 0;
      }
      fVar7 = (float10)FUN_00bd0110(piVar1);
      local_18 = (float)fVar7;
      if ((param_2 != '\0') && (uVar5 = FUN_00d096e0(this,(int)piVar1), (char)uVar5 != '\0')) {
        FUN_00cf74c0();
        fVar7 = FUN_00cf7a50();
        return (int)(fVar7 * (float10)local_18);
      }
    }
  }
  return (int)local_18;
}

// FUN_00d0ae50 @ 0x00d0ae50 (SporeApp(V2).c:1459691) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d0ae50_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa0;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  float *pfVar7;
  undefined4 uVar8;
  float unaff_ESI;
  float unaff_EDI;
  float *pfVar9;
  float *pfVar10;
#define afStack_54 GHIDRA_FARR(float, [2], 0x54)
#define auStack_4c GHIDRA_FARR(undefined1, [4], 0x4c)
#define afStack_48 GHIDRA_FARR(float, [2], 0x48)
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [4], 0x30)
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  if (*(int **)((int)param_1 + 0x40) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)));
    if ((iVar4 != 0) && (*(int *)((int)param_1 + 0xc0) != 0)) {
      piVar5 = (int *)FUN_0067dd10();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
      pfVar10 = &fStack_34;
      pfVar9 = afStack_40;
      pvVar6 = (void *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
      FUN_007c4900(pvVar6,pfVar9,pfVar10);
      piVar5 = (int *)FUN_00b3d240();
      (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), auStack_4c,1);
      FUN_00698e00((float *)&stack0xffffffa0,(float *)((int)param_1 + 0x108),afStack_48,afStack_54);
      pfVar7 = (float *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0x30))((void *)(*(int *)((int)param_1 + 0xc0)));
      pfVar10 = (float *)&stack0xffffffa0;
      pfVar9 = afStack_30;
      pvVar6 = (void *)FUN_00b3d350();
      FUN_00b7f1f0(pvVar6,pfVar9,pfVar10,pfVar7);
      fVar1 = unaff_EDI - *(float *)((int)param_1 + 0x108);
      fVar2 = -2.4005758e+28 - *(float *)((int)param_1 + 0x10c);
      fVar3 = unaff_ESI - *(float *)((int)param_1 + 0x110);
      if (15.0 <= SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1)) {
        if (*(int *)((int)param_1 + 0x84) != 0) {
          piVar5 = (int *)FUN_00b33e60(*(int **)((int)param_1 + 0xc0));
          FUN_006b5060(aiStack_20);
          FUN_006b54b0(aiStack_20,0xdc351566,0x40000010);
          iVar4 = FUN_00d0a3f0(param_1,piVar5);
          pvVar6 = *(void **)((int)param_1 + 0x84);
          uVar8 = SP_cString_c_str((int)aiStack_20);
          FUN_005cc750(pvVar6,uVar8,iVar4);
          if (*(int *)((int)param_1 + 0x84) == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(*(int *)((int)param_1 + 0x84) + 0x78);
          }
          pvVar6 = (void *)FUN_0067cab0();
          FUN_008017f0(pvVar6,piVar5);
          SP_cString_cString(aiStack_20);
        }
      }
      else if (*(int *)((int)param_1 + 0x84) != 0) {
        FUN_005cc690(*(int *)((int)param_1 + 0x84));
      }
      (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x38))((void *)(*(int *)((int)param_1 + 0xc0)), &stack0xffffffa0);
      (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x3c))((void *)(*(int *)((int)param_1 + 0xc0)), &fStack_34);
    }
  }
  return 0;
}
#undef afStack_54
#undef auStack_4c
#undef afStack_48
#undef afStack_40
#undef fStack_34
#undef afStack_30
#undef aiStack_20

// FUN_00d0b010 @ 0x00d0b010 (SporeApp(V2).c:1459766) [vcall_this]
void FUN_00d0b010(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0xbc);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  if (((param_1 != '\0') && (*(int *)((int)this + 0xc4) != 0)) && (*(int *)((int)this + 0x40) != 0))
  {
    pvVar1 = (void *)FUN_00b3d300();
    piVar2 = FUN_00b20c60(pvVar1,0x2ee8ce8);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x2ee8eeb);
    }
    *(int **)((int)this + 0xbc) = piVar2;
    (**(code **)(*piVar2 + 0x54))
              ((void *)(piVar2), *(undefined4 *)((int)this + 0xc4),*(undefined4 *)((int)this + 0x40));
  }
  return;
}

// SP_cCommunityEditor_GetMaxCameraAnchorDistanceFromCommunityCenter @ 0x00d0b090 (SporeApp(V2).c:1459797) [ci_lift, vcall_this]
float10 SP_cCommunityEditor_GetMaxCameraAnchorDistanceFromCommunityCenter_ghidra(int param_1)
{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  EA_Hash_FNV1_String8((byte *)GIMG(0x1479540),0x811c9dc5,1);
  fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
  fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
  if (*(int *)(param_1 + 0x40) != 0) {
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0xee9b2232);
    }
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0x4f396a66);
    }
    if (piVar2 == (int *)0x0) {
      if (iVar3 != 0) {
        EA_Hash_FNV1_String8((byte *)"CameraMaxDistanceFromCenterTribe",0x811c9dc5,1);
        fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
        return fVar5;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
      if (iVar3 != 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
        iVar3 = (**(code **)(*piVar4 + 0x6c))((void *)(piVar4));
        if (iVar3 != 0) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
          iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
          if (iVar3 != 2) {
            FUN_00571cf0((byte *)"CameraMaxDistanceFromCenterLargeCity");
            piVar2 = (int *)0x0;
            fVar1 = (float)FUN_00571cf0((byte *)"CommunityEditor");
            fVar5 = FUN_00bcea30(fVar1,piVar2);
            return fVar5;
          }
        }
        EA_Hash_FNV1_String8((byte *)GIMG(0x1479540),0x811c9dc5,1);
        fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
        return fVar5;
      }
    }
    fVar5 = (float10)(float)fVar5;
  }
  return fVar5;
}

// SP_cCommunityEditor_GetDefaultCameraDistance @ 0x00d0b220 (SporeApp(V2).c:1459859) [ci_lift, vcall_this]
float10 SP_cCommunityEditor_GetDefaultCameraDistance_ghidra(int param_1)
{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  EA_Hash_FNV1_String8((byte *)"CameraDefaultZoomSmallCity",0x811c9dc5,1);
  fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
  fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
  if (*(int *)(param_1 + 0x40) != 0) {
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0xee9b2232);
    }
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0x4f396a66);
    }
    if (piVar2 == (int *)0x0) {
      if (iVar3 != 0) {
        EA_Hash_FNV1_String8((byte *)"CameraDefaultZoomTribe",0x811c9dc5,1);
        fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
        return fVar5;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
      if (iVar3 != 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
        iVar3 = (**(code **)(*piVar4 + 0x6c))((void *)(piVar4));
        if (iVar3 != 0) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
          iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
          if (iVar3 != 2) {
            FUN_00571cf0((byte *)"CameraDefaultZoomLargeCity");
            piVar2 = (int *)0x0;
            fVar1 = (float)FUN_00571cf0((byte *)"CommunityEditor");
            fVar5 = FUN_00bcea30(fVar1,piVar2);
            return fVar5;
          }
        }
        EA_Hash_FNV1_String8((byte *)"CameraDefaultZoomSmallCity",0x811c9dc5,1);
        fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
        return fVar5;
      }
    }
    fVar5 = (float10)(float)fVar5;
  }
  return fVar5;
}

// FUN_00d0b3b0 @ 0x00d0b3b0 (SporeApp(V2).c:1459921) [frame]
void FUN_00d0b3b0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float fVar1;
  float *pfVar2;
  int iVar3;
  void *pvVar4;
  float fVar5;
  float10 fVar6;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar2 = (float *)FUN_00d09960((int)this);
  local_c = *pfVar2;
  local_8 = pfVar2[1];
  local_4 = pfVar2[2];
  iVar3 = FUN_00b3d280();
  fVar1 = param_1;
  if (iVar3 != 0) {
    pfVar2 = &local_c;
    fVar5 = param_1;
    pvVar4 = (void *)FUN_00b3d280();
    FUN_00b13bb0(pvVar4,pfVar2,fVar5);
  }
  pvVar4 = (void *)FUN_00b3d280();
  if (pvVar4 != (void *)0x0) {
    FUN_00b0f240(pvVar4,&local_14,&param_1,&local_10);
    EA_Hash_FNV1_String8((byte *)"CameraDefaultPhi",0x811c9dc5,1);
    fVar5 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    fVar6 = FUN_00bcea30(fVar5,(int *)0x0);
    param_1 = (float)fVar6;
    fVar6 = SP_cCommunityEditor_GetDefaultCameraDistance((int)this);
    FUN_00b10340(pvVar4,local_14,param_1,(float)fVar6);
    if (SUB41(fVar1,0) != '\0') {
      SP_cTerrainCameraController_GetTargetPolarCoordinates(pvVar4,&local_14,&param_1,&local_10);
      FUN_00b10540(pvVar4,local_14,param_1,local_10);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d0b4d0 @ 0x00d0b4d0 (SporeApp(V2).c:1459967) [ci_lift, frame, regvars, stackref]
int FUN_00d0b4d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000004;
  float *pfVar1;
  int iVar2;
  undefined4 extraout_EAX;
  uint3 uVar3;
  float10 fVar4;
  float10 fVar5;
  float *pfVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = (float *)FUN_00d09960(param_1);
  local_c = *pfVar1;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  pfVar1 = &local_c;
  pfVar6 = (float *)&stack0x00000004;
  iVar2 = FUN_00b3d350();
  fVar4 = FUN_00b81470(iVar2,pfVar6,pfVar1);
  fVar5 = SP_cCommunityEditor_GetMaxCameraAnchorDistanceFromCommunityCenter(param_1);
  uVar3 = (uint3)((uint)extraout_EAX >> 8);
  if (fVar5 < (float10)(float)fVar4) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d0b540 @ 0x00d0b540 (SporeApp(V2).c:1459999) [ci_lift]
void FUN_00d0b540_ghidra(void *this, float *param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar3 = FUN_00d0b4d0((int)this);
  if ((char)uVar3 == '\0') {
    pfVar4 = (float *)FUN_00d09960((int)this);
    fVar2 = SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
    pfVar4 = (float *)FUN_00d09960((int)this);
    fVar6 = param_2 - *pfVar4;
    fVar7 = param_3 - pfVar4[1];
    fVar8 = param_4 - pfVar4[2];
    fVar5 = SP_cCommunityEditor_GetMaxCameraAnchorDistanceFromCommunityCenter((int)this);
    fVar1 = (float)fVar5;
    fVar9 = 1.0 / SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7);
    pfVar4 = (float *)FUN_00d09960((int)this);
    fVar8 = pfVar4[2] + fVar8 * fVar9 * fVar1;
    fVar7 = pfVar4[1] + fVar7 * fVar9 * fVar1;
    fVar9 = *pfVar4 + fVar9 * fVar6 * fVar1;
    fVar1 = 1.0 / SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8);
    *param_1 = fVar1 * fVar9 * fVar2;
    param_1[1] = fVar7 * fVar1 * fVar2;
    param_1[2] = fVar8 * fVar1 * fVar2;
    return;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}

// SP_cCommunityEditor_GetIndexOfClosestSnapPoint @ 0x00d0b710 (SporeApp(V2).c:1460041) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
int SP_cCommunityEditor_GetIndexOfClosestSnapPoint_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00d0b8fc();
  undefined4 stack0x00000008;
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  void *pvVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  char *pcVar15;
  float10 fVar16;
  float10 fVar17;
  char in_stack_00000014;
  undefined4 *in_stack_00000018;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar14 = 0;
  bVar2 = false;
  if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
      (iVar4 = (**(code **)(**(int **)((int)this + 0xc0) + 0xb8))((void *)(*(int *)((int)this + 0xc0)), 0xe9cb8ba), iVar4 != 0)) &&
     (cVar3 = FUN_00c3f540(iVar4), cVar3 != '\0')) {
    bVar2 = true;
  }
  if ((*(int **)((int)this + 0xc0) != (int *)0x0) &&
     (iVar4 = (**(code **)(**(int **)((int)this + 0xc0) + 0xb8))((void *)(*(int *)((int)this + 0xc0)), 0x436f315), iVar4 != 0)) {
    piVar11 = *(int **)((int)this + 0x148);
    piVar13 = *(int **)((int)this + 0x144);
    if (piVar13 != piVar11) {
      do {
        if (*piVar13 == iVar4) break;
        piVar13 = piVar13 + 1;
      } while (piVar13 != piVar11);
      if ((piVar13 != piVar11) && (iVar4 = FUN_008e7f80(iVar4 + 0x588), iVar4 != 2)) {
        bVar2 = true;
      }
    }
  }
  iVar4 = -1;
  iStack_28 = -1;
  if (*(int *)((int)this + 0x40) != 0) {
    if (*(int **)((int)this + 0x40) == (int *)0x0) {
      pvStack_20 = (void *)0x0;
    }
    else {
      pvStack_20 = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
    }
    fStack_1c = 3.4028235e+38;
    if ((in_stack_00000014 == '\0') && (iVar5 = FUN_00b3d280(), iVar5 != 0)) {
      EA_Hash_FNV1_String8((byte *)"SnapDistanceZoomFactor",0x811c9dc5,1);
      fVar6 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
      iVar5 = FUN_00b3d280();
      pfVar7 = (float *)FUN_00b10200(iVar5);
      pfVar9 = afStack_c;
      pvVar8 = (void *)FUN_00b3d280();
      pfVar9 = (float *)FUN_00b137d0(pvVar8,pfVar9);
      iVar5 = FUN_00b3d350();
      fVar16 = FUN_00b81470(iVar5,pfVar9,pfVar7);
      fVar17 = FUN_00bcea30(fVar6,(int *)0x0);
      fStack_1c = (float)(fVar17 * (float10)(float)fVar16);
    }
    if (param_1 != 0) {
      iVar5 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x18;
      fStack_18 = 3.4028235e+38;
      if (0 < iVar5) {
        iStack_24 = 0;
        do {
          pcVar15 = (char *)(*(int *)(param_1 + 0x50) + iStack_24);
          if ((in_stack_00000014 == '\0') || (*pcVar15 == '\0')) {
            iVar10 = EA_XML_XmlReader_GetResultCode((int)pcVar15);
            if (iVar10 == 0) {
LAB_00d0b8fc: ;
              bVar1 = true;
              if (((pvStack_20 != (void *)0x0) &&
                  (iVar4 = FUN_00bd7f40((int)pvStack_20), param_1 == iVar4)) &&
                 (uVar12 = cCity_HasLayoutFlag(pvStack_20,iVar14), (char)uVar12 == '\0')) {
                bVar1 = false;
              }
              if ((iVar14 != *(int *)((int)this + 0xf8)) && (bVar2)) {
                bVar1 = false;
              }
              piVar11 = (int *)EA_XML_XmlReader_GetResultCode((int)pcVar15);
              if (((piVar11 != (int *)0x0) &&
                  (iVar4 = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xe9cb8ba), iVar4 != 0)) &&
                 ((iVar4 + 0x34 != *(int *)((int)this + 0xc0) &&
                  (cVar3 = FUN_00c3f540(iVar4), cVar3 != '\0')))) {
                bVar1 = false;
              }
              piVar11 = (int *)EA_XML_XmlReader_GetResultCode((int)pcVar15);
              iVar4 = iStack_28;
              if (((((piVar11 == (int *)0x0) ||
                    (iVar10 = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0x436f315), iVar10 == 0)) ||
                   (iVar10 + 0x34 == *(int *)((int)this + 0xc0))) ||
                  ((uVar12 = FUN_00d096e0(this,iVar10), (char)uVar12 == '\0' ||
                   (iVar10 = FUN_008e7f80(iVar10 + 0x588), iVar10 == 2)))) &&
                 ((bVar1 && (iVar10 = FUN_00b3d280(), iVar10 != 0)))) {
                pfVar9 = (float *)&stack0x00000008;
                pfVar7 = afStack_c;
                pvVar8 = (void *)FUN_00b3d280();
                pfVar7 = (float *)FUN_00b137d0(pvVar8,pfVar7);
                fVar16 = FUN_00698b30((float *)(pcVar15 + 0xc),pfVar7,pfVar9);
                if ((fVar16 < (float10)fStack_1c) && ((float)fVar16 < fStack_18)) {
                  iVar4 = iVar14;
                  iStack_28 = iVar14;
                  fStack_18 = (float)fVar16;
                }
              }
            }
            else {
              iVar10 = EA_XML_XmlReader_GetResultCode((int)pcVar15);
              if (iVar10 != 0) {
                piVar11 = (int *)EA_XML_XmlReader_GetResultCode((int)pcVar15);
                iVar10 = (**(code **)(*piVar11 + 0x38))((void *)(piVar11));
                if (iVar10 != 0x1007ae63) goto LAB_00d0b8fc;
              }
            }
          }
          iStack_24 = iStack_24 + 0x18;
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar5);
      }
    }
  }
  if ((in_stack_00000018 != (undefined4 *)0x0) && (*in_stack_00000018 = 0, iVar4 != -1)) {
    piVar11 = (int *)EA_XML_XmlReader_GetResultCode(*(int *)(param_1 + 0x50) + iVar4 * 0x18);
    if (piVar11 != (int *)0x0) {
      uVar12 = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0x1186577);
      *in_stack_00000018 = uVar12;
      return iVar4;
    }
    *in_stack_00000018 = 0;
  }
  return iVar4;
}
#undef iStack_28
#undef iStack_24
#undef pvStack_20
#undef fStack_1c
#undef fStack_18
#undef afStack_c

// FUN_00d0ba80 @ 0x00d0ba80 (SporeApp(V2).c:1460196) [ci_lift, vcall_this]
undefined4 FUN_00d0ba80_ghidra(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  return 0;
}

// FUN_00d0bcf0 @ 0x00d0bcf0 (SporeApp(V2).c:1460264) [vcall_this]
void FUN_00d0bcf0(void *this, int *param_1)
{
  char cVar1;
  int *piVar2;
  void *this_00;
  
  *(int **)((int)this + 0xc4) = param_1;
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xe89adf71);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
      if (cVar1 != '\0') {
        FUN_00d0b010(this,'\x01');
        return;
      }
    }
  }
  piVar2 = *(int **)((int)this + 0xbc);
  if (piVar2 != (int *)0x0) {
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar2);
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  return;
}

// FUN_00d0bf80 @ 0x00d0bf80 (SporeApp(V2).c:1460362) [vcall_this]
void FUN_00d0bf80(void *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  void *this;
  int *piVar3;
  
  FUN_00d09f60(param_1,0);
  piVar3 = *(int **)((int)param_1 + 0xbc);
  *(undefined4 *)((int)param_1 + 0xc4) = 0;
  if (piVar3 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar3);
    *(undefined4 *)((int)param_1 + 0xbc) = 0;
  }
  if (*(int *)((int)param_1 + 0x6c) != 0) {
    FUN_004581d0(*(int *)((int)param_1 + 0x6c));
    piVar3 = *(int **)((int)param_1 + 0x6c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x6c) = 0;
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x68);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)param_1 + 0x68) = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  piVar3 = *(int **)((int)param_1 + 0x40);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x40) = 0;
                    // WARNING: Could not recover jumptable at 0x00d0c001. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    return;
  }
  return;
}

// FUN_00d0c820 @ 0x00d0c820 (SporeApp(V2).c:1460672) [frame, vcall_this]
undefined4 FUN_00d0c820(undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  undefined4 uVar2;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_28 = (undefined1 *)&local_58;
  local_4c = *param_2;
  local_48 = param_2[1];
  local_44 = param_2[2];
  if (param_3 == (undefined4 *)0x0) {
    local_50 = param_2[2];
    local_58 = *param_2;
    local_54 = 0x2f7d0004;
  }
  else {
    local_58 = *param_3;
    local_54 = param_3[1];
    local_50 = param_3[2];
  }
  local_10 = 0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_30 = &local_4c;
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_38 = param_1;
  local_20 = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x4a344e9,&local_40,0);
  uVar2 = FUN_00421cf0(&local_4c);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_10
#undef local_8

// FUN_00d0cc00 @ 0x00d0cc00 (SporeApp(V2).c:1460920) [ci_lift, regvars, vcall_this]
void FUN_00d0cc00_ghidra(int param_1)
{
  int iVar1;
  int *unaff_retaddr;
  
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))((void *)(*(int *)(param_1 + 0x3c)), 0xee9b2232);
    if (iVar1 != 0) {
      iVar1 = FUN_00bd9bf0(iVar1);
      if (iVar1 != 0) {
        if (*unaff_retaddr != 0) {
          if (*(int *)(param_1 + 0x5c) != -1) {
            FUN_00d0c820(*(int *)(param_1 + 0x5c),unaff_retaddr,(undefined4 *)0x0);
            FUN_00d09560((void *)(param_1 + -4),*(int *)(param_1 + 0x5c),unaff_retaddr);
          }
          if (*(int *)(param_1 + 0x5c) == -0x6616d0fb) {
            iVar1 = FUN_00b3d300();
            iVar1 = FUN_00f67d90(iVar1);
            *(int *)(iVar1 + 0x1150) = *unaff_retaddr;
            *(int *)(iVar1 + 0x1154) = unaff_retaddr[1];
            *(int *)(iVar1 + 0x1158) = unaff_retaddr[2];
          }
        }
        *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
        return;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  return;
}

// FUN_00d0d200 @ 0x00d0d200 (SporeApp(V2).c:1461176)
#undef DAT_0169d590
#define DAT_0169d590 (*(float *)GIMG(0x169d590))
undefined4 * FUN_00d0d200(undefined4 *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  param_1[1] = &PTR_purecall_0140b5a0;
  param_1[2] = &PTR_purecall_01442690;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_01479614;
  param_1[1] = &PTR_FUN_01479610;
  param_1[2] = &PTR_LAB_014795f4;
  param_1[3] = &PTR_LAB_014795e4;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  cSPUILayout_cSPUILayout(param_1 + 0x22);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  uVar2 = EA_Hash_FNV1_String8((byte *)"Default",0x811c9dc5,1);
  param_1[0x2a] = uVar2;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = DAT_0169d58c;
  param_1[0x34] = DAT_0169d590;
  param_1[0x35] = DAT_0169d594;
  param_1[0x36] = DAT_015823b0;
  param_1[0x37] = DAT_015823b4;
  param_1[0x38] = DAT_015823b8;
  param_1[0x39] = DAT_015823bc;
  param_1[0x3a] = DAT_0169d58c;
  param_1[0x3b] = DAT_0169d590;
  param_1[0x3c] = DAT_0169d594;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0xffffffff;
  param_1[0x41] = 0xffffffff;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = 0;
  puVar1 = param_1 + 0x46;
  param_1[0x47] = puVar1;
  *puVar1 = puVar1;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  puVar1 = param_1 + 0x57;
  param_1[0x55] = puVar1;
  param_1[0x52] = puVar1;
  param_1[0x51] = puVar1;
  param_1[0x53] = param_1 + 0x77;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x81] = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined1 *)((int)param_1 + 0x209) = 1;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x86] = 0;
  *(undefined1 *)(param_1 + 0x87) = 0;
  param_1[0x88] = 0;
  puVar1 = param_1 + 0x84;
  param_1[0x85] = puVar1;
  *puVar1 = puVar1;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8d] = 0;
  *(undefined1 *)(param_1 + 0x8e) = 0;
  param_1[0x8f] = 0;
  puVar1 = param_1 + 0x8b;
  param_1[0x8c] = puVar1;
  *puVar1 = puVar1;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  *(undefined1 *)(param_1 + 0x95) = 0;
  param_1[0x96] = 0;
  puVar1 = param_1 + 0x92;
  param_1[0x93] = puVar1;
  *puVar1 = puVar1;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  *(undefined1 *)(param_1 + 0x9d) = 0;
  param_1[0x9e] = 0;
  param_1[0xbd] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xaf) = 0;
  param_1[0xb0] = 0;
  param_1[0xbc] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbe] = 0;
  return param_1;
}
#undef DAT_0169d590
#define DAT_0169d590 (*(undefined4 *)GIMG(0x169d590))

// FUN_00d0d570 @ 0x00d0d570 (SporeApp(V2).c:1461333) [ci_lift, code_label, regvars, stackref, vcall_this]
undefined4 FUN_00d0d570_ghidra(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  undefined4 stack0x00000000;
  int *piVar1;
  char cVar2;
  int iVar3;
  void *this_00;
  undefined4 *puVar4;
  int *piVar5;
  
  if ((param_1 != (int *)0x0) && (iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0), iVar3 != 0))
  {
    piVar1 = (int *)(iVar3 + 0x34);
    cVar2 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    if (cVar2 != '\0') {
      piVar5 = *(int **)((int)this + 0xbc);
      *(undefined4 *)((int)this + 0xc4) = 0;
      if (piVar5 != (int *)0x0) {
        this_00 = (void *)FUN_00b3d300();
        FUN_00b225d0(this_00,piVar5);
        *(undefined4 *)((int)this + 0xbc) = 0;
      }
      FUN_00d09f60(this,(int)piVar1);
      puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      *(undefined4 *)((int)this + 0x108) = *puVar4;
      *(undefined4 *)((int)this + 0x10c) = puVar4[1];
      *(undefined4 *)((int)this + 0x110) = puVar4[2];
      *(undefined4 *)((int)this + 0x27c) = 0x9fdf8751;
      FUN_00d0bbd0(this);
      piVar1 = *(int **)((int)this + 0x264);
      if (piVar1 < *(int **)((int)this + 0x268)) {
        *(int **)((int)this + 0x264) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = 0;
        }
      }
      else {
        FUN_00a0a360((void *)((int)this + 0x260),piVar1,(int *)&stack0x00000000);
      }
      FUN_00d0a540((int)this);
      return 0;
    }
  }
  return 2;
}

// FUN_00d0d880 @ 0x00d0d880 (SporeApp(V2).c:1461432) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d0d880_ghidra(uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  float fVar1;
  int *piVar2;
  int **ppiVar3;
  uint *puVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar2 = param_2;
  iVar5 = 0;
  local_18 = 0.0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    if (param_2[8] == 0) {
      param_1 = param_2[9] + param_1;
      puVar4 = &param_1;
      if (399 < param_1) {
        puVar4 = &DAT_014791bc;
      }
      param_1 = *puVar4;
      fVar1 = (float)(int)param_1;
      param_2[9] = param_1;
      if ((int)param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_18 = fVar1 * 0.0025 * fVar1 * 0.0025;
      FUN_00d0d6b0((float)param_2[2],(float)param_2[3],(float)param_2[4],
                   (float)param_2[2] + ((float)param_2[5] - (float)param_2[2]) * local_18,
                   (float)param_2[3] + ((float)param_2[6] - (float)param_2[3]) * local_18,
                   (float)param_2[4] + ((float)param_2[7] - (float)param_2[4]) * local_18,&local_14)
      ;
      iVar5 = local_14;
      (**(code **)(*(int *)*piVar2 + 0x40))((void *)(*piVar2), 0xd,local_14,(local_10 - local_14) / 0xc);
      (**(code **)(*(int *)*piVar2 + 0x44))((void *)(*piVar2), 4,&stack0xffffffdc,1);
      if ((int *)piVar2[1] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[1] + 0x44))(4,&local_18,1);
      }
      if (piVar2[9] == 400) {
        piVar2[8] = 1;
      }
    }
    else if (param_2[8] == 2) {
      param_1 = param_2[9] - param_1;
      param_2 = (int *)0x0;
      ppiVar3 = (int **)&param_1;
      if ((int)param_1 < 1) {
        ppiVar3 = &param_2;
      }
      param_1 = (uint)*ppiVar3;
      fVar1 = (float)(int)param_1;
      piVar2[9] = param_1;
      if ((int)param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_18 = fVar1 * 0.0025 * fVar1 * 0.0025;
      FUN_00d0d6b0((float)piVar2[2],(float)piVar2[3],(float)piVar2[4],
                   (float)piVar2[2] + ((float)piVar2[5] - (float)piVar2[2]) * local_18,
                   (float)piVar2[3] + ((float)piVar2[6] - (float)piVar2[3]) * local_18,
                   (float)piVar2[4] + ((float)piVar2[7] - (float)piVar2[4]) * local_18,&local_14);
      iVar5 = local_14;
      (**(code **)(*(int *)*piVar2 + 0x40))((void *)(*piVar2), 0xd,local_14,(local_10 - local_14) / 0xc);
      (**(code **)(*(int *)*piVar2 + 0x44))((void *)(*piVar2), 4,&stack0xffffffdc,1);
      if ((int *)piVar2[1] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[1] + 0x44))(4,&local_18,1);
      }
      if (piVar2[9] == 0) {
        piVar2[8] = 3;
      }
    }
  }
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d0ddc0 @ 0x00d0ddc0 (SporeApp(V2).c:1461627) [ci_lift, frame, vcall_this]
void FUN_00d0ddc0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this_00;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)((int)this + 0x260) == *(int *)((int)this + 0x264)) {
    if (*(int **)((int)this + 0x40) == (int *)0x0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
    }
    FUN_00bdca30(this_00,local_c,param_1);
    piStack_10 = (int *)0x0;
    *(undefined4 *)((int)this + 0x27c) = 0x9fdf8751;
    FUN_00d0bbd0(this);
    piVar1 = *(int **)((int)this + 0x264);
    if (piVar1 < *(int **)((int)this + 0x268)) {
      *(int **)((int)this + 0x264) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piStack_10;
        if (piStack_10 == (int *)0x0) {
          return;
        }
        (**(code **)*piStack_10)((void *)(piStack_10));
      }
    }
    else {
      FUN_00a0a360((void *)((int)this + 0x260),piVar1,(int *)&piStack_10);
    }
    if (piStack_10 != (int *)0x0) {
      (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
    }
  }
  return;
}
#undef piStack_10
#undef local_c

// FUN_00d0def0 @ 0x00d0def0 (SporeApp(V2).c:1461695) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d0def0_ghidra(void *this, int *param_1)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x87e8a1af);
  iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3349c94);
  if (piVar2 == (int *)0x0) {
    if (iVar3 == 0) {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar4 = FUN_005f33c0(iVar3);
    if ((char)uVar4 == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar4 = FUN_005f22d0(iVar3);
    if ((char)uVar4 == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar3 = XML_GetIdAttributeIndex(iVar3);
    if (*(int *)(iVar3 + 0x24) != 0xfcafd26) {
      if (*(int *)(iVar3 + 0x24) != 0x4d863c8b) {
        return GHIDRA_UNKNOWN_RET;
      }
      iVar3 = FUN_00d08ec0((int *)((int)this + 0x40));
      goto LAB_00d0dfb3;
    }
  }
  else {
    uVar4 = FUN_005f1460((int)piVar2);
    if ((char)uVar4 == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    puVar1 = *(undefined **)(iVar3 + 0x24);
    if ((undefined *)0x4d863c8b < puVar1) {
      if (puVar1 == (undefined *)0x81c74dbc) {
        if (*(int **)((int)this + 0x40) == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
        }
        iVar3 = FUN_00bd7f40(iVar3);
        *(undefined4 *)((int)this + 0x27c) = 0x9fdf8751;
        *(int *)((int)this + 0xf4) = iVar3;
        FUN_00d0db30(this);
        return GHIDRA_UNKNOWN_RET;
      }
      if (puVar1 != (undefined *)0x8bfac054) {
        return GHIDRA_UNKNOWN_RET;
      }
      if (piVar2[0xf] == -0x671fc3f3) {
        return GHIDRA_UNKNOWN_RET;
      }
      iVar3 = FUN_00c9ed00(piVar2[0xf]);
      FUN_00d0ddc0(this,iVar3);
      return GHIDRA_UNKNOWN_RET;
    }
    if (puVar1 == (undefined *)0x4d863c8b) {
      if (*(int **)((int)this + 0x40) == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
      }
LAB_00d0dfb3: ;
      iVar3 = FUN_00bd7f50(iVar3);
      *(undefined4 *)((int)this + 0x27c) = 0xf081d484;
      *(int *)((int)this + 0xf4) = iVar3;
      FUN_00d0db30(this);
      return GHIDRA_UNKNOWN_RET;
    }
    if (puVar1 == &DAT_0142462a) {
      iVar3 = FUN_00d08ec0((int *)((int)this + 0x40));
      iVar3 = FUN_00bd7f60(iVar3);
      *(undefined4 *)((int)this + 0x27c) = 0xf089377b;
      *(int *)((int)this + 0xf4) = iVar3;
      FUN_00d0db30(this);
      return GHIDRA_UNKNOWN_RET;
    }
    if (puVar1 != (undefined *)0xfcafd26) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  iVar3 = FUN_00d08ee0((int *)((int)this + 0x40));
  *(undefined4 *)((int)this + 0x27c) = 0xeeef054f;
  *(int *)((int)this + 0xf4) = iVar3 + 0x3b4;
  FUN_00d0db30(this);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d0e170 @ 0x00d0e170 (SporeApp(V2).c:1461843) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_0169d580
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0169d580 (*(undefined * *)GIMG(0x169d580))
void FUN_00d0e170_ghidra(void *this, int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x60);
  float param_2 = (float)param_2_;
  extern uint LAB_00d0ea42();
  extern uint LAB_00d0f4f2();
  extern uint LAB_00d0fbba();
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  float fVar9;
  int *piVar10;
  undefined *puVar11;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  undefined **ppuVar18;
  uint uVar19;
  undefined4 *puVar20;
  void *this_00;
  short *psVar21;
  undefined2 uVar22;
  int iVar23;
  int iVar24;
  undefined **ppuVar25;
  ushort *puVar26;
  float10 fVar27;
  undefined8 uVar28;
  uint *puVar29;
  undefined ***pppuVar30;
  uint *puVar31;
  char *pcVar32;
  float *pfVar33;
  undefined4 uVar34;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define ppuStack_2c GHIDRA_FVAR(undefined **, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined **, 0x28)
#define ppuStack_24 GHIDRA_FVAR(undefined **, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  DAT_0169d580 = this;
  iVar5 = FUN_0067cad0();
  uVar6 = FUN_0080dc90(iVar5);
  *(undefined4 *)((int)this + 0xa8) = uVar6;
  EA_Hash_FNV1_String8((byte *)"SwatchDefault",0x811c9dc5,1);
  iVar5 = FUN_0067cad0();
  FUN_0080dc50(iVar5);
  *(undefined1 *)((int)this + 0x208) = 0;
  if (*(int *)((int)this + 0x204) != 1) {
    *(undefined4 *)((int)this + 0x60) = 0xffffffff;
  }
  piVar10 = *(int **)((int)this + 0x40);
  if (param_1 != piVar10) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x40) = param_1;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
  }
  if (*(int *)((int)this + 0x40) == 0) goto LAB_00d0fbba;
  if (*(int *)((int)this + 0x204) != 1) {
    FUN_006a17e0(DAT_015fd918,0x387d0a8,0);
    iVar5 = FUN_00b3d380();
    FUN_00b32220(iVar5);
  }
  pvVar7 = (void *)FUN_00b3d280();
  if (pvVar7 != (void *)0x0) {
    if (GHIDRA_PART(uchar, param_2, 0) == '\0') {
      puVar8 = (undefined4 *)FUN_00b10260((int)pvVar7);
      *(undefined4 *)((int)this + 0x2d8) = *puVar8;
      *(undefined4 *)((int)this + 0x2dc) = puVar8[1];
      *(undefined4 *)((int)this + 0x2e0) = puVar8[2];
      SP_cTerrainCameraController_GetTargetPolarCoordinates(pvVar7,(undefined4 *)((int)this + 0x2e4),(undefined4 *)((int)this + 0x2e8),
                   (undefined4 *)((int)this + 0x2ec));
      *(undefined4 *)((int)this + 0x2f0) = *(undefined4 *)((int)this + 0x40);
    }
    *(undefined4 *)((int)this + 0x2c4) = *(undefined4 *)((int)pvVar7 + 0x308);
    iVar5 = FUN_00d098b0((int)this);
    FUN_00b11870(pvVar7,iVar5);
    *(undefined1 *)((int)pvVar7 + 0x10) = 0;
    EA_Hash_FNV1_String8((byte *)"CameraPreRotateZ",0x811c9dc5,1);
    fVar9 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    ppuStack_4c = (undefined **)EA_Hash_FNV1_String8((byte *)"CameraPreRotateX",0x811c9dc5,1);
    puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    fVar27 = FUN_00bcea30(fVar9,(int *)0x0);
    fVar9 = (float)fVar27;
    fVar27 = FUN_00bcea30(ghidra_p2f((void *)(puStack_50)),(int *)0x0);
    FUN_00b0f700(pvVar7,(float)fVar27,fVar9);
  }
  FUN_00d0b3b0(this,param_2);
  puStack_48 = (undefined *)0x0;
  piVar10 = (int *)FUN_0067ddd0();
  uVar34 = 0;
  uVar6 = 0xb2540a24;
  cVar2 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), 0xb2540a24,0,&puStack_48);
  if (cVar2 != '\0') {
    (**(code **)(*piStack_54 + 8))((void *)(piStack_54));
  }
  piVar10 = (int *)0x0;
  pvVar7 = (void *)FUN_0067cab0();
  FUN_008017f0(pvVar7,piVar10);
  FUN_00810590((void *)((int)this + 0x88),1);
  FUN_00d09f60(this,0);
  piVar10 = *(int **)((int)this + 0xbc);
  *(undefined4 *)((int)this + 0xc4) = 0;
  if (piVar10 != (int *)0x0) {
    pvVar7 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar7,piVar10);
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  iVar5 = FUN_0067cac0();
  if ((*(int *)(iVar5 + 0x48) == 0) || (*(int *)(iVar5 + 0x48) == 1)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  uVar28 = 0x100000000;
  *(undefined1 *)((int)this + 0x209) = uVar3;
  pvVar7 = (void *)FUN_0067cac0();
  FUN_0067c350(pvVar7,(char)uVar28,(char)((ulonglong)uVar28 >> 0x20));
  iVar5 = FUN_00cf74c0();
  FUN_00cf7a30(iVar5);
  uVar22 = 0;
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    piStack_58 = (int *)0x0;
  }
  else {
    piStack_58 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)));
  }
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)));
  }
  puVar11 = (undefined *)FUN_00b5b800();
  iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),puVar11 == &DAT_01654c05);
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x120));
  iVar5 = (int)this + 0x118;
  *(int *)iVar5 = iVar5;
  *(int *)((int)this + 0x11c) = iVar5;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined1 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  iStack_5c = 0;
  iVar5 = 0;
  if (piVar10 != (int *)0x0) {
    *(undefined1 *)((int)piVar10 + 0x192) = 1;
    FUN_00bd9bf0((int)piVar10);
    uVar22 = 0x268a;
    if ((char)iStack_4 == '\0') {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8[1] = 0;
        *puVar8 = &PTR_FUN_0147949c;
        puVar8[2] = piVar10;
      }
      FUN_00572680((void *)((int)this + 0x68),puVar8);
      iVar5 = FUN_00bd9bf0((int)piVar10);
      iStack_5c = (**(code **)(*(int *)(iVar5 + 0x34) + 4))((void *)(iVar5 + 0x34));
      iVar5 = 0x65f79f0;
      FUN_00bdc4a0(piVar10,'\0');
    }
    else {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        uVar12 = FUN_01021300();
        puVar8[1] = 0;
        *puVar8 = &PTR_FUN_0147947c;
        puVar8[2] = uVar12;
        puVar8[3] = piVar10;
      }
      FUN_00572680((void *)((int)this + 0x68),puVar8);
      iVar5 = FUN_01021300();
      piVar13 = (int *)FUN_005c65e0(iVar5);
      iStack_5c = *piVar13;
      iVar5 = 0x65f79f1;
    }
    pfVar14 = (float *)FUN_00b6f0c0();
    FUN_00458a40(pfVar14);
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x643aebb,'\x01');
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x5c))((void *)(piVar13));
    }
    piVar13 = (int *)FUN_00c8e810((int)piVar10);
    FUN_01011cc0((void *)((int)this + 0x130),piVar13);
    piVar13 = (int *)((int)this + 0x144);
    FUN_00be5700(piVar10,piVar13);
    iVar23 = 0;
    iVar24 = *(int *)((int)this + 0x148) - *piVar13 >> 2;
    if (0 < iVar24) {
      do {
        if ((*(int *)(*piVar13 + iVar23 * 4) != 0) &&
           (iVar15 = FUN_00bce470(*(int *)(*piVar13 + iVar23 * 4)), iVar15 != 0)) {
          puStack_50 = *(undefined **)(*piVar13 + iVar23 * 4);
          uVar12 = (**(code **)(*(int *)(*(int *)(*piVar13 + iVar23 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*piVar13 + iVar23 * 4) + 0x34));
          pvVar7 = (void *)FUN_00bce470((int)puStack_50);
          FUN_00c3f160(pvVar7,uVar12);
        }
        iVar23 = iVar23 + 1;
      } while (iVar23 < iVar24);
    }
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"Editor",0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = FUN_00e2b8e0(puVar8);
    }
    piVar16 = *(int **)((int)this + 0xa0);
    if (piVar13 != piVar16) {
      if (piVar13 != (int *)0x0) {
        (**(code **)*piVar13)((void *)(piVar13));
      }
      *(int **)((int)this + 0xa0) = piVar13;
      if (piVar16 != (int *)0x0) {
        (**(code **)(*piVar16 + 4))((void *)(piVar16));
      }
    }
    FUN_00827fc0(*(void **)((int)this + 0xa0),L"CityPlannerCityStats",0x40464100);
    (**(code **)(**(int **)((int)this + 0xa0) + 0x28))((void *)(*(int *)((int)this + 0xa0)));
    FUN_00e2ad50(*(void **)((int)this + 0xa0),1);
    if ((char)iStack_4 != '\0') {
      FUN_00e2abc0(*(int *)((int)this + 0xa0));
    }
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),-0x583a3b5a,'\x01');
    if (piVar13 != (int *)0x0) {
      puVar8 = (undefined4 *)(**(code **)(*piVar13 + 0x38))((void *)(piVar13));
      piVar13 = (int *)FUN_00828100(*(int *)((int)this + 0xa0));
      (**(code **)(*piVar13 + 100))((void *)(piVar13), *puVar8);
    }
    FUN_00bdde70(piVar10,*(void **)((int)this + 0xa0));
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x34bbede9,'\x01');
    if (piVar13 != (int *)0x0) {
      piVar16 = (int *)FUN_00b3d300();
      piVar16 = FUN_00b25fb0(piVar16);
      if (piVar16 != (int *)0x0) {
        FUN_00bef6c0((int)piVar16);
      }
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1);
    }
    FUN_00bd7f30();
    FUN_00be2440(piVar10,(void *)0x0,(void *)0x0);
    iVar23 = FUN_00b3d3f0();
    FUN_00e19010(iVar23);
    iVar23 = FUN_00b3d400();
    if (iVar23 != 0) {
      uVar12 = 0;
      pvVar7 = (void *)FUN_00b3d400();
      FUN_00e14c10(pvVar7,uVar12);
    }
    if (*(int *)((int)this + 0xac) == 0) {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x114,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = FUN_00ea0ea0(puVar8);
      }
      piVar16 = *(int **)((int)this + 0xac);
      if (piVar13 != piVar16) {
        if (piVar13 != (int *)0x0) {
          (**(code **)*piVar13)((void *)(piVar13));
        }
        *(int **)((int)this + 0xac) = piVar13;
        if (piVar16 != (int *)0x0) {
          (**(code **)(*piVar16 + 4))((void *)(piVar16));
        }
      }
      FUN_00ea17b0(*(void **)((int)this + 0xac));
    }
  }
  if (piStack_58 != (int *)0x0) {
    *(undefined1 *)((int)piStack_58 + 0x192) = 1;
    uVar12 = FUN_00c8e9f0((int)piStack_58);
    uVar22 = (undefined2)uVar12;
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8[1] = 0;
      *puVar8 = &PTR_FUN_01479460;
      puVar8[2] = piStack_58;
    }
    puVar20 = *(undefined4 **)((int)this + 0x68);
    if (puVar8 != puVar20) {
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = puVar8[1] + 1;
      }
      *(undefined4 **)((int)this + 0x68) = puVar8;
      if ((puVar20 != (undefined4 *)0x0) &&
         (iVar5 = puVar20[1], puVar20[1] = iVar5 + -1, iVar5 + -1 == 0)) {
        puVar20[1] = 1;
        (**(code **)*puVar20)((void *)(puVar20));
      }
    }
    iStack_5c = (**(code **)(piStack_58[0xd] + 4))((void *)(piStack_58 + 0xd));
    iVar5 = -0x783d873;
    piVar13 = (int *)(**(code **)(*piStack_58 + 0xbc))((void *)(piStack_58));
    FUN_01011cc0((void *)((int)this + 0x1dc),piVar13);
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x34bbede9,'\x01');
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1);
    }
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x643aebb,'\x01');
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1);
    }
  }
  if ((iStack_5c != 0) &&
     (piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x53d5a68,'\x01'), piVar13 != (int *)0x0)) {
    (**(code **)(*piVar13 + 0x80))((void *)(piVar13));
  }
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 0x28))((void *)(*(int *)((int)this + 0x84)));
  }
  if (*(int *)((int)this + 0xb8) != 0) {
    puStack_48 = &DAT_00b1b104;
    uStack_44 = 0x406b6a00;
    ppuStack_4c = (undefined **)0x0;
    if (piVar10 == (int *)0x0) {
      ppuVar18 = ppuStack_4c;
      if ((piStack_58 != (int *)0x0) &&
         (ppuVar18 = *(undefined ***)((int)this + 100),
         *(undefined ***)((int)this + 100) == (undefined **)0x0)) {
        bVar4 = FUN_00c8e850((int)piStack_58);
        if (bVar4) {
          pcVar32 = "PaletteIDTribeHerbivore";
        }
        else {
          pcVar32 = "PaletteIDTribeCarnivore";
        }
LAB_00d0ea18: ;
        EA_Hash_FNV1_String8((byte *)pcVar32,0x811c9dc5,1);
        uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        goto LAB_00d0ea32;
      }
    }
    else {
      iVar23 = FUN_00bd81d0((int)piVar10);
      puVar11 = (undefined *)FUN_00b5b800();
      if (puVar11 == &DAT_01654c05) {
        EA_Hash_FNV1_String8((byte *)"PaletteIDColony",0x811c9dc5,1);
        uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
      }
      else {
        if (iVar23 == 0) {
          pcVar32 = "PaletteIDCityMilitary";
          goto LAB_00d0ea18;
        }
        if (iVar23 == 1) {
          EA_Hash_FNV1_String8((byte *)"PaletteIDCityCultural",0x811c9dc5,1);
          uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        }
        else {
          ppuVar18 = ppuStack_4c;
          if (iVar23 != 2) goto LAB_00d0ea42;
          EA_Hash_FNV1_String8((byte *)"PaletteIDCityEconomic",0x811c9dc5,1);
          uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        }
      }
LAB_00d0ea32: ;
      ppuVar18 = (undefined **)FUN_00bda3b0(uVar17,(int *)0x0);
    }
LAB_00d0ea42: ;
    ppuStack_4c = ppuVar18;
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)FUN_005c5e30(puVar8);
    }
    piVar16 = *(int **)((int)this + 0xb0);
    if (piVar13 != piVar16) {
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 4))((void *)(piVar13));
      }
      *(int **)((int)this + 0xb0) = piVar13;
      if (piVar16 != (int *)0x0) {
        (**(code **)(*piVar16 + 8))((void *)(piVar16));
      }
    }
    uVar12 = FUN_005c6340(*(void **)((int)this + 0xb0),(byte *)&ppuStack_4c,(int *)0xffffffff);
    if ((char)uVar12 != '\0') {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = FUN_00597e00(puVar8);
      }
      piVar16 = *(int **)((int)this + 0x78);
      if (piVar13 != piVar16) {
        if (piVar13 != (int *)0x0) {
          (**(code **)*piVar13)((void *)(piVar13));
        }
        *(int **)((int)this + 0x78) = piVar13;
        if (piVar16 != (int *)0x0) {
          (**(code **)(*piVar16 + 4))((void *)(piVar16));
        }
      }
      FUN_00597a20(*(int *)((int)this + 0x78));
      FUN_00d0aa70((int)this);
      if (piVar10 != (int *)0x0) {
        iVar23 = 0;
        iStack_3c = 0;
        if ((char)iStack_4 == '\0') {
          uStack_40 = 0;
          uStack_38 = 0;
          iVar24 = GetAtmosphereType((int)piVar10);
          EA_Hash_FNV1_String8((byte *)"RequiredPopulationForFactory",0x811c9dc5,1);
          uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
          iVar15 = FUN_00bda3b0(uVar17,(int *)0x0);
          if (iVar24 < iVar15) {
            puStack_50 = (undefined *)0x51fbb249;
            push_back_0173a0(&uStack_40,&puStack_50);
            iVar23 = iStack_3c;
          }
          EA_Hash_FNV1_String8((byte *)"RequiredPopulationForTurret",0x811c9dc5,1);
          uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
          iVar15 = FUN_00bda3b0(uVar17,(int *)0x0);
          if (iVar24 < iVar15) {
            puStack_50 = (undefined *)0x9f6db313;
            push_back_0173a0(&uStack_40,&puStack_50);
            iVar23 = iStack_3c;
          }
          EA_Hash_FNV1_String8((byte *)"RequiredPopulationForEntertainment",0x811c9dc5,1);
          uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
          iVar15 = FUN_00bda3b0(uVar17,(int *)0x0);
          if (iVar24 < iVar15) {
            puStack_50 = (undefined *)0x36f60725;
            push_back_0173a0(&uStack_40,&puStack_50);
            iVar23 = iStack_3c;
          }
          iVar24 = 0;
          puStack_50 = (undefined *)((int)(iVar23 - uStack_40) >> 2);
          if (0 < (int)puStack_50) {
            do {
              uVar28 = SP_MakeItemId(0xdcc387f5,*(undefined4 *)(uStack_40 + iVar24 * 4));
              FUN_00598db0(*(void **)((int)this + 0x78),(uint)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20),0,0,0,0,0,0,0);
              FUN_00596e10(*(int *)((int)this + 0x78));
              iVar24 = iVar24 + 1;
            } while (iVar24 < (int)puStack_50);
          }
          ppuStack_2c = (undefined **)0x0;
          ppuStack_28 = (undefined **)0x0;
          ppuStack_24 = (undefined **)0x0;
          uVar17 = FUN_00bd81d0((int)piVar10);
          iVar23 = FUN_00b3d300();
          FUN_00f67d90(iVar23);
          uVar19 = FUN_00bdb930(piVar10,uVar17,0);
          ppuVar18 = (undefined **)0x0;
          ppuVar25 = ppuStack_28;
          if ((char)uVar19 == '\0') {
            puStack_50 = (undefined *)0xdf036863;
            eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,(undefined4 *)0x0,&puStack_50);
            puStack_50 = (undefined *)0x222ded4;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x222ded4;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
            ppuStack_28 = ppuVar18;
            puStack_50 = (undefined *)0x13d90629;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              ppuVar25 = ppuVar18;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x13d90629;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
              ppuVar25 = ppuStack_28;
            }
          }
          ppuStack_28 = ppuVar25;
          uVar19 = FUN_00bdb930(piVar10,uVar17,1);
          ppuVar25 = ppuStack_28;
          if ((char)uVar19 == '\0') {
            puStack_50 = (undefined *)0x69529449;
            if (ppuVar18 < ppuStack_24) {
              ppuStack_28 = ppuVar18 + 1;
              if (ppuVar18 != (undefined **)0x0) {
                *ppuVar18 = (undefined *)0x69529449;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuVar18,&puStack_50);
            }
            puStack_50 = (undefined *)0x63608190;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x63608190;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
            ppuStack_28 = ppuVar18;
            puStack_50 = (undefined *)0xc958c1bf;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              ppuVar25 = ppuVar18;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0xc958c1bf;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
              ppuVar25 = ppuStack_28;
            }
          }
          ppuStack_28 = ppuVar25;
          uVar17 = FUN_00bdb930(piVar10,uVar17,2);
          ppuVar25 = ppuStack_28;
          if ((char)uVar17 == '\0') {
            puStack_50 = (undefined *)0xfa167da8;
            if (ppuVar18 < ppuStack_24) {
              ppuStack_28 = ppuVar18 + 1;
              if (ppuVar18 != (undefined **)0x0) {
                *ppuVar18 = (undefined *)0xfa167da8;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuVar18,&puStack_50);
            }
            puStack_50 = (undefined *)0xad76c2cd;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0xad76c2cd;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
            ppuStack_28 = ppuVar18;
            puStack_50 = (undefined *)0x85e38d82;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              ppuVar25 = ppuVar18;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x85e38d82;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
              ppuVar25 = ppuStack_28;
            }
          }
          ppuStack_28 = ppuVar25;
          puStack_50 = (undefined *)0x476a98c7;
          if (ppuVar18 < ppuStack_24) {
            ppuVar25 = ppuVar18 + 1;
            if (ppuVar18 != (undefined **)0x0) {
              *ppuVar18 = (undefined *)0x476a98c7;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuVar18,&puStack_50);
            ppuVar25 = ppuStack_28;
          }
          iVar23 = 0;
          puStack_50 = (undefined *)((int)ppuVar25 - (int)ppuStack_2c >> 2);
          if (0 < (int)puStack_50) {
            do {
              uVar28 = SP_MakeItemId(0x96beff33,ppuStack_2c[iVar23]);
              FUN_00598db0(*(void **)((int)this + 0x78),(uint)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20),0,0,0,0,0,0,0);
              FUN_00596e10(*(int *)((int)this + 0x78));
              iVar23 = iVar23 + 1;
            } while (iVar23 < (int)puStack_50);
          }
        }
        else {
          uStack_40 = 0;
          uStack_38 = 0;
          iVar24 = (**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
          uVar12 = FUN_00bec860(iVar24);
          if ((char)uVar12 == '\0') {
            pfVar33 = (float *)&DAT_0169d58c;
            pfVar14 = (float *)FUN_00fa0e00((int)piVar10);
            uVar12 = FUN_004232c0(pfVar14,pfVar33);
            if ((char)uVar12 != '\0') {
              puStack_50 = (undefined *)0x3e2af274;
              goto LAB_00d0ebd4;
            }
          }
          else {
            puStack_50 = (undefined *)0x3e2af274;
            push_back_0173a0(&uStack_40,&puStack_50);
            puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"ColonyLand",0x811c9dc5,1);
            push_back_0173a0(&uStack_40,&puStack_50);
            puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"ColonyAir",0x811c9dc5,1);
LAB_00d0ebd4: ;
            push_back_0173a0(&uStack_40,&puStack_50);
            iVar23 = iStack_3c;
          }
          iVar24 = 0;
          puStack_50 = (undefined *)((int)(iVar23 - uStack_40) >> 2);
          if (0 < (int)puStack_50) {
            do {
              uVar28 = SP_MakeItemId(0xccb453cf,*(undefined4 *)(uStack_40 + iVar24 * 4));
              FUN_00598db0(*(void **)((int)this + 0x78),(uint)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20),0,0,0,0,0,0,0);
              FUN_00596e10(*(int *)((int)this + 0x78));
              iVar24 = iVar24 + 1;
            } while (iVar24 < (int)puStack_50);
          }
          iVar24 = 0;
          ppuStack_2c = (undefined **)0x0;
          ppuStack_28 = (undefined **)0x0;
          ppuStack_24 = (undefined **)0x0;
          iVar23 = (**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
          uVar12 = FUN_00bec860(iVar23);
          ppuVar18 = (undefined **)0x0;
          if ((char)uVar12 != '\0') {
            puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"House",0x811c9dc5,1);
            eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,(undefined4 *)0x0,&puStack_50);
            puStack_50 = (undefined *)0x51fbb249;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x51fbb249;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
            ppuStack_28 = ppuVar18;
            puStack_50 = (undefined *)0x36f60725;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x36f60725;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
            ppuStack_28 = ppuVar18;
            ppuVar18 = ppuStack_28;
            puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"Space_Turret",0x811c9dc5,1);
            if (ppuVar18 < ppuStack_24) {
              ppuStack_28 = ppuVar18 + 1;
              if (ppuVar18 != (undefined **)0x0) {
                *ppuVar18 = puStack_50;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuVar18,&puStack_50);
            }
            ppuVar25 = ppuStack_28;
            puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"Turret",0x811c9dc5,1);
            if (ppuVar25 < ppuStack_24) {
              ppuVar18 = ppuVar25 + 1;
              if (ppuVar25 != (undefined **)0x0) {
                *ppuVar25 = puStack_50;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuVar25,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
          }
          puStack_50 = (undefined *)((int)ppuVar18 - (int)ppuStack_2c >> 2);
          if (0 < (int)puStack_50) {
            do {
              uVar28 = SP_MakeItemId(0xb79acba1,ppuStack_2c[iVar24]);
              FUN_00598db0(*(void **)((int)this + 0x78),(uint)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20),0,0,0,0,0,0,0);
              FUN_00596e10(*(int *)((int)this + 0x78));
              iVar24 = iVar24 + 1;
            } while (iVar24 < (int)puStack_50);
          }
        }
        if ((ppuStack_2c != (undefined **)0x0) && (ppuStack_2c[-1] != (undefined *)0x0)) {
          FUN_00f47380((int)ppuStack_2c);
        }
        if ((uStack_40 != 0) && (*(int *)(uStack_40 - 4) != 0)) {
          FUN_00f47380(uStack_40);
        }
      }
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = (int *)FUN_005c64e0(puVar8);
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 4))((void *)(piVar13));
        }
      }
      puVar8 = *(undefined4 **)((int)this + 0x68);
      puVar20 = (undefined4 *)piVar13[2];
      if (puVar8 != puVar20) {
        if (puVar8 != (undefined4 *)0x0) {
          puVar8[1] = puVar8[1] + 1;
        }
        piVar13[2] = (int)puVar8;
        if ((puVar20 != (undefined4 *)0x0) &&
           (iVar23 = puVar20[1], puVar20[1] = iVar23 + -1, iVar23 + -1 == 0)) {
          puVar20[1] = 1;
          (**(code **)*puVar20)((void *)(puVar20));
        }
      }
      piVar16 = *(int **)((int)this + 0x78);
      piVar1 = (int *)piVar13[4];
      if (piVar16 != piVar1) {
        if (piVar16 != (int *)0x0) {
          (**(code **)*piVar16)((void *)(piVar16));
        }
        piVar13[4] = (int)piVar16;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      *(undefined2 *)(piVar13 + 6) = uVar22;
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = (int *)FUN_005cb3b0(puVar8);
      }
      piVar1 = *(int **)((int)this + 0xb4);
      if (piVar16 != piVar1) {
        if (piVar16 != (int *)0x0) {
          (**(code **)*piVar16)((void *)(piVar16));
        }
        *(int **)((int)this + 0xb4) = piVar16;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      FUN_005cb5a0(*(void **)((int)this + 0xb4),*(int **)((int)this + 0xb0),
                   *(int **)((int)this + 0xb8),0,piVar13);
      (**(code **)(*piVar13 + 8))((void *)(piVar13));
    }
  }
  if (piStack_58 != (int *)0x0) {
    if (*(int *)((int)this + 0x4c) == 0x372e2c04) {
      if (*(char *)((int)this + 0x5c) == '\0') {
        iVar23 = piStack_58[0x8d];
        uVar28 = 0;
        pppuVar30 = &ppuStack_4c;
        puVar29 = &uStack_40;
        ppuStack_4c = (undefined **)0x0;
        puStack_48 = (undefined *)0x0;
        uStack_44 = 0;
        uStack_40 = 0;
        iStack_3c = 0;
        uStack_38 = 0;
        iVar24 = FUN_00c8e820(piStack_58,0);
        FUN_00e398e0(0x4e54b73d,(uint *)(iVar24 + 0x504),puVar29,pppuVar30,iVar23,(int)uVar28,
                     (int)((ulonglong)uVar28 >> 0x20));
        FUN_00ba58e0(piStack_58,7);
      }
      *(undefined4 *)((int)this + 0x4c) = 0xffffffff;
    }
    iVar23 = 0;
    do {
      piVar13 = FUN_00c8f6e0(piStack_58,iVar23);
      if ((piVar13 != (int *)0x0) || (iVar23 == 0)) {
        ppuStack_24 = (undefined **)0x0;
        ppuStack_2c = &PTR_LAB_013ff7f0;
        ppuStack_28 = &PTR_LAB_013f6c9c;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        iStack_10 = iVar23;
        iVar15 = FUN_00c8e820(piStack_58,iVar23);
        iVar24 = iVar23;
        if (iVar15 == 0) {
          iVar24 = 0;
        }
        iVar24 = FUN_00c8e820(piStack_58,iVar24);
        uStack_1c = *(undefined4 *)(iVar24 + 0x504);
        uStack_18 = *(undefined4 *)(iVar24 + 0x508);
        uStack_14 = *(undefined4 *)(iVar24 + 0x50c);
        piVar13 = (int *)SP_MessageServer();
        (**(code **)(*piVar13 + 0x14))((void *)(piVar13), 0x53850baf,&ppuStack_2c);
      }
      iVar23 = iVar23 + 1;
    } while (iVar23 < 0xe);
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x563fa08,'\x01');
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1);
    }
  }
  if (piVar10 != (int *)0x0) {
    pvVar7 = (void *)FUN_00bd9bf0((int)piVar10);
    iVar23 = *(int *)((int)this + 0x4c);
    if ((((iVar23 != -1) && (*(int *)((int)this + 0x204) != 0)) && (*(int *)((int)this + 0x50) != 0)
        ) && (((iVar23 != 0x372e2c04 && (iVar23 != -0x333ca3ba)) &&
              ((iVar23 != 0x65672ade && (iVar23 != 0x4178b8e8)))))) {
      FUN_00d09560(this,iVar23,(int *)((int)this + 0x50));
    }
    if (*(char *)((int)this + 0x5c) != '\0') goto LAB_00d0f54e;
    iVar23 = *(int *)((int)this + 0x4c);
    if (iVar23 < 0x1f2a25b7) {
      if (iVar23 != 0x1f2a25b6) {
        if (iVar23 < -0x3f48bd78) {
          if (iVar23 == -0x3f48bd79) goto LAB_00d0f8b2;
          if (iVar23 < -0x65282b55) {
            if ((iVar23 == -0x65282b56) || (iVar23 == -0x7069c235)) goto LAB_00d0f8b2;
            if (iVar23 == -0x6616d0fb) goto LAB_00d0f4f2;
          }
          else if (iVar23 == -0x422ea0c3) goto LAB_00d0f4f2;
        }
        else if (iVar23 == -0x333ca3ba) {
          piVar13 = (int *)FUN_00b3d300();
          piVar13 = FUN_00b25fb0(piVar13);
          iVar23 = piVar13[0x10];
          uVar28 = 0;
          puVar31 = &uStack_40;
          puVar29 = (uint *)((int)this + 0x50);
          uStack_40 = 0;
          iStack_3c = 0;
          uStack_38 = 0;
          piVar13 = (int *)FUN_00b3d300();
          piVar13 = FUN_00b25fb0(piVar13);
          iVar24 = FUN_00bef950((int)piVar13);
          FUN_00e3c7c0(-0x52f89270,(uint *)(iVar24 + 0x504),puVar29,puVar31,iVar23,(int)uVar28,
                       (int)((ulonglong)uVar28 >> 0x20));
          if (pvVar7 != (void *)0x0) {
            iVar23 = 7;
            piVar13 = (int *)FUN_00b3d300();
            piVar13 = FUN_00b25fb0(piVar13);
            FUN_00ba5a60(piVar13,iVar23);
          }
        }
        else if ((iVar23 == -0x98f55bd) || (iVar23 == 0x1a4e0708)) goto LAB_00d0f8b2;
        goto LAB_00d0f54e;
      }
LAB_00d0f8b2: ;
      piVar13 = (int *)FUN_00b3d300();
      piVar13 = FUN_00b25fb0(piVar13);
      iVar23 = piVar13[0x10];
      uVar28 = 0;
      pppuVar30 = &ppuStack_4c;
      puVar29 = (uint *)((int)this + 0x50);
      ppuStack_4c = (undefined **)0x0;
      puStack_48 = (undefined *)0x0;
      uStack_44 = 0;
      piVar13 = (int *)FUN_00b3d300();
      piVar13 = FUN_00b25fb0(piVar13);
      iVar24 = FUN_00bef950((int)piVar13);
      iVar15 = 0x7b27dbd1;
LAB_00d0f546: ;
      FUN_00e3c7c0(iVar15,(uint *)(iVar24 + 0x504),puVar29,pppuVar30,iVar23,(int)uVar28,
                   (int)((ulonglong)uVar28 >> 0x20));
    }
    else if (iVar23 < 0x47c10954) {
      if (iVar23 == 0x47c10953) {
LAB_00d0f4f2: ;
        puVar11 = (undefined *)FUN_00b5b800();
        if (puVar11 == &DAT_01654c04) {
          piVar13 = (int *)FUN_00b3d300();
          piVar13 = FUN_00b25fb0(piVar13);
          iVar23 = piVar13[0x10];
          uVar28 = 0;
          pppuVar30 = &ppuStack_2c;
          puVar29 = (uint *)((int)this + 0x50);
          ppuStack_2c = (undefined **)0x0;
          ppuStack_28 = (undefined **)0x0;
          ppuStack_24 = (undefined **)0x0;
          piVar13 = (int *)FUN_00b3d300();
          piVar13 = FUN_00b25fb0(piVar13);
          iVar24 = FUN_00bef950((int)piVar13);
          iVar15 = -0x1092f75d;
          goto LAB_00d0f546;
        }
      }
      else if (((iVar23 == 0x2a5147a9) || (iVar23 == 0x441cd3e6)) || (iVar23 == 0x449c040f))
      goto LAB_00d0f8b2;
    }
    else {
      if ((iVar23 == 0x4e3f7777) || (iVar23 == 0x72c49181)) goto LAB_00d0f4f2;
      if (iVar23 == 0x7d433fad) goto LAB_00d0f8b2;
    }
LAB_00d0f54e: ;
    puVar20 = (undefined4 *)0x0;
    *(undefined4 *)((int)this + 0x4c) = 0xffffffff;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x6616d0fb);
    FUN_00d0c820(0x99e92f05,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x4e3f7777);
    FUN_00d0c820(0x4e3f7777,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x47c10953);
    FUN_00d0c820(0x47c10953,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x72c49181);
    FUN_00d0c820(0x72c49181,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x7d433fad);
    FUN_00d0c820(0x7d433fad,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x441cd3e6);
    FUN_00d0c820(0x441cd3e6,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x7069c235);
    FUN_00d0c820(0x8f963dcb,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x65282b56);
    FUN_00d0c820(0x9ad7d4aa,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x449c040f);
    FUN_00d0c820(0x449c040f,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x1f2a25b6);
    FUN_00d0c820(0x1f2a25b6,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x43efbe1a);
    FUN_00d0c820(0xbc1041e6,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x2090a11b);
    FUN_00d0c820(0x2090a11b,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x3ea96a26);
    FUN_00d0c820(0xc15695da,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x98f55bd);
    FUN_00d0c820(0xf670aa43,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x1a4e0708);
    FUN_00d0c820(0x1a4e0708,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x2a5147a9);
    FUN_00d0c820(0x2a5147a9,puVar8,puVar20);
    if ((char)iStack_4 != '\0') {
      iVar23 = FUN_01021300();
      puVar8 = FUN_00c326b0(iVar23);
      FUN_00d0c820(0x98e03c0d,puVar8,(undefined4 *)0x0);
    }
    iVar23 = (**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
    puVar8 = (undefined4 *)FUN_00bebe10(iVar23);
    iVar23 = (**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
    puVar20 = (undefined4 *)FUN_00bebe20(iVar23);
    FUN_00d0c820(0x737d90f7,puVar8,puVar20);
    if (*(int *)((int)this + 0x48) != -1) {
      iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),1);
      if (*(char *)((int)this + 0x5c) != '\0') {
        iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
      }
      if (*(int *)((int)this + 0x40) == 0) {
        puVar8 = &DAT_0169d58c;
      }
      else {
        puVar11 = (undefined *)FUN_00b5b800();
        if ((((puVar11 == &DAT_01654c05) && (*(int **)((int)this + 0x40) != (int *)0x0)) &&
            (iVar23 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40))), iVar23 != 0)) &&
           (iVar24 = FUN_00bd9b40(iVar23), iVar24 != 0)) {
          iVar23 = FUN_00bd9b40(iVar23);
          puVar8 = (undefined4 *)(**(code **)(*(int *)(iVar23 + 0x34) + 0x2c))((void *)(iVar23 + 0x34));
        }
        else {
          puVar8 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x40) + 100))((void *)(*(int *)((int)this + 0x40)));
        }
      }
      ppuStack_2c = (undefined **)*puVar8;
      ppuStack_28 = (undefined **)puVar8[1];
      ppuStack_24 = (undefined **)puVar8[2];
      iVar23 = FUN_00b3d280();
      if (iVar23 != 0) {
        pppuVar30 = &ppuStack_2c;
        uVar12 = 1;
        this_00 = (void *)FUN_00b3d280();
        FUN_00b13bb0(this_00,(float *)pppuVar30,uVar12);
      }
      iVar23 = FUN_00b3d280();
      FUN_00b13b50(iVar23);
      puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,*(int *)((int)this + 0x48));
      FUN_00d08b50(this,*(int *)((int)this + 0x48),*puVar8,puVar8[1],puVar8[2],(char)iStack_4);
    }
    ppuStack_24 = (undefined **)0x0;
    ppuStack_2c = &PTR_LAB_013ff7f0;
    ppuStack_28 = &PTR_LAB_013f6c9c;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iStack_10 = 0;
    iVar23 = FUN_00401090();
    puVar8 = (undefined4 *)FUN_004df400(iVar23);
    uStack_1c = *puVar8;
    uStack_18 = puVar8[1];
    uStack_14 = puVar8[2];
    piVar13 = (int *)SP_MessageServer();
    (**(code **)(*piVar13 + 0x14))((void *)(piVar13), 0x53850baf,&ppuStack_2c);
  }
  if (*(int *)((int)this + 0x70) != 0) {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x74,"Editor",0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = FUN_004575d0(puVar8);
    }
    piVar16 = *(int **)((int)this + 0x6c);
    if (piVar13 != piVar16) {
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 8))((void *)(piVar13));
      }
      *(int **)((int)this + 0x6c) = piVar13;
      if (piVar16 != (int *)0x0) {
        (**(code **)(*piVar16 + 0xc))((void *)(piVar16));
      }
    }
    if (*(int *)((int)this + 0x6c) != 0) {
      ppuStack_2c = (undefined **)((-(uint)(piVar10 != (int *)0x0) & 0x95541127) + 0x734d3ba1);
      ppuStack_24 = (undefined **)0x40464100;
      ppuStack_28 = (undefined **)0x510a95b;
      puVar26 = (ushort *)0x0;
      FUN_006b5060(&uStack_40);
      if (iVar5 != 0) {
        FUN_006b54b0(&uStack_40,0xc0152a6d,iVar5);
        puVar26 = (ushort *)SP_cString_c_str((int)&uStack_40);
      }
      FUN_00457af0(*(void **)((int)this + 0x6c),(int *)&ppuStack_2c,*(int *)((int)this + 0x68),
                   uVar22,*(int **)((int)this + 0x70),puVar26);
      SP_cString_cString((int *)&uStack_40);
    }
  }
  if (piVar10 != (int *)0x0) {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)FUN_005bfff0(puVar8);
    }
    piVar13 = *(int **)((int)this + 0xa4);
    if (piVar10 != piVar13) {
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
      }
      *(int **)((int)this + 0xa4) = piVar10;
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 4))((void *)(piVar13));
      }
    }
    if (iStack_8 == 0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)(iStack_8 + 0x34);
    }
    pvVar7 = *(void **)((int)this + 0xa4);
    uVar28 = 0x58f4c25100000001;
    iVar5 = -0x7e3984d0;
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x272eb68e,'\x01');
    FUN_005bfd40(pvVar7,piVar10,piVar13,iVar5,(char)uVar28,(uint)((ulonglong)uVar28 >> 0x20));
    FUN_006b5060(&ppuStack_2c);
    uVar6 = FUN_006a1360(*(int **)((int)this + 0x3c),0x53efdea,&ppuStack_2c,uVar6,uVar34);
    if ((char)uVar6 != '\0') {
      pvVar7 = *(void **)((int)this + 0xa4);
      psVar21 = (short *)SP_cString_c_str((int)&ppuStack_2c);
      FUN_005c0320(pvVar7,psVar21);
    }
    SP_cString_cString((int *)&ppuStack_2c);
  }
  if (*(int *)((int)this + 0x44) != 0) {
    piVar10 = (int *)FUN_00b3d230();
    (**(code **)(*piVar10 + 0x38))((void *)(piVar10), *(undefined4 *)((int)this + 0x44));
  }
  piVar10 = (int *)SP_MessageServer();
  (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x3e9a620,this);
LAB_00d0fbba: ;
  iVar5 = FUN_005ca9c0(*(int *)((int)this + 0xb4));
  FUN_00d0a1e0(this,iVar5);
  piVar10 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x14) = piVar10;
  *(void **)((int)this + 0x18) = this;
  *(undefined4 **)((int)this + 0x1c) = &DAT_01479150;
  *(undefined4 *)((int)this + 0x20) = 0x1a;
  *(undefined4 *)((int)this + 0x24) = 0;
  if (piVar10 != (int *)0x0) {
    uVar17 = 0;
    do {
      (**(code **)(*piVar10 + 0x24))((void *)(piVar10), this,*(undefined4 *)((int)&DAT_01479150 + uVar17));
      uVar17 = uVar17 + 4;
    } while (uVar17 < 0x68);
  }
  if (((*(int *)((int)this + 0x40) != 0) && (*(int **)((int)this + 0x40) != (int *)0x0)) &&
     ((iVar5 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0x4f396a66), iVar5 != 0 &&
      (DAT_0158236c != '\0')))) {
    DAT_0158236c = '\0';
    piVar10 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10[0xc] = 0;
      *piVar10 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar10[1] = 0;
      UNLOCK();
      *piVar10 = (int)&PTR_FUN_013eb844;
      piVar10[0xe] = 0;
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
    piVar10[0xc] = 0x63bdfbe;
    piVar10[2] = -0xf;
    piVar13 = (int *)SP_MessageServer();
    (**(code **)(*piVar13 + 0x14))((void *)(piVar13));
    (**(code **)(*piVar10 + 8))((void *)(piVar10));
  }
  return;
}
#undef iStack_5c
#undef piStack_58
#undef piStack_54
#undef puStack_50
#undef ppuStack_4c
#undef puStack_48
#undef uStack_44
#undef uStack_40
#undef iStack_3c
#undef uStack_38
#undef ppuStack_2c
#undef ppuStack_28
#undef ppuStack_24
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef iStack_8
#undef iStack_4
#undef DAT_015fd918
#undef DAT_0169d580
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0169d580 (*(undefined4 *)GIMG(0x169d580))

// FUN_00d0fcc0 @ 0x00d0fcc0 (SporeApp(V2).c:1463000) [ci_lift, vcall_this]
undefined4 FUN_00d0fcc0_ghidra(void *this, int *param_1)
{
  char cVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  FUN_00d09f60(this,0);
  piVar3 = *(int **)((int)this + 0xbc);
  *(undefined4 *)((int)this + 0xc4) = 0;
  if (piVar3 != (int *)0x0) {
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar3);
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
  *(undefined4 *)((int)this + 0xfc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x100) = 0xffffffff;
  *(undefined4 *)((int)this + 0x104) = 0xffffffff;
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
  }
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0x4f396a66);
  }
  if (((param_1 != (int *)0x0) && (cVar1 = (**(code **)(*param_1 + 0x58))((void *)(param_1)), cVar1 != '\0')) &&
     (piVar3 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xe89adf71), piVar3 != (int *)0x0)) {
    cVar1 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    piVar3 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    if (((iVar2 != 0) && (piVar3 != (int *)0x0)) &&
       (iVar2 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3)), iVar2 == 0x175cdc9)) {
      return 2;
    }
    if (cVar1 != '\0') {
      iVar2 = FUN_00b33e60(param_1);
      if (iVar2 == 0) {
        FUN_00d09960((int)this);
        FUN_00d08aa0();
      }
      FUN_00d09f60(this,(int)param_1);
      FUN_00d09ad0((int)this);
      FUN_00d0a040(this,*(int **)((int)this + 0xc0));
      pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      iVar5 = FUN_00afab70(*(void **)((int)this + 0xf4),pfVar4);
      *(int *)((int)this + 0xf8) = iVar5;
      iVar2 = *(int *)(*(int *)((int)this + 0xf4) + 0x50);
      iVar6 = (**(code **)(**(int **)((int)this + 0xc0) + 0xb8))((void *)(*(int *)((int)this + 0xc0)), 0x17f243b);
      iVar2 = EA_XML_XmlReader_GetResultCode(iVar2 + iVar5 * 0x18);
      if (iVar2 != iVar6) {
        *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
      }
      FUN_00afa0a0((undefined1 *)
                   (*(int *)(*(int *)((int)this + 0xf4) + 0x50) + *(int *)((int)this + 0xf8) * 0x18)
                  );
      FUN_00d0db30(this);
      iVar2 = *(int *)((int)this + 0xf8);
      iVar5 = *(int *)(*(int *)((int)this + 0xf4) + 0x50);
      piVar3 = (int *)FUN_00ae66d0(*(int **)((int)this + 0xc0));
      FUN_00afa030((void *)(iVar5 + iVar2 * 0x18),piVar3);
      *(undefined4 *)((int)this + 0xfc) = *(undefined4 *)((int)this + 0xf8);
      *(undefined4 *)((int)this + 0x100) = *(undefined4 *)((int)this + 0xf8);
      FUN_00d0a540((int)this);
      return 0;
    }
  }
  return 2;
}

// FUN_00d100b0 @ 0x00d100b0 (SporeApp(V2).c:1463182) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#undef DAT_0169d580
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0169d580 (*(undefined * *)GIMG(0x169d580))
void FUN_00d100b0_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0xb0);
  char param_2 = (char)param_2_;
  ushort *puVar1;
  int *piVar2;
  char cVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  short *psVar11;
  void *this_00;
  int iVar12;
  int *unaff_ESI;
  float *pfVar13;
  char cVar14;
#define pvStack_ac GHIDRA_FVAR(void *, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define aiStack_80 GHIDRA_FARR(int, [32], 0x80)
  
  iVar12 = 0;
  if (*(int *)((int)this + 0x40) != 0) {
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c05) {
      iVar5 = FUN_00b3d300();
      if (iVar5 != 0) {
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        if ((piVar6 != (int *)0x0) && (iVar5 = FUN_01021260(), iVar5 != 0)) {
          iVar5 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
          pvVar7 = (void *)FUN_01021260();
          pvVar7 = (void *)FUN_00c71040(pvVar7,iVar5);
          if (pvVar7 != (void *)0x0) {
            FUN_00ff3190(pvVar7,(int)(piVar6 + 0x1b));
          }
          piVar8 = (int *)FUN_00bef6c0((int)piVar6);
          iVar5 = piVar8[1] - *piVar8 >> 2;
          if (0 < iVar5) {
            do {
              piVar8 = (int *)FUN_00bef6c0((int)piVar6);
              puVar1 = *(ushort **)(*piVar8 + iVar12 * 4);
              if (puVar1 != (ushort *)0x0) {
                FUN_00bd9e50(puVar1);
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < iVar5);
          }
        }
      }
    }
    else {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c02) {
        FUN_00d49450();
      }
    }
    *(int *)((int)this + 0x204) = param_1;
    piVar6 = *(int **)((int)this + 0x14);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x14) = 0;
      FUN_00571db0(piVar6,*(undefined4 *)((int)this + 0x18),*(int *)((int)this + 0x1c),
                   *(uint *)((int)this + 0x20),*(undefined4 *)((int)this + 0x24));
    }
    if (*(int *)((int)this + 0x44) != 0) {
      piVar6 = (int *)FUN_00b3d230();
      (**(code **)(*piVar6 + 0x40))((void *)(piVar6), *(undefined4 *)((int)this + 0x44));
    }
    cVar14 = '\x01';
    cVar3 = '\0';
    pvVar7 = (void *)FUN_0067cac0();
    FUN_0067c350(pvVar7,cVar3,cVar14);
    cVar3 = *(char *)((int)this + 0x209);
    cVar14 = '\x01';
    pvVar7 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar7,cVar3,cVar14);
    if (*(int *)((int)this + 0xa4) != 0) {
      FUN_005bfb90(*(int *)((int)this + 0xa4));
      piVar6 = *(int **)((int)this + 0xa4);
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xa4) = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if (*(int **)((int)this + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x7c) + 4))((void *)(*(int *)((int)this + 0x7c)));
      FUN_00f47380(*(int *)((int)this + 0x7c));
      *(undefined4 *)((int)this + 0x7c) = 0;
      *(undefined4 *)((int)this + 0x80) = 0;
    }
    if (*(void **)((int)this + 0xac) != (void *)0x0) {
      FUN_00ea13e0(*(void **)((int)this + 0xac));
      piVar6 = *(int **)((int)this + 0xac);
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xac) = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    FUN_00d0dea0((int)this);
    if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
       (pvStack_ac = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232),
       pvStack_ac != (void *)0x0)) {
      *(undefined1 *)((int)pvStack_ac + 0x192) = 0;
      piStack_98 = aiStack_80;
      piStack_94 = aiStack_80;
      FUN_00be5700(pvStack_ac,&piStack_98);
      iVar5 = 0;
      iVar12 = (int)piStack_94 - (int)piStack_98 >> 2;
      if (0 < iVar12) {
        do {
          if ((piStack_98[iVar5] != 0) && (iVar9 = FUN_00bce470(piStack_98[iVar5]), iVar9 != 0)) {
            iVar9 = piStack_98[iVar5];
            uVar10 = (**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34), 0x40c00000);
            pvVar7 = (void *)FUN_00bce470(iVar9);
            FUN_00c3f160(pvVar7,uVar10);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar12);
      }
      pvVar7 = (void *)FUN_00bd81f0((int)pvStack_ac);
      if (pvVar7 != (void *)0x0) {
        piVar6 = (int *)((int)pvStack_ac + 0x34);
        psVar11 = (short *)(**(code **)(*(int *)((int)pvStack_ac + 0x34) + 4))((void *)((int)pvStack_ac + 0x34));
        fStack_a8 = 0.0;
        uStack_a4 = 0;
        iStack_a0 = 0;
        FUN_00579a90(&fStack_a8,psVar11);
        FUN_00ff14f0(pvVar7,&fStack_a8);
        if ((2 < (int)(iStack_a0 - (int)fStack_a8 & 0xfffffffeU)) && (fStack_a8 != 0.0)) {
          FUN_00f47380((int)fStack_a8);
        }
        psVar11 = (short *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
        fStack_a8 = 0.0;
        uStack_a4 = 0;
        iStack_a0 = 0;
        FUN_00579a90(&fStack_a8,psVar11);
        FUN_00ff1510(pvVar7,&fStack_a8);
        if ((2 < (int)(iStack_a0 - (int)fStack_a8 & 0xfffffffeU)) && (fStack_a8 != 0.0)) {
          FUN_00f47380((int)fStack_a8);
        }
      }
      piVar6 = piStack_98;
      piVar8 = piStack_94;
      if ((param_1 == 0) &&
         (iVar12 = FUN_00b3d400(), piVar6 = piStack_98, piVar8 = piStack_94, iVar12 != 0)) {
        uVar10 = 1;
        pvVar7 = (void *)FUN_00b3d400();
        FUN_00e14c10(pvVar7,uVar10);
        piVar6 = piStack_98;
        piVar8 = piStack_94;
      }
      for (; piVar2 = piStack_94, piVar6 < piStack_94; piVar6 = piVar6 + 1) {
        piStack_94 = piVar8;
        if ((int *)*piVar6 != (int *)0x0) {
          (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
        }
        piVar8 = piStack_94;
        piStack_94 = piVar2;
      }
      piStack_94 = piVar8;
      if ((piStack_98 != (int *)0x0) && (piStack_98 != aiStack_80)) {
        FUN_00f47380((int)piStack_98);
      }
    }
    if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
       (iVar12 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0x4f396a66), iVar12 != 0)) {
      *(undefined1 *)(iVar12 + 0x192) = 0;
      piVar6 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x563fa08,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
      }
      iVar12 = FUN_00cd40b0();
      FUN_00cd6e90(iVar12);
    }
    if (*(int *)((int)this + 0x40) != 0) {
      FUN_00d0c760((int)this);
      if (*(int *)((int)this + 0x204) == 0) {
        *(undefined4 *)((int)this + 0x48) = 0xffffffff;
        FUN_006a17e0(DAT_015fd918,0x387d0a8,1);
        iVar12 = FUN_00b3d380();
        FUN_00b32250(iVar12);
      }
      pvVar7 = (void *)FUN_00b3d280();
      if (pvVar7 != (void *)0x0) {
        if (*(int *)((int)this + 0x2c4) != 0) {
          FUN_00b11870(pvVar7,*(int *)((int)this + 0x2c4));
        }
        *(undefined1 *)((int)pvVar7 + 0x10) = 1;
        FUN_00b0f700(pvVar7,0,0);
        if (*(char *)((int)pvVar7 + 0x12) != '\0') {
          FUN_00b10470(pvVar7,0.0);
        }
        if (*(int *)((int)this + 0x40) == *(int *)((int)this + 0x2f0)) {
          fStack_a8 = *(float *)((int)this + 0x2d8);
          uStack_a4 = *(undefined4 *)((int)this + 0x2dc);
          iStack_a0 = *(int *)((int)this + 0x2e0);
          iVar12 = FUN_00b3d280();
          if (iVar12 != 0) {
            pfVar13 = &fStack_a8;
            uVar10 = 0;
            this_00 = (void *)FUN_00b3d280();
            FUN_00b13bb0(this_00,pfVar13,uVar10);
          }
        }
        FUN_00b10340(pvVar7,*(float *)((int)this + 0x2e4),*(float *)((int)this + 0x2e8),
                     *(float *)((int)this + 0x2ec));
      }
      if (*(void **)((int)this + 0xac) != (void *)0x0) {
        FUN_00ea0010(*(void **)((int)this + 0xac),0);
      }
      FUN_00d0cec0((int)this);
      if (*(int *)((int)this + 0xb4) != 0) {
        iVar12 = FUN_005ca9c0(*(int *)((int)this + 0xb4));
        *(int *)((int)this + 0x2f4) = iVar12;
        FUN_005cba90(*(int *)((int)this + 0xb4));
        piVar6 = *(int **)((int)this + 0xb4);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0xb4) = 0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      piVar6 = *(int **)((int)this + 0x78);
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x78) = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      if (*(int *)((int)this + 0xb0) != 0) {
        FUN_005c5c20(*(int *)((int)this + 0xb0));
        piVar6 = *(int **)((int)this + 0xb0);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0xb0) = 0;
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      if (*(int **)((int)this + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xa0) + 0x24))((void *)(*(int *)((int)this + 0xa0)));
        piVar6 = *(int **)((int)this + 0xa0);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0xa0) = 0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      FUN_00810590((void *)((int)this + 0x88),0);
      pvStack_ac = (void *)0x0;
      piVar6 = (int *)FUN_0067ddd0();
      cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0xb2540a24,0,&pvStack_ac);
      if (cVar3 != '\0') {
        (**(code **)(*unaff_ESI + 8))((void *)(unaff_ESI), 0);
      }
      piVar6 = (int *)SP_MessageServer();
      (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x3e9a625,this,0);
      if (param_2 != '\0') {
        piVar6 = (int *)FUN_00b3d250();
        (**(code **)(*piVar6 + 100))((void *)(piVar6), 0x3e86,1);
      }
    }
    piVar6 = *(int **)((int)this + 0xbc);
    *(undefined4 *)((int)this + 0xc4) = 0;
    if (piVar6 != (int *)0x0) {
      pvVar7 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar7,piVar6);
      *(undefined4 *)((int)this + 0xbc) = 0;
    }
    FUN_00e25bd0((void *)((int)this + 0x130),*(int **)((int)this + 0x130),
                 *(int **)((int)this + 0x134));
    FUN_00e25bd0((void *)((int)this + 0x144),*(int **)((int)this + 0x144),
                 *(int **)((int)this + 0x148));
    FUN_00e25bd0((void *)((int)this + 0x1dc),*(int **)((int)this + 0x1dc),
                 *(int **)((int)this + 0x1e0));
    FUN_00e25bd0((void *)((int)this + 0x1f0),*(int **)((int)this + 0x1f0),*(int **)((int)this + 500)
                );
    FUN_00d0bf80(this);
    iVar12 = FUN_0067cad0();
    FUN_0080dc50(iVar12);
    DAT_0169d580 = 0;
  }
  return;
}
#undef pvStack_ac
#undef fStack_a8
#undef uStack_a4
#undef iStack_a0
#undef piStack_98
#undef piStack_94
#undef aiStack_80
#undef DAT_015fd918
#undef DAT_0169d580
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0169d580 (*(undefined4 *)GIMG(0x169d580))

// FUN_00d10720 @ 0x00d10720 (SporeApp(V2).c:1463469) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d10720_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void *this;
  float *pfVar6;
  int *piVar7;
  float unaff_EBX;
  float *pfVar8;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  puVar1 = (uint *)(param_1 + 200);
  if (*(int **)(param_1 + 200) != (int *)0x0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0xf4) + 0x50);
    fVar2 = *(float *)(iVar5 + 0xc + *(int *)(param_1 + 0x104) * 0x18);
    iVar5 = iVar5 + 0xc + *(int *)(param_1 + 0x104) * 0x18;
    fVar3 = *(float *)(iVar5 + 4);
    local_10 = *(float *)(iVar5 + 8);
    iVar5 = (**(code **)(**(int **)(param_1 + 200) + 0xb8))((void *)(*(int *)(param_1 + 200)), 0x436f315);
    fVar4 = unaff_EBX;
    if (iVar5 == 0) {
      pfVar6 = (float *)&stack0xffffffe4;
      pfVar8 = &local_10;
      this = (void *)FUN_00b3d350();
      FUN_00b815a0(this,pfVar8,pfVar6);
      fVar4 = local_10;
      fVar2 = fStack_c;
      fVar3 = fStack_8;
    }
    fStack_8 = fVar3;
    fStack_c = fVar2;
    local_10 = fVar4;
    fVar4 = fStack_8;
    fVar3 = fStack_c;
    fVar2 = local_10;
    pfVar6 = (float *)FUN_00d0fee0((void *)(param_1 + 0x114),puVar1);
    *pfVar6 = fVar2;
    pfVar6[1] = fVar3;
    pfVar6[2] = fVar4;
    if ((int *)*puVar1 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(*(int *)*puVar1 + 0xb8))((void *)(*puVar1), 0x17f243b);
    }
    FUN_00afa030((void *)(*(int *)(*(int *)(param_1 + 0xf4) + 0x50) +
                         *(int *)(param_1 + 0x104) * 0x18),piVar7);
    *puVar1 = 0;
    *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  }
  return;
}
#undef local_10
#undef fStack_c
#undef fStack_8

// FUN_00d10840 @ 0x00d10840 (SporeApp(V2).c:1463533) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d10840_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00d10caa();
  undefined4 stack0xffffff84;
  undefined4 stack0xffffff8c;
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  void *pvVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  float *pfVar11;
  float unaff_ESI;
  float unaff_EDI;
  float fVar12;
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [2], 0x30)
#define aiStack_28 GHIDRA_FARR(int, [10], 0x28)
  
  if (*(int **)((int)param_1 + 0x40) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)));
  }
  if (*(int *)((int)param_1 + 0xc0) == 0) {
    return 0;
  }
  if (*(int *)((int)param_1 + 0xf4) == 0) {
    return 0;
  }
  piVar5 = (int *)FUN_00b3d240();
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))
                              ((void *)(piVar5), afStack_30,1,*(undefined4 *)((int)param_1 + 0xe8),
                               *(undefined4 *)((int)param_1 + 0xec));
  pfVar9 = &fStack_68;
  pvVar7 = (void *)FUN_00b3d350();
  FUN_00b81630(pvVar7,pfVar9,pfVar6);
  *(undefined1 *)(*(int *)((int)param_1 + 0xc0) + 0x6e) = 1;
  bVar3 = false;
  iVar8 = SP_cCommunityEditor_GetIndexOfClosestSnapPoint(param_1,*(int *)((int)param_1 + 0xf4));
  *(int *)((int)param_1 + 0xfc) = iVar8;
  if (iVar8 == -1) {
    fVar12 = fStack_68;
    if (*(int *)((int)param_1 + 0x100) == -1) goto LAB_00d10caa;
    FUN_00afa0a0((undefined1 *)
                 (*(int *)(*(int *)((int)param_1 + 0xf4) + 0x50) +
                 *(int *)((int)param_1 + 0x100) * 0x18));
    FUN_00d10720((int)param_1);
    piVar5 = (int *)EA_Audio_GetSystemAT();
    if (piVar5 == (int *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    }
    FUN_00435ed0(0x63e4b4f4,uVar10);
    FUN_00d0ba80(*(int **)((int)param_1 + 0x284));
  }
  else {
    iVar2 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
    iVar1 = iVar2 + iVar8 * 0x18;
    pfVar9 = FUN_00d09f00(&fStack_44,*(float *)(iVar2 + 0xc + iVar8 * 0x18),*(float *)(iVar1 + 0x10)
                          ,*(float *)(iVar1 + 0x14),*(int **)((int)param_1 + 0xc0));
    fVar12 = *pfVar9;
    *(undefined1 *)(*(int *)((int)param_1 + 0xc0) + 0x6e) = 0;
    iVar8 = *(int *)((int)param_1 + 0x100);
    if (iVar8 == *(int *)((int)param_1 + 0xfc)) goto LAB_00d10caa;
    if (iVar8 != -1) {
      FUN_00afa0a0((undefined1 *)(*(int *)(*(int *)((int)param_1 + 0xf4) + 0x50) + iVar8 * 0x18));
      FUN_00d10720((int)param_1);
      uVar10 = FUN_00435e90();
      FUN_00435ed0(0x63e4b4f4,uVar10);
      FUN_00d0ba80(*(int **)((int)param_1 + 0x284));
    }
    piVar5 = (int *)EA_Audio_GetSystemAT();
    if (piVar5 == (int *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    }
    FUN_00435ed0(0x60bad155,uVar10);
    FUN_00d0ba80(*(int **)((int)param_1 + 0x280));
    FUN_00d10720((int)param_1);
    iVar8 = *(int *)((int)param_1 + 0xfc);
    iVar1 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
    piVar5 = (int *)FUN_00ae66d0(*(int **)((int)param_1 + 0xc0));
    FUN_00afa030((void *)(iVar1 + iVar8 * 0x18),piVar5);
    fStack_68 = fVar12;
  }
  bVar3 = true;
  fVar12 = fStack_68;
LAB_00d10caa: ;
  *(undefined4 *)((int)param_1 + 0x100) = *(undefined4 *)((int)param_1 + 0xfc);
  if (*(int *)((int)param_1 + 0x84) != 0) {
    if (*(char *)(*(int *)((int)param_1 + 0xc0) + 0x6e) == '\0') {
      FUN_005cc690(*(int *)((int)param_1 + 0x84));
    }
    else {
      FUN_006b5060(aiStack_28);
      FUN_006b54b0(aiStack_28,0xdc351566,0x40000010);
      pvVar7 = *(void **)((int)param_1 + 0x84);
      iVar8 = FUN_00d0abd0(param_1,*(int **)((int)param_1 + 0xc0),'\x01',0xffffffff);
      uVar10 = SP_cString_c_str((int)aiStack_28);
      FUN_005cc750(pvVar7,uVar10,iVar8);
      if (*(int *)((int)param_1 + 0x84) == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(*(int *)((int)param_1 + 0x84) + 0x78);
      }
      pvVar7 = (void *)FUN_0067cab0();
      FUN_008017f0(pvVar7,piVar5);
      SP_cString_cString(aiStack_28);
    }
  }
  if ((bVar3) && (piVar4 != (int *)0x0)) {
    FUN_00bd7f30();
    iVar8 = FUN_00cf10b0(*(int **)((int)param_1 + 0xc0));
    if (iVar8 != 0) {
      FUN_00be2440(piVar4,(void *)0x0,(void *)0x0);
    }
  }
  (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x38))((void *)(*(int *)((int)param_1 + 0xc0)), &stack0xffffff8c);
  if ((*(int **)((int)param_1 + 0xc0) == (int *)0x0) ||
     (iVar8 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0x436f315), iVar8 == 0)) {
    if ((*(int **)((int)param_1 + 0xc0) == (int *)0x0) ||
       (iVar8 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0x116d858), iVar8 == 0)) {
      pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0x5c))((void *)(*(int *)((int)param_1 + 0xc0)), &fStack_48);
    }
    else {
      pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0x58))((void *)(*(int *)((int)param_1 + 0x40)), &fStack_54);
      fStack_64 = *pfVar9 - unaff_EDI;
      fStack_60 = pfVar9[1] - unaff_ESI;
      fStack_5c = pfVar9[2] - fVar12;
      FUN_00449c20(&fStack_58,&fStack_64);
      pfVar6 = FUN_00449c20(&fStack_64,(float *)&stack0xffffff84);
      fStack_48 = fStack_58 * pfVar6[2] - fStack_50 * *pfVar6;
      pfVar9 = &fStack_4c;
      fStack_44 = fStack_54 * *pfVar6 - fStack_58 * pfVar6[1];
      fStack_4c = fStack_50 * pfVar6[1] - fStack_54 * pfVar6[2];
    }
    pfVar6 = (float *)&stack0xffffff84;
    pfVar11 = afStack_30;
    pvVar7 = (void *)FUN_00b3d350();
    pfVar9 = FUN_00b7f250(pvVar7,pfVar11,pfVar6,pfVar9);
    fStack_40 = *pfVar9;
    fStack_3c = pfVar9[1];
    fStack_38 = pfVar9[2];
    fStack_34 = pfVar9[3];
  }
  else {
    pfVar9 = (float *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4), &fStack_48);
    fStack_64 = unaff_EDI - *pfVar9;
    fStack_60 = unaff_ESI - pfVar9[1];
    fStack_5c = fVar12 - pfVar9[2];
    pfVar11 = FUN_00449c20(&fStack_58,&fStack_64);
    pfVar9 = (float *)&stack0xffffff84;
    pfVar6 = afStack_30;
    pvVar7 = (void *)FUN_00b3d350();
    pfVar9 = FUN_00b7f250(pvVar7,pfVar6,pfVar9,pfVar11);
    fStack_40 = *pfVar9;
    fStack_3c = pfVar9[1];
    fStack_38 = pfVar9[2];
    fStack_34 = pfVar9[3];
  }
  (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x3c))((void *)(*(int *)((int)param_1 + 0xc0)), &fStack_40);
  return 0;
}
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef aiStack_28

// FUN_00d10f90 @ 0x00d10f90 (SporeApp(V2).c:1463721) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00d10f90_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00d1125a();
  uint *puVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 uVar12;
  void *pvVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define ppuStack_2c GHIDRA_FVAR(undefined **, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined **, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int **)((int)param_1 + 0x40) == (int *)0x0) {
    local_34 = (int *)0x0;
  }
  else {
    local_34 = (int *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)), 0xee9b2232);
  }
  if (*(int **)((int)param_1 + 0x40) == (int *)0x0) {
    pvStack_3c = (void *)0x0;
  }
  else {
    pvStack_3c = (void *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)), 0x4f396a66);
  }
  puVar1 = (uint *)((int)param_1 + 200);
  if (*(int **)((int)param_1 + 200) == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (**(code **)(**(int **)((int)param_1 + 200) + 0xb8))((void *)(*(int *)((int)param_1 + 200)), 0xe9cb8ba);
  }
  piVar11 = *(int **)((int)param_1 + 0xc0);
  if (piVar11 != (int *)0x0) {
    if (*(char *)((int)piVar11 + 0x6e) != '\0') {
      FUN_00d09d30(param_1,piVar11);
      iVar8 = FUN_00d0abd0(param_1,*(int **)((int)param_1 + 0xc0),'\x01',0xffffffff);
      (**(code **)(**(int **)((int)param_1 + 0x68) + 0x18))((void *)(*(int *)((int)param_1 + 0x68)), 0,iVar8);
      iVar9 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x68))((void *)(*(int *)((int)param_1 + 0xc0)));
      pfVar10 = (float *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0x2c))((void *)(*(int *)((int)param_1 + 0xc0)));
      fVar17 = *pfVar10;
      pvVar13 = (void *)ghidra_f2p((1.0 / SQRT(fVar17 * fVar17 + pfVar10[1] * pfVar10[1] +
                                    pfVar10[2] * pfVar10[2] + 1e-08)));
      fStack_c = *(float *)(iVar9 + 0x14);
      fStack_14 = ghidra_p2f((void *)(pvVar13)) * fVar17 * fStack_c;
      fStack_10 = pfVar10[1] * ghidra_p2f((void *)(pvVar13)) * fStack_c;
      fStack_c = pfVar10[2] * ghidra_p2f((void *)(pvVar13)) * fStack_c;
      pfVar10 = (float *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0x2c))((void *)(*(int *)((int)param_1 + 0xc0)));
      ppuStack_2c = (undefined **)ghidra_f2p((fStack_c + *pfVar10));
      fStack_24 = pfVar10[2] + fStack_4;
      ppuStack_28 = (undefined **)ghidra_f2p((pfVar10[1] + fStack_8));
      piVar11 = (int *)EA_Audio_GetSystemAT();
      if (piVar11 == (int *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar12 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
      }
      FUN_00435ed0(0x275cdfce,uVar12);
      if (((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
          (piVar11 = (int *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0xe89adf71),
          piVar11 != (int *)0x0)) &&
         (piVar11 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11)), piVar11 != (int *)0x0)) {
        FUN_00d0ba80(piVar11);
      }
      if (pvVar13 == (void *)0x0) {
        piVar11 = (int *)FUN_00b3d240();
        iVar9 = *piVar11;
        piVar11 = *(int **)((int)param_1 + 0xc0);
        uVar12 = (**(code **)(*piVar11 + 0x5c))((void *)(piVar11), &fStack_c,0xffffffff,iVar8,0x3f800000);
        uVar12 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), uVar12);
        (**(code **)(iVar9 + 0x5c))((-(uint)(iVar7 != 0) & 0xffffff2f) + 0x64d03a2,uVar12);
      }
      else {
        FUN_00c947d0(pvVar13,(float)iVar8);
      }
      goto LAB_00d116c5;
    }
    if ((int *)*puVar1 != (int *)0x0) {
      iVar8 = (**(code **)(*(int *)*puVar1 + 0xb8))((void *)(*puVar1), &PTR_LAB_013f94d4);
      if ((int *)*puVar1 == (int *)0x0) {
        iStack_38 = 0;
      }
      else {
        iStack_38 = (**(code **)(*(int *)*puVar1 + 0xb8))((void *)(*puVar1), 0x436f315);
      }
      if (iVar7 == 0) {
  LAB_00d1125a: ;
        bVar6 = false;
      }
      else {
        cVar4 = FUN_00c3f540(iVar7);
        bVar6 = true;
        if (cVar4 == '\0') goto LAB_00d1125a;
      }
      if (((iVar7 == 0) || (cVar4 = FUN_00c3f540(iVar7), cVar4 == '\0')) &&
         ((iStack_38 == 0 || (uVar12 = FUN_00d096e0(param_1,iStack_38), (char)uVar12 == '\0')))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (((iVar8 == 0) || (iVar7 = FUN_008e7f80(iVar8), iVar7 != 2)) || (bVar6)) {
        iVar7 = *(int *)((int)param_1 + 0xf8);
        if ((iVar7 == -1) || (bVar3)) {
          (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x2c))((void *)(*(int *)((int)param_1 + 0xc0)), 1,0);
          iVar7 = SP_cCommunityEditor_GetIndexOfClosestSnapPoint(param_1,*(int *)((int)param_1 + 0xf4));
          if ((iVar7 == -1) || (bVar3)) {
            iVar7 = **(int **)((int)param_1 + 0x68);
            iVar8 = FUN_00d0abd0(param_1,(int *)*puVar1,'\x01',0xffffffff);
            (**(code **)(iVar7 + 0x18))(0,iVar8);
            piVar11 = (int *)EA_Audio_GetSystemAT();
            if (piVar11 == (int *)0x0) {
              uVar12 = 0;
            }
            else {
              uVar12 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
            }
            FUN_00435ed0(0x275cdfce,uVar12);
            FUN_00d09d30(param_1,(int *)*puVar1);
          }
          else {
            iVar8 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
            iVar7 = iVar7 * 0x18;
            piVar11 = (int *)FUN_00ae66d0((int *)*puVar1);
            FUN_00afa030((void *)(iVar8 + iVar7),piVar11);
            iVar8 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
            iVar9 = iVar8 + iVar7;
            pfVar10 = FUN_00d09f00((float *)&ppuStack_2c,*(float *)(iVar8 + 0xc + iVar7),
                                   *(float *)(iVar9 + 0x10),*(float *)(iVar9 + 0x14),(int *)*puVar1);
            fStack_4 = pfVar10[2];
            fVar17 = *pfVar10;
            fVar2 = pfVar10[1];
            pfVar10 = (float *)FUN_00d0fee0((void *)((int)param_1 + 0x114),puVar1);
            *pfVar10 = fVar17;
            pfVar10[1] = fVar2;
            pfVar10[2] = fStack_4;
          }
        }
        else {
          iVar8 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
          piVar11 = (int *)FUN_00ae66d0((int *)*puVar1);
          FUN_00afa030((void *)(iVar8 + iVar7 * 0x18),piVar11);
          iVar8 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
          iVar7 = iVar8 + *(int *)((int)param_1 + 0xf8) * 0x18;
          pfVar10 = FUN_00d09f00((float *)&ppuStack_2c,
                                 *(float *)(iVar8 + 0xc + *(int *)((int)param_1 + 0xf8) * 0x18),
                                 *(float *)(iVar7 + 0x10),*(float *)(iVar7 + 0x14),(int *)*puVar1);
          fVar17 = *pfVar10;
          fVar2 = pfVar10[1];
          fStack_4 = pfVar10[2];
          pfVar10 = (float *)FUN_00d0fee0((void *)((int)param_1 + 0x114),puVar1);
          *pfVar10 = fVar17;
          pfVar10[1] = fVar2;
          pfVar10[2] = fStack_4;
        }
      }
      else {
        FUN_00d09d30(param_1,(int *)*puVar1);
      }
      *puVar1 = 0;
      *(undefined4 *)((int)param_1 + 0x104) = 0xffffffff;
    }
    if (local_34 != (int *)0x0) {
      FUN_00bd7f30();
      if ((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
         (iVar7 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0xe9cb8ba), iVar7 != 0)) {
        FUN_00be2440(local_34,(void *)0x0,(void *)0x0);
        uVar12 = FUN_00bdfb00(local_34,iVar7,(float *)&ppuStack_2c);
        if ((char)uVar12 != '\0') {
          (**(code **)(*(int *)(iVar7 + 0x34) + 0x3c))((void *)(iVar7 + 0x34), &ppuStack_2c);
        }
        iVar7 = FUN_00b3d300();
        iVar7 = FUN_00f67d90(iVar7);
        iVar7 = FUN_00c75420(iVar7);
        if ((0 < iVar7) && (iVar7 = FUN_00d08f00(*(int **)((int)param_1 + 0xc0)), iVar7 != 0)) {
          fStack_c = 7.6155525e-36;
          fStack_8 = 0.0;
          fStack_4 = -2.745501e-13;
          iVar7 = FUN_00b3d300();
          pvVar13 = (void *)FUN_00f67d90(iVar7);
          if (pvVar13 != (void *)0x0) {
            FUN_00c78420(pvVar13,(uint *)&fStack_c);
          }
        }
      }
    }
    FUN_00d0bcf0(param_1,*(int **)((int)param_1 + 0xc0));
    (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x2c))((void *)(*(int *)((int)param_1 + 0xc0)));
    piVar11 = (int *)EA_Audio_GetSystemAT();
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
    }
    FUN_00571f80();
    FUN_00d0ba80(*(int **)((int)param_1 + 0x288));
    if (((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
        (piVar11 = (int *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0x116d858),
        piVar11 != (int *)0x0)) && (pvStack_3c != (void *)0x0)) {
      bVar5 = (**(code **)(*piVar11 + 0x58))((void *)(piVar11));
      bVar6 = FUN_00c8ec00(pvStack_3c,bVar5);
      if (!bVar6) {
        uVar12 = *(undefined4 *)((int)pvStack_3c + 0x234);
        uVar16 = 0;
        uVar15 = 0;
        fStack_c = 0.0;
        fStack_8 = 0.0;
        fStack_4 = 0.0;
        iVar7 = (**(code **)(*piVar11 + 0x58))((void *)(piVar11));
        puVar14 = (undefined4 *)FUN_00c9cec0(iVar7);
        pfVar10 = &fStack_c;
        iVar7 = FUN_00c8e820(pvStack_3c,0);
        FUN_00e398e0(0x25c8b21a,(uint *)(iVar7 + 0x504),(uint *)pfVar10,puVar14,uVar12,uVar15,uVar16);
        bVar5 = (**(code **)(*piVar11 + 0x58))((void *)(piVar11));
        FUN_00c8ebe0(pvStack_3c,bVar5);
      }
      fStack_24 = 0.0;
      ppuStack_2c = &PTR_LAB_013ff7f0;
      ppuStack_28 = &PTR_LAB_013f6c9c;
      uStack_1c = 0;
      uStack_18 = 0;
      fStack_14 = 0.0;
      fStack_10 = (float)(**(code **)(*piVar11 + 0x58))((void *)(piVar11));
      iVar7 = FUN_00c8e820(pvStack_3c,(int)fStack_10);
      fVar17 = fStack_10;
      if (iVar7 == 0) {
        fVar17 = 0.0;
      }
      iVar7 = FUN_00c8e820(pvStack_3c,(int)fVar17);
      uStack_1c = *(undefined4 *)(iVar7 + 0x504);
      uStack_18 = *(undefined4 *)(iVar7 + 0x508);
      fStack_14 = *(float *)(iVar7 + 0x50c);
      piVar11 = (int *)SP_MessageServer();
      (**(code **)(*piVar11 + 0x14))((void *)(piVar11), 0x53850baf,&ppuStack_2c,0);
    }
  }
LAB_00d116c5: ;
  FUN_00d09f60(param_1,0);
  if (*(int *)((int)param_1 + 0x84) != 0) {
    FUN_005cc690(*(int *)((int)param_1 + 0x84));
  }
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  *(undefined4 *)((int)param_1 + 0x27c) = 0;
  *(undefined4 *)((int)param_1 + 0x280) = 0;
  *(undefined4 *)((int)param_1 + 0x284) = 0;
  *(undefined4 *)((int)param_1 + 0x288) = 0;
  *(undefined4 *)((int)param_1 + 0x28c) = 0;
  FUN_00d0dea0((int)param_1);
  if (*(int **)((int)param_1 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x7c) + 8))((void *)(*(int *)((int)param_1 + 0x7c)));
  }
  FUN_00d0a390((int)param_1);
  FUN_00d0a5b0((int)param_1);
  return 0;
}
#undef pvStack_3c
#undef iStack_38
#undef local_34
#undef ppuStack_2c
#undef ppuStack_28
#undef fStack_24
#undef uStack_1c
#undef uStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d11730 @ 0x00d11730 (SporeApp(V2).c:1463998) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00d11730_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0137e8e0();
  uint *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  float *pfVar13;
  float *pfVar14;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define auStack_40 GHIDRA_FARR(undefined1, [4], 0x40)
#define afStack_3c GHIDRA_FARR(float, [2], 0x3c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [12], 0x30)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int **)((int)param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)), 0xee9b2232);
  }
  puVar1 = (uint *)((int)param_1 + 0xc0);
  if ((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
     (piVar6 = (int *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), &LAB_0137e8e0),
     piStack_50 = piVar6, piVar6 != (int *)0x0)) {
    piVar7 = (int *)FUN_0067dd10();
    piVar7 = (int *)(**(code **)(*piVar7 + 0x50))((void *)(piVar7));
    pfVar10 = afStack_1c;
    pfVar14 = &fStack_34;
    pvVar8 = (void *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
    FUN_007c4900(pvVar8,pfVar14,pfVar10);
    piVar7 = (int *)FUN_00b3d240();
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), auStack_40,1);
    pfVar10 = (float *)((int)param_1 + 0x108);
    FUN_00698e00(&fStack_54,pfVar10,afStack_3c,&fStack_48);
    pfVar9 = (float *)(**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1));
    pfVar14 = &fStack_4c;
    pfVar13 = afStack_10;
    pvVar8 = (void *)FUN_00b3d350();
    FUN_00b7f1f0(pvVar8,pfVar13,pfVar14,pfVar9);
    fStack_48 = fStack_48 - *(float *)((int)param_1 + 0x10c);
    fStack_44 = fStack_44 - *(float *)((int)param_1 + 0x110);
    if (15.0 <= SQRT(fStack_44 * fStack_44 + fStack_48 * fStack_48 +
                     (fStack_4c - *pfVar10) * (fStack_4c - *pfVar10))) {
      iVar11 = FUN_00d0a3f0(param_1,piVar6);
      (**(code **)(**(int **)((int)param_1 + 0x68) + 0x18))((void *)(*(int *)((int)param_1 + 0x68)), 0,iVar11);
      piVar7 = (int *)FUN_00b3d240();
      piVar6 = (int *)*puVar1;
      iVar4 = *piVar7;
      uVar12 = (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), auStack_30,0xffffffff,iVar11,0x3f800000);
      uVar12 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar12);
      (**(code **)(iVar4 + 0x5c))(0x64bf470,uVar12);
      piVar6 = (int *)EA_Audio_GetSystemAT();
      if (piVar6 == (int *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar12 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
      }
      FUN_00435ed0(0x275cdfce,uVar12);
      piVar5 = piStack_50;
      FUN_00caa610(piStack_50,'\0');
      piVar6 = *(int **)((int)param_1 + 500);
      piVar7 = *(int **)((int)param_1 + 0x1f0);
      if (piVar7 != piVar6) {
        do {
          if ((int *)*piVar7 == piVar5) break;
          piVar7 = piVar7 + 1;
        } while (piVar7 != piVar6);
        if (piVar7 != piVar6) {
          FUN_00bf3420((void *)((int)param_1 + 0x1f0),piVar7);
        }
      }
    }
    else {
      fStack_24 = *(float *)((int)param_1 + 0x10c);
      fVar2 = *pfVar10;
      fVar3 = *(float *)((int)param_1 + 0x110);
      pfVar10 = (float *)FUN_00d0fee0((void *)((int)param_1 + 0x114),puVar1);
      *pfVar10 = fVar2;
      pfVar10[1] = fStack_24;
      pfVar10[2] = fVar3;
    }
  }
  FUN_00d0dea0((int)param_1);
  FUN_00d09f60(param_1,0);
  if (*(int *)((int)param_1 + 0x84) != 0) {
    FUN_005cc690(*(int *)((int)param_1 + 0x84));
  }
  if (*(int *)((int)param_1 + 0x7c) != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x7c) + 8))((void *)(*(int *)((int)param_1 + 0x7c)));
  }
  FUN_00d0a5b0((int)param_1);
  return 0;
}
#undef fStack_54
#undef piStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef auStack_40
#undef afStack_3c
#undef fStack_34
#undef auStack_30
#undef fStack_24
#undef afStack_1c
#undef afStack_10

// FUN_00d11f80 @ 0x00d11f80 (SporeApp(V2).c:1464308) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00d11f80_ghidra(void *this, double param_1_, uint param_2)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00d1213c();
  extern uint LAB_00d12184();
  extern uint LAB_00d124ba();
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  void *this_00;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int unaff_EBX;
  float fVar11;
  float *pfVar12;
  void *unaff_retaddr;
  uint uStack_28;
  int iStack_20;
  
  if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232),
     piVar4 != (int *)0x0)) {
    this_00 = (void *)FUN_00bd7f40((int)piVar4);
    for (piVar5 = *(int **)((int)unaff_retaddr + 8); piVar5 != (int *)((int)unaff_retaddr + 4);
        piVar5 = eastl_RBTreeIncrement(piVar5)) {
      if (piVar5 != (int *)0xffffffe8) {
        *(undefined1 *)(piVar5 + 0x10) = 0;
      }
    }
    if ((*(int *)((int)this + 0xb4) != 0) &&
       (iVar6 = FUN_005ca9c0(*(int *)((int)this + 0xb4)), iVar6 == 0)) {
      if (param_1 == 0.0) {
        piVar4 = (int *)FUN_00bd8230((int)piVar4);
        iStack_20 = (piVar4[1] - *piVar4) / 0x50;
        if (0 < iStack_20) {
          param_1 = 0.0;
          do {
            pfVar12 = (float *)(*piVar4 + (int)param_1);
            iVar6 = FUN_00af9ff0(this_00,(uint)*pfVar12);
            fVar11 = *(float *)(iVar6 + 0xc);
            fVar1 = *(float *)(iVar6 + 0x10);
            fVar2 = *(float *)(iVar6 + 0x14);
            FUN_00af9ff0(this_00,(uint)pfVar12[1]);
            iVar6 = FUN_00af9ff0(this_00,(uint)*pfVar12);
            piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar6);
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba);
            }
            iVar6 = FUN_00af9ff0(this_00,(uint)pfVar12[1]);
            piVar10 = (int *)EA_XML_XmlReader_GetResultCode(iVar6);
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0xe9cb8ba);
            }
            if ((*(char *)((int)piVar5 + 0x289) != '\0') &&
               (*(char *)((int)piVar10 + 0x289) != '\0')) {
              iVar6 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
              if ((iVar6 == 0x1007ae63) ||
                 (iVar6 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5)), iVar6 == 0xff10521)) {
                iVar6 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                if (iVar6 != 0xecade42) {
                  (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                }
              }
              else {
                iVar6 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
                if (iVar6 == 0xecade42) {
                  iVar6 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                  if ((iVar6 != 0x1007ae63) &&
                     (iVar6 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10)), iVar6 != 0xff10521)) {
                    (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                  }
                }
                else {
                  iVar6 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                  if ((iVar6 != 0x1007ae63) &&
                     (iVar6 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10)), iVar6 != 0xff10521)) {
                    (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                  }
                }
              }
              FUN_00d11950(unaff_retaddr,*pfVar12,pfVar12[1],fVar11,fVar1,fVar2);
            }
            param_1 = (float)((int)param_1 + 0x50);
            iStack_20 = iStack_20 + -1;
          } while (iStack_20 != 0);
        }
      }
      else if (((param_1 == 1.4013e-45) && (*(int **)((int)this + 0xc0) != (int *)0x0)) &&
              (iVar6 = (**(code **)(**(int **)((int)this + 0xc0) + 0xb8))((void *)(*(int *)((int)this + 0xc0)), 0xe9cb8ba), iVar6 != 0)) {
        param_1 = 0.0;
        uStack_28 = 0;
        do {
          fVar11 = 0.0;
          do {
            cVar3 = FUN_00c3f540(iVar6);
            if ((((cVar3 == '\0') || (param_1 == *(float *)(unaff_EBX + 0xf8))) ||
                (fVar11 == *(float *)(unaff_EBX + 0xf8))) &&
               (iVar7 = (**(code **)(*piVar4 + 0x6c))((void *)(piVar4)),
               *(char *)(uStack_28 + iVar7 + 0x274 + (int)fVar11) != '\0')) {
              iVar7 = FUN_00af9ff0(this_00,(uint)param_1);
              iVar8 = FUN_00af9ff0(this_00,(uint)fVar11);
              if ((iVar7 != 0) && (iVar8 != 0)) {
                piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar7);
                if (piVar5 == (int *)0x0) {
                  iVar9 = 0;
                }
                else {
                  iVar9 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba);
                }
                piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar8);
                if (piVar5 == (int *)0x0) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba);
                }
                if (((iVar9 != 0) && (*(char *)(iVar9 + 0x289) != '\0')) ||
                   ((iVar8 != 0 && (*(char *)(iVar8 + 0x289) != '\0')))) {
                  if (iVar9 == 0) {
                    if (iVar8 != 0) goto LAB_00d1213c;
                  }
                  else if (iVar8 == 0) {
LAB_00d1213c: ;
                    if ((iVar9 == iVar6) || (iVar8 == iVar6)) goto LAB_00d12184;
                  }
                  FUN_00d11950(unaff_retaddr,param_1,fVar11,*(float *)(iVar7 + 0xc),
                               *(float *)(iVar7 + 0x10),*(float *)(iVar7 + 0x14));
                }
              }
            }
LAB_00d12184: ;
            fVar11 = (float)((int)fVar11 + 1);
          } while ((uint)fVar11 < 0xe);
          uStack_28 = uStack_28 + 0xe;
          param_1 = (float)((int)param_1 + 1);
        } while (uStack_28 < 0xc4);
      }
    }
    piVar4 = *(int **)((int)unaff_retaddr + 8);
    while (piVar4 != (int *)((int)unaff_retaddr + 4)) {
      piVar5 = piVar4 + 6;
      FUN_00d0d880(param_2,piVar5);
      if (piVar5 == (int *)0x0) {
LAB_00d124ba: ;
        piVar4 = eastl_RBTreeIncrement(piVar4);
      }
      else {
        if ((((char)piVar4[0x10] == '\0') && (piVar4[0xe] != 2)) && (piVar4[0xe] != 3)) {
          piVar4[0xe] = 2;
        }
        if (piVar4[0xe] != 3) goto LAB_00d124ba;
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 0xc))((void *)(*piVar5), 0);
        }
        if ((int *)piVar4[7] != (int *)0x0) {
          (**(code **)(*(int *)piVar4[7] + 0xc))(0);
        }
        *(int *)((int)unaff_retaddr + 0x14) = *(int *)((int)unaff_retaddr + 0x14) + -1;
        piVar10 = eastl_RBTreeIncrement(piVar4);
        RBTreeErase(piVar4,(int *)((int)unaff_retaddr + 4));
        if ((int *)piVar4[7] != (int *)0x0) {
          (**(code **)(*(int *)piVar4[7] + 4))();
        }
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
        }
        FUN_00f47380((int)piVar4);
        piVar4 = piVar10;
      }
    }
  }
  return;
}

// FUN_00d124e0 @ 0x00d124e0 (SporeApp(V2).c:1464492) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d124e0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  extern uint LAB_00d1284c();
  undefined4 stack0xffffff90;
  char cVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *piVar10;
  code *pcVar11;
  undefined4 *puVar12;
  ushort *puVar13;
#define auStack_60 GHIDRA_FARR(undefined1, [32], 0x60)
#define uStack_40 GHIDRA_FVAR(ushort, 0x40)
#define sStack_3e GHIDRA_FVAR(short, 0x3e)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define auStack_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  if (*(int *)((int)this + 0x40) == 0) {
    return;
  }
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0x4f396a66);
  }
  if (pvVar3 != (void *)0x0) {
    FUN_00d11f80(this,(float)((int)this + 0x20c),0);
    FUN_00d11f80(this,(float)((int)this + 0x228),1);
  }
  if (*(void **)((int)this + 0xb4) != (void *)0x0) {
    FUN_005ca980(*(void **)((int)this + 0xb4),param_1);
  }
  iVar4 = (**(code **)(**(int **)((int)this + 0x68) + 4))((void *)(*(int *)((int)this + 0x68)), 0);
  if (*(int *)((int)this + 0x74) != iVar4) {
    FUN_005a7840();
    uVar5 = (**(code **)(**(int **)((int)this + 0x68) + 4))((void *)(*(int *)((int)this + 0x68)), 0);
    *(undefined4 *)((int)this + 0x74) = uVar5;
  }
  if (*(void **)((int)this + 0x6c) != (void *)0x0) {
    FUN_004582b0(*(void **)((int)this + 0x6c),(uint)param_1);
  }
  FUN_00d0c5b0(this,(int)param_1);
  if ((pvVar3 != (void *)0x0) && (*(void **)((int)this + 0xa0) != (void *)0x0)) {
    FUN_00bdde70(pvVar3,*(void **)((int)this + 0xa0));
  }
  if (*(int *)((int)this + 0xc0) != 0) {
    cVar1 = *(char *)(*(int *)((int)this + 0xc0) + 0x6e);
    piVar10 = (int *)((int)this + 0x278);
    if (*(int **)((int)this + 0x278) == (int *)0x0) {
      *(char *)((int)this + 0x274) = cVar1;
      if (cVar1 == '\0') {
        uVar5 = *(undefined4 *)((int)this + 0x290);
      }
      else {
        uVar5 = *(undefined4 *)((int)this + 0x294);
      }
      piVar6 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar10;
      if (piVar2 != (int *)0x0) {
        *piVar10 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar5,0,piVar10);
      if (*piVar10 == 0) goto LAB_00d1284c;
      FUN_00434040((undefined2 *)&uStack_3c);
      uVar5 = (**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      puVar8 = (undefined4 *)&stack0xffffff90;
      pvVar3 = (void *)FUN_00b3d350();
      pfVar7 = (float *)FUN_00b7f190(pvVar3,puVar8,uVar5);
      puVar8 = FUN_0059c190(auStack_60,pfVar7);
      puVar12 = auStack_28;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      GHIDRA_PART(ushort, uStack_3c, 0) = (ushort)uStack_3c | 2;
      GHIDRA_PART(ushort, uStack_3c, 2) = GHIDRA_PART(ushort, uStack_3c, 2) + 1;
      puVar9 = (uint *)(**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      uStack_38 = *puVar9;
      uStack_34 = puVar9[1];
      uStack_30 = puVar9[2];
      uStack_3c = CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(ushort)uStack_3c) | 4;
      (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &uStack_3c);
      pcVar11 = *(code **)(*(int *)*piVar10 + 8);
      puVar13 = (ushort *)0x0;
    }
    else if (*(char *)((int)this + 0x274) == cVar1) {
      FUN_00434040((undefined2 *)&uStack_3c);
      uVar5 = (**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      puVar8 = (undefined4 *)&stack0xffffff90;
      pvVar3 = (void *)FUN_00b3d350();
      pfVar7 = (float *)FUN_00b7f190(pvVar3,puVar8,uVar5);
      puVar8 = FUN_0059c190(auStack_60,pfVar7);
      puVar12 = auStack_28;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      uStack_3c = CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(short)uStack_3c) | 2;
      puVar9 = (uint *)(**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      uStack_3c = *puVar9;
      uStack_38 = puVar9[1];
      uStack_34 = puVar9[2];
      uStack_40 = uStack_40 | 4;
      sStack_3e = sStack_3e + 1;
      pcVar11 = *(code **)(*(int *)*piVar10 + 0x18);
      puVar13 = &uStack_40;
    }
    else {
      *(char *)((int)this + 0x274) = cVar1;
      (**(code **)(**(int **)((int)this + 0x278) + 0xc))((void *)(*(int *)((int)this + 0x278)), 1);
      piVar2 = (int *)*piVar10;
      if (piVar2 != (int *)0x0) {
        *piVar10 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (*(char *)((int)this + 0x274) == '\0') {
        uVar5 = *(undefined4 *)((int)this + 0x290);
      }
      else {
        uVar5 = *(undefined4 *)((int)this + 0x294);
      }
      piVar6 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar10;
      if (piVar2 != (int *)0x0) {
        *piVar10 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar5,0,piVar10);
      if (*piVar10 == 0) goto LAB_00d1284c;
      FUN_00434040((undefined2 *)&uStack_3c);
      uVar5 = (**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      puVar8 = (undefined4 *)&stack0xffffff90;
      pvVar3 = (void *)FUN_00b3d350();
      pfVar7 = (float *)FUN_00b7f190(pvVar3,puVar8,uVar5);
      puVar8 = FUN_0059c190(auStack_60,pfVar7);
      puVar12 = auStack_28;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      uStack_3c = CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(short)uStack_3c) | 2;
      puVar8 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      FUN_00571d40(&uStack_3c,puVar8);
      (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &uStack_3c);
      pcVar11 = *(code **)(*(int *)*piVar10 + 8);
      puVar13 = (ushort *)0x0;
    }
    (*pcVar11)(puVar13);
  }
LAB_00d1284c: ;
  if (*(char *)((int)this + 700) != '\0') {
    FUN_00d099c0((int)this);
    *(undefined4 *)((int)this + 0x2c0) = 0;
  }
  if ((*(char *)((int)this + 0x208) == '\0') && (iVar4 = FUN_00b3d280(), iVar4 != 0)) {
    iVar4 = FUN_00b3d280();
    pfVar7 = (float *)FUN_00b10260(iVar4);
    FUN_00d0b540(this,(float *)&stack0xffffff90,*pfVar7,pfVar7[1],pfVar7[2]);
    iVar4 = FUN_00b3d280();
    if (iVar4 != 0) {
      pfVar7 = (float *)&stack0xffffff90;
      uVar5 = 0;
      pvVar3 = (void *)FUN_00b3d280();
      FUN_00b13bb0(pvVar3,pfVar7,uVar5);
    }
  }
  piVar10 = (int *)FUN_00b3d240();
  piVar10 = (int *)(**(code **)(*piVar10 + 0x34))((void *)(piVar10));
  if (piVar10 == (int *)0x0) {
    FUN_00d08ad0();
    return;
  }
  (**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x17f243b);
  FUN_00d08ad0();
  return;
}
#undef auStack_60
#undef uStack_40
#undef sStack_3e
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef auStack_28

// FUN_00d12910 @ 0x00d12910
/* GHIDRA-STUB: body failed to compile as C: case label does not reduce to an integer constant @@ case 2.1082028e+30: ; */
uint FUN_00d12910_ghidra(void *this, undefined4 param_1, int *param_2)
{
  ghidra_unimplemented("FUN_00d12910_ghidra");
  return (uint)0;
}
#if 0
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  undefined4 unaff_EBP;
  int *unaff_retaddr;
  float fStack_70;
  float *pfVar8;
  float fVar9;
  float *pfVar10;
  float fVar11;
  undefined4 uStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [8];
  byte bStack_28;
  undefined1 auStack_24 [4];
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined1 auStack_1c [8];
  byte bStack_14;
  undefined2 uStack_c;
  undefined2 uStack_a;
  float fStack_4;
  
  if (*(int *)((int)this + 0x40) == 0) {
LAB_00d1292e:
    uStack_48 = (float)((uint)uStack_48 & 0xffffff);
  }
  else {
    uStack_48 = (float)CONCAT13(1,(undefined3)uStack_48);
    if (*(char *)((int)this + 0x208) != '\0') goto LAB_00d1292e;
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0x10))();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x1c))();
  if ((*(byte *)(piVar2 + 4) & 0x30) == 0) {
    if (*(short *)((int)piVar2 + 0x12) != 0) goto LAB_00d12963;
  }
  else {
    piVar2 = (int *)*piVar2;
LAB_00d12963:
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 0xc))();
      (**(code **)(*piVar2 + 0xc))();
      goto LAB_00d12989;
    }
  }
  piVar3 = (int *)0x0;
LAB_00d12989:
  piVar2 = (int *)(**(code **)(*piVar1 + 0x1c))();
  iVar5 = *piVar2;
  if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
    piVar2 = (int *)(**(code **)(*unaff_retaddr + 0x14))();
    uStack_1e = 0;
    uStack_20 = 0;
    FUN_00422eb0(auStack_30,(undefined4 *)&stack0xffffffb4);
    uVar4 = (**(code **)(*piVar2 + 0x20))();
    if ((bStack_28 & 4) != 0) {
      fStack_70 = 1.9208674e-38;
      uVar4 = FUN_0093db80(&fStack_38,'\0');
      return uVar4 & 0xffffff00;
    }
  }
  else {
    if ((uint)fStack_4 < 0x71d4dfc4) {
      if (fStack_4 == 2.1082027e+30) {
        if (piVar3 == (int *)0x0) {
          FUN_00d0fcc0(this,(int *)0x0);
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar3 + 0xc))();
          FUN_00d0fcc0(this,piVar2);
        }
      }
      else if ((uint)fStack_4 < 0x332a303b) {
        if (fStack_4 == 3.962507e-08) {
          *(bool *)((int)this + 700) = iVar5 == 1;
          *(uint *)((int)this + 0x2c0) = -(uint)(iVar5 == 1) & (uint)piVar3;
          if (iVar5 == 2) {
            FUN_00d099c0((int)this);
            iVar5 = FUN_00b3d280();
            if (iVar5 != 0) {
              iVar5 = FUN_00b3d280();
              pfVar6 = (float *)FUN_00b10260(iVar5);
              FUN_00d0b540(this,&fStack_70,*pfVar6,pfVar6[1],pfVar6[2]);
              FUN_00d08aa0();
            }
          }
        }
        else if (fStack_4 == 2.593889e-35) {
          FUN_00d0d570(this,piVar3);
        }
        else if (fStack_4 == 3.2868768e-35) {
          FUN_00d08a70((int)this);
        }
      }
      else if (fStack_4 == 3.9625075e-08) {
        FUN_00d0b3b0(this,0.0);
      }
    }
    else {
      switch(fStack_4) {
      case 2.1082028e+30:
        FUN_00d10840(this);
        break;
      case 2.108203e+30:
        FUN_00d10f90(this);
        break;
      case 2.1082031e+30:
        FUN_00d09770((int)this);
        break;
      case 2.1082033e+30:
        FUN_00d0c170((int)this);
        break;
      case 2.1082037e+30:
        HelpWFun();
        pvVar7 = (void *)FUN_00b3d280();
        if ((pvVar7 != (void *)0x0) && (*(char *)((int)pvVar7 + 0x390) == '\0')) {
          FUN_00b10c40(pvVar7,'\x01');
        }
        break;
      case 2.1082039e+30:
        pvVar7 = (void *)FUN_00b3d280();
        if (pvVar7 != (void *)0x0) {
          FUN_00b10c40(pvVar7,'\0');
        }
        break;
      case 2.108204e+30:
        HelpWFun();
        fVar11 = *(float *)((int)this + 0x2c8);
        fStack_3c = (uStack_48 - *(float *)((int)this + 0x2cc)) * 0.00125;
        iVar5 = FUN_00b3d280();
        if (iVar5 != 0) {
          pfVar6 = &fStack_34;
          pfVar10 = &fStack_38;
          pfVar8 = &fStack_40;
          fStack_70 = 1.9209326e-38;
          pvVar7 = (void *)FUN_00b3d280();
          fStack_70 = 1.9209336e-38;
          SP_cTerrainCameraController_GetTargetPolarCoordinates(pvVar7,pfVar8,pfVar10,pfVar6);
          fVar9 = *(float *)((int)this + 0x2d0) - (fStack_4 - fVar11) * 0.00125 * DAT_015823a0;
          fVar11 = DAT_015823a0 * fStack_3c + *(float *)((int)this + 0x2d4);
          fStack_70 = 1.9209421e-38;
          fStack_40 = fVar9;
          fStack_38 = fVar11;
          pvVar7 = (void *)FUN_00b3d280();
          fStack_70 = 1.9209431e-38;
          FUN_00b10340(pvVar7,fVar9,fVar11,fStack_34);
        }
        break;
      case 2.1082042e+30:
        FUN_00d0ae50(this);
        break;
      case 2.1082043e+30:
        FUN_00d11730(this);
      }
    }
    piVar2 = (int *)(**(code **)(*unaff_retaddr + 0x14))();
    uStack_a = 0;
    uStack_c = 0;
    FUN_00422eb0(auStack_1c,(undefined4 *)&stack0xffffffb4);
    uVar4 = (**(code **)(*piVar2 + 0x20))();
    if ((bStack_14 & 4) != 0) {
      fStack_70 = 1.9209669e-38;
      uVar4 = FUN_0093db80(auStack_24,'\0');
    }
  }
  return uVar4 & 0xffffff00;
#endif

// FUN_00d12fc0 @ 0x00d12fc0 (SporeApp(V2).c:1464867) [ci_lift, vcall_this]
void FUN_00d12fc0_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x30),
                 *(uint *)((int)param_1 + 0x34),*(undefined4 *)((int)param_1 + 0x38));
  }
  if (*(int *)((int)param_1 + 0x40) != 0) {
    FUN_00d100b0(param_1,0,'\x01');
  }
  piVar1 = *(int **)((int)param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x3c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)((int)param_1 + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x84) + 0x24))((void *)(*(int *)((int)param_1 + 0x84)));
    piVar1 = *(int **)((int)param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x84) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)((int)param_1 + 0xac) != (void *)0x0) {
    FUN_00ea13e0(*(void **)((int)param_1 + 0xac));
    piVar1 = *(int **)((int)param_1 + 0xac);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xac) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x88),-1,'\x01');
  if (piVar1 != (int *)0x0) {
    if (*(int *)((int)param_1 + 0x2f8) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)((int)param_1 + 0x2f8) + 4;
    }
    (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), iVar2);
    piVar1 = *(int **)((int)param_1 + 0x2f8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x2f8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00811ad0((void *)((int)param_1 + 0x88),'\x01');
  if ((*(int *)((int)param_1 + 0x44) != 0) &&
     (piVar1 = *(int **)((int)param_1 + 0x44), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)param_1 + 0x44) = 0;
                    // WARNING: Could not recover jumptable at 0x00d130c2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d130d0 @ 0x00d130d0 (SporeApp(V2).c:1464932) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
uint FUN_00d130d0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00d13a67();
  undefined4 stack0x00000000;
  char cVar1;
  bool bVar2;
  int *this_00;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  undefined *puVar8;
  void *pvVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint3 extraout_var;
  int *piVar16;
  float *pfVar17;
  uint *puVar18;
  float *pfVar19;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar20;
  float10 fVar21;
  int *unaff_retaddr;
  int **ppiVar22;
  undefined **ppuVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  char cVar28;
  undefined4 uVar29;
  undefined4 uVar30;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar5 = param_1;
  if (param_1 == (int *)0x30c11c7) {
    uVar12 = 0;
    if (param_2 != (int *)0x0) {
      *(int *)((int)this + 0x4c) = param_2[5];
      *(int *)((int)this + 0x50) = param_2[6];
      *(int *)((int)this + 0x54) = param_2[7];
      *(int *)((int)this + 0x58) = param_2[8];
      uVar12 = CONCAT31((int3)((uint)param_2 >> 8),(char)param_2[0x11]);
      *(char *)((int)this + 0x5c) = (char)param_2[0x11];
    }
    return uVar12 & 0xffffff00;
  }
  if (((((((param_1 == (int *)0x71d4dfc3) || (param_1 == (int *)0x71d4dfc4)) ||
         (param_1 == (int *)0x71d4dfc5)) ||
        ((param_1 == (int *)0x71d4dfc6 || (param_1 == (int *)0x71d4dfc7)))) ||
       (param_1 == (int *)0x62ec2a6)) ||
      (((param_1 == (int *)0x609ea30 || (param_1 == (int *)0x71d4dfcd)) ||
       ((param_1 == (int *)0x71d4dfce ||
        (((param_1 == (int *)0x332a303a || (param_1 == (int *)0x71d4dfca)) ||
         (param_1 == (int *)0x71d4dfcc)))))))) ||
     ((param_1 == (int *)0x71d4dfcb || (param_1 == (int *)0x332a303b)))) {
    uVar12 = FUN_00d12910(this,param_1,param_2);
    return uVar12;
  }
  uVar12 = *(uint *)((int)this + 0x40);
  if ((uVar12 == 0) || (*(char *)((int)this + 0x208) != '\0')) return uVar12 & 0xffffff00;
  piVar20 = (int *)0x0;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  uStack_44 = CONCAT13(1,(uint3)uStack_44);
  local_30 = (int *)0xffffffff;
  local_3c = 0.0;
  this_00 = (int *)FUN_00d08ee0((int *)((int)this + 0x40));
  local_40 = (int *)FUN_00d08ec0((int *)((int)this + 0x40));
  piVar16 = param_2;
  piVar10 = local_40;
  if (piVar5 == (int *)0x53850bae) {
    if (param_2 == (int *)0x0) goto LAB_00d13450;
    iVar3 = FUN_00b3d300();
    param_2 = (int *)FUN_00f67d90(iVar3);
    *(int *)((int)this + 0x50) = piVar16[4];
    *(int *)((int)this + 0x54) = piVar16[5];
    *(int *)((int)this + 0x58) = piVar16[6];
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_005a9080(puVar4);
    }
    FUN_0061df40(&param_1,piVar5);
    piVar5 = param_1;
    param_1[4] = piVar16[4];
    param_1[5] = piVar16[5];
    param_1[6] = piVar16[6];
    param_1[3] = piVar16[3];
    piVar20 = (int *)param_1[0x25];
    if (piVar20 != (int *)0x0) {
      param_1[0x25] = 0;
      (**(code **)(*piVar20 + 4))((void *)(piVar20));
    }
    piVar5[9] = DAT_015da7c4;
    piVar5[10] = DAT_015da7c8;
    piVar5[0xb] = DAT_015da7cc;
    piVar5[0xc] = DAT_015da7d0;
    *(undefined1 *)((int)piVar5 + 0x35) = 1;
    *(undefined1 *)(piVar5 + 0xd) = 0;
    *(undefined1 *)((int)piVar5 + 0x36) = 0;
    *(undefined1 *)(piVar5 + 0xe) = 0;
    *(undefined1 *)((int)piVar5 + 0x37) = 0;
    *(undefined1 *)((int)piVar5 + 0x39) = 0;
    *(undefined1 *)(piVar5 + 0xf) = 1;
    *(undefined1 *)((int)piVar5 + 0x6d) = 1;
    param_1 = (int *)param_2[0x43f];
    piVar20 = piVar5 + 0x1c;
    push_back_0173a0(piVar20,&param_1);
    param_1 = (int *)param_2[0x440];
    push_back_0173a0(piVar20,&param_1);
    param_1 = (int *)param_2[0x441];
    push_back_0173a0(piVar20,&param_1);
    param_1 = (int *)param_2[0x442];
    push_back_0173a0(piVar20,&param_1);
    param_2 = (int *)param_2[0x443];
    push_back_0173a0(piVar20,&param_2);
    piVar20 = local_40;
    if (this_00 == (int *)0x0) {
      if (local_40 != (int *)0x0) {
        puVar8 = (undefined *)FUN_00b5b800();
        if (puVar8 == &DAT_01654c05) {
          piVar5[0x24] = 0x66787bc;
          iVar3 = FUN_01021300();
          psVar7 = (short *)FUN_00b6a6e0(iVar3 + 0xc);
          FUN_005c3d90(piVar5 + 0x10,psVar7);
          *(undefined1 *)((int)piVar5 + 0x3d) = 1;
        }
        else {
          piVar5[0x24] = 0x66787bb;
          iVar3 = FUN_00bd9bf0((int)piVar20);
          psVar7 = (short *)FUN_00b6a6e0(iVar3 + 0x3c);
          FUN_005c3d90(piVar5 + 0x10,psVar7);
          *(undefined1 *)((int)piVar5 + 0x3d) = 0;
        }
        *(undefined1 *)(piVar5 + 0x19) = 1;
      }
    }
    else {
      piVar5[0x24] = 0x116dd1b;
      iVar3 = piVar16[7];
      iVar6 = FUN_00cd40b0();
      *(int *)(iVar6 + 0x24c) = iVar3;
      psVar7 = (short *)FUN_00b6a6e0((int)(this_00 + 0x8c));
      FUN_005c3d90(piVar5 + 0x10,psVar7);
      *(undefined1 *)((int)piVar5 + 0x3d) = 0;
      *(undefined1 *)(piVar5 + 0x19) = 0;
      iVar3 = FUN_00cd40b0();
      FUN_00b5f950(piVar5 + 0x25,*(int **)(iVar3 + 0x19c));
    }
    piVar20 = piVar5;
    pvVar9 = (void *)FUN_00b3d320();
    FUN_00b1dee0(pvVar9,piVar20);
  }
  else {
    if (local_40 != (int *)0x0) {
      if (piVar5 == (int *)0x133b269e) {
        uVar12 = 0;
        if (param_2 != (int *)0x0) {
          piVar5 = (int *)FUN_005767b0(param_2 + 8);
          uVar12 = 0;
          if (piVar5 != (int *)0x0) {
            piVar20 = *(int **)((int)this + 0xbc);
            *(undefined4 *)((int)this + 0xc4) = 0;
            if (piVar20 != (int *)0x0) {
              pvVar9 = (void *)FUN_00b3d300();
              FUN_00b225d0(pvVar9,piVar20);
              *(undefined4 *)((int)this + 0xbc) = 0;
            }
            puVar4 = FUN_00d0a6e0(piVar5);
            *(undefined4 **)((int)this + 0x60) = puVar4;
            puVar11 = (undefined4 *)FUN_00d09600(this,(int)puVar4);
            uVar12 = FUN_00d08b50(this,(int)puVar4,*puVar11,puVar11[1],puVar11[2],0);
          }
        }
        return uVar12 & 0xffffff00;
      }
      if (piVar5 == (int *)0x4a314e6) {
        iVar3 = *param_2;
        iVar6 = 0;
        local_24 = 0.0;
        local_20 = 0;
        if (param_2[2] == 1) {
          piVar5 = (int *)FUN_00d09600(this,iVar3);
          local_24 = (float)piVar5[1];
          local_20 = piVar5[2];
          iVar6 = *piVar5;
        }
        *(int *)((int)this + 0x4c) = iVar3;
        iVar3 = FUN_00432f10(iVar3);
        iVar13 = FUN_00b3d300();
        iVar13 = FUN_00f67d90(iVar13);
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
        if (puVar4 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = FUN_005a9080(puVar4);
        }
        FUN_0061df40(&param_2,piVar5);
        piVar5 = (int *)FUN_0067dd10();
        iVar14 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        piVar20 = param_2;
        param_2[7] = iVar14;
        param_2[4] = iVar6;
        param_2[5] = (int)local_24;
        param_2[6] = local_20;
        param_2[3] = iVar3;
        param_2[0x24] = -0x6e2b50f8;
        *(undefined1 *)((int)param_2 + 0x36) = 1;
        *(undefined1 *)(param_2 + 0xe) = 1;
        *(undefined1 *)((int)param_2 + 0x37) = 1;
        *(undefined1 *)((int)param_2 + 0x39) = 0;
        *(undefined1 *)(param_2 + 0xf) = 1;
        *(undefined1 *)((int)param_2 + 0x3d) = 1;
        param_2[9] = DAT_015da7c4;
        param_2[10] = DAT_015da7c8;
        param_2[0xb] = DAT_015da7cc;
        param_2[0xc] = DAT_015da7d0;
        *(undefined1 *)(param_2 + 0x19) = 1;
        *(undefined1 *)((int)param_2 + 0x6d) = 1;
        piVar5 = param_2 + 0x1c;
        param_2 = *(int **)(iVar13 + 0x10fc);
        push_back_0173a0(piVar5,&param_2);
        param_2 = *(int **)(iVar13 + 0x1100);
        push_back_0173a0(piVar5,&param_2);
        param_2 = *(int **)(iVar13 + 0x1104);
        push_back_0173a0(piVar5,&param_2);
        param_2 = *(int **)(iVar13 + 0x1108);
        push_back_0173a0(piVar5,&param_2);
        param_2 = *(int **)(iVar13 + 0x110c);
        push_back_0173a0(piVar5,&param_2);
        piVar5 = piVar20;
        pvVar9 = (void *)FUN_00b3d320();
        FUN_00b1dee0(pvVar9,piVar5);
        uVar15 = (**(code **)(*piVar20 + 8))((void *)(piVar20));
        return CONCAT31((int3)((uint)uVar15 >> 8),1);
      }
    }
    if (piVar5 == (int *)0x522f9cd) {
      FUN_00572660(&param_2,(undefined4 *)*param_2);
      piVar5 = param_2;
      uVar15 = FUN_00d0def0(this,param_2);
      if (piVar5 != (int *)0x0) {
        uVar15 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      return CONCAT31((int3)((uint)uVar15 >> 8),1);
    }
    if (piVar5 == (int *)0x522f9ce) {
      FUN_00572660(&param_2,(undefined4 *)*param_2);
      piVar5 = param_2;
      uVar15 = FUN_00d0e0c0(this,param_2);
      if (piVar5 != (int *)0x0) {
        uVar15 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      return CONCAT31((int3)((uint)uVar15 >> 8),1);
    }
    if ((int *)0x63c0504 < piVar5) {
      if (piVar5 == (int *)0x63c0580) goto LAB_00d13a67;
      if (piVar5 != (int *)0xb2e18705) goto LAB_00d13450;
      piVar16 = (int *)FUN_005767b0(param_2 + 8);
      local_34 = piVar16;
      param_2 = FUN_00d0a6e0(piVar16);
      piVar5 = local_40;
      puVar8 = (undefined *)piVar16[9];
      piVar10 = param_2;
      if (puVar8 < (undefined *)0x4d863c8c) {
        if (puVar8 == (undefined *)0x4d863c8b) {
          if (local_40 == (int *)0x0) goto LAB_00d13450;
          puVar8 = &DAT_018c88e4;
          pvVar9 = (void *)FUN_00b3d300();
          piVar5 = FUN_00b20c60(pvVar9,puVar8);
          piVar10 = (int *)0x0;
          if (piVar5 == (int *)0x0) goto LAB_00d13450;
          piVar20 = piVar5 + 0x1c;
          piVar10 = (int *)FUN_00bd9bf0((int)local_40);
          iVar3 = piVar16[3];
          uVar15 = (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
          FUN_00c6f770(piVar5,0x2ae5ba7,uVar15,iVar3);
          *(undefined1 *)((int)piVar5 + 0xde) = 1;
          FUN_00be1e80(local_40,piVar5);
          FUN_00d09f60(this,(int)piVar20);
          local_3c = 2.2425e-41;
          FUN_00d09ad0((int)this);
          goto LAB_00d1423e;
        }
        if (puVar8 == &DAT_0142462a) {
          if (local_40 != (int *)0x0) {
            piVar5 = FUN_00be1fb0(local_40);
            piVar10 = (int *)0x0;
            if (piVar5 != (int *)0x0) {
              piVar20 = piVar5 + 0xd;
              uStack_44 = CONCAT13(1,(uint3)uStack_44);
              *(undefined1 *)((int)piVar5 + 0xa2) = 1;
              iVar3 = FUN_00bce470((int)piVar5);
              if (iVar3 != 0) {
                uVar15 = (**(code **)(*piVar20 + 0x2c))((void *)(piVar20), 0x40800000);
                pvVar9 = (void *)FUN_00bce470((int)piVar5);
                FUN_00c3f160(pvVar9,uVar15);
              }
              FUN_00d09f60(this,(int)piVar20);
              local_3c = 2.24222e-41;
              puVar8 = (undefined *)FUN_00b5b800();
              if (puVar8 == &DAT_01654c05) {
                puVar4 = (undefined4 *)0x12;
                pvVar9 = (void *)FUN_01002bd0();
                pvVar9 = FUN_01005180(pvVar9,puVar4);
                FUN_007eb820(pvVar9,8);
                iVar3 = FUN_01021260();
                iVar3 = (**(code **)(*(int *)(iVar3 + 0xd4) + 0x4c))((void *)(iVar3 + 0xd4));
                fVar21 = (float10)FUN_00bce400(iVar3);
                *(float *)(*(int *)((int)pvVar9 + 0xc) + 0x1c) = (float)fVar21;
              }
              goto LAB_00d1423e;
            }
          }
          goto LAB_00d13450;
        }
        if (puVar8 != (undefined *)0xfcafd26) {
          if ((puVar8 == (undefined *)0x2b885df4) && (local_40 != (int *)0x0)) {
            iVar3 = (**(code **)(*local_40 + 0x6c))((void *)(local_40));
            piVar10 = (int *)0x0;
            if (iVar3 != 0) {
              piVar20 = (int *)(**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
              (**(code **)(*piVar20 + 0x60))((void *)(piVar20), piVar16[3]);
              uVar12 = FUN_00be6f40(piVar5);
              return uVar12 & 0xffffff00;
            }
          }
          goto LAB_00d13450;
        }
        piVar10 = (int *)0x0;
        if (this_00 == (int *)0x0) goto LAB_00d13450;
        local_40 = (int *)0x0;
        param_2 = (int *)0x0;
        local_34 = (int *)PropertyManager();
        local_38 = (int *)(*local_34 + 0x2c);
        piVar5 = FUN_00a16f40((int *)&local_40);
        piVar10 = (int *)(*(code *)*local_38)(piVar16[3],piVar16[5],piVar5);
        if ((char)piVar10 != '\0') {
          piVar10 = (int *)FUN_004af210(local_40,0x4294750,&param_2);
          piVar5 = param_2;
          if (param_2 != (int *)0x0) {
            param_2 = FUN_00c8f6e0(this_00,(int)param_2);
            piVar5 = (int *)(**(code **)(*this_00 + 0xb4))((void *)(this_00), piVar5);
            piVar10 = (int *)0x0;
            if (piVar5 != (int *)0x0) {
              piVar5[0x21] = piVar5[0x21] | 8;
              piVar20 = piVar5 + 0xd;
              param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
              (**(code **)(*piVar5 + 100))((void *)(piVar5), this_00);
              FUN_00c9d140((int)piVar5);
              piVar10 = (int *)FUN_00d09f60(this,(int)piVar20);
              *(undefined1 *)((int)piVar5 + 0xa2) = 1;
              local_3c = 2.24264e-41;
              if ((param_2 != (int *)0x0) && (this_00 + 0xed != (int *)0x0)) {
                pfVar17 = (float *)(**(code **)(param_2[0xd] + 0x2c))((void *)(param_2 + 0xd));
                iVar3 = FUN_00afab70(this_00 + 0xed,pfVar17);
                FUN_00afa0a0((undefined1 *)(this_00[0x101] + iVar3 * 0x18));
                piVar10 = (int *)(**(code **)(*this_00 + 0xb8))((void *)(this_00), param_2);
              }
            }
          }
        }
        if (local_40 != (int *)0x0) {
          piVar10 = (int *)(**(code **)(*local_40 + 4))((void *)(local_40));
        }
      }
      else {
        if (puVar8 != (undefined *)0x81c74dbc) {
          if (((puVar8 != (undefined *)0x8bfac054) || (local_40 == (int *)0x0)) ||
             (param_2 == (int *)0xffffffff)) goto LAB_00d13450;
          iVar3 = FUN_00bd81d0((int)local_40);
          pvVar9 = (void *)FUN_00bd9bf0((int)piVar5);
          iVar3 = FUN_00bf2100(pvVar9,iVar3);
          if (iVar3 == 0) {
            piVar5 = (int *)SP_MessageServer();
            uVar12 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x2cb6a8f,0,0,0);
            return uVar12 & 0xffffff00;
          }
          local_30 = param_2;
          piVar5 = FUN_00d091c0((int)this);
          piVar10 = (int *)0x0;
          if (piVar5 == (int *)0x0) goto LAB_00d13450;
          piVar20 = piVar5 + 0xd;
          param_1 = (int *)0x0;
          param_2 = (int *)((uint)param_2 & 0xffffff00);
          local_38 = (int *)PropertyManager();
          iVar3 = *local_38;
          piVar10 = FUN_00a16f40((int *)&param_1);
          cVar1 = (**(code **)(iVar3 + 0x2c))(local_34[3],local_34[5],piVar10);
          if (cVar1 == '\0') {
LAB_00d13ed6: ;
            cVar1 = (char)param_2;
          }
          else {
            uVar15 = FUN_006a12a0(param_1,0x57fb25a,&local_34,unaff_EDI,unaff_ESI);
            if (((char)uVar15 == '\0') || (cVar1 = '\x01', local_34 != (int *)0x5e71ab9b))
            goto LAB_00d13ed6;
          }
          FUN_00d09f60(this,(int)piVar20);
          if (cVar1 == '\0') {
            local_3c = 2.24278e-41;
          }
          else {
            iVar3 = *piVar20;
            pfVar17 = FUN_00bdca30(local_40,afStack_10,piVar5[0x2c7]);
            (**(code **)(iVar3 + 0x38))(pfVar17);
            FUN_00ca80e0(piVar5,10);
            uStack_44 = (uint)(uint3)uStack_44;
          }
          FUN_00d0c010(this);
          FUN_00572660(&param_2,piVar5);
          FUN_00e1c7f0((void *)((int)this + 0x1f0),(int *)&param_2);
          if (param_2 != (int *)0x0) {
            (**(code **)(*param_2 + 4))((void *)(param_2));
          }
          FUN_00ba57a0(piVar5,1);
          puVar8 = (undefined *)FUN_00b5b800();
          if (puVar8 == &DAT_01654c05) {
            FUN_00c9ecb0(piVar5,'\x01');
            piVar10 = (int *)FUN_00b3d260();
            if (piVar10 != (int *)0x0) {
              (**(code **)(*piVar10 + 0x38))((void *)(piVar10), piVar5 + 0x174);
            }
          }
          else {
            piVar10 = piVar5;
            FUN_00cf74c0();
            FUN_00cf8ec0((int)piVar10);
            iVar3 = piVar5[0x2c7];
            iVar6 = 0x703af052;
            if (iVar3 == 0) {
              iVar3 = piVar5[0x2c8];
              if (iVar3 != 0) {
                if (iVar3 == 1) {
                  iVar6 = -0x52f985a2;
                }
                else if (iVar3 == 2) {
                  iVar6 = -0x18babecc;
                }
              }
            }
            else if (iVar3 == 1) {
              cVar1 = '\0';
              piVar10 = (int *)0x6d3814ed;
              pvVar9 = (void *)FUN_00cf74c0();
              FUN_00cfa990(pvVar9,piVar10,cVar1);
              iVar3 = piVar5[0x2c8];
              if (iVar3 == 0) {
                iVar6 = 0x300602f6;
              }
              else if (iVar3 == 1) {
                iVar6 = 0x10d02b2a;
              }
              else if (iVar3 == 2) {
                iVar6 = -0x74c0320c;
              }
            }
            else {
              iVar3 = iVar3 + -2;
              if (iVar3 == 0) {
                piVar10 = (int *)0xced8b9d4;
                pvVar9 = (void *)FUN_00cf74c0();
                FUN_00cfa990(pvVar9,piVar10,(char)iVar3);
                iVar3 = piVar5[0x2c8];
                if (iVar3 == 0) {
                  iVar6 = -0xae6a2ad;
                }
                else if (iVar3 == 1) {
                  iVar6 = 0x1181713f;
                }
                else if (iVar3 == 2) {
                  iVar6 = 0x1ca7441;
                }
              }
            }
            piVar5 = (int *)FUN_00b3d300();
            piVar5 = FUN_00b25fb0(piVar5);
            uVar27 = 0;
            iVar3 = piVar5[0x10];
            uVar15 = 0;
            uStack_1c = 0;
            uStack_18 = 0;
            uStack_14 = 0;
            puVar4 = &uStack_1c;
            puVar18 = (uint *)(**(code **)(*piVar20 + 0x98))((void *)(piVar20));
            piVar5 = (int *)FUN_00b3d300();
            piVar5 = FUN_00b25fb0(piVar5);
            iVar13 = FUN_00bef950((int)piVar5);
            FUN_00e3c7c0(iVar6,(uint *)(iVar13 + 0x504),puVar18,puVar4,iVar3,uVar15,uVar27);
          }
          if (param_1 != (int *)0x0) {
            (**(code **)(*param_1 + 4))((void *)(param_1));
          }
          goto LAB_00d1423e;
        }
        piVar10 = (int *)0x0;
        if (local_40 == (int *)0x0) goto LAB_00d13450;
        local_34 = (int *)0x0;
        local_38 = (int *)0x0;
        local_2c = (int *)PropertyManager();
        iVar3 = *local_2c;
        piVar5 = FUN_00a16f40((int *)&local_38);
        cVar1 = (**(code **)(iVar3 + 0x2c))(piVar16[3],piVar16[5],piVar5);
        if (cVar1 != '\0') {
          FUN_006a12a0(local_38,0x456b66a,&local_34,unaff_EDI,unaff_ESI);
        }
        piVar10 = local_34;
        if ((local_34 != (int *)0x0) && (param_2 != (int *)0xffffffff)) {
          piVar5 = local_34;
          pvVar9 = (void *)FUN_00b3d300();
          piVar5 = FUN_00b20c60(pvVar9,piVar5);
          piVar10 = (int *)0x0;
          if (piVar5 != (int *)0x0) {
            param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
            piVar20 = piVar5 + 0xd;
            (**(code **)(*piVar5 + 0x54))((void *)(piVar5), local_40);
            iVar3 = *piVar20;
            *(undefined1 *)((int)piVar5 + 0xa2) = 1;
            piVar10 = param_1;
            pvVar9 = (void *)FUN_00bd9bf0(uStack_44);
            uVar15 = FUN_00bf9770(pvVar9,(int)piVar10);
            (**(code **)(iVar3 + 0x94))(uVar15);
            FUN_00be1ef0(local_40,piVar5,0);
            puVar8 = (undefined *)FUN_00b5b800();
            if (puVar8 == &DAT_01654c05) {
              puVar4 = (undefined4 *)0x11;
              pvVar9 = (void *)FUN_01002bd0();
              pvVar9 = FUN_01005180(pvVar9,puVar4);
              FUN_007eb820(pvVar9,8);
              iVar3 = FUN_01021260();
              iVar3 = (**(code **)(*(int *)(iVar3 + 0xd4) + 0x4c))((void *)(iVar3 + 0xd4));
              fVar21 = (float10)FUN_00bcde40(iVar3);
              *(float *)(*(int *)((int)pvVar9 + 0xc) + 0x1c) = (float)fVar21;
              iVar3 = FUN_01021260();
              bVar2 = FUN_00c70b50(iVar3);
              if (!bVar2) {
                iVar6 = 1;
                uVar15 = 0;
                iVar3 = FUN_01002bd0();
                pvVar9 = (void *)FUN_00bfc5f0(iVar3);
                FUN_00fe5430(pvVar9,uVar15,iVar6);
              }
            }
            FUN_00ba57a0(piVar5,1);
            piVar10 = (int *)FUN_00d09f60(this,(int)piVar20);
            local_3c = 2.24236e-41;
          }
        }
        if (local_38 != (int *)0x0) {
          piVar10 = (int *)(**(code **)(*local_38 + 4))((void *)(local_38));
        }
      }
      if ((char)param_1 != '\0') {
LAB_00d1423e: ;
        iVar3 = FUN_00d0abd0(this,piVar20,'\0',(uint)local_30);
        (**(code **)(**(int **)((int)this + 0x68) + 0x18))((void *)(*(int *)((int)this + 0x68)), 0,-iVar3);
        uVar15 = FUN_00435e90();
        FUN_00435ed0(0x3d2f6e8e,uVar15);
        cVar1 = (char)((uint)unaff_EBP >> 0x18);
        if (cVar1 != '\0') {
          piVar5 = (int *)FUN_00b3d250();
          (**(code **)(*piVar5 + 100))((void *)(piVar5), uStack_44,1);
        }
        piVar5 = *(int **)((int)this + 0xbc);
        *(undefined4 *)((int)this + 0xc4) = 0;
        if (piVar5 != (int *)0x0) {
          pvVar9 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar9,piVar5);
          *(undefined4 *)((int)this + 0xbc) = 0;
        }
        *(undefined4 *)((int)this + 200) = 0;
        FUN_00d09ad0((int)this);
        *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
        *(undefined4 *)((int)this + 0xfc) = 0xffffffff;
        *(undefined4 *)((int)this + 0x100) = 0xffffffff;
        *(undefined4 *)((int)this + 0x104) = 0xffffffff;
        if (cVar1 == '\0') {
          puVar4 = (undefined4 *)FUN_00d09f60(this,0);
          if (*(int **)((int)this + 0x7c) != (int *)0x0) {
            puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x7c) + 8))((void *)(*(int *)((int)this + 0x7c)));
          }
        }
        else {
          puVar4 = (undefined4 *)FUN_00b33e60(*(int **)((int)this + 0xc0));
          puVar4 = FUN_00572660(&stack0x00000000,puVar4);
          if (unaff_retaddr != (int *)0x0) {
            iVar3 = unaff_retaddr[0x2c7];
            pvVar9 = (void *)FUN_00d08ec0((int *)((int)this + 0x40));
            FUN_00bdca30(pvVar9,&local_24,iVar3);
            (**(code **)(unaff_retaddr[0xd] + 0x38))((void *)(unaff_retaddr + 0xd), &local_24);
            FUN_00d0d570(this,unaff_retaddr);
            uVar12 = (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr));
            return uVar12 & 0xffffff00;
          }
          if (*(int *)((int)this + 0xc0) != 0) {
            piVar5 = (int *)FUN_00b3d240();
            pfVar17 = (float *)(**(code **)(*piVar5 + 0x38))
                                         ((void *)(piVar5), &uStack_18,1,*(undefined4 *)((int)this + 0xe8),
                                          *(undefined4 *)((int)this + 0xec),
                                          *(undefined4 *)((int)this + 0xf0));
            ppiVar22 = &local_38;
            pvVar9 = (void *)FUN_00b3d350();
            FUN_00b81630(pvVar9,(float *)ppiVar22,pfVar17);
            (**(code **)(**(int **)((int)this + 0xc0) + 0x38))((void *)(*(int *)((int)this + 0xc0)), &local_38);
            iVar3 = **(int **)((int)this + 0xc0);
            pfVar19 = (float *)(**(code **)(iVar3 + 0x30))();
            pfVar17 = &local_3c;
            ppiVar22 = &local_30;
            pvVar9 = (void *)FUN_00b3d350();
            pfVar17 = FUN_00b7f1f0(pvVar9,(float *)ppiVar22,pfVar17,pfVar19);
            (**(code **)(iVar3 + 0x3c))(pfVar17);
            FUN_00d0db30(this);
            uVar12 = FUN_00d0a540((int)this);
            return uVar12 & 0xffffff00;
          }
        }
        return (uint)puVar4 & 0xffffff00;
      }
      goto LAB_00d13450;
    }
    if (piVar5 == (int *)0x63c0504) {
LAB_00d13a67: ;
      if (DAT_0169d588 == '\0') {
        DAT_0169d588 = '\x01';
        piVar5 = (int *)FUN_0067dd30();
        iVar3 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x4ea96cb);
        piVar10 = (int *)0x0;
        if (iVar3 != 0) {
          iVar3 = FUN_00b3d380();
          FUN_00b32220(iVar3);
          uVar15 = DAT_0158257c;
          uVar27 = DAT_01582578;
          uVar29 = DAT_01582574;
LAB_00d13794: ;
          piVar20 = (int *)0x0;
          uVar26 = 0;
          uVar25 = 0;
          uVar24 = 0xbf800000;
          uVar30 = 0xbf800000;
          piVar5 = (int *)0x0;
          ppuVar23 = &PTR_PTR_015825c8;
          pvVar9 = (void *)FUN_0067caf0();
          FUN_0067aaf0(pvVar9,uVar29,uVar27,uVar15,ppuVar23,piVar5,uVar30,uVar24,uVar25,uVar26,
                       piVar20);
          cVar28 = '\x01';
          cVar1 = '\0';
          pvVar9 = (void *)FUN_0067cac0();
          uVar12 = FUN_0067c420(pvVar9,cVar1,cVar28);
          return uVar12 & 0xffffff00;
        }
      }
      goto LAB_00d13450;
    }
    if (piVar5 != (int *)0x44ef2b8) {
      if (piVar5 != (int *)0x5132389) {
        if (piVar5 != (int *)0x63bdfbe) goto LAB_00d13450;
        piVar5 = (int *)FUN_0067dd30();
        iVar3 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x4ea96cb);
        piVar10 = (int *)0x0;
        if (iVar3 == 0) goto LAB_00d13450;
        iVar3 = FUN_00b3d380();
        FUN_00b32220(iVar3);
        uVar15 = DAT_0158254c;
        uVar27 = DAT_01582548;
        uVar29 = DAT_01582544;
        goto LAB_00d13794;
      }
      local_30 = (int *)*param_2;
      param_1 = (int *)0x0;
      piVar10 = (int *)0x0;
      if (local_30 != (int *)0x0) {
        param_2 = (int *)((local_30[1] - *local_30) / 0xc);
        piVar10 = param_2;
        if (0 < (int)param_2) {
          iVar3 = 0;
          do {
            local_28 = *(int *)(*local_30 + iVar3);
            iVar6 = *local_30 + iVar3;
            local_24 = *(float *)(iVar6 + 4);
            local_20 = *(undefined4 *)(iVar6 + 8);
            piVar5 = (int *)FUN_0067dcd0();
            uVar30 = 0;
            uVar29 = 0;
            iVar6 = *piVar5;
            uVar27 = 0;
            uVar15 = 0;
            piVar5 = FUN_00a16f40((int *)&param_1);
            piVar10 = (int *)(**(code **)(iVar6 + 0xc))
                                       (&local_28,piVar5,uVar15,uVar27,uVar29,uVar30);
            if ((char)piVar10 != '\0') {
              iVar6 = FUN_00421eb0((int *)&param_1);
              piVar10 = (int *)0x0;
              if (iVar6 != 0) {
                iVar13 = *(int *)(iVar6 + 0x18);
                piVar5 = &local_28;
                pvVar9 = (void *)FUN_00bd9bf0((int)local_40);
                FUN_00bf4b10(pvVar9,iVar13,piVar5);
                piVar10 = (int *)FUN_00d0c820(*(undefined4 *)(iVar6 + 0x18),&local_28,
                                              (undefined4 *)0x0);
              }
            }
            iVar3 = iVar3 + 0xc;
            param_2 = (int *)((int)param_2 + -1);
          } while (param_2 != (int *)0x0);
          if (param_1 != (int *)0x0) {
            uVar12 = (**(code **)(*param_1 + 4))((void *)(param_1));
            return uVar12 & 0xffffff00;
          }
        }
      }
      goto LAB_00d13450;
    }
    iVar3 = FUN_005ca9c0(*(int *)((int)this + 0xb4));
    if ((*(int *)((int)this + 0xac) != 0) && (*(int *)((int)this + 0xb4) != 0)) {
      FUN_00b5b800();
      FUN_00ea0010(*(void **)((int)this + 0xac),(uint)(iVar3 == 3));
    }
    FUN_00d0a1e0(this,iVar3);
    FUN_00d09960((int)this);
    FUN_00d08aa0();
    piVar10 = (int *)FUN_00b5b800();
    if ((piVar10 == (int *)&DAT_01654c05) || (local_40 == (int *)0x0)) goto LAB_00d13450;
    if (iVar3 == 0) {
      uVar12 = 0x566493f;
      iVar3 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar3);
      FUN_00c77bf0(pvVar9,uVar12);
      piVar10 = (int *)((uint)extraout_var << 8);
      if (DAT_0169d587 != '\0') goto LAB_00d13450;
      DAT_0169d587 = '\x01';
      pvVar9 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
      if (pvVar9 == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00421c80(pvVar9,0);
      }
      FUN_0061df40(&param_2,piVar5);
      piVar5 = param_2;
      param_2[0xc] = 0x63c0580;
      param_2[2] = -0xf;
      piVar20 = (int *)SP_MessageServer();
      (**(code **)(*piVar20 + 0x14))((void *)(piVar20), piVar5[0xc],piVar5,0);
    }
    else {
      if (iVar3 != 1) goto LAB_00d13450;
      uVar12 = 0x566492c;
      iVar3 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar3);
      FUN_00c77bf0(pvVar9,uVar12);
      piVar10 = (int *)FUN_00b5b800();
      if ((piVar10 == (int *)&DAT_01654c05) || (DAT_0169d584 != '\0')) goto LAB_00d13450;
      DAT_0169d584 = '\x01';
      pvVar9 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
      if (pvVar9 == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00421c80(pvVar9,0);
      }
      FUN_0061df40(&param_2,piVar5);
      piVar5 = param_2;
      param_2[0xc] = 0x63c0504;
      param_2[2] = -0xf;
      piVar20 = (int *)SP_MessageServer();
      (**(code **)(*piVar20 + 0x14))((void *)(piVar20), piVar5[0xc],piVar5,0);
    }
  }
  piVar10 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
LAB_00d13450: ;
  return (uint)piVar10 & 0xffffff00;
}
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef afStack_10
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))

// SP_cRotationRingView_HandleSimulationUpdate @ 0x00e916a0 (SporeApp(V2).c:1679867) [frame, vcall_this]
void SP_cRotationRingView_HandleSimulationUpdate(int param_1)
{
  GHIDRA_FRAME(0x78);
  uint *puVar1;
  short *psVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *piVar10;
  float *pfVar11;
  float10 fVar12;
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define afStack_60 GHIDRA_FARR(float, [9], 0x60)
#define auStack_3c GHIDRA_FARR(ushort, [4], 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x58))((void *)(*(int *)(param_1 + 0xc)));
    if (iVar4 == 0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x14) + 4);
      *puVar1 = *puVar1 & 0xfffffffe;
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    puVar1 = (uint *)(*(int *)(param_1 + 0x14) + 4);
    *puVar1 = *puVar1 | 1;
    EA_Hash_FNV1_String8((byte *)"CityRotationRingScaleFactor",0x811c9dc5,1);
    fVar5 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    fVar12 = FUN_00bcea30(fVar5,(int *)0x0);
    fStack_78 = (float)fVar12;
    uVar6 = EA_Hash_FNV1_String8((byte *)"CityRotationRingOffset",0x811c9dc5,1);
    uVar7 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    FUN_00e91410(&fStack_74,uVar7,(int *)0x0,uVar6);
    pfVar8 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0xc) + 0x34));
    fStack_6c = pfVar8[2];
    fStack_70 = pfVar8[1];
    fStack_74 = *pfVar8;
    fVar5 = 1.0 / SQRT(fStack_74 * fStack_74 + fStack_70 * fStack_70 + fStack_6c * fStack_6c);
    fStack_68 = fVar5 * fStack_74;
    fStack_64 = fStack_70 * fVar5;
    afStack_60[0] = fStack_6c * fVar5;
    FUN_0041cb40(auStack_24,&DAT_016c5a9c);
    fStack_28 = 1.0;
    puVar9 = (undefined4 *)FUN_00d1d5c0(*(void **)(param_1 + 0xc),&fStack_74);
    uStack_34 = *puVar9;
    uStack_30 = puVar9[1];
    uStack_2c = puVar9[2];
    pfVar8 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x34) + 0x5c))((void *)(*(int *)(param_1 + 0xc) + 0x34), &fStack_74);
    FUN_0069b440(afStack_60,&fStack_6c,pfVar8);
    pfVar8 = afStack_60;
    pfVar11 = &fStack_28;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar11 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar11 = pfVar11 + 1;
    }
    auStack_3c[0] = 6;
    auStack_3c[1] = 2;
    FUN_00537dc0((void *)(*(int *)(param_1 + 0x14) + 8),auStack_3c);
    iVar4 = *(int *)(param_1 + 0x14);
    psVar2 = (short *)(iVar4 + 10);
    *psVar2 = *psVar2 + 1;
    *(float *)(iVar4 + 0x18) = fVar5;
    cVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x34) + 0x24))((void *)(*(int *)(param_1 + 0xc) + 0x34));
    if (cVar3 != '\0') {
      uVar6 = EA_Hash_FNV1_String8((byte *)"HandleColorRollover",0x811c9dc5,1);
      uVar7 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
      piVar10 = FUN_00e914f0(&fStack_78,uVar7,(int *)0x0,uVar6);
      iVar4 = *(int *)(param_1 + 0x14);
      *(int *)(iVar4 + 0x4c) = *piVar10;
      *(int *)(iVar4 + 0x50) = piVar10[1];
      *(int *)(iVar4 + 0x54) = piVar10[2];
      return;
    }
    uVar6 = EA_Hash_FNV1_String8((byte *)"HandleColorDefault",0x811c9dc5,1);
    uVar7 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    piVar10 = FUN_00e914f0(&fStack_78,uVar7,(int *)0x0,uVar6);
    iVar4 = *(int *)(param_1 + 0x14);
    *(int *)(iVar4 + 0x4c) = *piVar10;
    *(int *)(iVar4 + 0x50) = piVar10[1];
    *(int *)(iVar4 + 0x54) = piVar10[2];
  }
  return;
}
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef afStack_60
#undef auStack_3c
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef auStack_24

// FUN_00f10bd0 @ 0x00f10bd0 (SporeApp(V2).c:1760958) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01687a0c
#undef DAT_016c7aa4
#define DAT_01687a0c (*(undefined4 *)GIMG(0x1687a0c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f10bd0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_00f10c9d();
  extern uint LAB_00f10cc6();
  extern uint LAB_00f10f9f();
  extern uint LAB_00f110cc();
  extern uint LAB_0137e8e0();
  undefined4 *puVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined *puVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  float *pfVar12;
  char unaff_BL;
  float *pfVar13;
  float10 fVar14;
  int iVar15;
  float fVar16;
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define afStack_88 GHIDRA_FARR(float, [11], 0x88)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  piVar11 = local_a8;
  iVar4 = FUN_00b3d300();
  piVar5 = (int *)FUN_00b1fdb0(iVar4);
  FUN_00f0e520(this,(int)piVar5);
  local_9c = param_2;
  FUN_00f10670((void *)((int)this + 0x14c));
  if ((*(char *)((int)piVar5 + 0xe62) != '\0') || (*(char *)((int)piVar5 + 0xe63) != '\0')) {
    local_a8 = (int *)((uint)local_a8 & 0xffffff00);
    uVar6 = FUN_00c0c080(piVar5,(-(uint)(*(char *)((int)piVar5 + 0xe62) != '\0') & 0x42) + 0x11);
    puVar7 = FUN_00d48cb0(uVar6);
    if (puVar7 == (undefined *)0x0) {
LAB_00f10c9d: ;
      iVar4 = (**(code **)(*piVar5 + 0xb4))((void *)(piVar5), uVar6);
      if (iVar4 != 0) {
        iVar4 = FUN_00d49ee0(iVar4);
        uVar6 = CheckAppProperty(iVar4,0x3ff);
        if ((char)uVar6 != '\0') goto LAB_00f10cc6;
      }
    }
    else {
      cVar3 = '\x01';
      pvVar8 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x5c));
      piVar9 = cSPUILayout_FindWindowByID(pvVar8,(int)puVar7,cVar3);
      if (((piVar9 == (int *)0x0) ||
          (piVar9 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x8ed27e7a), piVar9 == (int *)0x0)) ||
         (uVar10 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9)), (uVar10 & 2) == 0)) goto LAB_00f10c9d;
LAB_00f10cc6: ;
      local_a8 = (int *)CONCAT31(SUB43(piVar11,1),1);
    }
    if (*(char *)((int)piVar5 + 0xe62) == '\0') {
      FUN_00c0eec0(piVar5,(int)param_2,ghidra_p2f((void *)(local_a8)));
    }
    else {
      FUN_00c18740(piVar5,(int)param_2,ghidra_p2f((void *)(local_a8)));
    }
  }
  if (*(char *)((int)this + 0x59) == '\0') {
    return;
  }
  FUN_00c04590((int)piVar5);
  FUN_00d4a930();
  FUN_00f0e6e0((int)this);
  cVar3 = FUN_00bfc480((int)(piVar5 + 0x16a));
  if (cVar3 == '\0') {
    fVar14 = FUN_00bfc490(piVar5 + 0x16a);
    FUN_00e012d0(*(void **)((int)this + 0x5c),0x18ac46e);
    cVar3 = '\x01';
    iVar4 = 0x685a85e;
    pvVar8 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x5c));
    piVar11 = cSPUILayout_FindWindowByID(pvVar8,iVar4,cVar3);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 2,(float)fVar14 * 100.0 < DAT_01687a0c);
    }
    fStack_40 = (float)piVar5[0x178];
    iVar4 = (int)ROUND(fStack_40);
    if ((float)iVar4 < fStack_40) {
      iVar4 = iVar4 + 1;
    }
    cVar3 = '\x01';
    iVar15 = 0x4d039a8;
    pvVar8 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x5c));
    piVar11 = cSPUILayout_FindWindowByID(pvVar8,iVar15,cVar3);
    if (piVar11 != (int *)0x0) {
      FUN_00881ae0(iVar4,iVar4 >> 0x1f,(wchar_t *)&fStack_98,0x20);
      (**(code **)(*piVar11 + 0x80))((void *)(piVar11), &fStack_98);
    }
  }
  fVar16 = (float)piVar5[0x396];
  fVar2 = (float)piVar5[0x397];
  FUN_00e012d0(*(void **)((int)this + 0x5c),0x73a95a0);
  cVar3 = '\x01';
  iVar4 = 0x73a95e0;
  pvVar8 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x5c));
  piVar11 = cSPUILayout_FindWindowByID(pvVar8,iVar4,cVar3);
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 2,(fVar16 / fVar2) * 100.0 < DAT_01687a0c);
  }
  fStack_40 = (float)piVar5[0x396];
  iVar4 = (int)ROUND(fStack_40);
  if ((float)iVar4 < fStack_40) {
    iVar4 = iVar4 + 1;
  }
  cVar3 = '\x01';
  iVar15 = 0x73a9570;
  pvVar8 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x5c));
  piVar11 = cSPUILayout_FindWindowByID(pvVar8,iVar15,cVar3);
  if (piVar11 != (int *)0x0) {
    FUN_00881ae0(iVar4,iVar4 >> 0x1f,(wchar_t *)&fStack_98,0x20);
    (**(code **)(*piVar11 + 0x80))((void *)(piVar11), &fStack_98);
  }
  FUN_00f0efa0((int)this);
  if (*(char *)((int)this + 0x59) == '\0') goto LAB_00f110d4;
  piStack_a0 = (int *)FUN_00c0ee60((int)piVar5);
  if ((piStack_a0 != (int *)0x0) && (iVar4 = FUN_008e7f80((int)piStack_a0), iVar4 == 2)) {
    piStack_a0 = (int *)0x0;
  }
  FUN_00d2bd00((void *)((int)this + 0xb0),param_2,(int)piVar5);
  piVar11 = (int *)FUN_00b3d240();
  piVar11 = (int *)(**(code **)(*piVar11 + 0x34))((void *)(piVar11));
  if (piVar11 == (int *)0x0) {
    local_a8 = (int *)0x0;
LAB_00f10f9f: ;
    piVar9 = (int *)0x0;
  }
  else {
    (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0x17f243b);
    piVar9 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), &PTR_LAB_013f94d4);
    (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xd0036e08);
    unaff_BL = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), &LAB_0137e8e0);
    iVar4 = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xe9cb8ba);
    if (((fVar16 / fVar2 == 0.0) && (local_9c == (int *)0x0)) &&
       ((iVar4 == 0 || (cVar3 = FUN_00bfc480(iVar4 + 0x120), cVar3 != '\0')))) goto LAB_00f10f9f;
  }
  if (piStack_a0 != (int *)0x0) {
    if (piStack_a0 == piVar9) {
      local_a8 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
LAB_00f110cc: ;
      FUN_00b69990(local_a8);
      goto LAB_00f110d4;
    }
    piVar11 = (int *)(**(code **)(*piStack_a0 + 8))((void *)(piStack_a0));
    cVar3 = (**(code **)(*piVar11 + 0x48))((void *)(piVar11));
    if ((cVar3 != '\0') && (iVar4 = FUN_00d2e490(), iVar4 == 1)) {
      cVar3 = '\0';
      fVar14 = FUN_00bfc490(piStack_a0);
      fVar16 = (float)fVar14;
      piVar11 = (int *)(**(code **)(*piStack_a0 + 0xc))((void *)(piStack_a0));
      FUN_00b69930(piVar11,fVar16,cVar3);
    }
  }
  if (((piVar9 != (int *)0x0) && (piVar9 != piVar5 + 0x16a)) &&
     (iVar4 = FUN_008e7f80((int)piVar9), iVar4 != 2)) {
    piVar11 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
    FUN_00b69990(piVar11);
  }
  if (local_a8 != (int *)0x0) {
    piVar11 = (int *)FUN_00f3dc70(*(void **)(DAT_016c7aa4 + 0x74),(uint)local_a8);
    local_9c = piVar11;
    piVar9 = (int *)FUN_00f3e900(*(void **)(DAT_016c7aa4 + 0x74),(int)local_a8);
    if (((piVar11 != (int *)0x0) && (piVar9 != (int *)0x0)) &&
       ((iVar4 = FUN_00eece20(piVar9), iVar4 == 0x6031c03a || (iVar4 == -0x30a9f666)))) {
      piVar11 = (int *)FUN_00f191d0(*(int *)(DAT_016c7aa4 + 0x78));
      iVar15 = piVar11[1] - *piVar11;
      iVar4 = iVar15 >> 0x1f;
      iVar15 = iVar15 / 0x1ac + iVar4;
      uVar6 = 0;
      if (iVar15 != iVar4) {
        piVar11 = (int *)(*piVar11 + 0x2c);
        do {
          if ((piVar11[-1] == *local_9c) || (*piVar11 == *local_9c)) goto LAB_00f110cc;
          uVar6 = uVar6 + 1;
          piVar11 = piVar11 + 0x6b;
        } while (uVar6 < (uint)(iVar15 - iVar4));
      }
    }
  }
LAB_00f110d4: ;
  piVar11 = (int *)FUN_00c0ee60((int)piVar5);
  iVar4 = FUN_00c0c1b0((int)piVar5);
  cVar3 = '\0';
  piVar5 = FUN_00c0ee90((int)piVar5);
  if (piVar5 != (int *)0x0) {
    cVar3 = *(char *)((int)piVar5 + 0x137);
  }
  if (((piVar11 != *(int **)((int)this + 0x4c)) || (iVar4 != *(int *)((int)this + 0x54))) ||
     (cVar3 != *(char *)((int)this + 0x58))) {
    if ((*(int **)((int)this + 0x4c) != (int *)0x0) && (*(int **)((int)this + 0x50) != (int *)0x0))
    {
      (**(code **)(**(int **)((int)this + 0x50) + 0xc))((void *)(*(int *)((int)this + 0x50)), 1);
      piVar9 = *(int **)((int)this + 0x50);
      if (piVar9 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x50) = 0;
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    piVar9 = *(int **)((int)this + 0x4c);
    if (piVar11 != piVar9) {
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 0x60))((void *)(piVar11));
      }
      *(int **)((int)this + 0x4c) = piVar11;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 100))((void *)(piVar9));
      }
    }
    *(int *)((int)this + 0x54) = iVar4;
    *(char *)((int)this + 0x58) = cVar3;
    if (*(int **)((int)this + 0x4c) != (int *)0x0) {
      piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 8))((void *)(*(int *)((int)this + 0x4c)));
      fVar14 = (float10)(**(code **)(*piVar11 + 0x74))((void *)(piVar11));
      piStack_a0 = (int *)ghidra_f2p((float)fVar14);
      if (piVar5 == (int *)0x0) {
        piStack_a0 = (int *)0x40400000;
      }
      iVar15 = FUN_00f0e2a0(ghidra_p2f((void *)(piStack_a0)),iVar4,cVar3);
      if (iVar15 != 0) {
        piVar5 = (int *)FUN_0067ddd0();
        piVar11 = *(int **)((int)this + 0x50);
        puVar1 = (undefined4 *)((int)this + 0x50);
        if (piVar11 != (int *)0x0) {
          *puVar1 = 0;
          (**(code **)(*piVar11 + 4))((void *)(piVar11));
        }
        cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), iVar15,0,puVar1);
        if (cVar3 != '\0') {
          FUN_00434040((undefined2 *)&fStack_98);
          (**(code **)(*(int *)*puVar1 + 0x20))((void *)(*puVar1), &fStack_98);
          local_9c = (int *)CONCAT22(GHIDRA_PART(ushort, local_9c, 2) + 1,(ushort)local_9c);
          iStack_8c = iVar4;
          (**(code **)(*(int *)*puVar1 + 0x18))((void *)(*puVar1), &local_9c);
          (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
        }
      }
    }
  }
  if (*(int **)((int)this + 0x4c) != (int *)0x0) {
    piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 0xc))((void *)(*(int *)((int)this + 0x4c)));
    cVar3 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    if ((cVar3 != '\0') || (iVar4 = FUN_008e7f80(*(int *)((int)this + 0x4c)), iVar4 == 2)) {
      if (*(int **)((int)this + 0x50) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x50) + 0xc))((void *)(*(int *)((int)this + 0x50)), 0);
        piVar11 = *(int **)((int)this + 0x50);
        if (piVar11 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x50) = 0;
          (**(code **)(*piVar11 + 4))((void *)(piVar11));
        }
      }
      piVar11 = *(int **)((int)this + 0x4c);
      if (piVar11 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x4c) = 0;
        (**(code **)(*piVar11 + 100))((void *)(piVar11));
      }
    }
  }
  if ((*(int *)((int)this + 0x4c) != 0) && (*(int *)((int)this + 0x50) != 0)) {
    FUN_00434040((undefined2 *)&fStack_98);
    (**(code **)(**(int **)((int)this + 0x50) + 0x20))((void *)(*(int *)((int)this + 0x50)), &fStack_98);
    if (unaff_BL == '\0') {
      piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 8))((void *)(*(int *)((int)this + 0x4c)));
      pfVar12 = (float *)(**(code **)(*piVar11 + 0x6c))((void *)(piVar11), &fStack_5c);
      fStack_98 = (*pfVar12 + pfVar12[3]) * 0.5;
      fStack_94 = (pfVar12[4] + pfVar12[1]) * 0.5;
      fStack_90 = (pfVar12[5] + pfVar12[2]) * 0.5;
    }
    else {
      piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 8))((void *)(*(int *)((int)this + 0x4c)));
      pfVar12 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
      fStack_98 = *pfVar12;
      fStack_94 = pfVar12[1];
      fStack_90 = pfVar12[2];
    }
    fStack_5c = fStack_98;
    pfVar12 = &fStack_5c;
    pfVar13 = afStack_34;
    fStack_58 = fStack_94;
    GHIDRA_PART(ushort, local_9c, 0) = (ushort)local_9c | 4;
    fStack_54 = fStack_90;
    GHIDRA_PART(ushort, local_9c, 2) = GHIDRA_PART(ushort, local_9c, 2) + 1;
    pvVar8 = (void *)FUN_00b3d350();
    FUN_00b7e3b0(pvVar8,pfVar13,pfVar12);
    FUN_006985b0(&fStack_44,afStack_34);
    FUN_0069b440(afStack_28,&fStack_44,afStack_34);
    pfVar12 = afStack_28;
    pfVar13 = afStack_88;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar13 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar13 = pfVar13 + 1;
    }
    GHIDRA_PART(ushort, local_9c, 0) = (ushort)local_9c | 2;
    GHIDRA_PART(ushort, local_9c, 2) = GHIDRA_PART(ushort, local_9c, 2) + 1;
    piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 8))((void *)(*(int *)((int)this + 0x4c)));
    pfVar12 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    fStack_98 = *pfVar12;
    fStack_94 = pfVar12[1];
    fStack_90 = pfVar12[2];
    local_9c = (int *)(CONCAT22(GHIDRA_PART(ushort, local_9c, 2) + 1,(ushort)local_9c) | 4);
    (**(code **)(**(int **)((int)this + 0x50) + 0x18))((void *)(*(int *)((int)this + 0x50)), &local_9c);
  }
  iVar4 = FUN_00b3d4d0();
  if ((*(int *)(iVar4 + 0x2c) != 1) && (*(int *)(iVar4 + 0x2c) != 2)) {
    pvVar8 = *(void **)((int)this + 0x68);
    fVar14 = FUN_00f19d10(*(int *)(DAT_016c7aa4 + 0x78));
    FUN_00f18a00(pvVar8,(float)fVar14);
    FUN_00f18dc0(*(void **)((int)this + 0x68),(int)param_2);
  }
  pfnAPC_010829f0();
  return;
}
#undef local_a8
#undef piStack_a0
#undef local_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef iStack_8c
#undef afStack_88
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_44
#undef fStack_40
#undef afStack_34
#undef afStack_28
#undef DAT_01687a0c
#undef DAT_016c7aa4
#define DAT_01687a0c (*(float *)GIMG(0x1687a0c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
