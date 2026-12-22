/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00970b30 @ 0x00970b30 (SporeApp(V2).c:875714)
undefined4 FUN_00970b30(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1e8);
}

// FUN_00b9c630 @ 0x00b9c630 (SporeApp(V2).c:1217957) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00b9c630_ghidra(void *this, int param_1, int param_2, int param_3)
{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  
  FUN_00b9a630((int)this);
  *(undefined1 *)((int)this + 4) = 1;
  iVar5 = FUN_006a2660(DAT_015fd918,0x4f421d6);
  *(int *)this = iVar5;
  if ((iVar5 < 0) || (2 < iVar5)) {
    *(undefined4 *)this = 0;
  }
  FUN_00d01790((void *)((int)this + 8),0xc000);
  pvVar6 = (void *)DoAllocateBuckets_e68c90(0x120000,"Simulator/ProcLevelGen",0);
  if (pvVar6 == (void *)0x0) {
    pvVar6 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar6,0x18,0xc000,FUN_00b90720);
  }
  iVar5 = param_1;
  *(void **)((int)this + 0x54) = pvVar6;
  iVar7 = 0;
  do {
    *(undefined1 *)(iVar7 + *(int *)((int)this + 0x54)) = 0;
    iVar7 = iVar7 + 0x18;
  } while (iVar7 < 0x120000);
  piVar8 = &param_2;
  if (0x7f < param_2) {
    piVar8 = &DAT_01465964;
  }
  iVar7 = *piVar8;
  *(int *)((int)this + 0x28) = param_3;
  *(int *)((int)this + 0x24) = iVar7;
  param_3 = (int)ROUND(*(float *)(param_1 + 0x3c) * 32767.0) + 0x8000;
  param_1 = 0;
  puVar9 = (ushort *)&param_3;
  if (param_3 < 1) {
    puVar9 = (ushort *)&param_1;
  }
  *(uint *)((int)this + 0x40) = (uint)*puVar9;
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(iVar5 + 0x38);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(iVar5 + 0x34);
  puVar10 = *(undefined4 **)(iVar5 + 8);
  uVar1 = puVar10[2];
  *(uint *)((int)this + 0x3c) = uVar1 * uVar1;
  *(uint *)((int)this + 0x38) = uVar1;
  puVar2 = *(undefined4 **)(iVar5 + 0xc);
  *(uint *)((int)this + 0x48) = (uVar1 / (uint)(param_2 * 2)) * (uVar1 + 1);
  puVar3 = *(undefined4 **)((int)this + 0x1c);
  if (puVar10 != puVar3) {
    puVar10[1] = puVar10[1] + 1;
    *(undefined4 **)((int)this + 0x1c) = puVar10;
    if ((puVar3 != (undefined4 *)0x0) &&
       (iVar5 = puVar3[1], puVar3[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      puVar3[1] = 1;
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
  }
  puVar10 = *(undefined4 **)((int)this + 0x20);
  if (puVar2 != puVar10) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    *(undefined4 **)((int)this + 0x20) = puVar2;
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar5 = puVar10[1], puVar10[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      puVar10[1] = 1;
      (**(code **)*puVar10)((void *)(puVar10), 1);
    }
  }
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x10);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(*(int *)((int)this + 0x20) + 0x10);
  uVar1 = param_2 * param_2 * 6;
  lVar4 = (ulonglong)uVar1 * 0xc;
  iVar5 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4,
                       "Simulator/ProcLevelGen",0);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar7 = uVar1 - 1;
    if (-1 < iVar7) {
      puVar10 = (undefined4 *)(iVar5 + 8);
      do {
        puVar10[-2] = 0;
        puVar10[-1] = 0;
        *puVar10 = 0xbf800000;
        puVar10 = puVar10 + 3;
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
      *(int *)((int)this + 0x34) = iVar5;
      return;
    }
  }
  *(int *)((int)this + 0x34) = iVar5;
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00c44a20 @ 0x00c44a20 (SporeApp(V2).c:1330055) [ci_lift, frame, reloc_const]
undefined4 FUN_00c44a20_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int iVar1;
  char cVar2;
  undefined4 uVar3;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  iVar1 = *(int *)((int)this + 0x16c);
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0x170) = 0;
    *(undefined4 *)((int)this + 0x174) = 0;
    *(undefined4 *)((int)this + 0x178) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x170) = *(undefined4 *)(iVar1 + 0x504);
    *(undefined4 *)((int)this + 0x174) = *(undefined4 *)(iVar1 + 0x508);
    *(undefined4 *)((int)this + 0x178) = *(undefined4 *)(iVar1 + 0x50c);
  }
  cVar2 = FUN_00b18590(this,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x15745f0)),0x1a80d26);
  uVar3 = FUN_00692900(local_a14,param_1);
  if (((char)uVar3 != '\0') && (cVar2 != '\0')) {
    return 1;
  }
  return 0;
}
#undef local_a14

// FUN_00c44ad0 @ 0x00c44ad0 (SporeApp(V2).c:1330085) [ci_lift, frame, reloc_const]
byte FUN_00c44ad0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  byte bVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  bVar1 = FUN_00b18600(this,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x15745f0)),0x1a80d26);
  uVar2 = FUN_00693e10(local_a14,param_1);
  puVar4 = (uint *)((int)this + 0x170);
  if (*(int *)((int)this + 0x170) != 0) {
    pvVar3 = (void *)FUN_00401090();
    pvVar3 = FUN_004df550(pvVar3,puVar4);
    *(void **)((int)this + 0x16c) = pvVar3;
  }
  return bVar1 & (byte)uVar2;
}
#undef local_a14

// FUN_00c44c80 @ 0x00c44c80 (SporeApp(V2).c:1330140)
bool FUN_00c44c80(int param_1)
{
  return *(int *)(param_1 + 0x84) == 3;
}

// FUN_00c44cb0 @ 0x00c44cb0 (SporeApp(V2).c:1330159) [vcall_this]
int FUN_00c44cb0(int *param_1)
{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xf8))((void *)(param_1));
  if (cVar1 != '\0') {
    return 0x11965a4d;
  }
  cVar1 = (**(code **)(*param_1 + 0xfc))((void *)(param_1));
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x100))((void *)(param_1));
    return (-(uint)(cVar1 != '\0') & 0x2fcedfdc) + 0xe22e5c17;
  }
  return 0x1a2b6f64;
}

// FUN_00c44f20 @ 0x00c44f20 (SporeApp(V2).c:1330279) [ci_lift, unknown_ret]
undefined4 FUN_00c44f20_ghidra(int param_1)
{
  void *this;
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x148);
  if (uVar1 != 0xffffffff) {
    uVar2 = 1;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(this,uVar1,uVar2);
    *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c44f50 @ 0x00c44f50 (SporeApp(V2).c:1330298) [reloc_const]
void FUN_00c44f50(void)
{
  undefined *this;
  int iVar1;
  
  FUN_006b54b0(&DAT_0168ee08,0x2db6dad3,0x43af4fa);
  FUN_006b54b0(&DAT_0168ee1c,0x2db6dad3,0x43af4fb);
  FUN_006b54b0(&DAT_0168ee30,0x2db6dad3,0x43af4fc);
  FUN_006b54b0(&DAT_0168ee44,0x2db6dad3,0x43af4fd);
  FUN_006b54b0(&DAT_0168ee58,0x2db6dad3,0x43af4fe);
  FUN_006b54b0(&DAT_0168ee6c,0x2db6dad3,0x43af4ff);
  FUN_006b54b0(&DAT_0168ee80,0x2db6dad3,0x43af500);
  FUN_006b54b0(&DAT_0168ee94,0x2db6dad3,0x43af501);
  FUN_006b54b0(&DAT_0168eea8,0x2db6dad3,0x43af520);
  FUN_006b54b0(&DAT_0168eebc,0x2db6dad3,0x43af521);
  FUN_006b54b0(&DAT_0168eed0,0x2db6dad3,0x43af523);
  FUN_006b54b0(&DAT_0168eee4,0x2db6dad3,0x43af523);
  FUN_006b54b0(&DAT_0168eef8,0x2db6dad3,0x43af504);
  FUN_006b54b0(&DAT_0168ef0c,0x2db6dad3,0x43af505);
  FUN_006b54b0(&DAT_0168ef20,0x2db6dad3,0x435eced);
  FUN_006b54b0(&DAT_0168ef34,0x2db6dad3,0x43af529);
  FUN_006b54b0(&DAT_0168f010,0x2db6dad3,0x43af52a);
  iVar1 = 0;
  this = &DAT_0168ef48;
  do {
    FUN_006b54b0(this,0x2db6dad3,iVar1 + 0x43af507);
    this = this + 0x14;
    iVar1 = iVar1 + 1;
  } while ((int)this < ((int)GIMG(0x168f010)));
  return;
}

// FUN_00c451e0 @ 0x00c451e0 (SporeApp(V2).c:1330348) [vcall_this]
int * FUN_00c451e0(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 0x90) != 0) || (uVar3 = *(uint *)(param_1 + 0x8c), uVar3 == 0xffffffff)) {
    return *(int **)(param_1 + 0x90);
  }
  this = (void *)FUN_00b3d2a0();
  piVar2 = (int *)FUN_00ba9370(this,uVar3);
  piVar1 = *(int **)(param_1 + 0x90);
  if (piVar2 == piVar1) {
    return piVar1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  *(int **)(param_1 + 0x90) = piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return *(int **)(param_1 + 0x90);
  }
  return piVar2;
}

// FUN_00c452a0 @ 0x00c452a0 (SporeApp(V2).c:1330406) [vcall_this]
int * FUN_00c452a0(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 0x98) != 0) || (uVar3 = *(uint *)(param_1 + 0x94), uVar3 == 0xffffffff)) {
    return *(int **)(param_1 + 0x98);
  }
  this = (void *)FUN_00b3d2a0();
  piVar2 = (int *)FUN_00ba9370(this,uVar3);
  piVar1 = *(int **)(param_1 + 0x98);
  if (piVar2 == piVar1) {
    return piVar1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  *(int **)(param_1 + 0x98) = piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return *(int **)(param_1 + 0x98);
  }
  return piVar2;
}

// FUN_00c45340 @ 0x00c45340 (SporeApp(V2).c:1330452) [ci_lift, frame, vcall_this]
undefined1 FUN_00c45340_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x5590946);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 1)) {
      puVar2 = FUN_0041e920(&local_4);
      return *(undefined1 *)puVar2;
    }
  }
  return 1;
}
#undef local_4

// FUN_00c453b0 @ 0x00c453b0 (SporeApp(V2).c:1330473) [ci_lift, code_label, frame, regvars, vcall_this]
float10 FUN_00c453b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 unaff_EDI;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar5 = 0;
  piVar2 = FUN_00c451e0(param_1);
  if (piVar2 != (int *)0x0) {
    iVar5 = piVar2[0x15];
  }
  local_c = 0.0;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    uVar4 = 0x24b0e0e4;
    if (iVar5 == 1) {
      uVar6 = 0xc7a32320;
  LAB_00c45406: ;
      cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar6);
      if (cVar1 != '\0') {
        uVar4 = uVar6;
      }
    }
    else {
      if (iVar5 == 2) {
        uVar6 = 0x665f8a72;
        goto LAB_00c45406;
      }
      if (iVar5 == 3) {
        uVar6 = 0xf7b6a107;
        goto LAB_00c45406;
      }
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar4);
    if ((((cVar1 != '\0') && (*(int **)(param_1 + 0x180) != (int *)0x0)) &&
        (cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), uVar4,&puStack_10), cVar1 != '\0'))
       && (*(short *)((int)puStack_10 + 0x12) == 0xd)) {
      pfVar3 = (float *)FUN_0041ea70(puStack_10);
      local_c = *pfVar3;
    }
  }
  piVar2 = (int *)0x95250982;
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00f67d90(iVar5);
  fVar7 = FUN_00c75c30(iVar5,piVar2);
  puStack_10 = (undefined4 *)ghidra_f2p((float)fVar7);
  if ((*(int *)(param_1 + 0x8c) != -1) &&
     (iVar5 = FUN_01021090(), *(int *)(param_1 + 0x8c) != iVar5)) {
    iStack_14 = 0;
    iStack_18 = 0;
    FUN_006a08b0(*(int **)(param_1 + 0x180),(int *)0x5efb832,(int)&iStack_18,&iStack_14,unaff_EDI);
    if (0 < iStack_18) {
      piVar2 = FUN_00c451e0(param_1);
      iStack_8 = FUN_00c317a0((int)piVar2);
      iStack_4 = iStack_18 + -1;
      piVar2 = &iStack_8;
      if (iStack_18 + -1 <= iStack_8) {
        piVar2 = &iStack_4;
      }
      puStack_10 = *(undefined4 **)(iStack_14 + *piVar2 * 4);
    }
  }
  return (float10)ghidra_p2f((void *)(puStack_10)) * (float10)local_c;
}
#undef iStack_18
#undef iStack_14
#undef puStack_10
#undef local_c
#undef iStack_8
#undef iStack_4

// FUN_00c45610 @ 0x00c45610 (SporeApp(V2).c:1330573) [vcall_this]
uint FUN_00c45610(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_8;
  
  iVar1 = FUN_01002bd0();
  piVar2 = (int *)FUN_00a1ad60(iVar1);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc);
  iVar4 = (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1a8)) / 0xc + iVar1 / 0xc;
  if (iVar4 < 1) {
    return CONCAT31((int3)((ulonglong)((longlong)iVar1 * 0x2aaaaaab) >> 8),1);
  }
  iVar1 = (**(code **)(*piVar2 + 0x8c))((void *)(piVar2));
  uStack_8 = (*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0xc;
  if (0 < uStack_8) {
    iVar5 = 0;
    do {
      iVar3 = (**(code **)(*piVar2 + 100))((void *)(piVar2), 0,*(int *)(param_1 + 0x1bc) + iVar5);
      if (iVar3 != -1) {
        iVar4 = iVar4 + -1;
      }
      iVar5 = iVar5 + 0xc;
      uStack_8 = uStack_8 + -1;
    } while (uStack_8 != 0);
  }
  uStack_8 = (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1a8)) / 0xc;
  if (0 < uStack_8) {
    iVar5 = 0;
    do {
      iVar3 = (**(code **)(*piVar2 + 100))((void *)(piVar2), 1,*(int *)(param_1 + 0x1a8) + iVar5);
      if (iVar3 != -1) {
        iVar4 = iVar4 + -1;
      }
      iVar5 = iVar5 + 0xc;
      uStack_8 = uStack_8 + -1;
    } while (uStack_8 != 0);
  }
  return (uint)(iVar4 <= iVar1);
}

// FUN_00c45760 @ 0x00c45760 (SporeApp(V2).c:1330623) [code_label, vcall_this]
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(int *)GIMG(0x168e844))
#define DAT_0168e848 (*(int *)GIMG(0x168e848))
#define DAT_0168e84c (*(int *)GIMG(0x168e84c))
void FUN_00c45760(void *this, undefined4 *param_1)
{
  extern uint LAB_00c45837();
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar8 = 0;
  piVar4 = FUN_00c451e0((int)this);
  if (piVar4 != (int *)0x0) {
    iVar8 = piVar4[0x15];
  }
  iVar10 = 0;
  if (iVar8 == 1) {
    iVar10 = 0x27eb756a;
  }
  else if (iVar8 == 2) {
    iVar10 = 0x1ff96460;
  }
  else if (iVar8 == 3) {
    iVar10 = 0x209f3e3;
  }
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    iVar8 = -0x1ed9e12a;
    if (iVar10 != 0) {
      cVar3 = (**(code **)(**(int **)((int)this + 0x180) + 0x1c))((void *)(*(int *)((int)this + 0x180)), iVar10);
      if (cVar3 != '\0') {
        iVar8 = iVar10;
      }
    }
    cVar3 = (**(code **)(**(int **)((int)this + 0x180) + 0x1c))((void *)(*(int *)((int)this + 0x180)), iVar8);
    if (cVar3 != '\0') {
      puVar5 = (uint *)(**(code **)(**(int **)((int)this + 0x180) + 0x28))((void *)(*(int *)((int)this + 0x180)), iVar8);
      uVar7 = (ushort)puVar5[4] & 0x30;
      if (uVar7 == 0) {
        if (*(short *)((int)puVar5 + 0x12) == 0) goto LAB_00c45837;
        uVar6 = 1;
      }
      else {
        uVar6 = puVar5[2];
        if ((int)uVar6 < 1) goto LAB_00c45837;
      }
      if (uVar7 == 0) {
        uVar9 = -(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5;
      }
      else {
        uVar9 = *puVar5;
      }
      iVar8 = FUN_00a68fb0(&DAT_01601760,uVar6);
      *param_1 = *(undefined4 *)(uVar9 + iVar8 * 0xc);
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
  }
LAB_00c45837: ;
  uVar1 = DAT_0168e848;
  *param_1 = DAT_0168e844;
  uVar2 = DAT_0168e84c;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(undefined4 *)GIMG(0x168e844))
#define DAT_0168e848 (*(undefined4 *)GIMG(0x168e848))
#define DAT_0168e84c (*(undefined4 *)GIMG(0x168e84c))

// FUN_00c45860 @ 0x00c45860 (SporeApp(V2).c:1330696) [ci_lift, code_label, frame, regvars, vcall_this]
float10 FUN_00c45860_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00c458c4();
  char cVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  float unaff_ESI;
  int iVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined4 *, [2], 0x8)
  
  iVar5 = 0;
  piVar2 = FUN_00c451e0(param_1);
  if (piVar2 != (int *)0x0) {
    iVar5 = piVar2[0x15];
  }
  local_8[0] = (undefined4 *)0x0;
  if (*(int **)(param_1 + 0x180) == (int *)0x0) {
    return (float10)0.0;
  }
  uVar4 = 0x6fa6f0f4;
  if (iVar5 == 1) {
    uVar6 = 0x5cf5e5e0;
  }
  else if (iVar5 == 2) {
    uVar6 = 0xaef74c9a;
  }
  else {
    if (iVar5 != 3) goto LAB_00c458c4;
    uVar6 = 0xe3833365;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar6);
  if (cVar1 != '\0') {
    uVar4 = uVar6;
  }
LAB_00c458c4: ;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar4);
  if ((cVar1 != '\0') && (*(int **)(param_1 + 0x180) != (int *)0x0)) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), uVar4,local_8);
    if ((cVar1 != '\0') && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
      pfVar3 = (float *)FUN_0041ea70(local_8[0]);
      unaff_ESI = *pfVar3;
    }
  }
  return (float10)unaff_ESI;
}
#undef local_8

// FUN_00c45920 @ 0x00c45920 (SporeApp(V2).c:1330746) [frame, vcall_this]
float10 FUN_00c45920(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0x6f1f48fe,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00c45a10 @ 0x00c45a10 (SporeApp(V2).c:1330809) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00c45a10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  float10 fVar7;
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(ulonglong, 0x18)
#define auStack_c GHIDRA_FARR(undefined4, [2], 0xc)
  
  local_18 = local_18 & 0xffffffff00000000;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xd71a8119,&local_1c);
    if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(local_1c);
      local_18 = CONCAT44(GHIDRA_PART(uint, local_18, 4),*puVar3);
    }
  }
  cVar1 = '\0';
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xd71a811a,&local_1c);
    if ((cVar2 != '\0') && (*(short *)((int)local_1c + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_1c);
      cVar1 = *pcVar4;
    }
  }
  if (cVar1 == '\0') {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) & 0xffffffdf;
  }
  else {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x20;
  }
  if (*(int *)(param_1 + 0x8c) != -1) {
    iVar5 = FUN_01021090();
    if (*(int *)(param_1 + 0x8c) != iVar5) {
      auStack_c[0] = 0;
      local_1c = (undefined4 *)0x0;
      FUN_006a08b0(*(int **)(param_1 + 0x180),(int *)0x5efaf8b,(int)&local_1c,auStack_c,unaff_ESI);
      if (0 < (int)local_1c) {
        piVar6 = FUN_00c451e0(param_1);
        FUN_00c317a0((int)piVar6);
      }
    }
  }
  piVar6 = (int *)0x77174715;
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00f67d90(iVar5);
  fVar7 = FUN_00c75c30(iVar5,piVar6);
  GHIDRA_PART(uint, local_18, 0) =
       (float)(longlong)ROUND((float)(fVar7 * (float10)(float)local_18 * (float10)1000.0));
  *(float *)(param_1 + 0x80) = (float)local_18;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef auStack_c

// FUN_00c45b40 @ 0x00c45b40 (SporeApp(V2).c:1330870) [ci_lift, regvars, stackref]
int FUN_00c45b40_ghidra(int param_1)
{
  undefined4 stack0xfffffffc;
  undefined4 unaff_retaddr;
  
  FUN_006a12a0(*(int **)(param_1 + 0x180),0x1f7aaaaa,&stack0xfffffffc,param_1,unaff_retaddr);
  return param_1;
}

// FUN_00c45b60 @ 0x00c45b60 (SporeApp(V2).c:1330881) [ci_lift, regvars, stackref]
int FUN_00c45b60_ghidra(int param_1)
{
  undefined4 stack0xfffffffc;
  undefined4 unaff_retaddr;
  
  FUN_006a12a0(*(int **)(param_1 + 0x180),0x1f7aaaab,&stack0xfffffffc,param_1,unaff_retaddr);
  return param_1;
}

// FUN_00c45b80 @ 0x00c45b80 (SporeApp(V2).c:1330892) [frame, vcall_this]
float10 FUN_00c45b80(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0x17706bf8,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00c45bd0 @ 0x00c45bd0 (SporeApp(V2).c:1330913) [frame, vcall_this]
float10 FUN_00c45bd0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0x1f707856,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00c45c20 @ 0x00c45c20 (SporeApp(V2).c:1330936) [ci_lift, frame, vcall_this]
undefined4 FUN_00c45c20_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707858);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00c45c60 @ 0x00c45c60 (SporeApp(V2).c:1330959) [ci_lift, frame, vcall_this]
undefined1 FUN_00c45c60_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707857);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 1)) {
      puVar2 = FUN_0041e920(&local_4);
      return *(undefined1 *)puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00c45ce0 @ 0x00c45ce0 (SporeApp(V2).c:1331004)
undefined4 FUN_00c45ce0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x9c);
}

// FUN_00c45cf0 @ 0x00c45cf0 (SporeApp(V2).c:1331012) [vcall_this]
void FUN_00c45cf0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1e8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    }
    *(int **)((int)this + 0x1e8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c46590 @ 0x00c46590 (SporeApp(V2).c:1331459) [vcall_this]
void FUN_00c46590(int *param_1)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  
  iVar3 = -1;
  iVar2 = -1;
  *(undefined1 *)(param_1 + 0x22) = 1;
  piVar6 = param_1;
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aea720(pvVar1,iVar2,iVar3,(int)piVar6);
  iVar2 = param_1[0x40];
  if (iVar2 != -1) {
    cVar5 = '\0';
    pvVar1 = (void *)FUN_01046fc0();
    FUN_01045a60(pvVar1,iVar2,cVar5);
    param_1[0x40] = -1;
  }
  iVar2 = param_1[0x41];
  if (iVar2 != -1) {
    cVar5 = '\0';
    pvVar1 = (void *)FUN_01046fc0();
    FUN_01045a60(pvVar1,iVar2,cVar5);
    param_1[0x41] = -1;
  }
  for (iVar2 = param_1[0x43] - param_1[0x42] >> 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar3 = *(int *)(param_1[0x43] + -4);
    cVar5 = '\0';
    pvVar1 = (void *)FUN_01046fc0();
    FUN_01045a60(pvVar1,iVar3,cVar5);
    param_1[0x43] = param_1[0x43] + -4;
  }
  if (param_1[0x7a] != 0) {
    cVar5 = '\0';
    pvVar1 = (void *)FUN_00b8de30(*(int *)(param_1[0x7a] + 0x13c));
    FUN_00bb9c10(pvVar1,cVar5);
  }
  uVar4 = param_1[0x52];
  if (uVar4 != 0xffffffff) {
    uVar7 = 1;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(pvVar1,uVar4,uVar7);
    param_1[0x52] = -1;
  }
  (**(code **)(*param_1 + 0x148))((void *)(param_1));
  for (iVar2 = param_1[0x4e] - param_1[0x4d] >> 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    uVar4 = *(uint *)(param_1[0x4e] + -4);
    uVar7 = 0;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(pvVar1,uVar4,uVar7);
    param_1[0x4e] = param_1[0x4e] + -4;
  }
  return;
}

// FUN_00c466d0 @ 0x00c466d0 (SporeApp(V2).c:1331522) [vcall_this]
void FUN_00c466d0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = (int *)param_1[0x60];
  piVar4 = param_1 + 0x60;
  if (piVar1 != (int *)0x0) {
    *piVar4 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1[0x1e],0x2ae1a8e,piVar4);
  if (*piVar4 == 0) {
    param_1[0x21] = 1;
    piVar4 = param_1;
    pvVar3 = (void *)FUN_00feb9f0();
    FUN_00febe00(pvVar3,piVar4);
    (**(code **)(*param_1 + 0x44))((void *)(param_1));
  }
  if ((param_1[0x21] == 2) || (param_1[0x21] == 3)) {
    (**(code **)(*param_1 + 0x144))((void *)(param_1));
    (**(code **)(*param_1 + 0x194))((void *)(param_1));
  }
  pvVar3 = (void *)param_1[0x7a];
  if (pvVar3 != (void *)0x0) {
    FUN_00b3d430();
    FUN_00bc1b10(pvVar3);
  }
  (**(code **)(*param_1 + 400))((void *)(param_1), 0);
  return;
}

// FUN_00c46800 @ 0x00c46800 (SporeApp(V2).c:1331585)
undefined4 FUN_00c46800(int param_1)
{
  int *this;
  undefined4 uVar1;
  
  this = FUN_00c451e0(param_1);
  if (((*(int *)(param_1 + 0x8c) != -1) && (this != (int *)0x0)) && (*(int *)(param_1 + 0x9c) != 0))
  {
    uVar1 = FUN_00c308e0(this,*(int *)(*(int *)(param_1 + 0x9c) + 0x13c));
    if ((char)uVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_00c468b0 @ 0x00c468b0 (SporeApp(V2).c:1331604) [ci_lift, regvars, stackref, vcall_this]
void FUN_00c468b0_ghidra(int param_1)
{
  undefined4 stack0xfffffff0;
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float *pfVar9;
  uint uVar10;
  float fVar11;
  undefined4 *puVar12;
  
  if ((*(uint *)(param_1 + 0x130) >> 3 & 1) != 0) {
    uVar10 = *(uint *)(param_1 + 0x78);
    pvVar1 = (void *)FUN_00feb9f0();
    FUN_00fecbb0(pvVar1,uVar10);
  }
  piVar2 = FUN_00c451e0(param_1);
  if ((piVar2 != (int *)0x0) && (piVar3 = (int *)FUN_01021300(), piVar2 != piVar3)) {
    fVar8 = FUN_00c45970(param_1);
    pfVar9 = (float *)piVar2[0x21];
    fVar11 = (float)ABS(fVar8);
    uVar10 = 0x526e51d;
    pfVar4 = (float *)FUN_01021090();
    pvVar1 = (void *)FUN_00b3d2c0();
    FUN_00d06240(pvVar1,pfVar9,pfVar4,uVar10,fVar11);
    pfVar9 = (float *)piVar2[0x21];
    piVar3 = (int *)0x0;
    piVar2 = (int *)FUN_01021090();
    pvVar1 = (void *)FUN_00b3d2c0();
    FUN_00d00a10(pvVar1,pfVar9,piVar2,piVar3);
    puVar5 = FUN_00dd1ca0();
    FUN_00dd27c0((int)puVar5);
  }
  puVar12 = (undefined4 *)&DAT_00000004;
  pvVar1 = (void *)FUN_01002bd0();
  pvVar1 = FUN_01005180(pvVar1,puVar12);
  FUN_007eb820(pvVar1,8);
  *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0x1c) = *(undefined4 *)(param_1 + 0x78);
  iVar6 = (**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), 0x1625a62e);
  if ((*(ushort *)(iVar6 + 0x10) & 0x30) == 0) {
    if (*(short *)(iVar6 + 0x12) == 0) {
      return;
    }
    iVar6 = 1;
  }
  else {
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 < 1) {
      return;
    }
  }
  if (0 < iVar6) {
    do {
      puVar12 = (undefined4 *)&stack0xfffffff0;
      iVar7 = FUN_01002bd0();
      pvVar1 = (void *)FUN_00a1ad60(iVar7);
      FUN_00ff45e0(pvVar1,puVar12);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

// FUN_00c469f0 @ 0x00c469f0 (SporeApp(V2).c:1331674) [vcall_this]
void FUN_00c469f0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  undefined *puVar5;
  float10 fVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  undefined4 *puVar10;
  
  piVar1 = FUN_00c451e0((int)param_1);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)FUN_01021300();
    if (piVar1 != piVar2) {
      fVar6 = FUN_00c45920((int)param_1);
      pfVar7 = (float *)piVar1[0x21];
      fVar9 = (float)ABS(fVar6);
      uVar8 = 0x526e51c;
      pfVar3 = (float *)FUN_01021090();
      pvVar4 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar4,pfVar7,pfVar3,uVar8,fVar9);
      pfVar7 = (float *)piVar1[0x21];
      piVar2 = (int *)0x0;
      piVar1 = (int *)FUN_01021090();
      pvVar4 = (void *)FUN_00b3d2c0();
      FUN_00d00a10(pvVar4,pfVar7,piVar1,piVar2);
      puVar5 = FUN_00dd1ca0();
      FUN_00dd27c0((int)puVar5);
    }
  }
  puVar10 = (undefined4 *)&DAT_00000007;
  pvVar4 = (void *)FUN_01002bd0();
  pvVar4 = FUN_01005180(pvVar4,puVar10);
  FUN_007eb820(pvVar4,8);
  *(int *)(*(int *)((int)pvVar4 + 0xc) + 0x1c) = param_1[0x1e];
  if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
    FUN_00c45f90(param_1,'\0');
  }
                    // WARNING: Could not recover jumptable at 0x00c46aa0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x84))((void *)(param_1));
  return;
}

// FUN_00c46b80 @ 0x00c46b80 (SporeApp(V2).c:1331779) [ci_lift, frame, vcall_this]
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(int *)GIMG(0x168e844))
#define DAT_0168e848 (*(int *)GIMG(0x168e848))
#define DAT_0168e84c (*(int *)GIMG(0x168e84c))
void FUN_00c46b80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined *puVar7;
  int iVar8;
  float10 fVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 *puVar14;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (((uint)param_1[0x4c] >> 3 & 1) != 0) {
    uVar11 = param_1[0x1e];
    pvVar1 = (void *)FUN_00feb9f0();
    FUN_00fede80(pvVar1,uVar11);
  }
  if (((uint)param_1[0x4c] >> 7 & 1) != 0) {
    uVar11 = param_1[0x1e];
    piVar2 = FUN_00c451e0((int)param_1);
    iVar3 = FUN_00b3d300();
    pvVar1 = (void *)FUN_00f67d90(iVar3);
    FUN_00c75e30(pvVar1,(uint)piVar2,uVar11);
  }
  iVar3 = FUN_01002bd0();
  if (iVar3 != 0) {
    iVar3 = (param_1[0x48] - param_1[0x47]) / 0xc;
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        piVar2 = (int *)(param_1[0x47] + iVar8);
        if (((*piVar2 != DAT_0168e844) || (piVar2[1] != DAT_0168e848)) ||
           (piVar2[2] != DAT_0168e84c)) {
          local_c = *piVar2;
          local_8 = piVar2[1];
          local_4 = piVar2[2];
          piVar2 = &local_c;
          iVar4 = FUN_01002bd0();
          pvVar1 = (void *)FUN_00a1ad60(iVar4);
          FUN_00ff45e0(pvVar1,piVar2);
        }
        iVar8 = iVar8 + 0xc;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  if (((param_1[0x29] != DAT_0168e844) || (param_1[0x2a] != DAT_0168e848)) ||
     (param_1[0x2b] != DAT_0168e84c)) {
    local_c = param_1[0x29];
    local_8 = param_1[0x2a];
    local_4 = param_1[0x2b];
    piVar2 = &local_c;
    iVar3 = FUN_01002bd0();
    pvVar1 = (void *)FUN_00a1ad60(iVar3);
    FUN_00ff45e0(pvVar1,piVar2);
  }
  if (0.0 < (float)param_1[0x28]) {
    pvVar1 = (void *)FUN_01021300();
    if (pvVar1 != (void *)0x0) {
      FUN_00c31a00(pvVar1,(int)(float)param_1[0x28]);
    }
  }
  piVar2 = FUN_00c451e0((int)param_1);
  if (piVar2 != (int *)0x0) {
    piVar5 = (int *)FUN_01021300();
    if (piVar2 != piVar5) {
      pfVar10 = (float *)piVar2[0x21];
      fVar9 = FUN_00c45860((int)param_1);
      fVar13 = (float)fVar9;
      uVar11 = 0x526e519;
      pfVar6 = (float *)FUN_01021090();
      pvVar1 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar1,pfVar10,pfVar6,uVar11,fVar13);
      pfVar10 = (float *)piVar2[0x21];
      piVar5 = (int *)0x0;
      piVar2 = (int *)FUN_01021090();
      pvVar1 = (void *)FUN_00b3d2c0();
      FUN_00d00a10(pvVar1,pfVar10,piVar2,piVar5);
      puVar7 = FUN_00dd1ca0();
      FUN_00dd27c0((int)puVar7);
    }
  }
  if (param_1[0x5f] == 0) {
    puVar14 = (undefined4 *)0x6;
    pvVar1 = (void *)FUN_01002bd0();
    pvVar1 = FUN_01005180(pvVar1,puVar14);
    FUN_007eb820(pvVar1,8);
    *(int *)(*(int *)((int)pvVar1 + 0xc) + 0x1c) = param_1[0x1e];
    if ((*(byte *)(param_1 + 0x4c) & 1) == 0) {
      iVar8 = 1;
      uVar12 = 0xe;
      iVar3 = FUN_01002bd0();
      pvVar1 = (void *)FUN_00bfc5f0(iVar3);
      FUN_00fe5430(pvVar1,uVar12,iVar8);
    }
    iVar3 = 1;
    uVar11 = 0xf5d3b6b4;
    pvVar1 = (void *)FUN_00675250();
    FUN_00676e90(pvVar1,uVar11,iVar3);
  }
  iVar3 = FUN_00ffbe50();
  FUN_00ffc6d0(iVar3);
  iVar3 = param_1[0x79];
  if (iVar3 != 0) {
    pvVar1 = (void *)FUN_00b3d4a0();
    FUN_00aea9e0(pvVar1,iVar3);
    piVar2 = (int *)param_1[0x79];
    if (piVar2 != (int *)0x0) {
      param_1[0x79] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
    FUN_00c45f90(param_1,'\x01');
  }
                    // WARNING: Could not recover jumptable at 0x00c46e1d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x84))((void *)(param_1));
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(undefined4 *)GIMG(0x168e844))
#define DAT_0168e848 (*(undefined4 *)GIMG(0x168e848))
#define DAT_0168e84c (*(undefined4 *)GIMG(0x168e84c))

// FUN_00c46e20 @ 0x00c46e20 (SporeApp(V2).c:1331911) [ci_lift, frame, vcall_this]
void FUN_00c46e20_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  uint *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int **ppiVar8;
  uint *puVar9;
  undefined4 *puVar10;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar5 = (*(int *)((int)this + 0x1c0) - *(int *)((int)this + 0x1bc)) / 0xc;
  iVar6 = 0;
  if (0 < iVar5) {
    iVar7 = 0;
    do {
      puVar1 = (uint *)(*(int *)((int)this + 0x1bc) + iVar7);
      if (*puVar1 != 0) {
        pvVar2 = (void *)FUN_00b3d420();
        piVar3 = (int *)FUN_00b90410(pvVar2,puVar1);
        if (piVar3 != (int *)0x0) {
          local_10 = (int *)0x0;
          (**(code **)(*piVar3 + 0x24))((void *)(piVar3), &local_10);
          if (local_10 != (int *)0x0) {
            local_10[4] = 10;
            iVar4 = FUN_01002bd0();
            piVar3 = (int *)FUN_00a1ad60(iVar4);
            (**(code **)(*piVar3 + 0x80))((void *)(piVar3), local_10,0,1);
            if (local_10 != (int *)0x0) {
              (**(code **)(*local_10 + 8))((void *)(local_10));
            }
          }
        }
      }
      iVar7 = iVar7 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = (*(int *)((int)this + 0x1ac) - *(int *)((int)this + 0x1a8)) / 0xc;
  if (0 < iVar5) {
    do {
      puVar1 = (uint *)(*(int *)((int)this + 0x1a8) + iVar6);
      if (*puVar1 != 0) {
        iVar7 = 1;
        ppiVar8 = &local_10;
        local_10 = (int *)0x0;
        puVar9 = puVar1;
        FUN_00b3d450();
        FUN_00ac0cb0(ppiVar8,puVar9,iVar7);
        if (local_10 != (int *)0x0) {
          local_10[4] = 10;
          iVar7 = FUN_01002bd0();
          piVar3 = (int *)FUN_00a1ad60(iVar7);
          (**(code **)(*piVar3 + 0x80))((void *)(piVar3), local_10,0,1);
          FUN_01058460((int *)puVar1);
          if (local_10 != (int *)0x0) {
            (**(code **)(*local_10 + 8))((void *)(local_10));
          }
        }
      }
      iVar6 = iVar6 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if ((0 < *(int *)((int)this + 400)) && (pvVar2 = (void *)FUN_01021300(), pvVar2 != (void *)0x0)) {
    FUN_00c31a00(pvVar2,*(int *)((int)this + 400));
  }
  iVar5 = *(int *)((int)this + 0x188);
  iVar6 = FUN_01021300();
  iVar6 = FUN_00c30cb0(iVar6);
  if ((param_1 != '\0') || (iVar5 <= iVar6)) {
    iVar5 = (*(int *)((int)this + 0x198) - *(int *)((int)this + 0x194)) / 0xc;
    if (0 < iVar5) {
      iVar6 = 0;
      do {
        uStack_c = *(undefined4 *)(*(int *)((int)this + 0x194) + iVar6);
        iVar7 = *(int *)((int)this + 0x194) + iVar6;
        uStack_8 = *(undefined4 *)(iVar7 + 4);
        uStack_4 = *(undefined4 *)(iVar7 + 8);
        puVar10 = &uStack_c;
        iVar7 = FUN_01002bd0();
        pvVar2 = (void *)FUN_00a1ad60(iVar7);
        FUN_00ff45e0(pvVar2,puVar10);
        iVar6 = iVar6 + 0xc;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (param_1 == '\0') {
      iVar5 = -*(int *)((int)this + 0x188);
      pvVar2 = (void *)FUN_01021300();
      FUN_00c31a00(pvVar2,iVar5);
    }
  }
  return;
}
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c470f0 @ 0x00c470f0 (SporeApp(V2).c:1332038) [vcall_this]
void FUN_00c470f0(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 0x78) = param_1;
  piVar2 = (int *)PropertyManager();
  piVar1 = *(int **)((int)this + 0x180);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x180) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x2ae1a8e,(undefined4 *)((int)this + 0x180));
  return;
}

// FUN_00c47140 @ 0x00c47140 (SporeApp(V2).c:1332057) [vcall_this]
void FUN_00c47140(void *this, int *param_1)
{
  int *piVar1;
  void *this_00;
  int *piVar2;
  
  piVar2 = (int *)((int)this + 0x9c);
  piVar1 = (int *)*piVar2;
  if (piVar1 != (int *)0x0) {
    *piVar2 = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  this_00 = (void *)FUN_00b3d2a0();
  FUN_00bb59b0(this_00,param_1,piVar2);
  return;
}

// FUN_00c47180 @ 0x00c47180 (SporeApp(V2).c:1332077) [vcall_this]
void FUN_00c47180(void *this, int *param_1)
{
  int *piVar1;
  void *this_00;
  int *piVar2;
  
  piVar2 = (int *)((int)this + 0x1e8);
  piVar1 = (int *)*piVar2;
  if (piVar1 != (int *)0x0) {
    *piVar2 = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  this_00 = (void *)FUN_00b3d2a0();
  FUN_00bb59b0(this_00,param_1,piVar2);
  return;
}

// FUN_00c47240 @ 0x00c47240 (SporeApp(V2).c:1332126) [ci_lift, vcall_this]
void FUN_00c47240_ghidra(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  
  if (param_1[0x27] != 0) {
    iVar1 = (**(code **)(*param_1 + 0xe4))((void *)(param_1));
    iVar6 = *(int *)(param_1[0x27] + 0x13c);
    cVar8 = '\x01';
    cVar5 = '\x01';
    uVar2 = (**(code **)(*param_1 + 0xe8))((void *)(param_1));
    iVar7 = iVar1;
    pvVar3 = (void *)FUN_01046fc0();
    piVar4 = FUN_01045910(pvVar3,iVar6,iVar7,uVar2,cVar5,cVar8);
    cVar5 = iVar1 == 0x70930c64;
    param_1[0x40] = (int)piVar4;
    pvVar3 = (void *)FUN_01046fc0();
    FUN_01044d70(pvVar3,(int)piVar4,cVar5);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c472e0 @ 0x00c472e0 (SporeApp(V2).c:1332176) [vcall_this]
void FUN_00c472e0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  piVar5 = (int *)param_1[0x5f];
  if ((int *)param_1[0x5f] == (int *)0x0) {
    piVar5 = param_1;
  }
  iVar4 = *(int *)(param_1[0x27] + 0x13c);
  piVar1 = FUN_00c451e0((int)param_1);
  piVar1 = (int *)piVar1[0x21];
  iVar7 = 0;
  iVar6 = 0;
  iVar2 = (**(code **)(*param_1 + 0x10c))((void *)(param_1));
  iVar3 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
  iVar4 = XML_GetIdAttributeIndex_08d0e0(iVar4);
  this = (void *)FUN_00b3d4a0();
  thunk_FUN_00aeb160(this,piVar1,iVar4,iVar3,iVar2,piVar5,iVar6,iVar7);
  return;
}

// FUN_00c47350 @ 0x00c47350 (SporeApp(V2).c:1332207) [ci_lift, regvars, vcall_this]
void FUN_00c47350_ghidra(void *this, int param_1, int param_2)
{
  undefined4 uVar1;
  void *pvVar2;
  int unaff_retaddr;
  uint uVar3;
  
  if (param_2 == 0x779436ff) {
    uVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
    uVar3 = 0;
    pvVar2 = (void *)FUN_00feb9f0();
    FUN_00febde0(pvVar2,uVar3,uVar1);
    return;
  }
  if (param_2 != 0x779436fe) {
    if (((param_2 == -0x6c1a6c9c) && (*(int **)((int)this + 0x17c) != (int *)0x0)) &&
       (pvVar2 = (void *)(**(code **)(**(int **)((int)this + 0x17c) + 0xc))((void *)(*(int *)((int)this + 0x17c)), 0x422227c),
       pvVar2 != (void *)0x0)) {
      uVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(unaff_retaddr + 0x13c));
      FUN_00c59f90(pvVar2,0,uVar1);
    }
    return;
  }
  uVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
  uVar3 = 1;
  pvVar2 = (void *)FUN_00feb9f0();
  FUN_00febde0(pvVar2,uVar3,uVar1);
  return;
}

// FUN_00c473f0 @ 0x00c473f0 (SporeApp(V2).c:1332240) [ci_lift, regvars, vcall_this]
void FUN_00c473f0_ghidra(void *this, undefined4 param_1, int param_2)
{
  void *this_00;
  int unaff_retaddr;
  
  if (((param_2 != 0x29aa9073) && (param_2 == -0x2923900a)) &&
     (*(int **)((int)this + 0x17c) != (int *)0x0)) {
    this_00 = (void *)(**(code **)(**(int **)((int)this + 0x17c) + 0xc))((void *)(*(int *)((int)this + 0x17c)), 0x422227c);
    if (this_00 != (void *)0x0) {
      FUN_00c59fd0(this_00,0,(undefined4 *)(unaff_retaddr + 0x504));
      return;
    }
  }
  return;
}

// FUN_00c47440 @ 0x00c47440 (SporeApp(V2).c:1332259) [vcall_this]
void FUN_00c47440(int param_1)
{
  int iVar1;
  void *this;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  
  if (*(int **)(param_1 + 0x17c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c47453. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x17c) + 0x6c))((void *)(*(int *)(param_1 + 0x17c)));
    return;
  }
  FUN_00bc3130(param_1 + 0x38);
  iVar1 = *(int *)(param_1 + 0x17c);
  if (*(int *)(param_1 + 0x17c) == 0) {
    iVar1 = param_1;
  }
  puVar5 = (uint *)0x0;
  this = (void *)FUN_00feb9f0();
  uVar2 = FUN_00febe50(this,iVar1,puVar5);
  if ((char)uVar2 != '\0') {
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

// FUN_00c474b0 @ 0x00c474b0 (SporeApp(V2).c:1332297)
undefined4 FUN_00c474b0(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_4;
  
  iVar8 = 0;
  local_4 = 0;
  if (param_1 == -0x718e74ce) {
    uVar2 = FUN_01021370();
    return uVar2;
  }
  if (param_1 == -0x57e96bda) {
    FUN_01021260();
    piVar3 = (int *)FUN_01021230();
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar4 = FUN_00c8b770(piVar3);
    if (iVar4 == 0) {
      return 0;
    }
    iVar9 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) >> 2;
    if (iVar9 < 1) {
      return 0;
    }
    while (((iVar1 = *(int *)(*(int *)(iVar4 + 0x10) + iVar8 * 4), iVar1 == 0 ||
            (iVar6 = *(int *)(iVar1 + 0x13c), iVar5 = FUN_01021370(), iVar6 == iVar5)) ||
           (iVar6 = FUN_00c70fb0(iVar1), iVar6 < 1))) {
      iVar8 = iVar8 + 1;
      if (iVar9 <= iVar8) {
        return 0;
      }
    }
    return *(undefined4 *)(iVar1 + 0x13c);
  }
  if (param_1 == 0x779436ff) {
    uVar10 = 0;
    pvVar7 = (void *)FUN_00feb9f0();
    uVar10 = FUN_00febdc0(pvVar7,uVar10);
  }
  else if (param_1 == 0x779436fe) {
    uVar10 = 1;
    pvVar7 = (void *)FUN_00feb9f0();
    uVar10 = FUN_00febdc0(pvVar7,uVar10);
  }
  else {
    if (param_1 == -0x53a6aba0) {
      if (*(int *)((int)this + 0x17c) == 0) {
        return 0;
      }
      return *(undefined4 *)(*(int *)(*(int *)((int)this + 0x17c) + 0x1e8) + 0x13c);
    }
    if (param_1 != -0x6c1a6c9c) {
      return 0;
    }
    if (*(int **)((int)this + 0x17c) == (int *)0x0) {
      return 0;
    }
    pvVar7 = (void *)FUN_00aed3f0(*(int **)((int)this + 0x17c));
    if (pvVar7 == (void *)0x0) {
      return 0;
    }
    uVar10 = FUN_00c59fb0(pvVar7,0);
  }
  if (uVar10 != 0) {
    pvVar7 = (void *)FUN_00b3d2a0();
    local_4 = FUN_00ba6dc0(pvVar7,uVar10);
  }
  return local_4;
}

// FUN_00c47610 @ 0x00c47610 (SporeApp(V2).c:1332380) [vcall_this]
void FUN_00c47610(void *this, int param_1, undefined4 *param_2)
{
  int iVar1;
  
  if ((param_1 == -0x2b6dccfc) && (*(int **)((int)this + 0x17c) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x17c) + 0xb0))((void *)(*(int *)((int)this + 0x17c)));
    if (iVar1 != 0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x504);
      param_2[1] = *(undefined4 *)(iVar1 + 0x508);
      param_2[2] = *(undefined4 *)(iVar1 + 0x50c);
    }
  }
  return;
}

// FUN_00c47680 @ 0x00c47680 (SporeApp(V2).c:1332398) [ci_lift, vcall_unknown_this]
void FUN_00c47680_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0146d1f8;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146fbe8;
  if ((int *)param_1[0x7a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7a] + 0xc0))();
  }
  if ((int *)param_1[0x79] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x79] + 4))();
  }
  iVar1 = param_1[0x74];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x65];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x60] + 4))();
  }
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 4))();
  }
  iVar1 = param_1[0x57];
  if ((2 < (int)(param_1[0x59] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x53];
  if ((2 < (int)(param_1[0x55] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x47];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x42];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ae6970(param_1 + 0x38);
  iVar1 = param_1[0x33];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  SP_cString_cString(param_1 + 0x2c);
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 0xc0))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  *param_1 = &PTR_FUN_0146d180;
  param_1[1] = &PTR_LAB_0146d16c;
  param_1[0xd] = &PTR_LAB_0146d15c;
  FUN_00b638b0(param_1 + 0x16);
  FUN_00b638b0(param_1 + 0xe);
  param_1[0xd] = &PTR_FUN_013eb394;
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c478b0 @ 0x00c478b0 (SporeApp(V2).c:1332481) [code_label, frame, vcall_this]
int FUN_00c478b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00c4798a();
  extern uint LAB_00c479dd();
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  longlong lVar6;
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(int *)((int)this + 0x84) == 3) {
    cVar2 = (**(code **)(*(int *)this + 0xfc))((void *)(this));
    if (cVar2 == '\0') {
      iVar3 = FUN_00b3d380();
      if ((*(byte *)(iVar3 + 0x48) & 1) == 0) {
        cVar2 = (**(code **)(*(int *)this + 0x104))((void *)(this));
        if (cVar2 != '\0') {
          *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + param_1;
          iVar3 = (**(code **)(*(int *)this + 0xa8))((void *)(this));
          if (iVar3 != 0) {
            uVar4 = (**(code **)(*(int *)this + 0xa8))((void *)(this));
            if (uVar4 <= *(uint *)((int)this + 0x7c)) {
              (**(code **)(*(int *)this + 0x9c))((void *)(this));
            }
          }
        }
      }
    }
    if (*(int *)((int)this + 0x84) == 3) {
      (**(code **)(*(int *)this + 0x168))((void *)(this));
    }
  }
  iVar3 = (int)this + 0x38;
  bVar1 = false;
  cVar2 = FUN_00feba90(iVar3);
  if (cVar2 != '\0') {
    lVar6 = FUN_00bc3190(iVar3);
    if (((int)((ulonglong)lVar6 >> 0x20) != 0) || (3000 < (uint)lVar6)) {
      FUN_00bc3110(iVar3);
      bVar1 = true;
    }
  }
  iVar3 = (int)this + 0x58;
  cVar2 = FUN_00feba90(iVar3);
  if (cVar2 == '\0') {
LAB_00c4798a: ;
    if (!bVar1) goto LAB_00c479dd;
  }
  else {
    lVar6 = FUN_00bc3190(iVar3);
    if (((int)((ulonglong)lVar6 >> 0x20) == 0) && ((uint)lVar6 < 0xbb9)) goto LAB_00c4798a;
    FUN_00bc3110(iVar3);
  }
  uStack_10 = 0x38cf2fd;
  LOCK();
  uStack_3c = 0;
  UNLOCK();
  ppuStack_40 = &PTR_FUN_013eb844;
  uStack_8 = 0;
  pvStack_38 = this;
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5), uStack_10,&ppuStack_40,0);
  FUN_00421cf0(&ppuStack_40);
LAB_00c479dd: ;
  if (*(char *)((int)this + 0x18c) != '\0') {
    iVar3 = FUN_01021080();
    if (iVar3 == 2) {
      (**(code **)(*(int *)this + 0x1a0))((void *)(this), 0);
    }
  }
  return *(int *)((int)this + 0x84);
}
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef uStack_10
#undef uStack_8

// FUN_00c47a10 @ 0x00c47a10 (SporeApp(V2).c:1332561) [ci_lift, vcall_this]
void FUN_00c47a10_ghidra(int *param_1)
{
  int iVar1;
  void *pvVar2;
  float10 fVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  uint uVar7;
  
  if (((uint)param_1[0x4c] >> 3 & 1) != 0) {
    uVar7 = param_1[0x1e];
    pvVar2 = (void *)FUN_00feb9f0();
    FUN_00fede40(pvVar2,uVar7);
    FUN_00feb9f0();
    FUN_00feba10();
  }
  piVar4 = param_1;
  pvVar2 = (void *)FUN_00feb9f0();
  FUN_00feca20(pvVar2,piVar4);
  (**(code **)(*param_1 + 0x194))((void *)(param_1));
  puVar5 = (undefined4 *)0x5;
  pvVar2 = (void *)FUN_01002bd0();
  pvVar2 = FUN_01005180(pvVar2,puVar5);
  FUN_007eb820(pvVar2,0xc);
  fVar3 = (float10)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  *(int *)(*(int *)((int)pvVar2 + 0xc) + 0x1c) = param_1[0x1e];
  *(int *)(*(int *)((int)pvVar2 + 0xc) + 0x20) = param_1[0x28];
  *(int *)(*(int *)((int)pvVar2 + 0xc) + 0x24) = param_1[0x29];
  *(float *)(*(int *)((int)pvVar2 + 0xc) + 0x28) = (float)fVar3;
  *(float *)(*(int *)((int)pvVar2 + 0xc) + 0x28) = (float)(fVar3 + (float10)1.0);
  FUN_00c46e20(param_1,'\x01');
  (**(code **)(*param_1 + 0x144))((void *)(param_1));
  if (param_1[0x7a] != 0) {
    cVar6 = '\x01';
    pvVar2 = (void *)FUN_00b8de30(*(int *)(param_1[0x7a] + 0x13c));
    FUN_00bb9c10(pvVar2,cVar6);
  }
  iVar1 = param_1[0x61];
  if (0 < iVar1) {
    pvVar2 = (void *)FUN_01021300();
    if (pvVar2 != (void *)0x0) {
      FUN_00c31a00(pvVar2,-iVar1);
    }
  }
  return;
}

// FUN_00c47cc0 @ 0x00c47cc0 (SporeApp(V2).c:1332687) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00c47cc0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(int *)((int)this + 0x84) != param_1) {
    *(int *)((int)this + 0x84) = param_1;
    if (*(undefined2 **)((int)this + 0x14c) != *(undefined2 **)((int)this + 0x150)) {
      **(undefined2 **)((int)this + 0x14c) = 0;
      *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x14c);
    }
    if (*(undefined2 **)((int)this + 0x15c) != *(undefined2 **)((int)this + 0x160)) {
      **(undefined2 **)((int)this + 0x15c) = 0;
      *(undefined4 *)((int)this + 0x160) = *(undefined4 *)((int)this + 0x15c);
    }
    if (*(int *)((int)this + 0x84) == 3) {
      local_10 = 0x38cf2fd;
      LOCK();
      local_3c = 0;
      UNLOCK();
      local_40 = &PTR_FUN_013eb844;
      local_8 = 0;
      uStack_44 = 0xc47d4f;
      local_38 = this;
      piVar1 = (int *)SP_MessageServer();
      uStack_44 = 0;
      uStack_4c = local_10;
      puStack_48 = (undefined1 *)&local_40;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      FUN_00421cf0(&uStack_4c);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_4c
#undef puStack_48
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00c47d80 @ 0x00c47d80 (SporeApp(V2).c:1332732) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00c47d80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(undefined2 **)(param_1 + 0x14c) != *(undefined2 **)(param_1 + 0x150)) {
    **(undefined2 **)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x14c);
  }
  if (*(undefined2 **)(param_1 + 0x15c) != *(undefined2 **)(param_1 + 0x160)) {
    **(undefined2 **)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x15c);
  }
  local_10 = 0x38cf2fd;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  uStack_44 = 0xc47df0;
  local_38 = param_1;
  piVar1 = (int *)SP_MessageServer();
  uStack_44 = 0;
  uStack_4c = local_10;
  puStack_48 = (undefined1 *)&local_40;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  return (undefined4)FUN_00421cf0(&uStack_4c);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_4c
#undef puStack_48
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00c47e20 @ 0x00c47e20 (SporeApp(V2).c:1332772) [code_label, frame, vcall_this]
int FUN_00c47e20(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00c4834a();
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  float *pfVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  void *pvVar10;
  int *piVar11;
  undefined1 uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  float10 fVar17;
  uint *puVar18;
  int **ppiVar19;
#define cStack_7d GHIDRA_FVAR(char, 0x7d)
#define uStack_7c GHIDRA_FVAR(undefined1, 0x7c)
#define uStack_7b GHIDRA_FVAR(undefined1, 0x7b)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define pvStack_4c GHIDRA_FVAR(void *, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar13 = 0;
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  local_44 = this;
  FUN_01021300();
  local_50 = (void *)FUN_00b8de30(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  pfVar6 = (float *)FUN_005c65e0((int)local_50);
  local_3c = *pfVar6;
  local_38 = pfVar6[1];
  local_34 = pfVar6[2];
  local_64 = 0.0;
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x17706bf8,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 0xd)) {
    pfVar6 = (float *)FUN_0041ea70(local_54);
    local_64 = *pfVar6;
  }
  local_6c = 0.0;
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707856,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 0xd)) {
    pfVar6 = (float *)FUN_0041ea70(local_54);
    local_6c = *pfVar6;
  }
  uVar14 = 0;
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707858,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 9)) {
    puVar7 = FUN_0041e990(local_54);
    uVar14 = *puVar7;
  }
  uVar12 = 0;
  uStack_7c = 0;
  uStack_7b = 0;
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707860,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 1)) {
    puVar7 = FUN_0041e920(local_54);
    uVar12 = *(undefined1 *)puVar7;
  }
  uStack_7b = uVar12;
  uVar12 = 0;
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707859,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 1)) {
    puVar7 = FUN_0041e920(local_54);
    uVar12 = *(undefined1 *)puVar7;
  }
  uStack_7c = uVar12;
  cStack_7d = '\0';
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707857,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 1)) {
    pcVar8 = (char *)FUN_0041e920(local_54);
    cStack_7d = *pcVar8;
  }
  fStack_68 = 3.4028235e+38;
  iStack_70 = 0;
  fStack_78 = -1.0;
  pvStack_4c = (void *)FUN_00b3d2a0();
  iStack_48 = FUN_01021370();
  uStack_18 = param_1[1];
  fStack_10 = -1.0;
  fStack_c = -1.0;
  fStack_8 = -1.0;
  uStack_14 = 0;
  uStack_4 = 0;
  uStack_1c = 0x1ff1;
  if (0.0 <= local_64) {
    fStack_10 = local_64;
  }
  if (0.0 < local_6c) {
    fStack_c = local_6c;
  }
  iVar9 = FUN_00ffbe50();
  fVar17 = FUN_00ffbfc0(iVar9);
  fStack_8 = (float)fVar17;
  ppiVar19 = &piStack_30;
  puVar18 = &uStack_1c;
  pfVar6 = &local_3c;
  piStack_30 = (int *)0x0;
  piStack_2c = (int *)0x0;
  uStack_28 = 0;
  uStack_4 = uVar14;
  pvVar10 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar10,pfVar6,puVar18,ppiVar19);
  iStack_74 = 0;
  uVar15 = (int)piStack_2c - (int)piStack_30 >> 2;
  local_6c = 0.0;
  local_54 = (undefined4 *)0x0;
  uStack_40 = uVar15;
  do {
    puVar7 = local_54;
    piVar11 = piStack_30;
    piVar1 = piStack_2c;
    if (iVar13 != 0) goto joined_r0x00c48390;
    local_64 = (float)FUN_00a68fb0(&DAT_01601760,uVar15);
    iStack_58 = 0;
    if (0 < (int)uVar15) {
      do {
        if ((iVar13 != 0) || ((int)uVar15 <= (int)local_6c)) break;
        pvVar10 = (void *)piStack_30[(int)local_64];
        bVar5 = FUN_00bb9af0(pvVar10,1);
        if ((!bVar5) &&
           ((((bVar5 = FUN_00bb9af0(pvVar10,0x40000), !bVar5 &&
              (bVar5 = FUN_00bb9af0(pvVar10,0x20000), !bVar5)) &&
             (uVar14 = FUN_00bb9ae0((int)pvVar10), (param_1[1] & 1 << ((byte)uVar14 & 0x1f)) != 0))
            && (local_50 != pvVar10)))) {
          pfVar6 = (float *)FUN_005c65e0((int)pvVar10);
          fStack_5c = (local_34 - pfVar6[2]) * (local_34 - pfVar6[2]) +
                      (local_38 - pfVar6[1]) * (local_38 - pfVar6[1]) +
                      (local_3c - *pfVar6) * (local_3c - *pfVar6);
          if (puVar7 == (undefined4 *)0x0) {
            uVar14 = FUN_00bb9c90((int)pvVar10);
            if ((char)uVar14 == '\0') goto LAB_00c4834a;
            local_6c = (float)((int)local_6c + 1);
          }
          else if (puVar7 == (undefined4 *)0x1) {
            uVar14 = FUN_00bb9c90((int)pvVar10);
            if ((char)uVar14 != '\0') goto LAB_00c4834a;
            FUN_00bb4af0(pvStack_4c,pvVar10,param_1);
          }
          piVar11 = FUN_00bba790((int)pvVar10);
          iVar9 = 0;
          iVar16 = piVar11[1] - *piVar11 >> 2;
          puVar7 = local_54;
          iVar13 = iStack_74;
          uVar15 = uStack_40;
          if (0 < iVar16) {
            do {
              puVar7 = local_54;
              iVar13 = iStack_74;
              uVar15 = uStack_40;
              if (iStack_74 != 0) break;
              iVar13 = *(int *)(*piVar11 + iVar9 * 4);
              iVar3 = iStack_74;
              if (((iVar13 != iStack_48) &&
                  ((*param_1 & 1 << ((byte)*(undefined4 *)(iVar13 + 0x28) & 0x1f)) != 0)) &&
                 (uVar14 = FUN_00b8dab0(iVar13), iVar3 = iStack_74,
                 (param_1[2] & 1 << ((byte)uVar14 & 0x1f)) != 0)) {
                fVar17 = (float10)(**(code **)(*local_44 + 0x184))((void *)(local_44), iVar13,&uStack_7c);
                fStack_60 = (float)fVar17;
                iVar3 = iStack_74;
                if ((float10)0 < fVar17) {
                  if (cStack_7d == '\0') {
                    iVar3 = iVar13;
                    if ((fStack_60 < 1.0) && (iVar3 = iStack_74, fStack_78 < fStack_60))
                    goto LAB_00c48331;
                  }
                  else if (fStack_60 == fStack_78) {
                    if (fStack_5c < fStack_68) {
                      fStack_68 = fStack_5c;
LAB_00c48331: ;
                      fStack_78 = fStack_60;
                      iVar3 = iStack_74;
                      iStack_70 = iVar13;
                    }
                  }
                  else if (fStack_78 < fStack_60) {
                    fStack_68 = fStack_5c;
                    goto LAB_00c48331;
                  }
                }
              }
              iStack_74 = iVar3;
              iVar9 = iVar9 + 1;
              puVar7 = local_54;
              iVar13 = iStack_74;
              uVar15 = uStack_40;
            } while (iVar9 < iVar16);
          }
        }
LAB_00c4834a: ;
        local_64 = (float)(((int)local_64 + 1) % (int)uVar15);
        iStack_58 = iStack_58 + 1;
      } while (iStack_58 < (int)uVar15);
    }
    local_54 = (undefined4 *)((int)puVar7 + 1);
  } while ((int)local_54 < 2);
  piVar11 = piStack_30;
  piVar1 = piStack_2c;
  if (iVar13 == 0) {
    iStack_74 = iStack_70;
    iVar13 = iStack_70;
  }
joined_r0x00c48390: ;
  for (; piVar2 = piStack_2c, piVar11 < piStack_2c; piVar11 = piVar11 + 1) {
    piStack_2c = piVar1;
    if ((int *)*piVar11 != (int *)0x0) {
      (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
    }
    piVar1 = piStack_2c;
    piStack_2c = piVar2;
  }
  if ((piStack_30 != (int *)0x0) && (piStack_30[-1] != 0)) {
    piStack_2c = piVar1;
    FUN_00f47380((int)piStack_30);
  }
  return iVar13;
}
#undef cStack_7d
#undef uStack_7c
#undef uStack_7b
#undef fStack_78
#undef iStack_74
#undef iStack_70
#undef local_6c
#undef fStack_68
#undef local_64
#undef fStack_60
#undef fStack_5c
#undef iStack_58
#undef local_54
#undef local_50
#undef pvStack_4c
#undef iStack_48
#undef local_44
#undef uStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef piStack_30
#undef piStack_2c
#undef uStack_28
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef uStack_4

// FUN_00c484e0 @ 0x00c484e0 (SporeApp(V2).c:1333050) [ci_lift, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
uint FUN_00c484e0_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *this;
  undefined4 uVar5;
  
  piVar2 = FUN_00c451e0((int)param_1);
  if (((((param_1[0x23] == -1) || (piVar2 != (int *)0x0)) &&
       (cVar1 = (**(code **)(*param_1 + 0x160))((void *)(param_1)), cVar1 != '\0')) &&
      ((piVar2 = FUN_00c452a0((int)param_1), param_1[0x25] == -1 || (piVar2 != (int *)0x0)))) &&
     ((uVar3 = FUN_00b8d970(*(int *)(param_1[0x27] + 0x13c)), (char)uVar3 == '\0' &&
      ((param_1[0x7a] == 0 ||
       (uVar3 = FUN_00b8d970(*(int *)(param_1[0x7a] + 0x13c)), (char)uVar3 == '\0')))))) {
    piVar2 = FUN_00c451e0((int)param_1);
    uVar4 = (**(code **)(*param_1 + 0x164))((void *)(param_1));
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    uVar5 = 0x131a9f54;
    uVar4 = 0x7bac9736;
    *(int **)(DAT_016e0d08 + 0x1c) = piVar2;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd8640(this,uVar4,uVar5);
  }
  uVar3 = FUN_00c47cc0(param_1,1);
  return uVar3 & 0xffffff00;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c485b0 @ 0x00c485b0 (SporeApp(V2).c:1333084) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c485b0_ghidra(void *param_1)
{
  return (undefined4)FUN_00c47cc0(param_1,2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c485e0 @ 0x00c485e0 (SporeApp(V2).c:1333111)
void FUN_00c485e0(void *param_1)
{
  FUN_00c47cc0(param_1,5);
  return;
}

// FUN_00c48600 @ 0x00c48600 (SporeApp(V2).c:1333129) [code_label, frame]
undefined4 FUN_00c48600(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  if (*(int *)(param_1 + 0x1e8) == 0) {
    return 0;
  }
  iVar1 = FUN_00b8de30(*(int *)(*(int *)(param_1 + 0x1e8) + 0x13c));
  piVar4 = (int *)0x0;
  if (iVar1 != 0) {
    iVar2 = FUN_00a68fb0(&DAT_01601760,2);
    *(int *)(param_1 + 0xf4) = iVar2;
    if (iVar2 == 0) {
      piVar4 = FUN_00bba790(iVar1);
      if (*piVar4 == piVar4[1]) return (uint)piVar4 & 0xffffff00;
      FUN_00ba95a0(&local_14,piVar4);
      FUN_01022530(&local_14);
      iVar1 = 1;
      if (local_14 != local_10) {
        while (*local_14 != *(int *)(*(int *)(param_1 + 0x1e8) + 0x13c)) {
          local_14 = local_14 + 1;
          iVar1 = iVar1 + 1;
          if (local_14 == local_10) {
            uVar3 = FUN_00ae6970((int *)&local_14);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
        *(int *)(param_1 + 0xfc) = iVar1;
      }
      iVar2 = FUN_00ae6970((int *)&local_14);
    }
    else {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        uVar3 = FUN_00c70880(*(int *)(param_1 + 0x1e8));
        *(undefined4 *)(param_1 + 0xf8) = uVar3;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef local_14
#undef local_10

// FUN_00c486f0 @ 0x00c486f0 (SporeApp(V2).c:1333182) [ci_lift, unknown_ret]
undefined4 FUN_00c486f0_ghidra(void *this, void *param_1)
{
  short sVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  short *psVar6;
  
  piVar3 = FUN_00c452a0((int)this);
  if ((piVar3 != (int *)0x0) && (iVar4 = FUN_00c30c60((int)piVar3), iVar4 != 0)) {
    puVar5 = (undefined4 *)FUN_00bb9de0(iVar4);
    psVar2 = (short *)*puVar5;
    sVar1 = *psVar2;
    psVar6 = psVar2;
    while (sVar1 != 0) {
      psVar6 = psVar6 + 1;
      sVar1 = *psVar6;
    }
    FUN_00423650(param_1,psVar2,psVar2 + ((int)psVar6 - (int)psVar2 >> 1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c48740 @ 0x00c48740 (SporeApp(V2).c:1333209) [ci_lift, unknown_ret]
undefined4 FUN_00c48740_ghidra(void *this, void *param_1)
{
  short sVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  short *psVar6;
  
  piVar3 = FUN_00c451e0((int)this);
  if ((piVar3 != (int *)0x0) && (iVar4 = FUN_00c30c60((int)piVar3), iVar4 != 0)) {
    puVar5 = (undefined4 *)FUN_00bb9de0(iVar4);
    psVar2 = (short *)*puVar5;
    sVar1 = *psVar2;
    psVar6 = psVar2;
    while (sVar1 != 0) {
      psVar6 = psVar6 + 1;
      sVar1 = *psVar6;
    }
    FUN_00423650(param_1,psVar2,psVar2 + ((int)psVar6 - (int)psVar2 >> 1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c487d0 @ 0x00c487d0 (SporeApp(V2).c:1333236) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
undefined4 FUN_00c487d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffb4;
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  short *psVar7;
  short *psVar8;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define auStack_28 GHIDRA_FARR(undefined4, [3], 0x28)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define auStack_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  uVar2 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
  *(int **)(DAT_016e0d08 + 0x18) = param_1;
  *(undefined4 *)(DAT_016e0d08 + 0x48) = uVar2;
  iVar3 = FUN_01021260();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 0x13c);
  }
  FUN_00c452a0((int)param_1);
  piVar4 = FUN_00c451e0((int)param_1);
  FUN_006b5060(auStack_28);
  if ((int *)param_1[0x5f] != (int *)0x0) {
    param_1 = (int *)param_1[0x5f];
  }
  piVar5 = (int *)FUN_00aed4d0();
  FUN_00aed4d0();
  iVar3 = *piVar5;
  uVar6 = FUN_01021300();
  uVar2 = (**(code **)(iVar3 + 0x24))(auStack_14,piVar4,uVar6,uVar2,param_1);
  (**(code **)(unaff_EBP + 0xc))(unaff_ESI,uStack_10,uVar2);
  psVar7 = (short *)SP_cString_c_str((int)&stack0xffffffb4);
  sVar1 = *psVar7;
  psVar8 = psVar7;
  while (sVar1 != 0) {
    psVar8 = psVar8 + 1;
    sVar1 = *psVar8;
  }
  FUN_00423650(pvStack_1c,psVar7,psVar7 + ((int)psVar8 - (int)psVar7 >> 1));
  *(undefined4 **)(DAT_016e0d08 + 0x18) = auStack_28;
  *(undefined4 *)(DAT_016e0d08 + 0x48) = unaff_EDI;
  return (undefined4)SP_cString_cString((int *)&stack0xffffffb4);
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_28
#undef pvStack_1c
#undef auStack_14
#undef uStack_10
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c48900 @ 0x00c48900 (SporeApp(V2).c:1333293) [ci_lift, unknown_ret]
undefined4 FUN_00c48900_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x9c) != 0) {
    iVar1 = FUN_00b8de30(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_00bb9de0(iVar1);
      FUN_00423650(param_1,(void *)*puVar2,(undefined2 *)puVar2[1]);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c48940 @ 0x00c48940 (SporeApp(V2).c:1333311) [ci_lift, unknown_ret]
undefined4 FUN_00c48940_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 0x9c) != 0) {
    puVar1 = (undefined4 *)FUN_00c707e0(*(int *)((int)this + 0x9c));
    if (puVar1 != param_1) {
      FUN_00423650(param_1,(void *)*puVar1,(undefined2 *)puVar1[1]);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c48c20 @ 0x00c48c20 (SporeApp(V2).c:1333327) [ci_lift, frame, reloc_const, unknown_ret]
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#undef DAT_016e0d08
#define DAT_0168e844 (*(int *)GIMG(0x168e844))
#define DAT_0168e848 (*(int *)GIMG(0x168e848))
#define DAT_0168e84c (*(int *)GIMG(0x168e84c))
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
undefined4 FUN_00c48c20_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  bool bVar2;
  bool bVar3;
  short *psVar4;
  undefined2 *puVar5;
  short *psVar6;
#define local_10 GHIDRA_FVAR(undefined2 *, 0x10)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (((*(int *)((int)this + 0xa4) == DAT_0168e844) && (*(int *)((int)this + 0xa8) == DAT_0168e848))
     && (*(int *)((int)this + 0xac) == DAT_0168e84c)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  bVar2 = 0.0 < *(float *)((int)this + 0xa0);
  if (bVar3) {
    psVar4 = (short *)SP_cString_c_str((int)this + 0xb0);
    local_10 = (undefined2 *)0x0;
    local_c = (undefined2 *)0x0;
    local_8 = 0;
    FUN_00579a90(&local_10,psVar4);
    puVar5 = local_10;
    FUN_00429580(param_1,local_10,local_c);
    if ((2 < (int)(local_8 - (int)puVar5 & 0xfffffffeU)) && (puVar5 != (undefined2 *)0x0)) {
      FUN_00f47380((int)puVar5);
    }
    if (!bVar2) {
      return GHIDRA_UNKNOWN_RET;
    }
    puVar5 = (undefined2 *)SP_cString_c_str(((int)GIMG(0x168ef0c)));
    FUN_00429580(param_1,L" %s ",puVar5);
  }
  if (bVar2) {
    *(undefined4 *)(DAT_016e0d08 + 0x40) = *(undefined4 *)((int)this + 0xa0);
    psVar6 = (short *)SP_cString_c_str(((int)GIMG(0x168ef20)));
    sVar1 = *psVar6;
    psVar4 = psVar6;
    while (sVar1 != 0) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    FUN_00429580(param_1,psVar6,psVar6 + ((int)psVar4 - (int)psVar6 >> 1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#undef DAT_016e0d08
#define DAT_0168e844 (*(undefined4 *)GIMG(0x168e844))
#define DAT_0168e848 (*(undefined4 *)GIMG(0x168e848))
#define DAT_0168e84c (*(undefined4 *)GIMG(0x168e84c))
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c48d40 @ 0x00c48d40 (SporeApp(V2).c:1333381) [ci_lift, vcall_this]
void FUN_00c48d40_ghidra(void *this, int *param_1)
{
  int *this_00;
  
  this_00 = (int *)((int)this + 0x14c);
  if (*(int *)((int)this + 0x14c) == *(int *)((int)this + 0x150)) {
    (**(code **)(*(int *)this + 0xf8))((void *)(this));
    FUN_00c487d0(this);
    if (param_1 != this_00) {
      FUN_00423650(this_00,(void *)*param_1,(undefined2 *)param_1[1]);
    }
  }
  else if (this_00 != param_1) {
    FUN_00423650(param_1,(void *)*this_00,*(undefined2 **)((int)this + 0x150));
    return;
  }
  return;
}

// FUN_00c48db0 @ 0x00c48db0 (SporeApp(V2).c:1333403) [ci_lift, vcall_this]
void FUN_00c48db0_ghidra(int *param_1)
{
  char cVar1;
  
  if (param_1[0x21] == 3) {
    cVar1 = (**(code **)(*param_1 + 0xf8))((void *)(param_1));
    if (cVar1 == '\0') {
      FUN_00c487d0(param_1);
      return;
    }
    FUN_00c487d0(param_1);
  }
  return;
}

// FUN_00c48e00 @ 0x00c48e00 (SporeApp(V2).c:1333421) [ci_lift, vcall_this]
void FUN_00c48e00_ghidra(int *param_1)
{
  char cVar1;
  
  if (param_1[0x21] == 3) {
    cVar1 = (**(code **)(*param_1 + 0xf8))((void *)(param_1));
    if (cVar1 == '\0') {
      FUN_00c487d0(param_1);
      return;
    }
    FUN_00c487d0(param_1);
  }
  return;
}

// FUN_00c49140 @ 0x00c49140 (SporeApp(V2).c:1333583) [ci_lift, unknown_ret]
undefined4 FUN_00c49140_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00c452a0((int)this);
  if (piVar1 != (int *)0x0) {
    FUN_00c30c80((int)piVar1);
    FUN_005c65e0((int)piVar1);
    FUN_0041e050(param_1,&DAT_013f5c04);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c49180 @ 0x00c49180 (SporeApp(V2).c:1333599) [ci_lift, unknown_ret]
undefined4 FUN_00c49180_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00c451e0((int)this);
  if (piVar1 != (int *)0x0) {
    FUN_00c30c80((int)piVar1);
    FUN_005c65e0((int)piVar1);
    FUN_0041e050(param_1,&DAT_013f5c04);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c491c0 @ 0x00c491c0 (SporeApp(V2).c:1333615) [frame, reloc_const, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
undefined4 FUN_00c491c0(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
#define awStack_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  if (param_1 == -0x5a6c78b2) {
    if (*(int *)((int)this + 0x1e8) != 0) {
      iVar1 = FUN_00b8de30(*(int *)(*(int *)((int)this + 0x1e8) + 0x13c));
      param_1 = 0;
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_00bb9de0(iVar1);
        piVar3 = FUN_00423650(param_2,(void *)*puVar2,(undefined2 *)puVar2[1]);
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
    }
  }
  else {
    if (param_1 != -0x5b661d10) {
      if (param_1 == -0x350c91b6) {
        uVar4 = FUN_00c48900(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == -0x74f14a9c) {
        uVar4 = FUN_00c48940(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == 0x200cc87d) {
        uVar4 = (**(code **)(*(int *)this + 0xb4))((void *)(this), param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == -0x1cddb27c) {
        uVar4 = FUN_00c48c20(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == 0x68e2e9c6) {
        uVar4 = FUN_00c49140(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == -0x3d1013c1) {
        uVar4 = FUN_00c486f0(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == -0x4cfe18e) {
        uVar4 = FUN_00c49180(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == 0x4434801b) {
        uVar4 = FUN_00c48740(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == -0x7a0af009) {
        if ((*(uint *)((int)this + 0x130) >> 1 & 1) != 0) {
          uVar4 = (**(code **)(*(int *)this + 0xcc))((void *)(this), 0,param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else if (param_1 == -0x7a0af00c) {
        if ((*(uint *)((int)this + 0x130) >> 1 & 1) != 0) {
          uVar4 = (**(code **)(*(int *)this + 0xcc))((void *)(this), 1,param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else if (param_1 == 0x3eae770b) {
        if ((*(uint *)((int)this + 0x130) >> 1 & 1) != 0) {
          uVar4 = (**(code **)(*(int *)this + 0xd0))((void *)(this), param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else if (param_1 == 0x4bf8f3dc) {
        if ((*(uint *)((int)this + 0x130) >> 1 & 1) != 0) {
          uVar4 = (**(code **)(*(int *)this + 0xd4))((void *)(this), param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else {
        if (param_1 != 0x53f90032) {
          if (param_1 == -0x2e3c2d88) {
            if ((*(uint *)((int)this + 0x130) >> 2 & 1) != 0) {
              uVar4 = (**(code **)(*(int *)this + 0xdc))((void *)(this), param_2);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
          else {
            if (param_1 != 0x39e8da5f) {
              if (param_1 == -0x2e31621d) {
                uVar5 = (**(code **)(*(int *)this + 0xac))((void *)(this));
                FUN_00881730(0,(int)(((ulonglong)uVar5 / 1000) / 0x3c),
                             (int)(((ulonglong)uVar5 / 1000) % 0x3c),awStack_80,0x40,((int)GIMG(0x146d3bc)));
                uVar4 = FUN_005c3d90(param_2,awStack_80);
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
              if (param_1 == 0x22e33d08) {
                *(float *)(DAT_016e0d08 + 0x40) = (float)*(int *)((int)this + 0x184);
              }
              else {
                if ((param_1 != -0x5261a15e) && (param_1 != -0x3dd2dddf)) {
                  return param_1 & 0xffffff00;
                }
                *(float *)(DAT_016e0d08 + 0x40) = (float)*(int *)((int)this + 0x188);
              }
              psVar6 = (short *)SP_cString_c_str(((int)GIMG(0x168ef20)));
              param_1 = FUN_005c3d90(param_2,psVar6);
              goto LAB_00c495aa;
            }
            if ((*(uint *)((int)this + 0x130) >> 2 & 1) != 0) {
              uVar4 = (**(code **)(*(int *)this + 0xe0))((void *)(this), param_2);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
          uVar4 = FUN_005c3d90(param_2,L"ERROR: PLANET NAME IS NOT HIDDEN");
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if ((*(uint *)((int)this + 0x130) >> 1 & 1) != 0) {
          uVar4 = (**(code **)(*(int *)this + 0xd8))((void *)(this), param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      uVar4 = FUN_005c3d90(param_2,L"ERROR: STAR NAME IS NOT HIDDEN");
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if (*(int *)((int)this + 0x1e8) != 0) {
      param_1 = FUN_00c707e0(*(int *)((int)this + 0x1e8));
      if ((undefined4 *)param_1 != param_2) {
        piVar3 = FUN_00423650(param_2,*(void **)param_1,*(undefined2 **)(param_1 + 4));
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
    }
  }
LAB_00c495aa: ;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef awStack_80
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c495c0 @ 0x00c495c0 (SporeApp(V2).c:1333755) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00c495c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00b1fc43();
  extern uint LAB_00c496b4();
  undefined4 stack0xffffffe0;
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *unaff_EBP;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int unaff_EDI;
  int iVar12;
  int iVar13;
#define auStack_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  iVar8 = 0;
  piVar4 = FUN_00c451e0(param_1);
  if (piVar4 != (int *)0x0) {
    iVar8 = piVar4[0x15];
  }
  if (*(int **)(param_1 + 0x180) == (int *)0x0) {
    return;
  }
  puVar7 = (undefined1 *)0x7895f232;
  if (iVar8 == 1) {
    puVar10 = (undefined1 *)0xefc800f5;
LAB_00c4960e: ;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), puVar10);
    if (cVar3 != '\0') {
      puVar7 = puVar10;
    }
  }
  else {
    if (iVar8 == 2) {
      puVar10 = &LAB_00b1fc43;
      goto LAB_00c4960e;
    }
    if (iVar8 == 3) {
      puVar10 = (undefined1 *)0xb3fef39a;
      goto LAB_00c4960e;
    }
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), puVar7);
  if (cVar3 == '\0') {
    return;
  }
  if (*(int **)(param_1 + 0x180) == (int *)0x0) {
    return;
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), puVar7,auStack_18);
  if (cVar3 == '\0') {
    return;
  }
  if (*(short *)((int)unaff_EBP + 0x12) != 9) {
    return;
  }
  piVar4 = FUN_0041e990(unaff_EBP);
  iVar6 = *piVar4;
  if (iVar6 < 1) {
    return;
  }
  uVar11 = 0x828f44dc;
  if (iVar8 == 1) {
    uVar9 = 0xeaaaac60;
  }
  else if (iVar8 == 2) {
    uVar9 = 0x8aa0ab86;
  }
  else {
    if (iVar8 != 3) goto LAB_00c496b4;
    uVar9 = 0x1625a62d;
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar9);
  if (cVar3 != '\0') {
    uVar11 = uVar9;
  }
LAB_00c496b4: ;
  cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar11);
  if (cVar3 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), uVar11);
    if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
      if (*(short *)((int)puVar5 + 0x12) == 0) {
        return;
      }
      iVar8 = 1;
    }
    else {
      iVar8 = puVar5[2];
      if (iVar8 < 1) {
        return;
      }
    }
    if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
      puVar5 = (undefined4 *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
    }
    else {
      puVar5 = (undefined4 *)*puVar5;
    }
    if (0 < iVar8) {
      iVar12 = iVar8;
      iVar13 = iVar8;
      do {
        puVar1 = *(undefined4 **)(param_1 + 0x120);
        uVar11 = *puVar5;
        auStack_18[0] = 0;
        if (puVar1 < *(undefined4 **)(param_1 + 0x124)) {
          *(undefined4 **)(param_1 + 0x120) = puVar1 + 3;
          iVar8 = iVar12;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = uVar11;
            puVar1[1] = 0;
            puVar1[2] = 0;
          }
        }
        else {
          FUN_004e3e10((void *)(param_1 + 0x11c),puVar1,(undefined4 *)&stack0xffffffe0);
        }
        puVar5 = puVar5 + 3;
        iVar13 = iVar13 + -1;
        iVar6 = unaff_EDI;
      } while (iVar13 != 0);
    }
    iVar8 = iVar8 - iVar6;
    if (0 < iVar8) {
      do {
        uVar2 = (*(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c)) / 0xc;
        iVar6 = FUN_00a68fb0(&DAT_01601760,uVar2);
        if (iVar6 != uVar2 - 1) {
          puVar5 = (undefined4 *)(*(int *)(param_1 + 0x11c) + uVar2 * 0xc);
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x11c) + iVar6 * 0xc);
          *puVar1 = *puVar5;
          puVar1[1] = puVar5[1];
          puVar1[2] = puVar5[2];
        }
        *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + -0xc;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  return;
}
#undef auStack_18

// FUN_00c498e0 @ 0x00c498e0 (SporeApp(V2).c:1333913) [ci_lift, frame, regvars, vcall_this]
uint FUN_00c498e0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x60);
  char param_1 = (char)param_1_;
  int iVar1;
  void *pvVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 uVar8;
  int unaff_ESI;
  int unaff_EDI;
  int iVar9;
  char cVar10;
#define uStack_60 GHIDRA_FVAR(undefined8, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define afStack_58 GHIDRA_FARR(float, [2], 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define pfStack_28 GHIDRA_FVAR(float *, 0x28)
#define pfStack_24 GHIDRA_FVAR(float *, 0x24)
  
  fStack_2c = (float)(**(code **)(*(int *)this + 0x158))((void *)(this));
  if ((SUB41(fStack_2c,0) == '\0') &&
     ((param_1 != '\0' ||
      (fStack_2c = (float)(*(uint *)((int)this + 0x130) >> 1), ((uint)fStack_2c & 1) == 0)))) {
    for (iVar1 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2; iVar1 != 0;
        iVar1 = iVar1 + -1) {
      iVar9 = *(int *)(*(int *)((int)this + 0x10c) + -4);
      cVar10 = '\0';
      pvVar2 = (void *)FUN_01046fc0();
      FUN_01045a60(pvVar2,iVar9,cVar10);
      *(int *)((int)this + 0x10c) = *(int *)((int)this + 0x10c) + -4;
    }
    fStack_2c = *(float *)((int)this + 0x9c);
    if ((fStack_2c != 0.0) && (*(int *)((int)this + 0x1e8) != 0)) {
      afStack_58[0] = (float)FUN_00b8de30(*(int *)((int)fStack_2c + 0x13c));
      fStack_2c = 0.0;
      if ((afStack_58[0] != 0.0) &&
         ((fVar3 = (float)FUN_00b8de30(*(int *)(*(int *)((int)this + 0x1e8) + 0x13c)),
          fStack_2c = fVar3, fVar3 != 0.0 && (fVar3 != afStack_58[0])))) {
        iVar1 = *(int *)((int)this + 0x104);
        if (iVar1 != -1) {
          cVar10 = '\0';
          pvVar2 = (void *)FUN_01046fc0();
          FUN_01045a60(pvVar2,iVar1,cVar10);
          *(undefined4 *)((int)this + 0x104) = 0xffffffff;
        }
        iVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0x463329e);
        iVar1 = (-(uint)(iVar1 != 0) & 0xad67641f) + 0x9d157d80;
        iVar9 = 0x166521a5;
        fVar4 = fVar3;
        pvVar2 = (void *)FUN_01046fc0();
        fVar4 = (float)FUN_010458f0(pvVar2,(uint)fVar4,iVar9,iVar1);
        if (fVar4 != 0.0) {
          cVar10 = '\0';
          afStack_58[0] = fVar4;
          pvVar2 = (void *)FUN_01046fc0();
          FUN_01044d70(pvVar2,(int)fVar4,cVar10);
          push_back_0173a0((void *)((int)this + 0x108),afStack_58);
        }
        if (param_1 != '\0') {
          fStack_5c = fVar3;
        }
        iVar9 = 0x49ca7b6;
        iVar1 = 0x166521a5;
        fVar3 = fStack_5c;
        afStack_58[0] = fStack_5c;
        pvVar2 = (void *)FUN_01046fc0();
        iVar1 = FUN_010458f0(pvVar2,(uint)fVar3,iVar1,iVar9);
        *(int *)((int)this + 0x104) = iVar1;
        uVar6 = *(uint *)((int)fStack_5c + 0x70);
        pvVar2 = (void *)FUN_01046fc0();
        piVar5 = (int *)FUN_01045120(pvVar2,uVar6,iVar1);
        iVar1 = *(int *)((int)this + 0x104);
        cVar10 = '\0';
        pvVar2 = (void *)FUN_01046fc0();
        FUN_01044d70(pvVar2,iVar1,cVar10);
        uVar6 = FUN_00c472c0((int)this);
        SP_ColorU32ToRGB(&fStack_2c,uVar6);
        (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 5,&fStack_2c,1);
        pfVar7 = (float *)FUN_005c65e0((int)fStack_5c);
        fStack_50 = *pfVar7;
        fStack_4c = pfVar7[1];
        fStack_48 = pfVar7[2];
        pfVar7 = (float *)FUN_005c65e0(unaff_EDI);
        fStack_40 = pfVar7[1] - fStack_4c;
        fStack_3c = pfVar7[2] - fStack_48;
        fStack_44 = *pfVar7 - fStack_50;
        iVar1 = (int)(longlong)
                     ROUND(SQRT(fStack_44 * fStack_44 +
                                fStack_3c * fStack_3c + fStack_40 * fStack_40) * 10.0);
        iVar9 = iVar1 + 1;
        fStack_2c = 0.0;
        pfStack_28 = (float *)0x0;
        pfStack_24 = (float *)0x0;
        iVar1 = iVar1 + 2;
        FUN_004e0880(&fStack_2c,iVar1 * 0xc);
        afStack_58[0] = (float)iVar9;
        if (iVar9 < 0) {
          afStack_58[0] = afStack_58[0] + 4.2949673e+09;
        }
        afStack_58[0] = 1.0 / afStack_58[0];
        fVar3 = fStack_44 * afStack_58[0];
        fVar4 = fStack_40 * afStack_58[0];
        afStack_58[0] = fStack_3c * afStack_58[0];
        for (iVar9 = iVar1; iVar9 != 0; iVar9 = iVar9 + -1) {
          if (pfStack_28 < pfStack_24) {
            pfVar7 = pfStack_28 + 1;
            if (pfStack_28 != (float *)0x0) {
              *pfStack_28 = fStack_50;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_013340(&fStack_2c,pfStack_28,&fStack_50);
            pfVar7 = pfStack_28;
          }
          pfStack_28 = pfVar7;
          if (pfStack_28 < pfStack_24) {
            pfVar7 = pfStack_28 + 1;
            if (pfStack_28 != (float *)0x0) {
              *pfStack_28 = fStack_4c;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_013340(&fStack_2c,pfStack_28,&fStack_4c);
            pfVar7 = pfStack_28;
          }
          pfStack_28 = pfVar7;
          if (pfStack_28 < pfStack_24) {
            pfVar7 = pfStack_28 + 1;
            if (pfStack_28 != (float *)0x0) {
              *pfStack_28 = fStack_48;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_013340(&fStack_2c,pfStack_28,&fStack_48);
            pfVar7 = pfStack_28;
          }
          pfStack_28 = pfVar7;
          fStack_50 = fVar3 + fStack_50;
          fStack_4c = fVar4 + fStack_4c;
          fStack_48 = afStack_58[0] + fStack_48;
        }
        iVar9 = *(int *)((int)this + 0x104);
        uVar6 = *(uint *)(unaff_ESI + 0x70);
        pvVar2 = (void *)FUN_01046fc0();
        piVar5 = (int *)FUN_01045120(pvVar2,uVar6,iVar9);
        fVar3 = fStack_2c;
        if (piVar5 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar5 + 0x44))((void *)(piVar5), 0xd,fStack_2c,iVar1 * 3);
          if ((fVar3 != 0.0) && (*(int *)((int)fVar3 - 4) != 0)) {
            uVar8 = FUN_00f47380((int)fVar3);
          }
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
        if ((fStack_2c != 0.0) && (*(int *)((int)fStack_2c - 4) != 0)) {
          fStack_2c = (float)FUN_00f47380((int)fStack_2c);
        }
      }
    }
  }
  return (uint)fStack_2c & 0xffffff00;
}
#undef uStack_60
#undef fStack_5c
#undef afStack_58
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_2c
#undef pfStack_28
#undef pfStack_24

// FUN_00c49d10 @ 0x00c49d10 (SporeApp(V2).c:1334086) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c49d10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  float *pfVar1;
  void *pvVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int unaff_EBX;
  uint uVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  char cVar11;
  int iVar12;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    uVar5 = **(uint **)(param_1 + 0xe0);
    local_14 = *(float *)(param_1 + 200) + 0.5;
    iVar12 = -0x48caa4b9;
    local_18 = (float)(int)ROUND(*(float *)(param_1 + 200) - 0.5);
    iVar8 = 0x166521a5;
    local_1c = (float)(int)ROUND(local_14);
    uVar7 = uVar5;
    pvVar2 = (void *)FUN_01046fc0();
    iVar8 = FUN_010458f0(pvVar2,uVar7,iVar8,iVar12);
    iVar10 = 0x7ec3db0a;
    iVar12 = 0x166521a5;
    uVar7 = uVar5;
    local_10[0] = iVar8;
    pvVar2 = (void *)FUN_01046fc0();
    local_14 = (float)FUN_010458f0(pvVar2,uVar7,iVar12,iVar10);
    if ((iVar8 != 0) && (local_14 != 0.0)) {
      uVar7 = *(uint *)(uVar5 + 0x70);
      iVar12 = iVar8;
      pvVar2 = (void *)FUN_01046fc0();
      piVar4 = (int *)FUN_01045120(pvVar2,uVar7,iVar12);
      cVar11 = '\0';
      pvVar2 = (void *)FUN_01046fc0();
      FUN_01044d70(pvVar2,iVar8,cVar11);
      push_back_0173a0((void *)(param_1 + 0x108),local_10);
      (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 1,&local_1c);
      uVar5 = *(uint *)(uVar5 + 0x70);
      iVar8 = unaff_EBX;
      pvVar2 = (void *)FUN_01046fc0();
      piVar6 = (int *)FUN_01045120(pvVar2,uVar5,iVar8);
      cVar11 = '\0';
      pvVar2 = (void *)FUN_01046fc0();
      FUN_01044d70(pvVar2,unaff_EBX,cVar11);
      push_back_0173a0((void *)(param_1 + 0x108),(undefined4 *)&stack0xffffffe0);
      (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 1,&stack0xffffffdc,1);
      if (*(int *)(param_1 + 0x17c) != 0) {
        param_1 = *(int *)(param_1 + 0x17c);
      }
      pvVar2 = (void *)FUN_00feb9f0();
      uVar5 = FUN_00febf80(pvVar2,param_1);
      SP_ColorU32ToRGB((float *)&stack0xffffffdc,uVar5);
      (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 5,&stack0xffffffdc,1);
      (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 5,&stack0xffffffd0,1);
    }
  }
  else if (*(int *)(param_1 + 0xc4) == 1) {
    uVar5 = **(uint **)(param_1 + 0xe0);
    iVar12 = -0x48caa4b9;
    iVar8 = 0x166521a5;
    uVar7 = uVar5;
    pvVar2 = (void *)FUN_01046fc0();
    fVar3 = (float)FUN_010458f0(pvVar2,uVar7,iVar8,iVar12);
    if (fVar3 != 0.0) {
      uVar5 = *(uint *)(uVar5 + 0x70);
      fVar9 = fVar3;
      local_14 = fVar3;
      pvVar2 = (void *)FUN_01046fc0();
      piVar4 = (int *)FUN_01045120(pvVar2,uVar5,(int)fVar9);
      cVar11 = '\0';
      fVar9 = fVar3;
      pvVar2 = (void *)FUN_01046fc0();
      FUN_01044d70(pvVar2,(int)fVar9,cVar11);
      pfVar1 = *(float **)(param_1 + 0x10c);
      if (pfVar1 < *(float **)(param_1 + 0x110)) {
        *(float **)(param_1 + 0x10c) = pfVar1 + 1;
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = fVar3;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0x108),pfVar1,&local_14);
      }
      local_18 = *(float *)(param_1 + 200);
      (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 1);
      if (*(int *)(param_1 + 0x17c) != 0) {
        param_1 = *(int *)(param_1 + 0x17c);
      }
      pvVar2 = (void *)FUN_00feb9f0();
      uVar5 = FUN_00febf80(pvVar2,param_1);
      SP_ColorU32ToRGB(&local_18,uVar5);
      (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 5,&local_18,1);
      return;
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00c4a0c0 @ 0x00c4a0c0 (SporeApp(V2).c:1334257) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(int *)GIMG(0x168e844))
#define DAT_0168e848 (*(int *)GIMG(0x168e848))
#define DAT_0168e84c (*(int *)GIMG(0x168e84c))
undefined4 FUN_00c4a0c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c4a156();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar6;
  float10 fVar7;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  fVar7 = FUN_00c453b0((int)param_1);
  local_10 = (int *)ghidra_f2p((float)fVar7);
  FUN_00c45760(param_1,&local_c);
  if (((local_c != DAT_0168e844) || (local_8 != DAT_0168e848)) ||
     (bVar3 = false, local_4 != DAT_0168e84c)) {
    bVar3 = true;
  }
  bVar1 = false;
  bVar2 = false;
  if ((ghidra_p2f((void *)(local_10)) <= 0.0) || (iVar6 = 0x32, !bVar3)) {
    iVar6 = 100;
  }
  if (ghidra_p2f((void *)(local_10)) > 0.0) {
    iVar4 = FUN_00a68fb0(&DAT_01601760,100);
    bVar1 = iVar4 < iVar6;
    if (bVar1) goto LAB_00c4a156;
  }
  iVar6 = 100;
LAB_00c4a156: ;
  if (bVar3) {
    iVar4 = FUN_00a68fb0(&DAT_01601760,100);
    bVar2 = iVar4 < iVar6;
  }
  if (((bVar1) && (param_1[0x28] = (int)local_10, param_1[0x27] != 0)) && (param_1[0x7a] != 0)) {
    iVar6 = (**(code **)(*param_1 + 0xec))((void *)(param_1));
    param_1[0x28] = (int)((float)(iVar6 * 2) + (float)param_1[0x28]);
  }
  if (bVar2) {
    param_1[0x29] = local_c;
    param_1[0x2a] = local_8;
    param_1[0x2b] = local_4;
    piVar5 = (int *)PropertyManager();
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1[0x29],0x30608f0b,&local_10);
    FUN_006a1360(local_10,0x3068d95d,param_1 + 0x2c,unaff_ESI,unaff_EBP);
  }
  FUN_00c495c0((int)param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(undefined4 *)GIMG(0x168e844))
#define DAT_0168e848 (*(undefined4 *)GIMG(0x168e848))
#define DAT_0168e84c (*(undefined4 *)GIMG(0x168e84c))

// FUN_00c4a220 @ 0x00c4a220 (SporeApp(V2).c:1334315) [code_label, frame, vcall_this]
undefined4 FUN_00c4a220(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00c4a4d5();
  extern uint LAB_00c4a4ea();
  extern uint LAB_00c4a5e3();
  extern uint LAB_00c4a5f8();
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  void *this;
  undefined4 uVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  float10 fVar11;
  uint *puVar12;
  int **ppiVar13;
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FARR(uint, [4], 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar10 = 0;
  if (*(int *)(param_1 + 0x1e8) == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_00b8de30(*(int *)(*(int *)(param_1 + 0x1e8) + 0x13c));
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  local_44 = (int *)0x40000000;
  piVar9 = (int *)0x40000000;
  local_3c = piVar2;
  if (((*(int **)(param_1 + 0x180) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0x6f1f48ff,&local_40),
      piVar9 = local_44, cVar1 != '\0')) && (*(short *)((int)local_40 + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_40);
    piVar9 = (int *)*puVar3;
  }
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = 0;
  local_1c[0] = 0x1fff;
  local_1c[1] = 0x3f;
  local_1c[2] = 0;
  local_1c[3] = 0xbf800000;
  local_c = (int *)0xbf800000;
  local_8 = 0xbf800000;
  local_4 = 0;
  if (0.0 < ghidra_p2f((void *)(piVar9))) {
    local_c = piVar9;
  }
  ppiVar13 = &local_30;
  puVar12 = local_1c;
  pfVar4 = (float *)FUN_005c65e0((int)piVar2);
  this = (void *)FUN_00b3d2a0();
  FUN_00bb1080(this,pfVar4,puVar12,ppiVar13);
  FUN_00b96130((int)local_30,local_2c,&DAT_01601760);
  piStack_54 = (int *)0x0;
  iStack_58 = -1;
  piStack_34 = local_2c;
  piVar2 = local_30;
  if (local_30 == local_2c) {
LAB_00c4a4ea: ;
    piVar2 = (int *)0x0;
    if (*(int *)(param_1 + 0x9c) == 0) goto LAB_00c4a5f8;
    if ((piStack_54 == (int *)0x0) || (iStack_58 == 0)) {
      puVar3 = *(undefined4 **)(param_1 + 0xd0);
      piStack_34 = piVar2;
      if (puVar3 < *(undefined4 **)(param_1 + 0xd4)) {
        *(undefined4 **)(param_1 + 0xd0) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
        }
      }
      else {
        FUN_00b96600((void *)(param_1 + 0xcc),puVar3,&piStack_34);
      }
      piVar2 = (int *)FUN_00b8de30(*(int *)(*(int *)(param_1 + 0x9c) + 0x13c));
      local_40 = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar9 = *(int **)(param_1 + 0xe4);
      if (piVar9 < *(int **)(param_1 + 0xe8)) {
        *(int **)(param_1 + 0xe4) = piVar9 + 1;
        if (piVar9 != (int *)0x0) {
          *piVar9 = (int)piVar2;
          if (piVar2 == (int *)0x0) goto LAB_00c4a5e3;
          (**(code **)*piVar2)((void *)(piVar2));
        }
      }
      else {
        FUN_00aea5d0((void *)(param_1 + 0xe0),piVar9,(int *)&local_40);
        piVar2 = local_40;
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    else {
      FUN_00c072f0((void *)(param_1 + 0xcc),&iStack_58);
      local_40 = piStack_54;
      (**(code **)*piStack_54)((void *)(piStack_54));
      FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&local_40);
      if (local_40 != (int *)0x0) {
        (**(code **)(*local_40 + 4))((void *)(local_40));
      }
    }
  }
  else {
    do {
      piVar9 = (int *)*piVar2;
      if (piVar9 == local_3c) goto LAB_00c4a4d5;
      uVar5 = png_get_error_ptr_240dc0((int)piVar9);
      switch(uVar5) {
      case 1: ;
        uStack_38 = 6;
        FUN_00c072f0((void *)(param_1 + 0xcc),&uStack_38);
        FUN_00572660(&local_40,piVar9);
        FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&local_40);
        piVar9 = local_40;
        goto LAB_00c4a3ab;
      case 2: ;
        uStack_38 = 2;
        FUN_00c072f0((void *)(param_1 + 0xcc),&uStack_38);
        FUN_00572660(&piStack_50,piVar9);
        FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&piStack_50);
        piVar9 = piStack_50;
        goto LAB_00c4a3ab;
      case 3: ;
        uStack_38 = 5;
        FUN_00c072f0((void *)(param_1 + 0xcc),&uStack_38);
        FUN_00572660(&piStack_4c,piVar9);
        FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&piStack_4c);
        if (piStack_4c != (int *)0x0) {
          (**(code **)(*piStack_4c + 4))((void *)(piStack_4c));
        }
        iVar10 = iVar10 + 1;
        break;
      case 4: ;
      case 7: ;
      case 8: ;
      case 9: ;
      case 10: ;
      case 0xb: ;
      case 0xc: ;
        iStack_58 = 1;
        piStack_54 = piVar9;
        break;
      case 5: ;
        uStack_38 = 3;
        FUN_00c072f0((void *)(param_1 + 0xcc),&uStack_38);
        FUN_00572660(&piStack_48,piVar9);
        FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&piStack_48);
        piVar9 = piStack_48;
LAB_00c4a3ab: ;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
LAB_00c4a3b6: ;
        iVar10 = iVar10 + 1;
        break;
      case 6: ;
        uStack_38 = 4;
        FUN_00c072f0((void *)(param_1 + 0xcc),&uStack_38);
        FUN_00572660(&local_44,piVar9);
        FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&local_44);
        if (local_44 != (int *)0x0) {
          (**(code **)(*local_44 + 4))((void *)(local_44));
          iVar10 = iVar10 + 1;
          break;
        }
        goto LAB_00c4a3b6;
      }
      if (0 < iVar10) goto LAB_00c4a5e3;
LAB_00c4a4d5: ;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piStack_34);
    if (iVar10 == 0) goto LAB_00c4a4ea;
  }
LAB_00c4a5e3: ;
  if (*(int *)(param_1 + 0xc4) == -1) {
    iVar10 = **(int **)(param_1 + 0xe0);
    if (iVar10 == 0) {
LAB_00c4a5f8: ;
      uVar6 = FUN_00ae6970((int *)&local_30);
      return uVar6 & 0xffffff00;
    }
    pfVar4 = (float *)FUN_005c65e0((int)local_3c);
    pfVar7 = (float *)FUN_005c65e0(iVar10);
    fVar11 = FUN_010434e0(pfVar7,pfVar4);
    *(float *)(param_1 + 200) = (float)fVar11;
    *(uint *)(param_1 + 0xc4) = (uint)(fVar11 < (float10)2.0);
    iVar8 = FUN_00b8de30(*(int *)(*(int *)(param_1 + 0x9c) + 0x13c));
    if (iVar10 == iVar8) {
      **(undefined4 **)(param_1 + 0xcc) = 0;
    }
  }
  uVar5 = FUN_00ae6970((int *)&local_30);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef iStack_58
#undef piStack_54
#undef piStack_50
#undef piStack_4c
#undef piStack_48
#undef local_44
#undef local_40
#undef local_3c
#undef uStack_38
#undef piStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_c
#undef local_8
#undef local_4

// FUN_00c4a6b0 @ 0x00c4a6b0 (SporeApp(V2).c:1334533) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00c4a6b0_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  int *piVar6;
  
  if (param_1 < 0x35ec3df) {
    if (param_1 == 0x35ec3de) {
      iVar2 = 0x35ec3de;
      if ((((*(int *)((int)this + 0x148) == 0) && (iVar1 = *(int *)(param_2 + 8), iVar1 != 0)) &&
          (*(int *)(iVar1 + 0xc) == 0)) &&
         ((*(int *)(iVar1 + 0x38) == -0x37040829 && (*(int *)(iVar1 + 0x3c) == 0x49aa3a54)))) {
        uStack_1c = *(undefined4 *)(iVar1 + 0x34);
        iVar2 = *(int *)((int)this + -0x34);
        piVar6 = (int *)((int)this + -0x34);
        uVar4 = FUN_006c0200(iVar1);
        iVar2 = (**(code **)(iVar2 + 0x134))(uVar4);
        if ((char)iVar2 != '\0') {
          uVar4 = *(undefined4 *)(iVar1 + 0x34);
          iVar2 = *piVar6;
          uVar5 = FUN_006c0200(iVar1);
          iVar2 = (**(code **)(iVar2 + 0x110))(uVar5,uVar4);
          if (iVar2 != -1) {
            uVar4 = (**(code **)(*piVar6 + 0xa4))((void *)(piVar6));
            FUN_00ae9640(&uStack_1c,uVar4,iVar2,piVar6);
            FUN_00aeb5b0((void *)(iVar1 + 0x50),&uStack_1c);
            iVar2 = FUN_00ae9670((int)&uStack_1c);
          }
        }
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
    }
    else if (param_1 == 0x248975f) {
      iVar2 = FUN_01021080();
      if (iVar2 == 0) {
        iVar1 = *(int *)((int)this + 0x1b4);
        iVar2 = FUN_01021260();
        if (iVar1 == iVar2) {
          piVar6 = (int *)((int)this + -0x34);
          uStack_1c = 0xc4a734;
          pvVar3 = (void *)FUN_00feb9f0();
          uStack_1c = 0xc4a73b;
          uVar4 = FUN_00febf20(pvVar3,piVar6);
          *(uint *)((int)this + 0xfc) = *(uint *)((int)this + 0xfc) | 0x40;
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
    }
    else {
      param_1 = param_1 + 0xfdb768a0;
      if (param_1 != 0) return param_1 & 0xffffff00;
      iVar2 = FUN_00feb9f0();
      iVar2 = FUN_00bddd00(iVar2);
      if (iVar2 == (int)this + -0x34) {
        piVar6 = (int *)0x0;
        uStack_1c = 0xc4a6fa;
        pvVar3 = (void *)FUN_00feb9f0();
        uStack_1c = 0xc4a701;
        uVar4 = FUN_00febf20(pvVar3,piVar6);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  else {
    if (param_1 != 0x4249453) {
      return param_1 & 0xffffff00;
    }
    uStack_1c = 0xc4a840;
    iVar2 = (**(code **)(*(int *)((int)this + -0x34) + 400))((void *)((int)this + -0x34));
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef uStack_1c

// FUN_00c4a980 @ 0x00c4a980 (SporeApp(V2).c:1334674) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00c4a980_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x440);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  void *pvVar10;
  int iVar11;
#define local_43c GHIDRA_FVAR(char *, 0x43c)
#define local_438 GHIDRA_FVAR(void *, 0x438)
#define local_434 GHIDRA_FARR(uint, [7], 0x434)
#define puStack_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define puStack_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define auStack_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  uVar8 = 0;
  if (*(int *)(param_1 + 0x180) != 0) {
    local_434[0] = param_1;
    local_438 = (void *)FUN_00401090();
    if ((((*(int **)(param_1 + 0x180) != (int *)0x0) &&
         (cVar4 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xf924ebf6,&local_43c),
         cVar4 != '\0')) && (*(short *)(local_43c + 0x12) == 1)) &&
       (pcVar5 = (char *)FUN_0041e920((undefined4 *)local_43c), *pcVar5 != '\0')) {
      local_434[1] = 1;
      local_434[2] = 0xbcd73e89;
      local_434[3] = 1;
      local_434[4] = 0xb8669ec9;
      local_434[5] = 1;
      local_434[6] = 0x37148141;
      local_43c = (char *)0x0;
      do {
        uVar1 = local_434[uVar8 * 2 + 1];
        puStack_418 = auStack_400;
        puStack_414 = puStack_418;
        if (uVar1 == 0) {
          memcpy(auStack_400,auStack_400,0);
          puStack_414 = puStack_414 + -((int)auStack_400 - (int)auStack_400 >> 2);
        }
        else {
          FUN_004cea40(&puStack_418,puStack_418,uVar1,&local_43c);
        }
        iVar6 = FUN_004dfd50(local_438,(int *)&puStack_418,uVar1,local_434[uVar8 * 2 + 2]);
        uVar1 = local_434[0];
        iVar11 = 0;
        if (0 < iVar6) {
          pvVar10 = (void *)(local_434[0] + 0x1bc);
          do {
            iVar2 = puStack_418[iVar11];
            puVar7 = *(undefined4 **)(uVar1 + 0x1c0);
            if (puVar7 < *(undefined4 **)(uVar1 + 0x1c4)) {
              *(undefined4 **)(uVar1 + 0x1c0) = puVar7 + 3;
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = *(undefined4 *)(iVar2 + 0x504);
                puVar7[1] = *(undefined4 *)(iVar2 + 0x508);
                puVar7[2] = *(undefined4 *)(iVar2 + 0x50c);
              }
            }
            else {
              FUN_004e3e10(pvVar10,puVar7,(undefined4 *)(iVar2 + 0x504));
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar6);
        }
        if ((puStack_418 != (undefined4 *)0x0) && (puStack_418[-1] != 0)) {
          FUN_00f47380((int)puStack_418);
        }
        uVar8 = uVar8 + 1;
        param_1 = local_434[0];
      } while (uVar8 < 3);
    }
    if (((*(int **)(param_1 + 0x180) != (int *)0x0) &&
        (cVar4 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xf924ebf7,&local_43c),
        cVar4 != '\0')) && (*(short *)(local_43c + 0x12) == 1)) {
      pcVar5 = local_43c;
      if ((local_43c[0x10] & 0x30U) != 0) {
        pcVar5 = *(char **)local_43c;
      }
      if (*pcVar5 != '\0') {
        uVar8 = 0;
        local_434[1] = 2;
        local_434[2] = 0xef2601ca;
        local_434[3] = 1;
        local_434[4] = 0x5029da65;
        local_43c = (char *)0x0;
        do {
          uVar1 = local_434[uVar8 * 2 + 1];
          puStack_418 = auStack_400;
          puStack_414 = puStack_418;
          if (uVar1 == 0) {
            memcpy(auStack_400,auStack_400,0);
            puStack_414 = puStack_414 + -((int)auStack_400 - (int)auStack_400 >> 2);
          }
          else {
            FUN_004cea40(&puStack_418,puStack_418,uVar1,&local_43c);
          }
          iVar6 = FUN_004dff50(local_438,(int *)&puStack_418,local_434[uVar8 * 2 + 2],uVar1,0,'\0');
          uVar1 = local_434[0];
          iVar11 = 0;
          if (0 < iVar6) {
            pvVar10 = (void *)(local_434[0] + 0x1a8);
            do {
              iVar2 = puStack_418[iVar11];
              puVar7 = *(undefined4 **)(uVar1 + 0x1ac);
              if (puVar7 < *(undefined4 **)(uVar1 + 0x1b0)) {
                *(undefined4 **)(uVar1 + 0x1ac) = puVar7 + 3;
                if (puVar7 != (undefined4 *)0x0) {
                  *puVar7 = *(undefined4 *)(iVar2 + 0x504);
                  puVar7[1] = *(undefined4 *)(iVar2 + 0x508);
                  puVar7[2] = *(undefined4 *)(iVar2 + 0x50c);
                }
              }
              else {
                FUN_004e3e10(pvVar10,puVar7,(undefined4 *)(iVar2 + 0x504));
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar6);
          }
          if ((puStack_418 != (undefined4 *)0x0) && (puStack_418[-1] != 0)) {
            FUN_00f47380((int)puStack_418);
          }
          uVar8 = uVar8 + 1;
          param_1 = local_434[0];
        } while (uVar8 < 2);
      }
    }
    if (((*(int **)(param_1 + 0x180) != (int *)0x0) &&
        (cVar4 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xf924ebf5,&local_43c),
        cVar4 != '\0')) && (*(short *)(local_43c + 0x12) == 9)) {
      pcVar5 = local_43c;
      if ((local_43c[0x10] & 0x30U) != 0) {
        pcVar5 = *(char **)local_43c;
      }
      *(undefined4 *)(param_1 + 400) = *(undefined4 *)pcVar5;
    }
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), 0xf924ebf4);
    if ((*(ushort *)(puVar7 + 4) & 0x30) == 0) {
      puVar9 = (uint *)(-(uint)(*(short *)((int)puVar7 + 0x12) != 0) & (uint)puVar7);
      local_43c = (char *)(uint)(*(short *)((int)puVar7 + 0x12) != 0);
    }
    else {
      puVar9 = (uint *)*puVar7;
      local_43c = (char *)puVar7[2];
    }
    if (0 < (int)local_43c) {
      do {
        puVar3 = *(uint **)(param_1 + 0x198);
        local_434[0] = *puVar9;
        local_434[1] = 0;
        local_434[2] = 0;
        if (puVar3 < *(uint **)(param_1 + 0x19c)) {
          *(uint **)(param_1 + 0x198) = puVar3 + 3;
          if (puVar3 != (uint *)0x0) {
            *puVar3 = local_434[0];
            puVar3[1] = 0;
            puVar3[2] = 0;
          }
        }
        else {
          FUN_004e3e10((void *)(param_1 + 0x194),puVar3,local_434);
        }
        puVar9 = puVar9 + 3;
        local_43c = local_43c + -1;
      } while (local_43c != (char *)0x0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_43c
#undef local_438
#undef local_434
#undef puStack_418
#undef puStack_414
#undef auStack_400

// FUN_00c4ad50 @ 0x00c4ad50 (SporeApp(V2).c:1334850) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00c4ad50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  if (((((int *)param_1[0x60] != (int *)0x0) &&
       (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x874b25b7,&local_4), cVar1 != '\0')) &&
      (*(short *)((int)local_4 + 0x12) == 1)) &&
     (pcVar3 = (char *)FUN_0041e920(local_4), *pcVar3 != '\0')) {
    param_1[0x4c] = param_1[0x4c] | 1;
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x874b25b8,&local_4), cVar1 != '\0')) &&
     ((*(short *)((int)local_4 + 0x12) == 1 &&
      (pcVar3 = (char *)FUN_0041e920(local_4), *pcVar3 != '\0')))) {
    param_1[0x4c] = param_1[0x4c] | 8;
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x767624b,&local_4), cVar1 != '\0')) &&
     ((*(short *)((int)local_4 + 0x12) == 1 &&
      (pcVar3 = (char *)FUN_0041e920(local_4), *pcVar3 != '\0')))) {
    param_1[0x4c] = param_1[0x4c] | 0x80;
  }
  if (((((int *)param_1[0x60] != (int *)0x0) &&
       (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xf924ebfd,&local_4), cVar1 != '\0')) &&
      (*(short *)((int)local_4 + 0x12) == 1)) &&
     (pcVar3 = (char *)FUN_0041e920(local_4), *pcVar3 != '\0')) {
    param_1[0x4c] = param_1[0x4c] | 2;
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xf924ebfe,&local_4), cVar1 != '\0')) &&
     ((*(short *)((int)local_4 + 0x12) == 1 &&
      (pcVar3 = (char *)FUN_0041e920(local_4), *pcVar3 != '\0')))) {
    param_1[0x4c] = param_1[0x4c] | 4;
  }
  cVar1 = '\x01';
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xfa24ee00,&local_4), cVar2 != '\0')) &&
     (*(short *)((int)local_4 + 0x12) == 1)) {
    pcVar3 = (char *)FUN_0041e920(local_4);
    cVar1 = *pcVar3;
  }
  if (cVar1 == '\0') {
    param_1[0x4c] = param_1[0x4c] | 0x10;
  }
  else {
    param_1[0x4c] = param_1[0x4c] & 0xffffffef;
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x874b25ba,&local_4), cVar1 != '\0')) &&
     (*(short *)((int)local_4 + 0x12) == 9)) {
    piVar4 = FUN_0041e990(local_4);
    param_1[0x61] = *piVar4;
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xf924eeee,&local_4), cVar1 != '\0')) &&
     (*(short *)((int)local_4 + 0x12) == 9)) {
    piVar4 = FUN_0041e990(local_4);
    param_1[0x62] = *piVar4;
  }
  (**(code **)(*param_1 + 0x188))((void *)(param_1));
  uVar5 = FUN_00c4a980((uint)param_1);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_4

// FUN_010021a0 @ 0x010021a0 (SporeApp(V2).c:1911907) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd928
#undef DAT_016dba18
#undef DAT_016dc798
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_010021a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffff68;
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined **ppuVar12;
  int *piVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int unaff_EBX;
  undefined4 unaff_ESI;
  void *unaff_EDI;
  int iVar17;
  float10 fVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint *puVar22;
  int *piVar23;
  float fVar24;
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define pvStack_68 GHIDRA_FVAR(void *, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define pfStack_60 GHIDRA_FVAR(float *, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define auStack_50 GHIDRA_FARR(undefined4, [2], 0x50)
#define auStack_48 GHIDRA_FARR(undefined2, [30], 0x48)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  if (((param_1 != (int *)0x0) &&
      (local_88 = this, iVar3 = FUN_00b3d380(), (*(byte *)(iVar3 + 0x48) & 1) == 0)) &&
     (piVar4 = (int *)FUN_01021240(), piVar4 != param_1)) {
    uStack_84 = (int *)CONCAT13(*(char *)(*(int *)((int)this + 0x40) + 0x74c) == '\0',
                                (undefined3)uStack_84);
    uVar19 = FUN_00ffc4e0((int)piVar4,(int)param_1);
    pvVar5 = (void *)FUN_01021300();
    if (pvVar5 != (void *)0x0) {
      if (((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))
         && (iVar3 = FUN_00c30cb0((int)pvVar5), iVar3 < (int)uVar19)) {
        FUN_01043500(0x3e7e341,(int *)0x0);
        return;
      }
      FUN_01043500(0x3e7e349,(int *)0x0);
      FUN_00c31a00(pvVar5,-(int)uVar19);
      iVar3 = FUN_00b3d300();
      pvVar5 = (void *)FUN_00f67d90(iVar3);
      bVar1 = FUN_00c772c0(pvVar5,0x5f1f0bc);
      if (bVar1) {
        FUN_00c77bf0(pvVar5,0x5f1f0ca);
      }
      pfVar6 = (float *)FUN_01021090();
      iVar3 = FUN_00bb9ae0((int)piVar4);
      if ((iVar3 == 5) && (pfVar7 = (float *)FUN_00b1fdb0((int)piVar4), pfVar7 != pfVar6)) {
        uVar8 = FUN_00b1fdb0((int)piVar4);
        pvVar5 = (void *)FUN_00b3d2a0();
        iVar3 = FUN_00ba9370(pvVar5,uVar8);
        if ((iVar3 != 0) &&
           ((cVar2 = FUN_00c30910(iVar3), cVar2 == '\0' &&
            (iVar3 = FUN_010107b0(DAT_016dc798,*(uint *)(iVar3 + 0x84)), iVar3 == 3)))) {
          fVar24 = 1.0;
          uVar8 = 0x5b942d0;
          pfVar7 = (float *)FUN_00b1fdb0((int)piVar4);
          pvVar5 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar5,pfVar7,pfVar6,uVar8,fVar24);
        }
      }
      iVar3 = FUN_00b3d300();
      pvVar5 = (void *)FUN_00f67d90(iVar3);
      uVar9 = FUN_00c8bb00((int)piVar4);
      if ((char)uVar9 != '\0') {
        FUN_00c7ba90(pvVar5,(int)piVar4);
      }
      iVar3 = FUN_01021230();
      *(undefined1 *)(iVar3 + 0x44) = 1;
      iVar3 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar3 + 0x34) + 0xc))((void *)(*(int *)(iVar3 + 0x34)), 0);
      FUN_010219b0(param_1,(int *)0x0);
      piVar4 = (int *)(unaff_EBX + 0x44);
      if (*(int **)(unaff_EBX + 0x44) != (int *)0x0) {
        (**(code **)(**(int **)(unaff_EBX + 0x44) + 0xc))((void *)(*(int *)(unaff_EBX + 0x44)), 1);
      }
      uStack_84 = (int *)EA_Hash_FNV1_String8((byte *)"UI_common_reticle_goto_screen",0x811c9dc5,1);
      piVar10 = (int *)FUN_0067ddd0();
      iVar3 = *piVar10;
      piVar10 = FUN_00a16f40(piVar4);
      cVar2 = (**(code **)(iVar3 + 0x2c))(uStack_84,0);
      if (cVar2 != '\0') {
        FUN_00434040(auStack_48);
        puVar11 = (undefined4 *)FUN_005c65e0((int)param_1);
        FUN_00571d40(auStack_48,puVar11);
        (**(code **)(*(int *)*piVar4 + 0x18))((void *)(*piVar4), auStack_48);
        (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4), 0);
      }
      FUN_005c65e0((int)param_1);
      iVar3 = FUN_00b3d470();
      FUN_01036940(iVar3);
      if (((char)((uint)unaff_ESI >> 0x18) != '\0') &&
         (uVar8 = FUN_00ffdbb0((int)unaff_EDI), (char)uVar8 != '\0')) {
        FUN_01041c50(((int)GIMG(0x1495134)),0x5f776d6,0);
      }
      pfVar6 = (float *)FUN_005c65e0((int)param_1);
      FUN_01001360(unaff_EDI,pfVar6);
      pvVar5 = (void *)FUN_01046fc0();
      FUN_01048ce0(pvVar5);
      iVar3 = *(int *)((int)unaff_EDI + 0x40);
      if (*(float *)(iVar3 + 0x7f4) <= 0.0) {
        iVar3 = *(int *)(iVar3 + 0x508);
        uVar21 = 0;
        puVar11 = &DAT_016dba18;
        uVar20 = 5;
        uVar9 = 0xffffffff;
        ppuVar12 = FUN_0102f810();
        fVar18 = FUN_0102fe60((int)ppuVar12);
        (**(code **)(iVar3 + 0x18))((float)fVar18,uVar9,uVar20,puVar11,uVar21);
      }
      else {
        ppuVar12 = FUN_0102f810();
        fVar18 = FUN_0102feb0((int)ppuVar12);
        FUN_00c389f0(iVar3,(float)-fVar18);
      }
      FUN_00c3c360(*(void **)((int)unaff_EDI + 0x40),(int)param_1);
      puVar22 = (uint *)0x0;
      piVar4 = param_1;
      pvVar5 = (void *)FUN_00b3d2a0();
      FUN_00bb57b0(pvVar5,piVar4,puVar22);
      iVar3 = FUN_00b3d360();
      FUN_00b7dec0(iVar3);
      piVar4 = FUN_00bba790((int)param_1);
      iVar3 = *piVar4;
      iVar17 = 0;
      if (0 < (int)(piVar4[1] - iVar3 & 0xfffffffcU)) {
        do {
          piVar23 = *(int **)(iVar3 + iVar17 * 4);
          if (((piVar23[10] != 0) && (piVar23[10] != 1)) &&
             (uVar8 = FUN_00b8d970((int)piVar23), (char)uVar8 == '\0')) {
            piVar13 = FUN_00ae9790((int *)&stack0xffffff68);
            pvVar5 = (void *)FUN_00b3d2a0();
            FUN_00bb59b0(pvVar5,piVar23,piVar13);
            piVar23 = (int *)0x0;
            FUN_00b3d360();
            FUN_00b7daf0(piVar23);
          }
          iVar3 = *piVar4;
          iVar17 = iVar17 + 1;
        } while (iVar17 < piVar4[1] - iVar3 >> 2);
      }
      pfVar6 = (float *)FUN_00b1fdb0((int)param_1);
      pfVar7 = (float *)FUN_01021090();
      iVar3 = FUN_00b3d2a0();
      pfStack_60 = (float *)FUN_00885c90(iVar3);
      pvVar5 = DAT_016dc798;
      fStack_5c = *(float *)((int)DAT_016dc798 + 0x150);
      uStack_84 = &uStack_84;
      fStack_6c = *(float *)((int)DAT_016dc798 + 0x174);
      pvStack_68 = DAT_016dc798;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      piStack_80 = uStack_84;
      iVar3 = FUN_01002bd0();
      iVar3 = *(int *)(iVar3 + 0x30);
      piVar4 = *(int **)(iVar3 + 0x68);
      if (piVar4 != *(int **)(iVar3 + 0x6c)) {
        do {
          iVar17 = *piVar4;
          pfVar14 = (float *)FUN_00b1fdb0(iVar17);
          if (((pfVar14 != pfVar6) && (pfVar14 != pfVar7)) &&
             (piVar23 = (int *)sym_1_find_5c3d00(&local_88,&iStack_54,(uint *)&stack0xffffff68),
             (undefined4 *)*piVar23 == &uStack_84)) {
            pfVar15 = (float *)FUN_005c65e0(iStack_c);
            pfVar16 = (float *)FUN_005c65e0(iVar17);
            fVar18 = FUN_010434e0(pfVar16,pfVar15);
            fStack_58 = (float)fVar18;
            fVar24 = fStack_6c;
            if (pfVar14 == pfStack_60) {
              fVar24 = fStack_5c;
            }
            if (fStack_58 <= fVar24) {
              uStack_64 = uStack_64 & 0xffffff00;
              FUN_00a17a70(&local_88,auStack_50,(uint *)&stack0xffffff68);
            }
          }
          piVar4 = piVar4 + 1;
          pvVar5 = pvStack_68;
        } while (piVar4 != *(int **)(iVar3 + 0x6c));
      }
      piVar4 = piStack_80;
      if (piStack_80 != &uStack_84) {
        do {
          FUN_01014a80(pvVar5,(float *)piVar4[4],(undefined4 *)&DAT_00000004);
          piVar4 = eastl_RBTreeIncrement(piVar4);
        } while (piVar4 != &uStack_84);
      }
      if ((pfVar6 != (float *)0xffffffff) && (pfVar6 != pfVar7)) {
        FUN_01014a80(pvVar5,pfVar6,(undefined4 *)0x2);
      }
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x55bd8f7,0,0,0);
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x6174b67,0,0,0);
      iVar3 = FUN_01002bd0();
      if (iVar3 != 0) {
        iVar3 = FUN_01002bd0();
        iVar3 = FUN_00bfc5f0(iVar3);
        if (iVar3 != 0) {
          iVar17 = 1;
          uVar9 = 0x16;
          iVar3 = FUN_01002bd0();
          pvVar5 = (void *)FUN_00bfc5f0(iVar3);
          FUN_00fe5430(pvVar5,uVar9,iVar17);
        }
      }
      piVar4 = (int *)FUN_0067dd10();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x1103192);
      if ((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x303154cc), iVar3 != 0))
      {
        FUN_01017000(iVar3);
      }
      while (piVar10 != (int *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*piVar10);
        piVar4 = (int *)piVar10[1];
        FUN_00f47380((int)piVar10);
        piVar10 = piVar4;
      }
    }
  }
  return;
}
#undef local_88
#undef uStack_84
#undef piStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef fStack_6c
#undef pvStack_68
#undef uStack_64
#undef pfStack_60
#undef fStack_5c
#undef fStack_58
#undef iStack_54
#undef auStack_50
#undef auStack_48
#undef iStack_c
#undef DAT_015fd928
#undef DAT_016dba18
#undef DAT_016dc798
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_01021240 @ 0x01021240 (SporeApp(V2).c:1929884)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021240(void)
{
  if (*(int *)(DAT_016dda8c + 8) != 0) {
    return *(undefined4 *)(*(int *)(DAT_016dda8c + 8) + 0x48);
  }
  return 0;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01030e10 @ 0x01030e10 (SporeApp(V2).c:1939847)
undefined4 FUN_01030e10(int param_1)
{
  return *(undefined4 *)(param_1 + 0x78);
}

// FUN_01154720 @ 0x01154720 (SporeApp(V2).c:2125314)
undefined4 FUN_01154720(void)
{
  return 1;
}

// FUN_0133ba60 @ 0x0133ba60 (SporeApp(V2).c:2457810) [code_label, frame]
void FUN_0133ba60(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00693150();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5720();
  extern uint LAB_00b00430();
  extern uint LAB_00b02570();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
  extern uint LAB_00bdd350();
  extern uint LAB_00c45100();
  extern uint LAB_00c45120();
  extern uint LAB_00c463f0();
  extern uint LAB_00c46430();
  extern uint LAB_00c47660();
  extern uint LAB_00c4a960();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mMissionID";
  local_3c[1] = (char *)0x3851967;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x78;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015745f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDuration";
  local_3c[1] = (char *)0x13851968;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x80;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157462c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mElapsedTimeMS";
  local_3c[1] = (char *)0x3851968;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x7c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574668;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mState";
  local_3c[1] = (char *)0x3851969;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x84;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015746a4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOwnerEmpireID";
  local_3c[1] = (char *)0x385196a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x8c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015746e0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpSourcePlanet";
  local_3c[1] = (char *)0x385196b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c3b930;
  local_14 = (code *)&LAB_00bdd350;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x9c;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157471c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpTargetPlanet";
  local_3c[1] = (char *)0x385196c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c3b930;
  local_14 = (code *)&LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1e8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574758;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRewardMoney";
  local_3c[1] = (char *)0x385196d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0xa0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574794;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRewardToolID";
  local_3c[1] = (char *)0x385196e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0xa4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015747d0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTargetAnimalSpeciesKey";
  local_3c[1] = (char *)0x3f6ad2c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x170;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157480c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStarClue";
  local_3c[1] = (char *)0x3851972;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c4a960;
  local_14 = (code *)&LAB_00c47660;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c45100;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xc4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574848;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlanetClue";
  local_3c[1] = (char *)0x3851973;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c463f0;
  local_14 = (code *)&LAB_00c46430;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c45120;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xf4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574884;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStarMapIconEffectID";
  local_3c[1] = (char *)0x3851974;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x100;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015748c0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUnlockToolIDList";
  local_3c[1] = (char *)0x3851977;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c95780;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[2] = (char *)0x11c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015748fc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTargetEmpireID";
  local_3c[1] = (char *)0x3851978;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x94;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574938;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mProgressEventID";
  local_3c[1] = (char *)0x3978791;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x148;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574974;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mGiveOnAcceptAnimalIDs";
  local_3c[1] = (char *)0x3f6b0d8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c95780;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[2] = (char *)0x1a8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015749b0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mGiveOnAcceptPlantIDs";
  local_3c[1] = (char *)0x3f6b0de;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c95780;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[2] = (char *)0x1bc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015749ec;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mGiveOnAcceptToolIDs";
  local_3c[1] = (char *)0x3f6b0df;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c95780;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[2] = (char *)0x194;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574a28;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mGiveOnAcceptMoney";
  local_3c[1] = (char *)0x3f6b0e0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x190;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574a64;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFlags";
  local_3c[1] = (char *)0x3f6b0e1;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b00430;
  local_14 = (code *)&LAB_00b02570;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x130;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574aa0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpParentMission";
  local_3c[1] = (char *)0x3f6b0e2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00ae97b0;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x17c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574adc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSystemsShutdown";
  local_3c[1] = (char *)0x3f6b0e3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x88;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574b18;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAcceptCost";
  local_3c[1] = (char *)0x3f6b0e4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x184;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574b54;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mToolCost";
  local_3c[1] = (char *)0x3f6b0e5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x188;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574b90;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mpGalaxyCommEvent";
  local_3c[1] = (char *)0x679f2f3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00ae9dd0;
  local_14 = (code *)&LAB_00bca960;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1e4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574bcc;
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
