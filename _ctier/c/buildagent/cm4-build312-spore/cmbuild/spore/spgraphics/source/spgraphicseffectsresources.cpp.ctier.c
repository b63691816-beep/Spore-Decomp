/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006f1860 @ 0x006f1860 (SporeApp(V2).c:433046) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_006f1860_ghidra(int param_1)
{
  extern uint LAB_0120f3f2();
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *unaff_ESI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120f3f2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = FUN_0067dcd0();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  uVar1 = FUN_0067dd60();
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  iVar2 = FUN_0067dd70();
  *(int *)(param_1 + 0x58) = iVar2;
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x48))((void *)(*(int *)(param_1 + 0x50)), 0xea5118b0,0xffffffff);
    if (iVar2 == 0) {
      puVar3 = FUN_00926020(8,"Swarm",0);
      uStack_4 = 0;
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_00a7bb80(puVar3);
      }
      uStack_4 = 0xffffffff;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      uStack_4 = 1;
      uVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x44))((void *)(*(int *)(param_1 + 0x50)), 1,piVar4,0);
      if (piVar4 != (int *)0x0) {
        uVar1 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      ExceptionList = unaff_ESI;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_00ef4bd0 @ 0x00ef4bd0 (SporeApp(V2).c:1741290) [ci_lift, frame, regvars, vcall_this]
void FUN_00ef4bd0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int unaff_EBX;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = (int *)((int)param_1 + 0x6c);
  local_40 = -4 - (int)param_1;
  local_4c = 0;
  local_44 = param_1;
  do {
    piVar1 = (int *)piVar3[-4];
    local_3c = *piVar3;
    if ((piVar1 != (int *)0x0) && (local_3c != 0)) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x80834b0,1);
      piVar5 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x805a361,1);
      piVar6 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x805a360,1);
      if ((piVar4 != (int *)0x0) && ((piVar5 != (int *)0x0 && (piVar6 != (int *)0x0)))) {
        (**(code **)(**(int **)((int)local_44 + 0x9c) + 0x18))((void *)(*(int *)((int)local_44 + 0x9c)), &uStack_1c);
        iStack_2c = iStack_20;
        uStack_24 = (unaff_EBX + 1U ^ uStack_18) & 0xff ^ uStack_18;
        uStack_28 = uStack_1c;
        piVar7 = (int *)FUN_0067dcd0();
        iVar14 = 0;
        iVar13 = 0;
        iVar12 = 0;
        cVar2 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &iStack_2c,0,0);
        if (cVar2 != '\0') {
          FUN_00807bb0(piVar4,&local_44,0xffffffff);
        }
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,cVar2 != '\0');
        if (((*(int *)(iVar13 + 0xa4) == 0) ||
            (*(int *)(iVar14 + iVar12 + *(int *)(iVar13 + 0xa4)) != 0)) ||
           (uVar8 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4)), (uVar8 & 1) == 0)) {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
          uVar11 = 0;
        }
        else {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          uVar11 = 1;
        }
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uVar11);
        piStack_30 = piVar1;
        iStack_2c = local_3c;
        uVar8 = 0;
        do {
          piVar1 = (&piStack_30)[uVar8];
          pfVar9 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
          fStack_34 = pfVar9[2] - *pfVar9;
          fStack_38 = pfVar9[3] - pfVar9[1];
          if (fStack_34 <= 0.0) {
            return;
          }
          if (fStack_38 <= 0.0) {
            return;
          }
          pfVar10 = &fStack_38;
          if (fStack_34 <= fStack_38) {
            pfVar10 = &fStack_34;
          }
          fStack_8 = (fStack_34 - *pfVar10) * 0.5;
          fStack_4 = (fStack_38 - *pfVar10) * 0.5;
          fStack_10 = fStack_8 + *pfVar9;
          fStack_c = fStack_4 + pfVar9[1];
          fStack_8 = pfVar9[2] - fStack_8;
          fStack_4 = pfVar9[3] - fStack_4;
          (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &fStack_10);
          uVar8 = uVar8 + 1;
        } while (uVar8 < 2);
      }
    }
    local_4c = local_4c + 1;
    piVar3 = piVar3 + 1;
    if (3 < local_4c) {
      return;
    }
  } while( true );
}
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef piStack_30
#undef iStack_2c
#undef uStack_28
#undef uStack_24
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
