/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00813b20 @ 0x00813b20 (SporeApp(V2).c:629871) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00813b20_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffd0;
  char cVar1;
  int *piVar2;
  int *piVar3;
#define ppiStack_38 GHIDRA_FVAR(int **, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_20 GHIDRA_FARR(int *, [5], 0x20)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00888480();
  local_20[0] = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar3 = local_20[0];
  if (local_20[0] != (int *)0x0) {
    local_20[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uStack_34 = 0x813b60;
  uStack_c = EA_Hash_FNV1_String8((byte *)"dnt_no_word_break_dictionary",0x811c9dc5,1);
  uStack_34 = 0;
  ppiStack_38 = local_20;
  uStack_8 = 0x2fac0b6;
  uStack_4 = 0x2fabf01;
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  if (ppiStack_38 != (int **)0x0) {
    piVar3 = (int *)(*(code *)(*ppiStack_38)[3])((void *)(ppiStack_38), 0x30410fc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_00b90720(&stack0xffffffd0);
      cVar1 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), &stack0xffffffd0,&ppiStack_38,&uStack_34);
      while (cVar1 != '\0') {
        FUN_00889d90((short *)ppiStack_38);
        cVar1 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), &stack0xffffffd0,&ppiStack_38,&uStack_34);
      }
    }
    if (&stack0x00000000 != &DAT_0000000c) {
      (**(code **)(uStack_c + 4))();
    }
  }
  return;
}
#undef ppiStack_38
#undef uStack_34
#undef local_20
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_008353f0 @ 0x008353f0 (SporeApp(V2).c:653396)
#undef _DAT_0164f44c
#undef _DAT_0164f45c
#define _DAT_0164f44c (*(undefined4 *)GIMG(0x164f44c))
#define _DAT_0164f45c (*(undefined4 *)GIMG(0x164f45c))
undefined1 FUN_008353f0(void *this, int param_1)
{
  undefined1 uVar1;
  float10 fVar2;
  
  uVar1 = 0;
  if ((*(char *)((int)this + 0x2c) == '\0') && (param_1 != *(int *)((int)this + 0x10))) {
    if ((*(char *)((int)this + 0x2d) != '\0') &&
       (fVar2 = FUN_00805080(),
       fVar2 - (float10)*(float *)((int)this + 0x28) < (float10)_DAT_0164f45c)) {
      uVar1 = 1;
    }
    fVar2 = FUN_00805080();
    if ((float10)_DAT_0164f44c < fVar2 - (float10)*(float *)((int)this + 0x24)) {
      return 1;
    }
  }
  return uVar1;
}
#undef _DAT_0164f44c
#undef _DAT_0164f45c

// FUN_00835440 @ 0x00835440 (SporeApp(V2).c:653421)
#undef _DAT_0164f46c
#define _DAT_0164f46c (*(undefined4 *)GIMG(0x164f46c))
undefined4 FUN_00835440(int param_1)
{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    fVar1 = FUN_00805080();
    if ((float10)_DAT_0164f46c < fVar1 - (float10)*(float *)(param_1 + 0x24)) {
      return 1;
    }
  }
  return 0;
}
#undef _DAT_0164f46c

// FUN_00835470 @ 0x00835470 (SporeApp(V2).c:653439)
#undef _DAT_0164f47c
#define _DAT_0164f47c (*(undefined4 *)GIMG(0x164f47c))
undefined4 FUN_00835470(int param_1)
{
  float10 fVar1;
  
  if ((*(char *)(param_1 + 0x2c) != '\0') && (*(char *)(param_1 + 0x2e) == '\0')) {
    fVar1 = FUN_00805080();
    if ((float10)_DAT_0164f47c < fVar1 - (float10)*(float *)(param_1 + 0x24)) {
      return 1;
    }
  }
  return 0;
}
#undef _DAT_0164f47c

// FUN_008354a0 @ 0x008354a0 (SporeApp(V2).c:653455) [vcall_this]
void FUN_008354a0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  (**(code **)(**(int **)((int)this + 0xc) + 0x80))((void *)(*(int *)((int)this + 0xc)), param_1);
  (**(code **)(**(int **)((int)this + 0xc) + 0x5c))((void *)(*(int *)((int)this + 0xc)), param_1);
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)), 0xf15f4bd),
     piVar1 != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x68))((void *)(*(int *)((int)this + 0xc)), 0x44480000,0x44160000);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 1);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
  }
  return;
}

// FUN_00835520 @ 0x00835520 (SporeApp(V2).c:653474) [frame, vcall_this]
void FUN_00835520(int param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  GetMainWindowArea(local_10);
  pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0xc) + 0x38))((void *)(*(int *)(param_1 + 0xc)));
  fStack_14 = 0.0;
  pfVar3 = pfVar2;
  if (*pfVar2 <= 0.0) {
    pfVar3 = &fStack_14;
  }
  pfVar1 = pfVar2 + 1;
  fStack_14 = *pfVar3;
  fStack_18 = 0.0;
  pfVar3 = pfVar1;
  if (*pfVar1 <= 0.0) {
    pfVar3 = &fStack_18;
  }
  fStack_18 = *pfVar3;
  if (fStack_8 < pfVar2[2]) {
    fStack_14 = *pfVar2 - (pfVar2[2] - fStack_8);
  }
  if (fStack_4 < pfVar2[3]) {
    fStack_18 = *pfVar1 - (pfVar2[3] - *pfVar1);
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x70))((void *)(*(int *)(param_1 + 0xc)), fStack_14,fStack_18);
  return;
}
#undef fStack_18
#undef fStack_14
#undef local_10
#undef fStack_8
#undef fStack_4

// FUN_00835cc0 @ 0x00835cc0 (SporeApp(V2).c:653731)
undefined4 * FUN_00835cc0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141af08;
  param_1[1] = &PTR_LAB_0141aeec;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00579a90(param_1 + 3,L"Tooltips");
  param_1[7] = 0x3754e6c;
  param_1[8] = 0x3754e6c;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bae;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  param_1[0x11] = DAT_01548558;
  param_1[0x12] = DAT_0154855c;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xffffffff;
  return param_1;
}

// FUN_00835ed0 @ 0x00835ed0 (SporeApp(V2).c:653839)
#undef DAT_0164f328
#define DAT_0164f328 (*(undefined4 *)GIMG(0x164f328))
void FUN_00835ed0(void *this, ushort *param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  ushort uVar1;
  ushort *puVar2;
  void *this_00;
  
  if (param_1 != (ushort *)0x0) {
    uVar1 = *param_1;
    puVar2 = param_1;
    while (uVar1 != 0) {
      puVar2 = puVar2 + 1;
      uVar1 = *puVar2;
    }
    FUN_00423650((void *)((int)this + 0x24),param_1,param_1 + ((int)puVar2 - (int)param_1 >> 1));
    *(undefined4 *)((int)this + 100) = param_2;
    if ((*(char *)((int)this + 0x58) != '\0') && (param_3 != '\0')) {
      if (DAT_0164f328 == 0) {
        this_00 = (void *)0x0;
      }
      else {
        this_00 = (void *)(DAT_0164f328 + -8);
      }
      FUN_008356e0(this_00,'\x01',*(int **)((int)this + 0x60),(float *)((int)this + 0x4c),
                   *(int *)((int)this + 0x1c),(int)this + 0x44,param_1,param_2,
                   *(undefined4 *)((int)this + 0x5c),0);
    }
  }
  return;
}
#undef DAT_0164f328
#define DAT_0164f328 (*(int *)GIMG(0x164f328))

// FUN_00e368e0 @ 0x00e368e0 (SporeApp(V2).c:1623569) [ci_lift, regvars, stackref, vcall_this]
void FUN_00e368e0_ghidra(int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  undefined4 stack0xffffffe8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar7;
  float fStack_10;
  float fStack_c;
  
  if (param_3 != '\0') {
    piVar7 = (int *)0x0;
    if (*(void **)(param_1 + 0xc) != (void *)0x0) {
      piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),*(int *)(param_1 + 8),'\x01');
    }
    piVar5 = *(int **)(param_1 + 0x10);
    if (piVar7 != piVar5) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)(param_1 + 0x10) = piVar7;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar7 = *(int **)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x10) == 0) {
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x00e36951. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
        return;
      }
    }
    else {
      FUN_00810590(piVar7,0);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))((void *)(*(int *)(param_1 + 0x10)), 1,0);
      FUN_008121b0(*(void **)(param_1 + 0xc),(int *)0x0,'\x01',0x5b598f6);
      FUN_00e36670((float *)&stack0xffffffe8,*(int **)(param_1 + 0x10));
      pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
      fVar1 = *pfVar6;
      fVar2 = pfVar6[1];
      fVar3 = pfVar6[2];
      fVar4 = pfVar6[3];
      *(undefined4 *)(param_1 + 0x50) = unaff_EDI;
      *(undefined4 *)(param_1 + 0x54) = unaff_ESI;
      *(float *)(param_1 + 0x58) = (fVar3 - fVar1) - fStack_10;
      *(float *)(param_1 + 0x5c) = (fVar4 - fVar2) - fStack_c;
    }
  }
  return;
}
