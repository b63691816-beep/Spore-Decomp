/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00969b90 @ 0x00969b90 (SporeApp(V2).c:872461) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00969b90_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int **)(param_1 + 0x864) != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
    uVar3 = (**(code **)(**(int **)(param_1 + 0x864) + 0x10))((void *)(*(int *)(param_1 + 0x864)));
    (**(code **)(iVar1 + 0xe0))(uVar3);
    piVar2 = *(int **)(param_1 + 0x864);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x864) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined1 *)(param_1 + 0x860) = 0;
  FUN_00961e80(param_1);
  return;
}

// FUN_00969bf0 @ 0x00969bf0 (SporeApp(V2).c:872485) [vcall_this]
void FUN_00969bf0(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  void *this_00;
  undefined4 *puVar5;
  undefined4 local_18;
  float local_10;
  
  if (*(char *)((int)this + 0x860) == '\0') {
    *(undefined1 *)((int)this + 0x861) = 1;
    return;
  }
  fVar1 = *(float *)((int)this + 0x84c);
  fVar2 = *(float *)((int)this + 0x850);
  local_10 = (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) -
             (*(float *)((int)this + 0x854) - 3.0);
  if (*(char *)((int)this + 0x868) != '\0') {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x864) + 0x10))((void *)(*(int *)((int)this + 0x864)));
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    local_10 = (pfVar4[2] - *pfVar4) + local_10;
  }
  this_00 = (void *)FUN_00885bd0('\x01');
  puVar5 = FUN_00894670(this_00,0xefe945b2,(undefined4 *)0x0);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0089cbc0((int)this + 0x788);
    EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 600),param_1 + 0x14,*(int *)(param_1 + 0x10),fVar1,fVar2,
                 local_10,100000.0,puVar5,(void *)((int)this + 0x788),0);
    fVar1 = (float)*(int *)((int)this + 0x830);
    if (*(int *)((int)this + 0x830) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_18 = (undefined4)
               (longlong)
               ROUND(fVar1 * (*(float *)((int)this + 0x828) - *(float *)((int)this + 0x82c)));
    *(undefined4 *)(param_1 + 0xc) = local_18;
  }
  return;
}

// FUN_00969d40 @ 0x00969d40 (SporeApp(V2).c:872530) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00969d40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_4 = (undefined1 *)local_34;
  if (*(int *)(param_1 + 0x864) != 0) {
    local_34[1] = 20.0;
    local_34[0] = 20.0;
    local_14 = 0x16;
    local_10 = 0;
    piVar2 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x14))((void *)(param_1 + 4));
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      piVar2 = *(int **)(param_1 + 0x864);
      uVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), auStack_1c,0);
      uVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar3);
      (**(code **)(iVar1 + 0x10))(uVar3);
    }
    fStack_24 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
    local_34[2] = fStack_24 - local_34[0];
    uStack_28 = 0;
    fStack_20 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x864) + 0x10))((void *)(*(int *)(param_1 + 0x864)));
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), local_34 + 2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef uStack_28
#undef fStack_24
#undef fStack_20
#undef auStack_1c
#undef local_14
#undef local_10
#undef local_4

// FUN_00969e30 @ 0x00969e30 (SporeApp(V2).c:872571) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00969e30_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x864) != 0) {
    iVar2 = (int)(((*(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c)) -
                  *(float *)((int)this + 0x850)) - *(float *)((int)this + 0x858));
    iVar1 = *(int *)((int)this + 0x228);
    (**(code **)(**(int **)((int)this + 0x864) + 0x34))((void *)(*(int *)((int)this + 0x864)), iVar1,1);
    (**(code **)(**(int **)((int)this + 0x864) + 0x3c))((void *)(*(int *)((int)this + 0x864)), iVar2,1);
    (**(code **)(**(int **)((int)this + 0x864) + 0x24))
              ((void *)(*(int *)((int)this + 0x864)), (iVar1 - iVar2) - *(int *)((int)this + 0x224),0);
  }
  if (param_1 != '\0') {
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00969ed0 @ 0x00969ed0 (SporeApp(V2).c:872594)
void FUN_00969ed0(int param_1)
{
  FUN_009609b0(param_1);
  FUN_00969d40(param_1 + -4);
  FUN_00969e30((void *)(param_1 + -4),'\0');
  *(undefined1 *)(param_1 + 0x85d) = 1;
  return;
}

// FUN_0096a0a0 @ 0x0096a0a0 (SporeApp(V2).c:872643) [frame, vcall_this]
void FUN_0096a0a0(void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar1 = (int *)FUN_0095bc10(param_1,0);
  uVar6 = (int)(DAT_0166b1bc * 145.0 + 110.0) << 0x18;
  uVar2 = (int)(DAT_0166b1bc * 169.0 + 86.0) << 0x18;
  uVar4 = *param_3 & 7;
  uVar3 = uVar2 | 0x3d517f;
  uVar5 = (int)(DAT_0166b1bc * 139.0 + 116.0) << 0x18 | 0x8e98b5;
  if (uVar4 == 1) {
    uVar3 = uVar2 | 0x52607f;
    uVar5 = uVar6 | 0x8f98aa;
    local_28 = (float)uVar5;
  }
  else if (uVar4 == 2) {
    uVar3 = uVar2 | 0x5a78bc;
    uVar5 = uVar6 | 0xdce3ef;
    local_28 = (float)(uVar6 | 0xacc4f4);
  }
  else {
    local_28 = (float)(uVar6 | 0x8a9dc4);
    if (uVar4 == 3) {
      uVar2 = (int)(DAT_0166b1bc * 101.0 + 154.0) << 0x18;
      uVar3 = uVar2 | 0x5a78bc;
      uVar5 = (int)(DAT_0166b1bc * 48.0 + 207.0) << 0x18 | 0xdce3ef;
      local_28 = (float)(uVar2 | 0xacc4f4);
    }
  }
  switch(param_3[1]) {
  case 1: ;
  case 6: ;
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar3);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *param_2,param_2[1],param_2[2],param_2[3]);
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar3);
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), *param_2,param_2[1],param_2[2],param_2[3],0x40000000);
    break;
  case 3: ;
    (**(code **)(*piVar1 + 4))((void *)(piVar1), local_28);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *param_2 + 4.0,param_2[1] + 2.0,param_2[2] - 4.0,param_2[3] - 2.0)
    ;
    break;
  case 4: ;
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar3);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *param_2,param_2[1],param_2[2],param_2[3]);
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar3);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *param_2,param_2[1],*param_2 + 2.0,param_2[3]);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_2[2] - 2.0,param_2[1],param_2[2],param_2[3]);
  }
  if (param_3[1] == 1) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar5);
    fStack_1c = *param_2;
    fStack_24 = (param_2[2] - fStack_1c) * 0.2857143;
    fVar7 = (param_2[3] - param_2[1]) * 0.2857143;
    if ((*param_3 & 0x80) != 0) {
      local_28 = param_2[3] - fVar7;
      fStack_2c = fStack_1c + fStack_24;
      fStack_24 = param_2[2] - fStack_24;
      fStack_1c = (param_2[2] - fStack_1c) * 0.5 + fStack_1c;
      fStack_18 = param_2[1] + fVar7;
      fStack_20 = local_28;
      fStack_14 = fStack_2c;
      fStack_10 = local_28;
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_14,&fStack_1c,&fStack_24,&fStack_2c);
      return;
    }
    fStack_20 = param_2[1];
    fStack_10 = (param_2[3] - fStack_20) * 0.5 + fStack_20;
    fStack_14 = fStack_1c + fStack_24;
    fStack_24 = param_2[2] - fStack_24;
    fStack_18 = param_2[3] - fVar7;
    fStack_20 = fStack_20 + fVar7;
    fStack_1c = fStack_24;
  }
  else {
    if (param_3[1] != 6) {
      return;
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar5);
    fStack_1c = *param_2;
    fStack_24 = (param_2[2] - fStack_1c) * 0.2857143;
    fStack_18 = (param_2[3] - param_2[1]) * 0.2857143;
    if ((*param_3 & 0x80) != 0) {
      local_28 = param_2[1] + fStack_18;
      fStack_2c = fStack_1c + fStack_24;
      fStack_1c = (param_2[2] - fStack_1c) * 0.5 + fStack_1c;
      fStack_18 = param_2[3] - fStack_18;
      fStack_24 = param_2[2] - fStack_24;
      fStack_20 = local_28;
      fStack_14 = fStack_2c;
      fStack_10 = local_28;
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_2c,&fStack_24,&fStack_1c,&fStack_14);
      return;
    }
    fStack_20 = param_2[1];
    fStack_1c = fStack_1c + fStack_24;
    fStack_10 = fStack_18 + fStack_20;
    fStack_18 = param_2[3] - fStack_18;
    fStack_24 = param_2[2] - fStack_24;
    fStack_20 = (param_2[3] - fStack_20) * 0.5 + fStack_20;
    fStack_14 = fStack_1c;
  }
  fStack_2c = fStack_14;
  local_28 = fStack_10;
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_2c,&fStack_24,&fStack_1c,&fStack_14);
  return;
}
#undef fStack_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10

// EA_UTFWinControls_ConsoleWindow_Init @ 0x0096a670 (SporeApp(V2).c:872809) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 EA_UTFWinControls_ConsoleWindow_Init_ghidra(int param_1)
{
  undefined4 *this;
  int iVar1;
  char cVar2;
  uint3 extraout_var;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  cVar2 = FUN_00b1fbf0();
  if (cVar2 != '\0') {
    if ((*(char *)(param_1 + 0x868) != '\0') &&
       (this = (undefined4 *)(param_1 + 0x864), *(int *)(param_1 + 0x864) == 0)) {
      piVar3 = (int *)FUN_009512c0();
      puVar4 = FUN_009512d0(0x2d0,8,"UTFWin/ConsoleWindow/Scrollbar",piVar3);
      if ((puVar4 == (uint *)0x0) || (piVar3 = FUN_00983790((int *)puVar4), piVar3 == (int *)0x0)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = piVar3 + 0x83;
      }
      FUN_00b5f950(this,piVar3);
      (**(code **)(*(int *)*this + 0x14))((void *)(*this), 2);
      piVar3 = (int *)(**(code **)(*(int *)*this + 0x10))((void *)(*this));
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = (int *)FUN_009512c0();
      puVar4 = FUN_009512d0(0x2c,4,"UTFWin/ConsoleWindow/ScrollbarDrawable",piVar3);
      if (puVar4 == (uint *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = FUN_00969ac0(puVar4);
      }
      piVar3 = (int *)(**(code **)(*(int *)*this + 0x10))((void *)(*this));
      (**(code **)(*piVar3 + 0xb0))((void *)(piVar3), puVar5);
      (**(code **)(*(int *)*this + 0x1c))((void *)(*this), 1,1);
      (**(code **)(*(int *)*this + 0x4c))((void *)(*this), 0x96);
      iVar1 = *(int *)(param_1 + 4);
      uVar6 = (**(code **)(*(int *)*this + 0x10))((void *)(*this));
      (**(code **)(iVar1 + 0xd8))(uVar6);
    }
    uVar6 = FUN_00969d40(param_1);
    *(undefined1 *)(param_1 + 0x860) = 1;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return (uint)extraout_var << 8;
}

// FUN_0096a790 @ 0x0096a790 (SporeApp(V2).c:872862) [vcall_this]
void FUN_0096a790(void *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)param_1 + 0x22c);
  *(undefined4 *)((int)param_1 + 0x228) = 0;
  for (; puVar1 != (undefined4 *)((int)param_1 + 0x22c); puVar1 = (undefined4 *)*puVar1) {
    FUN_00969bf0(param_1,(int)puVar1);
    *(int *)((int)param_1 + 0x228) = *(int *)((int)param_1 + 0x228) + puVar1[3];
  }
  if (*(int *)((int)param_1 + 0x864) != 0) {
    iVar3 = (int)(((*(float *)((int)param_1 + 0x94) - *(float *)((int)param_1 + 0x8c)) -
                  *(float *)((int)param_1 + 0x850)) - *(float *)((int)param_1 + 0x858));
    iVar2 = *(int *)((int)param_1 + 0x228);
    (**(code **)(**(int **)((int)param_1 + 0x864) + 0x34))((void *)(*(int *)((int)param_1 + 0x864)), iVar2,1);
    (**(code **)(**(int **)((int)param_1 + 0x864) + 0x3c))((void *)(*(int *)((int)param_1 + 0x864)), iVar3,1);
    (**(code **)(**(int **)((int)param_1 + 0x864) + 0x24))
              ((void *)(*(int *)((int)param_1 + 0x864)), (iVar2 - iVar3) - *(int *)((int)param_1 + 0x224),0);
  }
                    // WARNING: Could not recover jumptable at 0x0096a850. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)param_1 + 4) + 0x90))((void *)((int)param_1 + 4));
  return;
}

// FUN_0096a860 @ 0x0096a860 (SporeApp(V2).c:872892) [code_label]
void FUN_0096a860(void *this, short *param_1, int param_2)
{
  extern uint LAB_0096a91a();
  uint uVar1;
  short sVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  wint_t *pwVar9;
  
  psVar4 = param_1;
  do {
    sVar2 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar2 != 0);
  iVar5 = (int)psVar4 - (int)(param_1 + 1) >> 1;
  if (iVar5 != 0) {
    pwVar9 = (wint_t *)(param_1 + iVar5 + -1);
    do {
      iVar6 = iswctype(*pwVar9,8);
      if (iVar6 == 0) break;
      iVar5 = iVar5 + -1;
      pwVar9 = pwVar9 + -1;
    } while (iVar5 != 0);
  }
  uVar1 = iVar5 * 2 + 0x14;
  do {
    if (*(uint *)((int)this + 0x234) < *(uint *)((int)this + 0x21c)) {
      if (*(uint *)((int)this + 0x234) == 0) {
LAB_0096a91a: ;
        uVar7 = Available((void *)((int)this + 0x20c),8);
        if (uVar1 <= uVar7) {
          piVar8 = (int *)FUN_009676a0((void *)((int)this + 0x20c),uVar1,8);
          piVar8[2] = param_2;
          piVar8[4] = iVar5;
          memcpy(piVar8 + 5,param_1,iVar5 * 2);
          piVar8[1] = *(int *)((int)this + 0x230);
          *piVar8 = (int)this + 0x22c;
          *(int **)((int)this + 0x230) = piVar8;
          *(int **)piVar8[1] = piVar8;
          *(int *)((int)this + 0x234) = *(int *)((int)this + 0x234) + 1;
          if (*(char *)((int)this + 0x860) != '\0') {
            FUN_00969bf0(this,(int)piVar8);
            *(int *)((int)this + 0x228) = *(int *)((int)this + 0x228) + piVar8[3];
          }
          *(undefined4 *)((int)this + 0x224) = 0;
          FUN_00969e30(this,'\x01');
        }
        return;
      }
      uVar7 = Available((void *)((int)this + 0x20c),8);
      if (uVar1 <= uVar7) goto LAB_0096a91a;
    }
    piVar3 = *(int **)((int)this + 0x22c);
    *(int *)((int)this + 0x228) = *(int *)((int)this + 0x228) - piVar3[3];
    piVar8 = (int *)((int)this + 0x22c);
    *(int **)(*piVar3 + 4) = piVar8;
    *piVar8 = *(int *)*piVar8;
    if (piVar3 != piVar8) {
      piVar3[1] = 0;
      *piVar3 = 0;
    }
    FUN_00fd9450((void *)((int)this + 0x20c),piVar3);
    *(int *)((int)this + 0x234) = *(int *)((int)this + 0x234) + -1;
  } while( true );
}

// FUN_0096a9b0 @ 0x0096a9b0 (SporeApp(V2).c:872964) [frame]
void FUN_0096a9b0(void *this, LPCWSTR param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  WCHAR WVar3;
  LPCWSTR pWVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pWVar4 = param_1;
  do {
    WVar3 = *pWVar4;
    pWVar4 = (LPCWSTR)((int)pWVar4 + 1);
  } while ((char)WVar3 != '\0');
  uVar5 = (int)pWVar4 - ((int)param_1 + 1);
  local_4 = 0xffffffff;
  while ((uVar5 != 0 && (iVar6 = isspace((uint)*(byte *)((int)param_1 + (uVar5 - 1))), iVar6 != 0)))
  {
    uVar5 = uVar5 - 1;
  }
  FUN_0093c950(param_1,uVar5,8,(LPWSTR)0x0,&local_4,0x10);
  uVar1 = local_4 * 2 + 0x14;
  while ((*(uint *)((int)this + 0x21c) <= *(uint *)((int)this + 0x234) ||
         ((*(uint *)((int)this + 0x234) != 0 &&
          (uVar7 = Available((void *)((int)this + 0x20c),8), uVar7 < uVar1))))) {
    piVar2 = *(int **)((int)this + 0x22c);
    *(int *)((int)this + 0x228) = *(int *)((int)this + 0x228) - piVar2[3];
    piVar8 = (int *)((int)this + 0x22c);
    *(int **)(*piVar2 + 4) = piVar8;
    *piVar8 = *(int *)*piVar8;
    if (piVar2 != piVar8) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
    FUN_00fd9450((void *)((int)this + 0x20c),piVar2);
    *(int *)((int)this + 0x234) = *(int *)((int)this + 0x234) + -1;
  }
  uVar7 = Available((void *)((int)this + 0x20c),8);
  if (uVar1 <= uVar7) {
    piVar8 = (int *)FUN_009676a0((void *)((int)this + 0x20c),uVar1,8);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8[1] = 0;
      *piVar8 = 0;
    }
    piVar8[2] = param_2;
    piVar8[4] = uVar5;
    FUN_0093c950(param_1,uVar5,8,(LPWSTR)(piVar8 + 5),&local_4,0x10);
    piVar8[1] = *(int *)((int)this + 0x230);
    *piVar8 = (int)this + 0x22c;
    *(int **)((int)this + 0x230) = piVar8;
    *(int **)piVar8[1] = piVar8;
    *(int *)((int)this + 0x234) = *(int *)((int)this + 0x234) + 1;
    if (*(char *)((int)this + 0x860) != '\0') {
      FUN_00969bf0(this,(int)piVar8);
      *(int *)((int)this + 0x228) = *(int *)((int)this + 0x228) + piVar8[3];
    }
    *(undefined4 *)((int)this + 0x224) = 0;
    FUN_00969e30(this,'\x01');
  }
  return;
}
#undef local_4

// FUN_0096ab30 @ 0x0096ab30 (SporeApp(V2).c:873035) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0096ab30_ghidra(void *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)((int)param_1 + 0x22c);
  puVar3 = *(undefined4 **)((int)param_1 + 0x22c);
  while (puVar3 != puVar1) {
    puVar2 = (undefined4 *)*puVar3;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3 = puVar2;
  }
  *(undefined4 **)((int)param_1 + 0x230) = puVar1;
  *puVar1 = puVar1;
  Clear_19cce0((undefined4 *)((int)param_1 + 0x20c));
  *(undefined4 *)((int)param_1 + 0x228) = 0;
  *(undefined4 *)((int)param_1 + 0x224) = 0;
  *(undefined4 *)((int)param_1 + 0x234) = 0;
  return (undefined4)FUN_00969e30(param_1,'\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0096ac10 @ 0x0096ac10 (SporeApp(V2).c:873087) [ci_lift, vcall_unknown_this]
void FUN_0096ac10_ghidra(undefined4 *param_1)
{
  void *this;
  
  *param_1 = &PTR_FUN_01441c08;
  param_1[1] = &PTR_FUN_01441ae8;
  FUN_0096ab30(param_1);
  this = (void *)FUN_00885bd0('\x01');
  if (this != (void *)0x0) {
    FUN_00894700(this,(LPCRITICAL_SECTION)0xefe945b2);
  }
  if ((int *)param_1[0x219] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x219] + 4))();
  }
  FUN_008323d0((int)(param_1 + 0x1e2));
  FUN_0089c540((int)(param_1 + 0x96));
  FUN_00693230(param_1[0x8f],param_1[0x90]);
  param_1[0x91] = 0;
  if (1 < (uint)param_1[0x90]) {
    FUN_00f47380(param_1[0x8f]);
  }
  FUN_00620230(param_1 + 0x8b);
  FUN_007e6690(param_1 + 0x83);
  FUN_00962740(param_1);
  return;
}

// FUN_0096ad00 @ 0x0096ad00 (SporeApp(V2).c:873128) [frame, vcall_this, vcall_this_var]
undefined4 FUN_0096ad00(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  void *this_00;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 *puVar11;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  fStack_3c = 1.383741e-38;
  piVar2 = (int *)FUN_0095bc10(param_1,0);
  local_8 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  if (*(char *)((int)this + 0x868) != '\0') {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x864) + 0x10))((void *)(*(int *)((int)this + 0x864)));
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    local_8 = local_8 - ((pfVar4[2] - *pfVar4) + 3.0);
  }
  fStack_3c = 1.3837664e-38;
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  fStack_3c = local_8 - 0.0;
  fStack_40 = 0.0 - fStack_14;
  fStack_44 = 0.0;
  uStack_48 = 0;
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  (**(code **)(*piVar2 + 4))
            ((void *)(piVar2), ((int)(DAT_0166b1bc * 145.0 + 110.0) << 0x18 | 0x8a9dc4U) &
             *(uint *)((int)this + 0x85c));
  fVar10 = 0.0;
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0,0,fStack_20 - fStack_28,fStack_1c - fStack_24,0x40000000);
  fStack_3c = *(float *)((int)this + 0x84c) + fStack_3c;
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), &fStack_3c);
  if (*(char *)((int)this + 0x861) != '\0') {
    *(undefined1 *)((int)this + 0x861) = 0;
    FUN_0096a790(this);
  }
  this_00 = (void *)FUN_00885bd0('\x01');
  if (this_00 != (void *)0x0) {
    FUN_00894670(this_00,0xefe945b2,(undefined4 *)0x0);
    puVar11 = *(undefined4 **)((int)this + 0x22c);
    puVar6 = (undefined4 *)((int)this + 0x22c);
    fVar8 = ((*(float *)((int)this + 0xa4) - *(float *)((int)this + 0x9c)) -
            *(float *)((int)this + 0x858)) + (float)*(int *)((int)this + 0x224);
    if (*(float *)((int)this + 0x850) <= fVar8 && fVar8 != *(float *)((int)this + 0x850)) {
      do {
        if (puVar6 == puVar11) break;
        iVar5 = puVar6[1];
        fVar1 = (float)*(int *)(iVar5 + 0xc);
        if (*(int *)(iVar5 + 0xc) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar8 = fVar8 - fVar1;
        if (fVar8 < (*(float *)((int)this + 0xa4) - *(float *)((int)this + 0x9c)) -
                    *(float *)((int)this + 0x858)) {
          if (*(int *)(iVar5 + 8) == 0) {
            pcVar7 = *(code **)(*piVar2 + 4);
            uVar9 = 0xffffffff;
          }
          else {
            piVar3 = (int *)FUN_0096ab90((void *)((int)this + 0x238),&uStack_48,
                                         (undefined4 *)(iVar5 + 8));
            if (*piVar3 == *(int *)(*(int *)((int)this + 0x23c) + *(int *)((int)this + 0x240) * 4))
            {
              pcVar7 = *(code **)(*piVar2 + 4);
              uVar9 = 0xffa7b8ff;
            }
            else {
              uVar9 = *(undefined4 *)(*piVar3 + 4);
              pcVar7 = *(code **)(*piVar2 + 4);
            }
          }
          (*pcVar7)((void *)(piVar2), uVar9);
          FUN_0089cbc0((int)this + 0x788);
          fVar1 = (float)*(int *)(iVar5 + 0xc);
          if (*(int *)(iVar5 + 0xc) < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          iVar5 = EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 600),iVar5 + 0x14,*(int *)(iVar5 + 0x10),
                               fStack_44,fVar10,fStack_3c,fVar1 + fVar10,puVar11,
                               (void *)((int)this + 0x788),0x14);
          (**(code **)(*piVar2 + 0x30))
                    ((void *)(piVar2), *(undefined4 *)((int)this + 0x7b4),*(undefined4 *)((int)this + 0x7dc),iVar5);
        }
        puVar6 = (undefined4 *)puVar6[1];
      } while (*(float *)((int)this + 0x850) <= fVar8 && fVar8 != *(float *)((int)this + 0x850));
    }
  }
  uVar9 = FUN_0095bb20(iStack_2c);
  return CONCAT31((int3)((uint)uVar9 >> 8),1);
}
#undef uStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef iStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_14
#undef local_8

// FUN_0096b0b0 @ 0x0096b0b0 (SporeApp(V2).c:873238) [frame]
undefined4 * FUN_0096b0b0(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x278);
  undefined1 param_1 = (undefined1)param_1_;
  short sVar1;
  void *this_00;
  undefined4 *puVar2;
  int iVar3;
#define local_278 GHIDRA_FARR(short, [256], 0x278)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  FUN_00962a10(this);
  *(undefined ***)this = &PTR_FUN_01441c08;
  *(undefined4 *)((int)this + 4) = &PTR_FUN_01441ae8;
  FUN_009677d0((void *)((int)this + 0x20c),0);
  *(undefined4 *)((int)this + 0x21c) = 1000;
  *(undefined4 *)((int)this + 0x220) = 0x1000;
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x228) = 0;
  iVar3 = (int)this + 0x22c;
  *(int *)((int)this + 0x230) = iVar3;
  *(int *)iVar3 = iVar3;
  *(undefined4 *)((int)this + 0x234) = 0;
  *(undefined4 *)((int)this + 0x248) = 0x3f800000;
  *(undefined4 *)((int)this + 0x24c) = 0x40000000;
  *(undefined4 *)((int)this + 0x240) = 1;
  *(undefined4 **)((int)this + 0x23c) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x244) = 0;
  *(undefined4 *)((int)this + 0x250) = 0;
  FUN_0089d820((void *)((int)this + 600),0);
  FUN_00898bd0((void *)((int)this + 0x788),0);
  *(undefined4 *)((int)this + 0x848) = 0xffffffff;
  *(undefined4 *)((int)this + 0x84c) = 0x40800000;
  *(undefined4 *)((int)this + 0x850) = 0x40800000;
  *(undefined4 *)((int)this + 0x854) = 0x40800000;
  *(undefined4 *)((int)this + 0x858) = 0x40800000;
  *(undefined4 *)((int)this + 0x85c) = 0xffffffff;
  *(undefined1 *)((int)this + 0x860) = 0;
  *(undefined1 *)((int)this + 0x861) = 0;
  *(undefined4 *)((int)this + 0x864) = 0;
  *(undefined1 *)((int)this + 0x868) = param_1;
  *(undefined4 *)((int)this + 0x86c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x83c) = 0;
  *(undefined4 *)((int)this + 0x844) = 0;
  *(undefined4 *)((int)this + 0x838) = 0;
  *(undefined4 *)((int)this + 0x840) = 0;
  FUN_009676f0((void *)((int)this + 0x20c),0x1000,(char *)0x0);
  FUN_00961760((undefined4 *)((int)this + 4),0x10,'\x01');
  this_00 = (void *)FUN_00885bd0('\x01');
  if (this_00 != (void *)0x0) {
    puVar2 = FUN_00894670(this_00,0xefe945b2,(undefined4 *)0x0);
    if (puVar2 == (undefined4 *)0x0) {
      sym_0TextStyle(local_278);
      iVar3 = 0;
      do {
        sVar1 = *(short *)((int)L"Trebuchet MS" + iVar3);
        *(short *)((int)local_278 + iVar3) = sVar1;
        iVar3 = iVar3 + 2;
      } while (sVar1 != 0);
      local_78 = 0x41100000;
      local_34 = 0;
      local_70 = 0x442f0000;
      local_64 = 1;
      local_28 = 4;
      AddStyle(this_00,(undefined4 *)0xefe945b2,(undefined4 *)local_278);
    }
  }
  return this;
}
#undef local_278
#undef local_78
#undef local_70
#undef local_64
#undef local_34
#undef local_28
