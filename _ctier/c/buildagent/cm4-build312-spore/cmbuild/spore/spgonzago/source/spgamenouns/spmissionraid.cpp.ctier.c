/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bd15a0 @ 0x00bd15a0 (SporeApp(V2).c:1256853) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00bd15a0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined *puVar1;
  uint uVar2;
  void *this_00;
  int iVar3;
  float *pfVar4;
  bool bVar5;
  float10 fVar6;
  float fVar7;
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  bVar5 = false;
  *(int *)((int)this + 0x6a8) = param_1;
  FUN_00c3a220((int *)0x57e291e,param_1,(int *)((int)this + 0x698));
  FUN_00c3a220((int *)0x57e2933,param_1,(int *)((int)this + 0x69c));
  FUN_00c3a220((int *)0x57e293d,param_1,(int *)((int)this + 0x694));
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    uVar2 = (**(code **)(**(int **)((int)this + 0x688) + 0x4c))((void *)(*(int *)((int)this + 0x688)));
    this_00 = (void *)FUN_00b3d2a0();
    iVar3 = FUN_00ba9370(this_00,uVar2);
    if (iVar3 != 0) {
      FUN_01029940();
      fVar6 = FUN_0102a780(param_1);
      fVar7 = (float)fVar6;
      goto LAB_00bd1663;
    }
  }
  bVar5 = true;
  pfVar4 = (float *)FUN_00bd0ce0(local_10,0xa4c2f6bd,0xc5291fee,0x447a0000);
  FUN_0075e620(pfVar4);
  fVar7 = *pfVar4;
LAB_00bd1663: ;
  *(float *)((int)this + 0x5b4) = fVar7;
  *(float *)((int)this + 0x5c0) = fVar7;
  if ((bVar5) && (piStack_c != (int *)0x0)) {
    (**(code **)(*piStack_c + 4))((void *)(piStack_c));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef piStack_c

// FUN_00c5b510 @ 0x00c5b510 (SporeApp(V2).c:1344315) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c5b510_ghidra(int param_1)
{
  return (undefined4)FUN_0102b010(*(int **)(param_1 + 0x180),(int *)0x398db08,(int *)0x398db09);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c5b530 @ 0x00c5b530 (SporeApp(V2).c:1344324) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c5b530_ghidra(int param_1)
{
  return (undefined4)FUN_0102b010(*(int **)(param_1 + 0x180),(int *)0x2fd1ef6,(int *)0x2fd1efa);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c5b550 @ 0x00c5b550 (SporeApp(V2).c:1344333) [frame]
void FUN_00c5b550(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  iVar2 = FUN_00970b30(param_1);
  uVar3 = FUN_00fe3b10(iVar2);
  if ((char)uVar3 == '\0') {
    iVar2 = FUN_00970b30(param_1);
    EA_ArgScript_cParser_LineLocationInfo(iVar2);
    iVar2 = FUN_00970b30(param_1);
    iVar1 = *(int *)(iVar2 + 0x13c);
    iVar2 = (*(int *)(iVar1 + 0x138) - *(int *)(iVar1 + 0x134)) / 0x2c + -1;
    if (-1 < iVar2) {
      iVar5 = iVar2 * 0x2c;
      do {
        piVar4 = (int *)(*(int *)(iVar1 + 0x134) + iVar5);
        if (((*(byte *)(piVar4 + 10) & 8) != 0) && (*(char *)((int)piVar4 + 0x12) == '\x04')) {
          local_c[0] = *piVar4;
          local_c[1] = 0;
          local_c[2] = 0;
          FUN_00c71160(iVar1,local_c,(short)piVar4[4]);
        }
        iVar2 = iVar2 + -1;
        iVar5 = iVar5 + -0x2c;
      } while (-1 < iVar2);
    }
  }
  return;
}
#undef local_c

// FUN_00c5b660 @ 0x00c5b660 (SporeApp(V2).c:1344371) [vcall_this]
void FUN_00c5b660(int *param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  
  iVar1 = FUN_00970b30((int)param_1);
  this = (void *)FUN_00b8de30(*(int *)(iVar1 + 0x13c));
  FUN_00bb9b00(this,0x200,'\0');
  iVar1 = FUN_00970b30((int)param_1);
  FUN_0102c0c0(iVar1);
  FUN_00c49f90(param_1);
  param_1[0x88] = 0;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1 + 0xd,&DAT_01622184,0xffffd8f1);
  return;
}

// FUN_00c5b9c0 @ 0x00c5b9c0 (SporeApp(V2).c:1344524) [ci_lift, code_label, frame, vcall_unknown_this]
void FUN_00c5b9c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00c5ba8a();
  char cVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (((char)param_1[0x87] == '\0') && ((int *)param_1[0x60] != (int *)0x0)) {
    local_8 = 0.0;
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x39787b3,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
    iVar3 = FUN_00970b30((int)param_1);
    if ((iVar3 != 0) && (iVar3 = FUN_00c71e30(iVar3), iVar3 != 0)) {
      pfVar2 = *(float **)(iVar3 + 0x84);
      pfVar4 = (float *)FUN_01021090();
      if (pfVar2 != pfVar4) {
        uVar8 = 0x526e519;
        pfVar6 = pfVar2;
        pfVar7 = pfVar4;
        pvVar5 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar5,pfVar6,pfVar7,uVar8,local_8);
        pvVar5 = (void *)FUN_00b3d2c0();
        uVar8 = FUN_00d01fb0(pvVar5,(uint)pfVar2,(uint)pfVar4);
        if ((char)uVar8 == '\0') goto LAB_00c5ba8a;
      }
      iVar10 = 1;
      uVar9 = 0x12;
      iVar3 = FUN_01002bd0();
      pvVar5 = (void *)FUN_00bfc5f0(iVar3);
      FUN_00fe5430(pvVar5,uVar9,iVar10);
    }
  }
LAB_00c5ba8a: ;
  iVar3 = FUN_00970b30((int)param_1);
  FUN_0102c0c0(iVar3);
  FUN_00c46b80(param_1);
  return;
}
#undef local_8
#undef local_4

// FUN_00c5c470 @ 0x00c5c470 (SporeApp(V2).c:1344972) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void FUN_00c5c470_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  char cVar12;
  float10 fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_00c47a10(param_1);
  if ((*(char *)((int)param_1 + 0x21e) != '\0') &&
     (iVar1 = FUN_01030e10((int)param_1), iVar1 != -0x44519467)) {
    iVar1 = FUN_00970b30((int)param_1);
    *(undefined4 *)(DAT_016e0d08 + 0xc) = *(undefined4 *)(iVar1 + 0x13c);
    local_1c = (int *)&_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bae;
    FUN_00c487d0(param_1);
    uVar15 = 0x131a9f54;
    uVar14 = 0x6c0fa994;
    pvVar2 = (void *)FUN_00b3d3e0();
    pvVar3 = (void *)FUN_00dd8640(pvVar2,uVar14,uVar15);
    pvVar2 = pvVar3;
    piVar10 = local_1c;
    pvVar4 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar4,(uint)pvVar2,(short *)piVar10);
    pvVar2 = pvVar3;
    pvVar4 = (void *)FUN_00b3d3e0();
    FUN_00dd67d0(pvVar4,(uint)pvVar2);
    pfVar11 = (float *)param_1[0x4e];
    local_20 = pvVar3;
    if (pfVar11 < (float *)param_1[0x4f]) {
      param_1[0x4e] = (int)(pfVar11 + 1);
      if (pfVar11 != (float *)0x0) {
        *pfVar11 = ghidra_p2f((void *)(pvVar3));
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(param_1 + 0x4d,pfVar11,&local_20);
    }
    if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (int *)0x0)) {
      FUN_00f47380((int)local_1c);
    }
  }
  iVar1 = FUN_00970b30((int)param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_00970b30((int)param_1);
    pvVar2 = (void *)FUN_00c71e30(iVar1);
    local_20 = (void *)FUN_01021300();
    if ((pvVar2 != (void *)0x0) &&
       ((pvVar2 == local_20 || (uVar14 = FUN_00c31bc0(pvVar2,(int)local_20), (char)uVar14 != '\0')))
       ) {
      iVar1 = FUN_00970b30((int)param_1);
      iVar1 = *(int *)(iVar1 + 0x13c);
      iVar5 = FUN_00970b30((int)param_1);
      iVar5 = *(int *)(iVar5 + 0x13c);
      cVar12 = pvVar2 == local_20;
      local_1c = *(int **)((int)pvVar2 + 0x84);
      iVar17 = 2;
      iVar16 = -0x748a90b5;
      piVar9 = param_1;
      iVar6 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
      uVar7 = XML_GetIdAttributeIndex_08d0e0(iVar1);
      uVar8 = FUN_00b8de30(iVar5);
      piVar10 = local_1c;
      pvVar2 = (void *)FUN_00b3d4a0();
      piVar9 = SP_cSPCommManager_QueueGalaxyCommunication(pvVar2,piVar10,uVar8,uVar7,iVar6,iVar16,iVar17,piVar9,cVar12);
      piVar10 = (int *)param_1[0x79];
      if (piVar9 != piVar10) {
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
        }
        param_1[0x79] = (int)piVar9;
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
      }
    }
    pvVar2 = (void *)0x0;
    local_20 = (void *)0x0;
    iVar1 = FUN_00970b30((int)param_1);
    iVar1 = *(int *)(iVar1 + 0x13c);
    iVar5 = (*(int *)(iVar1 + 0x138) - *(int *)(iVar1 + 0x134)) / 0x2c;
    if (0 < iVar5) {
      piVar10 = *(int **)(iVar1 + 0x134);
      do {
        if (((*(byte *)(piVar10 + 10) & 1) != 0) && (*piVar10 != DAT_016922ac)) {
          pvVar2 = (void *)((int)pvVar2 + 1);
        }
        piVar10 = piVar10 + 0xb;
        iVar5 = iVar5 + -1;
        local_20 = pvVar2;
      } while (iVar5 != 0);
    }
    local_20 = (void *)ghidra_f2p((float)(int)local_20);
    iVar1 = FUN_00c70420(iVar1);
    local_1c = (int *)ghidra_f2p((ghidra_p2f((void *)(local_20)) / (float)(iVar1 + (int)pvVar2)));
    fVar13 = FUN_009360d0((int *)&DAT_01601760);
    if (fVar13 <= (float10)ghidra_p2f((void *)(local_1c))) {
      *(undefined1 *)(param_1 + 0x85) = 1;
    }
  }
  *(undefined1 *)((int)param_1 + 0x21d) = 1;
  iVar1 = FUN_00970b30((int)param_1);
  pvVar2 = (void *)FUN_00b8de30(*(int *)(iVar1 + 0x13c));
  FUN_00bb9b00(pvVar2,0x200,'\x01');
  iVar1 = FUN_00b1fdb0((int)pvVar2);
  uVar7 = param_1[0x8c];
  param_1[0x25] = iVar1;
  pvVar3 = (void *)FUN_00b3d2a0();
  iVar1 = FUN_00ba9370(pvVar3,uVar7);
  if (iVar1 == 0) {
    iVar5 = FUN_00b3d300();
    iVar5 = FUN_00f67d90(iVar5);
    piVar10 = (int *)FUN_00c75770(iVar5);
    param_1[0x80] = *piVar10;
    param_1[0x81] = piVar10[1];
    param_1[0x82] = piVar10[2];
  }
  else {
    piVar10 = FUN_00c326b0(iVar1);
    param_1[0x80] = *piVar10;
    param_1[0x81] = piVar10[1];
    param_1[0x82] = piVar10[2];
  }
  piVar10 = (int *)FUN_00401010();
  cVar12 = (**(code **)(*piVar10 + 0x1c))((void *)(piVar10), param_1 + 0x80,0);
  if (cVar12 == '\0') {
    piVar10 = (int *)FUN_00401010();
    local_20 = (void *)0x10000;
    (**(code **)(*piVar10 + 0x4c))((void *)(piVar10), param_1 + 0x80,&stack0xffffffdc);
  }
  if (iVar1 == 0) {
    uStack_10 = 0xbf800000;
    puVar18 = (uint *)&stack0xffffffdc;
    local_14 = (undefined2 *)0x41a00000;
    local_1c = (int *)0x0;
    uStack_c = 0;
    local_18 = (undefined *)0x0;
    local_20 = (void *)0x1e;
    pfVar11 = (float *)FUN_005c65e0((int)pvVar2);
    FUN_00b3d2a0();
    pvVar3 = FUN_00bb0e90(pfVar11,puVar18);
    if (pvVar3 == (void *)0x0) {
      local_20 = (void *)((uint)local_20 | 0x20);
      puVar18 = (uint *)&stack0xffffffdc;
      pfVar11 = (float *)FUN_005c65e0((int)pvVar2);
      FUN_00b3d2a0();
      pvVar3 = FUN_00bb0e90(pfVar11,puVar18);
    }
    param_1[0x7d] = *(int *)((int)pvVar3 + 0x70);
    return;
  }
  iVar1 = FUN_00c30c60(iVar1);
  param_1[0x7d] = *(int *)(iVar1 + 0x70);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef uStack_10
#undef uStack_c
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0102b010 @ 0x0102b010 (SporeApp(V2).c:1934912) [ci_lift, frame, regvars]
int FUN_0102b010_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int **ppiVar3;
  int *piVar4;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  iVar2 = 0;
  if (param_1 != (int *)0x0) {
    iVar2 = FUN_01002bd0();
    iVar2 = FUN_00bfc5f0(iVar2);
    iVar2 = FUN_00fe42a0(iVar2);
    piVar4 = (int *)0x0;
    param_1 = (int *)0x0;
    local_18 = (int *)0x0;
    local_10 = 0;
    local_14 = 0;
    FUN_006a07d0(piVar1,param_2,(int)&local_14,&local_10,unaff_EDI);
    if (local_14 == 0xb) {
      piVar4 = *(int **)(local_10 + iVar2 * 4);
      param_1 = piVar4;
    }
    local_8 = 0;
    local_c = 0;
    FUN_006a07d0(piVar1,param_3,(int)&local_c,&local_8,unaff_EDI);
    if (local_c == 0xb) {
      local_18 = *(int **)(local_8 + iVar2 * 4);
    }
    local_4 = (int *)0x0;
    ppiVar3 = &param_1;
    if ((int)piVar4 < 1) {
      ppiVar3 = &local_4;
    }
    piVar1 = *ppiVar3;
    ppiVar3 = &local_18;
    if ((int)local_18 <= (int)piVar1) {
      ppiVar3 = &param_1;
    }
    param_1 = piVar1;
    iVar2 = FUN_00a68fb0(&DAT_01601760,(int)*ppiVar3 + (1 - (int)piVar1));
    iVar2 = iVar2 + (int)piVar1;
  }
  return iVar2;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
