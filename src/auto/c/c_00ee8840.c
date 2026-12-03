/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ee8840 @ 0x00ee8840 (SporeApp(V2).c:1732838)
undefined4 * FUN_00ee8840(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ee7990(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ee8860 @ 0x00ee8860 (SporeApp(V2).c:1732850) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ee8860_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  void *this;
  int *piVar7;
  void *pvVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
#define abStack_c GHIDRA_FARR(byte, [4], 0xc)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/Scenario/SculptUI",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_005c5e30(puVar4);
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)(param_1 + 0x1c) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"Simulator/Scenario/SculptUI",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_005cb3b0(puVar4);
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x20) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,"Editor",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00eccaf0(puVar4);
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x24) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  puStack_8 = &DAT_00b1b104;
  uStack_4 = 0x406b6a00;
  abStack_c[0] = 0xdc;
  abStack_c[1] = 0;
  abStack_c[2] = 0;
  abStack_c[3] = 0;
  uVar6 = FUN_005c6340(*(void **)(param_1 + 0x1c),abStack_c,(int *)0xffffffff);
  if ((char)uVar6 != '\0') {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Editor",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_005c64e0(puVar4);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    puVar4 = *(undefined4 **)(*(int *)(DAT_016c7aa4 + 0x18) + 0x10);
    puVar2 = (undefined4 *)piVar5[2];
    if (puVar4 != puVar2) {
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
      piVar5[2] = (int)puVar4;
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar11 = puVar2[1], puVar2[1] = iVar11 + -1, iVar11 + -1 == 0)) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
    piVar1 = *(int **)(param_1 + 0x24);
    piVar10 = (int *)piVar5[5];
    if (piVar1 != piVar10) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar5[5] = (int)piVar1;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
    }
    piVar1 = (int *)piVar5[4];
    if (piVar1 != (int *)0x0) {
      piVar5[4] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(undefined2 *)(piVar5 + 6) = 0x268a;
    piVar1 = *(int **)(param_1 + 0x1c);
    pvVar8 = *(void **)(param_1 + 0x20);
    uVar6 = 0;
    uVar9 = 0x8d0f4fb;
    piVar10 = piVar5;
    this = (void *)thunk_FUN_0080fee0();
    piVar7 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar9);
    FUN_005cb5a0(pvVar8,piVar1,piVar7,uVar6,piVar10);
    FUN_005cb240(*(void **)(param_1 + 0x20),0);
    cSPUIRolloverTribe_SetAnchoredToTribeHut(*(void **)(param_1 + 0x20),1);
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_00f3a470(puVar4);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)(param_1 + 0x14) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar5 = *(int **)(param_1 + 0x14);
  iVar11 = 0;
  pvVar8 = (void *)SP_cSPPaletteUI_GetCategoryUI(*(void **)(param_1 + 0x20),3);
  iVar11 = FUN_005c2e50(pvVar8,iVar11);
  cVar3 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), *(undefined4 *)(iVar11 + 0x10));
  if ((cVar3 == '\0') && (piVar5 = *(int **)(param_1 + 0x14), piVar5 != (int *)0x0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x174,&DAT_013f6b3c,0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00ee7da0(puVar4);
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)(param_1 + 0x18) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar5 = *(int **)(param_1 + 0x18);
  iVar11 = 0;
  pvVar8 = (void *)SP_cSPPaletteUI_GetCategoryUI(*(void **)(param_1 + 0x20),2);
  iVar11 = FUN_005c2e50(pvVar8,iVar11);
  cVar3 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), *(undefined4 *)(iVar11 + 0x10));
  if ((cVar3 == '\0') && (piVar5 = *(int **)(param_1 + 0x18), piVar5 != (int *)0x0)) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x28,&DAT_013f6b3c,0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[1] = 0;
    piVar5[2] = (int)&PTR_FUN_013eb394;
    *piVar5 = (int)&PTR_FUN_0148ac34;
    piVar5[2] = (int)&PTR_LAB_0148ac2c;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0;
    piVar5[6] = 0;
    piVar5[7] = 0;
    piVar5[8] = 0;
    piVar5[9] = 0;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)(param_1 + 0x10) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)));
  if ((cVar3 == '\0') && (piVar5 = *(int **)(param_1 + 0x10), piVar5 != (int *)0x0)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[1] = 0;
    *piVar5 = (int)&PTR_FUN_0148ac54;
    piVar5[3] = 0;
    piVar5[4] = 0;
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)(param_1 + 0xc) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar5 = *(int **)(param_1 + 0xc);
  iVar11 = 0;
  pvVar8 = (void *)SP_cSPPaletteUI_GetCategoryUI(*(void **)(param_1 + 0x20),1);
  iVar11 = FUN_005c2e50(pvVar8,iVar11);
  uVar6 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), *(undefined4 *)(iVar11 + 0x10));
  if (((char)uVar6 == '\0') && (piVar5 = *(int **)(param_1 + 0xc), piVar5 != (int *)0x0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    uVar6 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef abStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee8cb0 @ 0x00ee8cb0 (SporeApp(V2).c:1733100) [vcall_this]
void FUN_00ee8cb0(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(void **)((int)this + 0x20) != (void *)0x0) {
    FUN_005cb180(*(void **)((int)this + 0x20),param_1);
  }
  if ((char)param_1 == '\0') {
    piVar1 = *(int **)((int)this + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x2c) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)((int)this + 0x30),*(int *)((int)this + 0x34),
                   *(uint *)((int)this + 0x38),*(undefined4 *)((int)this + 0x3c));
    }
  }
  else {
    iVar2 = (int)this + 8;
    piVar1 = (int *)SP_MessageServer();
    *(int **)((int)this + 0x2c) = piVar1;
    *(int *)((int)this + 0x30) = iVar2;
    *(undefined4 **)((int)this + 0x34) = &DAT_015ac73c;
    *(undefined4 *)((int)this + 0x38) = 1;
    *(undefined4 *)((int)this + 0x3c) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,DAT_015ac73c);
    }
    FUN_005ca9c0(*(int *)((int)this + 0x20));
  }
  iVar2 = FUN_005ca9c0(*(int *)((int)this + 0x20));
  FUN_00ee7b40(this,iVar2,param_1);
  return;
}

// FUN_00ee8d60 @ 0x00ee8d60 (SporeApp(V2).c:1733137)
undefined4 * FUN_00ee8d60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ee7e50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ee8d80 @ 0x00ee8d80 (SporeApp(V2).c:1733149) [ci_lift, code_label, frame, partial_var, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee8d80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00ee8ff1();
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
#define cStack_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define bStack_18 GHIDRA_FVAR(bool, 0x18)
#define uStack_17 GHIDRA_FVAR(undefined3, 0x17)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  local_24 = param_1;
  iVar1 = FUN_010212a0();
  local_14 = iVar1;
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x168),0x72bfdfd,'\x01');
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf00a8a0), piVar2 != (int *)0x0)) {
    local_1c = *(uint *)(iVar1 + 0x10c);
    iVar1 = *piVar2;
    (**(code **)(iVar1 + 0x30))(0);
    (**(code **)(iVar1 + 0x1c))();
  }
  local_20 = 0x72c2820;
  local_1c = 9;
  do {
    uVar4 = local_20;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x168),local_20,'\x01');
    if (piVar2 != (int *)0x0) {
      iVar1 = FUN_00ee7cb0(uVar4,(int *)0x0,(int *)0x0);
      bVar8 = iVar1 != -1;
      uVar10 = 1;
      bStack_18 = CONCAT31(uStack_17,bVar8);
      uVar9 = 0x73d54a0;
      piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2));
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,!bVar8,uVar9,uVar10);
      }
      piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x4a1cb6e,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
      }
      if (bVar8) {
        afStack_10[0] = *(float *)(*(int *)(local_14 + 0xbc) + iVar1 * 0xc);
        afStack_10[2] = *(float *)(*(int *)(local_14 + 0xbc) + iVar1 * 0xc + 8);
        afStack_10[1] = 2.3010222e-10;
        FUN_00807bb0(piVar3,afStack_10,0xffffffff);
      }
      FUN_00ee8460(piVar2);
      param_1 = local_24;
      uVar4 = local_20;
    }
    local_20 = uVar4 + 1;
    local_1c = local_1c - 1;
  } while (local_1c != 0);
  if (*(int *)(param_1 + 0x168) == 0) {
    return;
  }
  if (*(int *)(DAT_016c7aa4 + 0x18) == 0) {
    return;
  }
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x18) + 0x160);
  local_1c = 0xffffffff;
  cStack_25 = '\0';
  FUN_00ee7910(iVar1,&local_1c,&cStack_25);
  uVar4 = local_1c;
  uVar7 = 0;
  do {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x168),uVar7 + 0x16b18090,'\x01');
    if (piVar2 != (int *)0x0) {
      local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),uVar7 == uVar4);
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
      }
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0xf);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x168),0x16b1858d,'\x01');
  if (piVar2 != (int *)0x0) {
    uVar4 = 0;
    do {
      uVar7 = uVar4;
      if ((&DAT_0148aaf4)[uVar4] == iVar1) break;
      uVar4 = uVar4 + 1;
      uVar7 = 0xffffffff;
    } while (uVar4 < 0xf);
    uVar4 = 0;
    do {
      uVar6 = uVar4;
      if ((&DAT_0148aab8)[uVar4] == iVar1) break;
      uVar4 = uVar4 + 1;
      uVar6 = 0xfffffffe;
    } while (uVar4 < 0xf);
    local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),uVar6 != uVar7);
    if (cStack_25 == '\0') {
  LAB_00ee8ff1: ;
      local_1c = local_1c & 0xffffff00;
    }
    else {
      local_1c = CONCAT31(GHIDRA_PART(uint3, local_1c, 1),1);
      if (uVar6 == uVar7) goto LAB_00ee8ff1;
    }
    piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4);
    }
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x168),0x7d61ff2,'\x01');
  if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2)), iVar1 != 0)) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    afStack_10[0] = *pfVar5;
    afStack_10[2] = pfVar5[2];
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    iVar1 = *piVar2;
    floor((double)(((afStack_10[2] - afStack_10[0]) - (pfVar5[2] - *pfVar5)) * 0.5 + afStack_10[0]))
    ;
    (**(code **)(iVar1 + 0x70))();
  }
  return;
}
#undef cStack_25
#undef local_24
#undef local_20
#undef local_1c
#undef bStack_18
#undef uStack_17
#undef local_14
#undef afStack_10
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee90c0 @ 0x00ee90c0 (SporeApp(V2).c:1733285)
undefined4 * FUN_00ee90c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ee8570(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ee90e0 @ 0x00ee90e0 (SporeApp(V2).c:1733297) [vcall_this]
undefined4 * FUN_00ee90e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148ac54;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ee9130 @ 0x00ee9130 (SporeApp(V2).c:1733316) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee9130(void *this, undefined4 param_1)
{
  if ((char)param_1 != '\0') {
    FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x8f,(uint *)0x90);
    if (*(int *)((int)this + 0x10) != 0) {
      FUN_00ee6bd0(*(int *)((int)this + 0x10));
    }
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x1c))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee9180 @ 0x00ee9180 (SporeApp(V2).c:1733335) [code_label, reloc_const]
#undef _DAT_016c77f8
#undef _DAT_016c780c
#undef _DAT_016c7820
#define _DAT_016c77f8 (*(undefined4 *)GIMG(0x16c77f8))
#define _DAT_016c780c (*(undefined4 *)GIMG(0x16c780c))
#define _DAT_016c7820 (*(undefined4 *)GIMG(0x16c7820))
undefined4 * FUN_00ee9180(undefined4 *param_1)
{
  extern uint LAB_013c8a50();
  extern uint LAB_013c8a60();
  char cVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_0148abc8;
  param_1[2] = &PTR_LAB_0148abc0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if ((_DAT_016c7820 & 1) == 0) {
    _DAT_016c7820 = _DAT_016c7820 | 1;
    FUN_00692f60(&DAT_016c780c,0);
    _DAT_016c780c = &PTR_LAB_0148aba0;
    _atexit((_func_4879 *)&LAB_013c8a60);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16c780c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16c780c)));
  }
  if ((_DAT_016c7820 & 2) == 0) {
    _DAT_016c7820 = _DAT_016c7820 | 2;
    FUN_00692f60(&DAT_016c77f8,0);
    _DAT_016c77f8 = &PTR_LAB_0148abb0;
    _atexit((_func_4879 *)&LAB_013c8a50);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16c77f8)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16c77f8)));
  }
  return param_1;
}
#undef _DAT_016c77f8
#undef _DAT_016c780c
#undef _DAT_016c7820

// FUN_00ee9260 @ 0x00ee9260 (SporeApp(V2).c:1733381) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ee9260_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
    if (iVar1 != 0) {
      FUN_00ee6bd0(iVar1);
    }
  }
  else if (iVar1 == 2) {
    FUN_00ee8d80(*(int *)(param_1 + 0x18));
  }
  else if (iVar1 == 3) {
    FUN_00f3b0c0(*(void **)(param_1 + 0x14));
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x743b6fa,0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ee92b0 @ 0x00ee92b0 (SporeApp(V2).c:1733407) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee92b0(void *this, undefined4 param_1)
{
  int *piVar1;
  uint uVar2;
  
  if (*(void **)((int)this + 0x168) != (void *)0x0) {
    FUN_00810590(*(void **)((int)this + 0x168),param_1);
  }
  if ((char)param_1 != '\0') {
    uVar2 = 0;
    do {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x168),uVar2 + 0x16b18090,'\x01');
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x104))((void *)(piVar1), (int)this + 8);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0xf);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x168),0x16b1858d,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x104))((void *)(piVar1), (int)this + 8);
    }
    FUN_00ee8d80((int)this);
    FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x9b,(uint *)0x9c);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee9350 @ 0x00ee9350 (SporeApp(V2).c:1733437) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee9350_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  char cVar1;
  void *this;
  int *piVar2;
  int **ppiVar3;
  int *piVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  undefined4 unaff_EBX;
  int *piVar8;
  int **ppiVar9;
  int *piVar10;
  undefined4 *puVar11;
  float10 fVar12;
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  this = *(void **)(DAT_016c7aa4 + 0x18);
  local_64 = param_1;
  local_60 = this;
  piVar2 = (int *)FUN_00efe5b0();
  ppiVar3 = (int **)FUN_00f32790(this,piVar2);
  ppiVar9 = *(int ***)((int)this + 0x1b0);
  if ((ppiVar9 == ppiVar3) || (ppiVar3 == (int **)0x0)) {
    uStack_6c = (float)CONCAT13(1,(undefined3)uStack_6c);
  }
  else {
    uStack_6c = (float)((uint)uStack_6c & 0xffffff);
    ppiVar9 = ppiVar3;
  }
  ppiVar3 = ppiVar9;
  if (ppiVar9 == (int **)0x0) {
    local_68 = (int *)0x0;
    ppiVar3 = &local_68;
    local_68 = (int *)0x0;
  }
  piVar2 = *ppiVar3;
  piVar8 = piVar2;
  if ((ppiVar9 == (int **)0x0) && (local_68 != (int *)0x0)) {
    iVar7 = *local_68;
    local_68 = piVar2;
    (**(code **)(iVar7 + 4))();
    piVar8 = local_68;
  }
  local_68 = piVar8;
  if (ppiVar9 == (int **)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = ppiVar9[1];
  }
  if (DAT_016c7824 != piVar2) {
    piVar10 = (int *)(param_1 + 0x24);
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)), 0);
      piVar4 = (int *)*piVar10;
      if (piVar4 != (int *)0x0) {
        *piVar10 = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    DAT_016c7824 = piVar2;
    if (piVar2 != (int *)0x0) {
      piVar4 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar10;
      if (piVar2 != (int *)0x0) {
        *piVar10 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), piVar8[0xf],0,piVar10);
      piVar2 = local_68;
      if ((int *)*piVar10 != (int *)0x0) {
        (**(code **)(*(int *)*piVar10 + 8))((void *)(*piVar10), 0);
        piVar2 = local_68;
      }
    }
  }
  if (*(int *)(local_64 + 0x24) != 0) {
    piVar2 = (int *)FUN_00b18e00(piVar2);
    cVar1 = *(char *)((int)piVar2 + 0x6e);
    uStack_34 = DAT_016c7894;
    uStack_30 = DAT_016c7898;
    uStack_38 = 0;
    uStack_2c = DAT_016c789c;
    sStack_36 = 0;
    fStack_28 = 1.0;
    FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016c7870);
    puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    uStack_34 = *puVar5;
    uStack_30 = puVar5[1];
    uStack_2c = puVar5[2];
    uStack_38 = uStack_38 | 4;
    sStack_36 = sStack_36 + 1;
    pfVar6 = (float *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
    puVar5 = FUN_0059c190(auStack_5c,pfVar6);
    puVar11 = auStack_24;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar11 = puVar11 + 1;
    }
    uStack_38 = uStack_38 | 2;
    sStack_36 = sStack_36 + 1;
    fVar12 = FUN_00f31ff0(ppiVar9);
    iVar7 = local_64;
    fStack_28 = (float)fVar12;
    sStack_36 = sStack_36 + 1;
    (**(code **)(**(int **)(local_64 + 0x24) + 0x14))((void *)(*(int *)(local_64 + 0x24)), &uStack_38);
    fVar12 = FUN_00f31b70((int)ppiVar9);
    uStack_6c = (float)fVar12;
    if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
      uStack_6c = DAT_015ac830 * uStack_6c;
    }
    (**(code **)(**(int **)(iVar7 + 0x24) + 0x44))((void *)(*(int *)(iVar7 + 0x24)), 4,&uStack_6c,1);
    (**(code **)(**(int **)(iVar7 + 0x24) + 0x30))((void *)(*(int *)(iVar7 + 0x24)), cVar1 != '\0');
  }
  sys_gui();
  return;
}
#undef uStack_6c
#undef local_68
#undef local_64
#undef local_60
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef auStack_24
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee95a0 @ 0x00ee95a0 (SporeApp(V2).c:1733572) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee95a0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  int *piVar8;
  int *piVar9;
  
  iVar2 = FUN_01021260();
  iVar3 = FUN_010212a0();
  piVar9 = (int *)0x0;
  piVar8 = (int *)0x0;
  uVar4 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  iVar5 = FUN_00ee7cb0(uVar4,piVar8,piVar9);
  if (iVar5 != -1) {
    iVar1 = *(int *)(DAT_016c7aa4 + 0x18);
    FUN_00f33bf0(iVar1);
    Vector_erase((void *)(iVar3 + 0xbc),(undefined4 *)(*(int *)(iVar3 + 0xbc) + iVar5 * 0xc));
    pvVar6 = (void *)(*(int *)(iVar3 + 0xf8) + iVar5 * 4);
    pvVar7 = (void *)((int)pvVar6 + 4);
    if (pvVar7 < *(void **)(iVar3 + 0xfc)) {
      memcpy(pvVar6,pvVar7,(int)*(void **)(iVar3 + 0xfc) - (int)pvVar7);
    }
    *(int *)(iVar3 + 0xfc) = *(int *)(iVar3 + 0xfc) + -4;
    pvVar6 = (void *)(*(int *)(iVar3 + 0x110) + iVar5 * 4);
    pvVar7 = (void *)((int)pvVar6 + 4);
    if (pvVar7 < *(void **)(iVar3 + 0x114)) {
      memcpy(pvVar6,pvVar7,(int)*(void **)(iVar3 + 0x114) - (int)pvVar7);
    }
    *(int *)(iVar3 + 0x114) = *(int *)(iVar3 + 0x114) + -4;
    pvVar7 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar2);
    FUN_00c82f80(pvVar7);
    iVar2 = FUN_00b3d3b0();
    FUN_00b2bbe0(iVar2);
    FUN_00f34560(iVar1);
    FUN_00ee8d80((int)this);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee9690 @ 0x00ee9690 (SporeApp(V2).c:1733619) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee9690_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  int **ppiVar9;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = FUN_01021260();
  iVar4 = FUN_010212a0();
  ppiVar9 = &param_1;
  piVar8 = &local_4;
  uVar5 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  iVar6 = FUN_00ee7cb0(uVar5,piVar8,(int *)ppiVar9);
  iVar2 = *(int *)(DAT_016c7aa4 + 0x18);
  FUN_00f33bf0(iVar2);
  if (iVar6 == -1) {
    puVar1 = *(undefined4 **)(iVar4 + 0xc0);
    if (puVar1 < *(undefined4 **)(iVar4 + 0xc4)) {
      *(undefined4 **)(iVar4 + 0xc0) = puVar1 + 3;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_2;
        puVar1[1] = param_2[1];
        puVar1[2] = param_2[2];
      }
    }
    else {
      FUN_004e3e10((void *)(iVar4 + 0xbc),puVar1,param_2);
    }
    puVar1 = *(undefined4 **)(iVar4 + 0xfc);
    if (puVar1 < *(undefined4 **)(iVar4 + 0x100)) {
      *(undefined4 **)(iVar4 + 0xfc) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar4 + 0xf8),puVar1,&param_1);
    }
    puVar1 = *(undefined4 **)(iVar4 + 0x114);
    param_2 = (undefined4 *)0x3f800000;
    if (puVar1 < *(undefined4 **)(iVar4 + 0x118)) {
      *(undefined4 **)(iVar4 + 0x114) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0x3f800000;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar4 + 0x110),puVar1,&param_2);
    }
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(iVar4 + 0xbc) + iVar6 * 0xc);
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  pvVar7 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar3);
  FUN_00c82f80(pvVar7);
  iVar3 = FUN_00b3d3b0();
  FUN_00b2bbe0(iVar3);
  FUN_00f34560(iVar2);
  FUN_00ee8d80((int)this);
  return;
}
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee9840 @ 0x00ee9840 (SporeApp(V2).c:1733693) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00ee9840_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int **ppiVar11;
  int **ppiVar12;
#define apiStack_2c GHIDRA_FARR(int *, [11], 0x2c)
  
  iVar2 = FUN_01021260();
  iVar3 = FUN_010212a0();
  iVar4 = FUN_00b3d3b0();
  piVar5 = param_2;
  uVar9 = param_2[2];
  if (uVar9 < 0x7a4489d) {
    if (uVar9 == 0x7a4489c) {
      if (param_2[3] == 0x72bfdfd) {
        FUN_00f33bf0(*(int *)(DAT_016c7aa4 + 0x18));
        return 1;
      }
    }
    else if (0x1a < uVar9) {
      if (uVar9 < 0x1d) {
        piVar5 = FUN_00ee7850((int *)*param_2);
        if (piVar5 != (int *)0x0) {
          FUN_00ee8460(piVar5);
          return 0;
        }
      }
      else if ((uVar9 == 0x7a44749) && (param_2[3] == 0x72bfdfd)) {
        if (param_2[5] == param_2[4]) {
          FUN_00f32410();
          return 1;
        }
        FUN_00f34560(*(int *)(DAT_016c7aa4 + 0x18));
        return 1;
      }
    }
  }
  else {
    if (uVar9 == 0x287259f6) {
      iVar2 = param_2[3];
      if (iVar2 < 0x73d54a1) {
        if ((iVar2 == 0x73d54a0) || (iVar2 == 0x4a1cb6d)) {
          piVar5 = FUN_00ee7850((int *)*param_2);
          FUN_00ee83a0((void *)((int)this + -8),piVar5);
          return 0;
        }
        if (iVar2 == 0x73272b0) {
          uVar8 = FUN_00435e90();
          FUN_00435ed0(0x13bed0aa,uVar8);
          piVar5 = FUN_00ee7850((int *)*piVar5);
          ppiVar11 = &param_1;
          ppiVar12 = &param_2;
          uVar9 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
          FUN_00ee7cb0(uVar9,(int *)ppiVar12,(int *)ppiVar11);
          FUN_00b9a5b0(apiStack_2c,1);
          iVar2 = SP_cSPPlantCargoInfo_GetSizeBracket((int)param_2);
          ppiVar11 = apiStack_2c;
          iVar3 = 1;
          pvVar7 = (void *)FUN_00401090();
          iVar2 = FUN_004dfd50(pvVar7,(int *)ppiVar11,iVar3,iVar2);
          if (iVar2 == 1) {
            FUN_00ee9690((void *)((int)this + -8),piVar5,(undefined4 *)(*apiStack_2c[0] + 0x504));
          }
          FUN_007a41a0((int *)apiStack_2c);
          return 0;
        }
      }
      else {
        if (iVar2 == 0x7b6b2cd) {
          piVar10 = (int *)EA_Audio_GetSystemAT();
          if (piVar10 == (int *)0x0) {
            uVar8 = 0;
          }
          else {
            uVar8 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
          }
          FUN_00435ed0(0x956eae88,uVar8);
          piVar5 = FUN_00ee7850((int *)*piVar5);
          FUN_00ee95a0((void *)((int)this + -8),piVar5);
          return 0;
        }
        if ((iVar2 == 0x16b1858d) && (piVar10 = (int *)FUN_005ca960(param_1), piVar10 != (int *)0x0)
           ) {
          uVar8 = FUN_00435e90();
          FUN_00435ed0(0xe76c9b4f,uVar8);
          uVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
          param_2 = (int *)(CONCAT31(GHIDRA_PART(uint3, param_2, 1),(char)(uVar9 >> 2)) & 0xffffff01);
          FUN_00ee8240((char)param_2);
        }
      }
      piVar10 = (int *)EA_Audio_GetSystemAT();
      if (piVar10 == (int *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
      }
      FUN_00435ed0(0xe76c9b4f,uVar8);
      FUN_00ee82c0((void *)((int)this + -8),piVar5[3]);
      return 0;
    }
    if ((uVar9 == 0xef00a884) && (param_2[3] == 0x72bfdfd)) {
      if (((int *)*param_2 != (int *)0x0) &&
         (piVar5 = (int *)(**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0xf00a8a0), piVar5 != (int *)0x0)) {
        iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
        param_2 = (int *)ghidra_f2p((float)iVar6);
        iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
        param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) / (float)iVar6));
        *(int **)(iVar3 + 0x10c) = param_2;
        FUN_005ca880();
        bVar1 = FUN_00c70c00(iVar2);
        if (bVar1) {
          pvVar7 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar2);
          FUN_00c82f80(pvVar7);
          FUN_00b2bbe0(iVar4);
        }
      }
      return 1;
    }
  }
  return 0;
}
#undef apiStack_2c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee9be0 @ 0x00ee9be0 (SporeApp(V2).c:1733828) [ci_lift, unknown_ret]
undefined4 FUN_00ee9be0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0148acb0;
  param_1[1] = &PTR_LAB_0148aca0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = DAT_015ac834;
  param_1[0xe] = DAT_015ac838;
  param_1[0xf] = DAT_015ac83c;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ee9c70 @ 0x00ee9c70 (SporeApp(V2).c:1733857) [ci_lift, vcall_unknown_this]
void FUN_00ee9c70_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0148acb0;
  param_1[1] = &PTR_LAB_0148aca0;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 0xc))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00ee9d00 @ 0x00ee9d00 (SporeApp(V2).c:1733893) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ee9d00_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  if (*(int *)((int)this + 0x24) != 0) {
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      iVar2 = **(int **)((int)this + 0x10);
      if (param_1 == '\0') {
        pcVar3 = *(code **)(iVar2 + 0x108);
      }
      else {
        pcVar3 = *(code **)(iVar2 + 0x104);
      }
      (*pcVar3)(this);
    }
    piVar1 = *(int **)((int)this + 0x14);
    if (piVar1 != (int *)0x0) {
      if (param_1 == '\0') {
        (**(code **)(*piVar1 + 0x108))((void *)(piVar1), this);
        if (*(int *)((int)this + 0x28) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)((int)this + 0x28) + 4;
        }
        pcVar3 = *(code **)(**(int **)((int)this + 0x14) + 0x108);
      }
      else {
        (**(code **)(*piVar1 + 0x104))((void *)(piVar1));
        if (*(int *)((int)this + 0x28) == 0) {
          iVar2 = 0;
          pcVar3 = *(code **)(**(int **)((int)this + 0x14) + 0x104);
        }
        else {
          iVar2 = *(int *)((int)this + 0x28) + 4;
          pcVar3 = *(code **)(**(int **)((int)this + 0x14) + 0x104);
        }
      }
      (*pcVar3)(iVar2);
    }
    piVar1 = *(int **)((int)this + 0x18);
    if (piVar1 != (int *)0x0) {
      if (param_1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x00ee9dbb. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x104))((void *)(piVar1));
        return;
      }
                    // WARNING: Could not recover jumptable at 0x00ee9dd6. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00ee9de0 @ 0x00ee9de0 (SporeApp(V2).c:1733955) [vcall_this]
void FUN_00ee9de0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 0) && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))
              ((void *)(*(int *)(param_1 + 0x10)), 1,4 < (int)(*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) & 0xfffffffcU));
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x5c))
              ((void *)(*(int *)(param_1 + 0x1c)), (-(uint)(*(char *)(param_1 + 0x50) != '\0') & 0x9a000000) - 1);
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x7c))((void *)(*(int *)(param_1 + 0x20)), 1,*(char *)(param_1 + 0x50) == '\0');
  }
  return;
}

// FUN_00ee9e50 @ 0x00ee9e50 (SporeApp(V2).c:1733977) [vcall_this]
void FUN_00ee9e50(int *param_1)
{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 0);
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    param_1[3] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((void *)param_1[9] != (void *)0x0) {
    FUN_00811ad0((void *)param_1[9],'\x01');
  }
  return;
}

// FUN_00ee9e90 @ 0x00ee9e90 (SporeApp(V2).c:1733996) [vcall_this]
void FUN_00ee9e90(void *this, undefined4 param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  if (param_3 != '\0') {
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_2 + 0x10);
  }
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x78))((void *)(*(int *)((int)this + 0x18)), 0x747d67c);
  }
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x78))((void *)(*(int *)((int)this + 0x14)), 0x747d67c);
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x1c) + 0x10))((void *)(*(int *)((int)this + 0x1c)));
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x10))((void *)(*(int *)((int)this + 0x1c)));
      (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), *(undefined4 *)((int)this + 0x1c));
    }
  }
  return;
}

// FUN_00ee9f10 @ 0x00ee9f10 (SporeApp(V2).c:1734026) [ci_lift, frame, regvars, vcall_this]
void FUN_00ee9f10_ghidra(void *this, undefined4 param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float unaff_retaddr;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fVar9 = param_2;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x38))((void *)(*(int *)((int)this + 0xc)));
    fStack_c = *(float *)(iVar2 + 4);
    fStack_4 = *(float *)(iVar2 + 0xc);
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x1c) + 0x38))((void *)(*(int *)((int)this + 0x1c)));
    fVar8 = *pfVar3;
    iVar2 = (**(code **)(**(int **)((int)this + 0x1c) + 0x38))((void *)(*(int *)((int)this + 0x1c)));
    fVar1 = *(float *)(iVar2 + 4);
    param_2 = (*(float *)((int)param_2 + 0x10) - *(float *)((int)this + 0x48)) + fVar1;
    if (0.0 <= param_2) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x1c) + 0x38))((void *)(*(int *)((int)this + 0x1c)));
      fVar7 = fStack_4 - fStack_c;
      if (fVar7 - (*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4)) < param_2) {
        iVar2 = (**(code **)(**(int **)((int)this + 0x1c) + 0x38))((void *)(*(int *)((int)this + 0x1c)));
        param_2 = fVar7 - (*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
      }
    }
    else {
      param_2 = 0.0;
    }
    FUN_00805fe0(&fStack_20,*(int **)((int)this + 0xc));
    fStack_20 = fStack_20 - 10.0;
    fStack_1c = fStack_1c - 30.0;
    fStack_18 = fStack_18 + 10.0;
    fStack_14 = fStack_14 + 30.0;
    HelpWFun();
    bVar6 = false;
    if (4 < (int)(*(int *)(*(int *)((int)this + 0x28) + 0x40) -
                  *(int *)(*(int *)((int)this + 0x28) + 0x3c) & 0xfffffffcU)) {
      if ((((fStack_28 < fStack_20) || (fStack_24 < fStack_1c)) || (fStack_18 <= fStack_28)) ||
         (fStack_14 <= fStack_24)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      bVar6 = !bVar6;
    }
    if (bVar6 != (bool)*(char *)((int)this + 0x50)) {
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      FUN_00435ed0(0x9a810c9c,uVar5);
      *(bool *)((int)this + 0x50) = bVar6;
    }
    if (*(char *)((int)this + 0x50) == '\0') {
      fVar8 = *(float *)((int)this + 0x4c);
    }
    else {
      param_2 = (*(float *)((int)fVar9 + 0x10) - *(float *)((int)this + 0x48)) + fVar1;
      fVar8 = (*(float *)((int)fVar9 + 0xc) - *(float *)((int)this + 0x44)) + fVar8;
    }
    (**(code **)(**(int **)((int)this + 0x1c) + 0x70))((void *)(*(int *)((int)this + 0x1c)), fVar8,param_2);
    iVar2 = (**(code **)(**(int **)((int)this + 0x1c) + 0x38))((void *)(*(int *)((int)this + 0x1c)));
    fVar9 = unaff_retaddr /
            ((fStack_c - fStack_14) - (*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4)));
    if (fVar9 != *(float *)((int)this + 0x30)) {
      *(float *)((int)this + 0x30) = fVar9;
      FUN_005ca880();
    }
  }
  return;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_c
#undef fStack_4

// FUN_00eea190 @ 0x00eea190 (SporeApp(V2).c:1734119) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00eea190(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  void *this_00;
  int *piVar1;
  uint uVar2;
  
  if (((param_1 != *(float *)((int)this + 0x34)) || (param_2 != *(float *)((int)this + 0x38))) ||
     (param_3 != *(float *)((int)this + 0x3c))) {
    *(float *)((int)this + 0x34) = param_1;
    *(float *)((int)this + 0x38) = param_2;
    *(float *)((int)this + 0x3c) = param_3;
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xd69290d7,0,0);
  }
  FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x96,(uint *)0x97);
  this_00 = *(void **)((int)this + 0x24);
  uVar2 = FUN_00458a40((float *)((int)this + 0x34));
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x7e099a4,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar2);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eea240 @ 0x00eea240 (SporeApp(V2).c:1734146)
undefined4 * FUN_00eea240(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ee9c70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eea260 @ 0x00eea260 (SporeApp(V2).c:1734158) [vcall_this]
void FUN_00eea260(int param_1)
{
  int *this;
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x14) != 0) &&
     (this = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0), this != (int *)0x0)) {
    this[0xc] = 0;
    *this = (int)&PTR_FUN_013eb90c;
    LOCK();
    this[1] = 0;
    UNLOCK();
    *this = (int)&PTR_FUN_013eb844;
    this[0xe] = 0;
    (**(code **)(*this + 4))((void *)(this));
    this[0xc] = 0x7e19b84;
    FUN_005726e0(this,0,*(undefined4 **)(param_1 + 0x14));
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), this[0xc],this,0);
                    // WARNING: Could not recover jumptable at 0x00eea2e3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*this + 8))((void *)(this));
    return;
  }
  return;
}

// FUN_00eea2f0 @ 0x00eea2f0 (SporeApp(V2).c:1734188) [vcall_this]
void FUN_00eea2f0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x78))((void *)(*(int *)(param_1 + 0x18)), 0x747d67b);
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x78))((void *)(*(int *)(param_1 + 0x14)), 0x747d67b);
  }
  if (*(char *)(param_1 + 0x50) == '\0') {
    FUN_00eea260(param_1);
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0xc))((void *)(*(int *)(param_1 + 0x14)), 0x8ed27e7a);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,1);
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x2c) = 1;
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0xe76c9b4f);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  return;
}

// FUN_00eea7c0 @ 0x00eea7c0 (SporeApp(V2).c:1734231) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00eea7c0_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  char cVar4;
  undefined4 *puVar5;
  
  if (*(void **)((int)this + 0x24) != (void *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),-0x97224b7,'\x01');
    cVar4 = (char)param_1;
    if (piVar2 != (int *)0x0) {
      if (cVar4 == '\0') {
        pcVar3 = *(code **)(*piVar2 + 0x108);
      }
      else {
        pcVar3 = *(code **)(*piVar2 + 0x104);
      }
      (*pcVar3)((int)this + 4);
    }
    if (*(int **)((int)this + 0x18) != (int *)0x0) {
      iVar1 = **(int **)((int)this + 0x18);
      if (cVar4 == '\0') {
        pcVar3 = *(code **)(iVar1 + 0x108);
      }
      else {
        pcVar3 = *(code **)(iVar1 + 0x104);
      }
      (*pcVar3)((int)this + 4);
    }
    if (*(int **)((int)this + 0x14) != (int *)0x0) {
      iVar1 = **(int **)((int)this + 0x14);
      if (cVar4 == '\0') {
        pcVar3 = *(code **)(iVar1 + 0x108);
      }
      else {
        pcVar3 = *(code **)(iVar1 + 0x104);
      }
      (*pcVar3)((int)this + 4);
    }
  }
  puVar5 = *(undefined4 **)((int)this + 0x3c);
  if (puVar5 != *(undefined4 **)((int)this + 0x40)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0x28))((void *)(*puVar5), param_1);
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)((int)this + 0x40));
  }
  return;
}

// FUN_00eea860 @ 0x00eea860 (SporeApp(V2).c:1734285) [vcall_this]
void FUN_00eea860(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x3c);
  if (piVar2 != *(int **)((int)this + 0x40)) {
    do {
      piVar1 = *(int **)(*piVar2 + 0x14);
      if (((piVar1 != (int *)0x0) && (piVar1 != param_1)) &&
         (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a), piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,0);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)((int)this + 0x40));
  }
  return;
}

// FUN_00eea8b0 @ 0x00eea8b0 (SporeApp(V2).c:1734307)
int FUN_00eea8b0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x3c);
  while( true ) {
    if (piVar2 == *(int **)((int)this + 0x40)) {
      return 0;
    }
    iVar1 = *piVar2;
    if (*(int *)(iVar1 + 0x18) == param_1) break;
    if (*(int *)(iVar1 + 0x14) == param_1) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
  }
  return iVar1;
}

// FUN_00eea8e0 @ 0x00eea8e0 (SporeApp(V2).c:1734330)
uint FUN_00eea8e0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x3c);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x40)) {
      return (uint)piVar1 & 0xffffff00;
    }
    if (*(int *)(*piVar1 + 0x14) == param_1) break;
    piVar1 = piVar1 + 1;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00eea910 @ 0x00eea910 (SporeApp(V2).c:1734348)
void FUN_00eea910(void *this, int param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x3c);
  if (puVar1 != *(undefined4 **)((int)this + 0x40)) {
    while (*(int *)((int)*puVar1 + 0x14) != param_1) {
      puVar1 = puVar1 + 1;
      if (puVar1 == *(undefined4 **)((int)this + 0x40)) {
        return;
      }
    }
    FUN_00eea190((void *)*puVar1,param_2,param_3,param_4);
  }
  return;
}

// FUN_00eea960 @ 0x00eea960 (SporeApp(V2).c:1734368) [ci_lift, vcall_unknown_this]
void FUN_00eea960_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148ad14;
  param_1[1] = &PTR_LAB_0148acf8;
  param_1[2] = &PTR_LAB_0148ace8;
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  FUN_00ae6970(param_1 + 0xf);
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    param_1[10] = 0;
    FUN_00571db0(piVar1,param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe]);
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00eeaa90 @ 0x00eeaa90 (SporeApp(V2).c:1734411) [ci_lift, unknown_ret]
undefined4 FUN_00eeaa90_ghidra(void *this, undefined4 *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x3c);
  while( true ) {
    if (piVar2 == *(int **)((int)this + 0x40)) {
      *param_1 = DAT_015ac870;
      param_1[1] = DAT_015ac874;
      param_1[2] = DAT_015ac878;
      return GHIDRA_UNKNOWN_RET;
    }
    iVar1 = *piVar2;
    if (*(int *)(iVar1 + 0x14) == param_2) break;
    piVar2 = piVar2 + 1;
  }
  *param_1 = *(undefined4 *)(iVar1 + 0x34);
  param_1[1] = *(undefined4 *)(iVar1 + 0x38);
  param_1[2] = *(undefined4 *)(iVar1 + 0x3c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eeab00 @ 0x00eeab00 (SporeApp(V2).c:1734437) [ci_lift, unknown_ret]
undefined4 FUN_00eeab00_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0148ad14;
  param_1[1] = &PTR_LAB_0148acf8;
  param_1[2] = &PTR_LAB_0148ace8;
  param_1[4] = 0;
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
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eeab70 @ 0x00eeab70 (SporeApp(V2).c:1734468)
undefined4 * FUN_00eeab70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00eea960(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eeab90 @ 0x00eeab90 (SporeApp(V2).c:1734480) [ci_lift, unknown_ret]
undefined4 FUN_00eeab90_ghidra(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  
  if (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2 == 0) {
    *param_1 = DAT_016c78a8;
    param_1[1] = DAT_016c78ac;
    param_1[2] = DAT_016c78b0;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar7 = 0;
  if (0 < (int)(*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU)) {
    piVar5 = *(int **)((int)this + 0x3c);
    piVar8 = piVar5;
    do {
      if (param_2 < *(float *)(*piVar8 + 0x30)) {
        if (iVar7 != 0) {
          iVar6 = (piVar5 + iVar7)[-1];
          iVar7 = piVar5[iVar7];
          fVar1 = *(float *)(iVar6 + 0x38);
          fVar2 = *(float *)(iVar7 + 0x38);
          fVar3 = *(float *)(iVar7 + 0x3c);
          fVar4 = *(float *)(iVar6 + 0x3c);
          fVar9 = (param_2 - *(float *)(iVar6 + 0x30)) /
                  (*(float *)(iVar7 + 0x30) - *(float *)(iVar6 + 0x30));
          *param_1 = (*(float *)(iVar7 + 0x34) - *(float *)(iVar6 + 0x34)) * fVar9 +
                     *(float *)(iVar6 + 0x34);
          param_1[1] = (fVar2 - fVar1) * fVar9 + fVar1;
          param_1[2] = (fVar3 - fVar4) * fVar9 + fVar4;
          return GHIDRA_UNKNOWN_RET;
        }
        iVar7 = *piVar5;
        goto LAB_00eeabec;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar7 < *(int *)((int)this + 0x40) - (int)piVar5 >> 2);
  }
  iVar7 = *(int *)(*(int *)((int)this + 0x3c) + -4 +
                  (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2) * 4);
LAB_00eeabec: ;
  *param_1 = *(float *)(iVar7 + 0x34);
  param_1[1] = *(float *)(iVar7 + 0x38);
  param_1[2] = *(float *)(iVar7 + 0x3c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eeacc0 @ 0x00eeacc0 (SporeApp(V2).c:1734538) [frame, vcall_this, vcall_this_dataflow]
void FUN_00eeacc0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FARR(float, [2], 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x18) + 0x38))((void *)(*(int *)((int)this + 0x18)));
    fStack_14 = pfVar3[1];
    iStack_48 = (int)(pfVar3[3] - fStack_14);
    fStack_10 = -*pfVar3;
    fStack_18 = fStack_10 + *pfVar3;
    iVar6 = 0;
    fStack_14 = -fStack_14 + fStack_14;
    fStack_10 = pfVar3[2] + fStack_10;
    if (0 < iStack_48) {
      iVar4 = iStack_48 + -1;
      do {
        FUN_00eeab90(this,local_24,(float)iVar6 / (float)iVar4);
        iVar1 = *param_1;
        uVar5 = FUN_00458a40(local_24);
        (**(code **)(iVar1 + 4))((void *)(param_1), uVar5);
        fStack_34 = (float)iVar4 + fStack_18;
        fStack_44 = fStack_34 + 1.0;
        iStack_48 = iStack_1c;
        fStack_40 = fStack_14;
        fStack_38 = fStack_14;
        iStack_30 = iStack_1c;
        fStack_3c = fStack_44;
        fStack_2c = fStack_34;
        (**(code **)(*param_1 + 0x3c))((void *)(param_1), &iStack_30,&fStack_38,&fStack_40,&iStack_48);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iStack_48);
    }
  }
  piVar2 = *(int **)((int)this + 0x1c);
  pfVar3 = (float *)FUN_00eeab90(this,local_24,0.0);
  uVar5 = FUN_00458a40(pfVar3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), uVar5);
  }
  piVar2 = *(int **)((int)this + 0x20);
  pfVar3 = (float *)FUN_00eeab90(this,local_24,1.0);
  uVar5 = FUN_00458a40(pfVar3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), uVar5);
  }
  return;
}
#undef iStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef iStack_30
#undef fStack_2c
#undef local_24
#undef iStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10

// FUN_00eeae70 @ 0x00eeae70 (SporeApp(V2).c:1734607) [vcall_this]
void FUN_00eeae70(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0);
  puVar2 = (undefined4 *)param_1[0xf];
  if (puVar2 != (undefined4 *)param_1[0x10]) {
    do {
      (**(code **)(*(int *)*puVar2 + 0x20))((void *)(*puVar2));
      puVar2 = puVar2 + 1;
    } while (puVar2 != (undefined4 *)param_1[0x10]);
  }
  FUN_00e25bd0(param_1 + 0xf,(int *)param_1[0xf],(int *)param_1[0x10]);
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    param_1[10] = 0;
    FUN_00571db0(piVar1,param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe]);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((void *)param_1[9] != (void *)0x0) {
    FUN_00811ad0((void *)param_1[9],'\x01');
  }
  return;
}

// FUN_00eeaf00 @ 0x00eeaf00 (SporeApp(V2).c:1734640) [code_label, frame, vcall_this]
void FUN_00eeaf00(void *this, int param_1_)
{
  GHIDRA_FRAME(0x38);
  char param_1 = (char)param_1_;
  extern uint LAB_00eeb084();
  int iVar1;
  int *piVar2;
  bool bVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar8 = (int *)((int)this + 0x3c);
  bVar3 = false;
  if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
    local_1c = 0.0;
    local_c = 0.3254902;
    local_8 = (int *)0x3f2fafb0;
    local_4 = 0x3ea6a6a7;
    local_18 = 0.3254902;
    local_14 = (int *)0x3f2fafb0;
    goto LAB_00eeb186;
  }
  if ((*(int *)((int)this + 0x40) - *piVar8 & 0xfffffffcU) == 4) {
    iVar10 = *(int *)*piVar8;
    if (0.5 <= *(float *)(iVar10 + 0x30)) {
      local_1c = 0.0;
    }
    else {
      local_1c = 1.0;
    }
    if (param_1 != '\0') {
      local_18 = *(float *)(iVar10 + 0x34);
      local_14 = *(int **)(iVar10 + 0x38);
      local_4 = *(undefined4 *)(iVar10 + 0x3c);
      local_c = local_18;
      local_8 = local_14;
      goto LAB_00eeb166;
    }
    local_38 = (int *)0xeeaff3;
    pfVar4 = (float *)SP_ColorU32ToRGB(&local_c,0xffebd870);
    local_18 = *pfVar4;
    local_14 = (int *)ghidra_f2p(pfVar4[1]);
    bVar3 = false;
  }
  else {
    local_1c = 0.0;
    iVar9 = *(int *)((int)this + 0x40) - *piVar8 >> 2;
    iVar10 = 0;
    iVar5 = 0;
    fVar11 = 0.0;
    if (iVar9 == -1 || iVar9 + 1 < 0) {
LAB_00eeb084: ;
      piVar7 = (int *)(*piVar8 + 4);
    }
    else {
      do {
        if (iVar5 < *(int *)((int)this + 0x40) - *piVar8 >> 2) {
          fVar12 = *(float *)(*(int *)(*piVar8 + iVar5 * 4) + 0x30);
        }
        else {
          fVar12 = 1.0;
        }
        if (iVar5 < 1) {
          fVar13 = 0.0;
        }
        else {
          fVar13 = *(float *)(*(int *)(*piVar8 + -4 + iVar5 * 4) + 0x30);
        }
        if (fVar11 < fVar12 - fVar13) {
          iVar10 = iVar5;
          fVar11 = fVar12 - fVar13;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (*(int *)((int)this + 0x40) - *piVar8 >> 2) + 1);
      if (iVar10 == 0) goto LAB_00eeb084;
      if (iVar10 != *(int *)((int)this + 0x40) - *piVar8 >> 2) {
        iVar5 = *piVar8;
        iVar9 = *(int *)(iVar5 + iVar10 * 4);
        iVar1 = *(int *)(iVar5 + iVar10 * 4 + -4);
        local_18 = *(float *)(iVar1 + 0x34);
        local_1c = fVar11 * 0.5 + *(float *)(*(int *)(iVar5 + -4 + iVar10 * 4) + 0x30);
        fVar11 = *(float *)(iVar1 + 0x38);
        local_18 = (*(float *)(iVar9 + 0x34) - local_18) * 0.5 + local_18;
        local_14 = (int *)ghidra_f2p((fVar11 + (*(float *)(iVar9 + 0x38) - fVar11) * 0.5));
        goto LAB_00eeb166;
      }
      local_1c = 1.0;
      piVar7 = (int *)(*piVar8 + -4 + iVar10 * 4);
    }
    iVar10 = *piVar7;
    local_18 = *(float *)(iVar10 + 0x34);
    local_14 = *(int **)(iVar10 + 0x38);
    local_4 = *(undefined4 *)(iVar10 + 0x3c);
    local_c = local_18;
    local_8 = local_14;
LAB_00eeb166: ;
    bVar3 = true;
  }
  if (local_1c < 0.0) {
    return;
  }
  if (1.0 < local_1c) {
    return;
  }
LAB_00eeb186: ;
  local_38 = (int *)0x0;
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,&DAT_013f6b3c,0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_00ee9be0(puVar6);
  }
  local_38 = local_14;
  (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), *(undefined4 *)((int)this + 0x14),local_1c,local_18);
  (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 1);
  local_38 = piVar7;
  (**(code **)*piVar7)((void *)(piVar7));
  piVar2 = *(int **)((int)this + 0x40);
  if (piVar2 < *(int **)((int)this + 0x44)) {
    *(int **)((int)this + 0x40) = piVar2 + 1;
    piVar8 = piVar7;
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)piVar7;
      (**(code **)*piVar7)((void *)(piVar7));
    }
  }
  else {
    FUN_00aea5d0(piVar8,piVar2,(int *)&local_38);
    piVar8 = local_38;
  }
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  if (bVar3) {
    FUN_00eea260((int)piVar7);
  }
  if (GHIDRA_PART(uchar, local_18, 0) != '\0') {
    piVar8 = (int *)SP_MessageServer();
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0xd69290d7,0,0);
  }
  return;
}
#undef local_38
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00eeb580 @ 0x00eeb580 (SporeApp(V2).c:1734799) [code_label, frame, vcall_this]
void FUN_00eeb580(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00eea760();
  undefined4 *this_00;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = param_1;
  iVar5 = param_1[1] - *param_1 >> 2;
  if ((iVar5 == (param_2[1] - *param_2) / 0xc) && (iVar5 != 0)) {
    puVar3 = *(undefined4 **)((int)this + 0x3c);
    this_00 = (undefined4 *)((int)this + 0x3c);
    if (puVar3 != *(undefined4 **)((int)this + 0x40)) {
      do {
        (**(code **)(*(int *)*puVar3 + 0x20))((void *)(*puVar3));
        puVar3 = puVar3 + 1;
      } while (puVar3 != *(undefined4 **)((int)this + 0x40));
    }
    FUN_00e25bd0(this_00,(int *)*this_00,*(int **)((int)this + 0x40));
    piVar4 = param_1 + 1;
    iVar5 = *param_1;
    param_1 = (int *)0x0;
    if (0 < (int)(*piVar4 - iVar5 & 0xfffffffcU)) {
      iStack_8 = 0;
      do {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,&DAT_013f6b3c,0);
        if (puVar3 == (undefined4 *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)FUN_00ee9be0(puVar3);
        }
        puVar3 = (undefined4 *)(*param_2 + iStack_8);
        (**(code **)(*piVar4 + 0x1c))
                  ((void *)(piVar4), *(undefined4 *)((int)this + 0x14),*(undefined4 *)(*piVar2 + (int)param_1 * 4),
                   *puVar3,puVar3[1],puVar3[2],this);
        (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 1);
        (**(code **)*piVar4)((void *)(piVar4));
        piVar1 = *(int **)((int)this + 0x40);
        if (piVar1 < *(int **)((int)this + 0x44)) {
          *(int **)((int)this + 0x40) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar4;
            (**(code **)*piVar4)((void *)(piVar4));
          }
        }
        else {
          FUN_00aea5d0(this_00,piVar1,(int *)&piStack_4);
        }
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
        }
        iStack_8 = iStack_8 + 0xc;
        param_1 = (int *)((int)param_1 + 1);
      } while ((int)param_1 < piVar2[1] - *piVar2 >> 2);
    }
    piVar2 = *(int **)((int)this + 0x40);
    piVar4 = (int *)*this_00;
    if (piVar4 != piVar2) {
      iVar6 = 0;
      iVar7 = (int)piVar2 - (int)piVar4 >> 2;
      for (iVar5 = iVar7; iVar5 != 0; iVar5 = iVar5 >> 1) {
        iVar6 = iVar6 + 1;
      }
      FUN_00e26410(piVar4,piVar2,iVar6 * 2 + -2,&LAB_00eea760);
      if (iVar7 < 0x1d) {
        FUN_00bbe970(piVar4,piVar2,&LAB_00eea760);
      }
      else {
        FUN_00bbe970(piVar4,piVar4 + 0x1c,&LAB_00eea760);
        FUN_00b90a40(piVar4 + 0x1c,piVar2,&LAB_00eea760);
      }
    }
    if (*(int **)((int)this + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x18) + 0x90))((void *)(*(int *)((int)this + 0x18)));
    }
  }
  return;
}
#undef iStack_8
#undef piStack_4

// FUN_00eeb920 @ 0x00eeb920 (SporeApp(V2).c:1734888) [code_label, frame]
void FUN_00eeb920(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00eea760();
  void *_Src;
  void *_Dst;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *this_00;
  undefined4 *this_01;
  int *piVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_01 = param_2;
  this_00 = param_1;
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    FUN_00e26de0(*(int **)((int)this + 0x3c),*(int **)((int)this + 0x40),&LAB_00eea760);
    _Src = (void *)this_00[1];
    _Dst = (void *)*this_00;
    memcpy(_Dst,_Src,0);
    this_00[1] = this_00[1] + ((int)_Src - (int)_Dst >> 2) * -4;
    FUN_0050f740(this_01,(undefined4 *)*this_01,(undefined4 *)this_01[1]);
    piVar3 = *(int **)((int)this + 0x3c);
    if (piVar3 != *(int **)((int)this + 0x40)) {
      do {
        iVar1 = *piVar3;
        puVar2 = (undefined4 *)this_00[1];
        param_1 = *(undefined4 **)(iVar1 + 0x30);
        if (puVar2 < (undefined4 *)this_00[2]) {
          this_00[1] = puVar2 + 1;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = param_1;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(this_00,puVar2,&param_1);
        }
        puVar2 = (undefined4 *)this_01[1];
        local_c = *(undefined4 *)(iVar1 + 0x34);
        local_8 = *(undefined4 *)(iVar1 + 0x38);
        local_4 = *(undefined4 *)(iVar1 + 0x3c);
        if (puVar2 < (undefined4 *)this_01[2]) {
          this_01[1] = puVar2 + 3;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = local_c;
            puVar2[1] = local_8;
            puVar2[2] = local_4;
          }
        }
        else {
          FUN_004b5ad0(this_01,puVar2,&local_c);
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)((int)this + 0x40));
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00eeba40 @ 0x00eeba40 (SporeApp(V2).c:1734950) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00eeba40_ghidra(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  undefined4 stack0xffffffac;
  void *pvVar1;
  float fVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  void *in_stack_ffffffa8;
  float in_stack_ffffffac;
  float fVar9;
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define auStack_28 GHIDRA_FARR(uint, [3], 0x28)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(uint, [5], 0x14)
  
  pvVar1 = *(void **)(DAT_016c7aa4 + 0x18);
  uVar3 = *(uint *)((int)param_2 + 8);
  if (uVar3 < 0x287259f7) {
    local_30 = pvVar1;
    if (uVar3 == 0x287259f6) {
      if (*(int *)((int)param_2 + 0xc) == -0x97224b7) {
        FUN_00eeaf00((void *)((int)this + -4),'\x01');
        piVar7 = (int *)EA_Audio_GetSystemAT();
        if (piVar7 == (int *)0x0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
        }
        uVar3 = FUN_00435ed0(0xe76c9b4f,uVar8);
      }
    }
    else {
      uVar3 = uVar3 - 6;
      switch(uVar3) {
      case 0: ;
        if (*(int *)((int)param_2 + 0x18) == 1000) {
          pvVar1 = (void *)((int)this + -4);
          piVar7 = (int *)FUN_00eea8b0(pvVar1,param_1);
          if (piVar7 != (int *)0x0) {
            uVar3 = FUN_008d3200(0x12,0x3ff);
            if (((char)uVar3 == '\0') ||
               (0x18 < (uint)(*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2))) {
              piVar6 = (int *)WindowManager();
              (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
              piVar6 = (int *)((int)this + 0x4c);
              FUN_00b5f950(piVar6,piVar7);
              FUN_00f33bf0((int)in_stack_ffffffac);
              FUN_00ee9e90((void *)*piVar6,param_1,uStack_1c,'\x01');
              *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(*piVar6 + 0x30);
            }
            else {
              puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,&DAT_013f6b3c,0);
              if (puVar4 == (undefined4 *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00ee9be0(puVar4);
              }
              fVar9 = (float)piVar7[0xd];
              in_stack_ffffffa8 = (void *)piVar7[0xc];
              (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), *(undefined4 *)((int)this + 0x10));
              (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 1);
              FUN_00572660(&piStack_18,piVar6);
              FUN_00e1c7f0((void *)((int)this + 0x38),(int *)&piStack_18);
              if (piStack_18 != (int *)0x0) {
                (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
              }
              piVar7 = (int *)WindowManager();
              (**(code **)(*piVar7 + 0x58))((void *)(piVar7), 1,piVar6[6]);
              FUN_00b5f950((undefined4 *)((int)this + 0x4c),piVar6);
              FUN_00f33bf0((int)fVar9);
              FUN_00ee9e90(*(void **)((int)this + 0x4c),piVar6[6],uStack_1c,'\x01');
              *(undefined4 *)((int)this + 0x54) = 0xbf800000;
            }
            FUN_00eea860(in_stack_ffffffa8,(int *)0x0);
            uVar8 = FUN_00ed1350(*(int **)(*(int *)((int)this + 0x4c) + 0x14));
            return CONCAT31((int3)((uint)uVar8 >> 8),1);
          }
          uVar3 = 0;
          if ((param_1 == *(int *)((int)this + 0x10)) &&
             ((uint)(*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2) < 0x19)) {
            fVar9 = 0.0;
            puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,&DAT_013f6b3c,0);
            if (puVar4 == (undefined4 *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)FUN_00ee9be0(puVar4);
            }
            iVar5 = (**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
            iStack_2c = *piVar7;
            uVar8 = *(undefined4 *)((int)this + 0x10);
            fVar2 = *(float *)((int)param_2 + 0x10) /
                    ((*(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4)) - 8.0);
            FUN_00eeab90(pvVar1,(float *)&stack0xffffffac,fVar2);
            (**(code **)(iStack_2c + 0x1c))(uVar8,fVar2);
            (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 1);
            FUN_00572660(&piStack_18,piVar7);
            FUN_00e1c7f0((void *)((int)this + 0x38),(int *)&piStack_18);
            if (piStack_18 != (int *)0x0) {
              (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
            }
            piVar6 = (int *)WindowManager();
            (**(code **)(*piVar6 + 0x58))((void *)(piVar6), 1,piVar7[6]);
            piVar6 = (int *)((int)this + 0x4c);
            FUN_00b5f950(piVar6,piVar7);
            FUN_00f33bf0((int)fVar9);
            FUN_00ee9e90((void *)*piVar6,piVar7[6],uStack_1c,'\0');
            *(undefined4 *)((int)this + 0x54) = 0xbf800000;
            FUN_00eea860(pvVar1,(int *)0x0);
            FUN_00ed1350(*(int **)(*piVar6 + 0x14));
            uVar8 = FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x94,(uint *)0x95);
            return CONCAT31((int3)((uint)uVar8 >> 8),1);
          }
        }
        break;
      case 1: ;
        if ((*(int *)((int)param_2 + 0x18) == 1000) && (*(int *)((int)this + 0x4c) != 0)) {
          FUN_00eea2f0(*(int *)((int)this + 0x4c));
          if (*(float *)(*(int *)((int)this + 0x4c) + 0x30) == *(float *)((int)this + 0x54)) {
            FUN_00f32410();
          }
          else {
            piVar7 = (int *)SP_MessageServer();
            (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
            if (*(char *)(*(int *)((int)this + 0x4c) + 0x50) != '\0') {
              (**(code **)(*(int *)((int)this + -4) + 0x18))((void *)((int)this + -4));
              uStack_1c = 0;
              piStack_18 = (int *)0x0;
              auStack_14[0] = 0;
              local_30 = (void *)0x0;
              iStack_2c = 0;
              auStack_28[0] = 0;
              FUN_00eeb920((void *)((int)this + -4),&uStack_1c,&local_30);
              FUN_00f344e0(pvVar1,&uStack_1c,(uint *)&local_30);
              piVar7 = (int *)SP_MessageServer();
              (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x7e1ea71);
              FUN_00540520(auStack_28);
              FUN_004e1bf0(auStack_14);
            }
            FUN_00f34560((int)pvVar1);
            FUN_00f31ec0((int)pvVar1);
          }
          piVar7 = *(int **)((int)this + 0x4c);
          if (piVar7 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x4c) = 0;
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
          piVar7 = (int *)WindowManager();
          piVar6 = (int *)WindowManager();
          iVar5 = *piVar6;
          (**(code **)(*piVar7 + 0x54))((void *)(piVar7));
          (**(code **)(iVar5 + 0x5c))();
          uVar8 = FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x92,(uint *)0x93);
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
        break;
      case 2: ;
        if (*(void **)((int)this + 0x4c) != (void *)0x0) {
          FUN_00ee9f10(*(void **)((int)this + 0x4c),param_1,param_2);
          piVar7 = (int *)SP_MessageServer();
          uVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
        break;
      case 4: ;
        if (*(int *)((int)param_2 + 0xc) == 1) {
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
        break;
      case 7: ;
        if (param_1 == *(int *)((int)this + 0x14)) {
          pvVar1 = *(void **)((int)param_2 + 0x18);
          piVar7 = (int *)FUN_0095bc10(pvVar1,0);
          FUN_00eeacc0((void *)((int)this + -4),piVar7);
          uVar8 = FUN_0095bb20((int)pvVar1);
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_30
#undef iStack_2c
#undef auStack_28
#undef uStack_1c
#undef piStack_18
#undef auStack_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eebf80 @ 0x00eebf80 (SporeApp(V2).c:1735143)
undefined4 FUN_00eebf80(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_006c0200(param_1);
  return uVar1;
}

// FUN_00eebf90 @ 0x00eebf90 (SporeApp(V2).c:1735157)
void FUN_00eebf90(int *param_1, void *param_2)
{
  FUN_005bf860(param_1,param_2);
  FUN_005bf120(param_1 + 2,param_1,'\0',(int *)0x0);
  return;
}

// FUN_00eebfc0 @ 0x00eebfc0 (SporeApp(V2).c:1735167) [ci_lift, frame, regvars]
char FUN_00eebfc0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  undefined4 unaff_EBX;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  cVar4 = '\0';
  uVar1 = FUN_006a0ae0(param_1,DAT_016c7a58,(int)&local_8,&local_4,unaff_EBX);
  if ((char)uVar1 == '\0') {
    return '\0';
  }
  iVar3 = 0;
  if (0 < local_8) {
    piVar2 = (int *)(local_4 + 8);
    do {
      if (cVar4 != '\0') {
        return cVar4;
      }
      if (((piVar2[-2] == *param_2) && (piVar2[-1] == param_2[1])) && (*piVar2 == param_2[2])) {
        cVar4 = '\x01';
      }
      else {
        cVar4 = '\0';
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar3 < local_8);
    return cVar4;
  }
  return '\0';
}
#undef local_8
#undef local_4

// FUN_00eec040 @ 0x00eec040 (SporeApp(V2).c:1735206) [ci_lift, regvars, vcall_this]
uint FUN_00eec040_ghidra(void *this, int *param_1)
{
  ushort uVar1;
  uint uVar2;
  uint *unaff_ESI;
  
  uVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 4),&param_1);
  if (((char)uVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    uVar1 = (ushort)unaff_ESI[4];
    uVar2 = (uint)uVar1;
    if ((uVar1 & 0x10) != 0) {
      if ((uVar1 & 0x30) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = unaff_ESI[2];
      }
      *(uint *)((int)this + 0x10) = uVar2;
      if ((unaff_ESI[4] & 0x30) != 0) {
        uVar2 = *unaff_ESI;
        *(uint *)((int)this + 0xc) = uVar2;
        return uVar2 & 0xffffff00;
      }
      uVar2 = -(uint)(*(short *)((int)unaff_ESI + 0x12) != 0) & (uint)unaff_ESI;
      *(uint *)((int)this + 0xc) = uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00eec0b0 @ 0x00eec0b0 (SporeApp(V2).c:1735239) [vcall_this]
undefined4 FUN_00eec0b0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x74e0069);
    return uVar1;
  }
  return 0;
}

// FUN_00eec0d0 @ 0x00eec0d0 (SporeApp(V2).c:1735253) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00eec0d0_ghidra(int param_1)
{
  return (undefined4)FUN_00f3d780(*(void **)(DAT_016c7aa4 + 0x74),param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eec0f0 @ 0x00eec0f0 (SporeApp(V2).c:1735262) [frame]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
float10 FUN_00eec0f0(float *param_1, int param_2_, int *param_3, int param_4_)
{
  GHIDRA_FRAME(0x70);
  char param_2 = (char)param_2_;
  char param_4 = (char)param_4_;
  float fVar1;
  float fVar2;
  void *this;
  float10 fVar3;
  float fVar4;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  this = (void *)FUN_00b3d350();
  if (param_2 == '\0') {
    *param_3 = 2;
    fVar3 = FUN_00b7ef70((int)this,param_1);
    return fVar3;
  }
  FUN_00b815a0(this,&local_6c,param_1);
  local_50 = 0.0;
  local_4c = 0.0;
  local_54 = 0;
  fVar1 = local_64 * local_64 + local_6c * local_6c + local_68 * local_68;
  fVar2 = SQRT(fVar1);
  if (param_4 == '\0') {
    local_60 = *param_1;
    local_5c = param_1[1];
    local_58 = param_1[2];
    local_50 = 0.05;
    local_4c = fVar2 - SQRT(local_60 * local_60 + param_1[1] * param_1[1] + param_1[2] * param_1[2])
    ;
  }
  else {
    local_60 = local_6c;
    local_5c = local_68;
    local_58 = local_64;
    fVar3 = FUN_00b7e500((int)this);
    local_4c = 0.0;
    local_50 = (float)(fVar3 - (float10)fVar2);
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00b65b10(&local_60,DAT_0167ecd0,0,'\x01',6,local_40);
  if (local_40[0] != 0) {
    fVar4 = local_2c * local_2c + local_28 * local_28 + local_30 * local_30;
    if (fVar1 < fVar4) {
      *param_3 = local_40[0];
      return SQRT((float10)fVar4);
    }
  }
  *param_3 = 2;
  return (float10)fVar2;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00eec2b0 @ 0x00eec2b0 (SporeApp(V2).c:1735334) [ci_lift, unknown_ret]
undefined4 FUN_00eec2b0_ghidra(float *param_1, float *param_2, int param_3_, int *param_4, int param_5_)
{
  char param_3 = (char)param_3_;
  char param_5 = (char)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  
  fVar6 = FUN_00eec0f0(param_2,param_3,param_4,param_5);
  fVar7 = (float)fVar6;
  iVar5 = FUN_00b3d350();
  fVar6 = FUN_00b7e390(iVar5);
  if ((float10)fVar7 < fVar6) {
    *param_4 = 4;
    fVar7 = (float)fVar6;
  }
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar3 = param_2[1];
  *param_1 = fVar1 * fVar4 * fVar7;
  param_1[1] = fVar3 * fVar4 * fVar7;
  param_1[2] = fVar2 * fVar4 * fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eec370 @ 0x00eec370 (SporeApp(V2).c:1735365) [frame]
float10 FUN_00eec370(float *param_1, int param_2_, int *param_3)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00eec2b0(&local_c,param_1,param_2,param_3,'\x01');
  return SQRT((float10)*param_1 * (float10)*param_1 + (float10)param_1[1] * (float10)param_1[1] +
              (float10)param_1[2] * (float10)param_1[2]) -
         SQRT((float10)local_4 * (float10)local_4 +
              (float10)local_c * (float10)local_c + (float10)local_8 * (float10)local_8);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00eec3d0 @ 0x00eec3d0 (SporeApp(V2).c:1735381)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int * FUN_00eec3d0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != (int *)0x0) {
    if (*param_2 == -2) {
      piVar3 = (int *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
      iVar1 = piVar3[1];
      iVar2 = piVar3[2];
      *param_1 = *piVar3;
      param_1[1] = iVar1;
      param_1[2] = iVar2;
      return param_1;
    }
    piVar3 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*param_2);
    if (piVar3 != (int *)0x0) {
      iVar1 = piVar3[1];
      *param_1 = *piVar3;
      iVar2 = piVar3[2];
      param_1[1] = iVar1;
      param_1[2] = iVar2;
    }
  }
  return param_1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eec440 @ 0x00eec440 (SporeApp(V2).c:1735415) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00eec440_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  float *pfVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  void *this;
  float *pfVar7;
  float unaff_ESI;
  int unaff_EDI;
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  piVar4 = (int *)FUN_00f3d780(*(void **)(DAT_016c7aa4 + 0x74),(int)param_1);
  if ((((piVar4 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x1186577), piVar4 != (int *)0x0)) &&
      (piVar5 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*param_1), piVar5 != (int *)0x0)) &&
     ((uVar6 = FUN_00f25680((int)piVar5), (char)uVar6 != '\0' &&
      (this = (void *)(**(code **)(*piVar4 + 0xb8))((void *)(piVar4), &LAB_0137e8e0), this != (void *)0x0)))) {
    pfVar1 = (float *)(param_1 + 1);
    FUN_00c9ff40(this,pfVar1,(float *)&stack0xffffffe4,(float *)&stack0xffffffe8);
    pfVar7 = FUN_00449c20(afStack_14,pfVar1);
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    *pfVar1 = *pfVar7 * unaff_ESI;
    param_1[2] = (int)(fVar2 * unaff_ESI);
    param_1[3] = (int)(fVar3 * unaff_ESI);
    param_1[0x88] = unaff_EDI;
  }
  return;
}
#undef afStack_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eec540 @ 0x00eec540 (SporeApp(V2).c:1735451) [ci_lift, unknown_ret]
#undef DAT_016c7a28
#define DAT_016c7a28 (*(undefined4 *)GIMG(0x16c7a28))
undefined4 FUN_00eec540_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_016c7a28) {
    do {
      if (param_1 < *(int *)(DAT_016c7a24 + iVar1 * 4)) {
        return GHIDRA_UNKNOWN_RET;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_016c7a28);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7a28
#define DAT_016c7a28 (*(int *)GIMG(0x16c7a28))

// FUN_00eec570 @ 0x00eec570 (SporeApp(V2).c:1735470)
undefined4 FUN_00eec570(void)
{
  return DAT_016c7a28;
}

// FUN_00eec580 @ 0x00eec580 (SporeApp(V2).c:1735478)
#undef DAT_016c7a28
#define DAT_016c7a28 (*(undefined4 *)GIMG(0x16c7a28))
undefined4 FUN_00eec580(int param_1)
{
  int iVar1;
  
  do {
    iVar1 = param_1;
    if (iVar1 < 1) {
      return 0;
    }
    param_1 = DAT_016c7a28;
  } while (DAT_016c7a28 < iVar1);
  return *(undefined4 *)(DAT_016c7a24 + -4 + iVar1 * 4);
}
#undef DAT_016c7a28
#define DAT_016c7a28 (*(int *)GIMG(0x16c7a28))

// FUN_00eec5b0 @ 0x00eec5b0 (SporeApp(V2).c:1735497)
#undef _DAT_016c7a48
#define _DAT_016c7a48 (*(undefined4 *)GIMG(0x16c7a48))
float10 FUN_00eec5b0(void)
{
  return (float10)_DAT_016c7a48;
}
#undef _DAT_016c7a48

// FUN_00eec5c0 @ 0x00eec5c0 (SporeApp(V2).c:1735505) [code_label, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
float10 FUN_00eec5c0(int *param_1)
{
  extern uint LAB_0137e8e0();
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  float10 fVar6;
  float fVar7;
  
  piVar3 = FUN_00b18530((int)param_1);
  iVar4 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),(int)param_1);
  uVar1 = piVar3[1];
  if (uVar1 < 0x2b978c47) {
    if (uVar1 == 0x2b978c46) {
      if (param_1 != (int *)0x0) {
        iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0xb20) != 0)) {
          cVar2 = FUN_00c028b0(*(int *)(iVar5 + 0xb20),'\0');
          fVar6 = FUN_004d12a0(CONCAT31(extraout_var,cVar2));
          fVar7 = (float)((fVar6 + (float10)*(float *)(*(int *)(iVar5 + 0xb20) + 0x56c)) *
                         (float10)*(float *)(iVar4 + 0x48c));
          iVar4 = (int)ROUND(fVar7);
          if ((float)iVar4 < fVar7) {
            iVar4 = iVar4 + 1;
          }
          return (float10)iVar4;
        }
      }
    }
    else {
      if (uVar1 == 0x2399be55) {
        fVar6 = FUN_00bcd420();
        fVar7 = (float)(fVar6 * (float10)*(float *)(iVar4 + 0x48c));
        iVar4 = (int)ROUND(fVar7);
        if ((float)iVar4 < fVar7) {
          iVar4 = iVar4 + 1;
        }
        return (float10)iVar4;
      }
      if ((uVar1 == 0x24682294) && (param_1 != (int *)0x0)) {
        iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
        if (iVar5 != 0) {
          fVar7 = *(float *)(iVar5 + 0xb18) * *(float *)(iVar4 + 0x48c);
          iVar4 = (int)ROUND(fVar7);
          if ((float)iVar4 < fVar7) {
            iVar4 = iVar4 + 1;
          }
          return (float10)iVar4;
        }
      }
    }
  }
  else if (uVar1 == 0x476a98c7) {
    fVar7 = *(float *)(iVar4 + 0x48c) * 100.0;
    iVar4 = (int)ROUND(fVar7);
    if ((float)iVar4 < fVar7) {
      iVar4 = iVar4 + 1;
    }
    return (float10)iVar4;
  }
  return (float10)1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eec760 @ 0x00eec760 (SporeApp(V2).c:1735575) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00eec760_ghidra(int *param_1, undefined4 *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffffc;
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
#define ppiStack_c GHIDRA_FVAR(int **, 0xc)
  
  puVar2 = param_2;
  piVar1 = param_1;
  if ((param_1 != (int *)0x0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0xffffffff;
    param_2[1] = 0x7fffffff;
    param_2[2] = 0x7fffffff;
    ppiStack_c = &param_1;
    cVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x1f0372ed);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      puVar4 = FUN_0041ea00(unaff_EDI);
      *puVar2 = *puVar4;
    }
    cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xd6a4ff43);
    if ((cVar3 != '\0') && (*(short *)((int)ppiStack_c + 0x12) == 9)) {
      puVar4 = FUN_0041e990(ppiStack_c);
      puVar2[1] = *puVar4;
    }
    cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xb55857d7,&ppiStack_c);
    if ((cVar3 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar4 = FUN_0041e990((undefined4 *)&stack0xfffffffc);
      puVar2[2] = *puVar4;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef ppiStack_c

// FUN_00eec820 @ 0x00eec820 (SporeApp(V2).c:1735613) [ci_lift, code_label, regvars, vcall_this]
float10 FUN_00eec820_ghidra(int *param_1)
{
  extern uint LAB_0137e8e0();
  int iVar1;
  float unaff_retaddr;
  
  (**(code **)(*param_1 + 0x74))((void *)(param_1));
  iVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), &LAB_0137e8e0);
  if (iVar1 != 0) {
    unaff_retaddr = unaff_retaddr * 2.0;
  }
  return (float10)unaff_retaddr;
}

// FUN_00eec870 @ 0x00eec870 (SporeApp(V2).c:1735629) [vcall_this]
#undef DAT_015ac948
#define DAT_015ac948 (*(uint *)GIMG(0x15ac948))
undefined4 FUN_00eec870(int *param_1)
{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar3 = (int *)FUN_00efe5a0();
  uVar1 = DAT_015ac948;
  if (param_1 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  if (*(char *)((int)piVar4 + 0x6e) != '\0') {
    return DAT_015aca4c;
  }
  if ((char)piVar4[0x1e] != '\0') {
    return DAT_015aca48;
  }
  if (param_1 == piVar3) {
    return DAT_015aca44;
  }
  cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  uVar5 = DAT_015aca40;
  if (cVar2 == '\0') {
    uVar5 = uVar1;
  }
  return uVar5;
}
#undef DAT_015ac948
#define DAT_015ac948 (*(undefined4 *)GIMG(0x15ac948))

// FUN_00eec8e0 @ 0x00eec8e0 (SporeApp(V2).c:1735665)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00eec8e0(int *param_1, undefined1 *param_2, undefined1 *param_3)
{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  *param_3 = 1;
  *param_2 = 1;
  piVar2 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*param_1);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_00f25f60((int)piVar2);
    *param_3 = (char)iVar3;
    bVar1 = FUN_00f25580(piVar2);
    *param_2 = bVar1;
    return;
  }
  if (*param_1 == -2) {
    *param_3 = 0;
    *param_2 = 0;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eec940 @ 0x00eec940 (SporeApp(V2).c:1735691) [ci_lift]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00eec940_ghidra(undefined4 *param_1, undefined4 param_2)
{
  void *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  this = *(void **)(DAT_016c7aa4 + 0x74);
  puVar1 = (undefined4 *)param_1[1];
  for (puVar2 = (undefined4 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 8) {
    FUN_00f3e2b0(this,(int *)*puVar2,(int *)0x0,param_2);
    FUN_00f3da90(this,(int *)*puVar2);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eec990 @ 0x00eec990 (SporeApp(V2).c:1735709)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00eec990(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x4a8);
  }
  return 2;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eec9c0 @ 0x00eec9c0 (SporeApp(V2).c:1735723) [ci_lift, unknown_ret]
undefined4 FUN_00eec9c0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar3 = param_3 + 3;
    puVar2 = param_1 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = *param_1;
        puVar3[-2] = puVar2[-2];
        *param_3 = uVar1;
        puVar3[-1] = puVar2[-1];
        *puVar3 = *puVar2;
        puVar3[1] = puVar2[1];
        puVar3[2] = puVar2[2];
        puVar3[3] = puVar2[3];
        puVar3[4] = puVar2[4];
      }
      param_1 = param_1 + 8;
      puVar2 = puVar2 + 8;
      param_3 = param_3 + 8;
      puVar3 = puVar3 + 8;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eeca30 @ 0x00eeca30 (SporeApp(V2).c:1735756) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00eeca30(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00f3d780(*(void **)(DAT_016c7aa4 + 0x74),param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x1186577);
    return uVar2;
  }
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eeca60 @ 0x00eeca60 (SporeApp(V2).c:1735774) [ci_lift, frame, regvars, stackref, vcall_this]
#undef _DAT_016c78c0
#define _DAT_016c78c0 (*(undefined4 *)GIMG(0x16c78c0))
undefined4 * FUN_00eeca60_ghidra(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  int in_stack_fffffff0;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = *param_2;
  local_8 = (undefined *)param_2[1];
  local_4 = param_2[2];
  if (local_8 == &DAT_00b1b104) {
    param_2 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar1 = param_2;
    if (param_2 != (int *)0x0) {
      param_2 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_c,local_4,&param_2);
    if (cVar2 != '\0') {
      if ((_DAT_016c78c0 & 1) == 0) {
        _DAT_016c78c0 = _DAT_016c78c0 | 1;
        DAT_016c78bc = EA_Hash_FNV1_String8((byte *)"powerupType",0x811c9dc5,1);
      }
      if (((param_2 != (int *)0x0) &&
          (cVar2 = (**(code **)(*param_2 + 0x24))((void *)(param_2), DAT_016c78bc,&stack0xfffffff0), cVar2 != '\0')) &&
         (*(short *)(in_stack_fffffff0 + 0x12) == 10)) {
        *param_1 = 0;
        param_1[1] = 0xf0000001;
        param_1[2] = 0;
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        return param_1;
      }
      FUN_006a1250(param_2,0x7106c14,&local_c,unaff_ESI,in_stack_fffffff0);
    }
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
  }
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return param_1;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_016c78c0

// FUN_00eecba0 @ 0x00eecba0 (SporeApp(V2).c:1735828) [code_label, frame, vcall_this]
int FUN_00eecba0(undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00eecc84();
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar6 = -1;
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar7 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = (int *)0x0;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,&local_4,0,0,0,0);
  if (cVar1 != '\0') {
    if (piVar7 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x670da17);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
        puVar3 = (undefined4 *)FUN_005507a0((int)piVar2);
        piVar5 = (int *)*puVar3;
        iVar4 = FUN_005507a0((int)piVar2);
        for (; piVar5 != *(int **)(iVar4 + 4); piVar5 = piVar5 + 3) {
          if ((*piVar5 == 0x2dc9d1e) && (piVar5[1] == 0x2e1a75d)) {
            iVar6 = piVar5[2];
            if (iVar6 != -1) goto LAB_00eecc84;
            break;
          }
        }
      }
      if ((piVar7 != (int *)0x0) &&
         (piVar5 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x3c609f8), piVar5 != (int *)0x0)) {
        (**(code **)*piVar5)((void *)(piVar5));
        iVar6 = piVar5[6];
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
LAB_00eecc84: ;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  return iVar6;
}
#undef local_4

// FUN_00eeccb0 @ 0x00eeccb0 (SporeApp(V2).c:1735889) [vcall_this]
#undef DAT_015d96b8
#define DAT_015d96b8 (*(int *)GIMG(0x15d96b8))
void FUN_00eeccb0(int *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  bool bVar5;
  float10 fVar6;
  int iVar7;
  
  fVar6 = (float10)(**(code **)(param_1[0x30] + 0x34))((void *)(param_1 + 0x30));
  if ((float10)DAT_016c7944 < fVar6) {
    iVar1 = 1;
    if (DAT_016c7964 < (float)fVar6) {
      iVar1 = 2;
    }
  }
  else {
    iVar1 = 0;
  }
  uVar2 = FUN_00c0b760((int)param_1);
  bVar5 = (iVar1 != 0) != uVar2;
  if (bVar5) {
    (**(code **)(*param_1 + 0xe8))((void *)(param_1), (uint)(iVar1 != 0));
    FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x200000,0x3f800000,(int *)0x0);
  }
  uVar3 = FUN_00c0c0e0((int)param_1);
  if ((iVar1 == 2) != (bool)(char)uVar3) {
    iVar7 = 0;
    if (iVar1 == 2) {
      uVar3 = 0xb3f34049;
      pvVar4 = (void *)FUN_00401090();
      iVar1 = FUN_004e0050(pvVar4,uVar3,iVar7);
      FUN_00c0c180(param_1,iVar1);
      (**(code **)(*param_1 + 0xac))((void *)(param_1), 1);
      param_1[0xaa] = DAT_015d96b8;
    }
    else {
      uVar3 = 0x23c18d32;
      pvVar4 = (void *)FUN_00401090();
      iVar1 = FUN_004e0050(pvVar4,uVar3,iVar7);
      FUN_00c0c180(param_1,iVar1);
      (**(code **)(*param_1 + 0xac))((void *)(param_1), 1);
    }
    FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x200000,0x3f800000,(int *)0x0);
    bVar5 = true;
  }
  if (*(char *)((int)param_1 + 0xb5e) == '\0') {
    fVar6 = (float10)(**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
    FUN_00f924e0(param_1 + 0x16a,(float)fVar6);
  }
  FUN_00c21bf0(param_1,'\0','\x01');
  if (bVar5) {
    FUN_00c0bbe0(param_1);
    return;
  }
  return;
}
#undef DAT_015d96b8
#define DAT_015d96b8 (*(undefined4 *)GIMG(0x15d96b8))

// FUN_00eece20 @ 0x00eece20 (SporeApp(V2).c:1735951) [ci_lift, frame]
undefined4 FUN_00eece20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  uVar1 = 0x867a9ee9;
  FUN_00eeca60(&local_c,param_1);
  if (local_8 < (undefined *)0x7b38ba8) {
    if (local_8 == (undefined *)0x7b38ba7) {
      return 0x7998ce71;
    }
    if (local_8 < (undefined *)0x3a2511f) {
      if (((local_8 == (undefined *)0x3a2511e) || (local_8 == &DAT_018c88e4)) ||
         (local_8 == (undefined *)0x2a8fb3f)) {
        return 0x6031c03a;
      }
    }
    else {
      if (local_8 == (undefined *)0x403df5c) {
        return 0xc7fdcb1e;
      }
      if (local_8 == (undefined *)0x74e0069) {
        return 0xe137ff08;
      }
    }
  }
  else if (local_8 < (undefined *)0x2b978c47) {
    if (local_8 == (undefined *)0x2b978c46) {
      return 0xe34e8a60;
    }
    if (local_8 == (undefined *)0x2399be55) {
      return 0xb10e526f;
    }
    if (local_8 == (undefined *)0x24682294) {
      return 0x5b3d1d0d;
    }
  }
  else if (local_8 == (undefined *)0x476a98c7) {
    uVar1 = 0xd37c1045;
  }
  else if (local_8 == (undefined *)0xf0000001) {
    return 0xcf56099a;
  }
  return uVar1;
}
#undef local_c
#undef local_8

// FUN_00eecf10 @ 0x00eecf10 (SporeApp(V2).c:1736003) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_00eecf10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe3;
  char cVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EDI;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = -0x14a3e272;
  FUN_00eeca60(&local_c,param_1);
  if (local_8 < 0x74e006a) {
    if (local_8 == 0x74e0069) {
      return -0x747aa928;
    }
    if (local_8 == 0x2a8fb3f) {
      return -0x76808753;
    }
    if (local_8 == 0x3a2511e) {
      piVar2 = (int *)PropertyManager();
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_c,local_4);
      if (cVar1 != '\0') {
        cVar1 = '\0';
        FUN_00407190(unaff_EDI,0x9cb898d3,&stack0xffffffe3);
        iVar3 = (-(uint)(cVar1 != '\0') & 0xf5032826) + 0x167b1f54;
      }
      if (unaff_EDI != (int *)0x0) {
        (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        return iVar3;
      }
    }
  }
  else if (local_8 == 0x7b38ba7) {
    return -0x75200aa8;
  }
  return iVar3;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00eed010 @ 0x00eed010 (SporeApp(V2).c:1736045) [ci_lift, frame, vcall_this]
int ** FUN_00eed010_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int **ppiVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  local_8 = (int *)0x0;
  ppiStack_10 = (int **)0xeed029;
  piVar3 = (int *)PropertyManager();
  piVar5 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    ppiStack_10 = (int **)0xeed042;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ppiStack_10 = &local_8;
  piVar5 = (int *)param_1[2];
  uVar4 = *param_1;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    FUN_006a12a0(piVar5,0x5cd8beab,&ppiStack_10,uVar4,piVar5);
  }
  ppiVar1 = ppiStack_10;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return ppiVar1;
}
#undef ppiStack_10
#undef local_8
#undef local_4

// FUN_00eed090 @ 0x00eed090 (SporeApp(V2).c:1736083)
void FUN_00eed090(void)
{
  FUN_00ddddf0(&DAT_015aca38,0x55c0377,DAT_015aca34);
  return;
}

// FUN_00eed0b0 @ 0x00eed0b0 (SporeApp(V2).c:1736092) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c79a4
#undef DAT_016c79b4
#undef DAT_016c79d4
#undef DAT_016c79e4
#define DAT_016c79a4 (*(float *)GIMG(0x16c79a4))
#define DAT_016c79b4 (*(float *)GIMG(0x16c79b4))
#define DAT_016c79d4 (*(float *)GIMG(0x16c79d4))
#define DAT_016c79e4 (*(float *)GIMG(0x16c79e4))
undefined4 FUN_00eed0b0_ghidra(int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *unaff_retaddr;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar1 = param_1;
  piVar3 = (int *)param_1[1];
  if (piVar3 < (int *)0x24682295) {
    if (piVar3 != (int *)0x24682294) {
      if (piVar3 == (int *)&DAT_00b1b104) {
        FUN_00eeca60(&local_c,param_1);
        piVar3 = local_8;
        if (local_8 < (int *)0x74e006a) {
          if (local_8 != (int *)0x74e0069) {
            if ((local_8 == (int *)0x2a8fb3f) || (local_8 == (int *)0x3a2511e)) {
              this = (void *)FUN_00b3d300();
              iVar2 = FUN_00b21000(this,local_8,local_c);
              piVar3 = (int *)0x0;
              if (iVar2 != 0) {
                piVar3 = (int *)FUN_0040cf10(*(int **)(iVar2 + 0xc),0x7611549,param_2);
                if ((char)piVar3 != '\0') {
                  piVar3 = (int *)FUN_0040cf10(*(int **)(iVar2 + 0xc),0x761154f,param_3);
                  if ((char)piVar3 != '\0') {
                    return CONCAT31((int3)((uint)piVar3 >> 8),1);
                  }
                }
              }
            }
            goto LAB_00eed23a;
          }
        }
        else if (local_8 != (int *)0x7b38ba7) goto LAB_00eed23a;
        param_1 = (int *)0x0;
        piVar4 = (int *)PropertyManager();
        piVar3 = param_1;
        if (param_1 != (int *)0x0) {
          param_1 = (int *)0x0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        piVar3 = (int *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *piVar1,piVar1[2],&param_1);
        if ((char)piVar3 != '\0') {
          piVar3 = (int *)FUN_0040cf10(local_8,0x7611549,puStack_4);
          if ((char)piVar3 != '\0') {
            piVar3 = (int *)FUN_0040cf10(local_8,0x761154f,unaff_retaddr);
            if ((char)piVar3 != '\0') {
              if (local_8 != (int *)0x0) {
                piVar3 = (int *)(**(code **)(*local_8 + 4))((void *)(local_8));
              }
              return CONCAT31((int3)((uint)piVar3 >> 8),1);
            }
          }
        }
        if (local_8 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*local_8 + 4))((void *)(local_8));
        }
      }
      else if (piVar3 == (int *)0x2399be55) {
        *param_2 = DAT_016c79d4;
        *param_3 = DAT_016c79e4;
        return CONCAT31((int3)((uint)param_2 >> 8),1);
      }
LAB_00eed23a: ;
      return (uint)piVar3 & 0xffffff00;
    }
  }
  else if ((piVar3 == (int *)0x2b978c46) || (piVar3 != (int *)0x476a98c7)) goto LAB_00eed23a;
  *param_2 = DAT_016c79a4;
  *param_3 = DAT_016c79b4;
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}
#undef local_c
#undef local_8
#undef puStack_4
#undef DAT_016c79a4
#undef DAT_016c79b4
#undef DAT_016c79d4
#undef DAT_016c79e4
#define DAT_016c79a4 (*(undefined4 *)GIMG(0x16c79a4))
#define DAT_016c79b4 (*(undefined4 *)GIMG(0x16c79b4))
#define DAT_016c79d4 (*(undefined4 *)GIMG(0x16c79d4))
#define DAT_016c79e4 (*(undefined4 *)GIMG(0x16c79e4))

// FUN_00eed280 @ 0x00eed280 (SporeApp(V2).c:1736173) [ci_lift, code_label, frame, vcall_this]
float10 FUN_00eed280_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00eed3c2();
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  void *this;
  int iVar5;
  int *piVar6;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  piVar2 = param_1;
  puVar1 = (undefined *)param_1[1];
  local_10 = 1.0;
  if (puVar1 < (undefined *)0x24682295) {
    if (puVar1 == (undefined *)0x24682294) {
LAB_00eed3c2: ;
      return (float10)DAT_016c7994;
    }
    if (puVar1 == &DAT_00b1b104) {
      FUN_00eeca60(&local_c,param_1);
      if (local_8 < 0x74e006a) {
        if (local_8 != 0x74e0069) {
          if ((local_8 == 0x2a8fb3f) || (local_8 == 0x3a2511e)) {
            this = (void *)FUN_00b3d300();
            iVar5 = FUN_00b21000(this,local_8,local_c);
            if (iVar5 != 0) {
              FUN_0040cf10(*(int **)(iVar5 + 0xc),0x7611535,&local_10);
              return (float10)local_10;
            }
          }
          goto LAB_00eed3e7;
        }
      }
      else if (local_8 != 0x7b38ba7) goto LAB_00eed3e7;
      param_1 = (int *)0x0;
      piVar6 = (int *)PropertyManager();
      piVar3 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      cVar4 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), *piVar2,piVar2[2],&param_1);
      if (cVar4 != '\0') {
        FUN_0040cf10(param_1,0x7611535,&local_10);
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
        return (float10)local_10;
      }
    }
    else if (puVar1 == (undefined *)0x2399be55) {
      return (float10)DAT_016c79c4;
    }
  }
  else if (puVar1 == (undefined *)0x2b978c46) {
    local_10 = DAT_016c7924;
  }
  else if (puVar1 == (undefined *)0x476a98c7) goto LAB_00eed3c2;
LAB_00eed3e7: ;
  return (float10)local_10;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00eed3f0 @ 0x00eed3f0 (SporeApp(V2).c:1736241) [ci_lift, frame, vcall_this]
#undef DAT_016c79a4
#undef DAT_016c79b4
#undef DAT_016c79d4
#undef DAT_016c79e4
#define DAT_016c79a4 (*(float *)GIMG(0x16c79a4))
#define DAT_016c79b4 (*(float *)GIMG(0x16c79b4))
#define DAT_016c79d4 (*(float *)GIMG(0x16c79d4))
#define DAT_016c79e4 (*(float *)GIMG(0x16c79e4))
float10 FUN_00eed3f0_ghidra(int *param_1, double param_2_, int param_3_, int param_4_, float *param_5)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  float fVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  void *this;
  int iVar6;
  int *piVar7;
  float10 fVar8;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
  
  piVar3 = param_1;
  puVar2 = (undefined *)param_1[1];
  local_18 = 1.0;
  local_14 = 1.0;
  if (puVar2 < (undefined *)0x24682295) {
    if (puVar2 != (undefined *)0x24682294) {
      if (puVar2 == &DAT_00b1b104) {
        FUN_00eeca60(&local_10,param_1);
        if (local_c < 0x74e006a) {
          if (local_c != 0x74e0069) {
            if ((local_c == 0x2a8fb3f) || (local_c == 0x3a2511e)) {
              this = (void *)FUN_00b3d300();
              iVar6 = FUN_00b21000(this,local_c,(uint)local_10);
              if (iVar6 != 0) {
                FUN_0040cf10(*(int **)(iVar6 + 0xc),0x7611549,&local_18);
                FUN_0040cf10(*(int **)(iVar6 + 0xc),0x761154f,&local_14);
              }
            }
            goto LAB_00eed4d0;
          }
        }
        else if (local_c != 0x7b38ba7) goto LAB_00eed4d0;
        param_1 = (int *)0x0;
        piVar7 = (int *)PropertyManager();
        piVar4 = param_1;
        if (param_1 != (int *)0x0) {
          param_1 = (int *)0x0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        cVar5 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), *piVar3,piVar3[2],&param_1);
        if (cVar5 != '\0') {
          FUN_0040cf10(param_1,0x7611549,&local_18);
          FUN_0040cf10(param_1,0x761154f,&local_14);
        }
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
      }
      else if (puVar2 == (undefined *)0x2399be55) {
        local_18 = DAT_016c79d4;
        local_14 = DAT_016c79e4;
      }
      goto LAB_00eed4d0;
    }
  }
  else {
    if (puVar2 == (undefined *)0x2b978c46) {
      if (param_4 == '\0') {
        if (param_3 == '\0') {
          if (param_2 <= DAT_016c7974) {
            if (param_2 <= DAT_016c7954) {
              local_18 = DAT_016c7934;
              local_14 = DAT_016c7944;
              goto LAB_00eed4d0;
            }
            goto LAB_00eed6b2;
          }
        }
        else {
          if (param_2 < DAT_016c7944) {
            local_18 = DAT_016c7934;
            local_14 = DAT_016c7944;
            goto LAB_00eed4d0;
          }
          if (param_2 < DAT_016c7964) {
            local_18 = DAT_016c7954;
            local_14 = DAT_016c7964;
            goto LAB_00eed4d0;
          }
        }
        local_18 = DAT_016c7974;
        local_14 = DAT_016c7984;
      }
      else {
LAB_00eed6b2: ;
        local_18 = DAT_016c7954;
        local_14 = DAT_016c7964;
      }
      goto LAB_00eed4d0;
    }
    if (puVar2 != (undefined *)0x476a98c7) goto LAB_00eed4d0;
  }
  local_18 = DAT_016c79a4;
  local_14 = DAT_016c79b4;
LAB_00eed4d0: ;
  local_10 = param_2;
  if (param_2 <= local_18) {
    local_10 = local_18;
  }
  if (local_14 <= local_10) {
    local_10 = local_14;
  }
  fVar8 = FUN_00eed280(piVar3);
  fVar1 = (float)fVar8;
  if (param_5 != (float *)0x0) {
    if (local_10 < fVar1) {
      *param_5 = ((param_2 - local_18) / ((fVar1 - local_18) + 1.5258789e-05)) * 0.5;
      return (float10)local_10;
    }
    *param_5 = ((param_2 - fVar1) / ((local_14 - fVar1) + 1.5258789e-05)) * 0.5 + 0.5;
  }
  return (float10)local_10;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c79a4
#undef DAT_016c79b4
#undef DAT_016c79d4
#undef DAT_016c79e4
#define DAT_016c79a4 (*(undefined4 *)GIMG(0x16c79a4))
#define DAT_016c79b4 (*(undefined4 *)GIMG(0x16c79b4))
#define DAT_016c79d4 (*(undefined4 *)GIMG(0x16c79d4))
#define DAT_016c79e4 (*(undefined4 *)GIMG(0x16c79e4))

// FUN_00eed720 @ 0x00eed720 (SporeApp(V2).c:1736364) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00eed720(int *param_1, int *param_2, uint *param_3)
{
  void *this;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  cVar1 = DAT_015acb40;
  this = *(void **)(DAT_016c7aa4 + 0x74);
  uVar6 = 1;
  piVar2 = (int *)FUN_00ff3f00((int)this);
  if (param_1 != piVar2) {
    piVar2 = FUN_00f3e8a0(this,*param_1);
    iVar3 = FUN_00eece20(piVar2);
    if (iVar3 != -0x1cb175a0) {
      bVar8 = *(char *)((int)param_2 + 0x71) == '\0';
      uVar7 = (uint)bVar8;
      iVar3 = (**(code **)(*param_2 + 0xb8))((void *)(param_2), 0x175cdc9);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x38) == 9)) {
        bVar8 = true;
      }
      uVar4 = FUN_00f255d0(piVar2);
      uVar6 = (uint)((char)uVar4 == '\0');
      if ((piVar2 != (int *)0x0) && (uVar4 = FUN_00f25680((int)piVar2), (char)uVar4 != '\0')) {
        uVar7 = 0;
        bVar8 = false;
        uVar5 = FUN_00f256e0((int)piVar2);
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_00f256a0((int)piVar2);
          if ((char)uVar5 != '\0') {
            uVar6 = 3;
          }
        }
        else {
          uVar6 = 0;
        }
      }
      goto LAB_00eed7e2;
    }
  }
  uVar7 = 0;
  bVar8 = true;
LAB_00eed7e2: ;
  *param_3 = *param_3 | 2;
  if (cVar1 == '\0') {
    uVar5 = *param_3 & 0xffffffef;
  }
  else {
    uVar5 = *param_3 | 0x10;
  }
  param_3[1] = uVar7;
  param_3[2] = uVar6;
  *param_3 = uVar5;
  param_3[3] = param_1[0x88];
  param_3[4] = 0;
  if (bVar8) {
    param_3[4] = param_3[4] | 0x10;
    param_3[4] = param_3[4] & 0xfffffffb;
    param_3[4] = param_3[4] | 2;
    return;
  }
  param_3[4] = param_3[4] & 0xffffffef;
  param_3[4] = param_3[4] & 0xfffffffb;
  param_3[4] = param_3[4] | 2;
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eed840 @ 0x00eed840 (SporeApp(V2).c:1736439) [frame, vcall_this]
#undef DAT_016c7a28
#define DAT_016c7a28 (*(undefined4 *)GIMG(0x16c7a28))
undefined1 FUN_00eed840(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 uVar4;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = (int *)0x0;
  uVar2 = FUN_005bf0e0(param_1,&local_8);
  if (((((char)uVar2 == '\0') || (local_8 == (int *)0x0)) ||
      (cVar1 = (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x5888ef41,&local_4), cVar1 == '\0')) ||
     ((*(short *)((int)local_4 + 0x12) != 9 ||
      (piVar3 = FUN_0041e990(local_4), *piVar3 != DAT_016c7a28)))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return uVar4;
}
#undef local_8
#undef local_4
#undef DAT_016c7a28
#define DAT_016c7a28 (*(int *)GIMG(0x16c7a28))

// FUN_00eed8c0 @ 0x00eed8c0 (SporeApp(V2).c:1736468) [frame, vcall_this]
undefined4 FUN_00eed8c0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = DAT_016c7a38;
  local_8 = (int *)0x0;
  iVar2 = FUN_0067cb30();
  uVar3 = cPollinatorLookup_LookupByKey(*(void **)(iVar2 + 0x5c),param_1,(uint *)&local_8,'\0');
  if ((char)uVar3 != '\0') {
    FUN_00613660(local_8,0x5bd7a6a4,&local_4);
  }
  uVar1 = local_4;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return uVar1;
}
#undef local_8
#undef local_4

// FUN_00eed920 @ 0x00eed920 (SporeApp(V2).c:1736493) [ci_lift, frame, vcall_this]
undefined1 FUN_00eed920_ghidra(undefined4 *param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  undefined1 uVar2;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  uVar1 = FUN_005bf0e0(param_1,&local_4);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_005bf7c0(local_4,param_2);
    if ((char)uVar1 != '\0') {
      uVar2 = 1;
      goto LAB_00eed95c;
    }
  }
  uVar2 = 0;
LAB_00eed95c: ;
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return uVar2;
}
#undef local_4

// FUN_00eed970 @ 0x00eed970 (SporeApp(V2).c:1736519) [ci_lift, frame, vcall_this]
undefined1 FUN_00eed970_ghidra(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  uVar2 = FUN_005bf0e0(param_1,&local_4);
  if ((char)uVar2 != '\0') {
    cVar1 = FUN_00eebfc0(local_4,param_2);
    if (cVar1 != '\0') {
      uVar3 = 1;
      goto LAB_00eed9ac;
    }
  }
  uVar3 = 0;
LAB_00eed9ac: ;
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return uVar3;
}
#undef local_4

// FUN_00eed9c0 @ 0x00eed9c0 (SporeApp(V2).c:1736546) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00eed9c0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 stack0xfffffffc;
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  uVar1 = FUN_005bf0e0(param_1,&stack0xfffffffc);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_00eec760(piVar3,param_2,piVar3);
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (piVar3 != (int *)0x0) {
    uVar1 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return uVar1 & 0xffffff00;
}

// FUN_00eeda20 @ 0x00eeda20 (SporeApp(V2).c:1736570) [frame, vcall_this]
void FUN_00eeda20(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar4 = (int *)0x0;
  local_18 = (int *)0x0;
  uVar2 = FUN_005bf0e0(param_1,&local_18);
  if ((char)uVar2 == '\0') {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)FUN_006a1c40(puVar3);
    }
    piVar1 = local_18;
    if (piVar4 != local_18) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      local_18 = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (local_18 != (int *)0x0) {
    if (*param_2 != -1) {
      local_4 = 0;
      local_2 = 0;
      FUN_00427fd0(local_14,param_2);
      (**(code **)(*local_18 + 0x14))((void *)(local_18), 0x1f0372ed,local_14);
      if ((local_4 & 4) != 0) {
        FUN_0093db80(local_14,'\0');
      }
    }
    if (param_2[1] != 0x7fffffff) {
      local_4 = 0;
      local_2 = 0;
      FUN_00422eb0(local_14,param_2 + 1);
      (**(code **)(*local_18 + 0x14))((void *)(local_18), 0xd6a4ff43,local_14);
      if ((local_4 & 4) != 0) {
        FUN_0093db80(local_14,'\0');
      }
    }
    if (param_2[2] != 0x7fffffff) {
      local_4 = 0;
      local_2 = 0;
      FUN_00422eb0(local_14,param_2 + 2);
      (**(code **)(*local_18 + 0x14))((void *)(local_18), 0xb55857d7,local_14);
      if ((local_4 & 4) != 0) {
        FUN_0093db80(local_14,'\0');
      }
    }
    FUN_005bf120(param_1,local_18,'\0',(int *)0x0);
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_4
#undef local_2

// FUN_00eedba0 @ 0x00eedba0 (SporeApp(V2).c:1736639) [ci_lift, unknown_ret]
#undef DAT_015ac948
#define DAT_015ac948 (*(uint *)GIMG(0x15ac948))
undefined4 FUN_00eedba0_ghidra(float *param_1, int *param_2)
{
  uint uVar1;
  
  uVar1 = FUN_00eec870(param_2);
  if (uVar1 == DAT_015ac948) {
    uVar1 = DAT_015ac94c;
  }
  *param_1 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
  param_1[1] = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  param_1[2] = (float)(uVar1 & 0xff) * 0.003921569;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015ac948
#define DAT_015ac948 (*(undefined4 *)GIMG(0x15ac948))

// FUN_00eedc10 @ 0x00eedc10 (SporeApp(V2).c:1736656) [frame, vcall_this]
#undef DAT_0167ecd0
#undef DAT_016c7aa4
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00eedc10(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x78);
  float fVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define auStack_74 GHIDRA_FARR(undefined1, [16], 0x74)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define aiStack_44 GHIDRA_FARR(int, [8], 0x44)
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  piVar2 = (int *)FUN_00f3d780(*(void **)(DAT_016c7aa4 + 0x74),param_1);
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x1186577), piVar2 != (int *)0x0)) {
    pfVar3 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fVar6 = *(float *)(param_1 + 4) - *pfVar3;
    fVar7 = *(float *)(param_1 + 8) - pfVar3[1];
    fVar8 = *(float *)(param_1 + 0xc) - pfVar3[2];
    fVar5 = (float10)(**(code **)(*param_2 + 0x70))((void *)(param_2));
    fVar1 = (float)(fVar5 + (float10)DAT_015ac950);
    if ((fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 <= fVar1 * fVar1) &&
       (((piVar2 != param_2 && (((uint)piVar2[0x2a] >> 1 & 1) != 0)) &&
        (ABS((float10)(float)piVar2[0x2d]) <= (float10)DAT_015ac950)))) {
      pvVar4 = (void *)FUN_00b3d350();
      fStack_64 = *(float *)(param_1 + 4);
      uStack_60 = *(undefined4 *)(param_1 + 8);
      uStack_5c = *(undefined4 *)(param_1 + 0xc);
      puStack_24 = auStack_74;
      uStack_20 = 0;
      piStack_1c = (int *)0x0;
      uStack_18 = 0;
      uStack_58 = 0;
      uStack_54 = 0x3d4ccccd;
      fStack_50 = -DAT_015ac950;
      FUN_00b668c0(&fStack_64,pvVar4,DAT_0167ecd0,0,'\x01',aiStack_44,'\0');
      piVar2 = (int *)FUN_00b18e00(piStack_1c);
      return param_2 == piVar2;
    }
  }
  return false;
}
#undef auStack_74
#undef fStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef fStack_50
#undef aiStack_44
#undef puStack_24
#undef uStack_20
#undef piStack_1c
#undef uStack_18
#undef DAT_0167ecd0
#undef DAT_016c7aa4
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eeddc0 @ 0x00eeddc0 (SporeApp(V2).c:1736713)
undefined4 * FUN_00eeddc0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
  }
  FUN_00512050(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00eee760 @ 0x00eee760 (SporeApp(V2).c:1737045) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00eee760(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  void *this;
  int *piVar12;
  int iVar13;
  int *piVar14;
  float *pfVar15;
  float *pfVar16;
  int *piVar17;
  float *pfVar18;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  this = *(void **)(DAT_016c7aa4 + 0x74);
  if ((param_1 != 0) && (*param_2 != param_2[1])) {
    piVar14 = (int *)FUN_00f3d780(this,param_1);
    if (piVar14 == (int *)0x0) {
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = (int *)(**(code **)(*piVar14 + 0xc))((void *)(piVar14), 0x1186577);
    }
    piVar12 = (int *)param_2[1];
    piVar17 = (int *)*param_2;
    if (piVar17 != piVar12) {
      pfVar18 = (float *)(piVar17 + 7);
      do {
        pfVar15 = (float *)(**(code **)(*piVar14 + 0x30))((void *)(piVar14));
        pfVar15 = (float *)FUN_0059aed0(afStack_c,pfVar18 + -6,pfVar15);
        pfVar16 = (float *)(**(code **)(*piVar14 + 0x2c))((void *)(piVar14));
        fVar1 = pfVar16[1];
        fVar2 = pfVar16[2];
        iVar13 = *piVar17;
        fVar3 = pfVar15[1];
        fVar4 = pfVar15[2];
        *(float *)(iVar13 + 4) = *pfVar16 + *pfVar15;
        *(float *)(iVar13 + 8) = fVar1 + fVar3;
        *(float *)(iVar13 + 0xc) = fVar2 + fVar4;
        pfVar15 = (float *)(**(code **)(*piVar14 + 0x30))((void *)(piVar14));
        fVar1 = pfVar15[1];
        fVar2 = pfVar15[2];
        fVar3 = pfVar18[-2];
        fVar4 = pfVar18[-1];
        fVar5 = *pfVar15;
        fVar6 = pfVar18[-3];
        fVar7 = *pfVar18;
        fVar8 = pfVar15[3];
        fVar9 = pfVar15[3];
        fVar10 = pfVar15[2];
        fVar11 = pfVar15[1];
        iVar13 = *piVar17;
        *(float *)(iVar13 + 0x10) = fVar9 * fVar6 + fVar7 * fVar5 + (fVar4 * fVar1 - fVar3 * fVar2);
        *(float *)(iVar13 + 0x14) = fVar9 * fVar3 + fVar7 * fVar1 + (fVar2 * fVar6 - fVar4 * fVar5);
        *(float *)(iVar13 + 0x18) = fVar9 * fVar4 + fVar7 * fVar2 + (fVar3 * fVar5 - fVar6 * fVar1);
        *(float *)(iVar13 + 0x1c) =
             fVar7 * fVar8 - (fVar4 * fVar10 + fVar6 * fVar5 + fVar3 * fVar11);
        FUN_00f3da90(this,(int *)*piVar17);
        piVar17 = piVar17 + 8;
        pfVar18 = pfVar18 + 8;
      } while (piVar17 != piVar12);
    }
  }
  return;
}
#undef afStack_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eee970 @ 0x00eee970 (SporeApp(V2).c:1737123)
void FUN_00eee970(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0xc;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0xc) < uVar2) {
    puVar4 = FUN_00eeddc0(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + uVar2 * 3;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar2 * 3;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0xc;
  if (uVar2 <= uVar3) {
    uVar5 = FUN_00b84c80(param_1,param_2,puVar4);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  FUN_00b84c80(param_1,param_1 + uVar3 * 3,puVar4);
  FUN_00512050(&param_2,param_1 + uVar3 * 3,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00eeea50 @ 0x00eeea50 (SporeApp(V2).c:1737159) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00eeea50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  short *psVar6;
  int *piVar7;
  short *psVar8;
  undefined1 uVar9;
  int *unaff_EBX;
  undefined4 in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  piVar5 = param_1;
  uVar9 = 0;
  iStack_2c = 0xeeea67;
  uVar3 = FUN_004bbe20(param_1[1],'\x01');
  if ((char)uVar3 == '\0') {
    if ((undefined *)piVar5[1] != &DAT_00b1b104) {
      return 0;
    }
    param_1 = (int *)0x0;
    FUN_006b5060(&local_14);
    piVar7 = (int *)PropertyManager();
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    iStack_2c = *piVar5;
    iStack_30 = 0xeeeb73;
    cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    if ((cVar2 != '\0') &&
       (uVar3 = FUN_006a1360(unaff_EBX,0x71e9bd1,&iStack_30,in_stack_ffffffc4,in_stack_ffffffc8),
       (char)uVar3 != '\0')) {
      psVar8 = (short *)SP_cString_c_str((int)&iStack_30);
      FUN_005c3d90(local_14,psVar8);
      uVar9 = 1;
    }
    SP_cString_cString(&iStack_30);
  }
  else {
    local_14 = (int *)*piVar5;
    local_c = piVar5[2];
    local_10 = 0x30bdee3;
    param_1 = (int *)0x0;
    piVar4 = (int *)FUN_0067dcd0();
    piVar5 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    iStack_2c = 0;
    iStack_30 = 0;
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &local_14,&param_1);
    if (local_14 == (int *)0x0) {
      return 0;
    }
    piVar5 = (int *)(**(code **)(*local_14 + 0xc))((void *)(local_14), 0x30bdee3);
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
      psVar6 = (short *)FUN_00414e10((int)piVar5);
      sVar1 = *psVar6;
      psVar8 = psVar6;
      while (sVar1 != 0) {
        psVar8 = psVar8 + 1;
        sVar1 = *psVar8;
      }
      FUN_00423650(local_14,psVar6,psVar6 + ((int)psVar8 - (int)psVar6 >> 1));
      uVar9 = 1;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return uVar9;
}
#undef iStack_30
#undef iStack_2c
#undef local_14
#undef local_10
#undef local_c

// FUN_00eeebd0 @ 0x00eeebd0 (SporeApp(V2).c:1737248) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00eeebd0_ghidra(uint param_1, uint param_2, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x58);
  float param_4 = (float)param_4_;
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  undefined3 extraout_var;
  int iVar7;
  float10 fVar8;
  float fVar9;
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
  uint *puVar10;
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_2c GHIDRA_FARR(uint, [9], 0x2c)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_2 < 0x2b978c47) {
    if (param_2 == 0x2b978c46) {
      puVar10 = &param_1;
      pvVar6 = (void *)FUN_00401090();
      pvVar6 = FUN_004df550(pvVar6,puVar10);
      if (pvVar6 != (void *)0x0) {
        cVar3 = FUN_00c028b0((int)pvVar6,'\0');
        piStack_58 = (int *)0xeeedb0;
        fVar8 = FUN_004d12a0(CONCAT31(extraout_var,cVar3));
        fVar9 = (float)((fVar8 + (float10)*(float *)((int)pvVar6 + 0x56c)) * (float10)param_4);
        iVar5 = (int)ROUND(fVar9);
        if ((float)iVar5 < fVar9) {
          iVar5 = iVar5 + 1;
        }
        return (float10)iVar5;
      }
    }
    else {
      if (param_2 == 0x2399be55) {
        fVar8 = FUN_00bcd420();
        iVar5 = (int)ROUND((float)(fVar8 * (float10)param_4));
        if ((float)iVar5 < (float)(fVar8 * (float10)param_4)) {
          iVar5 = iVar5 + 1;
        }
        return (float10)iVar5;
      }
      if (param_2 == 0x24682294) {
        local_40 = (int *)0x0;
        piVar4 = (int *)FUN_0067dcd0();
        piVar2 = local_40;
        if (local_40 != (int *)0x0) {
          local_40 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        piStack_58 = (int *)0x0;
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &param_1,&local_40);
        if (piStack_58 != (int *)0x0) {
          iVar5 = FUN_00421eb0((int *)&piStack_58);
          if (iVar5 != 0) {
            auStack_2c[0] = 0;
            auStack_2c[1] = 0;
            auStack_2c[2] = 0;
            FUN_00433210(iVar5,(int *)auStack_2c);
            local_40 = (int *)0x0;
            iStack_3c = 0;
            local_38 = 0;
            FUN_004e7610((int *)auStack_2c,&local_40,*(int *)(iVar5 + 0x18));
            iVar5 = iStack_3c - (int)local_40 >> 2;
            iVar7 = 0;
            if (0 < iVar5) {
              do {
                iVar1 = local_40[iVar7];
                if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) == 0x34d6bd1e)) {
                  fStack_8 = *(float *)(iVar1 + 0x18) * fStack_8;
                  iVar5 = (int)ROUND(fStack_8);
                  if ((float)iVar5 < fStack_8) {
                    iVar5 = iVar5 + 1;
                  }
                  fVar9 = (float)iVar5;
                  FUN_004b5440((int *)&local_40);
                  FUN_004cddd0(auStack_2c);
                  if (piStack_58 != (int *)0x0) {
                    (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
                  }
                  return (float10)fVar9;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar5);
            }
            FUN_004b5440((int *)&local_40);
            if ((auStack_2c[0] != 0) && (*(int *)(auStack_2c[0] - 4) != 0)) {
              FUN_00f47380(auStack_2c[0]);
            }
          }
          if (piStack_58 != (int *)0x0) {
            (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
            return (float10)10.0;
          }
        }
      }
    }
  }
  else if (param_2 == 0x476a98c7) {
    iVar5 = (int)ROUND(param_4 * 100.0);
    if ((float)iVar5 < param_4 * 100.0) {
      iVar5 = iVar5 + 1;
    }
    return (float10)iVar5;
  }
  return (float10)10.0;
}
#undef piStack_58
#undef local_40
#undef iStack_3c
#undef local_38
#undef auStack_2c
#undef fStack_8

// Vector_erase @ 0x00eeee40 (SporeApp(V2).c:1737363)
void Vector_erase(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1 + 3;
  if (puVar2 < puVar1) {
    do {
      *param_1 = *puVar2;
      param_1[1] = puVar2[1];
      param_1[2] = puVar2[2];
      puVar2 = puVar2 + 3;
      param_1 = param_1 + 3;
    } while (puVar2 != puVar1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0xc;
  return;
}

// FUN_00eeee80 @ 0x00eeee80 (SporeApp(V2).c:1737386)
void FUN_00eeee80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00eeef45;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"Simulator",0);
LAB_00eeef45: ;
  puVar3 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_00eeefb0 @ 0x00eeefb0 (SporeApp(V2).c:1737452)
void FUN_00eeefb0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 8;
    }
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[-7];
      *puVar2 = puVar2[-8];
      puVar2[2] = puVar2[-6];
      puVar2[3] = puVar2[-5];
      puVar2[4] = puVar2[-4];
      puVar2[5] = puVar2[-3];
      puVar2[6] = puVar2[-2];
      puVar2[7] = puVar2[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar2 = puVar3 + -8;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -8;
      puVar3 = puVar3 + -8;
      puVar6 = puVar2;
      puVar7 = puVar3;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  iVar5 = (int)puVar2 - *(int *)this >> 5;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00eef08b;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 << 5,"Simulator",0);
LAB_00eef08b: ;
  puVar3 = (undefined4 *)FUN_00eec9c0(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = *param_2;
    puVar3[1] = param_2[1];
    *puVar3 = uVar4;
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
    puVar3[6] = param_2[6];
    puVar3[7] = param_2[7];
  }
  uVar4 = FUN_00eec9c0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 8);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 8;
  *(undefined4 *)((int)this + 4) = uVar4;
  return;
}

// FUN_00eef110 @ 0x00eef110 (SporeApp(V2).c:1737537)
void FUN_00eef110(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = *param_1;
      puVar1[1] = param_1[1];
      *puVar1 = uVar2;
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      puVar1[6] = param_1[6];
      puVar1[7] = param_1[7];
      return;
    }
  }
  else {
    FUN_00eeefb0(this,puVar1,param_1);
  }
  return;
}

// FUN_00eef170 @ 0x00eef170 (SporeApp(V2).c:1737567) [ci_lift, frame, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00eef170_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  undefined4 *puVar9;
  float *pfVar10;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  puVar9 = (undefined4 *)(param_2 * 0x34 + param_1[10]);
  *puVar9 = DAT_016c7a04;
  piVar5 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*param_1);
  if ((piVar5 != (int *)0x0) && (piVar5[1] == 0x24682294)) {
    *puVar9 = DAT_016c7a14;
  }
  fVar4 = DAT_016c79f4;
  FUN_0050f740(puVar9 + 7,(undefined4 *)puVar9[7],(undefined4 *)puVar9[8]);
  pfVar6 = (float *)FUN_0059aed0(local_10,(float *)&DAT_016c7a4c,(float *)(param_1 + 4));
  pfVar10 = (float *)puVar9[8];
  local_1c = (float)param_1[1] + *pfVar6 * fVar4;
  local_18 = (float)param_1[2] + pfVar6[1] * fVar4;
  local_14 = (float)param_1[3] + pfVar6[2] * fVar4;
  if (pfVar10 < (float *)puVar9[9]) {
    puVar9[8] = pfVar10 + 3;
    if (pfVar10 != (float *)0x0) {
      *pfVar10 = local_1c;
      pfVar10[1] = local_18;
      pfVar10[2] = local_14;
    }
  }
  else {
    FUN_004b5ad0(puVar9 + 7,pfVar10,&local_1c);
  }
  pfVar7 = (float *)FUN_0059aed0(local_10,(float *)&DAT_016c7a4c,(float *)(param_1 + 4));
  fVar1 = pfVar7[1];
  fVar2 = pfVar7[2];
  pfVar10 = (float *)(param_1 + 0x7a);
  pfVar6 = local_10;
  *pfVar10 = *pfVar7 * fVar4 + (float)param_1[1];
  param_1[0x7b] = (int)((float)param_1[2] + fVar1 * fVar4);
  param_1[0x7c] = (int)((float)param_1[3] + fVar2 * fVar4);
  pfVar7 = pfVar10;
  pvVar8 = (void *)FUN_00b3d350();
  pfVar7 = FUN_00b816f0(pvVar8,pfVar6,pfVar7);
  *pfVar10 = *pfVar7;
  param_1[0x7b] = (int)pfVar7[1];
  pfVar6 = local_10;
  param_1[0x7c] = (int)pfVar7[2];
  pvVar8 = (void *)FUN_00b3d350();
  piVar5 = FUN_00b7f190(pvVar8,pfVar6,pfVar10);
  param_1[0x7d] = *piVar5;
  param_1[0x7e] = piVar5[1];
  param_1[0x7f] = piVar5[2];
  iVar3 = piVar5[3];
  param_1[0x81] = param_1[8];
  param_1[0x80] = iVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eef330 @ 0x00eef330 (SporeApp(V2).c:1737637) [ci_lift, frame, regvars, stackref]
void FUN_00eef330_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x620);
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_EDI;
#define local_620 GHIDRA_FVAR(undefined4 *, 0x620)
#define local_61c GHIDRA_FVAR(int, 0x61c)
#define local_618 GHIDRA_FVAR(int *, 0x618)
#define local_614 GHIDRA_FVAR(int *, 0x614)
#define local_600 GHIDRA_FARR(int, [384], 0x600)
  
  local_620 = (undefined4 *)0x0;
  local_61c = 0;
  FUN_006a0ae0(param_1,DAT_016c7a58,(int)&local_61c,&local_620,unaff_EDI);
  local_618 = local_600;
  local_614 = local_600;
  FUN_00eee970(&local_618,local_620,local_620 + local_61c * 3);
  piVar4 = local_614;
  piVar1 = (int *)FUN_00ac0d80(local_618,local_614,param_2);
  if (piVar1 == piVar4) {
    if (((int)piVar4 - (int)local_618) / 0xc == 0x80) {
      Vector_erase(&local_618,local_618);
      piVar4 = local_614;
    }
  }
  else {
    piVar2 = piVar1 + 3;
    piVar3 = piVar4;
    if (piVar2 < piVar4) {
      do {
        *piVar1 = *piVar2;
        piVar1[1] = piVar2[1];
        piVar1[2] = piVar2[2];
        piVar2 = piVar2 + 3;
        piVar1 = piVar1 + 3;
        piVar3 = local_614;
      } while (piVar2 != piVar4);
    }
    local_614 = piVar3 + -3;
    piVar4 = local_614;
  }
  if (piVar4 < &stack0x00000000) {
    local_614 = piVar4 + 3;
    if (piVar4 != (int *)0x0) {
      *piVar4 = *param_2;
      piVar4[1] = param_2[1];
      piVar4[2] = param_2[2];
    }
  }
  else {
    FUN_00eeee80(&local_618,piVar4,param_2);
  }
  FUN_006a0ee0(param_1,DAT_016c7a58,((int)local_614 - (int)local_618) / 0xc,local_618);
  if ((local_618 != (int *)0x0) && (local_618 != local_600)) {
    FUN_00f47380((int)local_618);
  }
  return;
}
#undef local_620
#undef local_61c
#undef local_618
#undef local_614
#undef local_600

// FUN_00eef4b0 @ 0x00eef4b0 (SporeApp(V2).c:1737707) [ci_lift, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00eef4b0_ghidra(undefined4 *param_1)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_016c7aa4 + 0x74);
  iVar4 = *(int *)(iVar5 + 0x10);
  if (*(uint *)(iVar4 + 0x2c24) < 0x3fffffff) {
    puVar3 = (uint *)(*(uint *)(iVar4 + 0x2c24) * 0x238 + *(int *)(iVar4 + 0x2c10));
  }
  else {
    puVar3 = *(uint **)(iVar4 + 0x2c14);
  }
  puVar1 = *(uint **)(iVar4 + 0x2c14);
  do {
    if (puVar1 == puVar3) {
      iVar4 = FUN_00ff3f00(iVar5);
      if (iVar4 != 0) {
        iVar5 = FUN_00ff3f00(iVar5);
        *(undefined1 *)(iVar5 + 0x208) = 0;
      }
      param_1[1] = param_1[1] + ((int)(param_1[1] - *param_1) >> 5) * -0x20;
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined1 *)(puVar3 + 0x83) = 0;
    do {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 0x8e;
      if ((uVar2 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar3 < 0);
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eef570 @ 0x00eef570 (SporeApp(V2).c:1737746) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015ac960
#undef DAT_016c78cc
#undef DAT_016c78d0
#undef DAT_016c78d4
#undef DAT_016c7aa4
#define DAT_015ac960 (*(float *)GIMG(0x15ac960))
#define DAT_016c78cc (*(undefined4 *)GIMG(0x16c78cc))
#define DAT_016c78d0 (*(undefined4 *)GIMG(0x16c78d0))
#define DAT_016c78d4 (*(undefined4 *)GIMG(0x16c78d4))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00eef570_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int unaff_ESI;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *pfVar12;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00eef4b0(param_2);
  local_24 = *(int **)(DAT_016c7aa4 + 0x74);
  iVar8 = local_24[4];
  if (param_1 != (int *)0x0) {
    iVar3 = FUN_006c0200((int)param_1);
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
    if ((iVar3 != 0) && ((piVar4[0x14] & 0x2000U) != 0)) {
      if (*(uint *)(iVar8 + 0x2c24) < 0x3fffffff) {
        piVar5 = (int *)(*(uint *)(iVar8 + 0x2c24) * 0x238 + *(int *)(iVar8 + 0x2c10));
      }
      else {
        piVar5 = *(int **)(iVar8 + 0x2c14);
      }
      piVar1 = *(int **)(iVar8 + 0x2c14);
joined_r0x00eef5f8: ;
      if (piVar1 != piVar5) {
        bVar2 = FUN_00eedc10((int)(piVar5 + 1),piVar4);
        if (bVar2) {
          uStack_20 = DAT_016c78cc;
          uStack_1c = DAT_016c78d0;
          uStack_18 = DAT_016c78d4;
          pfVar12 = &fStack_14;
          fStack_14 = DAT_015ac960;
          puVar11 = &uStack_20;
          pfVar10 = (float *)(piVar5 + 5);
          uStack_10 = DAT_015ac964;
          pfVar9 = (float *)(piVar5 + 2);
          uStack_c = DAT_015ac968;
          uStack_8 = DAT_015ac96c;
          local_24 = piVar5 + 1;
          pfVar6 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
          pfVar7 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
          FUN_00eee530(pfVar7,pfVar6,pfVar9,pfVar10,puVar11,pfVar12);
          FUN_00eef110(param_1,&local_24);
          *(undefined1 *)(piVar5 + 0x83) = 1;
        }
        do {
          iVar8 = *piVar5;
          piVar5 = piVar5 + 0x8e;
          if (((byte)((uint)iVar8 >> 0x1e) & 1) != 0) break;
        } while (*piVar5 < 0);
        goto joined_r0x00eef5f8;
      }
      iVar8 = FUN_00ff3f00(unaff_ESI);
      if (iVar8 != 0) {
        piVar5 = (int *)FUN_00ff3f00(unaff_ESI);
        bVar2 = FUN_00eedc10((int)piVar5,piVar4);
        if (bVar2) {
          uStack_20 = DAT_016c78cc;
          uStack_1c = DAT_016c78d0;
          uStack_18 = DAT_016c78d4;
          pfVar12 = &fStack_14;
          fStack_14 = DAT_015ac960;
          puVar11 = &uStack_20;
          pfVar10 = (float *)(piVar5 + 4);
          uStack_10 = DAT_015ac964;
          pfVar9 = (float *)(piVar5 + 1);
          uStack_c = DAT_015ac968;
          uStack_8 = DAT_015ac96c;
          local_24 = piVar5;
          pfVar6 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
          pfVar7 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
          FUN_00eee530(pfVar7,pfVar6,pfVar9,pfVar10,puVar11,pfVar12);
          FUN_00eef110(param_1,&local_24);
          *(undefined1 *)(piVar5 + 0x82) = 1;
        }
      }
    }
  }
  return;
}
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef DAT_015ac960
#undef DAT_016c78cc
#undef DAT_016c78d0
#undef DAT_016c78d4
#undef DAT_016c7aa4
#define DAT_015ac960 (*(undefined4 *)GIMG(0x15ac960))
#define DAT_016c78cc (*(float *)GIMG(0x16c78cc))
#define DAT_016c78d0 (*(float *)GIMG(0x16c78d0))
#define DAT_016c78d4 (*(float *)GIMG(0x16c78d4))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eef7d0 @ 0x00eef7d0 (SporeApp(V2).c:1737845)
int FUN_00eef7d0(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (param_1[0xb] - param_1[10]) * 0x4ec4ec4f;
  iVar1 = (param_1[0xb] - param_1[10]) / 0x34;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_00eef170(param_1,iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar2;
}

// FUN_00eef810 @ 0x00eef810 (SporeApp(V2).c:1737866) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 * FUN_00eef810_ghidra(undefined4 *param_1, uint param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00eef920();
  extern uint LAB_00eefa3e();
  extern uint LAB_00eefc7b();
  undefined4 stack0xffffff4c;
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint unaff_EBX;
  uint unaff_EBP;
  int iVar9;
  uint uVar10;
  bool bVar11;
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_64 GHIDRA_FARR(uint, [5], 0x64)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(int, [2], 0x38)
#define ppuStack_30 GHIDRA_FVAR(undefined **, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_24 GHIDRA_FARR(undefined4, [7], 0x24)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((((param_2 == 0x6031c03a) || (param_2 == 0xe137ff08)) || (param_2 == 0x7998ce71)) ||
     (param_2 == 0xcf56099a)) {
    uVar7 = 0;
    if (param_2 < 0xcf56099b) {
      if (param_2 == 0xcf56099a) {
        uVar7 = 0x41b55d34;
      }
      else if (param_2 == 0x6031c03a) {
        uVar7 = 0x61265923;
      }
      else if (param_2 == 0x7998ce71) {
        uVar7 = 0x1cccd45b;
      }
    }
    else if (param_2 == 0xe137ff08) {
      uVar7 = 0xffc2cee;
    }
    local_8c = (undefined4 *)0x0;
    local_88 = (undefined4 *)0x0;
    local_84 = (undefined4 *)0x0;
    FUN_00661900(uVar7);
    local_78 = 0;
    local_74 = (undefined4 *)0x0;
    local_70 = (undefined4 *)0x0;
    FUN_004e0880(&local_78,((int)local_88 - (int)local_8c) / 0x34);
    puVar3 = local_8c;
    if (local_8c != local_88) {
      do {
        if (local_74 < local_70) {
          puVar4 = local_74 + 1;
          if (local_74 != (undefined4 *)0x0) {
            *local_74 = *puVar3;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(&local_78,local_74,puVar3);
          puVar4 = local_74;
        }
        local_74 = puVar4;
        puVar3 = puVar3 + 0xd;
      } while (puVar3 != local_88);
    }
    FUN_00669360(local_24,0xd87454e6,&local_78);
    local_64[0] = 0;
    local_64[1] = 0;
    local_64[2] = 0;
    piVar5 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    if (local_70 == puStack_6c) {
      *puStack_8 = 0;
      puStack_8[1] = 0;
      puStack_8[2] = 0;
      if ((local_70 != (undefined4 *)0x0) && (local_70[-1] != 0)) {
        FUN_00f47380((int)local_70);
      }
      if ((iStack_2c != 0) && (*(int *)(iStack_2c + -4) != 0)) {
        FUN_00f47380(iStack_2c);
      }
      ppuStack_30 = &PTR_FUN_013eb394;
      puVar3 = puStack_8;
      if ((local_84 != (undefined4 *)0x0) && (*(int *)((int)local_84 + -4) != 0)) {
        FUN_00f47380((int)local_84);
      }
    }
    else {
      iVar9 = FUN_00a68fb0(&DAT_01601760,((int)puStack_6c - (int)local_70) / 0xc);
      *puStack_8 = local_70[iVar9 * 3];
      uVar7 = local_70[iVar9 * 3 + 2];
      puStack_8[1] = local_70[iVar9 * 3 + 1];
      puStack_8[2] = uVar7;
      if ((local_70 != (undefined4 *)0x0) && (local_70[-1] != 0)) {
        FUN_00f47380((int)local_70);
      }
      if ((iStack_2c != 0) && (*(int *)(iStack_2c + -4) != 0)) {
        FUN_00f47380(iStack_2c);
      }
      ppuStack_30 = &PTR_FUN_013eb394;
      puVar3 = puStack_8;
      if ((local_84 != (undefined4 *)0x0) && (*(int *)((int)local_84 + -4) != 0)) {
        FUN_00f47380((int)local_84);
      }
    }
    FUN_00646d70(unaff_EBP,unaff_EBX);
    if ((unaff_EBP != 0) && (*(int *)(unaff_EBP - 4) != 0)) {
      FUN_00f47380(unaff_EBP);
    }
    return puVar3;
  }
  local_50 = local_38;
  local_48 = local_24;
  iVar9 = 0;
  local_3c = 0;
  local_4c = local_50;
  if (param_2 < 0xd37c1046) {
    if ((param_2 == 0xd37c1045) || (param_2 == 0x5b3d1d0d)) {
      if (param_4 == 0) {
LAB_00eef987: ;
        local_90 = 0x7d433fad;
        NodeVector_push_back(&local_50,&local_90);
        local_90 = 0xf670aa43;
        NodeVector_push_back(&local_50,&local_90);
        local_90 = 0x9ad7d4aa;
        NodeVector_push_back(&local_50,&local_90);
        local_90 = 0xbc1041e6;
      }
      else {
        iVar6 = *(int *)(param_4 + 0x18);
        if (iVar6 < 0x1a4e0709) {
          if (iVar6 != 0x1a4e0708) {
            if (iVar6 < -0x43efbe19) {
              if (iVar6 != -0x43efbe1a) {
                if (iVar6 == -0x7069c235) goto LAB_00eef920;
                if (iVar6 == -0x671fc3f3) goto LAB_00eefa3e;
                if (iVar6 != -0x65282b56) goto LAB_00eefc7b;
              }
            }
            else {
              if (iVar6 == -0x3ea96a26) goto LAB_00eef920;
              if (iVar6 != -0x98f55bd) goto LAB_00eefc7b;
            }
            goto LAB_00eef987;
          }
        }
        else if (iVar6 < 0x441cd3e7) {
          if (iVar6 != 0x441cd3e6) {
            if (iVar6 != 0x1f2a25b6) {
              if (iVar6 == 0x2090a11b) goto LAB_00eefa3e;
              if (iVar6 != 0x2a5147a9) goto LAB_00eefc7b;
            }
LAB_00eef920: ;
            local_90 = 0x8f963dcb;
            NodeVector_push_back(&local_50,&local_90);
            local_90 = 0x2a5147a9;
            NodeVector_push_back(&local_50,&local_90);
            local_90 = 0x1f2a25b6;
            NodeVector_push_back(&local_50,&local_90);
            local_90 = 0xc15695da;
            goto LAB_00eef9d6;
          }
        }
        else if (iVar6 != 0x449c040f) {
          if (iVar6 != 0x7d433fad) goto LAB_00eefc7b;
          goto LAB_00eef987;
        }
LAB_00eefa3e: ;
        local_90 = 0x441cd3e6;
        NodeVector_push_back(&local_50,&local_90);
        local_90 = 0x1a4e0708;
        NodeVector_push_back(&local_50,&local_90);
        local_90 = 0x449c040f;
        NodeVector_push_back(&local_50,&local_90);
        local_90 = 0x2090a11b;
        NodeVector_push_back(&local_50,&local_90);
        local_90 = 0x98e03c0d;
      }
      goto LAB_00eef9d6;
    }
    if (param_2 != 0xb10e526f) goto LAB_00eefc7b;
    iVar9 = 0x2399be55;
  }
  else {
    if (param_2 != 0xe34e8a60) goto LAB_00eefc7b;
    if (param_3 != -2) {
      iVar9 = 0x2b978c46;
      goto LAB_00eef9ef;
    }
    local_90 = 0x4178b8e8;
LAB_00eef9d6: ;
    NodeVector_push_back(&local_50,&local_90);
    if (local_50 == local_4c) goto LAB_00eefc7b;
  }
LAB_00eef9ef: ;
  local_8c = (undefined4 *)0x0;
  local_88 = (undefined4 *)0x0;
  local_84 = (undefined4 *)0x0;
  if (local_50 != local_4c) {
    iVar6 = (int)local_4c - (int)local_50 >> 2;
    if (iVar6 == 1) {
      puVar3 = FUN_00558960(local_24,0x2dc9d1e,0,*local_50);
      FUN_004e18e0(&local_8c,puVar3);
      FUN_006066f0((int)local_24);
    }
    else {
      uVar10 = 0;
      local_64[0] = 0;
      local_64[1] = 0;
      local_64[2] = 0;
      if (iVar6 != 0) {
        do {
          FUN_00558960(local_24,0x2dc9d1e,0,local_50[uVar10]);
          FUN_004e18e0(local_64,local_24);
          FUN_006066f0((int)local_24);
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)((int)local_4c - (int)local_50 >> 2));
      }
      eastl_ConstraintVector_ConstraintVector(&stack0xffffff4c,(int *)local_64);
      puVar3 = (undefined4 *)FUN_00558ae0((int)local_24);
      FUN_004e18e0(&local_8c,puVar3);
      FUN_006066f0((int)local_24);
      FUN_004e1780(local_64);
    }
  }
  if (iVar9 != 0) {
    puVar3 = FUN_00558960(local_24,0x2dd90af,0,iVar9);
    FUN_004e18e0(&local_8c,puVar3);
    FUN_006066f0((int)local_24);
  }
  puVar4 = FUN_00558960(local_24,0x54a32960,0,1);
  puVar3 = local_88;
  if (local_88 < local_84) {
    puVar8 = local_88 + 9;
    bVar11 = local_88 != (undefined4 *)0x0;
    local_88 = puVar8;
    if (bVar11) {
      FUN_00606880(puVar3,puVar4);
    }
  }
  else {
    FUN_004e39d0(&local_8c,local_88,puVar4);
  }
  FUN_006066f0((int)local_24);
  local_78 = 0;
  local_74 = (undefined4 *)0x0;
  local_70 = (undefined4 *)0x0;
  piVar5 = (int *)FUN_0067cb40();
  cVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
  if (((cVar2 != '\0') && ((undefined4 *)local_78 != local_74)) &&
     (iVar9 = (int)local_74 - local_78 >> 0x1f, ((int)local_74 - local_78) / 0xc + iVar9 != iVar9))
  {
    iVar9 = 0;
    uVar10 = 0;
    do {
      puVar3 = (undefined4 *)(local_78 + iVar9);
      piVar5 = (int *)FUN_0067dcd0();
      cVar2 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), puVar3);
      if (cVar2 != '\0') {
        uVar7 = puVar3[1];
        uVar1 = puVar3[2];
        *param_1 = *puVar3;
        param_1[1] = uVar7;
        param_1[2] = uVar1;
        if ((local_78 != 0) && (*(int *)(local_78 + -4) != 0)) {
          FUN_00f47380(local_78);
        }
        FUN_004e1780((uint *)&local_8c);
        if ((local_50 != (int *)0x0) && (local_50[-1] != 0)) {
          FUN_00f47380((int)local_50);
        }
        return param_1;
      }
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 0xc;
    } while (uVar10 < (uint)(((int)local_74 - local_78) / 0xc));
  }
  if ((local_78 != 0) && (*(int *)(local_78 + -4) != 0)) {
    FUN_00f47380(local_78);
  }
  FUN_004e1780((uint *)&local_8c);
LAB_00eefc7b: ;
  if ((local_50 != (int *)0x0) && (local_50[-1] != 0)) {
    FUN_00f47380((int)local_50);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_78
#undef local_74
#undef local_70
#undef puStack_6c
#undef local_64
#undef local_50
#undef local_4c
#undef local_48
#undef local_3c
#undef local_38
#undef ppuStack_30
#undef iStack_2c
#undef local_24
#undef puStack_8

// FUN_00eeff40 @ 0x00eeff40 (SporeApp(V2).c:1738171) [vcall_this]
void FUN_00eeff40(char *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 == '\0') {
    piVar1 = (int *)WindowManager();
    iVar2 = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), 1);
    if (iVar2 == 0) {
      *param_1 = '\x01';
      uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 1,uVar3);
    }
  }
  return;
}

// FUN_00eeff80 @ 0x00eeff80 (SporeApp(V2).c:1738192) [vcall_this]
void FUN_00eeff80(char *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 != '\0') {
    piVar1 = (int *)WindowManager();
    iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    iVar3 = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), 1);
    if (iVar3 == iVar2) {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 1,iVar2);
    }
    *param_1 = '\0';
  }
  return;
}

// FUN_00eeffc0 @ 0x00eeffc0 (SporeApp(V2).c:1738213) [vcall_this]
void FUN_00eeffc0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  bool bVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  
  if (*(char *)((int)this + 1) != '\0') {
    fVar3 = param_1 - *(float *)((int)this + 8);
    fVar4 = param_2 - *(float *)((int)this + 0xc);
    if ((fVar3 == 0.0) && (fVar4 == 0.0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (*(char *)((int)this + 2) == '\0') {
      *(float *)((int)this + 0x10) = fVar3;
      *(float *)((int)this + 0x14) = fVar4;
    }
    else if (bVar1) {
      *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) + fVar3;
      *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) + fVar4;
      HelpFF();
      piVar2 = (int *)SP_Renderer();
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00ef0060 @ 0x00ef0060 (SporeApp(V2).c:1738248)
void FUN_00ef0060(int param_1)
{
  void *pvVar1;
  char cVar2;
  
  if (*(char *)(param_1 + 1) != '\0') {
    if (*(char *)(param_1 + 2) != '\0') {
      cVar2 = '\x01';
      pvVar1 = (void *)FUN_0067cab0();
      FUN_008013d0(pvVar1,cVar2);
    }
    cVar2 = '\0';
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00801980(pvVar1,cVar2);
    *(undefined4 *)(param_1 + 0x10) = DAT_016c7aa8;
    *(undefined4 *)(param_1 + 0x14) = DAT_016c7aac;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return;
}

// FUN_00ef00b0 @ 0x00ef00b0 (SporeApp(V2).c:1738272) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ef00b0_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd20();
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x2ccda9c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ef00d0 @ 0x00ef00d0 (SporeApp(V2).c:1738284)
bool FUN_00ef00d0(void)
{
  return DAT_015acc34 != 4;
}

// FUN_00ef00e0 @ 0x00ef00e0 (SporeApp(V2).c:1738292) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00ef00e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffd8;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int **)(*param_1 + 100) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(*param_1 + 100) + 0xc))((void *)(*(int *)(*param_1 + 100)), 0x17f243b);
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((((iVar2 == 0x18eb45e) && (*(int *)(*param_1 + 0x60) != 0x2e72cae)) &&
          (iVar2 = piVar1[0x2d5], iVar2 != 0)) && (*(int *)(iVar2 + 0x17c) != 0)) {
        if (((uint)piVar1[0x2d6] >> 9 & 1) != 0) {
          return 0;
        }
        fStack_1c = (float)param_1[2];
        iStack_18 = param_1[3];
        iStack_14 = param_1[4];
        FUN_00449c20(afStack_10,(float *)&stack0xffffffd8);
        uVar3 = FUN_009b6450(&fStack_1c,(float *)&stack0xffffffd8,*(int *)(iVar2 + 0x17c),
                             (uint *)&stack0x00000000,(float *)0x0,(float *)0x0,(undefined4 *)0x0);
        return uVar3;
      }
    }
  }
  return 1;
}
#undef fStack_1c
#undef iStack_18
#undef iStack_14
#undef afStack_10

// FUN_00ef0220 @ 0x00ef0220 (SporeApp(V2).c:1738327) [frame, vcall_this]
void FUN_00ef0220(int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define local_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined2, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar2 = (int *)FUN_00401010();
  local_c = (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) / 0xc;
  if (local_c != 0) {
    iVar3 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0x4c) + iVar3;
      cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), iVar4);
      if (cVar1 == '\0') {
        uStack_4 = 0;
        uStack_2 = 1;
        uStack_8 = 0x2ea8fb98;
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), iVar4,&uStack_8);
      }
      iVar3 = iVar3 + 0xc;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}
#undef local_c
#undef uStack_8
#undef uStack_4
#undef uStack_2

// FUN_00ef02a0 @ 0x00ef02a0 (SporeApp(V2).c:1738361) [regvars, vcall_this]
undefined4 FUN_00ef02a0(int param_1)
{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 2;
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x60) + uVar3 * 4) + 0xac))((void *)(*(int *)(*(int *)(param_1 + 0x60) + uVar3 * 4)));
      in_EAX = 0;
      if (((iVar1 == 0) || (in_EAX = *(uint *)(iVar1 + 4), (in_EAX >> 0xe & 1) == 0)) ||
         (in_EAX = in_EAX >> 0x12, (in_EAX & 1) != 0)) {
        return in_EAX & 0xffffff00;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00ef02f0 @ 0x00ef02f0 (SporeApp(V2).c:1738387)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 * FUN_00ef02f0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0148b050;
  param_1[1] = &PTR_LAB_0148b048;
  param_1[2] = &PTR_LAB_0148b038;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00697960(param_1 + 8);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 2;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  DAT_016c7aa4 = param_1;
  return param_1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef0400 @ 0x00ef0400 (SporeApp(V2).c:1738435) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ef0400_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148b050;
  param_1[1] = &PTR_LAB_0148b048;
  param_1[2] = &PTR_LAB_0148b038;
  DAT_016c7aa4 = 0;
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 4))();
  }
  if (param_1[0x35] != 0) {
    (**(code **)(*(int *)(param_1[0x35] + 4) + 8))((void *)(param_1[0x35] + 4));
  }
  piVar1 = (int *)param_1[0x25];
  if (piVar1 != (int *)0x0) {
    param_1[0x25] = 0;
    FUN_00571db0(piVar1,param_1[0x26],param_1[0x27],param_1[0x28],param_1[0x29]);
  }
  piVar1 = (int *)param_1[0x20];
  if (piVar1 != (int *)0x0) {
    param_1[0x20] = 0;
    FUN_00571db0(piVar1,param_1[0x21],param_1[0x22],param_1[0x23],param_1[0x24]);
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 8))();
  }
  if (param_1[0x1e] != 0) {
    (**(code **)(*(int *)(param_1[0x1e] + 4) + 8))((void *)(param_1[0x1e] + 4));
  }
  if (param_1[0x1d] != 0) {
    (**(code **)(*(int *)(param_1[0x1d] + 8) + 8))((void *)(param_1[0x1d] + 8));
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 8))();
  }
  if (param_1[0x1b] != 0) {
    (**(code **)(*(int *)(param_1[0x1b] + 0x38) + 4))((void *)(param_1[0x1b] + 0x38));
  }
  if (param_1[0x1a] != 0) {
    (**(code **)(*(int *)(param_1[0x1a] + 0x3c) + 8))((void *)(param_1[0x1a] + 0x3c));
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0xc))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if (param_1[4] != 0) {
    (**(code **)(*(int *)(param_1[4] + 0x3c) + 8))((void *)(param_1[4] + 0x3c));
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef0570 @ 0x00ef0570 (SporeApp(V2).c:1738500) [frame, vcall_this]
#undef DAT_01569ab8
#undef DAT_015fd918
#undef _DAT_0156b5d8
#define DAT_01569ab8 (*(char *)GIMG(0x1569ab8))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define _DAT_0156b5d8 (*(undefined4 *)GIMG(0x156b5d8))
void FUN_00ef0570(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char *pcVar2;
  float *pfVar3;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x7f2231b,&local_8), cVar1 != '\0')) &&
     (*(short *)((int)local_8 + 0x12) == 1)) {
    pcVar2 = (char *)FUN_0041e920(local_8);
    DAT_015acb40 = *pcVar2;
  }
  DAT_01569ab8 = DAT_015acb40 == '\0';
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0xe2598dcf,&local_8), cVar1 != '\0')) &&
     (*(short *)((int)local_8 + 0x12) == 0xd)) {
    pfVar3 = (float *)FUN_0041ea70(local_8);
    DAT_01688270 = *pfVar3;
  }
  local_8 = (undefined4 *)0x3f800000;
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x5908481,&puStack_4), cVar1 != '\0')) &&
     (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
    pfVar3 = (float *)FUN_0041ea70(puStack_4);
    local_8 = (undefined4 *)ghidra_f2p(*pfVar3);
  }
  if (DAT_01688270 != DAT_0156b5d4) {
    _DAT_0156b5d8 = SQRT(DAT_01688270 / DAT_0156b5d4) * ghidra_p2f((void *)(local_8));
  }
  FUN_00eed090();
  return;
}
#undef local_8
#undef puStack_4
#undef DAT_01569ab8
#undef DAT_015fd918
#undef _DAT_0156b5d8
#define DAT_01569ab8 (*(undefined1 *)GIMG(0x1569ab8))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00ef0a70 @ 0x00ef0a70 (SporeApp(V2).c:1738538) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ef0a70_ghidra(int param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  uint uVar3;
  
  iVar1 = FUN_00b3d250();
  *(int *)(iVar1 + 0x110) = *(int *)(iVar1 + 0x110) + 1;
  FUN_00eff790();
  sys_gui();
  sys_gui();
  FUN_00eda130(*(int *)(param_1 + 0x10));
  FUN_00ed6a10(*(void **)(param_1 + 0x14));
  FUN_00b2f7e0((void *)(param_1 + 200),0x5e51bb6);
  FUN_00b6c280();
  uVar3 = 0x8000000;
  this = (void *)FUN_00b3d350();
  FUN_00b7e1d0(this,uVar3);
  FUN_00f32440(*(void **)(param_1 + 0x18),'\x01');
  FUN_00ef72b0(*(int *)(DAT_016c7aa4 + 0xd4));
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0xebb801);
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x11966ed);
    if (iVar1 != 0) {
      FUN_00b0f6f0(iVar1);
    }
  }
  Reset_e3af90((undefined4 *)(param_1 + 0x20));
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef0b30 @ 0x00ef0b30 (SporeApp(V2).c:1738575) [vcall_this]
void FUN_00ef0b30(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0xebb801);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x11966ed);
    if (iVar2 != 0) {
      FUN_00b0f6f0(iVar2);
    }
  }
  piVar1 = (int *)FUN_00b3d250();
                    // WARNING: Could not recover jumptable at 0x00ef0b75. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}

// FUN_00ef0b80 @ 0x00ef0b80 (SporeApp(V2).c:1738601) [vcall_this]
#undef DAT_016c7b34
#undef _DAT_016c7b44
#undef _DAT_016c7b48
#define DAT_016c7b34 (*(undefined1 *)GIMG(0x16c7b34))
#define _DAT_016c7b44 (*(undefined4 *)GIMG(0x16c7b44))
#define _DAT_016c7b48 (*(undefined4 *)GIMG(0x16c7b48))
void FUN_00ef0b80(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  char cVar5;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0xebb801);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x11966ed);
    if (iVar2 != 0) {
      FUN_00b0f6f0(iVar2);
    }
  }
  Reset_e3af90((undefined4 *)(param_1 + 0x20));
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0);
  FUN_00b3d250();
  FUN_00b18dd0();
  if (DAT_016c7b34 != '\0') {
    piVar1 = (int *)WindowManager();
    iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    iVar3 = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), 1);
    if (iVar3 == iVar2) {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 1,iVar2);
    }
    DAT_016c7b34 = '\0';
  }
  if (DAT_016c7b35 != '\0') {
    if (DAT_016c7b36 != '\0') {
      cVar5 = '\x01';
      pvVar4 = (void *)FUN_0067cab0();
      FUN_008013d0(pvVar4,cVar5);
    }
    cVar5 = '\0';
    pvVar4 = (void *)FUN_0067cab0();
    FUN_00801980(pvVar4,cVar5);
    _DAT_016c7b44 = DAT_016c7aa8;
    _DAT_016c7b48 = DAT_016c7aac;
    DAT_016c7b35 = '\0';
  }
  return;
}
#undef DAT_016c7b34
#undef _DAT_016c7b44
#undef _DAT_016c7b48
#define DAT_016c7b34 (*(char *)GIMG(0x16c7b34))

// FUN_00ef0c80 @ 0x00ef0c80 (SporeApp(V2).c:1738653)
void FUN_00ef0c80(int param_1)
{
  int iVar1;
  
  FUN_00b2f7b0();
  Obj4e90_f(*(int *)(param_1 + 0x14));
  FUN_00ed6b00(*(int *)(param_1 + 0x14));
  FUN_00eda9a0(*(int *)(param_1 + 0x10));
  FUN_00f20440();
  FUN_00ebfc20();
  FUN_00f039a0('\0');
  iVar1 = FUN_00b3d250();
  *(int *)(iVar1 + 0x110) = *(int *)(iVar1 + 0x110) + -1;
  return;
}

// FUN_00ef0cd0 @ 0x00ef0cd0 (SporeApp(V2).c:1738672) [frame, vcall_this]
void FUN_00ef0cd0(void)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  void *this;
  undefined4 uVar2;
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define auStack_1c GHIDRA_FARR(undefined4, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  this = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  FUN_007c3d30(this,auStack_1c,afStack_28,afStack_34,(undefined4 *)0x0);
  FUN_0069b600(afStack_10,afStack_28,afStack_34);
  uVar2 = 0xb03af999;
  FUN_00b3d230();
  FUN_00b5cde0(uVar2);
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2a7ecd2);
  }
  if ((this != (void *)0x0) && (piVar1 != (int *)0x0)) {
    FUN_00d26ed0(piVar1,auStack_1c,afStack_10,0,0.0,0.0);
    FUN_00d25ca0(piVar1,12.0);
    FUN_00d20910(piVar1,0x41700000);
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0,this);
  }
  return;
}
#undef afStack_34
#undef afStack_28
#undef auStack_1c
#undef afStack_10

// FUN_00ef0dc0 @ 0x00ef0dc0 (SporeApp(V2).c:1738711)
undefined4 FUN_00ef0dc0(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    uVar1 = rw_movie_BufferedWriter_GetBuffer(*(int *)(*(int *)(param_1 + 0x6c) + 0x5c));
    return uVar1;
  }
  return 0;
}

// FUN_00ef0de0 @ 0x00ef0de0 (SporeApp(V2).c:1738725) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169e380
#undef DAT_0169e381
#define DAT_0169e380 (*(undefined1 *)GIMG(0x169e380))
#define DAT_0169e381 (*(undefined1 *)GIMG(0x169e381))
void FUN_00ef0de0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd8;
  int iVar1;
  int iVar2;
  void *this_00;
  float10 fVar3;
  float *pfVar4;
  float fVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  char cVar8;
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x10))((void *)(*(int *)((int)this + 0x68)), param_1);
  }
  if (*(int *)((int)this + 0x68) != 0) {
    if ((DAT_0169e381 == '\0') || (DAT_0169e380 == '\0')) {
      DAT_0169e384 = 0.0;
    }
    else {
      fVar3 = (float10)(**(code **)(*(int *)(iVar1 + 0xc0) + 200))((void *)(iVar1 + 0xc0));
      DAT_0169e384 = (float)fVar3;
    }
  }
  if (iVar1 != 0) {
    iVar2 = FUN_00b3d3c0();
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xc0) + 0x6c))((void *)(iVar1 + 0xc0), auStack_18);
      cVar8 = '\0';
      uVar7 = 1;
      uVar6 = 7;
      fVar3 = (float10)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x70))((void *)(iVar1 + 0xc0));
      pfVar4 = (float *)&stack0xffffffd8;
      fVar5 = (float)fVar3;
      this_00 = (void *)FUN_00b3d3c0();
      FUN_00b76d20(this_00,pfVar4,fVar5,uVar6,uVar7,cVar8);
    }
  }
  return;
}
#undef auStack_18
#undef DAT_0169e380
#undef DAT_0169e381
#define DAT_0169e380 (*(char *)GIMG(0x169e380))
#define DAT_0169e381 (*(char *)GIMG(0x169e381))

// FUN_00ef0ee0 @ 0x00ef0ee0 (SporeApp(V2).c:1738772) [ci_lift, vcall_this]
#undef DAT_0167a690
#undef DAT_0168d824
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
#define DAT_0168d824 (*(undefined * *)GIMG(0x168d824))
void FUN_00ef0ee0_ghidra(int param_1)
{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  code *pcVar5;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  if (iVar1 == 0) {
    pvVar2 = (void *)FUN_00b3d300();
    SP_cGameNounManager_CreatePlayer(pvVar2);
  }
  FUN_00ef0cd0();
  FUN_00b2f7e0((void *)(param_1 + 200),0x5e51bb6);
  sys_gui();
  FUN_00d48a00();
  thunk_FUN_00f07c90();
  FUN_00f190a0(*(int *)(param_1 + 0x78));
  (**(code **)(**(int **)(param_1 + 0x68) + 0x1c))((void *)(*(int *)(param_1 + 0x68)));
  FUN_00f10030(*(void **)(param_1 + 0x6c));
  FUN_00f1f180(*(void **)(param_1 + 0x78));
  FUN_00b3d230();
  FUN_00b5e9a0();
  FUN_00d491b0('\x01');
  piVar3 = (int *)FUN_00b3d330();
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar4);
    }
  }
  FUN_00ae7350((int)DAT_0167a690);
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar4);
    }
  }
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), DAT_0167a690);
  if (DAT_0168d824 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0168d824 = (undefined4 *)0x0;
    }
    else {
      DAT_0168d824 = FUN_00f30bc0(puVar4);
    }
  }
  sys_gui();
  if (DAT_0168d824 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0168d824 = (undefined4 *)0x0;
    }
    else {
      DAT_0168d824 = FUN_00f30bc0(puVar4);
    }
  }
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), DAT_0168d824);
  FUN_00b3d4c0();
  sys_gui();
  pcVar5 = FUN_00d39010;
  pvVar2 = (void *)FUN_00b3d240();
  FUN_00b33ce0(pvVar2,pcVar5);
  pcVar5 = FUN_00ef00e0;
  pvVar2 = (void *)FUN_00b3d240();
  FUN_00b33cf0(pvVar2,pcVar5);
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0xebb801);
  if ((piVar3 != (int *)0x0) && (iVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x11966ed), iVar1 != 0)) {
    FUN_00b0f6f0(iVar1);
  }
  Reset_e3af90((undefined4 *)(param_1 + 0x20));
  return;
}
#undef DAT_0167a690
#undef DAT_0168d824
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))
#define DAT_0168d824 (*(undefined4 * *)GIMG(0x168d824))

// FUN_00ef10c0 @ 0x00ef10c0 (SporeApp(V2).c:1738860) [ci_lift, vcall_this]
#undef DAT_0167a690
#undef DAT_0168d824
#undef DAT_0169e37c
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
#define DAT_0168d824 (*(undefined * *)GIMG(0x168d824))
#define DAT_0169e37c (*(char *)GIMG(0x169e37c))
void FUN_00ef10c0_ghidra(int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  pvVar1 = (void *)FUN_00b3d240();
  FUN_00b33ce0(pvVar1,uVar6);
  uVar6 = 0;
  pvVar1 = (void *)FUN_00b3d240();
  FUN_00b33cf0(pvVar1,uVar6);
  DAT_0169e37c = 0;
  iVar2 = FUN_00b3d400();
  FUN_00e180d0(iVar2);
  FUN_00b6c280();
  iVar2 = FUN_00b3d4c0();
  FUN_00ba3310(iVar2);
  piVar3 = (int *)FUN_00b3d330();
  if (DAT_0168d824 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0168d824 = (undefined4 *)0x0;
    }
    else {
      DAT_0168d824 = FUN_00f30bc0(puVar4);
    }
  }
  FUN_00f311c0();
  if (DAT_0168d824 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0168d824 = (undefined4 *)0x0;
    }
    else {
      DAT_0168d824 = FUN_00f30bc0(puVar4);
    }
  }
  (**(code **)(*piVar3 + 0x54))((void *)(piVar3), DAT_0168d824);
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar4);
    }
  }
  FUN_00ae6570((int)DAT_0167a690);
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar4);
    }
  }
  (**(code **)(*piVar3 + 0x54))((void *)(piVar3), DAT_0167a690);
  FUN_00f19130(*(int *)(param_1 + 0x78));
  FUN_00f0f8f0(*(int *)(param_1 + 0x6c));
  (**(code **)(**(int **)(param_1 + 0x68) + 0x20))((void *)(*(int *)(param_1 + 0x68)));
  FUN_00b2f7b0();
  uVar6 = 0;
  FUN_00b3d230();
  FUN_00b5cde0(uVar6);
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00b1fdb0(iVar2);
  piVar5 = (int *)FUN_00c04590((int)piVar3);
  pvVar1 = (void *)FUN_00b3d300();
  FUN_00b22930(pvVar1,piVar5);
  piVar5 = (int *)0x0;
  pvVar1 = (void *)FUN_00b3d300();
  FUN_00b1fd50(pvVar1,piVar5);
  pvVar1 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar1,piVar3);
  FUN_00f096c0();
  FUN_00d48ae0();
  FUN_00f24390();
  if (*(int *)(param_1 + 0xd0) != 2) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b23610(pvVar1);
  }
  iVar2 = FUN_00b3d380();
  iVar2 = FUN_00b320d0(iVar2);
  if (0 < iVar2) {
    iVar2 = FUN_00b3d380();
    FUN_00b32280(iVar2);
  }
  iVar2 = 0;
  pvVar1 = (void *)FUN_00b3d380();
  FUN_00b32450(pvVar1,iVar2);
  piVar3 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
                    // WARNING: Could not recover jumptable at 0x00ef12cc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  return;
}
#undef DAT_0167a690
#undef DAT_0168d824
#undef DAT_0169e37c
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))
#define DAT_0168d824 (*(undefined4 * *)GIMG(0x168d824))
#define DAT_0169e37c (*(undefined1 *)GIMG(0x169e37c))

// FUN_00ef12d0 @ 0x00ef12d0 (SporeApp(V2).c:1738966)
void FUN_00ef12d0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xcc);
  if (iVar1 != param_1) {
    if ((iVar1 == 1) && (param_1 == 2)) {
      FUN_00ef0c80((int)this);
      *(undefined4 *)((int)this + 0xcc) = 2;
      Scenario9_f45fd0(*(void **)((int)this + 0x74),2,0,'\0');
      FUN_00ef0ee0((int)this);
      return;
    }
    if ((iVar1 == 2) && (param_1 == 1)) {
      FUN_00ef10c0((int)this);
      *(undefined4 *)((int)this + 0xcc) = 1;
      Scenario9_f45fd0(*(void **)((int)this + 0x74),1,0,'\0');
      FUN_00ef0a70((int)this);
      return;
    }
    *(int *)((int)this + 0xcc) = param_1;
  }
  return;
}

// FUN_00ef1360 @ 0x00ef1360 (SporeApp(V2).c:1738994) [ci_lift, unknown_ret]
undefined4 FUN_00ef1360_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0xcc) != 1) {
    if (*(int *)(param_1 + 0xcc) == 2) {
      FUN_00ef10c0(param_1);
      *(undefined4 *)(param_1 + 0xcc) = 1;
      Scenario9_f45fd0(*(void **)(param_1 + 0x74),1,0,'\0');
      FUN_00ef0a70(param_1);
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)(param_1 + 0xcc) = 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ef13b0 @ 0x00ef13b0 (SporeApp(V2).c:1739012)
void FUN_00ef13b0(int param_1)
{
  if (*(int *)(param_1 + 0xcc) != 2) {
    if (*(int *)(param_1 + 0xcc) == 1) {
      FUN_00ef0c80(param_1);
      *(undefined4 *)(param_1 + 0xcc) = 2;
      Scenario9_f45fd0(*(void **)(param_1 + 0x74),2,0,'\0');
      FUN_00ef0ee0(param_1);
      return;
    }
    *(undefined4 *)(param_1 + 0xcc) = 2;
  }
  return;
}

// FUN_00ef1400 @ 0x00ef1400 (SporeApp(V2).c:1739030)
void FUN_00ef1400(int param_1)
{
  FUN_00ef10c0(param_1);
  Scenario9_f45fd0(*(void **)(param_1 + 0x74),2,0,'\0');
  FUN_00f190a0(*(int *)(param_1 + 0x78));
  FUN_00ef0ee0(param_1);
  return;
}

// FUN_00ef1460 @ 0x00ef1460 (SporeApp(V2).c:1739042) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ef1460_ghidra(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_00b3d330();
  iVar1 = *piVar3;
  piVar3 = FUN_00d539d0();
  (**(code **)(iVar1 + 0x54))(piVar3);
  piVar3 = FUN_00d539d0();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  if (*(int *)(param_1 + 0xd0) == 0) {
    FUN_00ec94d0();
    FUN_00f0c290();
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 8))((void *)(*(int *)(param_1 + 0x10)));
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*(int *)(iVar1 + 0x3c) + 8))((void *)(iVar1 + 0x3c));
    }
  }
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_00ed63a0(*(void **)(param_1 + 0x14));
    piVar3 = *(int **)(param_1 + 0x14);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    FUN_00f03d80(*(int *)(param_1 + 0xd8));
    piVar3 = *(int **)(param_1 + 0xd8);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xd8) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(void **)(param_1 + 0xd4) != (void *)0x0) {
    FUN_00ef8dc0(*(void **)(param_1 + 0xd4));
    iVar1 = *(int *)(param_1 + 0xd4);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0xd4) = 0;
      (**(code **)(*(int *)(iVar1 + 4) + 8))((void *)(iVar1 + 4));
    }
  }
  FUN_00f24d90();
  FUN_00f21040();
  FUN_00ebfad0();
  iVar1 = *(int *)(param_1 + 0x78);
  uVar2 = *(undefined4 *)(iVar1 + 0x90);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xc4) = uVar2;
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xb4);
  if (iVar1 != 0) {
    FUN_00f19010(iVar1);
    iVar1 = *(int *)(param_1 + 0x78);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      (**(code **)(*(int *)(iVar1 + 4) + 8))((void *)(iVar1 + 4));
    }
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*(int *)(iVar1 + 0x38) + 4))((void *)(iVar1 + 0x38));
  }
  (**(code **)(**(int **)(param_1 + 0x68) + 0xc))((void *)(*(int *)(param_1 + 0x68)));
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    (**(code **)(*(int *)(iVar1 + 0x3c) + 8))((void *)(iVar1 + 0x3c));
  }
  FUN_00f02dd0();
  FUN_00f094d0();
  FUN_00f32030(*(int *)(param_1 + 0x18));
  piVar3 = *(int **)(param_1 + 0x18);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  FUN_00f41cf0(*(int *)(param_1 + 0x74));
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
    (**(code **)(*(int *)(iVar1 + 8) + 8))((void *)(iVar1 + 8));
  }
  FUN_00ebd340(*(int *)(param_1 + 0x70));
  piVar3 = *(int **)(param_1 + 0x70);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x80);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0x84),*(int *)(param_1 + 0x88),
                 *(uint *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90));
  }
  return;
}

// FUN_00ef1930 @ 0x00ef1930 (SporeApp(V2).c:1739153) [ci_lift]
void FUN_00ef1930_ghidra(int *param_1)
{
  FUN_00ebdc20(param_1);
  return;
}

// FUN_00ef1950 @ 0x00ef1950 (SporeApp(V2).c:1739162) [vcall_this]
void FUN_00ef1950(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00ef02f0(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c10,"ScenarioMode");
  return;
}

// FUN_00ef1990 @ 0x00ef1990 (SporeApp(V2).c:1739180)
int FUN_00ef1990(uint *param_1, uint *param_2)
{
  int iVar1;
  uint *puVar2;
  
  iVar1 = 0;
  do {
    puVar2 = param_1;
    if (param_2 == param_1) {
      return iVar1;
    }
    do {
      param_1 = puVar2 + 0x8e;
      if ((*puVar2 >> 0x1e & 1) != 0) break;
      puVar2 = param_1;
    } while ((int)*param_1 < 0);
    iVar1 = iVar1 + 1;
  } while( true );
}

// FUN_00ef19d0 @ 0x00ef19d0 (SporeApp(V2).c:1739203)
undefined4 * FUN_00ef19d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ef0400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ef19f0 @ 0x00ef19f0 (SporeApp(V2).c:1739217)
#undef DAT_015accc8
#undef DAT_015accd4
#undef DAT_015accec
#undef DAT_015accf0
#undef _DAT_015accfc
#undef _DAT_015acd00
#define DAT_015accc8 (*(undefined4 *)GIMG(0x15accc8))
#define DAT_015accd4 (*(undefined4 *)GIMG(0x15accd4))
#define DAT_015accec (*(int *)GIMG(0x15accec))
#define DAT_015accf0 (*(int *)GIMG(0x15accf0))
#define _DAT_015accfc (*(undefined4 *)GIMG(0x15accfc))
#define _DAT_015acd00 (*(undefined4 *)GIMG(0x15acd00))
undefined4 * FUN_00ef19f0(void)
{
  DAT_015accc8 = 0;
  DAT_015acccc = 0;
  DAT_015accd0 = 0;
  DAT_015accd4 = 0;
  DAT_015accd8 = 0;
  DAT_015accdc = 0;
  DAT_015acce0 = 0;
  DAT_015acce4 = 0;
  DAT_015acce8 = 0;
  DAT_015accf0 = 0;
  DAT_015accf8 = 0;
  _DAT_015accfc = 0;
  _DAT_015acd00 = 0;
  DAT_015accec = 1;
  return &DAT_015accc8;
}
#undef DAT_015accc8
#undef DAT_015accd4
#undef DAT_015accec
#undef DAT_015accf0
#undef _DAT_015accfc
#undef _DAT_015acd00
#define DAT_015accc8 (*(int *)GIMG(0x15accc8))
#define DAT_015accd4 (*(int *)GIMG(0x15accd4))
#define DAT_015accec (*(undefined4 *)GIMG(0x15accec))
#define DAT_015accf0 (*(undefined4 *)GIMG(0x15accf0))

// FUN_00ef1ad0 @ 0x00ef1ad0 (SporeApp(V2).c:1739239)
void FUN_00ef1ad0(int param_1)
{
  int iVar1;
  
  FUN_005f3680(*(int **)(param_1 + 0x74),*(int **)(param_1 + 0x78));
  iVar1 = *(int *)(param_1 + 0x74);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0093dc70(*(int *)(param_1 + 0x30),*(uint *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (1 < *(uint *)(param_1 + 0x34)) {
    FUN_00f47380(*(int *)(param_1 + 0x30));
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00ef1b70 @ 0x00ef1b70 (SporeApp(V2).c:1739271) [ci_lift, frame, vcall_this]
void FUN_00ef1b70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)FUN_00b18e00(param_1);
    local_10 = piVar3;
    puVar4 = (uint *)(**(code **)(*piVar3 + 0x98))((void *)(piVar3));
    iVar1 = *(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4);
    piVar5 = (int *)FUN_00c77680((void *)((int)this + 0x2c),auStack_c,puVar4);
    if (*piVar5 == iVar1) {
      FUN_008dfcd0((void *)((int)this + 0x2c),auStack_c,puVar4);
      if ((*puVar4 != 0) && (uVar6 = FUN_00401d90((int)puVar4), (char)uVar6 == '\0')) {
        FUN_004e19a0((void *)((int)this + 0x4c),puVar4);
      }
      puVar2 = *(undefined4 **)((int)this + 100);
      if (puVar2 < *(undefined4 **)((int)this + 0x68)) {
        *(undefined4 **)((int)this + 100) = puVar2 + 1;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = piVar3;
          return;
        }
      }
      else {
        FUN_00b96600((void *)((int)this + 0x60),puVar2,&local_10);
      }
    }
  }
  return;
}
#undef local_10
#undef auStack_c

// FUN_00ef1c40 @ 0x00ef1c40 (SporeApp(V2).c:1739312) [vcall_this]
void FUN_00ef1c40(int param_1)
{
  void *_Src;
  void *_Dst;
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 1) != '\0') {
    iVar2 = 0;
    do {
      if (*(char *)(iVar2 + *(int *)(param_1 + 0x18)) != '\0') {
        piVar1 = (int *)SP_Renderer();
        (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), iVar2,1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x1c);
    _Src = *(void **)(param_1 + 0x1c);
    _Dst = *(void **)(param_1 + 0x18);
    memcpy(_Dst,_Src,0);
    *(int *)(param_1 + 0x1c) = (int)_Dst + (*(int *)(param_1 + 0x1c) - (int)_Src);
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return;
}

// FUN_00ef1ca0 @ 0x00ef1ca0 (SporeApp(V2).c:1739340) [ci_lift, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ef1ca0_ghidra(void *param_1)
{
  undefined4 *this;
  int iVar1;
  void *_Src;
  void *_Dst;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  FUN_00ef1c40((int)param_1);
  *(undefined4 *)((int)param_1 + 4) = 0;
  iVar1 = *(int *)(DAT_016c7aa4 + 0x74);
  *(int *)((int)param_1 + 0x14) = iVar1;
  iVar1 = *(int *)(iVar1 + 0x10);
  puVar6 = *(uint **)(iVar1 + 0x2c14);
  if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
    puVar6 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *(int *)(iVar1 + 0x2c10));
  }
  uVar3 = FUN_00ef1990(puVar6,*(uint **)(iVar1 + 0x2c14));
  FUN_00d01790((undefined4 *)((int)param_1 + 0x60),uVar3);
  _Src = *(void **)((int)param_1 + 100);
  _Dst = *(void **)((int)param_1 + 0x60);
  memcpy(_Dst,_Src,0);
  *(int *)((int)param_1 + 100) = *(int *)((int)param_1 + 100) + ((int)_Src - (int)_Dst >> 2) * -4;
  this = (undefined4 *)((int)param_1 + 0x4c);
  FUN_0041e4d0(this,uVar3);
  FUN_0050f740(this,(undefined4 *)*this,*(undefined4 **)((int)param_1 + 0x50));
  FUN_0093dc70(*(int *)((int)param_1 + 0x30),*(uint *)((int)param_1 + 0x34));
  *(undefined4 *)((int)param_1 + 0x38) = 0;
  iVar4 = FUN_00ff3f00(*(int *)((int)param_1 + 0x14));
  if (iVar4 != 0) {
    piVar5 = (int *)FUN_00eec0d0(iVar4);
    FUN_00ef1b70(param_1,piVar5);
  }
  if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
    puVar6 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *(int *)(iVar1 + 0x2c10));
  }
  else {
    puVar6 = *(uint **)(iVar1 + 0x2c14);
  }
  puVar2 = *(uint **)(iVar1 + 0x2c14);
  do {
    if (puVar2 == puVar6) {
      return GHIDRA_UNKNOWN_RET;
    }
    piVar5 = (int *)FUN_00eec0d0((int)(puVar6 + 1));
    FUN_00ef1b70(param_1,piVar5);
    do {
      uVar3 = *puVar6;
      puVar6 = puVar6 + 0x8e;
      if ((uVar3 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar6 < 0);
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef1e00 @ 0x00ef1e00 (SporeApp(V2).c:1739405) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_015accc8
#undef DAT_015accec
#undef DAT_015accf0
#define DAT_015accc8 (*(undefined4 *)GIMG(0x15accc8))
#define DAT_015accec (*(int *)GIMG(0x15accec))
#define DAT_015accf0 (*(int *)GIMG(0x15accf0))
void FUN_00ef1e00_ghidra(void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  uint uVar9;
  bool bVar10;
  
  iVar4 = FUN_00b3d310();
  uVar9 = 0;
  *(undefined1 *)(iVar4 + 0x24) = 0;
  if (param_1 == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)param_1 + 4;
  }
  piVar5 = (int *)SP_MessageServer();
  *(int **)((int)param_1 + 0x80) = piVar5;
  *(int *)((int)param_1 + 0x84) = iVar4;
  *(undefined4 **)((int)param_1 + 0x88) = &DAT_0148b010;
  *(undefined4 *)((int)param_1 + 0x8c) = 8;
  *(undefined4 *)((int)param_1 + 0x90) = 0;
  if ((piVar5 != (int *)0x0) && (iVar4 != 0)) {
    do {
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar4,*(undefined4 *)((int)&DAT_0148b010 + uVar9));
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0x20);
  }
  *(int *)((int)param_1 + 0xd0) = DAT_015accf0;
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x1cc,"Simulator",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_00f33f90(puVar6);
  }
  piVar1 = *(int **)((int)param_1 + 0x18);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x18) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  FUN_00f37f20(*(int **)((int)param_1 + 0x18));
  FUN_00f02c10();
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"Simulator",0);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = FUN_00f1e450(puVar6);
  }
  puVar2 = *(undefined4 **)((int)param_1 + 0x78);
  if (puVar6 != puVar2) {
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)(puVar6[1] + 4))((void *)(puVar6 + 1));
    }
    *(undefined4 **)((int)param_1 + 0x78) = puVar6;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)(puVar2[1] + 8))((void *)(puVar2 + 1));
    }
  }
  FUN_00f1e620(*(int *)((int)param_1 + 0x78));
  if (*(int *)((int)param_1 + 0xcc) == 0) {
    if (DAT_015accf0 == 0) {
      *(undefined4 *)((int)param_1 + 0xcc) = 1;
    }
    else if (DAT_015accf0 - 1U < 2) {
      *(undefined4 *)((int)param_1 + 0xcc) = 2;
    }
  }
  bVar10 = DAT_015accc8 == 0;
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x1fc,"Simulator",0);
  if (puVar6 == (undefined4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00f3fad0(puVar6);
  }
  iVar3 = *(int *)((int)param_1 + 0x74);
  if (iVar4 != iVar3) {
    if (iVar4 != 0) {
      (**(code **)(*(int *)(iVar4 + 8) + 4))((void *)(iVar4 + 8));
    }
    *(int *)((int)param_1 + 0x74) = iVar4;
    if (iVar3 != 0) {
      (**(code **)(*(int *)(iVar3 + 8) + 8))((void *)(iVar3 + 8));
    }
  }
  FUN_00f447f0(*(void **)((int)param_1 + 0x74),bVar10);
  FUN_00f20fe0();
  FUN_00f24d30();
  if (!bVar10) {
    FUN_006609a0((void *)(*(int *)((int)param_1 + 0x74) + 0x128),&DAT_015accf8);
    uVar7 = FUN_00f46630(*(void **)((int)param_1 + 0x74),&DAT_015accc8);
    if ((char)uVar7 != '\0') {
      if (DAT_015acce0 != 0) {
        FUN_00f42580(*(void **)((int)param_1 + 0x74),(uint *)&DAT_015acce0);
      }
      FUN_00ef1ca0(&DAT_015acc30);
    }
  }
  SP_LoadCreatureGameplayTuning(DAT_015acc2c,0x2980610e);
  FUN_00ebf160();
  uVar7 = 0;
  FUN_00b3d230();
  FUN_00b5cde0(uVar7);
  FUN_00f09580();
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x308,"Simulator",0);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = FUN_00f0fef0(puVar6);
  }
  puVar2 = *(undefined4 **)((int)param_1 + 0x6c);
  if (puVar6 != puVar2) {
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)puVar6[0xe])((void *)(puVar6 + 0xe));
    }
    *(undefined4 **)((int)param_1 + 0x6c) = puVar6;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)(puVar2[0xe] + 4))((void *)(puVar2 + 0xe));
    }
  }
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x120,"Simulator",0);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = FUN_00f11b60(puVar6);
  }
  puVar2 = *(undefined4 **)((int)param_1 + 0x68);
  if (puVar6 != puVar2) {
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)(puVar6[0xf] + 4))((void *)(puVar6 + 0xf));
    }
    *(undefined4 **)((int)param_1 + 0x68) = puVar6;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)(puVar2[0xf] + 8))((void *)(puVar2 + 0xf));
    }
  }
  (**(code **)(**(int **)((int)param_1 + 0x68) + 4))((void *)(*(int *)((int)param_1 + 0x68)));
  if (*(int *)((int)param_1 + 0xd0) == 0) {
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x740,"Simulator/cScenarioTutorials",0);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = FUN_00ef9d90(puVar6);
    }
    puVar2 = *(undefined4 **)((int)param_1 + 0xd4);
    if (puVar6 != puVar2) {
      if (puVar6 != (undefined4 *)0x0) {
        (**(code **)(puVar6[1] + 4))((void *)(puVar6 + 1));
      }
      *(undefined4 **)((int)param_1 + 0xd4) = puVar6;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)(puVar2[1] + 8))((void *)(puVar2 + 1));
      }
    }
    FUN_00ef9e40(*(int *)((int)param_1 + 0xd4));
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x120,"Simulator/cScenarioYouTube",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00f04740(puVar6);
    }
    piVar1 = *(int **)((int)param_1 + 0xd8);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0xd8) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00f06ce0(*(int *)((int)param_1 + 0xd8));
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Simulator/cScenarioEditModeInputStrategy",0);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = FUN_00edaa80(puVar6);
    }
    puVar2 = *(undefined4 **)((int)param_1 + 0x10);
    if (puVar6 != puVar2) {
      if (puVar6 != (undefined4 *)0x0) {
        (**(code **)(puVar6[0xf] + 4))((void *)(puVar6 + 0xf));
      }
      *(undefined4 **)((int)param_1 + 0x10) = puVar6;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)(puVar2[0xf] + 8))((void *)(puVar2 + 0xf));
      }
    }
    (**(code **)(**(int **)((int)param_1 + 0x10) + 4))((void *)(*(int *)((int)param_1 + 0x10)));
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,"Simulator/cScenarioEditModeDisplayStrategy",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00ed5220(puVar6);
    }
    piVar1 = *(int **)((int)param_1 + 0x14);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x14) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_00ed5d70(*(void **)((int)param_1 + 0x14));
    FUN_00f08ef0();
    FUN_00ec92b0();
  }
  if (*(int *)((int)param_1 + 0x70) == 0) {
    ppuVar8 = FUN_010408b0();
    FUN_01041bc0(ppuVar8);
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00ebc120(puVar6);
    }
    piVar1 = *(int **)((int)param_1 + 0x70);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x70) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  FUN_00ebd220(*(int *)((int)param_1 + 0x70));
  *(undefined4 *)((int)param_1 + 0xcc) = 0;
  FUN_00ef12d0(param_1,DAT_015accec);
  piVar5 = FUN_00d539d0();
  (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
  piVar5 = (int *)FUN_00b3d330();
  iVar4 = *piVar5;
  piVar5 = FUN_00d539d0();
  (**(code **)(iVar4 + 0x50))(piVar5);
  return;
}
#undef DAT_015accc8
#undef DAT_015accec
#undef DAT_015accf0
#define DAT_015accc8 (*(int *)GIMG(0x15accc8))
#define DAT_015accec (*(undefined4 *)GIMG(0x15accec))
#define DAT_015accf0 (*(undefined4 *)GIMG(0x15accf0))

// FUN_00ef2370 @ 0x00ef2370 (SporeApp(V2).c:1739669) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_00ef2370_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ef2330();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
#define auStack_20 GHIDRA_FARR(undefined4, [3], 0x20)
  
  auStack_20[2] = 0;
  auStack_20[1] = 0;
  auStack_20[0] = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    auStack_20[2] = 0xef239d;
    piVar3 = FUN_00ec4bb0(puVar2);
  }
  piVar4 = *(int **)(param_1 + 0x1c);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      auStack_20[2] = 0xef23b7;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x1c) = piVar3;
    if (piVar4 != (int *)0x0) {
      auStack_20[2] = 0xef23c7;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  auStack_20[2] = 0xef23cf;
  FUN_00ec4650(*(int *)(param_1 + 0x1c));
  auStack_20[2] = 0xef23d4;
  FUN_00eed090();
  auStack_20[2] = 0;
  auStack_20[1] = 0;
  auStack_20[0] = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(100,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    auStack_20[2] = 0xef23f6;
    piVar3 = FUN_00f391c0(puVar2);
  }
  piVar4 = *(int **)(param_1 + 0x7c);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      auStack_20[2] = 0xef2410;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x7c) = piVar3;
    if (piVar4 != (int *)0x0) {
      auStack_20[2] = 0xef2420;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  auStack_20[2] = 0xef2425;
  piVar3 = (int *)FUN_0067de40();
  auStack_20[2] = 0xef242e;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  auStack_20[2] = *(undefined4 *)(param_1 + 0x7c);
  auStack_20[1] = 0xef243b;
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  auStack_20[1] = 0xef2440;
  piVar3 = (int *)SP_MessageServer();
  auStack_20[1] = 0xffffffff;
  auStack_20[0] = 0;
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), &LAB_00ef2330,0,0x212d3e7);
  auStack_20[0] = 0x4249453;
  auStack_20[1] = 0x7fb11b4;
  iVar1 = param_1 + 4;
  piVar4 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x94) = piVar4;
  *(int *)(param_1 + 0x98) = iVar1;
  *(undefined4 **)(param_1 + 0x9c) = auStack_20;
  *(undefined4 *)(param_1 + 0xa0) = 2;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  piVar3 = piVar4;
  if ((piVar4 != (int *)0x0) && (iVar1 != 0)) {
    uVar5 = 0;
    do {
      piVar3 = (int *)(**(code **)(*piVar4 + 0x24))((void *)(piVar4), iVar1,auStack_20[uVar5]);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 2);
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}
#undef auStack_20

// FUN_00ef24d0 @ 0x00ef24d0 (SporeApp(V2).c:1739763) [code_label, vcall_this]
undefined4 FUN_00ef24d0(int param_1)
{
  extern uint LAB_00ef2330();
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x94);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x98),*(int *)(param_1 + 0x9c),
                 *(uint *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4));
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &LAB_00ef2330,0x212d3e7,0xffffd8f1);
  piVar1 = (int *)FUN_0067de40();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), *(undefined4 *)(param_1 + 0x7c));
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_00ec51a0(*(void **)(param_1 + 0x1c));
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = (int *)FUN_0067dcd0();
  uVar2 = (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0,DAT_016c7b30,0);
  piVar1 = DAT_016c7b30;
  if (DAT_016c7b30 != (int *)0x0) {
    DAT_016c7b30 = (int *)0x0;
    uVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00ef25a0 @ 0x00ef25a0 (SporeApp(V2).c:1739803) [ci_lift, vcall_this]
undefined4 FUN_00ef25a0_ghidra(int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  
  Reset_e3af90((undefined4 *)(param_1 + 0x20));
  cVar8 = '\x01';
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00adf390(pvVar1,cVar8);
  iVar2 = FUN_00401050();
  FUN_0045b150(iVar2);
  piVar3 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar3 + 0x98))((void *)(piVar3), 8,1);
  uVar7 = 0x40800000;
  uVar6 = 0x40800000;
  uVar5 = 0x40000000;
  uVar4 = 0x3f800000;
  pvVar1 = (void *)FUN_00b3d380();
  FUN_00b316d0(pvVar1,uVar4,uVar5,uVar6,uVar7);
  *(undefined1 *)(param_1 + 0xdc) = 1;
  iVar2 = FUN_00b3d380();
  FUN_00b32220(iVar2);
  uVar4 = FUN_00ef1ca0(&DAT_015acc30);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00ef26c0 @ 0x00ef26c0 (SporeApp(V2).c:1739838) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_015fd918
#undef DAT_016c7aa4
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ef26c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  char cVar12;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  iVar5 = FUN_00b3d300();
  FUN_00b22960(iVar5);
  cVar12 = '\0';
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar3 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x50caab1,&local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8 + 0x12) == 1)) {
    pcVar6 = (char *)FUN_0041e920(local_8);
    cVar12 = *pcVar6;
  }
  if ((*(int *)(DAT_016c7aa4 + 0xcc) == 2) && (cVar12 != '\0')) {
    piVar10 = *(int **)(param_1 + 0x74);
    piVar1 = *(int **)(param_1 + 0x78);
    piVar7 = FUN_005f4e10(piVar1,piVar1,piVar10);
    FUN_005f3680(piVar7,*(int **)(param_1 + 0x78));
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + ((int)piVar1 - (int)piVar10 >> 2) * -4;
    iVar5 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
    puVar9 = *(uint **)(iVar5 + 0x2c14);
    if (*(uint *)(iVar5 + 0x2c24) < 0x3fffffff) {
      puVar9 = (uint *)(*(uint *)(iVar5 + 0x2c24) * 0x238 + *(int *)(iVar5 + 0x2c10));
    }
    uVar8 = FUN_00ef1990(puVar9,*(uint **)(iVar5 + 0x2c14));
    FUN_004e0880((void *)(param_1 + 0x74),uVar8);
    if (*(uint *)(iVar5 + 0x2c24) < 0x3fffffff) {
      puVar9 = (uint *)(*(uint *)(iVar5 + 0x2c24) * 0x238 + *(int *)(iVar5 + 0x2c10));
    }
    else {
      puVar9 = *(uint **)(iVar5 + 0x2c14);
    }
    puVar2 = *(uint **)(iVar5 + 0x2c14);
joined_r0x00ef27ba: ;
    if (puVar2 != puVar9) {
      piVar10 = (int *)FUN_00eeca30((int)(puVar9 + 1));
      if ((piVar10 != (int *)0x0) &&
         (puVar11 = (undefined4 *)(**(code **)(*piVar10 + 0xac))((void *)(piVar10)), puVar11 != (undefined4 *)0x0)) {
        puVar11[1] = puVar11[1] & 0xfffffffe;
        puVar11[0x10] = puVar11[0x10] + 1;
        piVar10 = *(int **)(param_1 + 0x78);
        local_8 = puVar11;
        if (piVar10 < *(int **)(param_1 + 0x7c)) {
          *(int **)(param_1 + 0x78) = piVar10 + 1;
          if (piVar10 != (int *)0x0) {
            *piVar10 = (int)puVar11;
            puVar11[0x10] = puVar11[0x10] + 1;
          }
        }
        else {
          FUN_00423c40((void *)(param_1 + 0x74),piVar10,(int *)&local_8);
        }
        if (local_8 != (undefined4 *)0x0) {
          if ((int)local_8[0x10] < 2) {
            (**(code **)(*(int *)*local_8 + 0x170))((void *)(*local_8), local_8,(uint)local_8[1] >> 0x1f);
          }
          else {
            local_8[0x10] = local_8[0x10] + -1;
          }
        }
      }
      do {
        uVar8 = *puVar9;
        puVar9 = puVar9 + 0x8e;
        if ((uVar8 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar9 < 0);
      goto joined_r0x00ef27ba;
    }
    Scenario9_f45fd0(*(void **)(local_4 + 0x14),2,0,'\0');
    param_1 = local_4;
  }
  iVar5 = FUN_00b3d350();
  SP_cPlanetModel_BuildContinentMap(iVar5);
  FUN_00f3c2c0(*(int *)(param_1 + 0x14));
  puVar9 = *(uint **)(param_1 + 0x14);
  if ((char)puVar9[5] == '\0') {
    if (*(int *)(DAT_016c7aa4 + 0xcc) != 1) goto LAB_00ef28e6;
  }
  else {
    bVar4 = FUN_00f40370(puVar9);
    if (*(int *)(DAT_016c7aa4 + 0xcc) != 1) {
      if ((*(int *)(DAT_016c7aa4 + 0xcc) == 2) && (!bVar4)) {
        Scenario9_f45fd0(*(void **)(param_1 + 0x14),2,0,'\0');
      }
      goto LAB_00ef28e6;
    }
    puVar9 = *(uint **)(param_1 + 0x14);
  }
  FUN_00f427c0(puVar9);
LAB_00ef28e6: ;
  if (DAT_015acb40 != '\0') {
    iVar5 = *(int *)(*(int *)((int)*(void **)(param_1 + 0x14) + 0x10) + 0x2c50);
    if (iVar5 < 1) {
      if (iVar5 == 0) {
        FUN_00f3e3b0(*(void **)(param_1 + 0x14));
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x10) + 0x2c50) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x84) = 1;
    }
  }
  FUN_00f3e6b0(*(void **)(param_1 + 0x14),0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4
#undef DAT_015fd918
#undef DAT_016c7aa4
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef2940 @ 0x00ef2940 (SporeApp(V2).c:1739959) [frame, vcall_this]
void FUN_00ef2940(uint param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Src;
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = *(int *)(param_1 + 0x18);
  _Src = *(void **)(param_1 + 0x1c);
  if ((uint)((int)_Src - iVar3) < 0x1c) {
    uStack_4 = param_1 & 0xffffff;
    FUN_005151b0((int *)(param_1 + 0x18),_Src,(iVar3 - (int)_Src) + 0x1c,
                 (char *)((int)&uStack_4 + 3));
  }
  else {
    uStack_4 = param_1;
    memcpy((void *)(iVar3 + 0x1c),_Src,0);
    *(int *)(param_1 + 0x1c) = iVar3 + 0x1c + (*(int *)(param_1 + 0x1c) - (int)_Src);
  }
  iVar3 = 0;
  do {
    piVar2 = (int *)SP_Renderer();
    pbVar4 = (byte *)(*(int *)(param_1 + 0x18) + iVar3);
    bVar1 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), iVar3,1);
    iVar3 = iVar3 + 1;
    *pbVar4 = bVar1 & 1;
  } while (iVar3 < 0x1c);
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef uStack_4

// FUN_00ef29c0 @ 0x00ef29c0 (SporeApp(V2).c:1739995)
void FUN_00ef29c0(void)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = DAT_015acca8;
  piVar1 = DAT_015acca4;
  piVar3 = FUN_005f4e10(DAT_015acca8,DAT_015acca8,DAT_015acca4);
  FUN_005f3680(piVar3,DAT_015acca8);
  DAT_015acca8 = DAT_015acca8 + -((int)piVar2 - (int)piVar1 >> 2);
  return;
}

// FUN_00ef2a10 @ 0x00ef2a10 (SporeApp(V2).c:1740012) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ef2a10_ghidra(char *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0: ;
    if (*(int *)(param_1 + 0x10) == 0) {
      if (*(int *)(DAT_016c7aa4 + 0x14) == 0) {
        *param_1 = '\x01';
      }
      else {
        uVar2 = FUN_00ed5330(*(int *)(DAT_016c7aa4 + 0x14));
        *param_1 = (char)uVar2 == '\0';
      }
      iVar3 = FUN_0067cab0();
      FUN_00801360(iVar3);
      param_1[0x10] = '\x01';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
    }
    if (((*param_1 != '\0') && (DAT_015acd1c <= *(uint *)(param_1 + 0x10))) ||
       (0x1e < *(uint *)(param_1 + 0x10))) {
      FUN_00ef2940((uint)param_1);
      FUN_00ef0220((int)param_1);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      return;
    }
    break;
  case 1: ;
    piVar1 = (int *)FUN_00401010();
    iVar3 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if (iVar3 == 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      return;
    }
    break;
  case 2: ;
    uVar2 = FUN_00ef02a0((int)param_1);
    if ((char)uVar2 != '\0') {
      FUN_00ef1c40((int)param_1);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      return;
    }
    break;
  case 3: ;
    FUN_00ef26c0((int)param_1);
    iVar3 = *(int *)(DAT_016c7aa4 + 0x14);
    if (iVar3 != 0) {
      FUN_00ef0b80(DAT_016c7aa4);
      FUN_00ed5400(iVar3);
      iVar3 = FUN_0067cab0();
      FUN_00801380(iVar3);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      return;
    }
    *param_1 = '\x01';
    iVar3 = FUN_0067cab0();
    FUN_00801380(iVar3);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef2b20 @ 0x00ef2b20 (SporeApp(V2).c:1740081) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00ef2b20_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00ef2640();
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
  char cVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ef2640,&LAB_00b1e500,0x70703b3);
  iVar6 = 0;
  iVar7 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
  local_38 = local_20;
  local_34 = local_20;
  if (0 < iVar7) {
    do {
      piVar9 = *(int **)(*(int *)(pcVar5 + 4) + iVar6 * 4);
      if (((piVar9 != (int *)0x0) && (cVar3 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9)), cVar3 == '\0')) &&
         (lVar8 = FUN_00bcc800((int)piVar9), DAT_015acb44 < (int)lVar8)) {
        piStack_3c = piVar9;
        (**(code **)*piVar9)((void *)(piVar9));
        if (local_34 < &stack0x00000000) {
          piVar2 = local_34 + 1;
          if (local_34 != (int *)0x0) {
            *local_34 = (int)piVar9;
            local_34 = local_34 + 1;
            (**(code **)*piVar9)((void *)(piVar9));
            piVar2 = local_34;
          }
        }
        else {
          FUN_00edafd0(&local_38,local_34,(int *)&piStack_3c);
          piVar2 = local_34;
        }
        local_34 = piVar2;
        if (piStack_3c != (int *)0x0) {
          (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  iVar7 = (int)local_34 - (int)local_38 >> 2;
  iVar6 = 0;
  piVar9 = local_38;
  piVar2 = local_34;
  if (0 < iVar7) {
    do {
      piVar9 = (int *)local_38[iVar6];
      pvVar4 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar4,piVar9);
      iVar6 = iVar6 + 1;
      piVar9 = local_38;
      piVar2 = local_34;
    } while (iVar6 < iVar7);
  }
  for (; piVar1 = local_34, piVar9 < local_34; piVar9 = piVar9 + 1) {
    local_34 = piVar2;
    if ((int *)*piVar9 != (int *)0x0) {
      (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
    }
    piVar2 = local_34;
    local_34 = piVar1;
  }
  if ((local_38 != (int *)0x0) && (local_38 != local_20)) {
    local_34 = piVar2;
    FUN_00f47380((int)local_38);
  }
  return;
}
#undef piStack_3c
#undef local_38
#undef local_34
#undef local_20

// FUN_00ef2c70 @ 0x00ef2c70 (SporeApp(V2).c:1740163) [code_label, frame, vcall_this]
void FUN_00ef2c70(uint param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00ace0f0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  float *pfVar5;
  undefined *puVar6;
  int *piVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  int *piVar11;
  char cVar12;
  char cVar13;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar2 = FUN_00b3d380();
  if ((*(byte *)(iVar2 + 0x48) & 1) == 0) {
    local_44 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      local_44 = local_44 + 4.2949673e+09;
    }
    local_44 = local_44 * 0.001;
    this = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e);
    iVar2 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
    local_4c = 0;
    if (0 < iVar2) {
      do {
        piVar1 = *(int **)(*(int *)(pcVar3 + 4) + local_4c * 4);
        piVar11 = piVar1 + 0x16a;
        iVar4 = FUN_008e7f80((int)piVar11);
        if (iVar4 != 2) {
          pfVar5 = (float *)(piVar1 + 0x396);
          fVar10 = *(float *)(piVar1[0x2c8] + 0x640) * local_44 + *pfVar5;
          pfVar8 = (float *)(piVar1 + 0x397);
          *pfVar5 = fVar10;
          if (fVar10 < *pfVar8 || fVar10 == *pfVar8) {
            pfVar8 = pfVar5;
          }
          *pfVar5 = *pfVar8;
          local_50 = *(float *)(piVar1[0x2c8] + 0x66c) * local_44 + (float)piVar1[0x178];
          fVar9 = (float10)(**(code **)(*piVar11 + 0x58))((void *)(piVar11));
          fStack_48 = (float)fVar9;
          pfVar5 = &fStack_48;
          if (local_50 <= (float)fVar9) {
            pfVar5 = &local_50;
          }
          local_50 = *pfVar5;
          iVar4 = FUN_00b3d320();
          puVar6 = (undefined *)FUN_00a42730(iVar4);
          if ((puVar6 == &DAT_01654c10) && (0.0 < local_50 - (float)piVar1[0x178])) {
            uStack_10 = 0x7c789f8;
            LOCK();
            uStack_3c = 0;
            UNLOCK();
            ppuStack_40 = &PTR_FUN_013eb844;
            uStack_8 = 0;
            fStack_38 = local_50 - (float)piVar1[0x178];
            piVar7 = (int *)SP_MessageServer();
            (**(code **)(*piVar7 + 0x14))((void *)(piVar7), uStack_10,&ppuStack_40,0);
            FUN_00421cf0(&ppuStack_40);
          }
          if (local_50 != (float)piVar1[0x178]) {
            FUN_00f924e0(piVar11,local_50);
          }
        }
        if ((char)piVar1[0x39a] != '\0') {
          if (param_1 < (uint)piVar1[0x39b]) {
            piVar1[0x39b] = piVar1[0x39b] - param_1;
          }
          else {
            cVar13 = '\0';
            cVar12 = '\0';
            piVar1[0x39b] = 0;
            piVar11 = piVar1;
            piVar7 = FUN_00d539d0();
            FUN_00d53490(piVar7,piVar11,cVar12,cVar13);
            *(undefined1 *)(piVar1 + 0x39a) = 0;
            FUN_00c06f70(piVar1);
          }
        }
        local_4c = local_4c + 1;
      } while (local_4c < iVar2);
    }
  }
  return;
}
#undef local_50
#undef local_4c
#undef fStack_48
#undef local_44
#undef ppuStack_40
#undef uStack_3c
#undef fStack_38
#undef uStack_10
#undef uStack_8

// FUN_00ef2e90 @ 0x00ef2e90 (SporeApp(V2).c:1740265) [code_label, frame, vcall_this]
void FUN_00ef2e90(undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ace0f0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *this;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  iVar3 = FUN_00b3d380();
  if ((*(byte *)(iVar3 + 0x48) & 1) == 0) {
    this = (void *)FUN_00b3d300();
    pcVar4 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e);
    FUN_00b93c60(local_14,*(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2);
    FUN_00829110((int *)&local_18,*(int **)(pcVar4 + 4),*(int **)(pcVar4 + 8),(int)local_14[0]);
    uVar5 = (int)local_18 - (int)local_14[0] >> 2;
    uVar6 = 0;
    piVar2 = local_14[0];
    if (uVar5 != 0) {
      do {
        piVar1 = (int *)local_14[0][uVar6];
        if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x135) != '\0')) {
          (**(code **)(*piVar1 + 0x60))((void *)(piVar1), param_1);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    for (; piVar2 < local_18; piVar2 = piVar2 + 1) {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
    }
    if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
      FUN_00f47380((int)local_14[0]);
    }
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00ef2f70 @ 0x00ef2f70 (SporeApp(V2).c:1740310)
void FUN_00ef2f70(void *this, undefined4 param_1)
{
  FUN_00ef2e90(param_1);
  FUN_00f32440(*(void **)((int)this + 0x18),'\0');
  return;
}

// FUN_00ef2f90 @ 0x00ef2f90 (SporeApp(V2).c:1740320)
void FUN_00ef2f90(void *this, uint param_1)
{
  int iVar1;
  
  FUN_00ef2c70(param_1);
  FUN_00ef2e90(param_1);
  iVar1 = FUN_00b3d4c0();
  FUN_00ba3350(iVar1);
  FUN_00f32440(*(void **)((int)this + 0x18),'\0');
  return;
}

// FUN_00ef2fe0 @ 0x00ef2fe0 (SporeApp(V2).c:1740335) [ci_lift, regvars, vcall_this]
#undef DAT_0167ea54
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
void FUN_00ef2fe0_ghidra(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  char cVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  undefined1 uVar7;
  float unaff_retaddr;
  undefined *puVar8;
  char cVar9;
  float local_8;
  
  iVar2 = FUN_00b3d320();
  if (*(char *)(iVar2 + 0x28) == '\0') {
    if (DAT_015acc34 != 4) {
      if (DAT_015acc40 != 0) {
        DAT_015acc40 = DAT_015acc40 + 1;
      }
      FUN_00ef2a10(&DAT_015acc30);
      return;
    }
    if (*(char *)((int)this + 0xdc) != '\0') {
      *(undefined1 *)((int)this + 0xdc) = 0;
      iVar2 = FUN_00b3d380();
      FUN_00b32250(iVar2);
      iVar2 = FUN_00b3d410();
      cVar1 = FUN_00e36fa0(iVar2);
      if (cVar1 != '\0') {
        cVar9 = '\x01';
        puVar8 = &DAT_01654c10;
        cVar1 = '\0';
        pvVar3 = (void *)FUN_00b3d410();
        FUN_00e3e350(pvVar3,cVar1,puVar8,cVar9);
      }
      pvVar3 = (void *)thunk_FUN_0080fee0();
      uVar4 = GetWorldVisibility(pvVar3,0x614de4c);
      if ((char)uVar4 == '\x01') {
        FUN_00810660(pvVar3,0x614de4c,0);
      }
      if (*(int *)((int)this + 0xcc) == 2) {
        FUN_00ef0ee0((int)this);
      }
      else {
        FUN_00ef0a70((int)this);
      }
      piVar5 = DAT_0167ea54;
      uVar4 = EA_Hash_FNV1_String8((byte *)"ScenarioPlanet",0x811c9dc5,1);
      (**(code **)(*piVar5 + 0x30))((void *)(piVar5), uVar4);
      return;
    }
    FUN_00ef0570();
    local_8 = (float)(longlong)ROUND(param_2 * 1000.0);
    piVar5 = (int *)FUN_00b3d230();
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), local_8);
    if (*(int *)((int)this + 0xcc) == 1) {
      iVar2 = FUN_00b3d310();
      *(undefined1 *)(iVar2 + 0x24) = 0;
      if (*(int *)((int)*(void **)((int)this + 0x74) + 0x18) == 0) {
        iVar2 = FUN_00b3d4d0();
        if (*(char *)(iVar2 + 0x2a) == '\0') {
          piVar5 = (int *)FUN_0067dd10();
          piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
          piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          iVar2 = FUN_00b5cc20(piVar5);
          pfVar6 = (float *)FUN_00b10200(iVar2);
          FUN_00b2f870((void *)((int)this + 200),pfVar6);
        }
        FUN_00efe240();
        FUN_00f3d7e0(*(int *)((int)this + 0x74));
        if (*(void **)((int)this + 0x14) != (void *)0x0) {
          FUN_00ed6540(*(void **)((int)this + 0x14),(uint)local_8);
        }
        FUN_00ebe3e0(*(void **)((int)this + 0x70),param_1);
        FUN_00ef2f70(this,local_8);
        FUN_00ecb690();
        FUN_00f0c310(param_1);
        FUN_00f3c1b0();
        FUN_00efbf00(*(void **)((int)this + 0xd4));
        FUN_00ef8590();
        FUN_00f067b0(*(void **)((int)this + 0xd8),(uint)local_8);
        FUN_00f3d8a0(*(int *)((int)this + 0x74));
      }
      else {
        Scenario9_f45b50(*(void **)((int)this + 0x74));
      }
    }
    else if (*(int *)((int)this + 0xcc) == 2) {
      iVar2 = *(int *)(*(int *)((int)this + 0x78) + 0x90);
      if ((iVar2 == 0) || (iVar2 == 1)) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      iVar2 = FUN_00b3d310();
      *(undefined1 *)(iVar2 + 0x24) = uVar7;
      FUN_00f1faa0(*(void **)((int)this + 0x78),(int)(longlong)ROUND(unaff_retaddr * 1000.0));
      FUN_00ef0de0(this,local_8);
      iVar2 = FUN_00b3d4d0();
      if (*(char *)(iVar2 + 0x2a) == '\0') {
        piVar5 = (int *)FUN_0067dd10();
        piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
        piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        iVar2 = FUN_00b60a50(piVar5);
        pfVar6 = (float *)FUN_00d20610(iVar2);
        FUN_00b2f870((void *)((int)this + 200),pfVar6);
      }
      if (*(void **)((int)this + 0x6c) != (void *)0x0) {
        FUN_00f118e0(*(void **)((int)this + 0x6c),local_8);
      }
      FUN_00ef2f90(this,(uint)local_8);
      FUN_00f3d7e0(*(int *)((int)this + 0x74));
      FUN_00ebe3e0(*(void **)((int)this + 0x70),param_1);
      FUN_00f0a440();
      FUN_00f0ac40();
      FUN_00f204c0(unaff_retaddr);
      FUN_00f24dc0(unaff_retaddr);
      FUN_00ef2b20();
      if (*(void **)((int)this + 0xd4) != (void *)0x0) {
        FUN_00efbf00(*(void **)((int)this + 0xd4));
      }
      if (*(void **)((int)this + 0xd8) != (void *)0x0) {
        FUN_00f067b0(*(void **)((int)this + 0xd8),(uint)local_8);
      }
    }
    piVar5 = (int *)FUN_00b3d230();
    (**(code **)(*piVar5 + 0x30))((void *)(piVar5), local_8);
    FUN_00b3d230();
    FUN_00b5e9a0();
  }
  return;
}
#undef DAT_0167ea54
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))

// FUN_00ef38a0 @ 0x00ef38a0 (SporeApp(V2).c:1740473) [vcall_this]
undefined4 FUN_00ef38a0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x106f146);
    return uVar1;
  }
  return 0;
}
