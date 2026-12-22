/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e07e70 @ 0x00e07e70 (SporeApp(V2).c:1590924) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01687a10
#undef _DAT_01582e1c
#define DAT_01687a10 (*(undefined4 *)GIMG(0x1687a10))
#define _DAT_01582e1c (*(undefined4 *)GIMG(0x1582e1c))
uint FUN_00e07e70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00e080b8();
  extern uint LAB_00e08bd2();
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  float *pfVar5;
  bool bVar6;
  char cVar7;
  bool bVar8;
  undefined1 uVar9;
  uint in_EAX;
  uint uVar10;
  undefined *puVar11;
  int iVar12;
  void *pvVar13;
  undefined3 extraout_var;
  undefined *extraout_EAX;
  undefined *extraout_EAX_00;
  undefined *extraout_EAX_01;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined3 extraout_var_02;
  int *piVar17;
  undefined4 uVar18;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  undefined3 extraout_var_11;
  int iVar19;
  undefined3 extraout_var_12;
  undefined3 extraout_var_13;
  undefined3 extraout_var_14;
  undefined3 extraout_var_15;
  undefined3 extraout_var_16;
  undefined3 extraout_var_17;
  undefined3 extraout_var_18;
  undefined3 extraout_var_19;
  undefined3 extraout_var_20;
  undefined3 extraout_var_21;
  int *piVar20;
  float10 fVar21;
  float10 fVar22;
#define local_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  if (param_1 == -0x44ded633) {
    uVar10 = FUN_00de4380();
    return uVar10;
  }
  if (param_1 == 0x29930bb7) {
    puVar11 = (undefined *)FUN_00b5b800();
    return CONCAT31((int3)((uint)puVar11 >> 8),puVar11 == &DAT_00dbdba1);
  }
  if (param_1 == 0x3d97a8ef) {
    puVar11 = (undefined *)FUN_00b5b800();
    return CONCAT31((int3)((uint)puVar11 >> 8),puVar11 == &DAT_01654c00);
  }
  if (param_1 == 0x2b978c55) {
    puVar11 = (undefined *)FUN_00b5b800();
    return CONCAT31((int3)((uint)puVar11 >> 8),puVar11 == &DAT_01654c01);
  }
  if (param_1 == 0x256ca1de) {
    puVar11 = (undefined *)FUN_00b5b800();
    return CONCAT31((int3)((uint)puVar11 >> 8),puVar11 == &DAT_01654c02);
  }
  if (param_1 == 0x27978581) {
    puVar11 = (undefined *)FUN_00b5b800();
    return CONCAT31((int3)((uint)puVar11 >> 8),puVar11 == &DAT_01654c04);
  }
  if (param_1 == 0x297079fb) {
    puVar11 = (undefined *)FUN_00b5b800();
    return CONCAT31((int3)((uint)puVar11 >> 8),puVar11 == &DAT_01654c05);
  }
  if (param_1 == 0x3158bf4f) {
    iVar12 = FUN_00401040();
    if (*(char *)(iVar12 + 0x1c) != '\0') {
      uVar10 = 0x52da204;
      iVar12 = FUN_00b3d300();
      pvVar13 = (void *)FUN_00f67d90(iVar12);
      FUN_00c77bf0(pvVar13,uVar10);
    }
    uVar10 = 0x52da204;
LAB_00e07f6d: ;
    iVar12 = FUN_00b3d300();
    pvVar13 = (void *)FUN_00f67d90(iVar12);
    bVar6 = FUN_00c772c0(pvVar13,uVar10);
    return CONCAT31(extraout_var,bVar6);
  }
  if (param_1 == -0x52032caf) {
    iVar12 = FUN_00b3d380();
    if ((*(byte *)(iVar12 + 0x48) & 1) != 0) {
      uVar10 = 0x52da205;
      iVar12 = FUN_00b3d300();
      pvVar13 = (void *)FUN_00f67d90(iVar12);
      FUN_00c77bf0(pvVar13,uVar10);
    }
    uVar10 = 0x52da205;
    goto LAB_00e07f6d;
  }
  if (param_1 == -0x437186fe) {
    return in_EAX & 0xffffff00;
  }
  puVar11 = (undefined *)FUN_00b5b800();
  if (puVar11 == &DAT_01654c01) {
    puVar11 = &DAT_01654c01;
    if (param_1 == 0x3481f823) {
      return (uint)puVar11 & 0xffffff00;
    }
    if (param_1 == -0x54a87c20) {
      iVar12 = FUN_00b3d300();
      iVar12 = FUN_00b1fdb0(iVar12);
      fVar21 = FUN_00bfc490((int *)(iVar12 + 0x5a8));
      puVar11 = extraout_EAX;
      if (((float10)_DAT_01582e1c <= fVar21) && (*(char *)(iVar12 + 0xb5e) == '\0')) {
        return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
      }
      return (uint)puVar11 & 0xffffff00;
    }
    if (param_1 == 0x3e79c333) {
      iVar12 = FUN_00b3d300();
      iVar12 = FUN_00b1fdb0(iVar12);
      fVar21 = FUN_00c0b9c0(iVar12);
      puVar11 = extraout_EAX_00;
      if ((fVar21 < (float10)DAT_01687a10) && (*(char *)(iVar12 + 0xb5e) == '\0')) {
        return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
      }
      return (uint)puVar11 & 0xffffff00;
    }
    if (param_1 == -0x63611848) {
      iVar12 = FUN_00b3d300();
      iVar12 = FUN_00b1fdb0(iVar12);
      pfVar5 = DAT_0169e35c;
      fVar21 = FUN_00d2e360();
      puVar11 = extraout_EAX_01;
      if ((float10)*pfVar5 <= fVar21) {
        bVar6 = FUN_00c0b770(iVar12);
        puVar11 = (undefined *)CONCAT31(extraout_var_00,bVar6);
        if ((bVar6) && (*(char *)(iVar12 + 0xb5e) == '\0')) goto LAB_00e080b8;
      }
      return (uint)puVar11 & 0xffffff00;
    }
    if (param_1 == 0x25ef4c2b) {
      uVar10 = 0x52da1fe;
      iVar12 = FUN_00b3d300();
      pvVar13 = (void *)FUN_00f67d90(iVar12);
      bVar6 = FUN_00c772c0(pvVar13,uVar10);
      return CONCAT31(extraout_var_01,bVar6);
    }
    if (param_1 == -0x110d83e4) {
      piVar14 = FUN_00d539d0();
      iVar12 = FUN_00d52df0((int)piVar14);
      iVar15 = FUN_00d52e10((int)piVar14);
      return CONCAT31((int3)((uint)iVar15 >> 8),iVar12 == iVar15);
    }
    if (param_1 == 0x3c848fbf) {
      piVar14 = FUN_00d539d0();
      iVar12 = FUN_00d52e10((int)piVar14);
      return CONCAT31((int3)((uint)iVar12 >> 8),0 < iVar12);
    }
    if (param_1 == -0x15c00cd) {
      piVar14 = FUN_00d539d0();
      iVar12 = FUN_00d52df0((int)piVar14);
      return CONCAT31((int3)((uint)iVar12 >> 8),0 < iVar12);
    }
    if (param_1 == 0x47298c4b) {
      piVar14 = (int *)FUN_0067dd10();
      piVar14 = (int *)(**(code **)(*piVar14 + 0x50))((void *)(piVar14));
      piVar14 = (int *)(**(code **)(*piVar14 + 0x38))((void *)(piVar14));
      puVar11 = (undefined *)FUN_00b60a50(piVar14);
      if ((puVar11 != (undefined *)0x0) && (25.0 < *(float *)(puVar11 + 0x14))) {
LAB_00e080b8: ;
        return CONCAT31((int3)((uint)puVar11 >> 8),1);
      }
      return (uint)puVar11 & 0xffffff00;
    }
    if (param_1 == -0x2c2061c1) {
      puVar16 = FUN_00d2e340();
      if ((*(char *)((int)puVar16 + 0xe) == '\0') &&
         (puVar16 = FUN_00d2e340(), *(char *)(puVar16 + 4) == '\0')) {
        return 0;
      }
      return 1;
    }
  }
  puVar11 = (undefined *)FUN_00b5b800();
  if (puVar11 == &DAT_01654c04) {
    piVar14 = (int *)&DAT_01654c04;
    if (param_1 == 0x3481f823) return (uint)piVar14 & 0xffffff00;
    if (param_1 == 0x48e18de8) {
      iVar12 = FUN_00cf74c0();
      iVar12 = GetThreadPriority_4c08ac(iVar12);
      bVar6 = FUN_00d09660(*(int *)(iVar12 + 0x80));
      return CONCAT31(extraout_var_02,bVar6);
    }
    if (param_1 == 0x556bb739) return (uint)piVar14 & 0xffffff00;
    if (param_1 == -0x13d75d7b) {
      cVar7 = '\0';
      FUN_00cf74c0();
      iVar12 = FUN_00cf7d40(cVar7);
      if (iVar12 == 0) {
        return 0;
      }
      cVar7 = (**(code **)(*(int *)(iVar12 + 0x34) + 0x48))((void *)(iVar12 + 0x34));
      if (cVar7 == '\0') {
        return 0;
      }
      return 1;
    }
    if (param_1 == -0x2bc9268b) {
      pvVar13 = (void *)FUN_00b3d300();
      iVar12 = FUN_00b25c30(pvVar13);
      piVar14 = (int *)0x0;
      if (iVar12 != 0) {
        iVar12 = FUN_00bd9b40(iVar12);
        piVar14 = (int *)(**(code **)(*(int *)(iVar12 + 0x34) + 0x48))((void *)(iVar12 + 0x34));
        if ((char)piVar14 != '\0') {
          return CONCAT31((int3)((uint)piVar14 >> 8),1);
        }
      }
      return (uint)piVar14 & 0xffffff00;
    }
    if (param_1 == -0x787739d7) {
      pvVar13 = (void *)FUN_00b3d300();
      iVar12 = FUN_00b25c30(pvVar13);
      piVar14 = (int *)0x0;
      if ((iVar12 != 0) && (piVar14 = (int *)FUN_00bd7df0(iVar12), (char)piVar14 != '\0')) {
        return CONCAT31((int3)((uint)piVar14 >> 8),1);
      }
      return (uint)piVar14 & 0xffffff00;
    }
    if (param_1 == 0x70ca6ada) {
      pvVar13 = (void *)FUN_00b3d300();
      iVar12 = FUN_00b25c30(pvVar13);
      piVar14 = (int *)0x0;
      if ((iVar12 == 0) ||
         (piVar14 = (int *)FUN_00bd7df0(iVar12), piVar17 = piVar14, (char)piVar14 != '\0'))
      return (uint)piVar14 & 0xffffff00;
      goto switchD_00e08840_caseD_1;
    }
    if (param_1 == -0x4920400e) {
      pvVar13 = (void *)FUN_00b3d300();
      piVar14 = (int *)SP_ReadSTLMapT(pvVar13);
      iVar15 = 0;
      iVar12 = piVar14[1] - *piVar14 >> 2;
      if (0 < iVar12) {
        while (piVar17 = (int *)(**(code **)(*(int *)(*(int *)(*piVar14 + iVar15 * 4) + 0x34) + 0x48
                                            ))(), (char)piVar17 == '\0') {
          iVar15 = iVar15 + 1;
          if (iVar12 <= iVar15) {
            return (uint)piVar17;
          }
        }
        goto switchD_00e08840_caseD_1;
      }
      return (uint)piVar14 & 0xffffff00;
    }
    if (param_1 == 0x5fd1f4b5) {
      piVar14 = (int *)FUN_00b3d300();
      piVar14 = FUN_00b25fb0(piVar14);
      return CONCAT31((int3)((uint)piVar14 >> 8),(char)piVar14[0x10c]);
    }
    if (param_1 == -0x10f45a86) {
      piVar14 = (int *)FUN_00b3d300();
      piVar14 = FUN_00b25fb0(piVar14);
      return CONCAT31((int3)((uint)piVar14 >> 8),*(undefined1 *)((int)piVar14 + 0x431));
    }
    if (param_1 == -0x69da20b9) {
      piVar14 = (int *)FUN_00b3d300();
      piVar14 = FUN_00b25fb0(piVar14);
      iVar12 = 0;
LAB_00e083ff: ;
      iVar12 = FUN_00bf0c60(piVar14,iVar12,-1,-1,'\0');
      return CONCAT31((int3)((uint)iVar12 >> 8),0 < iVar12);
    }
    if (param_1 == -0x2ecd9b13) {
      piVar14 = (int *)FUN_00b3d300();
      piVar14 = FUN_00b25fb0(piVar14);
      iVar12 = FUN_00bf0c60(piVar14,2,-1,-1,'\0');
      return CONCAT31((int3)((uint)iVar12 >> 8),0 < iVar12);
    }
    if (param_1 == 0x7bac62f1) {
      piVar14 = (int *)FUN_00b3d300();
      piVar14 = FUN_00b25fb0(piVar14);
      iVar12 = 1;
      goto LAB_00e083ff;
    }
    if (param_1 == -0x3b7f57c4) {
      piVar14 = (int *)FUN_00b3d300();
      piVar14 = FUN_00b25fb0(piVar14);
      iVar12 = 0;
LAB_00e0847d: ;
      iVar12 = FUN_00bf0cf0(piVar14,iVar12,-1,-1);
      return CONCAT31((int3)((uint)iVar12 >> 8),0 < iVar12);
    }
    if (param_1 == -0x7888a38e) {
      piVar14 = (int *)FUN_00b3d300();
      piVar14 = FUN_00b25fb0(piVar14);
      iVar12 = FUN_00bf0cf0(piVar14,2,-1,-1);
      return CONCAT31((int3)((uint)iVar12 >> 8),0 < iVar12);
    }
    if (param_1 == 0x14c89726) {
      piVar14 = (int *)FUN_00b3d300();
      piVar14 = FUN_00b25fb0(piVar14);
      iVar12 = 1;
      goto LAB_00e0847d;
    }
    if (param_1 == -0xcfd05e2) {
      cVar7 = '\0';
      FUN_00cf74c0();
      iVar12 = FUN_00cf7d40(cVar7);
      if ((iVar12 != 0) && (cVar7 = (**(code **)(*(int *)(iVar12 + 0x34) + 0x50))((void *)(iVar12 + 0x34)), cVar7 != '\0'))
      {
        uVar10 = 0x5300aea;
        iVar12 = FUN_00b3d300();
        pvVar13 = (void *)FUN_00f67d90(iVar12);
        FUN_00c77bf0(pvVar13,uVar10);
      }
      uVar10 = 0x5300aea;
      goto LAB_00e093be;
    }
    if (param_1 == -0x47ea2af3) {
      piVar14 = (int *)FUN_00b3d300();
      piVar14 = FUN_00b25fb0(piVar14);
      if ((float)piVar14[0x26] <= 100.0) {
        return 0;
      }
      return 1;
    }
    if (param_1 == -0x6eace3c0) {
      uVar10 = 0x52da1f4;
      goto LAB_00e093be;
    }
    if (param_1 == 0x622cbb2a) {
      uVar10 = 0x52da1f5;
      goto LAB_00e093be;
    }
    if (param_1 == 0x79de641e) {
      uVar10 = 0x566493f;
      goto LAB_00e093be;
    }
    if (param_1 == 0x696e746) {
      uVar10 = 0x566492c;
      goto LAB_00e093be;
    }
    if (param_1 == -0x216eee74) {
      uVar10 = 0x52da1f6;
      goto LAB_00e093be;
    }
    if (param_1 == -0x90b4b13) {
      piVar14 = (int *)FUN_00b3d300();
      piVar17 = FUN_00b25fb0(piVar14);
      piVar14 = (int *)0x0;
      if (piVar17 != (int *)0x0) {
        piVar14 = (int *)FUN_00bef6c0((int)piVar17);
        puVar16 = (undefined4 *)*piVar14;
        puVar2 = (undefined4 *)piVar14[1];
        if (puVar16 != puVar2) {
          do {
            pvVar13 = (void *)*puVar16;
            uVar18 = FUN_00c004c0(pvVar13,0);
            if (((char)uVar18 != '\0') ||
               (piVar17 = (int *)FUN_00c004c0(pvVar13,1), (char)piVar17 != '\0')) {
              iVar12 = FUN_00bd9b40((int)pvVar13);
              piVar17 = (int *)(**(code **)(*(int *)(iVar12 + 0x34) + 0x48))((void *)(iVar12 + 0x34));
              if ((char)piVar17 == '\0') goto switchD_00e08840_caseD_1;
            }
            puVar16 = puVar16 + 1;
            if (puVar16 == puVar2) {
              return (uint)piVar17 & 0xffffff00;
            }
          } while( true );
        }
      }
      return (uint)piVar14 & 0xffffff00;
    }
    if (param_1 == -0x29652530) {
      uVar10 = 0x52da1f2;
      goto LAB_00e093be;
    }
    if (param_1 == 0x72598a58) {
      uVar10 = 0x52da1f8;
      goto LAB_00e093be;
    }
    if (param_1 == 0x3682aad8) {
      uVar10 = 0x52da1f9;
      goto LAB_00e093be;
    }
    if (param_1 == -0xdb56f3) {
      piVar14 = (int *)FUN_00b3d300();
      piVar14 = FUN_00b25fb0(piVar14);
      piVar14 = (int *)FUN_00bef6c0((int)piVar14);
      return (uint)((piVar14[1] - *piVar14 & 0xfffffffcU) == 4);
    }
    if (param_1 == -0x2cb697d3) {
      iVar12 = FUN_00b26930();
      iVar12 = *(int *)(iVar12 + 0xb0);
      iVar15 = FUN_00b26930();
      return (uint)(iVar12 < *(int *)(iVar15 + 0xac) + -1);
    }
  }
  puVar11 = (undefined *)FUN_00b5b800();
  if (puVar11 == &DAT_01654c02) {
    iVar12 = FUN_00b3d300();
    piVar14 = (int *)FUN_00f67d90(iVar12);
    if (param_1 == 0x3481f823) return (uint)piVar14 & 0xffffff00;
    if (param_1 == 0x48e18de8) {
      piVar14 = (int *)FUN_00cd40b0();
      iVar12 = (**(code **)(*piVar14 + 0x70))((void *)(piVar14));
      bVar6 = FUN_00d09660(*(int *)(iVar12 + 0x5c));
      return CONCAT31(extraout_var_03,bVar6);
    }
    if (param_1 == 0x61e0a7b) {
      iVar12 = FUN_00b3d300();
      iVar12 = FUN_00bfc5f0(iVar12);
      fVar22 = FUN_00cee380(iVar12 + 0x20c);
      fVar21 = (float10)0;
      goto LAB_00e086e9;
    }
    if (param_1 == 0x7e62ec64) {
      bVar6 = FUN_00c772c0(piVar14,0x56d1871);
      return CONCAT31(extraout_var_04,!bVar6);
    }
    if (param_1 == 0x275737b5) {
      bVar6 = FUN_00c772c0(piVar14,0x64c010f);
      return CONCAT31(extraout_var_05,bVar6);
    }
    if (param_1 == -0x684e9227) {
      bVar6 = FUN_00c772c0(piVar14,0x53203528);
      return CONCAT31(extraout_var_06,bVar6);
    }
    if (param_1 == -0x2708dc09) {
      bVar6 = FUN_00c772c0(piVar14,0x83861976);
      return CONCAT31(extraout_var_07,bVar6);
    }
    if (param_1 == -0x3d152ed5) {
      bVar6 = FUN_00c772c0(piVar14,0x64d44f9);
      return CONCAT31(extraout_var_08,bVar6);
    }
    if (param_1 == 0x35a01971) {
      bVar6 = FUN_00c772c0(piVar14,0x64e70b3);
      return CONCAT31(extraout_var_09,bVar6);
    }
    if (param_1 == 0x75b7cd30) {
      bVar6 = FUN_00c772c0(piVar14,0x5ac72d7c);
      return CONCAT31(extraout_var_10,bVar6);
    }
    if (param_1 == 0x1dec9c9a) {
      bVar6 = FUN_00c772c0(piVar14,0x14363974);
      return CONCAT31(extraout_var_11,bVar6);
    }
    if (param_1 == -0x428eca79) {
      iVar12 = FUN_00b3d300();
      piVar14 = (int *)FUN_00bfc5f0(iVar12);
      bVar6 = FUN_00c8e850((int)piVar14);
      bVar8 = FUN_00c8e870((int)piVar14);
      piVar14 = (int *)(**(code **)(*piVar14 + 0x90))((void *)(piVar14));
      piVar20 = (int *)*piVar14;
      piVar3 = (int *)piVar14[1];
      if (piVar20 != piVar3) {
        do {
          piVar14 = (int *)FUN_00bca2c0(*(int *)(*piVar20 + 0xb4c));
          piVar17 = (int *)0x0;
          if (piVar14 != (int *)0x0) {
            piVar17 = (int *)(*piVar14 + -1);
            switch(*piVar14) {
            case 1: ;
              goto switchD_00e08840_caseD_1;
            case 2: ;
              bVar4 = bVar6;
              break;
            default: ;
              goto switchD_00e08840_caseD_3;
            case 10: ;
            case 0x1b: ;
              bVar4 = bVar8;
            }
            if (bVar4 != false) goto switchD_00e08840_caseD_1;
          }
switchD_00e08840_caseD_3: ;
          piVar20 = piVar20 + 1;
          if (piVar20 == piVar3) {
            return (uint)piVar17 & 0xffffff00;
          }
        } while( true );
      }
      return (uint)piVar14 & 0xffffff00;
    }
    if (param_1 == 0x4d0dcd7b) {
      iVar12 = FUN_00cd3440();
      iVar12 = FUN_00b6fa60(iVar12);
      iVar15 = FUN_00cd3440();
      iVar15 = FUN_00b6fa60(iVar15);
      iVar19 = FUN_00cd3440();
      iVar19 = FUN_00b6fa60(iVar19);
      if (((iVar12 == 0) && (iVar15 == 0)) && (iVar19 == 0)) {
        return 0;
      }
      return 1;
    }
    if (param_1 == -0x3aecff19) {
      iVar12 = FUN_00b3d300();
      piVar14 = (int *)FUN_00bfc5f0(iVar12);
      iVar12 = (**(code **)(*piVar14 + 0xa4))((void *)(piVar14));
      iVar15 = FUN_00c9cec0(1);
      piVar14 = (int *)(**(code **)(*piVar14 + 0xbc))((void *)(piVar14));
      if (1 < (uint)(piVar14[1] - *piVar14 >> 2)) {
        return 1;
      }
      if (*(int *)(iVar15 + 0x38) <= iVar12) {
        return 1;
      }
      return 0;
    }
    if (param_1 == 0xf413a4d) {
      iVar12 = FUN_00b3d300();
      piVar14 = (int *)FUN_00bfc5f0(iVar12);
      piVar14 = (int *)(**(code **)(*piVar14 + 0xbc))((void *)(piVar14));
      return (uint)(1 < (uint)(piVar14[1] - *piVar14 >> 2));
    }
    if (param_1 == 0x6a1c27ee) {
      iVar12 = FUN_00b3d300();
      piVar14 = (int *)FUN_00bfc5f0(iVar12);
      piVar14 = (int *)(**(code **)(*piVar14 + 0x90))((void *)(piVar14));
      piVar20 = (int *)*piVar14;
      piVar3 = (int *)piVar14[1];
      if (piVar20 == piVar3) return (uint)piVar14 & 0xffffff00;
      while (piVar17 = (int *)FUN_00c22dc0(*piVar20), piVar17 == (int *)0x0) {
        piVar20 = piVar20 + 1;
        if (piVar20 == piVar3) {
          return 0;
        }
      }
      goto switchD_00e08840_caseD_1;
    }
    if (param_1 == -0x10d782c3) {
      piVar14 = (int *)FUN_00cd40b0();
      iVar12 = (**(code **)(*piVar14 + 0x68))((void *)(piVar14));
      return CONCAT31((int3)((uint)iVar12 >> 8),0 < iVar12);
    }
    if (param_1 == 0xfaa7e34) {
      iVar12 = FUN_00b3d300();
      pvVar13 = (void *)FUN_00bfc5f0(iVar12);
      FUN_00c8e890(pvVar13,local_18,9);
      return (uint)(local_c != -1);
    }
    if (param_1 == 0x63ea4966) {
      bVar6 = FUN_00c772c0(piVar14,0x11ade9ce);
      return CONCAT31(extraout_var_12,bVar6);
    }
    if (param_1 == -0x634556f6) {
      iVar12 = FUN_00b3d300();
      piVar14 = (int *)FUN_00bfc5f0(iVar12);
      puVar16 = (undefined4 *)(**(code **)(*piVar14 + 0x90))((void *)(piVar14));
      piVar20 = (int *)*puVar16;
      piVar14 = (int *)puVar16[1];
      if (piVar20 != piVar14) {
        while (piVar17 = piVar14, (*(uint *)(*piVar20 + 0xb58) >> 4 & 1) == 0) {
          piVar20 = piVar20 + 1;
          if (piVar20 == piVar14) {
            return (uint)piVar14 & 0xffffff00;
          }
        }
        goto switchD_00e08840_caseD_1;
      }
      return (uint)piVar14 & 0xffffff00;
    }
    if (param_1 == 0x5fb54387) {
      iVar12 = FUN_00b3d300();
      pvVar13 = (void *)FUN_00bfc5f0(iVar12);
      piVar14 = FUN_00c8f6e0(pvVar13,9);
      return (uint)(piVar14 != (int *)0x0);
    }
    if (param_1 == 0x7f13dd2c) {
      uVar10 = 9;
      pvVar13 = (void *)FUN_00cd40b0();
      bVar6 = FUN_00cd6ef0(pvVar13,uVar10);
      return CONCAT31(extraout_var_13,bVar6);
    }
    if (param_1 == -0x3a0bc8e) {
      iVar12 = FUN_00b3d300();
      piVar14 = (int *)FUN_00bfc5f0(iVar12);
      piVar14 = (int *)(**(code **)(*piVar14 + 0x90))((void *)(piVar14));
      piVar20 = (int *)*piVar14;
      piVar3 = (int *)piVar14[1];
      if (piVar20 != piVar3) {
        while (piVar17 = (int *)FUN_00c0bb90(*piVar20), (char)piVar17 == '\0') {
          piVar20 = piVar20 + 1;
          if (piVar20 == piVar3) {
            return (uint)piVar17;
          }
        }
        goto switchD_00e08840_caseD_1;
      }
      return (uint)piVar14 & 0xffffff00;
    }
    if (param_1 == -0x5d759818) {
      iVar12 = FUN_00b3d300();
      iVar12 = FUN_00bfc5f0(iVar12);
      bVar6 = FUN_00c8e870(iVar12);
      return CONCAT31(extraout_var_14,bVar6);
    }
    if (param_1 == 0x2dfb4f9f) {
      iVar12 = FUN_00b3d300();
      iVar12 = FUN_00bfc5f0(iVar12);
      bVar6 = FUN_00c8e850(iVar12);
      return CONCAT31(extraout_var_15,bVar6);
    }
    if (param_1 == -0x6acc922c) {
      uVar10 = 0x55e9382;
    }
    else if (param_1 == 0x28090349) {
      uVar10 = 0x55e9383;
    }
    else {
      if (param_1 != 0x7208a087) goto LAB_00e08bd2;
      uVar10 = 0x55e9384;
    }
    bVar6 = FUN_00c772c0(piVar14,uVar10);
    if (bVar6) {
      return CONCAT31(extraout_var_16,bVar6);
    }
    iVar12 = FUN_00b3d300();
    piVar14 = (int *)FUN_00bfc5f0(iVar12);
    iVar12 = (**(code **)(*piVar14 + 0xa4))((void *)(piVar14));
    iVar15 = FUN_00c9cec0(1);
    piVar14 = (int *)(**(code **)(*piVar14 + 0xbc))((void *)(piVar14));
    piVar17 = piVar14;
    if ((1 < (uint)(piVar14[1] - *piVar14 >> 2)) || (*(int *)(iVar15 + 0x38) <= iVar12)) {
switchD_00e08840_caseD_1: ;
      return CONCAT31((int3)((uint)piVar17 >> 8),1);
    }
    return (uint)piVar14 & 0xffffff00;
  }
LAB_00e08bd2: ;
  piVar14 = (int *)FUN_00b5b800();
  if (piVar14 != (int *)&DAT_01654c05) return (uint)piVar14 & 0xffffff00;
  if (param_1 == 0x3481f823) {
    iVar12 = FUN_01002bd0();
    bVar6 = FUN_00d09660(*(int *)(iVar12 + 0x20));
    return CONCAT31(extraout_var_17,bVar6);
  }
  if (param_1 == 0x54f013a4) {
    iVar12 = FUN_00ffbe50();
    iVar12 = FUN_00a1ad60(iVar12);
    iVar15 = FUN_00ffbe50();
    iVar15 = FUN_00a1ad60(iVar15);
    fVar1 = *(float *)(iVar15 + 0x540);
    fVar22 = (float10)(**(code **)(*(int *)(iVar12 + 0x508) + 0x58))((void *)(iVar12 + 0x508));
    fVar22 = fVar22 * (float10)0.33333334;
    fVar21 = (float10)fVar1;
LAB_00e086e9: ;
    if (fVar22 <= fVar21) {
      return 0;
    }
    return 1;
  }
  if (param_1 == 0xdeeb47e) {
    iVar12 = FUN_00ffbe50();
    iVar12 = FUN_00a1ad60(iVar12);
    iVar15 = FUN_00ffbe50();
    iVar15 = FUN_00a1ad60(iVar15);
    fVar1 = *(float *)(iVar15 + 0x540);
    fVar21 = (float10)(**(code **)(*(int *)(iVar12 + 0x508) + 0x58))((void *)(iVar12 + 0x508));
    if ((float10)fVar1 != fVar21) {
      return 0;
    }
    return 1;
  }
  if (param_1 == -0x290010f5) {
    iVar12 = FUN_01021080();
    return (uint)(iVar12 == 1);
  }
  if (param_1 == -0x514e26d2) {
    iVar12 = FUN_01021080();
    return CONCAT31((int3)((uint)iVar12 >> 8),iVar12 == 2);
  }
  if (param_1 == 0x42e2f55c) {
    iVar12 = FUN_01021080();
    return (uint)(iVar12 == 0);
  }
  if (param_1 == -0x6aa4f8b6) {
    uVar10 = 0x563843a;
LAB_00e093be: ;
    iVar12 = FUN_00b3d300();
    pvVar13 = (void *)FUN_00f67d90(iVar12);
    bVar6 = FUN_00c772c0(pvVar13,uVar10);
    return CONCAT31(extraout_var_20,bVar6);
  }
  if (param_1 == 0x1268402) {
    cVar7 = '\0';
    FUN_00feb9f0();
    iVar12 = FUN_00fedd80(cVar7);
    return CONCAT31((int3)((uint)iVar12 >> 8),0 < iVar12);
  }
  if (param_1 == 0x5defa826) {
    iVar12 = FUN_01002bd0();
    piVar14 = (int *)FUN_00a1ad60(iVar12);
    uVar10 = FUN_00ff3bf0(piVar14);
    return uVar10;
  }
  if (param_1 == -0x790c90dd) {
    iVar12 = FUN_01002bd0();
    piVar14 = (int *)FUN_00a1ad60(iVar12);
    uVar10 = (**(code **)(*piVar14 + 0x74))((void *)(piVar14), &DAT_016a19b8);
    return uVar10;
  }
  if (param_1 == 0x6cbf2fd) {
    uVar10 = 0x56e2b87;
    goto LAB_00e093be;
  }
  if (param_1 == 0x4e29c875) {
    iVar12 = -0x188c509;
    FUN_00feb9f0();
    iVar12 = FUN_00fee480(iVar12);
    if (iVar12 == 0) {
      return 0;
    }
    bVar6 = FUN_00c44c80(iVar12);
    if (!bVar6) {
      return 0;
    }
    return 1;
  }
  if (param_1 == 0x470530d6) {
    iVar12 = -0x76dc7bf7;
LAB_00e08dd3: ;
    FUN_00feb9f0();
    piVar14 = (int *)FUN_00fee480(iVar12);
    if (((piVar14 != (int *)0x0) && (bVar6 = FUN_00c44c80((int)piVar14), bVar6)) &&
       (cVar7 = (**(code **)(*piVar14 + 0xf8))((void *)(piVar14)), cVar7 == '\0')) {
      return 1;
    }
    return 0;
  }
  if (param_1 == 0x27280957) {
    iVar12 = -0x76dc7bf7;
    goto LAB_00e08e25;
  }
  if (param_1 == 0x451b77d8) {
    iVar12 = -0x44bb766e;
    goto LAB_00e08dd3;
  }
  if (param_1 == -0x20b40e0f) {
    iVar12 = -0x44bb766e;
    FUN_00feb9f0();
    piVar17 = (int *)FUN_00fee480(iVar12);
    piVar14 = (int *)0x0;
    if (piVar17 != (int *)0x0) {
      piVar14 = (int *)FUN_00c559c0(piVar17);
      if (piVar14 == (int *)0x0) {
        return 0;
      }
      bVar6 = FUN_00c44c80((int)piVar14);
      if (!bVar6) {
        return 0;
      }
      cVar7 = (**(code **)(*piVar14 + 0xf8))((void *)(piVar14));
      if (cVar7 != '\0') {
        return 1;
      }
      if (piVar14[0x7c] != 1) {
        return 0;
      }
      return 1;
    }
    return (uint)piVar14 & 0xffffff00;
  }
  if (param_1 == -0x4f453bae) {
    iVar12 = -0x44bb766e;
    FUN_00feb9f0();
    piVar17 = (int *)FUN_00fee480(iVar12);
    piVar14 = (int *)0x0;
    if (piVar17 != (int *)0x0) {
      piVar17 = (int *)FUN_00c559c0(piVar17);
      piVar14 = (int *)0x0;
      if (piVar17 != (int *)0x0) {
        bVar6 = FUN_00c44c80((int)piVar17);
        if (!bVar6) {
          return 0;
        }
        cVar7 = (**(code **)(*piVar17 + 0xf8))((void *)(piVar17));
        if (cVar7 != '\0') {
          return 0;
        }
        if (piVar17[0x7c] != 1) {
          return 0;
        }
        return 1;
      }
    }
    return (uint)piVar14 & 0xffffff00;
  }
  if (param_1 == -0x2aea17d5) {
    iVar12 = -0x44bb766e;
LAB_00e08e25: ;
    FUN_00feb9f0();
    piVar14 = (int *)FUN_00fee480(iVar12);
    if (piVar14 == (int *)0x0) {
      return 0;
    }
    bVar6 = FUN_00c44c80((int)piVar14);
    if (!bVar6) {
      return 0;
    }
    iVar12 = *piVar14;
  }
  else {
    if (param_1 == -0x6e0b7471) {
      iVar12 = 0x509cc23f;
      goto LAB_00e08dd3;
    }
    if (param_1 == -0x3f5e5444) {
      iVar12 = 0x509cc23f;
      goto LAB_00e08e25;
    }
    if (param_1 == -0x1cb4c918) {
      iVar12 = -0x2025d60;
      goto LAB_00e08dd3;
    }
    if (param_1 == 0x436f3e21) {
      iVar12 = -0x2025d60;
      goto LAB_00e08e25;
    }
    if (param_1 != 0x19d15449) {
      if (param_1 == -0x1f2bbbd) {
        iVar12 = FUN_00feb9f0();
        uVar9 = FUN_00feba70(iVar12);
        return CONCAT31(extraout_var_18,uVar9);
      }
      if (param_1 == -0x4d87b22) {
        iVar12 = 0x7bdbb97d;
        FUN_00feb9f0();
        piVar17 = (int *)FUN_00fee480(iVar12);
        piVar14 = (int *)0x0;
        if (piVar17 != (int *)0x0) {
          iVar12 = FUN_00e07e30(piVar17);
          piVar14 = (int *)0x0;
          if (iVar12 != 0) {
            uVar18 = FUN_00c5f150(iVar12);
            if ((char)uVar18 == '\0') {
              return 0;
            }
            iVar12 = FUN_00c5f3b0(iVar12);
            iVar15 = FUN_010212a0();
            if (iVar12 != iVar15) {
              return 0;
            }
            return 1;
          }
        }
        return (uint)piVar14 & 0xffffff00;
      }
      if (param_1 == -0x5cf425d7) {
        iVar12 = 0x7bdbb97d;
        FUN_00feb9f0();
        piVar17 = (int *)FUN_00fee480(iVar12);
        piVar14 = (int *)0x0;
        if (piVar17 != (int *)0x0) {
          iVar12 = FUN_00e07e30(piVar17);
          piVar14 = (int *)0x0;
          if (iVar12 != 0) {
            uVar10 = FUN_00c5f170(iVar12);
            return uVar10;
          }
        }
        return (uint)piVar14 & 0xffffff00;
      }
      if (param_1 != -0x16f9ae19) {
        if (param_1 == 0x3d02ae50) {
          iVar12 = -0x27affa17;
          FUN_00feb9f0();
          piVar17 = (int *)FUN_00fee480(iVar12);
          piVar14 = (int *)0x0;
          if (piVar17 != (int *)0x0) {
            iVar12 = FUN_00aed410(piVar17);
            piVar14 = (int *)0x0;
            if (iVar12 != 0) {
              iVar15 = FUN_01021080();
              if (iVar15 != 0) {
                return 0;
              }
              iVar15 = FUN_00970b30(iVar12);
              iVar19 = FUN_01021260();
              if (iVar15 != iVar19) {
                return 0;
              }
              uVar18 = FUN_00c60cc0(iVar12);
              cVar7 = (char)uVar18;
              goto LAB_00e08e56;
            }
          }
        }
        else {
          if (param_1 == 0x393b7089) {
            iVar12 = FUN_00b3d4a0();
            uVar10 = FUN_00ae9390(iVar12);
            return uVar10;
          }
          if (param_1 != 0x4adce397) {
            if (param_1 == -0x6120affd) {
              uVar10 = 0x56e2b88;
            }
            else {
              if (param_1 == 0x5d8f3346) {
                iVar12 = FUN_01021300();
                iVar12 = FUN_00c30c60(iVar12);
                iVar15 = FUN_01021240();
                return CONCAT31((int3)((uint)iVar15 >> 8),iVar15 != iVar12);
              }
              if (param_1 == 0x603d1d36) {
                uVar10 = 0x5638438;
              }
              else if (param_1 == -0x4ebc0127) {
                uVar10 = 0x5638439;
              }
              else {
                if (param_1 != 0x5dad999e) {
                  if (param_1 == -0x124b12fd) {
                    iVar12 = FUN_01002bd0();
                    iVar12 = FUN_00a1ad60(iVar12);
                    piVar14 = (int *)FUN_00ff3f00(iVar12);
                    if (piVar14 == (int *)0x0) {
                      return 0;
                    }
                    piVar17 = (int *)&DAT_016a1b20;
                  }
                  else {
                    if (param_1 != -0x8fb7bb) {
                      if (param_1 == -0x128adc7d) {
                        pvVar13 = (void *)FUN_00b3d300();
                        piVar14 = (int *)FUN_00ace2c0(pvVar13);
                        puVar16 = (undefined4 *)*piVar14;
                        if (puVar16 != (undefined4 *)piVar14[1]) {
                          while( true ) {
                            iVar12 = (**(code **)(*(int *)*puVar16 + 0x6c))((void *)(*puVar16));
                            piVar17 = (int *)FUN_00bec860(iVar12);
                            if ((char)piVar17 != '\0') break;
                            puVar16 = puVar16 + 1;
                            if (puVar16 == (undefined4 *)piVar14[1]) {
                              return (uint)piVar17;
                            }
                          }
                          goto switchD_00e08840_caseD_1;
                        }
                      }
                      else if (param_1 != 0x12034974) {
                        if (param_1 == -0x6ca3bd8) {
                          iVar12 = 0;
                          FUN_00b3d430();
                          bVar6 = FUN_00bbe5c0(iVar12);
                          return CONCAT31(extraout_var_19,bVar6);
                        }
                        if (param_1 == -0x4f391e88) {
                          uVar10 = 0x56d1872;
                        }
                        else if (param_1 == -0x58b68d91) {
                          uVar10 = 0x56d1873;
                        }
                        else if (param_1 == 0x655be05d) {
                          uVar10 = 0x56d1874;
                        }
                        else if (param_1 == 0x7ed25ea7) {
                          uVar10 = 0x574ac66;
                        }
                        else if (param_1 == -0x54871b5) {
                          uVar10 = 0x574ac68;
                        }
                        else if (param_1 == 0x383e4d29) {
                          uVar10 = 0x574ac67;
                        }
                        else if (param_1 == 0x793012a5) {
                          uVar10 = 0x574ac69;
                        }
                        else if (param_1 == -0x64f231ce) {
                          uVar10 = 0x574ac6a;
                        }
                        else if (param_1 == 0x7af254b) {
                          uVar10 = 0x57f6a86;
                        }
                        else {
                          if (param_1 == 0x41ea7a72) {
                            iVar12 = FUN_00ffbe50();
                            uVar10 = FUN_00ffbfe0(iVar12);
                            return uVar10;
                          }
                          if (param_1 != 0x81e4b7d) {
                            if (param_1 == 0x5d7c8660) {
                              iVar12 = FUN_01021300();
                              iVar12 = FUN_00c30cb0(iVar12);
                              return CONCAT31((int3)((uint)iVar12 >> 8),iVar12 < 1);
                            }
                            if (param_1 == -0x47ea2af3) {
                              iVar12 = FUN_01021300();
                              iVar12 = FUN_00c30cb0(iVar12);
                              return CONCAT31((int3)((uint)iVar12 >> 8),0 < iVar12);
                            }
                            if (param_1 == -0x5bb533f8) {
                              FUN_00feb9f0();
                              piVar14 = (int *)FUN_00fedd50();
                              iVar12 = 0;
                              iVar15 = piVar14[1] - *piVar14 >> 2;
                              if (0 < iVar15) {
                                do {
                                  iVar19 = FUN_00e07e50((int *)(*piVar14 + iVar12 * 4));
                                  if (iVar19 != 0) {
                                    uVar9 = FUN_00c405e0(iVar19);
                                    return CONCAT31(extraout_var_21,uVar9);
                                  }
                                  iVar12 = iVar12 + 1;
                                } while (iVar12 < iVar15);
                                return 0;
                              }
                            }
                            else {
                              if (param_1 == 0x2b620b6b) {
                                iVar12 = FUN_00b3d4d0();
                                uVar18 = FUN_00ac80f0(iVar12);
                                return CONCAT31((int3)((uint)uVar18 >> 8),(char)uVar18 == '\0');
                              }
                              if (param_1 == 0xa938a38) {
                                iVar12 = FUN_0067caf0();
                                uVar10 = FUN_00678ed0(iVar12);
                                return uVar10;
                              }
                            }
                            return (uint)piVar14 & 0xffffff00;
                          }
                          uVar10 = 0x5c2d1ab;
                        }
                        goto LAB_00e093be;
                      }
                      return (uint)piVar14 & 0xffffff00;
                    }
                    iVar12 = FUN_01002bd0();
                    iVar12 = FUN_00a1ad60(iVar12);
                    piVar14 = (int *)FUN_00ff3f00(iVar12);
                    if (piVar14 == (int *)0x0) {
                      return 0;
                    }
                    piVar17 = (int *)&DAT_016a1aa8;
                  }
                  piVar14 = (int *)(**(code **)(*piVar14 + 0x18))((void *)(piVar14));
                  cVar7 = FUN_004eb930(piVar14,piVar17);
                  goto LAB_00e08e56;
                }
                uVar10 = 0x52f172d;
              }
            }
            goto LAB_00e093be;
          }
          FUN_00feb9f0();
          piVar14 = (int *)FUN_00fedd50();
          piVar20 = (int *)*piVar14;
          piVar3 = (int *)piVar14[1];
          piVar17 = piVar14;
          if (piVar20 != piVar3) {
            do {
              if (*piVar20 != 0) {
                piVar14 = (int *)FUN_00970b30(*piVar20);
                piVar17 = (int *)FUN_01021260();
                if (piVar14 == piVar17) goto switchD_00e08840_caseD_1;
              }
              piVar20 = piVar20 + 1;
              if (piVar20 == piVar3) {
                return (uint)piVar17 & 0xffffff00;
              }
            } while( true );
          }
        }
        return (uint)piVar14 & 0xffffff00;
      }
      iVar12 = -0x27affa17;
      FUN_00feb9f0();
      piVar17 = (int *)FUN_00fee480(iVar12);
      piVar14 = (int *)0x0;
      if (piVar17 == (int *)0x0) return (uint)piVar14 & 0xffffff00;
      iVar12 = FUN_00aed410(piVar17);
      piVar14 = (int *)0x0;
      if (iVar12 == 0) return (uint)piVar14 & 0xffffff00;
      iVar15 = FUN_01021080();
      if (iVar15 != 0) {
        return 0;
      }
      iVar15 = FUN_00970b30(iVar12);
      iVar19 = FUN_01021260();
      if (iVar15 != iVar19) {
        return 0;
      }
      uVar18 = FUN_00c60af0(iVar12);
      cVar7 = (char)uVar18;
      goto LAB_00e08e56;
    }
    iVar12 = -0x188c509;
    FUN_00feb9f0();
    piVar14 = (int *)FUN_00fee480(iVar12);
    if (piVar14 == (int *)0x0) {
      return 0;
    }
    iVar12 = *piVar14;
  }
  cVar7 = (**(code **)(iVar12 + 0xf8))();
LAB_00e08e56: ;
  if (cVar7 == '\0') {
    return 0;
  }
  return 1;
}
#undef local_18
#undef local_c
#undef DAT_01687a10
#undef _DAT_01582e1c
#define DAT_01687a10 (*(float *)GIMG(0x1687a10))
