/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c5a520 @ 0x00c5a520 (SporeApp(V2).c:1343652) [vcall_this]
undefined4 FUN_00c5a520(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_00c45d80(this,param_1);
  if ((char)uVar2 != '\0') {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  iVar3 = 0;
  if (-1 < *(int *)((int)this + 0x204)) {
    do {
      uVar2 = *(uint *)((int)this + 0x1f0);
      piVar1 = *(int **)(uVar2 + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 0xf4))((void *)(piVar1), param_1);
        if ((char)uVar2 != '\0') {
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)((int)this + 0x204));
  }
  return uVar2 & 0xffffff00;
}

// FUN_00c5a580 @ 0x00c5a580 (SporeApp(V2).c:1343682) [vcall_this]
void FUN_00c5a580(int param_1)
{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  bVar3 = FUN_00c44c80(param_1);
  if ((((bVar3) && (iVar1 = *(int *)(param_1 + 0x204), -1 < iVar1)) &&
      (iVar1 < *(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2)) &&
     (piVar2 = *(int **)(*(int *)(param_1 + 0x1f0) + iVar1 * 4), piVar2 != (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00c5a5c1. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x114))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_00c5a790 @ 0x00c5a790 (SporeApp(V2).c:1343703) [vcall_this]
void FUN_00c5a790(int *param_1)
{
  void *pvVar1;
  
  FUN_00c47a10(param_1);
  pvVar1 = (void *)0x0;
  param_1[0x81] = 0;
  if (0 < (int)(param_1[0x7d] - param_1[0x7c] & 0xfffffffcU)) {
    pvVar1 = *(void **)param_1[0x7c];
  }
  FUN_00c485b0(pvVar1);
                    // WARNING: Could not recover jumptable at 0x00c5a7cb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1a8))((void *)(param_1));
  return;
}

// FUN_00c5a7d0 @ 0x00c5a7d0 (SporeApp(V2).c:1343723)
void FUN_00c5a7d0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0146f3f8;
  param_1[1] = &PTR_LAB_0146f3e8;
  param_1[0xd] = &PTR_LAB_0146f3d8;
  iVar1 = param_1[0x87];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x82];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ae6970(param_1 + 0x7c);
  FUN_00c47680(param_1);
  return;
}

// FUN_00c5a890 @ 0x00c5a890 (SporeApp(V2).c:1343746)
undefined4 * FUN_00c5a890(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c5a7d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c5a990 @ 0x00c5a990 (SporeApp(V2).c:1343758) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00c5a990_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c5aa6c();
  undefined4 stack0xffffffdc;
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar2 = FUN_00c4ad50(param_1);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  (**(code **)(*param_1 + 0x16c))((void *)(param_1));
  uVar2 = (**(code **)(*param_1 + 0x1a4))((void *)(param_1));
  if ((char)uVar2 == '\0') return uVar2 & 0xffffff00;
  (**(code **)(*param_1 + 0x170))((void *)(param_1));
  puVar7 = (undefined4 *)0x0;
  uVar2 = 0;
  puStack_14 = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  uStack_c = 0;
  puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[0x60] + 0x28))(0x6d03cf70);
  if ((*(ushort *)(puVar3 + 4) & 0x30) == 0) {
    if (*(short *)((int)puVar3 + 0x12) == 0) goto LAB_00c5aa6c;
    iVar6 = 1;
  }
  else {
    iVar6 = puVar3[2];
    if (iVar6 < 1) goto LAB_00c5aa6c;
  }
  if ((*(ushort *)(puVar3 + 4) & 0x30) == 0) {
    puVar3 = (undefined4 *)(-(uint)(*(short *)((int)puVar3 + 0x12) != 0) & (uint)puVar3);
  }
  else {
    puVar3 = (undefined4 *)*puVar3;
  }
  if (0 < iVar6) {
    do {
      if (puVar7 < puStack_10) {
        puStack_14 = puVar7 + 1;
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *puVar3;
        }
      }
      else {
        FUN_00b96600(&uStack_18,puVar7,(undefined4 *)&stack0xffffffdc);
      }
      puVar3 = puVar3 + 3;
      iVar6 = iVar6 + -1;
      uVar2 = uStack_18;
      puVar7 = puStack_14;
    } while (iVar6 != 0);
  }
LAB_00c5aa6c: ;
  FUN_00feb9f0();
  iVar8 = (int)((int)puVar7 - uVar2) >> 2;
  iVar6 = 0;
  if (0 < iVar8) {
    do {
      piVar4 = *(int **)(uVar2 + iVar6 * 4);
      FUN_00c451e0((int)param_1);
      piVar4 = FUN_00fec590(piVar4);
      if (piVar4 == (int *)0x0) {
        (**(code **)(*param_1 + 0x44))((void *)(param_1));
        if ((uStack_18 != 0) && (*(int *)(uStack_18 - 4) != 0)) {
          uStack_18 = FUN_00f47380(uStack_18);
        }
        return uStack_18 & 0xffffff00;
      }
      (**(code **)*piVar4)((void *)(piVar4));
      piVar1 = (int *)param_1[0x7d];
      if (piVar1 < (int *)param_1[0x7e]) {
        param_1[0x7d] = (int)(piVar1 + 1);
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar4;
          (**(code **)*piVar4)((void *)(piVar4));
        }
      }
      else {
        FUN_00aea5d0(param_1 + 0x7c,piVar1,(int *)&stack0xffffffdc);
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      iVar6 = iVar6 + 1;
      uVar2 = uStack_18;
    } while (iVar6 < iVar8);
  }
  uVar5 = FUN_00c4a0c0(param_1);
  param_1[0x81] = 0;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    uVar5 = FUN_00f47380(uVar2);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef uStack_18
#undef puStack_14
#undef puStack_10
#undef uStack_c

// FUN_00c5ab80 @ 0x00c5ab80 (SporeApp(V2).c:1343867)
void FUN_00c5ab80(int *param_1)
{
  int *this;
  void *_Dst;
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  this = param_1 + 0x7c;
  iVar3 = param_1[0x7d] - param_1[0x7c] >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      piVar4 = *(int **)(*this + iVar2 * 4);
      pvVar1 = (void *)FUN_00feb9f0();
      FUN_00fedca0(pvVar1,piVar4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  pvVar1 = (void *)param_1[0x83];
  _Dst = (void *)param_1[0x82];
  memcpy(_Dst,pvVar1,0);
  param_1[0x83] = param_1[0x83] + ((int)pvVar1 - (int)_Dst >> 2) * -4;
  iVar2 = (int)((ulonglong)((longlong)(param_1[0x88] - param_1[0x87]) * -0x2aaaaaab) >> 0x20);
  param_1[0x88] = param_1[0x88] + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
  FUN_00e25bd0(this,(int *)*this,(int *)param_1[0x7d]);
  param_1[0x81] = -1;
  FUN_00c49f90(param_1);
  return;
}

// FUN_00c5ac60 @ 0x00c5ac60 (SporeApp(V2).c:1343905) [ci_lift, vcall_this]
void FUN_00c5ac60_ghidra(void *this, undefined4 *param_1)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = FUN_00c44c80((int)this);
  if (bVar1) {
    if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
      *(undefined2 *)*param_1 = 0;
      param_1[1] = *param_1;
    }
    uVar3 = 0;
    if (-1 < *(int *)((int)this + 0x204)) {
      do {
        iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x1f0) + uVar3 * 4) + 0x60))((void *)(*(int *)(*(int *)((int)this + 0x1f0) + uVar3 * 4)));
        if ((iVar2 == 3) || (iVar2 == 9)) {
          FUN_00c5a3b0(this,uVar3);
          FUN_004e0850(param_1,L"%s\n\n");
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 <= *(int *)((int)this + 0x204));
    }
  }
  return;
}

// FUN_00c5ad40 @ 0x00c5ad40 (SporeApp(V2).c:1343935)
undefined4 * FUN_00c5ad40(undefined4 *param_1)
{
  int *this;
  int *this_00;
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00c48e90(param_1);
  *param_1 = &PTR_FUN_0146f3f8;
  param_1[1] = &PTR_LAB_0146f3e8;
  param_1[0xd] = &PTR_LAB_0146f3d8;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x81] = 0xffffffff;
  this = param_1 + 0x82;
  *this = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  this_00 = param_1 + 0x87;
  *this_00 = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  FUN_004cd3c0(this,2);
  *(undefined4 *)*this = 0;
  *(undefined4 *)(*this + 4) = 0;
  FUN_004548d0(this_00,2);
  puVar1 = (undefined4 *)*this_00;
  *puVar1 = DAT_01691f94;
  puVar1[1] = DAT_01691f98;
  puVar1[2] = DAT_01691f9c;
  iVar2 = *this_00;
  *(undefined4 *)(iVar2 + 0xc) = DAT_01691f94;
  *(undefined4 *)(iVar2 + 0x10) = DAT_01691f98;
  *(undefined4 *)(iVar2 + 0x14) = DAT_01691f9c;
  return param_1;
}

// FUN_00c5ae00 @ 0x00c5ae00 (SporeApp(V2).c:1343976)
void FUN_00c5ae00(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x730) = *param_1;
  *(undefined4 *)((int)this + 0x734) = param_1[1];
  *(undefined4 *)((int)this + 0x738) = param_1[2];
  *(undefined4 *)((int)this + 0x73c) = param_1[3];
  return;
}

// FUN_00c5aea0 @ 0x00c5aea0 (SporeApp(V2).c:1343988) [ci_lift, frame, reloc_const, vcall_this]
bool FUN_00c5aea0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  uint uVar2;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1576840)),0x1a80d26);
  uVar2 = FUN_00693e10(auStack_a14,param_1);
  return (char)uVar2 != '\0';
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c5aff0 @ 0x00c5aff0 (SporeApp(V2).c:1344006) [vcall_this]
void FUN_00c5aff0(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489760);
  return;
}

// FUN_00c5b020 @ 0x00c5b020 (SporeApp(V2).c:1344017) [ci_lift, regvars, stackref, vcall_this]
void FUN_00c5b020_ghidra(int *param_1)
{
  undefined4 stack0xfffffff4;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_00c466d0(param_1);
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00f67d90(iVar2);
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  piVar3 = (int *)FUN_00c75770(iVar2);
  piVar4 = param_1 + 0x7c;
  *piVar4 = *piVar3;
  param_1[0x7d] = piVar3[1];
  param_1[0x7e] = piVar3[2];
  piVar3 = (int *)FUN_00401010();
  cVar1 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), piVar4);
  if (cVar1 == '\0') {
    piVar3 = (int *)FUN_00401010();
    (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), piVar4,&stack0xfffffff4);
  }
  return;
}

// FUN_00c5b0b0 @ 0x00c5b0b0 (SporeApp(V2).c:1344047) [ci_lift, frame, vcall_this]
void FUN_00c5b0b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  uStack_10 = 0xc5b0bb;
  FUN_00c47a10(param_1);
  uStack_10 = 0xc5b0c0;
  iVar2 = FUN_00b3d300();
  uStack_10 = 0xc5b0c7;
  iVar2 = FUN_00f67d90(iVar2);
  uStack_10 = 0xc5b0ce;
  piVar3 = (int *)FUN_00c75770(iVar2);
  piVar4 = param_1 + 0x7c;
  *piVar4 = *piVar3;
  param_1[0x7d] = piVar3[1];
  param_1[0x7e] = piVar3[2];
  uStack_10 = 0xc5b0e9;
  piVar3 = (int *)FUN_00401010();
  uStack_10 = 0;
  cVar1 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), piVar4);
  if (cVar1 == '\0') {
    uStack_10 = 0;
    piVar3 = (int *)FUN_00401010();
    (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), piVar4,&uStack_10);
  }
  return;
}
#undef uStack_10

// FUN_00c5b130 @ 0x00c5b130 (SporeApp(V2).c:1344082)
void FUN_00c5b130(int *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00970b30((int)param_1);
  FUN_0102c0c0(iVar1);
  FUN_00c46b80(param_1);
  return;
}

// FUN_00c5b150 @ 0x00c5b150 (SporeApp(V2).c:1344095)
void FUN_00c5b150(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00970b30((int)param_1);
  FUN_0102c0c0(iVar1);
  iVar1 = FUN_01021080();
  if (iVar1 == 0) {
    iVar1 = FUN_00970b30((int)param_1);
    iVar2 = FUN_01021260();
    if (iVar1 == iVar2) {
      FUN_00c46b80(param_1);
      return;
    }
  }
  FUN_00c469f0(param_1);
  return;
}

// FUN_00c5b280 @ 0x00c5b280 (SporeApp(V2).c:1344118) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00c5b280_ghidra(int *param_1)
{
  extern uint LAB_00c5b2f2();
  undefined4 stack0xfffffff4;
  char cVar1;
  int iVar2;
  int *piVar3;
  void *this;
  uint uVar4;
  
  FUN_00c466d0(param_1);
  uVar4 = param_1[0x8c];
  if (uVar4 == 0xffffffff) {
    iVar2 = FUN_00b3d300();
    piVar3 = (int *)FUN_00f67d90(iVar2);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00f67d90(iVar2);
    piVar3 = (int *)FUN_00c75770(iVar2);
  }
  else {
    this = (void *)FUN_00b3d2a0();
    iVar2 = FUN_00ba9370(this,uVar4);
    if (iVar2 == 0) goto LAB_00c5b2f2;
    piVar3 = (int *)FUN_00c30bd0(iVar2);
  }
  param_1[0x80] = *piVar3;
  param_1[0x81] = piVar3[1];
  param_1[0x82] = piVar3[2];
LAB_00c5b2f2: ;
  piVar3 = (int *)FUN_00401010();
  cVar1 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), param_1 + 0x80);
  if (cVar1 == '\0') {
    piVar3 = (int *)FUN_00401010();
    (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), param_1 + 0x80,&stack0xfffffff4);
  }
  return;
}

// FUN_00c5b340 @ 0x00c5b340 (SporeApp(V2).c:1344158)
undefined4 FUN_00c5b340(int param_1)
{
  void *this;
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 500);
  if (uVar2 != 0) {
    this = (void *)FUN_00b3d2a0();
    uVar1 = FUN_00ba6d80(this,uVar2);
    return uVar1;
  }
  return 0;
}

// FUN_00c5b360 @ 0x00c5b360 (SporeApp(V2).c:1344176)
void FUN_00c5b360(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x234) = param_1;
  return;
}

// FUN_00c5b370 @ 0x00c5b370 (SporeApp(V2).c:1344185)
void FUN_00c5b370(void *this, int param_1)
{
  if (param_1 != 0) {
    *(undefined4 *)((int)this + 0x230) = *(undefined4 *)(param_1 + 0x84);
  }
  return;
}

// FUN_00c5b390 @ 0x00c5b390 (SporeApp(V2).c:1344196)
void FUN_00c5b390(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x1f8) = param_1;
  return;
}

// FUN_00c5b3a0 @ 0x00c5b3a0 (SporeApp(V2).c:1344205)
void FUN_00c5b3a0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0x224) = param_1;
  *(undefined4 *)((int)this + 0x228) = param_2;
  *(undefined4 *)((int)this + 0x22c) = param_3;
  return;
}

// FUN_00c5b3d0 @ 0x00c5b3d0 (SporeApp(V2).c:1344216) [vcall_this]
void FUN_00c5b3d0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 5);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar4[1];
  for (puVar6 = (undefined4 *)*piVar4; puVar6 != puVar3; puVar6 = puVar6 + 8) {
    (**(code **)*puVar6)((void *)(puVar6), param_1);
  }
                    // WARNING: Could not recover jumptable at 0x00c5b42e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c5b430 @ 0x00c5b430 (SporeApp(V2).c:1344245) [vcall_this]
undefined4 FUN_00c5b430(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xe9cb8ba);
    return uVar1;
  }
  return 0;
}

// FUN_00c5b450 @ 0x00c5b450 (SporeApp(V2).c:1344259)
int FUN_00c5b450(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)(param_3 + 8);
    puVar2 = (undefined4 *)(param_1 + 8);
    do {
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar1[3] = puVar2[3];
      param_1 = param_1 + 0x20;
      param_3 = param_3 + 0x20;
      puVar1[4] = puVar2[4];
      puVar1[5] = puVar2[5];
      puVar1 = puVar1 + 8;
      puVar2 = puVar2 + 8;
    } while (param_1 != param_2);
  }
  return param_3;
}

// FUN_00c5b4b0 @ 0x00c5b4b0 (SporeApp(V2).c:1344287)
int FUN_00c5b4b0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 8);
    puVar2 = (undefined4 *)(param_3 + 8);
    do {
      puVar2[-9] = puVar1[-9];
      puVar2[-8] = puVar1[-8];
      puVar2[-7] = puVar1[-7];
      puVar2[-6] = puVar1[-6];
      puVar2[-5] = puVar1[-5];
      param_2 = param_2 + -0x20;
      param_3 = param_3 + -0x20;
      puVar2[-4] = puVar1[-4];
      puVar2[-3] = puVar1[-3];
      puVar1 = puVar1 + -8;
      puVar2 = puVar2 + -8;
    } while (param_2 != param_1);
  }
  return param_3;
}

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

// FUN_00c5b6c0 @ 0x00c5b6c0 (SporeApp(V2).c:1344394) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00c5b6c0_ghidra(int param_1)
{
  undefined4 stack0xffffffec;
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  void *this;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
  int iVar9;
  int iVar10;
  
  uVar3 = FUN_01021080();
  if (((uVar3 == 2) && (*(int *)(param_1 + 0x200) != 0)) && (*(char *)(param_1 + 0x215) != '\0')) {
    piVar4 = (int *)FUN_00401010();
    uVar3 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), param_1 + 0x200,0);
    if ((char)uVar3 != '\0') {
      if (*(int **)(param_1 + 0x180) != (int *)0x0) {
        FUN_0040cf10(*(int **)(param_1 + 0x180),0x3a38abe,(undefined4 *)&stack0xffffffec);
      }
      iVar5 = FUN_00c37360();
      iVar10 = 4;
      iVar9 = 1;
      fVar1 = *(float *)(iVar5 + 0x11c);
      iVar5 = FUN_00c37360();
      fVar8 = FUN_00c3b880(iVar5,iVar9,iVar10);
      uVar3 = *(uint *)(param_1 + 500);
      if (uVar3 == 0) {
        iVar5 = 0;
      }
      else {
        this = (void *)FUN_00b3d2a0();
        iVar5 = FUN_00ba6d80(this,uVar3);
      }
      iVar9 = FUN_00970b30(param_1);
      iVar9 = FUN_00b8de30(*(int *)(iVar9 + 0x13c));
      pfVar6 = (float *)FUN_005c65e0(iVar9);
      pfVar7 = (float *)FUN_005c65e0(iVar5);
      fVar1 = SQRT((pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                   (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                   (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)) / (float)(fVar8 * (float10)fVar1);
      if (10000.0 < fVar1) {
        fVar1 = 10000.0;
      }
      fVar2 = (float)*(int *)(param_1 + 0x7c);
      if (*(int *)(param_1 + 0x7c) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      if (fVar2 <= 10000.0 - fVar1) {
        return 0;
      }
      return 1;
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00c5b860 @ 0x00c5b860 (SporeApp(V2).c:1344456) [ci_lift, frame, vcall_this]
float10 FUN_00c5b860_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  void *this;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(longlong, 0x8)
  
  local_c = 10.0;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0x3a38abe,&local_8);
    if ((cVar2 != '\0') && (*(short *)((int)(undefined4 *)local_8 + 0x12) == 0xd)) {
      pfVar3 = (float *)FUN_0041ea70((undefined4 *)local_8);
      local_c = *pfVar3;
    }
  }
  local_8 = (longlong)ROUND(local_c * 1000.0);
  iVar1 = (int)(undefined4 *)local_8;
  iVar4 = FUN_00c37360();
  iVar10 = 4;
  iVar9 = 1;
  GHIDRA_PART(uint, local_8, 0) = (undefined4 *)ghidra_f2p(*(float *)(iVar4 + 0x11c));
  iVar4 = FUN_00c37360();
  fVar6 = FUN_00c3b880(iVar4,iVar9,iVar10);
  uVar11 = *(uint *)(param_1 + 500);
  local_8 = CONCAT44(GHIDRA_PART(uint, local_8, 4),(float)(fVar6 * (float10)ghidra_p2f((void *)((undefined4 *)local_8))));
  if (uVar11 == 0) {
    iVar4 = 0;
  }
  else {
    this = (void *)FUN_00b3d2a0();
    iVar4 = FUN_00ba6d80(this,uVar11);
  }
  iVar9 = FUN_00970b30(param_1);
  iVar9 = FUN_00b8de30(*(int *)(iVar9 + 0x13c));
  pfVar3 = (float *)FUN_005c65e0(iVar9);
  pfVar5 = (float *)FUN_005c65e0(iVar4);
  fVar7 = SQRT(((float10)pfVar5[1] - (float10)pfVar3[1]) * ((float10)pfVar5[1] - (float10)pfVar3[1])
               + ((float10)pfVar5[2] - (float10)pfVar3[2]) *
                 ((float10)pfVar5[2] - (float10)pfVar3[2]) +
                 ((float10)*pfVar5 - (float10)*pfVar3) * ((float10)*pfVar5 - (float10)*pfVar3)) /
          (float10)ghidra_p2f((void *)((undefined4 *)local_8));
  fVar6 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar6 = fVar6 + (float10)4.2949673e+09;
  }
  if (fVar6 < fVar7) {
    fVar7 = (float10)(float)fVar6;
  }
  fVar8 = (float10)*(int *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x7c) < 0) {
    fVar8 = fVar8 + (float10)4.2949673e+09;
  }
  return (fVar8 - (fVar6 - fVar7)) / fVar7;
}
#undef local_c
#undef local_8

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

// FUN_00c5bbc0 @ 0x00c5bbc0 (SporeApp(V2).c:1344577) [ci_lift, unknown_ret]
undefined4 FUN_00c5bbc0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 4;
    puVar1 = (undefined4 *)(param_1 + 0x10);
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = &PTR_LAB_0146f680;
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
      }
      param_1 = param_1 + 0x20;
      puVar1 = puVar1 + 8;
      param_3 = param_3 + 8;
      puVar2 = puVar2 + 8;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c5bc30 @ 0x00c5bc30 (SporeApp(V2).c:1344608)
undefined4 * FUN_00c5bc30(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  *param_1 = &PTR_FUN_0146f6a8;
  param_1[1] = &PTR_LAB_0146f698;
  param_1[0xd] = &PTR_LAB_0146f688;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  return param_1;
}

// FUN_00c5bd00 @ 0x00c5bd00 (SporeApp(V2).c:1344632)
undefined4 * FUN_00c5bd00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x214);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c5bd40 @ 0x00c5bd40 (SporeApp(V2).c:1344650) [vcall_this]
#undef DAT_01691fc8
#undef DAT_01691fcc
#undef DAT_01691fd0
#define DAT_01691fc8 (*(float *)GIMG(0x1691fc8))
#define DAT_01691fcc (*(float *)GIMG(0x1691fcc))
#define DAT_01691fd0 (*(float *)GIMG(0x1691fd0))
undefined4 * FUN_00c5bd40(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_00c48e90(param_1);
  *param_1 = &PTR_FUN_0146f890;
  param_1[1] = &PTR_LAB_0146f880;
  param_1[0xd] = &PTR_LAB_0146f870;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  *(undefined1 *)(param_1 + 0x85) = 0;
  param_1[0x86] = 0;
  *(undefined1 *)(param_1 + 0x87) = 0;
  *(undefined1 *)((int)param_1 + 0x21d) = 0;
  param_1[0x88] = 0;
  *(undefined1 *)((int)param_1 + 0x215) = 1;
  *(undefined1 *)((int)param_1 + 0x21e) = 1;
  param_1[0x89] = DAT_01691fc8;
  param_1[0x8a] = DAT_01691fcc;
  param_1[0x8b] = DAT_01691fd0;
  param_1[0x8c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1 + 0xd,&DAT_01622184);
  return param_1;
}
#undef DAT_01691fc8
#undef DAT_01691fcc
#undef DAT_01691fd0
#define DAT_01691fc8 (*(undefined4 *)GIMG(0x1691fc8))
#define DAT_01691fcc (*(undefined4 *)GIMG(0x1691fcc))
#define DAT_01691fd0 (*(undefined4 *)GIMG(0x1691fd0))

// FUN_00c5bea0 @ 0x00c5bea0 (SporeApp(V2).c:1344690) [vcall_this]
undefined4 * FUN_00c5bea0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x238);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)((int)this + 0x1f0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1f0) + 4))((void *)(*(int *)((int)this + 0x1f0)));
  }
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c5bef0 @ 0x00c5bef0 (SporeApp(V2).c:1344711)
void FUN_00c5bef0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Simulator",0);
    }
    FUN_00c5bbc0(*(int *)this,*(int *)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 5) * 8;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 8;
  }
  return;
}

// FUN_00c5bf80 @ 0x00c5bf80 (SporeApp(V2).c:1344739)
void FUN_00c5bf80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 8;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = &PTR_LAB_0146f680;
      puVar3[1] = puVar3[-7];
      puVar3[2] = puVar3[-6];
      puVar3[3] = puVar3[-5];
      puVar3[4] = puVar3[-4];
      puVar3[5] = puVar3[-3];
      puVar3[6] = puVar3[-2];
      puVar3[7] = puVar3[-1];
    }
    FUN_00c5b4b0((int)param_1,*(int *)((int)this + 4) + -0x20,*(int *)((int)this + 4));
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 5;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00c5c05b;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 5,"Simulator",0);
LAB_00c5c05b: ;
  puVar4 = (undefined4 *)FUN_00c5bbc0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = &PTR_LAB_0146f680;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
    puVar4[4] = param_2[4];
    puVar4[5] = param_2[5];
    puVar4[6] = param_2[6];
    puVar4[7] = param_2[7];
  }
  uVar5 = FUN_00c5bbc0((int)param_1,*(int *)((int)this + 4),puVar4 + 8);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 8;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_00c5c0f0 @ 0x00c5c0f0 (SporeApp(V2).c:1344811) [ci_lift]
void FUN_00c5c0f0_ghidra(uint *param_1, int param_2, int *param_3, undefined4 param_4, float *param_5, int param_6)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined **this;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float local_c;
  
  uVar1 = FUN_00fe3b10(param_2);
  if ((((char)uVar1 == '\0') &&
      (iVar3 = *(int *)(param_2 + 0x13c), iVar2 = FUN_00b8de30(iVar3), iVar3 != 0)) &&
     (iVar3 = FUN_00b8e040(*(void **)(param_2 + 0x13c),DAT_016922ac), (char)iVar3 != '\0')) {
    this = FUN_01029940();
    pfVar4 = (float *)FUN_005c65e0(iVar2);
    iVar3 = FUN_0102a360(this,*pfVar4,pfVar4[1],pfVar4[2]);
    fVar7 = FUN_01029e70((int)this);
    fVar8 = FUN_0102a630(5,iVar3);
    fVar9 = (float)param_6;
    if (param_6 < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    fVar9 = fVar9 * 0.001 * (float)fVar7 + *param_5;
    *param_5 = 0.0;
    for (uVar5 = *param_1; (uVar5 != param_1[1] && (*(int *)(uVar5 + 4) != 5)); uVar5 = uVar5 + 0x20
        ) {
    }
    iVar3 = *param_3;
    local_c = fVar9;
    while (((0 < iVar3 && ((float)fVar8 <= fVar9)) && (uVar6 = param_1[1], uVar5 != uVar6))) {
      if (*(int *)(uVar5 + 4) == 5) {
        if (uVar5 + 0x20 < uVar6) {
          FUN_00c5b450(uVar5 + 0x20,uVar6,uVar5);
          fVar9 = local_c;
        }
        param_1[1] = param_1[1] - 0x20;
        *param_3 = *param_3 + -1;
        fVar9 = fVar9 - (float)fVar8;
        uVar6 = uVar5;
        local_c = fVar9;
      }
      iVar3 = *param_3;
      uVar5 = uVar6;
    }
    *param_5 = fVar9;
  }
  return;
}

// FUN_00c5c240 @ 0x00c5c240 (SporeApp(V2).c:1344869) [frame]
#undef DAT_01691fc8
#undef DAT_01691fcc
#undef DAT_01691fd0
#define DAT_01691fc8 (*(float *)GIMG(0x1691fc8))
#define DAT_01691fcc (*(float *)GIMG(0x1691fcc))
#define DAT_01691fd0 (*(float *)GIMG(0x1691fd0))
void FUN_00c5c240(void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_LAB_0146f680;
      puVar1[1] = 0xffffffff;
      puVar1[2] = DAT_01691fc8;
      puVar1[3] = DAT_01691fcc;
      puVar1[4] = DAT_01691fd0;
      puVar1[5] = 0xbf800000;
      puVar1[6] = 0xbf800000;
      puVar1[7] = 0xffffffff;
      return;
    }
  }
  else {
    local_18 = DAT_01691fc8;
    local_1c = 0xffffffff;
    local_4 = 0xffffffff;
    local_14 = DAT_01691fcc;
    local_10 = DAT_01691fd0;
    local_20 = &PTR_LAB_0146f680;
    local_c = 0xbf800000;
    local_8 = 0xbf800000;
    FUN_00c5bf80(param_1,puVar1,&local_20);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01691fc8
#undef DAT_01691fcc
#undef DAT_01691fd0
#define DAT_01691fc8 (*(undefined4 *)GIMG(0x1691fc8))
#define DAT_01691fcc (*(undefined4 *)GIMG(0x1691fcc))
#define DAT_01691fd0 (*(undefined4 *)GIMG(0x1691fd0))

// FUN_00c5c310 @ 0x00c5c310 (SporeApp(V2).c:1344913) [code_label]
void FUN_00c5c310(void *param_1, int *param_2, int *param_3, int *param_4, int param_5, int param_6)
{
  extern uint LAB_00c5c3b0();
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if ((*param_2 != 0) || (*param_4 != 0)) {
    iVar4 = 0;
    *param_3 = 0;
    if (0 < *param_2) {
      do {
        FUN_00c5c240(param_1);
        iVar4 = iVar4 + 1;
        *(undefined4 *)(*(int *)((int)param_1 + 4) + -0x1c) = 4;
      } while (iVar4 < *param_2);
    }
    iVar4 = 0;
    if (0 < *param_2) {
      do {
        fVar5 = FUN_009360d0((int *)&DAT_01601760);
        iVar2 = (int)ROUND((float)(fVar5 * (float10)(param_6 - param_5) + (float10)param_5));
        if (iVar2 < 6) {
          iVar3 = iVar2;
          if (0 < iVar2) goto LAB_00c5c3b0;
        }
        else {
          iVar2 = 5;
          iVar3 = iVar2;
LAB_00c5c3b0: ;
          do {
            FUN_00c5c240(param_1);
            iVar1 = *(int *)((int)param_1 + 4);
            iVar2 = iVar2 + -1;
            *(undefined4 *)(iVar1 + -0x1c) = 2;
            *(int *)(iVar1 + -4) = iVar4;
          } while (iVar2 != 0);
        }
        *param_3 = *param_3 + iVar3;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *param_2);
    }
    iVar4 = 0;
    if (0 < *param_4) {
      do {
        FUN_00c5c240(param_1);
        iVar4 = iVar4 + 1;
        *(undefined4 *)(*(int *)((int)param_1 + 4) + -0x1c) = 5;
      } while (iVar4 < *param_4);
    }
  }
  return;
}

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

// FUN_00c5cff0 @ 0x00c5cff0 (SporeApp(V2).c:1345506) [frame, vcall_this]
#undef DAT_01691fc8
#undef DAT_01691fcc
#undef DAT_01691fd0
#define DAT_01691fc8 (*(float *)GIMG(0x1691fc8))
#define DAT_01691fcc (*(float *)GIMG(0x1691fcc))
#define DAT_01691fd0 (*(float *)GIMG(0x1691fd0))
void FUN_00c5cff0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *this;
  int *piVar4;
  int *piVar5;
#define ppuStack_20 GHIDRA_FVAR(undefined **, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_2;
  iVar1 = *param_2;
  iVar2 = param_2[1];
  FUN_00c5b450(iVar2,iVar2,iVar1);
  this[1] = this[1] + (iVar2 - iVar1 >> 5) * -0x20;
  piVar5 = (int *)0x0;
  param_2 = (int *)0x0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&param_2,1,0);
  FUN_00c5bef0(this,(uint)param_2);
  if (param_2 != (int *)0x0) {
    do {
      uStack_18 = DAT_01691fc8;
      uStack_14 = DAT_01691fcc;
      ppuStack_20 = &PTR_LAB_0146f680;
      uStack_1c = 0xffffffff;
      uStack_10 = DAT_01691fd0;
      uStack_c = 0xbf800000;
      uStack_8 = 0xbf800000;
      uStack_4 = 0xffffffff;
      FUN_00c5aea0(&ppuStack_20,param_1);
      puVar3 = (undefined4 *)this[1];
      if (puVar3 < (undefined4 *)this[2]) {
        this[1] = (int)(puVar3 + 8);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = &PTR_LAB_0146f680;
          puVar3[1] = uStack_1c;
          puVar3[2] = uStack_18;
          puVar3[3] = uStack_14;
          puVar3[4] = uStack_10;
          puVar3[5] = uStack_c;
          puVar3[6] = uStack_8;
          puVar3[7] = uStack_4;
        }
      }
      else {
        FUN_00c5bf80(this,puVar3,&ppuStack_20);
      }
      piVar5 = (int *)((int)piVar5 + 1);
    } while (piVar5 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c5d13e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef ppuStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_01691fc8
#undef DAT_01691fcc
#undef DAT_01691fd0
#define DAT_01691fc8 (*(undefined4 *)GIMG(0x1691fc8))
#define DAT_01691fcc (*(undefined4 *)GIMG(0x1691fcc))
#define DAT_01691fd0 (*(undefined4 *)GIMG(0x1691fd0))

// FUN_00c5d640 @ 0x00c5d640 (SporeApp(V2).c:1345774) [code_label, frame, vcall_this]
void FUN_00c5d640(int param_1, int *param_2, int *param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00c5d78e();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  void *this;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int **this_00;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  float10 fVar12;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar10 = param_2;
  iVar11 = param_2[1];
  iVar5 = *param_2;
  FUN_00c5b450(iVar11,iVar11,iVar5);
  piVar10[1] = piVar10[1] + (iVar11 - iVar5 >> 5) * -0x20;
  local_28 = (int *)0x0;
  local_24 = (int *)0x0;
  local_20 = 0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  local_34 = 0;
  this = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar11 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
  local_40 = 0;
  piVar7 = (int *)0x0;
  if (0 < iVar11) {
    do {
      piVar7 = *(int **)(*(int *)(pcVar4 + 4) + local_40 * 4);
      iVar5 = FUN_00c37710((int)piVar7);
      if (iVar5 == param_1) {
        uVar2 = FUN_00c372b0((int)piVar7);
        param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),uVar2);
        cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
        if ((((char)param_2 == '\0') && (cVar3 == '\0')) && (0.0 < (float)piVar7[0x150])) {
          iVar5 = piVar7[0x1c5];
          if (iVar5 == 2) {
            param_2 = piVar7;
            (**(code **)*piVar7)((void *)(piVar7));
            this_00 = &local_14;
          }
          else if (iVar5 == 4) {
            param_2 = piVar7;
            (**(code **)*piVar7)((void *)(piVar7));
            this_00 = &local_28;
          }
          else {
            if (iVar5 != 5) goto LAB_00c5d78e;
            param_2 = piVar7;
            (**(code **)*piVar7)((void *)(piVar7));
            this_00 = &local_3c;
          }
          FUN_00e1c7f0(this_00,(int *)&param_2);
          if (param_2 != (int *)0x0) {
            (**(code **)(*param_2 + 4))((void *)(param_2));
          }
        }
      }
LAB_00c5d78e: ;
      local_40 = local_40 + 1;
      piVar7 = local_3c;
    } while (local_40 < iVar11);
  }
  param_2 = (int *)((int)local_24 - (int)local_28 >> 2);
  iVar11 = 0;
  *param_3 = (int)param_2;
  if (0 < (int)param_2) {
    do {
      iVar5 = local_28[iVar11];
      FUN_00c5c240(piVar10);
      iVar1 = piVar10[1];
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(iVar5 + 0x540);
      fVar12 = (float10)(**(code **)(*(int *)(iVar5 + 0x508) + 0x58))((void *)(iVar5 + 0x508));
      *(float *)(iVar1 + -8) = (float)fVar12;
      *(undefined4 *)(iVar1 + -0x1c) = *(undefined4 *)(iVar5 + 0x714);
      puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
      *(undefined4 *)(iVar1 + -0x18) = *puVar6;
      *(undefined4 *)(iVar1 + -0x14) = puVar6[1];
      iVar11 = iVar11 + 1;
      *(undefined4 *)(iVar1 + -0x10) = puVar6[2];
      piVar7 = local_3c;
    } while (iVar11 < *param_3);
  }
  iVar11 = (int)local_10 - (int)local_14 >> 2;
  iVar5 = 0;
  *param_4 = iVar11;
  if (0 < iVar11) {
    do {
      iVar11 = local_14[iVar5];
      FUN_00c5c240(piVar10);
      iVar1 = piVar10[1];
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(iVar11 + 0x540);
      fVar12 = (float10)(**(code **)(*(int *)(iVar11 + 0x508) + 0x58))((void *)(iVar11 + 0x508));
      *(float *)(iVar1 + -8) = (float)fVar12;
      *(undefined4 *)(iVar1 + -0x1c) = *(undefined4 *)(iVar11 + 0x714);
      puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar11 + 0x34) + 0x2c))((void *)(iVar11 + 0x34));
      *(undefined4 *)(iVar1 + -0x18) = *puVar6;
      *(undefined4 *)(iVar1 + -0x14) = puVar6[1];
      *(undefined4 *)(iVar1 + -0x10) = puVar6[2];
      piVar7 = (int *)FUN_00c38b00(iVar11);
      if (((piVar7 != (int *)0x0) &&
          (iVar11 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xb033b403), iVar11 != 0)) &&
         (iVar8 = 0, 0 < (int)param_2)) {
        do {
          if (local_28[iVar8] == iVar11) {
            *(int *)(iVar1 + -4) = iVar8;
            break;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)param_2);
      }
      iVar5 = iVar5 + 1;
      piVar7 = local_3c;
    } while (iVar5 < *param_4);
  }
  iVar11 = (int)local_38 - (int)piVar7 >> 2;
  iVar5 = 0;
  *param_5 = iVar11;
  if (0 < iVar11) {
    do {
      iVar11 = piVar7[iVar5];
      FUN_00c5c240(piVar10);
      iVar1 = piVar10[1];
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(iVar11 + 0x540);
      fVar12 = (float10)(**(code **)(*(int *)(iVar11 + 0x508) + 0x58))((void *)(iVar11 + 0x508));
      *(float *)(iVar1 + -8) = (float)fVar12;
      *(undefined4 *)(iVar1 + -0x1c) = *(undefined4 *)(iVar11 + 0x714);
      puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar11 + 0x34) + 0x2c))((void *)(iVar11 + 0x34));
      *(undefined4 *)(iVar1 + -0x18) = *puVar6;
      *(undefined4 *)(iVar1 + -0x14) = puVar6[1];
      *(undefined4 *)(iVar1 + -0x10) = puVar6[2];
      iVar5 = iVar5 + 1;
      piVar7 = local_3c;
    } while (iVar5 < *param_5);
  }
  piVar10 = local_14;
  piVar9 = piVar7;
  if (piVar7 < local_38) {
    do {
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 < local_38);
  }
  if ((piVar7 != (int *)0x0) && (piVar7[-1] != 0)) {
    FUN_00f47380((int)piVar7);
  }
  piVar7 = piVar10;
  if (piVar10 < local_10) {
    do {
      if ((int *)*piVar7 != (int *)0x0) {
        (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 < local_10);
  }
  if ((piVar10 != (int *)0x0) && (piVar10[-1] != 0)) {
    FUN_00f47380((int)piVar10);
  }
  piVar10 = local_28;
  if (local_28 < local_24) {
    do {
      if ((int *)*piVar10 != (int *)0x0) {
        (**(code **)(*(int *)*piVar10 + 4))((void *)(*piVar10));
      }
      piVar10 = piVar10 + 1;
    } while (piVar10 < local_24);
  }
  if ((local_28 != (int *)0x0) && (local_28[-1] != 0)) {
    FUN_00f47380((int)local_28);
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00c5da10 @ 0x00c5da10 (SporeApp(V2).c:1345972) [code_label, vcall_this]
bool FUN_00c5da10(int param_1, int *param_2)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  void *this;
  char *pcVar6;
  int iVar7;
  
  iVar4 = FUN_01021080();
  if (iVar4 == 0) {
    iVar4 = FUN_00970b30(param_1);
    iVar5 = FUN_01021260();
    if (iVar5 == iVar4) {
      this = (void *)FUN_00b3d300();
      pcVar6 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
      iVar5 = *(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2;
      iVar4 = 0;
      if (0 < iVar5) {
        do {
          piVar1 = *(int **)(*(int *)(pcVar6 + 4) + iVar4 * 4);
          iVar7 = FUN_00c37710((int)piVar1);
          if (iVar7 == param_1) {
            cVar2 = FUN_00c372b0((int)piVar1);
            cVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
            if (((cVar2 == '\0') && (cVar3 == '\0')) && (0.0 < (float)piVar1[0x150])) {
              return true;
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar5);
      }
      return false;
    }
  }
  return *param_2 != param_2[1];
}

// FUN_00c5e740 @ 0x00c5e740 (SporeApp(V2).c:1346015)
undefined4 * FUN_00c5e740(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  *param_1 = &PTR_FUN_0146fbf8;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146fbe8;
  param_1[0x7c] = 0;
  param_1[0x7d] = DAT_016925c0;
  param_1[0x7e] = DAT_016925c4;
  param_1[0x7f] = DAT_016925c8;
  return param_1;
}

// FUN_00c5ea60 @ 0x00c5ea60 (SporeApp(V2).c:1346031) [ci_lift, frame, vcall_this]
uint FUN_00c5ea60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  uint uVar1;
  int iVar2;
  int *piVar3;
  void *this;
  undefined4 uVar4;
  uint *puVar5;
  char cVar6;
  char cVar7;
  uint *puVar8;
#define local_48 GHIDRA_FARR(uint, [18], 0x48)
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00c45b40((int)param_1);
    piVar3 = (int *)FUN_00c474b0(param_1,iVar2);
    if (piVar3 != (int *)0x0) {
      FUN_00c47180(param_1,piVar3);
    }
    if ((((uint)param_1[0x4c] >> 3 & 1) != 0) && (param_1[0x1e] == -0x76dc7bf7)) {
      puVar5 = (uint *)(param_1 + 0x5c);
      puVar8 = puVar5;
      iVar2 = FUN_00c45b60((int)param_1);
      FUN_00c47610(param_1,iVar2,puVar8);
      cVar7 = '\0';
      cVar6 = '\0';
      this = (void *)FUN_00970b30((int)param_1);
      FUN_00c74690(this,puVar5,cVar6,cVar7);
    }
    iVar2 = FUN_00970b30((int)param_1);
    if (iVar2 == 0) {
      FUN_00ba7bd0(local_48);
      local_48[0] = 0x38;
      piVar3 = (int *)FUN_00c47e20(param_1,local_48);
      if (piVar3 == (int *)0x0) {
        uVar1 = FUN_00ba8220((int)local_48);
        goto LAB_00c5eb04;
      }
      FUN_00c47180(param_1,piVar3);
      FUN_00ba8220((int)local_48);
    }
    uVar1 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
    if ((char)uVar1 != '\0') {
      FUN_00c4a0c0(param_1);
      uVar4 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
LAB_00c5eb04: ;
  return uVar1 & 0xffffff00;
}
#undef local_48

// FUN_00c5eb50 @ 0x00c5eb50 (SporeApp(V2).c:1346087) [ci_lift, frame, regvars, vcall_this]
bool FUN_00c5eb50_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float *unaff_retaddr;
  int iVar11;
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  puVar7 = (undefined4 *)0x0;
  if ((*(int **)((int)this + 0x17c) != (int *)0x0) &&
     (iVar3 = (**(code **)(**(int **)((int)this + 0x17c) + 0xc))((void *)(*(int *)((int)this + 0x17c)), 0x422227d), iVar3 != 0)) {
    iVar6 = *(int *)(iVar3 + 0x244) - *(int *)(iVar3 + 0x240) >> 2;
    puStack_18 = (undefined4 *)0x0;
    puStack_14 = (undefined4 *)0x0;
    puStack_10 = (undefined4 *)0x0;
    iVar11 = 0;
    puVar5 = puVar7;
    if (0 < iVar6) {
      do {
        iVar1 = *(int *)(*(int *)(iVar3 + 0x240) + iVar11 * 4);
        iVar9 = *(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 2;
        iVar8 = 0;
        puVar5 = puVar7;
        if (0 < iVar9) {
          do {
            iVar2 = *(int *)(*(int *)(iVar1 + 0x40) + iVar8 * 4);
            puVar5 = puVar7;
            if ((*(char *)(iVar2 + 0xb62) != '\0') && (*(char *)(iVar2 + 0xb5e) == '\0')) {
              puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
              if (puVar7 < puStack_10) {
                puStack_14 = puVar7 + 3;
                puVar5 = puStack_14;
                if (puVar7 != (undefined4 *)0x0) {
                  *puVar7 = *puVar4;
                  puVar7[1] = puVar4[1];
                  puVar7[2] = puVar4[2];
                }
              }
              else {
                FUN_004b5ad0(&puStack_18,puVar7,puVar4);
                puVar5 = puStack_14;
              }
            }
            iVar8 = iVar8 + 1;
            puVar7 = puVar5;
          } while (iVar8 < iVar9);
        }
        iVar11 = iVar11 + 1;
        puVar7 = puVar5;
      } while (iVar11 < iVar6);
    }
    puVar7 = puStack_18;
    bVar10 = puStack_18 != puVar5;
    if (bVar10) {
      puVar5 = (undefined4 *)FUN_00c4bdc0(afStack_24,&puStack_18,unaff_retaddr);
      *param_1 = *puVar5;
      param_1[1] = puVar5[1];
      param_1[2] = puVar5[2];
    }
    if ((puVar7 != (undefined4 *)0x0) && (puVar7[-1] != 0)) {
      FUN_00f47380((int)puVar7);
    }
    return bVar10;
  }
  return false;
}
#undef afStack_24
#undef puStack_18
#undef puStack_14
#undef puStack_10

// FUN_00c5ed90 @ 0x00c5ed90 (SporeApp(V2).c:1346168)
void FUN_00c5ed90(void *this, int param_1)
{
  if (*(int *)((int)this + 0x1f0) != param_1) {
    *(int *)((int)this + 0x1f0) = param_1;
    FUN_00c47d80((int)this);
  }
  return;
}

// FUN_00c5edb0 @ 0x00c5edb0 (SporeApp(V2).c:1346180) [vcall_this]
void FUN_00c5edb0(int *param_1)
{
  int *piVar1;
  
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x44f1189);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46093da);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x6441936);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1 + 0xd,0x2489760);
  return;
}

// FUN_00c5ee40 @ 0x00c5ee40 (SporeApp(V2).c:1346199) [vcall_this]
void FUN_00c5ee40(int *param_1)
{
  int *piVar1;
  
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x44f1189);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46093da);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x6441936);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 0xd,0x2489760,0xffffd8f1);
  return;
}

// FUN_00c5eed0 @ 0x00c5eed0 (SporeApp(V2).c:1346218) [ci_lift]
void FUN_00c5eed0_ghidra(int *param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7c]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      iVar2 = FUN_01021370();
      iVar2 = FUN_00b8de30(iVar2);
      iVar3 = FUN_01021240();
      if ((iVar2 == iVar3) && (iVar2 = FUN_01021080(), iVar2 != 2)) {
        FUN_00c487d0(param_1);
        return;
      }
      FUN_00c487d0(param_1);
      return;
    case 3: ;
      FUN_00c487d0(param_1);
      return;
    case 4: ;
      FUN_00c487d0(param_1);
    }
  }
  return;
}

// FUN_00c5efb0 @ 0x00c5efb0 (SporeApp(V2).c:1346256) [ci_lift]
void FUN_00c5efb0_ghidra(int *param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7c]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      iVar2 = FUN_01021370();
      iVar2 = FUN_00b8de30(iVar2);
      iVar3 = FUN_01021240();
      if ((iVar2 == iVar3) && (iVar2 = FUN_01021080(), iVar2 != 2)) {
        FUN_00c487d0(param_1);
        return;
      }
      FUN_00c487d0(param_1);
      return;
    case 3: ;
      FUN_00c487d0(param_1);
      return;
    case 4: ;
      FUN_00c487d0(param_1);
    }
  }
  return;
}

// FUN_00c5f090 @ 0x00c5f090 (SporeApp(V2).c:1346294) [vcall_this]
int FUN_00c5f090(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
  if (iVar1 == 3) {
    switch(param_1[0x7c]) {
    case 0: ;
      return 0x2864b01f;
    case 1: ;
      return 0x501dd96;
    case 2: ;
      return 0x1d3ce6e6;
    case 3: ;
      return 0x7b0daf98;
    case 4: ;
      return 0x11965a4d;
    }
  }
  iVar1 = FUN_00c44cb0(param_1);
  return iVar1;
}

// FUN_00c5f150 @ 0x00c5f150 (SporeApp(V2).c:1346320)
undefined4 FUN_00c5f150(int param_1)
{
  if ((*(int *)(param_1 + 0x1f0) != 0) && (*(int *)(param_1 + 0x1f0) != 1)) {
    return 0;
  }
  return 1;
}

// FUN_00c5f170 @ 0x00c5f170 (SporeApp(V2).c:1346331)
undefined4 FUN_00c5f170(int param_1)
{
  if ((*(int *)(param_1 + 0x1f0) != 2) && (*(int *)(param_1 + 0x1f0) != 3)) {
    return 0;
  }
  return 1;
}

// FUN_00c5f1b0 @ 0x00c5f1b0 (SporeApp(V2).c:1346342)
undefined4 * FUN_00c5f1b0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  *param_1 = &PTR_FUN_0146fe58;
  param_1[1] = &PTR_LAB_0146fe44;
  param_1[0xd] = &PTR_LAB_0146fe34;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  return param_1;
}

// FUN_00c5f250 @ 0x00c5f250 (SporeApp(V2).c:1346358) [vcall_this]
void FUN_00c5f250(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x7d];
  if (piVar1 != (int *)0x0) {
    param_1[0x7d] = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  FUN_00c49f90(param_1);
  return;
}

// FUN_00c5f280 @ 0x00c5f280 (SporeApp(V2).c:1346374) [vcall_this]
void FUN_00c5f280(int *param_1)
{
  if (param_1[0x7c] != 4) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 4) {
      param_1[0x7c] = 4;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c5f2c0 @ 0x00c5f2c0 (SporeApp(V2).c:1346392) [ci_lift, regvars, stackref, vcall_this]
void FUN_00c5f2c0_ghidra(int param_1)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  int iVar2;
  void *this;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), 0xedcaee05);
  if ((*(ushort *)(iVar1 + 0x10) & 0x30) == 0) {
    if (*(short *)(iVar1 + 0x12) == 0) {
      return;
    }
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 < 1) {
      return;
    }
  }
  iVar2 = FUN_01002bd0();
  this = (void *)FUN_00a1ad60(iVar2);
  if ((this != (void *)0x0) && (0 < iVar1)) {
    do {
      FUN_00ff45e0(this,(undefined4 *)&stack0xfffffff0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

// FUN_00c5f360 @ 0x00c5f360 (SporeApp(V2).c:1346425) [vcall_this]
void FUN_00c5f360(int *param_1)
{
  sys_gui();
  FUN_00c5f2c0((int)param_1);
  if (param_1[0x7c] != 4) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 4) {
      param_1[0x7c] = 4;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c5f3b0 @ 0x00c5f3b0 (SporeApp(V2).c:1346445)
undefined4 FUN_00c5f3b0(int param_1)
{
  if (*(int *)(param_1 + 500) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 500) + 0x13c);
  }
  return 0;
}

// FUN_00c5f3d0 @ 0x00c5f3d0 (SporeApp(V2).c:1346456)
undefined4 FUN_00c5f3d0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00970b30(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_00970b30(param_1);
    return *(undefined4 *)(iVar1 + 0x13c);
  }
  return 0;
}

// FUN_00c5f3f0 @ 0x00c5f3f0 (SporeApp(V2).c:1346471) [vcall_this]
int FUN_00c5f3f0(int *param_1, float *param_2)
{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar4 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar4;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x70) + 0x2c))((void *)(iVar2 + 0x70));
    fVar5 = (*pfVar3 - *param_2) * (*pfVar3 - *param_2) +
            (pfVar3[1] - param_2[1]) * (pfVar3[1] - param_2[1]) +
            (pfVar3[2] - param_2[2]) * (pfVar3[2] - param_2[2]);
    if (fVar5 < local_8) {
      local_8 = fVar5;
      local_4 = iVar2;
    }
    piVar4 = piVar4 + 1;
  } while (piVar4 != piVar1);
  return local_4;
}

// FUN_00c5f4a0 @ 0x00c5f4a0 (SporeApp(V2).c:1346506) [vcall_this]
undefined4 * FUN_00c5f4a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 500) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 500) + 0xc0))((void *)(*(int *)((int)this + 500)));
  }
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c5f4e0 @ 0x00c5f4e0 (SporeApp(V2).c:1346521)
undefined4 FUN_00c5f4e0(void *this, int param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 500) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)((int)this + 500) + 0x13c);
  }
  if (iVar1 != param_1) {
    iVar1 = FUN_00970b30((int)this);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00970b30((int)this);
      iVar1 = *(int *)(iVar1 + 0x13c);
    }
    if (iVar1 != param_1) {
      return 0;
    }
  }
  return 1;
}

// FUN_00c5f530 @ 0x00c5f530 (SporeApp(V2).c:1346550) [vcall_this]
undefined4 FUN_00c5f530(int param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  void *this;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  FUN_01021260();
  piVar3 = (int *)FUN_01021230();
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  uVar4 = FUN_00c8b770(piVar3);
  uVar5 = uVar4;
  if (uVar4 != 0) {
    iVar7 = 0;
    iVar8 = *(int *)(uVar4 + 0x14) - *(int *)(uVar4 + 0x10) >> 2;
    if (0 < iVar8) {
      do {
        uVar5 = *(uint *)(uVar4 + 0x10);
        iVar1 = *(int *)(uVar5 + iVar7 * 4);
        if (((iVar1 != 0) &&
            (uVar2 = *(uint *)(iVar1 + 0x13c), uVar5 = FUN_01021370(), uVar2 != uVar5)) &&
           (uVar5 = FUN_00c70fb0(iVar1), 0 < (int)uVar5)) {
          piVar3 = *(int **)(param_1 + 500);
          piVar9 = (int *)(param_1 + 500);
          if (piVar3 != (int *)0x0) {
            *piVar9 = 0;
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
          piVar3 = *(int **)(iVar1 + 0x13c);
          this = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00bb59b0(this,piVar3,piVar9);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar8);
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00c5f54b @ 0x00c5f54b (SporeApp(V2).c:1346601) [ci_lift, regvars, vcall_this]
uint FUN_00c5f54b_ghidra(int param_1)
{
  int iVar1;
  uint uVar2;
  int *in_EAX;
  uint uVar3;
  uint uVar4;
  void *this;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  uVar3 = FUN_00c8b770(in_EAX);
  uVar4 = uVar3;
  if (uVar3 != 0) {
    iVar6 = 0;
    iVar7 = *(int *)(uVar3 + 0x14) - *(int *)(uVar3 + 0x10) >> 2;
    if (0 < iVar7) {
      do {
        uVar4 = *(uint *)(uVar3 + 0x10);
        iVar1 = *(int *)(uVar4 + iVar6 * 4);
        if (((iVar1 != 0) &&
            (uVar2 = *(uint *)(iVar1 + 0x13c), uVar4 = FUN_01021370(), uVar2 != uVar4)) &&
           (uVar4 = FUN_00c70fb0(iVar1), 0 < (int)uVar4)) {
          piVar9 = *(int **)(param_1 + 500);
          piVar8 = (int *)(param_1 + 500);
          if (piVar9 != (int *)0x0) {
            *piVar8 = 0;
            (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
          }
          piVar9 = *(int **)(iVar1 + 0x13c);
          this = (void *)FUN_00b3d2a0();
          uVar5 = FUN_00bb59b0(this,piVar9,piVar8);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_00c5f5f0 @ 0x00c5f5f0 (SporeApp(V2).c:1346648)
void FUN_00c5f5f0(int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined1 uVar3;
  
  FUN_00c46b80(param_1);
  iVar1 = FUN_00970b30((int)param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00970b30((int)param_1);
    iVar1 = *(int *)(iVar1 + 0x13c);
  }
  pvVar2 = (void *)FUN_00b8de30(iVar1);
  FUN_00bb9b00(pvVar2,0x40000,'\0');
  FUN_00bb9c30((int)pvVar2);
  uVar3 = 1;
  pvVar2 = (void *)FUN_00feb9f0();
  FUN_00feba80(pvVar2,uVar3);
  return;
}

// FUN_00c5f690 @ 0x00c5f690 (SporeApp(V2).c:1346675) [ci_lift]
void FUN_00c5f690_ghidra(void *this, int *param_1)
{
  int *this_00;
  int iVar1;
  int iVar2;
  
  this_00 = (int *)((int)this + 0x14c);
  if (*(int *)((int)this + 0x14c) != *(int *)((int)this + 0x150)) {
    if (this_00 == param_1) {
      return;
    }
    FUN_00423650(param_1,(void *)*this_00,*(undefined2 **)((int)this + 0x150));
    return;
  }
  switch(*(undefined4 *)((int)this + 0x1f0)) {
  case 0: ;
    break;
  case 1: ;
    break;
  case 2: ;
    iVar1 = FUN_01021370();
    iVar1 = FUN_00b8de30(iVar1);
    iVar2 = FUN_01021240();
    if (iVar1 == iVar2) {
      FUN_01021080();
    }
    break;
  case 3: ;
    break;
  case 4: ;
    break;
  default: ;
    goto switchD_00c5f6bc_default;
  }
  FUN_00c487d0(this);
switchD_00c5f6bc_default: ;
  if (param_1 != this_00) {
    FUN_00423650(this_00,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  return;
}

// FUN_00c5f770 @ 0x00c5f770 (SporeApp(V2).c:1346720) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00c5f770_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_00c5fabf();
  float fVar1;
  char cVar2;
  bool bVar3;
  float *pfVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 unaff_EBP;
  uint uVar7;
  int iVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  int *piVar12;
  uint *puVar13;
  int **ppiVar14;
  int *piVar15;
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(undefined1, 0xac)
#define local_ab GHIDRA_FVAR(undefined1, 0xab)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(void *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(void *, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1, 0x58)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar9 = (int *)0x0;
  local_54 = 0xf;
  local_50 = 0xf;
  local_5c = 0x3f;
  local_58 = 0;
  local_57 = 0;
  local_56 = 0;
  local_55 = 1;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_4c = 7;
  local_48 = 3;
  local_64 = 0x38;
  local_60 = 2;
  local_68 = (void *)FUN_00b8de30(*(int *)(param_1[0x27] + 0x13c));
  pfVar4 = (float *)FUN_005c65e0((int)local_68);
  local_80 = *pfVar4;
  local_7c = pfVar4[1];
  local_78 = pfVar4[2];
  local_94 = (int *)0x0;
  local_90 = (int *)0x0;
  local_8c = 0;
  fVar10 = FUN_00c45b80((int)param_1);
  fVar11 = FUN_00c45bd0((int)param_1);
  local_a8 = (float)fVar11;
  uVar5 = FUN_00c45c20(param_1,unaff_EDI,unaff_ESI,unaff_EBP);
  cVar2 = FUN_00c45c60(param_1,unaff_EDI,unaff_ESI,unaff_EBP);
  local_98 = 3.4028235e+38;
  local_74 = (void *)FUN_00b3d2a0();
  local_6c = (int *)FUN_01021370();
  local_14 = 0;
  local_10 = -1.0;
  local_c = -1.0;
  local_1c = 0x1ff1;
  local_18 = local_60;
  if (0.0 <= (float)fVar10) {
    local_10 = (float)fVar10;
  }
  if (0.0 < local_a8) {
    local_c = local_a8;
  }
  ppiVar14 = &local_94;
  puVar13 = &local_1c;
  pfVar4 = &local_80;
  local_8 = local_a8;
  local_4 = uVar5;
  pvVar6 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar6,pfVar4,puVar13,ppiVar14);
  uVar7 = (int)local_90 - (int)local_94 >> 2;
  local_ac = 0;
  local_ab = 0;
  local_a4 = uVar7;
  local_b0 = FUN_00a68fb0(&DAT_01601760,uVar7);
  fVar1 = (float)uVar7;
  piVar12 = local_94;
  piVar15 = local_90;
  if (0 < (int)uVar7) {
    do {
      local_a8 = fVar1;
      pvVar6 = (void *)local_94[local_b0];
      bVar3 = FUN_00bb9af0(pvVar6,1);
      if ((((!bVar3) && (bVar3 = FUN_00bb9af0(pvVar6,8), !bVar3)) &&
          (uVar5 = FUN_00bb9ae0((int)pvVar6), (local_60 & 1 << ((byte)uVar5 & 0x1f)) != 0)) &&
         (local_68 != pvVar6)) {
        local_a0 = 0.0;
        if (cVar2 != '\0') {
          pfVar4 = (float *)FUN_005c65e0((int)pvVar6);
          local_a0 = (local_78 - pfVar4[2]) * (local_78 - pfVar4[2]) +
                     (local_80 - *pfVar4) * (local_80 - *pfVar4) +
                     (local_7c - pfVar4[1]) * (local_7c - pfVar4[1]);
          if (local_98 < local_a0) goto LAB_00c5fabf;
        }
        FUN_00bb9b00(pvVar6,0x1000,'\0');
        FUN_00bb4af0(local_74,pvVar6,&local_64);
        local_70 = FUN_00bba790((int)pvVar6);
        iVar8 = local_70[1] - *local_70 >> 2;
        local_9c = 0;
        uVar7 = local_a4;
        if (0 < iVar8) {
          do {
            piVar12 = *(int **)(*local_70 + local_9c * 4);
            if (((piVar12 != local_6c) && ((local_64 & 1 << ((byte)piVar12[10] & 0x1f)) != 0)) &&
               ((uVar5 = FUN_00b8dab0((int)piVar12), (local_5c & 1 << ((byte)uVar5 & 0x1f)) != 0 &&
                (fVar10 = (float10)(**(code **)(*param_1 + 0x184))((void *)(param_1), piVar12,&local_ac),
                (float10)0 < fVar10)))) {
              local_98 = local_a0;
              piVar9 = piVar12;
            }
            local_9c = local_9c + 1;
            uVar7 = local_a4;
          } while (local_9c < iVar8);
        }
      }
LAB_00c5fabf: ;
      local_b0 = (local_b0 + 1) % (int)uVar7;
      local_a8 = (float)((int)local_a8 - 1);
      fVar1 = local_a8;
    } while (local_a8 != 0.0);
    if (piVar9 != (int *)0x0) {
      FUN_00c47180(param_1,piVar9);
      uVar7 = 0xaf;
      uVar5 = 0x4f3d572f;
      piVar9[10] = 4;
      piVar12 = piVar9;
      FUN_00b3d2a0();
      FUN_00ba6310(piVar12,uVar5,uVar7);
      piVar9[0xb] = piVar9[0xb] & 0xfffffff7;
      FUN_0050f740(piVar9 + 0x34,(undefined4 *)piVar9[0x34],(undefined4 *)piVar9[0x35]);
      FUN_0050f740(piVar9 + 0x2f,(undefined4 *)piVar9[0x2f],(undefined4 *)piVar9[0x30]);
      piVar15 = (int *)0x0;
      piVar12 = piVar9;
      pvVar6 = (void *)FUN_00b3d2a0();
      FUN_00badd10(pvVar6,(int)piVar12,piVar15);
      cVar2 = '\x01';
      uVar7 = 8;
      pvVar6 = (void *)FUN_00b8de30((int)piVar9);
      FUN_00bb9b00(pvVar6,uVar7,cVar2);
      cVar2 = '\x01';
      uVar7 = 0x40000;
      pvVar6 = (void *)FUN_00b8de30((int)piVar9);
      FUN_00bb9b00(pvVar6,uVar7,cVar2);
      piVar12 = local_90;
      for (piVar9 = local_94; piVar9 < piVar12; piVar9 = piVar9 + 1) {
        if ((int *)*piVar9 != (int *)0x0) {
          (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
        }
      }
      if ((local_94 != (int *)0x0) && (local_94[-1] != 0)) {
        FUN_00f47380((int)local_94);
      }
      if ((local_30 != 0) && (*(int *)(local_30 + -4) != 0)) {
        FUN_00f47380(local_30);
      }
      if ((local_44 != 0) && (*(int *)(local_44 - 4) != 0)) {
        local_44 = FUN_00f47380(local_44);
      }
      return CONCAT31((int3)(local_44 >> 8),1);
    }
    local_a8 = 0.0;
    piVar12 = local_94;
    piVar15 = local_90;
  }
  for (; piVar9 = local_90, piVar12 < local_90; piVar12 = piVar12 + 1) {
    local_90 = piVar15;
    if ((int *)*piVar12 != (int *)0x0) {
      (**(code **)(*(int *)*piVar12 + 4))((void *)(*piVar12));
    }
    piVar15 = local_90;
    local_90 = piVar9;
  }
  local_90 = piVar15;
  if ((local_94 != (int *)0x0) && (local_94[-1] != 0)) {
    FUN_00f47380((int)local_94);
  }
  if ((local_30 != 0) && (*(int *)(local_30 + -4) != 0)) {
    FUN_00f47380(local_30);
  }
  if ((local_44 != 0) && (*(int *)(local_44 - 4) != 0)) {
    local_44 = FUN_00f47380(local_44);
  }
  return local_44 & 0xffffff00;
}
#undef local_b0
#undef local_ac
#undef local_ab
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c5fcf0 @ 0x00c5fcf0 (SporeApp(V2).c:1346953) [ci_lift]
uint FUN_00c5fcf0_ghidra(int *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00c5f530((int)param_1);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00c5f770(param_1);
      if ((char)uVar1 != '\0') {
        FUN_00c4a0c0(param_1);
        uVar2 = 0;
        if ((int *)param_1[0x60] != (int *)0x0) {
          FUN_00410370((int *)param_1[0x60],0x637cf275,param_1 + 0x7e);
          uVar2 = FUN_00410370((int *)param_1[0x60],0x637cf276,param_1 + 0x7f);
        }
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00c5fd60 @ 0x00c5fd60 (SporeApp(V2).c:1346980) [code_label]
char * FUN_00c5fd60(void *param_1)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00c5fc70();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00c5fc70,&LAB_00b1e500,0x18c88e4);
  return pcVar1 + 4;
}

// FUN_00c5fd90 @ 0x00c5fd90 (SporeApp(V2).c:1346991) [code_label]
int FUN_00c5fd90(void)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00c5fc70();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined *puVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    iVar2 = FUN_01021080();
    if (iVar2 == 0) {
      this = (void *)FUN_00b3d300();
      pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00c5fc70,&LAB_00b1e500,0x18c88e4);
      piVar5 = *(int **)(pcVar3 + 4);
      iVar2 = *(int *)(pcVar3 + 8) - (int)piVar5 >> 2;
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          if (*(int *)(*piVar5 + 0x228) == 0x611a05f) {
            return *piVar5 + 0x70;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < iVar2);
      }
    }
  }
  return 0;
}

// FUN_00c5fe00 @ 0x00c5fe00 (SporeApp(V2).c:1347026) [code_label, frame, vcall_this]
int FUN_00c5fe00(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00b1e500();
  extern uint LAB_00c5fc70();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  void *this;
  char *pcVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  puVar2 = (undefined *)FUN_00b5b800();
  if ((puVar2 == &DAT_01654c05) && (iVar3 = FUN_01021080(), iVar3 == 0)) {
    this = (void *)FUN_00b3d300();
    pcVar4 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00c5fc70,&LAB_00b1e500,0x18c88e4);
    piVar6 = (int *)0x0;
    iVar3 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    local_18 = 0;
    if (0 < iVar3) {
      do {
        piVar1 = *(int **)(*(int *)(pcVar4 + 4) + local_18 * 4);
        piVar7 = piVar6;
        if (piVar1[0x8a] == 0x611a05e) {
          local_1c = piVar1;
          (**(code **)*piVar1)((void *)(piVar1));
          if (piVar6 < local_c) {
            piVar7 = piVar6 + 1;
            local_10 = piVar7;
            if (piVar6 != (int *)0x0) {
              *piVar6 = (int)piVar1;
              (**(code **)*piVar1)((void *)(piVar1));
            }
          }
          else {
            FUN_00aea5d0(&local_14,piVar6,(int *)&local_1c);
            piVar7 = local_10;
          }
          if (local_1c != (int *)0x0) {
            (**(code **)(*local_1c + 4))((void *)(local_1c));
          }
        }
        local_18 = local_18 + 1;
        piVar6 = piVar7;
      } while ((int)local_18 < iVar3);
      if (local_14 != piVar7) {
        iVar3 = FUN_00ffbe50();
        iVar3 = FUN_00a1ad60(iVar3);
        pfVar5 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
        local_18 = local_18 & 0xffffff00;
        iVar3 = FUN_00c5f3f0((int *)&local_14,pfVar5);
        if (iVar3 != 0) {
          FUN_00ae6970((int *)&local_14);
          return iVar3 + 0x70;
        }
      }
    }
    FUN_00ae6970((int *)&local_14);
  }
  return 0;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00c5ff50 @ 0x00c5ff50 (SporeApp(V2).c:1347098) [ci_lift, frame, regvars, stackref]
void FUN_00c5ff50_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffa8;
  bool bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *piVar6;
  void *pvVar7;
  undefined1 *puVar8;
  undefined4 *in_stack_ffffffb4;
  uint uVar9;
  undefined4 *puVar10;
#define local_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  if ((param_1 == 1) && (bVar1 = FUN_00c44c80((int)this), bVar1)) {
    iVar2 = FUN_01021260();
    if ((*(int *)((int)this + 0x1f0) == 0) && (iVar2 == *(int *)((int)this + 500))) {
      *(undefined4 *)((int)this + 0x1f0) = 1;
      FUN_00c47d80((int)this);
    }
    if (iVar2 == *(int *)((int)this + 500)) {
      uVar9 = 0x4922e1e;
      iVar3 = FUN_00b3d300();
      pvVar4 = (void *)FUN_00f67d90(iVar3);
      bVar1 = FUN_00c772c0(pvVar4,uVar9);
      if (!bVar1) {
        puVar10 = (undefined4 *)&DAT_00000001;
        uVar9 = 0x4922e1e;
        pvVar7 = (void *)0x0;
        iVar3 = 0;
        FUN_00475ab0(&stack0xffffffa8,0x22);
        pvVar4 = pvVar7;
        memcpy(pvVar7,"SPG_Story201EnteredUFOWreckPlanet",0x21);
        puVar8 = (undefined1 *)((int)pvVar7 + 0x21);
        *puVar8 = 0;
        pvVar7 = (void *)FUN_01002bd0();
        uVar5 = FUN_0100a7c0(pvVar7,pvVar4,puVar8,iVar3,in_stack_ffffffb4,uVar9,puVar10);
        if ((char)uVar5 != '\0') {
          piVar6 = (int *)FUN_00c5fd90();
          FUN_00ad7a30(local_30,piVar6);
          iVar3 = 0;
          puVar8 = local_30;
          in_stack_ffffffb4 = (undefined4 *)0x1838a3f5;
          pvVar4 = (void *)FUN_00b3d4d0();
          FUN_00ae09b0(pvVar4,in_stack_ffffffb4,puVar8,iVar3);
          FUN_00ad7ad0((int)local_30);
        }
      }
    }
    if (((*(int *)((int)this + 0x1f0) == 2) && (iVar3 = FUN_00970b30((int)this), iVar2 == iVar3)) &&
       (*(int *)((int)this + 0x1f0) != 3)) {
      *(undefined4 *)((int)this + 0x1f0) = 3;
      FUN_00c47d80((int)this);
    }
    iVar3 = FUN_00970b30((int)this);
    if (iVar2 == iVar3) {
      uVar9 = 0x4922e20;
      iVar2 = FUN_00b3d300();
      pvVar4 = (void *)FUN_00f67d90(iVar2);
      bVar1 = FUN_00c772c0(pvVar4,uVar9);
      if (!bVar1) {
        puVar10 = (undefined4 *)&DAT_00000001;
        uVar9 = 0x4922e20;
        pvVar7 = (void *)0x0;
        iVar2 = 0;
        FUN_00475ab0(&stack0xffffffa8,0x1e);
        pvVar4 = pvVar7;
        memcpy(pvVar7,"SPG_Story201EnteredRuinPlanet",0x1d);
        puVar8 = (undefined1 *)((int)pvVar7 + 0x1d);
        *puVar8 = 0;
        pvVar7 = (void *)FUN_01002bd0();
        uVar5 = FUN_0100a7c0(pvVar7,pvVar4,puVar8,iVar2,in_stack_ffffffb4,uVar9,puVar10);
        if ((char)uVar5 != '\0') {
          piVar6 = (int *)FUN_00c5fe00();
          FUN_00ad7a30(local_30,piVar6);
          iVar2 = 0;
          puVar8 = local_30;
          puVar10 = (undefined4 *)0x1838a3f5;
          pvVar4 = (void *)FUN_00b3d4d0();
          FUN_00ae09b0(pvVar4,puVar10,puVar8,iVar2);
          FUN_00ad7ad0((int)local_30);
        }
      }
    }
  }
  return;
}
#undef local_30

// FUN_00c60120 @ 0x00c60120 (SporeApp(V2).c:1347190) [frame, reloc_const]
void FUN_00c60120(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  if (*(int *)((int)this + 0x1f0) == 1) {
    if (((param_1 != 0) && (*(int *)(param_1 + 0x228) == 0x611a05f)) &&
       (*(int *)((int)this + 0x1f8) = *(int *)((int)this + 0x1f8) + -1,
       *(int *)((int)this + 0x1f8) < 1)) {
      FUN_00c5ed90(this,2);
      piVar2 = (int *)FUN_00c5fd90();
      FUN_00ad7a30(local_30,piVar2);
      iVar1 = 0;
      puVar5 = local_30;
      puVar4 = (undefined4 *)0x1838a3f5;
      pvVar3 = (void *)FUN_00b3d4d0();
      FUN_00ae09b0(pvVar3,puVar4,puVar5,iVar1);
      iVar1 = FUN_01002bd0();
      iVar1 = FUN_00a1ad60(iVar1);
      FUN_00ff3e80(iVar1);
      FUN_01041c50(((int)GIMG(0x1470064)),0x4922e1f,1);
      FUN_00c5f2c0((int)this);
      iVar1 = FUN_010666a0();
      FUN_01065d20(iVar1);
      FUN_00ad7ad0((int)local_30);
    }
  }
  else if (((*(int *)((int)this + 0x1f0) == 3) && (param_1 != 0)) &&
          ((*(int *)(param_1 + 0x228) == 0x611a05e &&
           (*(int *)((int)this + 0x1fc) = *(int *)((int)this + 0x1fc) + -1,
           *(int *)((int)this + 0x1fc) < 1)))) {
    FUN_00c5f280(this);
    local_3c[0] = 0.0;
    local_3c[1] = 0.0;
    local_3c[2] = 0.0;
    iVar1 = FUN_00fd9c60();
    FUN_0102f660(*(void **)(iVar1 + 0x160),local_3c);
    FUN_0102b4f0(3,local_3c);
    piVar2 = (int *)FUN_00c5fe00();
    FUN_00ad7a30(local_30,piVar2);
    iVar1 = 0;
    puVar5 = local_30;
    puVar4 = (undefined4 *)0x1838a3f5;
    pvVar3 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(pvVar3,puVar4,puVar5,iVar1);
    iVar1 = FUN_01002bd0();
    iVar1 = FUN_00a1ad60(iVar1);
    FUN_00ff3e80(iVar1);
    FUN_01041c50(((int)GIMG(0x1470080)),0x4922e21,1);
    FUN_00ad7ad0((int)local_30);
    return;
  }
  return;
}
#undef local_3c
#undef local_30

// FUN_00c606e0 @ 0x00c606e0 (SporeApp(V2).c:1347253)
undefined4 * FUN_00c606e0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x1f5) = 0;
  *param_1 = &PTR_FUN_01470120;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_01470110;
  return param_1;
}

// FUN_00c608d0 @ 0x00c608d0 (SporeApp(V2).c:1347268) [vcall_this]
void FUN_00c608d0(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x43f2583);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x490d429);
  return;
}

// FUN_00c60930 @ 0x00c60930 (SporeApp(V2).c:1347282) [vcall_this]
void FUN_00c60930(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x43f2583);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x490d429);
  return;
}

// FUN_00c60990 @ 0x00c60990 (SporeApp(V2).c:1347296) [vcall_this]
undefined4 FUN_00c60990(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0xc))((void *)(param_1 + 0xc), 0x70a2863c);
    return uVar1;
  }
  return 0;
}

// FUN_00c609b0 @ 0x00c609b0 (SporeApp(V2).c:1347310) [vcall_this]
undefined4 FUN_00c609b0(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0xc))((void *)(param_1 + 0xc), 0x30fc270b);
    return uVar1;
  }
  return 0;
}

// FUN_00c609d0 @ 0x00c609d0 (SporeApp(V2).c:1347324) [vcall_this]
undefined1 FUN_00c609d0(int param_1)
{
  char cVar1;
  int iVar2;
  int *this;
  int iVar3;
  int *piVar4;
  undefined1 local_5;
  int local_4;
  
  iVar2 = FUN_01002bd0();
  this = (int *)FUN_00a1ad60(iVar2);
  if (this != (int *)0x0) {
    local_4 = (*(int *)(param_1 + 0x198) - *(int *)(param_1 + 0x194)) / 0xc;
    local_5 = 0;
    if (0 < local_4) {
      iVar2 = 0;
      do {
        piVar4 = (int *)(*(int *)(param_1 + 0x194) + iVar2);
        cVar1 = (**(code **)(*this + 0x74))((void *)(this), piVar4);
        if (((cVar1 != '\0') && (iVar3 = FUN_00ff3d40(this,piVar4), iVar3 != 0)) &&
           (iVar3 = FUN_00a02d30(iVar3), 0 < iVar3)) {
          local_5 = 1;
        }
        iVar2 = iVar2 + 0xc;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    return local_5;
  }
  return 0;
}

// FUN_00c60a70 @ 0x00c60a70 (SporeApp(V2).c:1347362) [ci_lift, frame, vcall_this]
undefined4 FUN_00c60a70_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0xd7a6baad);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0xffffffff;
}
#undef local_4

// FUN_00c60ab0 @ 0x00c60ab0 (SporeApp(V2).c:1347383) [frame, vcall_this]
int FUN_00c60ab0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    puVar3 = (undefined4 *)0xe51c23d2;
    local_4 = param_1;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xe51c23d2,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)puVar3 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(puVar3);
      if (*piVar2 != -1) {
        return *piVar2;
      }
    }
  }
  return 3;
}
#undef local_4

// FUN_00c60af0 @ 0x00c60af0 (SporeApp(V2).c:1347407) [code_label, frame, regvars, vcall_this]
uint FUN_00c60af0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c60b41();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint in_EAX;
  int *piVar8;
  uint3 uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  if (*(int *)(param_1 + 0x1f0) != 1) {
    return in_EAX & 0xffffff00;
  }
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar7 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xe51c23d2,&local_10);
    if ((cVar7 != '\0') && (*(short *)((int)local_10 + 0x12) == 9)) {
      piVar8 = FUN_0041e990(local_10);
      iVar10 = *piVar8;
      if (iVar10 != -1) goto LAB_00c60b41;
    }
  }
  iVar10 = 3;
LAB_00c60b41: ;
  iVar14 = 0;
  iVar12 = 0x6d60a1cc;
  puVar11 = local_c;
  iVar13 = iVar10;
  FUN_00b3d430();
  piVar8 = (int *)FUN_00bbc870(puVar11,iVar13,iVar12,iVar14);
  if (((*piVar8 != DAT_01693170) || (piVar8[1] != DAT_01693174)) ||
     (bVar4 = false, piVar8[2] != DAT_01693178)) {
    bVar4 = true;
  }
  iVar14 = 0;
  iVar12 = 0x29c388a;
  puVar11 = local_c;
  iVar13 = iVar10;
  FUN_00b3d430();
  piVar8 = (int *)FUN_00bbc870(puVar11,iVar13,iVar12,iVar14);
  if (((*piVar8 != DAT_01693170) || (piVar8[1] != DAT_01693174)) ||
     (bVar2 = false, piVar8[2] != DAT_01693178)) {
    bVar2 = true;
  }
  iVar12 = 0;
  iVar13 = 0x3a8be428;
  puVar11 = local_c;
  FUN_00b3d430();
  piVar8 = (int *)FUN_00bbc870(puVar11,iVar10,iVar13,iVar12);
  if (((*piVar8 != DAT_01693170) || (piVar8[1] != DAT_01693174)) ||
     (bVar3 = false, piVar8[2] != DAT_01693178)) {
    bVar3 = true;
  }
  bVar1 = false;
  bVar5 = false;
  bVar6 = false;
  iVar10 = FUN_01002bd0();
  piVar8 = (int *)FUN_00a1ad60(iVar10);
  iVar13 = (**(code **)(*piVar8 + 0x5c))((void *)(piVar8));
  iVar12 = 0;
  iVar10 = iVar13;
  if (0 < iVar13) {
    do {
      iVar14 = (**(code **)(*piVar8 + 0x60))((void *)(piVar8), iVar12);
      iVar10 = 0;
      if (iVar14 != 0) {
        iVar14 = (**(code **)(*(int *)(iVar14 + 0xc) + 0xc))((void *)(iVar14 + 0xc), 0x70a2863c);
        iVar10 = 0;
        if (iVar14 != 0) {
          iVar10 = FUN_00b8f860(iVar14);
          if (iVar10 == 0x29c388a) {
            bVar5 = true;
          }
          else if (iVar10 == 0x3a8be428) {
            bVar6 = true;
          }
          else if (iVar10 == 0x6d60a1cc) {
            bVar1 = true;
          }
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar13);
  }
  uVar9 = (uint3)((uint)iVar10 >> 8);
  if (((bVar4) || (bVar1)) && (((bVar2 || (bVar5)) && ((bVar3 || (bVar6)))))) {
    return (uint)uVar9 << 8;
  }
  return CONCAT31(uVar9,1);
}
#undef local_10
#undef local_c

// FUN_00c60cc0 @ 0x00c60cc0 (SporeApp(V2).c:1347510) [code_label, frame, regvars, vcall_this]
uint FUN_00c60cc0(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00c60d0e();
  byte bVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  uint in_EAX;
  int *piVar5;
  uint uVar6;
  undefined3 extraout_var;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(uint, [3], 0x18)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  if (*(int *)(param_1 + 0x1f0) != 2) return in_EAX & 0xffffff00;
  if (((*(int **)(param_1 + 0x180) == (int *)0x0) ||
      (cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xe51c23d2,&local_24),
      cVar3 == '\0')) || (*(short *)((int)local_24 + 0x12) != 9)) {
LAB_00c60d0e: ;
    iVar7 = 3;
  }
  else {
    piVar5 = FUN_0041e990(local_24);
    iVar7 = *piVar5;
    if (iVar7 == -1) goto LAB_00c60d0e;
  }
  iVar10 = 0;
  iVar9 = 0;
  puVar8 = local_18;
  iVar11 = iVar7;
  FUN_00b3d430();
  piVar5 = (int *)FUN_00bbc950(puVar8,iVar11,iVar9,iVar10);
  if (((*piVar5 == DAT_01693170) && (piVar5[1] == DAT_01693174)) && (piVar5[2] == DAT_01693178)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 1;
  }
  iVar10 = 0;
  iVar9 = 1;
  puVar8 = auStack_c;
  iVar11 = iVar7;
  FUN_00b3d430();
  piVar5 = (int *)FUN_00bbc950(puVar8,iVar11,iVar9,iVar10);
  if (((*piVar5 == DAT_01693170) && (piVar5[1] == DAT_01693174)) && (piVar5[2] == DAT_01693178)) {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  iVar11 = 0;
  puVar8 = auStack_c;
  iStack_20 = (uint)bVar1 + (uint)bVar2;
  FUN_00b3d430();
  piVar5 = (int *)FUN_00bbca30(puVar8,iVar7,iVar11);
  if (((*piVar5 == DAT_01693170) && (piVar5[1] == DAT_01693174)) && (piVar5[2] == DAT_01693178)) {
    iStack_1c = 0;
  }
  else {
    iStack_1c = 1;
  }
  iStack_28 = 0;
  local_24 = (undefined4 *)0x0;
  iVar7 = FUN_01002bd0();
  piVar5 = (int *)FUN_00a1ad60(iVar7);
  uVar6 = (**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
  iVar7 = 0;
  in_EAX = uVar6;
  if (0 < (int)uVar6) {
    do {
      iVar11 = (**(code **)(*piVar5 + 0x60))((void *)(piVar5), iVar7);
      in_EAX = 0;
      if (iVar11 != 0) {
        iVar11 = (**(code **)(*(int *)(iVar11 + 0xc) + 0xc))((void *)(iVar11 + 0xc), 0x30fc270b);
        in_EAX = 0;
        if (iVar11 != 0) {
          bVar4 = FUN_00ac0c30(iVar11);
          if (bVar4) {
            iStack_28 = iStack_28 + 1;
          }
          bVar4 = FUN_00ac0c50(iVar11);
          in_EAX = CONCAT31(extraout_var,bVar4);
          if (bVar4) {
            local_24 = (undefined4 *)((int)local_24 + 1);
          }
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar6);
  }
  if ((iStack_28 + iStack_20 < 2) || (in_EAX = (int)local_24 + iStack_1c, (int)in_EAX < 1)) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef iStack_28
#undef local_24
#undef iStack_20
#undef iStack_1c
#undef local_18
#undef auStack_c

// FUN_00c60e90 @ 0x00c60e90 (SporeApp(V2).c:1347618) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00c60e90_ghidra(int *param_1)
{
  undefined4 stack0xffffffb8;
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint in_stack_ffffffb8;
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00c45b40((int)param_1);
    if (iVar2 != 0x2ca33bdb) {
      piVar3 = (int *)FUN_00c474b0(param_1,iVar2);
      if (piVar3 != (int *)0x0) {
        FUN_00c47180(param_1,piVar3);
      }
      iVar2 = FUN_00970b30((int)param_1);
      if (iVar2 == 0) {
        FUN_00c60a70(param_1,unaff_EDI,unaff_ESI,in_stack_ffffffb8);
        FUN_00ba7bd0((undefined4 *)&stack0xffffffb8);
        piVar3 = (int *)FUN_00c47e20(param_1,(uint *)&stack0xffffffb8);
        if (piVar3 == (int *)0x0) {
          uVar1 = FUN_00ba8220((int)&stack0xffffffb8);
          goto LAB_00c60f44;
        }
        FUN_00c47180(param_1,piVar3);
        FUN_00ba8220((int)&stack0xffffffb8);
      }
    }
    uVar1 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
    if ((char)uVar1 != '\0') {
      FUN_00c4a0c0(param_1);
      uVar4 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
LAB_00c60f44: ;
  return uVar1 & 0xffffff00;
}

// FUN_00c61070 @ 0x00c61070 (SporeApp(V2).c:1347663) [ci_lift]
void FUN_00c61070_ghidra(void *this, int *param_1)
{
  void *this_00;
  int iVar1;
  int iVar2;
  
  this_00 = (void *)((int)this + 0x14c);
  if ((*(int *)((int)this + 0x14c) == *(int *)((int)this + 0x150)) &&
     (*(int *)((int)this + 0x78) == -0x27affa17)) {
    switch(*(undefined4 *)((int)this + 0x1f0)) {
    case 0: ;
      if (*(char *)((int)this + 500) != '\0') {
        FUN_00c487d0(this);
        FUN_0057cb60(this_00,param_1);
        return;
      }
      iVar1 = FUN_01021080();
      if (iVar1 == 1) {
        iVar1 = FUN_010212a0();
        if (iVar1 != 0) {
          iVar2 = FUN_00970b30((int)this);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_00970b30((int)this);
            iVar2 = *(int *)(iVar2 + 0x13c);
          }
          if (iVar1 == iVar2) {
            FUN_00c487d0(this);
            FUN_0057cb60(this_00,param_1);
            return;
          }
        }
        iVar1 = FUN_01021240();
        iVar2 = FUN_00970b30((int)this);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00970b30((int)this);
          iVar2 = FUN_00b8de30(*(int *)(iVar2 + 0x13c));
        }
        if ((iVar1 != 0) && (iVar1 == iVar2)) {
          FUN_00c487d0(this);
          FUN_0057cb60(this_00,param_1);
          return;
        }
      }
      else {
        iVar1 = FUN_01021080();
        if ((iVar1 == 0) && (iVar1 = FUN_010212a0(), iVar1 != 0)) {
          iVar2 = FUN_00970b30((int)this);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_00970b30((int)this);
            iVar2 = *(int *)(iVar2 + 0x13c);
          }
          if (iVar1 == iVar2) {
            FUN_00c487d0(this);
            FUN_0057cb60(this_00,param_1);
            return;
          }
        }
      }
      break;
    case 1: ;
      iVar1 = FUN_01021080();
      if ((iVar1 == 0) && (iVar1 = FUN_010212a0(), iVar1 != 0)) {
        iVar2 = FUN_00970b30((int)this);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00970b30((int)this);
          iVar2 = *(int *)(iVar2 + 0x13c);
        }
        if (iVar1 == iVar2) {
          FUN_00c487d0(this);
          FUN_0057cb60(this_00,param_1);
          return;
        }
      }
      break;
    case 2: ;
      iVar1 = FUN_01021080();
      if ((iVar1 == 0) && (iVar1 = FUN_010212a0(), iVar1 != 0)) {
        iVar2 = FUN_00970b30((int)this);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00970b30((int)this);
          iVar2 = *(int *)(iVar2 + 0x13c);
        }
        if (iVar1 == iVar2) {
          FUN_00c487d0(this);
          FUN_0057cb60(this_00,param_1);
          return;
        }
      }
      break;
    case 3: ;
      if (*(char *)((int)this + 0x1f5) != '\0') {
        FUN_00c487d0(this);
        FUN_0057cb60(this_00,param_1);
        return;
      }
      FUN_00c487d0(this);
      FUN_0057cb60(this_00,param_1);
      return;
    }
  }
  FUN_00c48d40(this,param_1);
  return;
}

// FUN_00c61390 @ 0x00c61390 (SporeApp(V2).c:1347785) [code_label, frame, vcall_this]
void FUN_00c61390(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  char *pcVar4;
  int *piVar5;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  iVar2 = FUN_00970b30((int)this);
  iVar3 = FUN_01021260();
  if ((iVar3 == iVar2) && (iVar2 = FUN_01021080(), iVar2 == 0)) {
    this_00 = (void *)FUN_00b3d300();
    pcVar4 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    FUN_00ba95a0(&local_14,(int *)(pcVar4 + 4));
    for (piVar5 = local_14; piVar1 = local_14, piVar5 != local_10; piVar5 = piVar5 + 1) {
      if ((void *)*piVar5 != (void *)0x0) {
        FUN_00bdc4a0((void *)*piVar5,param_1);
      }
    }
    for (; piVar1 < local_10; piVar1 = piVar1 + 1) {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
    }
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return;
}
#undef local_14
#undef local_10

// FUN_00c61450 @ 0x00c61450 (SporeApp(V2).c:1347823) [vcall_this]
void FUN_00c61450(void *this, uint param_1, int param_2)
{
  int *this_00;
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 < 0x248976b) {
    if (param_1 != 0x248976a) {
      if (param_1 == 0x248975f) {
        if (*(int *)((int)this + 0x44) != -0x27affa17) goto LAB_00c614f1;
        if (*(int *)((int)this + 0x1bc) == 0) {
          FUN_00c46160((int)this + -0x34);
        }
        goto LAB_00c614a9;
      }
      if (param_1 != 0x2489766) {
        FUN_00c4a6b0(this,param_1,param_2);
        return;
      }
    }
  }
  else {
    if (param_1 == 0x43f2583) {
LAB_00c614a9: ;
      if (*(int *)((int)this + 0x44) == -0x27affa17) {
        this_00 = (int *)((int)this + -0x34);
        iVar2 = FUN_00970b30((int)this_00);
        iVar3 = FUN_01021260();
        if (iVar3 == iVar2) {
          cVar1 = (**(code **)(*this_00 + 0xf8))((void *)(this_00));
          if (cVar1 == '\0') {
            FUN_00c47d80((int)this_00);
            FUN_00c61390(this_00,*(int *)((int)this + 0x1bc) == 3);
          }
        }
      }
      goto LAB_00c614f1;
    }
    if (param_1 != 0x490d429) goto LAB_00c614f1;
  }
  if (*(int *)((int)this + 0x44) == -0x27affa17) {
    cVar1 = (**(code **)(*(int *)((int)this + -0x34) + 0xf8))((void *)((int)this + -0x34));
    if (cVar1 == '\0') {
      FUN_00c47d80((int)this + -0x34);
      FUN_00c4a6b0(this,param_1,param_2);
      return;
    }
  }
LAB_00c614f1: ;
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}

// FUN_00c61550 @ 0x00c61550 (SporeApp(V2).c:1347880)
void FUN_00c61550(int *param_1)
{
  FUN_00c46590(param_1);
  FUN_00c61390(param_1,'\0');
  return;
}

// FUN_00c61570 @ 0x00c61570 (SporeApp(V2).c:1347890) [vcall_this]
void FUN_00c61570(int *param_1)
{
  if (param_1[0x7c] != 4) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 4) {
      if (param_1[0x1e] == -0x27affa17) {
        FUN_00c61390(param_1,'\0');
      }
      param_1[0x7c] = 4;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c61ba0 @ 0x00c61ba0 (SporeApp(V2).c:1347911)
void FUN_00c61ba0(int *param_1)
{
  sys_gui();
  FUN_00c61570(param_1);
  return;
}

// FUN_00c61bb0 @ 0x00c61bb0 (SporeApp(V2).c:1347921)
undefined4 * FUN_00c61bb0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  *param_1 = &PTR_FUN_01470328;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_01470318;
  return param_1;
}

// FUN_00c61d10 @ 0x00c61d10 (SporeApp(V2).c:1347936) [vcall_this]
void FUN_00c61d10(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x38cf2fc);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x38cf2fb);
  return;
}

// FUN_00c61d40 @ 0x00c61d40 (SporeApp(V2).c:1347947) [vcall_this]
void FUN_00c61d40(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x38cf2fc);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x38cf2fb);
  return;
}

// FUN_00c61d70 @ 0x00c61d70 (SporeApp(V2).c:1347958) [ci_lift, regvars]
undefined4 FUN_00c61d70_ghidra(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  void *this;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  FUN_006a12a0((int *)param_1[0x60],0x6d03cf73,param_1 + 0x7d,unaff_EDI,unaff_ESI);
  iVar2 = FUN_01002bd0();
  this = (void *)FUN_00bfc5f0(iVar2);
  iVar2 = FUN_00fe6770(this,(float)param_1[0x7d]);
  param_1[0x7e] = iVar2;
  uVar1 = FUN_00c4a0c0(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00c61e20 @ 0x00c61e20 (SporeApp(V2).c:1347982)
void FUN_00c61e20(void *this, uint param_1, int param_2)
{
  if (param_1 == 0x38cf2fb) {
    FUN_00c47d80((int)this + -0x34);
  }
  else if ((param_1 == 0x38cf2fc) && (*(int *)(param_2 + 8) == *(int *)((int)this + 0x1c0))) {
    FUN_00c4b760((int *)((int)this + -0x34));
    FUN_00c4a6b0(this,0x38cf2fc,param_2);
    return;
  }
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}

// FUN_00c61e80 @ 0x00c61e80 (SporeApp(V2).c:1347999) [ci_lift]
undefined4 FUN_00c61e80_ghidra(void *this, int param_1, undefined4 *param_2)
{
  int iVar1;
  void *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_01002bd0();
  this_00 = (void *)FUN_00bfc5f0(iVar1);
  if (param_1 == -0x1a711e94) {
    puVar2 = FUN_0041e050(param_2,&_Format_013f01bc);
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  if (param_1 == -0x2b7eb123) {
    FUN_00fe6770(this_00,*(float *)((int)this + 500));
    FUN_00fe66f0(this_00,*(float *)((int)this + 500));
    puVar2 = FUN_0041e050(param_2,&_Format_013f01bc);
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  uVar3 = FUN_00c491c0(this,param_1,param_2);
  return uVar3;
}

// FUN_00c61f20 @ 0x00c61f20 (SporeApp(V2).c:1348025)
undefined4 * FUN_00c61f20(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  *(undefined1 *)((int)param_1 + 0x1fd) = 0;
  *param_1 = &PTR_FUN_01470538;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_01470528;
  return param_1;
}

// FUN_00c62080 @ 0x00c62080 (SporeApp(V2).c:1348042) [vcall_this]
void FUN_00c62080(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092c1);
  return;
}

// FUN_00c620a0 @ 0x00c620a0 (SporeApp(V2).c:1348052) [vcall_this]
void FUN_00c620a0(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092c1);
  return;
}

// FUN_00c620c0 @ 0x00c620c0 (SporeApp(V2).c:1348062)
uint FUN_00c620c0(void *this, int param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 500);
  if (uVar1 == 0x82af541) {
    return (uint)(param_1 == 0x82af541);
  }
  if (uVar1 != 0x7ecbe6f5) {
    return uVar1 & 0xffffff00;
  }
  return (uint)(param_1 == 0x7ecbe6f5);
}

// FUN_00c62100 @ 0x00c62100 (SporeApp(V2).c:1348079) [ci_lift, vcall_this]
void FUN_00c62100_ghidra(int *param_1)
{
  void *this;
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1[0x7c] == 0) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    if (param_1[0x1e] == -0x2139b559) {
      uVar2 = 0x131a9f54;
      uVar1 = 0xe737105a;
      this = (void *)FUN_00b3d3e0();
      FUN_00dd8640(this,uVar1,uVar2);
    }
  }
  return;
}

// FUN_00c62170 @ 0x00c62170 (SporeApp(V2).c:1348106)
void FUN_00c62170(int *param_1)
{
  sys_gui();
  FUN_00c62100(param_1);
  return;
}

// FUN_00c62180 @ 0x00c62180 (SporeApp(V2).c:1348116) [ci_lift, frame, regvars]
void FUN_00c62180_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uVar1 = FUN_006a1250(*(int **)((int)this + 0x180),0x6d03cf71,&local_18,unaff_EDI,unaff_ESI);
  if ((char)uVar1 != '\0') {
    *param_1 = local_18;
  }
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uVar1 = FUN_006a1250(*(int **)((int)this + 0x180),0x6d03cf72,&local_c,unaff_EDI,unaff_ESI);
  if ((char)uVar1 != '\0') {
    *param_2 = local_c;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c62200 @ 0x00c62200 (SporeApp(V2).c:1348148) [ci_lift, vcall_this]
undefined4 FUN_00c62200_ghidra(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  (**(code **)(*param_1 + 0x16c))((void *)(param_1));
  FUN_00c62180(param_1,param_1 + 0x7d,param_1 + 0x7e);
  FUN_00c4a0c0(param_1);
  uVar1 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00c62370 @ 0x00c62370 (SporeApp(V2).c:1348166)
undefined4 * FUN_00c62370(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *param_1 = &PTR_FUN_01470750;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_01470740;
  return param_1;
}

// FUN_00c624c0 @ 0x00c624c0 (SporeApp(V2).c:1348180) [ci_lift, vcall_this]
uint FUN_00c624c0_ghidra(int *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
    if ((char)uVar1 != '\0') {
      FUN_00c4a0c0(param_1);
      uVar2 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00c62500 @ 0x00c62500 (SporeApp(V2).c:1348200) [vcall_this]
void FUN_00c62500(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092d1);
  return;
}

// FUN_00c62520 @ 0x00c62520 (SporeApp(V2).c:1348210) [vcall_this]
void FUN_00c62520(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092d1);
  return;
}

// FUN_00c62540 @ 0x00c62540 (SporeApp(V2).c:1348220) [reloc_const]
void FUN_00c62540(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)((int)this + 500) != '\0') {
    iVar1 = FUN_00b3d4a0();
    uVar2 = FUN_00ae9390(iVar1);
    if ((char)uVar2 == '\0') {
      *(undefined1 *)((int)this + 500) = 0;
      FUN_01041c50(((int)GIMG(0x147091c)),0xf6691319,1);
    }
  }
  FUN_00c478b0(this,param_1);
  return;
}

// FUN_00c626d0 @ 0x00c626d0 (SporeApp(V2).c:1348240) [vcall_this]
void FUN_00c626d0(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x56690bb);
  return;
}

// FUN_00c626f0 @ 0x00c626f0 (SporeApp(V2).c:1348250) [vcall_this]
void FUN_00c626f0(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x56690bb);
  return;
}

// FUN_00c62710 @ 0x00c62710 (SporeApp(V2).c:1348260)
undefined4 FUN_00c62710(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x20c) - *(int *)(param_1 + 0x208);
  uVar1 = 0;
  iVar2 = 0;
  if (0 < iVar3) {
    while (*(char *)(*(int *)(param_1 + 0x208) + iVar2) != '\0') {
      iVar2 = iVar2 + 1;
      if (iVar3 <= iVar2) {
        return uVar1;
      }
    }
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 500) + iVar2 * 0xc);
  }
  return uVar1;
}

// FUN_00c62880 @ 0x00c62880 (SporeApp(V2).c:1348284)
undefined4 * FUN_00c62880(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  *param_1 = &PTR_FUN_01470968;
  param_1[1] = &PTR_LAB_01470958;
  param_1[0xd] = &PTR_LAB_01470948;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  return param_1;
}

// FUN_00c62930 @ 0x00c62930 (SporeApp(V2).c:1348303)
undefined4 * FUN_00c62930(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x208);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 500);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c62990 @ 0x00c62990 (SporeApp(V2).c:1348328) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00c62990_ghidra(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd0;
  int iVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  undefined4 uVar5;
#define aiStack_20 GHIDRA_FARR(int, [6], 0x20)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  iVar1 = param_1;
  if ((param_1 == 0x581c7d4c) && (iVar2 = FUN_00c62710((int)this), iVar2 != 0)) {
    piVar3 = (int *)PropertyManager();
    uVar5 = 0x30608f0b;
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar2,0x30608f0b,&param_1);
    FUN_006b5060(aiStack_20);
    FUN_006a1360(piStack_8,0x3068d95d,aiStack_20,iVar2,uVar5);
    psVar4 = (short *)SP_cString_c_str((int)aiStack_20);
    FUN_00579a90(&stack0xffffffd0,psVar4);
    if (&stack0xffffffd0 != puStack_4) {
      FUN_00423650(puStack_4,(void *)0x0,(undefined2 *)0x0);
    }
    uVar5 = SP_cString_cString(aiStack_20);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  uVar5 = FUN_00c491c0(this,iVar1,param_2);
  return uVar5;
}
#undef aiStack_20
#undef piStack_8
#undef puStack_4

// FUN_00c62a80 @ 0x00c62a80 (SporeApp(V2).c:1348361) [frame, vcall_this]
void FUN_00c62a80(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), 0xc924ebff);
  if ((*(ushort *)(puVar1 + 4) & 0x30) == 0) {
    puVar3 = (undefined4 *)(-(uint)(*(short *)((int)puVar1 + 0x12) != 0) & (uint)puVar1);
    uVar2 = (uint)(*(short *)((int)puVar1 + 0x12) != 0);
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
    uVar2 = puVar1[2];
  }
  if (0 < (int)uVar2) {
    do {
      puVar1 = *(undefined4 **)(param_1 + 0x1f8);
      uStack_10 = *puVar3;
      uStack_c = 0;
      uStack_8 = 0;
      if (puVar1 < *(undefined4 **)(param_1 + 0x1fc)) {
        *(undefined4 **)(param_1 + 0x1f8) = puVar1 + 3;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uStack_10;
          puVar1[1] = 0;
          puVar1[2] = 0;
        }
      }
      else {
        FUN_004e3e10((void *)(param_1 + 500),puVar1,&uStack_10);
      }
      puVar3 = puVar3 + 3;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00c62b30 @ 0x00c62b30 (SporeApp(V2).c:1348406) [ci_lift, frame, vcall_this]
undefined4 FUN_00c62b30_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined1 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
#define uStack_49 GHIDRA_FVAR(undefined1, 0x49)
#define auStack_48 GHIDRA_FARR(uint, [3], 0x48)
#define uStack_3c GHIDRA_FVAR(undefined1, 0x3c)
#define uStack_3b GHIDRA_FVAR(undefined1, 0x3b)
#define uStack_3a GHIDRA_FVAR(undefined1, 0x3a)
#define uStack_39 GHIDRA_FVAR(undefined1, 0x39)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar2 = FUN_00c4ad50(param_1);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  (**(code **)(*param_1 + 0x16c))((void *)(param_1));
  FUN_00c62a80((int)param_1);
  iVar4 = (param_1[0x7e] - param_1[0x7d]) / 0xc;
  if (0 < iVar4) {
    do {
      puVar1 = (undefined1 *)param_1[0x83];
      uStack_49 = 0;
      if (puVar1 < (undefined1 *)param_1[0x84]) {
        param_1[0x83] = (int)(puVar1 + 1);
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = 0;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013740(param_1 + 0x82,puVar1,&uStack_49);
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = FUN_00970b30((int)param_1);
  if (iVar4 == 0) {
    auStack_48[1] = 0x3f;
    auStack_48[2] = 0x3f;
    uStack_38 = 0xf;
    uStack_34 = 0xf;
    uStack_3c = 0;
    uStack_3b = 0;
    uStack_3a = 0;
    uStack_39 = 1;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    iStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_30 = 7;
    uStack_2c = 3;
    auStack_48[0] = 0x38;
    piVar3 = (int *)FUN_00c47e20(param_1,auStack_48);
    if (piVar3 == (int *)0x0) {
      if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
        FUN_00f47380(iStack_14);
      }
      if ((uStack_28 != 0) && (*(int *)(uStack_28 - 4) != 0)) {
        uStack_28 = FUN_00f47380(uStack_28);
      }
      return uStack_28 & 0xffffff00;
    }
    FUN_00c47180(param_1,piVar3);
    if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
      FUN_00f47380(iStack_14);
    }
    if ((uStack_28 != 0) && (*(int *)(uStack_28 - 4) != 0)) {
      FUN_00f47380(uStack_28);
    }
  }
  FUN_00c4a0c0(param_1);
  uVar2 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef uStack_49
#undef auStack_48
#undef uStack_3c
#undef uStack_3b
#undef uStack_3a
#undef uStack_39
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_14
#undef uStack_10
#undef uStack_c

// FUN_00c62cb0 @ 0x00c62cb0 (SporeApp(V2).c:1348497)
void FUN_00c62cb0(int *param_1)
{
  FUN_00c466d0(param_1);
  FUN_00c62a80((int)param_1);
  return;
}

// FUN_00c62cc0 @ 0x00c62cc0 (SporeApp(V2).c:1348507)
undefined4 * FUN_00c62cc0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  *param_1 = &PTR_FUN_01470b80;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_01470b6c;
  param_1[0x7e] = 0xffffffff;
  return param_1;
}

// FUN_00c62e20 @ 0x00c62e20 (SporeApp(V2).c:1348523) [vcall_this]
void FUN_00c62e20(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3337cbb);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489766);
  return;
}

// FUN_00c62e70 @ 0x00c62e70 (SporeApp(V2).c:1348536) [vcall_this]
void FUN_00c62e70(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3337cbb);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489766);
  return;
}

// FUN_00c62ed0 @ 0x00c62ed0 (SporeApp(V2).c:1348549) [ci_lift]
void FUN_00c62ed0_ghidra(int *param_1)
{
  bool bVar1;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7c]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      FUN_00c487d0(param_1);
      return;
    case 3: ;
      FUN_00c487d0(param_1);
    }
  }
  return;
}

// FUN_00c62f60 @ 0x00c62f60 (SporeApp(V2).c:1348575) [ci_lift]
void FUN_00c62f60_ghidra(int *param_1)
{
  bool bVar1;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7c]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      FUN_00c487d0(param_1);
      return;
    case 3: ;
      FUN_00c487d0(param_1);
    }
  }
  return;
}

// FUN_00c62ff0 @ 0x00c62ff0 (SporeApp(V2).c:1348601) [ci_lift, code_label]
float10 FUN_00c62ff0_ghidra(int param_1, int param_2, char *param_3)
{
  extern uint LAB_00c630d0();
  extern uint LAB_00c63117();
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  float10 fVar11;
  
  iVar1 = param_2;
  fVar11 = FUN_00c44d00(param_2,param_3);
  if (fVar11 <= (float10)0) {
    return fVar11;
  }
  iVar3 = FUN_00b8de30(param_2);
  uVar4 = FUN_00b1fdb0(iVar3);
  pvVar5 = (void *)FUN_00b3d2a0();
  pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
  if (((pvVar5 == (void *)0x0) || (pvVar5 == *(void **)(param_1 + 0x90))) ||
     (pvVar6 = (void *)FUN_01021300(), pvVar5 == pvVar6)) {
    return (float10)0;
  }
  pvVar6 = (void *)FUN_00b3d2c0();
  piVar7 = FUN_00c451e0(param_1);
  fVar11 = FUN_00d00a10(pvVar6,*(float **)((int)pvVar5 + 0x84),(int *)piVar7[0x21],(int *)0x0);
  if ((float10)0 < fVar11) {
    return (float10)0;
  }
  if ((*(int *)(param_1 + 0x78) == -0x4e64721d) && (iVar3 = FUN_00c317a0((int)pvVar5), 0 < iVar3)) {
LAB_00c630d0: ;
    return (float10)0;
  }
  iVar10 = 0;
  iVar3 = FUN_00b8de30(param_2);
  piVar8 = FUN_00bba790(iVar3);
  piVar7 = (int *)*piVar8;
  piVar8 = (int *)piVar8[1];
  if (piVar7 != piVar8) {
    do {
      uVar9 = FUN_00c70150(*piVar7,(int)pvVar5,'\0');
      if ((char)uVar9 != '\0') {
        iVar10 = iVar10 + 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != piVar8);
    if (1 < iVar10) goto LAB_00c630d0;
  }
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    return (float10)1;
  }
  FUN_00b3d430();
  bVar2 = FUN_00bbe5c0(param_2);
  if (bVar2) {
    iVar3 = FUN_00c31730(pvVar5);
    param_2 = 1;
    if (iVar3 != iVar1) goto LAB_00c63117;
  }
  param_2 = 0;
LAB_00c63117: ;
  return (float10)param_2;
}

// FUN_00c63130 @ 0x00c63130 (SporeApp(V2).c:1348671) [vcall_this]
void FUN_00c63130(int *param_1)
{
  if (param_1[0x7c] == 0) {
    (**(code **)(*param_1 + 0x70))((void *)(param_1));
    if (param_1[0x7c] != 2) {
      param_1[0x7c] = 2;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c63170 @ 0x00c63170 (SporeApp(V2).c:1348689) [vcall_this]
void FUN_00c63170(int *param_1)
{
  if (param_1[0x7c] == 0) {
    (**(code **)(*param_1 + 0x70))((void *)(param_1));
    if (param_1[0x7c] != 3) {
      param_1[0x7c] = 3;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c631b0 @ 0x00c631b0 (SporeApp(V2).c:1348707) [vcall_this]
void FUN_00c631b0(int *param_1)
{
  if (param_1[0x7c] == 0) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c631f0 @ 0x00c631f0 (SporeApp(V2).c:1348725)
int FUN_00c631f0(void *this, int param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int local_c;
  
  iVar2 = FUN_00c478b0(this,param_1);
  if ((iVar2 != 3) || (*(int *)((int)this + 0x1f0) != 0)) {
    return iVar2;
  }
  iVar2 = FUN_01021080();
  if (iVar2 != 0) {
    return 3;
  }
  iVar2 = FUN_00970b30((int)this);
  iVar3 = FUN_01021260();
  if (iVar3 == iVar2) {
    if (*(char *)((int)this + 0x1fc) != '\0') {
      bVar1 = false;
      local_c = 0;
      iVar2 = FUN_00970b30((int)this);
      iVar2 = FUN_00c710c0(iVar2);
      if (0 < iVar2) {
        do {
          iVar3 = local_c;
          pvVar4 = (void *)FUN_00970b30((int)this);
          iVar3 = FUN_00c71030(pvVar4,iVar3);
          iVar8 = 0;
          iVar7 = *(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c) >> 2;
          if (0 < iVar7) {
            do {
              uVar5 = FUN_00ff0760(*(int *)(*(int *)(iVar3 + 0x3c) + iVar8 * 4));
              if (0 < (int)uVar5) {
                bVar1 = true;
                break;
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar7);
          }
          local_c = local_c + 1;
        } while (local_c < iVar2);
        if (bVar1) {
          return 3;
        }
      }
      FUN_00c631b0(this);
      return 3;
    }
    cVar9 = '\0';
    piVar6 = FUN_00c452a0((int)this);
    pvVar4 = (void *)FUN_00970b30((int)this);
    uVar5 = FUN_00c70b20(pvVar4,(int)piVar6,cVar9);
    if ((char)uVar5 == '\0') {
      FUN_00c631b0(this);
    }
  }
  return 3;
}

// FUN_00c63330 @ 0x00c63330 (SporeApp(V2).c:1348794) [vcall_this]
void FUN_00c63330(int *param_1)
{
  sys_gui();
  if (param_1[0x7c] == 0) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c63380 @ 0x00c63380 (SporeApp(V2).c:1348813) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_00c63380_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define auStack_48 GHIDRA_FARR(uint, [4], 0x48)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
  
  uVar2 = FUN_00c4ad50(param_1);
  if ((char)uVar2 == '\0') goto LAB_00c63443;
  if ((int *)param_1[0x60] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x149a5cfc,&local_4c);
    if ((cVar1 != '\0') && (*(short *)((int)local_4c + 0x12) == 1)) {
      puVar3 = FUN_0041e920(local_4c);
      *(undefined1 *)(param_1 + 0x7f) = *(undefined1 *)puVar3;
    }
  }
  param_1[0x7e] = -1;
  param_1[0x7d] = 0;
  iVar4 = FUN_00c45b40((int)param_1);
  if (iVar4 != 0x2ca33bdb) {
    piVar5 = (int *)FUN_00c474b0(param_1,iVar4);
    if (piVar5 != (int *)0x0) {
      FUN_00c47180(param_1,piVar5);
    }
    iVar4 = FUN_00970b30((int)param_1);
    if (iVar4 == 0) {
      FUN_00ba7bd0(auStack_48);
      auStack_48[1] = 0x20;
      auStack_48[2] = 0x20;
      if ((char)param_1[0x7f] != '\0') {
        uStack_38 = uStack_38 & 0xfffffffe;
      }
      piVar5 = FUN_00c451e0((int)param_1);
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)FUN_00c47e20(param_1,auStack_48);
        if (piVar5 != (int *)0x0) {
          FUN_00c47180(param_1,piVar5);
          FUN_00ba8220((int)auStack_48);
          goto LAB_00c6346b;
        }
      }
      uVar2 = FUN_00ba8220((int)auStack_48);
      goto LAB_00c63443;
    }
  }
LAB_00c6346b: ;
  iVar4 = FUN_00970b30((int)param_1);
  piVar5 = (int *)FUN_00c71e30(iVar4);
  FUN_00c45250(param_1,piVar5);
  uVar2 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
  if ((char)uVar2 != '\0') {
    uVar6 = FUN_00c4a0c0(param_1);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
LAB_00c63443: ;
  return uVar2 & 0xffffff00;
}
#undef local_4c
#undef auStack_48
#undef uStack_38

// FUN_00c634a0 @ 0x00c634a0 (SporeApp(V2).c:1348879) [ci_lift]
void FUN_00c634a0_ghidra(void *this, int *param_1)
{
  int *this_00;
  int iVar1;
  
  this_00 = (int *)((int)this + 0x14c);
  if (*(int *)((int)this + 0x14c) != *(int *)((int)this + 0x150)) {
    if (this_00 == param_1) {
      return;
    }
    FUN_00423650(param_1,(void *)*this_00,*(undefined2 **)((int)this + 0x150));
    return;
  }
  switch(*(undefined4 *)((int)this + 0x1f0)) {
  case 0: ;
    if ((*(char *)((int)this + 0x1fc) == '\0') && (iVar1 = FUN_01021080(), iVar1 == 0)) {
      FUN_00970b30((int)this);
      FUN_01021260();
    }
    break;
  case 1: ;
    break;
  case 2: ;
    break;
  case 3: ;
    break;
  default: ;
    goto switchD_00c634cc_default;
  }
  FUN_00c487d0(this);
switchD_00c634cc_default: ;
  if (param_1 != this_00) {
    FUN_00423650(this_00,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  return;
}

// FUN_00c635c0 @ 0x00c635c0 (SporeApp(V2).c:1348919) [code_label, vcall_this]
int FUN_00c635c0(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *this;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int local_10;
  
  local_10 = 0;
  piVar2 = FUN_00c452a0(param_1);
  FUN_00970b30(param_1);
  iVar3 = FUN_01021080();
  if (iVar3 == 0) {
    iVar3 = FUN_00970b30(param_1);
    iVar4 = FUN_01021260();
    if (iVar4 == iVar3) {
      this = (void *)FUN_00b3d300();
      pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
      piVar11 = *(int **)(pcVar5 + 4);
      piVar8 = *(int **)(pcVar5 + 8);
      if (piVar11 == piVar8) {
        return 0;
      }
      do {
        iVar3 = *piVar11;
        iVar4 = FUN_00bd9bf0(iVar3);
        if (iVar4 != 0) {
          piVar6 = (int *)FUN_00bd9bf0(iVar3);
          iVar4 = piVar2[0x21];
          iVar7 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
          if (iVar7 == iVar4) {
            iVar4 = FUN_00bd9bb0(iVar3);
            iVar3 = FUN_00bd9b70(iVar3);
            if (0 < iVar4 + iVar3) {
              local_10 = local_10 + 1;
            }
          }
        }
        piVar11 = piVar11 + 1;
      } while (piVar11 != piVar8);
      return local_10;
    }
  }
  iVar3 = FUN_00970b30(param_1);
  piVar8 = (int *)FUN_00c71000(iVar3);
  piVar11 = (int *)*piVar8;
  piVar8 = (int *)piVar8[1];
  if (piVar11 != piVar8) {
    for (; piVar11 != piVar8; piVar11 = piVar11 + 1) {
      iVar3 = *piVar11;
      iVar4 = piVar2[0x21];
      iVar7 = FUN_00ff0420(iVar3);
      if (iVar7 == iVar4) {
        puVar9 = (undefined4 *)FUN_005c65e0(iVar3);
        piVar1 = (int *)puVar9[1];
        for (piVar6 = (int *)*puVar9; piVar6 != piVar1; piVar6 = piVar6 + 1) {
          iVar3 = *piVar6;
          iVar4 = FUN_00ff0870(iVar3);
          uVar10 = FUN_00ff0760(iVar3);
          if (0 < (int)(iVar4 + uVar10)) {
            local_10 = local_10 + 1;
          }
        }
      }
    }
    return local_10;
  }
  return -1;
}

// FUN_00c637b0 @ 0x00c637b0 (SporeApp(V2).c:1349000) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00c637b0_ghidra(void *this, uint param_1, int param_2)
{
  extern uint LAB_00c63952();
  undefined4 stack0xffffffd0;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  void *in_stack_ffffffd0;
  undefined1 *in_stack_ffffffd4;
  int in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  uint uVar9;
  undefined4 *puVar10;
  
  if (param_1 < 0x2489767) {
    if (param_1 == 0x2489766) {
      FUN_00c47d80((int)this + -0x34);
    }
    else if (param_1 == 0x248975f) {
      iVar3 = *(int *)(param_2 + 0x10);
      iVar5 = (int)this + -0x34;
      iVar2 = FUN_00970b30(iVar5);
      if (iVar3 == iVar2) {
        if (*(int *)((int)this + 0x1c4) == -1) {
          iVar3 = FUN_00c635c0(iVar5);
          *(int *)((int)this + 0x1c4) = iVar3;
        }
        if (*(char *)((int)this + 0x1c8) == '\0') {
          puVar10 = (undefined4 *)&DAT_00000001;
          uVar9 = 0x5fa70d2;
          FUN_0057ed80(&stack0xffffffd0,"SPG_WarEnteredPlanet");
          pvVar4 = (void *)FUN_01002bd0();
          FUN_0100a7c0(pvVar4,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,
                       in_stack_ffffffdc,uVar9,puVar10);
        }
      }
      FUN_00c47d80(iVar5);
    }
    else if (param_1 == 0x2489760) {
      iVar3 = *(int *)(param_2 + 8);
      iVar5 = (int)this + -0x34;
      iVar2 = FUN_00970b30(iVar5);
      if (iVar3 == iVar2) {
        FUN_00c44f20(iVar5);
      }
      FUN_00c47d80(iVar5);
    }
  }
  else if ((param_1 == 0x3337cbb) && (*(int *)((int)this + 0x1bc) == 0)) {
    piVar7 = (int *)((int)this + -0x34);
    iVar5 = FUN_00970b30((int)piVar7);
    iVar3 = FUN_01021260();
    if ((iVar3 == iVar5) &&
       ((*(int **)(param_2 + 8) != (int *)0x0 &&
        (piVar6 = (int *)(**(code **)(**(int **)(param_2 + 8) + 0xc))((void *)(*(int *)(param_2 + 8))), piVar6 != (int *)0x0)))) {
      if (*(char *)((int)this + 0x1c8) == '\0') {
        piVar7 = FUN_00c452a0((int)piVar7);
        iVar5 = piVar7[0x21];
        iVar3 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
        if (iVar3 == iVar5) {
          *(int *)((int)this + 0x1c0) = *(int *)((int)this + 0x1c0) + 1;
          pvVar4 = (void *)FUN_00b3d300();
          pcVar8 = FUN_00ace2c0(pvVar4);
          puVar1 = *(undefined4 **)(pcVar8 + 4);
          for (puVar10 = *(undefined4 **)pcVar8; puVar10 != puVar1; puVar10 = puVar10 + 1) {
            if (((int *)*puVar10 != piVar6) &&
               (iVar5 = piVar7[0x21], iVar3 = (**(code **)(*(int *)*puVar10 + 0x4c))((void *)(*puVar10)),
               iVar3 == iVar5)) goto LAB_00c63952;
          }
          FUN_00c631b0((int *)((int)this + -0x34));
LAB_00c63952: ;
          FUN_00c47d80((int)this + -0x34);
        }
      }
      else {
        FUN_00c63130(piVar7);
      }
    }
  }
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}

// FUN_00c63a20 @ 0x00c63a20 (SporeApp(V2).c:1349089)
void * FUN_00c63a20(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 != (undefined *)0x771ad6a) {
    if (param_1 == (undefined *)((int)&UNK_01186573 + 4)) {
      if (this != (void *)0x0) {
        return (void *)((int)this + 0x34);
      }
      return (void *)0x0;
    }
    if (param_1 != (undefined *)0x7a309fb) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      return pvVar1;
    }
  }
  return this;
}

// FUN_00c63ae0 @ 0x00c63ae0 (SporeApp(V2).c:1349111) [vcall_this]
void FUN_00c63ae0(int param_1)
{
  if (*(char *)(param_1 + 0x1b4) != '\0') {
    (**(code **)(*(int *)(param_1 + 0x34) + 0x40))
              ((void *)(param_1 + 0x34), *(float *)(param_1 + 0x1b0) * *(float *)(param_1 + 0x1a8) +
               *(float *)(param_1 + 0x1ac));
    return;
  }
  (**(code **)(*(int *)(param_1 + 0x34) + 0x40))((void *)(param_1 + 0x34), 0x3f800000);
  return;
}

// FUN_00c63b20 @ 0x00c63b20 (SporeApp(V2).c:1349126)
void FUN_00c63b20(undefined1 *param_1)
{
  *(undefined4 *)(param_1 + 0x18) = DAT_01693d74;
  *(undefined4 *)(param_1 + 0x1c) = DAT_01693d78;
  *(undefined4 *)(param_1 + 0x20) = DAT_01693d7c;
  *param_1 = 0;
  return;
}

// FUN_00c63b40 @ 0x00c63b40 (SporeApp(V2).c:1349138) [ci_lift, regvars, vcall_this]
int FUN_00c63b40_ghidra(int param_1, float *param_2, int param_3)
{
  float *pfVar1;
  float *pfVar2;
  undefined4 extraout_EAX;
  uint3 uVar3;
  float10 fVar4;
  
  pfVar1 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  pfVar2 = (float *)(**(code **)(*(int *)(param_3 + 0x34) + 0x2c))((void *)(param_3 + 0x34));
  fVar4 = FUN_00698b30(pfVar2,param_2,pfVar1);
  uVar3 = (uint3)((uint)extraout_EAX >> 8);
  if ((float10)2.0 < fVar4) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,1);
}

// FUN_00c63b90 @ 0x00c63b90 (SporeApp(V2).c:1349159) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c63b90_ghidra(int param_1, int param_2)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar1 = (float *)(**(code **)(*(int *)(param_2 + 0x34) + 0x2c))((void *)(param_2 + 0x34));
  pfVar3 = (float *)(param_2 + 0x118);
  pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  FUN_00698b30(pfVar2,pfVar3,pfVar1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c63be0 @ 0x00c63be0 (SporeApp(V2).c:1349175)
undefined4 * FUN_00c63be0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_01470eb0;
  param_1[1] = &PTR_LAB_01471124;
  param_1[0xd] = &PTR_LAB_01470de8;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x45) = 1;
  *(undefined1 *)((int)param_1 + 0x115) = 1;
  *(undefined1 *)((int)param_1 + 0xda) = 0;
  return param_1;
}

// FUN_00c63cb0 @ 0x00c63cb0 (SporeApp(V2).c:1349194) [frame, vcall_this]
void FUN_00c63cb0(int param_1)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  void *this;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
#define auStack_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar4 = (int *)FUN_0067dd10();
  pfVar5 = local_18;
  pfVar10 = local_c;
  this = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  FUN_007c46f0(this,pfVar10,pfVar5);
  uStack_30 = 0;
  fStack_2c = 0.0;
  fStack_28 = 0.0;
  fStack_24 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = (float)((uint)fStack_1c & 0xffff0000);
  fVar9 = *(float *)(param_1 + 0xd0);
  cVar3 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x44))
                    ((void *)(*(int *)(param_1 + 0xd4)), local_c,local_18,fVar9,auStack_34,&uStack_30);
  if (cVar3 != '\0') {
    fVar7 = fStack_24 - local_18[0];
    fVar8 = fStack_20 + (fStack_2c - fStack_20) * fVar9;
    fVar6 = (fStack_28 - fStack_1c) * fVar9 + fStack_1c;
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    fVar1 = pfVar5[1];
    fVar2 = pfVar5[2];
    *(float *)(param_1 + 0x108) = *pfVar5 - fVar8;
    *(float *)(param_1 + 0x10c) = fVar1 - fVar6;
    *(float *)(param_1 + 0x110) = fVar2 - (fVar7 * fVar9 + local_18[0]);
  }
  return;
}
#undef auStack_34
#undef uStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef local_c

// FUN_00c63dd0 @ 0x00c63dd0 (SporeApp(V2).c:1349248) [vcall_this]
void FUN_00c63dd0(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  void *this_00;
  float *pfVar5;
  
  piVar4 = (int *)FUN_0067dd10();
  pfVar5 = param_1;
  this_00 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  cVar3 = FUN_007c4900(this_00,pfVar5,param_2);
  if (cVar3 != '\0') {
    fVar1 = *(float *)((int)this + 0x10c);
    fVar2 = *(float *)((int)this + 0x110);
    *param_1 = *(float *)((int)this + 0x108) + *param_1;
    param_1[1] = fVar1 + param_1[1];
    param_1[2] = fVar2 + param_1[2];
  }
  return;
}

// FUN_00c63e30 @ 0x00c63e30 (SporeApp(V2).c:1349274)
undefined4 * FUN_00c63e30(undefined4 *param_1)
{
  FUN_00c63be0(param_1);
  *param_1 = &PTR_FUN_01470ff0;
  param_1[1] = &PTR_LAB_01470fdc;
  param_1[0xd] = &PTR_LAB_01470f18;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 3;
  param_1[0x4d] = 0;
  FUN_00c88810(param_1 + 0xd,(int *)&DAT_015777e4);
  return param_1;
}

// FUN_00c63ef0 @ 0x00c63ef0 (SporeApp(V2).c:1349295) [ci_lift, vcall_unknown_this]
void FUN_00c63ef0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0xd;
  *param_1 = &PTR_FUN_01470ff0;
  param_1[1] = &PTR_LAB_01470fdc;
  *puVar1 = &PTR_LAB_01470f18;
  if ((int *)param_1[0x4d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4d] + 4))();
  }
  *param_1 = &PTR_FUN_01470eb0;
  param_1[1] = &PTR_LAB_01471124;
  *puVar1 = &PTR_LAB_01470de8;
  FUN_00c8a420(puVar1);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c63f40 @ 0x00c63f40 (SporeApp(V2).c:1349317) [vcall_this]
void FUN_00c63f40(int param_1)
{
  int *piVar1;
  char cVar2;
  
  if (*(int **)(param_1 + 0x134) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x134) + 0x10))((void *)(*(int *)(param_1 + 0x134)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x134) + 0xc))((void *)(*(int *)(param_1 + 0x134)), 0);
    }
  }
  piVar1 = *(int **)(param_1 + 0x134);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x134) = 0;
                    // WARNING: Could not recover jumptable at 0x00c63f81. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
