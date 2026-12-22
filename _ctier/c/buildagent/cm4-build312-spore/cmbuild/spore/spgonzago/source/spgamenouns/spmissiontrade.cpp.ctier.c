/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ae9930 @ 0x00ae9930 (SporeApp(V2).c:1104773) [ci_lift, code_label, vcall_this]
void FUN_00ae9930_ghidra(int *param_1, uint param_2, undefined4 *param_3, int *param_4, undefined4 *param_5)
{
  extern uint LAB_00ae9a8b();
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int **ppiVar12;
  
  iVar4 = FUN_00b3d300();
  piVar5 = (int *)FUN_00f67d90(iVar4);
  piVar11 = param_1;
  pvVar6 = (void *)FUN_00b3d2a0();
  iVar4 = FUN_00ba9370(pvVar6,(uint)piVar11);
  *param_3 = 0xc8fbf7d7;
  cVar2 = FUN_00c30910(iVar4);
  piVar11 = param_4;
  *param_4 = (-(uint)(cVar2 != '\0') & 0xae864cb) + 0xa99d2018;
  uVar10 = param_2;
  pvVar6 = (void *)FUN_00b3d2a0();
  piVar7 = (int *)FUN_00ba6dc0(pvVar6,uVar10);
  if (piVar7 == (int *)0x0) {
    return;
  }
  iVar8 = FUN_01021300();
  if (iVar4 == iVar8) {
    piVar9 = (int *)FUN_01021370();
    if (piVar7 != piVar9) {
      ppiVar12 = &param_1;
      param_1 = (int *)0x0;
      piVar9 = piVar7;
      pvVar6 = (void *)FUN_00b3d2a0();
      FUN_00bb59b0(pvVar6,piVar9,(int *)ppiVar12);
      bVar3 = FUN_00c71400(param_1,4);
      if (!bVar3) {
        *piVar11 = 0xaa220a3;
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      }
    }
    uVar10 = SP_cSimulatorUniverse_GetStatString(DAT_016dc798,&param_4);
    if ((char)uVar10 != '\0') {
      iVar8 = FUN_00b3d2a0();
      piVar9 = (int *)FUN_00885c90(iVar8);
      *piVar11 = (-(uint)(param_4 != piVar9) & 0xcb133b3) + 0x5eee891c;
    }
    bVar3 = FUN_00c772c0(piVar5,0x4ac8010);
    if (!bVar3) goto LAB_00ae9a8b;
    uVar10 = 0x61f1455;
    piVar9 = piVar5;
  }
  else {
    cVar2 = FUN_00c30990(iVar4);
    if (cVar2 != '\0') {
      *piVar11 = 0x4cf22e16;
    }
    iVar8 = FUN_00b3d300();
    param_1 = (int *)FUN_00f67d90(iVar8);
    bVar3 = FUN_00c772c0(param_1,0x4ac8010);
    if (!bVar3) goto LAB_00ae9a8b;
    uVar10 = 0x61f1456;
    piVar9 = param_1;
  }
  bVar3 = FUN_00c772c0(piVar9,uVar10);
  if (!bVar3) {
    *piVar11 = -0x1d088ee4;
  }
LAB_00ae9a8b: ;
  if (((iVar4 != 0) && (uVar10 = FUN_00c7a6c0(piVar5,*(uint *)(iVar4 + 0x84)), (char)uVar10 == '\0')
      ) && (bVar3 = FUN_00c772c0(piVar5,0x4ed001a), bVar3)) {
    *param_3 = 0xc8fbf7d7;
    *piVar11 = -0x3f105592;
    FUN_00c7bb60((int)piVar5);
    return;
  }
  piVar5 = (int *)FUN_01021370();
  if (piVar5 == piVar7) {
    iVar4 = -0x188c509;
    FUN_00feb9f0();
    piVar5 = (int *)FUN_00fee480(iVar4);
    puVar1 = param_5;
    if (((piVar5 != (int *)0x0) && (bVar3 = FUN_00c44c80((int)piVar5), bVar3)) &&
       (cVar2 = (**(code **)(*piVar5 + 0xf8))((void *)(piVar5)), cVar2 == '\0')) {
      *param_3 = 0x47808f9e;
      *piVar11 = 0x1a2b6f64;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar5;
      }
    }
    iVar4 = 0x7bdbb97d;
    FUN_00feb9f0();
    piVar5 = (int *)FUN_00fee480(iVar4);
    if (((piVar5 != (int *)0x0) && (bVar3 = FUN_00c44c80((int)piVar5), bVar3)) &&
       (cVar2 = (**(code **)(*piVar5 + 0xf8))((void *)(piVar5)), cVar2 == '\0')) {
      *param_3 = 0xffb44c0a;
      iVar4 = (**(code **)(*piVar5 + 0x10c))((void *)(piVar5));
      *piVar11 = iVar4;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar5;
      }
    }
  }
  return;
}
