/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c5e30 @ 0x005c5e30 (SporeApp(V2).c:221723) [ci_lift, unknown_ret]
undefined4 FUN_005c5e30_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f7fd4;
  param_1[2] = &PTR_FUN_013f7fc4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[8] = 0x8511b8a;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c6010 @ 0x005c6010 (SporeApp(V2).c:221848) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_005c6010_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_005c626b();
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int *unaff_ESI;
  int iVar11;
  void *this;
  int iVar12;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define aiStack_2c GHIDRA_FARR(int, [2], 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_30 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar5 = local_30;
  if (local_30 != (int *)0x0) {
    local_30 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  this = (void *)*param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), this,param_1[2],&local_30);
  if (unaff_ESI != (int *)0x0) {
    local_34 = 0;
    FUN_006a0ae0(unaff_ESI,(int *)0xf21e733c,(int)&local_34,aiStack_2c,this);
    local_30 = (int *)0x0;
    if (0 < local_34) {
      iVar12 = 0;
      do {
        puVar9 = (undefined4 *)(iVar12 + aiStack_2c[0]);
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"Editor",0);
        if (puVar4 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_005c7f50(puVar4);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
        uVar6 = FUN_005c8ad0(piVar5,puVar9);
        if ((char)uVar6 == '\0') {
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))((void *)(piVar5));
          }
        }
        else {
          iStack_24 = piVar5[0x19];
          iStack_20 = piVar5[0x1a];
          iStack_1c = piVar5[0x1b];
          uStack_18 = 0;
          piStack_14 = (int *)0x0;
          uStack_10 = 0;
          apiStack_8[0] = (int *)0x0;
          piVar7 = (int *)PropertyManager();
          piVar3 = apiStack_8[0];
          if (apiStack_8[0] != (int *)0x0) {
            apiStack_8[0] = (int *)0x0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          iVar10 = iStack_24;
          iVar11 = iStack_1c;
          cVar1 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), iStack_24,iStack_1c,apiStack_8);
          if (cVar1 != '\0') {
            FUN_006a1250(piStack_14,0xb35d7835,&iStack_24,iVar10,iVar11);
          }
          piVar3 = (int *)0x0;
          piVar8 = FUN_005c5df0(this,(int)local_30);
          piVar7 = (int *)0x0;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            piVar7 = piVar8;
          }
          if (iStack_24 != 0) {
            piVar8 = FUN_005c5df0(this,iStack_24);
            if (piVar8 == (int *)0x0) {
              puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x90,"Editor",0);
              if ((puVar9 != (undefined4 *)0x0) &&
                 (piVar8 = FUN_005c2020(puVar9), piVar8 != (int *)0x0)) {
                (**(code **)(*piVar8 + 4))((void *)(piVar8));
                FUN_005c1e20(piVar8,&iStack_24);
                FUN_005c5f00(this,piVar8);
                piVar3 = piVar8;
              }
            }
            else {
              (**(code **)(*piVar8 + 4))((void *)(piVar8));
              piVar3 = piVar8;
            }
          }
          if (((piVar7 == (int *)0x0) &&
              (puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x90,"Editor",0), puVar9 != (undefined4 *)0x0))
             && (piVar8 = FUN_005c2020(puVar9), piVar8 != (int *)0x0)) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            FUN_005c1e20(piVar8,&local_30);
            piVar7 = piVar8;
            if (piVar3 == (int *)0x0) {
              FUN_005c5f00(this,piVar8);
            }
            else {
LAB_005c626b: ;
              uVar6 = FUN_005c1d40(piVar3,(int)piVar7);
              if ((char)uVar6 == '\0') {
                FUN_005c22b0(piVar3,piVar7);
              }
            }
          }
          else if (piVar3 != (int *)0x0) goto LAB_005c626b;
          if ((piVar7 != (int *)0x0) &&
             (((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0 ||
               ((piVar7[4] - piVar7[3] & 0xfffffffcU) == 0)) ||
              ((bVar2 = FUN_005c5cc0(piVar5,piVar7), !bVar2 ||
               (iVar10 = FUN_005c5c50(piVar5,&local_34), iVar10 != local_34)))))) {
            FUN_005c2390(piVar7,piVar5);
          }
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))((void *)(piVar3));
          }
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 8))((void *)(piVar7));
          }
          if (piStack_14 != (int *)0x0) {
            (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
          }
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
        iVar12 = iVar12 + 0xc;
        local_30 = (int *)((int)local_30 + 1);
      } while ((int)local_30 < local_34);
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_30
#undef aiStack_2c
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef uStack_18
#undef piStack_14
#undef uStack_10
#undef apiStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005c6340 @ 0x005c6340 (SporeApp(V2).c:222004) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005c6340_ghidra(void *this, byte *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffc4;
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int **ppiVar6;
  int **unaff_EDI;
  int **ppiVar7;
  undefined4 unaff_retaddr;
  undefined4 uVar8;
  undefined4 *puVar9;
#define ppuStack_28 GHIDRA_FVAR(undefined **, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  *(int **)((int)this + 0x3c) = param_2;
  param_2 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar5 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (piStack_4 != (int *)0x0) {
    puVar9 = &uStack_8;
    uVar8 = 0x332b28b;
    cVar1 = (**(code **)(*piStack_4 + 0x24))((void *)(piStack_4));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_10 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(puStack_10);
      *(undefined4 *)((int)this + 0x38) = *puVar4;
    }
    FUN_006a12e0(piStack_c,0x2233661,(int)this + 0x30,uVar8,puVar9);
    *(undefined4 *)((int)this + 0x34) = uStack_8;
    if (piStack_4 == (int *)0x0) {
      FUN_006a12a0(piStack_c,0xc46ec042,(int)this + 0x20,uVar8,puVar9);
    }
    else {
      *(int **)((int)this + 0x20) = piStack_4;
    }
    *(undefined4 *)((int)this + 0x24) = unaff_retaddr;
    *(byte **)((int)this + 0x28) = param_1;
    *(int **)((int)this + 0x2c) = param_2;
    piVar5 = (int *)FUN_008de1a0();
    uStack_24 = 0xffffffff;
    piStack_18 = (int *)0xffffffff;
    uStack_20 = *param_1 | 0x406b6b00;
    ppuStack_28 = &PTR_FUN_013eb898;
    puStack_1c = &DAT_00b1b104;
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5), &stack0xffffffc4,&ppuStack_28,0);
    ppiVar6 = unaff_EDI;
    for (ppiVar7 = &param_2; ppiVar7 != unaff_EDI; ppiVar7 = ppiVar7 + 3) {
      ppiVar6 = (int **)FUN_005c6010((undefined4 *)&stack0xffffffac);
    }
    if ((&param_2 != (int **)0x0) && (param_1 != (byte *)0x0)) {
      ppiVar6 = (int **)FUN_00f47380((int)&param_2);
    }
    if (piStack_18 != (int *)0x0) {
      ppiVar6 = (int **)(**(code **)(*piStack_18 + 4))((void *)(piStack_18));
    }
    return CONCAT31((int3)((uint)ppiVar6 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}
#undef ppuStack_28
#undef uStack_24
#undef uStack_20
#undef puStack_1c
#undef piStack_18
#undef puStack_10
#undef piStack_c
#undef uStack_8
#undef piStack_4
