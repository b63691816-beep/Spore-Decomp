/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0066daf0 @ 0x0066daf0 (SporeApp(V2).c:337550) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0066daf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0066dee8();
  extern uint LAB_0066eb5f();
  extern uint LAB_0066ecb2();
  undefined4 stack0xffffffb8;
  undefined4 *puVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  wchar_t *pwVar11;
  float *pfVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  void *pvVar16;
  uint uVar17;
  int iVar18;
  float10 fVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong lVar22;
  float fVar23;
  undefined4 uVar24;
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define apiStack_38 GHIDRA_FARR(int *, [3], 0x38)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if (*(char *)(param_1 + 0xa8) != '\0') {
    return;
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0xc3923e7,'\x01');
  piVar8 = *(int **)(param_1 + 0x20);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x20) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x104))((void *)(*(int *)(param_1 + 0x20)), param_1);
    FUN_00806bf0(*(int **)(param_1 + 0x20));
    if (*(char *)(param_1 + 0x94) != '\0') {
      puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,&DAT_013f6b3c,0);
      if (puVar7 == (undefined4 *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = FUN_0064e170(puVar7);
      }
      FUN_00b5f950((undefined4 *)(param_1 + 0x60),piVar8);
      FUN_0064e230(*(void **)(param_1 + 0x60),*(int **)(param_1 + 0x20));
    }
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,&DAT_013f6b3c,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_006715d0(puVar7);
    }
    piVar6 = *(int **)(param_1 + 100);
    if (piVar8 != piVar6) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)(param_1 + 100) = piVar8;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    FUN_00671690(*(void **)(param_1 + 100),*(int **)(param_1 + 0x20));
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,&DAT_013f6b3c,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_005994d0(puVar7);
    }
    piVar6 = *(int **)(param_1 + 0x84);
    if (piVar8 != piVar6) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)(param_1 + 0x84) = piVar8;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    EA_UTFWinTools_SerializationService_SetErrorCallback(*(void **)(param_1 + 0x84),0x14e46c34,DAT_01527e74);
    (**(code **)(**(int **)(param_1 + 0x84) + 0x1c))((void *)(*(int *)(param_1 + 0x84)));
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x65f79e0,'\x01');
  piVar8 = *(int **)(param_1 + 0x24);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x24) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x65f79d8,'\x01');
  piVar8 = *(int **)(param_1 + 0x28);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x28) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x34))((void *)(*(int *)(param_1 + 0x24)));
    *(undefined4 *)(param_1 + 0x98) = *puVar7;
    *(undefined4 *)(param_1 + 0x9c) = puVar7[1];
    *(undefined4 *)(param_1 + 0xa0) = puVar7[2];
    *(undefined4 *)(param_1 + 0xa4) = puVar7[3];
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,&DAT_013f6b3c,0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_006700d0(puVar7);
  }
  piVar6 = *(int **)(param_1 + 0x8c);
  if (piVar8 != piVar6) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x8c) = piVar8;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  uVar14 = *(undefined4 *)(param_1 + 0x78);
  uVar24 = *(undefined4 *)(param_1 + 0x18);
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x20))((void *)(*(int *)(param_1 + 0x8c)));
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6135298,'\x01');
    piVar8 = *(int **)(param_1 + 0x50);
    if (piVar6 != piVar8) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x50) = piVar6;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    if (*(int *)(param_1 + 0x50) == 0) {
LAB_0066dee8: ;
      if (*(int **)(param_1 + 0x50) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x50) + 0x7c))((void *)(*(int *)(param_1 + 0x50)), 1,0);
      }
    }
    else {
      piVar8 = (int *)FUN_00607a60();
      cVar3 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8));
      if (cVar3 != '\0') goto LAB_0066dee8;
      piStack_40 = (int *)((uint)piStack_40 & 0xffffff00);
      if (*(int *)(param_1 + 0x78) != 0) {
        iVar9 = FUN_0067cb30();
        apiStack_38[0] = (int *)(iVar9 + 200);
        uVar17 = 0;
        uStack_3c = FUN_0065b160(apiStack_38[0]);
        if (uStack_3c != 0) {
          iVar9 = 0;
          do {
            iVar18 = *apiStack_38[0] + iVar9;
            if (*(int *)(iVar18 + 0x68) == 2) {
              uVar20 = SP_Pollen_PollinatorAssetMetadata_GetAuthorServerID(*(int *)(param_1 + 0x78));
              if ((*(int *)(iVar18 + 0x10) == (int)uVar20) &&
                 (*(int *)(iVar18 + 0x14) == (int)((ulonglong)uVar20 >> 0x20))) {
                piStack_40 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_40, 1),1);
                break;
              }
            }
            uVar17 = uVar17 + 1;
            iVar9 = iVar9 + 0x70;
          } while (uVar17 < uStack_3c);
        }
      }
      piVar10 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x615c7a8,'\x01');
      piVar8 = *(int **)(param_1 + 0x58);
      piVar6 = piVar10;
      if (piVar10 != piVar8) {
        if (piVar10 != (int *)0x0) {
          piVar6 = (int *)(**(code **)*piVar10)((void *)(piVar10));
        }
        *(int **)(param_1 + 0x58) = piVar10;
        if (piVar8 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      if (*(int **)(param_1 + 0x58) != (int *)0x0) {
        piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x58) + 0x7c))((void *)(*(int *)(param_1 + 0x58)), 1,piStack_40);
      }
      if ((*(int *)(param_1 + 0x78) == 0) || ((char)piStack_40 != '\0')) {
LAB_0066ded5: ;
        (**(code **)(**(int **)(param_1 + 0x50) + 0x7c))((void *)(*(int *)(param_1 + 0x50)), 1,(uint)piVar6 & 0xffffff00);
      }
      else {
        piVar8 = (int *)FUN_00607a60();
        iVar9 = *(int *)(param_1 + 0x78);
        lVar22 = (**(code **)(*piVar8 + 0x40))((void *)(piVar8));
        lVar21 = SP_Pollen_PollinatorAssetMetadata_GetAuthorServerID(iVar9);
        piVar6 = (int *)lVar21;
        if (lVar21 == lVar22) goto LAB_0066ded5;
        lVar22 = SP_Pollen_PollinatorAssetMetadata_GetAuthorServerID(*(int *)(param_1 + 0x78));
        if (lVar22 == -2) {
          piVar6 = (int *)0xfffffffe;
          goto LAB_0066ded5;
        }
        (**(code **)(**(int **)(param_1 + 0x50) + 0x7c))((void *)(*(int *)(param_1 + 0x50)), 1,1);
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6136d30,'\x01');
    piVar8 = *(int **)(param_1 + 0x54);
    if (piVar6 != piVar8) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x54) = piVar6;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    piVar8 = *(int **)(param_1 + 0x54);
  }
  else {
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6135298,'\x01');
    piVar8 = *(int **)(param_1 + 0x50);
    if (piVar6 != piVar8) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x50) = piVar6;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    piVar8 = *(int **)(param_1 + 0x50);
  }
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x34af0c8f,'\x01');
  piVar8 = *(int **)(param_1 + 0x6c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x6c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,&DAT_013f6b3c,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_00656b00(puVar7);
    }
    piVar6 = *(int **)(param_1 + 0x70);
    if (piVar8 != piVar6) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)(param_1 + 0x70) = piVar8;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    FUN_00656b80(*(void **)(param_1 + 0x70),*(int **)(param_1 + 0x6c));
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0xc3927e7,'\x01');
  piVar8 = *(int **)(param_1 + 0x2c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x2c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))((void *)(*(int *)(param_1 + 0x2c)), 1,0);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x53d6fe29,'\x01');
  piVar8 = *(int **)(param_1 + 0x34);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x34) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0xc))((void *)(*(int *)(param_1 + 0x74)));
    if (iVar9 == 0) {
      pwVar11 = L"<Missing>";
    }
    else {
      pwVar11 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x74) + 0xc))((void *)(*(int *)(param_1 + 0x74)));
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x80))((void *)(*(int *)(param_1 + 0x34)), pwVar11);
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/cSPUITextZoom",0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_008345c0(puVar7);
    }
    FUN_00572620((undefined4 *)(param_1 + 0x90),piVar8);
    if (*(int **)(param_1 + 0x34) == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 0xc))((void *)(*(int *)(param_1 + 0x34)), 0xf15f4bd);
    }
    FUN_00834fa0(*(void **)(param_1 + 0x90),piVar8,(int *)0x0,0,0,0,(int *)0x0,(int *)0x0);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x53d6fe2a,'\x01');
  piVar8 = *(int **)(param_1 + 0x38);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x38) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x10))((void *)(*(int *)(param_1 + 0x74)));
    if (iVar9 == 0) {
      pwVar11 = L"<Missing>";
    }
    else {
      pwVar11 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x74) + 0x10))((void *)(*(int *)(param_1 + 0x74)));
    }
    (**(code **)(**(int **)(param_1 + 0x38) + 0x80))((void *)(*(int *)(param_1 + 0x38)), pwVar11);
    FUN_00806e40(*(int **)(param_1 + 0x38),0);
    iVar9 = (**(code **)(**(int **)(param_1 + 0x38) + 0x10))((void *)(*(int *)(param_1 + 0x38)));
    if (iVar9 != 0) {
      piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0x10))((void *)(*(int *)(param_1 + 0x38)));
      pfVar12 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      fStack_1c = *pfVar12;
      fStack_14 = pfVar12[2];
      pfVar12 = (float *)(**(code **)(**(int **)(param_1 + 0x38) + 0x38))((void *)(*(int *)(param_1 + 0x38)));
      (**(code **)(**(int **)(param_1 + 0x38) + 100))
                ((void *)(*(int *)(param_1 + 0x38)), (fStack_14 + fStack_1c) * 0.5 - (pfVar12[2] - *pfVar12) * 0.5,pfVar12[1]);
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      iVar9 = (**(code **)(**(int **)(param_1 + 0x38) + 0x38))((void *)(*(int *)(param_1 + 0x38)));
      fStack_14 = *(float *)(iVar9 + 8);
      iVar9 = (**(code **)(**(int **)(param_1 + 0x50) + 0x38))((void *)(*(int *)(param_1 + 0x50)));
      (**(code **)(**(int **)(param_1 + 0x50) + 100))((void *)(*(int *)(param_1 + 0x50)), fStack_14,*(undefined4 *)(iVar9 + 4));
      pfVar12 = (float *)(**(code **)(**(int **)(param_1 + 0x50) + 0x38))((void *)(*(int *)(param_1 + 0x50)));
      fStack_2c = *pfVar12;
      puStack_28 = (undefined *)ghidra_f2p(pfVar12[1]);
      puStack_24 = (undefined *)ghidra_f2p(pfVar12[2]);
      puStack_20 = (undefined2 *)ghidra_f2p(pfVar12[3]);
      if (*(int *)(param_1 + 0x54) != 0) {
        SPUIHelpers_SetWindowCenterPosition(*(int **)(param_1 + 0x54),(ghidra_p2f((void *)(puStack_24)) + fStack_2c) * 0.5,
                     (ghidra_p2f((void *)(puStack_20)) + ghidra_p2f((void *)(puStack_28))) * 0.5);
      }
      if (*(int *)(param_1 + 0x58) != 0) {
        SPUIHelpers_SetWindowCenterPosition(*(int **)(param_1 + 0x58),(ghidra_p2f((void *)(puStack_24)) + fStack_2c) * 0.5,
                     (ghidra_p2f((void *)(puStack_20)) + ghidra_p2f((void *)(puStack_28))) * 0.5);
      }
    }
    if (((*(int *)(param_1 + 0x74) == 0) ||
        (iVar9 = (**(code **)(*(int *)(*(int *)(param_1 + 0x74) + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x74) + 0x10), 0x13d55dc8),
        iVar9 == 0)) || (uVar13 = FUN_006418e0(iVar9), (char)uVar13 == '\0')) {
      uVar13 = 0;
    }
    else {
      uVar13 = 1;
    }
    (**(code **)(**(int **)(param_1 + 0x38) + 0x7c))((void *)(*(int *)(param_1 + 0x38)), 0x10,uVar13);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x56e3f98,'\x01');
  piVar8 = *(int **)(param_1 + 0x4c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x4c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if ((*(int **)(param_1 + 0x4c) != (int *)0x0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    iVar9 = **(int **)(param_1 + 0x4c);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x74) + 0x70))((void *)(*(int *)(param_1 + 0x74)));
    (**(code **)(iVar9 + 0x7c))(1,uVar4);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0x4ba95b7d,'\x01');
  piVar8 = *(int **)(param_1 + 0x3c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x3c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x14))((void *)(*(int *)(param_1 + 0x74)));
  if (((*(int **)(param_1 + 0x3c) != (int *)0x0) && (*(int *)(param_1 + 0x74) != 0)) && (iVar9 != 0)
     ) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x80))((void *)(*(int *)(param_1 + 0x3c)), iVar9);
  }
  if ((*(int **)(param_1 + 0x3c) != (int *)0x0) &&
     (iVar9 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))((void *)(*(int *)(param_1 + 0x3c))), iVar9 != 0)) {
    piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x10))((void *)(*(int *)(param_1 + 0x3c)));
    (**(code **)(*piVar8 + 0x104))((void *)(piVar8), param_1);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0x4ba95b86,'\x01');
  piVar8 = *(int **)(param_1 + 0x40);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x40) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if ((*(int *)(param_1 + 0x40) != 0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    puStack_28 = &_Src_01667bac;
    puStack_24 = &_Src_01667bac;
    puStack_20 = &DAT_01667bae;
    (**(code **)(**(int **)(param_1 + 0x74) + 0x20))((void *)(*(int *)(param_1 + 0x74)), &puStack_28);
    (**(code **)(**(int **)(param_1 + 0x40) + 0x80))((void *)(*(int *)(param_1 + 0x40)), fStack_2c);
    if ((2 < (int)((int)puStack_20 - (int)puStack_28 & 0xfffffffeU)) &&
       (puStack_28 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_28);
    }
  }
  if ((*(int **)(param_1 + 0x40) != (int *)0x0) &&
     (iVar9 = (**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40))), iVar9 != 0)) {
    piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40)));
    (**(code **)(*piVar8 + 0x104))((void *)(piVar8), param_1);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6664868,'\x01');
  piVar8 = *(int **)(param_1 + 0x5c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x5c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x3431bd1e,'\x01');
  piVar8 = *(int **)(param_1 + 0x30);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x30) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x34a0979a,'\x01');
  piVar8 = *(int **)(param_1 + 0x48);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x48) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0x7c))((void *)(*(int *)(param_1 + 0x48)), 1,0);
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f6b3c,0);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7[1] = 0;
    *puVar7 = &PTR_FUN_0140075c;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0x3c23d70a;
    puVar7[7] = 0x3ca3d70a;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x80);
  if (puVar7 != puVar1) {
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puVar7[1] + 1;
    }
    *(undefined4 **)(param_1 + 0x80) = puVar7;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar9 = puVar1[1], puVar1[1] = iVar9 + -1, iVar9 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  FUN_0066bd80(*(void **)(param_1 + 0x80),*(void **)(param_1 + 0x18));
  if (*(char *)(param_1 + 0xab) != '\0') {
    piVar8 = *(int **)(param_1 + 0x74);
    puVar7 = (undefined4 *)FUN_0067dcd0();
    apiStack_38[0] = (int *)*puVar7;
    uVar13 = (**(code **)(*piVar8 + 0x40))((void *)(piVar8), &stack0xffffffb8,0,0,0,0);
    cVar3 = (*(code *)apiStack_38[0][3])(uVar13);
    if (cVar3 == '\0') {
      *(undefined1 *)(param_1 + 0xab) = 0;
      *(undefined1 *)(param_1 + 0xa9) = 0;
      *(undefined1 *)(param_1 + 0xac) = 0;
    }
    if (*(char *)(param_1 + 0xab) != '\0') {
      piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x3fbba82,'\x01');
      piVar8 = *(int **)(param_1 + 0x44);
      if (piVar6 != piVar8) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *(int **)(param_1 + 0x44) = piVar6;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      if (*(int **)(param_1 + 0x74) == (int *)0x0) {
LAB_0066eb4b: ;
        bVar5 = FUN_006a25a0(DAT_015fd918,0xb4daca6a);
        if (bVar5) goto LAB_0066eb5f;
      }
      else {
        puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x74) + 0x40))((void *)(*(int *)(param_1 + 0x74)));
        iVar9 = FUN_00552300(puVar7);
        if ((iVar9 != 1) &&
           (iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x38))((void *)(*(int *)(param_1 + 0x74))), iVar9 != 0x7fffffff))
        goto LAB_0066eb4b;
LAB_0066eb5f: ;
        FUN_0066d280(param_1);
      }
      piVar8 = *(int **)(param_1 + 0x74);
      piStack_40 = (int *)0x0;
      piVar10 = (int *)PropertyManager();
      piVar6 = piStack_40;
      if (piStack_40 != (int *)0x0) {
        piStack_40 = (int *)0x0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      iVar9 = *piVar10;
      iVar18 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), DAT_01527da4,&piStack_40);
      uVar13 = FUN_00432f10(iVar18);
      cVar3 = (**(code **)(iVar9 + 0x2c))(uVar13);
      if (cVar3 != '\0') {
        apiStack_38[0] = (int *)0x0;
        uVar14 = FUN_006a12a0(piStack_40,0x5d29fdd,apiStack_38,uVar24,uVar14);
        if ((char)uVar14 != '\0') {
          FUN_00435ed0(apiStack_38[0],0x5d2b737);
          FUN_00435f40(0x5d2b737,0xbd5385c8,0,0);
          if ((*(int *)(param_1 + 0x68) != 0) &&
             (iVar9 = FUN_00605930(*(int *)(param_1 + 0x68)), 0 < iVar9)) {
            iVar18 = 0;
            do {
              iVar15 = FUN_005c1ce0(*(void **)(param_1 + 0x68),iVar18);
              iVar15 = FUN_01137690(iVar15);
              if (iVar15 != 0) {
                pvVar16 = *(void **)(param_1 + 0x68);
                uVar24 = 0;
                iVar15 = FUN_005c1ce0(pvVar16,iVar18);
                fVar19 = SP_cSPEditorVerbIconTray_GetTotal(iVar15);
                fVar23 = (float)fVar19;
                iVar15 = FUN_005c1ce0(pvVar16,iVar18);
                uVar14 = FUN_01137690(iVar15);
                FUN_00435f40(0x1d6253c0,uVar14,fVar23,uVar24);
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 < iVar9);
          }
        }
      }
      if (*(int *)(param_1 + 0x7c) == 0) {
        piVar8 = (int *)0x0;
        pvVar16 = (void *)FUN_00401020();
        piVar6 = FUN_005f0ca0(pvVar16,piVar8);
        piVar8 = *(int **)(param_1 + 0x7c);
        if (piVar6 != piVar8) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *(int **)(param_1 + 0x7c) = piVar6;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
        }
        if (*(int *)(param_1 + 0x7c) != 0) goto LAB_0066ecb2;
      }
      else {
LAB_0066ecb2: ;
        puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x74) + 0x40))((void *)(*(int *)(param_1 + 0x74)));
        puStack_28 = (undefined *)*puVar7;
        puStack_24 = (undefined *)puVar7[1];
        puStack_20 = (undefined2 *)puVar7[2];
        bVar5 = false;
        if (((puStack_24 == (undefined *)0x3d97a8e4) || (puStack_24 == (undefined *)0x2b978c46)) ||
           (puStack_24 == (undefined *)0x438f6347)) {
          piVar8 = *(int **)(param_1 + 0x2c);
          pvVar16 = *(void **)(param_1 + 0x7c);
          bVar5 = true;
          iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x24))((void *)(*(int *)(param_1 + 0x74)));
          uVar14 = 2;
          uVar4 = 1;
        }
        else {
          piVar8 = *(int **)(param_1 + 0x2c);
          pvVar16 = *(void **)(param_1 + 0x7c);
          iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x24))((void *)(*(int *)(param_1 + 0x74)));
          uVar14 = 1;
          uVar4 = 0;
        }
        FUN_005f4f80(pvVar16,(int *)&puStack_28,piVar8,uVar4,0,uVar14,1,iVar9);
        (**(code **)(**(int **)(param_1 + 0x7c) + 0x2c))((void *)(*(int *)(param_1 + 0x7c)), 1);
        FUN_005f2260(*(void **)(param_1 + 0x7c),0);
        FUN_005f6500(*(int **)(param_1 + 0x7c));
        fVar19 = FUN_006a2710((int)DAT_015fd918,4.6772892e-35);
        *(float *)(param_1 + 0xb0) = (float)fVar19;
        FUN_00777ae0(0x236,param_1 + 0xb0,'\x01');
        pcVar2 = *(code **)(**(int **)(param_1 + 0x48) + 0x7c);
        if (*(char *)(*(int *)(param_1 + 0x7c) + 0x163) == '\0') {
          (*pcVar2)((void *)(*(int *)(param_1 + 0x48)), 1,1);
          (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))((void *)(*(int *)(param_1 + 0x2c)), 1,0);
          piVar8 = *(int **)(param_1 + 0x20);
          if (piVar8 != (int *)0x0) {
            uVar14 = 0x1024;
LAB_0066edd1: ;
            (**(code **)(*piVar8 + 0x78))((void *)(piVar8), uVar14);
          }
        }
        else {
          (*pcVar2)((void *)(*(int *)(param_1 + 0x48)), 1,0);
          (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))((void *)(*(int *)(param_1 + 0x2c)), 1,1);
          piVar8 = *(int **)(param_1 + 0x20);
          if (piVar8 != (int *)0x0) {
            uVar14 = 0x1002;
            goto LAB_0066edd1;
          }
        }
        if (bVar5) {
          FUN_0066c9e0(param_1);
        }
        piVar8 = (int *)SP_ModelManager();
        uVar14 = FUN_005f2770(*(int *)(param_1 + 0x7c) + 0x10);
        (**(code **)(*piVar8 + 0x24))((void *)(piVar8), uVar14);
      }
      if (piStack_40 != (int *)0x0) {
        (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
      }
      goto LAB_0066ee0e;
    }
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0x7c))((void *)(*(int *)(param_1 + 0x48)), 1,0);
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))((void *)(*(int *)(param_1 + 0x2c)), 1,0);
  }
LAB_0066ee0e: ;
  *(undefined1 *)(param_1 + 0xa8) = 1;
  return;
}
#undef piStack_40
#undef uStack_3c
#undef apiStack_38
#undef fStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef fStack_1c
#undef fStack_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// EA_Audio_System_InitAT @ 0x00a31170 (SporeApp(V2).c:996018) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a31170_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_01218ec6();
  undefined4 stack0xffffff44;
  undefined4 stack0xffffff5c;
  undefined4 stack0xffffff64;
  int *****pppppiVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *****pppppiVar11;
  undefined4 unaff_EDI;
  int *****pppppiVar12;
  undefined4 uVar13;
  undefined4 uVar14;
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define aiStack_7c GHIDRA_FARR(int, [5], 0x7c)
#define ppppiStack_68 GHIDRA_FVAR(int ****, 0x68)
#define ppppiStack_64 GHIDRA_FVAR(int ****, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_01218ec6;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  *(undefined1 *)((int)param_1 + 0x9a) = 0;
  piVar3 = (int *)(param_1[0x46288] + param_1[0x46289] * 4);
  param_1[0x56dd4] = *piVar3;
  param_1[0x56dd5] = (int)piVar3;
  param_1[0x56dd6] = 0;
  param_1[0x56dd7] = 0;
  param_1[0x56dd8] = 0;
  piVar3 = (int *)FUN_008de1a0();
  if (piVar3 != (int *)0x0) {
    puVar4 = FUN_00926020(8,"Audio",0);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = &PTR_FUN_013effa8;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a34;
    }
    (**(code **)(*piVar3 + 0x44))((void *)(piVar3));
    piVar5 = FUN_00926020(8,"Audio",0);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      *piVar5 = (int)&PTR_FUN_013effa8;
      LOCK();
      piVar5[1] = 0;
      UNLOCK();
      *piVar5 = (int)&PTR_LAB_01452a68;
    }
    piVar9 = (int *)param_1[0x56dde];
    if (piVar5 != piVar9) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      param_1[0x56dde] = (int)piVar5;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))((void *)(piVar9));
      }
    }
    (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1);
    puVar4 = FUN_00926020(8,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = &PTR_FUN_013effa8;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452ab0;
    }
    (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,puVar4,0);
  }
  (**(code **)(*param_1 + 0x1bc))((void *)(param_1));
  puVar4 = rw_audio_core_System_CreateInstance(param_1 + 0x27);
  param_1[0x29] = (int)puVar4;
  uVar7 = 0;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00a102a0(param_1 + 0xad,5000);
    FUN_00a102a0(param_1 + 0xe9,5000);
    if (DAT_016e61a8 != 0) {
      FUN_0112c600(DAT_016e61a8);
    }
    puStack_10 = (undefined1 *)0x0;
    SetViewer_ec9cb0((void *)param_1[0x29],FUN_00b1e4d0);
    (**(code **)(*param_1 + 0x1b4))((void *)(param_1));
    if (DAT_016f4b10 == 0) {
      FUN_011e64c0(&piStack_40);
      piStack_3c = param_1 + 0x28;
      piStack_40 = param_1 + 0x3e;
      uStack_38 = 2;
      uStack_34 = 0x400;
      FUN_011e5cd0(&piStack_40);
    }
    iVar6 = FUN_011e58f0();
    if (iVar6 != 0) {
      FUN_011e59b0(param_1 + 0x66,0);
    }
    puVar4 = FUN_0112e290(0x2ea8fb98,param_1[0x3b],param_1[0x3c],param_1[0x3d],(void *)param_1[0x29]
                          ,param_1 + 0x27);
    param_1[0x3a] = (int)puVar4;
    uStack_8c = 0x1a527db;
    puVar4 = (undefined4 *)FUN_00a2a510(param_1 + 0x4629e,&uStack_8c);
    *puVar4 = FUN_00a20700;
    (**(code **)(*param_1 + 0x1f0))((void *)(param_1));
    FUN_00a2ef60((int)param_1);
    FUN_00a2da30((int)param_1);
    (**(code **)(*param_1 + 0x1c4))((void *)(param_1));
    iVar6 = (**(code **)(*param_1 + 0x17c))((void *)(param_1));
    if (iVar6 != 0) {
      iVar8 = FUN_00a34230((void *)(iVar6 + 0x10),0x53756230);
      if (iVar8 != 0) {
        FUN_009879d0((void *)param_1[0x29],iVar8);
        piVar3 = (int *)FUN_00a34230((void *)(iVar6 + 0x10),0x44616330);
        if (piVar3 != (int *)0x0) {
          iStack_88 = param_1[0x2a];
          FUN_0112ccc0(piVar3);
          uStack_8c = param_1[0x2b];
          FUN_0112ccc0(piVar3);
          uVar14 = 0;
          uVar13 = 3;
          FUN_0112ccc0(piVar3);
          if ((((*(char *)((int)param_1 + 0x96) == '\0') && (*(char *)((int)param_1 + 0x99) == '\0')
               ) && (*(char *)((int)param_1 + 0x97) == '\0')) && ((char)param_1[0x26] == '\0')) {
            cVar2 = '\0';
          }
          else {
            cVar2 = '\x01';
          }
          piVar3 = (int *)CONCAT31((int3)((uint)unaff_EDI >> 8),cVar2);
          if (cVar2 != *(char *)((int)param_1 + 0x9a)) {
            FUN_00a233b0(param_1,piVar3,'\x01');
          }
          (**(code **)(*param_1 + 0x1c8))((void *)(param_1), uVar13,uVar14);
          uVar7 = 0x7d1;
          do {
            FUN_00a21d30(param_1 + 0x4c610,(undefined4 *)&stack0xffffff5c);
            uVar7 = uVar7 + 1;
          } while (uVar7 < 0xbb9);
          aiStack_7c[0] = 0;
          aiStack_7c[2] = 0x21407ee;
          aiStack_7c[1] = 0x2b9f662;
          uStack_80 = (**(code **)(*param_1 + 0xf4))((void *)(param_1), "system");
          piVar5 = (int *)FUN_008de1a0();
          piVar5 = (int *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), &uStack_80);
          if ((piVar5 != (int *)0x0) &&
             (iVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5)), iVar6 != 0x34728492)) {
            FUN_00a30940();
          }
          (**(code **)(*param_1 + 0xfc))((void *)(param_1), 0x6df5822d,(float)param_1[0x80]);
          piVar5 = (int *)FUN_008de1a0();
          pppppiVar11 = (int *****)0x0;
          if (piVar5 != (int *)0x0) {
            uStack_80 = 0xa101b2c4;
            aiStack_7c[0] = 0x5bad11c;
            aiStack_7c[1] = 0x21407ee;
            piStack_60 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
            ppppiStack_68 = (int ****)&ppppiStack_68;
            uStack_5c = 0;
            uStack_38 = CONCAT31(GHIDRA_PART(uint3, uStack_38, 1),1);
            ppppiStack_64 = ppppiStack_68;
            (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), ppppiStack_68,&uStack_80);
            pppppiVar11 = (int *****)ppppiStack_68;
            if ((int *****)ppppiStack_68 != &ppppiStack_68) {
              do {
                piVar5 = (int *)0x0;
                GHIDRA_PART(uchar, uStack_38, 0) = 2;
                cVar2 = (*(code *)(*pppppiVar11[2])[0xd])((void *)(pppppiVar11[2]), &uStack_80,&stack0xffffff44,1,6,1,0);
                if ((cVar2 != '\0') &&
                   (piVar9 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5)), piVar9 != (int *)0x0)) {
                  uVar7 = (**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
                  puStack_58 = (undefined4 *)0x0;
                  uStack_54 = 0;
                  uStack_50 = 0;
                  GHIDRA_PART(uchar, uStack_38, 0) = 3;
                  FUN_004c0410(&puStack_58,uVar7);
                  puVar4 = puStack_58;
                  uVar10 = (**(code **)(*piVar9 + 0x30))((void *)(piVar9), puStack_58,uVar7);
                  if ((uVar7 == uVar10) && (uVar7 = uVar7 >> 3, uVar7 != 0)) {
                    do {
                      piVar5 = (int *)*puVar4;
                      uVar7 = uVar7 - 1;
                      iVar6 = *(int *)(param_1[0x4dffb] + param_1[0x4dffc] * 4);
                      puVar4 = puVar4 + 2;
                      piVar9 = (int *)sym_1_find_082850(param_1 + 0x4dffa,(undefined4 *)&stack0xffffff64,
                                                   (uint *)&stack0xffffff44);
                      if (*piVar9 == iVar6) {
                        sym_1_DoInsertValue_0828b0(param_1 + 0x4dffa,aiStack_7c,(uint *)&stack0xffffff5c);
                      }
                      piVar9 = piVar3;
                    } while (uVar7 != 0);
                  }
                  (**(code **)(*piVar9 + 0x18))((void *)(piVar9));
                  if ((puStack_58 != (undefined4 *)0x0) && (puStack_58[-1] != 0)) {
                    FUN_00f47380((int)puStack_58);
                  }
                }
                uStack_38 = CONCAT31(GHIDRA_PART(uint3, uStack_38, 1),1);
                if (piVar5 != (int *)0x0) {
                  (**(code **)(*piVar5 + 8))((void *)(piVar5));
                }
                pppppiVar11 = (int *****)*pppppiVar11;
              } while (pppppiVar11 != &ppppiStack_68);
            }
            uStack_38 = uStack_38 & 0xffffff00;
            pppppiVar11 = (int *****)ppppiStack_68;
            pppppiVar12 = (int *****)ppppiStack_68;
            if ((int *****)ppppiStack_68 != &ppppiStack_68) {
              do {
                pppppiVar1 = (int *****)*pppppiVar12;
                pppppiVar11 = (int *****)(**(code **)(*piStack_60 + 0xc))((void *)(piStack_60), pppppiVar12,0xc);
                pppppiVar12 = pppppiVar1;
              } while (pppppiVar1 != &ppppiStack_68);
            }
          }
          uStack_38 = 0xffffffff;
          if (DAT_016e61a8 != 0) {
            pppppiVar11 = (int *****)FUN_0112c620(DAT_016e61a8);
          }
          ExceptionList = piStack_40;
          return CONCAT31((int3)((uint)pppppiVar11 >> 8),1);
        }
      }
    }
    uVar7 = 0;
    puStack_10 = (undefined1 *)0xffffffff;
    if (DAT_016e61a8 != 0) {
      uVar7 = FUN_0112c620(DAT_016e61a8);
    }
  }
  ExceptionList = pvStack_18;
  return uVar7 & 0xffffff00;
}
#undef uStack_8c
#undef iStack_88
#undef uStack_80
#undef aiStack_7c
#undef ppppiStack_68
#undef ppppiStack_64
#undef piStack_60
#undef uStack_5c
#undef puStack_58
#undef uStack_54
#undef uStack_50
#undef piStack_40
#undef piStack_3c
#undef uStack_38
#undef uStack_34
#undef pvStack_18
#undef pvStack_14
#undef puStack_10
#undef uStack_c
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a420d0 @ 0x00a420d0 (SporeApp(V2).c:1008056) [code_label, regvars]
undefined4 * FUN_00a420d0(void)
{
  extern uint LAB_01219db2();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219db2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00a38f30(0xe08);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00a38d90(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00a42190 @ 0x00a42190 (SporeApp(V2).c:1008109) [code_label, regvars]
undefined4 * FUN_00a42190(void)
{
  extern uint LAB_01219df2();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219df2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00a37f70(0xe18);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00a38c70(puVar1);
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = local_c;
      return puVar1 + 1;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00a421f0 @ 0x00a421f0 (SporeApp(V2).c:1008136)
undefined4 FUN_00a421f0(void)
{
  return DAT_0166f118;
}

// FUN_00a42220 @ 0x00a42220 (SporeApp(V2).c:1008146) [code_label, frame, vcall_this]
#undef _DAT_01675f58
#define _DAT_01675f58 (*(undefined4 *)GIMG(0x1675f58))
uint FUN_00a42220(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a37680();
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00a3cdb0();
  uVar1 = FUN_0092b300(param_1,(ushort *)L"noSound",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar1 == 0xffffffff) {
    uVar1 = FUN_0092b300(param_1,(ushort *)L"nofocus",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar1 != 0xffffffff) {
      *(undefined1 *)((int)this + 0x29) = 0;
    }
    local_c = 0xe611314a;
    local_8 = 0x2b9f662;
    local_4 = 0x21407ee;
    piVar2 = (int *)FUN_0067dcd0();
    iVar3 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2), &local_c);
    uVar1 = 0;
    if (iVar3 != 0) {
      uVar4 = FUN_00a3cea0();
      _DAT_01675f58 = &LAB_00a37680;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_01675f58

// FUN_00a424e0 @ 0x00a424e0 (SporeApp(V2).c:1008221) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00a424e0_ghidra(void *this, int *param_1, int param_2)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint unaff_EBX;
  uint unaff_EBP;
  uint *puVar7;
  uint uStack_8;
  
  iVar2 = FUN_00a1b3f0((int)param_1);
  if (iVar2 != 0) {
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  iVar2 = *(int *)this;
  uVar3 = (**(code **)(*param_1 + 0x44))((void *)(param_1), param_2);
  iVar2 = (**(code **)(iVar2 + 0x15c))(uVar3);
  puVar4 = (uint *)FUN_00a1ad70((int)param_1);
  puVar7 = (uint *)0x0;
  iVar5 = FUN_00a1ad90((int)param_1);
  if (iVar5 != 0x20681cd4) {
    FUN_00a1ad90((int)param_1);
  }
  cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1), 0xffffffff,0);
  if (cVar1 == '\0') {
    uVar3 = FUN_00a1ad80((int)param_1);
    switch(uVar3) {
    case 0: ;
    case 4: ;
      uVar6 = *(uint *)((int)this + 0x15bc98);
      puVar7 = (uint *)((int)this + 0x15bc88);
      break;
    case 1: ;
    case 5: ;
    case 6: ;
    case 7: ;
      uVar6 = *(uint *)((int)this + 0x15bc94);
      puVar7 = (uint *)((int)this + 0x15bc84);
      break;
    default: ;
      goto switchD_00a4259c_caseD_2;
    }
  }
  else {
switchD_00a4259c_caseD_2: ;
    uVar6 = uStack_8;
  }
  if ((-1 < (int)uStack_8) &&
     (((unaff_EBX <= (uint)(iVar2 - param_2) || ((puVar7 != (uint *)0x0 && (uVar6 <= *puVar7)))) ||
      ((puVar4 != (uint *)0x0 && (unaff_EBP <= *puVar4)))))) {
    return uVar6 & 0xffffff00;
  }
  if (uStack_8 != 0) {
    if (puVar7 != (uint *)0x0) {
      iVar2 = FUN_00a1ada0((int)param_1);
      uVar6 = iVar2 * uStack_8;
      *puVar7 = *puVar7 + uVar6;
    }
    if (puVar4 != (uint *)0x0) {
      *puVar4 = *puVar4 + uStack_8;
    }
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}

// FUN_00a426f0 @ 0x00a426f0 (SporeApp(V2).c:1008292) [vcall_this, vcall_this_var]
void FUN_00a426f0(void *this, int param_1)
{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)this + 0x38);
  *(int *)((int)this + 0x15bc38) = param_1;
  (*pcVar1)((void *)(this), 0x43390fd);
  (**(code **)(*(int *)this + 0x40))((void *)(this), 0x433911b,param_1);
  (**(code **)(*(int *)this + 0x58))((void *)(this));
  return;
}

// FUN_00a429a0 @ 0x00a429a0 (SporeApp(V2).c:1008425) [frame, vcall_this]
void FUN_00a429a0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  bool bVar1;
  int iVar2;
  char *pcVar3;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this_00 = param_1;
  iVar2 = Type_0b52a0((int)param_1);
  if (iVar2 == 0x3475365) {
    bVar1 = FUN_00a0fa50(this_00,0x347537e,(int *)0x0,(int *)0x0);
    if (bVar1) {
      pcVar3 = (char *)FUN_00a0fb60(this_00,0x347537e);
      if ((((pcVar3 != (char *)0x0) && (*pcVar3 == 'f')) && (pcVar3[1] == 'o')) &&
         (((pcVar3[2] == 'o' && (pcVar3[3] == 't')) && (*(int *)((int)this + 0x15bcec) != 0)))) {
        FUN_00a0fa70(this_00,0x3475391,(int *)&param_1);
        FUN_00a0fa70(this_00,0x3475395,&local_14);
        FUN_00a0fa70(this_00,0x3475398,&local_10);
        local_c = param_1;
        local_8 = local_14;
        local_4 = local_10;
        iVar2 = (**(code **)(**(int **)((int)this + 0x15bcec) + 8))((void *)(*(int *)((int)this + 0x15bcec)), &local_c);
        FUN_00a0fcf0(this_00,0x39fa376,iVar2);
      }
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a42cb0 @ 0x00a42cb0 (SporeApp(V2).c:1008476) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a42cb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  char cVar1;
  undefined4 *unaff_EDI;
  undefined4 *puVar2;
#define ppuStack_2c GHIDRA_FVAR(undefined4 **, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define ppuStack_24 GHIDRA_FVAR(undefined1 **, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  puStack_14 = local_4;
  puStack_18 = local_8;
  puStack_1c = (undefined4 *)0x4f76ed4a;
  puStack_20 = (undefined1 *)0xa42cd3;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1f8) + 0x48))((void *)(*(int *)(param_1 + 0x1f8)));
  if ((cVar1 != '\0') && (puStack_14 == (undefined1 *)0x3)) {
    *(undefined4 *)(param_1 + 0x15bcb0) = *unaff_EDI;
    *(undefined4 *)(param_1 + 0x15bcb4) = unaff_EDI[1];
    *(undefined4 *)(param_1 + 0x15bcb8) = unaff_EDI[2];
    *(undefined4 *)(param_1 + 0x15bc98) = unaff_EDI[*(int *)(param_1 + 0x200) + -1];
  }
  puStack_20 = &stack0xfffffff0;
  ppuStack_24 = &puStack_14;
  puStack_28 = (undefined4 *)0xa6c8bfcc;
  ppuStack_2c = (undefined4 **)0xa42d2c;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1f8) + 0x48))((void *)(*(int *)(param_1 + 0x1f8)));
  if ((cVar1 != '\0') && (puStack_20 == (undefined1 *)0x3)) {
    *(undefined4 *)(param_1 + 0x15bca4) = *puStack_1c;
    *(undefined4 *)(param_1 + 0x15bca8) = puStack_1c[1];
    *(undefined4 *)(param_1 + 0x15bcac) = puStack_1c[2];
    *(undefined4 *)(param_1 + 0x15bc94) = puStack_1c[*(int *)(param_1 + 0x200) + -1];
  }
  ppuStack_2c = &puStack_1c;
  puVar2 = (undefined4 *)0xe91c6f7e;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1f8) + 0x48))((void *)(*(int *)(param_1 + 0x1f8)), 0xe91c6f7e,&puStack_20);
  if ((cVar1 != '\0') && (ppuStack_2c == (undefined4 **)0x3)) {
    *(undefined4 *)(param_1 + 0x15bcc8) = *puStack_28;
    *(undefined4 *)(param_1 + 0x15bccc) = puStack_28[1];
    *(undefined4 *)(param_1 + 0x15bcd0) = puStack_28[2];
    *(undefined4 *)(param_1 + 0x15bca0) = puStack_28[*(int *)(param_1 + 0x200) + -1];
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1f8) + 0x48))((void *)(*(int *)(param_1 + 0x1f8)), 0x8750500d,&ppuStack_2c);
  if ((cVar1 != '\0') && (&stack0x00000000 == (undefined1 *)0x2b)) {
    *(undefined4 *)(param_1 + 0x15bcbc) = *puVar2;
    *(undefined4 *)(param_1 + 0x15bcc0) = puVar2[1];
    *(undefined4 *)(param_1 + 0x15bcc4) = puVar2[2];
    *(undefined4 *)(param_1 + 0x15bc9c) = puVar2[*(int *)(param_1 + 0x200) + -1];
  }
  return;
}
#undef ppuStack_2c
#undef puStack_28
#undef ppuStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef local_8
#undef local_4

// FUN_00a43120 @ 0x00a43120 (SporeApp(V2).c:1008715) [ci_lift, vcall_this]
void FUN_00a43120_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  
  if (*(int *)((int)this + 0x158f48) == (int)this + 0x157c60) {
    (**(code **)(*(int *)this + 0x208))
              ((void *)(this), param_1 - *(float *)((int)this + 0x210),*(undefined4 *)((int)this + 0x15b6b0));
  }
  piVar1 = (int *)FUN_00a67c60();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00a32f20(this,param_1);
  return;
}

// FUN_00a43580 @ 0x00a43580 (SporeApp(V2).c:1008734) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00a43580_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  void *unaff_EBP;
  uint uVar6;
  int *unaff_ESI;
  undefined4 *puVar7;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = (undefined4 *)&LAB_0120c8b8;
  pvStack_c = ExceptionList;
  uVar5 = 0;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)EA_Audio_GetSystemAT();
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar3 + 0x138))((void *)(piVar3), param_1,&local_10,DAT_015541dc);
  if ((unaff_ESI != (int *)0x0) &&
     (cVar2 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0x4b2a3424,&puStack_8), cVar2 != '\0')) {
    if ((*(ushort *)(puStack_8 + 4) & 0x30) == 0) {
      uVar6 = (uint)(*(short *)((int)puStack_8 + 0x12) != 0);
      puVar7 = (undefined4 *)(-(uint)(*(short *)((int)puStack_8 + 0x12) != 0) & (uint)puStack_8);
    }
    else {
      uVar6 = puStack_8[2];
      puVar7 = (undefined4 *)*puStack_8;
    }
    if (0 < (int)uVar6) {
      do {
        uVar4 = (**(code **)(*(int *)this + 0xf4))((void *)(this), *puVar7);
        (**(code **)(*(int *)this + 0xe8))((void *)(this), uVar4,*puVar7);
        puVar7 = puVar7 + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    uVar5 = 1;
  }
  local_10 = (int *)0xffffffff;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  ExceptionList = unaff_EBP;
  return uVar5;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a43830 @ 0x00a43830 (SporeApp(V2).c:1008887) [frame, vcall_this]
void FUN_00a43830(void *this, uint *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = (int *)FUN_00a67c60();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x44))((void *)(piVar2), param_1,param_2);
  }
  FUN_00a30460(this,param_1,param_2);
  if (param_1 < (uint *)0x4837906) {
    if (param_1 == (uint *)0x4837905) {
      *(bool *)((int)this + 0x1fc) = *(char *)((int)this + 0x1fc) == '\0';
      return;
    }
    if (param_1 == (uint *)0x3e2c5c3) {
      FUN_00594410((void *)((int)this + 0x119bb8),&iStack_8);
      iVar1 = *(int *)(*(int *)((int)this + 0x119bbc) + *(int *)((int)this + 0x119bc0) * 4);
      while (iStack_8 != iVar1) {
        piVar2 = *(int **)(iStack_8 + 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        iStack_8 = *(int *)(iStack_8 + 8);
        while (iStack_8 == 0) {
          piVar2 = (int *)(iStack_4 + 4);
          iStack_4 = iStack_4 + 4;
          iStack_8 = *piVar2;
        }
      }
    }
    else if (param_1 == (uint *)0x46e5468) {
      *(bool *)((int)this + 0x15bc40) = *(char *)((int)this + 0x15bc40) == '\0';
      return;
    }
  }
  else {
    if (param_1 == (uint *)0x5ac702f0) {
      if (param_2 != 0.0) {
        *(undefined1 *)((int)this + 0x15bc40) = 1;
        return;
      }
      *(undefined1 *)((int)this + 0x15bc40) = 0;
      return;
    }
    if (param_1 == (uint *)0x6df5822d) {
      iVar1 = *(int *)((int)this + 0x200);
      *(undefined4 *)((int)this + 0x15bc98) = *(undefined4 *)((int)this + iVar1 * 4 + 0x15bcac);
      *(undefined4 *)((int)this + 0x15bc94) = *(undefined4 *)((int)this + iVar1 * 4 + 0x15bca0);
      *(undefined4 *)((int)this + 0x15bca0) = *(undefined4 *)((int)this + iVar1 * 4 + 0x15bcc4);
      *(undefined4 *)((int)this + 0x15bc9c) = *(undefined4 *)((int)this + iVar1 * 4 + 0x15bcb8);
      return;
    }
  }
  return;
}
#undef iStack_8
#undef iStack_4

// FUN_00a439b0 @ 0x00a439b0 (SporeApp(V2).c:1008950) [ci_lift, vcall_unknown_this]
void FUN_00a439b0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
  
  piVar5 = (int *)FUN_00a67c60();
  if (piVar5 != (int *)0x0) {
    piVar6 = *(int **)(param_1 + 0x23e8);
    puVar7 = (undefined4 *)*piVar6;
    if (puVar7 == (undefined4 *)0x0) {
      piVar6 = piVar6 + 1;
      iVar2 = *piVar6;
      while (iVar2 == 0) {
        piVar6 = piVar6 + 1;
        iVar2 = *piVar6;
      }
      puVar7 = (undefined4 *)*piVar6;
    }
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x23e8) + *(int *)(param_1 + 0x23ec) * 4);
    while (puVar7 != puVar3) {
      iVar2 = *piVar5;
      uVar4 = *puVar7;
      fVar8 = (float10)(**(code **)(*(int *)puVar7[1] + 0x1c))();
      (**(code **)(iVar2 + 0x44))(uVar4,(float)fVar8);
      puVar7 = (undefined4 *)puVar7[2];
      while (puVar7 == (undefined4 *)0x0) {
        piVar1 = piVar6 + 1;
        piVar6 = piVar6 + 1;
        puVar7 = (undefined4 *)*piVar1;
      }
    }
  }
  return;
}

// FUN_00a43ce0 @ 0x00a43ce0 (SporeApp(V2).c:1009115)
void FUN_00a43ce0(void *param_1)
{
  undefined4 *puVar1;
  
  FUN_00a42fe0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x30))) {
    if ((*(undefined4 **)((int)param_1 + 0x24) <= puVar1) &&
       (puVar1 < *(undefined4 **)((int)param_1 + 0x28))) {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x1c);
      *(undefined4 **)((int)param_1 + 0x1c) = puVar1;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  return;
}

// FUN_00a45780 @ 0x00a45780 (SporeApp(V2).c:1009566) [ci_lift, frame, vcall_this]
void FUN_00a45780_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  this_00 = param_1;
  iVar1 = Type_0b52a0((int)param_1);
  if (iVar1 == 0x3a0fcce) {
    uVar3 = FUN_00a0fab0(this_00,0x3475385,(int *)&param_1);
    if ((char)uVar3 != '\0') {
      FUN_00b41b30((void *)((int)this + 0x15bf38),local_10,(uint *)&param_1);
      if (local_10[0] !=
          *(int *)(*(int *)((int)this + 0x15bf3c) + *(int *)((int)this + 0x15bf40) * 4)) {
        FUN_00a0fab0(this_00,0x3a0fce5,&local_14);
        FUN_00a0fab0(this_00,0x39e3c9f,local_10);
        if (local_14 == 0x3a0fd6e) {
          cAudioSystem_UnregisterCurve((int)this);
        }
        else if (local_14 == 0x617208b) {
          cAudioSystem_UpdateCurve(this,param_1,local_10[0]);
          FUN_00a31f20(this,this_00);
          return;
        }
      }
    }
  }
  else if (iVar1 == 0x40fdf2f) {
    local_10[0] = 0;
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      uVar3 = FUN_00a34dc0(local_10,this_00);
      if ((char)uVar3 != '\0') {
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x41638ca,local_10,0);
        FUN_00a31f20(this,this_00);
        return;
      }
    }
  }
  FUN_00a31f20(this,this_00);
  return;
}
#undef local_14
#undef local_10

// FUN_00a459d0 @ 0x00a459d0 (SporeApp(V2).c:1009615) [ci_lift, code_label, regvars]
undefined4 * FUN_00a459d0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121a050();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a050;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a33600(param_1);
  param_1[0x56f06] = &PTR_purecall_01453e50;
  param_1[0x56f07] = &PTR_purecall_01453e9c;
  *param_1 = &PTR_FUN_01454018;
  param_1[1] = &PTR_LAB_01454004;
  param_1[0x56f06] = &PTR_FUN_01453fb8;
  param_1[0x56f07] = &PTR_FUN_01453fa4;
  param_1[0x56f08] = 0;
  param_1[0x56f09] = 0;
  param_1[0x56f0a] = 0;
  param_1[0x56f0b] = 0;
  param_1[0x56f0c] = 0;
  param_1[0x56f0d] = &PTR_LAB_01452a08;
  param_1[0x56f0e] = 0;
  param_1[0x56f0f] = 0;
  *(undefined1 *)(param_1 + 0x56f10) = 1;
  *(undefined1 *)((int)param_1 + 0x15bc41) = 1;
  *(undefined1 *)((int)param_1 + 0x15bc42) = 0;
  param_1[0x56f11] = DAT_0166f130;
  param_1[0x56f12] = DAT_0166f134;
  param_1[0x56f13] = DAT_0166f138;
  param_1[0x56f14] = DAT_0166f130;
  param_1[0x56f15] = DAT_0166f134;
  param_1[0x56f16] = DAT_0166f138;
  param_1[0x56f17] = DAT_0166f130;
  param_1[0x56f18] = DAT_0166f134;
  param_1[0x56f19] = DAT_0166f138;
  param_1[0x56f1a] = DAT_0166f130;
  param_1[0x56f1b] = DAT_0166f134;
  param_1[0x56f1c] = DAT_0166f138;
  param_1[0x56f1d] = 0;
  param_1[0x56f1e] = 0;
  param_1[0x56f1f] = 0;
  param_1[0x56f20] = 0;
  param_1[0x56f36] = 0;
  param_1[0x56f21] = 0;
  param_1[0x56f22] = 0;
  param_1[0x56f23] = 0;
  param_1[0x56f24] = 0;
  param_1[0x56f25] = 0xffffffff;
  param_1[0x56f26] = 0xffffffff;
  param_1[0x56f27] = 0xffffffff;
  param_1[0x56f28] = 0xffffffff;
  param_1[0x56f37] = 0x3c23d70a;
  param_1[0x56f38] = 0;
  param_1[0x56f39] = 0;
  param_1[0x56f3a] = 0;
  param_1[0x56f3b] = 0;
  local_4 = 10;
  FUN_00a44fc0(param_1 + 0x56f3c);
  param_1[0x56fc9] = 0;
  param_1[0x56fca] = &_Src_01667bac;
  param_1[0x56fcb] = &_Src_01667bac;
  param_1[0x56fcc] = &DAT_01667bae;
  param_1[0x56fd2] = 0x3f800000;
  param_1[0x56fd3] = 0x40000000;
  param_1[0x56fd1] = 0;
  param_1[0x56fd4] = 0;
  param_1[0x56fd0] = 1;
  param_1[0x56fcf] = &DAT_0154df28;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a45f30 @ 0x00a45f30 (SporeApp(V2).c:1009812) [code_label, regvars]
undefined4 * FUN_00a45f30(void)
{
  extern uint LAB_0121a07a();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a07a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x15bf58,"Audio",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00a459d0(puVar1);
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = local_c;
      return puVar1 + 0x56f06;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00de1710 @ 0x00de1710 (SporeApp(V2).c:1565816) [code_label, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00de1710(int param_1)
{
  extern uint LAB_00de1924();
  extern uint LAB_00de1971();
  int *piVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  void *this;
  undefined4 *puVar7;
  int iVar8;
  undefined1 uVar9;
  LARGE_INTEGER LStack_8;
  
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_00de0670('\x01','\0');
  FUN_00de5330(DAT_016a1344,'\0');
  FUN_00de5260((int)DAT_016a1344);
  piVar3 = (int *)FUN_0067cb10();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 1);
  }
  FUN_00de5300((int)DAT_016a1344);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)DAT_016a1344 + 0x144),0x615a5ff,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  FUN_00e01350(*(void **)((int)DAT_016a1344 + 0x184),1);
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_0093a1a0((DWORD *)(param_1 + 8),4);
  if (*(int *)(param_1 + 0x18) == 1) {
    uVar2 = rdtsc();
    LStack_8.s.LowPart = (DWORD)uVar2;
    *(int *)(param_1 + 0xc) = (int)((ulonglong)uVar2 >> 0x20);
  }
  else {
    QueryPerformanceCounter(&LStack_8);
    *(LONG *)(param_1 + 0xc) = LStack_8.s.HighPart;
  }
  *(DWORD *)(param_1 + 8) = LStack_8.s.LowPart;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3475365);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475381,0x981429e1);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,uVar4);
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  }
  piVar3 = (int *)(param_1 + 0x34);
  *(undefined1 *)((int)DAT_016a1344 + 0x103) = 1;
  if ((int *)*piVar3 != (int *)0x0) {
    (**(code **)(*(int *)*piVar3 + 0xc))((void *)(*piVar3), 0);
    piVar6 = (int *)*piVar3;
    if (piVar6 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  puVar7 = *(undefined4 **)((int)DAT_016a1344 + 0x1d8);
  if (puVar7 != *(undefined4 **)((int)DAT_016a1344 + 0x1dc)) {
    do {
      (**(code **)(*(int *)*puVar7 + 0x2c))((void *)(*puVar7), 1);
      puVar7 = puVar7 + 1;
    } while (puVar7 != *(undefined4 **)((int)DAT_016a1344 + 0x1dc));
  }
  piVar6 = (int *)*piVar3;
  piVar1 = *(int **)((int)DAT_016a1344 + 0x15c);
  if (piVar6 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  (**(code **)(*piVar1 + 8))((void *)(piVar1), 0xb0237cdc,0,piVar3);
  if ((int *)*piVar3 != (int *)0x0) {
    (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3), 0);
  }
  uVar5 = FUN_00685520(2);
  if ((char)uVar5 != '\0') {
    piVar3 = FUN_00e012b0(*(void **)((int)DAT_016a1344 + 0x184),0x7a7ec60);
    if (piVar3 != (int *)0x0) {
      if (*(int *)((int)DAT_016a1344 + 0x1f8) == 0) {
        piVar6 = (int *)FUN_0067dd00();
        uVar4 = (**(code **)(*piVar6 + 0x54))((void *)(piVar6));
        if ((char)uVar4 != '\0') goto LAB_00de1924;
      }
      else {
  LAB_00de1924: ;
        uVar4 = 1;
      }
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,uVar4);
    }
    piVar3 = FUN_00e012b0(*(void **)((int)DAT_016a1344 + 0x184),0x7291fb7);
    if (piVar3 != (int *)0x0) {
      if (*(int *)((int)DAT_016a1344 + 0x1f8) == 0) {
        piVar6 = (int *)FUN_0067dd00();
        uVar4 = (**(code **)(*piVar6 + 0x54))((void *)(piVar6));
        if ((char)uVar4 != '\0') goto LAB_00de1971;
      }
      else {
    LAB_00de1971: ;
        uVar4 = 1;
      }
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,uVar4);
    }
  }
  FUN_00de11a0();
  uVar9 = 0;
  iVar8 = 2;
  this = (void *)FUN_00dd9190();
  FUN_00dda090(this,iVar8,uVar9);
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00e2b9d0 @ 0x00e2b9d0 (SporeApp(V2).c:1615432) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_016ac548
#undef _DAT_016ac54c
#undef _DAT_016ac550
#define _DAT_016ac548 (*(undefined4 *)GIMG(0x16ac548))
#define _DAT_016ac54c (*(undefined4 *)GIMG(0x16ac54c))
#define _DAT_016ac550 (*(undefined4 *)GIMG(0x16ac550))
void FUN_00e2b9d0_ghidra(undefined1 *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00e2bac6();
  extern uint LAB_00e2bf27();
  extern uint LAB_00e2bfe0();
  extern uint LAB_00e2c174();
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff94;
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  short sVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  float *pfVar13;
  int *piVar14;
  float10 fVar15;
  float10 fVar16;
  float *pfVar17;
  float fVar18;
#define puStack_7c GHIDRA_FVAR(undefined1 *, 0x7c)
  int iVar19;
  undefined2 *puVar20;
  undefined1 *puVar21;
  undefined *puVar22;
#define aiStack_44 GHIDRA_FARR(int, [5], 0x44)
#define aiStack_30 GHIDRA_FARR(int, [12], 0x30)
  
  piVar5 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar5);
  if (piVar5 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0xa8) == 0) {
    return;
  }
  piVar6 = cSPUILayout_FindWindowByID(param_1 + 0xc,0x62d5618,'\x01');
  uVar7 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
  if ((uVar7 & 1) == 0) {
    piVar8 = (int *)EA_Audio_GetSystemAT();
    if (piVar8 == (int *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
    }
    FUN_00435ed0(0xa47319c2,uVar9);
  }
  puVar21 = &DAT_00000001;
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  aiStack_44[0] = 0;
  piVar6 = cSPUILayout_FindWindowByID(param_1 + 0xc,0x62d6902,'\x01');
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  iVar10 = FUN_00bf2100(piVar5,iVar10);
  if (iVar10 < 1) {
LAB_00e2bac6: ;
    bVar2 = false;
  }
  else {
    iVar19 = 0;
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    puStack_7c = (undefined1 *)0xe2baa6;
    iVar10 = GetVehicleResourceTag(iVar10,iVar19);
    piVar8 = (int *)FUN_00bf9770(piVar5,iVar10);
    if (((*piVar8 == 0) && (piVar8[1] == 0)) && (piVar8[2] == 0)) goto LAB_00e2bac6;
    bVar2 = true;
  }
  piVar8 = (int *)FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  puStack_7c = (undefined1 *)0xe2badd;
  FUN_00bf2170(piVar5,piVar8);
  FUN_00bef6d0((int)piVar5);
  puStack_7c = (undefined1 *)0xe2bb1b;
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  if ((bVar2) && ((char)((uint)puVar21 >> 0x18) == '\0')) {
    puStack_7c = (undefined1 *)0xffff0000;
  }
  else {
    puStack_7c = (undefined1 *)0xffffffff;
  }
  (**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
  SP_cString_cString_df0910(aiStack_30,0xc0152a6d,0x64a7064);
  psVar11 = (short *)SP_cString_c_str((int)aiStack_30);
  sVar1 = *psVar11;
  psVar12 = psVar11;
  while (sVar1 != 0) {
    psVar12 = psVar12 + 1;
    sVar1 = *psVar12;
  }
  FUN_00429580(&stack0xffffffac,psVar11,psVar11 + ((int)psVar12 - (int)psVar11 >> 1));
  iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  iVar10 = FUN_00bf2100(piVar5,iVar10);
  if (iVar10 == 0) {
    iVar10 = FUN_00bf0c50((int)piVar5);
    iVar19 = FUN_0113ab90();
    if (iVar10 < iVar19) {
      iVar10 = 0x6562784;
    }
    else {
      iVar10 = 0x65cd6f2;
    }
    SP_cString_cString_df0910(aiStack_44,0xc0152a6d,iVar10);
    psVar12 = (short *)SP_cString_c_str((int)aiStack_44);
    FUN_00599bb0(&stack0xffffffac,psVar12);
    param_1 = puVar21;
    SP_cString_cString(aiStack_44);
  }
  else {
    iVar19 = 0;
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    iVar10 = GetVehicleResourceTag(iVar10,iVar19);
    piVar8 = (int *)FUN_00bf9770(piVar5,iVar10);
    if (((*piVar8 == 0) && (piVar8[1] == 0)) && (piVar8[2] == 0)) {
      iVar10 = 0x657690b;
    }
    else {
      iVar10 = 0x671fb71;
    }
    SP_cString_cString_df0910(aiStack_44,0xc0152a6d,iVar10);
    psVar12 = (short *)SP_cString_c_str((int)aiStack_44);
    FUN_00599bb0(&stack0xffffffac,psVar12);
    SP_cString_cString(aiStack_44);
  }
  FUN_00806de0(piVar6,-0x54);
  SP_cString_cString(aiStack_30);
  piVar6 = cSPUILayout_FindWindowByID(param_1 + 0xc,0x62d6908,'\x01');
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  iVar10 = FUN_00bf2100(piVar5,iVar10);
  if (0 < iVar10) {
    iVar19 = 1;
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    iVar10 = GetVehicleResourceTag(iVar10,iVar19);
    piVar8 = (int *)FUN_00bf9770(piVar5,iVar10);
    if (((*piVar8 != 0) || (piVar8[1] != 0)) || (piVar8[2] != 0)) {
      pfVar17 = (float *)&DAT_016ac548;
      pfVar13 = (float *)FUN_00fa0e00(*(int *)(param_1 + 0xa8));
      FUN_0041dd30(pfVar13,pfVar17);
    }
  }
  piVar8 = (int *)FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  fVar15 = FUN_00bf2170(piVar5,piVar8);
  fVar16 = FUN_00bef6d0((int)piVar5);
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 2);
  (**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
  puVar22 = &_Src_01667bac;
  SP_cString_cString_df0910(&stack0xffffffa8,0xc0152a6d,0x64a705d);
  psVar11 = (short *)SP_cString_c_str((int)&stack0xffffffa8);
  sVar1 = *psVar11;
  psVar12 = psVar11;
  while (sVar1 != 0) {
    psVar12 = psVar12 + 1;
    sVar1 = *psVar12;
  }
  FUN_00429580(&stack0xffffff98,psVar11,psVar11 + ((int)psVar12 - (int)psVar11 >> 1));
  pfVar13 = (float *)FUN_00fa0e00(*(int *)(param_1 + 0xa8));
  if (((*pfVar13 == _DAT_016ac548) && (pfVar13[1] == _DAT_016ac54c)) &&
     (pfVar13[2] == _DAT_016ac550)) {
    iVar10 = 0x65767b3;
LAB_00e2befd: ;
    SP_cString_cString_df0910(aiStack_44,0xc0152a6d,iVar10);
    psVar12 = (short *)SP_cString_c_str((int)aiStack_44);
    FUN_00599bb0(&stack0xffffff98,psVar12);
    SP_cString_cString(aiStack_44);
  }
  else {
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    iVar10 = FUN_00bf2100(piVar5,iVar10);
    if (iVar10 != 0) {
      piVar8 = (int *)&stack0xffffff8c;
      iVar19 = 1;
      iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
      iVar10 = GetVehicleResourceTag(iVar10,iVar19);
      piVar14 = (int *)FUN_00bf9770(piVar5,iVar10);
      cVar4 = FUN_004eb930(piVar14,piVar8);
      if (cVar4 == '\0') {
        if ((float10)(float)fVar15 <= fVar16) goto LAB_00e2bf27;
        iVar10 = 0x671fb71;
      }
      else {
        iVar10 = 0x657690c;
      }
      goto LAB_00e2befd;
    }
    iVar10 = FUN_00bf0c50((int)piVar5);
    iVar19 = FUN_0113ab90();
    if (iVar10 < iVar19) {
      iVar10 = 0x6562784;
    }
    else {
      iVar10 = 0x65cd6f2;
    }
    SP_cString_cString_df0910(aiStack_44,0xc0152a6d,iVar10);
    psVar12 = (short *)SP_cString_c_str((int)aiStack_44);
    FUN_00599bb0(&stack0xffffff98,psVar12);
    SP_cString_cString(aiStack_44);
    param_1 = puStack_7c;
  }
LAB_00e2bf27: ;
  FUN_00806de0(piVar6,(char)puVar22);
  SP_cString_cString((int *)&stack0xffffffa8);
  if ((2 < (int)((int)&DAT_01667bae - (int)puVar22 & 0xfffffffeU)) && (puVar22 != (undefined *)0x0))
  {
    FUN_00f47380((int)puVar22);
  }
  piVar6 = cSPUILayout_FindWindowByID(param_1 + 0xc,0x62d690f,'\x01');
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1);
  iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  iVar10 = FUN_00bf2100(piVar5,iVar10);
  if (iVar10 < 1) {
LAB_00e2bfe0: ;
    cVar4 = '\0';
  }
  else {
    iVar19 = 2;
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    iVar10 = GetVehicleResourceTag(iVar10,iVar19);
    piVar8 = (int *)FUN_00bf9770(piVar5,iVar10);
    if (((*piVar8 == 0) && (piVar8[1] == 0)) && (piVar8[2] == 0)) goto LAB_00e2bfe0;
    cVar4 = '\x01';
  }
  piVar8 = (int *)FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  fVar15 = FUN_00bf2170(piVar5,piVar8);
  fVar18 = (float)fVar15;
  fVar15 = FUN_00bef6d0((int)piVar5);
  bVar2 = (float10)fVar18 <= fVar15;
  if ((cVar4 == '\0') || (!bVar2)) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 2,uVar9);
  if (bVar2) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = 0xffff0000;
  }
  (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), uVar9);
  puStack_7c = &_Src_01667bac;
  puVar20 = &DAT_01667bae;
  SP_cString_cString_df0910(&stack0xffffff94,0xc0152a6d,0x64a7057);
  psVar11 = (short *)SP_cString_c_str((int)&stack0xffffff94);
  sVar1 = *psVar11;
  psVar12 = psVar11;
  while (sVar1 != 0) {
    psVar12 = psVar12 + 1;
    sVar1 = *psVar12;
  }
  FUN_00429580(&puStack_7c,psVar11,psVar11 + ((int)psVar12 - (int)psVar11 >> 1));
  FUN_00cf74c0();
  bVar3 = FUN_00cf7600();
  if (bVar3) {
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    iVar10 = FUN_00bf2100(piVar5,iVar10);
    if (iVar10 == 0) {
      iVar10 = FUN_00bf0c50((int)piVar5);
      iVar19 = FUN_0113ab90();
      if (iVar10 < iVar19) {
        iVar10 = 0x6562784;
      }
      else {
        iVar10 = 0x65cd6f2;
      }
    }
    else {
      piVar8 = (int *)&stack0xffffff78;
      iVar19 = 2;
      iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
      iVar10 = GetVehicleResourceTag(iVar10,iVar19);
      piVar5 = (int *)FUN_00bf9770(piVar5,iVar10);
      cVar4 = FUN_004eb930(piVar5,piVar8);
      if (cVar4 == '\0') {
        if (bVar2) goto LAB_00e2c174;
        iVar10 = 0x671fb71;
      }
      else {
        iVar10 = 0x657690d;
      }
    }
  }
  else {
    iVar10 = 0x65767bb;
  }
  SP_cString_cString_df0910(&stack0xffffffa8,0xc0152a6d,iVar10);
  psVar12 = (short *)SP_cString_c_str((int)&stack0xffffffa8);
  FUN_00599bb0(&puStack_7c,psVar12);
  SP_cString_cString((int *)&stack0xffffffa8);
LAB_00e2c174: ;
  FUN_00806de0(piVar6,(char)puStack_7c);
  SP_cString_cString((int *)&stack0xffffff94);
  if ((2 < (int)((int)puVar20 - (int)puStack_7c & 0xfffffffeU)) && (puStack_7c != (undefined *)0x0))
  {
    FUN_00f47380((int)puStack_7c);
  }
  FUN_00804f50('\x01');
  return;
}
#undef puStack_7c
#undef aiStack_44
#undef aiStack_30
#undef _DAT_016ac548
#undef _DAT_016ac54c
#undef _DAT_016ac550
