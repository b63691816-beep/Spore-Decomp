/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00988920 @ 0x00988920 (SporeApp(V2).c:887988) [vcall_this]
undefined4 FUN_00988920(void *this, void *param_1, void *param_2)
{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  
  FUN_00960310(this,param_1);
  if ((*(int *)((int)this + 0xb0) != *(int *)((int)this + 0xb4)) && (param_2 != (void *)0x0)) {
    puVar3 = FUN_00894670(param_2,*(undefined4 *)((int)this + 0xc0),(undefined4 *)0x0);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = puVar3[0x80];
      if (*(float *)((int)this + 0x214) != 0.0) {
        puVar3[0x80] = *(float *)((int)this + 0x214);
      }
      FUN_0089cbc0((int)this + 0x758);
      uVar4 = EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x228),*(int *)((int)this + 0xb0),
                           *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1,
                           *(float *)((int)this + 0x218),*(float *)((int)this + 0x21c),
                           (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) -
                           *(float *)((int)this + 0x220),
                           (*(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c)) -
                           *(float *)((int)this + 0x224),puVar3,(void *)((int)this + 0x758),0x14);
      piVar5 = (int *)FUN_0095bc10(param_1,0);
      piVar6 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
      cVar2 = (**(code **)(*piVar6 + 0x8c))((void *)(piVar6));
      uVar7 = FUN_0096e740((void *)((int)this + 0x80c),piVar5,*(void **)((int)this + 0x784),
                           *(undefined4 **)((int)this + 0x7ac),uVar4,
                           *(undefined4 *)((int)this + 0x210),**(short **)((int)this + 0xb0),cVar2);
      puVar3[0x80] = uVar1;
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    return 1;
  }
  return CONCAT31((int3)((uint)*(int *)((int)this + 0xb0) >> 8),1);
}

// FUN_00988ad0 @ 0x00988ad0 (SporeApp(V2).c:888046) [ci_lift, frame]
uint FUN_00988ad0_ghidra(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  void *this_00;
  undefined4 *puVar2;
  float **ppfVar3;
#define local_8 GHIDRA_FVAR(float *, 0x8)
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  if (*(int *)((int)this + 0xb0) != *(int *)((int)this + 0xb4)) {
    this_00 = (void *)FUN_00885bd0('\x01');
    if (this_00 != (void *)0x0) {
      puVar2 = FUN_00894670(this_00,*(undefined4 *)((int)this + 0xc0),(undefined4 *)0x0);
      if (puVar2 != (undefined4 *)0x0) {
        local_8 = (float *)ghidra_f2p(((float)puVar2[0x80] * 30.0));
        FUN_0089cbc0((int)this + 0x758);
        EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x228),*(int *)((int)this + 0xb0),
                     *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1,0.0,0.0,
                     ghidra_p2f((void *)(local_8)),100000.0,puVar2,(void *)((int)this + 0x758),0);
        local_8 = (float *)ghidra_f2p((*(float *)((int)this + 0x7f4) + *(float *)((int)this + 0x220) +
                           *(float *)((int)this + 0x218)));
        local_4 = (float *)0x41600000;
        ppfVar3 = &local_8;
        if (ghidra_p2f((void *)(local_8)) <= 14.0) {
          ppfVar3 = &local_4;
        }
        *param_2 = ghidra_p2f((void *)(*ppfVar3));
        fVar1 = (float)*(int *)((int)this + 0x800);
        if (*(int *)((int)this + 0x800) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_4 = (float *)0x41600000;
        ppfVar3 = &param_2;
        if (fVar1 * (*(float *)((int)this + 0x7f8) - *(float *)((int)this + 0x7fc)) +
            *(float *)((int)this + 0x224) + *(float *)((int)this + 0x21c) <= 14.0) {
          ppfVar3 = &local_4;
        }
        param_2[1] = ghidra_p2f((void *)(*ppfVar3));
        return CONCAT31((int3)((uint)ppfVar3 >> 8),1);
      }
    }
  }
  *param_2 = 0.0;
  param_2[1] = 0.0;
  return (uint)param_2 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_00988cd0 @ 0x00988cd0 (SporeApp(V2).c:888135)
undefined4 FUN_00988cd0(void *this, float *param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined3 uVar10;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar11;
  float fVar12;
  
  uVar10 = (undefined3)((uint)param_1 >> 8);
  if (*(int *)((int)this + -0x15c) == *(int *)((int)this + -0x158)) {
    if (param_2 != '\0') {
      fVar1 = *(float *)((int)this + -0x180);
      fVar12 = *(float *)((int)this + -0x17c);
      *param_1 = *(float *)((int)this + -0x184);
      param_1[1] = fVar1;
      param_1[2] = fVar12;
      param_1[3] = fVar1;
      return CONCAT31(uVar10,1);
    }
    pvVar8 = (void *)FUN_00885bd0('\x01');
    if (pvVar8 != (void *)0x0) {
      puVar9 = FUN_00894670(pvVar8,*(undefined4 *)((int)this + -0x14c),(undefined4 *)0x0);
      fVar1 = *(float *)((int)this + -0x180);
      if (puVar9[0x91] == 2) {
        fVar12 = *(float *)((int)this + -0x17c);
      }
      else {
        fVar12 = *(float *)((int)this + -0x184);
      }
      *param_1 = fVar12;
      param_1[1] = fVar1;
      param_1[2] = fVar12;
      param_1[3] = fVar1;
      return CONCAT31(uVar10,1);
    }
  }
  else {
    pvVar8 = (void *)FUN_00885bd0('\x01');
    if (pvVar8 != (void *)0x0) {
      puVar9 = FUN_00894670(pvVar8,*(undefined4 *)((int)this + -0x14c),(undefined4 *)0x0);
      if (puVar9 != (undefined4 *)0x0) {
        pvVar8 = (void *)((int)this + 0x54c);
        FUN_0089cbc0((int)pvVar8);
        iVar7 = *(int *)((int)this + -0x15c);
        iVar11 = *(int *)((int)this + -0x158) - iVar7 >> 1;
        if (param_2 != '\0') {
          EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x1c),iVar7,iVar11,*(float *)((int)this + 0xc),
                       *(float *)((int)this + 0x10),
                       (*(float *)((int)this + -0x17c) - *(float *)((int)this + -0x184)) -
                       *(float *)((int)this + 0x14),100000.0,puVar9,pvVar8,0);
          fVar3 = *(float *)((int)this + 0x5ec);
          fVar4 = *(float *)((int)this + 0x5f0);
          fVar1 = *(float *)((int)this + -0x180);
          fVar2 = (float)*(int *)((int)this + 0x5f4);
          fVar12 = *(float *)((int)this + -0x17c);
          if (*(int *)((int)this + 0x5f4) < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          fVar5 = *(float *)((int)this + 0x18);
          fVar6 = *(float *)((int)this + 0x10);
          *param_1 = *(float *)((int)this + -0x184);
          param_1[1] = fVar1;
          param_1[2] = fVar12;
          param_1[3] = fVar2 * (fVar3 - fVar4) + fVar5 + fVar6 + fVar1;
          return CONCAT31(uVar10,1);
        }
        EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x1c),iVar7,iVar11,*(float *)((int)this + 0xc),
                     *(float *)((int)this + 0x10),100000.0,100000.0,puVar9,pvVar8,0);
        if ((param_3 != '\0') && (puVar9[0x91] == 2)) {
          fVar1 = *(float *)((int)this + -0x17c);
          fVar12 = *(float *)((int)this + -0x178);
          fVar3 = *(float *)((int)this + -0x180);
          *param_1 = fVar1 - (*(float *)((int)this + 0x5e4) + *(float *)((int)this + 0x14) +
                             *(float *)((int)this + 0xc));
          param_1[2] = fVar1;
          param_1[3] = fVar12;
          param_1[1] = fVar3;
          return CONCAT31(uVar10,1);
        }
        fVar1 = *(float *)((int)this + 0x5e4);
        fVar12 = *(float *)((int)this + 0x14);
        fVar3 = *(float *)((int)this + -0x184);
        fVar4 = *(float *)((int)this + 0xc);
        fVar2 = *(float *)((int)this + -0x180);
        fVar5 = *(float *)((int)this + -0x178);
        *param_1 = fVar3;
        param_1[2] = fVar1 + fVar12 + fVar4 + fVar3;
        param_1[3] = fVar5;
        param_1[1] = fVar2;
        return CONCAT31(uVar10,1);
      }
    }
  }
  return 0;
}

// FUN_00988f90 @ 0x00988f90 (SporeApp(V2).c:888241)
void FUN_00988f90(undefined4 *param_1)
{
  *param_1 = &PTR_thunk_FUN_0095f990_01445520;
  param_1[1] = &PTR_LAB_01445400;
  param_1[0x83] = &PTR_LAB_014453c0;
  FUN_008323d0((int)(param_1 + 0x1d6));
  FUN_0089c540((int)(param_1 + 0x8a));
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_00989000 @ 0x00989000 (SporeApp(V2).c:888256)
undefined4 * FUN_00989000(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_014085f0;
  *param_1 = &PTR_thunk_FUN_0095f990_01445520;
  param_1[1] = &PTR_LAB_01445400;
  param_1[0x83] = &PTR_LAB_014453c0;
  param_1[0x84] = 0xffffffff;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  FUN_0089d820(param_1 + 0x8a,0);
  FUN_00898bd0(param_1 + 0x1d6,0);
  param_1[0x202] = 0;
  param_1[0x203] = 0;
  param_1[0x204] = 2;
  param_1[0x205] = 3;
  param_1[0x208] = 0;
  param_1[0x209] = 0;
  param_1[0x206] = 0;
  param_1[0x207] = 0;
  param_1[0x20c] = 0;
  SetStrength(param_1 + 0x203,2);
  return param_1;
}

// EA_UTFWinControls_WinText_CreateDefault @ 0x00989130 (SporeApp(V2).c:888305) [ci_lift, vcall_this]
int * EA_UTFWinControls_WinText_CreateDefault_ghidra(undefined4 param_1)
{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar1 = (int *)FUN_009512c0();
  puVar2 = FUN_009512d0(0x834,4,"UTFWin/WinText",piVar1);
  if (puVar2 != (uint *)0x0) {
    puVar3 = FUN_00989000(puVar2);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 0x83;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1);
        piVar4 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        (**(code **)(*piVar4 + 0x84))((void *)(piVar4), param_1);
      }
      return piVar1;
    }
  }
  return (int *)0x0;
}
