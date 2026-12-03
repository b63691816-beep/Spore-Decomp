/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c998c0 @ 0x00c998c0 (SporeApp(V2).c:1386554) [ci_lift, frame, vcall_this]
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(float *)GIMG(0x1695374))
#define DAT_01695378 (*(float *)GIMG(0x1695378))
#define DAT_0169537c (*(float *)GIMG(0x169537c))
void FUN_00c998c0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x48);
  char param_1 = (char)param_1_;
  void *this_00;
  int *piVar1;
  float *pfVar2;
  undefined1 *puVar3;
  float *pfVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 **ppuVar12;
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  this_00 = (void *)((int)this + 0x3b4);
  if ((((*(float *)((int)this + 0x3c8) != DAT_01695374) ||
       (*(float *)((int)this + 0x3cc) != DAT_01695378)) ||
      (*(float *)((int)this + 0x3d0) != DAT_0169537c)) || (*(char *)((int)this + 0x3dc) != '\0')) {
    FUN_00afaec0((int)this_00);
    iVar7 = (*(int *)((int)this + 0x408) - *(int *)((int)this + 0x404)) / 0x18;
    if (0 < iVar7) {
      iVar9 = 0;
      do {
        FUN_00afa0a0((undefined1 *)(*(int *)((int)this + 0x404) + iVar9));
        iVar9 = iVar9 + 0x18;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (param_1 != '\0') {
      piVar1 = FUN_00c8f6e0(this,10);
      piVar6 = piVar1 + 0xd;
      pfVar2 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      fStack_38 = *pfVar2;
      fStack_34 = pfVar2[1];
      fStack_30 = pfVar2[2];
      puVar3 = (undefined1 *)FUN_00afad70(this_00,&fStack_38);
      if (puVar3 != (undefined1 *)0x0) {
        FUN_00afa030(puVar3,piVar1);
        fStack_38 = *(float *)(puVar3 + 0xc);
        fStack_34 = *(float *)(puVar3 + 0x10);
        fStack_30 = *(float *)(puVar3 + 0x14);
        FUN_00afc410(this_00,puVar3);
        pfVar4 = (float *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), &fStack_2c);
        pfVar2 = &fStack_3c;
        pfVar11 = &fStack_24;
        pvVar5 = (void *)FUN_00b3d350();
        FUN_00b7f250(pvVar5,pfVar11,pfVar2,pfVar4);
        (**(code **)(*piVar6 + 0x38))((void *)(piVar6), &fStack_3c);
        (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), &fStack_28);
      }
      if (*(int *)((int)this + 0x260) != 0) {
        pfVar2 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x260) + 0x34));
        fStack_44 = *pfVar2;
        fStack_40 = pfVar2[1];
        fStack_3c = pfVar2[2];
        puVar3 = (undefined1 *)FUN_00afad70(this_00,&fStack_44);
        if (puVar3 != (undefined1 *)0x0) {
          fStack_44 = *(float *)(puVar3 + 0xc);
          fStack_40 = *(float *)(puVar3 + 0x10);
          fStack_3c = *(float *)(puVar3 + 0x14);
          FUN_00afc410(this_00,puVar3);
        }
        pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x368) + 0x34) + 0x5c))
                                    ((void *)(*(int *)((int)this + 0x368) + 0x34), auStack_20);
        pfVar2 = &fStack_30;
        ppuVar12 = &puStack_48;
        pfVar11 = afStack_14;
        fStack_30 = -*pfVar4;
        fStack_2c = -pfVar4[1];
        fStack_28 = -pfVar4[2];
        pvVar5 = (void *)FUN_00b3d350();
        FUN_00b7f250(pvVar5,pfVar11,(float *)ppuVar12,pfVar2);
        (**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x38))((void *)(*(int *)((int)this + 0x260) + 0x34), &puStack_48);
        (**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x3c))((void *)(*(int *)((int)this + 0x260) + 0x34), auStack_18);
        FUN_00c987b0(this,1.82169e-44);
        *(float *)((int)this + 0x2e8) = fStack_44;
        *(float *)((int)this + 0x2ec) = fStack_40;
        *(float *)((int)this + 0x2f0) = fStack_3c;
      }
    }
    piVar6 = (int *)(**(code **)(*(int *)this + 0xbc))((void *)(this));
    puVar8 = (undefined4 *)*piVar6;
    puVar10 = (undefined4 *)piVar6[1];
    puStack_48 = puVar10;
    if (puVar8 != puVar10) {
      do {
        piVar6 = (int *)*puVar8;
        if ((piVar6 != (int *)0x0) && (iVar7 = (**(code **)(*piVar6 + 0x58))((void *)(piVar6)), iVar7 != 10)) {
          piVar1 = piVar6 + 0xd;
          pfVar2 = (float *)(**(code **)(piVar6[0xd] + 0x2c))((void *)(piVar6 + 0xd));
          fStack_38 = *pfVar2;
          fStack_34 = pfVar2[1];
          fStack_30 = pfVar2[2];
          pvVar5 = (void *)FUN_00afad70(this_00,&fStack_38);
          if (pvVar5 != (void *)0x0) {
            FUN_00afa030(pvVar5,piVar6);
            fStack_38 = *(float *)((int)pvVar5 + 0xc);
            fStack_34 = *(float *)((int)pvVar5 + 0x10);
            fStack_30 = *(float *)((int)pvVar5 + 0x14);
          }
          pfVar4 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_20);
          pfVar2 = &fStack_3c;
          pfVar11 = afStack_14;
          pvVar5 = (void *)FUN_00b3d350();
          FUN_00b7f250(pvVar5,pfVar11,pfVar2,pfVar4);
          (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &fStack_3c);
          (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), auStack_18);
          puVar10 = puStack_48;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar10);
    }
  }
  return;
}
#undef puStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef auStack_20
#undef auStack_18
#undef afStack_14
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(undefined4 *)GIMG(0x1695374))
#define DAT_01695378 (*(undefined4 *)GIMG(0x1695378))
#define DAT_0169537c (*(undefined4 *)GIMG(0x169537c))

// FUN_00c99c30 @ 0x00c99c30 (SporeApp(V2).c:1386688) [ci_lift, code_label, frame, regvars, reloc_const, stackref, unknown_ret, vcall_this]
undefined4 FUN_00c99c30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c99c97();
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *unaff_ESI;
  float10 fVar6;
  undefined4 uVar7;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  cVar2 = (**(code **)(*(int *)((int)param_1 + 0x120) + 0x58))((void *)((int)param_1 + 0x120));
  if (cVar2 == '\0') {
    piVar5 = (int *)0x653f6b9;
    goto LAB_00c99ca3;
  }
  iVar4 = *(int *)((int)param_1 + 0x18cc);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x608) != 0) {
      if (iVar4 == 0) goto LAB_00c99c97;
      if (*(int *)(iVar4 + 0x60c) != 0) {
        piVar5 = (int *)0x653f6b8;
        goto LAB_00c99ca3;
      }
    }
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x60c) != 0)) {
      piVar5 = (int *)0x653f6b6;
      goto LAB_00c99ca3;
    }
  }
LAB_00c99c97: ;
  piVar5 = (int *)0x653f6b7;
LAB_00c99ca3: ;
  piStack_18 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = piStack_18;
  if (piStack_18 != (int *)0x0) {
    piStack_18 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar7 = 0xc42e83f6;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xc42e83f6,0x2be764e2,&piStack_18);
  if (cVar2 != '\0') {
    uVar7 = FUN_006a0ae0(unaff_ESI,piVar5,(int)&stack0xffffffe4,&stack0xffffffe0,uVar7);
    if ((char)uVar7 != '\0') {
      piStack_18 = (int *)0x0;
      puStack_14 = &DAT_00b1b104;
      uStack_10 = 0x2be764e2;
      iVar4 = FUN_00a1ad10((int)param_1);
      piStack_18 = *(int **)(iVar4 * 0xc);
      puStack_14 = *(undefined **)(iVar4 * 0xc + 4);
      uStack_10 = *(undefined4 *)(iVar4 * 0xc + 8);
      (**(code **)(*(int *)(*(int *)((int)param_1 + 0x368) + 0x34) + 0x94))((void *)(*(int *)((int)param_1 + 0x368) + 0x34), &piStack_18);
      FUN_00c9c680(*(int *)((int)param_1 + 0x368));
      fVar6 = FUN_00ce6910(((int)GIMG(0x1581208)),iVar4);
      iVar4 = *(int *)((int)param_1 + 0x368);
      *(float *)(iVar4 + 0x14c) = (float)fVar6;
      fVar6 = (float10)(**(code **)(*(int *)(iVar4 + 0x120) + 0x58))((void *)(iVar4 + 0x120));
      FUN_00f924e0((void *)(iVar4 + 0x120),(float)fVar6);
    }
  }
  FUN_00c987b0(param_1,1.68156e-44);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_18
#undef puStack_14
#undef uStack_10

// FUN_00c99dc0 @ 0x00c99dc0 (SporeApp(V2).c:1386762) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00c99dc0_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffbc;
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 **ppuVar5;
  float10 fVar6;
  undefined4 unaff_retaddr;
  float *pfVar7;
  float fVar8;
  uint uVar9;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define auStack_38 GHIDRA_FARR(undefined1, [12], 0x38)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_4 == (void *)0x0) {
    pvVar1 = (void *)FUN_00401090();
    param_4 = (void *)FUN_004df420(pvVar1);
  }
  pvVar1 = (void *)FUN_00b3d300();
  fStack_4c = 1.8515588e-38;
  piVar2 = FUN_00b20c60(pvVar1,&DAT_018c6d19);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    fStack_4c = 1.8515613e-38;
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  }
  fStack_4c = 1.851563e-38;
  piVar3 = piVar2;
  pvVar1 = (void *)FUN_00b3d300();
  fStack_4c = 1.851564e-38;
  FUN_00b1fe00(pvVar1,piVar3);
  iVar4 = *piVar2;
  FUN_01021090();
  fStack_4c = 1.851566e-38;
  (**(code **)(iVar4 + 0x48))();
  fStack_4c = 1.8515678e-38;
  (**(code **)(*piVar2 + 0xa8))((void *)(piVar2));
  fStack_4c = 1.4013e-45;
  piVar2[0x633] = (int)param_4;
  (**(code **)(*piVar2 + 0x8c))((void *)(piVar2), unaff_retaddr,param_1,param_2);
  puStack_24 = &_Src_01667bac;
  puStack_20 = &_Src_01667bac;
  puStack_1c = &DAT_01667bae;
  FUN_004da330(param_4,(int *)&puStack_24);
  FUN_00b6f380(piVar2 + 0x8c,&puStack_24);
  uStack_4 = 0xe;
  piVar3 = (int *)sym_1_find_5c3d00(piVar2 + 0x8e,(int *)&fStack_4c,&uStack_4);
  (**(code **)piVar2[0xd])((void *)(piVar2 + 0xd), *(undefined4 *)(*piVar3 + 0x14));
  (**(code **)(piVar2[0xd] + 8))((void *)(piVar2 + 0xd), *(undefined4 *)((int)param_4 + 0x52c));
  iVar4 = FUN_00b3d430();
  FUN_00bbc3f0(iVar4);
  FUN_00c8fd50(piVar2,(int *)0x0);
  FUN_00c8fef0(piVar2);
  FUN_00c99140(piVar2);
  iVar4 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
  if (iVar4 != 0) {
    iVar4 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
    piVar3 = (int *)(iVar4 + 0x34);
    fVar6 = (float10)(**(code **)(*piVar3 + 0x74))((void *)(piVar3));
    fStack_c = (float)(fVar6 + (float10)3.0);
    iVar4 = (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), auStack_38);
    fStack_4c = *(float *)(iVar4 + 8) * fStack_10;
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    piVar3 = piVar2 + 0x156;
    uVar9 = 0x58cac6e;
    ppuVar5 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar3);
    FUN_00cc86a0(ppuVar5,uVar9);
    uVar9 = 0x58cac6e;
    pfVar7 = (float *)&stack0xffffffbc;
    fVar8 = 6.0;
    pvVar1 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar3);
    FUN_00cc8350(piVar3,pvVar1,pfVar7,fVar8,uVar9);
  }
  if ((2 < (int)((int)puStack_24 - iStack_2c & 0xfffffffeU)) && (iStack_2c != 0)) {
    FUN_00f47380(iStack_2c);
  }
  return piVar2;
}
#undef fStack_4c
#undef auStack_38
#undef iStack_2c
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef fStack_10
#undef fStack_c
#undef uStack_4

// FUN_00c9a000 @ 0x00c9a000 (SporeApp(V2).c:1386854)
int FUN_00c9a000(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x60;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 0x18;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00c93dc0(puVar1 + 2,param_2 + 2);
      return iVar2 * 0x60 + *(int *)this;
    }
  }
  else {
    FUN_00c993f0(this,param_1,param_2);
  }
  return iVar2 * 0x60 + *(int *)this;
}

// FUN_00c9a080 @ 0x00c9a080 (SporeApp(V2).c:1386878) [reloc_const]
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
void FUN_00c9a080(void)
{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  int iVar6;
  
  cVar5 = FUN_00feba90(((int)GIMG(0x16953f8)));
  puVar1 = PTR_DAT_0157abb0;
  puVar2 = PTR_DAT_0157abb0;
  puVar3 = PTR_DAT_0157abb4;
  if (cVar5 != '\0') {
    FUN_00bc3170(((int)GIMG(0x16953f8)));
    FUN_00bc3110(((int)GIMG(0x16953f8)));
    puVar1 = PTR_DAT_0157abb0;
    puVar2 = PTR_DAT_0157abb0;
    puVar3 = PTR_DAT_0157abb4;
  }
  for (; puVar4 = PTR_DAT_0157abb4, PTR_DAT_0157abb0 = puVar2, puVar1 != PTR_DAT_0157abb4;
      puVar1 = puVar1 + 0x60) {
    PTR_DAT_0157abb4 = puVar3;
    FUN_00c8efc0((int)(puVar1 + 8));
    puVar2 = PTR_DAT_0157abb0;
    puVar3 = PTR_DAT_0157abb4;
    PTR_DAT_0157abb4 = puVar4;
  }
  PTR_DAT_0157abb4 = puVar3;
  FUN_00c93690((uint)puVar2,(uint)puVar3);
  iVar6 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar2) * -0x2aaaaaab) >> 0x20);
  PTR_DAT_0157abb4 = PTR_DAT_0157abb4 + ((iVar6 >> 4) - (iVar6 >> 0x1f)) * 0x60;
  return;
}
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00c9a8b0 @ 0x00c9a8b0 (SporeApp(V2).c:1386916) [ci_lift, frame, vcall_this]
void FUN_00c9a8b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  int iVar1;
  void *this_00;
  float *pfVar2;
  undefined4 *puVar3;
  float *pfVar4;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00c88510(param_1);
  FUN_00bc3130((int)(param_1 + 0x104));
  this = param_1 + -0x48;
  FUN_00c95af0((int)this);
  FUN_00c998c0(this,'\0');
  pfVar2 = local_c;
  pfVar4 = (float *)(param_1 + 0x72);
  this_00 = (void *)FUN_00b3d350();
  pfVar2 = (float *)FUN_00b815a0(this_00,pfVar2,pfVar4);
  param_1[0x72] = (int)*pfVar2;
  param_1[0x73] = (int)pfVar2[1];
  param_1[0x74] = (int)pfVar2[2];
  FUN_00c987b0(this,1.82169e-44);
  if ((param_1[0x62b] != 0) && (param_1[0x629] != 0)) {
    (**(code **)(*(int *)(param_1[0x629] + 0x70) + 0x84))((void *)(param_1[0x629] + 0x70));
    iVar1 = param_1[0x62b];
    puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1[0x629] + 0x70) + 0x2c))((void *)(param_1[0x629] + 0x70));
    *(undefined4 *)(iVar1 + 0x34) = *puVar3;
    *(undefined4 *)(iVar1 + 0x38) = puVar3[1];
    *(undefined4 *)(iVar1 + 0x3c) = puVar3[2];
  }
  return;
}
#undef local_c

// FUN_00c9a960 @ 0x00c9a960 (SporeApp(V2).c:1386953) [regvars]
undefined4 FUN_00c9a960(void *param_1)
{
  int iVar1;
  char cVar2;
  undefined3 extraout_var;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  iVar1 = (int)param_1 + 0x530;
  cVar2 = FUN_00feba90(iVar1);
  uVar3 = CONCAT31(extraout_var,cVar2);
  if (cVar2 != '\0') {
    lVar5 = FUN_00bc3190(iVar1);
    uVar3 = (uint)lVar5;
    if (((int)((ulonglong)lVar5 >> 0x20) != 0) || (1000 < uVar3)) {
      FUN_00c998c0(param_1,'\0');
      uVar4 = FUN_00bc3170(iVar1);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00c9a9b0 @ 0x00c9a9b0 (SporeApp(V2).c:1386980) [ci_lift, unknown_ret]
undefined4 FUN_00c9a9b0_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = FUN_00c92d50(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_00c9a000(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9aa10 @ 0x00c9aa10 (SporeApp(V2).c:1387003) [frame, vcall_this]
uint * FUN_00c9aa10(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xb8);
  uint *puVar1;
  uint *puVar2;
  int iVar3;
#define local_b8 GHIDRA_FARR(undefined4, [3], 0xb8)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined1, 0x80)
#define local_7f GHIDRA_FVAR(undefined1, 0x7f)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_60 GHIDRA_FARR(uint, [2], 0x60)
#define local_58 GHIDRA_FARR(undefined1, [36], 0x58)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = FUN_00c92d50(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_1)) {
    return puVar2 + 2;
  }
  local_60[0] = *param_1;
  local_ac = 0x41f00000;
  local_a8 = 0x41f00000;
  local_a4 = 0;
  local_94 = 0;
  local_90 = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7f = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  FUN_00c93dc0(local_58,local_b8);
  iVar3 = FUN_00c9a9b0(this,puVar2,local_60);
  if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
    FUN_00f47380(local_18);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 4))((void *)(local_30));
  }
  if (piStack_34 != (int *)0x0) {
    (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
  }
  return (uint *)(iVar3 + 8);
}
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_94
#undef local_90
#undef local_88
#undef local_84
#undef local_80
#undef local_7f
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_60
#undef local_58
#undef piStack_34
#undef local_30
#undef local_1c
#undef local_18

// FUN_00c9ad90 @ 0x00c9ad90 (SporeApp(V2).c:1387068) [frame, regvars, reloc_const]
undefined4 FUN_00c9ad90(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *this;
  uint uVar2;
  undefined3 uVar4;
  uint *puVar3;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850(&DAT_0152d69c,local_8,(uint *)&param_2);
  this = param_2;
  uVar4 = (undefined3)((uint)DAT_0152d6a4 >> 8);
  if (local_8[0] == *(uint *)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    return CONCAT31(uVar4,1);
  }
  if (param_2 == (int *)0x0) {
    return CONCAT31(uVar4,1);
  }
  iVar5 = param_2[1] - *param_2;
  iVar1 = iVar5 >> 0x1f;
  iVar6 = iVar5 / 0x60 + iVar1;
  local_8[0] = 0;
  if (iVar6 == iVar1) {
    return CONCAT31((int3)((ulonglong)((longlong)iVar5 * 0x2aaaaaab) >> 8),1);
  }
  do {
    uVar2 = local_8[0];
    puVar3 = FUN_00c9aa10(this,local_8);
    FUN_00695b40(param_1,(uint)puVar3,((int)GIMG(0x157b7d0)),L"cFishingHotSpot");
    local_8[0] = uVar2 + 1;
  } while (local_8[0] < (uint)(iVar6 - iVar1));
  return CONCAT31(extraout_var,1);
}
#undef local_8

// FUN_00c9ae30 @ 0x00c9ae30
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ if ((sVar1 == 0xd) || (fVar5 = DAT_015d9c6c, sVar1 == 0x10)) { */
void FUN_00c9ae30_ghidra(undefined4 param_1, undefined4 *param_2)
{
  ghidra_unimplemented("FUN_00c9ae30_ghidra");
}
#if 0
  short sVar1;
  char cVar2;
  uint *puVar3;
  undefined4 **ppuVar4;
  float fVar5;
  undefined4 *local_4;
  
  puVar3 = FUN_00c9aa10(&PTR_DAT_0157abb0,&param_1);
  local_4 = (undefined4 *)0x0;
  ppuVar4 = &param_2;
  if ((float)param_2 + (float)puVar3[3] <= 0.0) {
    ppuVar4 = &local_4;
  }
  param_2 = *ppuVar4;
  if ((DAT_0158128c == (int *)0x0) ||
     (cVar2 = (**(code **)(*DAT_0158128c + 0x24))(0x200ad1cd,&local_4), cVar2 == '\0')) {
    fVar5 = 50.0;
  }
  else {
    sVar1 = *(short *)((int)local_4 + 0x12);
    if ((sVar1 == 0xd) || (fVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        fVar5 = *(float *)(-(uint)(sVar1 != 0) & (uint)local_4);
      }
      else {
        fVar5 = *(float *)*local_4;
      }
    }
  }
  if (1.0 <= (float)param_2) {
    if (fVar5 <= (float)param_2) {
      *(undefined1 *)((int)puVar3 + 0x39) = 0;
    }
  }
  else {
    *(undefined1 *)((int)puVar3 + 0x39) = 1;
  }
  if ((float)puVar3[4] <= (float)param_2) {
    puVar3[3] = puVar3[4];
    return;
  }
  puVar3[3] = (uint)param_2;
  return;
#endif

// FUN_00c9af30 @ 0x00c9af30 (SporeApp(V2).c:1387158)
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
void FUN_00c9af30(undefined4 param_1, uint *param_2, uint *param_3, undefined1 *param_4)
{
  uint *puVar1;
  
  puVar1 = FUN_00c9aa10(&PTR_DAT_0157abb0,&param_1);
  *param_2 = puVar1[3];
  puVar1 = FUN_00c9aa10(&PTR_DAT_0157abb0,&param_1);
  *param_3 = puVar1[4];
  puVar1 = FUN_00c9aa10(&PTR_DAT_0157abb0,&param_1);
  *param_4 = *(undefined1 *)((int)puVar1 + 0x39);
  return;
}
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00c9af80 @ 0x00c9af80 (SporeApp(V2).c:1387174) [ci_lift, regvars, stackref]
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
uint * FUN_00c9af80_ghidra(uint *param_1)
{
  undefined4 stack0x00000008;
  uint *puVar1;
  
  puVar1 = FUN_00c9aa10(&PTR_DAT_0157abb0,(uint *)&stack0x00000008);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00c9afb0 @ 0x00c9afb0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_d8 = (undefined4 *)ABS(local_cc); */
undefined4 * FUN_00c9afb0_ghidra(float *param_1)
{
  ghidra_unimplemented("FUN_00c9afb0_ghidra");
  return (undefined4 *)0;
}
#if 0
  float fVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  undefined *puVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  uint *puVar12;
  void *pvVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  float fVar16;
  longlong lVar17;
  float *pfVar18;
  undefined4 *local_dc;
  undefined4 *local_d8;
  float local_d4;
  undefined4 *local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 *local_b4;
  undefined8 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  float local_64;
  float local_60;
  float local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_43;
  int *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  float local_c [3];
  
  local_d4 = *param_1;
  local_cc = param_1[1];
  local_dc = (undefined4 *)param_1[2];
  local_c4 = ABS(local_d4);
  local_d8 = (undefined4 *)ABS(local_cc);
  local_c8 = ABS((float)local_dc);
  if ((local_c8 < local_c4) || (local_c8 < (float)local_d8)) {
    if ((float)local_d8 < local_c4) {
      local_c0 = (local_cc / local_d4 + 1.0) * 0.5;
      local_bc = ((float)local_dc / local_c4 + 1.0) * 0.5;
      local_b8 = 2;
      if (local_d4 < 0.0) {
        local_b8 = 3;
      }
    }
    else {
      local_c0 = ((float)local_dc / local_cc + 1.0) * 0.5;
      local_bc = (local_d4 / (float)local_d8 + 1.0) * 0.5;
      if (local_cc < 0.0) {
        local_b8 = 5;
      }
      else {
        local_b8 = 4;
      }
    }
  }
  else {
    local_c0 = (local_d4 / (float)local_dc + 1.0) * 0.5;
    local_bc = (local_cc / local_c8 + 1.0) * 0.5;
    if ((float)local_dc < 0.0) {
      local_b8 = 1;
    }
    else {
      local_b8 = 0;
    }
  }
  FUN_00684bf0(&local_24,0x80,&local_c0);
  fVar1 = (float)(local_24 + -4);
  local_d8 = (undefined4 *)(local_20 + 4);
  local_70 = (undefined4 *)0x41f00000;
  local_6c = (undefined4 *)0x41f00000;
  bVar5 = false;
  puVar15 = (undefined4 *)0xffffffff;
  bVar6 = false;
  local_68 = (undefined4 *)0x0;
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_43 = 0;
  local_40 = (int *)0x0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_d0 = (undefined4 *)(local_24 + 4);
  local_8c[3] = (float)(local_20 + -4);
  iVar9 = FUN_00b3d380();
  local_b0 = FUN_00b316c0(iVar9);
  fVar16 = (float)(local_20 + -4);
  local_d4 = fVar1;
  if ((int)fVar1 < local_24 + 4) {
    do {
      if (bVar5) goto LAB_00c9b61f;
      if ((int)fVar16 < (int)local_d8) {
        do {
          if (bVar5) break;
          local_c4 = local_d4;
          local_cc = local_1c;
          local_c8 = fVar16;
          FUN_00684ca0(0x80,(uint *)&local_cc,(uint *)&local_c4,(int *)&local_c8,(int *)0x0,
                       (int *)0x0);
          puVar7 = PTR_DAT_0157abb4;
          local_9c = local_c4;
          local_94 = local_cc;
          puVar10 = (undefined4 *)
                    ((((uint)local_c4 & 0xffff8fff) + (int)local_cc * 0x2000) * 0x10000 +
                    (int)local_c8);
          local_98 = local_c8;
          local_dc = puVar10;
          pfVar11 = (float *)FUN_00c92d50((uint *)PTR_DAT_0157abb0,(int)PTR_DAT_0157abb4,
                                          (uint *)&local_dc);
          if (((pfVar11 == (float *)puVar7) || (puVar10 < (undefined4 *)*pfVar11)) ||
             (pfVar11 == pfVar11 + 0x18)) {
            FUN_00684c50(&local_18,0x80,(int *)&local_9c);
            local_90 = local_18 * 2.0 - 1.0;
            iVar9 = ((int)local_10 >> 1) * 4;
            local_b4 = (undefined4 *)(local_14 * 2.0 - 1.0);
            local_dc = (undefined4 *)
                       (1.0 / SQRT((float)local_b4 * (float)local_b4 + local_90 * local_90 + 1.0));
            puVar10 = local_dc;
            if ((local_10 & 1) != 0) {
              puVar10 = (undefined4 *)-(float)local_dc;
            }
            bVar2 = (&DAT_01473bb9)[iVar9];
            bVar3 = (&DAT_01473bba)[iVar9];
            local_8c[(byte)(&DAT_01473bb8)[iVar9]] = (float)puVar10 * local_90;
            local_8c[bVar2] = (float)local_dc * (float)local_b4;
            local_8c[bVar3] = (float)puVar10;
            local_a8 = local_8c[0];
            pfVar11 = &local_a8;
            local_a4 = local_8c[1];
            local_a0 = local_8c[2];
            pvVar13 = (void *)FUN_00b3d350();
            iVar9 = FUN_00b82fc0(pvVar13,pfVar11);
            if (iVar9 == 3) {
              local_64 = local_9c;
              pfVar11 = &local_a8;
              local_60 = local_98;
              pfVar18 = local_c;
              local_5c = local_94;
              pvVar13 = (void *)FUN_00b3d350();
              puVar10 = (undefined4 *)FUN_00b81630(pvVar13,pfVar18,pfVar11);
              local_7c = *puVar10;
              local_78 = puVar10[1];
              local_74 = puVar10[2];
              bVar6 = true;
            }
          }
          else {
            bVar5 = true;
            pfVar11 = (float *)FUN_00c9aa10(&PTR_DAT_0157abb0,(uint *)&local_dc);
            local_a8 = *pfVar11;
            local_a4 = pfVar11[1];
            local_a0 = pfVar11[2];
            puVar12 = FUN_00c9aa10(&PTR_DAT_0157abb0,(uint *)&local_dc);
            puVar12[0xc] = (uint)local_b0;
            puVar12[0xd] = local_b0._4_4_;
            puVar15 = puVar10;
          }
          fVar16 = (float)((int)fVar16 + 1);
        } while ((int)fVar16 < (int)local_d8);
      }
      local_d4 = (float)((int)local_d4 + 1);
      fVar16 = local_8c[3];
    } while ((int)local_d4 < (int)local_d0);
    if ((!bVar5) && (bVar6)) {
      if ((DAT_0158128c == (int *)0x0) ||
         (cVar8 = (**(code **)(*DAT_0158128c + 0x24))(0xd1e9eaf0,&local_d0), cVar8 == '\0')) {
        local_d8 = (undefined4 *)0x41700000;
      }
      else {
        sVar4 = *(short *)((int)local_d0 + 0x12);
        if ((sVar4 == 0xd) || (local_d8 = DAT_015d9c6c, sVar4 == 0x10)) {
          if ((*(byte *)(local_d0 + 4) & 0x30) == 0) {
            local_d8 = *(undefined4 **)(-(uint)(sVar4 != 0) & (uint)local_d0);
          }
          else {
            local_d8 = *(undefined4 **)*local_d0;
          }
        }
      }
      local_b4 = local_d8;
      if ((DAT_0158128c == (int *)0x0) ||
         (cVar8 = (**(code **)(*DAT_0158128c + 0x24))(0x3c8e6fb2,&local_d0), cVar8 == '\0')) {
        local_68 = (undefined4 *)0x3d4ccccd;
      }
      else {
        sVar4 = *(short *)((int)local_d0 + 0x12);
        if ((sVar4 == 0xd) || (local_68 = DAT_015d9c6c, sVar4 == 0x10)) {
          if ((*(byte *)(local_d0 + 4) & 0x30) == 0) {
            local_68 = *(undefined4 **)(-(uint)(sVar4 != 0) & (uint)local_d0);
          }
          else {
            local_68 = *(undefined4 **)*local_d0;
          }
        }
      }
      local_44 = 1;
      local_d0 = (undefined4 *)0x3f800000;
      ppuVar14 = &local_b4;
      if ((float)local_d8 <= 1.0) {
        ppuVar14 = &local_d0;
      }
      local_70 = *ppuVar14;
      local_4c = (uint)local_b0;
      puVar10 = &local_7c;
      local_48 = local_b0._4_4_;
      puVar15 = (undefined4 *)
                (((int)local_5c * 0x2000 + ((uint)local_64 & 0xffff8fff)) * 0x10000 + (int)local_60)
      ;
      local_d8 = puVar15;
      local_6c = local_70;
      puVar12 = FUN_00c9aa10(&PTR_DAT_0157abb0,(uint *)&local_d8);
      FUN_00c95010(puVar12,puVar10);
      puVar10 = &local_7c;
      puVar12 = FUN_00c9aa10(&PTR_DAT_0157abb0,(uint *)&local_d8);
      FUN_00c91030(puVar12,puVar10);
    }
  }
LAB_00c9b61f:
  cVar8 = FUN_00feba90(0x16953f8);
  if (cVar8 == '\0') {
    FUN_00bc30f0(0x16953f8);
    lVar17 = 240000;
  }
  else {
    lVar17 = FUN_00bc3190(0x16953f8);
    lVar17 = lVar17 + 240000;
  }
  DAT_0169536c = (undefined4)((ulonglong)lVar17 >> 0x20);
  DAT_01695368 = (undefined4)lVar17;
  if ((local_3c != 0) && (*(int *)(local_3c + -4) != 0)) {
    FUN_00f47380(local_3c);
    lVar17 = CONCAT44(DAT_0169536c,DAT_01695368);
  }
  DAT_0169536c = (undefined4)((ulonglong)lVar17 >> 0x20);
  DAT_01695368 = (undefined4)lVar17;
  if (local_40 != (int *)0x0) {
    (**(code **)(*local_40 + 4))();
    lVar17 = CONCAT44(DAT_0169536c,DAT_01695368);
  }
  DAT_0169536c = (undefined4)((ulonglong)lVar17 >> 0x20);
  DAT_01695368 = (undefined4)lVar17;
  if (local_54 != (int *)0x0) {
    (**(code **)(*local_54 + 4))();
    lVar17 = CONCAT44(DAT_0169536c,DAT_01695368);
  }
  DAT_0169536c = (undefined4)((ulonglong)lVar17 >> 0x20);
  DAT_01695368 = (undefined4)lVar17;
  if (local_58 != (int *)0x0) {
    (**(code **)(*local_58 + 4))();
    lVar17 = CONCAT44(DAT_0169536c,DAT_01695368);
  }
  DAT_0169536c = (undefined4)((ulonglong)lVar17 >> 0x20);
  DAT_01695368 = (undefined4)lVar17;
  return puVar15;
#endif

// FUN_00c9b6d0 @ 0x00c9b6d0 (SporeApp(V2).c:1387487) [reloc_const]
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(float *)GIMG(0x1695374))
#define DAT_01695378 (*(float *)GIMG(0x1695378))
#define DAT_0169537c (*(float *)GIMG(0x169537c))
void FUN_00c9b6d0(int param_1)
{
  char cVar1;
  float *pfVar2;
  
  if (param_1 != 0) {
    cVar1 = FUN_00feba90(((int)GIMG(0x16953f8)));
    if (cVar1 != '\0') {
      pfVar2 = (float *)FUN_00c8fe20(param_1);
      if (((*pfVar2 != DAT_01695374) || (pfVar2[1] != DAT_01695378)) || (pfVar2[2] != DAT_0169537c))
      {
        FUN_00c9afb0(pfVar2);
      }
    }
  }
  return;
}
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(undefined4 *)GIMG(0x1695374))
#define DAT_01695378 (*(undefined4 *)GIMG(0x1695378))
#define DAT_0169537c (*(undefined4 *)GIMG(0x169537c))

// FUN_00c9b740 @ 0x00c9b740 (SporeApp(V2).c:1387510) [code_label, frame, reloc_const, vcall_this]
#undef DAT_01695368
#undef DAT_0169536c
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#undef PTR_DAT_0157abb0
#define DAT_01695368 (*(int *)GIMG(0x1695368))
#define DAT_0169536c (*(int *)GIMG(0x169536c))
#define DAT_01695374 (*(float *)GIMG(0x1695374))
#define DAT_01695378 (*(float *)GIMG(0x1695378))
#define DAT_0169537c (*(float *)GIMG(0x169537c))
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
void FUN_00c9b740(double param_1_)
{
  GHIDRA_FRAME(0x90);
  float param_1 = (float)param_1_;
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00c9b8cc();
  extern uint LAB_00c9b941();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  undefined *puVar2;
  void *pvVar3;
  int *piVar4;
  float *pfVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  ulonglong uVar14;
  longlong lVar15;
  float *pfVar16;
  undefined4 uVar17;
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define uStack_6c GHIDRA_FVAR(ushort, 0x6c)
#define sStack_6a GHIDRA_FVAR(short, 0x6a)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define auStack_58 GHIDRA_FARR(undefined4, [9], 0x58)
#define auStack_34 GHIDRA_FARR(undefined4, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  cVar1 = FUN_00feba90(((int)GIMG(0x16953f8)));
  if (cVar1 == '\0') {
    puVar10 = (undefined4 *)0xffffffff;
    iVar7 = FUN_00b3d350();
    if (iVar7 != 0) {
      pvVar3 = (void *)FUN_00b3d300();
      pcVar6 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19
                           );
      piVar9 = *(int **)(pcVar6 + 4);
      if (piVar9 != *(int **)(pcVar6 + 8)) {
        do {
          iVar7 = *piVar9;
          (**(code **)(*(int *)(iVar7 + 0x120) + 0x2c))((void *)(iVar7 + 0x120));
          pfVar5 = (float *)FUN_00c8fe20(iVar7);
          if (((*pfVar5 != DAT_01695374) || (pfVar5[1] != DAT_01695378)) ||
             (pfVar5[2] != DAT_0169537c)) {
            puVar10 = FUN_00c9afb0(pfVar5);
          }
          piVar9 = piVar9 + 1;
        } while (piVar9 != *(int **)(pcVar6 + 8));
        if (puVar10 != (undefined4 *)0xffffffff) {
          return;
        }
      }
    }
    FUN_00bc3130(((int)GIMG(0x16953f8)));
    lVar15 = FUN_00bc3190(((int)GIMG(0x16953f8)));
    iVar7 = (int)((ulonglong)lVar15 >> 0x20);
    bVar13 = 0xffffd8ef < (uint)lVar15;
    DAT_01695368 = (uint)lVar15 + 10000;
  }
  else {
    uVar14 = FUN_00bc3190(((int)GIMG(0x16953f8)));
    if (uVar14 <= CONCAT44(DAT_0169536c,DAT_01695368)) {
      local_70 = (undefined4 *)PTR_DAT_0157abb4;
      if (PTR_DAT_0157abb0 == PTR_DAT_0157abb4) {
        return;
      }
      piVar9 = (int *)(PTR_DAT_0157abb0 + 0x44);
      puVar10 = (undefined4 *)PTR_DAT_0157abb0;
      puVar11 = (undefined4 *)PTR_DAT_0157abb4;
      do {
        if ((char)piVar9[-1] != '\0') {
          FUN_00c9ae30(*puVar10,(undefined4 *)ghidra_f2p(((float)piVar9[-10] * param_1)));
          puVar2 = (undefined *)FUN_00b5b800();
          if (puVar2 == &DAT_01654c02) {
            piVar8 = (int *)*piVar9;
            if (piVar8 == (int *)0x0) {
              pfVar5 = (float *)(piVar9 + -0xf);
              pfVar16 = &local_80;
              pvVar3 = (void *)FUN_00b3d350();
              FUN_00b81630(pvVar3,pfVar16,pfVar5);
              piVar4 = (int *)FUN_0067ddd0();
              piVar8 = (int *)*piVar9;
              if (piVar8 != (int *)0x0) {
                *piVar9 = 0;
                (**(code **)(*piVar8 + 4))((void *)(piVar8));
              }
              cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x89c75e7f,0,piVar9);
              if (cVar1 != '\0') {
                FUN_00434040(&uStack_6c);
                uStack_6c = uStack_6c | 4;
                sStack_6a = sStack_6a + 1;
                fStack_68 = local_80;
                pfVar5 = &local_80;
                uStack_64 = uStack_7c;
                puVar11 = auStack_34;
                uStack_60 = uStack_78;
                pvVar3 = (void *)FUN_00b3d350();
                pfVar5 = (float *)FUN_00b7f190(pvVar3,puVar11,pfVar5);
                FUN_0059c190(auStack_24,pfVar5);
                puVar11 = auStack_24;
                puVar12 = auStack_58;
                for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar12 = *puVar11;
                  puVar11 = puVar11 + 1;
                  puVar12 = puVar12 + 1;
                }
                uStack_6c = uStack_6c | 2;
                sStack_6a = sStack_6a + 1;
                (**(code **)(*(int *)*piVar9 + 0x18))((void *)(*piVar9), &uStack_6c);
                (**(code **)(*(int *)*piVar9 + 8))((void *)(*piVar9), 0);
                puVar11 = local_70;
              }
              piVar8 = (int *)*piVar9;
              if (piVar8 != (int *)0x0) goto LAB_00c9b8cc;
            }
            else {
LAB_00c9b8cc: ;
              local_84 = (float)piVar9[-0xc] / (float)piVar9[-0xb];
              local_8c = 0.0;
              pfVar5 = &local_84;
              if ((float)piVar9[-0xc] / (float)piVar9[-0xb] <= 0.0) {
                pfVar5 = &local_8c;
              }
              local_88 = *pfVar5;
              (**(code **)(*piVar8 + 0x44))((void *)(piVar8), 3,&local_88,1);
            }
            if (*(char *)((int)piVar9 + -3) == '\0') {
              cVar1 = (**(code **)(*(int *)*piVar9 + 0x38))((void *)(*piVar9));
              if (cVar1 == '\0') {
                if (*(char *)((int)piVar9 + -3) == '\0') goto LAB_00c9b941;
                goto LAB_00c9b929;
              }
              uVar17 = 0;
            }
            else {
LAB_00c9b929: ;
              cVar1 = (**(code **)(*(int *)*piVar9 + 0x38))((void *)(*piVar9));
              if (cVar1 != '\0') goto LAB_00c9b941;
              uVar17 = 1;
            }
            (**(code **)(*(int *)*piVar9 + 0x30))((void *)(*piVar9), uVar17);
          }
        }
LAB_00c9b941: ;
        puVar10 = puVar10 + 0x18;
        piVar9 = piVar9 + 0x18;
        if (puVar10 == puVar11) {
          return;
        }
      } while( true );
    }
    lVar15 = FUN_00bc3190(((int)GIMG(0x16953f8)));
    iVar7 = (int)((ulonglong)lVar15 >> 0x20);
    bVar13 = 0xfffc567f < (uint)lVar15;
    DAT_01695368 = (uint)lVar15 + 240000;
  }
  DAT_0169536c = iVar7 + (uint)bVar13;
  return;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef uStack_7c
#undef uStack_78
#undef local_70
#undef uStack_6c
#undef sStack_6a
#undef fStack_68
#undef uStack_64
#undef uStack_60
#undef auStack_58
#undef auStack_34
#undef auStack_24
#undef DAT_01695368
#undef DAT_0169536c
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#undef PTR_DAT_0157abb0
#define DAT_01695368 (*(undefined4 *)GIMG(0x1695368))
#define DAT_0169536c (*(undefined4 *)GIMG(0x169536c))
#define DAT_01695374 (*(undefined4 *)GIMG(0x1695374))
#define DAT_01695378 (*(undefined4 *)GIMG(0x1695378))
#define DAT_0169537c (*(undefined4 *)GIMG(0x169537c))
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00c9ba40 @ 0x00c9ba40 (SporeApp(V2).c:1387680)
void * FUN_00c9ba40(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined *)0x629baec) {
    return this;
  }
  pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
  }
  return pvVar1;
}

// FUN_00c9ba80 @ 0x00c9ba80 (SporeApp(V2).c:1387697)
undefined4 * FUN_00c9ba80(undefined4 *param_1)
{
  uint uVar1;
  
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_014742f8;
  param_1[1] = &PTR_LAB_014742e4;
  param_1[0xd] = &PTR_LAB_01474220;
  *(undefined1 *)(param_1 + 0x42) = 1;
  param_1[0x43] = 0;
  param_1[0x22] = 2;
  uVar1 = EA_Hash_FNV1_String8((byte *)"trg_sacrifice_altar1",0x811c9dc5,1);
  param_1[0x31] = uVar1;
  uVar1 = EA_Hash_FNV1_String8((byte *)"TribalTools",0x811c9dc5,1);
  param_1[0x33] = uVar1;
  return param_1;
}

// FUN_00c9bbc0 @ 0x00c9bbc0 (SporeApp(V2).c:1387719) [vcall_this]
void FUN_00c9bbc0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00c9bda0 @ 0x00c9bda0 (SporeApp(V2).c:1387740) [vcall_this]
undefined4 * FUN_00c9bda0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014742f8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014742e4;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_01474220;
  if (*(int **)((int)this + 0x10c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10c) + 4))((void *)(*(int *)((int)this + 0x10c)));
  }
  FUN_00c8a420((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c9bef0 @ 0x00c9bef0 (SporeApp(V2).c:1387759)
void FUN_00c9bef0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(int *)((int)this + 0x238) = *(int *)((int)this + 0x238) + 1;
    return;
  }
  *(int *)((int)this + 0x238) = *(int *)((int)this + 0x238) + -1;
  return;
}

// FUN_00c9bf10 @ 0x00c9bf10 (SporeApp(V2).c:1387772)
bool FUN_00c9bf10(int param_1)
{
  return 0 < *(int *)(param_1 + 0x238);
}

// FUN_00c9bf90 @ 0x00c9bf90 (SporeApp(V2).c:1387780)
undefined4 * FUN_00c9bf90(undefined4 *param_1)
{
  undefined4 *this;
  
  FUN_00b18660(param_1);
  this = param_1 + 0xd;
  FUN_00c89630(this);
  FUN_00ac03d0(param_1 + 0x42);
  FUN_00bfd4e0(param_1 + 0x48);
  *param_1 = &PTR_FUN_014744f0;
  param_1[1] = &PTR_LAB_014744dc;
  *this = &PTR_LAB_01474418;
  param_1[0x42] = &PTR_LAB_014743f8;
  param_1[0x48] = &PTR_LAB_01474390;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  *(undefined1 *)(param_1 + 0x86) = 0;
  param_1[0x87] = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined1 *)((int)param_1 + 0x221) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  FUN_00b63890(param_1 + 0x90);
  FUN_00c886d0(this,(float *)&DAT_0157c3b4);
  return param_1;
}

// FUN_00c9c120 @ 0x00c9c120 (SporeApp(V2).c:1387823) [ci_lift, vcall_unknown_this]
void FUN_00c9c120_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014744f0;
  param_1[1] = &PTR_LAB_014744dc;
  param_1[0xd] = &PTR_LAB_01474418;
  param_1[0x42] = &PTR_LAB_014743f8;
  param_1[0x48] = &PTR_LAB_01474390;
  FUN_00b638b0(param_1 + 0x90);
  if ((int *)param_1[0x8d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8d] + 4))();
  }
  if ((int *)param_1[0x8c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8c] + 4))();
  }
  FUN_00bfcd00(param_1 + 0x48);
  FUN_00ac0520(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c9c1b0 @ 0x00c9c1b0 (SporeApp(V2).c:1387847) [vcall_this]
void FUN_00c9c1b0(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x230);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x230) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00bfc720(param_1 + 0x120);
  if (*(void **)(param_1 + 0x234) != (void *)0x0) {
    FUN_00c3f2d0(*(void **)(param_1 + 0x234),(int *)0x0);
    piVar1 = *(int **)(param_1 + 0x234);
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x234);
    *(undefined4 *)(param_1 + 0x234) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00ac0450(param_1 + 0x108);
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00c9c250 @ 0x00c9c250 (SporeApp(V2).c:1387882) [vcall_this, vcall_this_dataflow]
void FUN_00c9c250(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)((int)this + 0x230);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x230) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x230) != (int *)0x0) {
    iVar2 = *(int *)this;
    uVar3 = (**(code **)(**(int **)((int)this + 0x230) + 0x4c))((void *)(*(int *)((int)this + 0x230)));
    (**(code **)(iVar2 + 0x48))((void *)(this), uVar3);
  }
  return;
}

// FUN_00c9c2b0 @ 0x00c9c2b0 (SporeApp(V2).c:1387909)
undefined4 FUN_00c9c2b0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x230);
}

// FUN_00c9c4e0 @ 0x00c9c4e0 (SporeApp(V2).c:1387917)
undefined4 * FUN_00c9c4e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c9c120(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c9c500 @ 0x00c9c500 (SporeApp(V2).c:1387929) [ci_lift, vcall_this]
void FUN_00c9c500_ghidra(void *this, float *param_1)
{
  int *piVar1;
  undefined *puVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if ((puVar2 == &DAT_01654c04) && (*(int *)((int)this + 0x200) == 0)) {
    pvVar3 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b20c60(pvVar3,0x2e72cae);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2e71a5a);
    }
    piVar1 = *(int **)((int)this + 0x200);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x200) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(void **)((int)this + 0x200) != (void *)0x0) {
      FUN_00c3f2d0(*(void **)((int)this + 0x200),(int *)((int)this + -0x34));
    }
  }
  FUN_00c88670(this,param_1);
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c04) {
    pvVar3 = *(void **)((int)this + 0x200);
    fVar6 = (float10)(**(code **)(*(int *)this + 0x70))((void *)(this));
    uVar5 = (**(code **)(*(int *)this + 0x2c))((void *)(this), (float)(fVar6 + fVar6));
    FUN_00c3f160(pvVar3,uVar5);
  }
  if (*(void **)((int)this + 0x1fc) != (void *)0x0) {
    FUN_00c987b0(*(void **)((int)this + 0x1fc),1.68156e-44);
    return;
  }
  return;
}

// FUN_00c9c5e0 @ 0x00c9c5e0 (SporeApp(V2).c:1387980) [frame, vcall_this]
void FUN_00c9c5e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  uint *puVar2;
  undefined4 uVar3;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
  puVar2 = (uint *)FUN_0059aed0(afStack_c,(float *)&DAT_01699a04,pfVar1);
  uStack_18 = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = puVar2[2];
  uVar3 = FUN_0059ab70(&uStack_18);
  if ((char)uVar3 != '\0') {
    *param_1 = uStack_18;
    param_1[1] = uStack_14;
    param_1[2] = uStack_10;
    return;
  }
  *param_1 = DAT_01699a04;
  param_1[1] = DAT_01699a08;
  param_1[2] = DAT_01699a0c;
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef afStack_c

// FUN_00c9c680 @ 0x00c9c680
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ puVar6 = (undefined4 *)(*pcRam00000028)(DAT_0157c39c); */
void FUN_00c9c680_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00c9c680_ghidra");
}
#if 0
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_ESI;
  int *unaff_EDI;
  
  puVar6 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x98))();
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  uVar4 = puVar6[2];
  *(undefined4 *)(param_1 + 0x200) = uVar2;
  *(undefined4 *)(param_1 + 500) = uVar2;
  *(undefined4 *)(param_1 + 0x1e8) = uVar2;
  *(undefined4 *)(param_1 + 0x20c) = uVar2;
  *(undefined4 *)(param_1 + 0x204) = uVar3;
  *(undefined4 *)(param_1 + 0x1f8) = uVar3;
  *(undefined4 *)(param_1 + 0x1ec) = uVar3;
  *(undefined4 *)(param_1 + 0x210) = uVar3;
  *(undefined4 *)(param_1 + 0x208) = uVar4;
  *(undefined4 *)(param_1 + 0x1fc) = uVar4;
  *(undefined4 *)(param_1 + 0x1f0) = uVar4;
  *(undefined4 *)(param_1 + 0x214) = uVar4;
  piVar7 = (int *)PropertyManager();
  cVar5 = (**(code **)(*piVar7 + 0x2c))(uVar2,uVar4);
  if (cVar5 != '\0') {
    cVar5 = (**(code **)(*unaff_ESI + 0x1c))(DAT_0157c3a0);
    if (cVar5 != '\0') {
      puVar6 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))(DAT_0157c3a0);
      sVar1 = *(short *)((int)puVar6 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
          puVar6 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar6);
        }
        else {
          puVar6 = (undefined4 *)*puVar6;
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_006bb640();
      }
      *(undefined4 *)(param_1 + 0x200) = *puVar6;
      *(undefined4 *)(param_1 + 0x204) = puVar6[1];
      *(undefined **)(param_1 + 0x204) = &DAT_00b1b104;
      *(undefined4 *)(param_1 + 0x208) = 0x2be764e2;
    }
    cVar5 = (**(code **)(*unaff_EDI + 0x1c))(DAT_0157c39c);
    if (cVar5 != '\0') {
      puVar6 = (undefined4 *)(*pcRam00000028)(DAT_0157c39c);
      sVar1 = *(short *)((int)puVar6 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
          puVar6 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar6);
        }
        else {
          puVar6 = (undefined4 *)*puVar6;
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_006bb640();
      }
      *(undefined4 *)(param_1 + 500) = *puVar6;
      *(undefined4 *)(param_1 + 0x1f8) = puVar6[1];
      *(undefined **)(param_1 + 0x1f8) = &DAT_00b1b104;
      *(undefined4 *)(param_1 + 0x1fc) = 0x2be764e2;
    }
    cVar5 = (*pcRam0000001c)(DAT_0157c398);
    if (cVar5 != '\0') {
      puVar6 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))(DAT_0157c398);
      sVar1 = *(short *)((int)puVar6 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
          puVar6 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar6);
        }
        else {
          puVar6 = (undefined4 *)*puVar6;
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_006bb640();
      }
      *(undefined4 *)(param_1 + 0x1e8) = *puVar6;
      *(undefined4 *)(param_1 + 0x1ec) = puVar6[1];
      *(undefined **)(param_1 + 0x1ec) = &DAT_00b1b104;
      *(undefined4 *)(param_1 + 0x1f0) = 0x2be764e2;
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))();
  }
  return;
#endif

// FUN_00c9cec0 @ 0x00c9cec0 (SporeApp(V2).c:1388115)
undefined4 FUN_00c9cec0(int param_1)
{
  if (param_1 - 1U < 0xb) {
    return (&DAT_01699a14)[param_1];
  }
  return DAT_01699a14;
}

// FUN_00c9cf90 @ 0x00c9cf90 (SporeApp(V2).c:1388126)
void FUN_00c9cf90(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(int *)((int)this + 0x240) = *(int *)((int)this + 0x240) + 1;
    *(int *)((int)this + 0x244) = *(int *)((int)this + 0x244) + 1;
    return;
  }
  *(int *)((int)this + 0x240) = *(int *)((int)this + 0x240) + -1;
  *(int *)((int)this + 0x244) = *(int *)((int)this + 0x244) + -1;
  return;
}

// FUN_00c9cfc0 @ 0x00c9cfc0 (SporeApp(V2).c:1388141)
bool FUN_00c9cfc0(int param_1)
{
  return 0 < *(int *)(param_1 + 0x240);
}

// FUN_00c9cfd0 @ 0x00c9cfd0 (SporeApp(V2).c:1388149) [ci_lift, regvars]
ulonglong FUN_00c9cfd0_ghidra(int param_1)
{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar1;
  
  FUN_00bfc490((int *)(param_1 + 0x120));
  uVar1 = ftol2(extraout_ECX,extraout_EDX);
  return uVar1;
}

// FUN_00c9d010 @ 0x00c9d010 (SporeApp(V2).c:1388163)
void FUN_00c9d010(int param_1)
{
  *(int *)(param_1 + 0x244) = *(int *)(param_1 + 0x244) + 1;
  return;
}

// FUN_00c9d020 @ 0x00c9d020 (SporeApp(V2).c:1388172)
void FUN_00c9d020(int param_1)
{
  *(int *)(param_1 + 0x244) = *(int *)(param_1 + 0x244) + -1;
  return;
}

// SP_cTribeTool_GetToolTypeAsCharStar @ 0x00c9d030 (SporeApp(V2).c:1388181) [vcall_this]
void SP_cTribeTool_GetToolTypeAsCharStar(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b3d350();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    iVar1 = FUN_00b3d350();
    piVar2 = *(int **)(iVar1 + 0x24);
  }
  if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x248) != 0)) {
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(int *)(param_1 + 0x248),1);
    *(undefined4 *)(param_1 + 0x248) = 0;
  }
  return;
}

// FUN_00c9d110 @ 0x00c9d110 (SporeApp(V2).c:1388204) [vcall_this]
undefined4 FUN_00c9d110(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x58))((void *)(param_1));
  if (iVar1 - 1U < 0xb) {
    return *(undefined4 *)((&DAT_01699a14)[iVar1] + 0x10);
  }
  return *(undefined4 *)(DAT_01699a14 + 0x10);
}

// FUN_00c9d140 @ 0x00c9d140 (SporeApp(V2).c:1388218)
void FUN_00c9d140(int param_1)
{
  FUN_00bc3130(param_1 + 0x200);
  return;
}

// FUN_00c9d150 @ 0x00c9d150 (SporeApp(V2).c:1388227)
void FUN_00c9d150(int param_1)
{
  FUN_00bc3110(param_1 + 0x200);
  return;
}

// FUN_00c9d160 @ 0x00c9d160 (SporeApp(V2).c:1388236)
float10 FUN_00c9d160(int param_1)
{
  char cVar1;
  ulonglong uVar2;
  
  cVar1 = FUN_00feba90(param_1 + 0x200);
  if (cVar1 != '\0') {
    uVar2 = FUN_00bc3190(param_1 + 0x200);
    return (-(float10)(longlong)((uVar2 >> 0x20 & 0x80000000) << 0x20) +
           (float10)(uVar2 & 0x7fffffffffffffff)) * (float10)0.001;
  }
  return (float10)3.4028235e+38;
}

// FUN_00c9d1c0 @ 0x00c9d1c0 (SporeApp(V2).c:1388253)
float10 FUN_00c9d1c0(int param_1)
{
  char cVar1;
  ulonglong uVar2;
  
  cVar1 = FUN_00feba90(param_1 + 0x220);
  if (cVar1 != '\0') {
    uVar2 = FUN_00bc3190(param_1 + 0x220);
    return (-(float10)(longlong)((uVar2 >> 0x20 & 0x80000000) << 0x20) +
           (float10)(uVar2 & 0x7fffffffffffffff)) * (float10)0.001;
  }
  return (float10)0;
}

// FUN_00c9d230 @ 0x00c9d230 (SporeApp(V2).c:1388270)
undefined4 * FUN_00c9d230(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  FUN_00ac03d0(param_1 + 0x42);
  FUN_00bfd4e0(param_1 + 0x48);
  param_1[0x7a] = &PTR_LAB_01466c0c;
  param_1[0xd] = &PTR_LAB_014747b8;
  *param_1 = &PTR_FUN_01474750;
  param_1[1] = &PTR_LAB_0147473c;
  param_1[0x42] = &PTR_LAB_01474720;
  param_1[0x48] = &PTR_LAB_014746b8;
  param_1[0x7a] = &PTR_LAB_01474690;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  FUN_00b63890(param_1 + 0x80);
  FUN_00b63890(param_1 + 0x88);
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  return param_1;
}

// FUN_00c9d3b0 @ 0x00c9d3b0 (SporeApp(V2).c:1388299) [ci_lift, vcall_unknown_this]
void FUN_00c9d3b0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01474750;
  param_1[1] = &PTR_LAB_0147473c;
  param_1[0xd] = &PTR_LAB_014747b8;
  param_1[0x42] = &PTR_LAB_01474720;
  param_1[0x48] = &PTR_LAB_014746b8;
  param_1[0x7a] = &PTR_LAB_01474690;
  FUN_00b638b0(param_1 + 0x88);
  FUN_00b638b0(param_1 + 0x80);
  if ((int *)param_1[0x7e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7e] + 4))();
  }
  param_1[0x7a] = &PTR_LAB_01466c0c;
  FUN_00bfcd00(param_1 + 0x48);
  FUN_00ac0520(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// SP_cTribeTool_Repair @ 0x00c9d4d0 (SporeApp(V2).c:1388323) [vcall_this]
void SP_cTribeTool_Repair(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x1f8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1f8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(param_1 + 0x248) != 0) {
    iVar1 = FUN_00b3d350();
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      iVar1 = FUN_00b3d350();
      piVar2 = *(int **)(iVar1 + 0x24);
    }
    if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x248) != 0)) {
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(int *)(param_1 + 0x248),1);
      *(undefined4 *)(param_1 + 0x248) = 0;
    }
  }
  FUN_00bfc720(param_1 + 0x120);
  FUN_00ac0450(param_1 + 0x108);
  piVar2 = *(int **)(param_1 + 0x2c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00c9d670 @ 0x00c9d670 (SporeApp(V2).c:1388361) [ci_lift, code_label, vcall_this]
void FUN_00c9d670_ghidra(void *this, double param_1_, float *param_2, int param_3, int *param_4, int *param_5)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00c9d8df();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined *puVar7;
  float *pfVar8;
  void *pvVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  float *pfVar14;
  undefined4 *puVar15;
  int iVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint uVar22;
  float fVar23;
  
  if (*(int *)((int)this + 0xdc) != 10) {
    fVar23 = *(float *)((int)this + 0x38);
    FUN_00bfcdd0(this,param_1,(int)param_2,param_3,param_4,param_5);
    puVar7 = (undefined *)FUN_00b5b800();
    if ((puVar7 == &DAT_01654c02) && (piVar12 = *(int **)((int)this + 0xd8), piVar12 != (int *)0x0))
    {
      if (*(float *)((int)this + 0x38) <= 0.0) {
        if (1.5258789e-05 < fVar23) {
          if (param_2 != (float *)0xffffffff) {
            fVar23 = 1.0;
            uVar22 = 0x530cf05;
            pfVar8 = (float *)(**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
            pvVar9 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar9,pfVar8,param_2,uVar22,fVar23);
          }
          FUN_00bc3130((int)this + 0x100);
          puVar15 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xd8) + 0x90))((void *)(*(int *)((int)this + 0xd8)));
          piVar10 = (int *)puVar15[1];
          for (piVar12 = (int *)*puVar15; piVar12 != piVar10; piVar12 = piVar12 + 1) {
            iVar13 = *piVar12;
            iVar16 = FUN_00c22dc0(iVar13);
            if (iVar16 == *(int *)((int)this + 0xdc)) {
              FUN_00bc97f0((void *)(*(int *)(iVar13 + 0xb4c) + 8),0,0x800000,0x7f7fffff,(int *)0x0);
            }
          }
        }
      }
      else {
        if (param_2 != (float *)0xffffffff) {
          FUN_00c8e720(piVar12,(int *)param_2);
          fVar23 = 1.0;
          uVar22 = 0x530cf04;
          pfVar8 = (float *)(**(code **)(**(int **)((int)this + 0xd8) + 0x4c))((void *)(*(int *)((int)this + 0xd8)));
          pvVar9 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar9,pfVar8,param_2,uVar22,fVar23);
        }
        if (param_5 != (int *)0x0) {
          piVar10 = (int *)(**(code **)(*param_5 + 8))((void *)(param_5));
          piVar12 = (int *)((int)this + -0x120);
          piVar11 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5));
          uVar21 = 0x40a00000;
          fVar17 = (float10)(**(code **)(*(int *)((int)this + -0xec) + 0x74))((void *)((int)this + -0xec));
          fVar18 = (float10)(**(code **)(*piVar10 + 0x74))((void *)(piVar10));
          fVar23 = (float)(fVar18 + (float10)(float)fVar17);
          pfVar8 = (float *)(**(code **)(*(int *)((int)this + -0xec) + 0x2c))((void *)((int)this + -0xec));
          uVar20 = 0xb9d14c31;
          pvVar9 = (void *)FUN_00bc8000();
          FUN_00bc8400(pvVar9,uVar20,pfVar8,fVar23,uVar21,piVar11,piVar12);
          piVar12 = (int *)(**(code **)(**(int **)((int)this + 0xd8) + 0x90))((void *)(*(int *)((int)this + 0xd8)));
          piVar10 = (int *)FUN_00c22e10(param_5);
          iVar13 = FUN_00c032a0(param_5);
          piVar11 = (int *)(**(code **)(*param_5 + 8))((void *)(param_5));
          puVar15 = (undefined4 *)*piVar12;
          puVar5 = (undefined4 *)piVar12[1];
          if (puVar15 != puVar5) {
            do {
              piVar12 = (int *)*puVar15;
              cVar6 = (**(code **)(piVar12[0x30] + 0x58))((void *)(piVar12 + 0x30));
              if (cVar6 == '\0') {
LAB_00c9d8df: ;
                FUN_00bc97f0((void *)(piVar12[0x2d3] + 8),0,0x20000,0x40a00000,piVar10);
              }
              else {
                if (iVar13 == 0) {
                  pfVar8 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
                  pfVar14 = (float *)(**(code **)(piVar12[0x30] + 0x2c))((void *)(piVar12 + 0x30));
                  fVar23 = *pfVar14;
                  fVar19 = *pfVar8;
                  fVar1 = pfVar14[1];
                  fVar2 = pfVar8[1];
                  fVar3 = pfVar14[2];
                  fVar4 = pfVar8[2];
                  fVar17 = (float10)(**(code **)(piVar12[0x30] + 0x74))((void *)(piVar12 + 0x30));
                  fVar18 = (float10)(**(code **)(*piVar11 + 0x74))((void *)(piVar11));
                  fVar23 = (float)(fVar18 + (float10)(float)((float10)SQRT((fVar3 - fVar4) *
                                                                           (fVar3 - fVar4) +
                                                                           (fVar1 - fVar2) *
                                                                           (fVar1 - fVar2) +
                                                                           (fVar23 - fVar19) *
                                                                           (fVar23 - fVar19)) -
                                                            fVar17));
                  fVar19 = 0.0;
                  if (0.0 <= fVar23) {
                    fVar19 = fVar23;
                  }
                  fVar23 = 1.0;
                  pfVar8 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
                  uVar22 = FUN_00c11480(piVar12,pfVar8,fVar19,fVar23);
                  cVar6 = (char)uVar22;
                }
                else {
                  cVar6 = (**(code **)(*piVar12 + 0xc0))((void *)(piVar12), iVar13,0x3f800000,0);
                  if (cVar6 != '\0') goto LAB_00c9d8df;
                  uVar22 = FUN_00c0d560(piVar12,iVar13,1.0,0.0);
                  cVar6 = (char)uVar22;
                }
                if (cVar6 != '\0') goto LAB_00c9d8df;
              }
              puVar15 = puVar15 + 1;
              if (puVar15 == puVar5) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
}

// FUN_00c9d9e0 @ 0x00c9d9e0 (SporeApp(V2).c:1388502)
undefined4 FUN_00c9d9e0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1f8);
}

// FUN_00c9dd30 @ 0x00c9dd30 (SporeApp(V2).c:1388510)
undefined4 * FUN_00c9dd30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c9d3b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c9dd50 @ 0x00c9dd50 (SporeApp(V2).c:1388522) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
void FUN_00c9dd50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  int unaff_EBP;
  undefined4 *puVar8;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar3 = FUN_00b3d350();
  piVar1 = *(int **)(iVar3 + 0x24);
  if ((piVar1 != (int *)0x0) && (*(int *)(param_1 + 0x248) == 0)) {
    piVar7 = (int *)(param_1 + 0x34);
    iVar3 = (**(code **)(*(int *)(param_1 + 0x34) + 0xac))((void *)(param_1 + 0x34));
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
      if (*(int *)(iVar3 + 0x90) != 0) {
        FUN_00409930(&uStack_38);
        puVar4 = (undefined4 *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
        uStack_34 = *puVar4;
        uStack_30 = puVar4[1];
        uStack_2c = puVar4[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        pfVar5 = (float *)(**(code **)(*piVar7 + 0x30))((void *)(piVar7));
        puVar4 = FUN_0059c190(auStack_5c,pfVar5);
        pcVar2 = *(code **)(*piVar7 + 0xac);
        puVar8 = auStack_24;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        uStack_38 = uStack_38 | 2;
        sStack_36 = sStack_36 + 1;
        iVar3 = (*pcVar2)((void *)(piVar7));
        uVar6 = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), &uStack_38,*(undefined4 *)(iVar3 + 0x90));
        *(undefined4 *)(unaff_EBP + 0x248) = uVar6;
      }
    }
  }
  return;
}
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_24

// FUN_00c9de50 @ 0x00c9de50 (SporeApp(V2).c:1388579) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00c9de50_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  extern int iRam04292f52;
  undefined4 stack0xffffff98;
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  uint in_EAX;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *unaff_EBX;
  int *piVar17;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar18;
  undefined4 uVar19;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  local_30 = (int *)0x0;
  if (DAT_01699a44 == '\0') {
    local_28 = PropertyManager();
    local_2c = 0;
    piVar17 = (int *)0x0;
    do {
      uVar16 = local_2c;
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cTribeToolData",0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        local_30 = (int *)((uint)piVar17 | 1);
        piVar17 = FUN_006b5060(local_14);
        puVar5[5] = 0;
        puVar5[6] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[8] = 0;
        puVar5[7] = 0;
        puVar5[9] = 0;
        puVar5[0xc] = 0;
        puVar5[0xd] = 0;
        puVar5[0xe] = 0;
        puVar5[0xf] = 2;
        puVar5[10] = 0x2481de5;
        puVar5[0xb] = 0x2481de5;
        puVar5[0x11] = 0;
        puVar5[0x12] = 0;
        puVar5[0x13] = 0;
        puVar5[0x14] = 0;
        puVar5[0x15] = 0;
        puVar5[0x16] = 0;
        puVar5[0x17] = 0;
        puVar5[0x18] = 0;
        puVar5[0x19] = 0;
        FUN_006b56f0(puVar5 + 0x1a,piVar17);
        piVar17 = local_30;
        uVar16 = local_2c;
      }
      *(undefined4 **)((int)&DAT_01699a14 + uVar16) = puVar5;
      if (((uint)piVar17 & 1) != 0) {
        piVar17 = (int *)((uint)piVar17 & 0xfffffffe);
        SP_cString_cString(local_14);
      }
      local_2c = uVar16 + 4;
    } while (local_2c < 0x30);
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    piVar6 = (int *)PropertyManager();
    piVar17 = local_14;
    (**(code **)(*piVar6 + 0x48))((void *)(piVar6));
    piVar6 = local_30;
    local_2c = uStack_18;
    uVar16 = uStack_1c;
    if (uStack_1c == uStack_18) {
      if ((uStack_1c != 0) && (*(int *)(uStack_1c - 4) != 0)) {
        uStack_1c = FUN_00f47380(uStack_1c);
      }
      if (unaff_EBP != (int *)0x0) {
        uStack_1c = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
      }
      return uStack_1c & 0xffffff00;
    }
    do {
      if (unaff_EBP != (int *)0x0) {
        (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
        unaff_EBP = (int *)0x0;
      }
      cVar4 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      if (cVar4 == '\0') {
        uStack_1c = local_28;
        if ((local_28 != 0) && (*(int *)(local_28 - 4) != 0)) {
          uStack_1c = FUN_00f47380(local_28);
        }
        if (piVar17 != (int *)0x0) {
          uVar16 = (**(code **)(*piVar17 + 4))((void *)(piVar17));
          return uVar16 & 0xffffff00;
        }
        return uStack_1c & 0xffffff00;
      }
      cVar4 = (**(code **)(*piVar17 + 0x1c))((void *)(piVar17));
      if ((cVar4 != '\0') && (cVar4 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP)), cVar4 != '\0')) {
        puVar5 = (undefined4 *)(**(code **)(*unaff_EBP + 0x28))((void *)(unaff_EBP));
        sVar1 = *(short *)((int)puVar5 + 0x12);
        if ((sVar1 == 10) || (sVar1 == 0x10)) {
          if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
            piVar14 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
          }
          else {
            piVar14 = (int *)*puVar5;
          }
        }
        else {
          piVar14 = &DAT_015d1164;
        }
        iVar12 = *piVar14;
        puVar5 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI));
        sVar1 = *(short *)((int)puVar5 + 0x12);
        if ((sVar1 == 10) || (sVar1 == 0x10)) {
          if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
            piVar14 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
          }
          else {
            piVar14 = (int *)*puVar5;
          }
        }
        else {
          piVar14 = &DAT_015d1164;
        }
        iVar2 = *piVar14;
        if (iVar12 - 1U < 0xb) {
          piVar14 = (int *)(&DAT_01699a14)[iVar12];
          *piVar14 = unaff_EBP[2];
          piVar14[1] = unaff_EBP[3];
          piVar14[2] = unaff_EBP[4];
          piVar13 = DAT_0157c580;
          piVar14[3] = iVar12;
          piVar14[4] = iVar2;
          cVar4 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP));
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI));
            piVar7 = FUN_00454b10(puVar5);
            piVar14[5] = *piVar7;
            piVar14[6] = piVar7[1];
            piVar14[7] = piVar7[2];
          }
          piVar14[6] = (int)&DAT_00b1b104;
          iVar12 = piVar14[5];
          iVar2 = piVar14[7];
          piVar14[0x17] = iVar12;
          piVar14[0x14] = iVar12;
          piVar14[0x11] = iVar12;
          piVar14[0x18] = (int)&DAT_00b1b104;
          piVar14[0x15] = (int)&DAT_00b1b104;
          piVar14[0x12] = (int)&DAT_00b1b104;
          piVar14[0x19] = iVar2;
          piVar14[0x16] = iVar2;
          piVar14[0x13] = iVar2;
          piVar7 = DAT_0157c594;
          cVar4 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI));
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI));
            piVar8 = FUN_00454b10(puVar5);
            piVar14[0x11] = *piVar8;
            piVar14[0x12] = piVar8[1];
            piVar14[0x13] = piVar8[2];
          }
          piVar8 = DAT_0157c598;
          piVar14[0x12] = (int)&DAT_00b1b104;
          cVar4 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI));
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(*piVar17 + 0x28))((void *)(piVar17));
            piVar9 = FUN_00454b10(puVar5);
            piVar14[0x14] = *piVar9;
            piVar14[0x15] = piVar9[1];
            piVar14[0x16] = piVar9[2];
          }
          piVar9 = DAT_0157c59c;
          piVar14[0x15] = (int)&DAT_00b1b104;
          cVar4 = (**(code **)(*piVar17 + 0x1c))((void *)(piVar17));
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(iRam04292f52 + 0x28))();
            piVar10 = FUN_00454b10(puVar5);
            piVar14[0x17] = *piVar10;
            piVar14[0x18] = piVar10[1];
            piVar14[0x19] = piVar10[2];
          }
          piVar10 = DAT_0157c5a0;
          piVar14[0x18] = (int)&DAT_00b1b104;
          cVar4 = (**(code **)(iRam04292f52 + 0x1c))();
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(*piVar13 + 0x28))((void *)(piVar13));
            piVar11 = FUN_0041ea70(puVar5);
            piVar14[0x10] = *piVar11;
          }
          iVar12 = FUN_00ac8fa0(piVar13,DAT_0157c584,0);
          piVar11 = DAT_0157c588;
          piVar14[8] = iVar12;
          puVar5 = (undefined4 *)(**(code **)(*piVar13 + 0x28))((void *)(piVar13));
          piVar13 = DAT_0157c58c;
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 10) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar15 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar15 = (int *)*puVar5;
            }
          }
          else {
            piVar15 = &DAT_015d1164;
          }
          piVar14[10] = *piVar15;
          puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x28))((void *)(piVar7));
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 10) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar7 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar7 = (int *)*puVar5;
            }
          }
          else {
            piVar7 = &DAT_015d1164;
          }
          piVar14[0xb] = *piVar7;
          puVar5 = (undefined4 *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8), DAT_0157c5ac);
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 10) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar7 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar7 = (int *)*puVar5;
            }
          }
          else {
            piVar7 = &DAT_015d1164;
          }
          piVar14[0xc] = *piVar7;
          puVar5 = (undefined4 *)(**(code **)(*piVar9 + 0x28))((void *)(piVar9), DAT_0157c5b0);
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 10) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar7 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar7 = (int *)*puVar5;
            }
          }
          else {
            piVar7 = &DAT_015d1164;
          }
          piVar14[0xd] = *piVar7;
          uVar19 = DAT_0157c590;
          puVar5 = (undefined4 *)(**(code **)(*piVar10 + 0x28))((void *)(piVar10));
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 9) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar7 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar7 = (int *)*puVar5;
            }
          }
          else {
            piVar7 = &DAT_015d1160;
          }
          piVar14[0xe] = *piVar7;
          uVar18 = DAT_0157c5b4;
          puVar5 = (undefined4 *)(**(code **)(*piVar11 + 0x28))((void *)(piVar11));
          uVar3 = DAT_0157c5a4;
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 9) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar7 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar7 = (int *)*puVar5;
            }
          }
          else {
            piVar7 = &DAT_015d1160;
          }
          piVar14[0xf] = *piVar7;
          FUN_006a1360(piVar13,uVar3,piVar14 + 0x1a,uVar18,uVar19);
          puVar5 = (undefined4 *)(**(code **)(*piVar13 + 0x28))((void *)(piVar13), DAT_0157c5a8);
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              puVar5 = (undefined4 *)*puVar5;
            }
          }
          else {
            puVar5 = (undefined4 *)FUN_006bb640();
          }
          cVar4 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), *puVar5,puVar5[2],&stack0xffffff98);
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x13c,"Simulator/cCreatureAbility",0);
            if (puVar5 == (undefined4 *)0x0) {
              piVar13 = (int *)0x0;
            }
            else {
              piVar13 = FUN_004d3760(puVar5);
            }
            if (piVar13 != (int *)0x0) {
              piVar13[1] = piVar13[1] + 1;
            }
            local_30 = piVar13;
            FUN_004d92b0(piVar13,unaff_EBX);
            FUN_004e4350(piVar14 + 9,(int *)&local_30);
            if ((piVar13 != (int *)0x0) &&
               (iVar12 = piVar13[1], piVar13[1] = iVar12 + -1, iVar12 + -1 == 0)) {
              piVar13[1] = 1;
              (**(code **)*piVar13)((void *)(piVar13));
            }
          }
          if (unaff_EBX != (int *)0x0) {
            (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
          }
        }
      }
      uVar16 = uVar16 + 4;
    } while (uVar16 != local_2c);
    if ((uStack_1c != 0) && (*(int *)(uStack_1c - 4) != 0)) {
      uStack_1c = FUN_00f47380(uStack_1c);
    }
    in_EAX = uStack_1c;
    if (unaff_EBP != (int *)0x0) {
      in_EAX = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
  }
  DAT_01699a44 = 1;
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_1c
#undef uStack_18
#undef local_14

// FUN_00c9e530 @ 0x00c9e530 (SporeApp(V2).c:1388941) [vcall_this]
void FUN_00c9e530(void)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_01699a44 != '\0') {
    uVar4 = 0;
    do {
      iVar1 = *(int *)((int)&DAT_01699a14 + uVar4);
      if (iVar1 != 0) {
        SP_cString_cString((int *)(iVar1 + 0x68));
        puVar2 = *(undefined4 **)(iVar1 + 0x24);
        if ((puVar2 != (undefined4 *)0x0) &&
           (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
          puVar2[1] = 1;
          (**(code **)*puVar2)((void *)(puVar2), 1);
        }
        FUN_00f47380(iVar1);
      }
      *(undefined4 *)((int)&DAT_01699a14 + uVar4) = 0;
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x30);
    DAT_01699a44 = '\0';
  }
  return;
}

// FUN_00c9e5d0 @ 0x00c9e5d0 (SporeApp(V2).c:1388973) [vcall_this]
void FUN_00c9e5d0(void)
{
  int *piVar1;
  int iVar2;
  void *this;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
  if (iVar2 != 0) {
    this = (void *)FUN_00cf74c0();
    uVar3 = FUN_00cf7830(0x64e6678);
    if ((char)uVar3 != '\0') {
      FUN_00cfa990(this,(int *)0x64e6679,'\x01');
    }
  }
  return;
}

// GetVehicleResourceTag @ 0x00c9e6d0 (SporeApp(V2).c:1388995)
undefined4 GetVehicleResourceTag(int param_1, int param_2)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    return *(undefined4 *)(&DAT_01474a20 + param_2 * 4);
  }
  return *(undefined4 *)(&DAT_014749e4 + param_2 * 4 + param_1 * 0xc);
}

// FUN_00c9e700 @ 0x00c9e700 (SporeApp(V2).c:1389009) [vcall_this]
void FUN_00c9e700(int param_1)
{
  char cVar1;
  undefined *puVar2;
  int *piVar3;
  float10 fVar4;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c04) {
    cVar1 = (**(code **)(*(int *)(param_1 + 0x34) + 0x58))((void *)(param_1 + 0x34));
    if (cVar1 != '\0') {
      fVar4 = FUN_00bfc490((int *)(param_1 + 0x508));
      if (fVar4 <= (float10)0.6) {
        fVar4 = FUN_00bfc490((int *)(param_1 + 0x508));
        if ((float10)0 < fVar4) {
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          *(undefined1 *)(piVar3 + 0x10c) = 1;
        }
      }
    }
  }
  return;
}

// FUN_00c9e790 @ 0x00c9e790 (SporeApp(V2).c:1389037) [vcall_this]
bool FUN_00c9e790(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 == 0) {
    return false;
  }
  uVar2 = FUN_00bfc3a0(param_1);
  return (char)uVar2 != '\0';
}

// FUN_00c9e7c0 @ 0x00c9e7c0 (SporeApp(V2).c:1389053) [ci_lift, vcall_this]
float10 FUN_00c9e7c0_ghidra(int *param_1)
{
  float fVar1;
  int iVar2;
  void *this;
  int *piVar3;
  float10 fVar4;
  float fVar5;
  
  fVar1 = (float)param_1[0x150];
  fVar4 = (float10)(**(code **)(param_1[0x142] + 0x58))((void *)(param_1 + 0x142));
  fVar5 = (float)((float10)fVar1 / fVar4);
  if ((float)((float10)fVar1 / fVar4) <= 0.0) {
    fVar5 = 0.0;
  }
  if (1.0 <= fVar5) {
    fVar5 = 1.0;
  }
  iVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  this = (void *)FUN_00b3d300();
  piVar3 = FUN_00b25f40(this,iVar2);
  fVar4 = FUN_00bf2170(piVar3,(int *)param_1[0x2c8]);
  return (float10)fVar5 * (float10)0.5 * fVar4;
}

// FUN_00c9e860 @ 0x00c9e860 (SporeApp(V2).c:1389081)
int FUN_00c9e860(int param_1)
{
  return param_1 + 0xb8c;
}

// FUN_00c9e870 @ 0x00c9e870 (SporeApp(V2).c:1389089)
void FUN_00c9e870(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xc38) = param_1;
  return;
}

// FUN_00c9e880 @ 0x00c9e880 (SporeApp(V2).c:1389098)
int FUN_00c9e880(int param_1)
{
  return param_1 + 0xb80;
}

// FUN_00c9e8a0 @ 0x00c9e8a0 (SporeApp(V2).c:1389106)
void FUN_00c9e8a0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  *param_1 = *(undefined4 *)((int)this + 0xc3c);
  param_1[1] = *(undefined4 *)((int)this + 0xc40);
  param_1[2] = *(undefined4 *)((int)this + 0xc44);
  *param_2 = *(undefined4 *)((int)this + 0xc48);
  *param_3 = *(undefined4 *)((int)this + 0xc4c);
  return;
}

// FUN_00c9e8e0 @ 0x00c9e8e0 (SporeApp(V2).c:1389119)
uint FUN_00c9e8e0(int param_1, float *param_2)
{
  void *this;
  uint uVar1;
  
  this = (void *)FUN_00b3d350();
  if (param_1 == 0) {
    uVar1 = FUN_00b7e840(this,param_2);
    return (uint)((uVar1 & 0x98000000) == 0);
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return CONCAT31((int3)((uint)this >> 8),1);
    }
    uVar1 = FUN_00b7e840(this,param_2);
    return ~(uVar1 >> 0x1d) & 1;
  }
  uVar1 = FUN_00b7e840(this,param_2);
  return (uint)((uVar1 & 0x58000000) == 0);
}

// FUN_00c9e940 @ 0x00c9e940 (SporeApp(V2).c:1389143) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c9e940_ghidra(void *this, float *param_1)
{
  return (undefined4)FUN_00c9e8e0(*(int *)((int)this + 0xb1c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9e960 @ 0x00c9e960 (SporeApp(V2).c:1389152) [regvars, vcall_this]
uint FUN_00c9e960(void *this, float *param_1)
{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  void *this_00;
  float *pfVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  uVar3 = FUN_00c9e8e0(*(int *)((int)this + 0xb1c),param_1);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  if (*(int *)((int)this + 0xb1c) == 2) {
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  this_00 = (void *)FUN_00b3d350();
  pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  uVar1 = FUN_00b88590(this_00,pfVar4);
  uVar2 = FUN_00b88590(this_00,param_1);
  return CONCAT31((int3)((uint)CONCAT22(extraout_var_00,uVar2) >> 8),
                  CONCAT22(extraout_var,uVar1) == CONCAT22(extraout_var_00,uVar2));
}

// FUN_00c9e9d0 @ 0x00c9e9d0 (SporeApp(V2).c:1389180)
int FUN_00c9e9d0(int param_1)
{
  return param_1 + 0xba0;
}

// FUN_00c9eae0 @ 0x00c9eae0 (SporeApp(V2).c:1389188) [ci_lift, unknown_ret]
undefined4 FUN_00c9eae0_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xd08) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9eaf0 @ 0x00c9eaf0 (SporeApp(V2).c:1389197)
byte FUN_00c9eaf0(int param_1)
{
  if (*(int *)(param_1 + 0xd04) != 0) {
    return 6;
  }
  if (*(int *)(param_1 + 0xb1c) == 0) {
    return (byte)~*(byte *)(param_1 + 0xaf8) >> 2 & 1;
  }
  if (*(int *)(param_1 + 0xb1c) == 1) {
    return 2;
  }
  if (*(int *)(param_1 + 200) == 0x476a98c7) {
    return 7;
  }
  if ((*(uint *)(param_1 + 0xaf8) & 1) != 0) {
    return 4;
  }
  return ((*(uint *)(param_1 + 0xaf8) & 2) != 0) * '\x02' + 3;
}

// FUN_00c9eb60 @ 0x00c9eb60 (SporeApp(V2).c:1389220)
float10 FUN_00c9eb60(void)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    return (float10)40.0;
  }
  return (float10)70.0;
}

// FUN_00c9eb80 @ 0x00c9eb80 (SporeApp(V2).c:1389234) [regvars]
float10 FUN_00c9eb80(int param_1)
{
  byte bVar1;
  undefined3 extraout_var;
  undefined *puVar2;
  undefined3 extraout_var_00;
  
  if (*(int *)(param_1 + 0xb1c) != 2) {
    bVar1 = FUN_00c9eaf0(param_1);
    if (CONCAT31(extraout_var_00,bVar1) == 1) {
      return (float10)3.0;
    }
    return (float10)0;
  }
  bVar1 = FUN_00c9eaf0(param_1);
  if (CONCAT31(extraout_var,bVar1) == 7) {
    return (float10)50.0;
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    return (float10)40.0;
  }
  return (float10)70.0;
}

// EA_Audio_EmitterSndPlayer_CommitGain @ 0x00c9ebf0 (SporeApp(V2).c:1389262)
float10 EA_Audio_EmitterSndPlayer_CommitGain(int param_1)
{
  return (float10)*(float *)(param_1 + 0xd68);
}

// FUN_00c9ec00 @ 0x00c9ec00 (SporeApp(V2).c:1389270) [frame, vcall_this]
float10 FUN_00c9ec00(int param_1)
{
  GHIDRA_FRAME(0x8);
  float10 fVar1;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00eed0b0((int *)(param_1 + 0xc4),&local_4,&local_8);
  fVar1 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 0x34))((void *)(param_1 + 0x34));
  return fVar1 / ((float10)local_8 - (float10)local_4);
}
#undef local_8
#undef local_4

// EA_XHTML_Layout_PickingContext_RemoveCompletedFloats @ 0x00c9ec40 (SporeApp(V2).c:1389284) [ci_lift, unknown_ret]
undefined4 FUN_00c9ec40_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xbc4) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9ec70 @ 0x00c9ec70 (SporeApp(V2).c:1389293)
int FUN_00c9ec70(int param_1)
{
  return param_1 + 0xc64;
}

// FUN_00c9ec80 @ 0x00c9ec80 (SporeApp(V2).c:1389301)
void FUN_00c9ec80(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint *puVar1;
  
  *(char *)((int)this + 0xbce) = param_1;
  if (param_1 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x40;
    return;
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
  *puVar1 = *puVar1 & 0xffffffbf;
  return;
}

// FUN_00c9ecb0 @ 0x00c9ecb0 (SporeApp(V2).c:1389319)
void FUN_00c9ecb0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint *puVar1;
  
  if (param_1 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x80;
    return;
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
  *puVar1 = *puVar1 & 0xffffff7f;
  return;
}

// FUN_00c9ed00 @ 0x00c9ed00 (SporeApp(V2).c:1389336)
undefined4 FUN_00c9ed00(int param_1)
{
  if (param_1 < 0x1a4e0709) {
    if (param_1 != 0x1a4e0708) {
      if (param_1 < -0x43efbe19) {
        if (param_1 != -0x43efbe1a) {
          if (param_1 == -0x7069c235) {
            return 1;
          }
          if (param_1 == -0x671fc3f3) {
            return 2;
          }
          return 0;
        }
      }
      else if (param_1 != -0x3f48bd79) {
        if (param_1 == -0x3ea96a26) {
          return 1;
        }
        return 0;
      }
      return 0;
    }
  }
  else if (param_1 < 0x441cd3e7) {
    if (param_1 != 0x441cd3e6) {
      if (param_1 != 0x1f2a25b6) {
        if (param_1 == 0x2090a11b) {
          return 2;
        }
        if (param_1 != 0x2a5147a9) {
          return 0;
        }
      }
      return 1;
    }
  }
  else if (param_1 != 0x449c040f) {
    return 0;
  }
  return 2;
}

// FUN_00c9ed80 @ 0x00c9ed80 (SporeApp(V2).c:1389382)
undefined4 FUN_00c9ed80(int param_1)
{
  undefined *puVar1;
  
  if (param_1 < 0x1a4e0709) {
    if (param_1 == 0x1a4e0708) {
      return 2;
    }
    if (param_1 < -0x43efbe19) {
      if (param_1 != -0x43efbe1a) {
        if (param_1 == -0x7069c235) {
          return 0;
        }
        if (param_1 != -0x671fc3f3) {
          if (param_1 == -0x65282b56) {
            return 1;
          }
          return 0;
        }
        return 0;
      }
    }
    else {
      if (param_1 == -0x3f48bd79) {
        return 3;
      }
      if (param_1 != -0x3ea96a26) {
        if (param_1 == -0x98f55bd) {
          return 2;
        }
        return 0;
      }
    }
  }
  else {
    if (0x441cd3e6 < param_1) {
      if (param_1 == 0x449c040f) {
        return 1;
      }
      if (param_1 != 0x7d433fad) {
        return 0;
      }
      return 0;
    }
    if (param_1 == 0x441cd3e6) {
      return 0;
    }
    if (param_1 == 0x1f2a25b6) {
      return 1;
    }
    if (param_1 != 0x2090a11b) {
      if (param_1 != 0x2a5147a9) {
        return 0;
      }
      return 2;
    }
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c10) {
    return 0;
  }
  return 0;
}

// FUN_00c9ee20 @ 0x00c9ee20 (SporeApp(V2).c:1389449)
void FUN_00c9ee20(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xd24) = param_1;
  return;
}

// FUN_00c9ee30 @ 0x00c9ee30 (SporeApp(V2).c:1389458)
void FUN_00c9ee30(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xd28) = param_1;
  *(undefined4 *)((int)this + 0xd24) = param_1;
  return;
}

// FUN_00c9ee50 @ 0x00c9ee50 (SporeApp(V2).c:1389468)
void FUN_00c9ee50(int param_1)
{
  *(undefined4 *)(param_1 + 0xd24) = *(undefined4 *)(param_1 + 0xd28);
  *(undefined4 *)(param_1 + 0xd28) = 0;
  return;
}

// FUN_00c9ee70 @ 0x00c9ee70 (SporeApp(V2).c:1389478)
void FUN_00c9ee70(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xd2c) = param_1;
  return;
}

// FUN_00c9ee90 @ 0x00c9ee90 (SporeApp(V2).c:1389487)
float10 FUN_00c9ee90(int param_1)
{
  return (float10)*(float *)(param_1 + 0xd2c);
}

// FUN_00c9eea0 @ 0x00c9eea0 (SporeApp(V2).c:1389495)
void FUN_00c9eea0(int param_1)
{
  FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x1000,0,0x40000000,(int *)0x0);
  return;
}

// FUN_00c9eef0 @ 0x00c9eef0 (SporeApp(V2).c:1389504)
uint FUN_00c9eef0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb1c);
  if (iVar1 == 0) {
    return ~(*(uint *)(param_1 + 0xaf8) >> 2) & 1;
  }
  if ((iVar1 != 1) && (iVar1 - 2U != 0)) {
    return iVar1 - 2U & 0xffffff00;
  }
  return 1;
}

// FUN_00c9ef20 @ 0x00c9ef20 (SporeApp(V2).c:1389521)
undefined4 FUN_00c9ef20(int param_1)
{
  char cVar1;
  longlong lVar2;
  
  cVar1 = FUN_00feba90(param_1 + 0xcd8);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190(param_1 + 0xcd8);
    if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < *(uint *)(param_1 + 0xcf8))) {
      return 1;
    }
  }
  return 0;
}

// FUN_00c9ef60 @ 0x00c9ef60 (SporeApp(V2).c:1389539)
void FUN_00c9ef60(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  char cVar3;
  longlong lVar4;
  
  iVar1 = (int)this + 0xcd8;
  cVar3 = FUN_00feba90(iVar1);
  if (cVar3 != '\0') {
    uVar2 = *(uint *)((int)this + 0xcf8);
    lVar4 = FUN_00bc3190(iVar1);
    if (((int)((ulonglong)lVar4 >> 0x20) == 0) && ((uint)lVar4 < uVar2)) {
      *(uint *)((int)this + 0xcf8) = uVar2 + param_1;
      return;
    }
  }
  *(int *)((int)this + 0xcf8) = param_1;
  FUN_00bc3130(iVar1);
  return;
}

// FUN_00c9efc0 @ 0x00c9efc0 (SporeApp(V2).c:1389564) [ci_lift, unknown_ret]
undefined4 FUN_00c9efc0_ghidra(void)
{
  undefined4 *puVar1;
  
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_01699ab8 = FUN_00dc7d70(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_01699ab8 = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9f000 @ 0x00c9f000 (SporeApp(V2).c:1389582) [vcall_this]
undefined4 FUN_00c9f000(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x4f176642);
    return uVar1;
  }
  return 0;
}

// FUN_00c9f020 @ 0x00c9f020 (SporeApp(V2).c:1389596) [vcall_this]
undefined4 FUN_00c9f020(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x403df5f);
    return uVar1;
  }
  return 0;
}

// FUN_00c9f040 @ 0x00c9f040 (SporeApp(V2).c:1389610) [vcall_this]
undefined4 FUN_00c9f040(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0xb033b403);
    return uVar1;
  }
  return 0;
}

// FUN_00c9f060 @ 0x00c9f060 (SporeApp(V2).c:1389624) [vcall_this]
undefined4 FUN_00c9f060(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
    return uVar1;
  }
  return 0;
}

// do_move_start_790740 @ 0x00c9f0a0 (SporeApp(V2).c:1389638) [vcall_this]
int * do_move_start_790740(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)*param_1;
      *param_3 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *(char *)(param_3 + 3) = (char)param_1[3];
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// do_move_commit_78dcc0 @ 0x00c9f0f0 (SporeApp(V2).c:1389665) [vcall_this]
int do_move_commit_78dcc0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c9f130 @ 0x00c9f130 (SporeApp(V2).c:1389683) [frame]
void FUN_00c9f130(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = param_1;
  this = (void *)FUN_00b3d350();
  pfVar2 = (float *)FUN_00b81630(this,local_c,(float *)(param_1 + 5));
  param_1[5] = (int)*pfVar2;
  param_1[6] = (int)pfVar2[1];
  param_1[7] = (int)pfVar2[2];
  param_1 = (int *)((param_1[1] - *param_1) / 0x3c);
  if (0 < (int)param_1) {
    iVar4 = 0;
    do {
      pfVar2 = (float *)(iVar4 + *piVar1);
      pfVar3 = (float *)FUN_00b81630(this,local_c,pfVar2);
      *pfVar2 = *pfVar3;
      pfVar2[1] = pfVar3[1];
      iVar4 = iVar4 + 0x3c;
      param_1 = (int *)((int)param_1 + -1);
      pfVar2[2] = pfVar3[2];
    } while (param_1 != (int *)0x0);
  }
  return;
}
#undef local_c

// FUN_00c9f1c0 @ 0x00c9f1c0 (SporeApp(V2).c:1389717) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c9f1c0_ghidra(int param_1)
{
  return (undefined4)FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9f1e0 @ 0x00c9f1e0 (SporeApp(V2).c:1389726) [code_label, vcall_this]
undefined4 FUN_00c9f1e0(int param_1)
{
  extern uint LAB_00c9f243();
  extern uint LAB_0137e8e0();
  undefined *puVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x614) != 2) && (*(int *)(param_1 + 0x618) == 0)) {
    puVar1 = (undefined *)FUN_00b5b800();
    if (puVar1 != &DAT_01654c10) {
      if (*(int *)(param_1 + 0x48) == 0) {
        if (*(int *)(param_1 + 0x44) == 0) goto LAB_00c9f243;
        iVar2 = FUN_00befb60((int *)(param_1 + 0x44));
      }
      else {
        if (*(int **)(param_1 + 0x48) == (int *)0x0) goto LAB_00c9f243;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x48) + 0x5c))((void *)(*(int *)(param_1 + 0x48)), &LAB_0137e8e0);
      }
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xb1c) == 2)) {
        return *(undefined4 *)(param_1 + 0x65c);
      }
    }
  }
LAB_00c9f243: ;
  return *(undefined4 *)(param_1 + 0x658);
}

// FUN_00c9f250 @ 0x00c9f250 (SporeApp(V2).c:1389754) [ci_lift]
int FUN_00c9f250_ghidra(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0xc68) - *(int *)(param_1 + 0xc64) >> 4;
  if (0 < iVar2) {
    iVar4 = 0;
    iVar3 = iVar2;
    do {
      uVar1 = FUN_0104bd50(*(int *)(iVar4 + *(int *)(param_1 + 0xc64)));
      if ((char)uVar1 != '\0') {
        piVar5 = *(int **)(iVar4 + *(int *)(param_1 + 0xc64));
        FUN_00b3d390();
        FUN_0104fa90(piVar5);
      }
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((*(int *)(param_1 + 0xb60) != 0) &&
     (uVar1 = FUN_0104bd50(*(int *)(param_1 + 0xb60)), (char)uVar1 != '\0')) {
    piVar5 = *(int **)(param_1 + 0xb60);
    FUN_00b3d390();
    FUN_0104fa90(piVar5);
  }
  return iVar2;
}

// FUN_00c9f2d0 @ 0x00c9f2d0 (SporeApp(V2).c:1389789)
void FUN_00c9f2d0(void *this, int param_1)
{
  int iVar1;
  
  *(int *)((int)this + 0xc80) = *(int *)((int)this + 0xc80) - param_1;
  if (*(int *)((int)this + 0xc80) < 1) {
    if (*(int *)((int)this + 0xb20) != 1) {
      iVar1 = FUN_00c9f250((int)this);
      *(int *)((int)this + 0xc78) = *(int *)((int)this + 0xc78) + 1;
      if (iVar1 <= *(int *)((int)this + 0xc78)) {
        *(undefined4 *)((int)this + 0xc78) = 0;
      }
    }
    *(undefined4 *)((int)this + 0xc80) = *(undefined4 *)((int)this + 0xc7c);
  }
  *(int *)((int)this + 0xc84) = *(int *)((int)this + 0xc84) + param_1;
  return;
}

// FUN_00c9f330 @ 0x00c9f330 (SporeApp(V2).c:1389811)
float10 FUN_00c9f330(int param_1)
{
  undefined *puVar1;
  int iVar2;
  float local_4;
  
  local_4 = 1.0;
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    iVar2 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1);
    if (iVar2 != 0) {
      local_4 = *(float *)(iVar2 + 0x494);
    }
  }
  return (float10)*(float *)(param_1 + 0xc5c) * (float10)local_4;
}

// FUN_00c9f380 @ 0x00c9f380 (SporeApp(V2).c:1389831)
float10 FUN_00c9f380(int param_1)
{
  undefined *puVar1;
  int iVar2;
  float local_4;
  
  local_4 = 1.0;
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    iVar2 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1);
    if (iVar2 != 0) {
      local_4 = *(float *)(iVar2 + 0x490);
    }
  }
  return (float10)*(float *)(param_1 + 0x218) * (float10)local_4;
}

// FUN_00c9f3d0 @ 0x00c9f3d0 (SporeApp(V2).c:1389851) [vcall_this]
undefined4 FUN_00c9f3d0(int param_1)
{
  int *piVar1;
  char cVar2;
  
  if (*(int **)(param_1 + 0xb5c) == (int *)0x0) {
    return 0;
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0xb5c) + 0x2c))((void *)(*(int *)(param_1 + 0xb5c)));
  if (cVar2 != '\0') {
    piVar1 = *(int **)(param_1 + 0xb5c);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0xb5c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return *(undefined4 *)(param_1 + 0xb5c);
}

// FUN_00c9f410 @ 0x00c9f410 (SporeApp(V2).c:1389874) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00c9f410_ghidra(int *param_1)
{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  
  if ((int *)param_1[0x2d7] != (int *)0x0) {
    in_EAX = (**(code **)(*(int *)param_1[0x2d7] + 0x2c))();
    if (((char)in_EAX != '\0') && (piVar1 = (int *)param_1[0x2d7], piVar1 != (int *)0x0)) {
      param_1[0x2d7] = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[0x2d7];
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
    in_EAX = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    if (uVar2 == in_EAX) {
      in_EAX = FUN_00c004c0(piVar1,0);
      if ((char)in_EAX == '\0') {
        in_EAX = FUN_00c004c0(piVar1,1);
        if ((char)in_EAX == '\0') return in_EAX & 0xffffff00;
      }
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00c9f490 @ 0x00c9f490 (SporeApp(V2).c:1389907) [code_label, regvars, vcall_this]
int FUN_00c9f490(void *this, int *param_1, int *param_2)
{
  extern uint LAB_0137e8e0();
  float fVar1;
  undefined4 in_EAX;
  uint3 uVar6;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float fVar7;
  
  uVar6 = (uint3)((uint)in_EAX >> 8);
  if (param_1 == (int *)0x0) {
    return (uint)uVar6 << 8;
  }
  if (param_2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    fVar7 = *(float *)((int)this + 4) - pfVar3[1];
    fVar1 = *(float *)((int)this + 8) - pfVar3[2];
    piVar2 = (int *)ghidra_f2p(SQRT(fVar1 * fVar1 + fVar7 * fVar7 +
                         (*(float *)this - *pfVar3) * (*(float *)this - *pfVar3)));
    piVar4 = (int *)(**(code **)(*param_2 + 8))((void *)(param_2));
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    fVar7 = *(float *)((int)this + 4) - pfVar3[1];
    fVar1 = *(float *)((int)this + 8) - pfVar3[2];
    fVar7 = SQRT(fVar1 * fVar1 + fVar7 * fVar7 +
                 (*(float *)this - *pfVar3) * (*(float *)this - *pfVar3));
    if ((ghidra_p2f((void *)(piVar2)) < *(float *)((int)this + 0xc)) &&
       ((iVar5 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x436f315), iVar5 != 0 ||
        (iVar5 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), &LAB_0137e8e0), iVar5 != 0)))) {
      param_1 = (int *)0x0;
      piVar2 = param_1;
    }
    param_1 = piVar2;
    if ((fVar7 < *(float *)((int)this + 0xc)) &&
       ((iVar5 = (**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x436f315), iVar5 != 0 ||
        (iVar5 = (**(code **)(*param_2 + 0x5c))((void *)(param_2), &LAB_0137e8e0), iVar5 != 0)))) {
      fVar7 = 0.0;
    }
    if (fVar7 <= ghidra_p2f((void *)(param_1))) {
      return 0;
    }
    return 1;
  }
  return CONCAT31(uVar6,1);
}

// FUN_00c9f5c0 @ 0x00c9f5c0 (SporeApp(V2).c:1389958) [vcall_this]
void FUN_00c9f5c0(int *param_1)
{
  char cVar1;
  undefined *puVar2;
  void *this;
  uint uVar3;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c04) {
    cVar1 = (**(code **)(param_1[0xd] + 0x58))((void *)(param_1 + 0xd));
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(param_1[0xd] + 0x50))((void *)(param_1 + 0xd));
      uVar3 = (uint)(cVar1 != '\0');
      cVar1 = FUN_00bfc5d0((int)(param_1 + 0x142));
      if ((cVar1 != '\0') || (cVar1 = (**(code **)(param_1[0xd] + 0x24))((void *)(param_1 + 0xd)), cVar1 != '\0')) {
        uVar3 = uVar3 | 2;
      }
      cVar1 = uVar3 != param_1[0x30e];
      if ((bool)cVar1) {
        param_1[0x30e] = uVar3;
      }
      this = (void *)FUN_00cf74c0();
      FUN_00cf8d60(this,param_1,cVar1,(byte)uVar3);
    }
  }
  return;
}

// FUN_00c9f650 @ 0x00c9f650 (SporeApp(V2).c:1389989) [vcall_this]
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(undefined4 *)GIMG(0x1699b08))
#define DAT_01699b0c (*(undefined4 *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(undefined4 *)GIMG(0x1699b10))
int * FUN_00c9f650(void *this, int *param_1)
{
  int iVar1;
  void *this_00;
  int *piVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  this_00 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b25f40(this_00,iVar1);
  if (piVar2 != (int *)0x0) {
    *param_1 = piVar2[0x31];
    param_1[1] = piVar2[0x32];
    param_1[2] = piVar2[0x33];
    return param_1;
  }
  *param_1 = DAT_01699b08;
  param_1[1] = DAT_01699b0c;
  param_1[2] = DAT_01699b10;
  return param_1;
}
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(int *)GIMG(0x1699b08))
#define DAT_01699b0c (*(int *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(int *)GIMG(0x1699b10))

// FUN_00c9f6c0 @ 0x00c9f6c0 (SporeApp(V2).c:1390013)
void FUN_00c9f6c0(int param_1)
{
  undefined4 *puVar1;
  
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar1);
    }
  }
  FUN_00dcc300(DAT_01699ab8,*(int *)(&DAT_01474a48 + *(int *)(param_1 + 0xb1c) * 4));
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar1);
    }
  }
  FUN_00dcc300(DAT_01699ab8,*(int *)(&DAT_01474a3c + *(int *)(param_1 + 0xb20) * 4));
  return;
}

// FUN_00c9f7c0 @ 0x00c9f7c0 (SporeApp(V2).c:1390043)
void FUN_00c9f7c0(int param_1)
{
  undefined4 uVar1;
  uint *puVar2;
  
  if (*(int *)(param_1 + 0xb68) != *(int *)(param_1 + 0xb6c)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xb68) + 0x10);
    FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),1,0,0x7f7fffff,(int *)0x0);
    switch(uVar1) {
    case 1: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),2,0,0x7f7fffff,(int *)0x0);
      return;
    case 2: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),4,0,0x7f7fffff,(int *)0x0);
      return;
    case 3: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x10,0,0x7f7fffff,(int *)0x0);
      return;
    case 4: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x20,0,0x7f7fffff,(int *)0x0);
      return;
    case 5: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x40,0,0x7f7fffff,(int *)0x0);
      return;
    case 6: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x80,0,0x7f7fffff,(int *)0x0);
      return;
    case 7: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x100,0,0x7f7fffff,(int *)0x0);
      return;
    case 8: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x200,0,0x7f7fffff,(int *)0x0);
      return;
    case 9: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x400,0,0x7f7fffff,(int *)0x0);
      return;
    case 10: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x800,0,0x7f7fffff,(int *)0x0);
      puVar2 = FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x800,0,0x7f7fffff,(int *)0x0);
      if (puVar2 != (uint *)0x0) {
        puVar2[3] = 0;
        return;
      }
      break;
    case 0xb: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x800,0,0x7f7fffff,(int *)0x0);
      puVar2 = FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x800,0,0x7f7fffff,(int *)0x0);
      if (puVar2 != (uint *)0x0) {
        puVar2[3] = 1;
        return;
      }
      break;
    case 0xc: ;
      FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x4000,0,0x7f7fffff,(int *)0x0);
    }
  }
  return;
}

// FUN_00c9fa30 @ 0x00c9fa30 (SporeApp(V2).c:1390105) [vcall_this]
void FUN_00c9fa30(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0xb68);
    piVar2 = (int *)*piVar1;
    if (param_1 != piVar2) {
      (**(code **)*param_1)((void *)(param_1));
      *piVar1 = (int)param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00c9fa70 @ 0x00c9fa70 (SporeApp(V2).c:1390127)
void FUN_00c9fa70(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  void *pvVar2;
  int iVar3;
  
  *(undefined4 *)((int)this + 0xb24) = param_1;
  puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
  *puVar1 = *puVar1 & 0xfffffcff;
  if (*(int *)((int)this + 0xb24) == 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x100;
    if (param_2 == '\0') {
      iVar3 = *(int *)(&DAT_01474a54 + *(int *)((int)this + 0xb20) * 4);
      pvVar2 = (void *)FUN_00c9efc0();
      FUN_00dcc300(pvVar2,iVar3);
    }
  }
  else if ((*(int *)((int)this + 0xb24) == 1) &&
          (puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc), *puVar1 = *puVar1 | 0x200,
          param_2 == '\0')) {
    iVar3 = *(int *)(&DAT_01474a68 + *(int *)((int)this + 0xb20) * 4);
    pvVar2 = (void *)FUN_00c9efc0();
    FUN_00dcc300(pvVar2,iVar3);
    return;
  }
  return;
}

// FUN_00c9fb10 @ 0x00c9fb10 (SporeApp(V2).c:1390159)
undefined4 FUN_00c9fb10(void *this, int *param_1)
{
  if (((*(int *)this == *param_1) && (*(int *)((int)this + 0x10) == param_1[4])) &&
     (*(int *)((int)this + 0x14) == param_1[5])) {
    return 1;
  }
  return 0;
}

// FUN_00c9fc60 @ 0x00c9fc60 (SporeApp(V2).c:1390218) [ci_lift, vcall_this]
void FUN_00c9fc60_ghidra(void *this, float *param_1)
{
  int iVar1;
  
  FUN_00c88670(this,param_1);
  if (*(void **)((int)this + 0xcd8) != (void *)0x0) {
    FUN_00ff0430(*(void **)((int)this + 0xcd8),param_1);
  }
  if (*(int *)((int)this + 0xcc8) != 0) {
    FUN_00d20610((int)this);
    (**(code **)(*(int *)this + 0x70))((void *)(this));
    FUN_00c3f160(*(void **)((int)this + 0xcc8),param_1);
  }
  iVar1 = *(int *)((int)this + 0xccc);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 4) = *param_1;
    *(float *)(iVar1 + 8) = param_1[1];
    *(float *)(iVar1 + 0xc) = param_1[2];
  }
  return;
}

// FUN_00c9fd40 @ 0x00c9fd40 (SporeApp(V2).c:1390243)
void FUN_00c9fd40(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  FUN_00c886d0(this,param_1);
  iVar4 = *(int *)((int)this + 0xccc);
  if (iVar4 != 0) {
    fVar1 = *param_1;
    fVar2 = param_1[3];
    fVar3 = param_1[2];
    *(float *)(iVar4 + 0x10) = param_1[1];
    *(float *)(iVar4 + 0x14) = -fVar1;
    *(float *)(iVar4 + 0x18) = fVar2;
    *(float *)(iVar4 + 0x1c) = -fVar3;
  }
  return;
}

// FUN_00c9fdc0 @ 0x00c9fdc0 (SporeApp(V2).c:1390267) [vcall_this]
undefined4 * FUN_00c9fdc0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x284) == 0) {
    puVar2 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
    *param_1 = *puVar2;
    param_1[1] = puVar2[1];
    param_1[2] = puVar2[2];
    return param_1;
  }
  if (*(int *)((int)this + 0x228) == *(int *)((int)this + 0x22c)) {
    *param_1 = *(undefined4 *)((int)this + 0x23c);
    param_1[1] = *(undefined4 *)((int)this + 0x240);
    param_1[2] = *(undefined4 *)((int)this + 0x244);
    return param_1;
  }
  iVar1 = *(int *)((int)this + 0x22c);
  *param_1 = *(undefined4 *)(iVar1 + -0x3c);
  param_1[1] = *(undefined4 *)(iVar1 + -0x38);
  param_1[2] = *(undefined4 *)(iVar1 + -0x34);
  return param_1;
}

// FUN_00c9fe40 @ 0x00c9fe40 (SporeApp(V2).c:1390295) [code_label, regvars, vcall_this]
uint FUN_00c9fe40(void *this, int param_1)
{
  extern uint LAB_00c9feaa();
  ushort uVar1;
  void *this_00;
  float *pfVar2;
  undefined2 extraout_var;
  int iVar4;
  undefined2 extraout_var_00;
  int iVar3;
  
  this_00 = (void *)FUN_00b3d350();
  if (this_00 == (void *)0x0) {
    return 0;
  }
  pfVar2 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  uVar1 = FUN_00b88590(this_00,pfVar2);
  iVar3 = CONCAT22(extraout_var,uVar1);
  iVar4 = *(int *)((int)this + 0xb1c);
  if (iVar4 == 0) {
    iVar4 = 0;
    if (*(char *)(iVar3 + *(int *)((int)this_00 + 100)) == '\0') goto LAB_00c9feaa;
    pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  }
  else {
    if (iVar4 != 1) {
      return iVar4 - 2U & 0xffffff00;
    }
    iVar4 = *(int *)((int)this_00 + 100);
    if (*(char *)(iVar3 + iVar4) != '\0') {
LAB_00c9feaa: ;
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  }
  uVar1 = FUN_00b88590(this_00,pfVar2);
  return CONCAT31((int3)((uint)CONCAT22(extraout_var_00,uVar1) >> 8),
                  iVar3 == CONCAT22(extraout_var_00,uVar1));
}

// FUN_00c9fee0 @ 0x00c9fee0 (SporeApp(V2).c:1390337) [vcall_this]
undefined4 FUN_00c9fee0(int param_1)
{
  char cVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0xb7c) != 0) {
    if (*(int **)(param_1 + 0xb7c) == (int *)0x0) {
      return 0;
    }
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xb7c) + 0xb8))((void *)(*(int *)(param_1 + 0xb7c)), 0x17f243b);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (cVar1 != '\0') {
        piVar2 = *(int **)(param_1 + 0xb7c);
        *(undefined4 *)(param_1 + 0xb7c) = 0;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
    }
  }
  return *(undefined4 *)(param_1 + 0xb7c);
}

// FUN_00c9ff40 @ 0x00c9ff40 (SporeApp(V2).c:1390364)
void FUN_00c9ff40(void *this, float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar2 = FUN_00b3d350();
  fVar3 = FUN_00b7efe0(iVar2,param_1);
  fVar1 = (float)fVar3;
  if (*(int *)((int)this + 0xb1c) == 2) {
    iVar2 = FUN_00b3d350();
    fVar3 = FUN_00b7e390(iVar2);
    fVar4 = FUN_00c9eb80((int)this);
    *param_2 = (float)(fVar4 + (float10)(float)fVar3);
    if ((fVar4 + (float10)(float)fVar3) - (float10)DAT_0157c70c < (float10)fVar1) {
      *param_2 = DAT_0157c70c + fVar1;
    }
  }
  else {
    fVar3 = FUN_00c9eb80((int)this);
    *param_2 = (float)(fVar3 + (float10)fVar1);
  }
  *param_3 = *param_2 - fVar1;
  return;
}

// FUN_00c9ffd0 @ 0x00c9ffd0 (SporeApp(V2).c:1390394) [frame]
float10 FUN_00c9ffd0(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = param_1;
  FUN_00c9ff40(param_1,param_2,(float *)&param_2,(float *)&local_4);
  return (float10)ghidra_p2f((void *)(param_2));
}
#undef local_4

// FUN_00c9fff0 @ 0x00c9fff0 (SporeApp(V2).c:1390406)
undefined4 FUN_00c9fff0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xbc0);
}

// FUN_00ca0000 @ 0x00ca0000 (SporeApp(V2).c:1390414) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ca0000_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xbc0);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xbc0) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ca0040 @ 0x00ca0040 (SporeApp(V2).c:1390434) [frame, vcall_this]
int FUN_00ca0040(int param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)(param_1 + 0xd6c) != 0) || (*(int *)(param_1 + 0xd70) != 0)) {
    FUN_00eed0b0((int *)(param_1 + 0xc4),&local_4,&local_8);
    fVar4 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 0x34))((void *)(param_1 + 0x34));
    iVar2 = *(int *)(param_1 + 0xd6c);
    fVar1 = (float)(fVar4 / ((float10)local_8 - (float10)local_4));
    if ((iVar2 != 0) && (fVar1 < *(float *)(param_1 + 0xd8c))) {
      iVar3 = *(int *)(param_1 + 0xb1c);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0xd74) == 0) {
          return iVar2;
        }
        return *(int *)(param_1 + 0xd74);
      }
      if (iVar3 == 1) {
        if (*(int *)(param_1 + 0xd7c) == 0) {
          return iVar2;
        }
        return *(int *)(param_1 + 0xd7c);
      }
      if (iVar3 != 2) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0xd84) == 0) {
        return iVar2;
      }
      return *(int *)(param_1 + 0xd84);
    }
    iVar2 = *(int *)(param_1 + 0xd70);
    if ((iVar2 != 0) &&
       (*(float *)(param_1 + 0xd90) <= fVar1 && fVar1 != *(float *)(param_1 + 0xd90))) {
      iVar3 = *(int *)(param_1 + 0xb1c);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0xd78) == 0) {
          return iVar2;
        }
        return *(int *)(param_1 + 0xd78);
      }
      if (iVar3 == 1) {
        if (*(int *)(param_1 + 0xd80) == 0) {
          return iVar2;
        }
        return *(int *)(param_1 + 0xd80);
      }
      if (iVar3 != 2) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0xd78) == 0) {
        return iVar2;
      }
      return *(int *)(param_1 + 0xd80);
    }
  }
  return *(int *)(param_1 + 0xd64);
}
#undef local_8
#undef local_4

// FUN_00ca0170 @ 0x00ca0170 (SporeApp(V2).c:1390501) [frame, vcall_this]
undefined * FUN_00ca0170(void *this, float *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)this + 0xb1c) == 2) {
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c10) {
      return &DAT_01654c00;
    }
  }
  FUN_00b3d350();
  pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  fStack_c = *param_1 - *pfVar5;
  fStack_8 = param_1[1] - pfVar5[1];
  fStack_4 = param_1[2] - pfVar5[2];
  fVar3 = SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c);
  if (200.0 < fVar3) {
    return (undefined *)CONCAT31((int3)((uint)pfVar5 >> 8),1);
  }
  fStack_10 = 1.0 / fVar3;
  fStack_18 = fStack_10 * fStack_c;
  fStack_14 = fStack_8 * fStack_10;
  fStack_10 = fStack_4 * fStack_10;
  pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  fStack_24 = *pfVar5 + fStack_18;
  fStack_20 = pfVar5[1] + fStack_14;
  fStack_1c = pfVar5[2] + fStack_10;
  iVar8 = 0;
  if (0 < (int)ROUND(fVar3 * 0.6666667)) {
    do {
      iVar1 = *(int *)((int)this + 0xb1c);
      pfVar5 = (float *)FUN_00b3d350();
      if (iVar1 == 0) {
        uVar7 = FUN_00b7e840(pfVar5,&fStack_24);
        uVar2 = uVar7 & 0x98000000;
LAB_00ca02e2: ;
        pfVar5 = (float *)CONCAT31((int3)(uVar7 >> 8),uVar2 == 0);
LAB_00ca02e5: ;
        if ((char)pfVar5 == '\0') {
          return (undefined *)CONCAT31((int3)((uint)pfVar5 >> 8),1);
        }
      }
      else {
        if (iVar1 == 1) {
          uVar7 = FUN_00b7e840(pfVar5,&fStack_24);
          uVar2 = uVar7 & 0x58000000;
          goto LAB_00ca02e2;
        }
        if (iVar1 == 2) {
          uVar6 = FUN_00b7e840(pfVar5,&fStack_24);
          pfVar5 = (float *)(uint)(~(byte)((uint)uVar6 >> 0x1d) & 1);
          goto LAB_00ca02e5;
        }
      }
      fStack_24 = fStack_24 + fStack_18;
      fStack_20 = fStack_20 + fStack_14;
      fStack_1c = fStack_1c + fStack_10;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)ROUND(fVar3 * 0.6666667));
  }
  return (undefined *)((uint)pfVar5 & 0xffffff00);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ca0340 @ 0x00ca0340 (SporeApp(V2).c:1390583)
undefined4 FUN_00ca0340(int param_1)
{
  char cVar1;
  longlong lVar2;
  
  cVar1 = FUN_00feba90(param_1 + 2000);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190(param_1 + 2000);
    if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < *(uint *)(param_1 + 0x7f0))) {
      return 0xacf33281;
    }
  }
  return 0;
}

// FUN_00ca0380 @ 0x00ca0380 (SporeApp(V2).c:1390601)
int FUN_00ca0380(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xbc0);
  if (iVar1 != 0) {
    return *(int *)(iVar1 + 0x54) - *(int *)(iVar1 + 0x50) >> 2;
  }
  return 0;
}

// FUN_00ca03a0 @ 0x00ca03a0 (SporeApp(V2).c:1390615) [vcall_this]
undefined4 FUN_00ca03a0(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*(int *)((int)this + 0xd00) != 0) {
    piVar1 = (int *)FUN_0067cb20();
    iVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), param_1);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = (**(code **)(**(int **)((int)this + 0xd00) + 8))((void *)(*(int *)((int)this + 0xd00)), param_1,0);
    (**(code **)(**(int **)((int)this + 0xd00) + 0xc))((void *)(*(int *)((int)this + 0xd00)), uVar3,1);
    (**(code **)(**(int **)((int)this + 0xd00) + 0x18))((void *)(*(int *)((int)this + 0xd00)), uVar3);
    (**(code **)(**(int **)((int)this + 0xd00) + 0x40))((void *)(*(int *)((int)this + 0xd00)), uVar3,param_1);
    (**(code **)(**(int **)((int)this + 0xd00) + 0x3c))((void *)(*(int *)((int)this + 0xd00)), uVar3,0);
  }
  return uVar3;
}

// FUN_00ca0430 @ 0x00ca0430 (SporeApp(V2).c:1390640) [vcall_this]
void FUN_00ca0430(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int **)(param_1 + 0xd00) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xd00) + 0x70))((void *)(*(int *)(param_1 + 0xd00)));
    if (iVar1 != 0) {
      FUN_00a04af0(*(void **)(param_1 + 0xd00),(int *)0x0);
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xd00) + 0x70))((void *)(*(int *)(param_1 + 0xd00)));
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), *(undefined4 *)(param_1 + 0xd00));
      piVar2 = *(int **)(param_1 + 0xd00);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xd00) = 0;
        FUN_00a05270(piVar2);
      }
      (**(code **)(*(int *)(param_1 + 0x34) + 0x40))((void *)(param_1 + 0x34), 0x3f800000);
    }
  }
  return;
}

// FUN_00ca04a0 @ 0x00ca04a0 (SporeApp(V2).c:1390665) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ca04a0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  void *pvVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *piVar12;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [28], 0x1c)
  
  if (*(int *)((int)param_1 + 0xd94) != 0) {
    while (iVar2 = (**(code **)(**(int **)((int)param_1 + 0xd94) + 0x6c))((void *)(*(int *)((int)param_1 + 0xd94)), 8,0), iVar2 != -1) {
      iVar2 = (**(code **)(**(int **)((int)param_1 + 0xd94) + 0x60))((void *)(*(int *)((int)param_1 + 0xd94)), iVar2);
      if ((iVar2 != 0) &&
         (piVar3 = (int *)(**(code **)(*(int *)(iVar2 + 0xc) + 0xc))((void *)(iVar2 + 0xc), 0x73905ae),
         piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        (**(code **)(**(int **)((int)param_1 + 0xd94) + 0x78))((void *)(*(int *)((int)param_1 + 0xd94)), piVar3);
        piVar4 = FUN_00c6f660((int)piVar3);
        if ((piVar4 != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x1186577), piVar4 != (int *)0x0)) {
          iVar2 = *piVar4;
          piVar8 = (int *)((int)param_1 + 0x34);
          uVar5 = (**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
          (**(code **)(iVar2 + 0x38))(uVar5);
          iVar2 = *piVar4;
          uVar5 = (**(code **)(*piVar8 + 0x30))((void *)(piVar8));
          (**(code **)(iVar2 + 0x3c))(uVar5);
          *(undefined1 *)((int)piVar4 + 0x71) = 0;
          pfVar6 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          param_1 = pfVar6[1] *
                    (1.0 / SQRT(*pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] +
                                1e-08));
          (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), &fStack_24);
          pfVar6 = (float *)(**(code **)(*piVar8 + 0x5c))((void *)(piVar8), auStack_1c);
          fVar11 = *pfVar6 + fStack_40;
          fVar9 = pfVar6[1] + fStack_3c;
          fVar10 = pfVar6[2] + fStack_38;
          uVar5 = 0;
          pfVar6 = &fStack_28;
          fVar1 = 1.0 / SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10 + 1e-08);
          fStack_28 = fVar1 * fVar11 * DAT_0157d284;
          fStack_24 = fVar9 * fVar1 * DAT_0157d284;
          fStack_20 = fVar10 * fVar1 * DAT_0157d284;
          piVar12 = piVar4;
          pvVar7 = (void *)FUN_00b3d310();
          FUN_00b452f0(pvVar7,piVar12,pfVar6,uVar5);
          iVar2 = 0x40000000;
          pvVar7 = (void *)FUN_00b3d310();
          FUN_00b4c600(pvVar7,piVar8,piVar4,iVar2);
        }
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
  }
  return;
}
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef auStack_1c

// sym_0tVehicleOrders_78fcc0 @ 0x00ca0900 (SporeApp(V2).c:1390738) [vcall_this]
int * sym_0tVehicleOrders_78fcc0(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}

// SP_tVehicleOrders_operator @ 0x00ca0940 (SporeApp(V2).c:1390758) [vcall_this]
int * SP_tVehicleOrders_operator(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}

// sym_4tWeaponInfo @ 0x00ca09a0 (SporeApp(V2).c:1390785) [vcall_this]
int * sym_4tWeaponInfo(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(char *)((int)this + 0xc) = (char)param_1[3];
  return this;
}

// FUN_00ca09f0 @ 0x00ca09f0 (SporeApp(V2).c:1390810) [frame]
void FUN_00ca09f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 6) + 1;
  local_8 = (param_1 >> 6) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Simulator",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0x100,"Simulator",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x100;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x100;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0x3f) * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00ca0ad0 @ 0x00ca0ad0 (SporeApp(V2).c:1390855) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ca0ad0_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (uVar6 = FUN_00c9f490(&stack0x0000000c,piVar1,(int *)piVar4[-1]), (char)uVar6 != '\0'))
            ) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 100))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 100))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 100))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00ca0ba0 @ 0x00ca0ba0 (SporeApp(V2).c:1390909) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ca0ba0_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined4 uVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
    }
    uVar6 = FUN_00c9f490(&stack0x0000000c,piVar1,(int *)param_1[-1]);
    cVar5 = (char)uVar6;
    piVar4 = param_1;
    while (cVar5 != '\0') {
      piVar2 = (int *)piVar4[-1];
      piVar3 = (int *)*piVar4;
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 100))((void *)(piVar3));
        }
      }
      uVar6 = FUN_00c9f490(&stack0x0000000c,piVar1,(int *)piVar4[-2]);
      piVar4 = piVar4 + -1;
      cVar5 = (char)uVar6;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 100))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00ca0c70 @ 0x00ca0c70 (SporeApp(V2).c:1390962) [ci_lift, regvars, stackref]
undefined4 * FUN_00ca0c70_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 stack0x00000010;
  undefined4 uVar1;
  
  uVar1 = FUN_00c9f490(&stack0x00000010,(int *)*param_1,(int *)*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00c9f490(&stack0x00000010,(int *)*param_1,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = FUN_00c9f490(&stack0x00000010,(int *)*param_2,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = FUN_00c9f490(&stack0x00000010,(int *)*param_2,(int *)*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00c9f490(&stack0x00000010,(int *)*param_1,(int *)*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00ca0cf0 @ 0x00ca0cf0 (SporeApp(V2).c:1390993) [vcall_this]
int * FUN_00ca0cf0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    piVar2 = param_3 + 3;
    piVar3 = param_1 + 3;
    do {
      if (param_3 != (int *)0x0) {
        puVar1 = (undefined4 *)*param_1;
        *param_3 = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
        piVar2[-2] = piVar3[-2];
        piVar2[-1] = piVar3[-1];
        *piVar2 = *piVar3;
        piVar2[1] = piVar3[1];
        piVar2[2] = piVar3[2];
      }
      param_1 = param_1 + 6;
      piVar3 = piVar3 + 6;
      param_3 = param_3 + 6;
      piVar2 = piVar2 + 6;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// do_move_commit_7906f0 @ 0x00ca0d60 (SporeApp(V2).c:1391028) [vcall_this]
int do_move_commit_7906f0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// do_copy_7907b0 @ 0x00ca0da0 (SporeApp(V2).c:1391046) [vcall_this]
int * do_copy_7907b0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ca0e10 @ 0x00ca0e10 (SporeApp(V2).c:1391080) [vcall_this]
int * FUN_00ca0e10(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0x18);
    piVar2 = (int *)param_3[-6];
    iVar4 = param_2 + -0x18;
    piVar3 = param_3 + -6;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[-5] = *(int *)(param_2 + -0x14);
    param_3[-4] = *(int *)(param_2 + -0x10);
    param_3[-3] = *(int *)(param_2 + -0xc);
    param_3[-2] = *(int *)(param_2 + -8);
    param_3[-1] = *(int *)(param_2 + -4);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// do_copy_7908d0 @ 0x00ca0e80 (SporeApp(V2).c:1391118) [vcall_this]
int * do_copy_7908d0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    *(char *)(param_3 + 3) = (char)param_1[3];
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ca0ef0 @ 0x00ca0ef0 (SporeApp(V2).c:1391150) [vcall_this]
int * FUN_00ca0ef0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0x10);
    piVar2 = (int *)param_3[-4];
    iVar4 = param_2 + -0x10;
    piVar3 = param_3 + -4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_3[-3] = *(int *)(param_2 + -0xc);
    param_3[-2] = *(int *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// FUN_00ca0f60 @ 0x00ca0f60 (SporeApp(V2).c:1391186) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ca0f60_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    uVar4 = FUN_00c9f490(&stack0x00000014,*(int **)(param_1 + param_3 * 4),param_4);
    if ((char)uVar4 == '\0') break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 100))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 0x60))((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ca1008. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 100))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00ca1010 @ 0x00ca1010 (SporeApp(V2).c:1391231) [vcall_this]
void FUN_00ca1010(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
  }
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
    }
    *param_1 = (int)piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 100))((void *)(piVar3));
    }
  }
  piVar2 = (int *)*param_2;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
    }
    *param_2 = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 100))((void *)(piVar2));
    }
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ca108b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
    return;
  }
  return;
}

// SP_cBuilding_MaxSize @ 0x00ca10a0 (SporeApp(V2).c:1391274) [ci_lift, frame, vcall_this]
undefined4 * FUN_00ca10a0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (DAT_0157c908 == -1.0) {
    local_4 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = local_4;
    if (local_4 != (int *)0x0) {
      local_4 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    ppiVar4 = &local_4;
    piVar3 = (int *)0x40646200;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4529f96f);
    if (cVar1 != '\0') {
      FUN_006a1110(piVar3,0x48f5b53,&DAT_0157c908,piVar3,ppiVar4);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return &DAT_0157c908;
}
#undef local_4

// FUN_00ca1130 @ 0x00ca1130 (SporeApp(V2).c:1391306) [ci_lift, frame, vcall_this]
undefined4 * FUN_00ca1130_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (DAT_0157c914 == -1.0) {
    local_4 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = local_4;
    if (local_4 != (int *)0x0) {
      local_4 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    ppiVar4 = &local_4;
    piVar3 = (int *)0x40646200;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4529f96f);
    if (cVar1 != '\0') {
      FUN_006a1110(piVar3,0x48f5b54,&DAT_0157c914,piVar3,ppiVar4);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return &DAT_0157c914;
}
#undef local_4

// FUN_00ca11c0 @ 0x00ca11c0 (SporeApp(V2).c:1391338)
float10 FUN_00ca11c0(double param_1_)
{
  float param_1 = (float)param_1_;
  for (; DAT_0169a280 < param_1; param_1 = param_1 - DAT_0169a280) {
  }
  for (; param_1 < 0.0; param_1 = DAT_0169a280 + param_1) {
  }
  return (float10)param_1;
}

// FUN_00ca1210 @ 0x00ca1210 (SporeApp(V2).c:1391352) [ci_lift, unknown_ret]
#undef _DAT_0169a284
#define _DAT_0169a284 (*(undefined4 *)GIMG(0x169a284))
undefined4 FUN_00ca1210_ghidra(float *param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = DAT_0169a288 * param_3 + 12582912.0;
  uVar4 = (uint)fVar5 & 0xf;
  fVar1 = *(float *)(&DAT_01677840 + uVar4 * 8);
  fVar7 = *(float *)(&DAT_01677844 + uVar4 * 8);
  fVar2 = *(float *)(param_2 + 0x94);
  fVar8 = param_3 - (float)((int)fVar5 + -0x4b400000) * _DAT_0169a284;
  fVar6 = (fVar7 - fVar1 * fVar8 * 0.5) * fVar8 + fVar1;
  fVar5 = *(float *)(param_2 + 0x88);
  fVar3 = *(float *)(param_2 + 0x84);
  fVar7 = fVar7 - (fVar7 * fVar8 * 0.5 + fVar1) * fVar8;
  fVar1 = *(float *)(param_2 + 0x90);
  *param_1 = *(float *)(param_2 + 0x80) * fVar7 + *(float *)(param_2 + 0x8c) * fVar6;
  param_1[1] = fVar3 * fVar7 + fVar1 * fVar6;
  param_1[2] = fVar5 * fVar7 + fVar2 * fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0169a284

// FUN_00ca1310 @ 0x00ca1310 (SporeApp(V2).c:1391383) [ci_lift, frame, regvars]
undefined4 FUN_00ca1310_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x60);
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  undefined4 in_EAX;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar5 = param_1;
  fVar2 = *param_1;
  if ((fVar2 == param_1[3]) && (param_1[1] == param_1[4])) {
    fVar16 = param_1[2];
    pfVar1 = param_1 + 5;
    if (fVar16 == *pfVar1) {
      param_1[0x18] = 0.0;
      param_1[0x1a] = 0.0;
      param_1[0x1b] = 0.0;
      return CONCAT31(CONCAT21((short)((uint)in_EAX >> 0x10),
                               (fVar16 == *pfVar1) << 6 | (NAN(fVar16) || NAN(*pfVar1)) << 2 | 2U |
                               fVar16 < *pfVar1),1);
    }
  }
  fVar16 = param_1[3];
  fVar18 = 1.0 / SQRT(fVar16 * fVar16 + param_1[4] * param_1[4] + param_1[5] * param_1[5] + 1e-08);
  fVar15 = param_1[2];
  fVar3 = param_1[1];
  fVar17 = 1.0 / SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar15 * fVar15 + 1e-08);
  local_24 = fVar2 * fVar17 + fVar16 * fVar18;
  local_1c = fVar15 * fVar17 + param_1[5] * fVar18;
  local_20 = fVar3 * fVar17 + param_1[4] * fVar18;
  fVar16 = 1.0 / SQRT(local_20 * local_20 + local_1c * local_1c + local_24 * local_24 + 1e-08);
  local_24 = fVar16 * local_24;
  local_20 = local_20 * fVar16;
  local_1c = local_1c * fVar16;
  fVar16 = param_1[6] * local_24 + param_1[8] * local_1c + param_1[7] * local_20;
  fVar17 = param_1[6] - fVar16 * local_24;
  local_38 = param_1[7] - local_20 * fVar16;
  local_34 = param_1[8] - local_1c * fVar16;
  fVar18 = SQRT((param_1[3] - fVar2) * (param_1[3] - fVar2) +
                (param_1[4] - fVar3) * (param_1[4] - fVar3) +
                (param_1[5] - fVar15) * (param_1[5] - fVar15));
  local_3c = 1.0 / SQRT(local_38 * local_38 + local_34 * local_34 + fVar17 * fVar17 + 1e-08);
  local_34 = local_34 * local_3c;
  local_38 = local_38 * local_3c;
  local_3c = local_3c * fVar17;
  fVar16 = param_1[9] * local_24 + param_1[0xb] * local_1c + param_1[10] * local_20;
  fVar17 = param_1[9] - fVar16 * local_24;
  local_8 = param_1[10] - local_20 * fVar16;
  local_4 = param_1[0xb] - local_1c * fVar16;
  local_c = 1.0 / SQRT(local_8 * local_8 + local_4 * local_4 + fVar17 * fVar17 + 1e-08);
  local_8 = local_8 * local_c;
  local_4 = local_4 * local_c;
  local_c = local_c * fVar17;
  local_2c = 1.0 / fVar18;
  local_28 = (param_1[5] - fVar15) * local_2c;
  local_30 = local_2c * (param_1[3] - fVar2);
  local_2c = (param_1[4] - fVar3) * local_2c;
  local_18 = local_2c * local_1c - local_28 * local_20;
  local_14 = local_28 * local_24 - local_1c * local_30;
  local_10 = local_20 * local_30 - local_2c * local_24;
  fVar6 = FUN_006994a0(&local_18,&local_3c,&local_24);
  fVar7 = FUN_006994a0(&local_18,&local_c,&local_24);
  fVar2 = (float)fVar7;
  param_1[0x20] = local_18;
  param_1[0x21] = local_14;
  param_1[0x22] = local_10;
  param_1[0x23] = local_30;
  param_1[0x24] = local_2c;
  param_1[0x25] = local_28;
  fVar16 = DAT_0157c724;
  cVar4 = *(char *)(param_1 + 0xc);
  param_1[0x26] = local_24;
  param_1[0x27] = local_20;
  param_1[0x28] = local_1c;
  if (cVar4 == '\0') {
    local_5c = fVar16 + (float)fVar6;
  }
  else {
    local_5c = (float)fVar6 - fVar16;
  }
  if (*(char *)((int)param_1 + 0x31) == '\0') {
    fVar15 = fVar16 + fVar2;
  }
  else {
    fVar15 = fVar2 - fVar16;
  }
  for (; DAT_0169a280 < local_5c; local_5c = local_5c - DAT_0169a280) {
  }
  for (; local_5c < 0.0; local_5c = local_5c + DAT_0169a280) {
  }
  for (; DAT_0169a280 < fVar15; fVar15 = fVar15 - DAT_0169a280) {
  }
  for (; fVar15 < 0.0; fVar15 = fVar15 + DAT_0169a280) {
  }
  fVar3 = param_1[0xd];
  fVar6 = (float10)fVar3;
  fVar7 = (float10)fcos((float10)local_5c);
  fVar7 = fVar7 * fVar6;
  local_18 = (float)fVar7;
  fVar8 = (float10)fsin((float10)local_5c);
  fVar8 = fVar8 * fVar6;
  local_14 = (float)fVar8;
  fVar9 = (float10)fcos((float10)fVar15);
  fVar9 = fVar9 * fVar6;
  fVar10 = (float10)fsin((float10)fVar15);
  fVar11 = fVar10 * fVar6 + (float10)fVar18;
  local_20 = (float)fVar11;
  fVar10 = fVar9 - fVar7;
  fVar11 = fVar11 - fVar8;
  local_48 = (float)SQRT(fVar10 * fVar10 + fVar11 * fVar11);
  fVar12 = (float10)fpatan(fVar11,fVar10);
  fVar18 = (float)fVar12;
  if ((float10)DAT_0169a280 < fVar12) {
    do {
      fVar18 = fVar18 - DAT_0169a280;
    } while (DAT_0169a280 < fVar18);
  }
  for (; fVar18 < 0.0; fVar18 = fVar18 + DAT_0169a280) {
  }
  if (cVar4 == *(char *)((int)param_1 + 0x31)) {
    if (cVar4 == '\0') {
      fVar16 = -fVar16;
    }
    for (fVar16 = fVar18 + fVar16; DAT_0169a280 < fVar16; fVar16 = fVar16 - DAT_0169a280) {
    }
    for (; fVar16 < 0.0; fVar16 = fVar16 + DAT_0169a280) {
    }
    local_5c = local_5c + DAT_0157c728;
    fVar12 = (float10)fcos((float10)fVar16);
    fVar7 = fVar12 * fVar6 + fVar7;
    local_3c = (float)fVar7;
    fVar12 = (float10)fsin((float10)fVar16);
    fVar8 = fVar12 * fVar6 + fVar8;
    local_38 = (float)fVar8;
    local_30 = (float)(fVar7 + fVar10);
    local_2c = (float)(fVar8 + fVar11);
    for (; DAT_0169a280 < local_5c; local_5c = local_5c - DAT_0169a280) {
    }
    for (; local_5c < 0.0; local_5c = local_5c + DAT_0169a280) {
    }
    if (cVar4 == '\0') {
      fVar17 = fVar16 - local_5c;
    }
    else {
      fVar17 = local_5c - fVar16;
    }
    for (; DAT_0169a280 < fVar17; fVar17 = fVar17 - DAT_0169a280) {
    }
    for (; fVar17 < 0.0; fVar17 = fVar17 + DAT_0169a280) {
    }
    fVar17 = fVar17 * fVar3;
    for (fVar15 = fVar15 + DAT_0157c728; DAT_0169a280 < fVar15; fVar15 = fVar15 - DAT_0169a280) {
    }
    for (; fVar15 < 0.0; fVar15 = fVar15 + DAT_0169a280) {
    }
    if (*(char *)((int)param_1 + 0x31) == '\0') {
      fVar15 = fVar15 - fVar16;
    }
    else {
      fVar15 = fVar16 - fVar15;
    }
    for (; DAT_0169a280 < fVar15; fVar15 = fVar15 - DAT_0169a280) {
    }
    for (; fVar15 < 0.0; fVar15 = fVar15 + DAT_0169a280) {
    }
    fVar15 = fVar15 * fVar3;
    local_24 = (float)fVar9;
  }
  else {
    if ((float)SQRT((fVar8 - (float10)local_20) * (fVar8 - (float10)local_20) +
                    (fVar7 - fVar9) * (fVar7 - fVar9)) < fVar3 * 2.0) {
      return (uint)local_24 & 0xffffff00;
    }
    local_24 = (float)fVar9;
    fVar6 = (float10)ghidra_CIacos();
    if (cVar4 == '\0') {
      fVar18 = fVar18 - (float)fVar6;
    }
    else {
      fVar18 = fVar18 + (float)fVar6;
    }
    fVar6 = FUN_00ca11c0(fVar18);
    fVar17 = (float)fVar6;
    fVar6 = FUN_00ca11c0((float)(fVar6 + (float10)DAT_0157c728));
    fVar16 = (float)fVar6;
    fVar7 = (float10)fcos((float10)fVar17);
    fVar8 = (float10)fVar3;
    local_3c = (float)(fVar7 * fVar8 + (float10)local_18);
    fVar7 = (float10)fsin((float10)fVar17);
    local_38 = (float)(fVar7 * fVar8 + (float10)local_14);
    fVar7 = (float10)fcos(fVar6);
    local_30 = (float)(fVar7 * fVar8 + (float10)local_24);
    fVar6 = (float10)fsin(fVar6);
    local_2c = (float)(fVar6 * fVar8 + (float10)local_20);
    fVar13 = local_2c - local_38;
    fVar14 = local_30 - local_3c;
    fVar6 = (float10)fpatan((float10)fVar13,(float10)fVar14);
    fVar6 = FUN_00ca11c0((float)fVar6);
    fVar18 = (float)fVar6;
    local_48 = SQRT(fVar14 * fVar14 + fVar13 * fVar13);
    fVar6 = FUN_00ca11c0(local_5c + DAT_0157c728);
    local_5c = (float)fVar6;
    if (cVar4 == '\0') {
      fVar17 = fVar17 - local_5c;
    }
    else {
      fVar17 = local_5c - fVar17;
    }
    fVar6 = FUN_00ca11c0(fVar17);
    fVar17 = (float)(fVar6 * (float10)fVar3);
    fVar6 = FUN_00ca11c0(fVar15 + DAT_0157c728);
    if (*(char *)((int)param_1 + 0x31) == '\0') {
      param_1 = (float *)ghidra_f2p(((float)fVar6 - fVar16));
    }
    else {
      param_1 = (float *)ghidra_f2p((fVar16 - (float)fVar6));
    }
    fVar6 = FUN_00ca11c0(ghidra_p2f((void *)(param_1)));
    fVar15 = (float)(fVar6 * (float10)fVar3);
  }
  pfVar5[0x10] = local_18;
  pfVar5[0x19] = fVar15;
  pfVar5[0x11] = local_14;
  pfVar5[0x1a] = local_48;
  pfVar5[0x15] = local_38;
  pfVar5[0x14] = local_3c;
  pfVar5[0x12] = local_24;
  pfVar5[0x1c] = local_5c;
  pfVar5[0x16] = local_30;
  pfVar5[0x18] = fVar17;
  pfVar5[0x1b] = fVar15 + fVar17 + local_48;
  pfVar5[0x1d] = fVar2;
  pfVar5[0x1e] = fVar18;
  pfVar5[0x13] = local_20;
  pfVar5[0x17] = local_2c;
  pfVar5[0x1f] = fVar16;
  return CONCAT31((int3)((uint)local_30 >> 8),1);
}
#undef local_5c
#undef local_48
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ca1c60 @ 0x00ca1c60 (SporeApp(V2).c:1391656) [frame]
void FUN_00ca1c60(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00b3d350();
  piVar6 = param_1;
  pfVar1 = (float *)(param_1 + 5);
  FUN_00c9ff40(*(void **)((int)this + 0x10),pfVar1,&local_8,(float *)&param_1);
  fVar2 = *pfVar1;
  param_1 = (int *)ghidra_f2p((1.0 / SQRT(fVar2 * fVar2 + (float)piVar6[6] * (float)piVar6[6] +
                               (float)piVar6[7] * (float)piVar6[7] + 1e-08)));
  fVar3 = (float)piVar6[6];
  fVar4 = (float)piVar6[7];
  *pfVar1 = fVar2 * ghidra_p2f((void *)(param_1)) * local_8;
  piVar6[6] = (int)(ghidra_p2f((void *)(param_1)) * fVar3 * local_8);
  piVar6[7] = (int)(ghidra_p2f((void *)(param_1)) * fVar4 * local_8);
  iVar7 = (piVar6[1] - *piVar6) / 0x3c;
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      FUN_00c9ff40(*(void **)((int)this + 0x10),(float *)(*piVar6 + iVar8),&local_4,&local_8);
      iVar5 = *piVar6;
      fVar2 = *(float *)(iVar8 + 8 + iVar5);
      param_1 = *(int **)(iVar8 + iVar5);
      fVar3 = *(float *)(iVar8 + 4 + iVar5);
      pfVar1 = (float *)(iVar8 + iVar5);
      iVar8 = iVar8 + 0x3c;
      iVar7 = iVar7 + -1;
      local_8 = 1.0 / SQRT(ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(param_1)) + fVar3 * fVar3 + fVar2 * fVar2 + 1e-08);
      *pfVar1 = ghidra_p2f((void *)(param_1)) * local_8 * local_4;
      pfVar1[1] = pfVar1[1] * local_8 * local_4;
      pfVar1[2] = pfVar1[2] * local_8 * local_4;
    } while (iVar7 != 0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00ca1dc0 @ 0x00ca1dc0 (SporeApp(V2).c:1391705) [frame]
#undef DAT_0169a28c
#undef DAT_0169a290
#undef DAT_0169a294
#define DAT_0169a28c (*(float *)GIMG(0x169a28c))
#define DAT_0169a290 (*(float *)GIMG(0x169a290))
#define DAT_0169a294 (*(float *)GIMG(0x169a294))
void FUN_00ca1dc0(void *this, float *param_1, double param_2_, float *param_3, uint *param_4)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  void *this_00;
  float *pfVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 *puVar14;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  pfVar6 = param_1;
  fVar11 = param_1[0x1b];
  if (fVar11 == 0.0) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    puVar14 = local_10;
    param_3[2] = param_1[2];
    pfVar6 = param_3;
    this_00 = (void *)FUN_00b3d350();
    pfVar6 = (float *)FUN_00b7f190(this_00,puVar14,pfVar6);
    puVar7 = (uint *)FUN_0059aed0(&local_1c,(float *)&DAT_0169a28c,pfVar6);
    puVar9 = param_4;
    *param_4 = *puVar7;
    param_4[1] = puVar7[1];
    param_4[2] = puVar7[2];
    uVar8 = FUN_0059ab70(param_4);
    if ((char)uVar8 == '\0') {
      *puVar9 = DAT_0169a28c;
      puVar9[1] = DAT_0169a290;
      puVar9[2] = DAT_0169a294;
      return;
    }
  }
  else {
    fVar13 = param_2;
    if (fVar11 < param_2) {
      fVar13 = fVar11;
    }
    fVar11 = param_1[0x18];
    if (fVar11 <= fVar13) {
      if ((fVar13 < param_1[0x1a] + fVar11) || (param_1[0x19] == 0.0)) {
        local_1c = param_1[0x1e];
        param_2 = fVar13 - fVar11;
        FUN_00a78ce0(local_1c,&local_20,(float *)&param_1);
        fVar11 = ghidra_p2f((void *)(param_1)) * param_2 + pfVar6[0x14];
        local_18 = local_20 * param_2 + pfVar6[0x15];
        param_2 = local_1c;
      }
      else {
        cVar4 = *(char *)((int)param_1 + 0x31);
        if (cVar4 == '\0') {
          fVar12 = 1.0;
        }
        else {
          fVar12 = -1.0;
        }
        fVar10 = FUN_00ca11c0((fVar12 / param_1[0xd]) * (fVar13 - (param_1[0x1a] + fVar11)) +
                              param_1[0x1f]);
        param_2 = (float)fVar10;
        FUN_00a78ce0((float)fVar10,&local_20,(float *)&param_1);
        local_1c = pfVar6[0xd] * ghidra_p2f((void *)(param_1)) + pfVar6[0x12];
        local_18 = pfVar6[0xd] * local_20 + pfVar6[0x13];
        if (cVar4 == '\0') {
          param_2 = DAT_0157c724 + param_2;
        }
        else {
          param_2 = param_2 - DAT_0157c724;
        }
        fVar10 = FUN_00ca11c0(param_2);
        param_2 = (float)fVar10;
        fVar11 = local_1c;
      }
    }
    else {
      cVar4 = *(char *)(param_1 + 0xc);
      if (cVar4 == '\0') {
        fVar11 = 1.0;
      }
      else {
        fVar11 = -1.0;
      }
      for (param_2 = (fVar11 / param_1[0xd]) * fVar13 + param_1[0x1c]; DAT_0169a280 < param_2;
          param_2 = param_2 - DAT_0169a280) {
      }
      for (; param_2 < 0.0; param_2 = DAT_0169a280 + param_2) {
      }
      FUN_00a78ce0(param_2,&local_20,(float *)&param_1);
      fVar11 = pfVar6[0xd] * ghidra_p2f((void *)(param_1)) + pfVar6[0x10];
      local_18 = pfVar6[0xd] * local_20 + pfVar6[0x11];
      if (cVar4 == '\0') {
        param_2 = DAT_0157c724 + param_2;
      }
      else {
        param_2 = param_2 - DAT_0157c724;
      }
      for (; DAT_0169a280 < param_2; param_2 = param_2 - DAT_0169a280) {
      }
      for (; param_2 < 0.0; param_2 = DAT_0169a280 + param_2) {
      }
    }
    pfVar5 = param_3;
    fVar13 = pfVar6[0x24];
    fVar12 = pfVar6[0x21];
    fVar1 = pfVar6[0x22];
    local_14 = pfVar6[0x25] * local_18;
    fVar2 = pfVar6[1];
    fVar3 = pfVar6[2];
    local_1c = *pfVar6 + pfVar6[0x20] * fVar11 + pfVar6[0x23] * local_18;
    *param_3 = local_1c;
    local_18 = fVar2 + fVar12 * fVar11 + fVar13 * local_18;
    param_3[1] = local_18;
    local_14 = fVar3 + fVar1 * fVar11 + local_14;
    param_3[2] = local_14;
    FUN_00c9ff40(*(void **)((int)this + 0x10),param_3,&local_20,(float *)&param_3);
    fVar11 = *pfVar5;
    param_1 = (float *)ghidra_f2p(pfVar5[1]);
    local_1c = pfVar5[2];
    param_3 = (float *)ghidra_f2p((1.0 / SQRT(local_1c * local_1c +
                                   ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(param_1)) + fVar11 * fVar11 + 1e-08)));
    *pfVar5 = fVar11 * ghidra_p2f((void *)(param_3)) * local_20;
    pfVar5[1] = ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(param_3)) * local_20;
    pfVar5[2] = local_1c * ghidra_p2f((void *)(param_3)) * local_20;
    puVar9 = (uint *)FUN_00ca1210(&local_1c,(int)pfVar6,param_2);
    *param_4 = *puVar9;
    param_4[1] = puVar9[1];
    param_4[2] = puVar9[2];
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_0169a28c
#undef DAT_0169a290
#undef DAT_0169a294
#define DAT_0169a28c (*(undefined4 *)GIMG(0x169a28c))
#define DAT_0169a290 (*(uint *)GIMG(0x169a290))
#define DAT_0169a294 (*(uint *)GIMG(0x169a294))

// FUN_00ca2210 @ 0x00ca2210 (SporeApp(V2).c:1391851) [code_label, frame, regvars, vcall_this]
uint FUN_00ca2210(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  float *pfVar3;
  ushort uVar4;
  ushort uVar5;
  uint in_EAX;
  void *pvVar6;
  undefined4 uVar7;
  uint uVar8;
  float *pfVar9;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  bool bVar11;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  int iVar10;
  
  pfVar3 = param_1;
  if (5000.0 < param_1[0x1b]) {
    return in_EAX & 0xffffff00;
  }
  pvVar6 = (void *)FUN_00c9e960(*(void **)((int)this + 0x10),param_1);
  if (((char)pvVar6 == '\0') &&
     (pvVar6 = (void *)FUN_00c9e960(*(void **)((int)this + 0x10),param_1 + 3), (char)pvVar6 != '\0')
     ) {
    return CONCAT31((int3)((uint)pvVar6 >> 8),1);
  }
  pfVar9 = param_1 + 0x1b;
  param_1 = (float *)0x40000000;
  if (2.0 < *pfVar9) {
    do {
      FUN_00ca1dc0(this,pfVar3,ghidra_p2f((void *)(param_1)),local_18,local_c);
      iVar10 = *(int *)((int)this + 0x10);
      iVar1 = *(int *)(iVar10 + 0xb1c);
      pvVar6 = (void *)FUN_00b3d350();
      if (iVar1 == 0) {
        uVar8 = FUN_00b7e840(pvVar6,local_18);
        uVar2 = uVar8 & 0x98000000;
LAB_00ca22ee: ;
        pvVar6 = (void *)CONCAT31((int3)(uVar8 >> 8),uVar2 == 0);
LAB_00ca22f1: ;
        if ((char)pvVar6 == '\0') return (uint)pvVar6 & 0xffffff00;
      }
      else {
        if (iVar1 == 1) {
          uVar8 = FUN_00b7e840(pvVar6,local_18);
          uVar2 = uVar8 & 0x58000000;
          goto LAB_00ca22ee;
        }
        if (iVar1 == 2) {
          uVar7 = FUN_00b7e840(pvVar6,local_18);
          pvVar6 = (void *)(uint)(~(byte)((uint)uVar7 >> 0x1d) & 1);
          goto LAB_00ca22f1;
        }
      }
      if (*(int *)(iVar10 + 0xb1c) != 2) {
        pvVar6 = (void *)FUN_00b3d350();
        pfVar9 = (float *)(**(code **)(*(int *)(iVar10 + 0x34) + 0x2c))((void *)(iVar10 + 0x34));
        uVar4 = FUN_00b88590(pvVar6,pfVar9);
        uVar5 = FUN_00b88590(pvVar6,local_18);
        iVar10 = CONCAT22(extraout_var_00,uVar5);
        bVar11 = CONCAT22(extraout_var,uVar4) == iVar10;
        pvVar6 = (void *)CONCAT31((int3)((uint)iVar10 >> 8),bVar11);
        if (!bVar11) {
          return (uint)pvVar6 & 0xffffff00;
        }
      }
      param_1 = (float *)ghidra_f2p((ghidra_p2f((void *)(param_1)) + 2.0));
    } while (ghidra_p2f((void *)(param_1)) < pfVar3[0x1b]);
  }
  return CONCAT31((int3)((uint)pvVar6 >> 8),1);
}
#undef local_18
#undef local_c

// FUN_00ca2370 @ 0x00ca2370 (SporeApp(V2).c:1391930) [code_label, frame, vcall_this]
bool FUN_00ca2370(void *param_1)
{
  GHIDRA_FRAME(0x2f8);
  extern uint LAB_00ca282d();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  float *pfVar14;
  byte *pbVar15;
  float *pfVar16;
  float *pfVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
#define fStack_2f8 GHIDRA_FVAR(float, 0x2f8)
#define fStack_2f4 GHIDRA_FVAR(float, 0x2f4)
#define fStack_2f0 GHIDRA_FVAR(float, 0x2f0)
#define fStack_2ec GHIDRA_FVAR(float, 0x2ec)
#define pvStack_2e8 GHIDRA_FVAR(void *, 0x2e8)
#define local_2e4 GHIDRA_FVAR(void *, 0x2e4)
#define iStack_2e0 GHIDRA_FVAR(int, 0x2e0)
#define fStack_2dc GHIDRA_FVAR(float, 0x2dc)
#define fStack_2d8 GHIDRA_FVAR(float, 0x2d8)
#define fStack_2d4 GHIDRA_FVAR(float, 0x2d4)
#define afStack_2d0 GHIDRA_FARR(float, [3], 0x2d0)
#define afStack_2c4 GHIDRA_FARR(float, [4], 0x2c4)
#define fStack_2b4 GHIDRA_FVAR(float, 0x2b4)
#define fStack_2b0 GHIDRA_FVAR(float, 0x2b0)
#define uStack_2ac GHIDRA_FVAR(undefined4, 0x2ac)
#define uStack_2a8 GHIDRA_FVAR(undefined4, 0x2a8)
#define uStack_2a4 GHIDRA_FVAR(undefined4, 0x2a4)
#define fStack_2a0 GHIDRA_FVAR(float, 0x2a0)
#define fStack_29c GHIDRA_FVAR(float, 0x29c)
#define fStack_298 GHIDRA_FVAR(float, 0x298)
#define uStack_294 GHIDRA_FVAR(undefined1, 0x294)
#define uStack_293 GHIDRA_FVAR(undefined1, 0x293)
#define fStack_28c GHIDRA_FVAR(float, 0x28c)
#define fStack_288 GHIDRA_FVAR(float, 0x288)
#define abStack_1e3 GHIDRA_FARR(byte, [483], 0x1e3)
  
  local_2e4 = param_1;
  puVar5 = (undefined4 *)FUN_00c41ec0(*(int *)((int)param_1 + 0x10) + 0x34);
  pfVar6 = (float *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x34) + 0x2c))((void *)(*(int *)((int)param_1 + 0x10) + 0x34));
  afStack_2c4[1] = *pfVar6;
  afStack_2c4[2] = pfVar6[1];
  afStack_2c4[3] = pfVar6[2];
  fStack_2b4 = (float)puVar5[5];
  fStack_2b0 = (float)puVar5[6];
  uStack_2ac = puVar5[7];
  puVar7 = (undefined4 *)
           (**(code **)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x34) + 0x5c))((void *)(*(int *)((int)param_1 + 0x10) + 0x34), &fStack_2f0);
  uStack_2ac = *puVar7;
  uStack_2a8 = puVar7[1];
  uStack_2a4 = puVar7[2];
  pfVar6 = (float *)*puVar5;
  if (pfVar6 == (float *)puVar5[1]) {
    if (puVar5[0x17] == 3) {
      fStack_2a0 = (float)puVar5[0x14];
      fStack_29c = (float)puVar5[0x15];
      fStack_298 = (float)puVar5[0x16];
    }
    else {
      iVar13 = FUN_00c9fee0(*(int *)((int)param_1 + 0x10));
      if (iVar13 == 0) {
        fStack_2f4 = afStack_2c4[3] - afStack_2c4[0];
        fStack_2f0 = fStack_2b4 - afStack_2c4[1];
        fStack_2ec = fStack_2b0 - afStack_2c4[2];
        pfVar6 = FUN_00449c20(afStack_2d0,&fStack_2f4);
        fStack_2a0 = *pfVar6;
        fStack_29c = pfVar6[1];
        fStack_298 = pfVar6[2];
      }
      else {
        piVar8 = (int *)FUN_00c9fee0(*(int *)((int)param_1 + 0x10));
        pfVar6 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
        fStack_2f4 = *pfVar6 - afStack_2c4[3];
        fStack_2f0 = pfVar6[1] - fStack_2b4;
        fStack_2ec = pfVar6[2] - fStack_2b0;
        pfVar6 = FUN_00449c20(afStack_2d0,&fStack_2f4);
        fStack_2a0 = *pfVar6;
        fStack_29c = pfVar6[1];
        fStack_298 = pfVar6[2];
      }
    }
  }
  else {
    fStack_298 = pfVar6[2] - fStack_2b0;
    fStack_2f0 = pfVar6[1] - fStack_2b4;
    fStack_2f4 = *pfVar6 - afStack_2c4[3];
    fVar19 = 1.0 / SQRT(fStack_2f4 * fStack_2f4 + fStack_2f0 * fStack_2f0 + fStack_298 * fStack_298
                        + 1e-08);
    fStack_2f4 = fVar19 * fStack_2f4;
    fStack_2f0 = fStack_2f0 * fVar19;
    fStack_298 = fStack_298 * fVar19;
    fStack_2ec = fStack_298;
    fStack_2a0 = fStack_2f4;
    fStack_29c = fStack_2f0;
  }
  fVar18 = (float10)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x34) + 200))((void *)(*(int *)((int)param_1 + 0x10) + 0x34));
  fStack_288 = (float)fVar18;
  if (fVar18 == (float10)0) {
    iVar13 = *(int *)((int)param_1 + 0x10);
    fStack_2f8 = 1.0;
    puVar9 = (undefined *)FUN_00b5b800();
    if ((puVar9 == &DAT_01654c10) &&
       (iVar10 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),iVar13), iVar10 != 0)) {
      fStack_2f8 = *(float *)(iVar10 + 0x490);
    }
    fStack_288 = *(float *)(iVar13 + 0x218) * fStack_2f8;
  }
  uStack_294 = 0;
  uStack_293 = 0;
  uVar11 = 1;
  pbVar15 = abStack_1e3;
  do {
    pfVar6 = afStack_2c4;
    pfVar16 = (float *)(pbVar15 + -0x31);
    for (iVar13 = 0x2c; iVar13 != 0; iVar13 = iVar13 + -1) {
      *pfVar16 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar16 = pfVar16 + 1;
    }
    pbVar15[-1] = (byte)uVar11 & 1;
    *pbVar15 = (byte)(uVar11 >> 1) & 1;
    uVar11 = uVar11 + 1;
    pbVar15 = pbVar15 + 0xb0;
  } while ((int)uVar11 < 4);
  fStack_2d4 = fStack_288 * 0.1;
  if (fStack_2d4 == 0.0) {
    return false;
  }
  fVar19 = *(float *)(*(int *)((int)param_1 + 0x10) + 0xd2c);
  if (fVar19 == 0.0) {
    fVar19 = fStack_2d4;
  }
  bVar2 = false;
  bVar1 = false;
  bVar3 = false;
  *(undefined4 *)((int)param_1 + 0x8c) = 0x7f7fffff;
  *(undefined4 *)((int)param_1 + 0x80) = 0x7f7fffff;
  *(undefined4 *)((int)param_1 + 0x84) = 0x7f7fffff;
  local_2e4 = (void *)ghidra_f2p(fStack_288);
  do {
    if (ghidra_p2f((void *)(local_2e4)) < fVar19) break;
    pfVar6 = &fStack_28c;
    iStack_2e0 = 4;
    do {
      pfVar16 = pfVar6 + -0xe;
      pfVar6[-1] = ((DAT_0169a280 / *(float *)(*(int *)((int)param_1 + 0x10) + 0x21c)) /
                   DAT_0169a280) * ghidra_p2f((void *)(local_2e4));
      *pfVar6 = ghidra_p2f((void *)(local_2e4));
      uVar12 = FUN_00ca1310(pfVar16);
      cVar4 = (char)uVar12;
      if (cVar4 != '\0') {
        pfVar14 = (float *)((int)param_1 + 0x20);
        fStack_2d8 = pfVar6[0xc] / pfVar6[1] + pfVar6[10] * (1.0 / *pfVar6) +
                     pfVar6[0xb] * (1.0 / *pfVar6);
        fVar20 = 1.0 / *(float *)((int)param_1 + 0x58);
        fStack_2dc = *(float *)((int)param_1 + 0x88) / *(float *)((int)param_1 + 0x5c) +
                     *(float *)((int)param_1 + 0x80) * fVar20 +
                     *(float *)((int)param_1 + 0x84) * fVar20;
        if ((fStack_2d8 < fStack_2dc) || (param_1 = pvStack_2e8, !bVar3)) {
          if (!bVar1) {
            uVar12 = FUN_00ca2210(pvStack_2e8,pfVar16);
            cVar4 = (char)uVar12;
          }
          param_1 = pvStack_2e8;
          if (cVar4 != '\0') {
            if (!bVar3) {
              pfVar17 = pfVar14;
              for (iVar13 = 0x2c; iVar13 != 0; iVar13 = iVar13 + -1) {
                *pfVar17 = *pfVar16;
                pfVar16 = pfVar16 + 1;
                pfVar17 = pfVar17 + 1;
              }
              bVar3 = true;
            }
            if (fStack_2d8 < fStack_2dc) {
              if ((DAT_0157c728 <= pfVar6[10] * (1.0 / pfVar6[-1])) ||
                 (DAT_0157c728 <= pfVar6[0xb] * (1.0 / pfVar6[-1]))) {
                if (bVar2) goto LAB_00ca282d;
              }
              else {
                bVar2 = true;
              }
              pfVar16 = pfVar6 + -0xe;
              for (iVar13 = 0x2c; iVar13 != 0; iVar13 = iVar13 + -1) {
                *pfVar14 = *pfVar16;
                pfVar16 = pfVar16 + 1;
                pfVar14 = pfVar14 + 1;
              }
            }
          }
        }
      }
LAB_00ca282d: ;
      pfVar6 = pfVar6 + 0x2c;
      iStack_2e0 = iStack_2e0 + -1;
    } while (iStack_2e0 != 0);
    local_2e4 = (void *)ghidra_f2p((ghidra_p2f((void *)(local_2e4)) - fStack_2d4));
    if (ghidra_p2f((void *)(local_2e4)) - fStack_2d4 <= fVar19) {
      bVar1 = true;
    }
  } while (!bVar2);
  *(undefined4 *)((int)param_1 + 0xd0) = 0;
  return bVar3;
}
#undef fStack_2f8
#undef fStack_2f4
#undef fStack_2f0
#undef fStack_2ec
#undef pvStack_2e8
#undef local_2e4
#undef iStack_2e0
#undef fStack_2dc
#undef fStack_2d8
#undef fStack_2d4
#undef afStack_2d0
#undef afStack_2c4
#undef fStack_2b4
#undef fStack_2b0
#undef uStack_2ac
#undef uStack_2a8
#undef uStack_2a4
#undef fStack_2a0
#undef fStack_29c
#undef fStack_298
#undef uStack_294
#undef uStack_293
#undef fStack_28c
#undef fStack_288
#undef abStack_1e3
