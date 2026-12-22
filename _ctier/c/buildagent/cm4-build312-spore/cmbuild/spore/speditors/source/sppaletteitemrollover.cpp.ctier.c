/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005ed360 @ 0x005ed360 (SporeApp(V2).c:246278)
undefined4 * FUN_005ed360(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  FUN_008286d0(this);
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined ***)this = &PTR_FUN_013f9854;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f9844;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined1 *)((int)this + 0xb8) = 1;
  *(undefined1 *)((int)this + 0xb9) = param_1;
  *(undefined4 *)((int)this + 0xbc) = 0;
  FUN_00827fc0(this,L"EditorPaletteItemRollover",0x40464100);
  FUN_00c87bc0(this,0x5011ad2);
  return this;
}

// FUN_005ed420 @ 0x005ed420 (SporeApp(V2).c:246308) [regvars, vcall_this]
uint FUN_005ed420(void *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined4 in_EAX;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  void *pvVar11;
  undefined4 uStack_14;
  
  if (*(char *)((int)param_1 + 0xb8) == '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  uVar7 = FUN_00828250((int)param_1);
  uStack_14 = (float)(uVar7 << 0x18);
  if ((char)uVar7 != '\0') {
    pvVar11 = (void *)((int)param_1 + 0xc);
    piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x5011ad2,'\x01');
    *(int **)((int)param_1 + 0x78) = piVar8;
    iVar10 = 0;
    cVar6 = (char)uVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), 0xffffffff);
      FUN_00828020(param_1,'\0');
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x125f2c4f,'\x01');
      *(int **)((int)param_1 + 0x7c) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x325f2c75,'\x01');
      *(int **)((int)param_1 + 0x80) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,-0x4cc37dfc,'\x01');
      *(int **)((int)param_1 + 0x84) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x70524f6b,'\x01');
      *(int **)((int)param_1 + 0x94) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x23288a3,'\x01');
      *(int **)((int)param_1 + 0x88) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x666b472,'\x01');
      *(int **)((int)param_1 + 0x98) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x5c89991,'\x01');
      *(int **)((int)param_1 + 0x9c) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x4c01a78,'\x01');
      *(int **)((int)param_1 + 0x90) = piVar8;
      if (piVar8 != (int *)0x0) {
        pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0x78) + 0x38))((void *)(*(int *)((int)param_1 + 0x78)));
        uStack_14 = *pfVar9;
        fVar1 = pfVar9[1];
        fVar2 = pfVar9[2];
        fVar3 = pfVar9[3];
        pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0x90) + 0x38))((void *)(*(int *)((int)param_1 + 0x90)));
        fVar4 = *pfVar9;
        fVar5 = pfVar9[2];
        *(float *)((int)param_1 + 0xbc) = (fVar3 - fVar1) - pfVar9[3];
        *(float *)((int)param_1 + 0xc0) = (fVar2 - uStack_14) - (fVar5 - fVar4);
      }
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x64a8a83,'\x01');
      *(int **)((int)param_1 + 0xa0) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x64a7e23,'\x01');
      *(int **)((int)param_1 + 0xa4) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x685d26a,'\x01');
      *(int **)((int)param_1 + 0xa8) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x440b6b8,'\x01');
      *(int **)((int)param_1 + 0xac) = piVar8;
      iVar10 = (**(code **)(**(int **)((int)param_1 + 0x78) + 0x10))((void *)(*(int *)((int)param_1 + 0x78)));
      cVar6 = GHIDRA_PART(uchar, uStack_14, 3);
      if (iVar10 == 0) {
        uVar7 = 0x5b598f6;
        pvVar11 = (void *)thunk_FUN_0080fee0();
        piVar8 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar11,uVar7);
        iVar10 = (**(code **)(*piVar8 + 0xd8))((void *)(piVar8), *(undefined4 *)((int)param_1 + 0x78));
      }
    }
    GHIDRA_PART(uchar, uStack_14, 3) = cVar6;
    piVar8 = *(int **)((int)param_1 + 0xb4);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xb4) = 0;
      iVar10 = (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
    uVar7 = CONCAT31((int3)((uint)iVar10 >> 8),GHIDRA_PART(uchar, uStack_14, 3));
    *(undefined1 *)((int)param_1 + 0xb8) = 0;
  }
  return uVar7;
}

// FUN_005ed750 @ 0x005ed750 (SporeApp(V2).c:246462) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
void FUN_005ed750_ghidra(void *this, undefined4 *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x180);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_005ed9d1();
  extern uint LAB_005eda99();
  extern uint LAB_005ee463();
  undefined4 stack0xfffffe90;
  undefined4 stack0xfffffe94;
  undefined4 stack0xfffffe98;
  undefined4 stack0xfffffec8;
  undefined4 stack0xfffffef8;
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint3 uVar13;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 unaff_EBP;
  int **ppiVar14;
  undefined2 *puVar15;
  float fVar16;
  float fVar17;
  undefined1 *puVar18;
  float fVar19;
  int *unaff_retaddr;
  float *in_stack_fffffe78;
  float in_stack_fffffe7c;
  float in_stack_fffffe80;
#define pfStack_17c GHIDRA_FVAR(float *, 0x17c)
#define pfStack_178 GHIDRA_FVAR(float *, 0x178)
  float in_stack_fffffe8c;
  char in_stack_fffffe94;
  float in_stack_fffffe98;
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define uStack_144 GHIDRA_FVAR(uint, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
  int **ppiVar20;
#define uStack_100 GHIDRA_FVAR(uint, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined2, 0xfc)
#define uStack_fa GHIDRA_FVAR(undefined2, 0xfa)
#define piStack_f8 GHIDRA_FVAR(int *, 0xf8)
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_e8 GHIDRA_FARR(int *, [2], 0xe8)
#define cStack_e0 GHIDRA_FVAR(char, 0xe0)
#define uStack_dc GHIDRA_FVAR(uint, 0xdc)
#define auStack_d8 GHIDRA_FARR(undefined1, [28], 0xd8)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define cStack_b8 GHIDRA_FVAR(char, 0xb8)
#define puStack_b4 GHIDRA_FVAR(undefined *, 0xb4)
#define puStack_b0 GHIDRA_FVAR(undefined *, 0xb0)
#define puStack_ac GHIDRA_FVAR(undefined2 *, 0xac)
#define aiStack_a4 GHIDRA_FARR(int, [3], 0xa4)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define aiStack_90 GHIDRA_FARR(int, [5], 0x90)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define aiStack_70 GHIDRA_FARR(int, [4], 0x70)
#define awStack_60 GHIDRA_FARR(wchar_t, [16], 0x60)
#define uStack_40 GHIDRA_FVAR(ushort, 0x40)
  
  local_e8[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar6 = local_e8[0];
  if (local_e8[0] != (int *)0x0) {
    local_e8[0] = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar4 = *param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (piStack_f4 == (int *)0x0) {
    return;
  }
  if (((((((*(int *)((int)this + 0x78) == 0) || (*(int *)((int)this + 0x80) == 0)) ||
         (*(int *)((int)this + 0x84) == 0)) ||
        ((*(int *)((int)this + 0x7c) == 0 || (*(int *)((int)this + 0x88) == 0)))) ||
       ((*(int *)((int)this + 0x90) == 0 ||
        ((*(int *)((int)this + 0x94) == 0 || (*(int *)((int)this + 0x9c) == 0)))))) ||
      (*(int *)((int)this + 0xa0) == 0)) ||
     ((*(int *)((int)this + 0xa4) == 0 || (*(int *)((int)this + 0xac) == 0)))) goto LAB_005ee463;
  FUN_00410370(piStack_f4,0x2166464,(undefined4 *)&stack0xfffffef8);
  FUN_005a7810(aiStack_a4);
  ppiVar20 = (int **)&DAT_00000001;
  if ((unaff_retaddr != (int *)0x0) && (param_3 != '\0')) {
    ppiVar20 = (int **)(**(code **)(*unaff_retaddr + 0x10))((void *)(unaff_retaddr));
  }
  bVar1 = iStack_7c != -0x10000 || ppiVar20 == (int **)&DAT_00000001;
  if ((param_2 != '\0') || (uStack_dc = uStack_dc & 0xffffff00, ppiVar20 == (int **)&DAT_00000007))
  {
    uStack_dc = CONCAT31(GHIDRA_PART(uint3, uStack_dc, 1),1);
  }
  puStack_b4 = &_Src_01667bac;
  puStack_b0 = &_Src_01667bac;
  puStack_ac = &DAT_01667bae;
  puVar15 = &DAT_013ec468;
  FUN_006b5060(aiStack_70);
  uVar4 = FUN_006a1360(piStack_f4,0x8f6fc401,aiStack_70,unaff_EBP,uVar4);
  if ((char)uVar4 != '\0') {
    puVar15 = (undefined2 *)SP_cString_c_str((int)aiStack_70);
  }
  (**(code **)(**(int **)((int)this + 0x94) + 0x80))((void *)(*(int *)((int)this + 0x94)));
  uStack_dc = 0;
  FUN_006a12a0(piStack_f8,0x666b54e,&uStack_dc,puVar15,unaff_EBP);
  ppiVar14 = ppiVar20;
  if (uStack_dc == 0) {
LAB_005ed9d1: ;
    if ((*(int *)((int)this + 0x98) != 0) &&
       ((**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98))), *(int *)((int)this + 0x94) != 0)) {
      piVar6 = *(int **)((int)this + 0x94);
      iVar5 = *piVar6;
      (**(code **)(**(int **)((int)this + 0x98) + 0x38))((void *)(*(int *)((int)this + 0x98)));
      (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      (**(code **)(iVar5 + 0x70))();
      bVar1 = false;
      ppiVar14 = local_e8;
    }
  }
  else if (*(int *)((int)this + 0x98) != 0) {
    iVar5 = FUN_00458de0(uStack_dc);
    if (iVar5 == 0) goto LAB_005ed9d1;
    (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)));
    FUN_008068d0(*(int **)((int)this + 0x98),iVar5,0xffffffff);
    if (*(int *)((int)this + 0x94) != 0) {
      iVar5 = **(int **)((int)this + 0x94);
      piVar6 = *(int **)((int)this + 0x98);
      (**(code **)(**(int **)((int)this + 0x94) + 0x38))((void *)(*(int *)((int)this + 0x94)));
      (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      (**(code **)(iVar5 + 0x70))();
      ppiVar14 = local_e8;
    }
  }
  awStack_60[0] = L'\0';
  if (ppiVar20 != (int **)0x0) {
    uStack_fc = SUB42(unaff_retaddr,0);
    uStack_fa = 0;
    fStack_13c = 8.710921e-39;
    FUN_008822e0((double)(int)ppiVar20,awStack_60,0x28,((int)GIMG(0x13ec5a0)),(int *)&uStack_fc);
  }
  if ((cStack_e0 == '\0') && (ppiVar14 != (int **)0x6)) {
    uStack_100 = CONCAT31(GHIDRA_PART(uint3, uStack_100, 1),1);
    if ((int)ppiVar20 < 1) goto LAB_005eda99;
  }
  else {
LAB_005eda99: ;
    uStack_100 = uStack_100 & 0xffffff00;
  }
  (**(code **)(**(int **)((int)this + 0x88) + 0x80))((void *)(*(int *)((int)this + 0x88)));
  (**(code **)(**(int **)((int)this + 0x88) + 0x7c))((void *)(*(int *)((int)this + 0x88)));
  (**(code **)(**(int **)((int)this + 0x88) + 0x5c))((void *)(*(int *)((int)this + 0x88)));
  fStack_13c = 8.711109e-39;
  uVar4 = (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)));
  uVar13 = (uint3)((uint)uVar4 >> 8);
  if ((bVar1) || ((char)piStack_f8 != '\0')) {
    fStack_13c = (float)((uint)uVar13 << 8);
  }
  else {
    fStack_13c = (float)CONCAT31(uVar13,1);
  }
  fStack_140 = 1.4013e-45;
  uStack_144 = 0x5edb27;
  (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)));
  uStack_144 = uStack_100;
  uStack_148 = 1;
  fStack_14c = 8.711182e-39;
  (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)));
  fStack_14c = 8.711204e-39;
  (**(code **)(**(int **)((int)this + 0x88) + 0x90))((void *)(*(int *)((int)this + 0x88)));
  if ((ppiVar14 == (int **)&DAT_00000001) || (ppiVar14 == (int **)&DAT_00000007)) {
    fStack_14c = 0.0;
    fStack_150 = 1.4013e-45;
    (**(code **)(**(int **)((int)this + 0xa0) + 0x7c))((void *)(*(int *)((int)this + 0xa0)));
  }
  else {
    fStack_14c = 1.4013e-45;
    fStack_150 = 1.4013e-45;
    (**(code **)(**(int **)((int)this + 0xa0) + 0x7c))((void *)(*(int *)((int)this + 0xa0)));
    iVar5 = **(int **)((int)this + 0xac);
    fStack_154 = (float)SP_cString_c_str((int)auStack_d8);
    (**(code **)(iVar5 + 0x80))();
    (**(code **)(**(int **)((int)this + 0xac) + 0x5c))((void *)(*(int *)((int)this + 0xac)));
    (**(code **)(**(int **)((int)this + 0xa4) + 0x5c))((void *)(*(int *)((int)this + 0xa4)));
    (**(code **)(**(int **)((int)this + 0xa8) + 0x5c))((void *)(*(int *)((int)this + 0xa8)));
    if (cStack_b8 == '\0') {
      iVar5 = FUN_008061c0((void *)((int)this + 0xc),iStack_bc);
      piVar6 = *(int **)((int)this + 0xa4);
      if (iVar5 == 0) {
        fStack_150 = 0.0;
        fStack_14c = 0.0;
      }
      else {
        (**(code **)(*piVar6 + 0x74))((void *)(piVar6));
        pfStack_178 = (float *)0x5edcc4;
        FUN_008068d0(*(int **)((int)this + 0xa4),iVar5,0xffffffff);
        pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0xa4) + 0x38))((void *)(*(int *)((int)this + 0xa4)));
        fStack_154 = *pfVar9;
        iVar8 = (**(code **)(**(int **)((int)this + 0xa4) + 0x38))((void *)(*(int *)((int)this + 0xa4)));
        fStack_150 = *(float *)(iVar8 + 8) + 5.0;
        piVar6 = *(int **)((int)this + 0xa4);
      }
      pfVar9 = (float *)(uint)(iVar5 != 0);
      in_stack_fffffe98 = 1.4013e-45;
      in_stack_fffffe94 = '\x1c';
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
      in_stack_fffffe8c = 0.0;
    }
    else {
      fStack_13c = (float)(uint)uStack_40;
      pfVar9 = &fStack_13c;
      (**(code **)(**(int **)((int)this + 0xa8) + 0x80))((void *)(*(int *)((int)this + 0xa8)));
      piVar6 = (int *)FUN_005994b0(*(int **)((int)this + 0xa8));
      in_stack_fffffe98 = 0.0;
      (**(code **)(*piVar6 + 0x14))((void *)(piVar6));
      pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0xa8) + 0x38))((void *)(*(int *)((int)this + 0xa8)));
      fStack_154 = *pfVar7;
      (**(code **)(**(int **)((int)this + 0xa8) + 0x38))((void *)(*(int *)((int)this + 0xa8)));
      in_stack_fffffe94 = '\0';
      (**(code **)(**(int **)((int)this + 0xa4) + 0x7c))((void *)(*(int *)((int)this + 0xa4)));
      in_stack_fffffe8c = 1.4013e-45;
    }
    pfStack_178 = (float *)&DAT_00000001;
    pfStack_17c = (float *)0x5edd2d;
    (**(code **)(**(int **)((int)this + 0xa8) + 0x7c))((void *)(*(int *)((int)this + 0xa8)));
    fStack_13c = in_stack_fffffe98 - ghidra_p2f((void *)(pfVar9));
    pfStack_17c = (float *)0x5edd4c;
    iVar5 = (**(code **)(**(int **)((int)this + 0xac) + 0x38))((void *)(*(int *)((int)this + 0xac)));
    uStack_148 = *(undefined4 *)(iVar5 + 4);
    uStack_144 = *(uint *)(iVar5 + 8);
    fStack_140 = *(float *)(iVar5 + 0xc);
    pfStack_17c = &fStack_14c;
    fStack_14c = in_stack_fffffe98;
    (**(code **)(**(int **)((int)this + 0xac) + 0x6c))((void *)(*(int *)((int)this + 0xac)));
    piVar6 = (int *)FUN_005994b0(*(int **)((int)this + 0xac));
    in_stack_fffffe80 = 1.4013e-45;
    in_stack_fffffe7c = 0.0;
    in_stack_fffffe78 = &fStack_150;
    cVar2 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6), in_stack_fffffe78,0);
    if (cVar2 != '\0') {
      fStack_14c = fStack_154 - in_stack_fffffe8c;
    }
  }
  iVar5 = (**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
  fVar17 = *(float *)(iVar5 + 4);
  piVar6 = (int *)FUN_005994b0(*(int **)((int)this + 0x94));
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0);
  pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x94) + 0x38))((void *)(*(int *)((int)this + 0x94)));
  pfStack_17c = (float *)ghidra_f2p((pfVar9[2] - *pfVar9));
  fVar19 = pfVar9[3] - pfVar9[1];
  if (in_stack_fffffe94 != '\0') {
    FUN_00806e40(*(int **)((int)this + 0x88),1);
  }
  puVar10 = (uint *)(**(code **)(**(int **)((int)this + 0x88) + 0x38))((void *)(*(int *)((int)this + 0x88)));
  uStack_144 = *puVar10;
  fStack_13c = (float)puVar10[2];
  pfVar9 = (float *)&stack0xfffffe90;
  if (fVar19 <= (float)puVar10[3] - (float)puVar10[1]) {
    pfVar9 = (float *)&stack0xfffffe94;
  }
  pfVar7 = (float *)&stack0xfffffe90;
  if (*pfVar9 <= 24.0) {
    pfVar7 = (float *)&stack0xfffffe94;
  }
  fVar19 = *pfVar7 + 4.0;
  fStack_140 = (fVar19 - ((float)puVar10[3] - (float)puVar10[1])) * 0.5;
  (**(code **)(**(int **)((int)this + 0x88) + 0x6c))((void *)(*(int *)((int)this + 0x88)), &uStack_144);
  (**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
  (**(code **)(**(int **)((int)this + 0x9c) + 0x6c))((void *)(*(int *)((int)this + 0x9c)), &stack0xfffffec8);
  in_stack_fffffe7c = in_stack_fffffe98 + in_stack_fffffe7c;
  puVar18 = &stack0xfffffe98;
  (**(code **)(**(int **)((int)this + 0x94) + 0x6c))((void *)(*(int *)((int)this + 0x94)));
  pfStack_178 = in_stack_fffffe78;
  if ((*(int *)((int)this + 0x98) != 0) &&
     (uVar11 = (**(code **)(**(int **)((int)this + 0x98) + 0x28))((void *)(*(int *)((int)this + 0x98))), (uVar11 & 1) != 0)) {
    pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x98) + 0x38))((void *)(*(int *)((int)this + 0x98)));
    pfStack_178 = (float *)ghidra_f2p(((pfVar9[2] - *pfVar9) + ghidra_p2f((void *)(in_stack_fffffe78)) + 4.0));
  }
  (**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
  pfVar9 = pfStack_178;
  (**(code **)(**(int **)((int)this + 0x78) + 0x74))
            ((void *)(*(int *)((int)this + 0x78)), pfStack_178,in_stack_fffffe7c - in_stack_fffffe98);
  if (in_stack_fffffe94 != '\0') {
    FUN_00807340(*(int **)((int)this + 0x94));
  }
  pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
  fVar16 = pfVar7[2] - *pfVar7;
  in_stack_fffffe80 = in_stack_fffffe80 + 20.0;
  if (in_stack_fffffe94 != '\0') {
    pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x88) + 0x38))((void *)(*(int *)((int)this + 0x88)));
    in_stack_fffffe80 = (pfVar7[2] - *pfVar7) + in_stack_fffffe80 + 20.0;
  }
  if (in_stack_fffffe80 < fVar17 + 20.0) {
    in_stack_fffffe80 = fVar17 + 20.0;
  }
  if (in_stack_fffffe80 < 180.0) {
    fVar17 = 180.0 - in_stack_fffffe80;
    in_stack_fffffe80 = 180.0;
    if (fVar17 < 20.0) {
      in_stack_fffffe80 = (20.0 - fVar17) + 180.0;
    }
  }
  pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x78) + 0x38))((void *)(*(int *)((int)this + 0x78)));
  fVar17 = (pfVar7[2] - *pfVar7) + (in_stack_fffffe80 - fVar16);
  if (fVar17 < 1.0) {
    fVar17 = 1.0;
  }
  (**(code **)(**(int **)((int)this + 0x78) + 0x74))((void *)(*(int *)((int)this + 0x78)), fVar17,in_stack_fffffe98 - fVar19);
  pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
  fVar17 = pfVar7[2] - *pfVar7;
  uVar11 = (**(code **)(**(int **)((int)this + 0xa0) + 0x28))((void *)(*(int *)((int)this + 0xa0)));
  if ((uVar11 & 1) != 0) {
    iVar5 = **(int **)((int)this + 0xa0);
    puVar12 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xa0) + 0x38))((void *)(*(int *)((int)this + 0xa0)));
    (**(code **)(iVar5 + 0x70))(*puVar12,puVar18);
    iVar5 = (**(code **)(**(int **)((int)this + 0xac) + 0x38))((void *)(*(int *)((int)this + 0xac)));
    puVar18 = (undefined1 *)ghidra_f2p(
              ((*(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4)) + ghidra_p2f((void *)(puVar18)) + 4.0));
  }
  piVar3 = *(int **)((int)this + 0xb4);
  piVar6 = (int *)((int)this + 0xb4);
  if (piVar3 != (int *)0x0) {
    *piVar6 = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  if ((*(char *)((int)this + 0xb9) != '\0') && (*(int *)((int)this + 0x90) != 0)) {
    iVar5 = (**(code **)(**(int **)((int)this + 0x90) + 0x38))((void *)(*(int *)((int)this + 0x90)));
    (**(code **)(**(int **)((int)this + 0x90) + 0x74))
              ((void *)(*(int *)((int)this + 0x90)), fVar17,*(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4));
    FUN_00572620(piVar6,piStack_98);
    (**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), *(undefined4 *)((int)this + 0x90),fVar19);
  }
  if (((int *)*piVar6 == (int *)0x0) || (iVar5 = (**(code **)(*(int *)*piVar6 + 0x10))((void *)(*piVar6)), iVar5 < 1)
     ) {
    uVar4 = 0;
  }
  else {
    pfVar7 = (float *)ghidra_f2p((ghidra_p2f((void *)(puVar18)) + 4.0));
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x90) + 0x38))((void *)(*(int *)((int)this + 0x90)));
    pfStack_17c = (float *)*piVar6;
    in_stack_fffffe8c = (float)piVar6[2];
    fVar17 = ((float)piVar6[3] - (float)piVar6[1]) + ghidra_p2f((void *)(pfVar7));
    pfStack_178 = pfVar7;
    (**(code **)(**(int **)((int)this + 0x90) + 0x6c))((void *)(*(int *)((int)this + 0x90)), &pfStack_17c);
    pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
    if (pfVar7[2] - *pfVar7 < fVar17) {
      (**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
    }
    uVar4 = 1;
  }
  (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,uVar4);
  (**(code **)(**(int **)((int)this + 0x78) + 0x74))
            ((void *)(*(int *)((int)this + 0x78)), in_stack_fffffe8c,((ghidra_p2f((void *)(pfVar9)) - fVar17) - 2.0) - 2.0);
  FUN_00828020(this,'\x01');
  piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78)));
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0xe8))((void *)(piVar6));
  }
  FUN_00828110((int)this);
  SP_cString_cString(aiStack_70);
  FUN_00933960((int *)&puStack_b4);
  SP_cString_cString(aiStack_90);
  SP_cString_cString(aiStack_a4);
LAB_005ee463: ;
  if (piStack_f4 != (int *)0x0) {
    (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
  }
  return;
}
#undef pfStack_17c
#undef pfStack_178
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef uStack_148
#undef uStack_144
#undef fStack_140
#undef fStack_13c
#undef uStack_100
#undef uStack_fc
#undef uStack_fa
#undef piStack_f8
#undef piStack_f4
#undef local_e8
#undef cStack_e0
#undef uStack_dc
#undef auStack_d8
#undef iStack_bc
#undef cStack_b8
#undef puStack_b4
#undef puStack_b0
#undef puStack_ac
#undef aiStack_a4
#undef piStack_98
#undef aiStack_90
#undef iStack_7c
#undef aiStack_70
#undef awStack_60
#undef uStack_40
