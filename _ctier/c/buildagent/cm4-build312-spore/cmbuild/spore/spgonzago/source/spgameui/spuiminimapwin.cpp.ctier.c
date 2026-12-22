/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SP_cSPUILargeAssetView_DoMessage @ 0x0066d430 (SporeApp(V2).c:337204) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint FUN_0066d430_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0066d803();
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined3 extraout_var;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined3 extraout_var_00;
  uint3 uVar12;
  int iVar13;
#define local_14 GHIDRA_FVAR(undefined8, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar4 = (undefined8 *)param_2[2];
  if ((undefined8 *)0x1b < puVar4) {
    if (puVar4 == (undefined8 *)0x1c) {
      if ((int *)*param_2 != (int *)0x0) {
        iVar11 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
        if (iVar11 == 0x53d6fe29) {
          puVar4 = (undefined8 *)0x53d6fe29;
          if (*(void **)((int)this + 0x90) != (void *)0x0) {
            puVar4 = (undefined8 *)FUN_00834c60(*(void **)((int)this + 0x90),'\0');
          }
        }
        else {
          puVar4 = (undefined8 *)(iVar11 + 0x4b2511b0);
          if ((puVar4 < (undefined8 *)0x5) && (*(void **)((int)this + 0x84) != (void *)0x0)) {
            uVar7 = FUN_00599560(*(void **)((int)this + 0x84));
            return uVar7 & 0xffffff00;
          }
        }
      }
    }
    else if (puVar4 == (undefined8 *)0x287259f6) {
      iVar11 = param_2[3];
      if (iVar11 < 0x54acb9f2) {
        if (iVar11 == 0x54acb9f1) {
          uVar7 = FUN_006571e0(*(void **)((int)this + 0x70),0,(int *)0x0,0);
          return uVar7 & 0xffffff00;
        }
        if (iVar11 == 0x6135298) {
          piVar8 = *(int **)((int)this + 0x74);
          if (piVar8 != (int *)0x0) {
            piVar5 = (int *)FUN_0067de40();
            piVar5 = (int *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
            iVar11 = *piVar5;
            uVar6 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), 0);
            (**(code **)(iVar11 + 0x34))(uVar6);
          }
          FUN_00809db0((int)this + 8,(undefined4 *)&DAT_01527f2c);
          return CONCAT31(extraout_var_00,1);
        }
        if ((iVar11 == 0x53d6fe2a) && (*(int *)((int)this + 0x78) != 0)) {
          local_14 = SP_Pollen_PollinatorAssetMetadata_GetAuthorServerID(*(int *)((int)this + 0x78));
          piVar8 = (int *)SP_MessageServer();
          uVar6 = (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x6299932,&local_14,0);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else {
        if (iVar11 == 0x74174c59) {
          piVar8 = (int *)SP_MessageServer();
          uVar6 = (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x14ac4938,0,0);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        if (iVar11 == 0x74d01473) {
          puVar4 = (undefined8 *)0x0;
          if (*(int *)((int)this + 0x7c) != 0) {
            iVar11 = *(int *)(*(int *)((int)this + 0x7c) + 0x118);
            puVar4 = (undefined8 *)0x0;
            if (iVar11 != 0) {
              if ((*(uint *)(iVar11 + 4) >> 2 & 1) == 0) {
                *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) | 4;
              }
              else {
                *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 0xfffffffb;
              }
              iVar11 = *(int *)(*(int *)((int)this + 0x7c) + 0x118);
              uVar12 = (uint3)((uint)iVar11 >> 8);
              if ((*(uint *)(iVar11 + 4) >> 10 & 1) != 0) {
                *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 0xfffffbff;
                return (uint)uVar12 << 8;
              }
              *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) | 0x400;
              return (uint)uVar12 << 8;
            }
          }
        }
      }
    }
    goto LAB_0066dac6;
  }
  if (puVar4 == (undefined8 *)0x1b) {
    piVar8 = (int *)*param_2;
    if (piVar8 != (int *)0x0) {
      iVar11 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
      if (iVar11 == 0x53d6fe29) {
        puVar4 = (undefined8 *)0x53d6fe29;
        if (*(void **)((int)this + 0x90) != (void *)0x0) {
          uVar7 = FUN_00834a00(*(void **)((int)this + 0x90),0);
          return uVar7 & 0xffffff00;
        }
      }
      else {
        puVar4 = (undefined8 *)(iVar11 + 0x4b2511b0);
        if (puVar4 < (undefined8 *)0x5) {
          local_14 = 0;
          uStack_c = 0;
          if ((*(int **)((int)this + 0x74) != (int *)0x0) &&
             (cVar3 = (**(code **)(**(int **)((int)this + 0x74) + 0x8c))((void *)(*(int *)((int)this + 0x74)), &local_14), cVar3 != '\0'))
          {
            iVar11 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
            iVar11 = *(int *)((int)local_14 + (iVar11 + 0x4b2511b0) * 4);
            if ((*(void **)((int)this + 0x84) != (void *)0x0) && (iVar11 != 0)) {
              FUN_00599be0(*(void **)((int)this + 0x84),iVar11);
              (**(code **)(**(int **)((int)this + 0x84) + 0x20))((void *)(*(int *)((int)this + 0x84)));
              FUN_00599530(*(void **)((int)this + 0x84));
              cVar3 = '\x01';
              piVar5 = (int *)FUN_00828100(*(int *)((int)this + 0x84));
              FUN_00808b20(piVar8,piVar5,cVar3);
            }
          }
          uVar7 = FUN_007a41a0((int *)&local_14);
          return uVar7 & 0xffffff00;
        }
      }
    }
    goto LAB_0066dac6;
  }
  if (puVar4 != (undefined8 *)&DAT_00000001) {
    if (puVar4 == (undefined8 *)0x2) {
      puVar4 = (undefined8 *)0x0;
      if (*(int **)((int)this + 0x7c) != (int *)0x0) {
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x7c) + 0x34))((void *)(*(int *)((int)this + 0x7c)));
        puVar4 = (undefined8 *)SPUIHelpers_IsWindowVisibleRecursive(piVar8);
        if (((char)puVar4 != '\0') &&
           (puVar4 = (undefined8 *)
                     (**(code **)(**(int **)((int)this + 0x7c) + 0x18))((void *)(*(int *)((int)this + 0x7c)), param_1,param_2),
           (char)puVar4 != '\0')) {
          return CONCAT31((int3)((uint)puVar4 >> 8),1);
        }
      }
    }
    else {
      puVar4 = (undefined8 *)((int)puVar4 + -9);
      if (puVar4 == (undefined8 *)0x0) {
        puVar1 = (undefined8 *)param_2[1];
        if ((*(int **)((int)this + 0x3c) != (int *)0x0) &&
           (puVar4 = (undefined8 *)(**(code **)(**(int **)((int)this + 0x3c) + 0x10))((void *)(*(int *)((int)this + 0x3c))),
           puVar1 == puVar4)) {
          piVar8 = *(int **)((int)this + 0x3c);
          piVar5 = (int *)WindowManager();
          iVar11 = *piVar5;
          uVar6 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), *(undefined4 *)((int)this + 0x3c),param_2,0);
          puVar4 = (undefined8 *)(**(code **)(iVar11 + 0x10))(uVar6);
        }
        if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
           (puVar4 = (undefined8 *)(**(code **)(**(int **)((int)this + 0x40) + 0x10))((void *)(*(int *)((int)this + 0x40))),
           puVar1 == puVar4)) {
          piVar8 = *(int **)((int)this + 0x40);
          piVar5 = (int *)WindowManager();
          iVar11 = *piVar5;
          uVar6 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), *(undefined4 *)((int)this + 0x40),param_2,0);
          uVar7 = (**(code **)(iVar11 + 0x10))(uVar6);
          return uVar7 & 0xffffff00;
        }
      }
    }
    goto LAB_0066dac6;
  }
  bVar2 = FUN_006a25a0(DAT_015fd918,0xb4daca6a);
  puVar4 = (undefined8 *)CONCAT31(extraout_var,bVar2);
  if ((bVar2) && (*(int **)((int)this + 0x74) != (int *)0x0)) {
    puVar4 = (undefined8 *)(**(code **)(**(int **)((int)this + 0x74) + 0x40))((void *)(*(int *)((int)this + 0x74)));
    local_14 = *puVar4;
    uStack_c = *(undefined4 *)(puVar4 + 1);
    if (*(int *)((int)puVar4 + 4) != 0x2b978c46) goto switchD_0066d5a5_default;
    puVar4 = (undefined8 *)(param_2[4] + -0x31);
    switch((int)(puVar4)) {
    case 0x0: ;
      iVar13 = -0x5bd98cf5;
      iVar11 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x5bd98cf5);
      if (iVar11 < 1) {
        if (iVar11 == 0) {
          uVar6 = 0xcfb01b93;
        }
        else if (iVar11 == -0x57139067) {
          uVar6 = 0x5ece4770;
        }
        else {
          if (iVar11 != -0x304fe46d) goto LAB_0066d803;
          uVar6 = 0xa8ec6f99;
        }
        break;
      }
LAB_0066d803: ;
      SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,iVar13);
      goto LAB_0066d5f3;
    case 0x1: ;
      iVar13 = -0x52a9f7f4;
      iVar11 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x52a9f7f4);
      if (iVar11 < 1) {
        if (iVar11 == 0) {
          uVar6 = 0x17e5ef84;
        }
        else {
          if ((iVar11 == -0x4621ea0e) || (iVar11 != -0x2ea626f)) goto LAB_0066d803;
          uVar6 = 0xb9de15f2;
        }
      }
      else {
        if (iVar11 != 0x17e5ef84) goto LAB_0066d803;
        uVar6 = 0xfd159d91;
      }
      break;
    case 0x2: ;
      iVar13 = -0x8e05cef;
      iVar11 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x8e05cef);
      if (iVar11 < 0xcac124e) {
        if (iVar11 == 0xcac124d) {
          uVar6 = 0x60a78928;
        }
        else {
          if ((iVar11 == -0x3d356b6b) || (iVar11 != 0)) goto LAB_0066d803;
          uVar6 = 0xcac124d;
        }
      }
      else {
        if (iVar11 != 0x60a78928) goto LAB_0066d803;
        uVar6 = 0xc2ca9495;
      }
      break;
    case 0x3: ;
      iVar13 = -0x414ad735;
      iVar11 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x414ad735);
      if (0x3360727f < iVar11) goto LAB_0066d803;
      if (iVar11 == 0x3360727f) {
        uVar6 = 0x6aeb96a1;
      }
      else if (iVar11 == 0) {
        uVar6 = 0xa35d0f5;
      }
      else {
        if (iVar11 != 0xa35d0f5) goto LAB_0066d803;
        uVar6 = 0x3360727f;
      }
      break;
    case 0x4: ;
      SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,-0x5bd98cf5);
      SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,-0x52a9f7f4);
      SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,-0x8e05cef);
      SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,-0x414ad735);
      uVar7 = SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,0x2db6dad3);
      return uVar7 & 0xffffff00;
    default: ;
      goto switchD_0066d5a5_default;
    }
    SP_W1G2_55_SummarizeVehiclePart((undefined4 *)&local_14,uVar6);
LAB_0066d5f3: ;
    iVar11 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x5bd98cf5);
    iVar13 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x52a9f7f4);
    iVar9 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x8e05cef);
    iVar10 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x414ad735);
    uVar6 = SP_W1G2_55_KeyCombine(iVar11,iVar13,iVar9,iVar10);
    puVar4 = (undefined8 *)SP_W1G2_55_SummarizeVehiclePart((undefined4 *)&local_14,uVar6);
  }
switchD_0066d5a5_default: ;
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x7c) + 0x34))((void *)(*(int *)((int)this + 0x7c)));
    puVar4 = (undefined8 *)SPUIHelpers_IsWindowVisibleRecursive(piVar8);
    if (((char)puVar4 != '\0') &&
       (puVar4 = (undefined8 *)(**(code **)(**(int **)((int)this + 0x7c) + 0x18))((void *)(*(int *)((int)this + 0x7c)), param_1,param_2),
       (char)puVar4 != '\0')) {
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    }
  }
LAB_0066dac6: ;
  return (uint)puVar4 & 0xffffff00;
}
#undef local_14
#undef uStack_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00bdd120 @ 0x00bdd120 (SporeApp(V2).c:1264322) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00bdd120_ghidra(void *this, double param_1_, int param_2)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffa4;
  int iVar1;
  void *this_00;
  int *piVar2;
  undefined *puVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define auStack_4c GHIDRA_FARR(undefined4, [3], 0x4c)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar1 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  if (param_2 != iVar1) {
    if (*(int *)((int)this + 0x75c) == -1) {
      *(int *)((int)this + 0x75c) = param_2;
    }
    iVar1 = param_2;
    this_00 = (void *)FUN_00b3d300();
    piVar2 = FUN_00b25f40(this_00,iVar1);
    iVar1 = FUN_00bf01e0((int)piVar2);
    fVar4 = (param_1 * 8.0) / ((float)iVar1 + 6.0);
    if (*(int *)((int)this + 0x75c) == param_2) {
      fVar4 = *(float *)((int)this + 0x758) + fVar4;
    }
    else {
      fVar4 = *(float *)((int)this + 0x758) - fVar4;
    }
    *(float *)((int)this + 0x758) = fVar4;
    if (fVar4 < 0.0) {
      *(int *)((int)this + 0x75c) = param_2;
      *(float *)((int)this + 0x758) = -fVar4;
      return;
    }
    if (100.0 < fVar4) {
      *(undefined4 *)((int)this + 0x758) = 0x42c80000;
      FUN_00b3d300();
      iVar1 = FUN_00b1f9d0();
      if (*(int *)((int)this + 0x75c) == iVar1) {
        LOCK();
        uStack_3c = 0;
        UNLOCK();
        ppuStack_40 = &PTR_FUN_013eb844;
        uStack_8 = 0;
        uStack_10 = 0x53039b6;
        uStack_30 = 0xffffff00;
        pvStack_38 = this;
        piVar2 = (int *)GetServer();
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), uStack_10,&ppuStack_40);
        puVar3 = (undefined *)FUN_00b5b800();
        if ((puVar3 == &DAT_01654c04) && (*(char *)((int)this + 0x58c) == '\0')) {
          *(undefined1 *)((int)this + 0x58c) = 1;
          (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120), &stack0xffffffa4,0,0);
          uVar6 = 0xaa9a8ed7;
          uVar5 = 0x927dca97;
          FUN_00cf74c0();
          SP_cCivModeStrategy_PostFeedbackEvent(this,uVar5,uVar6);
        }
        FUN_00421cf0(auStack_4c);
      }
    }
  }
  return;
}
#undef auStack_4c
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef uStack_30
#undef uStack_10
#undef uStack_8

// FUN_00e0ad00 @ 0x00e0ad00 (SporeApp(V2).c:1593238) [ci_lift, unknown_ret]
undefined4 FUN_00e0ad00_ghidra(void *this, uint param_1)
{
  *(uint *)((int)this + 0x35c) = *(uint *)((int)this + 0x35c) | param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e0ad10 @ 0x00e0ad10 (SporeApp(V2).c:1593247)
void FUN_00e0ad10(int param_1, int param_2, uint param_3, uint param_4, uint param_5, uint param_6)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int local_34;
  
  uVar8 = param_5 >> 0x10;
  uVar1 = param_5 & 0xff;
  uVar9 = param_5 >> 8;
  uVar2 = param_3 & 0xff;
  iVar3 = (param_4 & 0xff) - uVar2;
  uVar12 = param_3 >> 0x10 & 0xff;
  uVar10 = param_3 >> 8 & 0xff;
  iVar13 = (param_4 >> 8 & 0xff) - uVar10;
  iVar17 = (param_4 >> 0x10 & 0xff) - uVar12;
  uVar4 = (uint)(param_2 << 4) / param_6;
  iVar16 = 0;
  iVar15 = 0xff - param_2;
  iVar5 = -param_2;
  local_34 = -(iVar3 * param_2);
  iVar14 = -(iVar13 * param_2);
  param_4 = 0;
  param_3 = 0;
  param_5 = 0;
  iVar18 = -(iVar17 * param_2);
  do {
    if ((param_2 < iVar16) || (param_2 == 0)) {
      if (iVar5 < 5) {
        *(undefined4 *)(param_1 + iVar16 * 4) = 0xffbe9f50;
        *(undefined4 *)(param_1 + 0x400 + iVar16 * 4) = 0xffae8f40;
      }
      else {
        uVar11 = iVar18 / iVar15 + uVar12;
        uVar6 = (iVar14 / iVar15 + uVar10 & 0xff) << 8;
        uVar7 = local_34 / iVar15 + uVar2 & 0xff;
        *(uint *)(param_1 + iVar16 * 4) = (uVar11 & 0xff) << 0x10 | uVar6 | uVar7 | 0xff000000;
        *(uint *)(param_1 + 0x400 + iVar16 * 4) =
             ((uVar11 & 0xff) * param_6 & 0xfffffff0) << 0xc | (uVar6 >> 4) * param_6 & 0xffffff00 |
             uVar7 * param_6 >> 4 | 0xff000000;
      }
    }
    else {
      *(uint *)(param_1 + iVar16 * 4) =
           (((int)param_5 / param_2 | 0xff00U) << 8 | (int)param_3 / param_2) << 8 |
           (int)param_4 / param_2;
      *(uint *)(param_1 + 0x400 + iVar16 * 4) =
           (((int)param_5 / (int)uVar4 | 0xff00U) << 8 | (int)param_3 / (int)uVar4) << 8 |
           (int)param_4 / (int)uVar4;
    }
    param_5 = param_5 + (uVar8 & 0xff);
    param_4 = param_4 + uVar1;
    local_34 = local_34 + iVar3;
    iVar18 = iVar18 + iVar17;
    iVar14 = iVar14 + iVar13;
    param_3 = param_3 + (uVar9 & 0xff);
    iVar16 = iVar16 + 1;
    iVar5 = iVar5 + 1;
  } while (iVar16 < 0x100);
  return;
}

// FUN_00e0b990 @ 0x00e0b990 (SporeApp(V2).c:1593636) [ci_lift, frame, vcall_this]
#undef DAT_016a1fa0
#undef DAT_016a2028
#undef _DAT_016a202c
#undef _DAT_016a2030
#undef _DAT_016a2034
#define DAT_016a1fa0 (*(char *)GIMG(0x16a1fa0))
#define DAT_016a2028 (*(DWORD *)GIMG(0x16a2028))
#define _DAT_016a202c (*(undefined4 *)GIMG(0x16a202c))
#define _DAT_016a2030 (*(undefined4 *)GIMG(0x16a2030))
#define _DAT_016a2034 (*(undefined4 *)GIMG(0x16a2034))
uint FUN_00e0b990_ghidra(void *this, float *param_1, int param_2, undefined4 param_3, int param_4_)
{
  GHIDRA_FRAME(0x8);
  char param_4 = (char)param_4_;
  undefined8 uVar1;
  undefined4 uVar2;
  void *this_00;
  undefined *puVar3;
  int iVar4;
  void *this_01;
  uint uVar5;
  void *pvVar6;
  int *this_02;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 uVar10;
  void *pvVar11;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  uVar2 = FUN_00e0a950();
  if (DAT_016a2038 == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    DAT_016a2028 = (DWORD)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    DAT_016a2028 = local_8.s.LowPart;
  }
  this_00 = (void *)0x0;
  _DAT_016a2030 = 0;
  _DAT_016a2034 = 0;
  DAT_016a1fa0 = 0;
  fVar8 = param_1[1] - *(float *)((int)this + 0x308);
  fVar7 = *param_1 - *(float *)((int)this + 0x304);
  fVar9 = param_1[2] - *(float *)((int)this + 0x30c);
  _DAT_016a202c = local_8.s.HighPart;
  if (0.001 < fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c05) {
      this_00 = (void *)FUN_00b3d380();
      if ((*(byte *)((int)this_00 + 0x48) & 1) == 0) {
        iVar4 = FUN_01002bd0();
        this_00 = (void *)0x0;
        if ((iVar4 != 0) && (this_00 = (void *)FUN_01021080(), this_00 == (void *)0x0)) {
          uVar10 = 1;
          pvVar6 = this_00;
          pvVar11 = this_00;
          this_01 = (void *)FUN_00ffbe50();
          uVar5 = FUN_00ffc350(this_01,param_1,(char)this_00,uVar10,(char)pvVar6,(char)pvVar11);
          return uVar5 & 0xffffff00;
        }
      }
    }
    else if (puVar3 == &DAT_01654c01) {
      iVar4 = FUN_00b3d300();
      pvVar6 = (void *)FUN_00b1fdb0(iVar4);
      this_00 = (void *)0x0;
      if (pvVar6 != (void *)0x0) {
        uVar5 = FUN_00c1c1d0(pvVar6,2,param_1,0x3f800000,0x40000000);
        return uVar5 & 0xffffff00;
      }
    }
    else {
      this_00 = (void *)FUN_00b3d280();
      if (this_00 != (void *)0x0) {
        if (puVar3 == &DAT_01654c04) {
          if (param_4 != '\0') {
            if (param_2 != 0x3ea) {
              FUN_00b146a0(this_00,param_1,1.4013e-45,0);
              FUN_00b16270(this_00);
              iVar4 = FUN_00cf74c0();
              uVar5 = FUN_00cf8d70(iVar4);
              return uVar5 & 0xffffff00;
            }
            iVar4 = FUN_00cf74c0();
            iVar4 = GetThreadPriority_4c08ac(iVar4);
            uVar5 = FUN_00cf2520(iVar4);
            return uVar5 & 0xffffff00;
          }
          if ((char)uVar2 != '\0') {
            if (param_2 == 1000) {
              FUN_00b146a0(this_00,param_1,1.4013e-45,1);
              iVar4 = FUN_00cf74c0();
              uVar5 = FUN_00cf8d70(iVar4);
              return uVar5 & 0xffffff00;
            }
            return (uint)this_00 & 0xffffff00;
          }
        }
        else {
          if (param_4 != '\0') {
            this_02 = (int *)FUN_00cd40b0();
            if (param_2 == 0x3ea) {
              (**(code **)(*this_02 + 0x70))((void *)(this_02));
              uVar5 = FUN_00cd02d0(param_1);
              return uVar5 & 0xffffff00;
            }
            FUN_00b146a0(this_00,param_1,1.4013e-45,0);
            FUN_00b16270(this_00);
            FUN_00cd4b70(this_02,'\0');
            this_00 = (void *)FUN_00cd4460(0x56d1871);
            if (((char)this_00 == '\0') &&
               (this_00 = (void *)FUN_00cd4460(0x64be5ff), (char)this_00 != '\0')) {
              uVar5 = FUN_00cd6980(this_02,0x64d44f9);
              return uVar5 & 0xffffff00;
            }
            return (uint)this_00 & 0xffffff00;
          }
          if ((char)uVar2 != '\0') {
            if (param_2 == 1000) {
              FUN_00b146a0(this_00,param_1,1.4013e-45,1);
              pvVar6 = (void *)FUN_00cd40b0();
              FUN_00cd4b70(pvVar6,'\0');
              this_00 = (void *)FUN_00cd4460(0x56d1871);
              if (((char)this_00 == '\0') &&
                 (this_00 = (void *)FUN_00cd4460(0x64be5ff), (char)this_00 != '\0')) {
                uVar5 = FUN_00cd6980(pvVar6,0x64d44f9);
                return uVar5 & 0xffffff00;
              }
            }
            return (uint)this_00 & 0xffffff00;
          }
        }
        this_00 = (void *)FUN_00e0a9a0(param_1,param_2,param_3);
      }
    }
  }
  return (uint)this_00 & 0xffffff00;
}
#undef local_8
#undef DAT_016a1fa0
#undef DAT_016a2028
#undef _DAT_016a202c
#undef _DAT_016a2030
#undef _DAT_016a2034
#define DAT_016a1fa0 (*(undefined1 *)GIMG(0x16a1fa0))
#define DAT_016a2028 (*(undefined4 *)GIMG(0x16a2028))

// FUN_00e0bcb0 @ 0x00e0bcb0 (SporeApp(V2).c:1593770) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00e0bcb0_ghidra(void *this, float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 extraout_EAX;
  int *piVar5;
  float10 fVar6;
  float *pfVar7;
  float fVar8;
#define afStack_8 GHIDRA_FARR(float, [2], 0x8)
  
  uVar1 = FUN_00b3d350();
  if (uVar1 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(uVar1 + 0x24);
  }
  if (piVar5 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
    uVar1 = 0;
    if (iVar2 != 0) {
      fVar8 = *(float *)((int)this + 0x350);
      pfVar4 = (float *)((int)this + 0x344);
      pfVar7 = (float *)((int)this + 0x338);
      uVar3 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
      pfVar4 = FUN_00e0b580(afStack_8,uVar3,param_1,pfVar7,pfVar4,fVar8,param_3);
      *param_2 = *pfVar4;
      param_2[1] = pfVar4[1];
      param_2[1] = (float)*(int *)((int)this + 0x240) * param_2[1];
      fVar6 = FUN_00e0aa80((int)this,(float)*(int *)((int)this + 0x23c) * *param_2,param_2[1]);
      *param_2 = (float)fVar6;
      return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef afStack_8

// FUN_00e0bf40 @ 0x00e0bf40 (SporeApp(V2).c:1593923) [ci_lift, regvars, vcall_this]
void FUN_00e0bf40_ghidra(void *this, float *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int *piVar9;
  undefined *puVar10;
  int iVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  undefined4 unaff_retaddr;
  undefined4 uStack_10;
  
  pfVar8 = (float *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
  fVar14 = *pfVar8;
  fVar1 = pfVar8[1];
  fVar2 = pfVar8[2];
  fVar3 = pfVar8[3];
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar13 = (float)*(byte *)((int)(*(float *)((int)this + 0x218) * fVar5) + 0x280 + (int)this) *
           *(float *)((int)this + 0x220);
  piVar12 = (int *)((int)this + 4);
  uStack_10 = 1;
  pfVar8 = (float *)(**(code **)(*(int *)((int)this + 4) + 0x38))((void *)((int)this + 4));
  fVar6 = pfVar8[2];
  fVar7 = *pfVar8;
  piVar9 = (int *)FUN_0067dd10();
  puVar10 = (undefined *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
  if (((puVar10 == &DAT_01654c02) || ((puVar10 == &DAT_01654c10 && (param_3 == '\0')))) &&
     ((fVar14 = (fVar2 - fVar14) * 2.0, fVar4 < fVar14 + fVar13 ||
      (((fVar6 - fVar7) - fVar13) - fVar14 < fVar4)))) {
    uStack_10 = 0;
  }
  fVar14 = (fVar3 - fVar1) * 0.5;
  if (((puVar10 != &DAT_01654c02) && ((puVar10 != &DAT_01654c10 || (param_3 != '\0')))) ||
     ((fVar14 <= fVar5 &&
      (iVar11 = (**(code **)(*piVar12 + 0x38))((void *)(piVar12)),
      fVar5 <= (*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4)) - fVar14)))) {
    if ((fVar14 <= fVar5) &&
       (iVar11 = (**(code **)(*piVar12 + 0x38))((void *)(piVar12)),
       (*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4)) - fVar14 < fVar5)) {
      (**(code **)(*piVar12 + 0x38))((void *)(piVar12));
    }
  }
  else {
    uStack_10 = 0;
  }
  (**(code **)(*param_2 + 0x7c))((void *)(param_2), 1,uStack_10);
  (**(code **)(*param_2 + 100))((void *)(param_2), fVar3 - fVar1,unaff_retaddr);
  return;
}

// FUN_00e0c1f0 @ 0x00e0c1f0 (SporeApp(V2).c:1593985) [vcall_this]
void FUN_00e0c1f0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_1;
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] + 1e-08);
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  *(float *)((int)this + 0x338) = fVar1 * fVar4;
  *(float *)((int)this + 0x33c) = fVar4 * fVar2;
  *(float *)((int)this + 0x340) = fVar4 * fVar3;
  (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  *(uint *)((int)this + 0x35c) = *(uint *)((int)this + 0x35c) | 3;
  return;
}

// FUN_00e0c2a0 @ 0x00e0c2a0 (SporeApp(V2).c:1594008) [vcall_this, vcall_this_var]
void FUN_00e0c2a0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  code *pcVar1;
  
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  pcVar1 = *(code **)(*(int *)((int)this + 4) + 0x90);
  *(float *)((int)this + 0x350) = (1.0 - param_1) * DAT_015a4c00;
  (*pcVar1)((void *)((int)this + 4));
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  *(uint *)((int)this + 0x35c) = *(uint *)((int)this + 0x35c) | 3;
  return;
}

// FUN_00e0c320 @ 0x00e0c320 (SporeApp(V2).c:1594031) [frame, vcall_this]
#undef _DAT_016a2068
#define _DAT_016a2068 (*(undefined4 *)GIMG(0x16a2068))
void FUN_00e0c320(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar10 = *(float *)((int)this + 0x990) - DAT_016a206c;
  fVar11 = *(float *)((int)this + 0x998) - DAT_016a206c;
  fVar7 = DAT_016a206c + *(float *)((int)this + 0x99c);
  fVar6 = DAT_016a206c + *(float *)((int)this + 0x994);
  *(float *)((int)this + 0x99c) = fVar7;
  fVar7 = fVar7 - fVar11;
  *(float *)((int)this + 0x994) = fVar6;
  fVar6 = fVar6 - fVar10;
  fVar8 = fVar7 * 2.0;
  *(float *)((int)this + 0x990) = fVar10;
  *(float *)((int)this + 0x998) = fVar11;
  fVar1 = _DAT_016a2068;
  fVar9 = fVar6;
  if (fVar6 < fVar8) {
    fVar9 = fVar8;
  }
  if (fVar9 < DAT_016a2064) {
    fVar9 = DAT_016a2064;
  }
  fVar10 = fVar6 * 0.5 + fVar10;
  *(float *)((int)this + 0x990) = fVar10 - fVar9 * 0.5;
  *(float *)((int)this + 0x994) = fVar9 * 0.5 + fVar10;
  fVar6 = fVar9;
  if (fVar1 < fVar9) {
    fVar6 = DAT_015a4bfc * 0.5;
  }
  *(float *)((int)this + 0x350) = fVar6 * 0.5;
  if (fVar9 <= fVar1) {
    fVar2 = (float10)fVar7 * (float10)0.5 + (float10)fVar11;
    fVar3 = (float10)(fVar6 * 0.5) + (float10)*(float *)((int)this + 0x990);
    fVar4 = (float10)fcos(fVar2);
    fVar5 = (float10)fsin(fVar3);
    local_c = (float)(fVar5 * fVar4);
    fVar3 = (float10)fcos(fVar3);
    local_8 = (float)(fVar3 * fVar4);
    fVar2 = (float10)fsin(fVar2);
    local_4 = (float)fVar2;
    FUN_00e0c1f0(this,&local_c);
  }
  if (param_1 != '\0') {
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
    (**(code **)(*(int *)this + 0x8c))((void *)(this));
    *(uint *)((int)this + 0x35c) = *(uint *)((int)this + 0x35c) | 3;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_016a2068

// FUN_00e0cba0 @ 0x00e0cba0 (SporeApp(V2).c:1594429) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e0cba0_ghidra(undefined4 param_1, undefined1 *param_2, int param_3, int param_4, float *param_5)
{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_2c;
  
  if ((DAT_016a38b4 & 1) == 0) {
    DAT_016a38b4 = DAT_016a38b4 | 1;
    DAT_016a38b0 = PTR_DAT_015a4cc4 + 0x100;
  }
  if ((DAT_016a38b4 & 2) == 0) {
    DAT_016a38b4 = DAT_016a38b4 | 2;
    DAT_016a38ac = PTR_DAT_015a4cc0 + 0x100;
  }
  if (DAT_016a38a8 == 0) {
    DAT_016a38a8 = 1;
    local_2c = 0.0;
    uVar8 = 0;
    do {
      uVar9 = uVar8 + 4;
      fVar17 = (float10)fsin((float10)local_2c);
      local_2c = local_2c + 0.024543693;
      *(float *)((int)&DAT_016a2ca8 + uVar8) = (float)fVar17;
      uVar8 = uVar9;
    } while (uVar9 < 0xc00);
  }
  fVar17 = (float10)ghidra_CIacos();
  fVar18 = (float)fVar17;
  if (0.0 < *param_5) {
    fVar18 = DAT_016a2024 - fVar18;
  }
  iVar15 = (int)((fVar18 / DAT_016a2024) * 256.0);
  piVar10 = (int *)FUN_00f48aa0();
  iVar11 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10));
  iVar2 = *(int *)(*(int *)(iVar11 + 8) + 0x10);
  iVar11 = *(int *)(*(int *)(iVar11 + 8) + 8);
  iVar12 = 0x7f - param_3;
  iVar13 = iVar12 - param_4;
  for (; iVar13 < iVar12; iVar12 = iVar12 + -1) {
    fVar18 = *(float *)(PTR_DAT_015a4cc4 + iVar12 * 4);
    fVar1 = *(float *)(DAT_016a38b0 + iVar12 * 4);
    if (iVar15 < iVar15 + 0x100) {
      fVar3 = ABS(fVar1);
      fVar7 = (float)iVar11;
      iVar16 = iVar15;
      if (iVar11 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      do {
        fVar5 = *(float *)(DAT_016a38ac + iVar16 * 4) * fVar18;
        fVar4 = -(*(float *)(PTR_DAT_015a4cc0 + iVar16 * 4) * fVar18);
        fVar20 = ABS(fVar4);
        fVar6 = ABS(fVar5);
        if ((fVar3 < fVar20) || (fVar3 < fVar6)) {
          if (fVar6 < fVar20) {
            fVar19 = (fVar5 / fVar4 + 1.0) * 0.5;
            fVar20 = (fVar1 / fVar20 + 1.0) * 0.5;
            iVar14 = 2;
            if (fVar4 < 0.0) {
              iVar14 = 3;
            }
          }
          else {
            fVar19 = (fVar1 / fVar5 + 1.0) * 0.5;
            fVar20 = (fVar4 / fVar6 + 1.0) * 0.5;
            if (fVar5 < 0.0) {
              iVar14 = 5;
            }
            else {
              iVar14 = 4;
            }
          }
        }
        else {
          fVar19 = (fVar4 / fVar1 + 1.0) * 0.5;
          fVar20 = (fVar5 / fVar3 + 1.0) * 0.5;
          if (fVar1 < 0.0) {
            iVar14 = 1;
          }
          else {
            iVar14 = 0;
          }
        }
        *param_2 = *(undefined1 *)
                    (iVar2 + 1 +
                    ((iVar14 * iVar11 + (int)(fVar7 * fVar20)) * iVar11 + (int)(fVar7 * fVar19)) * 2
                    );
        iVar16 = iVar16 + 1;
        param_2 = param_2 + 1;
      } while (iVar16 < iVar15 + 0x100);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e0d2e0 @ 0x00e0d2e0 (SporeApp(V2).c:1594672) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00e0d2e0(void *this, void *param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_00e0d6eb();
  extern uint LAB_00e0d92e();
  undefined4 in_EAX;
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined *puVar5;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define afStack_84 GHIDRA_FARR(float, [2], 0x84)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pfVar4 = (float *)((int)this + 0x304);
  if ((*(float *)((int)this + 0x304) * *(float *)((int)this + 0x304) +
       *(float *)((int)this + 0x308) * *(float *)((int)this + 0x308) +
       *(float *)((int)this + 0x30c) * *(float *)((int)this + 0x30c) <= 0.1) ||
     (*(float *)((int)this + 0x310) * *(float *)((int)this + 0x310) +
      *(float *)((int)this + 0x314) * *(float *)((int)this + 0x314) +
      *(float *)((int)this + 0x318) * *(float *)((int)this + 0x318) <= 0.9)) goto LAB_00e0d92e;
  local_64 = (int *)FUN_0095bc10(param_1,0);
  local_58 = 0xffffffff;
  local_44 = 0xffffffff;
  local_30 = 0xffffffff;
  local_1c = 0xffffffff;
  local_60 = 0.0;
  local_5c = 0.0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_40 = 0x3f800000;
  local_3c = 0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_24 = 0.0;
  local_20 = 0.0;
  local_18 = 0;
  local_14 = 0x3f800000;
  FUN_00e0bcb0(this,pfVar4,&local_7c,(float *)0x0);
  iVar1 = FUN_00b3d350();
  if (iVar1 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(iVar1 + 0x24);
  }
  if (piVar6 != (int *)0x0) {
    fVar8 = *(float *)((int)this + 0x350);
    pfVar11 = (float *)0x0;
    pfVar3 = (float *)((int)this + 0x338);
    pfVar10 = (float *)((int)this + 0x344);
    pfVar12 = pfVar4;
    uVar2 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    pfVar3 = FUN_00e0b580(&local_90,uVar2,pfVar12,pfVar3,pfVar10,fVar8,pfVar11);
    fVar8 = *(float *)((int)this + 0x350);
    fStack_74 = *pfVar3;
    local_70 = pfVar3[1];
    pfVar11 = (float *)0x0;
    pfVar3 = (float *)((int)this + 0x344);
    fStack_9c = *(float *)((int)this + 0x310) * 0.3 + *pfVar4;
    pfVar10 = (float *)((int)this + 0x338);
    fStack_98 = *(float *)((int)this + 0x308) + *(float *)((int)this + 0x314) * 0.3;
    pfVar12 = &fStack_9c;
    fStack_94 = *(float *)((int)this + 0x30c) + *(float *)((int)this + 0x318) * 0.3;
    uVar2 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    pfVar3 = FUN_00e0b580(&local_90,uVar2,pfVar12,pfVar10,pfVar3,fVar8,pfVar11);
    fVar8 = *(float *)((int)this + 0x350);
    fStack_9c = *pfVar3;
    fStack_98 = pfVar3[1];
    local_90 = *pfVar4 - *(float *)((int)this + 0x310) * 0.3;
    local_8c = *(float *)((int)this + 0x308) - *(float *)((int)this + 0x314) * 0.3;
    pfVar12 = (float *)0x0;
    fStack_88 = *(float *)((int)this + 0x30c) - *(float *)((int)this + 0x318) * 0.3;
    pfVar4 = (float *)((int)this + 0x344);
    pfVar3 = (float *)((int)this + 0x338);
    pfVar10 = &local_90;
    uVar2 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    pfVar4 = FUN_00e0b580(afStack_84,uVar2,pfVar10,pfVar3,pfVar4,fVar8,pfVar12);
    local_90 = *pfVar4;
    local_8c = pfVar4[1];
    puVar5 = (undefined *)FUN_00b5b800();
    if ((puVar5 == &DAT_01654c05) || (puVar5 == &DAT_01654c04)) {
      fVar8 = fStack_9c - 1.0;
      if ((ABS(fStack_9c - fStack_74) <= ABS((fStack_9c - 1.0) - fStack_74)) &&
         (fVar8 = fStack_9c, ABS((fStack_9c + 1.0) - fStack_74) < ABS(fStack_9c - fStack_74))) {
        fVar8 = fStack_9c + 1.0;
      }
      fStack_9c = fVar8;
      afStack_84[0] = local_90 - 1.0;
      fVar8 = afStack_84[0];
      if ((ABS(fStack_74 - local_90) <= ABS(fStack_74 - afStack_84[0])) &&
         (afStack_84[0] = local_90 + 1.0, fVar8 = local_90,
         ABS(fStack_74 - afStack_84[0]) < ABS(fStack_74 - local_90))) {
        fVar8 = afStack_84[0];
      }
      local_90 = fVar8;
      if (SQRT((fStack_9c - fStack_74) * (fStack_9c - fStack_74) +
               (fStack_98 - local_70) * (fStack_98 - local_70)) <
          SQRT((fStack_74 - local_90) * (fStack_74 - local_90) +
               (local_70 - local_8c) * (local_70 - local_8c))) goto LAB_00e0d6eb;
      fVar8 = fStack_74 * 2.0;
      local_8c = local_70 * 2.0 - local_8c;
      afStack_84[0] = 0.999;
      fStack_74 = local_8c;
      if (local_8c <= 0.0) {
        fStack_74 = 0.0;
      }
      if (0.999 <= fStack_74) {
        fStack_74 = 0.999;
      }
      fStack_9c = (float)*(int *)((int)this + 0x240) * fStack_74;
      local_8c = local_8c * (float)*(int *)((int)this + 0x240);
      fVar7 = FUN_00e0aa80((int)this,(float)*(int *)((int)this + 0x23c) * (fVar8 - local_90),
                           fStack_9c);
    }
    else {
LAB_00e0d6eb: ;
      fStack_98 = (float)*(int *)((int)this + 0x240) * fStack_98;
      fVar7 = FUN_00e0aa80((int)this,(float)*(int *)((int)this + 0x23c) * fStack_9c,fStack_98);
      local_8c = fStack_98;
    }
    local_8c = local_8c - local_78;
    local_90 = (float)fVar7 - local_7c;
  }
  iVar1 = *(int *)((int)this + 0x250);
  local_70 = -local_90;
  fVar8 = ((float)*(int *)(iVar1 + 0x20) / SQRT(local_90 * local_90 + local_8c * local_8c)) * 0.4;
  fVar9 = local_90 * fVar8;
  fVar8 = local_8c * fVar8;
  fStack_9c = ((float)*(int *)(iVar1 + 0x1c) / SQRT(local_70 * local_70 + local_8c * local_8c)) *
              0.4;
  local_24 = local_8c * fStack_9c;
  local_20 = local_70 * fStack_9c;
  local_60 = (local_7c + fVar9) - local_24;
  local_5c = (fVar8 + local_78) - local_20;
  local_4c = local_24 + local_7c + fVar9;
  local_48 = local_20 + fVar8 + local_78;
  local_34 = local_20 + (local_78 - fVar8);
  local_38 = (local_7c - fVar9) + local_24;
  local_24 = (local_7c - fVar9) - local_24;
  local_20 = (local_78 - fVar8) - local_20;
  (**(code **)(*local_64 + 0x54))((void *)(local_64), &local_60,1,iVar1);
  in_EAX = FUN_0095bb20((int)param_1);
LAB_00e0d92e: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef local_90
#undef local_8c
#undef fStack_88
#undef afStack_84
#undef local_7c
#undef local_78
#undef fStack_74
#undef local_70
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00e0d940 @ 0x00e0d940 (SporeApp(V2).c:1594862) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016a1f9c
#undef DAT_016a1fa0
#undef DAT_016a2028
#undef _DAT_015a4cb8
#undef _DAT_016a1fa4
#undef _DAT_016a1fa8
#undef _DAT_016a1fac
#undef _DAT_016a202c
#undef _DAT_016a203c
#define DAT_016a1f9c (*(int *)GIMG(0x16a1f9c))
#define DAT_016a1fa0 (*(char *)GIMG(0x16a1fa0))
#define DAT_016a2028 (*(DWORD *)GIMG(0x16a2028))
#define _DAT_015a4cb8 (*(undefined4 *)GIMG(0x15a4cb8))
#define _DAT_016a1fa4 (*(undefined4 *)GIMG(0x16a1fa4))
#define _DAT_016a1fa8 (*(undefined4 *)GIMG(0x16a1fa8))
#define _DAT_016a1fac (*(undefined4 *)GIMG(0x16a1fac))
#define _DAT_016a202c (*(undefined4 *)GIMG(0x16a202c))
#define _DAT_016a203c (*(undefined4 *)GIMG(0x16a203c))
undefined4 FUN_00e0d940_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0137e8e0();
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  int *piVar10;
  undefined4 unaff_EBX;
  undefined *unaff_ESI;
  int *piVar11;
  float10 fVar12;
  uint uVar13;
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define lStack_30 GHIDRA_FVAR(longlong, 0x30)
#define afStack_28 GHIDRA_FARR(float, [2], 0x28)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  piVar10 = (int *)((int)param_1 + 4);
  puVar4 = (undefined *)(**(code **)(*(int *)((int)param_1 + 4) + 0x28))((void *)((int)param_1 + 4));
  if (((uint)puVar4 & 1) != 0) {
    fVar12 = FUN_00805080();
    puVar1 = (undefined *)ghidra_f2p((float)fVar12);
    piVar9 = *(int **)((int)param_1 + 0x324);
    piStack_44 = (int *)((int)param_1 + 800);
    if (piVar9 != piStack_44) {
      do {
        iVar2 = piVar9[4];
        piVar11 = (int *)0x0;
        if (((piVar9[9] & 0x40103U) != 0) &&
           (piVar5 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), iVar2,1), piVar5 != (int *)0x0)) {
          piVar11 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
          piVar11 = (int *)(**(code **)(*piVar11 + 0xf0))((void *)(piVar11), iVar2 + 1,1);
          if ((piVar11 != (int *)0x0) && (*(char *)((int)param_1 + 0x238) == '\0')) {
            if (ghidra_p2f((void *)(puVar1)) < (float)piVar9[0xb] || ghidra_p2f((void *)(puVar1)) == (float)piVar9[0xb]) {
              uVar13 = (**(code **)(*piVar11 + 0x28))((void *)(piVar11));
              if ((uVar13 & 1) == 0) {
                (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,1);
              }
            }
            else {
              (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,0);
              if ((float)piVar9[0xb] + 1.0 < ghidra_p2f((void *)(puVar1))) {
                piVar5 = (int *)(**(code **)(*piVar11 + 0x10))((void *)(piVar11));
                (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), piVar11);
                piVar11 = (int *)0x0;
                piVar9[0xc] = 0;
              }
            }
          }
        }
        if ((((piVar9[9] & 0x100U) != 0) && ((int *)piVar9[10] != (int *)0x0)) &&
           (iVar6 = (**(code **)(*(int *)piVar9[10] + 0xc))(&LAB_0137e8e0), iVar6 != 0)) {
          pfVar7 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
          puStack_40 = (undefined *)ghidra_f2p(*pfVar7);
          fStack_1c = pfVar7[1];
          fStack_18 = pfVar7[2];
          pfVar8 = (float *)(piVar9 + 6);
          fStack_3c = 1.0 / SQRT(ghidra_p2f((void *)(puStack_40)) * ghidra_p2f((void *)(puStack_40)) + pfVar7[1] * pfVar7[1] +
                                 pfVar7[2] * pfVar7[2] + 1e-08);
          fStack_20 = ghidra_p2f((void *)(puStack_40)) * fStack_3c;
          *pfVar8 = fStack_20;
          fStack_1c = fStack_1c * fStack_3c;
          fStack_18 = fStack_18 * fStack_3c;
          piVar9[7] = (int)fStack_1c;
          piVar9[8] = (int)fStack_18;
          if (((*pfVar8 != _DAT_016a1fa4) || ((float)piVar9[7] != _DAT_016a1fa8)) ||
             ((float)piVar9[8] != _DAT_016a1fac)) {
            FUN_00e0bcb0(param_1,pfVar8,afStack_28,(float *)0x0);
            piVar5 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), iVar2,1);
            if (piVar5 != (int *)0x0) {
              FUN_00e0bf40(param_1,afStack_28,piVar5,'\0');
            }
          }
        }
        if ((((piVar9[9] & 0x2000U) != 0) && ((int *)piVar9[10] != (int *)0x0)) &&
           (iVar6 = (**(code **)(*(int *)piVar9[10] + 0xc))(0x4f176642), iVar6 != 0)) {
          pfVar8 = (float *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x2c))((void *)(iVar6 + 0xc0));
          fStack_38 = *pfVar8;
          fStack_c = pfVar8[2];
          fStack_3c = 1.0 / SQRT(fStack_38 * fStack_38 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]
                                 + 1e-08);
          fStack_14 = fStack_38 * fStack_3c;
          fStack_10 = pfVar8[1] * fStack_3c;
          piVar9[6] = (int)fStack_14;
          piVar9[7] = (int)fStack_10;
          fStack_c = fStack_c * fStack_3c;
          piVar9[8] = (int)fStack_c;
          FUN_00e0bcb0(param_1,(float *)(piVar9 + 6),(float *)&lStack_30,(float *)0x0);
          if (piVar11 != (int *)0x0) {
            FUN_00e0bf40(param_1,(float *)&lStack_30,piVar11,'\0');
          }
          piVar11 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), iVar2,1);
          if (piVar11 != (int *)0x0) {
            FUN_00e0bf40(param_1,(float *)&lStack_30,piVar11,'\0');
          }
        }
        piVar9 = eastl_RBTreeIncrement(piVar9);
      } while (piVar9 != piStack_44);
    }
    if ((DAT_016a1fa0 != '\0') &&
       ((DAT_016a2028 == 0 && _DAT_016a202c == 0 ||
        (lStack_30 = FUN_0093a3a0((uint *)&DAT_016a2028),
        _DAT_015a4cb8 <= (float)lStack_30 * _DAT_016a203c)))) {
      FUN_00e0b990(param_1,(float *)&DAT_016a2040,DAT_016a1f9c,DAT_016a1f98,'\x01');
    }
    puVar4 = (undefined *)FUN_00b5b800();
    if (((puVar4 != &DAT_01654c01) && (puVar4 != &DAT_01654c05)) && (puVar4 != &DAT_01654c02))
    goto LAB_00e0de31;
    puStack_40 = puVar4;
    piVar9 = (int *)WindowManager();
    piVar9 = (int *)(**(code **)(*piVar9 + 0x48))((void *)(piVar9), 1);
    puVar4 = (undefined *)0x0;
    if (piVar9 != (int *)0x0) {
      fStack_3c = (float)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
      puVar4 = (undefined *)
               sym_1_find_5c3d00((void *)((int)param_1 + 0x31c),(int *)&puStack_40,(uint *)&fStack_3c);
      puVar3 = puStack_40;
      if ((puStack_40 == puVar1) ||
         (puVar4 = *(undefined **)(puStack_40 + 0x10), *(int *)(puStack_40 + 0x28) == 0))
      goto LAB_00e0de31;
      piVar10 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), puVar4,1);
      puVar4 = (undefined *)0x0;
      if (piVar10 != (int *)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar10 + 0x38))((void *)(piVar10));
        puVar4 = (undefined *)
                 (**(code **)(*piVar10 + 0xc0))
                           ((void *)(piVar10), &piStack_44,(pfVar8[2] - *pfVar8) * 0.5,(pfVar8[3] - pfVar8[1]) * 0.5);
        if (*(int **)(puVar3 + 0x28) != (int *)0x0) {
          piVar10 = (int *)(**(code **)(**(int **)(puVar3 + 0x28) + 0xc))((void *)(*(int *)(puVar3 + 0x28)), 0x17f243b);
          puVar4 = (undefined *)0x0;
          if (piVar10 != (int *)0x0) {
            puVar4 = (undefined *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
            if (puVar4 == &DAT_018c43e8) {
              puVar4 = &DAT_018c43e8;
          LAB_00e0de0b: ;
              piVar10 = FUN_00ac80d0(piVar10,(int)puVar4);
              uVar13 = 0;
            }
            else {
              if (puVar4 != &DAT_018c6d19) {
                if ((puVar4 != (undefined *)0x52aa6122) || (unaff_ESI != &DAT_01654c01)) goto LAB_00e0de31;
                puVar4 = (undefined *)0x52aa6122;
                goto LAB_00e0de0b;
              }
              piVar10 = FUN_00ac80d0(piVar10,0x18c6d19);
              uVar13 = 0x5b598f6;
            }
            puVar4 = (undefined *)FUN_00b69aa0(piVar10,unaff_EBX,uStack_50,uVar13);
          }
        }
      }
    }
  }
LAB_00e0de31: ;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef uStack_50
#undef piStack_44
#undef puStack_40
#undef fStack_3c
#undef fStack_38
#undef lStack_30
#undef afStack_28
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef DAT_016a1f9c
#undef DAT_016a1fa0
#undef DAT_016a2028
#undef _DAT_015a4cb8
#undef _DAT_016a1fa4
#undef _DAT_016a1fa8
#undef _DAT_016a1fac
#undef _DAT_016a202c
#undef _DAT_016a203c
#define DAT_016a1f9c (*(undefined4 *)GIMG(0x16a1f9c))
#define DAT_016a1fa0 (*(undefined1 *)GIMG(0x16a1fa0))
#define DAT_016a2028 (*(undefined4 *)GIMG(0x16a2028))

// FUN_00e0df70 @ 0x00e0df70 (SporeApp(V2).c:1595100) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00e0df70_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffec;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  float *unaff_retaddr;
#define local_c GHIDRA_FARR(float, [2], 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uVar6 = sym_1_find_5c3d00((void *)((int)this + 0x31c),(int *)local_c,&param_1);
  if (local_c[0] != (float)((int)this + 800)) {
    piVar7 = (int *)(**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4), param_1,1);
    uVar6 = param_1;
    fVar2 = *unaff_retaddr;
    fVar3 = unaff_retaddr[1];
    fVar4 = unaff_retaddr[2];
    pfVar1 = (float *)((int)local_c[0] + 0x18);
    fVar5 = 1.0 / SQRT(fVar2 * fVar2 + unaff_retaddr[1] * unaff_retaddr[1] +
                       unaff_retaddr[2] * unaff_retaddr[2] + 1e-08);
    *pfVar1 = fVar2 * fVar5;
    *(float *)((int)local_c[0] + 0x1c) = fVar3 * fVar5;
    *(float *)((int)local_c[0] + 0x20) = fVar4 * fVar5;
    local_c[0] = fVar4 * fVar5;
    FUN_00e0bcb0(this,pfVar1,(float *)&stack0xffffffec,
                 (float *)(-(uint)((param_1 & 0xff) != 0) & (uint)&stack0x00000000));
    FUN_00e0bf40(this,(float *)&stack0xffffffec,piVar7,(char)uVar6);
    if ((char)uVar6 != '\0') {
      FUN_00e0d100(this,piVar7,0.0,(float *)&stack0xffffffec);
    }
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
    piVar8 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    iVar9 = (**(code **)(*piVar8 + 0xf0))((void *)(piVar8), iStack_4 + 1,0);
    uVar10 = 0;
    if (iVar9 != 0) {
      uVar10 = FUN_00807340(piVar7);
    }
    return CONCAT31((int3)((uint)uVar10 >> 8),1);
  }
  return uVar6 & 0xffffff00;
}
#undef local_c
#undef iStack_4

// FUN_00e0e0e0 @ 0x00e0e0e0 (SporeApp(V2).c:1595151) [frame, vcall_this]
void FUN_00e0e0e0(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_36 = 0;
  local_38 = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_016a2070);
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
  uStack_30 = puVar1[1];
  uStack_34 = *puVar1;
  uStack_2c = puVar1[2];
  local_38 = local_38 | 4;
  local_36 = local_36 + 1;
  pfVar2 = (float *)(**(code **)(*param_2 + 0x30))((void *)(param_2));
  puVar1 = FUN_0059c190(auStack_5c,pfVar2);
  puVar4 = local_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  local_38 = local_38 | 2;
  local_36 = local_36 + 1;
  FUN_0040efa0((int)&local_38);
  *param_1 = uStack_34;
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  return;
}
#undef auStack_5c
#undef local_38
#undef local_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef local_28
#undef local_24

// FUN_00e0e1a0 @ 0x00e0e1a0 (SporeApp(V2).c:1595198) [ci_lift, code_label, frame, reloc_const, vcall_this]
#undef _DAT_016a40c0
#define _DAT_016a40c0 (*(undefined4 *)GIMG(0x16a40c0))
void FUN_00e0e1a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00e0e64b();
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  float *pfVar13;
  uint uVar14;
  float fVar15;
  void *pvVar16;
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define afStack_38 GHIDRA_FARR(float, [3], 0x38)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define apuStack_1c GHIDRA_FARR(undefined4 *, [7], 0x1c)
  
  FUN_00b3d460();
  iVar5 = FUN_01021080();
  if (iVar5 != 0) {
    return;
  }
  pvVar16 = (void *)0x0;
  if (param_1[0x261] == 0) {
    return;
  }
  iVar5 = (-(uint)(*(char *)((int)param_1 + 0x239) != '\0') & 0xffffff80) + 0x100;
  local_20 = iVar5;
  if (param_1[0x93] == 0) {
    piVar6 = (int *)FUN_0067dd60();
    puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x40))((void *)(piVar6), iVar5,0x80,1,0x18,0x15,0);
    pvVar8 = (void *)DoAllocateBuckets_e68c90(0x14,"UI/MiniMapCivTexture",0);
    if (pvVar8 == (void *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9 = (undefined4 *)FUN_008333b0(pvVar8,(int)puVar7);
    }
    param_1[0x9f] = (int)puVar9;
    FUN_00957c20(puVar9,1);
    if ((*(byte *)(puVar7 + 1) & 1) == 0) {
      piVar6 = (int *)FUN_0067dd60();
      (**(code **)(*piVar6 + 0x34))((void *)(piVar6), puVar7);
    }
    pvVar8 = (void *)*puVar7;
    piVar6 = (int *)(**(code **)(param_1[1] + 0x4c))((void *)(param_1 + 1));
    if (piVar6 != (int *)0x0) {
      pvVar16 = (void *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x5234b49);
    }
    iVar10 = FUN_007f54d0(param_1[0x9f]);
    FUN_0082eb80(pvVar16,1,iVar10);
    iVar10 = FUN_011ef750(pvVar8,2,0);
    if (iVar10 != 0) {
      memset(apuStack_1c[0],0,iVar5 * 0x200);
      rw_graphics_Raster_Unlock(pvVar8,(int)apuStack_1c);
    }
    pvVar16 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/cUIMinimapWin",0);
    if (pvVar16 == (void *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = UI_Image_Image(pvVar16,(undefined4 *)param_1[0x9f],iVar5,0x80,0,0,0x3f800000,0x3f800000
                            ,8);
    }
    FUN_00b5f950(param_1 + 0x93,piVar6);
  }
  piVar6 = (int *)param_1[0x9f];
  local_48 = (void *)0x0;
  if ((((piVar6 != (int *)0x0) && (local_48 = (void *)piVar6[1], local_48 == (void *)0x0)) &&
      (iVar10 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), "onBounceDuration"), iVar10 != 0)) &&
     (iVar11 = FUN_007f54d0(iVar10), (*(byte *)(iVar11 + 4) & 1) != 0)) {
    puVar7 = (undefined4 *)FUN_007f54d0(iVar10);
    local_48 = (void *)FUN_0046f260(puVar7);
  }
  if (param_1[0x93] == 0) {
    return;
  }
  if (local_48 == (void *)0x0) {
    return;
  }
  iVar10 = FUN_00b3d350();
  if (iVar10 == 0) {
    return;
  }
  iVar10 = FUN_00b3d350();
  if (*(int *)(iVar10 + 0x24) == 0) {
    return;
  }
  piVar6 = (int *)FUN_00f48aa0();
  iVar11 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
  iVar10 = DAT_016a40bc;
  if ((param_1[0xd7] & 4U) == 0) {
    if (DAT_016a40b8 != '\0') goto LAB_00e0e460;
    if (DAT_016a40bc != 0) goto LAB_00e0e64b;
    _DAT_016a40c0 = param_1[0xd7];
    param_1[0xd7] = 0;
  }
  else {
    if (iVar11 != 0) {
      puVar12 = (undefined *)FUN_00b5b800();
      if (((puVar12 == &DAT_01654c01) ||
          (puVar12 = (undefined *)FUN_00b5b800(), puVar12 == &DAT_01654c02)) ||
         (puVar12 = (undefined *)FUN_00b5b800(), puVar12 == &DAT_01654c10)) {
        param_1[0xd6] = 0x10;
        FUN_00e0c820(iVar11,&DAT_016a40c8,0,0x80,(float *)(param_1 + 0xce),(float)param_1[0xd4],
                     (*(byte *)(param_1 + 0xd7) & 3) != 0);
      }
      else {
        param_1[0xd6] = 10;
        FUN_00e0cba0(iVar11,&DAT_016a40c8,0,0x80,(float *)(param_1 + 0xce));
      }
      *(undefined1 *)(param_1 + 0xd9) = 1;
      param_1[0xd7] = 0;
      _DAT_016a40c0 = 0;
      DAT_016a40bc = 0;
      DAT_016a40b8 = '\x01';
      goto LAB_00e0e460;
    }
    if (DAT_016a40b8 != '\0') goto LAB_00e0e460;
    if (DAT_016a40bc != 0) goto LAB_00e0e64b;
  }
  if ((_DAT_016a40c0 & 2) != 0) {
LAB_00e0e64b: ;
    FUN_00e0cba0(iVar11,&DAT_016a40c8 + iVar5 * iVar10,iVar10,8,(float *)(param_1 + 0xce));
    _DAT_016a40c0 = _DAT_016a40c0 & 0xfffffffd;
    DAT_016a40bc = DAT_016a40bc + 8 & 0x7f;
    if (DAT_016a40bc != 0) {
      return;
    }
    DAT_016a40b8 = 1;
    return;
  }
LAB_00e0e460: ;
  piVar6 = (int *)FUN_01021260();
  FUN_00e0e0e0(&fStack_2c,piVar6);
  pfVar13 = FUN_00449c20(afStack_38,&fStack_2c);
  fStack_2c = *pfVar13;
  fStack_28 = pfVar13[1];
  fStack_24 = pfVar13[2];
  pfVar13 = FUN_00e0b580(afStack_38,0,&fStack_2c,(float *)(param_1 + 0xce),(float *)(param_1 + 0xd1)
                         ,(float)param_1[0xd4],(float *)0x0);
  fStack_2c = *pfVar13;
  fStack_28 = pfVar13[1];
  fVar15 = (float)((int)(fStack_2c * 256.0) + -0x40);
  afStack_38[0] = fVar15;
  if (((fVar15 != (float)param_1[0xd8]) &&
      (puVar12 = (undefined *)FUN_00b5b800(), puVar12 != &DAT_01654c02)) ||
     ((DAT_016a40b8 != '\0' || ((_DAT_016a40c0 & 1) != 0)))) {
    param_1[0xd8] = (int)fVar15;
    fVar15 = *(float *)(iVar11 + 0x3c);
    iVar10 = FUN_01021260();
    uVar4 = *(uint *)(*(int *)(param_1[0x261] + 0x28) +
                     (int)((float)(*(int *)(param_1[0x261] + 0x1c) + -1) *
                          *(float *)(*(int *)(iVar10 + 0x13c) + 0xb4)) * 4);
    piVar6 = (int *)FUN_00f48aa0();
    pfVar13 = (float *)(**(code **)(*piVar6 + 0xcc))((void *)(piVar6));
    fVar1 = *pfVar13;
    fVar2 = pfVar13[1];
    fVar3 = pfVar13[2];
    puVar12 = (undefined *)FUN_00b5b800();
    if (puVar12 == &DAT_01654c10) {
      uVar14 = 0xffffff;
    }
    else {
      piVar6 = (int *)FUN_00f48aa0();
      pfVar13 = (float *)(**(code **)(*piVar6 + 0xd0))((void *)(piVar6));
      uVar14 = ((int)(*pfVar13 * 255.0) << 8 | (int)(pfVar13[1] * 255.0)) << 8 |
               (int)(pfVar13[2] * 255.0);
    }
    FUN_00e0ad10(((int)GIMG(0x16a38b8)),(int)((fVar15 + 1.0) * 127.5),
                 ((int)(fVar1 * 255.0) << 8 | (int)(fVar2 * 255.0)) << 8 | (int)(fVar3 * 255.0),
                 uVar14,uVar4,param_1[0xd6]);
    iVar10 = FUN_011ef750(local_48,10,0);
    if (iVar10 != 0) {
      puStack_40 = apuStack_1c[0];
      puStack_44 = &DAT_016a40c8;
      uStack_3c = 0;
      do {
        fStack_2c = (float)(uint)*(byte *)((int)param_1 + uStack_3c + 0x280);
        fVar15 = fStack_2c;
        puVar7 = puStack_40;
        if (fStack_2c != 0.0) {
          for (; fVar15 != 0.0; fVar15 = (float)((int)fVar15 + -1)) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          puVar7 = puStack_40 + (int)fStack_2c;
        }
        iVar11 = iVar5 + (int)fStack_2c * -2;
        iVar10 = 0;
        puVar9 = puVar7;
        if (0 < iVar11) {
          do {
            iVar5 = (iVar10 << 8) / iVar11;
            iVar10 = iVar10 + 1;
            puVar7 = puVar9 + 1;
            *puVar9 = *(undefined4 *)
                       (&DAT_016a38b8 +
                       (((iVar5 - (int)afStack_38[0]) * 2 & 0x100U) + (uint)(byte)puStack_44[iVar5])
                       * 4);
            iVar5 = local_20;
            puVar9 = puVar7;
          } while (iVar10 < iVar11);
        }
        fVar15 = fStack_2c;
        if (fStack_2c != 0.0) {
          for (; fVar15 != 0.0; fVar15 = (float)((int)fVar15 + -1)) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
        }
        puStack_44 = puStack_44 + iVar5;
        puStack_40 = puStack_40 + iVar5;
        uStack_3c = uStack_3c + 1;
      } while (uStack_3c < 0x80);
      rw_graphics_Raster_Unlock(local_48,(int)apuStack_1c);
    }
    _DAT_016a40c0 = _DAT_016a40c0 & 0xfffffffe;
    DAT_016a40b8 = '\0';
    (**(code **)(param_1[1] + 0x90))((void *)(param_1 + 1));
    (**(code **)(*param_1 + 0x8c))((void *)(param_1));
  }
  return;
}
#undef local_48
#undef puStack_44
#undef puStack_40
#undef uStack_3c
#undef afStack_38
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef apuStack_1c
#undef _DAT_016a40c0

// FUN_00e0e840 @ 0x00e0e840 (SporeApp(V2).c:1595438) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e0e840_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd0;
  int iVar1;
  char cVar2;
  int *piVar3;
  char *_Dst;
  char *pcVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_ESI;
  uint uVar6;
  char *pcVar7;
  int unaff_EDI;
  int *piVar8;
  uint uVar9;
#define local_24 GHIDRA_FARR(int *, [5], 0x24)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Dst = (char *)(param_1 + 0x280);
  uVar6 = (-(uint)(*(char *)(param_1 + 0x239) != '\0') & 0xffffff80) + 0x100;
  local_10 = param_1;
  memset(_Dst,0,0x81);
  local_c = 0x361f52ed;
  local_8 = 0x3e421ed;
  local_4 = 0;
  local_24[0] = (int *)0x0;
  piVar3 = (int *)FUN_0067dcd0();
  piVar8 = local_24[0];
  if (local_24[0] != (int *)0x0) {
    local_24[0] = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  uVar9 = 0;
  piVar8 = (int *)0x0;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_c,local_24,0,0);
  if (cVar2 != '\0') {
    (**(code **)(piVar8[6] + 4))((void *)(piVar8 + 6), &stack0xffffffc8,&stack0xffffffcc,&stack0xffffffd0);
    iVar1 = uVar9 * 4;
    if ((int)uVar6 < (int)(uVar9 * 2)) {
      uVar9 = uVar6 >> 1;
    }
    if (0x80 < unaff_EDI * 2) {
      unaff_EDI = 0x40;
    }
    if (0 < unaff_EDI) {
      pcVar4 = (char *)(param_1 + 0x2ff);
      do {
        iVar5 = 0;
        if (0 < (int)uVar9) {
          pcVar7 = (char *)(unaff_ESI + 3);
          do {
            if (*pcVar7 != '\0') break;
            *_Dst = *_Dst + '\x01';
            *pcVar4 = *pcVar4 + '\x01';
            iVar5 = iVar5 + 1;
            pcVar7 = pcVar7 + 4;
          } while (iVar5 < (int)uVar9);
        }
        unaff_ESI = unaff_ESI + iVar1;
        _Dst = _Dst + 1;
        pcVar4 = pcVar4 + -1;
        unaff_EDI = unaff_EDI + -1;
        param_1 = unaff_EBX;
      } while (unaff_EDI != 0);
    }
    *(undefined1 *)(param_1 + 0x300) = *(undefined1 *)(param_1 + 0x2ff);
  }
  if (piVar8 != (int *)0x0) {
    piVar3 = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return;
}
#undef local_24
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e0f2c0 @ 0x00e0f2c0 (SporeApp(V2).c:1595834) [frame, vcall_this]
void FUN_00e0f2c0(void *this, void *param_1, void *param_2)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  float fVar9;
  int *piVar10;
  float **ppfVar11;
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define pfStack_a0 GHIDRA_FVAR(float *, 0xa0)
#define pfStack_9c GHIDRA_FVAR(float *, 0x9c)
#define pfStack_98 GHIDRA_FVAR(float *, 0x98)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
#define afStack_54 GHIDRA_FARR(float, [5], 0x54)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  iVar1 = FUN_00b3d350();
  if (iVar1 != 0) {
    if (param_2 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)((int)param_2 + 4);
    }
    piVar4 = *(int **)((int)this + 8);
    piVar7 = (int *)((int)this + 8);
    local_40 = piVar7;
    if (piVar4 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar2 = (int *)FUN_00828e30(param_1,piVar2,piVar7);
    puStack_7c = *(undefined4 **)((int)param_2 + 0x244);
    if (puStack_7c != (undefined4 *)0x0) {
      (**(code **)*puStack_7c)((void *)(puStack_7c));
    }
    iVar1 = *(int *)this;
    afStack_54[1] = 0.0;
    afStack_54[2] = 0.0;
    afStack_54[3] = 1.0;
    afStack_54[4] = 1.0;
    pvVar3 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b25f40(pvVar3,iVar1);
    piStack_38 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    uVar5 = (((int)((float)piVar4[0x31] * 255.0) | 0xffffff00U) << 8 |
            (int)((float)piVar4[0x32] * 255.0) & 0xffU) << 8 |
            (int)((float)piVar4[0x33] * 255.0) & 0xffU;
    uStack_58 = FUN_007f5eb0(uVar5,uVar5 | 0xffffff,0.4);
    ppfVar11 = &pfStack_a0;
    iVar1 = 0;
    pfStack_a0 = (float *)0x0;
    pfStack_9c = (float *)0x0;
    pfStack_98 = (float *)0x0;
    piVar10 = piVar4;
    pvVar3 = (void *)FUN_00b3d350();
    iStack_3c = FUN_00b86590(pvVar3,piVar10,iVar1,ppfVar11);
    iStack_78 = 0;
    pfVar6 = pfStack_a0;
    pfVar8 = pfStack_9c;
    if (0 < iStack_3c) {
      do {
        if (iStack_78 != 0) {
          ppfVar11 = &pfStack_a0;
          piVar7 = piVar4;
          iVar1 = iStack_78;
          pvVar3 = (void *)FUN_00b3d350();
          FUN_00b86590(pvVar3,piVar7,iVar1,ppfVar11);
          pfVar6 = pfStack_a0;
          pfVar8 = pfStack_9c;
        }
        if (1 < (uint)(((int)pfVar8 - (int)pfVar6) / 0xc)) {
          if (pfVar8 < pfStack_98) {
            pfStack_9c = pfVar8 + 3;
            if (pfVar8 != (float *)0x0) {
              *pfVar8 = *pfVar6;
              pfVar8[1] = pfVar6[1];
              pfVar8[2] = pfVar6[2];
              pfVar6 = pfStack_a0;
            }
          }
          else {
            FUN_004b5ad0(&pfStack_a0,pfVar8,pfVar6);
            pfVar6 = pfStack_a0;
          }
          piStack_8c = (int *)ghidra_f2p(*pfVar6);
          fStack_88 = pfVar6[1];
          fStack_84 = pfVar6[2];
          (**(code **)(*piVar2 + 4))((void *)(piVar2), uStack_58);
          FUN_00e0bcb0(param_2,&fStack_90,&fStack_6c,(float *)0x0);
          fStack_2c = fStack_6c - 2.0;
          fStack_28 = fStack_68 - 2.0;
          fStack_24 = fStack_6c + 2.0;
          fStack_20 = fStack_68 + 2.0;
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2), &fStack_2c,uStack_80,afStack_54);
          uStack_80 = 1;
          pfVar6 = pfStack_a0;
          pfVar8 = pfStack_9c;
          if (1 < (uint)(((int)pfStack_9c - (int)pfStack_a0) / 0xc)) {
            iVar1 = 0xc;
            do {
              piVar7 = *(int **)((int)pfStack_a0 + iVar1);
              fStack_70 = *(float *)((int)pfStack_a0 + iVar1 + 4);
              fStack_6c = *(float *)((int)pfStack_a0 + iVar1 + 8);
              afStack_54[0] =
                   1.0 / SQRT((fStack_70 - fStack_88) * (fStack_70 - fStack_88) +
                              (fStack_6c - fStack_84) * (fStack_6c - fStack_84) +
                              (ghidra_p2f((void *)(piVar7)) - ghidra_p2f((void *)(piStack_8c))) *
                              (ghidra_p2f((void *)(piVar7)) - ghidra_p2f((void *)(piStack_8c))));
              if (1.0 < afStack_54[0]) {
                afStack_54[0] = 1.0;
              }
              local_a4 = 0.0;
              piStack_74 = piVar7;
              do {
                fVar9 = 1.0 - local_a4;
                fStack_34 = ghidra_p2f((void *)(piStack_8c)) * fVar9 + ghidra_p2f((void *)(piStack_74)) * local_a4;
                fStack_30 = fStack_88 * fVar9 + fStack_70 * local_a4;
                fStack_2c = fStack_84 * fVar9 + fStack_6c * local_a4;
                FUN_00e0bcb0(param_2,&fStack_34,&fStack_60,(float *)0x0);
                if (24.0 < (fStack_5c - fStack_64) * (fStack_5c - fStack_64) +
                           (fStack_60 - fStack_68) * (fStack_60 - fStack_68)) {
                  fStack_68 = fStack_60;
                  fStack_64 = fStack_5c;
                  (**(code **)(*piVar2 + 4))((void *)(piVar2), uStack_58);
                  fStack_1c = fStack_64 - 2.0;
                  fStack_18 = fStack_60 - 2.0;
                  fStack_14 = fStack_64 + 2.0;
                  fStack_10 = fStack_60 + 2.0;
                  (**(code **)(*piVar2 + 0x58))((void *)(piVar2), &fStack_1c,uStack_80,afStack_54);
                }
                local_a4 = local_a4 + afStack_54[0];
              } while (local_a4 < 1.001);
              fStack_84 = fStack_6c;
              fStack_88 = fStack_70;
              uStack_80 = uStack_80 + 1;
              iVar1 = iVar1 + 0xc;
              pfVar6 = pfStack_a0;
              piVar4 = piStack_38;
              pfVar8 = pfStack_9c;
              piStack_8c = piVar7;
            } while (uStack_80 < (uint)(((int)pfStack_9c - (int)pfStack_a0) / 0xc));
          }
        }
        iStack_78 = iStack_78 + 1;
        piVar7 = local_40;
      } while (iStack_78 < iStack_3c);
    }
    FUN_00828ef0((int)param_1,*piVar7);
    if ((pfStack_98 != (float *)0x0) && (pfStack_98[-1] != 0.0)) {
      FUN_00f47380((int)pfStack_98);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    if (piStack_74 != (int *)0x0) {
      (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
    }
  }
  return;
}
#undef local_a4
#undef pfStack_a0
#undef pfStack_9c
#undef pfStack_98
#undef fStack_90
#undef piStack_8c
#undef fStack_88
#undef fStack_84
#undef uStack_80
#undef puStack_7c
#undef iStack_78
#undef piStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef uStack_58
#undef afStack_54
#undef local_40
#undef iStack_3c
#undef piStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10

// FUN_00e0f810 @ 0x00e0f810 (SporeApp(V2).c:1596032) [ci_lift, vcall_unknown_this]
void FUN_00e0f810_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_LAB_0147fcd8;
  param_1[1] = &PTR_LAB_0147fbb8;
  param_1[0x83] = &PTR_LAB_0147fba8;
  param_1[0x85] = &PTR_LAB_0147fb98;
  if ((int *)param_1[0x263] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x263] + 4))();
  }
  if ((int *)param_1[0x262] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x262] + 4))();
  }
  if ((int *)param_1[0x261] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x261] + 4))();
  }
  if ((int *)param_1[0x260] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x260] + 4))();
  }
  iVar1 = param_1[0xda];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00e0f160((undefined4 *)param_1[0xca]);
  if ((int *)param_1[0x96] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x96] + 8))();
  }
  if ((int *)param_1[0x95] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x95] + 4))();
  }
  if ((int *)param_1[0x94] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x94] + 4))();
  }
  if ((int *)param_1[0x93] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x93] + 4))();
  }
  if ((int *)param_1[0x92] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x92] + 4))();
  }
  if ((int *)param_1[0x91] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x91] + 4))();
  }
  piVar2 = (int *)param_1[0x89];
  if (piVar2 != (int *)0x0) {
    param_1[0x89] = 0;
    FUN_00571db0(piVar2,param_1[0x8a],param_1[0x8b],param_1[0x8c],param_1[0x8d]);
  }
  param_1[0x85] = &PTR_FUN_013eb394;
  param_1[0x83] = &PTR_FUN_013ec458;
  FUN_00962740(param_1);
  return;
}

// FUN_00e0f9c0 @ 0x00e0f9c0 (SporeApp(V2).c:1596090) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00e0f9c0_ghidra(void *this, int *param_1, undefined4 param_2, int *param_3)
{
  undefined4 stack0xfffffffc;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int unaff_EBX;
  
  if (param_3 == (int *)0x0) {
    uVar3 = sym_1_find_5c3d00((void *)((int)this + 0x31c),(int *)&param_3,(uint *)&param_1);
    piVar2 = param_3;
    piVar5 = param_1;
    if (param_3 != (int *)((int)this + 800)) {
      piVar1 = (int *)((int)this + 4);
      iVar4 = (**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4), param_1,0);
      if (iVar4 != 0) {
        (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar4);
      }
      FUN_00e0f1a0((void *)((int)this + 0x31c),(undefined4 *)&stack0xfffffffc,piVar2);
      iVar4 = (**(code **)(*piVar1 + 0xf0))((void *)(piVar1), (int)piVar5 + 1,0);
      if (iVar4 != 0) {
        (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar4);
      }
      iVar4 = (**(code **)(*piVar1 + 0xf0))((void *)(piVar1), (int)piVar5 + 3,0);
      uVar3 = 0;
      if (iVar4 != 0) {
        uVar3 = (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar4);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4), param_3,0);
    if (piVar5 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar5 + 0xf0))((void *)(piVar5), unaff_EBX,0);
      if (iVar4 != 0) {
        (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), iVar4);
        iVar4 = (**(code **)(*piVar5 + 0xf0))((void *)(piVar5), unaff_EBX + 1,0);
        if (iVar4 != 0) {
          (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), iVar4);
        }
        iVar4 = (**(code **)(*piVar5 + 0xf0))((void *)(piVar5), unaff_EBX + 3,0);
        if (iVar4 != 0) {
          (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), iVar4);
        }
      }
    }
    uVar3 = sym_1_find_5c3d00((void *)((int)this + 0x31c),(int *)&param_1,(uint *)&stack0xfffffffc);
    if (param_1 != (int *)((int)this + 800)) {
      uVar3 = FUN_00e0f1a0((void *)((int)this + 0x31c),(undefined4 *)&stack0xfffffffc,param_1);
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00e0fb50 @ 0x00e0fb50 (SporeApp(V2).c:1596149) [ci_lift]
void FUN_00e0fb50_ghidra(void *param_1)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  
  bVar2 = true;
  iVar1 = *(int *)((int)param_1 + 0x330);
  while (iVar1 != 0) {
    if ((bVar2) &&
       (uVar3 = FUN_00e0f9c0(param_1,*(int **)(*(int *)((int)param_1 + 0x324) + 0x10),1,(int *)0x0),
       (char)uVar3 != '\0')) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    iVar1 = *(int *)((int)param_1 + 0x330);
  }
  return;
}

// FUN_00e10220 @ 0x00e10220 (SporeApp(V2).c:1596440) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00e10220_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  int *this_00;
  float fVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  uint uVar5;
  undefined *puVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  uint *puVar11;
  code *pcVar12;
  float unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float *pfVar13;
  undefined4 *puVar14;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar7 = param_1;
  if (param_1[2] == 0x287259f6) {
    iVar2 = FUN_00b3d350();
    uVar5 = 0;
    if (iVar2 != 0) {
      param_1 = (int *)(**(code **)(*(int *)*piVar7 + 0x1c))((void *)(*piVar7));
      piVar3 = FUN_00e0ff80((void *)((int)this + 0x31c),(uint *)&param_1);
      pfVar13 = (float *)(piVar3 + 1);
      pfVar8 = afStack_c;
      pvVar4 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar4,pfVar8,pfVar13);
      uVar5 = FUN_00e0b990(this,afStack_c,~((uint)piVar7[6] >> 2) & 2 | 1000,0,'\0');
    }
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  if (((param_1[2] == 0x13) && ((int *)*param_1 != (int *)0x0)) &&
     (piVar3 = (int *)(**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x8ed27e7a), piVar3 != (int *)0x0)) {
    uStack_14 = (**(code **)(*(int *)*piVar7 + 0x1c))((void *)(*piVar7));
    if (((uint)piVar7[3] >> 3 & 1) == 0) {
      if (((uint)piVar7[4] >> 3 & 1) != 0) {
        if (*(char *)(*(int *)((int)this + 0x988) + 0x44) != '\0') {
          piVar3 = (int *)FUN_00828100(*(int *)((int)this + 0x988));
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          (**(code **)(**(int **)((int)this + 0x988) + 0x24))((void *)(*(int *)((int)this + 0x988)));
        }
        piVar3 = (int *)0x0;
        pvVar4 = (void *)FUN_0067cab0();
        FUN_008017f0(pvVar4,piVar3);
        piVar3 = *(int **)((int)this + 0x980);
        if (piVar3 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x980) = 0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
          uVar5 = FUN_00950bb0(this,piVar7);
          return uVar5;
        }
      }
    }
    else if ((((uint)piVar7[4] >> 3 & 1) == 0) &&
            (sym_1_find_5c3d00((void *)((int)this + 0x31c),(int *)&fStack_18,&uStack_14),
            fVar1 = fStack_18, fStack_18 != (float)((int)this + 800))) {
      this_00 = *(int **)((int)fStack_18 + 0x28);
      uStack_14 = *(uint *)((int)fStack_18 + 0x10);
      piVar7 = param_1;
      if (this_00 != (int *)0x0) {
        uVar5 = *(uint *)((int)fStack_18 + 0x24);
        if ((uVar5 & 1) == 0) {
          if ((uVar5 & 0x100) == 0) {
            if ((uVar5 & 0x4000) == 0) {
              if ((uVar5 & 0x20) != 0) {
                FUN_00b5b800();
                puVar6 = (undefined *)FUN_00b5b800();
                piVar7 = param_1;
                if (((puVar6 == &DAT_01654c05) &&
                    (iVar2 = (**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4), uStack_14,1),
                    piVar7 = param_1, iVar2 != 0)) &&
                   ((iVar10 = FUN_00b1fc00(*(int **)((int)fVar1 + 0x28)), piVar7 = param_1,
                    iVar10 != 0 && (iVar10 = FUN_00c6aa30(iVar10), piVar7 = param_1, iVar10 != 0))))
                {
                  puVar11 = (uint *)(iVar10 + 0x504);
                  pvVar4 = (void *)FUN_010666a0();
                  FUN_01067e70(pvVar4,iVar2,puVar11);
                  piVar7 = param_1;
                }
              }
              goto LAB_00e10445;
            }
            iVar2 = (**(code **)(*this_00 + 0x4c))((void *)(this_00));
            piVar7 = param_1;
            if (iVar2 == -1) goto LAB_00e10445;
            pcVar12 = *(code **)(*this_00 + 0x4c);
          }
          else {
            pcVar12 = *(code **)(this_00[0x142] + 0x10);
          }
          iVar2 = (*pcVar12)();
          pvVar4 = (void *)FUN_00b3d300();
          piVar7 = FUN_00b25f40(pvVar4,iVar2);
        }
        else {
          puVar6 = (undefined *)FUN_00b5b800();
          if (puVar6 == &DAT_01654c04) {
            uStack_14 = 0;
            fStack_18 = 0.0;
            (**(code **)(**(int **)((int)this + 0x988) + 0x28))((void *)(*(int *)((int)this + 0x988)), 0x5b598f6);
            FUN_00bdde70(this_00,*(void **)((int)this + 0x988));
            piVar7 = (int *)FUN_00828100(*(int *)((int)this + 0x988));
            piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
            pfVar8 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3), auStack_10,(pfVar8[2] - *pfVar8) * 0.5,0);
            puVar14 = (undefined4 *)&stack0xffffffe0;
            pfVar8 = (float *)&stack0xffffffd8;
            pfVar13 = (float *)&stack0xffffffdc;
            pfVar9 = (float *)(**(code **)(*piVar7 + 0x34))((void *)(piVar7));
            FUN_00e2e8d0(unaff_EBX,fStack_18,14.0,pfVar9,pfVar13,pfVar8,puVar14);
            (**(code **)(*piVar7 + 100))((void *)(piVar7), unaff_ESI,unaff_EDI);
            (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
          }
          piVar7 = (int *)FUN_00bd9bf0((int)this_00);
        }
        FUN_00b5f950((void *)((int)this + 0x980),piVar7);
        piVar7 = param_1;
      }
    }
  }
LAB_00e10445: ;
  uVar5 = FUN_00950bb0(this,piVar7);
  return uVar5;
}
#undef fStack_18
#undef uStack_14
#undef auStack_10
#undef afStack_c

// FUN_00e10580 @ 0x00e10580 (SporeApp(V2).c:1596577) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00e10580_ghidra(void *this, undefined4 param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0x00000000;
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffa8;
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *this_00;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint *puVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define bStack_3c GHIDRA_FVAR(byte, 0x3c)
#define apiStack_34 GHIDRA_FARR(int *, [4], 0x34)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_20 = (int *)param_2[1];
  local_24 = (int *)*param_2;
  uVar1 = param_2[4];
  local_1c = param_2[2];
  piVar7 = (int *)param_2[5];
  local_18 = param_2[3];
  local_14 = uVar1;
  local_10 = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  local_8 = param_2[7];
  local_4 = param_2[8];
  local_c = param_2[6];
  if ((param_3 != 0) && (iVar4 = (**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4)), iVar4 == 0)) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    return 0;
  }
  piVar5 = (int *)FUN_0067dd10();
  puVar6 = (undefined *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  uVar10 = local_14 & 0xff;
  uVar12 = uVar1;
  if (((((local_14 & 8) == 0) && (piVar7 != (int *)0x0)) &&
      (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7)), piVar7 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*piVar7 + 0x58))((void *)(piVar7)), cVar2 != '\0')) {
    uVar12 = uVar1 | 8;
    uVar10 = uVar1 & 0xff | 8;
    local_14 = uVar12;
  }
  if ((uVar10 & 1) == 0) {
    if ((uVar10 & 2) == 0) {
      if ((uVar12 & 0x1000) == 0) {
        if ((uVar10 & 0x10) == 0) {
          if ((uVar12 & 0x40000) == 0) {
            iVar4 = local_4;
            if ((uVar10 & 0x20) == 0) {
              if ((uVar10 & 0x40) == 0) {
                if ((char)uVar10 < '\0') {
                  if (puVar6 != &DAT_01654c10) {
                    iVar4 = 0x5e51b25;
                  }
                }
                else if ((uVar12 & 0x100) == 0) {
                  if ((uVar12 & 0x2000) == 0) {
                    if ((uVar12 & 0x4000) == 0) {
                      if ((uVar12 & 0x10000) == 0) {
                        if ((uVar12 & 0x8000) == 0) {
                          iVar4 = (-(uint)((uVar12 & 0x20000) != 0) & 0x122) + 0x5e51ad8;
                        }
                        else {
                          iVar4 = 0x5e51bc1;
                        }
                      }
                      else {
                        iVar4 = 0x5e51bb6;
                      }
                    }
                    else {
                      iVar4 = 0x5e51ad8;
                    }
                  }
                  else {
                    iVar4 = 0x5e51b19;
                  }
                }
                else {
                  iVar4 = 0x5e51aef;
                }
              }
              else if ((uVar10 & 8) == 0) {
                iVar4 = (-(uint)(puVar6 != &DAT_01654c10) & 0xfe415759) + 0x7a3c3c0;
              }
              else {
                iVar4 = 0x5e51b19;
              }
            }
            else if ((uVar10 & 8) == 0) {
              if ((uVar12 & 0x80000) == 0) {
                if ((uVar12 & 0x100000) == 0) {
                  iVar4 = (-(uint)((uVar12 & 0x200000) != 0) & 0xadb5da70) + 0x5e51bce;
                }
                else {
                  iVar4 = 0x71abd9ca;
                }
              }
              else {
                iVar4 = -0x332e0fe2;
              }
            }
            else if (puVar6 != &DAT_01654c10) {
              iVar4 = 0x5e51bd7;
            }
          }
          else {
            iVar4 = 0x5e51b03;
          }
        }
        else {
          iVar4 = (-(uint)((uVar10 & 8) != 0) & 0xb) + 0x5e51aef;
        }
      }
      else {
        iVar4 = 0x5e51b2f;
      }
    }
    else if ((uVar10 & 8) == 0) {
      iVar4 = (-(uint)((uVar12 & 0x100000) != 0) & 10) + 0x5e51b25;
    }
    else {
      iVar4 = 0x5e51b4c;
    }
  }
  else if ((uVar10 & 8) == 0) {
    iVar4 = 0x5e51b58;
  }
  else {
    iVar4 = 0x5e51b64;
  }
  puVar8 = (undefined4 *)FUN_008061c0(*(void **)((int)this + 600),iVar4);
  puVar11 = (undefined4 *)0x0;
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)((void *)(puVar8));
    puVar11 = puVar8;
  }
  piVar7 = (int *)FUN_009512c0();
  puVar9 = FUN_009512d0(0x888,4,"UI/CivMinimap/CityIcon",piVar7);
  if (puVar9 == (uint *)0x0) {
    puVar13 = (uint *)0x0;
  }
  else {
    FUN_00966f90(puVar9);
    puVar13 = puVar9 + 0x83;
    *puVar9 = (uint)&PTR_thunk_FUN_0095f990_0147f860;
    puVar9[1] = (uint)&PTR_LAB_0147f740;
    *puVar13 = (uint)&PTR_LAB_0147f6d0;
  }
  piVar7 = (int *)(**(code **)(*puVar13 + 0x10))((void *)(puVar13));
  piVar5 = (int *)FUN_009512c0();
  puVar9 = FUN_009512d0(0x18,4,"UI/CivMinimap/CityIconDrawable",piVar5);
  if (puVar9 == (uint *)0x0) {
    puVar9 = (uint *)0x0;
  }
  else {
    FUN_00966dc0(puVar9);
    *puVar9 = (uint)&PTR_thunk_FUN_0083f5d0_0141788c;
    puVar9[1] = (uint)&PTR_LAB_01417874;
    puVar9 = puVar9 + 3;
    *puVar9 = (uint)&PTR_FUN_0141785c;
  }
  fVar17 = 0.0;
  puVar8 = puVar11;
  (**(code **)(*puVar9 + 0x14))((void *)(puVar9));
  fStack_4c = (float)(int)puVar11[8];
  piVar5 = (int *)(**(code **)(*puVar9 + 0x10))((void *)(puVar9));
  fVar16 = 0.0;
  (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  (**(code **)(*puVar13 + 0x60))((void *)(puVar13));
  (**(code **)(*piVar7 + 0x50))((void *)(piVar7), local_14);
  (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
  fVar15 = fStack_44;
  if (fStack_44 == 0.0) {
    fVar15 = -ghidra_nanf;
  }
  (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), fVar15);
  fStack_4c = fVar17;
  (**(code **)(*piVar7 + 0x60))((void *)(piVar7), &stack0xffffffa8);
  if ((bStack_3c & 2) != 0) {
    if (&stack0x00000000 == (undefined1 *)GIMG(0x1654c52)) {
      *(undefined1 *)(puVar9 + 0xd9) = 1;
    }
    else {
      (**(code **)(*piVar7 + 0x68))((void *)(piVar7), fVar16 * 0.5,ghidra_p2f((void *)(puVar8)) * 0.5);
    }
  }
  fVar15 = 1.0 / SQRT(fStack_48 * fStack_48 +
                      fStack_44 * fStack_44 + ghidra_p2f((void *)(piStack_40)) * ghidra_p2f((void *)(piStack_40)) + 1e-08);
  fStack_48 = fVar15 * fStack_48;
  fStack_44 = fStack_44 * fVar15;
  piStack_40 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_40)) * fVar15));
  FUN_00e0bcb0(puVar9,&fStack_48,(float *)&stack0xffffff98,
               (float *)(-(uint)((char)local_18 != '\0') & (uint)&stack0xffffff8c));
  FUN_00e0bf40(puVar9,(float *)&stack0xffffff98,piVar7,'\0');
  piVar5 = local_20;
  if (local_20 == (int *)0x0) {
    pfVar14 = &fStack_4c;
    piVar5 = FUN_00e0ff80(puVar9 + 199,(uint *)&local_24);
    FUN_00e0bdc0(piVar5,pfVar14);
    uVar3 = (**(code **)(puVar9[1] + 0xd8))((void *)(puVar9 + 1), piVar7);
    uVar1 = puVar9[1];
    if (puVar9 == (uint *)&DAT_01654c10) {
      if (((uint)piStack_40 & 0x80) != 0) {
        (**(code **)(uVar1 + 0xe8))();
        goto LAB_00e10bcc;
      }
    }
    else if (((uint)piStack_40 & 0x18021) == 0) {
      (**(code **)(uVar1 + 0xe8))(piVar7);
      goto LAB_00e10bcc;
    }
    (**(code **)(uVar1 + 0xec))();
  }
  else {
    (**(code **)(*local_20 + 0x38))((void *)(local_20));
    FUN_00806d10(piVar7,(float *)&stack0xffffffa4);
    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 0x10,1);
    puVar11 = (undefined4 *)&stack0xffffffa4;
    this_00 = FUN_00e0ff80(puVar9 + 199,(uint *)apiStack_34);
    FUN_00e0bdc0(this_00,puVar11);
    uVar3 = (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), piVar7);
    (**(code **)(*apiStack_34[0] + 0xe8))(piVar7);
  }
LAB_00e10bcc: ;
  if ((char)local_20 != '\0') {
    FUN_00e0d100((void *)0x0,piVar7,ghidra_p2f((void *)(puVar9)),(float *)&stack0xffffff90);
  }
  (**(code **)(*local_24 + 4))((void *)(local_24));
  if (piStack_40 != (int *)0x0) {
    (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
  }
  return uVar3;
}
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef piStack_40
#undef bStack_3c
#undef apiStack_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e10e30 @ 0x00e10e30 (SporeApp(V2).c:1596948) [code_label, frame, vcall_this]
void FUN_00e10e30(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00e10060();
  float *pfVar1;
  undefined *puVar2;
  void *this_00;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *this_01;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define afStack_48 GHIDRA_FARR(float, [6], 0x48)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FARR(float, [9], 0x28)
  
  afStack_48[1] = 0.0;
  afStack_48[2] = 0.0;
  afStack_48[3] = 1.0;
  afStack_48[4] = 1.0;
  local_9c = this;
  puVar2 = (undefined *)FUN_00b5b800();
  if ((puVar2 == &DAT_01654c01) || (puVar2 == &DAT_01654c02)) {
    (**(code **)(*param_1 + 4))((void *)(param_1), 0xffbfbfff);
    iVar4 = FUN_00b3d350();
    if (iVar4 == 0) {
      piStack_98 = (int *)0x0;
    }
    else {
      piStack_98 = *(int **)(iVar4 + 0x24);
    }
    piVar8 = piStack_98;
    this_01 = this;
    if ((*(char *)((int)this + 0x364) != '\0') && (piStack_98 != (int *)0x0)) {
      *(undefined1 *)((int)this + 0x364) = 0;
      FUN_0050f740((undefined4 *)((int)this + 0x368),*(undefined4 **)((int)this + 0x368),
                   *(undefined4 **)((int)this + 0x36c));
      fVar11 = *(float *)((int)this + 0x350);
      pfVar9 = (float *)((int)this + 0x344);
      pfVar1 = (float *)((int)this + 0x338);
      pfVar14 = &local_78;
      local_78 = 0.0;
      fStack_74 = 1.0;
      pfVar15 = pfVar1;
      uVar5 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      FUN_00e0cea0(&fStack_bc,uVar5,pfVar14,pfVar15,pfVar9,fVar11);
      fStack_a4 = 1.0 / SQRT(local_b8 * local_b8 + local_b4 * local_b4 + fStack_bc * fStack_bc +
                             1e-08);
      fVar11 = *pfVar1 - fStack_a4 * fStack_bc;
      fVar12 = *(float *)((int)this + 0x33c) - local_b8 * fStack_a4;
      fVar13 = *(float *)((int)this + 0x340) - local_b4 * fStack_a4;
      local_9c = (void *)ghidra_f2p((fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11));
      fStack_84 = (float)(**(code **)(*piVar8 + 200))((void *)(piVar8));
      local_94 = 0.0;
      if (0 < (int)fStack_84) {
        do {
          iVar4 = (**(code **)(*piVar8 + 0xc4))((void *)(piVar8), local_94);
          if ((iVar4 != 0) && (1 < (uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x24))) {
            pfVar9 = *(float **)(iVar4 + 4);
            local_b0 = *pfVar9;
            fStack_ac = pfVar9[1];
            fStack_a8 = pfVar9[2];
            FUN_00e0bcb0(this_01,&local_b0,&local_8c,(float *)0x0);
            fStack_a4 = 1.0 / SQRT(local_b0 * local_b0 +
                                   fStack_ac * fStack_ac + fStack_a8 * fStack_a8 + 1e-08);
            fVar11 = *pfVar1 - fStack_a4 * local_b0;
            fVar12 = *(float *)((int)this + 0x33c) - fStack_ac * fStack_a4;
            fVar13 = *(float *)((int)this + 0x340) - fStack_a8 * fStack_a4;
            if (fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11 < ghidra_p2f((void *)(local_9c))) {
              afStack_48[4] = local_8c;
              afStack_48[5] = fStack_88;
              uStack_30 = *(undefined4 *)(*(int *)(iVar4 + 4) + 0xc);
              FUN_004739d0((void *)((int)this_01 + 0x368),afStack_48 + 4);
            }
            uVar7 = 1;
            this_01 = local_a0;
            if (1 < (uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x24)) {
              local_90 = 5.04467e-44;
              do {
                fStack_6c = *(float *)((int)local_90 + 0xc + *(int *)(iVar4 + 4));
                pfVar9 = (float *)((int)local_90 + *(int *)(iVar4 + 4));
                fStack_bc = *pfVar9;
                local_b8 = pfVar9[1];
                local_b4 = pfVar9[2];
                fStack_a4 = 1.0 / SQRT(local_b8 * local_b8 +
                                       local_b4 * local_b4 + fStack_bc * fStack_bc + 1e-08);
                fVar11 = *pfVar1 - fStack_a4 * fStack_bc;
                fVar12 = *(float *)((int)this + 0x33c) - local_b8 * fStack_a4;
                fVar13 = *(float *)((int)this + 0x340) - local_b4 * fStack_a4;
                if (fVar11 * fVar11 + fVar13 * fVar13 + fVar12 * fVar12 < ghidra_p2f((void *)(local_9c))) {
                  fStack_7c = 0.0;
                  fStack_a4 = 2.0 / SQRT((local_b4 - fStack_a8) * (local_b4 - fStack_a8) +
                                         (fStack_bc - local_b0) * (fStack_bc - local_b0) +
                                         (local_b8 - fStack_ac) * (local_b8 - fStack_ac));
                  do {
                    fStack_7c = fStack_a4 + fStack_7c;
                    fVar11 = 1.0 - fStack_7c;
                    fStack_58 = local_b0 * fVar11 + fStack_bc * fStack_7c;
                    fStack_54 = fStack_ac * fVar11 + local_b8 * fStack_7c;
                    fStack_50 = fStack_a8 * fVar11 + local_b4 * fStack_7c;
                    FUN_00e0bcb0(local_a0,&fStack_58,&local_78,(float *)0x0);
                    if (12.0 < (local_78 - local_8c) * (local_78 - local_8c) +
                               (fStack_74 - fStack_88) * (fStack_74 - fStack_88)) {
                      fStack_88 = fStack_74;
                      local_8c = local_78;
                      pfVar9 = *(float **)((int)local_a0 + 0x36c);
                      fStack_68 = local_78;
                      fStack_64 = fStack_74;
                      fStack_60 = fStack_6c;
                      if (pfVar9 < *(float **)((int)local_a0 + 0x370)) {
                        *(float **)((int)local_a0 + 0x36c) = pfVar9 + 3;
                        if (pfVar9 != (float *)0x0) {
                          *pfVar9 = local_78;
                          pfVar9[1] = fStack_74;
                          pfVar9[2] = fStack_6c;
                        }
                      }
                      else {
                        FUN_004b5ad0((void *)((int)local_a0 + 0x368),pfVar9,&fStack_68);
                      }
                    }
                  } while (fStack_7c < 1.0);
                }
                fStack_ac = local_b8;
                local_b0 = fStack_bc;
                fStack_a8 = local_b4;
                local_90 = (float)((int)local_90 + 0x24);
                uVar7 = uVar7 + 1;
                this_01 = local_a0;
              } while (uVar7 < (uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x24));
            }
          }
          local_94 = (float)((int)local_94 + 1);
          piVar8 = piStack_98;
        } while ((int)local_94 < (int)fStack_84);
      }
    }
    local_9c = (void *)((*(int *)((int)this_01 + 0x36c) - *(int *)((int)this_01 + 0x368)) / 0xc);
    if (local_9c != (void *)0x0) {
      iVar4 = 0;
      do {
        iVar6 = *(int *)((int)this_01 + 0x368);
        fStack_bc = *(float *)(iVar6 + iVar4);
        local_b8 = *(float *)(iVar6 + 4 + iVar4);
        local_b4 = *(float *)(iVar6 + iVar4 + 8);
        fStack_5c = local_b4 * 1.5;
        fStack_68 = fStack_bc - fStack_5c;
        fStack_64 = local_b8 - fStack_5c;
        fStack_60 = fStack_bc + fStack_5c;
        fStack_5c = local_b8 + fStack_5c;
        (**(code **)(*param_1 + 0x58))((void *)(param_1), &fStack_68,*(undefined4 *)((int)this_01 + 0x248),afStack_48);
        iVar4 = iVar4 + 0xc;
        local_9c = (void *)((int)local_9c + -1);
      } while (local_9c != (void *)0x0);
    }
  }
  else {
    local_28[0] = 0.5;
    local_28[1] = 0.5;
    local_28[3] = 20.0;
    local_28[4] = 1.0;
    local_28[5] = 1.0;
    local_28[2] = -ghidra_nanf;
    local_28[6] = -ghidra_nanf;
    local_28[7] = 6.0;
    this_00 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00e10060,&LAB_00b1e500,0x2b8a4e7)
    ;
    iVar4 = *(int *)(pcVar3 + 4);
    local_a0 = (int *)(pcVar3 + 4);
    local_94 = 0.0;
    if (*(int *)(pcVar3 + 8) - iVar4 >> 2 != 0) {
      do {
        iVar4 = *(int *)(iVar4 + (int)local_94 * 4);
        pfVar9 = local_28;
        if (*(int *)(iVar4 + 0x124) == 1) {
          pfVar9 = local_28 + 4;
        }
        pfVar1 = *(float **)(iVar4 + 0x128);
        if (1 < (uint)((*(int *)(iVar4 + 300) - (int)pfVar1) / 0xc)) {
          local_90 = *pfVar9;
          local_8c = pfVar9[1];
          local_78 = (local_90 + local_8c) * pfVar9[3];
          local_b8 = *pfVar1;
          local_b4 = pfVar1[1];
          local_b0 = pfVar1[2];
          FUN_00e0bcb0(this,&local_b8,&local_80,(float *)0x0);
          (**(code **)(*param_1 + 4))((void *)(param_1), pfVar9[2]);
          fStack_68 = fStack_84 - local_94;
          fStack_60 = local_94 + fStack_84;
          fStack_64 = local_80 - local_90;
          fStack_5c = local_90 + local_80;
          (**(code **)(*param_1 + 0x58))((void *)(param_1), &fStack_68,local_a0[0x92],afStack_48);
          iVar6 = *(int *)(iVar4 + 0x128);
          uVar7 = 1;
          this = local_9c;
          if (1 < (uint)((*(int *)(iVar4 + 300) - iVar6) / 0xc)) {
            iVar10 = 0xc;
            do {
              fStack_ac = *(float *)(iVar6 + iVar10);
              fStack_a8 = *(float *)(iVar6 + 4 + iVar10);
              fStack_a4 = *(float *)(iVar6 + 8 + iVar10);
              fStack_68 = 0.0;
              piStack_98 = (int *)ghidra_f2p((2.0 / SQRT((fStack_a4 - local_b0) * (fStack_a4 - local_b0) +
                                              (fStack_a8 - local_b4) * (fStack_a8 - local_b4) +
                                              (fStack_ac - local_b8) * (fStack_ac - local_b8))));
              do {
                fStack_68 = ghidra_p2f((void *)(piStack_98)) + fStack_68;
                fVar11 = 1.0 - fStack_68;
                fStack_74 = local_b8 * fVar11 + fStack_ac * fStack_68;
                fStack_70 = local_b4 * fVar11 + fStack_a8 * fStack_68;
                fStack_6c = local_b0 * fVar11 + fStack_a4 * fStack_68;
                FUN_00e0bcb0(local_9c,&fStack_74,&fStack_88,(float *)0x0);
                if (local_78 <
                    (fStack_84 - fStack_7c) * (fStack_84 - fStack_7c) +
                    (fStack_88 - local_80) * (fStack_88 - local_80)) {
                  fStack_7c = fStack_84;
                  local_80 = fStack_88;
                  fStack_54 = fStack_88 - local_90;
                  fStack_50 = fStack_84 - local_8c;
                  fStack_4c = local_90 + fStack_88;
                  afStack_48[0] = local_8c + fStack_84;
                  (**(code **)(*param_1 + 0x58))
                            ((void *)(param_1), &fStack_54,*(undefined4 *)((int)local_9c + 0x248),afStack_48 + 1);
                }
              } while (fStack_68 < 1.0);
              local_b8 = fStack_ac;
              local_b4 = fStack_a8;
              local_b0 = fStack_a4;
              iVar6 = *(int *)(iVar4 + 0x128);
              uVar7 = uVar7 + 1;
              iVar10 = iVar10 + 0xc;
              this = local_9c;
            } while (uVar7 < (uint)((*(int *)(iVar4 + 300) - iVar6) / 0xc));
          }
        }
        iVar4 = *local_a0;
        local_94 = (float)((int)local_94 + 1);
      } while ((uint)local_94 < (uint)(local_a0[1] - iVar4 >> 2));
      return;
    }
  }
  return;
}
#undef fStack_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef local_a0
#undef local_9c
#undef piStack_98
#undef local_94
#undef local_90
#undef local_8c
#undef fStack_88
#undef fStack_84
#undef local_80
#undef fStack_7c
#undef local_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef afStack_48
#undef uStack_30
#undef local_28

// FUN_00e119c0 @ 0x00e119c0 (SporeApp(V2).c:1597297) [frame, vcall_this]
#undef DAT_016a204c
#define DAT_016a204c (*(undefined4 *)GIMG(0x16a204c))
undefined4 FUN_00e119c0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *this_00;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (this == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)((int)this + 4);
  }
  FUN_00e0af90(piVar1);
  piVar1 = (int *)FUN_0095bc10(param_1,0);
  if (*(int *)((int)this + 0x24c) != 0) {
    local_20 = 0;
    local_1c = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = (float)*(int *)((int)this + 0x23c);
    local_4 = (float)*(int *)((int)this + 0x240);
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1), &local_10,*(int *)((int)this + 0x24c),&local_20);
  }
  FUN_00e10e30(this,piVar1);
  uVar2 = FUN_0095bb20((int)param_1);
  if (*(int **)((int)this + 0x980) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)((int)this + 0x980) + 0x4c))((void *)(*(int *)((int)this + 0x980)));
    this_00 = FUN_00e11910(&DAT_016a204c,uVar3);
    if ((char)this_00[1] != '\0') {
      FUN_00e0f2c0(this_00,param_1,this);
      *(undefined1 *)(this_00 + 1) = 0;
    }
    uVar2 = FUN_0095bbc0(param_1,(undefined4 *)this_00[2]);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016a204c
#define DAT_016a204c (*(undefined4 * *)GIMG(0x16a204c))

// FUN_00e389e0 @ 0x00e389e0 (SporeApp(V2).c:1624958) [ci_lift, frame, regvars, vcall_this]
void FUN_00e389e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  float *pfVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  float10 fVar3;
  float fVar4;
  undefined **ppuVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
#define local_ac GHIDRA_FARR(float, [4], 0xac)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define appuStack_88 GHIDRA_FARR(undefined **, [2], 0x88)
#define ppuStack_80 GHIDRA_FVAR(undefined **, 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
  
  if ((*(int *)(param_1 + 0x458) != 0) &&
     (*(int *)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4) != 0)) {
    local_ac[0] = -5.6738456e+35;
    local_ac[1] = 2.3010222e-10;
    local_ac[2] = 3.432971e-37;
    FUN_00807bb0(*(int **)(param_1 + 0x39c + *(int *)(param_1 + 0x490) * 4),local_ac,0xffffffff);
    GetMainWindowArea(local_ac + 3);
    fVar4 = local_98 - local_ac[3];
    pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4) +
                                  0x38))((void *)(*(int *)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4)));
    fStack_90 = *pfVar1;
    appuStack_88[0] = (undefined **)ghidra_f2p(pfVar1[2]);
    (**(code **)(**(int **)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4) + 100))
              ((void *)(*(int *)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4)), fVar4,(local_94 - local_9c) - (pfVar1[3] - pfVar1[1]));
    ppuVar5 = *(undefined ***)(param_1 + 0x410);
    fVar4 = *(float *)(param_1 + 0x494) + *(float *)(param_1 + 0x498);
    *(float *)(param_1 + 0x494) =
         (fStack_90 - local_98) + *(float *)(param_1 + 0x494) + *(float *)(param_1 + 0x498);
    piVar7 = *(int **)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4);
    iVar8 = 0;
    iVar6 = 2;
    fVar3 = FUN_00805080();
    puVar2 = FUN_007f80d0(appuStack_88,*(int **)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4),
                          (int)fVar4,unaff_ESI,(float)fVar3,ppuVar5,iVar6);
    FUN_007f8d10(*(void **)(param_1 + 0x458),(int)puVar2,piVar7,iVar8);
    appuStack_88[0] = &PTR_FUN_013f6400;
    ppuStack_80 = &PTR_FUN_013f63fc;
    if (piStack_7c != (int *)0x0) {
      (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
    }
    FUN_00571e80((DWORD *)(param_1 + 0x3f8));
    FUN_00571e80((DWORD *)(param_1 + 0x418));
  }
  return;
}
#undef local_ac
#undef local_9c
#undef local_98
#undef local_94
#undef fStack_90
#undef appuStack_88
#undef ppuStack_80
#undef piStack_7c
