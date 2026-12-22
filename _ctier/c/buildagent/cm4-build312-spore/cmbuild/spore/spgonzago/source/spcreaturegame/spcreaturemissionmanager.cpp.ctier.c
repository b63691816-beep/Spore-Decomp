/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d37cb0 @ 0x00d37cb0 (SporeApp(V2).c:1486341)
undefined4 FUN_00d37cb0(void)
{
  return DAT_0169e230;
}

// FUN_00d38150 @ 0x00d38150 (SporeApp(V2).c:1486533) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
void FUN_00d38150_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d3830b();
  uint *puVar1;
  char cVar2;
  bool bVar3;
  void *this;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  void *pvVar11;
  int *piVar12;
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  this = (void *)FUN_00b3d400();
  piVar6 = (int *)(param_1 + 0x7c);
  if (((*(int *)(param_1 + 0x7c) != 0) &&
      (uVar4 = SP_cSPCreatureSpeciesMission_HasLoadedIcon(*(int *)(param_1 + 0x7c)), (char)uVar4 != '\0')) &&
     (this != (void *)0x0)) {
    piVar12 = (int *)(param_1 + 0x68);
    if (*(int *)(param_1 + 0x68) != 0) {
      FUN_00e17fb0(this,*(int *)(param_1 + 0x68));
      SP_cSPCreatureSpeciesMission_ReleaseIcon(*piVar12);
      piVar8 = (int *)*piVar12;
      if (piVar8 != (int *)0x0) {
        *piVar12 = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    FUN_00ac9480(piVar12,piVar6);
    FUN_00e18200(this,(int *)*piVar12,'\0',1,0);
    FUN_00e15b90(this,*piVar12);
    piVar12 = (int *)*piVar6;
    if (piVar12 != (int *)0x0) {
      *piVar6 = 0;
      (**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
  }
  FUN_00b6f7d0(param_1);
  if (*(char *)(param_1 + 0x70) == '\0') {
    return;
  }
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  piVar6 = FUN_00c0ee90(iVar5);
  piVar6 = BuildingTarget(piVar6);
  if (((piVar6 == (int *)0x0) || (cVar2 = (**(code **)(*piVar6 + 0xd0))((void *)(piVar6)), cVar2 != '\0')) ||
     (uVar4 = FUN_00c0c0e0((int)piVar6), (char)uVar4 != '\0')) {
    if ((*(int *)(param_1 + 0x68) != 0) && (this != (void *)0x0)) {
      FUN_00e15c00(this,*(int *)(param_1 + 0x68));
    }
  }
  else {
    puVar1 = (uint *)(piVar6 + 0x2ca);
    pvVar11 = (void *)(param_1 + 0x48);
    FUN_00833840(pvVar11,apiStack_8,puVar1);
    if (apiStack_8[0] == *(int **)(*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x50) * 4)) {
      uVar4 = 0x1406a572;
      pvVar7 = (void *)FUN_00b3d300();
      piVar8 = FUN_00b20c60(pvVar7,uVar4);
      FUN_00c301c0(piVar8,(int)piVar6);
      piVar12 = piVar8;
      pvVar7 = (void *)FUN_00d380c0(pvVar11,puVar1);
      FUN_00b5f950(pvVar7,piVar12);
      FUN_00572660(apiStack_8,piVar8);
      FUN_00e1c7f0((void *)(param_1 + 0x14),(int *)apiStack_8);
      if (apiStack_8[0] != (int *)0x0) {
        (**(code **)(*apiStack_8[0] + 4))();
      }
    }
    puVar9 = (undefined4 *)FUN_00d380c0(pvVar11,puVar1);
    piVar12 = (int *)*puVar9;
    if (*(int *)(param_1 + 0x68) != 0) {
      iVar5 = FUN_00c2e780(*(int *)(param_1 + 0x68));
      iVar10 = FUN_00c0bbd0((int)piVar6);
      if (iVar5 == iVar10) goto LAB_00d3830b;
    }
    if (*(int **)(param_1 + 0x7c) != piVar12) {
      FUN_00b5f950((int *)(param_1 + 0x7c),piVar12);
      FUN_00c2fc10(*(int *)(param_1 + 0x7c));
    }
  }
LAB_00d3830b: ;
  if (*(int **)(param_1 + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x68) + 0x80))((void *)(*(int *)(param_1 + 0x68)));
  }
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00f67d90(iVar5);
  iVar5 = *(int *)(iVar5 + 0x10e8);
  if ((iVar5 != 0) &&
     (((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) &&
      (iVar10 = FUN_00d38840(), *(char *)(iVar10 + 0xdd) != '\0')))) {
    bVar3 = SP_cCollectableItems_AreAllUnlockedHidden(iVar5);
    if (((bVar3) && (*(int **)(param_1 + 0x74) != (int *)0x0)) &&
       (iVar5 = (**(code **)(**(int **)(param_1 + 0x74) + 0x60))((void *)(*(int *)(param_1 + 0x74))), iVar5 != 5)) {
      FUN_00c2ebc0(*(int *)(param_1 + 0x74));
    }
    piVar6 = (int *)(param_1 + 0x74);
    if (((*(int **)(param_1 + 0x74) != (int *)0x0) &&
        (iVar5 = (**(code **)(**(int **)(param_1 + 0x74) + 0x60))((void *)(*(int *)(param_1 + 0x74))), iVar5 == 5)) &&
       (cVar2 = (**(code **)(*(int *)*piVar6 + 100))((void *)(*piVar6)), cVar2 == '\0')) {
      if (this != (void *)0x0) {
        FUN_00e17fb0(this,*piVar6);
      }
      piVar12 = *(int **)(param_1 + 0x18);
      piVar8 = (int *)FUN_00d38080(*(int **)(param_1 + 0x14),piVar12,piVar6);
      FUN_00e25bd0((void *)(param_1 + 0x14),piVar8,piVar12);
      (**(code **)(*(int *)*piVar6 + 0x44))((void *)(*piVar6));
      piVar12 = (int *)*piVar6;
      pvVar11 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar11,piVar12);
      piVar12 = (int *)*piVar6;
      if (piVar12 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    if ((!bVar3) && (*piVar6 == 0)) {
      uVar4 = 0x14d9597f;
      pvVar11 = (void *)FUN_00b3d300();
      piVar12 = FUN_00b20c60(pvVar11,uVar4);
      FUN_00b5f950(piVar6,piVar12);
      if (*(char *)(param_1 + 0x78) == '\0') {
        uVar4 = 0xc0ecaaae;
      }
      else {
        uVar4 = 0x134711cf;
      }
      FUN_00c30100((void *)*piVar6,uVar4);
      FUN_00572660(apiStack_8,(undefined4 *)*piVar6);
      FUN_00e1c7f0((void *)(param_1 + 0x14),(int *)apiStack_8);
      if (apiStack_8[0] != (int *)0x0) {
        (**(code **)(*apiStack_8[0] + 4))();
      }
      if (this != (void *)0x0) {
        FUN_00e18200(this,(int *)*piVar6,'\0',1,1);
      }
    }
  }
  FUN_00b6f650(param_1);
  *(undefined1 *)(param_1 + 0x70) = 0;
  return;
}
#undef apiStack_8
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
