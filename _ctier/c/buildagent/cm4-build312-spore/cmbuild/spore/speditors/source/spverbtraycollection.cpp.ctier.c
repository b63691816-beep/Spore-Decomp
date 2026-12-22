/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00605f90 @ 0x00605f90 (SporeApp(V2).c:262911) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00605f90_ghidra(void *this, int param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x60);
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff94;
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  int *piVar9;
  int *unaff_ESI;
  int *unaff_EDI;
  int *unaff_retaddr;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define auStack_18 GHIDRA_FARR(uint, [5], 0x18)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_60 = (int *)0x0;
  local_44 = this;
  piVar3 = (int *)PropertyManager();
  piVar13 = local_60;
  if (local_60 != (int *)0x0) {
    local_60 = (int *)0x0;
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  uVar4 = FUN_006a1250(unaff_ESI,0x4a213b2,&uStack_24,param_1,param_3);
  if ((char)uVar4 != '\0') {
    *(undefined4 *)((int)this + 0x44) = uStack_24;
  }
  *(undefined1 *)((int)this + 0x48) = 0;
  if (((unaff_ESI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x4aa4002,&puStack_48), cVar2 != '\0')) &&
     (*(short *)((int)puStack_48 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_48);
    *(undefined1 *)((int)this + 0x48) = *(undefined1 *)puVar5;
  }
  *(undefined4 *)((int)this + 0x4c) = 0xb5ac9c22;
  auStack_18[0] = 0;
  auStack_18[1] = 0;
  auStack_18[2] = 0;
  uVar4 = FUN_006a1250(unaff_ESI,0x4b43aa3,auStack_18,param_1,param_3);
  if ((char)uVar4 != '\0') {
    *(uint *)((int)this + 0x4c) = auStack_18[0];
  }
  uVar12 = 0x4a20fe1;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  piVar13 = unaff_ESI;
  FUN_006a1250(unaff_ESI,0x4a20fe1,&uStack_3c,param_1,param_3);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  FUN_006a1250(unaff_ESI,0x4acea45,&uStack_30,piVar13,uVar12);
  piVar13 = (int *)0x4bf1b5f;
  piStack_58 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_58, 1),1);
  cVar2 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI));
  if (((cVar2 != '\0') && (unaff_EDI != (int *)0x0)) &&
     ((cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x4bf1b5f,&puStack_4c), cVar2 != '\0' &&
      (*(short *)((int)puStack_4c + 0x12) == 1)))) {
    puVar5 = FUN_0041e920(puStack_4c);
    piStack_5c = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_5c, 1),*(undefined1 *)puVar5);
  }
  piVar3 = (int *)0x4aa3838;
  cVar2 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI));
  if (cVar2 == '\0') {
    cVar2 = '\x01';
    unaff_EDI = piStack_4;
  }
  else {
    uVar12 = FUN_006a0ae0((int *)&local_60,(int *)0x4aa3838,(int)&stack0xffffff94,&stack0xffffff90,
                          piVar3);
    cVar2 = (char)uVar12;
    unaff_retaddr = unaff_ESI;
  }
  if ((0 < (int)unaff_retaddr) && (cVar2 != '\0')) {
    FUN_005e77e0((void *)((int)this + 0xc),(uint)unaff_retaddr);
    iStack_50 = 0;
    if (0 < (int)unaff_retaddr) {
      piStack_4 = (int *)0x0;
      do {
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x120,"Editor",0);
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_005e67f0(puVar5);
        }
        piStack_54 = piVar6;
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        piVar7 = (int *)PropertyManager();
        iVar10 = -0x50fd70bf;
        piVar11 = (int *)register0x00000010;
        (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), *(undefined4 *)((int)piStack_4 + (int)unaff_EDI));
        uVar4 = auStack_18[2];
        iVar1 = *(int *)(auStack_18[2] + 8 + param_1);
        if (iVar1 == 0) {
          if (iStack_50 != 0) {
            FUN_005e5e60(piVar6,iStack_50);
          }
        }
        else {
          FUN_005e5e80(piVar6,iVar1);
        }
        if (local_44 != (void *)0x0) {
          FUN_005e5e40(piVar6,local_44);
        }
        cVar2 = (**(code **)(*piVar13 + 0x1c))((void *)(piVar13), 0x4c8b6b3);
        if (cVar2 != '\0') {
          param_3 = 0;
          if (((piVar3 != (int *)0x0) &&
              (cVar2 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x4c8b6b3,&piStack_5c), cVar2 != '\0')) &&
             (*(short *)((int)piStack_5c + 0x12) == 1)) {
            pbVar8 = (byte *)FUN_0041e920(piStack_5c);
            param_3 = (uint)*pbVar8;
          }
          FUN_005e5ec0(piVar6,(char)param_3);
        }
        cVar2 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 0x4c8b6ae);
        if (cVar2 != '\0') {
          param_3 = 0;
          if (((piVar11 != (int *)0x0) &&
              (cVar2 = (**(code **)(*piVar11 + 0x24))((void *)(piVar11), 0x4c8b6ae,&piStack_5c), cVar2 != '\0')) &&
             (*(short *)((int)piStack_5c + 0x12) == 1)) {
            pbVar8 = (byte *)FUN_0041e920(piStack_5c);
            param_3 = (uint)*pbVar8;
          }
          SP_cSPEditorVerbIconTray_SetForceEnabled(piVar6,(char)param_3);
        }
        FUN_005e6170(piVar6,(char)&local_60);
        SP_cTotemPole_SetIsVisible(piVar6,(char)*(int *)((int)this + 0x50));
        unaff_EDI = (int *)(uint)(*(int *)((int)this + 0x4c) == -0x4a5363de);
        piVar7 = (int *)(**(code **)(*(int *)this + 0x20))((void *)(this), *(undefined4 *)(uVar4 + 4 + (int)piVar3))
        ;
        piVar9 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this), 0xee3f516e);
        piVar11 = (int *)piVar6[0x47];
        if (piVar9 != piVar11) {
          if (piVar9 != (int *)0x0) {
            (**(code **)*piVar9)((void *)(piVar9));
          }
          piVar6[0x47] = (int)piVar9;
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 4))((void *)(piVar11));
          }
        }
        (**(code **)(*piVar6 + 0x1c))
                  ((void *)(piVar6), piVar7,*(undefined4 *)(iStack_20 + iVar10),
                   *(undefined4 *)(iStack_20 + iVar10 + 4),*(undefined4 *)(iStack_20 + iVar10 + 8),
                   uStack_1c,auStack_18[0] & 0xff,param_3);
        piStack_5c = piVar7;
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        piVar9 = FUN_00605ee0(&uStack_38,(uint *)&piStack_5c);
        piVar11 = (int *)piVar9[1];
        if (piVar11 < (int *)piVar9[2]) {
          piVar9[1] = (int)(piVar11 + 1);
          if (piVar11 != (int *)0x0) {
            *piVar11 = (int)piVar6;
            (**(code **)*piVar6)((void *)(piVar6));
          }
        }
        else {
          FUN_006650c0(piVar9,piVar11,(int *)&piStack_54);
        }
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        iVar1 = iStack_50;
        piVar7 = piStack_54;
        piVar11 = (int *)piStack_54[iStack_50];
        piVar6 = piStack_54 + iStack_50;
        if (piStack_54 != piVar11) {
          if (piStack_54 != (int *)0x0) {
            (**(code **)*piStack_54)((void *)(piStack_54));
          }
          *piVar6 = (int)piVar7;
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 4))((void *)(piVar11));
          }
        }
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        piStack_4 = piStack_4 + 3;
        iStack_50 = iVar1 + 1;
        this = piStack_58;
      } while (iStack_50 < (int)unaff_retaddr);
    }
  }
  if (&local_60 != (int **)0x0) {
    (*(code *)local_60[1])();
  }
  return;
}
#undef local_60
#undef piStack_5c
#undef piStack_58
#undef piStack_54
#undef iStack_50
#undef puStack_4c
#undef puStack_48
#undef local_44
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef iStack_20
#undef uStack_1c
#undef auStack_18
#undef piStack_4
