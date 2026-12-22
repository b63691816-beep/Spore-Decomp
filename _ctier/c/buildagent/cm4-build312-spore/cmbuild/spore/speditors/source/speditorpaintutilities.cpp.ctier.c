/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b2f350 @ 0x00b2f350 (SporeApp(V2).c:1148130) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_01568cf0
#undef DAT_0167e0a0
#define DAT_01568cf0 (*(undefined4 *)GIMG(0x1568cf0))
#define DAT_0167e0a0 (*(int * *)GIMG(0x167e0a0))
undefined4 FUN_00b2f350_ghidra(void *this, undefined *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00b1e500();
  extern uint LAB_00b2d1d0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe0;
  byte bVar1;
  char cVar2;
  void *pvVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 uVar10;
  char cVar11;
  undefined4 *unaff_EBX;
  int iVar12;
  undefined *puVar13;
  undefined4 *unaff_EDI;
  int iVar14;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  cVar11 = '\0';
  local_14 = this;
  if (param_1 == &DAT_01654c06) {
    param_1 = (undefined *)FUN_00b5b820();
  }
  cVar2 = '\x01';
  puVar13 = param_1;
  pvVar3 = (void *)FUN_00b3d320();
  piVar4 = (int *)FUN_00b1daf0(pvVar3,puVar13,cVar2);
  local_18 = piVar4;
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x25f0761,&puStack_10);
    if ((cVar2 != '\0') && (*(short *)((int)local_18 + 0x12) == 1)) {
      pcVar5 = (char *)FUN_0041e920(local_18);
      cVar11 = *pcVar5;
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x32a54b9,&local_18);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 1)) {
      FUN_0041e920(unaff_EBX);
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x3dad600,&stack0xffffffe0);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 1)) {
      FUN_0041e920(unaff_EDI);
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x6e212ea9,&stack0xffffffd8);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_10 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_10);
      DAT_01568cf0 = *puVar6;
    }
  }
  bVar1 = *(byte *)((int)this + 0x20);
  if (cVar11 == '\0') {
    *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) & 0xfffffffe;
  }
  else {
    *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) | 1;
  }
  if (((bVar1 & 1) != 0) && (cVar11 == '\0')) {
    FUN_00b2f140((int)this);
  }
  if ((*(byte *)((int)this + 0x20) & 1) != 0) {
    iVar7 = FUN_01021260();
    iVar7 = *(int *)(iVar7 + 0x13c);
    iVar14 = (*(int *)(iVar7 + 0xc0) - *(int *)(iVar7 + 0xbc)) / 0xc;
    if (0 < iVar14) {
      iVar12 = 0;
      do {
        piVar4 = (int *)FUN_00b33f40();
        puVar8 = (uint *)(*(int *)(iVar7 + 0xbc) + iVar12);
        pvVar3 = (void *)FUN_00b3d420();
        piVar9 = (int *)FUN_00b90410(pvVar3,puVar8);
        if (piVar9 != (int *)0x0) {
          puVar8 = (uint *)(**(code **)(*piVar9 + 0x18))((void *)(piVar9));
          pvVar3 = (void *)FUN_00401090();
          pvVar3 = FUN_004df440(pvVar3,puVar8);
          if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + 0x504) != 0)) {
            uStack_c = *(undefined4 *)((int)pvVar3 + 0x504);
            uStack_8 = *(undefined4 *)((int)pvVar3 + 0x508);
            uStack_4 = *(undefined4 *)((int)pvVar3 + 0x50c);
            uVar10 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), &uStack_c,2,&DAT_0167e0a0,&DAT_01568d04,1);
            (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), uVar10);
          }
        }
        iVar12 = iVar12 + 0xc;
        iVar14 = iVar14 + -1;
        this = local_14;
        piVar4 = local_18;
      } while (iVar14 != 0);
    }
  }
  if ((param_1 != &DAT_00dbdba1) && ((*(uint *)((int)this + 0x20) >> 1 & 1) != 0)) {
    pvVar3 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00b2d1d0,&LAB_00b1e500,0x2a8fb3f);
    puVar13 = (undefined *)(*(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2);
    param_1 = (undefined *)0x0;
    if (puVar13 != (undefined *)0x0) {
      do {
        piVar4 = *(int **)(*(int *)(pcVar5 + 4) + (int)param_1 * 4);
        if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[0x4f], iVar7 != 0)) {
          iVar14 = piVar4[0x50];
          uVar10 = 0;
          pvVar3 = (void *)FUN_00b3d3c0();
          pvVar3 = (void *)FUN_00b74e90(pvVar3,iVar7,uVar10,iVar14);
          if ((pvVar3 != (void *)0x0) &&
             (FUN_00b73de0(pvVar3,'\0'), *(int *)((int)pvVar3 + 100) == 0)) {
            FUN_00b725e0(pvVar3,'\x01');
          }
          pvVar3 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar3,piVar4);
        }
        param_1 = param_1 + 1;
        this = local_14;
        piVar4 = local_18;
      } while (param_1 < puVar13);
    }
  }
  *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) & 0xfffffffd;
  if ((*(uint *)((int)this + 0x20) >> 2 & 1) != 0) {
    FUN_00b2d7c0(this,0xffffffff,0xffffffff,1);
  }
  *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) & 0xfffffffb;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef puStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_01568cf0
#undef DAT_0167e0a0
#define DAT_01568cf0 (*(int *)GIMG(0x1568cf0))
#define DAT_0167e0a0 (*(float *)GIMG(0x167e0a0))

// FUN_01070290 @ 0x01070290 (SporeApp(V2).c:1978417) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_01070290_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_01070861();
  undefined4 stack0xffffff84;
  undefined4 stack0xfffffffc;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define aiStack_54 GHIDRA_FARR(int, [20], 0x54)
  
  iVar3 = FUN_01002bd0();
  piVar4 = (int *)FUN_00a1ad60(iVar3);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x9073163b);
  }
  piVar10 = *(int **)((int)param_1 + 0x238);
  if (piVar4 != piVar10) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x238) = piVar4;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar5);
  }
  piVar10 = *(int **)((int)param_1 + 0x254);
  if (piVar4 != piVar10) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x254) = piVar4;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 8))((void *)(piVar10));
    }
  }
  cSPUILayout_Init(*(void **)((int)param_1 + 0x254),(int *)&DAT_015b92ac,'\0',0x5b598fa);
  piVar4 = (int *)PropertyManager();
  uVar11 = 0x22631cd0;
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  if (((cVar2 != '\0') &&
      (uVar11 = FUN_006a0ae0((int *)&stack0xfffffffc,(int *)0x98f1dfd8,(int)&iStack_58,aiStack_54,
                             uVar11), (char)uVar11 != '\0')) && (iStack_5c = 0, 0 < iStack_58)) {
    iStack_70 = 0;
    do {
      piVar4 = (int *)PropertyManager();
      (**(code **)(*piVar4 + 0x2c))
                ((void *)(piVar4), *(undefined4 *)(iStack_70 + aiStack_54[0]),0x30608f0c,&stack0xffffff84);
      iStack_70 = iStack_70 + 0xc;
      iStack_5c = iStack_5c + 1;
    } while (iStack_5c < iStack_58);
  }
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x140,&DAT_013f6b3c,0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_0106da70(piVar4);
    *piVar4 = (int)&PTR_FUN_0149c32c;
    piVar4[1] = (int)&PTR_LAB_0149c2c0;
    piVar4[3] = (int)&PTR_LAB_0149c324;
  }
  piVar10 = *(int **)((int)param_1 + 0x298);
  if (piVar4 != piVar10) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x298) = piVar4;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
  }
  iVar3 = **(int **)((int)param_1 + 0x298);
  piVar10 = DAT_015b942c;
  uVar11 = DAT_015b9430;
  uVar9 = DAT_015b9434;
  uVar6 = rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x224));
  cVar2 = (**(code **)(iVar3 + 0x1c))(uVar6,piVar10,uVar11,uVar9);
  piVar4 = *(int **)((int)param_1 + 0x298);
  if (cVar2 == '\0') {
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x298) = 0;
      pcVar8 = *(code **)(*piVar4 + 4);
      goto LAB_010707b1;
    }
  }
  else {
    pcVar8 = *(code **)(*piVar4 + 0x24);
LAB_010707b1: ;
    (*pcVar8)();
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x160,&DAT_013f6b3c,0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_0106e2d0(puVar5);
  }
  piVar1 = *(int **)((int)param_1 + 0x29c);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x29c) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar3 = **(int **)((int)param_1 + 0x29c);
  uVar11 = DAT_015b9438;
  uVar9 = DAT_015b943c;
  uVar6 = DAT_015b9440;
  uVar7 = rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x224));
  cVar2 = (**(code **)(iVar3 + 0x1c))(uVar7,uVar11,uVar9,uVar6);
  piVar4 = *(int **)((int)param_1 + 0x29c);
  if (cVar2 == '\0') {
    if (piVar4 == (int *)0x0) goto LAB_01070861;
    *(undefined4 *)((int)param_1 + 0x29c) = 0;
    pcVar8 = *(code **)(*piVar4 + 4);
  }
  else {
    pcVar8 = *(code **)(*piVar4 + 0x24);
  }
  (*pcVar8)();
LAB_01070861: ;
  FUN_0106e3e0(param_1);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  return;
}
#undef iStack_70
#undef iStack_5c
#undef iStack_58
#undef aiStack_54
