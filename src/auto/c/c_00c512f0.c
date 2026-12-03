/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c512f0 @ 0x00c512f0 (SporeApp(V2).c:1338292)
void FUN_00c512f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(puVar2 + -2);
      puVar2[4] = puVar2[-1];
    }
    void_3bbfb0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)puVar2 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00c513c5;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00c513c5: ;
  puVar3 = (undefined4 *)FUN_00c50e70(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(param_2 + 3);
    puVar3[4] = param_2[4];
  }
  uVar4 = FUN_00c50e70(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + local_4 * 5;
  return;
}

// FUN_00c51440 @ 0x00c51440 (SporeApp(V2).c:1338357) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00c51440_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c5153c();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x14) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00c5153c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c5153c;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00c51630 @ 0x00c51630 (SporeApp(V2).c:1338431) [frame, vcall_this]
void FUN_00c51630(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *this;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  puVar5 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)param_2[1];
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar1,puVar1,puVar5);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar1 - (int)puVar5) * -0x66666667) >> 0x20);
  this[1] = this[1] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00c51240(this,(uint)param_2);
  puVar5 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      uStack_8 = 0;
      uStack_4 = 0;
      FUN_00c50b10(param_1,&uStack_14);
      puVar2 = (uint *)this[1];
      if (puVar2 < (uint *)this[2]) {
        this[1] = puVar2 + 5;
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_14;
          puVar2[1] = uStack_10;
          puVar2[2] = uStack_c;
          *(undefined1 *)(puVar2 + 3) = uStack_8;
          puVar2[4] = uStack_4;
        }
      }
      else {
        FUN_00c512f0(this,puVar2,&uStack_14);
      }
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    } while (puVar5 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c51733. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c51740 @ 0x00c51740 (SporeApp(V2).c:1338488) [code_label, frame, vcall_this]
void FUN_00c51740(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  if (*(char *)((int)param_1 + 0x210) == '\0') {
    *(undefined1 *)((int)param_1 + 0x210) = 1;
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar7 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        local_10 = 0;
        puVar4 = (undefined4 *)
                 (**(code **)(*(int *)(*(int *)(*(int *)(pcVar3 + 4) + iVar6 * 4) + 0x120) + 0x2c))
                           ((void *)(*(int *)(*(int *)(pcVar3 + 4) + iVar6 * 4) + 0x120));
        fVar1 = *(float *)((int)param_1 + 0x200);
        uStack_1c = *puVar4;
        uStack_18 = puVar4[1];
        uStack_14 = puVar4[2];
        fVar8 = FUN_009360d0((int *)&DAT_01601760);
        fVar9 = (float10)fVar1;
        fVar10 = (float10)-fVar1;
        fVar8 = fVar8 * (fVar9 - fVar10) + fVar10;
        if ((fVar8 < fVar9) && (fVar9 = fVar8, fVar8 < fVar10)) {
          fVar9 = fVar10;
        }
        puVar4 = *(undefined4 **)((int)param_1 + 0x218);
        fStack_c = (float)(fVar9 + (float10)*(float *)((int)param_1 + 0x1fc));
        if (puVar4 < *(undefined4 **)((int)param_1 + 0x21c)) {
          *(undefined4 **)((int)param_1 + 0x218) = puVar4 + 5;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = uStack_1c;
            puVar4[1] = uStack_18;
            puVar4[2] = uStack_14;
            *(undefined1 *)(puVar4 + 3) = 0;
            puVar4[4] = fStack_c;
          }
        }
        else {
          FUN_00c512f0((void *)((int)param_1 + 0x214),puVar4,&uStack_1c);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar7 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  iVar6 = 0;
  if (0 < iVar7) {
    do {
      pvVar2 = *(void **)(*(int *)(pcVar3 + 4) + iVar6 * 4);
      pfVar5 = FUN_00c50d20(param_1,(int)pvVar2);
      if (pfVar5 != (float *)0x0) {
        FUN_00bd8380(pvVar2,*(char *)(pfVar5 + 3) == '\0',pfVar5[4]);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  return;
}
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef local_10
#undef fStack_c

// FUN_00c51900 @ 0x00c51900 (SporeApp(V2).c:1338568) [ci_lift, code_label]
void FUN_00c51900_ghidra(void)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  void *this;
  void *this_00;
  char *pcVar3;
  int iVar4;
  
  iVar2 = FUN_010666a0();
  if (iVar2 != 0) {
    iVar2 = FUN_010666a0();
    iVar2 = FUN_01067e60(iVar2);
    if (iVar2 != 0) {
      iVar2 = FUN_010666a0();
      this = (void *)FUN_01067e60(iVar2);
      this_00 = (void *)FUN_00b3d300();
      pcVar3 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                            0x18c43e8);
      iVar2 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          piVar1 = *(int **)(*(int *)(pcVar3 + 4) + iVar4 * 4);
          FUN_00e0f9c0(this,piVar1,1,(int *)0x0);
          FUN_01041d50(piVar1,this);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
    }
  }
  return;
}

// FUN_00c519a0 @ 0x00c519a0 (SporeApp(V2).c:1338605) [code_label]
void FUN_00c519a0(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 500) != '\0') {
    pvVar1 = (void *)FUN_00b3d300();
    pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar3 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        pvVar1 = *(void **)(*(int *)(pcVar2 + 4) + iVar4 * 4);
        FUN_00bd8380(pvVar1,0,*(undefined4 *)((int)pvVar1 + 0x300));
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
  }
  return;
}

// FUN_00c51aa0 @ 0x00c51aa0 (SporeApp(V2).c:1338631)
void FUN_00c51aa0(int *param_1)
{
  FUN_00c46590(param_1);
  FUN_00c519a0((int)param_1);
  FUN_00c51900();
  return;
}

// FUN_00c51ac0 @ 0x00c51ac0 (SporeApp(V2).c:1338642) [vcall_this]
void FUN_00c51ac0(int *param_1)
{
  if (param_1[0x7c] != 1) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    FUN_00c519a0((int)param_1);
    return;
  }
  return;
}

// FUN_00c51b10 @ 0x00c51b10 (SporeApp(V2).c:1338661)
void FUN_00c51b10(void *this, uint param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0x248975f) {
    if (*(char *)((int)this + 0x1c0) != '\0') {
      iVar1 = FUN_00970b30((int)this + -0x34);
      iVar2 = FUN_01021260();
      if (iVar2 == iVar1) {
        iVar1 = FUN_01021080();
        if (iVar1 == 0) {
          FUN_00c51740((void *)((int)this + -0x34));
        }
      }
    }
  }
  else if ((param_1 == 0x2489760) && (*(char *)((int)this + 0x1c0) != '\0')) {
    iVar1 = FUN_00970b30((int)this + -0x34);
    iVar2 = FUN_01021260();
    if (iVar2 == iVar1) {
      iVar1 = FUN_01021080();
      if (iVar1 == 0) {
        FUN_00c519a0((int)this + -0x34);
        FUN_00c4a6b0(this,0x2489760,param_2);
        return;
      }
    }
  }
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}

// FUN_00c51bb0 @ 0x00c51bb0 (SporeApp(V2).c:1338697) [frame, vcall_this]
int FUN_00c51bb0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar4 = FUN_00c478b0(this,param_1);
  if (iVar4 != 3) {
    return iVar4;
  }
  if (*(int *)((int)this + 0x1f0) != 0) {
    return 3;
  }
  iVar4 = FUN_00970b30((int)this);
  if (iVar4 == 0) {
    if (*(int *)((int)this + 0x20c) == -0xf4a6bc3) {
      iVar4 = FUN_01021080();
      if (iVar4 != 0) {
        return 3;
      }
      iVar4 = FUN_01021260();
      if (iVar4 == 0) {
        return 3;
      }
      iVar4 = FUN_01021260();
      iVar4 = FUN_00c70e00(iVar4);
      if (iVar4 != 2) {
        return 3;
      }
      FUN_00c51ac0(this);
      return 3;
    }
    if (*(int *)((int)this + 0x20c) != 0x7ecbe6f5) {
      return 3;
    }
    iVar4 = FUN_01021080();
    if (iVar4 != 0) {
      return 3;
    }
    iVar4 = FUN_01021260();
    if (iVar4 == 0) {
      return 3;
    }
    iVar4 = FUN_010212a0();
    iVar4 = FUN_00bb9d40(iVar4);
    cVar3 = (char)iVar4;
  }
  else {
    if (*(char *)((int)this + 500) != '\0') {
      iVar4 = FUN_01021080();
      if (iVar4 != 0) {
        return 3;
      }
      iVar4 = FUN_00970b30((int)this);
      iVar5 = FUN_01021260();
      if (iVar5 != iVar4) {
        return 3;
      }
      fVar1 = *(float *)((int)this + 0x1f8);
      iVar4 = FUN_00ffbe50();
      iVar4 = FUN_00a1ad60(iVar4);
      local_18 = *(float *)(iVar4 + 0x718);
      local_14 = *(float *)(iVar4 + 0x71c);
      local_10 = *(float *)(iVar4 + 0x720);
      pvVar6 = (void *)FUN_00b3d300();
      piVar7 = (int *)FUN_00ace2c0(pvVar6);
      piVar7 = (int *)FUN_00ac9dd0(piVar7,&local_18);
      pfVar8 = FUN_00c50d20(this,(int)piVar7);
      if ((pfVar8 != (float *)0x0) && (*(char *)(pfVar8 + 3) == '\0')) {
        pfVar9 = (float *)(**(code **)(piVar7[0x48] + 0x2c))((void *)(piVar7 + 0x48));
        fVar2 = pfVar8[4];
        pfVar10 = (float *)FUN_006e6df0(afStack_c,pfVar9);
        fVar11 = local_18 - (*pfVar9 + fVar2 * *pfVar10);
        fVar12 = local_14 - (pfVar9[1] + pfVar10[1] * fVar2);
        fVar13 = local_10 - (pfVar9[2] + pfVar10[2] * fVar2);
        if (fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11 < fVar1 * fVar1) {
          *(undefined1 *)(pfVar8 + 3) = 1;
          FUN_00bd8380(piVar7,0,fVar2);
          *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
          FUN_00c50c30(piVar7);
          FUN_00c47d80((int)this);
        }
      }
      if (*(int *)((int)this + 0x208) < *(int *)((int)this + 0x204)) {
        return 3;
      }
      FUN_00c51ac0(this);
      return 3;
    }
    iVar4 = FUN_00970b30((int)this);
    if (iVar4 == 0) {
      return 3;
    }
    iVar4 = FUN_00970b30((int)this);
    cVar3 = FUN_00c73250(iVar4);
  }
  if (cVar3 != '\0') {
    FUN_00c51ac0(this);
  }
  return 3;
}
#undef local_18
#undef local_14
#undef local_10
#undef afStack_c

// FUN_00c51e40 @ 0x00c51e40 (SporeApp(V2).c:1338816) [vcall_this]
void FUN_00c51e40(int *param_1)
{
  sys_gui();
  if (param_1[0x7c] != 1) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    FUN_00c519a0((int)param_1);
    return;
  }
  return;
}

// FUN_00c51f90 @ 0x00c51f90 (SporeApp(V2).c:1338836) [vcall_this]
void FUN_00c51f90(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3029f12);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2e9977e);
  return;
}

// FUN_00c52000 @ 0x00c52000 (SporeApp(V2).c:1338851) [vcall_this]
void FUN_00c52000(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3029f12);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2e9977e);
  return;
}

// thunk_FUN_00c44f20 @ 0x00c52070 (SporeApp(V2).c:1338866) [ci_lift, unknown_ret]
undefined4 thunk_FUN_00c44f20_ghidra(int param_1)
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

// FUN_00c520d0 @ 0x00c520d0 (SporeApp(V2).c:1338885) [vcall_this]
int FUN_00c520d0(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
  if (iVar1 == 3) {
    switch(param_1[0x7c]) {
    case 0: ;
      return 0x1a2b6f64;
    case 1: ;
      return 0xedce0cd;
    case 2: ;
      return 0x11965a4d;
    case 3: ;
      return 0x11fd3bf3;
    }
  }
  iVar1 = FUN_00c44cb0(param_1);
  return iVar1;
}

// FUN_00c52160 @ 0x00c52160 (SporeApp(V2).c:1338909) [ci_lift]
void FUN_00c52160_ghidra(int *param_1)
{
  int iVar1;
  bool bVar2;
  
  bVar2 = FUN_00c44c80((int)param_1);
  if (bVar2) {
    iVar1 = param_1[0x7c];
    if (iVar1 == 0) {
      FUN_00c487d0(param_1);
    }
    else {
      if (iVar1 == 2) {
        FUN_00c487d0(param_1);
        return;
      }
      if (iVar1 == 3) {
        FUN_00c487d0(param_1);
        return;
      }
    }
  }
  return;
}

// FUN_00c521c0 @ 0x00c521c0 (SporeApp(V2).c:1338937) [ci_lift]
void FUN_00c521c0_ghidra(int *param_1)
{
  int iVar1;
  bool bVar2;
  
  bVar2 = FUN_00c44c80((int)param_1);
  if (bVar2) {
    iVar1 = param_1[0x7c];
    if (iVar1 == 0) {
      FUN_00c487d0(param_1);
    }
    else {
      if (iVar1 == 2) {
        FUN_00c487d0(param_1);
        return;
      }
      if (iVar1 == 3) {
        FUN_00c487d0(param_1);
        return;
      }
    }
  }
  return;
}

// FUN_00c52220 @ 0x00c52220 (SporeApp(V2).c:1338965) [vcall_this]
undefined4 FUN_00c52220(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), 0x2dd8c33);
    return uVar1;
  }
  return 0;
}

// FUN_00c52240 @ 0x00c52240 (SporeApp(V2).c:1338979) [vcall_this]
undefined4 FUN_00c52240(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), 0xaeb336b4);
    return uVar1;
  }
  return 0;
}

// FUN_00c52260 @ 0x00c52260 (SporeApp(V2).c:1338993) [vcall_this]
undefined4 FUN_00c52260(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), 0xd0036e08);
    return uVar1;
  }
  return 0;
}

// FUN_00c52580 @ 0x00c52580 (SporeApp(V2).c:1339007) [ci_lift, frame, vcall_unknown_this]
void FUN_00c52580_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
  undefined4 **ppuVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  *(undefined1 *)(param_1 + 0x92) = 0;
  local_4 = param_1;
  if ((int *)param_1[0x60] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x56242c6,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(local_4);
      *(undefined1 *)(param_1 + 0x92) = *(undefined1 *)puVar2;
    }
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    ppuVar3 = &local_4;
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x56242c7);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar3 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(ppuVar3);
      param_1[0x93] = *puVar2;
    }
  }
  return;
}
#undef local_4

// FUN_00c528a0 @ 0x00c528a0 (SporeApp(V2).c:1339037) [ci_lift]
undefined4 FUN_00c528a0_ghidra(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00c45a10(param_1);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  if (*(int *)(param_1 + 500) == 0x23da98ff) {
    iVar2 = FUN_00970b30(param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_00970b30(param_1);
      iVar2 = *(int *)(iVar2 + 0x13c);
      *(int *)(param_1 + 0x80) =
           ((*(int *)(iVar2 + 0xc0) - *(int *)(iVar2 + 0xbc)) / 0xc +
           (*(int *)(iVar2 + 0xd4) - *(int *)(iVar2 + 0xd0)) / 0xc) * *(int *)(param_1 + 0x80);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x80);
  }
  return uVar1;
}

// FUN_00c52930 @ 0x00c52930 (SporeApp(V2).c:1339061) [code_label]
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
#define DAT_016907d8 (*(undefined4 *)GIMG(0x16907d8))
#define DAT_016907dc (*(undefined4 * *)GIMG(0x16907dc))
int FUN_00c52930(int param_1)
{
  extern uint LAB_00c529e5();
  uint3 uVar3;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 500);
  uVar3 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 < 0x2dc6912a) {
    if (iVar1 != 0x2dc69129) {
      if (0x6d5c48c < iVar1) {
        if (iVar1 == 0x19ec2c8b) {
          iVar1 = FUN_005f78f0((int *)(param_1 + 0x1f8),&DAT_016907d4);
          return iVar1;
        }
        if (iVar1 == 0x23da98ff) {
          return CONCAT31((int3)((uint)*(int *)(param_1 + 0x234) >> 8),
                          *(int *)(param_1 + 0x234) != *(int *)(param_1 + 0x238));
        }
        goto LAB_00c52a64;
      }
      if (iVar1 == 0x6d5c48c) {
        iVar1 = FUN_005f78f0((int *)(param_1 + 0x210),&DAT_016907d4);
        return iVar1;
      }
      if (iVar1 == -0x404bb334) {
        iVar1 = FUN_005f78f0((int *)(param_1 + 0x228),&DAT_016907d4);
        return iVar1;
      }
      if (iVar1 != -0x4c4e9cb) {
        return (uint)uVar3 << 8;
      }
    }
LAB_00c529e5: ;
    if (((*(int *)(param_1 + 0x21c) == DAT_016907d4) && (*(int *)(param_1 + 0x220) == DAT_016907d8))
       && (*(int *)(param_1 + 0x224) == DAT_016907dc)) {
      return 0;
    }
    return 1;
  }
  if (iVar1 < 0x736c4180) {
    if (iVar1 == 0x736c417f) {
      if (*(int *)(param_1 + 0x210) != DAT_016907d4) {
        return 1;
      }
      if (*(int *)(param_1 + 0x214) != DAT_016907d8) {
        return 1;
      }
      if (*(int *)(param_1 + 0x218) != DAT_016907dc) {
        return 1;
      }
      uVar2 = FUN_005f78f0((int *)(param_1 + 0x21c),&DAT_016907d4);
      if ((char)uVar2 != '\0') {
        return 1;
      }
      return 0;
    }
    if ((iVar1 == 0x3e994b2b) || (iVar1 == 0x69412983)) goto LAB_00c529e5;
  }
  else if (iVar1 == 0x7ecbe6f5) {
    return 0x7ecbe601;
  }
LAB_00c52a64: ;
  return (uint)uVar3 << 8;
}
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))
#define DAT_016907d8 (*(int *)GIMG(0x16907d8))
#define DAT_016907dc (*(int *)GIMG(0x16907dc))

// FUN_00c52a70 @ 0x00c52a70 (SporeApp(V2).c:1339130) [ci_lift, code_label, vcall_this]
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
#define DAT_016907d8 (*(undefined4 *)GIMG(0x16907d8))
#define DAT_016907dc (*(undefined4 * *)GIMG(0x16907dc))
bool FUN_00c52a70_ghidra(int param_1)
{
  extern uint LAB_00c52bf3();
  char *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int local_4;
  
  iVar3 = FUN_01002bd0();
  piVar4 = (int *)FUN_00a1ad60(iVar3);
  if (piVar4 == (int *)0x0) {
    return false;
  }
  iVar3 = *(int *)(param_1 + 500);
  if (iVar3 < 0x2dc6912a) {
    if (iVar3 != 0x2dc69129) {
      if (0x6d5c48c < iVar3) {
        if (iVar3 != 0x19ec2c8b) {
          if (iVar3 != 0x23da98ff) {
            return false;
          }
          iVar3 = 0;
          iVar8 = *(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x234) >> 4;
          local_4 = 0;
          if (0 < iVar8) {
            do {
              pcVar1 = (char *)(*(int *)(param_1 + 0x234) + iVar3);
              iVar5 = (**(code **)(*piVar4 + 100))((void *)(piVar4), *pcVar1 != '\0',pcVar1 + 4);
              if (iVar5 == -1) {
                return false;
              }
              local_4 = local_4 + 1;
              iVar3 = iVar3 + 0x10;
            } while (local_4 < iVar8);
          }
          return true;
        }
        iVar3 = param_1 + 0x1f8;
        uVar9 = 5;
LAB_00c52b4b: ;
        iVar3 = (**(code **)(*piVar4 + 100))((void *)(piVar4), uVar9,iVar3);
        return iVar3 != -1;
      }
      if (iVar3 != 0x6d5c48c) {
        if (iVar3 != -0x404bb334) {
          if (iVar3 != -0x4c4e9cb) {
            return false;
          }
          goto LAB_00c52b83;
        }
        iVar3 = param_1 + 0x228;
        uVar9 = 4;
        goto LAB_00c52b4b;
      }
    }
  }
  else {
    if (0x736c417f < iVar3) {
      if (iVar3 == 0x7ecbe6f5) {
        iVar3 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4));
        iVar8 = 0;
        if (0 < iVar3) {
          do {
            piVar7 = (int *)(**(code **)(*piVar4 + 0x60))((void *)(piVar4), iVar8);
            if (piVar7 != (int *)0x0) {
              puVar6 = (undefined4 *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7));
              bVar2 = FUN_0103a3c0(puVar6);
              if (bVar2) {
                return true;
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar3);
        }
      }
      return false;
    }
    if (iVar3 != 0x736c417f) {
      if ((iVar3 != 0x3e994b2b) && (iVar3 != 0x69412983)) {
        return false;
      }
LAB_00c52b83: ;
      iVar3 = (**(code **)(*piVar4 + 100))((void *)(piVar4), 6,param_1 + 0x21c);
      return iVar3 != -1;
    }
  }
  piVar7 = (int *)(param_1 + 0x21c);
  iVar3 = -1;
  if (((*piVar7 == DAT_016907d4) && (*(int *)(param_1 + 0x220) == DAT_016907d8)) &&
     (*(int *)(param_1 + 0x224) == DAT_016907dc)) {
    piVar7 = (int *)(param_1 + 0x210);
    if (((*piVar7 == DAT_016907d4) && (*(int *)(param_1 + 0x214) == DAT_016907d8)) &&
       (*(int *)(param_1 + 0x218) == DAT_016907dc)) goto LAB_00c52bf3;
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  iVar3 = (**(code **)(*piVar4 + 100))((void *)(piVar4), uVar9,piVar7);
LAB_00c52bf3: ;
  return iVar3 != -1;
}
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))
#define DAT_016907d8 (*(int *)GIMG(0x16907d8))
#define DAT_016907dc (*(int *)GIMG(0x16907dc))

// FUN_00c52d30 @ 0x00c52d30 (SporeApp(V2).c:1339241)
float * FUN_00c52d30(float *param_1, float *param_2, float *param_3)
{
  if (param_1 != param_2) {
    do {
      if (((*param_1 == *param_3) && (param_1[1] == param_3[1])) && (param_1[2] == param_3[2])) {
        return param_1;
      }
      param_1 = param_1 + 3;
    } while (param_1 != param_2);
  }
  return param_1;
}

// FUN_00c52d80 @ 0x00c52d80 (SporeApp(V2).c:1339257) [vcall_this]
int FUN_00c52d80(int *param_1, float *param_2)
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
    pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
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

// FUN_00c52e30 @ 0x00c52e30 (SporeApp(V2).c:1339292) [vcall_this]
void FUN_00c52e30(int *param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  int iVar3;
  
  if (param_1[0x7c] == 2) {
    piVar1 = (int *)param_1[0x5f];
    if ((int *)param_1[0x5f] == (int *)0x0) {
      piVar1 = param_1;
    }
    iVar3 = -1;
    iVar2 = -1;
    this = (void *)FUN_00b3d4a0();
    FUN_00aea720(this,iVar2,iVar3,(int)piVar1);
    FUN_00c44f20((int)param_1);
  }
  (**(code **)(*param_1 + 0x70))((void *)(param_1));
  if (param_1[0x7c] != 3) {
    param_1[0x7c] = 3;
    FUN_00c47d80((int)param_1);
  }
  FUN_00c472e0(param_1);
  FUN_00c471c0(param_1);
  return;
}

// FUN_00c52ea0 @ 0x00c52ea0 (SporeApp(V2).c:1339323) [vcall_this]
void FUN_00c52ea0(int *param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  int iVar3;
  
  if ((param_1[0x7c] != 0) && (param_1[0x7c] != 1)) {
    return;
  }
  (**(code **)(*param_1 + 0x6c))((void *)(param_1));
  if (param_1[0x7c] != 2) {
    param_1[0x7c] = 2;
    FUN_00c47d80((int)param_1);
  }
  if (((char)param_1[0x92] != '\0') && (param_1[0x1e] == -0x44bb766e)) {
    piVar1 = (int *)param_1[0x5f];
    if ((int *)param_1[0x5f] == (int *)0x0) {
      piVar1 = param_1;
    }
    iVar3 = -1;
    iVar2 = -1;
    this = (void *)FUN_00b3d4a0();
    FUN_00aea720(this,iVar2,iVar3,(int)piVar1);
  }
  FUN_00c472e0(param_1);
  FUN_00c471c0(param_1);
  return;
}

// FUN_00c52f20 @ 0x00c52f20 (SporeApp(V2).c:1339356) [frame]
uint FUN_00c52f20(uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*param_1 != param_1[1]) {
    iVar2 = FUN_00ffbe50();
    iVar2 = FUN_00a1ad60(iVar2);
    puVar3 = (undefined4 *)FUN_00c4bdc0(local_c,param_1,(float *)(iVar2 + 0x718));
    *param_2 = *puVar3;
    param_2[1] = puVar3[1];
    uVar1 = puVar3[2];
    param_2[2] = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return *param_1 & 0xffffff00;
}
#undef local_c

// FUN_00c52f80 @ 0x00c52f80 (SporeApp(V2).c:1339379) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c52f80_ghidra(int *param_1, float *param_2)
{
  return (undefined4)FUN_00c52d80(param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c52fa0 @ 0x00c52fa0 (SporeApp(V2).c:1339388)
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
#define DAT_016907d8 (*(undefined4 *)GIMG(0x16907d8))
#define DAT_016907dc (*(undefined4 * *)GIMG(0x16907dc))
undefined4 * FUN_00c52fa0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  *param_1 = &PTR_FUN_0146e798;
  param_1[1] = &PTR_LAB_0146e788;
  param_1[0xd] = &PTR_LAB_0146e778;
  param_1[0x7d] = 0xffffffff;
  param_1[0x7c] = 0;
  param_1[0x7e] = DAT_016907d4;
  param_1[0x7f] = DAT_016907d8;
  param_1[0x80] = DAT_016907dc;
  param_1[0x81] = DAT_016907c8;
  param_1[0x82] = DAT_016907cc;
  param_1[0x83] = DAT_016907d0;
  param_1[0x84] = DAT_016907d4;
  param_1[0x85] = DAT_016907d8;
  param_1[0x86] = DAT_016907dc;
  param_1[0x87] = DAT_016907d4;
  param_1[0x88] = DAT_016907d8;
  param_1[0x89] = DAT_016907dc;
  param_1[0x8a] = DAT_016907d4;
  param_1[0x8b] = DAT_016907d8;
  param_1[0x8c] = DAT_016907dc;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  *(undefined1 *)(param_1 + 0x92) = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  return param_1;
}
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))
#define DAT_016907d8 (*(int *)GIMG(0x16907d8))
#define DAT_016907dc (*(int *)GIMG(0x16907dc))

// FUN_00c53120 @ 0x00c53120 (SporeApp(V2).c:1339424)
undefined4 * FUN_00c53120(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x250);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 0x234);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c53690 @ 0x00c53690 (SporeApp(V2).c:1339446)
void FUN_00c53690(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Simulator",0);
    }
    do_move_start_1c1e80(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 4;
  }
  return;
}

// FUN_00c53720 @ 0x00c53720 (SporeApp(V2).c:1339474) [ci_lift, code_label]
void FUN_00c53720_ghidra(void *this, int *param_1)
{
  extern uint LAB_00c537c7();
  int *this_00;
  int iVar1;
  uint uVar2;
  
  this_00 = (int *)((int)this + 0x14c);
  if (*(int *)((int)this + 0x14c) != *(int *)((int)this + 0x150)) {
    if (this_00 == param_1) {
      return;
    }
    FUN_00423650(param_1,(void *)*this_00,*(undefined2 **)((int)this + 0x150));
    return;
  }
  iVar1 = *(int *)((int)this + 0x1f0);
  if (iVar1 == 0) {
    if ((*(int *)((int)this + 0x78) == -0x7f654fb6) &&
       ((((iVar1 = FUN_01021080(), iVar1 != 1 || (iVar1 = FUN_01021240(), iVar1 == 0)) ||
         (uVar2 = FUN_00bba900(iVar1), (char)uVar2 == '\0')) &&
        ((iVar1 = FUN_01021080(), iVar1 == 0 && (iVar1 = FUN_010212a0(), iVar1 != 0)))))) {
      FUN_00bb9d40(iVar1);
    }
  }
  else if ((iVar1 != 2) && (iVar1 != 3)) goto LAB_00c537c7;
  FUN_00c487d0(this);
LAB_00c537c7: ;
  if (param_1 != this_00) {
    FUN_00423650(this_00,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  return;
}

// FUN_00c53800 @ 0x00c53800 (SporeApp(V2).c:1339511) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
#define DAT_016907d8 (*(undefined4 *)GIMG(0x16907d8))
#define DAT_016907dc (*(undefined4 * *)GIMG(0x16907dc))
void FUN_00c53800_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffbc;
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  short *psVar6;
  int *piVar7;
  short *psVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define aiStack_30 GHIDRA_FARR(int, [4], 0x30)
#define aiStack_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
  
  iVar2 = *(int *)((int)this + 500);
  if (iVar2 < 0x2dc6912a) {
    if (iVar2 != 0x2dc69129) {
      if (0x6d5c48c < iVar2) {
        if (iVar2 != 0x19ec2c8b) {
          return;
        }
        local_3c = 0;
        FUN_006b5060(local_14);
        piVar3 = (int *)PropertyManager();
        piVar7 = &local_3c;
        uVar9 = *(undefined4 *)((int)this + 0x1f8);
        uVar10 = 0x37d494e;
        (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
        FUN_006a1360(piVar7,0x3068d95d,aiStack_20,uVar9,uVar10);
        psVar8 = (short *)SP_cString_c_str((int)aiStack_20);
        local_3c = 0;
        FUN_00579a90(&stack0xffffffbc,psVar8);
        if (&stack0xffffffbc != puStack_8) {
          FUN_00423650(puStack_8,(void *)0x0,(undefined2 *)0x0);
        }
        SP_cString_cString(aiStack_20);
        return;
      }
      if (iVar2 != 0x6d5c48c) {
        if (iVar2 == -0x404bb334) {
          FUN_006b5060(local_38);
          piVar3 = (int *)PropertyManager();
          piVar7 = &local_3c;
          uVar9 = *(undefined4 *)((int)this + 0x228);
          uVar10 = 0x34d97fa;
          (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
          FUN_006a1360(piVar7,0x3068d95d,&stack0xffffffbc,uVar9,uVar10);
          psVar8 = (short *)SP_cString_c_str((int)&stack0xffffffbc);
          puVar4 = FUN_0041df50(aiStack_30,psVar8);
          FUN_0057cb60(puStack_8,puVar4);
          FUN_00933960(aiStack_30);
          SP_cString_cString((int *)&stack0xffffffbc);
          return;
        }
        if (iVar2 != -0x4c4e9cb) {
          return;
        }
      }
    }
  }
  else if (((iVar2 != 0x3e994b2b) && (iVar2 != 0x69412983)) && (iVar2 != 0x736c417f)) {
    return;
  }
  puVar11 = (uint *)((int)this + 0x21c);
  if (((*(int *)((int)this + 0x21c) == DAT_016907d4) &&
      (*(int *)((int)this + 0x220) == DAT_016907d8)) &&
     (*(int *)((int)this + 0x224) == DAT_016907dc)) {
    puVar11 = (uint *)((int)this + 0x210);
    if (((*(int *)((int)this + 0x210) != DAT_016907d4) ||
        (*(int *)((int)this + 0x214) != DAT_016907d8)) ||
       (*(int *)((int)this + 0x218) != DAT_016907dc)) {
      pvVar5 = (void *)FUN_00b3d420();
      piVar7 = (int *)FUN_00b90410(pvVar5,puVar11);
      if (piVar7 != (int *)0x0) {
        psVar8 = (short *)(**(code **)(*piVar7 + 0x28))((void *)(piVar7));
        FUN_005c3d90(param_1,psVar8);
      }
    }
  }
  else {
    pvVar5 = (void *)FUN_00401090();
    pvVar5 = FUN_004df550(pvVar5,puVar11);
    if (pvVar5 != (void *)0x0) {
      psVar8 = *(short **)((int)pvVar5 + 0x51c);
      sVar1 = *psVar8;
      psVar6 = psVar8;
      while (sVar1 != 0) {
        psVar6 = psVar6 + 1;
        sVar1 = *psVar6;
      }
      FUN_00423650(param_1,psVar8,psVar8 + ((int)psVar6 - (int)psVar8 >> 1));
      return;
    }
  }
  return;
}
#undef local_3c
#undef local_38
#undef aiStack_30
#undef aiStack_20
#undef local_14
#undef puStack_8
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))
#define DAT_016907d8 (*(int *)GIMG(0x16907d8))
#define DAT_016907dc (*(int *)GIMG(0x16907dc))

// FUN_00c53a50 @ 0x00c53a50 (SporeApp(V2).c:1339617) [ci_lift, unknown_ret]
undefined4 FUN_00c53a50_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    FUN_00c19d10(this,puVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c53a90 @ 0x00c53a90 (SporeApp(V2).c:1339641)
void FUN_00c53a90(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  param_1[1] = param_1[1] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  return;
}

// FUN_00c53bc0 @ 0x00c53bc0 (SporeApp(V2).c:1339656) [code_label, frame, vcall_this]
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
#define DAT_016907d8 (*(undefined4 *)GIMG(0x16907d8))
#define DAT_016907dc (*(undefined4 * *)GIMG(0x16907dc))
uint FUN_00c53bc0(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c53e8c();
  extern uint LAB_00c5403f();
  extern uint LAB_00c5407f();
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar7 = *(undefined4 **)(param_1 + 500);
  if ((int)puVar7 < 0x2dc6912a) {
    if (puVar7 == (undefined4 *)0x2dc69129) {
      *(int *)(param_1 + 0x21c) = DAT_016907d4;
      *(int *)(param_1 + 0x220) = DAT_016907d8;
      *(undefined4 **)(param_1 + 0x224) = DAT_016907dc;
      if ((((*(int *)(param_1 + 0x78) != -0x44bb766e) || (*(int **)(param_1 + 0x17c) == (int *)0x0))
          || (piVar10 = (int *)(**(code **)(**(int **)(param_1 + 0x17c) + 0xc))((void *)(*(int *)(param_1 + 0x17c)), 0x422227d),
             piVar10 == (int *)0x0)) ||
         (pvVar6 = (void *)(**(code **)(*piVar10 + 0xb0))((void *)(piVar10)), pvVar6 == (void *)0x0)) {
        iVar4 = FUN_00970b30(param_1);
        pvVar6 = FUN_00c70c10(iVar4);
        puVar7 = (undefined4 *)0x0;
        if (pvVar6 == (void *)0x0) goto LAB_00c5407f;
      }
      *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)((int)pvVar6 + 0x504);
      *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)((int)pvVar6 + 0x508);
      puVar7 = *(undefined4 **)((int)pvVar6 + 0x50c);
      *(undefined4 **)(param_1 + 0x224) = puVar7;
    }
    else if ((int)puVar7 < 0x6d5c48d) {
      if (puVar7 == (undefined4 *)0x6d5c48c) goto LAB_00c5403f;
      if (puVar7 == (undefined4 *)0xbfb44ccc) {
        iVar4 = FUN_00970b30(param_1);
        puVar7 = (undefined4 *)FUN_00b8dad0(*(int *)(iVar4 + 0x13c));
        *(undefined4 *)(param_1 + 0x228) = *puVar7;
        *(undefined4 *)(param_1 + 0x22c) = puVar7[1];
        puVar7 = (undefined4 *)puVar7[2];
        *(undefined4 **)(param_1 + 0x230) = puVar7;
        goto LAB_00c53c2e;
      }
      if (puVar7 == (undefined4 *)0xfb3b1635) goto LAB_00c53e8c;
    }
    else if (puVar7 == (undefined4 *)0x19ec2c8b) {
      puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), 0x781900a6);
      if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
        if (*(short *)((int)puVar7 + 0x12) != 0) {
          uVar11 = 1;
          goto LAB_00c53d8c;
        }
      }
      else {
        uVar11 = puVar7[2];
        if (0 < (int)uVar11) {
LAB_00c53d8c: ;
          puVar7 = FUN_00446ff0(puVar7);
          iVar4 = FUN_00a68fb0(&DAT_01601760,uVar11);
          *(undefined4 *)(param_1 + 0x1f8) = puVar7[iVar4 * 3];
          *(undefined4 *)(param_1 + 0x1fc) = 0;
          *(undefined4 *)(param_1 + 0x200) = 0;
          return 1;
        }
      }
    }
    else if (puVar7 == (undefined4 *)0x23da98ff) {
      puVar1 = (undefined4 *)(param_1 + 0x234);
      FUN_00c53a90(puVar1);
      iVar4 = FUN_00970b30(param_1);
      iVar4 = *(int *)(iVar4 + 0x13c);
      local_18 = (*(int *)(iVar4 + 0xd4) - *(int *)(iVar4 + 0xd0)) / 0xc;
      local_14 = *(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc);
      puVar7 = (undefined4 *)(local_14 * 0x2aaaaaab);
      local_14 = local_14 / 0xc;
      if (0 < local_18) {
        iVar12 = 0;
        do {
          iVar2 = *(int *)(iVar4 + 0xd0);
          local_c = *(undefined4 *)(iVar2 + iVar12);
          local_8 = *(undefined4 *)(iVar2 + 4 + iVar12);
          local_4 = *(undefined4 *)(iVar2 + iVar12 + 8);
          local_10 = CONCAT31(GHIDRA_PART(uint3, local_10, 1),1);
          puVar7 = (undefined4 *)FUN_00c53a50(puVar1,&local_10);
          iVar12 = iVar12 + 0xc;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      if (0 < local_14) {
        local_18 = 0;
        do {
          puVar5 = (uint *)(*(int *)(iVar4 + 0xbc) + local_18);
          puVar9 = *(uint **)(param_1 + 0x238);
          local_c = *puVar5;
          local_8 = puVar5[1];
          local_4 = puVar5[2];
          local_10 = local_10 & 0xffffff00;
          if (puVar9 < *(uint **)(param_1 + 0x23c)) {
            *(uint **)(param_1 + 0x238) = puVar9 + 4;
            if (puVar9 != (uint *)0x0) {
              *puVar9 = local_10;
              puVar9[1] = local_c;
              puVar9[2] = local_8;
              puVar9[3] = local_4;
            }
          }
          else {
            local_4 = FUN_00c19d10(puVar1,puVar9,&local_10);
          }
          local_18 = local_18 + 0xc;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        return CONCAT31((int3)(local_4 >> 8),1);
      }
      goto LAB_00c53c2e;
    }
  }
  else if ((int)puVar7 < 0x736c4180) {
    if (puVar7 == (undefined4 *)0x736c417f) {
      iVar4 = FUN_00970b30(param_1);
      iVar4 = *(int *)(iVar4 + 0x13c);
      iVar12 = (*(int *)(iVar4 + 0xd4) - *(int *)(iVar4 + 0xd0)) / 0xc;
      iVar2 = (*(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc)) / 0xc;
      iVar8 = FUN_00970b30(param_1);
      pvVar6 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar8);
      if (pvVar6 != (void *)0x0) {
        if (0 < iVar12) {
          local_18 = 0;
          local_14 = iVar12;
          do {
            puVar9 = (uint *)(*(int *)(iVar4 + 0xd0) + local_18);
            pvVar6 = (void *)FUN_00401090();
            pvVar6 = FUN_004df550(pvVar6,puVar9);
            local_18 = local_18 + 0xc;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
        if (0 < iVar2) {
          local_18 = 0;
          local_14 = iVar2;
          do {
            puVar9 = (uint *)(*(int *)(iVar4 + 0xbc) + local_18);
            pvVar6 = (void *)FUN_00b3d420();
            piVar10 = (int *)FUN_00b90410(pvVar6,puVar9);
            pvVar6 = (void *)0x0;
            if (piVar10 != (int *)0x0) {
              pvVar6 = (void *)(**(code **)(*piVar10 + 0x28))((void *)(piVar10));
            }
            local_18 = local_18 + 0xc;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
      }
      puVar7 = (undefined4 *)CONCAT31((int3)((uint)pvVar6 >> 8),0 < iVar12);
      if (0 < iVar12) {
        if (iVar2 < 1) {
          iVar4 = FUN_00970b30(param_1);
          pvVar6 = FUN_00c70c10(iVar4);
          puVar7 = (undefined4 *)0x0;
          if (pvVar6 != (void *)0x0) {
            *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)((int)pvVar6 + 0x504);
            *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)((int)pvVar6 + 0x508);
            puVar7 = *(undefined4 **)((int)pvVar6 + 0x50c);
            *(undefined4 **)(param_1 + 0x224) = puVar7;
          }
        }
        else {
          iVar4 = FUN_00a68fb0(&DAT_01601760,100);
          if (iVar4 < 0x33) goto LAB_00c5403f;
          iVar4 = FUN_00970b30(param_1);
          pvVar6 = FUN_00c70c10(iVar4);
          puVar7 = (undefined4 *)0x0;
          if (pvVar6 != (void *)0x0) {
            *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)((int)pvVar6 + 0x504);
            *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)((int)pvVar6 + 0x508);
            puVar7 = *(undefined4 **)((int)pvVar6 + 0x50c);
            *(undefined4 **)(param_1 + 0x224) = puVar7;
          }
        }
      }
      else if (iVar2 >= 1) {
LAB_00c5403f: ;
        iVar4 = FUN_00970b30(param_1);
        piVar10 = (int *)FUN_00c70c90(iVar4);
        puVar7 = (undefined4 *)0x0;
        if (piVar10 != (int *)0x0) {
          puVar7 = (undefined4 *)(**(code **)(*piVar10 + 0x18))((void *)(piVar10));
          *(undefined4 *)(param_1 + 0x210) = *puVar7;
          *(undefined4 *)(param_1 + 0x214) = puVar7[1];
          puVar7 = (undefined4 *)puVar7[2];
          *(undefined4 **)(param_1 + 0x218) = puVar7;
        }
      }
    }
    else if ((puVar7 == (undefined4 *)0x3e994b2b) || (puVar7 == (undefined4 *)0x69412983)) {
LAB_00c53e8c: ;
      puVar7 = (undefined4 *)FUN_00970b30(param_1);
      if ((puVar7 != (undefined4 *)0x0) && (puVar7[0x4f] != 0)) {
        puVar7 = (undefined4 *)FUN_00b8e090(puVar7[0x4f]);
        *(undefined4 *)(param_1 + 0x21c) = *puVar7;
        *(undefined4 *)(param_1 + 0x220) = puVar7[1];
        uVar3 = puVar7[2];
        *(undefined4 *)(param_1 + 0x224) = uVar3;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      goto LAB_00c53c2e;
    }
  }
  else if (puVar7 == (undefined4 *)0x7ecbe6f5) goto LAB_00c53c2e;
LAB_00c5407f: ;
  puVar1 = DAT_016907dc;
  if ((((*(int *)(param_1 + 0x1f8) == DAT_016907d4) && (*(int *)(param_1 + 0x1fc) == DAT_016907d8))
      && ((puVar7 = DAT_016907dc, *(undefined4 **)(param_1 + 0x200) == DAT_016907dc &&
          ((((*(int *)(param_1 + 0x21c) == DAT_016907d4 &&
             (*(int *)(param_1 + 0x220) == DAT_016907d8)) &&
            (*(undefined4 **)(param_1 + 0x224) == DAT_016907dc)) &&
           ((*(int *)(param_1 + 0x210) == DAT_016907d4 &&
            (*(int *)(param_1 + 0x214) == DAT_016907d8)))))))) &&
     (*(undefined4 **)(param_1 + 0x218) == DAT_016907dc)) {
    *(undefined4 *)(param_1 + 500) = 0xffffffff;
    return (uint)puVar1 & 0xffffff00;
  }
LAB_00c53c2e: ;
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))
#define DAT_016907d8 (*(int *)GIMG(0x16907d8))
#define DAT_016907dc (*(int *)GIMG(0x16907dc))

// FUN_00c54380 @ 0x00c54380 (SporeApp(V2).c:1339894) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00c54380_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00c54491();
  extern uint LAB_00c54495();
  extern uint LAB_00c544b8();
  extern uint LAB_00c544dd();
  undefined4 stack0xffffffac;
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 unaff_ESI;
  int iVar5;
#define auStack_48 GHIDRA_FARR(uint, [3], 0x48)
#define uStack_3b GHIDRA_FVAR(undefined1, 0x3b)
#define uStack_3a GHIDRA_FVAR(undefined1, 0x3a)
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  (**(code **)(*param_1 + 0x16c))((void *)(param_1));
  iVar5 = 0;
  uVar2 = FUN_006a1250((int *)param_1[0x60],0xac10e58a,&stack0xffffffac,unaff_ESI,0);
  if ((char)uVar2 != '\0') {
    param_1[0x7d] = iVar5;
  }
  FUN_00c52580(param_1);
  iVar5 = FUN_00c45b40((int)param_1);
  if (iVar5 == 0x2ca33bdb) {
    if (param_1[0x1e] == -0x7f654fb6) {
      FUN_00ba7bd0(auStack_48);
      auStack_48[0] = 0x38;
      auStack_48[2] = 2;
      iVar5 = FUN_00c47e20(param_1,auStack_48);
      if (iVar5 != 0) {
        pvVar4 = (void *)FUN_00b3d3d0();
        FUN_0103aa00(pvVar4,iVar5);
      }
      goto LAB_00c54563;
    }
  }
  else {
    piVar3 = (int *)FUN_00c474b0(param_1,iVar5);
    if (piVar3 != (int *)0x0) {
      FUN_00c47180(param_1,piVar3);
    }
    if (param_1[0x1e] == -0x44bb766e) {
      piVar3 = param_1 + 0x87;
      iVar5 = FUN_00c45b60((int)param_1);
      FUN_00c47610(param_1,iVar5,piVar3);
    }
    iVar5 = FUN_00970b30((int)param_1);
    if (iVar5 == 0) {
      FUN_00ba7bd0(auStack_48);
      iVar5 = param_1[0x7d];
      auStack_48[0] = 0x38;
      if (iVar5 < 0x2dc6912a) {
        if (iVar5 == 0x2dc69129) {
          uStack_3a = 1;
        }
        else if (iVar5 < 0x6d5c48d) {
          if (iVar5 == 0x6d5c48c) goto LAB_00c54495;
          if (iVar5 == -0x404bb334) {
LAB_00c544b8: ;
            auStack_48[1] = 0x20;
            auStack_48[2] = 0x20;
          }
          else if (iVar5 == -0x4c4e9cb) {
            auStack_48[1] = 4;
            auStack_48[2] = 4;
          }
        }
        else {
          if (iVar5 == 0x19ec2c8b) goto LAB_00c544dd;
          if (iVar5 == 0x23da98ff) goto LAB_00c54491;
        }
      }
      else if (iVar5 < 0x736c4180) {
        if (iVar5 == 0x736c417f) {
LAB_00c54491: ;
          uStack_3a = 1;
LAB_00c54495: ;
          uStack_3b = 1;
        }
        else if (iVar5 == 0x3e994b2b) {
          auStack_48[1] = 0x10;
          auStack_48[2] = 0x10;
        }
        else if (iVar5 == 0x69412983) goto LAB_00c544b8;
      }
      else if (iVar5 == 0x7ecbe6f5) {
LAB_00c544dd: ;
        auStack_48[0] = 0x3c;
      }
      piVar3 = (int *)FUN_00c47e20(param_1,auStack_48);
      if (piVar3 == (int *)0x0) {
        uVar2 = FUN_00ba8220((int)auStack_48);
        goto LAB_00c544fe;
      }
      FUN_00c47180(param_1,piVar3);
      pvVar4 = (void *)FUN_00970b30((int)param_1);
      FUN_00b3d430();
      FUN_00bc1b10(pvVar4);
LAB_00c54563: ;
      FUN_00ba8220((int)auStack_48);
    }
  }
  iVar5 = FUN_00c52930((int)param_1);
  if ((char)iVar5 == '\0') {
    uVar2 = FUN_00c53bc0((int)param_1);
    if ((char)uVar2 == '\0') goto LAB_00c544fe;
  }
  (**(code **)(*param_1 + 0x188))((void *)(param_1));
  uVar2 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
  if ((char)uVar2 != '\0') {
    if (param_1[0x7d] == 0x69412983) {
      iVar5 = FUN_00970b30((int)param_1);
      piVar3 = (int *)FUN_00c71e30(iVar5);
      FUN_00c45250(param_1,piVar3);
    }
    FUN_00c4a0c0(param_1);
    uVar1 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
LAB_00c544fe: ;
  return uVar2 & 0xffffff00;
}
#undef auStack_48
#undef uStack_3b
#undef uStack_3a

// FUN_00c54e50 @ 0x00c54e50 (SporeApp(V2).c:1340021) [code_label]
undefined4 FUN_00c54e50(int *param_1, undefined4 *param_2)
{
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_8;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  piVar8 = (int *)(pcVar3 + 4);
  local_8 = 3.4028235e+38;
  iVar4 = FUN_00ffbe50();
  iVar4 = FUN_00a1ad60(iVar4);
  iVar7 = *(int *)(pcVar3 + 8) - *piVar8 >> 2;
  iVar9 = 0;
  if (0 < iVar7) {
    do {
      iVar1 = *(int *)(*piVar8 + iVar9 * 4);
      iVar2 = *(int *)(iVar1 + 0xa4);
      if (((*(int *)(iVar2 + 0x504) == *param_1) && (*(int *)(iVar2 + 0x508) == param_1[1])) &&
         (*(int *)(iVar2 + 0x50c) == param_1[2])) {
        pfVar5 = (float *)FUN_00c6acc0(iVar1);
        fVar12 = pfVar5[1] - *(float *)(iVar4 + 0x71c);
        fVar11 = *pfVar5 - *(float *)(iVar4 + 0x718);
        fVar10 = pfVar5[2] - *(float *)(iVar4 + 0x720);
        fVar10 = fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11;
        if (fVar10 < local_8) {
          puVar6 = (undefined4 *)FUN_00c6acc0(*(int *)(*piVar8 + iVar9 * 4));
          *param_2 = *puVar6;
          param_2[1] = puVar6[1];
          param_2[2] = puVar6[2];
          local_8 = fVar10;
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar7);
    if (local_8 != 3.4028235e+38) {
      return 1;
    }
  }
  return 0;
}

// FUN_00c54f90 @ 0x00c54f90 (SporeApp(V2).c:1340077) [ci_lift, code_label, vcall_unknown_this]
#undef DAT_016907d4
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
uint FUN_00c54f90_ghidra(void *this, float *param_1, undefined4 *param_2)
{
  extern uint LAB_00c54ff5();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float *pfVar7;
  
  piVar1 = (int *)FUN_01021080();
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)FUN_00970b30((int)this);
    piVar1 = (int *)FUN_01021260();
    if ((piVar1 != piVar2) || (*(int *)((int)this + 0x1f0) != 0)) return (uint)piVar1 & 0xffffff00;
    piVar1 = *(int **)((int)this + 500);
    if ((int)piVar1 < 0x3e994b2c) {
      if (piVar1 != (int *)0x3e994b2b) {
        if (piVar1 != (int *)0xfb3b1635) {
          if (piVar1 == (int *)0x6d5c48c) {
            uVar3 = FUN_00c52f20((uint *)((int)this + 0x250),param_2);
            return uVar3;
          }
          if (piVar1 == (int *)0x2dc69129) goto LAB_00c54ff5;
          return (uint)piVar1 & 0xffffff00;
        }
        pvVar4 = (void *)FUN_00b3d300();
        piVar1 = (int *)FUN_00acd9d0(pvVar4);
        if (*piVar1 == piVar1[1]) return (uint)piVar1 & 0xffffff00;
        puVar5 = (undefined4 *)FUN_00c52f80(piVar1,param_1);
        piVar1 = FUN_00572660(&param_1,puVar5);
        pfVar7 = param_1;
        if (param_1 == (float *)0x0) return (uint)piVar1 & 0xffffff00;
        puVar5 = (undefined4 *)(**(code **)((int)param_1[0x48] + 0x2c))();
        goto LAB_00c55100;
      }
    }
    else if (piVar1 != (int *)0x69412983) {
      if (piVar1 == (int *)0x736c417f) {
        uVar6 = FUN_005f78f0((int *)((int)this + 0x210),&DAT_016907d4);
        if ((char)uVar6 != '\0') {
          uVar3 = FUN_00c52f20((uint *)((int)this + 0x250),param_2);
          return uVar3;
        }
LAB_00c54ff5: ;
        uVar3 = FUN_00c54e50((int *)((int)this + 0x21c),param_2);
        return uVar3;
      }
      return (uint)piVar1 & 0xffffff00;
    }
    pvVar4 = (void *)FUN_00b3d300();
    piVar1 = (int *)FUN_00ace2c0(pvVar4);
    if (*piVar1 != piVar1[1]) {
      puVar5 = (undefined4 *)FUN_00ac9dd0(piVar1,param_1);
      piVar1 = FUN_00572660(&param_1,puVar5);
      pfVar7 = param_1;
      if (param_1 != (float *)0x0) {
        puVar5 = (undefined4 *)(**(code **)((int)param_1[0x48] + 0x2c))();
LAB_00c55100: ;
        *param_2 = *puVar5;
        param_2[1] = puVar5[1];
        param_2[2] = puVar5[2];
        uVar6 = (**(code **)((int)*pfVar7 + 4))();
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}
#undef DAT_016907d4
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))

// FUN_00c55130 @ 0x00c55130 (SporeApp(V2).c:1340151)
undefined4 * FUN_00c55130(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  *param_1 = &PTR_FUN_0146ea50;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146ea40;
  return param_1;
}

// FUN_00c55290 @ 0x00c55290 (SporeApp(V2).c:1340167) [vcall_this]
void FUN_00c55290(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x43f2590);
  return;
}

// FUN_00c552b0 @ 0x00c552b0 (SporeApp(V2).c:1340177) [vcall_this]
void FUN_00c552b0(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x43f2590);
  return;
}

// FUN_00c552d0 @ 0x00c552d0 (SporeApp(V2).c:1340187) [ci_lift]
void FUN_00c552d0_ghidra(int *param_1)
{
  int iVar1;
  bool bVar2;
  
  bVar2 = FUN_00c44c80((int)param_1);
  if (bVar2) {
    iVar1 = param_1[0x7c];
    if (iVar1 == 0) {
      FUN_00c487d0(param_1);
    }
    else {
      if (iVar1 == 1) {
        FUN_00c487d0(param_1);
        return;
      }
      if (iVar1 == 2) {
        FUN_00c487d0(param_1);
        return;
      }
    }
  }
  return;
}

// FUN_00c55330 @ 0x00c55330 (SporeApp(V2).c:1340215) [ci_lift]
void FUN_00c55330_ghidra(int *param_1)
{
  int iVar1;
  bool bVar2;
  
  bVar2 = FUN_00c44c80((int)param_1);
  if (bVar2) {
    iVar1 = param_1[0x7c];
    if (iVar1 == 0) {
      FUN_00c487d0(param_1);
    }
    else {
      if (iVar1 == 1) {
        FUN_00c487d0(param_1);
        return;
      }
      if (iVar1 == 2) {
        FUN_00c487d0(param_1);
        return;
      }
    }
  }
  return;
}

// FUN_00c55500 @ 0x00c55500 (SporeApp(V2).c:1340243) [vcall_this]
void FUN_00c55500(int *param_1)
{
  if (param_1[0x7c] != 2) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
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

// FUN_00c555d0 @ 0x00c555d0 (SporeApp(V2).c:1340261) [code_label, vcall_this]
void FUN_00c555d0(void *this, uint param_1, int param_2)
{
  extern uint LAB_00c55645();
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  
  if (param_1 == 0x43f2590) {
    iVar1 = *(int *)(param_2 + 8);
    iVar4 = FUN_01021260();
    if (iVar4 != 0) {
      cVar2 = (**(code **)(*(int *)((int)this + -0x34) + 0xf8))((void *)((int)this + -0x34));
      if (cVar2 == '\0') {
        if (*(char *)((int)this + 0x1c8) == '\0') {
          *(int *)((int)this + 0x1c4) = *(int *)((int)this + 0x1c4) + 1;
          if (*(int *)((int)this + 0x1c4) < *(int *)((int)this + 0x1c0)) goto LAB_00c55645;
        }
        else {
          bVar3 = FUN_00c308b0(iVar1);
          if (!bVar3) goto LAB_00c55645;
        }
        piVar5 = (int *)FUN_01021260();
        FUN_00c45cf0((int *)((int)this + -0x34),piVar5);
        FUN_00c55500((int *)((int)this + -0x34));
      }
    }
  }
LAB_00c55645: ;
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}

// FUN_00c557c0 @ 0x00c557c0 (SporeApp(V2).c:1340297) [vcall_this]
undefined4 FUN_00c557c0(int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00c45b40((int)param_1);
  piVar2 = (int *)FUN_00c474b0(param_1,iVar1);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  FUN_00c47180(param_1,piVar2);
  uVar3 = (**(code **)(*param_1 + 0x18c))((void *)(param_1));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00c557f0 @ 0x00c557f0 (SporeApp(V2).c:1340316)
void FUN_00c557f0(int *param_1)
{
  FUN_00c5ab80(param_1);
  param_1[0x8d] = 0;
  return;
}

// FUN_00c55810 @ 0x00c55810 (SporeApp(V2).c:1340326) [vcall_this]
void FUN_00c55810(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  uint *puVar7;
  undefined4 uVar8;
  void *pvVar9;
  
  if (*(int *)(param_1 + 0x234) != 0) {
    uVar2 = FUN_00c4bd60(*(int *)(param_1 + 0x234));
    piVar1 = *(int **)(param_1 + 0x234);
    pvVar9 = (void *)(param_1 + 0x240);
    *(undefined4 *)(param_1 + 0x238) = uVar2;
    uVar8 = *(undefined4 *)(param_1 + 0x78);
    iVar3 = (**(code **)(*piVar1 + 0x1b8))((void *)(piVar1));
    iVar4 = (**(code **)(*piVar1 + 0x1b4))((void *)(piVar1));
    iVar5 = (**(code **)(*piVar1 + 0x1b0))((void *)(piVar1));
    puVar7 = (uint *)(param_1 + 0x170);
    pvVar6 = (void *)FUN_00401090();
    pvVar6 = FUN_004df550(pvVar6,puVar7);
    FUN_00feff80((int)pvVar6,iVar5,iVar4,iVar3,uVar8,uVar2,pvVar9);
  }
  return;
}

// FUN_00c55890 @ 0x00c55890 (SporeApp(V2).c:1340358) [vcall_this]
void FUN_00c55890(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489760);
  return;
}

// FUN_00c558c0 @ 0x00c558c0 (SporeApp(V2).c:1340369) [vcall_this]
void FUN_00c558c0(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489760);
  return;
}

// FUN_00c55920 @ 0x00c55920 (SporeApp(V2).c:1340380) [ci_lift]
void FUN_00c55920_ghidra(int *param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  uint uVar5;
  
  FUN_00c59e20(param_1);
  uVar5 = param_1[0x1e];
  pvVar1 = (void *)FUN_00feb9f0();
  FUN_00fede60(pvVar1,uVar5);
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  if (piVar3 != (int *)0x0) {
    FUN_00ff46e0();
    FUN_00ff4310(piVar3);
  }
  uVar4 = 1;
  pvVar1 = (void *)FUN_00feb9f0();
  SP_cGameCameraController_SetUIRotateL(pvVar1,uVar4);
  return;
}

// FUN_00c55970 @ 0x00c55970 (SporeApp(V2).c:1340407) [ci_lift]
void FUN_00c55970_ghidra(int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  uint uVar5;
  
  FUN_00c468b0(param_1);
  uVar5 = *(uint *)(param_1 + 0x78);
  pvVar1 = (void *)FUN_00feb9f0();
  FUN_00fede60(pvVar1,uVar5);
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  if (piVar3 != (int *)0x0) {
    FUN_00ff46e0();
    FUN_00ff4310(piVar3);
  }
  uVar4 = 1;
  pvVar1 = (void *)FUN_00feb9f0();
  SP_cGameCameraController_SetUIRotateL(pvVar1,uVar4);
  return;
}

// FUN_00c559c0 @ 0x00c559c0 (SporeApp(V2).c:1340434) [vcall_this]
undefined4 FUN_00c559c0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2afd27e);
    return uVar1;
  }
  return 0;
}

// FUN_00c559e0 @ 0x00c559e0 (SporeApp(V2).c:1340448) [vcall_this]
int FUN_00c559e0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2;
  if (0 < iVar4) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x1f0) + iVar3 * 4);
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2f9998c), iVar2 != 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return 0;
}

// FUN_00c55a30 @ 0x00c55a30 (SporeApp(V2).c:1340472) [vcall_this]
int FUN_00c55a30(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2;
  if (0 < iVar4) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x1f0) + iVar3 * 4);
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2afd27e), iVar2 != 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return 0;
}

// FUN_00c55b80 @ 0x00c55b80 (SporeApp(V2).c:1340496)
undefined4 FUN_00c55b80(int param_1)
{
  int iVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  char cVar9;
  uint *puVar10;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x16c) = 0;
  puVar8 = (uint *)(param_1 + 0x170);
  *puVar8 = DAT_01690de4;
  *(undefined4 *)(param_1 + 0x174) = DAT_01690de8;
  *(undefined4 *)(param_1 + 0x178) = DAT_01690dec;
  iVar3 = FUN_00970b30(param_1);
  iVar3 = *(int *)(iVar3 + 0x13c);
  iVar1 = (*(int *)(iVar3 + 0xd4) - *(int *)(iVar3 + 0xd0)) / 0xc;
  local_8 = 0;
  if (0 < iVar1) {
    local_c = 0;
    do {
      puVar4 = (uint *)(*(int *)(iVar3 + 0xd0) + local_c);
      puVar10 = puVar4;
      pvVar5 = (void *)FUN_00970b30(param_1);
      cVar2 = FUN_00c73ea0(pvVar5,puVar10);
      if (cVar2 == '\0') {
        pvVar5 = (void *)FUN_00401090();
        pvVar5 = FUN_004df550(pvVar5,puVar4);
        *(void **)(param_1 + 0x16c) = pvVar5;
        break;
      }
      local_c = local_c + 0xc;
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  iVar3 = *(int *)(param_1 + 0x16c);
  if (iVar3 != 0) {
    *puVar8 = *(uint *)(iVar3 + 0x504);
    *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(iVar3 + 0x508);
    uVar7 = *(undefined4 *)(iVar3 + 0x50c);
    *(undefined4 *)(param_1 + 0x178) = uVar7;
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  uVar6 = FUN_00c46790(param_1);
  if ((char)uVar6 == '\0') {
    return uVar6 & 0xffffff00;
  }
  cVar9 = '\0';
  cVar2 = '\0';
  pvVar5 = (void *)FUN_00970b30(param_1);
  uVar7 = FUN_00c74690(pvVar5,puVar8,cVar2,cVar9);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}

// FUN_00c55ca0 @ 0x00c55ca0 (SporeApp(V2).c:1340559) [vcall_this]
void FUN_00c55ca0(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 0) {
    iVar1 = FUN_00970b30(param_1);
    iVar2 = FUN_01021260();
    if (iVar2 == iVar1) {
      if (*(int *)(param_1 + 0x240) == *(int *)(param_1 + 0x244)) {
        FUN_00c55810(param_1);
      }
      iVar1 = 0;
      for (piVar5 = *(int **)(param_1 + 0x240); piVar5 != *(int **)(param_1 + 0x244);
          piVar5 = piVar5 + 1) {
        for (piVar3 = *(int **)(*piVar5 + 0x40); piVar3 != *(int **)(*piVar5 + 0x44);
            piVar3 = piVar3 + 1) {
          if ((*(char *)(*piVar3 + 0xb62) != '\0') && (*(char *)(*piVar3 + 0xb5e) == '\0')) {
            iVar1 = iVar1 + 1;
          }
        }
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 0x234) + 0x1b0))((void *)(*(int *)(param_1 + 0x234)));
      if ((iVar1 < iVar2) && (*(int *)(param_1 + 0x240) != *(int *)(param_1 + 0x244))) {
        iVar1 = FUN_00a68fb0(&DAT_01601760,
                             *(int *)(param_1 + 0x244) - *(int *)(param_1 + 0x240) >> 2);
        piVar5 = *(int **)(*(int *)(param_1 + 0x240) + iVar1 * 4);
        uVar4 = FUN_00c4bd60(*(int *)(param_1 + 0x234));
        FUN_00fefbb0(*(int *)(param_1 + 0x16c),piVar5,1,*(undefined4 *)(param_1 + 0x78),uVar4);
      }
    }
  }
  return;
}

// FUN_00c55de0 @ 0x00c55de0 (SporeApp(V2).c:1340601) [ci_lift, vcall_this]
void FUN_00c55de0_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)FUN_00c55a30((int)param_1);
  piVar3 = (int *)FUN_00c59d90((int)param_1);
  if (piVar3 == piVar2) {
    cVar1 = (**(code **)(*piVar2 + 0xf8))((void *)(piVar2));
    if (cVar1 == '\0') {
      if (piVar2[0x7c] == 1) {
        FUN_00c487d0(param_1);
        return;
      }
      FUN_00c487d0(param_1);
      return;
    }
  }
  FUN_00c5a260(param_1);
  return;
}

// FUN_00c55e50 @ 0x00c55e50 (SporeApp(V2).c:1340627) [ci_lift, vcall_this]
void FUN_00c55e50_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)FUN_00c55a30((int)param_1);
  piVar3 = (int *)FUN_00c59d90((int)param_1);
  if (piVar3 == piVar2) {
    cVar1 = (**(code **)(*piVar2 + 0xf8))((void *)(piVar2));
    if (cVar1 == '\0') {
      if (piVar2[0x7c] == 1) {
        FUN_00c487d0(param_1);
        return;
      }
      FUN_00c487d0(param_1);
      return;
    }
  }
  FUN_00c5a390(param_1);
  return;
}

// FUN_00c55ec0 @ 0x00c55ec0 (SporeApp(V2).c:1340653)
uint FUN_00c55ec0(int *param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00c5a990(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  iVar2 = FUN_00c559e0((int)param_1);
  param_1[0x8d] = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}

// FUN_00c55ef0 @ 0x00c55ef0 (SporeApp(V2).c:1340670)
void FUN_00c55ef0(int *param_1)
{
  int iVar1;
  
  FUN_00c466d0(param_1);
  iVar1 = FUN_00c559e0((int)param_1);
  param_1[0x8d] = iVar1;
  return;
}

// FUN_00c55f10 @ 0x00c55f10 (SporeApp(V2).c:1340683)
undefined4 * FUN_00c55f10(undefined4 *param_1)
{
  FUN_00c5ad40(param_1);
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  *param_1 = &PTR_FUN_0146eca0;
  param_1[1] = &PTR_LAB_0146ec90;
  param_1[0xd] = &PTR_LAB_0146ec80;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  return param_1;
}

// FUN_00c55fc0 @ 0x00c55fc0 (SporeApp(V2).c:1340702)
undefined4 * FUN_00c55fc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0146eca0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146ec90;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_0146ec80;
  FUN_00ae6970((int *)((int)this + 0x240));
  FUN_00c5a7d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c56000 @ 0x00c56000 (SporeApp(V2).c:1340718)
void FUN_00c56000(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *this_00;
  
  FUN_00b3d300();
  piVar1 = *(int **)(param_1 + 0x244);
  for (piVar5 = *(int **)(param_1 + 0x240); piVar5 != piVar1; piVar5 = piVar5 + 1) {
    iVar2 = *piVar5;
    iVar7 = *(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40) >> 2;
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        this_00 = *(int **)(*(int *)(iVar2 + 0x40) + iVar6 * 4);
        if ((this_00 != (int *)0x0) &&
           (iVar3 = *(int *)(param_1 + 0x24), iVar4 = FUN_00c03180((int)this_00), iVar4 == iVar3)) {
          FUN_00c17350(this_00,*(undefined4 *)(param_1 + 0x238),1);
          this = (void *)FUN_00b3d480();
          FUN_00aca360(this,this_00);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  FUN_00e25bd0((undefined4 *)(param_1 + 0x240),*(int **)(param_1 + 0x240),*(int **)(param_1 + 0x244)
              );
  return;
}

// FUN_00c560c0 @ 0x00c560c0 (SporeApp(V2).c:1340757)
void FUN_00c560c0(void *this, uint param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0x2489760) {
    iVar1 = FUN_00970b30((int)this + -0x34);
    iVar2 = FUN_01021260();
    if (iVar2 == iVar1) {
      iVar1 = FUN_01021080();
      if (iVar1 == 0) {
        FUN_00c56000((int)this + -0x34);
      }
    }
  }
  else if (param_1 == 0x5e37a53) {
    iVar1 = FUN_00970b30((int)this + -0x34);
    iVar2 = FUN_01021260();
    if (iVar2 == iVar1) {
      iVar1 = FUN_01021080();
      if ((iVar1 == 0) && (0 < *(int *)((int)this + 0x1d0))) {
        FUN_00c55810((int)this + -0x34);
        FUN_00c4a6b0(this,0x5e37a53,param_2);
        return;
      }
    }
  }
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}

// FUN_00c56160 @ 0x00c56160 (SporeApp(V2).c:1340791)
void FUN_00c56160(int *param_1)
{
  FUN_00c46590(param_1);
  FUN_00c56000((int)param_1);
  return;
}

// FUN_00c56170 @ 0x00c56170 (SporeApp(V2).c:1340801) [vcall_this]
void FUN_00c56170(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_00c59d90(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2f9998c);
    if (iVar2 != 0) {
      iVar2 = FUN_00970b30(param_1);
      iVar3 = FUN_01021260();
      if (iVar3 == iVar2) {
        iVar2 = FUN_01021080();
        if (iVar2 == 0) {
          FUN_00c56000(param_1);
          return;
        }
      }
    }
  }
  return;
}

// FUN_00c56260 @ 0x00c56260 (SporeApp(V2).c:1340828)
void FUN_00c56260(int *param_1)
{
  void *this;
  uint uVar1;
  uint uVar2;
  
  if ((void *)param_1[0x27] != (void *)0x0) {
    FUN_00c71430((void *)param_1[0x27],3,'\0');
    *(char *)(param_1[0x27] + 0x1b8) = *(char *)(param_1[0x27] + 0x1b8) + -1;
  }
  uVar1 = param_1[0x7d];
  if (uVar1 != 0) {
    uVar2 = 1;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(this,uVar1,uVar2);
  }
  FUN_00c49f90(param_1);
  return;
}

// FUN_00c562b0 @ 0x00c562b0 (SporeApp(V2).c:1340854) [ci_lift]
void FUN_00c562b0_ghidra(int *param_1)
{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  short *local_10;
  
  uVar4 = param_1[0x7d];
  uVar5 = 1;
  pvVar1 = (void *)FUN_00b3d3e0();
  FUN_00dd6d10(pvVar1,uVar4,uVar5);
  param_1[0x7d] = 0;
  local_10 = (short *)&_Src_01667bac;
  FUN_00c487d0(param_1);
  uVar3 = 0x131a9f54;
  uVar2 = 0xcc0a183b;
  pvVar1 = (void *)FUN_00b3d3e0();
  uVar5 = FUN_00dd8640(pvVar1,uVar2,uVar3);
  uVar4 = uVar5;
  pvVar1 = (void *)FUN_00b3d3e0();
  FUN_00dd6df0(pvVar1,uVar4,local_10);
  pvVar1 = (void *)FUN_00b3d3e0();
  FUN_00dd67d0(pvVar1,uVar5);
  return;
}

// FUN_00c568d0 @ 0x00c568d0 (SporeApp(V2).c:1340888) [ci_lift]
void FUN_00c568d0_ghidra(int *param_1)
{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short *local_10;
  
  local_10 = (short *)&_Src_01667bac;
  FUN_00c487d0(param_1);
  uVar5 = 0x131a9f54;
  uVar4 = 0xcc0a183b;
  pvVar1 = (void *)FUN_00b3d3e0();
  uVar2 = FUN_00dd8640(pvVar1,uVar4,uVar5);
  pvVar1 = (void *)FUN_00b3d3e0();
  FUN_00dd6df0(pvVar1,uVar2,local_10);
  iVar3 = FUN_00970b30((int)param_1);
  *(char *)(iVar3 + 0x1b8) = *(char *)(iVar3 + 0x1b8) + -1;
  FUN_00c46b80(param_1);
  return;
}

// FUN_00c56970 @ 0x00c56970 (SporeApp(V2).c:1340914)
undefined4 * FUN_00c56970(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *param_1 = &PTR_FUN_0146ef40;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146ef2c;
  return param_1;
}

// FUN_00c56ac0 @ 0x00c56ac0 (SporeApp(V2).c:1340928) [ci_lift]
undefined4 FUN_00c56ac0_ghidra(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  uVar1 = FUN_00c4a0c0(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00c56ae0 @ 0x00c56ae0 (SporeApp(V2).c:1340943) [vcall_this]
void FUN_00c56ae0(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x5fa2448);
  return;
}

// FUN_00c56b00 @ 0x00c56b00 (SporeApp(V2).c:1340953) [vcall_this]
void FUN_00c56b00(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x5fa2448);
  return;
}

// FUN_00c56bd0 @ 0x00c56bd0 (SporeApp(V2).c:1340963) [ci_lift, vcall_this]
void FUN_00c56bd0_ghidra(void *this, int *param_1)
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

// FUN_00c56d30 @ 0x00c56d30 (SporeApp(V2).c:1340985) [vcall_this]
void FUN_00c56d30(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  return;
}

// FUN_00c56d60 @ 0x00c56d60 (SporeApp(V2).c:1340996) [vcall_this]
void FUN_00c56d60(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248975f);
  return;
}

// FUN_00c56d90 @ 0x00c56d90 (SporeApp(V2).c:1341007) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00c56d90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  piVar1 = (int *)PropertyManager();
  uVar2 = *(undefined4 *)(param_1 + 0x230);
  piVar3 = (int *)0x37d494e;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), uVar2,0x37d494e,&local_4);
  return (undefined4)FUN_006a1360(piVar3,0x3068d95d,param_1 + 0x23c,uVar2,piVar3);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00c56de0 @ 0x00c56de0 (SporeApp(V2).c:1341026) [vcall_this]
int * FUN_00c56de0(int *param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)(param_2 + 1),1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)(param_2 + 2),1,0);
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x3275872,param_2,0);
  return param_1;
}

// FUN_00c56e60 @ 0x00c56e60 (SporeApp(V2).c:1341048) [vcall_this]
int * FUN_00c56e60(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = param_2;
  param_1 = (int *)param_2[1];
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_1,1,0);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  param_1 = (int *)piVar3[2];
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_1,1,0);
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1 + 0xd4);
    return piVar2;
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0);
  return piVar2;
}

// FUN_00c56fe0 @ 0x00c56fe0 (SporeApp(V2).c:1341077) [code_label, regvars, vcall_this]
undefined4 FUN_00c56fe0(int param_1)
{
  uint *in_EAX;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    in_EAX = (uint *)(**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), 0x781900a6);
    uVar4 = (ushort)in_EAX[4] & 0x30;
    if (uVar4 == 0) {
      if (*(short *)((int)in_EAX + 0x12) == 0) return (uint)in_EAX & 0xffffff00;
      uVar3 = 1;
    }
    else {
      uVar3 = in_EAX[2];
      if ((int)uVar3 < 1) return (uint)in_EAX & 0xffffff00;
    }
    if (uVar4 == 0) {
      uVar5 = -(uint)(*(short *)((int)in_EAX + 0x12) != 0) & (uint)in_EAX;
    }
    else {
      uVar5 = *in_EAX;
    }
    iVar1 = FUN_00a68fb0(&DAT_01601760,uVar3);
    *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(uVar5 + iVar1 * 0xc);
    *(undefined4 *)(param_1 + 0x234) = 0;
    *(undefined4 *)(param_1 + 0x238) = 0;
    uVar2 = FUN_00c56d90(param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00c570e0 @ 0x00c570e0 (SporeApp(V2).c:1341117)
int FUN_00c570e0(void *this, int param_1)
{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (*(int *)((int)this + 0x1f8) - *(int *)((int)this + 500)) / 0xc;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 500);
    do {
      if (*piVar3 == param_1) {
        return CONCAT31(uVar2,1);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar4 < iVar1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00c57130 @ 0x00c57130 (SporeApp(V2).c:1341143)
int * FUN_00c57130(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (*(int *)((int)this + 0x20c) - *(int *)((int)this + 0x208)) / 0x14;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x208);
    do {
      if (*piVar3 == param_1) {
        return *(int **)((int)this + 0x208) + iVar2 * 5;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar2 < iVar1);
  }
  return (int *)0x0;
}

// FUN_00c57180 @ 0x00c57180 (SporeApp(V2).c:1341167)
int FUN_00c57180(int param_1)
{
  int iVar1;
  uint3 uVar2;
  char *pcVar3;
  int iVar4;
  
  iVar1 = (*(int *)(param_1 + 0x20c) - *(int *)(param_1 + 0x208)) / 0x14;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    pcVar3 = (char *)(*(int *)(param_1 + 0x208) + 0x10);
    do {
      if (*pcVar3 == '\0') {
        return (uint)uVar2 << 8;
      }
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 0x14;
    } while (iVar4 < iVar1);
  }
  return CONCAT31(uVar2,1);
}

// FUN_00c571d0 @ 0x00c571d0 (SporeApp(V2).c:1341193) [ci_lift, frame]
uint FUN_00c571d0_ghidra(void *this, int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = *(int *)((int)this + 0x1f8) - *(int *)((int)this + 500);
  uVar3 = iVar4 * 0x2aaaaaab;
  iVar4 = iVar4 / 0xc;
  iVar5 = 0;
  if (0 < iVar4) {
    iVar6 = 0;
    do {
      uVar3 = *(uint *)((int)this + 500);
      if (*(int *)(iVar6 + uVar3) == param_1) {
        local_4 = *(int *)(iVar6 + uVar3 + 4) - *(int *)(iVar6 + uVar3 + 8);
        piVar2 = &param_2;
        if (local_4 <= param_2) {
          piVar2 = &local_4;
        }
        iVar1 = *piVar2;
        piVar2 = (int *)(iVar6 + uVar3 + 8);
        *piVar2 = *piVar2 + iVar1;
        if (param_3 != (int *)0x0) {
          *param_3 = iVar1;
        }
        uVar3 = iVar6 + *(int *)((int)this + 500);
        if (*(int *)(uVar3 + 4) <= *(int *)(uVar3 + 8)) {
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iVar5 < iVar4);
  }
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_00c57270 @ 0x00c57270 (SporeApp(V2).c:1341238)
int FUN_00c57270(int param_1)
{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (*(int *)(param_1 + 0x1f8) - *(int *)(param_1 + 500)) / 0xc;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)(param_1 + 500) + 4);
    do {
      if (piVar3[1] != *piVar3) {
        return (uint)uVar2 << 8;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar4 < iVar1);
  }
  return CONCAT31(uVar2,1);
}

// FUN_00c572c0 @ 0x00c572c0 (SporeApp(V2).c:1341264)
int FUN_00c572c0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (*(int *)((int)this + 0x1f8) - *(int *)((int)this + 500)) / 0xc;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 500);
    do {
      if (param_1 == *piVar3) {
        iVar1 = *(int *)((int)this + 500) + iVar2 * 0xc;
        return *(int *)(iVar1 + 4) - *(int *)(iVar1 + 8);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar2 < iVar1);
  }
  return 0;
}

// FUN_00c57570 @ 0x00c57570 (SporeApp(V2).c:1341289) [vcall_this]
void FUN_00c57570(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0xc);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar4[1];
  for (piVar4 = (int *)*piVar4; piVar4 != piVar3; piVar4 = piVar4 + 3) {
    FUN_00c56e60(param_1,piVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00c575dc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c575e0 @ 0x00c575e0 (SporeApp(V2).c:1341316) [vcall_this]
void FUN_00c575e0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = param_2;
  iVar4 = param_2[1];
  iVar1 = *param_2;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar4 - iVar1) / 0x14);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_2,1,0);
  piVar2 = (int *)piVar5[1];
  for (piVar5 = (int *)*piVar5; piVar5 != piVar2; piVar5 = piVar5 + 5) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    iVar4 = piVar5[4];
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),(char)iVar4 != '\0');
    FUN_0093a9a0(piVar3,&param_2,1);
    if (*piVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar5 + 0xd4;
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), iVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00c5768c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c57690 @ 0x00c57690 (SporeApp(V2).c:1341355) [vcall_this]
int * FUN_00c57690(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(char *)((int)this + 0x10) = (char)param_1[4];
  return this;
}

// FUN_00c576d0 @ 0x00c576d0 (SporeApp(V2).c:1341374) [vcall_this]
int * FUN_00c576d0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  return this;
}

// FUN_00c57720 @ 0x00c57720 (SporeApp(V2).c:1341398) [vcall_this]
int * FUN_00c57720(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(char *)((int)this + 0x10) = (char)param_1[4];
  return this;
}

// FUN_00c57780 @ 0x00c57780 (SporeApp(V2).c:1341424) [vcall_this]
int * FUN_00c57780(int *param_1, int *param_2, int *param_3)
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
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c577d0 @ 0x00c577d0 (SporeApp(V2).c:1341450) [vcall_this]
int FUN_00c577d0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 0xc0))((void *)(*param_1));
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c57810 @ 0x00c57810 (SporeApp(V2).c:1341468) [vcall_this]
int * FUN_00c57810(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    piVar3 = param_3 + 3;
    piVar2 = param_1 + 3;
    do {
      if (param_3 != (int *)0x0) {
        piVar1 = (int *)*param_1;
        *param_3 = (int)piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        }
        piVar3[-2] = piVar2[-2];
        piVar3[-1] = piVar2[-1];
        *piVar3 = *piVar2;
        *(char *)(piVar3 + 1) = (char)piVar2[1];
      }
      param_1 = param_1 + 5;
      piVar2 = piVar2 + 5;
      param_3 = param_3 + 5;
      piVar3 = piVar3 + 5;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00c57880 @ 0x00c57880 (SporeApp(V2).c:1341502) [vcall_this]
int FUN_00c57880(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 0xc0))((void *)(*param_1));
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c578c0 @ 0x00c578c0 (SporeApp(V2).c:1341520) [vcall_this]
int * FUN_00c578c0(int *param_1, int *param_2, int *param_3)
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
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c57930 @ 0x00c57930 (SporeApp(V2).c:1341551) [vcall_this]
int * FUN_00c57930(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0xc);
    piVar2 = (int *)param_3[-3];
    iVar3 = param_2 + -0xc;
    piVar4 = param_3 + -3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    param_3[-2] = *(int *)(param_2 + -8);
    param_3[-1] = *(int *)(param_2 + -4);
    param_2 = iVar3;
    param_3 = piVar4;
  } while (iVar3 != param_1);
  return piVar4;
}

// FUN_00c579a0 @ 0x00c579a0 (SporeApp(V2).c:1341586) [vcall_this]
int * FUN_00c579a0(int *param_1, int *param_2, int *param_3)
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
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    *(char *)(param_3 + 4) = (char)param_1[4];
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c57a10 @ 0x00c57a10 (SporeApp(V2).c:1341619) [vcall_this]
int * FUN_00c57a10(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0x14);
    piVar2 = (int *)param_3[-5];
    iVar4 = param_2 + -0x14;
    piVar3 = param_3 + -5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    param_3[-4] = *(int *)(param_2 + -0x10);
    param_3[-3] = *(int *)(param_2 + -0xc);
    param_3[-2] = *(int *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// FUN_00c57ad0 @ 0x00c57ad0 (SporeApp(V2).c:1341675) [ci_lift, frame, vcall_this]
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(undefined4 *)GIMG(0x16919b8))
#define DAT_016919bc (*(undefined4 *)GIMG(0x16919bc))
#define DAT_016919c0 (*(undefined4 *)GIMG(0x16919c0))
void FUN_00c57ad0_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined2, 0x1c)
#define local_1a GHIDRA_FVAR(undefined1, 0x1a)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if (param_1 == 0x248975f) {
    piVar8 = FUN_00c57130((void *)((int)this + -0x34),*(int *)(param_2 + 0x10));
    if ((piVar8 != (int *)0x0) && ((char)piVar8[4] == '\0')) {
      iVar2 = FUN_01002bd0();
      iVar2 = FUN_00b1fdb0(iVar2);
      if (iVar2 != 0) {
        local_2c = *(undefined4 *)((int)this + 0x1fc);
        local_28 = piVar8[1];
        local_24 = piVar8[2];
        local_20 = piVar8[3];
        local_1c = 1;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0x28;
        local_1a = 5;
        local_18 = 0;
        local_14 = 0;
        pvVar6 = FUN_00ff5d20();
        if (pvVar6 == (void *)0x0) {
          piVar8[1] = DAT_016919b8;
          piVar8[2] = DAT_016919bc;
          iVar2 = DAT_016919c0;
        }
        else {
          piVar3 = (int *)(**(code **)(*(int *)((int)pvVar6 + 0x34) + 0x2c))((void *)((int)pvVar6 + 0x34));
          piVar8[1] = *piVar3;
          piVar8[2] = piVar3[1];
          iVar2 = piVar3[2];
        }
        piVar8[3] = iVar2;
      }
    }
  }
  else if (param_1 == 0x3029f11) {
    iVar2 = FUN_01021260();
    piVar8 = (int *)((int)this + -0x34);
    piVar3 = FUN_00c57130(piVar8,iVar2);
    if ((piVar3 != (int *)0x0) && (*(int **)(param_2 + 8) != (int *)0x0)) {
      iVar2 = (**(code **)(**(int **)(param_2 + 8) + 8))((void *)(*(int *)(param_2 + 8)), 0x2dd8c33);
      if (iVar2 != 0) {
        iStack_38 = *(int *)(iVar2 + 0x64c);
        uStack_34 = *(undefined4 *)(iVar2 + 0x650);
        uStack_30 = *(undefined4 *)(iVar2 + 0x654);
        cVar1 = FUN_004eb930(&iStack_38,(int *)((int)this + 0x1fc));
        if (cVar1 != '\0') {
          *(undefined1 *)(piVar3 + 4) = 1;
          piVar3[1] = DAT_016919b8;
          piVar3[2] = DAT_016919bc;
          piVar3[3] = DAT_016919c0;
          iVar2 = **(int **)((int)this + 0x1c0);
          iVar4 = FUN_00c71e30(iVar2);
          iVar11 = -1;
          iVar7 = *(int *)(iVar4 + 0x84);
          iVar10 = -1;
          piVar3 = piVar8;
          iVar5 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
          pvVar6 = (void *)FUN_00b3d4a0();
          iVar7 = FUN_00ae93f0(pvVar6,iVar7,iVar5,(int)piVar3,iVar10,iVar11);
          if (iVar7 == 0) {
            iVar2 = *(int *)(iVar2 + 0x13c);
            piVar3 = *(int **)(iVar4 + 0x84);
            iVar10 = 0x29cc3817;
            piVar9 = piVar8;
            iVar4 = iVar7;
            iVar5 = (**(code **)(*piVar8 + 0xa4))((void *)(piVar8));
            iVar2 = XML_GetIdAttributeIndex_08d0e0(iVar2);
            pvVar6 = (void *)FUN_00b3d4a0();
            thunk_FUN_00aeb160(pvVar6,piVar3,iVar2,iVar5,iVar10,piVar9,iVar7,iVar4);
          }
          FUN_00c47d80((int)piVar8);
        }
      }
    }
  }
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}
#undef iStack_38
#undef uStack_34
#undef uStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_1a
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(int *)GIMG(0x16919b8))
#define DAT_016919bc (*(int *)GIMG(0x16919bc))
#define DAT_016919c0 (*(int *)GIMG(0x16919c0))

// FUN_00c57d00 @ 0x00c57d00 (SporeApp(V2).c:1341786) [ci_lift, regvars, vcall_this]
undefined4 FUN_00c57d00_ghidra(void *this, int param_1, int *param_2)
{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_retaddr;
  int **ppiVar5;
  
  iVar1 = (**(code **)(*(int *)this + 0x60))((void *)(this));
  if ((iVar1 == 3) && (*(int *)((int)this + 0x1f0) == 0)) {
    piVar4 = param_2;
    pvVar2 = (void *)FUN_00b3d2a0();
    piVar3 = (int *)FUN_00ba6dc0(pvVar2,(uint)piVar4);
    piVar4 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar4 = piVar3;
    }
    ppiVar5 = &param_2;
    param_2 = (int *)0x0;
    piVar3 = piVar4;
    pvVar2 = (void *)FUN_00b3d2a0();
    FUN_00bb59b0(pvVar2,piVar3,(int *)ppiVar5);
    piVar3 = param_2;
    if ((piVar4 == *(int **)(*(int *)((int)this + 0x9c) + 0x13c)) &&
       (param_1 == *(int *)((int)this + 0x8c))) {
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 0xc0))((void *)(param_2));
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      return 0xb6a7851e;
    }
    iVar1 = FUN_00c570e0(this,(int)param_2);
    if ((char)iVar1 != '\0') {
      iVar1 = FUN_01002bd0();
      piVar3 = (int *)FUN_00a1ad60(iVar1);
      iVar1 = (**(code **)(*piVar3 + 100))((void *)(piVar3), 5,(int)this + 0x230);
      if (iVar1 != -1) {
        if (unaff_retaddr != (int *)0x0) {
          (**(code **)(*unaff_retaddr + 0xc0))((void *)(unaff_retaddr));
        }
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        return 0xfebcbe81;
      }
      if (unaff_retaddr != (int *)0x0) {
        (**(code **)(*unaff_retaddr + 0xc0))((void *)(unaff_retaddr));
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      return 0x2219b1c7;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return 0xffffffff;
}

// FUN_00c57ef0 @ 0x00c57ef0 (SporeApp(V2).c:1341858) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00c57ef0_ghidra(void *this, undefined4 param_1, int param_2)
{
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_01002bd0();
  piVar2 = (int *)FUN_00a1ad60(iVar1);
  iVar1 = (**(code **)(*piVar2 + 100))((void *)(piVar2), 5,(int)this + 0x230);
  if (iVar1 != -1) {
    iVar3 = FUN_01002bd0();
    piVar2 = (int *)FUN_00a1ad60(iVar3);
    iVar3 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), iVar1);
    if (iVar3 != 0) {
      uVar4 = FUN_00c571d0(this,param_2,*(int *)(iVar3 + 0x10),(int *)&stack0x00000000);
      FUN_00c47d80((int)this);
      iVar3 = FUN_01002bd0();
      piVar2 = (int *)FUN_00a1ad60(iVar3);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), iVar1,&stack0xfffffff0,0);
      if ((char)uVar4 != '\0') {
        unaff_EBX = 0x95ed4de1;
        iVar1 = FUN_00c57270((int)this);
        if (((char)iVar1 != '\0') && (*(int *)((int)this + 0x1f0) != 1)) {
          FUN_00c4b760(this);
        }
      }
    }
  }
  return unaff_EBX;
}

// FUN_00c57ff0 @ 0x00c57ff0 (SporeApp(V2).c:1341899) [ci_lift, frame, vcall_this]
undefined4 FUN_00c57ff0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x480e0110);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00c58030 @ 0x00c58030 (SporeApp(V2).c:1341922) [ci_lift, frame, vcall_this]
undefined4 FUN_00c58030_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0xcbf6b46);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00c580f0 @ 0x00c580f0 (SporeApp(V2).c:1341943) [vcall_this]
void FUN_00c580f0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 3) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00c58130 @ 0x00c58130 (SporeApp(V2).c:1341965) [vcall_this]
void FUN_00c58130(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00c58170 @ 0x00c58170 (SporeApp(V2).c:1341987)
undefined4 * FUN_00c58170(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  *param_1 = &PTR_FUN_0146f190;
  param_1[1] = &PTR_LAB_0146f17c;
  param_1[0xd] = &PTR_LAB_0146f16c;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8c] = DAT_016919c4;
  param_1[0x8d] = DAT_016919c8;
  param_1[0x8e] = DAT_016919cc;
  FUN_006b5060(param_1 + 0x8f);
  return param_1;
}

// FUN_00c58260 @ 0x00c58260 (SporeApp(V2).c:1342013)
void FUN_00c58260(void *this, void *param_1)
{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = (short *)SP_cString_c_str((int)this + 0x23c);
  sVar1 = *psVar2;
  psVar3 = psVar2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650(param_1,psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
  return;
}

// FUN_00c58310 @ 0x00c58310 (SporeApp(V2).c:1342033)
void FUN_00c58310(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)this;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (piVar2 + 2 != (int *)0x0) {
    piVar2[2] = *param_1;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

// FUN_00c58360 @ 0x00c58360 (SporeApp(V2).c:1342053)
void FUN_00c58360(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (puVar1 + 2 != (int *)0x0) {
    puVar1[2] = *param_1;
  }
  *puVar1 = this;
  puVar1[1] = *(undefined4 *)((int)this + 4);
  **(int **)((int)this + 4) = (int)puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  return;
}

// FUN_00c583b0 @ 0x00c583b0 (SporeApp(V2).c:1342071)
void FUN_00c583b0(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00c57780(piVar1,piVar2,piVar4);
    FUN_00c577d0(piVar1,piVar2,(int)piVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + ((*(int *)((int)this + 4) - iVar3) / 0xc) * 3;
    *(int **)((int)this + 8) = piVar4 + param_1 * 3;
  }
  return;
}

// FUN_00c58470 @ 0x00c58470 (SporeApp(V2).c:1342104)
void FUN_00c58470(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00c57810(piVar1,piVar2,piVar4);
    FUN_00c57880(piVar1,piVar2,(int)piVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x14) * 5;
    *(int **)((int)this + 8) = piVar4 + param_1 * 5;
  }
  return;
}

// FUN_00c58530 @ 0x00c58530 (SporeApp(V2).c:1342137)
undefined4 * FUN_00c58530(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  SP_cString_cString((int *)((int)this + 0x23c));
  iVar1 = *(int *)((int)this + 0x21c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c58130((int *)((int)this + 0x208));
  FUN_00c580f0((int *)((int)this + 500));
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c58590 @ 0x00c58590 (SporeApp(V2).c:1342158) [vcall_this]
int * FUN_00c58590(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00c578c0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 3) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
  return param_1;
}

// FUN_00c58600 @ 0x00c58600 (SporeApp(V2).c:1342179) [vcall_this]
void FUN_00c58600(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 3;
    }
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)piVar1[-3];
      *piVar1 = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
      }
      piVar1[1] = piVar1[-2];
      piVar1[2] = piVar1[-1];
    }
    FUN_00c57930((int)param_1,(int)(*(int **)((int)this + 4) + -3),*(int **)((int)this + 4));
    FUN_00c576d0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0xc;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00c586cd;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0xc,"Simulator",0);
LAB_00c586cd: ;
  piVar1 = *(int **)this;
  piVar3 = FUN_00c57780(piVar1,param_1,local_8);
  FUN_00c577d0(piVar1,param_1,(int)local_8);
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)*param_2;
    *piVar3 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    piVar3[1] = param_2[1];
    piVar3[2] = param_2[2];
  }
  piVar1 = *(int **)((int)this + 4);
  piVar4 = FUN_00c57780(param_1,piVar1,piVar3 + 3);
  FUN_00c577d0(param_1,piVar1,(int)(piVar3 + 3));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar4;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 3;
  return;
}

// FUN_00c58770 @ 0x00c58770 (SporeApp(V2).c:1342248) [vcall_this]
int * FUN_00c58770(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00c579a0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 5) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_00c587e0 @ 0x00c587e0 (SporeApp(V2).c:1342269)
void FUN_00c587e0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 5;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00c57690(piVar1,piVar1 + -5);
    }
    FUN_00c57a10((int)param_1,(int)(*(int **)((int)this + 4) + -5),*(int **)((int)this + 4));
    FUN_00c57720(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00c58896;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00c58896: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00c57810(piVar1,param_1,local_8);
  FUN_00c57880(piVar1,param_1,(int)local_8);
  if (this_00 != (int *)0x0) {
    FUN_00c57690(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00c57810(param_1,piVar1,this_00 + 5);
  FUN_00c57880(param_1,piVar1,(int)(this_00 + 5));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 5;
  return;
}

// FUN_00c58920 @ 0x00c58920 (SporeApp(V2).c:1342326) [ci_lift, frame]
void FUN_00c58920_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined *puVar6;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_00c487d0(this);
  iVar1 = (*(int *)((int)this + 0x20c) - *(int *)((int)this + 0x208)) / 0x14;
  local_38 = 0;
  if (0 < iVar1) {
    local_3c = 0;
    do {
      iVar3 = *(int *)(local_3c + *(int *)((int)this + 0x208));
      local_30 = &_Src_01667bac;
      local_2c = &_Src_01667bac;
      local_28 = &DAT_01667bae;
      local_20 = &_Src_01667bac;
      local_1c = &_Src_01667bac;
      local_18 = &DAT_01667bae;
      puVar4 = &DAT_01667bae;
      if (iVar3 != 0) {
        ppuVar2 = (undefined **)FUN_00c707e0(iVar3);
        if (ppuVar2 != &local_30) {
          FUN_00423650(&local_30,*ppuVar2,(undefined2 *)ppuVar2[1]);
          puVar4 = local_28;
        }
      }
      iVar3 = *(int *)(local_3c + *(int *)((int)this + 0x208));
      puVar5 = &DAT_01667bae;
      puVar6 = &_Src_01667bac;
      if ((iVar3 != 0) && (iVar3 = FUN_00b8de30(*(int *)(iVar3 + 0x13c)), iVar3 != 0)) {
        ppuVar2 = (undefined **)FUN_00bb9de0(iVar3);
        if (ppuVar2 != &local_20) {
          FUN_00423650(&local_20,*ppuVar2,(undefined2 *)ppuVar2[1]);
          puVar5 = local_18;
          puVar6 = local_20;
        }
      }
      FUN_004e0850(param_1,local_10);
      if (local_38 != iVar1 + -1) {
        FUN_004e0850(param_1,&DAT_0146f360);
      }
      if ((2 < (int)((int)puVar5 - (int)puVar6 & 0xfffffffeU)) && (puVar6 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar6);
      }
      if ((2 < (int)((int)puVar4 - (int)local_30 & 0xfffffffeU)) && (local_30 != (undefined *)0x0))
      {
        FUN_00f47380((int)local_30);
      }
      local_3c = local_3c + 0x14;
      local_38 = local_38 + 1;
    } while (local_38 < iVar1);
  }
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00c58b70 @ 0x00c58b70 (SporeApp(V2).c:1342405) [ci_lift, frame, regvars, vcall_this]
int FUN_00c58b70_ghidra(void *this, uint param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  void *pvVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  int unaff_EDI;
  ushort in_FPUControlWord;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
  
  iVar1 = param_2;
  if ((param_1 == 0) || (param_2 == 0)) {
    return -1;
  }
  iVar10 = 0x166521a5;
  uVar6 = param_1;
  uVar12 = param_3;
  pvVar2 = (void *)FUN_01046fc0();
  iVar3 = FUN_010458f0(pvVar2,uVar6,iVar10,uVar12);
  cVar11 = '\0';
  param_2 = iVar3;
  iVar10 = iVar3;
  pvVar2 = (void *)FUN_01046fc0();
  FUN_01044d70(pvVar2,iVar10,cVar11);
  piVar5 = *(int **)((int)this + 0x10c);
  if (piVar5 < *(int **)((int)this + 0x110)) {
    *(int **)((int)this + 0x10c) = piVar5 + 1;
    if (piVar5 != (int *)0x0) {
      *piVar5 = iVar3;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x108),piVar5,&param_2);
  }
  pfVar4 = (float *)FUN_005c65e0(param_1);
  local_38 = *pfVar4;
  local_34 = pfVar4[1];
  local_30 = pfVar4[2];
  pfVar4 = (float *)FUN_005c65e0(iVar1);
  local_28 = pfVar4[1] - local_34;
  local_24 = pfVar4[2] - local_30;
  local_2c = *pfVar4 - local_38;
  param_3 = in_FPUControlWord | 0xc00;
  local_14 = 0;
  local_10 = (float *)0x0;
  local_c = (float *)0x0;
  local_44 = (int)(longlong)
                  ROUND(SQRT(local_2c * local_2c + local_24 * local_24 + local_28 * local_28) *
                        -10.0);
  iVar10 = -local_44 + 1;
  iVar1 = -local_44 + 2;
  FUN_004e0880(&local_14,iVar1 * 0xc);
  fVar9 = (float)iVar10;
  if (iVar10 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar9 = 1.0 / fVar9;
  fVar7 = local_2c * fVar9;
  fVar8 = local_28 * fVar9;
  fVar9 = local_24 * fVar9;
  iVar3 = param_2;
  for (iVar10 = iVar1; param_2 = iVar3, iVar10 != 0; iVar10 = iVar10 + -1) {
    if (local_10 < local_c) {
      pfVar4 = local_10 + 1;
      if (local_10 != (float *)0x0) {
        *local_10 = local_38;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,&local_38);
      pfVar4 = local_10;
    }
    local_10 = pfVar4;
    if (local_10 < local_c) {
      pfVar4 = local_10 + 1;
      if (local_10 != (float *)0x0) {
        *local_10 = local_34;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,&local_34);
      pfVar4 = local_10;
    }
    local_10 = pfVar4;
    if (local_10 < local_c) {
      pfVar4 = local_10 + 1;
      if (local_10 != (float *)0x0) {
        *local_10 = local_30;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,&local_30);
      pfVar4 = local_10;
    }
    local_10 = pfVar4;
    local_38 = fVar7 + local_38;
    local_34 = fVar8 + local_34;
    local_30 = fVar9 + local_30;
    iVar3 = param_2;
  }
  uVar6 = *(uint *)(param_1 + 0x70);
  iVar10 = iVar3;
  pvVar2 = (void *)FUN_01046fc0();
  piVar5 = (int *)FUN_01045120(pvVar2,uVar6,iVar10);
  iVar10 = local_14;
  if (piVar5 == (int *)0x0) {
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
    return -1;
  }
  (**(code **)(*piVar5 + 0x44))((void *)(piVar5), 0xd,local_14,iVar1 * 3);
  pvVar2 = (void *)FUN_00feb9f0();
  uVar6 = FUN_00febf80(pvVar2,unaff_EDI);
  local_2c = (float)(uVar6 >> 0x10 & 0xff) * 0.003921569;
  uStack_8 = uVar6 & 0xff;
  local_28 = (float)(uVar6 >> 8 & 0xff) * 0.003921569;
  local_24 = (float)uStack_8 * 0.003921569;
  (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 5,&local_2c,1);
  if ((iVar10 != 0) && (*(int *)(iVar10 + -4) != 0)) {
    FUN_00f47380(iVar10);
  }
  return iVar3;
}
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef uStack_8

// FUN_00c58ee0 @ 0x00c58ee0 (SporeApp(V2).c:1342551)
void FUN_00c58ee0(void *this, int *param_1)
{
  int *this_00;
  
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = this_00 + 5;
    if (this_00 != (int *)0x0) {
      FUN_00c57690(this_00,param_1);
      return;
    }
  }
  else {
    FUN_00c587e0(this,this_00,param_1);
  }
  return;
}

// FUN_00c58f10 @ 0x00c58f10 (SporeApp(V2).c:1342572) [frame, vcall_this]
void FUN_00c58f10(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *this;
  int *piVar2;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  this = param_2;
  piVar1 = param_1;
  FUN_00c58590(param_2,(int *)*param_2,(int *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_00c583b0(this,(uint)param_2);
  param_1 = (int *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piStack_c = (int *)0x0;
      iStack_8 = 0;
      iStack_4 = 0;
      FUN_00c56de0(piVar1,(int *)&piStack_c);
      piVar2 = (int *)this[1];
      if (piVar2 < (int *)this[2]) {
        this[1] = piVar2 + 3;
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)piStack_c;
          if (piStack_c != (int *)0x0) {
            (**(code **)(*piStack_c + 0xbc))((void *)(piStack_c));
          }
          piVar2[1] = iStack_8;
          piVar2[2] = iStack_4;
        }
      }
      else {
        FUN_00c58600(this,piVar2,(int *)&piStack_c);
      }
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 0xc0))((void *)(piStack_c));
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c59004. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}
#undef piStack_c
#undef iStack_8
#undef iStack_4

// FUN_00c59010 @ 0x00c59010 (SporeApp(V2).c:1342626) [ci_lift, frame, vcall_this]
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(undefined4 *)GIMG(0x16919b8))
#define DAT_016919bc (*(undefined4 *)GIMG(0x16919bc))
#define DAT_016919c0 (*(undefined4 *)GIMG(0x16919c0))
void FUN_00c59010_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 *this;
  int *piVar2;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  this = param_2;
  piVar1 = param_1;
  FUN_00c58770(param_2,(int *)*param_2,(int *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_00c58470(this,(uint)param_2);
  param_1 = (int *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      iStack_10 = DAT_016919b8;
      iStack_c = DAT_016919bc;
      piStack_14 = (int *)0x0;
      iStack_8 = DAT_016919c0;
      auStack_4[0] = 0;
      piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2), auStack_4);
      FUN_0093ac80(piVar2);
      piVar2 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14 = (int *)0x0;
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x3275872,&piStack_14,0);
      piVar2 = (int *)this[1];
      if (piVar2 < (int *)this[2]) {
        this[1] = piVar2 + 5;
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)piStack_14;
          if (piStack_14 != (int *)0x0) {
            (**(code **)(*piStack_14 + 0xbc))((void *)(piStack_14));
          }
          piVar2[1] = iStack_10;
          piVar2[2] = iStack_c;
          piVar2[3] = iStack_8;
          *(undefined1 *)(piVar2 + 4) = auStack_4[0];
        }
      }
      else {
        FUN_00c587e0(this,piVar2,(int *)&piStack_14);
      }
      if (piStack_14 != (int *)0x0) {
        (**(code **)(*piStack_14 + 0xc0))((void *)(piStack_14));
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c59184. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}
#undef piStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef auStack_4
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(int *)GIMG(0x16919b8))
#define DAT_016919bc (*(int *)GIMG(0x16919bc))
#define DAT_016919c0 (*(int *)GIMG(0x16919c0))

// FUN_00c59190 @ 0x00c59190 (SporeApp(V2).c:1342694)
void FUN_00c59190(int *param_1)
{
  void *_Dst;
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  
  FUN_00c58590(param_1 + 0x7d,(int *)param_1[0x7d],(int *)param_1[0x7e]);
  FUN_00c58770(param_1 + 0x82,(int *)param_1[0x82],(int *)param_1[0x83]);
  iVar2 = 0;
  iVar3 = param_1[0x88] - param_1[0x87] >> 2;
  if (0 < iVar3) {
    do {
      iVar4 = *(int *)(param_1[0x87] + iVar2 * 4);
      if (iVar4 != -1) {
        cVar5 = '\0';
        pvVar1 = (void *)FUN_01046fc0();
        FUN_01045a60(pvVar1,iVar4,cVar5);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  pvVar1 = (void *)param_1[0x88];
  _Dst = (void *)param_1[0x87];
  memcpy(_Dst,pvVar1,0);
  param_1[0x88] = param_1[0x88] + ((int)pvVar1 - (int)_Dst >> 2) * -4;
  FUN_00c49f90(param_1);
  return;
}

// FUN_00c59240 @ 0x00c59240 (SporeApp(V2).c:1342729) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(undefined4 *)GIMG(0x16919b8))
#define DAT_016919bc (*(undefined4 *)GIMG(0x16919bc))
#define DAT_016919c0 (*(undefined4 *)GIMG(0x16919c0))
bool FUN_00c59240_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  void *pvVar8;
  void *this_00;
  int *piVar9;
  int *piVar10;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar11;
  undefined4 unaff_EDI;
  uint uVar12;
  float10 fVar13;
  void *pvVar14;
  int **ppiVar15;
  uint *puVar16;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_30 GHIDRA_FARR(int *, [5], 0x30)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = FUN_00a68fb0(&DAT_01601760,(int)param_2 - param_1);
  pvVar3 = (void *)FUN_00b8de30(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  piVar4 = (int *)FUN_01021370();
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_3c = 0;
  fVar13 = FUN_00c45b80((int)this);
  param_2 = (int *)ghidra_f2p((float)fVar13);
  fVar13 = FUN_00c45bd0((int)this);
  uVar5 = FUN_00c45c20(this,unaff_EDI,unaff_ESI,unaff_EBP);
  piVar11 = (int *)((int)this + 0x208);
  FUN_00c58770(piVar11,(int *)*piVar11,*(int **)((int)this + 0x20c));
  local_14 = 0;
  local_10 = (int *)0xbf800000;
  local_c = -1.0;
  local_8 = -1.0;
  local_4 = 0;
  if (0.0 <= ghidra_p2f((void *)(param_2))) {
    local_10 = param_2;
  }
  if (0.0 < (float)fVar13) {
    local_c = (float)fVar13;
  }
  local_1c = 0x1ff1;
  local_18 = 0x3e;
  iVar6 = FUN_00ffbe50();
  fVar13 = FUN_00ffbfc0(iVar6);
  local_8 = (float)fVar13;
  ppiVar15 = &local_44;
  puVar16 = &local_1c;
  local_4 = uVar5;
  pfVar7 = (float *)FUN_005c65e0((int)pvVar3);
  pvVar8 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar8,pfVar7,puVar16,ppiVar15);
  uVar12 = (int)local_40 - (int)local_44 >> 2;
  local_58 = FUN_00a68fb0(&DAT_01601760,uVar12);
  local_54 = 0;
  if (0 < (int)uVar12) {
    do {
      pvVar8 = (void *)local_44[local_58];
      bVar1 = FUN_00bb9af0(pvVar8,1);
      if ((!bVar1) && (pvVar3 != pvVar8)) {
        puVar16 = (uint *)0x0;
        pvVar14 = pvVar8;
        this_00 = (void *)FUN_00b3d2a0();
        FUN_00bb4af0(this_00,pvVar14,puVar16);
        piVar9 = FUN_00bba790((int)pvVar8);
        if (((int *)*piVar9 != (int *)piVar9[1]) &&
           (((piVar9 = *(int **)*piVar9, piVar9 != piVar4 &&
             ((1 << ((byte)piVar9[10] & 0x1f) & 0x3cU) != 0)) &&
            (piVar10 = (int *)FUN_00b8d9b0(), piVar10 == (int *)0x0)))) {
          ppiVar15 = &param_2;
          param_2 = piVar10;
          pvVar8 = (void *)FUN_00b3d2a0();
          FUN_00bb59b0(pvVar8,piVar9,(int *)ppiVar15);
          piVar9 = param_2;
          iVar6 = FUN_00c570e0(this,(int)param_2);
          if ((char)iVar6 == '\0') {
            piVar9 = FUN_00c57a80(local_30,param_2,0,DAT_016919b8,DAT_016919bc,DAT_016919c0);
            FUN_00c58ee0(piVar11,piVar9);
            if (local_30[0] != (int *)0x0) {
              (**(code **)(*local_30[0] + 0xc0))();
            }
            piVar9 = param_2;
            if (iVar2 + param_1 <= (uint)((*(int *)((int)this + 0x20c) - *piVar11) / 0x14)) {
              if (param_2 != (int *)0x0) {
                (**(code **)(*param_2 + 0xc0))((void *)(param_2));
              }
              break;
            }
          }
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
          }
        }
      }
      local_58 = (local_58 + 1) % (int)uVar12;
      local_54 = local_54 + 1;
    } while (local_54 < (int)uVar12);
  }
  piVar4 = local_40;
  iVar2 = *(int *)((int)this + 0x20c);
  iVar6 = *piVar11;
  for (piVar11 = local_44; piVar11 < piVar4; piVar11 = piVar11 + 1) {
    if ((int *)*piVar11 != (int *)0x0) {
      (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
    }
  }
  if ((local_44 != (int *)0x0) && (local_44[-1] != 0)) {
    FUN_00f47380((int)local_44);
  }
  return param_1 <= (uint)((iVar2 - iVar6) / 0x14);
}
#undef local_58
#undef local_54
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(int *)GIMG(0x16919b8))
#define DAT_016919bc (*(int *)GIMG(0x16919bc))
#define DAT_016919c0 (*(int *)GIMG(0x16919c0))

// FUN_00c59540 @ 0x00c59540 (SporeApp(V2).c:1342862) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00c59540_ghidra(void *this, int *param_1, int ******param_2)
{
  GHIDRA_FRAME(0x58);
  int ***********pppppppppppiVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int ******ppppppiVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  void *pvVar11;
  void *this_00;
  void *pvVar12;
  int ******ppppppiVar13;
  int ***********pppppppppppiVar14;
  uint uVar15;
  int *piVar16;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  uint uVar17;
  undefined4 unaff_EDI;
  int *piVar18;
  float10 fVar19;
  int *****pppppiVar20;
  int **ppiVar21;
  uint *puVar22;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_48 GHIDRA_FVAR(int **********, 0x48)
#define local_44 GHIDRA_FVAR(int **********, 0x44)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int ******, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_1;
  iVar4 = FUN_00a68fb0(&DAT_01601760,(int)param_2 - (int)param_1);
  piVar5 = FUN_00c451e0((int)this);
  if (piVar5 == (int *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = FUN_00c31b50(piVar5,'\x01');
  }
  iVar6 = FUN_00b8de30(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  ppppppiVar7 = (int ******)FUN_01021370();
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = 0;
  fVar19 = FUN_00c45b80((int)this);
  param_2 = (int ******)ghidra_f2p((float)fVar19);
  fVar19 = FUN_00c45bd0((int)this);
  uVar8 = FUN_00c45c20(this,unaff_EDI,unaff_ESI,unaff_EBP);
  piVar5 = (int *)((int)this + 500);
  FUN_00c58590(piVar5,(int *)*piVar5,*(int **)((int)this + 0x1f8));
  local_1c = 0x1fff;
  local_14 = 0;
  local_10 = (int ******)0xbf800000;
  local_c = -1.0;
  local_8 = -1.0;
  local_4 = 0;
  local_18 = 0x20;
  if (0.0 <= ghidra_p2f((void *)(param_2))) {
    local_10 = param_2;
  }
  if (0.0 < (float)fVar19) {
    local_c = (float)fVar19;
  }
  iVar9 = FUN_00ffbe50();
  fVar19 = FUN_00ffbfc0(iVar9);
  local_8 = (float)fVar19;
  ppiVar21 = &local_30;
  puVar22 = &local_1c;
  local_4 = uVar8;
  pfVar10 = (float *)FUN_005c65e0(iVar6);
  pvVar11 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar11,pfVar10,puVar22,ppiVar21);
  local_48 = (int **********)&local_48;
  uVar17 = (int)local_2c - (int)local_30 >> 2;
  local_44 = local_48;
  iVar6 = FUN_00a68fb0(&DAT_01601760,uVar17);
  local_54 = 0;
  if (0 < (int)uVar17) {
    do {
      pvVar11 = (void *)local_30[iVar6];
      bVar3 = FUN_00bb9af0(pvVar11,1);
      if (!bVar3) {
        puVar22 = (uint *)0x0;
        pvVar12 = pvVar11;
        this_00 = (void *)FUN_00b3d2a0();
        FUN_00bb4af0(this_00,pvVar12,puVar22);
        pvVar12 = (void *)FUN_00b3d2a0();
        ppppppiVar13 = (int ******)FUN_00bb5ae0(pvVar12,pvVar11);
        param_2 = ppppppiVar13;
        if (((ppppppiVar13 != (int ******)0x0) && (ppppppiVar13 != ppppppiVar7)) &&
           (iVar9 = FUN_00b8d9b0(), iVar9 == 0)) {
          if (local_58 == 0) {
            FUN_00c58360(&local_48,(int *)&param_2);
            uVar15 = 0;
            pppppppppppiVar14 = (int ***********)local_48;
            if ((int ***********)local_48 != &local_48) {
              do {
                pppppppppppiVar14 = (int ***********)*pppppppppppiVar14;
                uVar15 = uVar15 + 1;
              } while (pppppppppppiVar14 != &local_48);
            }
            if ((uint)(iVar4 + (int)piVar2) <= uVar15) break;
          }
          else {
            uVar8 = FUN_00c70150((int)ppppppiVar13,local_58,'\0');
            if ((char)uVar8 == '\0') {
              FUN_00c58360(&local_48,(int *)&param_2);
            }
            else {
              FUN_00c58310(&local_48,(int *)&param_2);
            }
          }
        }
      }
      iVar6 = (iVar6 + 1) % (int)uVar17;
      local_54 = local_54 + 1;
    } while (local_54 < (int)uVar17);
  }
  piVar16 = (int *)0x0;
  pppppppppppiVar14 = (int ***********)local_48;
  if ((int ***********)local_48 != &local_48) {
    do {
      pppppppppppiVar14 = (int ***********)*pppppppppppiVar14;
      piVar16 = (int *)((int)piVar16 + 1);
    } while (pppppppppppiVar14 != &local_48);
  }
  if (piVar16 < param_1) {
    pppppppppppiVar14 = (int ***********)local_48;
    piVar2 = local_30;
    piVar5 = local_2c;
    piVar16 = local_2c;
    if ((int ***********)local_48 != &local_48) {
      do {
        pppppppppppiVar1 = (int ***********)*pppppppppppiVar14;
        FUN_00f47380((int)pppppppppppiVar14);
        pppppppppppiVar14 = pppppppppppiVar1;
        piVar2 = local_30;
        piVar5 = local_2c;
        piVar16 = local_2c;
      } while (pppppppppppiVar1 != &local_48);
    }
    for (; piVar18 = local_2c, piVar2 < local_2c; piVar2 = piVar2 + 1) {
      local_2c = piVar16;
      if ((int *)*piVar2 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      piVar16 = local_2c;
      local_2c = piVar18;
    }
    if ((local_30 != (int *)0x0) && (local_30[-1] != 0)) {
      local_2c = piVar16;
      piVar5 = (int *)FUN_00f47380((int)local_30);
    }
    return (uint)piVar5 & 0xffffff00;
  }
  param_2 = (int ******)local_48;
  if ((int ***********)local_48 != &local_48) {
    do {
      pppppiVar20 = param_2[2];
      ppiVar21 = &param_1;
      param_1 = (int *)0x0;
      pvVar11 = (void *)FUN_00b3d2a0();
      FUN_00bb59b0(pvVar11,(int *)pppppiVar20,(int *)ppiVar21);
      piVar16 = param_1;
      local_3c = (int *)0x0;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xbc))((void *)(param_1));
        local_3c = piVar16;
      }
      piVar18 = local_3c;
      piVar16 = *(int **)((int)this + 0x1f8);
      local_38 = 0;
      local_34 = 0;
      if (piVar16 < *(int **)((int)this + 0x1fc)) {
        *(int **)((int)this + 0x1f8) = piVar16 + 3;
        if (piVar16 != (int *)0x0) {
          *piVar16 = (int)local_3c;
          if (local_3c != (int *)0x0) {
            (**(code **)(*local_3c + 0xbc))((void *)(local_3c));
          }
          piVar16[1] = 0;
          piVar16[2] = 0;
        }
      }
      else {
        FUN_00c58600(piVar5,piVar16,(int *)&local_3c);
        piVar18 = local_3c;
      }
      if (piVar18 != (int *)0x0) {
        (**(code **)(*piVar18 + 0xc0))((void *)(piVar18));
      }
      if ((uint)(iVar4 + (int)piVar2) <= (uint)((*(int *)((int)this + 0x1f8) - *piVar5) / 0xc)) {
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 0xc0))((void *)(param_1));
        }
        break;
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      }
      param_2 = (int ******)*param_2;
    } while ((int ***********)param_2 != &local_48);
  }
  pppppppppppiVar14 = (int ***********)local_48;
  piVar2 = local_30;
  piVar5 = local_2c;
  piVar16 = local_2c;
  if ((int ***********)local_48 != &local_48) {
    do {
      pppppppppppiVar1 = (int ***********)*pppppppppppiVar14;
      FUN_00f47380((int)pppppppppppiVar14);
      pppppppppppiVar14 = pppppppppppiVar1;
      piVar2 = local_30;
      piVar5 = local_2c;
      piVar16 = local_2c;
    } while (pppppppppppiVar1 != &local_48);
  }
  for (; piVar18 = local_2c, piVar2 < local_2c; piVar2 = piVar2 + 1) {
    local_2c = piVar16;
    if ((int *)*piVar2 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar16 = local_2c;
    local_2c = piVar18;
  }
  if ((local_30 != (int *)0x0) && (local_30[-1] != 0)) {
    local_2c = piVar16;
    piVar5 = (int *)FUN_00f47380((int)local_30);
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef local_58
#undef local_54
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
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

// FUN_00c59980 @ 0x00c59980 (SporeApp(V2).c:1343113) [ci_lift, frame, regvars]
uint FUN_00c59980_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  void *_Dst;
  int *piVar1;
  byte bVar2;
  undefined3 extraout_var;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  bVar2 = FUN_00c45f80((int)this);
  uVar11 = CONCAT31(extraout_var,bVar2);
  if (bVar2 != 0) {
    uVar3 = FUN_00b8de30(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
    uVar11 = 0;
    if (uVar3 != 0) {
      this_00 = (int *)((int)this + 0x21c);
      iVar8 = *(int *)((int)this + 0x220) - *(int *)((int)this + 0x21c) >> 2;
      iVar7 = 0;
      if (0 < iVar8) {
        do {
          iVar9 = *(int *)(*this_00 + iVar7 * 4);
          if (iVar9 != -1) {
            cVar10 = '\0';
            pvVar4 = (void *)FUN_01046fc0();
            FUN_01045a60(pvVar4,iVar9,cVar10);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
      pvVar4 = *(void **)((int)this + 0x220);
      _Dst = (void *)*this_00;
      memcpy(_Dst,pvVar4,0);
      *(int *)((int)this + 0x220) =
           *(int *)((int)this + 0x220) + ((int)pvVar4 - (int)_Dst >> 2) * -4;
      iVar7 = (*(int *)((int)this + 0x1f8) - *(int *)((int)this + 500)) / 0xc;
      if (0 < iVar7) {
        iVar9 = 0;
        iVar8 = iVar7;
        do {
          uVar11 = 0xc5c19b3b;
          if ((char)param_1 == '\0') {
            uVar5 = FUN_00b8de30(*(int *)(*(int *)(iVar9 + *(int *)((int)this + 500)) + 0x13c));
            uVar6 = uVar3;
          }
          else {
            uVar5 = uVar3;
            uVar6 = FUN_00b8de30(*(int *)(*(int *)(iVar9 + *(int *)((int)this + 500)) + 0x13c));
          }
          iVar7 = FUN_00c58b70(this,uVar6,uVar5,uVar11);
          piVar1 = *(int **)((int)this + 0x220);
          local_4 = iVar7;
          if (piVar1 < *(int **)((int)this + 0x224)) {
            *(int **)((int)this + 0x220) = piVar1 + 1;
            if (piVar1 != (int *)0x0) {
              *piVar1 = iVar7;
            }
          }
          else {
            iVar7 = eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,piVar1,&local_4);
          }
          iVar9 = iVar9 + 0xc;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if ((char)param_1 == '\0') {
        iVar7 = (*(int *)((int)this + 0x20c) - *(int *)((int)this + 0x208)) / 0x14;
        if (0 < iVar7) {
          iVar9 = 0;
          iVar8 = iVar7;
          do {
            uVar11 = 0x49ca7b6;
            iVar7 = FUN_00b8de30(*(int *)(*(int *)(iVar9 + *(int *)((int)this + 0x208)) + 0x13c));
            iVar7 = FUN_00c58b70(this,uVar3,iVar7,uVar11);
            piVar1 = *(int **)((int)this + 0x220);
            param_1 = iVar7;
            if (piVar1 < *(int **)((int)this + 0x224)) {
              *(int **)((int)this + 0x220) = piVar1 + 1;
              if (piVar1 != (int *)0x0) {
                *piVar1 = iVar7;
              }
            }
            else {
              iVar7 = eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,piVar1,&param_1);
            }
            iVar9 = iVar9 + 0x14;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
  }
  return uVar11 & 0xffffff00;
}
#undef local_4

// FUN_00c59b50 @ 0x00c59b50 (SporeApp(V2).c:1343220) [ci_lift, frame, regvars, vcall_unknown_this]
uint FUN_00c59b50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_EBX;
  int ******ppppppiVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar9;
  int iVar10;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar3 = FUN_00c4ad50(param_1);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  ppppppiVar8 = (int ******)0x0;
  if ((int *)param_1[0x60] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x6c319752,&local_8);
    if ((cVar1 != '\0') && (*(short *)((int)local_8 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(local_8);
      ppppppiVar8 = (int ******)*puVar4;
    }
  }
  piVar9 = (int *)0x0;
  if ((int *)param_1[0x60] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xd2fc2218,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(local_4);
      piVar9 = (int *)*puVar4;
    }
  }
  uVar3 = FUN_00c59540(param_1,piVar9,ppppppiVar8);
  if ((char)uVar3 != '\0') {
    piVar9 = (int *)FUN_00c58030(param_1,unaff_EDI,unaff_EBX,unaff_ESI);
    uVar3 = FUN_00c57ff0(param_1,piVar9,unaff_EDI,unaff_EBX);
    bVar2 = FUN_00c59240(param_1,uVar3,piVar9);
    uVar3 = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar3 = FUN_00c56fe0((int)param_1);
      if ((char)uVar3 != '\0') {
        FUN_00c4a0c0(param_1);
        iVar6 = (param_1[0x83] - param_1[0x82]) / 0x14;
        iVar5 = (param_1[0x7e] - param_1[0x7d]) * 0x2aaaaaab;
        iVar10 = (param_1[0x7e] - param_1[0x7d]) / 0xc;
        if ((0 < iVar6) && (0 < iVar10)) {
          iVar5 = (int)((float)iVar6 / (float)iVar10);
          iVar6 = iVar6 - iVar5 * iVar10;
          if (0 < iVar10) {
            iVar7 = 0;
            do {
              *(int *)(iVar7 + 4 + param_1[0x7d]) = iVar5;
              if (0 < iVar6) {
                piVar9 = (int *)(iVar7 + 4 + param_1[0x7d]);
                *piVar9 = *piVar9 + iVar6;
                iVar6 = 0;
              }
              iVar7 = iVar7 + 0xc;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
        }
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_00c59cb0 @ 0x00c59cb0 (SporeApp(V2).c:1343299)
void * FUN_00c59cb0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x422227c) {
    pvVar1 = FUN_00c44a00(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_00c59cd0 @ 0x00c59cd0 (SporeApp(V2).c:1343313) [ci_lift, frame, reloc_const]
undefined4 FUN_00c59cd0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  undefined4 uVar1;
  undefined4 uVar2;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  uVar1 = FUN_00c44a20(this,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1576638)),0x1a80d26);
  uVar2 = FUN_00692900(local_a14,param_1);
  if (((char)uVar2 != '\0') && ((char)uVar1 != '\0')) {
    return 1;
  }
  return 0;
}
#undef local_a14

// FUN_00c59d30 @ 0x00c59d30 (SporeApp(V2).c:1343331) [ci_lift, frame, reloc_const]
undefined4 FUN_00c59d30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  byte bVar1;
  uint uVar2;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  bVar1 = FUN_00c44ad0(this,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1576638)),0x1a80d26);
  uVar2 = FUN_00693e10(local_a14,param_1);
  if (((char)uVar2 != '\0') && (bVar1 != 0)) {
    return 1;
  }
  return 0;
}
#undef local_a14

// FUN_00c59d90 @ 0x00c59d90 (SporeApp(V2).c:1343349)
undefined4 FUN_00c59d90(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x204);
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x1f0) + iVar1 * 4);
  }
  return 0;
}

// FUN_00c59dc0 @ 0x00c59dc0 (SporeApp(V2).c:1343363) [vcall_this]
void FUN_00c59dc0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = param_1[0x7d] - param_1[0x7c] >> 2;
  if (0 < iVar4) {
    do {
      piVar1 = *(int **)(param_1[0x7c] + iVar3 * 4);
      iVar2 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      if (iVar2 != 9) {
        FUN_00c485e0(piVar1);
        (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  FUN_00c46b80(param_1);
  return;
}

// FUN_00c59e20 @ 0x00c59e20 (SporeApp(V2).c:1343390)
void FUN_00c59e20(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x81];
  if ((-1 < iVar1) && (iVar1 < param_1[0x7d] - param_1[0x7c] >> 2)) {
    FUN_00c485d0(*(void **)(param_1[0x7c] + iVar1 * 4));
    FUN_00c46ab0(param_1);
    return;
  }
  FUN_00c485d0((void *)0x0);
  FUN_00c46ab0(param_1);
  return;
}

// FUN_00c59eb0 @ 0x00c59eb0 (SporeApp(V2).c:1343408) [vcall_this]
void FUN_00c59eb0(int *param_1)
{
  int iVar1;
  void *pvVar2;
  
  iVar1 = param_1[0x81];
  if ((iVar1 < 0) || (param_1[0x7d] - param_1[0x7c] >> 2 <= iVar1)) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = *(void **)(param_1[0x7c] + iVar1 * 4);
  }
  FUN_00c485b0(pvVar2);
                    // WARNING: Could not recover jumptable at 0x00c59eef. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1a8))((void *)(param_1));
  return;
}

// FUN_00c59f00 @ 0x00c59f00 (SporeApp(V2).c:1343430) [vcall_this]
void FUN_00c59f00(int *param_1)
{
  int iVar1;
  void *pvVar2;
  
  iVar1 = param_1[0x81];
  if ((iVar1 < 0) || (param_1[0x7d] - param_1[0x7c] >> 2 <= iVar1)) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = *(void **)(param_1[0x7c] + iVar1 * 4);
  }
  FUN_00c485e0(pvVar2);
  if (param_1[0x81] == (param_1[0x7d] - param_1[0x7c] >> 2) + -1) {
    FUN_00c485e0(param_1);
  }
                    // WARNING: Could not recover jumptable at 0x00c59f5e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1ac))((void *)(param_1));
  return;
}

// FUN_00c59f60 @ 0x00c59f60 (SporeApp(V2).c:1343455)
void FUN_00c59f60(int param_1)
{
  if (*(int *)(param_1 + 0x204) < (*(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2) + -1) {
    *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
  }
  return;
}

// FUN_00c59f90 @ 0x00c59f90 (SporeApp(V2).c:1343466)
void FUN_00c59f90(void *this, uint param_1, undefined4 param_2)
{
  if (param_1 < 2) {
    *(undefined4 *)(*(int *)((int)this + 0x208) + param_1 * 4) = param_2;
  }
  return;
}

// FUN_00c59fb0 @ 0x00c59fb0 (SporeApp(V2).c:1343477)
undefined4 FUN_00c59fb0(void *this, uint param_1)
{
  if (param_1 < 2) {
    return *(undefined4 *)(*(int *)((int)this + 0x208) + param_1 * 4);
  }
  return 0;
}

// FUN_00c59fd0 @ 0x00c59fd0 (SporeApp(V2).c:1343488)
void FUN_00c59fd0(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  if (param_1 < 2) {
    puVar1 = (undefined4 *)(*(int *)((int)this + 0x21c) + param_1 * 0xc);
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  return;
}

// FUN_00c5a000 @ 0x00c5a000 (SporeApp(V2).c:1343504) [vcall_this]
int FUN_00c5a000(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2;
  iVar2 = 0;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1f0) + iVar4 * 4) + 0xec))((void *)(*(int *)(*(int *)(param_1 + 0x1f0) + iVar4 * 4)));
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + iVar1;
    } while (iVar4 < iVar3);
  }
  return iVar2;
}

// FUN_00c5a130 @ 0x00c5a130 (SporeApp(V2).c:1343527) [regvars, vcall_this]
undefined4 FUN_00c5a130(int param_1)
{
  uint in_EAX;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      in_EAX = (**(code **)(**(int **)(*(int *)(param_1 + 0x1f0) + iVar2 * 4) + 0xf8))((void *)(*(int *)(*(int *)(param_1 + 0x1f0) + iVar2 * 4)));
      if ((char)in_EAX == '\0') {
        return in_EAX & 0xffffff00;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00c5a180 @ 0x00c5a180 (SporeApp(V2).c:1343550) [ci_lift, vcall_this]
void FUN_00c5a180_ghidra(void *this, uint param_1)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  if (((param_1 < 5) &&
      (piVar1 = *(int **)(*(int *)((int)this + 0x1f0) + param_1 * 4), piVar1 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1)), 1 < iVar3)) {
    if (iVar3 < 4) {
      cVar2 = (**(code **)(*piVar1 + 0xf8))((void *)(piVar1));
      if (cVar2 == '\0') {
        FUN_00c487d0(piVar1);
        return;
      }
      FUN_00c487d0(piVar1);
    }
    else if (iVar3 == 9) {
      FUN_00c487d0(piVar1);
      return;
    }
  }
  return;
}

// FUN_00c5a260 @ 0x00c5a260 (SporeApp(V2).c:1343578) [ci_lift]
void FUN_00c5a260_ghidra(void *param_1)
{
  FUN_00c5a180(param_1,*(uint *)((int)param_1 + 0x204));
  return;
}

// FUN_00c5a280 @ 0x00c5a280 (SporeApp(V2).c:1343587) [ci_lift, vcall_this]
void FUN_00c5a280_ghidra(void *this, uint param_1)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  if ((param_1 < 5) &&
     (piVar1 = *(int **)(*(int *)((int)this + 0x1f0) + param_1 * 4), piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
    if (iVar3 == 3) {
      cVar2 = (**(code **)(*piVar1 + 0xf8))((void *)(piVar1));
      if (cVar2 == '\0') {
        FUN_00c487d0(piVar1);
        return;
      }
      FUN_00c487d0(piVar1);
    }
    else if (iVar3 == 9) {
      FUN_00c487d0(piVar1);
      return;
    }
  }
  return;
}

// FUN_00c5a390 @ 0x00c5a390 (SporeApp(V2).c:1343615) [ci_lift]
void FUN_00c5a390_ghidra(void *param_1)
{
  FUN_00c5a280(param_1,*(uint *)((int)param_1 + 0x204));
  return;
}

// FUN_00c5a3b0 @ 0x00c5a3b0 (SporeApp(V2).c:1343624) [ci_lift, vcall_this]
void FUN_00c5a3b0_ghidra(void *this, uint param_1)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  if ((param_1 < 5) &&
     (piVar1 = *(int **)(*(int *)((int)this + 0x1f0) + param_1 * 4), piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
    if (iVar3 == 3) {
      cVar2 = (**(code **)(*piVar1 + 0xf8))((void *)(piVar1));
      if (cVar2 == '\0') {
        FUN_00c487d0(piVar1);
        return;
      }
      FUN_00c487d0(piVar1);
    }
    else if (iVar3 == 9) {
      FUN_00c487d0(piVar1);
      return;
    }
  }
  return;
}
