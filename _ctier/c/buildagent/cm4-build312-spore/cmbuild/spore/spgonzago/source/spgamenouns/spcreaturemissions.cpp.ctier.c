/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c2e3c0 @ 0x00c2e3c0 (SporeApp(V2).c:1315551) [ci_lift, frame, reloc_const]
undefined4 FUN_00c2e3c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  char cVar1;
  undefined4 uVar2;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  cVar1 = FUN_00b18590(this,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1572560)),0x1a80d26);
  uVar2 = FUN_00692900(local_a14,param_1);
  if (((char)uVar2 != '\0') && (cVar1 != '\0')) {
    return 1;
  }
  return 0;
}
#undef local_a14

// FUN_00c2e4f0 @ 0x00c2e4f0 (SporeApp(V2).c:1315593) [ci_lift, regvars, vcall_this]
uint FUN_00c2e4f0_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  uint uVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0xc0))((void *)(this));
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_006a1250(piVar1,0xff60c676,param_1,unaff_retaddr,param_1);
    return uVar2;
  }
  return 0;
}

// FUN_00c2e520 @ 0x00c2e520 (SporeApp(V2).c:1315610) [vcall_this]
void FUN_00c2e520(int param_1)
{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  int *piVar4;
  longlong lVar5;
  
  iVar1 = param_1 + 0x38;
  cVar2 = FUN_00feba90(iVar1);
  if (cVar2 != '\0') {
    lVar5 = FUN_00bc3190(iVar1);
    if (((int)((ulonglong)lVar5 >> 0x20) != 0) || (3000 < (uint)lVar5)) {
      FUN_00bc3110(iVar1);
      puVar3 = (undefined *)FUN_00b5b800();
      if (puVar3 == &DAT_01654c01) {
        piVar4 = (int *)FUN_00d37cb0();
      }
      else if (puVar3 == &DAT_01654c02) {
        piVar4 = (int *)FUN_00cd3440();
      }
      else {
        if (puVar3 != &DAT_01654c04) {
          return;
        }
        piVar4 = (int *)FUN_00d004b0();
      }
      if (piVar4 != (int *)0x0) {
        if (*(int *)(param_1 + 0x7c) == 5) {
          (**(code **)(*piVar4 + 0x30))((void *)(piVar4), param_1);
        }
        (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0);
      }
    }
  }
  return;
}

// FUN_00c2e5a0 @ 0x00c2e5a0 (SporeApp(V2).c:1315651) [ci_lift, vcall_this]
void FUN_00c2e5a0_ghidra(int param_1)
{
  char cVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_00c449c0(param_1);
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c01) {
    piVar3 = (int *)FUN_00d37cb0();
  }
  else if (puVar2 == &DAT_01654c02) {
    piVar3 = (int *)FUN_00cd3440();
  }
  else {
    if (puVar2 != &DAT_01654c04) {
      return;
    }
    piVar3 = (int *)FUN_00d004b0();
  }
  cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1);
  if (cVar1 != '\0') {
    FUN_005ca880();
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      FUN_00435ed0(0xc871d6e,uVar4);
      return;
    }
    FUN_00435ed0(0xc871d6e,0);
  }
  return;
}

// FUN_00c2e820 @ 0x00c2e820 (SporeApp(V2).c:1315711) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c2e820_ghidra(int param_1)
{
  void *this;
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  puVar1 = (uint *)(param_1 + 0x80);
  piVar2 = (int *)0x0;
  this = (void *)FUN_00b3d4c0();
  return (undefined4)FUN_00ba3f90(this,puVar1,piVar2,piVar3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c2ed20 @ 0x00c2ed20 (SporeApp(V2).c:1315849) [ci_lift, frame, vcall_this]
void FUN_00c2ed20_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  float10 fVar10;
  uint *puVar11;
  undefined4 *puVar12;
  float fVar13;
  undefined4 *puVar14;
  char cVar15;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar2 = (void *)FUN_00b3d4c0();
  iVar7 = *(int *)((int)this + 0x90);
  iVar5 = *(int *)((int)this + 0xa0);
  iVar1 = *(int *)((int)this + 0x8c);
  puVar11 = (uint *)((int)this + 0x80);
  uVar3 = FUN_00ba4370(pvVar2,puVar11);
  *(undefined4 *)((int)this + 0x8c) = uVar3;
  uVar3 = FUN_00ba4390(pvVar2,puVar11);
  *(undefined4 *)((int)this + 0x90) = uVar3;
  iVar4 = FUN_00ba3f90(pvVar2,puVar11,(int *)0x0,(int *)0x0);
  *(int *)((int)this + 0xa0) = iVar4;
  if (*(int *)((int)this + 0x7c) != 5) {
    if ((((iVar1 != *(int *)((int)this + 0x8c)) && (iVar5 != iVar4)) &&
        (*(int *)((int)this + 0xa4) != 0)) &&
       ((*(int *)((int)this + 0x8c) == *(int *)((int)this + 0xbc) && (iVar4 == 6)))) {
      uVar3 = FUN_00435e90();
      FUN_00435ed0(0xc871d6e,uVar3);
      (**(code **)(*(int *)this + 0x78))((void *)(this));
      puVar14 = &uStack_18;
      puVar12 = &uStack_c;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      puVar8 = puVar11;
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00b1fdb0(iVar5);
      puVar6 = (uint *)FUN_00c0bc00(iVar5);
      FUN_00e39710(0x43715491,puVar6,puVar8,puVar12,puVar14);
      (**(code **)(*(int *)this + 0x6c))((void *)(this));
      fVar10 = FUN_00c03440(*(int *)((int)this + 0xc0));
      iVar5 = (int)ROUND((float)(fVar10 * (float10)*(int *)((int)this + 0x94)));
      fVar13 = (float)iVar5;
      *(int *)((int)this + 0x9c) = iVar5;
      FUN_00d2e8a0(fVar13);
      cVar15 = '\x01';
      iVar5 = FUN_00b3d300();
      pvVar2 = (void *)FUN_00f67d90(iVar5);
      FUN_00c756a0(pvVar2,fVar13,cVar15);
      puVar14 = (undefined4 *)0xcdb3f5d8;
      puVar8 = puVar11;
      pvVar2 = (void *)FUN_0067cb30();
      FUN_0060d860(pvVar2,puVar14,puVar8);
    }
    if (((iVar7 != *(int *)((int)this + 0x90)) && (*(int *)((int)this + 0xa8) != 0)) &&
       ((*(int *)((int)this + 0x90) == *(int *)((int)this + 0xb0) &&
        (*(int *)((int)this + 0xa0) == 5)))) {
      uVar3 = FUN_00435e90();
      FUN_00435ed0(0xc871d6e,uVar3);
      (**(code **)(*(int *)this + 0x78))((void *)(this));
      puVar14 = &uStack_c;
      puVar12 = &uStack_18;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      iVar7 = FUN_00b3d300();
      iVar7 = FUN_00b1fdb0(iVar7);
      puVar8 = (uint *)FUN_00c0bc00(iVar7);
      FUN_00e39710(0xb4987e04,puVar8,puVar11,puVar12,puVar14);
      (**(code **)(*(int *)this + 0x6c))((void *)(this));
      fVar10 = FUN_00c03440(*(int *)((int)this + 0xc0));
      iVar7 = (int)ROUND((float)(fVar10 * (float10)*(int *)((int)this + 0x98)));
      fVar13 = (float)iVar7;
      *(int *)((int)this + 0x9c) = iVar7;
      FUN_00d2e8a0(fVar13);
      cVar15 = '\0';
      iVar7 = FUN_00b3d300();
      pvVar2 = (void *)FUN_00f67d90(iVar7);
      FUN_00c756a0(pvVar2,fVar13,cVar15);
    }
  }
  piVar9 = FUN_00d539d0();
  iVar7 = FUN_00d52e10((int)piVar9);
  if (*(uint *)((int)this + 0xb0) <= *(uint *)((int)this + 0x90)) {
    *param_1 = 0;
    *param_2 = 0x602c1346;
    return;
  }
  if (*(uint *)((int)this + 0xbc) <= *(uint *)((int)this + 0x8c)) {
    *param_1 = ((iVar7 < 1) - 1 & 0xa84c376f) + 0xdc9fb12c;
    *param_2 = 0;
    return;
  }
  if (*(int *)((int)this + 0xa0) == 5) {
    *param_1 = 0xa0065a8;
    *param_2 = (-(uint)(*(char *)((int)this + 0xc4) != '\0') & 0xd7a75edd) + 0x281fbe06;
    return;
  }
  if (*(char *)((int)this + 0xc4) != '\0') {
    *param_1 = 0x240d5188;
    *param_2 = -0x38e31d;
    return;
  }
  *param_1 = ((iVar7 < 1) - 1 & 0x18ef9bed) + 0x4fd8b903;
  *param_2 = 0x281fbe06;
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c2f430 @ 0x00c2f430 (SporeApp(V2).c:1316149) [ci_lift, frame, vcall_this]
undefined4 FUN_00c2f430_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x80) + 0x24))((void *)(*(int *)((int)this + 0x80)), 0x1d99aa90);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 10)) {
      puVar2 = FUN_0041ea00(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00c2f650 @ 0x00c2f650 (SporeApp(V2).c:1316273) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c2f650_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  int *piVar5;
  
  piVar1 = *(int **)(param_1 + 0x80);
  piVar5 = (int *)0x0;
  FUN_00b3d300();
  piVar2 = (int *)FUN_00b1f9d0();
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
  pvVar4 = (void *)FUN_00b3d2c0();
  FUN_00d00a10(pvVar4,pfVar3,piVar2,piVar5);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c2f690 @ 0x00c2f690 (SporeApp(V2).c:1316302) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00c2f690_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  if (param_1[0x1f] != 5) {
    param_1[0x1f] = 5;
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    piVar6 = (int *)param_1[0x20];
    uVar10 = 1;
    FUN_00b3d300();
    uVar1 = FUN_00b1f9d0();
    uVar2 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
    pvVar3 = (void *)FUN_00b3d2c0();
    iVar4 = FUN_00d00a70(pvVar3,uVar2,uVar1,uVar10);
    if (iVar4 == 4) {
      puVar7 = (undefined4 *)0x2;
    }
    else {
      iVar4 = param_1[0x20];
      piVar6 = (int *)FUN_00b3d240();
      iVar5 = *piVar6;
      uVar1 = (**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120), &DAT_0168de6c);
      (**(code **)(iVar5 + 0x60))(0x1046f5ef,uVar1);
      FUN_00ba58e0((int *)param_1[0x20],6);
      puVar7 = (undefined4 *)&DAT_00000001;
    }
    uVar11 = 0xdcdf2f2f;
    pvVar3 = (void *)FUN_00cd3440();
    FUN_00b707a0(pvVar3,uVar11);
    piVar6 = (int *)param_1[0x20];
    puVar9 = puVar7;
    pvVar3 = (void *)FUN_00cd40b0();
    uVar1 = FUN_00cdb3a0(pvVar3,puVar9,piVar6);
    if (puVar7 == (undefined4 *)&DAT_00000001) {
      pcVar8 = "TRG_TotemPole_Conquer";
      puVar9 = puVar7;
      pvVar3 = (void *)FUN_00b3d4d0();
      iVar4 = FUN_00ae0930(pvVar3,(int)pcVar8,(char)puVar7,puVar9);
      iVar5 = (**(code **)(*(int *)param_1[0x20] + 0xac))();
      if (iVar5 == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(iVar5 + 0x34);
      }
      iVar5 = iVar4;
      puVar7 = FUN_00ad7a30(auStack_30,piVar6);
      puVar9 = (undefined4 *)0xd749c1;
      pvVar3 = (void *)FUN_00b3d4d0();
      FUN_00ae09b0(pvVar3,puVar9,puVar7,iVar5);
      FUN_00ad7ad0((int)auStack_30);
      if (param_1[0x20] == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(param_1[0x20] + 0x120);
      }
      puVar7 = FUN_00ad7a30(auStack_30,piVar6);
      puVar9 = (undefined4 *)0xe44aea33;
      pvVar3 = (void *)FUN_00b3d4d0();
      FUN_00ae09b0(pvVar3,puVar9,puVar7,iVar4);
      FUN_00ad7ad0((int)auStack_30);
      iVar4 = FUN_00cd40b0();
      uVar1 = FUN_00cdab10(iVar4);
    }
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}
#undef auStack_30

// FUN_00c2fa50 @ 0x00c2fa50 (SporeApp(V2).c:1316478) [frame, vcall_this]
void FUN_00c2fa50(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 0;
  local_4 = 0;
  FUN_00c2ed20(param_1,&local_8,&local_4);
  if (local_8 == 0) {
    piVar1 = *(int **)((int)param_1 + 0xa4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xa4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  else {
    piVar3 = (int *)PropertyManager();
    piVar1 = *(int **)((int)param_1 + 0xa4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xa4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_8,0x5267de50,(undefined4 *)((int)param_1 + 0xa4));
  }
  iVar2 = local_4;
  if (local_4 == 0) {
    piVar1 = *(int **)((int)param_1 + 0xa8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xa8) = 0;
                    // WARNING: Could not recover jumptable at 0x00c2fb23. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  else {
    piVar3 = (int *)PropertyManager();
    piVar1 = *(int **)((int)param_1 + 0xa8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xa8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar2,0x5267de50,(undefined4 *)((int)param_1 + 0xa8));
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00c2fd20 @ 0x00c2fd20 (SporeApp(V2).c:1316608) [ci_lift, regvars, stackref, vcall_this]
void FUN_00c2fd20_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  
  *(undefined4 *)((int)this + 0x78) = param_1;
  piVar4 = (int *)PropertyManager();
  piVar2 = *(int **)((int)this + 0x80);
  piVar1 = (int *)((int)this + 0x80);
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *(undefined4 *)((int)this + 0x78),0x5267de50);
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x393f7f7d,&stack0xfffffff8);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)((int)this + 0x88) = *puVar5;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x1ecff7aa,&stack0xfffffff8);
    if ((cVar3 != '\0') && (*(short *)((int)this + 0x92) == 9)) {
      puVar5 = FUN_0041e990(piVar1);
      *(undefined4 *)((int)this + 0x84) = *puVar5;
    }
  }
  return;
}

// FUN_00c2fea0 @ 0x00c2fea0 (SporeApp(V2).c:1316658) [code_label, vcall_this]
void FUN_00c2fea0(int param_1)
{
  extern uint LAB_00c2ff14();
  int *piVar1;
  bool bVar2;
  int *piVar3;
  float *pfVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  int *piVar9;
  float fVar10;
  
  piVar1 = *(int **)(param_1 + 0x80);
  piVar9 = (int *)0x0;
  iVar7 = 0x57e2f080;
  FUN_00b3d300();
  piVar3 = (int *)FUN_00b1f9d0();
  pfVar4 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
  pvVar5 = (void *)FUN_00b3d2c0();
  fVar8 = FUN_00d00a10(pvVar5,pfVar4,piVar3,piVar9);
  fVar10 = (float)fVar8;
  pvVar5 = (void *)FUN_00b3d2c0();
  iVar6 = FUN_00d00780(pvVar5,fVar10);
  if (1 < iVar6) {
    iVar7 = 0x3d61df6c;
  }
  iVar6 = FUN_00c8f3a0(*(int **)(param_1 + 0x80));
  if (iVar6 == 0) {
    bVar2 = FUN_00c905a0(*(int *)(param_1 + 0x80));
    if (!bVar2) goto LAB_00c2ff14;
    iVar7 = -0xe1f22dc;
  }
  else {
LAB_00c2ff14: ;
    if (iVar7 == 0) {
      piVar1 = *(int **)(param_1 + 0x84);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x84) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      goto LAB_00c2ff6b;
    }
  }
  piVar3 = (int *)PropertyManager();
  piVar1 = *(int **)(param_1 + 0x84);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x84) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar7,0x5267de50,(undefined4 *)(param_1 + 0x84));
LAB_00c2ff6b: ;
  piVar3 = (int *)PropertyManager();
  piVar1 = *(int **)(param_1 + 0x88);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x88) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xf1e0dd24,0x5267de50,(undefined4 *)(param_1 + 0x88));
  return;
}

// FUN_00c30100 @ 0x00c30100 (SporeApp(V2).c:1316744) [vcall_this]
void FUN_00c30100(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 0x78) = param_1;
  piVar2 = (int *)PropertyManager();
  piVar1 = *(int **)((int)this + 0x80);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x80) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))
            ((void *)(piVar2), *(undefined4 *)((int)this + 0x78),0x5267de50,(undefined4 *)((int)this + 0x80));
  return;
}

// FUN_00c301c0 @ 0x00c301c0 (SporeApp(V2).c:1316796)
void FUN_00c301c0(void *this, int param_1)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0xb28);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0xb2c);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0xb30);
  iVar1 = FUN_00c0c1a0(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(iVar1 + 0x3fc);
    *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(iVar1 + 0x400);
    *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(iVar1 + 0x404);
    *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(iVar1 + 0x408);
    *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(iVar1 + 0x40c);
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(iVar1 + 0x418);
    *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(iVar1 + 0x420);
    *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(iVar1 + 0x330);
    *(undefined1 *)((int)this + 0xc4) = *(undefined1 *)(iVar1 + 0x389);
  }
  FUN_00c2fa50(this);
  return;
}

// FUN_00c30540 @ 0x00c30540 (SporeApp(V2).c:1316879) [ci_lift, regvars, stackref, vcall_this]
void FUN_00c30540_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffffec;
  short sVar1;
  int *piVar2;
  short *psVar3;
  short *psVar4;
  undefined4 unaff_ESI;
  int in_stack_ffffffec;
  
  piVar2 = (int *)(**(code **)(*(int *)this + 0xc0))((void *)(this));
  if (piVar2 != (int *)0x0) {
    FUN_006b5060((undefined4 *)&stack0xffffffec);
    FUN_006a1360(piVar2,0xadf78285,&stack0xffffffec,unaff_ESI,in_stack_ffffffec);
    psVar3 = (short *)SP_cString_c_str((int)&stack0xffffffec);
    sVar1 = *psVar3;
    psVar4 = psVar3;
    while (sVar1 != 0) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    FUN_00423650(param_1,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
    SP_cString_cString((int *)&stack0xffffffec);
  }
  return;
}

// FUN_00c305b0 @ 0x00c305b0 (SporeApp(V2).c:1316908) [ci_lift, frame, regvars, vcall_this]
void FUN_00c305b0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  short *psVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar3;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0xc0))((void *)(this));
  if (piVar1 != (int *)0x0) {
    if (*(int *)((int)this + 0x7c) == 3) {
      FUN_006b5060(aiStack_14);
      uVar3 = 0x34255d1e;
    }
    else {
      if (*(int *)((int)this + 0x7c) != 5) {
        return;
      }
      FUN_006b5060(aiStack_14);
      uVar3 = 0xd2f7cd25;
    }
    FUN_006a1360(piVar1,uVar3,aiStack_14,unaff_EDI,unaff_ESI);
    psVar2 = (short *)SP_cString_c_str((int)aiStack_14);
    FUN_005c3d90(param_1,psVar2);
    SP_cString_cString(aiStack_14);
  }
  return;
}
#undef aiStack_14

// FUN_00c30780 @ 0x00c30780 (SporeApp(V2).c:1316941) [ci_lift, frame, vcall_this]
void FUN_00c30780_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  uint uVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar2 = (**(code **)(*(int *)this + 0x58))((void *)(this));
  uVar3 = (**(code **)(*(int *)this + 0x54))((void *)(this));
  if (uVar3 < uVar2) {
    SP_cString_cString_df0910(aiStack_14,0xad56080c,0x53b644df);
    psVar4 = (short *)SP_cString_c_str((int)aiStack_14);
    sVar1 = *psVar4;
    psVar5 = psVar4;
    while (sVar1 != 0) {
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
    }
    FUN_00423650(param_1,psVar4,psVar4 + ((int)psVar5 - (int)psVar4 >> 1));
    SP_cString_cString(aiStack_14);
  }
  return;
}
#undef aiStack_14

// FUN_00f392b0 @ 0x00f392b0 (SporeApp(V2).c:1789607) [frame, vcall_this]
uint FUN_00f392b0(undefined4 *param_1, void *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  int iVar12;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar12 = 0;
  local_1c = (int *)0x0;
  uVar4 = FUN_005bf0e0(param_1,&local_1c);
  cVar2 = (char)uVar4;
  if (cVar2 != '\0') {
    if ((((param_3 < 0) && (param_3 = iVar12, local_1c != (int *)0x0)) &&
        (cVar3 = (**(code **)(*local_1c + 0x24))((void *)(local_1c), 0x5888ef41,&local_18), cVar3 != '\0')) &&
       (*(short *)((int)local_18 + 0x12) == 9)) {
      piVar5 = FUN_0041e990(local_18);
      param_3 = *piVar5;
    }
    iVar12 = 0x7cea000;
    if (0 < param_3) {
      iVar6 = SP_W1G2_55_FindModelPart(param_1,0x2db6dad3);
      if (iVar6 == 0) {
        iVar6 = SP_W1G2_55_FindModelPart(param_1,-0x414ad735);
        iVar7 = SP_W1G2_55_FindModelPart(param_1,-0x8e05cef);
        iVar8 = SP_W1G2_55_FindModelPart(param_1,-0x52a9f7f4);
        iVar9 = SP_W1G2_55_FindModelPart(param_1,-0x5bd98cf5);
        iVar6 = SP_W1G2_55_KeyCombine(iVar9,iVar8,iVar7,iVar6);
      }
      if (iVar6 < -0x3093d54b) {
        if (iVar6 == -0x3093d54c) {
          iVar12 = 0x7cea700;
        }
        else if (iVar6 < -0x4bf2de78) {
          if (iVar6 == -0x4bf2de79) {
            iVar12 = 0x7cea200;
          }
          else if (iVar6 == -0x631b9c64) {
            iVar12 = 0x7cea500;
          }
          else if (iVar6 == -0x5a9a917c) {
            iVar12 = 0x7cea900;
          }
        }
        else if (iVar6 == -0x4bc93f44) {
          iVar12 = 0x7cea400;
        }
        else if (iVar6 == -0x48346086) {
          iVar12 = 0x7cea600;
        }
      }
      else if (iVar6 < 0x2b35f524) {
        if (iVar6 == 0x2b35f523) {
          iVar12 = 0x7cea300;
        }
        else if (iVar6 == -0x2637f91c) {
          iVar12 = 0x7cea800;
        }
        else if (iVar6 == -0x6992bd7) {
          iVar12 = 0x7ceaa00;
        }
      }
      else if (iVar6 == 0x50fee6bf) {
        iVar12 = 0x7cea100;
      }
      iVar12 = iVar12 + -1 + param_3;
    }
    SP_cString_cString_df0910(local_14,0x623d2fc0,iVar12);
    psVar10 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar10;
    psVar11 = psVar10;
    while (sVar1 != 0) {
      psVar11 = psVar11 + 1;
      sVar1 = *psVar11;
    }
    FUN_00423650(param_2,psVar10,psVar10 + ((int)psVar11 - (int)psVar10 >> 1));
    uVar4 = SP_cString_cString(local_14);
  }
  if (local_1c != (int *)0x0) {
    uVar4 = (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),cVar2);
}
#undef local_1c
#undef local_18
#undef local_14

// FUN_013365f0 @ 0x013365f0 (SporeApp(V2).c:2455879) [code_label, frame]
void FUN_013365f0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mMissionID";
  local_3c[1] = (char *)0xd40fe082;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x78;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572560;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mState";
  local_3c[1] = (char *)0x740fe08e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x7c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157259c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
