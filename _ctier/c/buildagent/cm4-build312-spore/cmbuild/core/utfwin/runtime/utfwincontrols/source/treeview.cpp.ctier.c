/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00575ea0 @ 0x00575ea0 (SporeApp(V2).c:179197)
undefined4 FUN_00575ea0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xa4);
}

// FUN_0098f370 @ 0x0098f370 (SporeApp(V2).c:891190)
int FUN_0098f370(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x4fd51314) {
    iVar1 = EA_UTFWin_Window_AsInterface(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x20c;
  }
  return 0;
}

// FUN_0098f3d0 @ 0x0098f3d0 (SporeApp(V2).c:891218)
undefined1 FUN_0098f3d0(int param_1)
{
  char cVar1;
  
  if (*(char *)(param_1 + 0x210) == '\0') {
    cVar1 = FUN_00b1fbf0();
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x210) = 1;
    }
  }
  return *(undefined1 *)(param_1 + 0x210);
}

// FUN_0098f620 @ 0x0098f620 (SporeApp(V2).c:891242) [frame]
void FUN_0098f620(int param_1)
{
  GHIDRA_FRAME(0x380);
  int iVar1;
  float fVar2;
  void *this;
  undefined4 *puVar3;
  float10 fVar4;
  float10 fVar5;
  double dVar6;
#define local_37c GHIDRA_FARR(undefined4, [223], 0x37c)
  
  FUN_00890f50(local_37c);
  this = (void *)FUN_00885bd0('\x01');
  puVar3 = (undefined4 *)0x0;
  if (this != (void *)0x0) {
    puVar3 = FUN_00894670(this,*(undefined4 *)(param_1 + 0xc0),(undefined4 *)0x0);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0088ffa0(local_37c,(int)puVar3,0,(int *)0x0);
    }
  }
  iVar1 = *(int *)(param_1 + 0x2ac);
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x2d0) = fVar2;
  if ((puVar3 != (undefined4 *)0x0) && (iVar1 == 0)) {
    fVar4 = EA_Text_Layout_GetNominalBaseline(local_37c,0);
    fVar5 = FUN_00890e20(local_37c,0);
    dVar6 = ceil((double)((float10)(float)fVar4 - fVar5));
    *(float *)(param_1 + 0x2d0) = (float)dVar6;
  }
  FUN_00890560((int)local_37c);
  return;
}
#undef local_37c

// FUN_0098f7a0 @ 0x0098f7a0 (SporeApp(V2).c:891281) [vcall_this]
void FUN_0098f7a0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01445afc;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0098f7d0 @ 0x0098f7d0 (SporeApp(V2).c:891296) [vcall_this]
void FUN_0098f7d0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x308);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x308) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2f4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2f4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2f8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2f8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined1 *)(param_1 + 0x210) = 0;
  FUN_00961e80(param_1);
  return;
}

// FUN_0098f8b0 @ 0x0098f8b0 (SporeApp(V2).c:891328) [vcall_this]
void FUN_0098f8b0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xa8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xa8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 0xbc) = 0x41100000;
  *(undefined4 *)((int)this + 0xc0) = 0x41100000;
  if (*(int **)((int)this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xa8) + 0x18))((void *)(*(int *)((int)this + 0xa8)), (undefined4 *)((int)this + 0xbc),0,0);
  }
  (**(code **)(*(int *)((int)this + -0x208) + 0x7c))((void *)((int)this + -0x208), 8,1);
  (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  return;
}

// FUN_0098fbe0 @ 0x0098fbe0 (SporeApp(V2).c:891363) [vcall_this, vcall_this_var]
void FUN_0098fbe0(int param_1)
{
  code *pcVar1;
  char cVar2;
  
  *(float *)(param_1 + 0x27c) = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(float *)(param_1 + 0x280) = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
  pcVar1 = *(code **)(*(int *)(param_1 + 0x20c) + 0x80);
  *(float *)(param_1 + 0x274) = *(float *)(param_1 + 0x264) + 0.0;
  *(float *)(param_1 + 0x278) = *(float *)(param_1 + 0x268) + *(float *)(param_1 + 0x278);
  *(float *)(param_1 + 0x27c) = *(float *)(param_1 + 0x27c) - *(float *)(param_1 + 0x26c);
  *(float *)(param_1 + 0x280) = *(float *)(param_1 + 0x280) - *(float *)(param_1 + 0x270);
  cVar2 = (*pcVar1)((void *)(param_1 + 0x20c), 1);
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x27c) = *(float *)(param_1 + 0x27c) - *(float *)(param_1 + 0x314);
  }
  cVar2 = (**(code **)(*(int *)(param_1 + 0x20c) + 0x80))((void *)(param_1 + 0x20c), 0);
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x280) = *(float *)(param_1 + 0x280) - *(float *)(param_1 + 0x304);
  }
  if ((*(float *)(param_1 + 0x27c) < *(float *)(param_1 + 0x274)) ||
     (*(float *)(param_1 + 0x280) < *(float *)(param_1 + 0x278))) {
    *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x274);
    *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x278);
  }
  return;
}

// FUN_0098fd20 @ 0x0098fd20 (SporeApp(V2).c:891396) [frame, vcall_this]
void FUN_0098fd20(int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  char cVar2;
  int *piVar3;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)(param_1 + 0x310) == 2) ||
     ((*(int *)(param_1 + 0x310) == 1 &&
      (*(float *)(param_1 + 0x280) - *(float *)(param_1 + 0x278) < *(float *)(param_1 + 0x328))))) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  if (*(int **)(param_1 + 0x308) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x308) + 0x10))((void *)(*(int *)(param_1 + 0x308)));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,cVar2);
  }
  FUN_0098fbe0(param_1);
  if ((*(int *)(param_1 + 0x2fc) == 2) ||
     ((*(int *)(param_1 + 0x2fc) == 1 &&
      (*(float *)(param_1 + 0x27c) - *(float *)(param_1 + 0x274) < *(float *)(param_1 + 0x324))))) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  if (*(int **)(param_1 + 0x2f4) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x2f4) + 0x10))((void *)(*(int *)(param_1 + 0x2f4)));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,cVar1);
  }
  FUN_0098fbe0(param_1);
  if (*(int **)(param_1 + 0x308) != (int *)0x0) {
    fStack_10 = (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x98)) -
                *(float *)(param_1 + 0x314);
    fStack_c = 0.0;
    fStack_8 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x98);
    fStack_4 = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x9c);
    if (cVar1 != '\0') {
      fStack_4 = fStack_4 - *(float *)(param_1 + 0x304);
    }
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x308) + 0x10))((void *)(*(int *)(param_1 + 0x308)));
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_10);
    (**(code **)(**(int **)(param_1 + 0x308) + 0x34))((void *)(*(int *)(param_1 + 0x308)), (int)*(float *)(param_1 + 0x328),1);
    (**(code **)(**(int **)(param_1 + 0x308) + 0x3c))
              ((void *)(*(int *)(param_1 + 0x308)), (int)(*(float *)(param_1 + 0x280) - *(float *)(param_1 + 0x278)),1);
    (**(code **)(**(int **)(param_1 + 0x308) + 0x4c))((void *)(*(int *)(param_1 + 0x308)), (int)*(float *)(param_1 + 0x2d0));
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x308) + 0x10))((void *)(*(int *)(param_1 + 0x308)));
    cVar1 = (**(code **)(*piVar3 + 0x100))((void *)(piVar3), 1);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x308) + 0x24))((void *)(*(int *)(param_1 + 0x308)), (int)*(float *)(param_1 + 800),0);
    }
  }
  if (*(int **)(param_1 + 0x2f4) != (int *)0x0) {
    fStack_4 = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x9c);
    fStack_10 = 0.0;
    fStack_c = (*(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x9c)) -
               *(float *)(param_1 + 0x304);
    fStack_8 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x98);
    if (cVar2 != '\0') {
      fStack_8 = fStack_8 - *(float *)(param_1 + 0x314);
    }
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x2f4) + 0x10))((void *)(*(int *)(param_1 + 0x2f4)));
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_10);
    (**(code **)(**(int **)(param_1 + 0x2f4) + 0x34))((void *)(*(int *)(param_1 + 0x2f4)), (int)*(float *)(param_1 + 0x324),1);
    (**(code **)(**(int **)(param_1 + 0x2f4) + 0x3c))
              ((void *)(*(int *)(param_1 + 0x2f4)), (int)(*(float *)(param_1 + 0x27c) - *(float *)(param_1 + 0x274)),1);
    (**(code **)(**(int **)(param_1 + 0x2f4) + 0x4c))((void *)(*(int *)(param_1 + 0x2f4)), 0x10);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x2f4) + 0x10))((void *)(*(int *)(param_1 + 0x2f4)));
    cVar2 = (**(code **)(*piVar3 + 0x100))((void *)(piVar3), 1);
    if (cVar2 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x2f4) + 0x24))((void *)(*(int *)(param_1 + 0x2f4)), (int)*(float *)(param_1 + 0x31c),0);
    }
  }
  return;
}
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00990040 @ 0x00990040 (SporeApp(V2).c:891495) [ci_lift, vcall_unknown_this]
void FUN_00990040_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  
  piVar1 = (int *)(param_1 + 0x1c);
  piVar2 = *(int **)(param_1 + 0x20);
  while (piVar2 != piVar1) {
    piVar2 = (int *)*piVar1;
    if (piVar2 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = piVar2 + -3;
    }
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *(int *)*piVar1;
    if (piVar2 != piVar1) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
    iVar3 = *(int *)(param_1 + 0x14);
    if ((iVar3 != 0) && (*(int **)(iVar3 + 0x2ec) == piVar5)) {
      *(undefined4 *)(iVar3 + 0x2ec) = 0;
    }
    FUN_00990040((int)piVar5);
    pcVar4 = *(code **)(*piVar5 + 4);
    piVar5[5] = 0;
    piVar5[6] = 0;
    (*pcVar4)();
    piVar2 = *(int **)(param_1 + 0x20);
  }
  return;
}

// FUN_00990450 @ 0x00990450 (SporeApp(V2).c:891536) [code_label]
int FUN_00990450(void *this, float *param_1)
{
  extern uint LAB_0099051a();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(float *)((int)this + 0x2d0) == 0.0) {
    return 0;
  }
  iVar6 = (int)this + 0x214;
  if (*(int *)((int)this + 0x230) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)((int)this + 0x230) + -0xc;
  }
  do {
    while( true ) {
      iVar7 = iVar5;
      if (iVar6 == -0x1c) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar6 + 0x10;
      }
      if (iVar7 == iVar5) {
        return 0;
      }
      fVar3 = *(float *)((int)this + 0x2d0);
      fVar4 = (float)*(int *)(iVar7 + 0x24);
      if (*(int *)(iVar7 + 0x24) < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar2 = *param_1;
      if (fVar2 < fVar4 * fVar3) break;
      *param_1 = fVar2 - fVar4 * fVar3;
      piVar1 = (int *)(iVar7 + 0xc);
      iVar7 = iVar6;
      if (*piVar1 == 0) {
LAB_0099051a: ;
        iVar5 = 0;
        iVar6 = iVar7;
      }
      else {
        iVar5 = *piVar1 + -0xc;
      }
    }
    if (fVar2 < fVar3) {
      return iVar7;
    }
    if (*(int **)(iVar7 + 0x20) == (int *)(iVar7 + 0x1c)) {
      return iVar7;
    }
    if ((*(uint *)(iVar7 + 0x28) >> 1 & 1) == 0) {
      return iVar7;
    }
    iVar6 = *(int *)(iVar7 + 0x1c);
    *param_1 = fVar2 - fVar3;
    if (iVar6 == 0) goto LAB_0099051a;
    iVar5 = iVar6 + -0xc;
    iVar6 = iVar7;
  } while( true );
}

// FUN_00990530 @ 0x00990530 (SporeApp(V2).c:891607) [vcall_this_var]
uint FUN_00990530(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  code *pcVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  
  param_2 = (*(float *)((int)this + 800) - *(float *)((int)this + 0x278)) + param_2;
  uVar4 = FUN_00990450(this,&param_2);
  iVar7 = 0;
  if (uVar4 != 0) {
    iVar5 = 0;
    for (iVar6 = *(int *)(uVar4 + 0x18); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x18)) {
      iVar5 = iVar5 + 1;
    }
    iVar6 = iVar5 + -1;
    if ((*(byte *)((int)this + 0x284) & 2) != 0) {
      iVar6 = iVar5;
    }
    iVar5 = *(int *)((int)this + 0x2b8);
    fVar2 = (float)(iVar5 * iVar6);
    if (iVar5 * iVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = param_1 - (fVar2 + *(float *)((int)this + 0x274));
    if (*(int *)((int)this + 0x2b4) != 0) {
      fVar3 = (float)*(int *)((int)this + 0x2c0);
      if (*(int *)((int)this + 0x2c0) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar8 = (float)iVar5;
      if (iVar5 < 0) {
        fVar8 = fVar8 + 4.2949673e+09;
      }
      fVar3 = (fVar3 - fVar8) - *(float *)((int)this + 0x2c8) * 0.5;
      fVar8 = (*(float *)((int)this + 0x2d0) - *(float *)((int)this + 0x2cc)) * 0.5;
      if ((((fVar3 - 1.0 <= fVar2) && (fVar8 - 1.0 <= param_2)) &&
          (fVar2 < *(float *)((int)this + 0x2c8) + fVar3 + 1.0)) &&
         (param_2 < *(float *)((int)this + 0x2cc) + fVar8 + 1.0)) {
        iVar7 = 1;
      }
    }
    if (0.0 < fVar2) {
      iVar7 = 2;
    }
  }
  if ((uVar4 != *(uint *)((int)this + 0x2ec)) || (iVar7 != *(int *)((int)this + 0x2f0))) {
    *(uint *)((int)this + 0x2ec) = uVar4;
    pcVar1 = *(code **)(*(int *)((int)this + 4) + 0x90);
    *(int *)((int)this + 0x2f0) = iVar7;
    uVar4 = (*pcVar1)((void *)((int)this + 4));
  }
  return uVar4 & 0xffffff00;
}

// FUN_00990a90 @ 0x00990a90 (SporeApp(V2).c:891669) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00990a90_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined2 extraout_var_00;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 unaff_retaddr;
  float fVar12;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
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
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_0095bc10(param_1,0);
  local_40 = 0;
  local_3c = 0;
  local_38 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  local_34 = *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c);
  if (this == (void *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = (int)this + 4;
  }
  piVar1 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
  iVar2 = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), 1);
  uVar3 = (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
  if (*(int **)((int)this + 0x1e0) == (int *)0x0) {
    if (*(int *)((int)this + 0x28c) != 0) {
      (**(code **)(*piStack_50 + 4))((void *)(piStack_50), *(int *)((int)this + 0x28c));
      (**(code **)(*piStack_50 + 0x38))((void *)(piStack_50), uStack_48,uStack_44,local_40,local_3c);
    }
  }
  else {
    local_34 = 0.0;
    fStack_30 = 0.0;
    fStack_2c = *(float *)((int)this + 0x1dc);
    fStack_28 = *(float *)((int)this + 0x1d8);
    if ((uVar3 >> 1 & 1) == 0) {
      local_34 = 1.4013e-45;
    }
    else if (iVar2 == iVar8) {
      local_34 = 4.2039e-45;
    }
    (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))((void *)(*(int *)((int)this + 0x1e0)), unaff_retaddr,&uStack_44,&local_34);
  }
  FUN_0098f620((int)this);
  fVar9 = *(float *)((int)this + 0x2d0);
  uVar6 = CONCAT21(extraout_var_00,(fVar9 == 0.0) << 6 | NAN(fVar9) << 2 | 2U | fVar9 < 0.0);
  if (fVar9 != 0.0) {
    (**(code **)(*piStack_50 + 0x14))((void *)(piStack_50), (float *)((int)this + 0x274));
    fVar9 = *(float *)((int)this + 0x278) - *(float *)((int)this + 800);
    fStack_54 = *(float *)((int)this + 0x274) - *(float *)((int)this + 0x31c);
    iVar8 = 0;
    fVar11 = *(float *)((int)this + 0x27c) - *(float *)((int)this + 0x31c);
    fStack_24 = fVar9 - *(float *)((int)this + 0x2d0);
    iVar2 = 0;
    fStack_28 = fStack_54;
    fStack_20 = fVar11;
    fStack_1c = fVar9;
    if ((*(byte *)((int)this + 0x284) & 2) != 0) {
      if (*(int *)((int)this + 0x234) != (int)this + 0x230) {
        (**(code **)(*(int *)this + 0x88))((void *)(this), iStack_4,(int)this + 0x214,&fStack_28);
      }
      fVar12 = (float)*(int *)((int)this + 0x2b8);
      if (*(int *)((int)this + 0x2b8) < 0) {
        fVar12 = fVar12 + 4.2949673e+09;
      }
      fStack_54 = fVar12 + fStack_54;
    }
    iVar7 = (int)this + 0x214;
    if (*(int *)((int)this + 0x230) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)((int)this + 0x230) + -0xc;
    }
    while( true ) {
      if (iVar7 == -0x1c) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar7 + 0x10;
      }
      fVar12 = fVar9;
      if (iVar4 == iVar5) break;
      fVar10 = (float)*(int *)(iVar4 + 0x24);
      if (*(int *)(iVar4 + 0x24) < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      fVar10 = fVar10 * *(float *)((int)this + 0x2d0) + fVar9;
      if (0.0 < fVar10) {
        fVar10 = *(float *)((int)this + 0x2d0) + fVar9;
        if (((0.0 < fVar10) || (iVar8 = iVar2, *(int **)(iVar4 + 0x20) == (int *)(iVar4 + 0x1c))) ||
           ((*(uint *)(iVar4 + 0x28) >> 1 & 1) == 0)) break;
        iVar8 = *(int *)((int)this + 0x2b8) * iVar2;
        fStack_18 = (float)iVar8;
        if (iVar8 < 0) {
          fStack_18 = fStack_18 + 4.2949673e+09;
        }
        fStack_18 = fStack_18 + fStack_54;
        fStack_14 = fVar9;
        fStack_10 = fVar11;
        fStack_c = fVar10;
        if ((fStack_18 != fVar11) && (fVar9 != fVar10)) {
          (**(code **)(*(int *)this + 0x88))((void *)(this), iStack_4,iVar4,&fStack_18);
        }
        iVar5 = *(int *)(iVar4 + 0x1c);
        fVar9 = *(float *)((int)this + 0x2d0) + fVar9;
        iVar7 = iVar4;
        if (iVar5 == 0) {
          iVar8 = iVar2 + 1;
          iVar4 = 0;
          iVar2 = iVar8;
        }
        else {
          iVar8 = iVar2 + 1;
          iVar4 = iVar5 + -0xc;
          iVar2 = iVar8;
        }
      }
      else {
        fVar9 = fVar10;
        if (*(int *)(iVar4 + 0xc) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0xc) + -0xc;
        }
      }
    }
    while( true ) {
      if (this == (void *)0xfffffdd0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int)this + 0x224;
      }
      if ((iVar4 == iVar2) || (*(float *)((int)this + 0x280) <= fVar9)) break;
      if (iVar7 == -0x1c) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar7 + 0x10;
      }
      if (iVar4 == iVar2) {
        piVar1 = (int *)(iVar7 + 0xc);
        if (*piVar1 == 0) {
          iVar7 = *(int *)(iVar7 + 0x18);
          iVar8 = iVar8 + -1;
          iVar4 = 0;
        }
        else {
          iVar7 = *(int *)(iVar7 + 0x18);
          iVar8 = iVar8 + -1;
          iVar4 = *piVar1 + -0xc;
        }
      }
      else {
        iVar2 = *(int *)((int)this + 0x2b8) * iVar8;
        local_38 = (float)iVar2;
        if (iVar2 < 0) {
          local_38 = local_38 + 4.2949673e+09;
        }
        local_38 = local_38 + fStack_54;
        fStack_2c = *(float *)((int)this + 0x2d0) + fVar9;
        local_34 = fVar9;
        fStack_30 = fVar11;
        if ((local_38 != fVar11) && (fVar9 != fStack_2c)) {
          if ((*(int *)(iVar4 + 0x20) != iVar4 + 0x1c) && ((*(uint *)(iVar4 + 0x28) >> 1 & 1) != 0))
          {
            (**(code **)(*(int *)this + 0x88))((void *)(this), iStack_4,iVar4,&local_38);
          }
          (**(code **)(*(int *)this + 0x8c))((void *)(this), iStack_4,iVar4,&local_38);
          fVar9 = fVar12;
        }
        fVar9 = *(float *)((int)this + 0x2d0) + fVar9;
        fVar12 = fVar9;
        if ((*(int **)(iVar4 + 0x20) == (int *)(iVar4 + 0x1c)) ||
           ((*(uint *)(iVar4 + 0x28) >> 1 & 1) == 0)) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(iVar4 + 0xc) + -0xc;
          }
        }
        else {
          iVar2 = *(int *)(iVar4 + 0x1c);
          iVar7 = iVar4;
          if (iVar2 == 0) {
            iVar8 = iVar8 + 1;
            iVar4 = 0;
          }
          else {
            iVar8 = iVar8 + 1;
            iVar4 = iVar2 + -0xc;
          }
        }
      }
    }
    FUN_0095bb20(iStack_4);
    uVar6 = extraout_var;
  }
  return CONCAT31(uVar6,1);
}
#undef fStack_54
#undef piStack_50
#undef uStack_48
#undef uStack_44
#undef local_40
#undef local_3c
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
#undef iStack_4

// FUN_00990f80 @ 0x00990f80 (SporeApp(V2).c:891903) [vcall_this]
void FUN_00990f80(int param_1)
{
  float fVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4));
  if ((uVar2 & 8) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x7c))((void *)(param_1 + 4), 8,0);
    FUN_0098f620(param_1);
    iVar3 = *(int *)(param_1 + 0x238) + -1;
    fVar1 = (float)iVar3;
    *(undefined4 *)(param_1 + 0x324) = 0;
    if (iVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0x328) = fVar1 * *(float *)(param_1 + 0x2d0);
    FUN_0098fd20(param_1);
    return;
  }
  return;
}

// FUN_00990ff0 @ 0x00990ff0 (SporeApp(V2).c:891929) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00990ff0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00991162();
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int unaff_ESI;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = (int *)((int)this + param_1 * 0x14 + 0x2f4);
  if (*(int *)((int)this + param_1 * 0x14 + 0x2fc) == 0) {
    if ((int *)*piVar1 == (int *)0x0) {
      return;
    }
    iVar6 = *(int *)((int)this + 4);
    uVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(iVar6 + 0xe0))(uVar3);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) {
      return;
    }
    *piVar1 = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    return;
  }
  piVar4 = (int *)*piVar1;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2d0,8,"UTFWin/WinTextEdit/Scrollbar",piVar4);
    if ((puVar5 == (uint *)0x0) || (piVar4 = FUN_00983790((int *)puVar5), piVar4 == (int *)0x0)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar4 + 0x83;
    }
    piVar2 = (int *)*piVar1;
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *piVar1 = (int)piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar4 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x200,1);
    if (param_1 == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    (**(code **)(*(int *)*piVar1 + 0x14))((void *)(*piVar1), uVar3);
    iVar6 = *(int *)(unaff_ESI + 4);
    uVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(iVar6 + 0xd8))(uVar3);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) goto LAB_00991162;
  }
  if (piVar1[1] == 0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2c,4,"UTFWin/WinTextEdit/ScrollbarDrawable",piVar4);
    if (puVar5 == (uint *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009838a0(puVar5);
    }
    iVar6 = *(int *)*piVar1;
  }
  else if ((int *)piVar1[1] == (int *)0x0) {
    iVar6 = *piVar4;
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*(int *)piVar1[1] + 0xc))(0x6ec581fd);
    iVar6 = *piVar4;
  }
  (**(code **)(iVar6 + 0x5c))(uVar3);
LAB_00991162: ;
  piStack_4 = piVar1 + 3;
  *piStack_4 = 0x41a00000;
  piVar1[4] = 0x41a00000;
  uStack_14 = 0x16;
  uStack_10 = 0;
  iVar6 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
  if (iVar6 != 0) {
    piVar1 = (int *)*piVar1;
    piVar4 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
    iVar6 = *piVar4;
    uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), auStack_1c,0);
    uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar3);
    (**(code **)(iVar6 + 0x10))(uVar3);
  }
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10
#undef piStack_4

// FUN_009911e0 @ 0x009911e0 (SporeApp(V2).c:892035)
void FUN_009911e0(void *this, undefined4 param_1)
{
  int iVar1;
  void *this_00;
  void *pvVar2;
  
  *(undefined4 *)((int)this + 0x14) = param_1;
  if ((int *)((int)this + 0x1c) == (int *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)((int)this + 0x10);
  }
  iVar1 = *(int *)((int)this + 0x1c);
  if (iVar1 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(iVar1 + -0xc);
  }
  while (this_00 != pvVar2) {
    FUN_009911e0(this_00,param_1);
    if (*(int *)((int)this_00 + 0xc) == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(*(int *)((int)this_00 + 0xc) + -0xc);
    }
  }
  return;
}

// EA_UTFWinControls_TreeNode_CalcVisibleLines @ 0x00991280 (SporeApp(V2).c:892104)
void EA_UTFWinControls_TreeNode_CalcVisibleLines(int param_1)
{
  int iVar1;
  int iVar2;
  
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x18)) {
    if ((int *)(param_1 + 0x1c) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0x10;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
    if ((*(byte *)(param_1 + 0x28) & 2) != 0) {
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = iVar1 + -0xc;
      }
      while (iVar1 != iVar2) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + *(int *)(iVar1 + 0x24);
        if (*(int *)(iVar1 + 0xc) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(iVar1 + 0xc) + -0xc;
        }
      }
    }
  }
  return;
}

// FUN_00991410 @ 0x00991410 (SporeApp(V2).c:892198) [ci_lift, vcall_unknown_this]
void FUN_00991410_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01445c48;
  param_1[1] = &PTR_LAB_01445c44;
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00620230(param_1 + 7);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00991490 @ 0x00991490 (SporeApp(V2).c:892223) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00991490_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0x28);
  if (param_2 == '\0') {
    *(uint *)((int)this + 0x28) = ~param_1 & uVar2;
  }
  else {
    *(uint *)((int)this + 0x28) = uVar2 | param_1;
  }
  uVar1 = *(uint *)((int)this + 0x28);
  if (uVar2 != uVar1) {
    (**(code **)(*(int *)this + 0x18))((void *)(this), uVar2,uVar1);
    uVar2 = (uVar1 ^ uVar2) & 2;
    if (uVar2 != 0) {
      EA_UTFWinControls_TreeNode_CalcVisibleLines((int)this);
    }
    if ((*(int *)((int)this + 0x14) != 0) &&
       ((**(code **)(*(int *)(*(int *)((int)this + 0x14) + 4) + 0x90))((void *)(*(int *)((int)this + 0x14) + 4)), uVar2 != 0)) {
                    // WARNING: Could not recover jumptable at 0x0099150d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 4) + 0x7c))((void *)(*(int *)((int)this + 0x14) + 4), 8);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00991520 @ 0x00991520 (SporeApp(V2).c:892256)
void FUN_00991520(void *this, uint param_1, undefined4 param_2)
{
  int iVar1;
  void *pvVar2;
  void *this_00;
  
  FUN_00991490(this,param_1,(char)param_2);
  if ((int *)((int)this + 0x1c) == (int *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)((int)this + 0x10);
  }
  iVar1 = *(int *)((int)this + 0x1c);
  if (iVar1 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(iVar1 + -0xc);
  }
  while (this_00 != pvVar2) {
    FUN_00991520(this_00,param_1,param_2);
    if (*(int *)((int)this_00 + 0xc) == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(*(int *)((int)this_00 + 0xc) + -0xc);
    }
  }
  return;
}

// FUN_00991580 @ 0x00991580 (SporeApp(V2).c:892291) [vcall_this, vcall_this_var]
void FUN_00991580(void *this, int param_1, undefined4 *param_2)
{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  pcVar2 = *(code **)*param_2;
  param_2[6] = this;
  (*pcVar2)((void *)(param_2));
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10) + -0xc;
  }
  piVar1 = param_2 + 3;
  *(int **)(param_1 + 0x10) = piVar1;
  *(int *)(iVar3 + 0xc) = (int)piVar1;
  *piVar1 = param_1 + 0xc;
  param_2[4] = (int *)(iVar3 + 0xc);
  FUN_009911e0(param_2,*(undefined4 *)((int)this + 0x14));
  EA_UTFWinControls_TreeNode_CalcVisibleLines((int)param_2);
  if (*(int *)((int)this + 0x14) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 4) + 0x7c))((void *)(*(int *)((int)this + 0x14) + 4), 8,1);
    (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 4) + 0x90))((void *)(*(int *)((int)this + 0x14) + 4));
  }
  return;
}

// FUN_00991600 @ 0x00991600 (SporeApp(V2).c:892323) [ci_lift, regvars, vcall_this]
void FUN_00991600_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int extraout_EDX;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = (int *)(param_1 + 0x1c);
  piVar4 = *(int **)(param_1 + 0x20);
  while (piVar4 != piVar1) {
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = piVar4 + -3;
    }
    *(int **)(*piVar4 + 4) = piVar1;
    *piVar1 = *(int *)*piVar1;
    if (piVar4 != piVar1) {
      piVar4[1] = 0;
      *piVar4 = 0;
    }
    iVar2 = *(int *)(param_1 + 0x14);
    if ((iVar2 != 0) && (*(int **)(iVar2 + 0x2ec) == piVar5)) {
      *(undefined4 *)(iVar2 + 0x2ec) = 0;
    }
    piVar5[6] = 0;
    piVar5[5] = 0;
    if (piVar5 + 7 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar5 + 4;
    }
    iVar2 = piVar5[7];
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(iVar2 + -0xc);
    }
    while (piVar3 != piVar4) {
      FUN_00991230((int)piVar3);
      if (*(int *)(extraout_EDX + 0xc) == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*(int *)(extraout_EDX + 0xc) + -0xc);
      }
    }
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
    piVar4 = *(int **)(param_1 + 0x20);
  }
  EA_UTFWinControls_TreeNode_CalcVisibleLines(param_1);
  return;
}

// FUN_009917b0 @ 0x009917b0 (SporeApp(V2).c:892402) [ci_lift, vcall_this]
void FUN_009917b0_ghidra(int *param_1)
{
  int *this;
  
  FUN_009609b0((int)param_1);
  this = param_1 + -1;
  FUN_00990ff0(this,1);
  FUN_00990ff0(this,0);
  FUN_0098fbe0((int)this);
  (**(code **)(*param_1 + 0x7c))((void *)(param_1), 8,1);
  return;
}

// FUN_009918b0 @ 0x009918b0 (SporeApp(V2).c:892418) [regvars, vcall_this]
uint FUN_009918b0(int param_1)
{
  void *this;
  uint in_EAX;
  uint uVar1;
  
  this = *(void **)(param_1 + 0x2ec);
  if (this == (void *)0x0) {
    in_EAX = (**(code **)(*(int *)(param_1 + 0x20c) + 0x54))((void *)(param_1 + 0x20c));
  }
  else {
    if (*(int *)(param_1 + 0x2f0) == 1) {
      uVar1 = FUN_00991490(this,2,~(byte)(*(uint *)((int)this + 0x28) >> 1) & 1);
      return uVar1 & 0xffffff00;
    }
    if ((*(byte *)((int)this + 0x28) & 1) == 0) {
      (**(code **)(*(int *)(param_1 + 0x20c) + 0x54))((void *)(param_1 + 0x20c));
      uVar1 = FUN_00991490(*(void **)(param_1 + 0x2ec),1,'\x01');
      return uVar1 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00991a70 @ 0x00991a70 (SporeApp(V2).c:892457) [vcall_this]
undefined4 * FUN_00991a70(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  UINT UVar4;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01445b58;
  *param_1 = &PTR_thunk_FUN_0095f990_01445e50;
  param_1[1] = &PTR_LAB_01445d30;
  param_1[0x83] = &PTR_LAB_01445ca8;
  *(undefined1 *)(param_1 + 0x84) = 0;
  param_1[0x86] = &PTR_FUN_013ef094;
  param_1[0x87] = 0;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  param_1[0x85] = &PTR_FUN_01445c48;
  param_1[0x86] = &PTR_LAB_01445c44;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  puVar1 = param_1 + 0x8c;
  param_1[0x8d] = puVar1;
  *puVar1 = puVar1;
  param_1[0x8e] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x8f] = 2;
  param_1[0x94] = &DAT_01667bae;
  param_1[0x92] = &_Src_01667bac;
  param_1[0x93] = &_Src_01667bac;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0x40800000;
  param_1[0x9a] = 0x40800000;
  param_1[0x9b] = 0x40800000;
  param_1[0x9c] = 0x40800000;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0xb;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xaf] = 2;
  param_1[0xae] = 0x18;
  param_1[0xb0] = 8;
  param_1[0xb1] = 4;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  FUN_0093a560(param_1 + 0xcc,5,'\0');
  FUN_0093a560(param_1 + 0xd2,5,'\0');
  param_1[0xd8] = 0x3f000000;
  param_1[0x8b] = 0;
  param_1[0x8a] = param_1;
  param_1[0xa2] = 0xff000000;
  param_1[0xa3] = 0xffffffff;
  param_1[0xa4] = 0xff808080;
  param_1[0xa5] = 0xffffffff;
  param_1[0xa6] = 0xff000000;
  param_1[0xa7] = 0xffc0c0ff;
  param_1[0xa8] = 0xff0000ff;
  param_1[0xa9] = 0xffffffff;
  param_1[0xaa] = 0x30000000;
  piVar2 = (int *)param_1[0xc3];
  if (piVar2 != (int *)0x0) {
    param_1[0xc3] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0xc2];
  if (piVar2 != (int *)0x0) {
    param_1[0xc2] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  param_1[0xc4] = 0;
  piVar2 = (int *)param_1[0xbe];
  if (piVar2 != (int *)0x0) {
    param_1[0xbe] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0xbd];
  if (piVar2 != (int *)0x0) {
    param_1[0xbd] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  param_1[0xbf] = 0;
  FUN_00960020(param_1 + 1,0x1002);
  FUN_00961760(param_1 + 1,8,'\x01');
  UVar4 = GetDoubleClickTime();
  fVar3 = (float)(int)UVar4;
  if ((int)UVar4 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  param_1[0xd8] = fVar3 * 0.001;
  return param_1;
}

// FUN_00991df0 @ 0x00991df0 (SporeApp(V2).c:892574) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00991df0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  int *piVar4;
  
  *param_1 = &PTR_thunk_FUN_0095f990_01445e50;
  param_1[1] = &PTR_LAB_01445d30;
  param_1[0x83] = &PTR_LAB_01445ca8;
  _Src = (void *)param_1[0xb6];
  _Dst = (void *)param_1[0xb5];
  memcpy(_Dst,_Src,0);
  puVar2 = param_1 + 0x85;
  param_1[0xb6] = param_1[0xb6] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00990040((int)puVar2);
  EA_UTFWinControls_TreeNode_CalcVisibleLines((int)puVar2);
  if (param_1[0x8a] != 0) {
    (**(code **)(*(int *)(param_1[0x8a] + 4) + 0x7c))((void *)(param_1[0x8a] + 4), 8,1);
    (**(code **)(*(int *)(param_1[0x8a] + 4) + 0x90))((void *)(param_1[0x8a] + 4));
  }
  piVar4 = param_1 + 199;
  iVar3 = 1;
  do {
    piVar1 = piVar4 + -4;
    piVar4 = piVar4 + -5;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = param_1[0xb5];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[0xad] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xad] + 4))();
  }
  if ((int *)param_1[0xac] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xac] + 4))();
  }
  FUN_00991410(puVar2);
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_00ad2830 @ 0x00ad2830 (SporeApp(V2).c:1092048)
undefined4 FUN_00ad2830(int param_1)
{
  return *(undefined4 *)(param_1 + 0xa0);
}

// FUN_01300e90 @ 0x01300e90 (SporeApp(V2).c:2445228)
#undef _DAT_0154ff0c
#undef _DAT_0154ff10
#undef _DAT_0154ff14
#undef _DAT_0154ff18
#undef _DAT_0154ff1c
#undef _DAT_0154ff20
#undef _DAT_0154ff24
#undef _DAT_0154ff28
#undef _DAT_0154ff2c
#undef _DAT_0154ff30
#undef _DAT_0154ff34
#undef _DAT_0154ff38
#undef _DAT_0154ff3c
#undef _DAT_0154ff40
#undef _DAT_0154ff44
#undef _DAT_0154ff48
#undef _DAT_0154ff4c
#undef _DAT_0154ff50
#undef _DAT_0154ff54
#undef _DAT_0154ff58
#undef _DAT_0154ff5c
#undef _DAT_0154ff60
#undef _DAT_0154ff64
#undef _DAT_0154ff68
#undef _DAT_0154ff6c
#undef _DAT_0154ff70
#undef _DAT_0154ff74
#undef _DAT_0154ff78
#undef _DAT_0154ff7c
#undef _DAT_0154ff80
#undef _DAT_0154ff84
#undef _DAT_0154ff88
#undef _DAT_0154ff8c
#undef _DAT_0154ff90
#undef _DAT_0154ff94
#undef _DAT_0154ff98
#undef _DAT_0154ff9c
#undef _DAT_0154ffa0
#undef _DAT_0154ffa4
#undef _DAT_0154ffa8
#undef _DAT_0154ffac
#undef _DAT_0154ffb0
#undef _DAT_0154ffb4
#undef _DAT_0154ffb8
#undef _DAT_0154ffbc
#undef _DAT_0154ffc0
#undef _DAT_0154ffc4
#undef _DAT_0154ffc8
#undef _DAT_0154ffcc
#undef _DAT_0154ffd0
#undef _DAT_0154ffd4
#undef _DAT_0154ffd8
#undef _DAT_0154ffdc
#undef _DAT_0154ffe0
#undef _DAT_0154ffe4
#define _DAT_0154ff0c (*(undefined4 *)GIMG(0x154ff0c))
#define _DAT_0154ff10 (*(undefined4 *)GIMG(0x154ff10))
#define _DAT_0154ff14 (*(undefined4 *)GIMG(0x154ff14))
#define _DAT_0154ff18 (*(undefined4 *)GIMG(0x154ff18))
#define _DAT_0154ff1c (*(undefined4 *)GIMG(0x154ff1c))
#define _DAT_0154ff20 (*(undefined4 *)GIMG(0x154ff20))
#define _DAT_0154ff24 (*(undefined4 *)GIMG(0x154ff24))
#define _DAT_0154ff28 (*(undefined4 *)GIMG(0x154ff28))
#define _DAT_0154ff2c (*(undefined4 *)GIMG(0x154ff2c))
#define _DAT_0154ff30 (*(undefined4 *)GIMG(0x154ff30))
#define _DAT_0154ff34 (*(undefined4 *)GIMG(0x154ff34))
#define _DAT_0154ff38 (*(undefined4 *)GIMG(0x154ff38))
#define _DAT_0154ff3c (*(undefined4 *)GIMG(0x154ff3c))
#define _DAT_0154ff40 (*(undefined4 *)GIMG(0x154ff40))
#define _DAT_0154ff44 (*(undefined4 *)GIMG(0x154ff44))
#define _DAT_0154ff48 (*(undefined4 *)GIMG(0x154ff48))
#define _DAT_0154ff4c (*(undefined4 *)GIMG(0x154ff4c))
#define _DAT_0154ff50 (*(undefined4 *)GIMG(0x154ff50))
#define _DAT_0154ff54 (*(undefined4 *)GIMG(0x154ff54))
#define _DAT_0154ff58 (*(undefined4 *)GIMG(0x154ff58))
#define _DAT_0154ff5c (*(undefined4 *)GIMG(0x154ff5c))
#define _DAT_0154ff60 (*(undefined4 *)GIMG(0x154ff60))
#define _DAT_0154ff64 (*(undefined4 *)GIMG(0x154ff64))
#define _DAT_0154ff68 (*(undefined4 *)GIMG(0x154ff68))
#define _DAT_0154ff6c (*(undefined4 *)GIMG(0x154ff6c))
#define _DAT_0154ff70 (*(undefined4 *)GIMG(0x154ff70))
#define _DAT_0154ff74 (*(undefined4 *)GIMG(0x154ff74))
#define _DAT_0154ff78 (*(undefined4 *)GIMG(0x154ff78))
#define _DAT_0154ff7c (*(undefined4 *)GIMG(0x154ff7c))
#define _DAT_0154ff80 (*(undefined4 *)GIMG(0x154ff80))
#define _DAT_0154ff84 (*(undefined4 *)GIMG(0x154ff84))
#define _DAT_0154ff88 (*(undefined4 *)GIMG(0x154ff88))
#define _DAT_0154ff8c (*(undefined4 *)GIMG(0x154ff8c))
#define _DAT_0154ff90 (*(undefined4 *)GIMG(0x154ff90))
#define _DAT_0154ff94 (*(undefined4 *)GIMG(0x154ff94))
#define _DAT_0154ff98 (*(undefined4 *)GIMG(0x154ff98))
#define _DAT_0154ff9c (*(undefined4 *)GIMG(0x154ff9c))
#define _DAT_0154ffa0 (*(undefined4 *)GIMG(0x154ffa0))
#define _DAT_0154ffa4 (*(undefined4 *)GIMG(0x154ffa4))
#define _DAT_0154ffa8 (*(undefined4 *)GIMG(0x154ffa8))
#define _DAT_0154ffac (*(undefined4 *)GIMG(0x154ffac))
#define _DAT_0154ffb0 (*(undefined4 *)GIMG(0x154ffb0))
#define _DAT_0154ffb4 (*(undefined4 *)GIMG(0x154ffb4))
#define _DAT_0154ffb8 (*(undefined4 *)GIMG(0x154ffb8))
#define _DAT_0154ffbc (*(undefined4 *)GIMG(0x154ffbc))
#define _DAT_0154ffc0 (*(undefined4 *)GIMG(0x154ffc0))
#define _DAT_0154ffc4 (*(undefined4 *)GIMG(0x154ffc4))
#define _DAT_0154ffc8 (*(undefined4 *)GIMG(0x154ffc8))
#define _DAT_0154ffcc (*(undefined4 *)GIMG(0x154ffcc))
#define _DAT_0154ffd0 (*(undefined4 *)GIMG(0x154ffd0))
#define _DAT_0154ffd4 (*(undefined4 *)GIMG(0x154ffd4))
#define _DAT_0154ffd8 (*(undefined4 *)GIMG(0x154ffd8))
#define _DAT_0154ffdc (*(undefined4 *)GIMG(0x154ffdc))
#define _DAT_0154ffe0 (*(undefined4 *)GIMG(0x154ffe0))
#define _DAT_0154ffe4 (*(undefined4 *)GIMG(0x154ffe4))
void FUN_01300e90(void)
{
  _DAT_0154ff0c = 1;
  _DAT_0154ff10 = 0;
  _DAT_0154ff14 = &PTR_LAB_01418fd8;
  _DAT_0154ff18 = 0x302a0006;
  _DAT_0154ff1c = 0x13;
  _DAT_0154ff20 = 0x2b4;
  _DAT_0154ff24 = 1;
  _DAT_0154ff28 = 0;
  _DAT_0154ff2c = 0;
  _DAT_0154ff30 = 0x302a0007;
  _DAT_0154ff34 = 9;
  _DAT_0154ff38 = 0x2b8;
  _DAT_0154ff3c = 1;
  _DAT_0154ff40 = 0;
  _DAT_0154ff44 = 0;
  _DAT_0154ff48 = 0x302a0008;
  _DAT_0154ff4c = 9;
  _DAT_0154ff50 = 700;
  _DAT_0154ff54 = 1;
  _DAT_0154ff58 = 0;
  _DAT_0154ff5c = 0;
  _DAT_0154ff60 = 0x302a0009;
  _DAT_0154ff64 = 9;
  _DAT_0154ff68 = 0x2c0;
  _DAT_0154ff6c = 1;
  _DAT_0154ff70 = 0;
  _DAT_0154ff74 = 0;
  _DAT_0154ff78 = 0x302a000a;
  _DAT_0154ff7c = 9;
  _DAT_0154ff80 = 0x2c4;
  _DAT_0154ff84 = 1;
  _DAT_0154ff88 = 0;
  _DAT_0154ff8c = &PTR_LAB_014455e4;
  _DAT_0154ff90 = 0x302a000b;
  _DAT_0154ff94 = 9;
  _DAT_0154ff98 = 0x2fc;
  _DAT_0154ff9c = 1;
  _DAT_0154ffa0 = 0;
  _DAT_0154ffa4 = &PTR_LAB_014455e4;
  _DAT_0154ffa8 = 0x302a000c;
  _DAT_0154ffac = 9;
  _DAT_0154ffb0 = 0x310;
  _DAT_0154ffb4 = 1;
  _DAT_0154ffb8 = 0;
  _DAT_0154ffbc = &PTR_LAB_01441570;
  _DAT_0154ffc0 = 0x302a000d;
  _DAT_0154ffc4 = 0x13;
  _DAT_0154ffc8 = 0x2f8;
  _DAT_0154ffcc = 1;
  _DAT_0154ffd0 = 0;
  _DAT_0154ffd4 = &PTR_LAB_01441570;
  _DAT_0154ffd8 = 0x302a000e;
  _DAT_0154ffdc = 0x13;
  _DAT_0154ffe0 = 0x30c;
  _DAT_0154ffe4 = 1;
  return;
}
#undef _DAT_0154ff0c
#undef _DAT_0154ff10
#undef _DAT_0154ff14
#undef _DAT_0154ff18
#undef _DAT_0154ff1c
#undef _DAT_0154ff20
#undef _DAT_0154ff24
#undef _DAT_0154ff28
#undef _DAT_0154ff2c
#undef _DAT_0154ff30
#undef _DAT_0154ff34
#undef _DAT_0154ff38
#undef _DAT_0154ff3c
#undef _DAT_0154ff40
#undef _DAT_0154ff44
#undef _DAT_0154ff48
#undef _DAT_0154ff4c
#undef _DAT_0154ff50
#undef _DAT_0154ff54
#undef _DAT_0154ff58
#undef _DAT_0154ff5c
#undef _DAT_0154ff60
#undef _DAT_0154ff64
#undef _DAT_0154ff68
#undef _DAT_0154ff6c
#undef _DAT_0154ff70
#undef _DAT_0154ff74
#undef _DAT_0154ff78
#undef _DAT_0154ff7c
#undef _DAT_0154ff80
#undef _DAT_0154ff84
#undef _DAT_0154ff88
#undef _DAT_0154ff8c
#undef _DAT_0154ff90
#undef _DAT_0154ff94
#undef _DAT_0154ff98
#undef _DAT_0154ff9c
#undef _DAT_0154ffa0
#undef _DAT_0154ffa4
#undef _DAT_0154ffa8
#undef _DAT_0154ffac
#undef _DAT_0154ffb0
#undef _DAT_0154ffb4
#undef _DAT_0154ffb8
#undef _DAT_0154ffbc
#undef _DAT_0154ffc0
#undef _DAT_0154ffc4
#undef _DAT_0154ffc8
#undef _DAT_0154ffcc
#undef _DAT_0154ffd0
#undef _DAT_0154ffd4
#undef _DAT_0154ffd8
#undef _DAT_0154ffdc
#undef _DAT_0154ffe0
#undef _DAT_0154ffe4
