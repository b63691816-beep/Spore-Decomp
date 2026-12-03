/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d49270 @ 0x00d49270 (SporeApp(V2).c:1495839) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00d49270(int param_1)
{
  void *this;
  char cVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  piVar2 = (int *)FUN_00d1e610();
  if (piVar2 != (int *)0x0) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c10) {
      this = *(void **)(DAT_016c7aa4 + 0x78);
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00b1fdb0(iVar4);
      piVar5 = FUN_00c0ee90(iVar4);
      cVar1 = FUN_00f1b360(this,(char *)piVar5);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    iVar4 = (**(code **)(*piVar2 + 0xb0))((void *)(piVar2));
    if (param_1 < iVar4) {
      uVar6 = FUN_00d1f650(piVar2,param_1);
      return uVar6;
    }
    puVar3 = (undefined *)FUN_00b5b800();
    if ((puVar3 == &DAT_01654c02) && (param_1 - iVar4 < 6)) {
      uVar6 = FUN_00d1fb30(param_1 - iVar4);
      return uVar6;
    }
  }
  return 1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d49300 @ 0x00d49300 (SporeApp(V2).c:1495881) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d49300_ghidra(int param_1)
{
  extern undefined4 _DAT_00000000;
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)FUN_00d48b50(0x4c61b50);
  if (param_1 == 1) {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    }
    uVar4 = 4;
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    piVar2 = (int *)FUN_00d48b50(0x4c61dd9);
    if (piVar2 == (int *)0x0) {
      (**(code **)(_DAT_00000000 + 0x28))(4,1);
      bVar1 = false;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
      bVar1 = false;
    }
  }
  else {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    }
    uVar4 = 4;
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
    piVar2 = (int *)FUN_00d48b50(0x4c61dd9);
    if (piVar2 == (int *)0x0) {
      (**(code **)(_DAT_00000000 + 0x28))(4,0);
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    }
    bVar1 = true;
  }
  if (bVar1) {
    if (bVar1) {
      iVar3 = 0x53efdc0;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 0x53efdc8;
  }
  piVar2 = (int *)FUN_00d48b50(iVar3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  }
  if (param_1 == 0) {
    iVar3 = 0x53efdc8;
  }
  else if (param_1 == 1) {
    iVar3 = 0x53efdc0;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)FUN_00d48b50(iVar3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,uVar4);
  }
  return;
}

// FUN_00d49450 @ 0x00d49450 (SporeApp(V2).c:1495962) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
void FUN_00d49450_ghidra(void)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  
  iVar4 = DAT_0169e3ec;
  iVar2 = 0;
  do {
    *(undefined4 *)(iVar4 + iVar2 * 8) = 0xffffffff;
    *(undefined1 *)(iVar4 + 4 + iVar2 * 8) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x19);
  piVar3 = (int *)FUN_00d1e610();
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0xb0))((void *)(piVar3));
    iVar2 = 0;
    if (0 < iVar4) {
      do {
        uVar5 = (**(code **)(*piVar3 + 0xb4))((void *)(piVar3), iVar2);
        bVar1 = FUN_00d48f20(uVar5);
        if (((bVar1) && (bVar1 = FUN_00d1fa20(uVar5), bVar1)) &&
           (iVar6 = EA_Audio_Eapd_trigger_new(uVar5), -1 < iVar6)) {
          *(int *)(DAT_0169e3ec + iVar6 * 8 + *(int *)(uVar5 + 0xc) * 0x28) = iVar2;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
    }
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 == &DAT_01654c02) {
      iVar6 = 0;
      iVar2 = 0x34;
      do {
        puVar7 = FUN_00d1e660();
        uVar5 = *(uint *)(puVar7 + iVar2);
        bVar1 = FUN_00d48f20(uVar5);
        if (((bVar1) && (bVar1 = FUN_00d1fa20(uVar5), bVar1)) &&
           (iVar8 = EA_Audio_Eapd_trigger_new(uVar5), -1 < iVar8)) {
          *(int *)(DAT_0169e3ec + iVar8 * 8 + *(int *)(uVar5 + 0xc) * 0x28) = iVar4 + iVar6;
        }
        iVar2 = iVar2 + 4;
        iVar6 = iVar6 + 1;
      } while (iVar2 < 0x4c);
    }
    FUN_00b5b800();
    iVar4 = 0;
    if (0 < *(int *)(DAT_0169e3ec + 200)) {
      do {
        switch(iVar4) {
        case 0: ;
        case 1: ;
        case 2: ;
        case 4: ;
          FUN_00b5b800();
                    // WARNING: Could not recover jumptable at 0x00d48d6d. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(&DAT_00d48f0c + iVar4 * 4))(unaff_ESI,unaff_EBX,unaff_EBP);
          return;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(DAT_0169e3ec + 200));
    }
    return;
  }
  return;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d49560 @ 0x00d49560 (SporeApp(V2).c:1496040)
float10 FUN_00d49560(int param_1)
{
  int iVar1;
  undefined *puVar2;
  float10 fVar3;
  
  iVar1 = FUN_00d1e610();
  if (iVar1 != 0) {
    if ((-1 < param_1) && (param_1 < *(int *)(iVar1 + 0xc2c) - *(int *)(iVar1 + 0xc28) >> 4)) {
      return (float10)*(float *)(param_1 * 0x10 + 4 + *(int *)(iVar1 + 0xc28));
    }
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c02) {
      fVar3 = FUN_00d200a0(param_1);
      return fVar3;
    }
  }
  return (float10)0;
}

// FUN_00d495b0 @ 0x00d495b0 (SporeApp(V2).c:1496063) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00d495b0_ghidra(int *param_1)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  void *pvVar8;
  
  uVar1 = FUN_00d49270((int)param_1);
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00b1fdb0(iVar2);
  if (piVar3 != (int *)0x0) {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    iVar4 = FUN_00d2e490();
    if (iVar4 == 0) {
      iVar2 = *(int *)(iVar2 + 0xe74);
    }
    else if (iVar4 == 1) {
      iVar2 = *(int *)(iVar2 + 0xe70);
    }
    else {
      iVar2 = -1;
    }
    if ((param_1 != (int *)0xffffffff) &&
       (iVar4 = (**(code **)(*piVar3 + 0xb0))((void *)(piVar3)), (int)param_1 < iVar4)) {
      iVar4 = (**(code **)(*piVar3 + 0xb4))((void *)(piVar3), param_1);
      if (*(int *)(iVar4 + 0xc) == 0) {
        piVar3[0x39d] = (int)param_1;
      }
      else if (*(int *)(iVar4 + 0xc) == 1) {
        piVar3[0x39c] = (int)param_1;
      }
    }
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00b1fdb0(iVar4);
    iVar5 = FUN_00d2e490();
    if (iVar5 == 0) {
      iVar4 = *(int *)(iVar4 + 0xe74);
    }
    else if (iVar5 == 1) {
      iVar4 = *(int *)(iVar4 + 0xe70);
    }
    else {
      iVar4 = -1;
    }
    if ((iVar2 != iVar4) && (piVar3 = (int *)FUN_00d48b50(0x7e495e0), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
  }
  switch(uVar1) {
  case 0: ;
    uVar1 = FUN_00d49110((int)param_1);
    if ((char)uVar1 == '\0') {
      uVar6 = FUN_00435e90();
      FUN_00435ed0(0xa03e74b2,uVar6);
    }
    FUN_00d48b00(param_1);
    return GHIDRA_UNKNOWN_RET;
  case 2: ;
    iVar2 = -0x3cf32fac;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 3: ;
  case 4: ;
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c10) {
      iVar2 = -0x30abf278;
      pvVar8 = (void *)FUN_0067cac0();
      return (undefined4)FUN_0067c830(pvVar8,iVar2);
    }
    break;
  case 6: ;
    iVar2 = -0x76cecc50;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 8: ;
    iVar2 = 0x5b8e12c;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 10: ;
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 == &DAT_01654c01) {
      iVar2 = 0x55e2f180;
      pvVar8 = (void *)FUN_0067cac0();
      return (undefined4)FUN_0067c830(pvVar8,iVar2);
    }
    iVar2 = 0x423b4b69;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 0xb: ;
    iVar2 = -0x600ce84;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 0xc: ;
    iVar2 = 0x3b052a35;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 0xd: ;
    iVar2 = -0x5aae4996;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 0xe: ;
    iVar2 = -0x1ce885bd;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 0xf: ;
    iVar2 = -0x5f204389;
    pvVar8 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar8,iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d49820 @ 0x00d49820 (SporeApp(V2).c:1496193) [code_label, frame, vcall_this]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
undefined4 FUN_00d49820(undefined *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d4983f();
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
LAB_00d4983f: ;
    iVar2 = FUN_00d2e490();
    if (param_1 == (undefined *)0x4c61b50) {
      FUN_00d2e4a0(0,'\x01');
      iVar5 = FUN_00d2e490();
      if (iVar2 != iVar5) {
        piVar3 = (int *)FUN_00d48b50(0x7e495e0);
        iVar5 = 0;
        if (piVar3 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
        }
      }
LAB_00d4990a: ;
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    if (param_1 == (undefined *)0x4c61dd9) {
      FUN_00d2e4a0(1,'\x01');
      iVar5 = FUN_00d2e490();
      if (iVar2 != iVar5) {
        uVar4 = FUN_00d49190();
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      goto LAB_00d4990a;
    }
  }
  else if (puVar1 == &DAT_01654c02) {
    piVar3 = (int *)0x0;
    if ((param_1 == (undefined *)0x4c61b50) || (param_1 == (undefined *)0x4c61dd9))
    return (uint)piVar3 & 0xffffff00;
  }
  else if (puVar1 == &DAT_01654c10) goto LAB_00d4983f;
  piVar3 = (int *)FUN_00d48bc0(param_1,&local_4,&local_8);
  if (((char)piVar3 != '\0') &&
     (piVar3 = *(int **)(DAT_0169e3ec + local_4 * 8 + local_8 * 0x28), piVar3 != (int *)0xffffffff))
  {
    uVar4 = FUN_00d495b0(piVar3);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_8
#undef local_4
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d49920 @ 0x00d49920 (SporeApp(V2).c:1496250)
undefined4 FUN_00d49920(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if (iVar1 != 0) {
    uVar2 = FUN_00d495b0(param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}

// FUN_00d49950 @ 0x00d49950 (SporeApp(V2).c:1496267) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d49950_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffd8;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  undefined4 uVar4;
  float *pfVar5;
  int **ppiVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
  float fVar10;
  float fVar11;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define apiStack_10 GHIDRA_FARR(int *, [4], 0x10)
  
  local_14 = cSPUILayout_FindWindowByID(param_1,0x6283c92,'\x01');
  piVar2 = (int *)(**(code **)(*local_14 + 0xa8))((void *)(local_14));
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  }
  piVar3 = (int *)(**(code **)(*param_2 + 0xa8))((void *)(param_2));
  if (piVar3 == (int *)0x0) {
    iStack_18 = 0;
  }
  else {
    iStack_18 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  if ((piVar2 != (int *)0x0) && (iStack_18 != 0)) {
    iVar7 = *(int *)(iStack_18 + 0xc);
    piVar3 = (int *)(iStack_18 + 0xc);
    piVar1 = piVar2 + 3;
    piStack_2c = (int *)0xd499e7;
    piStack_2c = (int *)(**(code **)(piVar2[3] + 0x18))((void *)(piVar2 + 3));
    (**(code **)(iVar7 + 0x1c))();
    iVar7 = *piVar3;
    this = (void *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    (**(code **)(iVar7 + 0x24))();
    iVar7 = *piVar3;
    uVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), &iStack_18);
    (**(code **)(iVar7 + 0x2c))(uVar4);
    iVar7 = *piVar3;
    uVar4 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    (**(code **)(iVar7 + 0x34))(uVar4);
    iVar7 = *piVar3;
    fVar9 = (float10)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(iVar7 + 0x3c))((float)fVar9);
    pfVar5 = (float *)(**(code **)(*apiStack_10[0] + 0x38))();
    fVar10 = *pfVar5;
    fVar11 = pfVar5[2];
    pfVar5 = (float *)(**(code **)(*piStack_2c + 0x38))((void *)(piStack_2c));
    apiStack_10[0] = (int *)ghidra_f2p((pfVar5[2] - *pfVar5));
    piStack_2c = (int *)0x3f800000;
    ppiVar6 = apiStack_10;
    if (pfVar5[2] - *pfVar5 <= 1.0) {
      ppiVar6 = &piStack_2c;
    }
    piStack_2c = (int *)ghidra_f2p(((fVar11 - fVar10) / ghidra_p2f((void *)(*ppiVar6))));
    uVar8 = 0;
    do {
      apiStack_10[0] = (int *)(*piVar3 + 0x14);
      uVar4 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar8);
      (*(code *)*local_14)(uVar8,uVar4);
      iVar7 = FUN_00830c80(piVar2,uVar8);
      FUN_00831170(this,uVar8,iVar7);
      FUN_00830d30(piVar2,(int *)&stack0xffffffd8,uVar8);
      FUN_008312f0(this,uVar8,(int *)&stack0xffffffd8);
      iVar7 = FUN_00830d10(piVar2,uVar8);
      FUN_008311f0(this,uVar8,iVar7);
      uVar8 = uVar8 + 1;
    } while (uVar8 < 8);
  }
  return;
}
#undef piStack_2c
#undef iStack_18
#undef local_14
#undef apiStack_10

// FUN_00d49b60 @ 0x00d49b60 (SporeApp(V2).c:1496351) [frame, vcall_this]
#undef DAT_0169e3ec
#undef DAT_016c7aa4
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d49b60(undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  void *this;
  int iVar9;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c01) {
    this = (void *)FUN_00d39000();
  }
  else if (puVar3 == &DAT_01654c02) {
    this = (void *)FUN_00cc8990();
  }
  else if (puVar3 == &DAT_01654c10) {
    this = (void *)FUN_00ef0dc0(DAT_016c7aa4);
  }
  else {
    this = (void *)0x0;
  }
  piVar4 = cSPUILayout_FindWindowByID(this,0x4c61dd9,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  }
  piVar4 = cSPUILayout_FindWindowByID(this,0x4c61b50,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  }
  piVar4 = (int *)FUN_00d48b50(0x7e495e0);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  }
  iVar1 = *(int *)(DAT_0169e3ec + 0xd0);
  iVar2 = *(int *)(DAT_0169e3ec + 0xd4);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/Verb Button Layout",0);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_28 = (int *)0x0;
  }
  else {
    piStack_28 = (int *)cSPUILayout_cSPUILayout(puVar5);
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 4))((void *)(piStack_28));
    }
  }
  aiStack_c[0] = -0x5a3c06b7;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = 0x40464100;
  cSPUILayout_Init(piStack_28,aiStack_c,'\x01',0x5b598fa);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/Verb Button Layout",0);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_30 = (int *)0x0;
  }
  else {
    piStack_30 = (int *)cSPUILayout_cSPUILayout(puVar5);
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
    }
  }
  aiStack_c[0] = -0x51d344a8;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = 0x40464100;
  cSPUILayout_Init(piStack_30,aiStack_c,'\x01',0x5b598fa);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/Verb Button Layout",0);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_2c = (int *)0x0;
  }
  else {
    piStack_2c = (int *)cSPUILayout_cSPUILayout(puVar5);
    if (piStack_2c != (int *)0x0) {
      (**(code **)(*piStack_2c + 4))((void *)(piStack_2c));
    }
  }
  aiStack_c[0] = -0x18bfa356;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = 0x40464100;
  cSPUILayout_Init(piStack_2c,aiStack_c,'\x01',0x5b598fa);
  iStack_24 = 0;
  if (0 < *(int *)(DAT_0169e3ec + 0xcc)) {
    iVar9 = iVar2;
    do {
      piVar4 = cSPUILayout_FindWindowByID(this,(iVar1 - iVar2) + iVar9,'\x01');
      piVar6 = cSPUILayout_FindWindowByID(this,iVar9,'\x01');
      piVar7 = cSPUILayout_FindWindowByID(this,(int)(((undefined *)FUN_01012030) + (iVar9 - iVar2)),'\x01');
      piVar8 = cSPUILayout_FindWindowByID(this,(0x1012040 - iVar2) + iVar9,'\x01');
      if (piVar4 != (int *)0x0) {
        FUN_00d49950(piStack_28,piVar4);
        (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
      }
      if (piVar6 != (int *)0x0) {
        FUN_00d49950(piStack_30,piVar6);
        (**(code **)(*piVar6 + 0x104))((void *)(piVar6), param_1);
      }
      if (piVar7 != (int *)0x0) {
        FUN_00d49950(piStack_2c,piVar7);
        (**(code **)(*piVar7 + 0x104))((void *)(piVar7), param_1);
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x104))((void *)(piVar8), param_1);
      }
      iStack_24 = iStack_24 + 1;
      iVar9 = iVar9 + 1;
    } while (iStack_24 < *(int *)(DAT_0169e3ec + 0xcc));
  }
  if (piStack_2c != (int *)0x0) {
    (**(code **)(*piStack_2c + 8))((void *)(piStack_2c));
  }
  if (piStack_30 != (int *)0x0) {
    (**(code **)(*piStack_30 + 8))((void *)(piStack_30));
  }
  if (piStack_28 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00d49ecc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piStack_28 + 8))((void *)(piStack_28));
  return;
}
#undef piStack_30
#undef piStack_2c
#undef piStack_28
#undef iStack_24
#undef aiStack_c
#undef DAT_0169e3ec
#undef DAT_016c7aa4
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d49ee0 @ 0x00d49ee0 (SporeApp(V2).c:1496483) [vcall_this]
undefined4 FUN_00d49ee0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  piVar1 = (int *)FUN_0067de40();
  pwVar4 = L"fr-fr";
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  uVar3 = IsTracing(puVar2,(int *)pwVar4);
  if (((char)uVar3 != '\0') && (*(int *)(param_1 + 0x38) == 0x5a)) {
    return 0x57;
  }
  return *(undefined4 *)(param_1 + 0x38);
}

// FUN_00d49f20 @ 0x00d49f20 (SporeApp(V2).c:1496503) [vcall_this]
int FUN_00d49f20(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (1 < iVar1) {
    if (iVar1 < 4) {
      piVar2 = (int *)FUN_0067de40();
      pwVar5 = L"fr-fr";
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
      uVar4 = IsTracing(puVar3,(int *)pwVar5);
      if (((char)uVar4 != '\0') && (*(int *)(param_1 + 0x38) == 0x5a)) {
        return 0x57;
      }
      return *(int *)(param_1 + 0x38);
    }
    if (iVar1 == 4) {
      return param_2 + 0x70;
    }
  }
  return param_2 + 0x31;
}

// FUN_00d49f80 @ 0x00d49f80 (SporeApp(V2).c:1496533) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00d49f80_ghidra(void *param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  float fVar13;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define afStack_20 GHIDRA_FARR(float, [3], 0x20)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_3 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3), 0x8ed27e7a);
  }
  uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  piVar6 = (int *)(**(code **)(*param_3 + 0xa8))((void *)(param_3));
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x53eb526);
  }
  pfVar8 = (float *)(**(code **)(*param_3 + 0x38))((void *)(param_3));
  afStack_20[2] = pfVar8[2] - *pfVar8;
  fStack_14 = pfVar8[3] - pfVar8[1];
  afStack_20[0] = 0.0;
  afStack_20[1] = 0.0;
  fVar9 = (float)(**(code **)(*param_3 + 0x30))((void *)(param_3));
  fStack_8 = (float)(**(code **)(*param_3 + 0xa4))((void *)(param_3));
  uStack_10 = 1;
  uStack_c = 0;
  fStack_4 = fVar9;
  (**(code **)(*piVar6 + 0x10))((void *)(piVar6), param_1,afStack_20,&uStack_10);
  fVar9 = DAT_015835d0;
  if ((uVar7 >> 2 & 1) == 0) {
    fVar9 = DAT_015835d0 - DAT_0169e434 * fStack_4;
  }
  fStack_34 = (fStack_24 - fStack_2c) * 0.5;
  fStack_30 = (afStack_20[0] - fStack_28) * 0.5;
  fStack_4 = fVar9;
  iVar10 = (**(code **)(piVar6[3] + 0x10))((void *)(piVar6 + 3), 7);
  if ((iVar10 != 0) || (iVar10 = (**(code **)(piVar6[3] + 0x10))((void *)(piVar6 + 3), 0), iVar10 != 0)) {
    iVar4 = *(int *)(iVar10 + 0x1c);
    iVar5 = *(int *)(iVar10 + 0x20);
    pfVar8 = (float *)FUN_00830c90(piVar6,(int *)&fStack_40,7);
    fVar9 = *pfVar8;
    fVar1 = pfVar8[1];
    pfVar8 = (float *)FUN_00830cc0(piVar6,(int *)&stack0xffffffa8,7);
    fStack_40 = *pfVar8;
    fStack_3c = pfVar8[1];
    iVar11 = FUN_00830c80(piVar6,7);
    pfVar8 = (float *)&stack0xffffffb0;
    if ((float)iVar4 <= 1.0) {
      pfVar8 = (float *)&stack0xffffffa8;
    }
    fVar13 = fStack_28 - fStack_30;
    fVar2 = *pfVar8;
    pfVar8 = (float *)&stack0xffffffb4;
    if ((float)iVar5 <= 1.0) {
      pfVar8 = (float *)&stack0xffffffa8;
    }
    fVar3 = *pfVar8;
    piVar12 = (int *)FUN_0095bc10(param_1,0);
    FUN_00805bb0(piVar12,fStack_40 + fStack_38,fStack_3c + fStack_34,
                 (float)iVar4 * (fVar13 / fVar2) * fVar9,
                 (float)iVar5 * ((fStack_24 - fStack_2c) / fVar3) * fVar1,iVar11,iVar11,fStack_4,
                 fStack_8,iVar10,0.05);
    FUN_0095bb20((int)param_1);
  }
  iVar10 = FUN_00830cf0(piVar6,0);
  if (iVar10 != 0) {
    iVar4 = *(int *)(iVar10 + 0x1c);
    iVar5 = *(int *)(iVar10 + 0x20);
    pfVar8 = (float *)FUN_00830d30(piVar6,(int *)&stack0xffffffa8,7);
    fVar9 = *pfVar8;
    fVar1 = pfVar8[1];
    pfVar8 = (float *)FUN_00830d60(piVar6,(int *)&stack0xffffffa8,7);
    fStack_40 = *pfVar8;
    fStack_3c = pfVar8[1];
    iVar11 = FUN_00830d10(piVar6,7);
    piVar6 = (int *)FUN_0095bc10(param_1,0);
    FUN_00805bb0(piVar6,fStack_40 + fStack_38,fStack_3c + fStack_34,(float)iVar4 * fVar9,
                 (float)iVar5 * fVar1,iVar11,iVar11,fStack_4,fStack_8,iVar10,0.05);
    FUN_0095bb20((int)param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef afStack_20
#undef fStack_14
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d4a370 @ 0x00d4a370 (SporeApp(V2).c:1496646) [vcall_this]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
int FUN_00d4a370(int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  wchar_t *pwVar11;
  uint local_c;
  int local_8;
  
  if (DAT_0169e3ec == 0) {
    return -1;
  }
  local_c = 0;
  if (0 < *(int *)(DAT_0169e3ec + 200)) {
    local_8 = 0;
    iVar8 = DAT_0169e3ec;
    do {
      if (((param_1 != 1) != local_c) && (0 < *(int *)(iVar8 + 0xcc))) {
        iVar9 = local_8;
        iVar10 = 0x31;
        do {
          iVar1 = *(int *)(iVar9 + iVar8);
          if ((iVar1 != -1) && (iVar2 = FUN_00d1e830(iVar1), iVar8 = DAT_0169e3ec, iVar2 != 0)) {
            iVar8 = *(int *)(iVar2 + 0xc);
            iVar6 = iVar10;
            if (1 < iVar8) {
              if (iVar8 < 4) {
                piVar3 = (int *)FUN_0067de40();
                pwVar11 = L"fr-fr";
                puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
                uVar5 = IsTracing(puVar4,(int *)pwVar11);
                if (((char)uVar5 == '\0') || (iVar6 = 0x57, *(int *)(iVar2 + 0x38) != 0x5a)) {
                  iVar6 = *(int *)(iVar2 + 0x38);
                }
              }
              else if (iVar8 == 4) {
                iVar6 = iVar10 + 0x3f;
              }
            }
            iVar8 = DAT_0169e3ec;
            if ((param_2 == iVar6) &&
               ((param_3 == '\0' || (uVar7 = FUN_00d49270(iVar1), iVar8 = DAT_0169e3ec, uVar7 == 0))
               )) {
              return iVar1;
            }
          }
          iVar1 = iVar10 + -0x30;
          iVar9 = iVar9 + 8;
          iVar10 = iVar10 + 1;
        } while (iVar1 < *(int *)(iVar8 + 0xcc));
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0x28;
    } while ((int)local_c < *(int *)(iVar8 + 200));
  }
  return -1;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d4a4a0 @ 0x00d4a4a0 (SporeApp(V2).c:1496714) [vcall_this]
uint FUN_00d4a4a0(int param_1)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  char cVar7;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    cVar7 = '\x01';
    iVar4 = FUN_00d2e490();
    piVar2 = (int *)FUN_00d4a370(iVar4,param_1,cVar7);
  }
  else {
    if (puVar1 != &DAT_01654c02) {
      piVar2 = (int *)(puVar1 + -0x1654c10);
      if (piVar2 == (int *)0x0) {
        iVar4 = param_1;
        iVar3 = FUN_00d2e490();
        piVar2 = (int *)FUN_00d4a370(iVar3,iVar4,(char)piVar2);
        iVar4 = FUN_00b3d300();
        piVar5 = (int *)FUN_00b1fdb0(iVar4);
        piVar5 = (int *)(**(code **)(*piVar5 + 0xb4))((void *)(piVar5), piVar2);
        if ((piVar5 != (int *)0x0) && (piVar5[3] == 2)) {
          cVar7 = '\x01';
          iVar4 = FUN_00d2e490();
          piVar5 = (int *)FUN_00d4a370(iVar4,param_1,cVar7);
          piVar2 = piVar5;
        }
        if (piVar2 != (int *)0xffffffff) {
          uVar6 = FUN_00d495b0(piVar2);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        return (uint)piVar5 & 0xffffff00;
      }
      return (uint)piVar2 & 0xffffff00;
    }
    iVar4 = FUN_00cd40b0();
    piVar2 = (int *)FUN_00d4a370(*(int *)(iVar4 + 0x390),param_1,'\x01');
  }
  if (piVar2 != (int *)0xffffffff) {
    uVar6 = FUN_00d495b0(piVar2);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return (uint)piVar2 & 0xffffff00;
}

// FUN_00d4a570 @ 0x00d4a570 (SporeApp(V2).c:1496768) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
uint FUN_00d4a570_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined *puVar2;
  uint uVar3;
  uint extraout_EAX;
  undefined4 uVar4;
  float10 fVar5;
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  puVar2 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  uVar3 = FUN_00d48bc0(puVar2,&iStack_4,&param_1);
  if ((((char)uVar3 != '\0') &&
      (uVar3 = *(uint *)(DAT_0169e3ec + iStack_4 * 8 + (int)param_1 * 0x28), uVar3 != 0xffffffff))
     && (fVar5 = FUN_00d49560(uVar3), uVar3 = extraout_EAX, fVar5 < (float10)1)) {
    uVar4 = FUN_00d49f80(param_2,(float)fVar5,piVar1);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}
#undef iStack_4
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d4a5f0 @ 0x00d4a5f0 (SporeApp(V2).c:1496793) [ci_lift, code_label, frame, partial_var, vcall_this]
#undef DAT_0164f328
#undef DAT_0169e3ec
#define DAT_0164f328 (*(undefined4 *)GIMG(0x164f328))
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
void FUN_00d4a5f0_ghidra(undefined *param_1)
{
  GHIDRA_FRAME(0x130);
  extern uint LAB_00b6a700();
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int *piVar9;
  ushort *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined1 uVar13;
#define local_130 GHIDRA_FVAR(void *, 0x130)
#define local_12c GHIDRA_FVAR(int *, 0x12c)
#define local_128 GHIDRA_FVAR(char, 0x128)
#define uStack_127 GHIDRA_FVAR(undefined3, 0x127)
#define local_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FARR(float, [3], 0x11c)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FARR(int, [5], 0x10c)
#define local_f8 GHIDRA_FARR(int, [5], 0xf8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FARR(undefined1, [16], 0xe0)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FARR(undefined1, [16], 0xcc)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FARR(undefined1, [16], 0xb8)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FARR(undefined1, [16], 0xa4)
#define local_94 GHIDRA_FARR(int, [5], 0x94)
#define local_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  if (DAT_0164f328 == 0) {
    local_130 = (void *)0x0;
  }
  else {
    local_130 = (void *)(DAT_0164f328 + -8);
  }
  uVar1 = FUN_00d48bc0(param_1,(int *)&local_12c,&local_110);
  piVar9 = local_12c;
  local_128 = CONCAT31(uStack_127,(char)uVar1);
  local_11c[0] = -2.3307145;
  local_11c[1] = 6.801953e-36;
  local_11c[2] = 3.0977173;
  local_124 = 0;
  local_120 = 0;
  if (((param_1 != (undefined *)0x0) && ((char)uVar1 != '\0')) &&
     (iVar2 = FUN_00d1e830(*(int *)(DAT_0169e3ec + (int)local_12c * 8 + local_110 * 0x28)),
     iVar2 != 0)) {
    piVar3 = (int *)FUN_00d48b50((int)param_1);
    local_12c = piVar3;
    iVar4 = FUN_00d49f20(iVar2,(int)piVar9);
    if (iVar4 < 1) {
      uVar13 = 0;
      uVar8 = 0;
      uVar11 = 0xffffffff;
      puVar10 = (ushort *)SP_cString_c_str(iVar2 + 0x14);
      FUN_008356e0(local_130,(char)local_128,piVar3,local_11c,0x3754e6c,&local_124,puVar10,uVar11,
                   uVar8,uVar13);
    }
    else {
      SP_cString_cString_df0910(local_94,0x841536d5,iVar4);
      _vector_constructor_iterator_(&local_e4,0x14,4,(_func_void_ptr_void_ptr *)&LAB_00b6a700);
      local_e4 = 0x36792281;
      psVar5 = (short *)SP_cString_c_str(iVar2 + 0x14);
      FUN_005c3d90(local_e0,psVar5);
      local_d0 = 0x52aaaaab;
      puVar6 = SP_cString_cString_df0910(local_f8,0x841536d5,iVar4);
      psVar5 = (short *)SP_cString_c_str((int)puVar6);
      FUN_005c3d90(local_cc,psVar5);
      SP_cString_cString(local_f8);
      iVar12 = 0x681d202;
      uVar11 = 2;
      iVar4 = FUN_00d1e610();
      if ((((iVar4 != 0) &&
           ((puVar7 = (undefined *)FUN_00b5b800(), puVar7 == &DAT_01654c01 ||
            (puVar7 = (undefined *)FUN_00b5b800(), puVar7 == &DAT_01654c10)))) &&
          ((*(int *)(iVar2 + 0xc) == 0 || (*(int *)(iVar2 + 0xc) == 1)))) &&
         (iVar2 = FUN_004d47d0(*(void **)(iVar4 + 0xb20),*(undefined4 *)(iVar2 + 8)), iVar2 != 0)) {
        iVar12 = 0x681d203;
        uVar11 = 4;
        local_bc = 0x2dcc67d7;
        puVar6 = SP_cString_cString_df0910(local_f8,0xd1726890,0x4ace6b0);
        psVar5 = (short *)SP_cString_c_str((int)puVar6);
        FUN_005c3d90(local_b8,psVar5);
        SP_cString_cString(local_f8);
        FUN_00881ae0(iVar2,0,local_80,0x40);
        local_a8 = 0x6958c612;
        FUN_005c3d90(local_a4,local_80);
      }
      FUN_006b5060(local_10c);
      uVar8 = FUN_006b54b0(local_10c,0xc0152a6d,iVar12);
      if ((char)uVar8 != '\0') {
        piVar9 = (int *)FUN_0067de40();
        piVar9 = (int *)(**(code **)(*piVar9 + 0x20))((void *)(piVar9));
        (**(code **)(*piVar9 + 0x30))((void *)(piVar9), local_10c,&local_e4,uVar11);
        uVar13 = 0;
        uVar8 = 0;
        uVar11 = 0xffffffff;
        puVar10 = (ushort *)SP_cString_c_str((int)local_10c);
        FUN_008356e0(local_130,(char)local_128,local_12c,local_11c,0x3754e6c,&local_124,puVar10,
                     uVar11,uVar8,uVar13);
      }
      SP_cString_cString(local_10c);
      _vector_destructor_iterator_(&local_e4,0x14,4,FUN_006886e0);
      SP_cString_cString(local_94);
    }
  }
  if (((param_1 != DAT_0169e438) && (DAT_0169e438 != (undefined *)0x0)) &&
     (iVar2 = FUN_00d48b50((int)DAT_0169e438), iVar2 != 0)) {
    FUN_008356e0(local_130,'\0',(int *)0x0,local_11c,0x3754e6c,&local_124,(ushort *)0x0,0xffffffff,0
                 ,0);
  }
  DAT_0169e438 = param_1;
  return;
}
#undef local_130
#undef local_12c
#undef local_128
#undef uStack_127
#undef local_124
#undef local_120
#undef local_11c
#undef local_110
#undef local_10c
#undef local_f8
#undef local_e4
#undef local_e0
#undef local_d0
#undef local_cc
#undef local_bc
#undef local_b8
#undef local_a8
#undef local_a4
#undef local_94
#undef local_80
#undef DAT_0164f328
#undef DAT_0169e3ec
#define DAT_0164f328 (*(int *)GIMG(0x164f328))
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d4a930 @ 0x00d4a930 (SporeApp(V2).c:1496917) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
void FUN_00d4a930_ghidra(void)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c01) {
    if (puVar1 == &DAT_01654c02) {
      FUN_00cd40b0();
      goto LAB_00d4a95f;
    }
    if (puVar1 != &DAT_01654c10) goto LAB_00d4a95f;
  }
  FUN_00d2e490();
LAB_00d4a95f: ;
  piVar2 = (int *)FUN_00957f30();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 1);
  if (piVar2 == (int *)0x0) {
    puVar1 = (undefined *)0x0;
  }
  else {
    puVar1 = (undefined *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  }
  FUN_00d4a5f0(puVar1);
  iVar3 = 0;
  if (0 < *(int *)(DAT_0169e3ec + 200)) {
    do {
      switch(iVar3) {
      case 0: ;
      case 1: ;
      case 2: ;
      case 4: ;
        FUN_00b5b800();
                    // WARNING: Could not recover jumptable at 0x00d4a9ce. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(&DAT_00d4ac28 + iVar3 * 4))();
        return;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(DAT_0169e3ec + 200));
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c01) {
    if (puVar1 == &DAT_01654c02) {
      iVar3 = FUN_00cd40b0();
      FUN_00d49300(*(int *)(iVar3 + 0x390));
      return;
    }
    if (puVar1 != &DAT_01654c10) {
      return;
    }
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  if (iVar3 != 0) {
    iVar3 = FUN_00d2e490();
    FUN_00d49300(iVar3);
  }
  return;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// WithinTimeOfDayRange @ 0x00d4ac40 (SporeApp(V2).c:1496982)
undefined4 WithinTimeOfDayRange(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  
  fVar1 = param_2 * 3600.0;
  fVar2 = param_3 * 3600.0;
  if (fVar2 < fVar1) {
    if (param_1 < fVar1) {
      param_1 = param_1 + fVar1;
    }
    fVar2 = fVar1 + fVar2;
  }
  if ((fVar1 <= param_1) && (param_1 <= fVar2)) {
    return 1;
  }
  return 0;
}

// FUN_00d4ac90 @ 0x00d4ac90 (SporeApp(V2).c:1497004) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00d4ac90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15836c8)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00d4af70 @ 0x00d4af70 (SporeApp(V2).c:1497021)
void FUN_00d4af70(void *this, uint param_1)
{
  if (param_1 < 4) {
    *(uint *)((int)this + 0x44) = param_1;
  }
  return;
}

// FUN_00d4af80 @ 0x00d4af80 (SporeApp(V2).c:1497032) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00d4af80_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
  undefined4 uVar5;
  undefined4 **ppuVar6;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if ((int *)param_1[0x10] == (int *)0x0) {
    return;
  }
  ppuVar6 = &local_4;
  uVar5 = 0xc55c98bb;
  local_4 = param_1;
  cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))();
  if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
    piVar2 = FUN_0041ea00(unaff_EDI);
    if (*piVar2 != 0) {
      iVar3 = 1 << ((byte)*piVar2 & 0x1f);
      goto LAB_00d4afca;
    }
  }
  iVar3 = 0;
LAB_00d4afca: ;
  param_1[4] = iVar3;
  if ((((int *)param_1[0x10] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x6bfe2ed,&stack0xfffffff4),
      cVar1 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(unaff_EDI);
    param_1[7] = *puVar4;
  }
  FUN_006a10c0((int *)param_1[0x10],0xd2e804ee,param_1 + 8,uVar5,ppuVar6);
  if ((((int *)param_1[0x10] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x346dbe16,&stack0xfffffff4),
      cVar1 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 1)) {
    puVar4 = FUN_0041e920(unaff_EDI);
    *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)puVar4;
  }
  if ((char)local_4 == '\0') {
    if ((((int *)param_1[0x10] != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x332c289d,&local_4), cVar1 != '\0'))
       && (*(short *)((int)local_4 + 0x12) == 10)) {
      puVar4 = FUN_0041ea00(local_4);
      param_1[6] = *puVar4;
    }
    if ((((int *)param_1[0x10] != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x920a2318,&local_4), cVar1 != '\0'))
       && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(local_4);
      param_1[10] = *puVar4;
    }
    if ((((int *)param_1[0x10] != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xb1f42539,&local_4), cVar1 != '\0'))
       && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0xb] = *puVar4;
    }
  }
  return;
}
#undef local_4

// FUN_00d4b180 @ 0x00d4b180 (SporeApp(V2).c:1497099) [vcall_this]
void FUN_00d4b180(int param_1)
{
  uint *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x38) + 0xb58);
    *puVar1 = *puVar1 & 0xffffffef;
    puVar1 = (uint *)(*(int *)(*(int *)(param_1 + 0x38) + 0xb4c) + 0x5fc);
    *puVar1 = *puVar1 & 0xffffbfff;
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined4 *)(param_1 + 0x3c) = DAT_01582f88;
  }
  return;
}

// FUN_00d4b1d0 @ 0x00d4b1d0 (SporeApp(V2).c:1497122) [vcall_this]
void FUN_00d4b1d0(void *this, int param_1)
{
  uint *puVar1;
  int *piVar2;
  
  *(uint *)(param_1 + 0xb58) = *(uint *)(param_1 + 0xb58) & 0xffffffef;
  puVar1 = (uint *)(*(int *)(param_1 + 0xb4c) + 0x5fc);
  *puVar1 = *puVar1 & 0xffffbfff;
  if (param_1 == *(int *)((int)this + 0x38)) {
    piVar2 = *(int **)((int)this + 0x38);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x38) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined4 *)((int)this + 0x3c) = DAT_01582f88;
  }
  return;
}

// FUN_00d4b220 @ 0x00d4b220 (SporeApp(V2).c:1497144) [regvars, vcall_this]
int * FUN_00d4b220(int param_1)
{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined3 extraout_var;
  int *piVar7;
  undefined4 *puVar8;
  
  piVar7 = (int *)(param_1 + 0x14);
  piVar3 = BuildingTarget(*(int **)(param_1 + 0x14));
  if ((piVar3 == (int *)0x0) || (piVar3 = (int *)*piVar7, piVar3 == *(int **)(param_1 + 0x38))) {
    piVar3 = (int *)*piVar7;
    if (piVar3 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00b1fdb0(iVar4);
    iVar5 = FUN_00c04590(iVar4);
    puVar8 = *(undefined4 **)(iVar5 + 0x40);
    iVar4 = FUN_00c04590(iVar4);
    puVar1 = *(undefined4 **)(iVar4 + 0x44);
    piVar3 = (int *)(iVar4 + 0x40);
    if (puVar8 != puVar1) {
      do {
        piVar6 = BuildingTarget((int *)*puVar8);
        piVar3 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          bVar2 = FUN_00c0b770((int)piVar6);
          piVar3 = (int *)CONCAT31(extraout_var,bVar2);
          if ((((bVar2) &&
               (piVar3 = (int *)(**(code **)(piVar6[0x30] + 0x58))((void *)(piVar6 + 0x30)), (char)piVar3 == '\0')) &&
              (*(char *)((int)piVar6 + 0xb5e) == '\0')) && (piVar6 != *(int **)(param_1 + 0x38))) {
            piVar7 = FUN_00b5f950(piVar7,piVar6);
            return piVar7;
          }
        }
        puVar8 = puVar8 + 1;
        if (puVar8 == puVar1) {
          return piVar3;
        }
      } while( true );
    }
  }
  return piVar3;
}

// FUN_00d4b2f0 @ 0x00d4b2f0 (SporeApp(V2).c:1497198) [vcall_this]
undefined4 FUN_00d4b2f0(void *this, int *param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
    if (((cVar1 == '\0') && (*(char *)((int)param_1 + 0x135) != '\0')) &&
       (*(char *)((int)param_1 + 0xb5e) == '\0')) {
      bVar2 = FUN_00c0b770((int)param_1);
      if (bVar2) {
        iVar3 = FUN_00b3d300();
        iVar3 = FUN_00b1fdb0(iVar3);
        iVar3 = FUN_00c0bbd0(iVar3);
        iVar4 = FUN_00c0bbd0((int)param_1);
        if (iVar4 == iVar3) {
          cVar1 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
          if ((cVar1 == '\0') && (param_1 != *(int **)((int)this + 0x14))) {
            uVar5 = FUN_00bca0c0((void *)param_1[0x2d2],3,1,0,0);
            if (uVar5 == 0xffffffff) {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

// FUN_00d4b3c0 @ 0x00d4b3c0 (SporeApp(V2).c:1497234) [vcall_this]
void FUN_00d4b3c0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1[0xd],param_1[0xf],param_1 + 0x10);
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 1);
  return;
}

// FUN_00d4b450 @ 0x00d4b450 (SporeApp(V2).c:1497253)
void FUN_00d4b450(void *this, undefined4 *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = *(undefined4 **)((int)this + 0xc);
  puVar4 = (undefined4 *)((int)this + 4);
  puVar5 = puVar4;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2;
    do {
      if (*param_2 < (uint)puVar3[4]) {
        puVar1 = (undefined4 *)puVar3[1];
        puVar5 = puVar3;
      }
      else {
        puVar1 = (undefined4 *)*puVar3;
      }
      puVar3 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
  }
  if (puVar2 != (undefined4 *)0x0) {
    do {
      if ((uint)puVar2[4] < *param_2) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  *param_1 = puVar4;
  param_1[1] = puVar5;
  return;
}

// FUN_00d4b4b0 @ 0x00d4b4b0 (SporeApp(V2).c:1497297) [vcall_this]
void FUN_00d4b4b0(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 8) {
    if (*(int **)(uVar2 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 4) + 4))((void *)(*(int *)(uVar2 + 4)));
    }
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00d4b4f0 @ 0x00d4b4f0 (SporeApp(V2).c:1497317) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d4b4f0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    puVar1 = (undefined4 *)param_3[1];
    piVar2[5] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d4b5a0 @ 0x00d4b5a0 (SporeApp(V2).c:1497351) [code_label, reloc_const]
#undef _DAT_0169e500
#undef _DAT_0169e514
#undef _DAT_0169e528
#undef _DAT_0169e53c
#undef _DAT_0169e550
#undef _DAT_0169e564
#undef _DAT_0169e578
#undef _DAT_0169e58c
#undef _DAT_0169e5a0
#undef _DAT_0169e5b4
#define _DAT_0169e500 (*(undefined4 *)GIMG(0x169e500))
#define _DAT_0169e514 (*(undefined4 *)GIMG(0x169e514))
#define _DAT_0169e528 (*(undefined4 *)GIMG(0x169e528))
#define _DAT_0169e53c (*(undefined4 *)GIMG(0x169e53c))
#define _DAT_0169e550 (*(undefined4 *)GIMG(0x169e550))
#define _DAT_0169e564 (*(undefined4 *)GIMG(0x169e564))
#define _DAT_0169e578 (*(undefined4 *)GIMG(0x169e578))
#define _DAT_0169e58c (*(undefined4 *)GIMG(0x169e58c))
#define _DAT_0169e5a0 (*(undefined4 *)GIMG(0x169e5a0))
#define _DAT_0169e5b4 (*(undefined4 *)GIMG(0x169e5b4))
void FUN_00d4b5a0(void)
{
  extern uint LAB_013c5500();
  extern uint LAB_013c5510();
  extern uint LAB_013c5520();
  extern uint LAB_013c5530();
  extern uint LAB_013c5540();
  extern uint LAB_013c5550();
  extern uint LAB_013c5560();
  extern uint LAB_013c5570();
  extern uint LAB_013c5580();
  char cVar1;
  
  if ((_DAT_0169e5b4 & 1) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 1;
    FUN_00692f60(&DAT_0169e5a0,0);
    _DAT_0169e5a0 = &PTR_LAB_0147aff4;
    _atexit((_func_4879 *)&LAB_013c5580);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e5a0)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e5a0)));
  }
  if ((_DAT_0169e5b4 & 2) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 2;
    FUN_00692f60(&DAT_0169e58c,0);
    _DAT_0169e58c = &PTR_LAB_0147b004;
    _atexit((_func_4879 *)&LAB_013c5570);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e58c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e58c)));
  }
  if ((_DAT_0169e5b4 & 4) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 4;
    FUN_00692f60(&DAT_0169e578,0);
    _DAT_0169e578 = &PTR_LAB_0147b014;
    _atexit((_func_4879 *)&LAB_013c5560);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e578)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e578)));
  }
  if ((_DAT_0169e5b4 & 8) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 8;
    FUN_00692f60(&DAT_0169e564,0);
    _DAT_0169e564 = &PTR_LAB_0147b024;
    _atexit((_func_4879 *)&LAB_013c5550);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e564)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e564)));
  }
  if ((_DAT_0169e5b4 & 0x10) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 0x10;
    FUN_00692f60(&DAT_0169e550,0);
    _DAT_0169e550 = &PTR_LAB_0147b034;
    _atexit((_func_4879 *)&LAB_013c5540);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e550)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e550)));
  }
  if ((_DAT_0169e5b4 & 0x20) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 0x20;
    FUN_00692f60(&DAT_0169e53c,0);
    _DAT_0169e53c = &PTR_LAB_0147b044;
    _atexit((_func_4879 *)&LAB_013c5530);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e53c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e53c)));
  }
  if ((_DAT_0169e5b4 & 0x40) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 0x40;
    FUN_00692f60(&DAT_0169e528,0);
    _DAT_0169e528 = &PTR_LAB_0147b054;
    _atexit((_func_4879 *)&LAB_013c5520);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e528)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e528)));
  }
  if ((_DAT_0169e5b4 & 0x80) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 0x80;
    FUN_00692f60(&DAT_0169e514,0);
    _DAT_0169e514 = &PTR_LAB_0147b064;
    _atexit((_func_4879 *)&LAB_013c5510);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e514)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e514)));
  }
  if ((_DAT_0169e5b4 & 0x100) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 0x100;
    FUN_00692f60(&DAT_0169e500,0);
    _DAT_0169e500 = &PTR_LAB_0147b074;
    _atexit((_func_4879 *)&LAB_013c5500);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e500)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e500)));
    return;
  }
  return;
}
#undef _DAT_0169e500
#undef _DAT_0169e514
#undef _DAT_0169e528
#undef _DAT_0169e53c
#undef _DAT_0169e550
#undef _DAT_0169e564
#undef _DAT_0169e578
#undef _DAT_0169e58c
#undef _DAT_0169e5a0
#undef _DAT_0169e5b4

// FUN_00d4b860 @ 0x00d4b860 (SporeApp(V2).c:1497452) [frame]
void FUN_00d4b860(void *this, double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *this_00;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  float fVar9;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  fVar9 = *(float *)((int)this + 0x48) - param_1;
  *(float *)((int)this + 0x48) = fVar9;
  if (fVar9 < 0.0) {
    *(undefined4 *)((int)this + 0x48) = 0x3f800000;
    iVar1 = FUN_00b3d300();
    piVar2 = (int *)FUN_00b1fdb0(iVar1);
    local_c = (int *)piVar2[0x449];
    local_8 = (int *)piVar2[0x44a];
    if (local_c != local_8) {
      uVar3 = FUN_00c02600(*local_c);
      if ((char)uVar3 == '\0') {
        FUN_00b3d850((int *)&local_c);
      }
      if (local_c != local_8) {
        while ((this_00 = BuildingTarget(*(int **)(*local_c + 8)), this_00 == (int *)0x0 ||
               (uVar3 = FUN_00c0b860(this_00,piVar2), (char)uVar3 == '\0'))) {
          do {
            local_c = local_c + 1;
            if (local_c == local_8) {
              return;
            }
            uVar3 = FUN_00c02600(*local_c);
          } while ((char)uVar3 == '\0');
          if (local_c == local_8) {
            return;
          }
        }
        local_1c = 0;
        param_1 = 3.4028235e+38;
        iVar1 = FUN_00b3d300();
        piVar4 = (int *)FUN_00b1f9c0(iVar1);
        piVar7 = (int *)*piVar4;
        piVar4 = (int *)piVar4[1];
        if (piVar7 != piVar4) {
          do {
            iVar1 = *piVar7;
            if (piVar2 == (int *)0x0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = piVar2 + 0x30;
            }
            if (iVar1 == 0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(iVar1 + 0xc0);
            }
            fVar8 = FUN_00d99ac0(piVar5,piVar6,'\x01');
            if (fVar8 < (float10)10.0) {
              if (iVar1 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)(iVar1 + 0xc0);
              }
              fVar8 = FUN_00d99ac0(piVar6,this_00 + 0x30,'\x01');
              if (fVar8 < (float10)param_1) {
                param_1 = (float)fVar8;
                local_1c = iVar1;
              }
            }
            piVar7 = piVar7 + 1;
          } while (piVar7 != piVar4);
          if (local_1c != 0) {
            FUN_00bc97f0((void *)(*(int *)(local_1c + 0xb4c) + 8),0,0x80,0x40a00000,this_00);
            *(undefined4 *)((int)this + 0x48) = 0x41200000;
          }
        }
      }
    }
  }
  return;
}
#undef local_1c
#undef local_c
#undef local_8

// FUN_00d4ba40 @ 0x00d4ba40 (SporeApp(V2).c:1497546)
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
void FUN_00d4ba40(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b100;
  param_1[1] = &PTR_LAB_0147b270;
  param_1[0x1d] = DAT_0169e440;
  param_1[0x1e] = DAT_0169e444;
  param_1[0x1f] = DAT_0169e448;
  return;
}
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4bbd0 @ 0x00d4bbd0 (SporeApp(V2).c:1497578) [vcall_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
undefined4 * FUN_00d4bbd0(undefined4 *param_1)
{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    piVar4 = (int *)(iVar2 + 0xc0);
  }
  else {
    if (puVar1 != &DAT_01654c02) {
      *param_1 = DAT_0169e440;
      param_1[1] = DAT_0169e444;
      param_1[2] = DAT_0169e448;
      return param_1;
    }
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00bfc5f0(iVar2);
    piVar4 = (int *)(iVar2 + 0x120);
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  *param_1 = *puVar3;
  param_1[1] = puVar3[1];
  param_1[2] = puVar3[2];
  return param_1;
}
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4bc60 @ 0x00d4bc60 (SporeApp(V2).c:1497612) [ci_lift, frame, vcall_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
void FUN_00d4bc60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar1 = FUN_00b3d350();
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x24) + 0x14))((void *)(*(int *)(iVar1 + 0x24)));
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0x8de8a7c2,auStack_10);
  }
  puVar2 = FUN_00d4bbd0(auStack_c);
  *(undefined4 *)(param_1 + 0x74) = *puVar2;
  *(undefined4 *)(param_1 + 0x78) = puVar2[1];
  *(undefined4 *)(param_1 + 0x7c) = puVar2[2];
  if (((*(float *)(param_1 + 0x74) != DAT_0169e440) || (*(float *)(param_1 + 0x78) != DAT_0169e444))
     || (*(float *)(param_1 + 0x7c) != DAT_0169e448)) {
    FUN_00fc6f00(iVar1);
  }
  return;
}
#undef auStack_10
#undef auStack_c
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4bd10 @ 0x00d4bd10 (SporeApp(V2).c:1497638) [code_label, frame]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
undefined4 FUN_00d4bd10(void)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float *pfVar5;
  float fVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar1 = FUN_00d4bbd0(&local_c);
  pfVar5 = &local_c;
  if ((local_c == DAT_0169e440) && (local_8 == DAT_0169e444)) {
    uVar3 = (uint)CONCAT21((short)((uint)puVar1 >> 0x10),
                           (local_4 == DAT_0169e448) << 6 | (NAN(local_4) || NAN(DAT_0169e448)) << 2
                           | 2U | local_4 < DAT_0169e448) << 8;
    if (local_4 == DAT_0169e448) return uVar3 & 0xffffff00;
  }
  iVar2 = FUN_00bc30b0();
  fVar4 = FUN_00bc2b30(iVar2,pfVar5);
  fVar6 = (float)fVar4;
  FUN_00bc30b0();
  uVar3 = FUN_00bc24c0(fVar6);
  if (uVar3 == 2) {
    return 1;
  }
  return uVar3 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4bdc0 @ 0x00d4bdc0 (SporeApp(V2).c:1497673)
void FUN_00d4bdc0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b190;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4bf00 @ 0x00d4bf00 (SporeApp(V2).c:1497702)
void FUN_00d4bf00(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b200;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4c060 @ 0x00d4c060 (SporeApp(V2).c:1497731)
void FUN_00d4c060(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b280;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4c1b0 @ 0x00d4c1b0 (SporeApp(V2).c:1497760) [ci_lift, frame]
int * FUN_00d4c1b0_ghidra(float *param_1, double param_2_, int param_3_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  float *pfVar2;
  int *this;
  void *this_00;
  undefined *puVar3;
  float fVar4;
  float *pfVar5;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [7], 0x1c)
  
  if (param_3 == '\0') {
    local_1c[0] = 0.0;
    local_1c[1] = 0.0;
    local_1c[2] = 0.0;
    FUN_0102c7f0(local_1c,'\0');
    this = FUN_0102acb0(7,(uint *)&DAT_0147aed0,local_1c);
  }
  else {
    iVar1 = FUN_00b3d2a0();
    iVar1 = FUN_00ba93b0(iVar1);
    pfVar2 = (float *)FUN_00c326b0(iVar1);
    iVar1 = FUN_00b3d2a0();
    local_2c = FUN_00885c90(iVar1);
    this = FUN_0102acb0(7,&local_2c,pfVar2);
  }
  pfVar2 = local_1c + 3;
  pfVar5 = param_1;
  this_00 = (void *)FUN_00b3d350();
  FUN_00b7f190(this_00,pfVar2,pfVar5);
  local_28 = *param_1;
  fVar4 = SQRT(local_28 * local_28 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  local_20 = 1.0 / fVar4;
  fVar4 = fVar4 + param_2;
  local_28 = local_28 * local_20;
  local_24 = param_1[1] * local_20;
  local_20 = param_1[2] * local_20;
  FUN_00c3daa0(this,fVar4);
  local_28 = local_28 * fVar4;
  local_24 = local_24 * fVar4;
  local_20 = local_20 * fVar4;
  FUN_00c3aa40(this,&local_28,local_1c + 3);
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c01) {
    *(uint *)(this[0x1b2] + 0x5fc) = *(uint *)(this[0x1b2] + 0x5fc) | 1;
  }
  return this;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// FUN_00d4c320 @ 0x00d4c320 (SporeApp(V2).c:1497816)
void FUN_00d4c320(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b2f0;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4c490 @ 0x00d4c490 (SporeApp(V2).c:1497845)
void FUN_00d4c490(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b358;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4c5e0 @ 0x00d4c5e0 (SporeApp(V2).c:1497874) [frame, vcall_this]
void FUN_00d4c5e0(void)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *this;
  uint uVar2;
  int *piVar3;
#define aiStack_18 GHIDRA_FARR(int, [6], 0x18)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  (**(code **)(*(int *)(iVar1 + 0xc0) + 0xec))((void *)(iVar1 + 0xc0));
  piVar3 = aiStack_18;
  uVar2 = 0xd3353639;
  aiStack_18[1] = 0;
  aiStack_18[2] = 9;
  aiStack_18[0] = iVar1;
  this = (void *)FUN_00d38840();
  FUN_00d39360(this,uVar2,piVar3);
  uVar2 = 0xd3353639;
  FUN_00d38840();
  FUN_00d3cdc0(uVar2);
  return;
}
#undef aiStack_18

// FUN_00d4c650 @ 0x00d4c650 (SporeApp(V2).c:1497901) [ci_lift, frame, regvars, vcall_this]
bool FUN_00d4c650_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  ushort uVar2;
  int iVar3;
  void *this;
  float *pfVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar5;
  uint *puVar6;
  undefined4 *unaff_EBP;
  uint uVar7;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  this = (void *)FUN_00b3d350();
  pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_1c = pfVar4[2];
  iVar3 = FUN_00c04590(iVar3);
  pfVar4 = (float *)FUN_00c6acc0(iVar3);
  uVar2 = FUN_00b88590(this,&fStack_24);
  iVar3 = CONCAT22(extraout_var,uVar2);
  uVar2 = FUN_00b88590(this,pfVar4);
  if (iVar3 == CONCAT22(extraout_var_00,uVar2)) {
    return false;
  }
  if (*(char *)(iVar3 + *(int *)((int)this + 100)) != '\0') {
    uVar5 = FUN_00b7ea00(this,iVar3);
    uVar7 = 100;
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0x58d4cf9a,&fStack_2c);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
        puVar6 = FUN_0041ea00(unaff_EBP);
        uVar7 = *puVar6;
      }
    }
    return uVar7 < uVar5;
  }
  pfVar4 = (float *)FUN_00b81630(this,afStack_18,&fStack_24);
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_1c = pfVar4[2];
  fStack_2c = 100.0;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0x9388b444,&puStack_28);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_28 + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(puStack_28);
      fStack_2c = *pfVar4;
    }
  }
  uVar7 = FUN_00b88770(this,&fStack_24,fStack_2c,afStack_c,1.0,0,0);
  return (char)uVar7 == '\0';
}
#undef fStack_2c
#undef puStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef afStack_c

// FUN_00d4c7d0 @ 0x00d4c7d0 (SporeApp(V2).c:1497968)
void FUN_00d4c7d0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b3c8;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4c920 @ 0x00d4c920 (SporeApp(V2).c:1497997)
void FUN_00d4c920(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b440;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4ca70 @ 0x00d4ca70 (SporeApp(V2).c:1498026) [vcall_this]
undefined4 * FUN_00d4ca70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147b088;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147b270;
  FUN_00d4b4b0((uint *)((int)this + 0x5c));
  if (*(int *)((int)this + 0x44) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x44));
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 4))((void *)(*(int *)((int)this + 0x40)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d4cad0 @ 0x00d4cad0 (SporeApp(V2).c:1498048) [frame]
int FUN_00d4cad0(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  char cVar1;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00f21cd0((void *)((int)this + 0x50),&local_8,&param_1);
  cVar1 = param_2;
  while( true ) {
    if (local_8 == local_4) {
      return 0;
    }
    if ((cVar1 == '\0') || (*(char *)(local_8[5] + 0xc) != '\0')) break;
    local_8 = eastl_RBTreeIncrement(local_8);
  }
  return local_8[5];
}
#undef local_8
#undef local_4

// FUN_00d4cb30 @ 0x00d4cb30 (SporeApp(V2).c:1498069)
bool FUN_00d4cb30(void *this, uint param_1)
{
  int iVar1;
  
  iVar1 = FUN_00d4cad0(this,param_1,'\x01');
  return iVar1 != 0;
}

// FUN_00d4cb50 @ 0x00d4cb50 (SporeApp(V2).c:1498080)
undefined4 FUN_00d4cb50(void *this, uint param_1)
{
  int iVar1;
  
  iVar1 = FUN_00d4cad0(this,param_1,'\x01');
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x40);
  }
  return 0;
}

// FUN_00d4cb70 @ 0x00d4cb70 (SporeApp(V2).c:1498094) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169e440
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
void FUN_00d4cb70_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd0;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if ((((param_1 != 0) && (piVar1 = (int *)FUN_00d4cad0(this,3,'\x01'), piVar1 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x5599ef6), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0x74) != '\0')) {
    iVar3 = FUN_00b3d4d0();
    if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
      iVar3 = *(int *)(param_1 + 0x28);
      uVar6 = *(undefined4 *)(iVar2 + 0xbc);
      uStack_24 = *(undefined4 *)(iVar3 + 4);
      uStack_20 = *(undefined4 *)(iVar3 + 8);
      uStack_1c = *(undefined4 *)(iVar3 + 0xc);
      iVar2 = *(int *)(iVar2 + 0xc0);
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      piVar1 = (int *)FUN_00b3d240();
      uVar7 = 0;
      (**(code **)(*piVar1 + 0x48))((void *)(piVar1), &uStack_24,uVar6,&uStack_18,0,0,0);
      uVar4 = 0;
      uVar5 = iVar2 - unaff_ESI >> 2;
      if (uVar5 != 0) {
        do {
          piVar1 = *(int **)(unaff_ESI + uVar4 * 4);
          if ((piVar1 != (int *)0x0) &&
             (piVar1 = (int *)(**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0xd0036e08), piVar1 != (int *)0x0)) {
            uVar6 = 0;
            (**(code **)(piVar1[0x16a] + 0x18))((void *)(piVar1 + 0x16a), uVar7,0,2,&DAT_0169e440,0);
            (**(code **)(*piVar1 + 0x94))((void *)(piVar1), uVar6);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
      }
      FUN_00ad92d0((int *)&stack0xffffffd0);
    }
  }
  return;
}
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef DAT_0169e440
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))

// FUN_00d4cce0 @ 0x00d4cce0 (SporeApp(V2).c:1498151) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d4cce0_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 3);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar5[1];
  for (puVar7 = (undefined4 *)*piVar5; puVar7 != puVar3; puVar7 = puVar7 + 2) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)*puVar7;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    uVar6 = 0;
    if ((int *)puVar7[1] != (int *)0x0) {
      uVar6 = (**(code **)(*(int *)puVar7[1] + 0xc))(0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar6);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00d4cd90. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00d4cda0 @ 0x00d4cda0 (SporeApp(V2).c:1498191) [vcall_this]
void FUN_00d4cda0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 2;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      puVar4 = (undefined4 *)puVar1[-1];
      puVar1[1] = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4));
      }
    }
    FUN_00621d50((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -2),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    piVar2 = (int *)param_2[1];
    piVar3 = (int *)param_1[1];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[1] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00d4ce79;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 8,"Simulator",0);
LAB_00d4ce79: ;
  puVar1 = *(undefined4 **)this;
  puVar4 = FUN_00621cc0(puVar1,param_1,local_8);
  FUN_00621d10((int)puVar1,(int)param_1,(int)local_8);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar1 = (undefined4 *)param_2[1];
    puVar4[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar5 = FUN_00621cc0(param_1,puVar1,puVar4 + 2);
  FUN_00621d10((int)param_1,(int)puVar1,(int)(puVar4 + 2));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 2;
  return;
}

// FUN_00d4cf10 @ 0x00d4cf10 (SporeApp(V2).c:1498270) [ci_lift, vcall_unknown_this]
undefined4 FUN_00d4cf10_ghidra(void *this, uint param_1, undefined4 param_2)
{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  puVar1 = *(uint **)((int)this + 0x60);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x5c),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if ((puVar2 != puVar1) && ((int *)puVar2[1] != (int *)0x0)) {
    uVar3 = (**(code **)(*(int *)puVar2[1] + 0xc))(param_2);
    return uVar3;
  }
  return 0;
}

// FUN_00d4d0b0 @ 0x00d4d0b0 (SporeApp(V2).c:1498291) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_00d4d0b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  float10 fVar6;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar1 = *(int **)(param_1 + 0x60);
  local_8 = 0.0;
  piVar3 = (int *)FUN_00d01260(*(int *)(param_1 + 0x5c),(int)piVar1,(uint *)&local_8);
  if (((piVar3 == piVar1) || (*piVar3 != 0)) || (piVar3 == piVar3 + 2)) {
    piVar3 = piVar1;
  }
  if ((piVar3 != piVar1) && ((int *)piVar3[1] != (int *)0x0)) {
    uVar4 = (**(code **)(*(int *)piVar3[1] + 0xc))(0x52aa6117);
    if ((uVar4 != 0) && (*(char *)(uVar4 + 400) != '\0')) {
      return uVar4 & 0xffffff00;
    }
  }
  local_8 = 0.0;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0x360b94a0,&local_4);
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar5;
    }
  }
  fVar6 = FUN_009360d0((int *)&DAT_01601760);
  if (fVar6 < (float10)local_8) {
    return 1;
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00d4d180 @ 0x00d4d180 (SporeApp(V2).c:1498332) [ci_lift, vcall_this]
void FUN_00d4d180_ghidra(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1[0xd],param_1[0xf],param_1 + 0x10);
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 1);
  if ((char)param_1[3] != '\0') {
    iVar3 = FUN_00d4cf10(param_1,0,0xb033b403);
    if (iVar3 != 0) {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c01) {
        FUN_005ca880();
      }
      FUN_00bc97f0((void *)(*(int *)(iVar3 + 0x6c8) + 8),2,0,param_1[0xb],(int *)0x0);
    }
  }
  return;
}

// FUN_00d4d530 @ 0x00d4d530 (SporeApp(V2).c:1498363) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d4d530_ghidra(void *this, int *param_1)
{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = param_1;
  iVar5 = param_1[6];
  *(undefined1 *)(param_1 + 3) = 1;
  if ((iVar5 != -1) && (iVar5 != 0)) {
    param_1[6] = iVar5 + -1;
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xb1f42539,&param_1);
    if ((cVar3 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      piVar4 = FUN_0041ea70(param_1);
      piVar2[0xb] = *piVar4;
    }
  }
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  uVar1 = piVar2[5];
  iVar5 = FUN_00d4cad0(this,uVar1,'\x01');
  if (iVar5 != 0) {
    *(uint *)((int)this + 0x6c) = *(uint *)((int)this + 0x6c) | *(uint *)(&DAT_0147aeec + uVar1 * 4)
    ;
    return;
  }
  *(uint *)((int)this + 0x6c) = *(uint *)((int)this + 0x6c) & ~*(uint *)(&DAT_0147aeec + uVar1 * 4);
  return;
}

// FUN_00d4d5c0 @ 0x00d4d5c0 (SporeApp(V2).c:1498399) [ci_lift, code_label, frame, vcall_unknown_this]
void FUN_00d4d5c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d4d678();
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00d4b450((void *)((int)this + 0x50),&local_8,(uint *)&param_1);
  param_1 = local_8;
  if (local_8 != local_4) {
    do {
      piVar1 = (int *)param_1[5];
      if ((char)piVar1[3] != '\0') {
        pcVar2 = *(code **)(*piVar1 + 0x34);
        *(undefined1 *)(piVar1 + 3) = 0;
        (*pcVar2)();
        uVar3 = piVar1[5];
        piVar6 = *(int **)((int)this + 0x5c);
        piVar1 = (int *)((int)this + 0x54);
        while (piVar4 = piVar6, piVar5 = *(int **)((int)this + 0x5c),
              piVar6 = (int *)((int)this + 0x54), piVar4 != (int *)0x0) {
          if (uVar3 < (uint)piVar4[4]) {
            piVar6 = (int *)piVar4[1];
            piVar1 = piVar4;
          }
          else {
            piVar6 = (int *)*piVar4;
          }
        }
        while (piVar4 = piVar5, piVar4 != (int *)0x0) {
          if ((uint)piVar4[4] < uVar3) {
            piVar5 = (int *)*piVar4;
          }
          else {
            piVar5 = (int *)piVar4[1];
            piVar6 = piVar4;
          }
        }
        for (; piVar6 != piVar1; piVar6 = eastl_RBTreeIncrement(piVar6)) {
          iVar7 = piVar6[5];
          if (*(char *)(iVar7 + 0xc) != '\0') goto LAB_00d4d678;
        }
        iVar7 = 0;
LAB_00d4d678: ;
        if (iVar7 == 0) {
          *(uint *)((int)this + 0x6c) =
               *(uint *)((int)this + 0x6c) & ~*(uint *)(&DAT_0147aeec + uVar3 * 4);
        }
        else {
          *(uint *)((int)this + 0x6c) =
               *(uint *)((int)this + 0x6c) | *(uint *)(&DAT_0147aeec + uVar3 * 4);
        }
      }
      param_1 = eastl_RBTreeIncrement(param_1);
    } while (param_1 != local_4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00d4d6c0 @ 0x00d4d6c0 (SporeApp(V2).c:1498466) [ci_lift, code_label, vcall_unknown_this]
void FUN_00d4d6c0_ghidra(int param_1)
{
  extern uint LAB_00d4d758();
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *local_4;
  
  local_4 = *(int **)(param_1 + 0x58);
  if (local_4 != (int *)(param_1 + 0x54)) {
    do {
      piVar1 = (int *)local_4[5];
      if ((char)piVar1[3] != '\0') {
        pcVar2 = *(code **)(*piVar1 + 0x34);
        *(undefined1 *)(piVar1 + 3) = 0;
        (*pcVar2)();
        uVar3 = piVar1[5];
        piVar6 = *(int **)(param_1 + 0x5c);
        piVar1 = (int *)(param_1 + 0x54);
        while (piVar4 = piVar6, piVar5 = *(int **)(param_1 + 0x5c), piVar6 = (int *)(param_1 + 0x54)
              , piVar4 != (int *)0x0) {
          if (uVar3 < (uint)piVar4[4]) {
            piVar6 = (int *)piVar4[1];
            piVar1 = piVar4;
          }
          else {
            piVar6 = (int *)*piVar4;
          }
        }
        while (piVar4 = piVar5, piVar4 != (int *)0x0) {
          if ((uint)piVar4[4] < uVar3) {
            piVar5 = (int *)*piVar4;
          }
          else {
            piVar5 = (int *)piVar4[1];
            piVar6 = piVar4;
          }
        }
        for (; piVar6 != piVar1; piVar6 = eastl_RBTreeIncrement(piVar6)) {
          iVar7 = piVar6[5];
          if (*(char *)(iVar7 + 0xc) != '\0') goto LAB_00d4d758;
        }
        iVar7 = 0;
LAB_00d4d758: ;
        if (iVar7 == 0) {
          *(uint *)(param_1 + 0x6c) =
               *(uint *)(param_1 + 0x6c) & ~*(uint *)(&DAT_0147aeec + uVar3 * 4);
        }
        else {
          *(uint *)(param_1 + 0x6c) =
               *(uint *)(param_1 + 0x6c) | *(uint *)(&DAT_0147aeec + uVar3 * 4);
        }
      }
      local_4 = eastl_RBTreeIncrement(local_4);
    } while (local_4 != (int *)(param_1 + 0x54));
  }
  return;
}

// FUN_00d4d790 @ 0x00d4d790 (SporeApp(V2).c:1498531) [frame]
void FUN_00d4d790(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00d4b450((void *)((int)this + 0x50),&local_8,&param_1);
  for (piVar1 = local_8; piVar1 != local_4; piVar1 = eastl_RBTreeIncrement(piVar1)) {
    if ((char)((int *)piVar1[5])[3] == '\0') {
      FUN_00d4d530(this,(int *)piVar1[5]);
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00d4d7f0 @ 0x00d4d7f0 (SporeApp(V2).c:1498549) [frame, vcall_this]
void FUN_00d4d7f0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = param_2;
  piVar1 = param_1;
  FUN_00d0c930((undefined4 *)param_2[3]);
  piVar4 = piVar2 + 1;
  *piVar4 = (int)piVar4;
  piVar2[2] = (int)piVar4;
  piVar2[3] = 0;
  *(undefined1 *)(piVar2 + 4) = 0;
  piVar2[5] = 0;
  local_14 = 0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&local_14,1,0);
  uStack_10 = 0;
  if (local_14 != 0) {
    do {
      param_2 = (int *)0x0;
      piVar4 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_0093a780(piVar4,&uStack_c,1,0);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      piVar4 = param_2;
      if (param_2 != (int *)0x0) {
        param_2 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x558fe09,&param_2,0);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      uVar3 = uStack_c;
      uStack_8 = uStack_c;
      piStack_4 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)((void *)(param_2));
      }
      piVar4 = piVar2 + 1;
      piVar5 = (int *)piVar2[3];
      if ((int *)piVar2[3] == (int *)0x0) {
LAB_00d4d906: ;
        param_1 = (int *)0x0;
      }
      else {
        do {
          piVar4 = piVar5;
          if (uVar3 < (uint)piVar4[4]) {
            piVar5 = (int *)piVar4[1];
          }
          else {
            piVar5 = (int *)*piVar4;
          }
        } while (piVar5 != (int *)0x0);
        if ((piVar4 == piVar2 + 1) || (param_1 = (int *)&DAT_00000001, uVar3 < (uint)piVar4[4]))
        goto LAB_00d4d906;
      }
      piVar5 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
      if ((uint *)(piVar5 + 4) != (uint *)0x0) {
        piVar5[4] = uStack_8;
        piVar5[5] = (int)piStack_4;
        if (piStack_4 != (int *)0x0) {
          (**(code **)*piStack_4)((void *)(piStack_4));
        }
      }
      eastl_RBTreeInsert(piVar5,piVar4,piVar2 + 1,(int)param_1);
      piVar2[5] = piVar2[5] + 1;
      if (piStack_4 != (int *)0x0) {
        (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
      }
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      uStack_10 = uStack_10 + 1;
    } while (uStack_10 < local_14);
  }
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef piStack_4

// FUN_00d4d9b0 @ 0x00d4d9b0 (SporeApp(V2).c:1498641) [vcall_this]
int FUN_00d4d9b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar2 = (undefined4 *)param_2[1];
      puVar1[1] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return *(int *)this + iVar3 * 8;
      }
    }
  }
  else {
    FUN_00d4cda0(this,param_1,param_2);
  }
  return *(int *)this + iVar3 * 8;
}

// FUN_00d4da10 @ 0x00d4da10 (SporeApp(V2).c:1498670) [ci_lift, frame, reloc_const, vcall_this, vcall_unknown_this]
void FUN_00d4da10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x558fe09;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  puVar1 = *(undefined4 **)((int)this + 0x60);
  puVar5 = *(undefined4 **)((int)this + 0x5c);
  puVar4 = puVar5;
  for (; puVar5 != puVar1; puVar5 = puVar5 + 2) {
    puVar4 = puVar4 + 2;
    if (((int *)puVar5[1] == (int *)0x0) ||
       (cVar2 = (**(code **)(*(int *)puVar5[1] + 0x2c))(), cVar2 != '\0')) {
      if (puVar4 < *(undefined4 **)((int)this + 0x60)) {
        FUN_00a35070(puVar4,*(undefined4 **)((int)this + 0x60),puVar5);
      }
      *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + -8;
      piVar3 = *(int **)(*(int *)((int)this + 0x60) + 4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15836c8)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00d4dae0 @ 0x00d4dae0 (SporeApp(V2).c:1498709) [vcall_this]
void FUN_00d4dae0(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00530c80((void *)(param_1 + 0x44),*(undefined4 **)(param_1 + 0x44),
               *(undefined4 **)(param_1 + 0x48));
  this = (void *)FUN_00b3d300();
  iVar2 = *(int *)(param_1 + 0x60);
  for (iVar3 = *(int *)(param_1 + 0x5c); iVar3 != iVar2; iVar3 = iVar3 + 8) {
    FUN_00b225d0(this,*(int **)(iVar3 + 4));
  }
  FUN_00621f50((undefined4 *)(param_1 + 0x5c),*(undefined4 **)(param_1 + 0x5c),
               *(undefined4 **)(param_1 + 0x60));
  return;
}

// FUN_00d4dfd0 @ 0x00d4dfd0 (SporeApp(V2).c:1498736) [ci_lift, vcall_unknown_this]
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 * *)GIMG(0x169e43c))
void FUN_00d4dfd0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147b5e4;
  param_1[2] = &PTR_FUN_0147b5c0;
  DAT_0169e43c = 0;
  FUN_00d0c930((undefined4 *)param_1[0x17]);
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  FUN_00b638b0(param_1 + 6);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 *)GIMG(0x169e43c))

// FUN_00d4e070 @ 0x00d4e070 (SporeApp(V2).c:1498765) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d4e070_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000008;
  extern undefined4 _DAT_0000000c;
  extern int iRam00000010;
  undefined4 stack0xffffffbc;
  int iVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 unaff_EBX;
  undefined4 uVar10;
  undefined4 uVar11;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c01) {
    local_38 = 0xebcfbc7;
  }
  else {
    if (puVar6 != &DAT_01654c02) {
      return;
    }
    local_38 = 0xe7ca1f54;
  }
  local_2c = (int *)PropertyManager();
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  (**(code **)(*local_2c + 0x48))((void *)(local_2c), local_38,&local_14);
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x5c));
  iVar1 = param_1 + 0x54;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x58) = iVar1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  piVar7 = (int *)EA_COM_GetFactoryRegistry();
  piStack_3c = piStack_1c;
  local_2c = piStack_18;
  if (piStack_1c != piStack_18) {
    do {
      cVar5 = (**(code **)(*piStack_34 + 0x2c))((void *)(piStack_34), *piStack_3c,unaff_EBX,&stack0xffffffbc);
      if (cVar5 != '\0') {
        puVar8 = (undefined4 *)(**(code **)(_DAT_00000000 + 0x28))(0xb10f785d);
        sVar2 = *(short *)((int)puVar8 + 0x12);
        if ((sVar2 == 10) || (sVar2 == 0x10)) {
          if ((*(byte *)(puVar8 + 4) & 0x30) == 0) {
            piVar9 = (int *)(-(uint)(sVar2 != 0) & (uint)puVar8);
          }
          else {
            piVar9 = (int *)*puVar8;
          }
        }
        else {
          piVar9 = &DAT_015d1164;
        }
        iVar1 = *piVar9;
        switch(iVar1) {
        case 0: ;
          uVar11 = 0x558fe09;
          uVar10 = 0x5599d0c;
          break;
        case 1: ;
          uVar11 = 0x5599e34;
          uVar10 = 0x5599e3b;
          break;
        case 2: ;
          uVar11 = 0x5599eb8;
          uVar10 = 0x5599ec7;
          break;
        case 3: ;
          uVar11 = 0x5599ef6;
          uVar10 = 0x5599f00;
          break;
        case 4: ;
          uVar11 = 0x5599f2c;
          uVar10 = 0x5599f34;
          break;
        case 5: ;
          uVar11 = 0x5599f52;
          uVar10 = 0x5599f5a;
          break;
        case 6: ;
          uVar11 = 0x5599f7c;
          uVar10 = 0x5599f83;
          break;
        case 7: ;
          uVar11 = 0x5ed29d3;
          uVar10 = 0x5ed29d9;
          break;
        case 8: ;
          uVar11 = 0x609eedc;
          uVar10 = 0x609eedf;
          break;
        default: ;
          goto switchD_00d4e193_default;
        }
        piVar9 = (int *)(**(code **)(*piVar7 + 0x20))((void *)(piVar7), uVar10,uVar11,0,0);
        if (piVar9 != (int *)0x0) {
          piVar9[5] = iVar1;
          piVar3 = (int *)piVar9[0x10];
          if ((piVar3 != (int *)0x0) && (piVar9[0x10] = 0, piVar3 != (int *)0x0)) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          piVar9[0xd] = _DAT_00000008;
          piVar9[0xe] = _DAT_0000000c;
          piVar9[0xf] = iRam00000010;
          (**(code **)(*piVar9 + 0x28))((void *)(piVar9), 0);
          (**(code **)*piVar9)((void *)(piVar9));
          piStack_28 = piStack_3c;
          piStack_24 = piVar9;
          (**(code **)*piVar9)((void *)(piVar9));
          puVar8 = *(undefined4 **)(param_1 + 0x5c);
          puVar4 = (undefined4 *)(param_1 + 0x54);
          while (puVar8 != (undefined4 *)0x0) {
            puVar4 = puVar8;
            if (piStack_3c < (int *)puVar8[4]) {
              puVar8 = (undefined4 *)puVar8[1];
            }
            else {
              puVar8 = (undefined4 *)*puVar8;
            }
          }
          FUN_00d4b4f0((void *)(param_1 + 0x50),&local_2c,puVar4,(uint *)&piStack_28,'\0');
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
      }
switchD_00d4e193_default: ;
      piStack_3c = piStack_3c + 1;
    } while (piStack_3c != local_2c);
  }
  if ((piStack_1c != (int *)0x0) && (piStack_1c[-1] != 0)) {
    FUN_00f47380((int)piStack_1c);
  }
  return;
}
#undef piStack_3c
#undef local_38
#undef piStack_34
#undef local_2c
#undef piStack_28
#undef piStack_24
#undef piStack_1c
#undef piStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d4e4a0 @ 0x00d4e4a0 (SporeApp(V2).c:1498918) [ci_lift, code_label, frame, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
void FUN_00d4e4a0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  extern uint LAB_00d4e543();
  extern uint LAB_00d4e708();
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  undefined *puVar10;
  float *pfVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  uint uVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar8 = FUN_00b3d380();
  if ((*(byte *)(iVar8 + 0x48) & 1) != 0) {
    return;
  }
  local_c = DAT_0169e440;
  local_8 = DAT_0169e444;
  local_4 = DAT_0169e448;
  iVar8 = FUN_00b3d300();
  piVar9 = (int *)FUN_00b1fdb0(iVar8);
  puVar10 = (undefined *)FUN_00b5b800();
  if (puVar10 == &DAT_01654c01) {
    pfVar11 = (float *)(**(code **)(piVar9[0x30] + 0x2c))((void *)(piVar9 + 0x30));
  }
  else {
    if (puVar10 != &DAT_01654c02) goto LAB_00d4e543;
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00bfc5f0(iVar8);
    pfVar11 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
  }
  local_c = *pfVar11;
  local_8 = pfVar11[1];
  local_4 = pfVar11[2];
LAB_00d4e543: ;
  iVar8 = FUN_00bc30b0();
  fVar17 = FUN_00bc2b30(iVar8,&local_c);
  if (*(float *)(iVar8 + 0x24) <= 0.0) {
    fVar21 = (float)fVar17 * 1.1574074e-05;
  }
  else {
    fVar21 = (float)fVar17 / *(float *)(iVar8 + 0x24);
  }
  fVar21 = fVar21 * 86400.0;
  uVar16 = 0;
  for (piVar12 = *(int **)((int)this + 0x58); piVar12 != (int *)((int)this + 0x54);
      piVar12 = eastl_RBTreeIncrement(piVar12)) {
    if (*(char *)(piVar12[5] + 0xc) != '\0') {
      uVar16 = uVar16 | *(uint *)(piVar12[5] + 0x10);
    }
  }
  piVar12 = *(int **)((int)this + 0x58);
  uStack_28 = uVar16;
  if (piVar12 != (int *)((int)this + 0x54)) {
    do {
      piVar1 = (int *)piVar12[5];
      if ((char)piVar1[3] == '\0') {
        iVar8 = FUN_00b3d4d0();
        if ((((((*(int *)(iVar8 + 0x2c) != 1) && (*(int *)(iVar8 + 0x2c) != 2)) &&
              ((**(code **)(*piVar1 + 0x44))((void *)(piVar1), param_1), piVar1[6] != 0)) &&
             ((piVar1[4] & uVar16) == 0)) &&
            (((char)piVar1[0xc] == '\0' ||
             ((piVar9 != (int *)0x0 && (*(char *)((int)piVar9 + 0xb5e) == '\0')))))) &&
           (fVar20 = (float)piVar1[10], piVar1[10] = (int)(fVar20 - param_1),
           fVar20 - param_1 <= 0.0)) {
          if ((((int *)piVar1[0x10] != (int *)0x0) &&
              (cVar7 = (**(code **)(*(int *)piVar1[0x10] + 0x24))(0x920a2318,&puStack_18),
              cVar7 != '\0')) && (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
            piVar14 = FUN_0041ea70(puStack_18);
            piVar1[10] = *piVar14;
          }
          switch(piVar1[7]) {
          case 1: ;
            if (piVar9 != (int *)0x0) {
              fVar17 = FUN_004df2d0((float *)(piVar1 + 8));
              fStack_10 = (float)fVar17;
              iStack_14 = (**(code **)(*piVar9 + 0xd8))((void *)(piVar9));
              if (fStack_10 <= (float)iStack_14) goto switchD_00d4e7fb_default;
            }
            break;
          case 2: ;
            if (piVar9 != (int *)0x0) {
              fVar17 = FUN_004df2d0((float *)(piVar1 + 8));
              fStack_10 = (float)fVar17;
              fVar17 = FUN_00d2e360();
              if ((float10)fStack_10 <= fVar17) goto switchD_00d4e7fb_default;
            }
            break;
          case 3: ;
            uVar15 = WithinTimeOfDayRange(fVar21,(float)piVar1[8],(float)piVar1[9]);
            if ((char)uVar15 != '\0') goto switchD_00d4e7fb_default;
            break;
          case 4: ;
            break;
          default: ;
switchD_00d4e7fb_default: ;
            cVar7 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
            if (cVar7 != '\0') {
              FUN_00d4d530(this,piVar1);
              uVar16 = uVar16 | piVar1[4];
              uStack_28 = uVar16;
            }
          }
        }
      }
      else {
        piVar1[0xb] = (int)((float)piVar1[0xb] - param_1);
        if (((char)piVar1[0xc] == '\0') ||
           ((piVar9 != (int *)0x0 && (*(char *)((int)piVar9 + 0xb5e) == '\0')))) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if (piVar1[7] == 3) {
          fVar18 = (float)piVar1[8] * 3600.0;
          fVar19 = (float)piVar1[9] * 3600.0;
          fVar20 = fVar21;
          if (fVar19 < fVar18) {
            if (fVar21 < fVar18) {
              fVar20 = fVar18 + fVar21;
            }
            fVar19 = fVar18 + fVar19;
          }
          if ((fVar20 < fVar18) || (fVar19 < fVar20)) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          bVar4 = (bool)(bVar4 | !bVar3);
        }
        if ((bVar4) || (cVar7 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1)), cVar7 != '\0')) {
          pcVar2 = *(code **)(*piVar1 + 0x34);
          *(undefined1 *)(piVar1 + 3) = 0;
          (*pcVar2)((void *)(piVar1));
          uVar16 = piVar1[5];
          piVar13 = *(int **)((int)this + 0x5c);
          piVar14 = (int *)((int)this + 0x54);
          while (piVar5 = piVar13, piVar6 = *(int **)((int)this + 0x5c),
                piVar13 = (int *)((int)this + 0x54), piVar5 != (int *)0x0) {
            if (uVar16 < (uint)piVar5[4]) {
              piVar13 = (int *)piVar5[1];
              piVar14 = piVar5;
            }
            else {
              piVar13 = (int *)*piVar5;
            }
          }
          while (piVar5 = piVar6, piVar5 != (int *)0x0) {
            if ((uint)piVar5[4] < uVar16) {
              piVar6 = (int *)*piVar5;
            }
            else {
              piVar6 = (int *)piVar5[1];
              piVar13 = piVar5;
            }
          }
          for (; piVar13 != piVar14; piVar13 = eastl_RBTreeIncrement(piVar13)) {
            iVar8 = piVar13[5];
            if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_00d4e708;
          }
          iVar8 = 0;
LAB_00d4e708: ;
          if (iVar8 == 0) {
            *(uint *)((int)this + 0x6c) =
                 *(uint *)((int)this + 0x6c) & ~*(uint *)(&DAT_0147aeec + uVar16 * 4);
            uVar16 = uStack_28 & ~piVar1[4];
            uStack_28 = uVar16;
          }
          else {
            *(uint *)((int)this + 0x6c) =
                 *(uint *)((int)this + 0x6c) | *(uint *)(&DAT_0147aeec + uVar16 * 4);
            uVar16 = uStack_28 & ~piVar1[4];
            uStack_28 = uVar16;
          }
        }
        else {
          (**(code **)(*piVar1 + 0x40))((void *)(piVar1), param_1);
        }
      }
      piVar12 = eastl_RBTreeIncrement(piVar12);
    } while (piVar12 != (int *)((int)this + 0x54));
  }
  return;
}
#undef uStack_28
#undef puStack_18
#undef iStack_14
#undef fStack_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4e8e0 @ 0x00d4e8e0 (SporeApp(V2).c:1499127) [vcall_this]
undefined4 FUN_00d4e8e0(void *this, uint *param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar3 = (uint *)FUN_00d01260(*(int *)this,(int)puVar1,param_1);
  if (((puVar3 == puVar1) || (*param_1 < *puVar3)) || (puVar3 == puVar3 + 2)) {
    puVar3 = puVar1;
  }
  if (puVar3 != puVar1) {
    if (puVar3 + 2 < puVar1) {
      FUN_00a35070(puVar3 + 2,puVar1,puVar3);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
    piVar2 = *(int **)(*(int *)((int)this + 4) + 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    return 1;
  }
  return 0;
}

// FUN_00d4e950 @ 0x00d4e950 (SporeApp(V2).c:1499155) [vcall_this]
void FUN_00d4e950(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  local_8 = 2;
  piVar8 = (int *)(param_1 + 200);
  do {
    iVar6 = 0;
    iVar7 = piVar8[1] - *piVar8 >> 2;
    if (0 < iVar7) {
      do {
        piVar1 = *(int **)(*piVar8 + iVar6 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        cVar4 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        if (cVar4 != '\0') {
          (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0);
        }
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    piVar1 = (int *)*piVar8;
    piVar2 = (int *)piVar8[1];
    piVar5 = FUN_0042f530(piVar2,piVar2,piVar1);
    piVar3 = (int *)piVar8[1];
    for (; piVar5 < piVar3; piVar5 = piVar5 + 1) {
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
      }
    }
    piVar8[1] = piVar8[1] + ((int)piVar2 - (int)piVar1 >> 2) * -4;
    local_8 = local_8 + -1;
    piVar8 = piVar8 + 0x86;
  } while (local_8 != 0);
  return;
}

// FUN_00d4ea90 @ 0x00d4ea90 (SporeApp(V2).c:1499226)
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 * *)GIMG(0x169e43c))
undefined4 * FUN_00d4ea90(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_0147b5e4;
  param_1[2] = &PTR_FUN_0147b5c0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  FUN_00b63890(param_1 + 6);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  puVar1 = param_1 + 0x15;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *puVar1 = puVar1;
  param_1[0x16] = puVar1;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  DAT_0169e43c = param_1;
  FUN_00bc30f0((int)(param_1 + 6));
  return param_1;
}
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 *)GIMG(0x169e43c))

// FUN_00d4eb10 @ 0x00d4eb10 (SporeApp(V2).c:1499260)
undefined4 * FUN_00d4eb10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d4dfd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d4eb30 @ 0x00d4eb30 (SporeApp(V2).c:1499272) [frame, vcall_this]
uint * FUN_00d4eb30(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar3 = *(uint **)this;
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00d01260((int)puVar3,(int)puVar1,param_1);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_1)) {
    return puVar2 + 1;
  }
  local_8 = *param_1;
  local_4 = (int *)0x0;
  puVar4 = puVar2;
  puVar5 = puVar1;
  if ((puVar2 != puVar1) && (local_8 < *puVar2)) {
    puVar4 = puVar3;
    puVar5 = puVar2;
  }
  puVar3 = (uint *)FUN_00d01260((int)puVar4,(int)puVar5,&local_8);
  if ((puVar3 == puVar1) || (local_8 < *puVar3)) {
    puVar3 = (uint *)FUN_00d4d9b0(this,puVar3,&local_8);
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return puVar3 + 1;
}
#undef local_8
#undef local_4

// FUN_00d4ebe0 @ 0x00d4ebe0 (SporeApp(V2).c:1499309) [frame, vcall_this]
void FUN_00d4ebe0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define puStack_14 GHIDRA_FVAR(uint *, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  piVar8 = param_2;
  FUN_00621f50(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar3 = param_1;
  local_20 = 0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,&local_20,1,0);
  uStack_1c = 0;
  if (local_20 != 0) {
    do {
      param_1 = (int *)0x0;
      piVar5 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,&uStack_18,1,0);
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      piVar5 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x17f243b,&param_1,0);
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      uVar4 = uStack_18;
      uStack_10 = uStack_18;
      piStack_c = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      puStack_14 = (uint *)*piVar8;
      puVar1 = (uint *)piVar8[1];
      puVar7 = puStack_14;
      iVar6 = (int)puVar1 - (int)puStack_14 >> 3;
      while (iVar2 = iVar6, 0 < iVar2) {
        iVar6 = iVar2 >> 1;
        if (puVar7[iVar6 * 2] < uVar4) {
          puVar7 = puVar7 + iVar6 * 2 + 2;
          iVar6 = iVar2 + (-1 - iVar6);
        }
      }
      if ((puVar7 == puVar1) || (uVar4 < *puVar7)) {
        iVar6 = (int)puVar7 - (int)puStack_14;
        if ((puVar7 == puVar1) && (puVar1 != (uint *)param_2[2])) {
          param_2[1] = (int)(puVar1 + 2);
          if (puVar1 != (uint *)0x0) {
            *puVar1 = uStack_10;
            puVar1[1] = (uint)piStack_c;
            if (piStack_c != (int *)0x0) {
              (**(code **)*piStack_c)((void *)(piStack_c));
            }
          }
        }
        else {
          FUN_00d4cda0(param_2,puVar7,&uStack_10);
        }
        puVar7 = (uint *)(*param_2 + (iVar6 >> 3) * 8);
        cStack_4 = '\x01';
      }
      else {
        cStack_4 = '\0';
      }
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 4))((void *)(piStack_c));
      }
      piVar8 = param_1;
      if ((cStack_4 == '\0') && (piVar5 = (int *)puVar7[1], param_1 != piVar5)) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        puVar7[1] = (uint)piVar8;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      uStack_1c = uStack_1c + 1;
      piVar8 = param_2;
    } while (uStack_1c < local_20);
  }
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  return;
}
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef puStack_14
#undef uStack_10
#undef piStack_c
#undef cStack_4

// FUN_00d4edd0 @ 0x00d4edd0 (SporeApp(V2).c:1499414) [vcall_this]
void FUN_00d4edd0(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    puVar3 = FUN_00d4eb30((void *)((int)this + 0x5c),&param_1);
    piVar1 = (int *)*puVar3;
    if (piVar2 != piVar1) {
      (**(code **)*piVar2)((void *)(piVar2));
      *puVar3 = (uint)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    return;
  }
  FUN_00d4e8e0((void *)((int)this + 0x5c),&param_1);
  return;
}

// FUN_00d4ee20 @ 0x00d4ee20 (SporeApp(V2).c:1499440) [ci_lift, frame, vcall_this]
void FUN_00d4ee20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  float *pfVar7;
  uint *puVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined2, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00bfc5f0(iVar1);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)FUN_00d4cf10(param_1,0,0x52aa6117);
    if (piVar3 == (int *)0x0) {
      uVar4 = FUN_00ac8fa0(*(int **)((int)param_1 + 0x40),0x64aaf64e,0xe8bae9f8);
      iVar1 = (**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48));
      iVar13 = 0;
      uVar11 = 0x1be418e;
      pvVar5 = (void *)FUN_00b3d300();
      piVar3 = FUN_00b23650(pvVar5,uVar11,uVar4,iVar13,iVar1);
      if (piVar3 == (int *)0x0) {
        return;
      }
      iVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      piVar3 = (int *)(~-(uint)(iVar1 != 0x1be418e) & (uint)piVar3);
      piVar3[0x49] = -1;
      piVar6 = (int *)FUN_00401010();
      uStack_10 = 0;
      uStack_e = 4;
      fStack_14 = 2.5901567e-35;
      (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), piVar3[0x29] + 0x504,&fStack_14);
      FUN_00d4edd0(param_1,0,piVar3);
    }
    fVar9 = FUN_004e1c70(*(int **)((int)param_1 + 0x40),0x5a32dbc,100.0);
    fVar10 = FUN_004e1c70(*(int **)((int)param_1 + 0x40),0xc976f72d,60.0);
    fStack_14 = (float)fVar10;
    pfVar7 = (float *)FUN_00c6acc0((int)piVar3);
    fStack_c = *pfVar7;
    fStack_8 = pfVar7[1];
    fStack_4 = pfVar7[2];
    piVar6 = (int *)FUN_00c97020((int)piVar2);
    if (*piVar6 != piVar6[1]) {
      iVar1 = FUN_00a68fb0(&DAT_01601760,(piVar6[1] - *piVar6) / 0xc);
      fStack_c = *(float *)(*piVar6 + iVar1 * 0xc);
      iVar1 = *piVar6 + iVar1 * 0xc;
      fStack_8 = *(float *)(iVar1 + 4);
      fStack_4 = *(float *)(iVar1 + 8);
    }
    FUN_00c6ba20(piVar3,&fStack_c);
    if (0 < piVar3[0x3d]) {
      pvVar5 = (void *)FUN_00b3d480();
      iVar1 = piVar3[0x29];
      uStack_24 = 0;
      if (piVar3[0x3d] != 0) {
        do {
          piVar6 = FUN_00c099e0((int)&fStack_c,iVar1,1,piVar3);
          *(uint *)(piVar6[0x2d3] + 0x5fc) = *(uint *)(piVar6[0x2d3] + 0x5fc) | 0x100;
          FUN_00acd2d0(pvVar5,piVar6);
          puVar8 = FUN_00bc97f0((void *)(piVar6[0x2d3] + 8),0,0x100,*(uint *)((int)param_1 + 0x2c),
                                piVar2);
          if (puVar8 != (uint *)0x0) {
            puVar8[3] = (uint)(float)fVar9;
            puVar8[4] = (uint)fStack_14;
          }
          uStack_24 = uStack_24 + 1;
        } while (uStack_24 < (uint)piVar3[0x3d]);
      }
    }
    uVar12 = 0x182cd6ce;
    uVar11 = 0xe2def8b4;
    pvVar5 = (void *)FUN_00b3d3e0();
    FUN_00dd8640(pvVar5,uVar11,uVar12);
  }
  return;
}
#undef uStack_24
#undef fStack_14
#undef uStack_10
#undef uStack_e
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d4f0a0 @ 0x00d4f0a0 (SporeApp(V2).c:1499533) [frame, vcall_this]
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
uint FUN_00d4f0a0(int param_1)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
  uint *puVar11;
  float10 fVar12;
  float fVar13;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  iVar5 = FUN_00b3d300();
  piVar6 = (int *)FUN_00bfc5f0(iVar5);
  uVar7 = 0;
  if ((piVar6 == (int *)0x0) || (uVar7 = (**(code **)(*piVar6 + 0xa4))((void *)(piVar6)), (int)uVar7 < 1)) {
    return uVar7 & 0xffffff00;
  }
  pfVar8 = (float *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
  fVar12 = (float10)(**(code **)(*piVar6 + 0x60))((void *)(piVar6));
  fStack_8 = (float)(fVar12 * fVar12);
  puVar9 = (undefined4 *)(**(code **)(*piVar6 + 0x90))((void *)(piVar6));
  piVar2 = (int *)puVar9[1];
  for (piVar6 = (int *)*puVar9; piVar6 != piVar2; piVar6 = piVar6 + 1) {
    iVar5 = *piVar6;
    bVar3 = FUN_00c0b770(iVar5);
    if (((bVar3) && (*(char *)(iVar5 + 0xb5e) == '\0')) &&
       (pfVar10 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0)),
       (pfVar10[2] - pfVar8[2]) * (pfVar10[2] - pfVar8[2]) +
       (pfVar10[1] - pfVar8[1]) * (pfVar10[1] - pfVar8[1]) +
       (*pfVar10 - *pfVar8) * (*pfVar10 - *pfVar8) < fStack_8)) {
      puStack_4 = (undefined4 *)0x0;
      fStack_8 = 0.0;
      puVar11 = FUN_00564a10((void *)(param_1 + 0x44),(uint *)&fStack_8);
      *puVar11 = (uint)puStack_4;
      return (uint)puVar11 & 0xffffff00;
    }
  }
  puStack_4 = (undefined4 *)0x0;
  pfVar8 = (float *)FUN_00564a10((void *)(param_1 + 0x44),(uint *)&puStack_4);
  fStack_8 = *pfVar8;
  if ((*(int **)(param_1 + 0x40) == (int *)0x0) ||
     (cVar4 = (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0xf95fa1d1,&puStack_4), cVar4 == '\0'
     )) {
    fVar13 = 0.0;
  }
  else {
    sVar1 = *(short *)((int)puStack_4 + 0x12);
    if ((sVar1 == 0xd) || (fVar13 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(puStack_4 + 4) & 0x30) == 0) {
        fVar13 = *(float *)(-(uint)(sVar1 != 0) & (uint)puStack_4);
      }
      else {
        fVar13 = *(float *)*puStack_4;
      }
    }
  }
  if (fVar13 < fStack_8) {
    return 1;
  }
  return 0;
}
#undef fStack_8
#undef puStack_4
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))

// FUN_00d4f8f0 @ 0x00d4f8f0 (SporeApp(V2).c:1499605) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
void FUN_00d4f8f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00d4f97d();
  char cVar1;
  undefined *puVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  float10 fVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = DAT_0169e440;
  local_8 = DAT_0169e444;
  local_4 = DAT_0169e448;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c01) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
  }
  else {
    if (puVar2 != &DAT_01654c02) goto LAB_00d4f97d;
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00bfc5f0(iVar3);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
  }
  local_c = *pfVar4;
  local_8 = pfVar4[1];
  local_4 = pfVar4[2];
LAB_00d4f97d: ;
  if (((local_c != DAT_0169e440) || (local_8 != DAT_0169e444)) || (local_4 != DAT_0169e448)) {
    fStack_18 = 0.0;
    fStack_14 = 20.0;
    if (((*(int **)((int)param_1 + 0x40) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x24))((void *)(*(int *)((int)param_1 + 0x40)), 0x51be5fae,&puStack_10),
        cVar1 != '\0')) && (*(short *)((int)puStack_10 + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(puStack_10);
      fStack_18 = *pfVar4;
    }
    if (((*(int **)((int)param_1 + 0x40) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x24))((void *)(*(int *)((int)param_1 + 0x40)), 0x9b0ef346,&puStack_10),
        cVar1 != '\0')) && (*(short *)((int)puStack_10 + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(puStack_10);
      fStack_14 = *pfVar4;
    }
    puStack_10 = *(undefined4 **)((int)param_1 + 0x2c);
    fVar8 = FUN_009360d0((int *)&DAT_01601760);
    piVar5 = FUN_00d4c1b0(&local_c,fStack_14,fVar8 <= (float10)fStack_18);
    FUN_00bc97f0((void *)(piVar5[0x1b2] + 8),2,0,(uint)puStack_10,(int *)0x0);
    uVar7 = 0;
    if (((*(int **)((int)param_1 + 0x40) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x24))((void *)(*(int *)((int)param_1 + 0x40)), 0x60be63b8,&puStack_10),
        cVar1 != '\0')) && (*(short *)((int)puStack_10 + 0x12) == 10)) {
      puVar6 = FUN_0041ea00(puStack_10);
      uVar7 = *puVar6;
    }
    puStack_10 = (undefined4 *)0x0;
    puVar6 = FUN_00564a10((void *)((int)param_1 + 0x44),(uint *)&puStack_10);
    *puVar6 = uVar7;
    FUN_00d4edd0(param_1,0,piVar5);
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c01) {
      FUN_005ca880();
    }
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef puStack_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4fbf0 @ 0x00d4fbf0 (SporeApp(V2).c:1499682) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00d4fbf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  ulonglong uVar6;
  float unaff_retaddr;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(double, 0x8)
  
  iVar1 = FUN_00b3d380();
  uVar6 = FUN_00b316c0(iVar1);
  uVar5 = (uint)(uVar6 >> 0x20);
  piVar3 = *(int **)(param_1 + 0x60);
  uStack_c = uVar5 & 0x80000000;
  local_10 = 0;
  local_8 = (-(double)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
            (double)(uVar6 & 0x7fffffffffffffff)) * 0.0010000000474974513;
  piVar2 = (int *)FUN_00d01260(*(int *)(param_1 + 0x5c),(int)piVar3,&local_10);
  if (((piVar2 == piVar3) || (*piVar2 != 0)) || (piVar2 == piVar2 + 2)) {
    piVar2 = piVar3;
  }
  if ((piVar2 != *(int **)(param_1 + 0x60)) && ((int *)piVar2[1] != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(*(int *)piVar2[1] + 0xc))(0xb033b403);
    if (piVar3 != (int *)0x0) {
      FUN_00c38740((int)piVar3,unaff_retaddr,(double)CONCAT44(GHIDRA_PART(uint, local_8, 0),uStack_c));
      if ((*(byte *)(piVar3[0x1b2] + 0x5fc) & 2) != 0) {
        puVar4 = FUN_00bc96a0((void *)(piVar3[0x1b2] + 8),2,0);
        if (puVar4 == (uint *)0x0) {
          FUN_0102c340(piVar3,'\0');
          FUN_00d4e8e0((void *)(param_1 + 0x5c),(uint *)&stack0x00000000);
        }
      }
    }
  }
  return;
}
#undef local_10
#undef uStack_c
#undef local_8

// FUN_00d4fcf0 @ 0x00d4fcf0 (SporeApp(V2).c:1499726)
undefined4 * FUN_00d4fcf0(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[1] = &PTR_FUN_013ec458;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b638;
  param_1[1] = &PTR_LAB_0147b624;
  param_1[0x37] = 0;
  param_1[0xbd] = 0;
  param_1[0x32] = param_1 + 0x38;
  param_1[0x33] = param_1 + 0x38;
  param_1[0xb8] = param_1 + 0xbe;
  param_1[0xb9] = param_1 + 0xbe;
  param_1[0x34] = param_1 + 0xb8;
  param_1[0xba] = param_1 + 0x13e;
  FUN_00d4e950((int)param_1);
  return param_1;
}

// FUN_00d4fef0 @ 0x00d4fef0 (SporeApp(V2).c:1499764) [vcall_this]
void FUN_00d4fef0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1[0xd],param_1[0xf],param_1 + 0x10);
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 1);
  if ((char)param_1[3] != '\0') {
    (**(code **)(*param_1 + 0x30))((void *)(param_1));
  }
  return;
}

// FUN_00d50040 @ 0x00d50040 (SporeApp(V2).c:1499786) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_00d50040_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0xffffff7c;
  ushort uVar1;
  short sVar2;
  char cVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float unaff_retaddr;
  float *pfVar12;
  float fVar13;
  undefined1 *puVar14;
  int *piVar15;
  int *piVar16;
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define afStack_78 GHIDRA_FARR(float, [4], 0x78)
#define auStack_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_80 = (int *)0x0;
  piVar4 = (int *)FUN_0067ddd0();
  piVar15 = local_80;
  if (local_80 != (int *)0x0) {
    local_80 = (int *)0x0;
    (**(code **)(*piVar15 + 4))((void *)(piVar15));
  }
  piVar16 = (int *)0x0;
  piVar15 = param_1;
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0,&local_80);
  if (cVar3 != '\0') {
    local_80 = *(int **)(iStack_4 + 4);
    pfVar6 = (float *)&stack0xffffff7c;
    fVar13 = 0.0;
    pfVar12 = afStack_78;
    fStack_7c = *(float *)(iStack_4 + 8);
    pvVar5 = (void *)FUN_00b3d350();
    pfVar6 = (float *)FUN_00b81780(pvVar5,pfVar12,pfVar6,fVar13,ghidra_p2f((void *)(param_1)));
    fVar13 = *pfVar6;
    local_80 = (int *)ghidra_f2p(pfVar6[1]);
    fStack_7c = pfVar6[2];
    puVar14 = &stack0xffffff7c;
    pfVar6 = afStack_78;
    pvVar5 = (void *)FUN_00b3d350();
    pfVar6 = (float *)FUN_00b7f190(pvVar5,pfVar6,puVar14);
    FUN_0059c190(auStack_68,pfVar6);
    uStack_44 = 0;
    sStack_42 = 0;
    uStack_34 = 0x3f800000;
    fVar11 = SQRT(ghidra_p2f((void *)(local_80)) * ghidra_p2f((void *)(local_80)) + fVar13 * fVar13 + fStack_7c * fStack_7c);
    fVar10 = 1.0 / fVar11;
    fVar11 = fVar11 + unaff_retaddr;
    fStack_40 = (float)DAT_0169e494;
    piStack_3c = (int *)DAT_0169e498;
    local_80 = (int *)ghidra_f2p((fVar10 * ghidra_p2f((void *)(local_80)) * fVar11));
    fStack_7c = fStack_7c * fVar10 * fVar11;
    fStack_38 = (float)DAT_0169e49c;
    FUN_0041cb40(auStack_30,(undefined4 *)&DAT_0169e4d4);
    sVar2 = sStack_42;
    uVar1 = uStack_44;
    fStack_40 = fVar13 * fVar10 * fVar11;
    uStack_44 = uStack_44 | 4;
    piStack_3c = local_80;
    sStack_42 = sStack_42 + 1;
    fStack_38 = fStack_7c;
    puVar8 = auStack_68;
    puVar9 = auStack_30;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    sStack_42 = sVar2 + 2;
    uStack_44 = uVar1 | 6;
    (**(code **)(*piVar16 + 0x18))((void *)(piVar16), &uStack_44);
    (**(code **)(*piVar15 + 8))((void *)(piVar15), 0);
  }
  if (piVar16 != (int *)0x0) {
    (**(code **)(*piVar16 + 4))((void *)(piVar16));
  }
  return piVar16;
}
#undef local_80
#undef fStack_7c
#undef afStack_78
#undef auStack_68
#undef uStack_44
#undef sStack_42
#undef fStack_40
#undef piStack_3c
#undef fStack_38
#undef uStack_34
#undef auStack_30
#undef iStack_4

// FUN_00d502f0 @ 0x00d502f0 (SporeApp(V2).c:1499884) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00d502f0_ghidra(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  piVar4 = (int *)(param_1 + 0xcc);
  local_4 = 2;
  do {
    piVar5 = (int *)piVar4[-1];
    if (piVar5 != (int *)*piVar4) {
      piVar3 = piVar5 + 1;
      do {
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        cVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        if (cVar2 == '\0') {
          if (piVar3 < (int *)*piVar4) {
            FUN_0042f530(piVar3,(int *)*piVar4,piVar5);
          }
          *piVar4 = *piVar4 + -4;
          if (*(int **)*piVar4 != (int *)0x0) {
            (**(code **)(**(int **)*piVar4 + 4))();
          }
        }
        else {
          piVar5 = piVar5 + 1;
          piVar3 = piVar3 + 1;
        }
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      } while (piVar5 != (int *)*piVar4);
    }
    piVar4 = piVar4 + 0x86;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d50380 @ 0x00d50380 (SporeApp(V2).c:1499930) [ci_lift, frame, regvars, vcall_this]
void FUN_00d50380_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  FUN_00d4e950((int)this);
  piVar1 = param_1;
  *(undefined1 *)((int)this + 0x74) = 1;
  local_14 = (undefined4 *)0x0;
  uVar3 = FUN_006a08b0(param_1,(int *)0x8a788159,(int)&local_14,&local_10,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0x88) = *local_10;
    *(undefined4 *)((int)this + 0x8c) = local_10[1];
  }
  uVar3 = FUN_006a08b0(piVar1,(int *)0x15585c0a,(int)&local_14,&local_10,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0x90) = *local_10;
    *(undefined4 *)((int)this + 0x94) = local_10[1];
  }
  uVar3 = FUN_006a07d0(piVar1,(int *)0x5616c7e8,(int)&local_14,&local_c,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0x7c) = *local_c;
    *(undefined4 *)((int)this + 0x84) = local_c[1];
  }
  uVar3 = FUN_006a08b0(piVar1,(int *)0x9dc91e04,(int)&local_14,&local_10,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0xb0) = *local_10;
    *(undefined4 *)((int)this + 0xb4) = local_10[1];
  }
  uVar3 = FUN_006a0920(piVar1,(int *)0x9920c7ca,(int)&local_14,&local_8,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0xa0) = *local_8;
    *(undefined4 *)((int)this + 0xa4) = local_8[1];
    *(undefined4 *)((int)this + 0xa8) = local_8[2];
    *(undefined4 *)((int)this + 0xac) = local_8[3];
  }
  uVar3 = FUN_006a0840(piVar1,(int *)0xa45eb62d,(int)&local_14,&local_4,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0x98) = *local_4;
    *(undefined4 *)((int)this + 0x9c) = local_4[1];
  }
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x9ba81197,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)((int)this + 0xb8) = *puVar4;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x697c13ca,&local_4);
    if ((cVar2 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(local_c);
      *(undefined4 *)((int)this + 0xbc) = *puVar4;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x4d4b5974,&local_c);
    if ((cVar2 != '\0') && (*(short *)((int)local_14 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(local_14);
      *(undefined4 *)((int)this + 0xc0) = *puVar4;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x8a24d51c,&local_14);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      *(undefined4 *)((int)this + 0xc4) = *puVar4;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d505a0 @ 0x00d505a0 (SporeApp(V2).c:1500007) [ci_lift, frame, vcall_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
uint FUN_00d505a0_ghidra(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x50);
  float param_2 = (float)param_2_;
  int *piVar1;
  int *piVar2;
  void *this_00;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define dStack_4c GHIDRA_FVAR(double, 0x4c)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define pfStack_3c GHIDRA_FVAR(float *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined8, 0x38)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  piVar4 = (int *)((int)this + 0x78);
  if ((((*(int *)((int)this + 0x78) == *(int *)((int)this + 0x7c)) &&
       (*(int *)((int)this + 0x80) == *(int *)((int)this + 0x84))) &&
      (*(int *)((int)this + 0x2e0) == *(int *)((int)this + 0x2e4))) &&
     (*(uint *)((int)this + 200) == *(uint *)((int)this + 0xcc))) {
    return *(uint *)((int)this + 200) & 0xffffff00;
  }
  local_44 = this;
  pfStack_3c = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  this_00 = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  fStack_2c = DAT_0169e440;
  fStack_28 = DAT_0169e444;
  fStack_24 = DAT_0169e448;
  fStack_20 = DAT_0169e440;
  fStack_1c = DAT_0169e444;
  fStack_18 = DAT_0169e448;
  if (this_00 != (void *)0x0) {
    FUN_007c3d30(this_00,&fStack_2c,&fStack_20,(undefined4 *)0x0,(undefined4 *)0x0);
    fVar9 = 1.0 / SQRT(fStack_2c * fStack_2c + fStack_24 * fStack_24 + fStack_28 * fStack_28 + 1e-08
                      );
    fStack_2c = fVar9 * fStack_2c;
    fStack_28 = fStack_28 * fVar9;
    fStack_24 = fStack_24 * fVar9;
  }
  fVar9 = fStack_1c * fStack_28 + fStack_18 * fStack_24 + fStack_20 * fStack_2c;
  fStack_18 = fStack_18 - fStack_24 * fVar9;
  fStack_1c = fStack_1c - fStack_28 * fVar9;
  fStack_20 = fStack_20 - fVar9 * fStack_2c;
  pfVar5 = (float *)((int)this + 0x88);
  fStack_30 = 1.0 / SQRT(fStack_20 * fStack_20 + fStack_1c * fStack_1c + fStack_18 * fStack_18 +
                         1e-08);
  fStack_20 = fStack_30 * fStack_20;
  fStack_1c = fStack_1c * fStack_30;
  fStack_30 = fStack_18 * fStack_30;
  uStack_38 = (double)CONCAT44(fStack_1c,fStack_20);
  piStack_50 = (int *)((int)this + 0xcc);
  iStack_40 = 2;
  fStack_18 = fStack_30;
  do {
    if ((*piVar4 < piVar4[1]) &&
       (fVar9 = pfVar5[10], pfVar5[10] = fVar9 - param_2, fVar9 - param_2 <= 0.0)) {
      uStack_38 = (double)(float)piVar4[10];
      dStack_4c = (double)(float)piVar4[0xb];
      fVar6 = FUN_009360d0((int *)&DAT_01601760);
      fVar7 = (float10)dStack_4c;
      fVar8 = (float10)uStack_38;
      fVar6 = fVar6 * (fVar7 - fVar8) + fVar8;
      if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < fVar8)) {
        fVar7 = fVar8;
      }
      pfVar5[10] = (float)fVar7;
      fVar9 = *pfVar5;
      fStack_14 = *pfStack_3c + fVar9 * fStack_20;
      fStack_10 = pfStack_3c[1] + fVar9 * fStack_1c;
      fStack_c = pfStack_3c[2] + fVar9 * fStack_18;
      piVar2 = FUN_00d50040((int *)ghidra_f2p(pfVar5[4]));
      dStack_4c = (double)CONCAT44(GHIDRA_PART(uint, dStack_4c, 4),piVar2);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar1 = (int *)*piStack_50;
      if (piVar1 < (int *)piStack_50[1]) {
        *piStack_50 = (int)(piVar1 + 1);
        if ((piVar1 != (int *)0x0) && (*piVar1 = (int)piVar2, piVar2 != (int *)0x0)) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
      }
      else {
        FUN_00a0a360(piStack_50 + -1,piVar1,(int *)&dStack_4c);
        piVar2 = GHIDRA_PART(uint, dStack_4c, 0);
      }
      *piVar4 = *piVar4 + 1;
      this = local_44;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        this = local_44;
      }
    }
    piStack_50 = piStack_50 + 0x86;
    pfVar5 = pfVar5 + 1;
    piVar4 = piVar4 + 2;
    iStack_40 = iStack_40 + -1;
  } while (iStack_40 != 0);
  uVar3 = FUN_00d502f0((int)this);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef piStack_50
#undef dStack_4c
#undef local_44
#undef iStack_40
#undef pfStack_3c
#undef uStack_38
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d50960 @ 0x00d50960 (SporeApp(V2).c:1500128) [vcall_this]
void FUN_00d50960(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3cdd1a9);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,0x413df353);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,0);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  FUN_00d4e950(param_1);
  return;
}

// FUN_00d509c0 @ 0x00d509c0 (SporeApp(V2).c:1500146)
void FUN_00d509c0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  FUN_00d505a0(this,iVar1,param_1);
  return;
}

// FUN_00d509f0 @ 0x00d509f0 (SporeApp(V2).c:1500159) [ci_lift]
void FUN_00d509f0_ghidra(void *this, uint param_1)
{
  float fVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  uVar2 = param_1;
  FUN_00d4af80(this);
  if ((*(int *)((int)this + 0x40) != 0) && ((char)uVar2 == '\0')) {
    fVar1 = *(float *)((int)this + 0x20);
    param_1 = 0x5f10ce1;
    iVar3 = FUN_00a68fb0(&DAT_01601760,0);
    puVar4 = FUN_00564a10((void *)((int)this + 0x44),&param_1);
    *puVar4 = iVar3 + (int)fVar1;
  }
  return;
}

// FUN_00d50a40 @ 0x00d50a40 (SporeApp(V2).c:1500181) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00d50a40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  undefined4 *puVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  void *pvVar5;
  uint *puVar6;
  undefined4 *puVar7;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar6 = *(uint **)((int)param_1 + 0x60);
  local_4 = (int *)((int)param_1 + 0x5c);
  local_c = 0x5f115ab;
  local_8 = param_1;
  puVar3 = (uint *)FUN_00d01260(*local_4,(int)puVar6,&local_c);
  if (((puVar3 == puVar6) || (0x5f115ab < *puVar3)) || (puVar3 == puVar3 + 2)) {
    puVar3 = puVar6;
  }
  if (((puVar3 != *(uint **)((int)param_1 + 0x60)) && ((int *)puVar3[1] != (int *)0x0)) &&
     (piVar4 = (int *)(**(code **)(*(int *)puVar3[1] + 0xc))(0x52aa6117), piVar4 != (int *)0x0)) {
    pvVar5 = (void *)FUN_00b3d480();
    puVar1 = (undefined4 *)piVar4[0x11];
    for (puVar7 = (undefined4 *)piVar4[0x10]; puVar7 != puVar1; puVar7 = puVar7 + 1) {
      piVar2 = (int *)*puVar7;
      if (piVar2[0x2d3] != 0) {
        FUN_00bc98f0((void *)(piVar2[0x2d3] + 8),0,0x4000);
        puVar6 = FUN_00bc97f0((void *)(piVar2[0x2d3] + 8),0x20000,0,0x41f00000,(int *)0x0);
        if (puVar6 != (uint *)0x0) {
          puVar6[3] = 1;
        }
      }
      FUN_00aca360(pvVar5,piVar2);
    }
    puVar6 = FUN_00564a10((void *)(local_c + 0x44),(uint *)&stack0xfffffff0);
    if (*puVar6 != 0) {
      pvVar5 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar5,piVar4);
    }
    local_c = 0x5f115ab;
    FUN_00d4e8e0(local_8,&local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d50b80 @ 0x00d50b80 (SporeApp(V2).c:1500231) [frame, vcall_this]
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
undefined4 FUN_00d50b80(int param_1)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  char cVar2;
  float *pfVar3;
  uint3 uVar4;
  undefined4 *puVar5;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((*(int **)(param_1 + 0x40) == (int *)0x0) ||
     (cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0x81a3ccd6,&local_8), cVar2 == '\0'))
  {
    puVar5 = (undefined4 *)0x42700000;
  }
  else {
    sVar1 = *(short *)((int)local_8 + 0x12);
    if ((sVar1 == 0xd) || (puVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_8 + 4) & 0x30) == 0) {
        puVar5 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)local_8);
      }
      else {
        puVar5 = *(undefined4 **)*local_8;
      }
    }
  }
  local_4 = 0x5f11011;
  local_8 = puVar5;
  pfVar3 = (float *)FUN_00564a10((void *)(param_1 + 0x44),&local_4);
  uVar4 = (uint3)((uint)pfVar3 >> 8);
  if (*pfVar3 <= ghidra_p2f((void *)(local_8))) {
    return (uint)uVar4 << 8;
  }
  return CONCAT31(uVar4,1);
}
#undef local_8
#undef local_4
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))

// FUN_00d50c30 @ 0x00d50c30 (SporeApp(V2).c:1500270) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
bool FUN_00d50c30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00d50dee();
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  void *this;
  int iVar7;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar2 = *(uint **)((int)param_1 + 0x60);
  local_10 = 0x5f115ab;
  local_c = param_1;
  puVar1 = (uint *)FUN_00d01260(*(int *)((int)param_1 + 0x5c),(int)puVar2,&local_10);
  if (((puVar1 == puVar2) || (0x5f115ab < *puVar1)) || (puVar1 == puVar1 + 2)) {
    puVar1 = puVar2;
  }
  if ((puVar1 == puVar2) || ((int *)puVar1[1] == (int *)0x0)) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)puVar1[1] + 0xc))(0x52aa6117);
  }
  if (((*(float *)((int)param_1 + 0x2c) <= 0.0 && *(float *)((int)param_1 + 0x2c) != 0.0) ||
      (local_14 == 0)) || (*(int *)(local_14 + 0x40) == *(int *)(local_14 + 0x44))) {
    return true;
  }
  local_4 = FUN_004e1c30(*(int **)((int)param_1 + 0x40),0xf51fc002,3);
  this = (void *)((int)param_1 + 0x44);
  local_10 = 0x5f0f28d;
  puVar2 = FUN_00564a10(this,&local_10);
  local_18 = *puVar2;
  iVar7 = *(int *)(local_14 + 0x44) - *(int *)(local_14 + 0x40) >> 2;
  local_10 = 0;
  if (0 < iVar7) {
    do {
      iVar5 = *(int *)(*(int *)(local_14 + 0x40) + local_10 * 4);
      puVar2 = FUN_00bc96a0((void *)(*(int *)(iVar5 + 0xb4c) + 8),0,0x4000);
      if (puVar2 == (uint *)0x0) {
        return true;
      }
      puVar2 = FUN_00bc96a0((void *)(*(int *)(iVar5 + 0xb4c) + 8),0x2000,0);
      if ((puVar2 != (uint *)0x0) &&
         (piVar3 = (int *)GetInterfaceFromStimulus((int)puVar2,0x17f243b), piVar3 != (int *)0x0)) {
        piVar4 = (int *)FUN_00d4cf10(local_c,0x5f11333,0x4f396a66);
        if (piVar4 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
          iVar6 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
          if (iVar5 != iVar6) goto LAB_00d50dee;
        }
        local_8 = piVar3[9];
        puVar2 = FUN_00564a10(this,&local_8);
        if (*puVar2 == 0) {
          local_18 = local_18 + 1;
          local_8 = 0x5f0f28d;
          puVar2 = FUN_00564a10(this,&local_8);
          *puVar2 = local_18;
          local_8 = piVar3[9];
          puVar2 = FUN_00564a10(this,&local_8);
          *puVar2 = 1;
        }
      }
LAB_00d50dee: ;
      local_10 = local_10 + 1;
    } while ((int)local_10 < iVar7);
  }
  local_8 = 0x5f0f28d;
  puVar2 = FUN_00564a10(this,&local_8);
  return local_4 <= (int)*puVar2;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d50ef0 @ 0x00d50ef0 (SporeApp(V2).c:1500351) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
void FUN_00d50ef0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  void *pvVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float fVar8;
  float *pfVar9;
  float fVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define pvStack_58 GHIDRA_FVAR(void *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  local_40 = DAT_0169e440;
  local_3c = DAT_0169e444;
  local_38 = DAT_0169e448;
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if ((iVar1 != 0) && (uVar2 = FUN_00d9a360(local_1c,&local_4c), (char)uVar2 != '\0')) {
    local_5c = SQRT(local_4c * local_4c + local_44 * local_44 + local_48 * local_48);
    if (1.5258789e-05 < local_5c) {
      fVar8 = 1.0 / local_5c;
      local_4c = fVar8 * local_4c;
      local_48 = local_48 * fVar8;
      local_44 = local_44 * fVar8;
    }
    local_34 = local_4c * 70.0;
    local_30 = local_48 * 70.0;
    local_2c = local_44 * 70.0;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
    fStack_28 = *pfVar3 + local_34;
    fStack_24 = pfVar3[1] + local_30;
    fStack_20 = pfVar3[2] + local_2c;
    cVar12 = '\0';
    pfVar3 = &fStack_28;
    pfVar9 = afStack_10;
    pvVar4 = (void *)FUN_00b3d350();
    pfVar3 = FUN_00b82970(pvVar4,pfVar9,pfVar3,cVar12);
    local_40 = *pfVar3;
    local_3c = pfVar3[1];
    local_38 = pfVar3[2];
  }
  if (((local_40 != DAT_0169e440) || (local_3c != DAT_0169e444)) || (local_38 != DAT_0169e448)) {
    local_60 = 0.0;
    FUN_006a12a0(*(int **)((int)param_1 + 0x40),0x1b806155,&local_60,unaff_EDI,unaff_ESI);
    pfVar3 = &local_40;
    pfVar9 = afStack_10;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar4,pfVar9,pfVar3);
    pfVar3 = &local_40;
    iVar1 = 0;
    uVar2 = 0x1be418e;
    fVar8 = local_60;
    pvVar4 = (void *)FUN_00b3d300();
    piVar5 = FUN_00b23650(pvVar4,uVar2,(uint)fVar8,iVar1,(int)pfVar3);
    if ((piVar5 != (int *)0x0) && (iVar1 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5)), iVar1 == 0x1be418e)) {
      local_5c = 2.795907e-35;
      puVar6 = FUN_00564a10((void *)((int)param_1 + 0x44),(uint *)&local_5c);
      *puVar6 = 0;
      FUN_00d4edd0(param_1,0x609f2f8,piVar5);
      piVar5[0x49] = -1;
      *(undefined1 *)(piVar5 + 0x4a) = 0;
      *(undefined1 *)((int)piVar5 + 0x192) = 1;
      piVar7 = (int *)FUN_00401010();
      local_48 = 3.67342e-40;
      local_4c = 2.5901567e-35;
      (**(code **)(*piVar7 + 0x4c))((void *)(piVar7), piVar5[0x29] + 0x504,&local_4c);
      cVar11 = '\0';
      puVar6 = (uint *)(piVar5 + 0x26);
      cVar12 = '\x01';
      pvVar4 = (void *)FUN_01021260();
      FUN_00c74690(pvVar4,puVar6,cVar12,cVar11);
      pvStack_58 = (void *)FUN_00b3d480();
      piStack_54 = FUN_00d539d0();
      local_5c = (float)piVar5[0x29];
      uVar13 = 0;
      if (piVar5[0x3d] != 0) {
        do {
          fVar10 = 20.0;
          pfVar3 = &local_48;
          pfVar9 = &local_3c;
          fVar8 = 3.0;
          pvVar4 = (void *)FUN_00b3d350();
          FUN_00b81780(pvVar4,pfVar9,pfVar3,fVar8,fVar10);
          local_60 = 1.0 / SQRT(local_3c * local_3c + local_38 * local_38 + local_34 * local_34 +
                                1e-08);
          local_3c = local_60 * local_3c * 10.0 + local_3c;
          local_38 = local_38 * local_60 * 10.0 + local_38;
          local_34 = local_34 * local_60 * 10.0 + local_34;
          piVar7 = FUN_00c099e0((int)&local_3c,(int)local_5c,1,piVar5);
          FUN_00acd2d0(pvStack_58,piVar7);
          iVar1 = piVar7[0x30];
          uVar2 = (**(code **)(iVar1 + 0x30))();
          (**(code **)(iVar1 + 0x44))(&local_3c,uVar2);
          FUN_00c13a30(piVar7,'\x01');
          if (piStack_54 != (int *)0x0) {
            FUN_00d54330(piStack_54,piVar7);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)piVar5[0x3d]);
      }
    }
  }
  return;
}
#undef local_60
#undef local_5c
#undef pvStack_58
#undef piStack_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef afStack_10
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d512f0 @ 0x00d512f0 (SporeApp(V2).c:1500483) [ci_lift, frame, vcall_this]
void FUN_00d512f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  int *this;
  char cVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  void *this_00;
  undefined4 *puVar10;
  float fVar11;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  this_00 = (void *)((int)param_1 + 0x44);
  local_c = (undefined4 *)0x614a7ea;
  local_8 = this_00;
  puVar4 = FUN_00564a10(this_00,(uint *)&local_c);
  if ((*puVar4 != 0) ||
     (*(float *)((int)param_1 + 0x2c) <= 0.0 && *(float *)((int)param_1 + 0x2c) != 0.0)) {
    local_c = (undefined4 *)0x614a7ea;
    puVar4 = FUN_00564a10(this_00,(uint *)&local_c);
    uVar2 = *puVar4;
    iVar5 = FUN_00b3d300();
    piVar6 = (int *)FUN_00b1fdb0(iVar5);
    iVar5 = FUN_00d4cf10(param_1,0x609f2f8,0x52aa6117);
    if ((iVar5 != 0) && (piVar6 != (int *)0x0)) {
      puVar10 = *(undefined4 **)(iVar5 + 0x40);
      local_4 = *(undefined4 **)(iVar5 + 0x44);
      if (puVar10 != local_4) {
        do {
          this = (int *)*puVar10;
          local_c = puVar10;
          if (this != (int *)0x0) {
            (**(code **)*this)((void *)(this));
          }
          FUN_00bc97f0((void *)(this[0x2d3] + 8),0,4,0x7f7fffff,piVar6);
          if (uVar2 == 0) {
            local_c = (undefined4 *)0x614a7ea;
            puVar4 = FUN_00564a10(this_00,(uint *)&local_c);
            *puVar4 = 1;
            FUN_00c17350(this,0x6a17b05a,0);
          }
          else {
            piVar1 = this + 0x30;
            pfVar7 = (float *)(**(code **)(piVar6[0x30] + 0x2c))((void *)(piVar6 + 0x30));
            pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
            fVar11 = (pfVar8[2] - pfVar7[2]) * (pfVar8[2] - pfVar7[2]) +
                     (pfVar8[1] - pfVar7[1]) * (pfVar8[1] - pfVar7[1]) +
                     (*pfVar8 - *pfVar7) * (*pfVar8 - *pfVar7);
            if (((10000.0 < fVar11) ||
                ((puVar10 = local_c, 2500.0 < fVar11 &&
                 (cVar3 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1)), puVar10 = local_c, cVar3 == '\0')))) &&
               (puVar10 = local_c, *(char *)((int)this + 0x135) != '\0')) {
              *(undefined1 *)((int)this + 0x135) = 0;
              *(undefined1 *)(this + 0x3e4) = 0;
              puVar9 = (undefined4 *)(**(code **)(*piVar1 + 0xac))((void *)(piVar1));
              puVar10 = local_c;
              if (puVar9 != (undefined4 *)0x0) {
                puVar9[1] = puVar9[1] & 0xfffffffe;
                (**(code **)(*(int *)*puVar9 + 0x16c))((void *)(*puVar9), puVar9,0);
                puVar10 = local_c;
              }
            }
          }
          (**(code **)(*this + 4))((void *)(this));
          puVar10 = puVar10 + 1;
          this_00 = local_8;
        } while (puVar10 != local_4);
      }
    }
  }
  else {
    iVar5 = FUN_00d4cf10(param_1,0x609f2f8,0x52aa6117);
    if (iVar5 != 0) {
      puVar10 = *(undefined4 **)(iVar5 + 0x40);
      puVar9 = *(undefined4 **)(iVar5 + 0x44);
      if (puVar10 != puVar9) {
        do {
          piVar6 = (int *)*puVar10;
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
            iVar5 = FUN_00c14e70((int)piVar6);
            if (iVar5 == 0) {
              FUN_00c1d460(piVar6,0x6a17b05a);
            }
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          puVar10 = puVar10 + 1;
        } while (puVar10 != puVar9);
        return;
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d51540 @ 0x00d51540 (SporeApp(V2).c:1500588) [ci_lift, frame, vcall_unknown_this]
void FUN_00d51540_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  void *pvVar5;
  int *this;
  undefined4 *puVar6;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define pvStack_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = *(uint **)(param_1 + 0x60);
  local_4 = (int *)(param_1 + 0x5c);
  local_c = (int *)0x609f2f8;
  puVar3 = (uint *)FUN_00d01260(*local_4,(int)puVar1,(uint *)&local_c);
  if (((puVar3 == puVar1) || (0x609f2f8 < *puVar3)) || (puVar3 == puVar3 + 2)) {
    puVar3 = puVar1;
  }
  if (((puVar3 != *(uint **)(param_1 + 0x60)) && ((int *)puVar3[1] != (int *)0x0)) &&
     (piVar4 = (int *)(**(code **)(*(int *)puVar3[1] + 0xc))(0x52aa6117), piVar4 != (int *)0x0)) {
    local_c = piVar4;
    pvVar5 = (void *)FUN_00b3d480();
    this = FUN_00d539d0();
    puVar2 = (undefined4 *)piVar4[0x11];
    puVar6 = (undefined4 *)piVar4[0x10];
    for (; puVar6 != puVar2; puVar6 = puVar6 + 1) {
      piVar4 = (int *)*puVar6;
      FUN_00aca360(pvVar5,piVar4);
      if (this != (int *)0x0) {
        FUN_00d53490(this,piVar4,'\0','\0');
      }
      piVar4 = local_c;
    }
    pvVar5 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar5,piVar4);
    local_c = (int *)0x609f2f8;
    FUN_00d4e8e0(pvStack_8,(uint *)&local_c);
  }
  return;
}
#undef local_c
#undef pvStack_8
#undef local_4

// FUN_00d51660 @ 0x00d51660 (SporeApp(V2).c:1500634) [ci_lift, unknown_ret]
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 * *)GIMG(0x169e43c))
undefined4 FUN_00d51660_ghidra(void)
{
  undefined4 *puVar1;
  
  if (DAT_0169e43c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Simulator/cDramaManager",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0169e43c = FUN_00d4ea90(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0169e43c = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 *)GIMG(0x169e43c))

// FUN_00d516a0 @ 0x00d516a0 (SporeApp(V2).c:1500652) [frame]
uint FUN_00d516a0(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = param_1;
  iVar1 = FUN_00d4cad0(param_1,2,'\x01');
  if (iVar1 != 0) {
    local_4 = (void *)0x0;
    puVar2 = FUN_00564a10((void *)(iVar1 + 0x44),(uint *)&local_4);
    return *puVar2;
  }
  return 0;
}
#undef local_4

// FUN_00d516d0 @ 0x00d516d0 (SporeApp(V2).c:1500671) [frame]
void FUN_00d516d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  iVar1 = FUN_00d4cad0(this,2,'\x01');
  if (iVar1 != 0) {
    local_4 = (void *)0x0;
    puVar2 = FUN_00564a10((void *)(iVar1 + 0x44),(uint *)&local_4);
    *puVar2 = param_1;
  }
  return;
}
#undef local_4

// FUN_00d51700 @ 0x00d51700 (SporeApp(V2).c:1500690) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d51700_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  void *this_00;
  uint uVar1;
  undefined *puVar2;
  void *this_01;
  uint *puVar3;
  int *unaff_retaddr;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((param_1 != 0) && (puVar2 = (undefined *)FUN_00b5b800(), puVar2 == &DAT_01654c02)) {
    local_c = 7;
    FUN_00f21cd0((void *)((int)this + 0x50),&local_8,&local_c);
    if ((local_8 != local_4) &&
       ((*(int **)(local_8 + 0x14) != (int *)0x0 &&
        (this_01 = (void *)(**(code **)(**(int **)(local_8 + 0x14) + 0xc))((void *)(*(int *)(local_8 + 0x14)), 0x5ed29d3),
        this_01 != (void *)0x0)))) {
      this_00 = (void *)((int)this_01 + 0x44);
      puVar3 = FUN_00564a10(this_00,(uint *)&stack0xfffffff0);
      uVar1 = *puVar3;
      puVar3 = FUN_00564a10(this_00,(uint *)&stack0xfffffff0);
      *puVar3 = uVar1 + 1;
      puVar3 = FUN_00564a10(this_00,(uint *)&stack0xfffffff0);
      if (uVar1 + 1 == *puVar3) {
        FUN_00d4edd0(this_01,0x5f11333,unaff_retaddr);
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d517d0 @ 0x00d517d0 (SporeApp(V2).c:1500726) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d517d0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_4;
  
  *param_1 = &PTR_FUN_0147b638;
  param_1[1] = &PTR_LAB_0147b624;
  FUN_00d4e950((int)param_1);
  piVar3 = param_1 + 0x13e;
  local_4 = 1;
  do {
    piVar1 = (int *)piVar3[-0x85];
    piVar4 = piVar3 + -0x86;
    piVar3 = piVar3 + -0x86;
    for (piVar4 = (int *)*piVar4; piVar4 < piVar1; piVar4 = piVar4 + 1) {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
      }
    }
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  *param_1 = &PTR_FUN_0147b088;
  param_1[1] = &PTR_LAB_0147b270;
  FUN_00d4b4b0(param_1 + 0x17);
  if (param_1[0x11] != 0) {
    FUN_00f47380(param_1[0x11]);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00d51890 @ 0x00d51890 (SporeApp(V2).c:1500771) [ci_lift, vcall_this]
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 * *)GIMG(0x169e43c))
void FUN_00d51890_ghidra(void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3cdd1a9);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,0x413df353);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,0x3f800000);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  FUN_00d50380(param_1,*(int **)((int)param_1 + 0x40));
  if (DAT_0169e43c == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Simulator/cDramaManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_0169e43c = (undefined4 *)0x0;
    }
    else {
      DAT_0169e43c = FUN_00d4ea90(puVar2);
    }
    if (DAT_0169e43c == (undefined4 *)0x0) {
      return;
    }
  }
  if (DAT_0169e43c[0xe] != 0) {
    FUN_00d4b1d0(DAT_0169e43c,DAT_0169e43c[0xe]);
  }
  return;
}
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 *)GIMG(0x169e43c))

// FUN_00d51930 @ 0x00d51930 (SporeApp(V2).c:1500805)
undefined4 * FUN_00d51930(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d517d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d51c30 @ 0x00d51c30 (SporeApp(V2).c:1500817) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
char * FUN_00d51c30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00accbb0();
  extern uint LAB_00accc30();
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00d51f44();
  int *piVar1;
  int iVar2;
  char cVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  void *pvVar7;
  char *pcVar8;
  uint uVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  float *pfVar17;
  int unaff_EBX;
  int *piVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined2, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar6 = *(uint **)(param_1 + 0x60);
  local_18 = (int *)0x5f11333;
  puVar4 = (uint *)FUN_00d01260(*(int *)(param_1 + 0x5c),(int)puVar6,(uint *)&local_18);
  if (((puVar4 == puVar6) || (0x5f11333 < *puVar4)) || (puVar4 == puVar4 + 2)) {
    puVar4 = puVar6;
  }
  if (((puVar4 == puVar6) || ((int *)puVar4[1] == (int *)0x0)) ||
     (piVar5 = (int *)(**(code **)(*(int *)puVar4[1] + 0xc))(0x4f396a66), piVar5 == (int *)0x0)) {
    local_18 = (int *)0x5f10ce1;
    puVar6 = FUN_00564a10((void *)(param_1 + 0x44),(uint *)&local_18);
    uVar9 = *puVar6;
    pvVar7 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    if (*(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2 <= (int)uVar9) {
      return pcVar8 + 4;
    }
    piVar5 = *(int **)(*(int *)(pcVar8 + 4) + uVar9 * 4);
    if (piVar5 == (int *)0x0) {
      return pcVar8 + 4;
    }
  }
  uVar9 = FUN_00ac8fa0(*(int **)(param_1 + 0x40),0x64aaf64e,0xd00f20e4);
  pfVar10 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
  piVar18 = (int *)0x0;
  pvStack_1c = (void *)0x47afc800;
  FUN_00b3d300();
  local_18 = (int *)FUN_00b1f9d0();
  pvVar7 = (void *)FUN_00b3d300();
  pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  piVar14 = *(int **)(pcVar8 + 4);
  piStack_14 = *(int **)(pcVar8 + 8);
  if (piVar14 != piStack_14) {
    do {
      piVar1 = (int *)*piVar14;
      cVar3 = FUN_00c6a020((int)piVar1);
      if (((cVar3 != '\0') && (piVar1[0x10] != piVar1[0x11])) &&
         ((piVar11 = (int *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1)), piVar11 != local_18 &&
          ((iVar12 = FUN_00c0c1a0(*(int *)piVar1[0x10]), iVar12 != 0 &&
           (*(uint *)(iVar12 + 0x10) == uVar9)))))) {
        pfVar13 = (float *)FUN_00c6acc0((int)piVar1);
        pvVar7 = (void *)ghidra_f2p(((pfVar10[2] - pfVar13[2]) * (pfVar10[2] - pfVar13[2]) +
                          (*pfVar10 - *pfVar13) * (*pfVar10 - *pfVar13) +
                         (pfVar10[1] - pfVar13[1]) * (pfVar10[1] - pfVar13[1])));
        if (ghidra_p2f((void *)(pvVar7)) <= ghidra_p2f((void *)(pvStack_1c))) {
          piVar18 = piVar1;
          pvStack_1c = pvVar7;
        }
      }
      piVar14 = piVar14 + 1;
    } while (piVar14 != piStack_14);
  }
  local_18 = (int *)0x0;
  if (piVar18 == (int *)0x0) {
    pvStack_1c = (void *)0x47afc800;
    pvVar7 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
    piVar14 = *(int **)(pcVar8 + 4);
    piStack_14 = *(int **)(pcVar8 + 8);
    if (piVar14 == piStack_14) {
  LAB_00d51f44: ;
      iVar12 = 0;
      uVar19 = 0x1be418e;
      pfVar13 = pfVar10;
      pvVar7 = (void *)FUN_00b3d300();
      piVar18 = FUN_00b23650(pvVar7,uVar19,uVar9,iVar12,(int)pfVar13);
      if (piVar18 == (int *)0x0) {
        return (char *)0x0;
      }
      iVar12 = (**(code **)(*piVar18 + 0x20))((void *)(piVar18));
      piVar18 = (int *)(~-(uint)(iVar12 != 0x1be418e) & (uint)piVar18);
      piStack_14 = (int *)0x613614c;
      puVar6 = FUN_00564a10((void *)(param_1 + 0x44),(uint *)&piStack_14);
      *puVar6 = 1;
      fStack_c = *pfVar10;
      fStack_8 = pfVar10[1];
      fStack_4 = pfVar10[2];
      puVar16 = (undefined4 *)FUN_00c97020((int)piVar5);
      pfVar13 = (float *)*puVar16;
      if (pfVar13 != (float *)puVar16[1]) {
        fStack_c = *pfVar13;
        fStack_8 = pfVar13[1];
        fStack_4 = pfVar13[2];
      }
      pfVar13 = (float *)*puVar16;
      iVar12 = (puVar16[1] - (int)pfVar13) / 0xc;
      iVar15 = 0;
      if (0 < iVar12) {
        pfVar17 = pfVar13;
        do {
          if (5625.0 < (pfVar10[2] - pfVar17[2]) * (pfVar10[2] - pfVar17[2]) +
                       (pfVar10[1] - pfVar17[1]) * (pfVar10[1] - pfVar17[1]) +
                       (*pfVar10 - *pfVar17) * (*pfVar10 - *pfVar17)) {
            fStack_c = pfVar13[iVar15 * 3];
            fStack_8 = pfVar13[iVar15 * 3 + 1];
            fStack_4 = pfVar13[iVar15 * 3 + 2];
            break;
          }
          iVar15 = iVar15 + 1;
          pfVar17 = pfVar17 + 3;
        } while (iVar15 < iVar12);
      }
      pcVar8 = (char *)FUN_00c6ba20(piVar18,&fStack_c);
    }
    else {
      do {
        piVar18 = (int *)*piVar14;
        cVar3 = (**(code **)(*piVar18 + 0x2c))((void *)(piVar18));
        if (((cVar3 == '\0') && (piVar18[0x43] == 0x1be418e)) && (piVar18[0x44] == uVar9)) {
          pfVar13 = (float *)(**(code **)(piVar18[0xd] + 0x2c))((void *)(piVar18 + 0xd));
          pvVar7 = (void *)ghidra_f2p(((*pfVar10 - *pfVar13) * (*pfVar10 - *pfVar13) +
                            (pfVar10[2] - pfVar13[2]) * (pfVar10[2] - pfVar13[2]) +
                           (pfVar10[1] - pfVar13[1]) * (pfVar10[1] - pfVar13[1])));
          if (ghidra_p2f((void *)(pvVar7)) < ghidra_p2f((void *)(pvStack_1c))) {
            pvStack_1c = pvVar7;
            local_18 = piVar18;
          }
        }
        piVar18 = local_18;
        piVar14 = piVar14 + 1;
      } while (piVar14 != piStack_14);
      if (local_18 == (int *)0x0) goto LAB_00d51f44;
      pcVar8 = (char *)FUN_00b931c0(local_18,-1,0xffffffff);
      if ((char)pcVar8 == '\0') {
        return pcVar8;
      }
      piVar18 = (int *)piVar18[0x69];
      if (piVar18 == (int *)0x0) {
        return pcVar8;
      }
      pcVar8 = (char *)(**(code **)(*piVar18 + 0x20))((void *)(piVar18));
      if (pcVar8 != (char *)0x1be418e) {
        return pcVar8;
      }
    }
    if (piVar18 == (int *)0x0) {
      return pcVar8;
    }
  }
  local_18 = (int *)0x5f115ab;
  if (piVar18 == (int *)0x0) {
    FUN_00d4e8e0((void *)(param_1 + 0x5c),(uint *)&local_18);
  }
  else {
    puVar6 = FUN_00d4eb30((void *)(param_1 + 0x5c),(uint *)&local_18);
    piVar14 = (int *)*puVar6;
    if (piVar18 != piVar14) {
      (**(code **)*piVar18)((void *)(piVar18));
      *puVar6 = (uint)piVar18;
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 4))((void *)(piVar14));
      }
    }
  }
  if (piVar18[0x10] == piVar18[0x11]) {
    FUN_00b3d480();
    iVar12 = piVar18[0x29];
    uVar9 = 0;
    if (piVar18[0x3d] != 0) {
      do {
        fVar21 = 6.0;
        fVar20 = 3.0;
        pfVar13 = (float *)FUN_00c6acc0((int)piVar18);
        pfVar10 = &fStack_c;
        pvVar7 = (void *)FUN_00b3d350();
        FUN_00b81780(pvVar7,pfVar10,pfVar13,fVar20,fVar21);
        FUN_00c099e0((int)&fStack_c,iVar12,1,piVar18);
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)piVar18[0x3d]);
    }
  }
  piVar18[0x49] = -1;
  piVar14 = (int *)FUN_00401010();
  uStack_10 = 0;
  uStack_e = 4;
  piStack_14 = (int *)0x609b763;
  (**(code **)(*piVar14 + 0x4c))((void *)(piVar14), piVar18[0x29] + 0x504,&piStack_14);
  iVar15 = (**(code **)(*piVar5 + 0xac))((void *)(piVar5));
  iVar12 = 0;
  piVar14 = (int *)(**(code **)(*piVar5 + 0xbc))((void *)(piVar5));
  if (1 < (uint)(piVar14[1] - *piVar14 >> 2)) {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xbc))((void *)(piVar5));
    iVar12 = *(int *)(*piVar5 + 4);
  }
  pvStack_1c = (void *)FUN_00b3d480();
  uVar9 = 0;
  if (piVar18[0x11] - piVar18[0x10] >> 2 != 0) {
    do {
      piVar5 = *(int **)(piVar18[0x10] + uVar9 * 4);
      FUN_00acd2d0(pvStack_1c,piVar5);
      iVar2 = iVar15;
      if (iVar12 != 0) {
        iVar2 = iVar12;
      }
      piVar14 = (int *)(**(code **)(*(int *)(iVar2 + 0x120) + 0xc))((void *)(iVar2 + 0x120));
      FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x4000,*(uint *)(unaff_EBX + 0x2c),piVar14);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(piVar18[0x11] - piVar18[0x10] >> 2));
  }
  pvStack_1c = (void *)0x5f11011;
  puVar6 = FUN_00564a10((void *)(unaff_EBX + 0x44),(uint *)&pvStack_1c);
  *puVar6 = 0;
  pvStack_1c = (void *)0x5f0f28d;
  puVar6 = FUN_00564a10((void *)(unaff_EBX + 0x44),(uint *)&pvStack_1c);
  fVar21 = 37.5;
  *puVar6 = 0;
  fVar20 = 25.0;
  puVar16 = (undefined4 *)FUN_00c6acc0((int)piVar18);
  pvVar7 = (void *)FUN_00b3d480();
  pcVar8 = (char *)FUN_00acc700(pvVar7,puVar16,fVar20,fVar21);
  return pcVar8;
}
#undef pvStack_1c
#undef local_18
#undef piStack_14
#undef uStack_10
#undef uStack_e
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d522c0 @ 0x00d522c0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary * (have 'undefined *' {aka 'unsigned char *'} and 'undefined *' {aka 'unsigned char *'}) @@ DAT_01582f8c * DAT_01582f8c) { */
void FUN_00d522c0_ghidra(void *this, undefined4 *param_1, uint param_2)
{
  ghidra_unimplemented("FUN_00d522c0_ghidra");
}
#if 0
  float fVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  void *pvVar9;
  char *pcVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 uVar13;
  int *piVar14;
  float *pfVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  float10 fVar19;
  float fVar20;
  uint *puVar21;
  int *piVar22;
  float fStack_4c;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int *local_30;
  int *piStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float afStack_18 [3];
  float afStack_c [3];
  
  fVar19 = (-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
           (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001;
  fVar1 = (float)fVar19;
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 != &DAT_01654c01) {
    if (puVar5 != &DAT_01654c02) {
      return;
    }
    FUN_00d4e4a0(this,fVar1);
    return;
  }
  iVar6 = FUN_00b3d300();
  piVar7 = (int *)FUN_00b1fdb0(iVar6);
  if (piVar7 == (int *)0x0) {
    return;
  }
  piVar8 = FUN_00d539d0();
  iVar6 = FUN_00d52df0((int)piVar8);
  if (0 < iVar6) {
    FUN_00d4b860(this,fVar1);
  }
  if ((*(char *)((int)this + 0x10) != '\0') &&
     (piVar8 = BuildingTarget(*(int **)((int)this + 0x4c)), piVar8 == (int *)0x0)) {
    piVar8 = *(int **)((int)this + 0x4c);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x4c) = 0;
      (**(code **)(*piVar8 + 4))();
    }
    FUN_00b41a40(&local_30,piVar7 + 0x449);
    if (local_30 != piStack_2c) {
      do {
        piVar8 = BuildingTarget(*(int **)(*local_30 + 8));
        if (((piVar8 != (int *)0x0) && (piVar8[0x2c8] != piVar7[0x2c8])) &&
           (bVar3 = FUN_00c0b770((int)piVar8), bVar3)) {
          puVar21 = (uint *)(piVar8 + 0x2ca);
          piVar16 = piVar7;
          piVar14 = piVar8;
          pvVar9 = (void *)FUN_00b3d4c0();
          iVar6 = FUN_00ba3f90(pvVar9,puVar21,piVar16,piVar14);
          if (iVar6 == 3) {
            FUN_00b5f950((int *)((int)this + 0x4c),piVar8);
            FUN_00bc97f0((void *)(*(int *)(*(int *)((int)this + 0x4c) + 0xb4c) + 8),0,0x80000000,
                         0x7f7fffff,(int *)0x0);
            break;
          }
        }
        FUN_00b3d850((int *)&local_30);
      } while (local_30 != piStack_2c);
    }
    if (*(int *)((int)this + 0x4c) == 0) {
      param_1 = (undefined4 *)0x0;
      fStack_4c = 3.4028235e+38;
      pvVar9 = (void *)FUN_00b3d300();
      pcVar10 = FUN_00b21340(pvVar9,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,
                             0x1be418e);
      piVar8 = *(int **)(pcVar10 + 4);
      piVar16 = *(int **)(pcVar10 + 8);
      if (piVar8 != piVar16) {
        do {
          puVar18 = (undefined4 *)*piVar8;
          cVar4 = FUN_00c6a020((int)puVar18);
          if (((cVar4 != '\0') && (puVar18[0x10] != puVar18[0x11])) &&
             ((puVar21 = puVar18 + 0x26, puVar18[0x26] != piVar7[0x2ca] ||
              ((puVar18[0x27] != piVar7[0x2cb] || (puVar18[0x28] != piVar7[0x2cc])))))) {
            piVar14 = *(int **)(puVar18[0x11] + -4);
            piVar22 = piVar7;
            pvVar9 = (void *)FUN_00b3d4c0();
            iVar6 = FUN_00ba3f90(pvVar9,puVar21,piVar22,piVar14);
            if (iVar6 == 3) {
              pfVar11 = (float *)FUN_00c6acc0((int)puVar18);
              pfVar12 = (float *)(**(code **)(piVar7[0x30] + 0x2c))();
              fVar20 = (*pfVar12 - *pfVar11) * (*pfVar12 - *pfVar11) +
                       (pfVar12[2] - pfVar11[2]) * (pfVar12[2] - pfVar11[2]) +
                       (pfVar12[1] - pfVar11[1]) * (pfVar12[1] - pfVar11[1]);
              if ((param_1 == (undefined4 *)0x0) || (fVar20 < fStack_4c)) {
                param_1 = puVar18;
                fStack_4c = fVar20;
              }
            }
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != piVar16);
        if (param_1 != (undefined4 *)0x0) {
          piVar8 = param_1 + 0x10;
          puVar18 = (undefined4 *)param_1[0x11];
          piVar16 = (int *)0x0;
          fStack_4c = 3.4028235e+38;
          param_1 = (undefined4 *)*piVar8;
          if ((undefined4 *)*piVar8 != puVar18) {
            do {
              piVar8 = BuildingTarget((int *)*param_1);
              if ((piVar8 != (int *)0x0) && (bVar3 = FUN_00c0b770((int)piVar8), bVar3)) {
                pfVar11 = (float *)(**(code **)(piVar8[0x30] + 0x2c))();
                pfVar12 = (float *)(**(code **)(piVar7[0x30] + 0x2c))();
                fVar20 = (*pfVar12 - *pfVar11) * (*pfVar12 - *pfVar11) +
                         (pfVar12[2] - pfVar11[2]) * (pfVar12[2] - pfVar11[2]) +
                         (pfVar12[1] - pfVar11[1]) * (pfVar12[1] - pfVar11[1]);
                if ((piVar16 == (int *)0x0) || (fVar20 < fStack_4c)) {
                  piVar16 = piVar8;
                  fStack_4c = fVar20;
                }
              }
              param_1 = param_1 + 1;
            } while (param_1 != puVar18);
            if (piVar16 != (int *)0x0) {
              piVar8 = *(int **)((int)this + 0x4c);
              if (piVar16 != piVar8) {
                (**(code **)*piVar16)();
                *(int *)((int)this + 0x4c) = (int)piVar16;
                if (piVar8 != (int *)0x0) {
                  (**(code **)(*piVar8 + 4))();
                }
              }
              FUN_00bc97f0((void *)(*(int *)(*(int *)((int)this + 0x4c) + 0xb4c) + 8),0,0x80000000,
                           0x7f7fffff,(int *)0x0);
            }
          }
        }
      }
    }
  }
  FUN_00d4e4a0(this,fVar1);
  iVar6 = FUN_00c04590((int)piVar7);
  bVar3 = FUN_00c0b770((int)piVar7);
  if (((bVar3) && (*(char *)((int)piVar7 + 0xb5e) == '\0')) && (*(int *)(iVar6 + 0x160) != 0)) {
    iVar6 = FUN_00b3d4d0();
    if (((*(int *)(iVar6 + 0x2c) != 1) && (*(int *)(iVar6 + 0x2c) != 2)) &&
       (iVar6 = FUN_00d4cad0(this,3,'\x01'), iVar6 == 0)) {
      FUN_00d2e360();
      iVar17 = 2;
      iVar6 = FUN_00c02c70((int)piVar7);
      if (0 < iVar6) {
        iVar17 = 0;
      }
      piVar8 = (int *)((int)this + 0x38);
      if ((*(int **)((int)this + 0x38) != (int *)0x0) &&
         ((uVar13 = FUN_00d4b2f0(this,*(int **)((int)this + 0x38)), (char)uVar13 == '\0' ||
          ((*(uint *)(*piVar8 + 0xb58) >> 4 & 1) == 0)))) {
        FUN_00d4b1d0(this,*piVar8);
      }
      if (iVar17 == 1) {
        if (*piVar8 != 0) {
          puVar21 = (uint *)(*piVar8 + 0xb58);
          *puVar21 = *puVar21 | 0x10;
          return;
        }
        FUN_00b41a40(&local_30,piVar7 + 0x449);
        if (local_30 != piStack_2c) {
          do {
            piVar16 = (int *)FUN_00ac8960(*(int **)(*local_30 + 8));
            uVar13 = FUN_00d4b2f0(this,piVar16);
            if ((char)uVar13 != '\0') {
              FUN_00b5f950(piVar8,piVar16);
              *(uint *)(*piVar8 + 0xb58) = *(uint *)(*piVar8 + 0xb58) | 0x10;
              break;
            }
            FUN_00b3d850((int *)&local_30);
          } while (local_30 != piStack_2c);
        }
        if (*piVar8 != 0) {
          return;
        }
        piVar16 = (int *)FUN_0067dd10();
        piVar16 = (int *)(**(code **)(*piVar16 + 0x50))();
        piVar16 = (int *)(**(code **)(*piVar16 + 0x38))();
        iVar6 = FUN_00b60a50(piVar16);
        if (iVar6 == 0) {
          return;
        }
        pfVar11 = (float *)FUN_0108db30(iVar6);
        pfVar11 = FUN_00449c20(afStack_c,pfVar11);
        fStack_3c = *pfVar11 * 2.0;
        fStack_38 = pfVar11[1] * 2.0;
        fStack_34 = pfVar11[2] * 2.0;
        pfVar11 = (float *)FUN_00d20600(iVar6);
        fStack_24 = *pfVar11 - fStack_3c;
        fStack_20 = pfVar11[1] - fStack_38;
        fStack_1c = pfVar11[2] - fStack_34;
        piVar16 = (int *)FUN_00c04590((int)piVar7);
        piVar7 = FUN_00c099e0((int)&fStack_24,piVar7[0x2c8],1,piVar16);
        FUN_00b5f950(piVar8,piVar7);
        *(uint *)(*piVar8 + 0xb58) = *(uint *)(*piVar8 + 0xb58) | 0x10;
        return;
      }
      if (iVar17 != 2) {
        return;
      }
      if (*(float *)((int)this + 0x3c) <= 0.0) {
        *(undefined4 *)((int)this + 0x3c) = DAT_01582f88;
        piVar16 = (int *)FUN_00d40b40('\x01');
        iVar6 = *piVar8;
        pfVar11 = (float *)FUN_00c6acc0((int)piVar16);
        if ((*piVar8 == 0) || (piVar14 = (int *)FUN_00c04590(*piVar8), piVar14 == piVar16)) {
          if (iVar6 != 0) goto LAB_00d52a6f;
        }
        else {
          FUN_00d4b1d0(this,*piVar8);
        }
        if ((*pfVar11 - DAT_0167ea30) * (*pfVar11 - DAT_0167ea30) +
            (pfVar11[2] - DAT_0167ea38) * (pfVar11[2] - DAT_0167ea38) +
            (pfVar11[1] - DAT_0167ea34) * (pfVar11[1] - DAT_0167ea34) < 10000.0) {
          puVar2 = (undefined4 *)piVar16[0x11];
          for (puVar18 = (undefined4 *)piVar16[0x10]; puVar18 != puVar2; puVar18 = puVar18 + 1) {
            piVar14 = (int *)*puVar18;
            uVar13 = FUN_00d4b2f0(this,piVar14);
            if ((char)uVar13 != '\0') {
              pfVar12 = (float *)FUN_00c6acc0((int)piVar16);
              pfVar15 = (float *)(**(code **)(piVar14[0x30] + 0x2c))();
              if ((*pfVar15 - *pfVar12) * (*pfVar15 - *pfVar12) +
                  (pfVar15[2] - pfVar12[2]) * (pfVar15[2] - pfVar12[2]) +
                  (pfVar15[1] - pfVar12[1]) * (pfVar15[1] - pfVar12[1]) <
                  DAT_01582f8c * DAT_01582f8c) {
                FUN_00b5f950(piVar8,piVar14);
                break;
              }
            }
          }
          if (*piVar8 == 0) {
            local_30 = (int *)*pfVar11;
            piStack_2c = (int *)pfVar11[1];
            fStack_28 = pfVar11[2];
            piVar14 = (int *)FUN_0067dd10();
            piVar14 = (int *)(**(code **)(*piVar14 + 0x50))();
            piVar14 = (int *)(**(code **)(*piVar14 + 0x38))();
            iVar6 = FUN_00b60a50(piVar14);
            if (iVar6 != 0) {
              cVar4 = '\0';
              pfVar15 = (float *)FUN_00d20600(iVar6);
              pfVar12 = &fStack_3c;
              pvVar9 = (void *)FUN_00b3d350();
              FUN_00b82970(pvVar9,pfVar12,pfVar15,cVar4);
              if ((fStack_3c - *pfVar11) * (fStack_3c - *pfVar11) +
                  (fStack_34 - pfVar11[2]) * (fStack_34 - pfVar11[2]) +
                  (fStack_38 - pfVar11[1]) * (fStack_38 - pfVar11[1]) < 625.0) {
                pfVar11 = (float *)FUN_0108db30(iVar6);
                pfVar11 = FUN_00449c20(afStack_18,pfVar11);
                local_30 = (int *)(fStack_3c - *pfVar11 * 2.0);
                piStack_2c = (int *)(fStack_38 - pfVar11[1] * 2.0);
                fStack_28 = fStack_34 - pfVar11[2] * 2.0;
              }
            }
            piVar7 = FUN_00c099e0((int)&local_30,piVar7[0x2c8],1,piVar16);
            FUN_00b5f950(piVar8,piVar7);
          }
          puVar21 = (uint *)(*(int *)(*piVar8 + 0xb4c) + 0x5fc);
          *puVar21 = *puVar21 | 0x4000;
          *(uint *)(*piVar8 + 0xb58) = *(uint *)(*piVar8 + 0xb58) | 0x10;
        }
      }
      else {
        *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) - (float)fVar19;
      }
LAB_00d52a6f:
      if (*piVar8 == 0) {
        return;
      }
      puVar21 = (uint *)(*(int *)(*piVar8 + 0xb4c) + 0x5fc);
      *puVar21 = *puVar21 | 0x4000;
      *(uint *)(*piVar8 + 0xb58) = *(uint *)(*piVar8 + 0xb58) | 0x10;
      return;
    }
  }
  iVar6 = *(int *)((int)this + 0x38);
  if (iVar6 != 0) {
    *(uint *)(iVar6 + 0xb58) = *(uint *)(iVar6 + 0xb58) & 0xffffffef;
    puVar21 = (uint *)(*(int *)(iVar6 + 0xb4c) + 0x5fc);
    *puVar21 = *puVar21 & 0xffffbfff;
    if (iVar6 == *(int *)((int)this + 0x38)) {
      piVar7 = *(int **)((int)this + 0x38);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x38) = 0;
        (**(code **)(*piVar7 + 4))();
      }
      *(undefined4 *)((int)this + 0x3c) = DAT_01582f88;
    }
  }
  return;
#endif

// FUN_00d52cb0 @ 0x00d52cb0 (SporeApp(V2).c:1501384)
void FUN_00d52cb0(int param_1, int param_2, int param_3, undefined4 param_4, undefined *param_5)
{
  char cVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(undefined4 *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar2 = param_3 + -1 >> 1;
    cVar1 = (*(code *)param_5)(*(undefined4 *)(param_1 + iVar2 * 4),param_4);
    if (cVar1 == '\0') break;
    *(undefined4 *)(param_1 + param_3 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    param_3 = iVar2;
  } while (param_2 < iVar2);
  *(undefined4 *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_00d52df0 @ 0x00d52df0 (SporeApp(V2).c:1501407)
int FUN_00d52df0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1f9c0(iVar1);
  return (piVar2[1] - *piVar2 >> 2) - *(int *)(param_1 + 0x1c);
}

// FUN_00d52e10 @ 0x00d52e10 (SporeApp(V2).c:1501420)
undefined4 FUN_00d52e10(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x18);
    if (3 < *(uint *)(param_1 + 0x18)) {
      puVar2 = &DAT_0145c49c;
    }
    return *puVar2;
  }
  return 0;
}

// FUN_00d52e40 @ 0x00d52e40 (SporeApp(V2).c:1501440) [vcall_this]
void FUN_00d52e40(undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar3 = FUN_00b3d300();
  puVar4 = (undefined4 *)FUN_00b1f9c0(iVar3);
  piVar1 = (int *)puVar4[1];
  for (piVar5 = (int *)*puVar4; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    piVar2 = (int *)*piVar5;
    (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), param_1);
    (**(code **)(piVar2[0x16a] + 0x2c))((void *)(piVar2 + 0x16a), 1);
  }
  return;
}

// FUN_00d52e90 @ 0x00d52e90 (SporeApp(V2).c:1501462) [code_label, vcall_this]
void FUN_00d52e90(uint param_1, uint param_2)
{
  extern uint LAB_00d52ff1();
  extern uint LAB_00d532ee();
  int *this;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00b1fdb0(iVar2);
  piVar4 = FUN_00c0ee90((int)piVar3);
  puVar5 = FUN_00bc96a0((void *)(piVar3[0x2d3] + 8),param_1,param_2);
  iVar2 = FUN_00b3d300();
  puVar6 = (undefined4 *)FUN_00b1f9c0(iVar2);
  puVar13 = (undefined4 *)*puVar6;
  puVar6 = (undefined4 *)puVar6[1];
  do {
    if (puVar13 == puVar6) {
      return;
    }
    this = (int *)*puVar13;
    if ((param_2 == 0) && (param_1 < 0x20001)) {
      if (param_1 == 0x20000) {
        FUN_00c0bf10(this,0x20000,0,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,
                     (int *)puVar5[0xb],'\0');
      }
      else if (param_1 < 0x401) {
        if (param_1 == 0x400) {
          puVar7 = (undefined *)FUN_00b5b800();
          if (puVar7 == &DAT_01654c10) {
            piVar8 = FUN_00d99a10((int)puVar5);
LAB_00d52f73: ;
            if ((piVar8 != (int *)0x0) && (iVar2 = FUN_008e7f80((int)piVar8), iVar2 != 2)) {
              piVar9 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
              iVar2 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
              iVar10 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
              if ((iVar2 != iVar10) && (uVar11 = FUN_00d7d160((int)this), (char)uVar11 != '\0')) {
                cVar1 = '\0';
                piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
                FUN_00c0bf10(this,0x10,0,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,piVar8,
                             cVar1);
              }
            }
          }
          else {
            piVar8 = FUN_00d999d0((int)puVar5);
            if ((((piVar8 != (int *)0x0) && (*(char *)((int)piVar8 + 0xb5e) == '\0')) &&
                (uVar11 = FUN_00c0e8d0(this,piVar8,6), (char)uVar11 == '\0')) &&
               (uVar11 = FUN_00d7d160((int)this), (char)uVar11 != '\0')) {
              FUN_00c0bf10(this,0x10,0,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,piVar8,'\0');
            }
          }
        }
        else {
          if (param_1 == 1) goto LAB_00d532ee;
          if (param_1 == 0x10) {
            puVar7 = (undefined *)FUN_00b5b800();
            if (puVar7 == &DAT_01654c10) {
              piVar8 = (int *)FUN_00c0ee60((int)piVar3);
              goto LAB_00d52f73;
            }
            if (((piVar4 != (int *)0x0) &&
                (uVar11 = FUN_00c0e8d0(this,piVar4,6), (char)uVar11 == '\0')) &&
               (uVar11 = FUN_00d7d160((int)this), (char)uVar11 != '\0')) {
              FUN_00c0bf10(this,0x10,0,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,piVar4,'\0');
            }
          }
        }
      }
      else if ((((param_1 == 0x10000) && (piVar4 != (int *)0x0)) &&
               (cVar1 = (**(code **)(*piVar4 + 0xd0))((void *)(piVar4)), cVar1 == '\0')) &&
              ((piVar4 != this && (*(int *)(this[0x2d3] + 0x1d8) != -0x6be42b41)))) {
        FUN_00c0bf10(this,0x10000,0,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,piVar4,'\0');
      }
    }
    else if ((param_1 == 0x40000) && (param_2 == 0)) {
LAB_00d532ee: ;
      FUN_00c0bf10(this,0x20000000,0,0x20030030,0x40040000,0x41200000,0x100000,0,0,0,(int *)0x0,'\0'
                  );
    }
    else if (param_1 == 0) {
      if (param_2 == 0x10) {
        if (puVar5[3] == 0xffffffff) {
          uVar12 = 0xffffffff;
        }
        else {
          iVar2 = (**(code **)(*piVar3 + 0xb4))((void *)(piVar3), puVar5[3]);
          uVar12 = FUN_004d46d0((void *)this[0x2c8],*(int *)(iVar2 + 8));
          if (uVar12 == 0xffffffff) goto LAB_00d52ff1;
        }
        FUN_00c0bf10(this,0,0x10,0x20030030,0x40040000,0x7f7fffff,0x100000,0,uVar12,0,(int *)0x0,
                     '\0');
      }
      else if (param_2 == 0x40000) {
        uVar12 = FUN_00c0f780((int)this);
        piVar8 = (int *)FUN_00c0f8a0(this,uVar12);
        if ((((piVar8 != (int *)0x0) &&
             (piVar8 = (int *)(**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0x17f243b), piVar8 != (int *)0x0)) &&
            ((iVar2 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8)), iVar2 == 0x2a8fb3f ||
             (iVar2 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8)), iVar2 == 0x3a2511e)))) &&
           (iVar2 = FUN_00c0bf10(this,0,0x40000,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,
                                 (int *)0x0,'\0'), iVar2 != 0)) {
          *(uint *)(iVar2 + 0xc) = puVar5[3];
        }
      }
    }
LAB_00d52ff1: ;
    puVar13 = puVar13 + 1;
  } while( true );
}

// FUN_00d53330 @ 0x00d53330 (SporeApp(V2).c:1501585) [vcall_this]
void FUN_00d53330(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(int *)((int)this + 0x24) - *(int *)((int)this + 0x20) >> 2;
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x20) + uVar4 * 4);
      if ((*piVar1 == param_1) && (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return;
}

// FUN_00d533c0 @ 0x00d533c0
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ (cVar1 = (*pcRam00000024)(0xab7b367e,&stack0xfffffff0), cVar1 != '\0')) && */
void FUN_00d533c0_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00d533c0_ghidra");
}
#if 0
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_EDI;
  
  piVar2 = (int *)PropertyManager();
  cVar1 = (**(code **)(*piVar2 + 0x2c))(0x48f5d7cd,0xad56080c);
  if (cVar1 != '\0') {
    if (((&stack0x00000000 != &DAT_00000008) &&
        (cVar1 = (*pcRam00000024)(0xab7b367e,&stack0xfffffff0), cVar1 != '\0')) &&
       (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(unaff_EDI);
      *(undefined4 *)(param_1 + 0x10) = *puVar3;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 1000;
    if (&stack0x00000000 == &DAT_00000008) {
      return;
    }
    cVar1 = (*pcRam00000024)(0xc5c4b2df,&stack0xfffffff0);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(unaff_EDI);
      *(undefined4 *)(param_1 + 0x14) = *puVar3;
    }
  }
  if (&stack0x00000000 != &DAT_00000008) {
    (*_DAT_00000004)();
  }
  return;
#endif

// FUN_00d53490 @ 0x00d53490 (SporeApp(V2).c:1501649) [ci_lift, frame, vcall_unknown_this]
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d53490_ghidra(void *this, int *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 *puVar8;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  iVar3 = FUN_00b3d300();
  piVar4 = (int *)FUN_00b1f9c0(iVar3);
  if (param_1 == (int *)0x0) {
    if (*piVar4 == piVar4[1]) {
      return;
    }
    iVar3 = FUN_00a68fb0(&DAT_01601760,(piVar4[1] - *piVar4 >> 2) - 1);
    param_1 = *(int **)(*piVar4 + iVar3 * 4);
    if (param_1 == (int *)0x0) {
      return;
    }
  }
  piVar1 = (int *)piVar4[1];
  piVar4 = (int *)*piVar4;
  if (piVar4 != piVar1) {
    do {
      if ((int *)*piVar4 == param_1) break;
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      iVar3 = FUN_00c04590((int)param_1);
      if (((iVar3 == 0) || (iVar3 = FUN_00c04590((int)param_1), *(char *)(iVar3 + 0x192) == '\0'))
         && ((char)param_1[0x39a] == '\0')) {
        bVar2 = false;
      }
      else {
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
        bVar2 = true;
      }
      FUN_00d53330(this,(int)param_1);
      if ((!bVar2) && (iVar3 = FUN_00d38840(), *(int *)(iVar3 + 0x68) != 0)) {
        iVar3 = FUN_00d38840();
        FUN_00d2b8f0(*(void **)(iVar3 + 0x68),param_1);
      }
      piVar4 = param_1;
      pvVar5 = (void *)FUN_00b3d300();
      FUN_00b203e0(pvVar5,(int)piVar4);
      iVar3 = FUN_00b3d300();
      FUN_00b1fdb0(iVar3);
      if (*(char *)((int)param_1 + 0xb5e) == '\0') {
        FUN_00c0d3a0((int)param_1);
        FUN_00c042e0(param_1);
      }
      FUN_00c02e80(param_1);
      puVar6 = (undefined *)FUN_00b5b800();
      if (puVar6 == &DAT_01654c10) {
        if (*(int *)(DAT_016c7aa4 + 0xcc) == 2) {
          if ((param_3 == '\0') && (pvVar5 = *(void **)(DAT_016c7aa4 + 0x78), pvVar5 != (void *)0x0)
             ) {
            if (param_1[7] != -1) {
              FUN_00c06f70(param_1);
              iVar3 = *param_1;
              iVar7 = FUN_00f19840(pvVar5,param_1[7]);
              (**(code **)(iVar3 + 0x48))(iVar7);
            }
            if (!bVar2) {
              FUN_00f1b590(pvVar5,param_1);
            }
          }
          if (*(void **)(DAT_016c7aa4 + 0x6c) != (void *)0x0) {
            FUN_00f0ef40(*(void **)(DAT_016c7aa4 + 0x6c),param_1);
            return;
          }
        }
      }
      else if (((param_2 != '\0') && (!bVar2)) && (*(char *)((int)param_1 + 0xb5e) != '\0')) {
        iVar3 = 0;
        puVar8 = (undefined4 *)0x472d927;
        FUN_00d38840();
        FUN_00d39670(puVar8,iVar3);
        iVar3 = FUN_00b3d300();
        iStack_18 = FUN_00b1fdb0(iVar3);
        uStack_10 = 0;
        piStack_14 = param_1;
        FUN_00d39360(DAT_0169e294,0x60b4124,&iStack_18);
      }
    }
  }
  return;
}
#undef iStack_18
#undef piStack_14
#undef uStack_10
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d53670 @ 0x00d53670 (SporeApp(V2).c:1501747)
int FUN_00d53670(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0x50,0x14,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x14;
  *(int *)((int)this + 0x24) = iVar2 + 0x50;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_00d536d0 @ 0x00d536d0 (SporeApp(V2).c:1501775)
#undef DAT_0169e5b8
#define DAT_0169e5b8 (*(int * *)GIMG(0x169e5b8))
undefined4 * FUN_00d536d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0147b808;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0147b7e4;
  DAT_0169e5b8 = 0;
  iVar1 = *(int *)((int)this + 0x20);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0169e5b8
#define DAT_0169e5b8 (*(undefined4 *)GIMG(0x169e5b8))

// FUN_00d53890 @ 0x00d53890 (SporeApp(V2).c:1501797)
undefined4 * FUN_00d53890(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, undefined *param_4)
{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  
  while( true ) {
    while (cVar2 = (*(code *)param_4)(*param_1,param_3), cVar2 != '\0') {
      param_1 = param_1 + 1;
    }
    cVar2 = (*(code *)param_4)(param_3,param_2[-1]);
    puVar3 = param_2;
    while (param_2 = puVar3 + -1, cVar2 != '\0') {
      cVar2 = (*(code *)param_4)(param_3,puVar3[-2]);
      puVar3 = param_2;
    }
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
    param_1 = param_1 + 1;
  }
  return param_1;
}

// FUN_00d538f0 @ 0x00d538f0 (SporeApp(V2).c:1501826)
#undef DAT_0169e5b8
#define DAT_0169e5b8 (*(int * *)GIMG(0x169e5b8))
undefined4 * FUN_00d538f0(undefined4 *param_1)
{
  FUN_00b5b6c0(param_1);
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_0147b808;
  param_1[2] = &PTR_FUN_0147b7e4;
  param_1[4] = 60000;
  param_1[5] = 0x41a00000;
  param_1[0xd] = 0;
  param_1[8] = param_1 + 0xe;
  param_1[9] = param_1 + 0xe;
  param_1[10] = param_1 + 0x16;
  DAT_0169e5b8 = param_1;
  return param_1;
}
#undef DAT_0169e5b8
#define DAT_0169e5b8 (*(undefined4 *)GIMG(0x169e5b8))

// FUN_00d53940 @ 0x00d53940 (SporeApp(V2).c:1501846)
void FUN_00d53940(undefined4 *param_1, undefined4 *param_2, int param_3, undefined *param_4)
{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    puVar2 = FUN_00b90bd0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    puVar2 = FUN_00d53890(param_1,param_2,*puVar2,param_4);
    param_3 = param_3 + -1;
    FUN_00d53940(puVar2,param_2,param_3,param_4);
    uVar1 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_00bbf130(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00d539d0 @ 0x00d539d0
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (**(code **)(*DAT_0169e5b8 + 0x1c))((void *)(DAT_0169e5b8)); */
int * FUN_00d539d0_ghidra(void)
{
  ghidra_unimplemented("FUN_00d539d0_ghidra");
  return (int *)0;
}
#if 0
  undefined4 *puVar1;
  
  if (DAT_0169e5b8 == (int *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/cPosseSimulator",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0169e5b8 = FUN_00d538f0(puVar1);
      (**(code **)(*DAT_0169e5b8 + 0x1c))();
      return DAT_0169e5b8;
    }
    DAT_0169e5b8 = (int *)0x0;
    (**(code **)(_DAT_00000000 + 0x1c))();
  }
  return DAT_0169e5b8;
#endif

// FUN_00d53a30 @ 0x00d53a30 (SporeApp(V2).c:1501893) [frame]
void * FUN_00d53a30(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0x50,0x14,4);
  local_8 = (int)param_1 + 0x7c;
  local_4 = 0x14;
  local_c = (int)param_1 + 0x2c;
  FUN_00d53670(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00d53a80 @ 0x00d53a80 (SporeApp(V2).c:1501912) [ci_lift, frame]
void FUN_00d53a80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00d533c0(param_1);
  if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x24)) {
    FUN_00d01790((void *)(param_1 + 0x20),6);
    local_4 = DAT_01583d20 * 1.5;
    uVar3 = 0;
    local_8 = DAT_01583d20;
    do {
      local_c = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator/cPosseSlot",0);
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        fVar2 = (float)(int)uVar3;
        *local_c = 0;
        if ((int)uVar3 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_c[2] = 0;
        local_c[1] = fVar2 * local_8 + local_4;
      }
      puVar1 = *(undefined4 **)(param_1 + 0x24);
      if (puVar1 < *(undefined4 **)(param_1 + 0x28)) {
        *(undefined4 **)(param_1 + 0x24) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_c;
        }
      }
      else {
        FUN_00b96600((void *)(param_1 + 0x20),puVar1,&local_c);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 6);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d53b50 @ 0x00d53b50
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary + (have 'undefined *' {aka 'unsigned char *'} and 'double') @@ fVar16 = DAT_01582e04 + 1.0; */
int * FUN_00d53b50_ghidra(void *this, float *param_1)
{
  ghidra_unimplemented("FUN_00d53b50_ghidra");
  return (int *)0;
}
#if 0
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  undefined *puVar8;
  int *piVar9;
  void *this_00;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int *unaff_retaddr;
  int *piStack_60;
  int iStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float afStack_14 [3];
  float fStack_8;
  
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  piVar1 = (int *)(iVar4 + 0xc0);
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
  fStack_28 = *pfVar5;
  fStack_20 = 1.0 / SQRT(fStack_28 * fStack_28 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] +
                         1e-08);
  fStack_24 = pfVar5[1] * fStack_20;
  fStack_28 = fStack_28 * fStack_20;
  fStack_20 = fStack_20 * pfVar5[2];
  (**(code **)(*piVar1 + 0x5c))(&fStack_34);
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
  piVar2 = unaff_retaddr + 0x30;
  pfVar6 = (float *)(**(code **)(*piVar2 + 0x2c))();
  fVar16 = pfVar6[1] - pfVar5[1];
  fVar17 = pfVar6[2] - pfVar5[2];
  fVar19 = *pfVar6 - *pfVar5;
  fVar21 = fVar17 * fVar17 + fVar16 * fVar16 + fVar19 * fVar19;
  fVar23 = 1.0 / SQRT(fVar21 + 1e-08);
  piVar3 = *(int **)((int)this + 0x24);
  piVar12 = *(int **)((int)this + 0x20);
  piStack_60 = (int *)0x0;
  fStack_20 = fVar23 * fVar19;
  fStack_1c = fVar16 * fVar23;
  fStack_18 = fVar17 * fVar23;
  for (; piVar12 != piVar3; piVar12 = piVar12 + 1) {
    piVar9 = (int *)*piVar12;
    fVar14 = (float10)fsin((float10)(float)piVar9[1] * (float10)0.5);
    fVar18 = (float)fVar14;
    fVar14 = (float10)fcos((float10)(float)piVar9[1] * (float10)0.5);
    fVar22 = fStack_24 * fVar18;
    fVar20 = fStack_28 * fVar18;
    fVar18 = fVar18 * fStack_2c;
    fStack_8 = (float)fVar14;
    fStack_20 = ((fVar20 * fVar18 - fStack_8 * fVar22) * fStack_34 +
                (fStack_8 * fVar20 + fVar22 * fVar18) * fStack_30) * 2.0 +
                (1.0 - (fVar20 * fVar20 + fVar22 * fVar22) * 2.0) * fStack_38;
    fStack_1c = ((fVar22 * fVar20 - fStack_8 * fVar18) * fStack_30 +
                (fStack_8 * fVar22 + fVar20 * fVar18) * fStack_38) * 2.0 +
                (1.0 - (fVar22 * fVar22 + fVar18 * fVar18) * 2.0) * fStack_34;
    fStack_18 = ((fVar22 * fVar18 - fStack_8 * fVar20) * fStack_38 +
                (fStack_8 * fVar18 + fVar22 * fVar20) * fStack_34) * 2.0 +
                (1.0 - (fVar20 * fVar20 + fVar18 * fVar18) * 2.0) * fStack_30;
    piVar9[2] = (int)ABS(1.0 - (fStack_1c * fVar16 * fVar23 +
                               fStack_18 * fVar17 * fVar23 + fStack_20 * fVar23 * fVar19));
    if ((int *)*piVar9 == unaff_retaddr) {
      piStack_60 = piVar9;
    }
  }
  piVar12 = *(int **)((int)this + 0x24);
  piVar9 = *(int **)((int)this + 0x20);
  if (piVar9 != piVar12) {
    iVar10 = 0;
    iVar13 = (int)piVar12 - (int)piVar9 >> 2;
    for (iVar4 = iVar13; iVar4 != 0; iVar4 = iVar4 >> 1) {
      iVar10 = iVar10 + 1;
    }
    FUN_00d53940(piVar9,piVar12,iVar10 * 2 + -2,&LAB_00d52c90);
    if (iVar13 < 0x1d) {
      FUN_00b909f0(piVar9,piVar12,&LAB_00d52c90);
    }
    else {
      piVar11 = piVar9 + 0x1c;
      FUN_00b909f0(piVar9,piVar11,&LAB_00d52c90);
      for (; piVar11 != piVar12; piVar11 = piVar11 + 1) {
        iVar4 = *piVar11;
        fVar23 = *(float *)(iVar4 + 8);
        piVar7 = piVar11;
        piVar9 = piVar11;
        while( true ) {
          piVar9 = piVar9 + -1;
          if (*(float *)(*piVar9 + 8) <= fVar23) break;
          *piVar7 = *piVar9;
          piVar7 = piVar7 + -1;
        }
        *piVar7 = iVar4;
      }
    }
  }
  puVar8 = (undefined *)FUN_00b5b800();
  piVar12 = *(int **)(iStack_40 + 0x20);
  piVar9 = (int *)0x0;
  fVar23 = DAT_01583d24;
  if (piVar12 != piVar3) {
    while ((piVar9 = (int *)*piVar12, puVar8 == &DAT_01654c10 &&
           (((float)piVar9[1] < fVar23 * 0.5 || (fVar23 * 1.5 < (float)piVar9[1]))))) {
LAB_00d53fff:
      piVar12 = piVar12 + 1;
      if (piVar12 == piVar3) {
        return (int *)0x0;
      }
    }
    piVar11 = (int *)*piVar9;
    if ((piVar11 == (int *)0x0) || (piVar11 == unaff_retaddr)) {
      if ((piStack_60 != (int *)0x0) && (piVar3 = (int *)*piStack_60, piVar3 != (int *)0x0)) {
        *piStack_60 = 0;
        (**(code **)(*piVar3 + 4))();
      }
    }
    else {
      pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
      pfVar6 = (float *)(**(code **)(piVar11[0x30] + 0x2c))();
      fVar23 = DAT_01583d24;
      if ((pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
          (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
          (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) <= fVar21 + 1.0) goto LAB_00d53fff;
      if ((piStack_60 != (int *)0x0) && (piVar3 = (int *)*piStack_60, piVar3 != (int *)0x0)) {
        *piStack_60 = 0;
        (**(code **)(*piVar3 + 4))();
      }
    }
    piVar3 = (int *)*piVar9;
    if (unaff_retaddr != piVar3) {
      (**(code **)*unaff_retaddr)();
      *piVar9 = (int)unaff_retaddr;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    fVar14 = (float10)fsin((float10)(float)piVar9[1] * (float10)0.5);
    fVar23 = (float)fVar14;
    fVar14 = (float10)fcos((float10)(float)piVar9[1] * (float10)0.5);
    fVar17 = fStack_28 * fVar23;
    fStack_2c = fVar23 * fStack_2c;
    fVar23 = fVar23 * fStack_24;
    fStack_8 = (float)fVar14;
    fStack_20 = ((fVar17 * fStack_2c - fStack_8 * fVar23) * fStack_34 +
                (fStack_8 * fVar17 + fVar23 * fStack_2c) * fStack_30) * 2.0 +
                (1.0 - (fVar17 * fVar17 + fVar23 * fVar23) * 2.0) * fStack_38;
    fStack_1c = ((fVar23 * fVar17 - fStack_8 * fStack_2c) * fStack_30 +
                (fStack_8 * fVar23 + fVar17 * fStack_2c) * fStack_38) * 2.0 +
                (1.0 - (fVar23 * fVar23 + fStack_2c * fStack_2c) * 2.0) * fStack_34;
    fVar16 = DAT_01582e04 + 1.0;
    fStack_18 = ((fVar23 * fStack_2c - fStack_8 * fVar17) * fStack_38 +
                (fStack_8 * fStack_2c + fVar23 * fVar17) * fStack_34) * 2.0 +
                (1.0 - (fVar17 * fVar17 + fStack_2c * fStack_2c) * 2.0) * fStack_30;
    fVar14 = (float10)(**(code **)(*piVar2 + 0x74))();
    fVar15 = (float10)(**(code **)(*piVar1 + 0x74))();
    fStack_24 = (float)(fVar15 + (float10)(float)fVar14 + (float10)fVar16);
    fStack_2c = fStack_20 * fStack_24;
    fStack_28 = fStack_1c * fStack_24;
    fStack_24 = fStack_18 * fStack_24;
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
    fStack_20 = fStack_2c + *pfVar5;
    fStack_18 = pfVar5[2] + fStack_24;
    fStack_1c = pfVar5[1] + fStack_28;
    pfVar5 = &fStack_20;
    pfVar6 = afStack_14;
    this_00 = (void *)FUN_00b3d350();
    pfVar5 = FUN_00b816f0(this_00,pfVar6,pfVar5);
    *param_1 = *pfVar5;
    param_1[1] = pfVar5[1];
    param_1[2] = pfVar5[2];
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x2c))();
    FUN_00d99e20(pfVar5,param_1);
  }
  return piVar9;
#endif

// FUN_00d54300 @ 0x00d54300 (SporeApp(V2).c:1502163)
undefined4 * FUN_00d54300(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_00b971b0(this,param_1,param_2);
  return param_1;
}

// FUN_00d54330 @ 0x00d54330 (SporeApp(V2).c:1502172) [ci_lift, code_label, frame, vcall_this]
#undef DAT_01687a00
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00d54330_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa8);
  int *piVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 *puVar13;
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define auStack_90 GHIDRA_FARR(undefined1, [12], 0x90)
#define puStack_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
  
  puVar3 = (undefined *)FUN_00b5b800();
  bVar12 = puVar3 == &DAT_01654c10;
  iVar4 = FUN_00c04590((int)param_1);
  if (((iVar4 != 0) && (iVar4 = FUN_00c04590((int)param_1), *(char *)(iVar4 + 0x192) != '\0')) ||
     (bVar2 = false, (char)param_1[0x39a] != '\0')) {
    bVar2 = true;
  }
  iVar4 = FUN_00b3d300();
  puVar5 = (undefined4 *)FUN_00b1f9c0(iVar4);
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  iVar6 = FUN_00b3d300();
  piVar7 = (int *)FUN_00b1f9c0(iVar6);
  uVar11 = (piVar7[1] - *piVar7 >> 2) - *(int *)((int)this + 0x1c);
  if ((iVar4 != 0) && ((uVar11 < 3 || (bVar2)))) {
    piVar1 = (int *)puVar5[1];
    piVar7 = (int *)*puVar5;
    if (piVar7 != piVar1) {
      do {
        if ((int *)*piVar7 == param_1) break;
        piVar7 = piVar7 + 1;
      } while (piVar7 != piVar1);
      if (piVar7 != piVar1) return (uint)piVar7 & 0xffffff00;
    }
    if (bVar2) {
      *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
    }
    piVar7 = (int *)EA_Audio_GetSystemAT();
    if (piVar7 == (int *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    }
    FUN_00435ed0(0x5a543792,uVar8);
    piVar7 = param_1;
    pvVar9 = (void *)FUN_00b3d300();
    FUN_00b23450(pvVar9,piVar7);
    FUN_00c0b9d0(param_1,DAT_01687a00);
    if (!bVar12) {
      (**(code **)(param_1[0x16a] + 0x2c))((void *)(param_1 + 0x16a), 1);
    }
    if (param_1[0x2ce] == param_1[0x2cf]) {
      piVar7 = &iStack_a8;
      iVar4 = 0x51aa76bb;
      pvVar9 = (void *)FUN_004010a0();
      piVar7 = FUN_005ecf80(pvVar9,piVar7,iVar4);
      if (piVar7 != param_1 + 0x2ce) {
        FUN_00423650(param_1 + 0x2ce,(void *)*piVar7,(undefined2 *)piVar7[1]);
      }
      if ((2 < (int)(iStack_a0 - iStack_a8 & 0xfffffffeU)) && (iStack_a8 != 0)) {
        FUN_00f47380(iStack_a8);
      }
    }
    if (bVar12) {
      (**(code **)(*param_1 + 0x48))((void *)(param_1), 1);
    }
    if (!bVar2) {
      iVar4 = FUN_00d38840();
      if (*(int *)(iVar4 + 0x68) != 0) {
        iVar4 = FUN_00d38840();
        FUN_00d2c2e0(*(void **)(iVar4 + 0x68),param_1);
      }
      if (bVar12) {
        if (*(int *)(DAT_016c7aa4 + 0xcc) == 2) {
          if (*(void **)(DAT_016c7aa4 + 0x78) != (void *)0x0) {
            FUN_00f1d500(*(void **)(DAT_016c7aa4 + 0x78),param_1);
          }
          if (*(void **)(DAT_016c7aa4 + 0x6c) != (void *)0x0) {
            FUN_00f0f0a0(*(void **)(DAT_016c7aa4 + 0x6c),param_1);
          }
        }
      }
      else {
        iVar4 = FUN_00b3d300();
        iVar4 = FUN_00f67d90(iVar4);
        if (iVar4 != 0) {
          uVar10 = 0x533535da;
          FUN_00d38840();
          FUN_00d3cdc0(uVar10);
          iVar4 = FUN_00b3d300();
          iStack_a8 = FUN_00b1fdb0(iVar4);
          piStack_a4 = param_1;
          iStack_a0 = 0;
          FUN_00d39360(DAT_0169e294,0x533535da,&iStack_a8);
          iVar4 = 0;
          puVar5 = (undefined4 *)0x472d926;
          FUN_00d38840();
          FUN_00d39670(puVar5,iVar4);
          iVar4 = FUN_00c0bbd0((int)param_1);
          puVar5 = (undefined4 *)(iVar4 + 0x504);
          puVar13 = (undefined4 *)0x5e4e0e1e;
          pvVar9 = (void *)FUN_0067cb30();
          FUN_0060d860(pvVar9,puVar13,puVar5);
        }
      }
    }
    FUN_00c02e80(param_1);
    pvVar9 = (void *)FUN_00c04590((int)param_1);
    uVar10 = 0;
    if (pvVar9 != (void *)0x0) {
      uVar10 = FUN_00c6b440(pvVar9,param_1);
    }
    if (!bVar2) {
      uVar10 = 0xe9c1e353;
      pvVar9 = (void *)FUN_00675250();
      uVar10 = FUN_006766e0(pvVar9,uVar10);
      if (uVar10 <= uVar11 + 1) {
        FUN_00d53a30(auStack_90);
        iVar4 = FUN_00b3d300();
        puVar5 = (undefined4 *)FUN_00b1f9c0(iVar4);
        piVar1 = (int *)puVar5[1];
        for (piVar7 = (int *)*puVar5; piVar7 != piVar1; piVar7 = piVar7 + 1) {
          iVar4 = *piVar7;
          if ((((iVar4 != 0) && (*(int *)(iVar4 + 0xb20) != 0)) &&
              (iVar6 = FUN_00c04590(iVar4), iVar6 != 0)) &&
             (iVar6 = FUN_00c04590(iVar4), *(char *)(iVar6 + 0x192) == '\0')) {
            FUN_00d54300(auStack_90,&iStack_a8,(uint *)(iVar4 + 0xb20));
          }
        }
        if (uVar10 <= uStack_7c) {
          uVar11 = 0xe9c1e353;
          pvVar9 = (void *)FUN_00675250();
          FUN_00676710(pvVar9,uVar11);
        }
        uVar10 = FUN_00d3b370(auStack_90,puStack_84);
      }
    }
    return CONCAT31((int3)(uVar10 >> 8),1);
  }
  return (uint)piVar7 & 0xffffff00;
}
#undef iStack_a8
#undef piStack_a4
#undef iStack_a0
#undef auStack_90
#undef puStack_84
#undef uStack_7c
#undef DAT_01687a00
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d546f0 @ 0x00d546f0 (SporeApp(V2).c:1502331) [vcall_this]
undefined4 FUN_00d546f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), 0x436f315);
    return uVar1;
  }
  return 0;
}

// FUN_00d54710 @ 0x00d54710 (SporeApp(V2).c:1502345) [vcall_this]
undefined4 FUN_00d54710(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1), 0x436f315);
    return uVar1;
  }
  return 0;
}

// FUN_00d54760 @ 0x00d54760 (SporeApp(V2).c:1502359) [ci_lift, global_type_by_use, reloc_const, unknown_ret, vcall_this]
undefined4 FUN_00d54760_ghidra(void)
{
  FUN_00bc3110(((int)GIMG(0x169ebc0)));
  if (DAT_0169ebe0 != (int *)0x0) {
    (**(code **)(*DAT_0169ebe0 + 0xc))((void *)(DAT_0169ebe0), 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d54780 @ 0x00d54780 (SporeApp(V2).c:1502371) [vcall_this]
undefined4 * FUN_00d54780(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  piVar1 = (int *)param_1[3];
  *(int **)((int)this + 0xc) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  return this;
}

// FUN_00d547e0 @ 0x00d547e0 (SporeApp(V2).c:1502395) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d547e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define local_18 GHIDRA_FARR(ulonglong, [2], 0x18)
  
  local_18[0] = local_18[0] & 0xffffffff00000000;
  piVar3 = (int *)PropertyManager();
  piVar1 = (int *)local_18[0];
  if ((int *)local_18[0] != (int *)0x0) {
    local_18[0] = local_18[0] & 0xffffffff00000000;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0xa4c2f6bd,local_18);
  if (cVar2 != '\0') {
    if (unaff_EDI != (int *)0x0) {
      cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x244ea3d,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
        puVar4 = FUN_0041e990(unaff_ESI);
        *(undefined4 *)(param_1 + 200) = *puVar4;
      }
      if (((unaff_EDI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x24a0740,&stack0xffffffe4), cVar2 != '\0')) &&
         (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_ESI);
        unaff_ESI = (undefined4 *)*puVar4;
      }
    }
    local_18[0] = (ulonglong)ROUND(ghidra_p2f((void *)(unaff_ESI)) * 1000.0);
    *(ulonglong *)(param_1 + 0xd0) = local_18[0];
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_18

// FUN_00d548e0 @ 0x00d548e0 (SporeApp(V2).c:1502439) [vcall_this]
undefined4 * FUN_00d548e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = *param_2;
  piVar1 = (int *)param_2[1];
  *(int **)((int)this + 0xc) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x10) = param_2[2];
  *(undefined4 *)((int)this + 0x14) = param_2[3];
  *(undefined4 *)((int)this + 0x18) = param_2[4];
  *(undefined4 *)((int)this + 0x1c) = param_2[5];
  *(undefined4 *)((int)this + 0x20) = param_2[6];
  *(undefined4 *)((int)this + 0x24) = param_2[7];
  *(undefined4 *)((int)this + 0x28) = param_2[8];
  return this;
}

// FUN_00d54940 @ 0x00d54940 (SporeApp(V2).c:1502465) [ci_lift, code_label, frame, global_type_by_use, regvars, reloc_const, stackref, vcall_this]
uint FUN_00d54940_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00d54a58();
  undefined4 stack0xffffffc4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
#define auStack_28 GHIDRA_FARR(undefined1, [40], 0x28)
  
  cVar2 = FUN_00feba90(((int)GIMG(0x169ebc0)));
  if (cVar2 != '\0') {
    ppuVar5 = FUN_01029940();
    uVar7 = FUN_01029af0((int)ppuVar5);
    uVar8 = FUN_00bc3190(((int)GIMG(0x169ebc0)));
    if (uVar7 <= uVar8) {
      uVar6 = FUN_00bc3110(((int)GIMG(0x169ebc0)));
      if (DAT_0169ebe0 != (int *)0x0) {
        uVar6 = (**(code **)(*DAT_0169ebe0 + 0xc))((void *)(DAT_0169ebe0), 0);
      }
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    return (uint)(uint3)(uVar8 >> 8) << 8;
  }
  FUN_00bc3130(((int)GIMG(0x169ebc0)));
  if (DAT_0169ebe0 == (int *)0x0) {
    piVar3 = (int *)FUN_0067ddd0();
    piVar1 = DAT_0169ebe0;
    if (DAT_0169ebe0 != (int *)0x0) {
      DAT_0169ebe0 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x9254cd2,0,&DAT_0169ebe0);
    if (DAT_0169ebe0 == (int *)0x0) goto LAB_00d54a58;
  }
  (**(code **)(*DAT_0169ebe0 + 8))((void *)(DAT_0169ebe0), 0);
  FUN_0041cb40(auStack_28,(undefined4 *)&DAT_0169ebf4);
  (**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
  uVar4 = (**(code **)(*DAT_0169ebe0 + 0x18))((void *)(DAT_0169ebe0), &stack0xffffffc4);
LAB_00d54a58: ;
  return uVar4 & 0xffffff00;
}
#undef auStack_28

// FUN_00d54ac0 @ 0x00d54ac0 (SporeApp(V2).c:1502513) [ci_lift, vcall_unknown_this]
void FUN_00d54ac0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00d54ac0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 0x14))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00d54b00 @ 0x00d54b00 (SporeApp(V2).c:1502532) [ci_lift, unknown_ret]
undefined4 FUN_00d54b00_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_00d54780(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d54b80 @ 0x00d54b80 (SporeApp(V2).c:1502558) [code_label]
undefined4 * FUN_00d54b80(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00d54bd5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00d54bd5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00d54bd5: ;
  FUN_00d54b00(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00d54c10 @ 0x00d54c10 (SporeApp(V2).c:1502601) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00d54c10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = param_1[6];
  if (0x3ffffffe < local_4) {
    local_4 = (param_1[1] - *param_1 >> 2) * 0x80 + -0x7f + param_1[5];
  }
  local_8 = param_1;
  if ((param_1[1] - *param_1 >> 2) * 0x80 + -0x7f + param_1[5] + (int)param_1 !=
      local_4 + (int)param_1) {
    do {
      piVar1 = *(int **)(*(int *)(*local_8 + (local_4 >> 7) * 4) + 4 + (local_4 & 0x7f) * 8);
      if (piVar1 == (int *)0x0) {
        this = (void *)0x0;
      }
      else {
        this = (void *)(**(code **)(*piVar1 + 8))((void *)(piVar1), 0x436f315);
      }
      (**(code **)(*(int *)((int)this + 0x588) + 0x50))((void *)((int)this + 0x588), 0);
      FUN_00bce480(this,(int *)0x0);
      FUN_00abe9b0(&local_8);
    } while ((param_1[1] - *param_1 >> 2) * 0x80 + -0x7f + param_1[5] + (int)param_1 !=
             local_4 + (int)local_8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00d54ce0 @ 0x00d54ce0 (SporeApp(V2).c:1502635) [frame, vcall_this]
int FUN_00d54ce0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = (int *)(param_1 + 0x2c);
  local_4 = *(uint *)(param_1 + 0x44);
  if (0x3ffffffe < local_4) {
    local_4 = (*(int *)(param_1 + 0x30) - *local_8 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40);
  }
  iVar3 = (*(int *)(param_1 + 0x30) - *local_8 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
          (int)local_8;
  iVar4 = 0;
  iVar2 = (int)local_8 + local_4;
  while (iVar3 != iVar2) {
    piVar1 = *(int **)(*(int *)(*local_8 + (local_4 >> 7) * 4) + 4 + (local_4 & 0x7f) * 8);
    if (piVar1 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1), &PTR_LAB_013f94d4);
    }
    iVar2 = FUN_008e7f80(iVar2);
    if (iVar2 != 2) {
      iVar4 = iVar4 + 1;
    }
    FUN_00abe9b0(&local_8);
    iVar2 = local_4 + (int)local_8;
  }
  return iVar4;
}
#undef local_8
#undef local_4

// FUN_00d54d90 @ 0x00d54d90 (SporeApp(V2).c:1502674) [frame, vcall_this]
int FUN_00d54d90(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = (int *)(param_1 + 0x2c);
  local_4 = *(uint *)(param_1 + 0x44);
  if (0x3ffffffe < local_4) {
    local_4 = (*(int *)(param_1 + 0x30) - *local_8 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40);
  }
  iVar1 = (*(int *)(param_1 + 0x30) - *local_8 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
          (int)local_8;
  iVar6 = 0;
  iVar3 = (int)local_8 + local_4;
  while (iVar1 != iVar3) {
    piVar2 = *(int **)(*(int *)(*local_8 + (local_4 >> 7) * 4) + 4 + (local_4 & 0x7f) * 8);
    if (piVar2 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2), &PTR_LAB_013f94d4);
    }
    iVar4 = FUN_008e7f80(iVar3);
    if ((iVar4 != 2) && (uVar5 = FUN_00bfc600(iVar3), (char)uVar5 != '\0')) {
      iVar6 = iVar6 + 1;
    }
    FUN_00abe9b0(&local_8);
    iVar3 = local_4 + (int)local_8;
  }
  return iVar6;
}
#undef local_8
#undef local_4

// FUN_00d54e50 @ 0x00d54e50 (SporeApp(V2).c:1502715) [global_type_by_use, reloc_const, vcall_this]
void FUN_00d54e50(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147b8f8;
  param_1[1] = &PTR_LAB_0147b8e4;
  if (*(char *)(param_1 + 0x36) == '\0') {
    FUN_00bc3110(((int)GIMG(0x169ebc0)));
    if (DAT_0169ebe0 != (int *)0x0) {
      (**(code **)(*DAT_0169ebe0 + 0xc))((void *)(DAT_0169ebe0), 0);
    }
  }
  FUN_00b638b0(param_1 + 0x38);
  FUN_00b638b0(param_1 + 0x24);
  FUN_00d54ac0((undefined4 *)param_1[0x20]);
  FUN_00abf190(param_1);
  return;
}

// FUN_00d54ed0 @ 0x00d54ed0 (SporeApp(V2).c:1502735) [frame]
undefined4 * FUN_00d54ed0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00d54b00(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00d54b00(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00d54b00(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00d54b80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00d54fa0 @ 0x00d54fa0 (SporeApp(V2).c:1502766)
undefined4 * FUN_00d54fa0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00abf320(param_1);
  *param_1 = &PTR_FUN_0147b8f8;
  param_1[1] = &PTR_LAB_0147b8e4;
  puVar1 = param_1 + 0x1e;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *puVar1 = puVar1;
  param_1[0x1f] = puVar1;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  FUN_00b63890(param_1 + 0x24);
  param_1[0x2e] = 0;
  FUN_00b63890(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x32] = 8;
  return param_1;
}

// FUN_00d55010 @ 0x00d55010 (SporeApp(V2).c:1502793)
undefined4 * FUN_00d55010(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d54e50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d56070 @ 0x00d56070 (SporeApp(V2).c:1503287) [ci_lift, frame, regvars, vcall_this]
void FUN_00d56070_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  void *pvVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar6;
  float fVar7;
  float fVar8;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_0050f740(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  if (*(char *)(param_3 + 0x74c) == '\0') {
    piVar1 = (int *)(param_3 + 0x34);
    pfVar2 = (float *)FUN_00d20610((int)piVar1);
    if (0.0 < SQRT(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2])) {
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      pfVar2 = &fStack_30;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar2 = (float *)FUN_00b815a0(pvVar4,pfVar2,pfVar3);
      fStack_54 = *pfVar2;
      fVar8 = 20.0;
      fStack_50 = pfVar2[1];
      fVar7 = 0.0;
      fStack_4c = pfVar2[2];
      pfVar2 = &fStack_54;
      pfVar3 = &fStack_30;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar2 = (float *)FUN_00b81780(pvVar4,pfVar3,pfVar2,fVar7,fVar8);
      fStack_54 = *pfVar2;
      fStack_50 = pfVar2[1];
      fStack_4c = pfVar2[2];
      pfVar2 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fVar7 = SQRT(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2]);
      fVar8 = 1.0 / SQRT(fStack_50 * fStack_50 + fStack_4c * fStack_4c + fStack_54 * fStack_54);
      fStack_50 = fStack_50 * fVar8 * fVar7;
      fStack_4c = fStack_4c * fVar8 * fVar7;
      fStack_54 = fVar8 * fStack_54 * fVar7;
      goto LAB_00d56241;
    }
  }
  pfVar2 = (float *)(**(code **)(*(int *)(param_3 + 0x34) + 0x2c))((void *)(param_3 + 0x34));
  fStack_54 = *pfVar2;
  fStack_50 = pfVar2[1];
  fStack_4c = pfVar2[2];
LAB_00d56241: ;
  fStack_28 = 1.0 / SQRT(fStack_50 * fStack_50 + fStack_4c * fStack_4c + fStack_54 * fStack_54);
  fStack_30 = fStack_28 * fStack_54;
  fStack_2c = fStack_50 * fStack_28;
  fStack_28 = fStack_4c * fStack_28;
  FUN_0069b1c0(&fStack_24,(float *)&DAT_0169ebe4,&fStack_30);
  fStack_30 = fStack_c;
  fStack_2c = fStack_8;
  fStack_28 = fStack_4;
  fStack_48 = fStack_18;
  fStack_44 = fStack_14;
  fStack_40 = fStack_10;
  fStack_3c = fStack_24;
  fStack_38 = fStack_20;
  fStack_34 = fStack_1c;
  if (param_2 != 0) {
    iVar5 = FUN_00a68fb0(&DAT_01601760,param_2 / 2);
    uVar6 = iVar5 + param_2 / 2;
    iVar5 = FUN_00a68fb0(&DAT_01601760,4);
    if (iVar5 != 0) {
      if (iVar5 == 1) {
        FUN_00d554f0(uVar6,param_1,fStack_54,fStack_50,fStack_4c,fStack_48,fStack_44,fStack_40,
                     fStack_3c,fStack_38,fStack_34,40.0);
        return;
      }
      if (iVar5 != 2) {
        FUN_00d55060(uVar6,param_1,fStack_54,fStack_50,fStack_4c,fStack_30,fStack_2c,fStack_28,
                     fStack_48,fStack_44,fStack_40,40.0);
        return;
      }
      FUN_00d557f0(uVar6,param_1,fStack_54,fStack_50,fStack_4c,fStack_48,fStack_44,fStack_40,40.0);
      return;
    }
    FUN_00d552c0(extraout_ECX,extraout_EDX,uVar6,param_1,fStack_54,fStack_50,fStack_4c,fStack_48,
                 fStack_44,fStack_40,fStack_3c,fStack_38,fStack_34,40.0);
  }
  return;
}
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d56510 @ 0x00d56510 (SporeApp(V2).c:1503397) [frame, vcall_this]
int * FUN_00d56510(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x58);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FARR(undefined1, [12], 0x30)
#define local_24 GHIDRA_FVAR(int *, 0x24)
  
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    puVar3 = FUN_00d548e0(local_30,param_1,&local_58);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00d54ed0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 0x14))((void *)(local_24));
    }
  }
  return (int *)(puVar4 + 6);
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_24

// FUN_00d565c0 @ 0x00d565c0 (SporeApp(V2).c:1503453) [vcall_this]
void FUN_00d565c0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    *(uint *)((int)this + 0xb8) = (uint)(*(int *)((int)this + 0xb8) == 0);
    piVar3 = FUN_00d56510((void *)((int)this + 0x74),(uint *)&param_1);
    *piVar3 = 0;
    piVar1 = (int *)piVar3[1];
    if (piVar1 != (int *)0x0) {
      piVar3[1] = 0;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    }
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[8] = *(int *)((int)this + 0xb8);
  }
  FUN_00abf640(this,piVar2);
  return;
}

// FUN_00d56630 @ 0x00d56630 (SporeApp(V2).c:1503480) [ci_lift, frame, vcall_this]
void FUN_00d56630_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  longlong lVar9;
  float *pfVar10;
  float *pfVar11;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  local_24 = param_1;
  FUN_00bc3130(param_1 + 0x90);
  FUN_00bc3130(param_1 + 0xe0);
  lVar9 = FUN_00bc3190(param_1 + 0x90);
  *(longlong *)(param_1 + 0xb0) = lVar9;
  if (*(int *)(param_1 + 0x24) != 0x3fffffff) {
    piVar7 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 0x24) >> 7) * 4) + 4
                      + (*(uint *)(param_1 + 0x24) & 0x7f) * 8);
    if ((piVar7 == (int *)0x0) ||
       (pvVar2 = (void *)(**(code **)(*piVar7 + 4))((void *)(piVar7), 0xee9b2232), pvVar2 == (void *)0x0)) {
      pfVar10 = local_c;
      pfVar11 = (float *)&DAT_0169ebe4;
      pvVar2 = (void *)FUN_00b3d350();
      puVar3 = (undefined4 *)FUN_00b815a0(pvVar2,pfVar10,pfVar11);
      *(undefined4 *)(param_1 + 0xbc) = *puVar3;
      *(undefined4 *)(param_1 + 0xc0) = puVar3[1];
      *(undefined4 *)(param_1 + 0xc4) = puVar3[2];
    }
    else {
      puVar3 = FUN_00bd9480(pvVar2,local_c);
      *(undefined4 *)(param_1 + 0xbc) = *puVar3;
      *(undefined4 *)(param_1 + 0xc0) = puVar3[1];
      *(undefined4 *)(param_1 + 0xc4) = puVar3[2];
    }
  }
  FUN_00d547e0(param_1);
  uVar5 = *(uint *)(param_1 + 0x44);
  piVar7 = (int *)(param_1 + 0x2c);
  if (uVar5 != 0x3fffffff) {
    if (0x3ffffffe < uVar5) {
      uVar5 = (*(int *)(param_1 + 0x30) - *piVar7 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40);
    }
    piVar1 = *(int **)(*(int *)(*piVar7 + (uVar5 >> 7) * 4) + 4 + (uVar5 & 0x7f) * 8);
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x436f315);
    }
    iVar4 = Codec(iVar4);
    uVar5 = (*(int *)(param_1 + 0x30) - *piVar7 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40);
    uVar6 = *(uint *)(param_1 + 0x44);
    if (0x3ffffffe < *(uint *)(param_1 + 0x44)) {
      uVar6 = uVar5;
    }
    uVar5 = FUN_00abea00((int)piVar7,uVar6,(int)piVar7,uVar5);
    uVar6 = FUN_0104bde0(iVar4);
    local_c[0] = (float)(uVar6 / uVar5);
    uVar5 = 0;
    iVar4 = 0;
    uStack_18 = *(uint *)(param_1 + 0x44);
    if (0x3ffffffe < uStack_18) {
      uStack_18 = (*(int *)(param_1 + 0x30) - *piVar7 >> 2) * 0x80 + -0x7f +
                  *(int *)(param_1 + 0x40);
    }
    iStack_20 = (int)piVar7 +
                (*(int *)(param_1 + 0x30) - *piVar7 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40);
    if (iStack_20 != (int)piVar7 + uStack_18) {
      pvVar2 = (void *)(local_24 + 0x74);
      piStack_1c = piVar7;
      piStack_14 = piVar7;
      uStack_10 = uStack_18;
      do {
        local_24 = *(uint *)(*(int *)(*piStack_14 + (uStack_10 >> 7) * 4) + 4 +
                            (uStack_10 & 0x7f) * 8);
        piVar7 = FUN_00d56510(pvVar2,&local_24);
        piVar7[2] = uVar5;
        piVar7[3] = iVar4;
        piVar7 = FUN_00d56510(pvVar2,&local_24);
        piVar7[4] = 0;
        piVar7[5] = 0;
        piVar7 = FUN_00d56510(pvVar2,&local_24);
        bVar8 = CARRY4(uVar5,(uint)local_c[0]);
        uVar5 = uVar5 + (int)local_c[0];
        piVar7[6] = 0;
        piVar7[7] = 0;
        iVar4 = iVar4 + (uint)bVar8;
        FUN_00abe9b0(&piStack_14);
      } while (iStack_20 != uStack_10 + (int)piStack_14);
    }
  }
  return;
}
#undef local_24
#undef iStack_20
#undef piStack_1c
#undef uStack_18
#undef piStack_14
#undef uStack_10
#undef local_c

// FUN_00d56870 @ 0x00d56870 (SporeApp(V2).c:1503588) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00d56870_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00d56bac();
  extern uint LAB_00d56bd9();
  extern uint LAB_0137e8e0();
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  uint uVar12;
  longlong lVar13;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define uStack_50 GHIDRA_FVAR(uint, 0x50)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  lVar13 = FUN_00bc3190(param_1 + 0xe0);
  if (((int)((ulonglong)lVar13 >> 0x20) != 0) || (1000 < (uint)lVar13)) {
    FUN_00bc3130(param_1 + 0xe0);
    local_34 = *(uint *)(param_1 + 0x44);
    piVar1 = (int *)(param_1 + 0x2c);
    if (0x3ffffffe < local_34) {
      local_34 = (*(int *)(param_1 + 0x30) - *piVar1 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40)
      ;
    }
    if ((*(int *)(param_1 + 0x30) - *piVar1 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
        (int)piVar1 != (int)piVar1 + local_34) {
      local_40 = (void *)(param_1 + 0x74);
      local_38 = piVar1;
      do {
        local_44 = *(int **)(*(int *)(*local_38 + (local_34 >> 7) * 4) + 4 + (local_34 & 0x7f) * 8);
        if (local_44 == (int *)0x0) {
          iStack_5c = 0;
        }
        else {
          iStack_5c = (**(code **)(*local_44 + 8))((void *)(local_44), 0x436f315);
        }
        FUN_00d56510(local_40,(uint *)&local_44);
        piVar6 = (int *)(iStack_5c + 0x588);
        local_44 = piVar6;
        iVar3 = (**(code **)(*(int *)(iStack_5c + 0x588) + 0x10))((void *)(iStack_5c + 0x588));
        iVar4 = FUN_008e7f80((int)piVar6);
        if ((iVar4 == 2) || (uVar5 = FUN_00bfc600((int)piVar6), (char)uVar5 != '\0')) {
LAB_00d56bd9: ;
          iVar3 = *piVar6;
          piStack_48 = (int *)0x0;
        }
        else {
          piStack_3c = (int *)FUN_00c420d0(iStack_5c + 0x34);
          piVar11 = (int *)*piStack_3c;
          piStack_48 = (int *)0x0;
          uStack_50 = 0;
          if (piVar11 == (int *)piStack_3c[1]) goto LAB_00d56bd9;
          do {
            if ((((int *)*piVar11 != (int *)0x0) &&
                (piVar6 = (int *)(**(code **)(*(int *)*piVar11 + 0xb8))((void *)(*piVar11), &PTR_LAB_013f94d4),
                piVar6 != (int *)0x0)) && (iVar4 = FUN_008e7f80((int)piVar6), iVar4 != 2)) {
              piVar7 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
              cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
              if ((cVar2 == '\0') && (iVar4 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6)), iVar4 != iVar3)) {
                uVar12 = 0;
                iVar4 = (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), &LAB_0137e8e0);
                if (iVar4 == 0) {
                  iVar4 = (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 0x4f176642);
                  if (iVar4 == 0) {
                    iVar4 = FUN_00ae33b0(piVar6);
                    if ((iVar4 != 0) && (uVar5 = FUN_00c0c0e0(iVar4), (char)uVar5 != '\0')) {
                      uVar12 = 2;
                    }
                  }
                  else {
                    uVar5 = FUN_00bfcc40((void *)(iVar4 + 0x5a8),iVar3);
                    if ((char)uVar5 != '\0') {
                      uVar12 = 1;
                    }
                  }
                }
                else {
                  iVar8 = FUN_008e7f80(iVar4 + 0x508);
                  if (iVar8 == 2) goto LAB_00d56bac;
                  uVar5 = FUN_00bfcc40((void *)(iVar4 + 0x508),iVar3);
                  if ((char)uVar5 != '\0') {
                    uVar12 = 4;
                  }
                }
                if (uStack_50 < uVar12) {
                  iVar4 = FUN_00bce5c0(iStack_5c);
                  pfVar9 = (float *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
                  pfVar10 = (float *)(**(code **)(*(int *)(iStack_5c + 0x34) + 0x2c))((void *)(iStack_5c + 0x34));
                  fStack_30 = *pfVar10 - *pfVar9;
                  fStack_2c = pfVar10[1] - pfVar9[1];
                  fStack_28 = pfVar10[2] - pfVar9[2];
                  FUN_00449c20(&fStack_c,&fStack_30);
                  iVar4 = FUN_00bce5c0(iStack_5c);
                  piVar7 = (int *)(**(code **)(*piVar6 + 8))((void *)(piVar6));
                  pfVar9 = (float *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
                  pfVar10 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
                  fStack_24 = *pfVar10 - *pfVar9;
                  fStack_20 = pfVar10[1] - pfVar9[1];
                  fStack_1c = pfVar10[2] - pfVar9[2];
                  FUN_00449c20(&fStack_18,&fStack_24);
                  if (0.5 < fStack_8 * fStack_14 + fStack_4 * fStack_10 + fStack_18 * fStack_c) {
                    uStack_50 = uVar12;
                    piStack_48 = piVar6;
                  }
                }
              }
            }
LAB_00d56bac: ;
            piVar11 = piVar11 + 1;
          } while (piVar11 != (int *)piStack_3c[1]);
          piVar6 = local_44;
          if (piStack_48 == (int *)0x0) goto LAB_00d56bd9;
          iVar3 = *local_44;
        }
        (**(code **)(iVar3 + 0x50))(piStack_48);
        FUN_00abe9b0(&local_38);
      } while ((*(int *)(param_1 + 0x30) - *piVar1 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
               (int)piVar1 != local_34 + (int)local_38);
    }
  }
  return;
}
#undef iStack_5c
#undef uStack_50
#undef piStack_48
#undef local_44
#undef local_40
#undef piStack_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d56c20 @ 0x00d56c20 (SporeApp(V2).c:1503735)
void FUN_00d56c20(uint param_1)
{
  sys_gui();
  FUN_00d56630(param_1);
  return;
}

// FUN_00d56c30 @ 0x00d56c30 (SporeApp(V2).c:1503745) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00d56c30_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_00d56c73();
  extern uint LAB_00d56d77();
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  undefined *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  float *pfVar16;
  void *pvVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *puVar24;
  float10 fVar25;
  float10 fVar26;
  int *piVar27;
  undefined4 uVar28;
  int *piVar29;
#define cStack_fa GHIDRA_FVAR(char, 0xfa)
#define pvStack_f8 GHIDRA_FVAR(void *, 0xf8)
#define local_f4 GHIDRA_FVAR(char, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined8, 0xf0)
#define pfStack_e8 GHIDRA_FVAR(float *, 0xe8)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(uint, 0xe0)
#define uStack_dc GHIDRA_FVAR(uint, 0xdc)
#define apiStack_d8 GHIDRA_FARR(int *, [2], 0xd8)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define aiStack_bc GHIDRA_FARR(int, [2], 0xbc)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define afStack_94 GHIDRA_FARR(float, [3], 0x94)
#define afStack_88 GHIDRA_FARR(float, [3], 0x88)
#define uStack_7c GHIDRA_FVAR(ushort, 0x7c)
#define sStack_7a GHIDRA_FVAR(short, 0x7a)
#define auStack_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define afStack_44 GHIDRA_FARR(float, [3], 0x44)
#define afStack_38 GHIDRA_FARR(float, [3], 0x38)
#define afStack_2c GHIDRA_FARR(float, [10], 0x2c)
  
  local_c0 = param_1;
  puVar8 = (undefined *)FUN_00b5b800();
  if (puVar8 == &DAT_01654c05) {
    iVar9 = FUN_01021260();
    iVar9 = FUN_00c70e00(iVar9);
    if (iVar9 == 4) {
      return 1;
    }
  }
  piVar21 = (int *)(param_1 + 0x2c);
  if ((*(int *)(param_1 + 0x44) == 0x3fffffff) || (iVar9 = FUN_00d54ce0(param_1), iVar9 == 0)) {
LAB_00d56c73: ;
    FUN_00d54c10(piVar21);
    return 0;
  }
  iVar9 = FUN_00abefd0((int *)(param_1 + 0xc));
  if (iVar9 == 0) goto LAB_00d56c73;
  piVar10 = (int *)FUN_00b3d300();
  piVar11 = FUN_00b25fb0(piVar10);
  piVar10 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 0x24) >> 7) * 4) + 4 +
                     (*(uint *)(param_1 + 0x24) & 0x7f) * 8);
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)0x0;
    local_c4 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(**(code **)(*piVar10 + 4))((void *)(piVar10), 0xee9b2232);
    local_c4 = piVar10;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
    }
  }
  uVar12 = FUN_01029950(piVar10);
  uStack_dc = uStack_dc & 0xffffff00;
  iVar9 = FUN_01021260();
  bVar5 = FUN_0102ae60(iVar9);
  if (bVar5) {
    uStack_dc = CONCAT31(GHIDRA_PART(uint3, uStack_dc, 1),1);
  }
  if (100.0 <= (float)piVar10[0x1d2]) {
    uStack_dc = uStack_dc & 0xffffff00;
  }
  if (((char)uVar12 == '\0') && (cVar6 = SP_AngrySpaceMode(), cVar6 == '\0')) {
    local_f4 = '\0';
  }
  else {
    local_f4 = '\x01';
  }
  if (*(char *)(param_1 + 0xd8) == '\0') {
    if (local_f4 == '\0') {
LAB_00d56d77: ;
      FUN_00d54760();
    }
    else {
      uVar13 = FUN_00d54940((int)piVar11);
      local_f4 = (char)uVar13;
    }
    if (((local_f4 == '\0') && ((char)uStack_dc == '\0')) && (cVar6 = SP_AngrySpaceMode(), cVar6 == '\0')
       ) {
      cStack_fa = '\0';
      goto LAB_00d56da2;
    }
  }
  else if (local_f4 == '\0') goto LAB_00d56d77;
  cStack_fa = '\x01';
LAB_00d56da2: ;
  if ((*(char *)(param_1 + 0xd8) == '\0') && (cStack_fa != '\0')) {
    FUN_00d56630(param_1);
  }
  *(char *)(param_1 + 0xd8) = cStack_fa;
  if (cStack_fa == '\0') {
    FUN_00d56870(param_1);
    piVar10 = (int *)FUN_00abeaf0(piVar21,(undefined4 *)&uStack_f0);
    piStack_e4 = (int *)*piVar10;
    uStack_e0 = piVar10[1];
    if ((*(int *)(param_1 + 0x30) - *piVar21 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
        (int)piVar21 != piVar10[1] + *piVar10) {
      do {
        piVar10 = *(int **)(*(int *)(*piStack_e4 + (uStack_e0 >> 7) * 4) + 4 +
                           (uStack_e0 & 0x7f) * 8);
        if (((piVar10 != (int *)0x0) && (iVar9 = (**(code **)(*piVar10 + 8))((void *)(piVar10), 0x436f315), iVar9 != 0)
            ) && (*(int **)(iVar9 + 0x680) != (int *)0x0)) {
          (**(code **)(**(int **)(iVar9 + 0x680) + 0xc))((void *)(*(int *)(iVar9 + 0x680)), 0);
        }
        FUN_00abe9b0(&piStack_e4);
      } while ((*(int *)(param_1 + 0x30) - *piVar21 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40)
               + (int)piVar21 != uStack_e0 + (int)piStack_e4);
      return 1;
    }
  }
  else {
    FUN_00d547e0(param_1);
    uStack_f0 = FUN_00bc3190(param_1 + 0x90);
    uVar15 = (uint)((ulonglong)uStack_f0 >> 0x20);
    uVar12 = param_1;
    if ((*(uint *)(param_1 + 0xb4) <= uVar15) &&
       ((*(uint *)(param_1 + 0xb4) < uVar15 || (*(uint *)(param_1 + 0xb0) < (uint)uStack_f0)))) {
      puVar14 = (undefined4 *)FUN_00abeaf0(piVar21,apiStack_d8);
      iVar9 = FUN_00d54710((int *)(*(int *)(*(int *)*puVar14 + ((uint)puVar14[1] >> 7) * 4) + 4 +
                                  (puVar14[1] & 0x7f) * 8));
      iVar9 = Type_3ce700(iVar9);
      uVar15 = FUN_0104bde0(iVar9);
      *(uint *)(param_1 + 0xb0) = uVar15 + (uint)uStack_f0;
      *(uint *)(param_1 + 0xb4) =
           ((int)uVar15 >> 0x1f) + GHIDRA_PART(uint, uStack_f0, 4) + (uint)CARRY4(uVar15,(uint)uStack_f0);
      uVar15 = uStack_dc;
      cVar6 = local_f4;
      pfVar16 = (float *)(**(code **)(local_c4[0x48] + 0x2c))((void *)(local_c4 + 0x48));
      pvVar17 = FUN_00cc26a0(*pfVar16,pfVar16[1],pfVar16[2],cVar6,(char)uVar15);
      if ((pvVar17 != (void *)0x0) && (bVar5 = FUN_00c38990(pvVar17,1), !bVar5)) {
        apiStack_d8[0] = (int *)((int)pvVar17 + 0x34);
        pfVar16 = (float *)(**(code **)(*(int *)((int)pvVar17 + 0x34) + 0x2c))((void *)((int)pvVar17 + 0x34));
        fStack_d0 = *pfVar16 - *(float *)(param_1 + 0xbc);
        fStack_cc = pfVar16[1] - *(float *)(param_1 + 0xc0);
        fStack_c8 = pfVar16[2] - *(float *)(param_1 + 0xc4);
        FUN_00e21850(iVar9);
        FUN_0104be30(iVar9);
        pfVar16 = FUN_00436ce0(afStack_88,(float *)(param_1 + 0xbc));
        pfVar18 = FUN_00436ce0(afStack_94,&fStack_d0);
        fVar25 = FUN_00455cc0(pfVar18,pfVar16);
        if ((float10)0 < fVar25) {
          iVar9 = FUN_00d54d90(param_1);
          iVar19 = FUN_00d54ce0(param_1);
          fStack_b4 = 0.0;
          iStack_b0 = 0;
          uStack_ac = 0;
          FUN_00d56070((int *)&fStack_b4,(iVar19 - iVar9) * *(int *)(param_1 + 200),(int)pvVar17);
          iVar9 = (iStack_b0 - (int)fStack_b4) / 0xc;
          puVar14 = (undefined4 *)FUN_00abeaf0(piVar21,aiStack_bc);
          piStack_e4 = (int *)*puVar14;
          uStack_e0 = puVar14[1];
          if (0 < iVar9) {
            pfStack_e8 = (float *)((int)fStack_b4 + -4 + iVar9 * 0xc);
            do {
              iVar19 = FUN_00d546f0(*(int **)(*(int *)(*piStack_e4 + (uStack_e0 >> 7) * 4) + 4 +
                                             (uStack_e0 & 0x7f) * 8));
              iVar20 = FUN_008e7f80(iVar19 + 0x588);
              if ((iVar20 != 2) && (uVar13 = FUN_00bfc600(iVar19 + 0x588), (char)uVar13 == '\0')) {
                fStack_d0 = pfStack_e8[-2];
                fStack_cc = pfStack_e8[-1];
                fStack_c8 = *pfStack_e8;
                piVar10 = (int *)Type_3ce700(iVar19);
                if (iVar19 == 0) {
                  piVar11 = (int *)0x0;
                }
                else {
                  piVar11 = (int *)(iVar19 + 0x34);
                }
                uVar28 = 0;
                uVar13 = 0xffffffff;
                pfVar16 = &fStack_d0;
                piVar27 = piVar10;
                piVar29 = apiStack_d8[0];
                FUN_00b3d390();
                FUN_01050070(piVar27,piVar11,(int)pfVar16,uVar13,uVar28,piVar29);
                FUN_00b3d390();
                FUN_0104fa90(piVar10);
                iVar9 = iVar9 + -1;
                pfStack_e8 = pfStack_e8 + -3;
                uVar12 = local_c0;
              }
              iVar19 = *(int *)(param_1 + 0x30);
              iVar20 = *piVar21;
              iVar2 = *(int *)(param_1 + 0x40);
              piVar10 = (int *)FUN_00abe9b0(&piStack_e4);
              if (piVar10[1] + *piVar10 ==
                  (iVar19 - iVar20 >> 2) * 0x80 + -0x7f + iVar2 + (int)piVar21) {
                puVar14 = (undefined4 *)FUN_00abeaf0(piVar21,aiStack_bc);
                piStack_e4 = (int *)*puVar14;
                uStack_e0 = puVar14[1];
              }
            } while (0 < iVar9);
          }
          FUN_00540520((uint *)&fStack_b4);
        }
      }
    }
    piVar10 = (int *)FUN_00abeaf0(piVar21,apiStack_d8);
    piStack_e4 = (int *)*piVar10;
    uStack_e0 = piVar10[1];
    if ((*(int *)(param_1 + 0x30) - *piVar21 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
        (int)piVar21 != piVar10[1] + *piVar10) {
      do {
        apiStack_d8[0] =
             *(int **)(*(int *)(*piStack_e4 + (uStack_e0 >> 7) * 4) + 4 + (uStack_e0 & 0x7f) * 8);
        if (apiStack_d8[0] == (int *)0x0) {
          pvStack_f8 = (void *)0x0;
        }
        else {
          pvStack_f8 = (void *)(**(code **)(*apiStack_d8[0] + 8))(0x436f315);
        }
        piVar21 = FUN_00d56510((void *)(uVar12 + 0x74),(uint *)apiStack_d8);
        pfVar16 = (float *)((int)pvStack_f8 + 0x588);
        pfStack_e8 = pfVar16;
        iVar9 = FUN_008e7f80((int)pfVar16);
        if ((iVar9 == 2) || (uVar13 = FUN_00bfc600((int)pfVar16), (char)uVar13 != '\0')) {
LAB_00d5765b: ;
          piVar11 = (int *)0x0;
LAB_00d5765d: ;
          (**(code **)((int)*pfStack_e8 + 0x50))(piVar11);
        }
        else {
          aiStack_bc[0] = Codec((int)pvStack_f8);
          apiStack_d8[0] = (int *)FUN_00bce3f0((int)pvStack_f8);
          uVar15 = GHIDRA_PART(uint, uStack_f0, 4);
          bVar5 = false;
          if (((uint)piVar21[3] <= GHIDRA_PART(uint, uStack_f0, 4)) &&
             ((GHIDRA_PART(uint, uStack_f0, 4) != piVar21[3] || ((uint)piVar21[2] < (uint)uStack_f0)))) {
            uVar22 = FUN_0104bde0(aiStack_bc[0]);
            puVar1 = (uint *)(piVar21 + 2);
            uVar23 = *puVar1;
            *puVar1 = *puVar1 + uVar22;
            bVar5 = true;
            piVar21[3] = piVar21[3] + ((int)uVar22 >> 0x1f) + (uint)CARRY4(uVar23,uVar22);
          }
          if (piVar21[6] == 0 && piVar21[7] == 0) {
            uVar23 = *(uint *)(uVar12 + 0xd0);
            iVar9 = *(int *)(uVar12 + 0xd4);
            piVar21[6] = uVar23 + (uint)uStack_f0;
            piVar21[7] = iVar9 + uVar15 + (uint)CARRY4(uVar23,(uint)uStack_f0);
            uVar23 = FUN_0104bde0((int)apiStack_d8[0]);
            piVar21[4] = uVar23 + (uint)uStack_f0;
            piVar21[5] = ((int)uVar23 >> 0x1f) + uVar15 + (uint)CARRY4(uVar23,(uint)uStack_f0);
          }
          uVar23 = piVar21[4];
          if ((piVar21[5] == 0) && (uVar23 < 1000)) {
LAB_00d575c2: ;
            if (((uint)piVar21[7] <= uVar15) &&
               ((uVar15 != piVar21[7] || ((uint)piVar21[6] < (uint)uStack_f0)))) {
              if ((*(int **)((int)pvStack_f8 + 0x680) != (int *)0x0) &&
                 (cVar6 = (**(code **)(**(int **)((int)pvStack_f8 + 0x680) + 0x10))((void *)(*(int *)((int)pvStack_f8 + 0x680))), cVar6 != '\0'
                 )) {
                (**(code **)(**(int **)((int)pvStack_f8 + 0x680) + 0xc))((void *)(*(int *)((int)pvStack_f8 + 0x680)), 0);
              }
              piVar10 = *(int **)((int)pvStack_f8 + 0x680);
              if (piVar10 != (int *)0x0) {
                *(undefined4 *)((int)pvStack_f8 + 0x680) = 0;
                (**(code **)(*piVar10 + 4))((void *)(piVar10));
              }
            }
          }
          else {
            uVar22 = piVar21[5] + -1 + (uint)(999 < uVar23);
            if ((uVar15 < uVar22) || ((uVar15 == uVar22 && ((uint)uStack_f0 <= uVar23 - 1000))))
            goto LAB_00d575c2;
            if ((piVar21[8] == 1) && (*(int *)((int)pvStack_f8 + 0x680) == 0)) {
              piVar10 = (int *)FUN_0067ddd0();
              iVar9 = *piVar10;
              piVar10 = FUN_00a16f40((int *)((int)pvStack_f8 + 0x680));
              cVar6 = (**(code **)(iVar9 + 0x2c))(0xc19e6439,0,piVar10);
              if (cVar6 != '\0') {
                pfVar16 = (float *)(**(code **)(*(int *)((int)pvStack_f8 + 0x34) + 0x2c))((void *)((int)pvStack_f8 + 0x34));
                FUN_00436ce0(afStack_94,pfVar16);
                pfVar16 = (float *)FUN_006985b0(afStack_44,afStack_94);
                FUN_00436ce0(afStack_88,pfVar16);
                FUN_00434040(&uStack_7c);
                puVar14 = (undefined4 *)FUN_0069b440(afStack_2c,afStack_88,afStack_94);
                pcVar3 = *(code **)(*(int *)((int)pvStack_f8 + 0x34) + 0x2c);
                puVar24 = auStack_68;
                for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *puVar24 = *puVar14;
                  puVar14 = puVar14 + 1;
                  puVar24 = puVar24 + 1;
                }
                uStack_7c = uStack_7c | 2;
                sStack_7a = sStack_7a + 1;
                puVar14 = (undefined4 *)(*pcVar3)();
                FUN_00571d40(&uStack_7c,puVar14);
                (**(code **)(**(int **)((int)pvStack_f8 + 0x680) + 0x18))((void *)(*(int *)((int)pvStack_f8 + 0x680)), &uStack_7c);
                (**(code **)(**(int **)((int)pvStack_f8 + 0x680) + 8))((void *)(*(int *)((int)pvStack_f8 + 0x680)), 0);
                uVar12 = local_c0;
              }
            }
          }
          if (((uint)piVar21[5] <= GHIDRA_PART(uint, uStack_f0, 4)) &&
             ((uVar15 = (uint)uStack_f0, GHIDRA_PART(uint, uStack_f0, 4) != piVar21[5] ||
              ((uint)piVar21[4] < (uint)uStack_f0)))) {
            uVar23 = *(uint *)(uVar12 + 0xd0);
            iVar9 = *(int *)(uVar12 + 0xd4);
            piVar21[6] = uVar23 + (uint)uStack_f0;
            piVar21[7] = iVar9 + GHIDRA_PART(uint, uStack_f0, 4) + (uint)CARRY4(uVar23,(uint)uStack_f0);
            uVar23 = FUN_0104bde0((int)apiStack_d8[0]);
            piVar21[4] = uVar23 + uVar15;
            piVar21[5] = ((int)uVar23 >> 0x1f) + GHIDRA_PART(uint, uStack_f0, 4) + (uint)CARRY4(uVar23,uVar15);
            piVar21[8] = (uint)(piVar21[8] == 0);
          }
          uVar15 = uStack_dc;
          cVar6 = local_f4;
          pfVar16 = (float *)(**(code **)(local_c4[0x48] + 0x2c))((void *)(local_c4 + 0x48));
          pvVar17 = FUN_00cc26a0(*pfVar16,pfVar16[1],pfVar16[2],cVar6,(char)uVar15);
          if ((pvVar17 == (void *)0x0) || (bVar7 = FUN_00c38990(pvVar17,1), bVar7))
          goto LAB_00d5765b;
          pfVar16 = (float *)(**(code **)(*(int *)((int)pvVar17 + 0x34) + 0x2c))((void *)((int)pvVar17 + 0x34));
          fStack_d0 = *pfVar16;
          fStack_cc = pfVar16[1];
          fStack_c8 = pfVar16[2];
          fStack_a0 = fStack_d0 - *(float *)(uVar12 + 0xbc);
          fStack_9c = fStack_cc - *(float *)(uVar12 + 0xc0);
          fStack_98 = fStack_c8 - *(float *)(uVar12 + 0xc4);
          pfVar16 = FUN_00436ce0(afStack_38,(float *)(uVar12 + 0xbc));
          pfVar18 = FUN_00436ce0(&fStack_b4,&fStack_a0);
          fVar25 = FUN_00455cc0(pfVar18,pfVar16);
          piVar11 = (int *)((int)pvVar17 + 0x508);
          FUN_00bce480(pvStack_f8,piVar11);
          piVar10 = (int *)(**(code **)((int)*pfStack_e8 + 8))();
          pfVar16 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
          fVar4 = SQRT((fStack_c8 - pfVar16[2]) * (fStack_c8 - pfVar16[2]) +
                       (fStack_cc - pfVar16[1]) * (fStack_cc - pfVar16[1]) +
                       (fStack_d0 - *pfVar16) * (fStack_d0 - *pfVar16));
          fVar26 = FUN_0104be20(aiStack_bc[0]);
          if (((float10)fVar4 <= fVar26) ||
             (fVar26 = FUN_0104be30(aiStack_bc[0]), fVar26 <= (float10)fVar4)) {
            fVar26 = FUN_0104be30((int)apiStack_d8[0]);
            if (fVar26 <= (float10)fVar4) goto LAB_00d5765b;
            if (((uint)piVar21[7] < GHIDRA_PART(uint, uStack_f0, 4)) ||
               (((((uint)piVar21[7] <= GHIDRA_PART(uint, uStack_f0, 4) && ((uint)piVar21[6] <= (uint)uStack_f0)) ||
                 (fVar25 <= (float10)0)) || (piVar21[8] != 0)))) goto LAB_00d5765b;
            goto LAB_00d5765d;
          }
          if ((!bVar5) || (fVar25 <= (float10)0)) goto LAB_00d5765b;
          (**(code **)((int)*pfStack_e8 + 0x50))(piVar11);
        }
        FUN_00abe9b0(&piStack_e4);
      } while ((*(int *)(uVar12 + 0x30) - *(int *)(uVar12 + 0x2c) >> 2) * 0x80 +
               *(int *)(uVar12 + 0x40) + -0x53 + uVar12 != uStack_e0 + (int)piStack_e4);
    }
  }
  return 1;
}
#undef cStack_fa
#undef pvStack_f8
#undef local_f4
#undef uStack_f0
#undef pfStack_e8
#undef piStack_e4
#undef uStack_e0
#undef uStack_dc
#undef apiStack_d8
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef local_c4
#undef local_c0
#undef aiStack_bc
#undef fStack_b4
#undef iStack_b0
#undef uStack_ac
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef afStack_94
#undef afStack_88
#undef uStack_7c
#undef sStack_7a
#undef auStack_68
#undef afStack_44
#undef afStack_38
#undef afStack_2c

// FUN_00d576b0 @ 0x00d576b0 (SporeApp(V2).c:1504139)
int FUN_00d576b0(void *this, int param_1)
{
  return param_1 * 0x198 + 0x390 + (int)this;
}

// FUN_00d576d0 @ 0x00d576d0 (SporeApp(V2).c:1504147) [reloc_const]
void FUN_00d576d0(void *param_1)
{
  int iVar1;
  
  if (DAT_0169ec24 == '\0') {
    FUN_00bc8fa0(((int)GIMG(0x1593270)));
    DAT_0169ec24 = '\x01';
  }
  FUN_00c0d3a0((int)param_1);
  FUN_00bcb660(*(void **)((int)param_1 + 0xb4c),((int)GIMG(0x1593270)));
  FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x1000,0,0x7f7fffff,(int *)0x0);
  iVar1 = FUN_00a68fb0(&DAT_01601760,3);
  FUN_00c279a0(param_1,iVar1 + 1);
  return;
}

// FUN_00d57750 @ 0x00d57750 (SporeApp(V2).c:1504166) [vcall_this]
undefined4 FUN_00d57750(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xd0036e08);
    return uVar1;
  }
  return 0;
}

// FUN_00d57770 @ 0x00d57770 (SporeApp(V2).c:1504180)
int FUN_00d57770(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00afbad0(param_1);
    param_1 = param_1 + 100;
    param_3 = param_3 + 100;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d577b0 @ 0x00d577b0 (SporeApp(V2).c:1504196) [ci_lift, unknown_ret]
undefined4 FUN_00d577b0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 3;
    puVar1 = param_1 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
      }
      param_1 = param_1 + 4;
      puVar1 = puVar1 + 4;
      param_3 = param_3 + 4;
      puVar2 = puVar2 + 4;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d57800 @ 0x00d57800 (SporeApp(V2).c:1504223) [ci_lift, regvars, reloc_const, vcall_this, vcall_this_var]
void FUN_00d57800_ghidra(int *param_1, int param_2, double param_3_, double param_4_, double param_5_, undefined4 param_6)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  uint *puVar1;
  code *pcVar2;
  char cVar3;
  void *this;
  int *piVar4;
  int unaff_EBX;
  float10 fVar5;
  
  (**(code **)(*param_1 + 0xe8))((void *)(param_1), *(undefined4 *)(param_2 + 0xaf0),0,1,param_6);
  param_1[0x44] = param_1[0x44] | 0x80;
  piVar4 = param_1;
  this = (void *)FUN_00b3d310();
  FUN_00b48770(this,piVar4);
  *(undefined1 *)(param_1 + 0x3ef) = 1;
  fVar5 = FUN_009360d0((int *)&DAT_01601760);
  (**(code **)(param_1[0x30] + 0x40))
            ((void *)(param_1 + 0x30), (float)(((fVar5 * (float10)param_4 + (float10)param_3) -
                     (float10)param_4 * (float10)0.5) * (float10)param_5));
  (**(code **)(*param_1 + 0x48))((void *)(param_1), unaff_EBX);
  pcVar2 = *(code **)(param_1[0x30] + 0x58);
  param_1[0x3fc] = unaff_EBX;
  cVar3 = (*pcVar2)((void *)(param_1 + 0x30));
  if (cVar3 == '\0') {
    puVar1 = (uint *)(*(int *)(param_1[0x2d5] + 0x180) + 4);
    *puVar1 = *puVar1 | 0x800;
  }
  FUN_00c227a0(param_1,unaff_EBX);
  piVar4 = (int *)FUN_00b3d260();
  (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), param_1 + 0x16);
  param_1[0x3ee] = param_2;
  FUN_00c0d3a0((int)param_1);
  FUN_00bcb660((void *)param_1[0x2d3],((int)GIMG(0x1592928)));
  *(undefined4 *)(param_1[0x2d3] + 0x5fc) = 0;
  if (param_1[0x2d5] != 0) {
    *(undefined1 *)(param_1[0x2d5] + 100) = 0;
    FUN_00a02b00((void *)param_1[0x2d5],'\x01');
  }
  *(undefined1 *)(param_1 + 0x3e4) = 0;
  piVar4 = (int *)(unaff_EBX * 0x198 + param_2 + 0x394);
  *piVar4 = *piVar4 + 1;
  return;
}
