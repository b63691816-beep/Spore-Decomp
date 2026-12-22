/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b7daf0 @ 0x00b7daf0 (SporeApp(V2).c:1196993) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00b7daf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb8;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar10;
  undefined4 uVar11;
  int **ppiVar12;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define aiStack_24 GHIDRA_FARR(int, [7], 0x24)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar7 = param_1;
  piVar2 = (int *)FUN_00c713e0((int)param_1);
  if (*piVar2 == 0) {
    return;
  }
  iVar3 = FUN_00c713e0((int)piVar7);
  if (*(int *)(iVar3 + 8) == 0) {
    return;
  }
  puVar4 = (undefined4 *)FUN_00c713e0((int)piVar7);
  iVar3 = *puVar4;
  local_4 = puVar4[2];
  uVar5 = local_4 & 0xe7ff28ff | 0x7002800;
  local_8 = 0;
  local_2c = 0;
  uVar10 = local_4 & 0xe0ff28ff | 0x2800;
  local_30 = iVar3;
  local_28 = uVar5;
  aiStack_24[6] = iVar3;
  iVar6 = FUN_01021080();
  if ((iVar6 == 0) && (piVar2 = (int *)FUN_01021260(), piVar2 == piVar7)) {
    iVar6 = FUN_00b3d350();
    if ((iVar6 != 0) && (iVar6 = FUN_00b3d350(), *(int *)(iVar6 + 0x24) != 0)) {
      iVar6 = FUN_00b3d350();
      (**(code **)(**(int **)(iVar6 + 0x24) + 8))((void *)(*(int *)(iVar6 + 0x24)));
    }
  }
  else {
    piVar2 = (int *)PropertyManager();
    cVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), iVar3,uVar10);
    if (cVar1 != '\0') {
      piVar2 = (int *)PropertyManager();
      cVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), local_30,uVar5);
      if (cVar1 != '\0') {
        piStack_38 = (int *)0x0;
        piVar7 = (int *)PropertyManager();
        iVar6 = *piVar7;
        piVar7 = FUN_00a16f40((int *)&piStack_38);
        (**(code **)(iVar6 + 0x2c))(iVar3,uVar10,piVar7);
        unaff_ESI = (int *)0x0;
        piVar7 = (int *)PropertyManager();
        iVar6 = *piVar7;
        piVar7 = FUN_00a16f40((int *)&stack0xffffffb8);
        (**(code **)(iVar6 + 0x2c))(0x752f1cd8,DAT_0156b588,piVar7);
        if (piStack_38 == (int *)0x0) {
LAB_00b7dca4: ;
          if (piStack_3c != (int *)0x0) {
            (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
          }
        }
        else if (piStack_3c != (int *)0x0) {
          uVar11 = 0xf9efbb;
          aiStack_24[0] = 0;
          aiStack_24[1] = 0;
          aiStack_24[2] = 0;
          piVar7 = piStack_38;
          uVar5 = FUN_006a1250(piStack_38,0xf9efbb,aiStack_24,unaff_EDI,unaff_ESI);
          aiStack_24[3] = 0;
          aiStack_24[4] = 0;
          aiStack_24[5] = 0;
          uVar8 = FUN_006a1250(piStack_3c,0xf9efbb,aiStack_24 + 3,piVar7,uVar11);
          iVar3 = aiStack_24[6];
          if ((((char)uVar5 != '\0') && ((char)uVar8 != '\0')) && (aiStack_24[0] != aiStack_24[3]))
          {
            piVar7 = piStack_38;
            if (piStack_3c != (int *)0x0) {
              (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
              piVar7 = piStack_38;
            }
            goto LAB_00b7deac;
          }
          goto LAB_00b7dca4;
        }
        piVar7 = param_1;
        if (piStack_38 != (int *)0x0) {
          (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
          piVar7 = param_1;
        }
      }
    }
  }
  if (piVar7 == (int *)local_34[0xd]) {
    return;
  }
  piVar7 = local_34 + 8;
  puVar4 = (undefined4 *)FUN_00d61ce0((int *)&local_34,(int *)*piVar7,piVar7,(int *)&param_1);
  if ((int *)*puVar4 != piVar7) {
    return;
  }
  piStack_3c = (int *)0x0;
  piVar9 = (int *)PropertyManager();
  piVar2 = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  ppiVar12 = &piStack_3c;
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x752f1cd8,DAT_0156b588);
  piVar2 = (int *)PropertyManager();
  cVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), iVar3,uVar10);
  if (cVar1 == '\0') {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/PlanetImpostor/ImpostorPropertyList",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_006a1b90(puVar4);
    }
    FUN_00572660(&stack0xffffffb8,puVar4);
    if (ppiVar12 != (int **)0x0) {
      FUN_006a1710(unaff_ESI,(int *)ppiVar12);
    }
    piVar2 = (int *)PropertyManager();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), unaff_ESI,iVar3,uVar10);
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  piVar9 = (int *)PropertyManager();
  piVar2 = piStack_3c;
  cVar1 = (**(code **)(*piVar9 + 0x28))((void *)(piVar9), unaff_EBP,piStack_3c);
  if (cVar1 == '\0') {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/PlanetImpostor/AtmospherePropertyList",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_006a1b90(puVar4);
    }
    FUN_00572660(&local_34,puVar4);
    if (piStack_3c != (int *)0x0) {
      FUN_006a1710(local_34,piStack_3c);
    }
    piVar9 = (int *)PropertyManager();
    (**(code **)(*piVar9 + 0x34))((void *)(piVar9), local_34,unaff_EBP,piVar2);
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
  }
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  }
  FUN_00b7d750((int)piVar7,(int *)&param_1);
  piVar7 = piStack_3c;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    piVar7 = piStack_3c;
  }
LAB_00b7deac: ;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  return;
}
#undef piStack_3c
#undef piStack_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef aiStack_24
#undef local_8
#undef local_4
