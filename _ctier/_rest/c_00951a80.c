/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00951a80 @ 0x00951a80 (SporeApp(V2).c:857670)
void FUN_00951a80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0xc;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0xc) < uVar2) {
    puVar4 = FUN_00951900(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + uVar2 * 3;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar2 * 3;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0xc;
  if (uVar2 <= uVar3) {
    uVar5 = FUN_00951800(param_1,param_2,puVar4);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  FUN_00951800(param_1,param_1 + uVar3 * 3,puVar4);
  FUN_00951740(&param_2,param_1 + uVar3 * 3,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00951ba0 @ 0x00951ba0 (SporeApp(V2).c:857706)
void FUN_00951ba0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014403b0;
  return;
}

// EA_Audio_ResponseCurve_ResponseCurveData_3bbb80 @ 0x00951bb0 (SporeApp(V2).c:857715) [ci_lift, unknown_ret]
undefined4 EA_Audio_ResponseCurve_ResponseCurveData_3bbb80_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0 @ 0x00951bf0 (SporeApp(V2).c:857733) [ci_lift, unknown_ret]
undefined4 EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00951c30 @ 0x00951c30 (SporeApp(V2).c:857749) [ci_lift, unknown_ret]
undefined4 FUN_00951c30_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 10) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 10;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SetAuthManager @ 0x00951d10 (SporeApp(V2).c:857808) [ci_lift, unknown_ret, vcall_this]
#undef DAT_0166ae74
#define DAT_0166ae74 (*(undefined4 *)GIMG(0x166ae74))
undefined4 SetAuthManager_ghidra(int *param_1)
{
  int *piVar1;
  
  piVar1 = DAT_0166ae74;
  if (param_1 != DAT_0166ae74) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    DAT_0166ae74 = param_1;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00951d3f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0166ae74
#define DAT_0166ae74 (*(int * *)GIMG(0x166ae74))

// FUN_00951d50 @ 0x00951d50 (SporeApp(V2).c:857831)
undefined4 FUN_00951d50(void)
{
  return DAT_0166ae74;
}

// FUN_00951d60 @ 0x00951d60 (SporeApp(V2).c:857839)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
int * FUN_00951d60(void *this, uint param_1)
{
  int *piVar1;
  
  if (param_1 == 0) {
    return (int *)0x0;
  }
  if ((param_1 < 0x80) && (*(int *)((int)this + 0x40) != *(int *)((int)this + 0x44))) {
    piVar1 = *(int **)(*(int *)((int)this + 0x44) + -4);
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -4;
    return piVar1;
  }
  if ((param_1 < 0x800) && (*(int *)((int)this + 0x54) != *(int *)((int)this + 0x58))) {
    piVar1 = *(int **)(*(int *)((int)this + 0x58) + -4);
    *(int *)((int)this + 0x58) = *(int *)((int)this + 0x58) + -4;
    return piVar1;
  }
  piVar1 = FUN_009289f0(DAT_016c8b44,param_1,0);
  return piVar1;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// EA_UTFWin_Renderable2DIterator_Renderable2DIterator @ 0x00951dc0 (SporeApp(V2).c:857863)
void EA_UTFWin_Renderable2DIterator_Renderable2DIterator(void *this, int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  *(int *)this = param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  *(undefined4 *)((int)this + 0x10) = uVar1;
  iVar2 = *(int *)(param_1 + 0x14);
  *(int *)((int)this + 0x14) = iVar2;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = 0;
  if (iVar2 != *(int *)((int)this + 0x18)) {
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0xc) + *(int *)(iVar2 + 4) * 0x14;
  }
  return;
}

// FUN_00951e10 @ 0x00951e10 (SporeApp(V2).c:857887) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0166aab8
#define DAT_0166aab8 (*(int * *)GIMG(0x166aab8))
uint FUN_00951e10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00952061();
  undefined2 uVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint unaff_EBX;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  char unaff_retaddr;
  undefined4 uVar16;
  uint uVar17;
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define pfStack_2c GHIDRA_FVAR(float *, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar10 = (int *)param_1[5];
  iVar8 = param_1[7];
  uVar16 = 0;
  local_30 = piVar10;
  iStack_24 = (**(code **)(*DAT_0166aab8 + 0x28))((void *)(DAT_0166aab8), 0);
  iStack_1c = *(int *)(iStack_24 + 0x4c);
  if (piVar10[4] == iStack_1c) {
LAB_00952068: ;
    param_1[5] = param_1[5] + 0x14;
    iVar8 = param_1[5];
    param_1[7] = 0;
    if (iVar8 != param_1[6]) {
      piVar10 = (int *)(iVar8 + 4);
      iVar8 = param_1[3];
      param_1[7] = iVar8 + *piVar10 * 0x14;
    }
    return CONCAT31((int3)((uint)iVar8 >> 8),1);
  }
  piVar2 = (int *)*piVar10;
  pfStack_2c = (float *)(iVar8 + 0x2c);
  uVar17 = unaff_EBX & 0xff000000;
  piVar9 = param_1;
while (true) {
    uStack_3c = 0;
    puVar5 = (undefined2 *)(*(int *)(*piVar9 + 0x1c) + piVar10[2] * 0xc);
    pfVar11 = pfStack_2c;
    do {
      cVar4 = (char)(uVar17 >> 0x10);
      if ((uint)piVar10[3] <= uStack_3c) {
        piStack_38 = piVar9;
        param_1 = piVar10;
        if (cVar4 != '\0') {
          iVar8 = *DAT_0166aab8;
          uVar16 = (**(code **)(iVar8 + 0x28))(0);
          (**(code **)(iVar8 + 0x44))(uVar16);
        }
  LAB_00952061: ;
        param_1[4] = iStack_1c;
        param_1 = piStack_38;
        goto LAB_00952068;
      }
      uVar1 = *puVar5;
      puStack_20 = puVar5 + 6;
      uVar6 = (**(code **)(*DAT_0166aab8 + 0x14))((void *)(DAT_0166aab8), piVar2,uVar1,auStack_18);
      fVar14 = fStack_14;
      fVar15 = fStack_10;
      piVar9 = piStack_38;
      piVar10 = param_1;
      if ((char)uVar6 == '\0') {
        if (unaff_retaddr != '\0') {
          return uVar6 & 0xffffff00;
        }
        cVar3 = (**(code **)(*piVar2 + 0x50))((void *)(piVar2), &local_30,uVar1,0,0,0);
        if (cVar3 == '\0') {
          fVar14 = 0.0;
          fVar15 = 0.0;
        }
        else {
          if (cVar4 == '\0') {
            iStack_28 = *DAT_0166aab8;
            uVar7 = (**(code **)(iStack_28 + 0x28))(0);
            cVar4 = (*(code *)ghidra_f2p(pfStack_2c[0x10]))(uVar7);
            uVar17 = (uint)CONCAT11((char)(uVar17 >> 0x18),cVar4) << 0x10;
            if (cVar4 == '\0') goto LAB_00952061;
          }
          (**(code **)(*DAT_0166aab8 + 0x1c))
                    ((void *)(DAT_0166aab8), piVar2,uVar1,local_30[7],*local_30,local_30[1],local_30[9],local_30[8],auStack_18
                    );
          (**(code **)(*piVar2 + 0x54))((void *)(piVar2), uVar16);
          fVar14 = fStack_14;
          fVar15 = fStack_10;
          if ((char)(uVar17 >> 0x18) == '\0') break;
        }
      }
      fVar13 = *(float *)(iStack_24 + 0x40);
      fVar14 = *(float *)(puVar5 + 2) * fVar13 + fVar14;
      fVar15 = *(float *)(puVar5 + 4) * fVar13 + fVar15;
      fVar12 = (pfVar11[-1] - pfVar11[-0xb]) * fVar13 + fVar14;
      fVar13 = (*pfVar11 - pfVar11[-10]) * fVar13 + fVar15;
      pfVar11[-8] = fVar14;
      pfVar11[-7] = fVar15;
      pfVar11[-3] = fVar12;
      pfVar11[-2] = fVar15;
      pfVar11[2] = fVar12;
      pfVar11[3] = fVar13;
      pfVar11[7] = fVar14;
      pfVar11[8] = fVar13;
      pfVar11 = pfVar11 + 0x14;
      uStack_3c = uStack_3c + 1;
      puVar5 = puStack_20;
    } while( true );
    iVar8 = *DAT_0166aab8;
    uVar7 = (**(code **)(iVar8 + 0x28))(0);
    (**(code **)(iVar8 + 0x34))(uVar7);
}
}
#undef uStack_3c
#undef piStack_38
#undef local_30
#undef pfStack_2c
#undef iStack_28
#undef iStack_24
#undef puStack_20
#undef iStack_1c
#undef auStack_18
#undef fStack_14
#undef fStack_10
#undef DAT_0166aab8
#define DAT_0166aab8 (*(int *)GIMG(0x166aab8))

// FUN_009520a0 @ 0x009520a0 (SporeApp(V2).c:858020)
void FUN_009520a0(void *this, undefined4 param_1)
{
  *(undefined ***)this = &PTR_LAB_01440438;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  return;
}

// FUN_00952230 @ 0x00952230 (SporeApp(V2).c:858037) [ci_lift, frame, regvars, vcall_this]
void FUN_00952230_ghidra(void *this, double param_1_, double param_2_, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float *pfVar1;
  float *pfVar2;
  undefined4 unaff_ESI;
  float unaff_retaddr;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)this + 4) == 0) {
    *(int *)((int)this + 4) = (int)this + 0x24;
  }
  local_8 = param_3 - param_1;
  pfVar1 = &param_5;
  if (param_3 - param_1 <= param_5) {
    pfVar1 = &local_8;
  }
  local_8 = *pfVar1;
  local_4 = param_4 - param_2;
  pfVar2 = &param_5;
  if (param_4 - param_2 <= param_5) {
    pfVar2 = &local_4;
  }
  param_5 = *pfVar2;
  if ((0.0 < *pfVar1) && (0.0 < param_5)) {
    fVar5 = param_1;
    (**(code **)(*(int *)this + 0x38))((void *)(this), param_1,param_2,param_3,param_5 + param_2);
    fVar3 = unaff_retaddr - param_1;
    fVar4 = local_4;
    (**(code **)(*(int *)this + 0x38))((void *)(this), unaff_ESI,fVar3,local_4,unaff_retaddr);
    (**(code **)(*(int *)this + 0x38))((void *)(this), fVar5,param_2,fVar3 + fVar5,unaff_ESI);
    (**(code **)(*(int *)this + 0x38))((void *)(this), fVar4 - param_2,fVar3,fVar4,fVar5);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00952750 @ 0x00952750 (SporeApp(V2).c:858080) [ci_lift, unknown_ret]
undefined4 FUN_00952750_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(iVar1 + (int)param_3);
        param_3[1] = *(undefined4 *)(iVar1 + 4 + (int)param_3);
        param_3[2] = *(undefined4 *)(iVar1 + 8 + (int)param_3);
      }
      param_3 = param_3 + 3;
    } while (iVar1 + (int)param_3 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00952790 @ 0x00952790 (SporeApp(V2).c:858101)
void FUN_00952790(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 10;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 10; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// FUN_009527c0 @ 0x009527c0 (SporeApp(V2).c:858124)
void FUN_009527c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        puVar2 = param_2;
        puVar3 = param_4;
        for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + 10;
      param_4 = param_4 + 10;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00952800 @ 0x00952800 (SporeApp(V2).c:858154)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00952800(LPCRITICAL_SECTION param_1)
{
  HANDLE pvVar1;
  
  FUN_009276c0(DAT_016c8b44,(int)param_1[2].DebugInfo);
  FUN_009276c0(DAT_016c8b44,param_1[2].RecursionCount);
  pvVar1 = param_1[3].OwningThread;
  if ((pvVar1 != (HANDLE)0x0) && (*(int *)((int)pvVar1 + -4) != 0)) {
    FUN_00f47380((int)pvVar1);
  }
  pvVar1 = param_1[2].LockSemaphore;
  if ((pvVar1 != (HANDLE)0x0) && (*(int *)((int)pvVar1 + -4) != 0)) {
    FUN_00f47380((int)pvVar1);
  }
  FUN_00922130(param_1);
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_009528d0 @ 0x009528d0 (SporeApp(V2).c:858214) [ci_lift, regvars]
uint FUN_009528d0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint in_EAX;
  uint uVar5;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == *(int **)((int)this + 8)) {
    return in_EAX & 0xffffff00;
  }
  iVar2 = *piVar1;
  param_1[2] = 0;
  if (iVar2 != 0) {
    uVar3 = *(uint *)((int)this + 0x1c);
    uVar4 = *(undefined4 *)((int)this + 0x14);
    uVar5 = uVar3;
    while ((uVar5 != 0 &&
           (*(uint *)((int)this + 0x1c) < (uint)(*(int *)((int)this + 0x10) + piVar1[2] * 0x14)))) {
      uVar5 = FUN_00951e10(this);
      if ((char)uVar5 == '\0') {
        *(uint *)((int)this + 0x1c) = uVar3;
        *(undefined4 *)((int)this + 0x14) = uVar4;
        return uVar3 & 0xffffff00;
      }
      param_1[2] = param_1[2] | 0x1000;
      uVar5 = *(uint *)((int)this + 0x1c);
    }
    uVar3 = *(uint *)(iVar2 + 0x24);
    if ((uVar3 & 2) != 0) {
      param_1[2] = param_1[2] | 2;
    }
    if ((uVar3 & 4) == 0) {
      param_1[2] = param_1[2] | 1;
    }
  }
  *param_1 = piVar1[1];
  param_1[4] = iVar2;
  iVar2 = *(int *)((int)this + 0x10);
  param_1[3] = iVar2;
  param_1[1] = piVar1[2];
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + piVar1[2] * 0x14;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_009529a0 @ 0x009529a0 (SporeApp(V2).c:858265)
void FUN_009529a0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 10;
  }
  return;
}

// FUN_009529d0 @ 0x009529d0 (SporeApp(V2).c:858289)
void FUN_009529d0(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"EASTL",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}

// EA_UTFWin_Renderable2DBuilder_Renderable2DBuilder @ 0x00952aa0 (SporeApp(V2).c:858317)
void EA_UTFWin_Renderable2DBuilder_Renderable2DBuilder(int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1 + 6;
  param_1[4] = (int)piVar1;
  param_1[1] = (int)piVar1;
  *param_1 = (int)piVar1;
  param_1[2] = (int)(param_1 + 0xbbe);
  piVar1 = param_1 + 0xbc4;
  param_1[0xbc2] = (int)piVar1;
  param_1[0xbbf] = (int)piVar1;
  param_1[0xbbe] = (int)piVar1;
  param_1[0xbc0] = (int)(param_1 + 0xbf4);
  piVar1 = param_1 + 0xbfa;
  param_1[0xbf8] = (int)piVar1;
  param_1[0xbf5] = (int)piVar1;
  param_1[0xbf4] = (int)piVar1;
  param_1[0xbf6] = (int)(param_1 + 0xc90);
  piVar1 = param_1 + 0xc96;
  param_1[0xc94] = (int)piVar1;
  param_1[0xc91] = (int)piVar1;
  param_1[0xc90] = (int)piVar1;
  param_1[0xc92] = (int)(param_1 + 0xeee);
  return;
}

// FUN_00952b30 @ 0x00952b30 (SporeApp(V2).c:858347) [frame]
void FUN_00952b30(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (param_2 != param_3) {
    iVar1 = *(int *)((int)this + 4);
    uVar2 = ((int)param_3 - (int)param_2) / 0x14;
    if (uVar2 <= (uint)((*(int *)((int)this + 8) - iVar1) / 0x14)) {
      puVar4 = *(undefined4 **)((int)this + 4);
      uVar7 = (iVar1 - (int)param_1) / 0x14;
      if (uVar2 < uVar7) {
        FUN_008f05f0(&local_4,puVar4 + uVar2 * -5,puVar4,puVar4);
        puVar3 = param_1;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x14;
        void_3bbfb0((int)param_1,(int)(puVar4 + uVar2 * -5),puVar4);
        EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(param_2,param_3,puVar3);
        return;
      }
      local_4 = param_2 + uVar7 * 5;
      FUN_008f05f0(&param_3,local_4,param_3,puVar4);
      puVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar7) * 0x14;
      FUN_008f05f0(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x14;
      void_3bbfb0((int)param_2,(int)local_4,puVar3 + uVar7 * 5);
      return;
    }
    iVar1 = (iVar1 - *(int *)this) / 0x14;
    uVar7 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar7 = 1;
    }
    if (uVar7 <= uVar2 + iVar1) {
      uVar7 = uVar2 + iVar1;
    }
    if (uVar7 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(uVar7 * 0x14,"EASTL",0);
    }
    puVar3 = param_1;
    puVar5 = (undefined4 *)EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(*(undefined4 **)this,param_1,puVar4);
    FUN_008f05f0(&param_2,param_2,param_3,puVar5);
    uVar6 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(puVar3,*(undefined4 **)((int)this + 4),param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar6;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar7 * 5;
  }
  return;
}
#undef local_4

// FUN_00952d10 @ 0x00952d10 (SporeApp(V2).c:858413) [frame]
void FUN_00952d10(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
#define local_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  uVar1 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x28) < param_2) {
    iVar7 = (*(int *)((int)this + 4) - *(int *)this) / 0x28;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x28,"EASTL",0);
    }
    puVar3 = (undefined4 *)FUN_00951c30(*(undefined4 **)this,param_1,puVar2);
    FUN_009529a0(puVar3,uVar1,param_3);
    uVar4 = FUN_00951c30(param_1,*(undefined4 **)((int)this + 4),puVar3 + uVar1 * 10);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 10;
  }
  else if (param_2 != 0) {
    iVar7 = *(int *)((int)this + 4);
    puVar2 = param_3;
    puVar3 = local_28;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar6 = (iVar7 - (int)param_1) / 0x28;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x28;
      iVar5 = param_2 * -10;
      FUN_009527c0(&param_3,puVar2 + iVar5,puVar2,puVar2);
      puVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00fb3210(param_1,puVar2 + iVar5,puVar2);
      FUN_00952790(puVar3,puVar3 + uVar1 * 10,local_28);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_009529a0(puVar2,iVar7,local_28);
    puVar3 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x28;
    FUN_009527c0(&param_1,param_1,puVar2,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x28;
    FUN_00952790(puVar3,puVar2,local_28);
    return;
  }
  return;
}
#undef local_28

// FUN_00952ee0 @ 0x00952ee0 (SporeApp(V2).c:858488)
void FUN_00952ee0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 5;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      return;
    }
  }
  else {
    FUN_00884d90(this,puVar1,param_1);
  }
  return;
}

// FUN_00953430 @ 0x00953430 (SporeApp(V2).c:858690) [frame]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void * FUN_00953430(void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *this;
  int *this_00;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = param_1;
  sym_0Mutex(param_1,(char *)0x0,'\x01');
  this = (undefined4 *)((int)param_1 + 0x40);
  *this = 0;
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  this_00 = (int *)((int)param_1 + 0x54);
  *this_00 = 0;
  *(undefined4 *)((int)param_1 + 0x58) = 0;
  *(undefined4 *)((int)param_1 + 0x5c) = 0;
  piVar3 = FUN_009289f0(DAT_016c8b44,0x10000,0);
  *(int **)((int)param_1 + 0x30) = piVar3;
  *(int **)((int)param_1 + 0x34) = piVar3 + 0x4000;
  FUN_009529d0(this,0x200);
  pvVar4 = *(void **)((int)param_1 + 0x30);
  if (pvVar4 != *(void **)((int)param_1 + 0x34)) {
    do {
      puVar1 = *(undefined4 **)((int)param_1 + 0x44);
      local_4 = pvVar4;
      if (puVar1 < *(undefined4 **)((int)param_1 + 0x48)) {
        *(undefined4 **)((int)param_1 + 0x44) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = pvVar4;
        }
      }
      else {
        SP_SimpleVector_DoInsertValue(this,puVar1,&local_4);
      }
      pvVar4 = (void *)((int)pvVar4 + 0x80);
    } while (pvVar4 != *(void **)((int)param_1 + 0x34));
  }
  piVar3 = FUN_009289f0(DAT_016c8b44,0x80000,0);
  *(int **)((int)param_1 + 0x38) = piVar3;
  *(int **)((int)param_1 + 0x3c) = piVar3 + 0x20000;
  if ((uint)(*(int *)((int)param_1 + 0x5c) - *this_00 >> 2) < 0x100) {
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0x400,"EASTL",0);
    memcpy(pvVar4,(void *)*this_00,*(int *)((int)param_1 + 0x58) - *this_00);
    iVar2 = *this_00;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *this_00;
    *this_00 = (int)pvVar4;
    *(void **)((int)param_1 + 0x58) =
         (void *)((int)pvVar4 + (*(int *)((int)param_1 + 0x58) - iVar2 >> 2) * 4);
    *(int *)((int)param_1 + 0x5c) = (int)pvVar4 + 0x400;
  }
  pvVar4 = *(void **)((int)param_1 + 0x38);
  if (pvVar4 != *(void **)((int)param_1 + 0x3c)) {
    do {
      piVar3 = *(int **)((int)param_1 + 0x58);
      if (piVar3 < *(int **)((int)param_1 + 0x5c)) {
        *(int **)((int)param_1 + 0x58) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)pvVar4;
        }
      }
      else {
        local_4 = pvVar4;
        SP_SimpleVector_DoInsertValue(this_00,piVar3,&local_4);
      }
      pvVar4 = (void *)((int)pvVar4 + 0x800);
    } while (pvVar4 != *(void **)((int)param_1 + 0x3c));
  }
  return param_1;
}
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_009537e0 @ 0x009537e0 (SporeApp(V2).c:858800) [frame, vcall_this]
void FUN_009537e0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 4) == 0) {
    *(int *)((int)this + 4) = (int)this + 0x24;
  }
  if (*(char *)((int)this + 0x10) != '\0') {
    if (param_1 < *(float *)((int)this + 0x14)) {
      param_1 = *(float *)((int)this + 0x14);
    }
    if (param_2 < *(float *)((int)this + 0x18)) {
      param_2 = *(float *)((int)this + 0x18);
    }
    if (*(float *)((int)this + 0x1c) < param_3) {
      param_3 = *(float *)((int)this + 0x1c);
    }
    if (*(float *)((int)this + 0x20) < param_4) {
      param_4 = *(float *)((int)this + 0x20);
    }
  }
  if ((0.0 < param_3 - param_1) && (0.0 < param_4 - param_2)) {
    FUN_009531a0(*(void **)((int)this + 4),2,(undefined4 *)0x0);
    local_c = *(undefined4 *)((int)this + 0xc);
    local_14 = param_1;
    local_10 = param_2;
    local_8 = 0;
    local_4 = 0;
    FUN_00952ee0(*(void **)((int)this + 4),&local_14);
    local_c = *(undefined4 *)((int)this + 0xc);
    local_14 = param_3;
    local_10 = param_2;
    local_8 = 0x3f800000;
    local_4 = 0;
    FUN_00952ee0(*(void **)((int)this + 4),&local_14);
    local_c = *(undefined4 *)((int)this + 0xc);
    local_14 = param_3;
    local_10 = param_4;
    local_8 = 0x3f800000;
    local_4 = 0x3f800000;
    FUN_00952ee0(*(void **)((int)this + 4),&local_14);
    local_c = *(undefined4 *)((int)this + 0xc);
    local_14 = param_1;
    local_10 = param_4;
    local_8 = 0;
    local_4 = 0x3f800000;
    FUN_00952ee0(*(void **)((int)this + 4),&local_14);
    iVar2 = *(int *)((int)this + 4);
    iVar3 = *(int *)(iVar2 + 0x2efc);
    piVar1 = (int *)(iVar3 + -4);
    *piVar1 = *piVar1 + 4;
    if (*(int *)(iVar3 + -4) == 0) {
      piVar1 = *(int **)(*(int *)(iVar2 + 0x2efc) + -0xc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(int *)(iVar2 + 0x2efc) = *(int *)(iVar2 + 0x2efc) + -0xc;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009553e0 @ 0x009553e0 (SporeApp(V2).c:859198) [frame, vcall_this]
void FUN_009553e0(void *this, float *param_1, float *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  void *pvVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar11 = param_3;
  if (*(int *)((int)this + 4) == 0) {
    *(int *)((int)this + 4) = (int)this + 0x24;
  }
  pfVar6 = (float *)ghidra_f2p(param_1[1]);
  local_20 = *param_1;
  local_28 = param_1[2];
  local_24 = param_1[3];
  pfVar8 = (float *)(param_3 + 5);
  pfVar1 = (float *)(param_3 + 6);
  pfVar2 = (float *)(param_3 + 3);
  pfVar3 = (float *)(param_3 + 4);
  pfVar4 = param_2 + 3;
  local_1c = *pfVar8 * *param_2 + *pfVar2;
  param_3 = (undefined4 *)ghidra_f2p((param_2[1] * *pfVar1 + *pfVar3));
  param_2 = (float *)ghidra_f2p((param_2[2] * *pfVar8 + *pfVar2));
  local_18 = *pfVar4 * *pfVar1 + *pfVar3;
  param_1 = pfVar6;
  if (*(char *)((int)this + 0x10) != '\0') {
    if (local_28 - local_20 <= 0.0) {
      return;
    }
    if (local_24 - ghidra_p2f((void *)(pfVar6)) <= 0.0) {
      return;
    }
    fVar12 = (ghidra_p2f((void *)(param_2)) - local_1c) / (local_28 - local_20);
    fVar13 = (local_18 - ghidra_p2f((void *)(param_3))) / (local_24 - ghidra_p2f((void *)(pfVar6)));
    if (local_20 < *(float *)((int)this + 0x14)) {
      fVar14 = *(float *)((int)this + 0x14) - local_20;
      local_20 = *(float *)((int)this + 0x14);
      local_1c = fVar14 * fVar12 + local_1c;
    }
    if (ghidra_p2f((void *)(pfVar6)) < *(float *)((int)this + 0x18)) {
      param_3 = (undefined4 *)ghidra_f2p(
                ((*(float *)((int)this + 0x18) - ghidra_p2f((void *)(pfVar6))) * fVar13 + ghidra_p2f((void *)(param_3))));
      param_1 = *(float **)((int)this + 0x18);
    }
    fVar14 = *(float *)((int)this + 0x1c);
    if (fVar14 < local_28) {
      param_2 = (float *)ghidra_f2p(((fVar14 - local_28) * fVar12 + ghidra_p2f((void *)(param_2))));
      local_28 = fVar14;
    }
    fVar12 = *(float *)((int)this + 0x20);
    if (fVar12 < local_24) {
      local_18 = (fVar12 - local_24) * fVar13 + local_18;
      local_24 = fVar12;
    }
    if (local_28 <= local_20) {
      return;
    }
    if (local_24 <= ghidra_p2f((void *)(param_1))) {
      return;
    }
  }
  FUN_009531a0(*(void **)((int)this + 4),2,puVar11);
  pvVar7 = *(void **)((int)this + 4);
  pfVar8 = *(float **)((int)pvVar7 + 4);
  local_c = *(float *)((int)this + 0xc);
  local_14 = local_20;
  local_10 = param_1;
  local_8 = (float *)ghidra_f2p(local_1c);
  local_4 = param_3;
  if (pfVar8 < *(float **)((int)pvVar7 + 8)) {
    *(float **)((int)pvVar7 + 4) = pfVar8 + 5;
    if (pfVar8 != (float *)0x0) {
      *pfVar8 = local_20;
      pfVar8[1] = ghidra_p2f((void *)(param_1));
      pfVar8[2] = local_c;
      pfVar8[3] = local_1c;
      pfVar8[4] = ghidra_p2f((void *)(param_3));
    }
  }
  else {
    FUN_00884d90(pvVar7,pfVar8,&local_14);
  }
  pvVar7 = *(void **)((int)this + 4);
  pfVar8 = *(float **)((int)pvVar7 + 4);
  local_c = *(float *)((int)this + 0xc);
  local_14 = local_28;
  local_10 = param_1;
  local_8 = param_2;
  local_4 = param_3;
  if (pfVar8 < *(float **)((int)pvVar7 + 8)) {
    *(float **)((int)pvVar7 + 4) = pfVar8 + 5;
    if (pfVar8 != (float *)0x0) {
      *pfVar8 = local_28;
      pfVar8[1] = ghidra_p2f((void *)(param_1));
      pfVar8[2] = local_c;
      pfVar8[3] = ghidra_p2f((void *)(param_2));
      pfVar8[4] = ghidra_p2f((void *)(param_3));
    }
  }
  else {
    FUN_00884d90(pvVar7,pfVar8,&local_14);
  }
  pvVar7 = *(void **)((int)this + 4);
  pfVar8 = *(float **)((int)pvVar7 + 4);
  local_c = *(float *)((int)this + 0xc);
  local_14 = local_28;
  local_10 = (float *)ghidra_f2p(local_24);
  local_8 = param_2;
  local_4 = (undefined4 *)ghidra_f2p(local_18);
  if (pfVar8 < *(float **)((int)pvVar7 + 8)) {
    *(float **)((int)pvVar7 + 4) = pfVar8 + 5;
    if (pfVar8 != (float *)0x0) {
      *pfVar8 = local_28;
      pfVar8[1] = local_24;
      pfVar8[2] = local_c;
      pfVar8[3] = ghidra_p2f((void *)(param_2));
      pfVar8[4] = local_18;
    }
  }
  else {
    FUN_00884d90(pvVar7,pfVar8,&local_14);
  }
  pvVar7 = *(void **)((int)this + 4);
  pfVar8 = *(float **)((int)pvVar7 + 4);
  local_c = *(float *)((int)this + 0xc);
  local_14 = local_20;
  local_10 = (float *)ghidra_f2p(local_24);
  local_8 = (float *)ghidra_f2p(local_1c);
  local_4 = (undefined4 *)ghidra_f2p(local_18);
  if (pfVar8 < *(float **)((int)pvVar7 + 8)) {
    *(float **)((int)pvVar7 + 4) = pfVar8 + 5;
    if (pfVar8 != (float *)0x0) {
      *pfVar8 = local_20;
      pfVar8[1] = local_24;
      pfVar8[2] = local_c;
      pfVar8[3] = local_1c;
      pfVar8[4] = local_18;
    }
  }
  else {
    FUN_00884d90(pvVar7,pfVar8,&local_14);
  }
  iVar9 = *(int *)((int)this + 4);
  iVar10 = *(int *)(iVar9 + 0x2efc);
  piVar5 = (int *)(iVar10 + -4);
  *piVar5 = *piVar5 + 4;
  if (*(int *)(iVar10 + -4) == 0) {
    piVar5 = *(int **)(*(int *)(iVar9 + 0x2efc) + -0xc);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int *)(iVar9 + 0x2efc) = *(int *)(iVar9 + 0x2efc) + -0xc;
  }
  return;
}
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

// FUN_009557e0 @ 0x009557e0 (SporeApp(V2).c:859392) [frame]
void FUN_009557e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    FUN_00a099e0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c

// FUN_00955850 @ 0x00955850 (SporeApp(V2).c:859411) [frame]
void FUN_00955850(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
#define local_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x28) < param_1) {
    FUN_00952d10(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x28,local_28);
    return;
  }
  FUN_00fb32b0(this,(undefined4 *)(iVar2 + param_1 * 0x28),puVar1);
  return;
}
#undef local_28

// FUN_009558c0 @ 0x009558c0 (SporeApp(V2).c:859430) [frame, vcall_this]
#undef DAT_0166aac4
#undef DAT_016c8b44
#define DAT_0166aac4 (*(LPCRITICAL_SECTION *)GIMG(0x166aac4))
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_009558c0(uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  void *this;
  int *piVar3;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = *(int **)(param_1 + 0x18);
  uStack_4 = param_1;
  for (piVar3 = *(int **)(param_1 + 0x14); piVar3 != piVar1; piVar3 = piVar3 + 5) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc))((void *)(*piVar3));
    }
  }
  piVar1 = *(int **)(param_1 + 8);
  for (piVar3 = *(int **)(param_1 + 4); piVar3 != piVar1; piVar3 = piVar3 + 3) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
  }
  uStack_4 = *(uint *)(param_1 + 0x24);
  if (uStack_4 == 0) {
    return;
  }
  if ((uStack_4 < *(uint *)(DAT_0166aac4 + 0x30)) || (*(uint *)(DAT_0166aac4 + 0x34) <= uStack_4)) {
    if ((uStack_4 < *(uint *)(DAT_0166aac4 + 0x38)) || (*(uint *)(DAT_0166aac4 + 0x3c) <= uStack_4))
    {
      FUN_009276c0(DAT_016c8b44,uStack_4);
      goto LAB_00955978;
    }
    this = (void *)(DAT_0166aac4 + 0x54);
    puVar2 = *(uint **)(DAT_0166aac4 + 0x58);
    if (puVar2 < *(uint **)(DAT_0166aac4 + 0x5c)) {
      *(uint **)(DAT_0166aac4 + 0x58) = puVar2 + 1;
      if (puVar2 != (uint *)0x0) {
        *puVar2 = uStack_4;
      }
      goto LAB_00955978;
    }
  }
  else {
    this = (void *)(DAT_0166aac4 + 0x40);
    puVar2 = *(uint **)(DAT_0166aac4 + 0x44);
    if (puVar2 < *(uint **)(DAT_0166aac4 + 0x48)) {
      *(uint **)(DAT_0166aac4 + 0x44) = puVar2 + 1;
      if (puVar2 != (uint *)0x0) {
        *puVar2 = uStack_4;
      }
      goto LAB_00955978;
    }
  }
  SP_SimpleVector_DoInsertValue(this,puVar2,&uStack_4);
LAB_00955978: ;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
#undef uStack_4
#undef DAT_0166aac4
#undef DAT_016c8b44
#define DAT_0166aac4 (*(undefined * *)GIMG(0x166aac4))
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00956310 @ 0x00956310 (SporeApp(V2).c:859937) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00956310_ghidra(void *this, int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_009564e5();
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffc0;
  int *piVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_3 != (int *)0x0) &&
     (puVar5 = (undefined4 *)(**(code **)(*param_3 + 0xc))((void *)(param_3)), puVar5 != (undefined4 *)0x0)) {
    if (*(int *)((int)this + 4) == 0) {
      *(int *)((int)this + 4) = (int)this + 0x24;
    }
    if (param_1 != 0) {
      param_2 = param_1;
      do {
        if (*(char *)((int)this + 0x10) != '\0') {
          iVar6 = 0;
          pfVar4 = (float *)&stack0xffffffb0;
          do {
            fVar2 = pfVar4[5];
            if ((((pfVar4[4] < *(float *)((int)this + 0x14)) ||
                 (fVar2 < *(float *)((int)this + 0x18))) ||
                (*(float *)((int)this + 0x1c) <= pfVar4[4])) ||
               (*(float *)((int)this + 0x20) <= fVar2)) goto LAB_009564e5;
            iVar6 = iVar6 + 1;
            pfVar4 = pfVar4 + 5;
          } while (iVar6 < 3);
        }
        FUN_009531a0(*(void **)((int)this + 4),1,puVar5);
        FUN_00952b30(*(void **)((int)this + 4),*(undefined4 **)((int)*(void **)((int)this + 4) + 4),
                     (undefined4 *)&stack0xffffffc0,&uStack_4);
        iVar6 = *(int *)((int)this + 4);
        iVar3 = *(int *)(iVar6 + 0x2efc);
        piVar1 = (int *)(iVar3 + -4);
        *piVar1 = *piVar1 + 3;
        if (*(int *)(iVar3 + -4) == 0) {
          piVar1 = *(int **)(*(int *)(iVar6 + 0x2efc) + -0xc);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          *(int *)(iVar6 + 0x2efc) = *(int *)(iVar6 + 0x2efc) + -0xc;
        }
LAB_009564e5: ;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  return;
}
#undef uStack_4

// FUN_00956500 @ 0x00956500 (SporeApp(V2).c:859993) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00956500_ghidra(void *this, int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00956717();
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffac;
  int *piVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_3 != (int *)0x0) &&
     (puVar5 = (undefined4 *)(**(code **)(*param_3 + 0xc))((void *)(param_3)), puVar5 != (undefined4 *)0x0)) {
    if (*(int *)((int)this + 4) == 0) {
      *(int *)((int)this + 4) = (int)this + 0x24;
    }
    if (param_1 != 0) {
      param_2 = param_1;
      do {
        if (*(char *)((int)this + 0x10) != '\0') {
          iVar6 = 0;
          pfVar4 = (float *)&stack0xffffff9c;
          do {
            fVar2 = pfVar4[5];
            if ((((pfVar4[4] < *(float *)((int)this + 0x14)) ||
                 (fVar2 < *(float *)((int)this + 0x18))) ||
                (*(float *)((int)this + 0x1c) <= pfVar4[4])) ||
               (*(float *)((int)this + 0x20) <= fVar2)) goto LAB_00956717;
            iVar6 = iVar6 + 1;
            pfVar4 = pfVar4 + 5;
          } while (iVar6 < 4);
        }
        FUN_009531a0(*(void **)((int)this + 4),2,puVar5);
        FUN_00952b30(*(void **)((int)this + 4),*(undefined4 **)((int)*(void **)((int)this + 4) + 4),
                     (undefined4 *)&stack0xffffffac,&uStack_4);
        iVar6 = *(int *)((int)this + 4);
        iVar3 = *(int *)(iVar6 + 0x2efc);
        piVar1 = (int *)(iVar3 + -4);
        *piVar1 = *piVar1 + 4;
        if (*(int *)(iVar3 + -4) == 0) {
          piVar1 = *(int **)(*(int *)(iVar6 + 0x2efc) + -0xc);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          *(int *)(iVar6 + 0x2efc) = *(int *)(iVar6 + 0x2efc) + -0xc;
        }
LAB_00956717: ;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  return;
}
#undef uStack_4

// FUN_009567c0 @ 0x009567c0 (SporeApp(V2).c:860049) [ci_lift, regvars, stackref, vcall_unknown_this]
void FUN_009567c0_ghidra(void *this, undefined4 param_1, undefined4 param_2, float *param_3)
{
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  
  if (param_3 != (float *)0x0) {
    puVar1 = (undefined4 *)(**(code **)((int)*param_3 + 0xc))(0x1be6ab3);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_009553e0(this,(float *)&stack0xffffffec,param_3,puVar1);
    }
  }
  return;
}

// FUN_00956830 @ 0x00956830 (SporeApp(V2).c:860065) [ci_lift, regvars, vcall_unknown_this]
void FUN_00956830_ghidra(void *this, undefined4 param_1, float *param_2)
{
  undefined4 *puVar1;
  float *unaff_retaddr;
  
  if (param_2 != (float *)0x0) {
    puVar1 = (undefined4 *)(**(code **)((int)*param_2 + 0xc))(0x1be6ab3);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_009553e0(this,unaff_retaddr,param_2,puVar1);
    }
  }
  return;
}

// FUN_00956870 @ 0x00956870 (SporeApp(V2).c:860082)
#undef DAT_0166aac0
#define DAT_0166aac0 (*(undefined4 * *)GIMG(0x166aac0))
void FUN_00956870(uint param_1)
{
  uint *puVar1;
  void *this;
  uint uVar2;
  
  uVar2 = param_1;
  this = DAT_0166aac0;
  FUN_009558c0(param_1);
  puVar1 = *(uint **)((int)this + 4);
  if (puVar1 < *(uint **)((int)this + 8)) {
    *(uint **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = uVar2;
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
      return;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue(this,puVar1,&param_1);
  }
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  return;
}
#undef DAT_0166aac0
#define DAT_0166aac0 (*(int * *)GIMG(0x166aac0))

// FUN_00956d60 @ 0x00956d60 (SporeApp(V2).c:860325)
undefined4 * FUN_00956d60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0144049c;
  FUN_009558c0((uint)this);
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00956d90 @ 0x00956d90 (SporeApp(V2).c:860339) [vcall_this]
void FUN_00956d90(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154ecf0,0);
  FUN_009574f0();
  FUN_00951360();
  FUN_009513b0();
  return;
}

// EA_UTFWin_HeapsInternal_UTFWinHeapCleanup_dtor_UTFWinHeapCleanup @ 0x00956f30 (SporeApp(V2).c:860415)
#undef PTR_LOOP_0154ed20
#define PTR_LOOP_0154ed20 (*(undefined * *)GIMG(0x154ed20))
void EA_UTFWin_HeapsInternal_UTFWinHeapCleanup_dtor_UTFWinHeapCleanup(void)
{
  undefined4 *puVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  
  ppuVar2 = (undefined **)PTR_LOOP_0154ed20;
  while (PTR_LOOP_0154ed20 = (undefined *)ppuVar2,
        (undefined **)PTR_LOOP_0154ed24 != &PTR_LOOP_0154ed20) {
    *(undefined ***)(*ppuVar2 + 4) = &PTR_LOOP_0154ed20;
    PTR_LOOP_0154ed20 = *(undefined **)PTR_LOOP_0154ed20;
    if (ppuVar2 != &PTR_LOOP_0154ed20) {
      ppuVar2[1] = (undefined *)0x0;
      *ppuVar2 = (undefined *)0x0;
    }
    FUN_00f47380((int)ppuVar2);
    ppuVar2 = (undefined **)PTR_LOOP_0154ed20;
  }
  puVar3 = DAT_0166b0f8;
  PTR_LOOP_0154ed24 = (undefined *)&PTR_LOOP_0154ed20;
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar1;
  }
  DAT_0166b0f8 = (undefined4 *)0x0;
  return;
}
#undef PTR_LOOP_0154ed20
#define PTR_LOOP_0154ed20 (*(undefined * *)GIMG(0x154ed20))

// upper_bound_110b00 @ 0x00957080 (SporeApp(V2).c:860511)
void upper_bound_110b00(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 1;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if ((uint)*(ushort *)(param_1 + iVar1 * 2) <= *param_3) {
        param_1 = param_1 + 2 + iVar1 * 2;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return;
}

// FUN_00957110 @ 0x00957110 (SporeApp(V2).c:860533)
void * FUN_00957110(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 2,"EASTL",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_00957160 @ 0x00957160 (SporeApp(V2).c:860550)
int * FUN_00957160(void *this, int *param_1)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 1;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 1) < uVar4) {
      pvVar2 = FUN_00957110(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 2);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 2);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 1;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 2);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 1) * 2);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 2;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 2;
  }
  return this;
}

// FUN_00957230 @ 0x00957230 (SporeApp(V2).c:860591)
void FUN_00957230(void *this, int *param_1, int param_2, int param_3)
{
  void *_Src;
  void *_Dst;
  ushort *puVar1;
  int *piVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  bool bVar6;
  int local_8;
  
  _Src = *(void **)((int)this + 0x18);
  _Dst = *(void **)((int)this + 0x14);
  memcpy(_Dst,_Src,0);
  piVar2 = param_1;
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + ((int)_Src - (int)_Dst >> 1) * -2;
  bVar3 = false;
  local_8 = 0;
  if (0 < param_1[1]) {
    do {
      iVar5 = 0;
      if (0 < *piVar2) {
        do {
          bVar6 = *(char *)(iVar5 + param_3) != '\0';
          if (bVar6 != bVar3) {
            puVar1 = *(ushort **)((int)this + 0x18);
            uVar4 = (short)*piVar2 * (short)local_8 + (short)iVar5;
            param_1 = (int *)(uint)uVar4;
            bVar3 = bVar6;
            if (puVar1 < *(ushort **)((int)this + 0x1c)) {
              *(ushort **)((int)this + 0x18) = puVar1 + 1;
              if (puVar1 != (ushort *)0x0) {
                *puVar1 = uVar4;
              }
            }
            else {
              FUN_006f5bc0((void *)((int)this + 0x14),puVar1,(undefined2 *)&param_1);
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *piVar2);
      }
      param_3 = param_3 + param_2;
      local_8 = local_8 + 1;
    } while (local_8 < piVar2[1]);
  }
  *(int *)((int)this + 0xc) = *piVar2;
  *(int *)((int)this + 0x10) = piVar2[1];
  return;
}

// FUN_00957300 @ 0x00957300 (SporeApp(V2).c:860646)
void FUN_00957300(void *this, int *param_1, int param_2, int param_3)
{
  void *_Src;
  void *_Dst;
  ushort *puVar1;
  bool bVar2;
  int *piVar3;
  bool bVar4;
  ushort uVar5;
  int iVar6;
  int local_8;
  
  _Src = *(void **)((int)this + 0x18);
  _Dst = *(void **)((int)this + 0x14);
  memcpy(_Dst,_Src,0);
  piVar3 = param_1;
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + ((int)_Src - (int)_Dst >> 1) * -2;
  bVar4 = false;
  local_8 = 0;
  if (0 < param_1[1]) {
    param_2 = param_2 * 4;
    do {
      iVar6 = 0;
      if (0 < *piVar3) {
        do {
          bVar2 = 0x7f < *(byte *)(param_3 + 3 + iVar6 * 4);
          if (bVar2 != bVar4) {
            puVar1 = *(ushort **)((int)this + 0x18);
            uVar5 = (short)*piVar3 * (short)local_8 + (short)iVar6;
            param_1 = (int *)(uint)uVar5;
            bVar4 = bVar2;
            if (puVar1 < *(ushort **)((int)this + 0x1c)) {
              *(ushort **)((int)this + 0x18) = puVar1 + 1;
              if (puVar1 != (ushort *)0x0) {
                *puVar1 = uVar5;
              }
            }
            else {
              FUN_006f5bc0((void *)((int)this + 0x14),puVar1,(undefined2 *)&param_1);
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *piVar3);
      }
      param_3 = param_3 + param_2;
      local_8 = local_8 + 1;
    } while (local_8 < piVar3[1]);
  }
  *(int *)((int)this + 0xc) = *piVar3;
  *(int *)((int)this + 0x10) = piVar3[1];
  return;
}

// FUN_009573e0 @ 0x009573e0 (SporeApp(V2).c:860702) [frame]
void FUN_009573e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *_Dst;
  int iVar2;
  size_t _Size;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
  
  iVar2 = *(int *)this;
  if (((iVar2 == 0) || (*(int *)(iVar2 + -4) != 0)) &&
     ((iVar1 = *param_1, iVar1 == 0 || (*(int *)(iVar1 + -4) != 0)))) {
    *(int *)this = iVar1;
    *param_1 = iVar2;
    iVar2 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar2;
    iVar2 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar2;
    return;
  }
  iVar2 = *(int *)((int)this + 4) - iVar2 >> 1;
  if (iVar2 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(iVar2 * 2,"EASTL",0);
  }
  local_c = (void *)((int)_Dst + iVar2 * 2);
  _Size = *(int *)((int)this + 4) - (int)*(void **)this;
  local_14 = _Dst;
  local_10 = memcpy(_Dst,*(void **)this,_Size);
  local_10 = (void *)((int)local_10 + ((int)_Size >> 1) * 2);
  FUN_00957160(this,param_1);
  FUN_00957160(param_1,(int *)&local_14);
  if ((_Dst != (void *)0x0) && (*(int *)((int)_Dst + -4) != 0)) {
    FUN_00f47380((int)_Dst);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_009574c0 @ 0x009574c0 (SporeApp(V2).c:860748)
void FUN_009574c0(void *this, undefined4 *param_1, int *param_2)
{
  FUN_009573e0((void *)((int)this + 0x14),param_2);
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  return;
}

// FUN_009574f0 @ 0x009574f0 (SporeApp(V2).c:860759) [vcall_this]
void FUN_009574f0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154ed74,0);
  return;
}

// FUN_00957510 @ 0x00957510 (SporeApp(V2).c:860771)
uint FUN_00957510(void *this, int param_1)
{
  if (param_1 != 0x1be8ca6) {
    this = (void *)((uint)this & (param_1 != -0x11c0ae92) - 1);
  }
  return (uint)this;
}

// Shutdown_078170 @ 0x00957530 (SporeApp(V2).c:860782) [vcall_this]
void Shutdown_078170(int param_1)
{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

// FUN_009575b0 @ 0x009575b0 (SporeApp(V2).c:860794) [vcall_this]
void FUN_009575b0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014405e4;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00957880 @ 0x00957880 (SporeApp(V2).c:860825)
#undef _DAT_0154ede4
#undef _DAT_0154ede8
#undef _DAT_0154edec
#undef _DAT_0166b134
#define _DAT_0154ede4 (*(undefined4 *)GIMG(0x154ede4))
#define _DAT_0154ede8 (*(undefined4 *)GIMG(0x154ede8))
#define _DAT_0154edec (*(undefined4 *)GIMG(0x154edec))
#define _DAT_0166b134 (*(undefined4 *)GIMG(0x166b134))
undefined ** FUN_00957880(undefined4 param_1, undefined4 param_2)
{
  if ((_DAT_0166b134 & 1) == 0) {
    _DAT_0166b134 = _DAT_0166b134 | 1;
    _DAT_0154ede4 = param_1;
    _DAT_0154ede8 = param_2;
    _DAT_0154edec = 0;
  }
  return &PTR_LAB_0154edd8;
}
#undef _DAT_0154ede4
#undef _DAT_0154ede8
#undef _DAT_0154edec
#undef _DAT_0166b134

// FUN_00957940 @ 0x00957940 (SporeApp(V2).c:860839) [vcall_this]
undefined4 * FUN_00957940(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0144063c;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)));
    *(undefined4 *)((int)this + 4) = 0;
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00957980 @ 0x00957980 (SporeApp(V2).c:860856) [vcall_this]
undefined4 * FUN_00957980(void *this, undefined4 *param_1, undefined4 *param_2, float *param_3, undefined4 param_4)
{
  float fVar1;
  float fVar2;
  
  *(undefined ***)this = &PTR_FUN_0144063c;
  LOCK();
  *(undefined4 *)((int)this + 0x28) = 0;
  UNLOCK();
  *(undefined4 **)((int)this + 4) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x1c) = *param_2;
  *(undefined4 *)((int)this + 0x20) = param_2[1];
  *(float *)((int)this + 0xc) = *param_3;
  *(float *)((int)this + 0x10) = param_3[1];
  *(float *)((int)this + 0x14) = param_3[2] - *param_3;
  fVar1 = param_3[3];
  fVar2 = param_3[1];
  *(undefined4 *)((int)this + 0x24) = param_4;
  *(float *)((int)this + 0x18) = fVar1 - fVar2;
  return this;
}

// FUN_00957a60 @ 0x00957a60 (SporeApp(V2).c:860912)
#undef _DAT_0154edfc
#undef _DAT_0154ee00
#undef _DAT_0154ee04
#undef _DAT_0166b138
#define _DAT_0154edfc (*(undefined4 *)GIMG(0x154edfc))
#define _DAT_0154ee00 (*(undefined4 *)GIMG(0x154ee00))
#define _DAT_0154ee04 (*(undefined4 *)GIMG(0x154ee04))
#define _DAT_0166b138 (*(undefined4 *)GIMG(0x166b138))
undefined ** FUN_00957a60(undefined4 param_1, undefined4 param_2)
{
  if ((_DAT_0166b138 & 1) == 0) {
    _DAT_0166b138 = _DAT_0166b138 | 1;
    _DAT_0154edfc = param_1;
    _DAT_0154ee00 = param_2;
    _DAT_0154ee04 = 0;
  }
  return &PTR_LAB_0154edf0;
}
#undef _DAT_0154edfc
#undef _DAT_0154ee00
#undef _DAT_0154ee04
#undef _DAT_0166b138

// FUN_00957aa0 @ 0x00957aa0 (SporeApp(V2).c:860926)
void FUN_00957aa0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0144063c;
  LOCK();
  param_1[10] = 0;
  UNLOCK();
  param_1[1] = 0;
  return;
}

// FUN_00957b60 @ 0x00957b60 (SporeApp(V2).c:860960)
void * FUN_00957b60(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"EASTL",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_00957bb0 @ 0x00957bb0 (SporeApp(V2).c:860977) [vcall_this]
void FUN_00957bb0(void *this, undefined4 *param_1, uint param_2)
{
  uint *puVar1;
  
  FUN_009221b0(this,(uint *)&DAT_014405c0);
  puVar1 = *(uint **)((int)this + 0x34);
  param_2 = (param_2 & 0xff) + (int)param_1;
  if (puVar1 < *(uint **)((int)this + 0x38)) {
    *(uint **)((int)this + 0x34) = puVar1 + 1;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = param_2;
      (**(code **)*param_1)((void *)(param_1));
      FUN_00922270(this);
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x30),puVar1,&param_2);
  }
  (**(code **)*param_1)((void *)(param_1));
  FUN_00922270(this);
  return;
}

// FUN_00957c40 @ 0x00957c40 (SporeApp(V2).c:861016) [frame, vcall_this]
bool FUN_00957c40(LPCRITICAL_SECTION param_1)
{
  GHIDRA_FRAME(0x118);
  void *_Src;
  PRTL_CRITICAL_SECTION_DEBUG _Dst;
  int iVar1;
  uint *puVar2;
  code *pcVar3;
  int *piVar4;
  uint *puVar5;
#define local_118 GHIDRA_FVAR(uint *, 0x118)
#define local_114 GHIDRA_FVAR(uint *, 0x114)
#define local_100 GHIDRA_FARR(uint, [64], 0x100)
  
  local_118 = local_100;
  local_114 = local_100;
  FUN_009221b0(param_1,(uint *)&DAT_014405c0);
  if (param_1[2].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)param_1[2].LockCount) {
    FUN_008a1db0(&local_118,param_1[2].DebugInfo,param_1[2].LockCount);
    _Src = (void *)param_1[2].LockCount;
    _Dst = param_1[2].DebugInfo;
    memcpy(_Dst,_Src,0);
    param_1[2].LockCount = param_1[2].LockCount + ((int)_Src - (int)_Dst >> 2) * -4;
  }
  FUN_00922270(param_1);
  puVar2 = local_114;
  for (puVar5 = local_118; puVar5 != puVar2; puVar5 = puVar5 + 1) {
    piVar4 = (int *)(*puVar5 & 0xfffffffe);
    iVar1 = *piVar4;
    if ((*puVar5 & 1) == 0) {
      pcVar3 = *(code **)(iVar1 + 0x14);
    }
    else {
      pcVar3 = *(code **)(iVar1 + 0x10);
    }
    (*pcVar3)();
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if ((local_118 != (uint *)0x0) && (local_118 != local_100)) {
    FUN_00f47380((int)local_118);
  }
  return puVar5 != puVar2;
}
#undef local_118
#undef local_114
#undef local_100

// FUN_00957fa0 @ 0x00957fa0 (SporeApp(V2).c:861114) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00957fa0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x6b4);
  if (iVar2 != 0) {
    do {
      iVar1 = *(int *)(iVar2 + 0xa8);
      if (iVar1 != 0) break;
      iVar2 = *(int *)(iVar2 + 0x38);
    } while (iVar2 != 0);
    if (*(int *)(param_1 + 0xc4) != iVar1) {
      *(int *)(param_1 + 0xc4) = iVar1;
      if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xb8) + 0xc))((void *)(*(int *)(param_1 + 0xb8)), iVar1);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00957ff0 @ 0x00957ff0 (SporeApp(V2).c:861139) [vcall_this]
void FUN_00957ff0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xb8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xb8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((param_1 != (int *)0x0) && (*(int *)((int)this + 0xc4) != 0)) {
                    // WARNING: Could not recover jumptable at 0x00958042. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0xb8) + 0xc))((void *)(*(int *)((int)this + 0xb8)));
    return;
  }
  return;
}

// FUN_009580b0 @ 0x009580b0 (SporeApp(V2).c:861165)
void FUN_009580b0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x6b4);
  if (iVar1 != 0) {
    while (iVar1 != param_1) {
      iVar1 = *(int *)(iVar1 + 0x38);
      if (iVar1 == 0) {
        return;
      }
    }
    FUN_00957fa0((int)this);
  }
  return;
}

// FUN_00958500 @ 0x00958500 (SporeApp(V2).c:861412) [vcall_this]
undefined1 FUN_00958500(void *this, int *param_1, undefined4 param_2)
{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  uVar1 = *(undefined4 *)((int)this + 0x688);
  *(undefined4 *)((int)this + 0x688) = 0;
  if (param_1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)this + 0x74))((void *)(this), param_1,param_2);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)this + 0x78))((void *)(this), param_1,0);
      uVar3 = 1;
    }
  }
  *(undefined4 *)((int)this + 0x688) = uVar1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return uVar3;
}

// PatchDisplayList @ 0x00958570 (SporeApp(V2).c:861441)
void PatchDisplayList(int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar1 = (int *)param_2[1];
  while (piVar1 != param_2) {
    piVar1 = (int *)*param_2;
    *(int **)(*piVar1 + 4) = param_2;
    *param_2 = *(int *)*param_2;
    if (piVar1 != param_2) {
      piVar1[1] = 0;
      *piVar1 = 0;
    }
    piVar2 = (int *)piVar1[2];
    if ((piVar1[7] == 0) && (piVar1[5] == 0)) {
      iVar3 = *piVar2;
      if ((iVar3 != param_1) && (*(ushort *)(piVar2 + 4) < *(ushort *)(iVar3 + 0x12))) {
        *(ushort *)(iVar3 + 0x12) = *(ushort *)(piVar2 + 4);
      }
      piVar4 = (int *)piVar2[1];
      iVar3 = *piVar2;
      *piVar4 = iVar3;
      *(int **)(iVar3 + 4) = piVar4;
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[1] = param_3[1];
      *piVar2 = (int)param_3;
      param_3[1] = (int)piVar2;
      *(int **)piVar2[1] = piVar2;
      piVar1[1] = param_3[1];
      *piVar1 = (int)param_3;
      param_3[1] = (int)piVar1;
      *(int **)piVar1[1] = piVar1;
    }
    else {
      *(undefined1 *)((int)piVar1 + 0xd) = *(undefined1 *)((int)piVar2 + 0xd);
      piVar1[2] = piVar2[2];
      *(undefined1 *)((int)piVar2 + 0xd) = 0;
      puVar5 = (undefined4 *)piVar2[1];
      piVar2[1] = (int)piVar1;
      *puVar5 = piVar1;
      piVar1[1] = (int)puVar5;
      *piVar1 = (int)piVar2;
      if (param_3 != piVar2) {
        iVar3 = *piVar2;
        piVar1 = (int *)piVar2[1];
        *(int **)(iVar3 + 4) = piVar1;
        *piVar1 = iVar3;
        puVar5 = (undefined4 *)param_3[1];
        *puVar5 = piVar2;
        param_3[1] = (int)piVar2;
        piVar2[1] = (int)puVar5;
        *piVar2 = (int)param_3;
      }
    }
    piVar1 = (int *)param_2[1];
  }
  return;
}

// RemoveTickableWindow @ 0x009587d0 (SporeApp(V2).c:861597)
void RemoveTickableWindow(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)((int)this + 0x20);
  piVar1 = (int *)(param_1 + 0x18);
  if (piVar2 == piVar1) {
    *(undefined1 *)((int)this + 0x24) = 1;
    piVar1 = (int *)piVar2[1];
    iVar3 = *piVar2;
    *piVar1 = iVar3;
    *(int **)(iVar3 + 4) = piVar1;
    *piVar2 = 0;
    piVar2[1] = 0;
    *(int *)((int)this + 0x20) = iVar3;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  iVar3 = *piVar1;
  *piVar2 = iVar3;
  *(int **)(iVar3 + 4) = piVar2;
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

// FUN_00958860 @ 0x00958860 (SporeApp(V2).c:861652)
void FUN_00958860(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x30) & 0x40) == 0) {
    if (((*(int *)(param_1 + 0x78) != 0) && (*(int *)(param_1 + 0x24) == 0)) &&
       (*(char *)((int)this + 0x25) == '\0')) {
      piVar1 = (int *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)((int)this + 0x1c);
      *piVar1 = (int)this + 0x18;
      *(int **)((int)this + 0x1c) = piVar1;
      **(int **)(param_1 + 0x24) = (int)piVar1;
    }
    iVar2 = *(int *)(param_1 + 0x38);
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 0x40;
    for (; (iVar2 != 0 && (-1 < (char)*(byte *)(iVar2 + 0x30))); iVar2 = *(int *)(iVar2 + 0x38)) {
      *(byte *)(iVar2 + 0x30) = *(byte *)(iVar2 + 0x30) | 0x80;
    }
  }
  return;
}

// FUN_00958920 @ 0x00958920 (SporeApp(V2).c:861704) [vcall_this]
char FUN_00958920(int *param_1, undefined4 param_2, int param_3, int param_4_, uint param_5)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  
  piVar3 = param_1;
  (**(code **)*param_1)((void *)(param_1));
  param_1[0x1d] = param_1[0x1d] + 1;
  piVar1 = *(int **)(param_3 + 0xc);
  do {
    cVar4 = '\0';
    if (piVar1 == param_1 + 0x19) {
LAB_009589aa: ;
      GHIDRA_PART(uchar, param_1, 0) = cVar4;
      piVar1 = piVar3 + 0x1d;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00961ae0((int)piVar3);
      }
      if ((param_4 == '\0') && ((char)param_1 == '\0')) {
        GHIDRA_PART(uchar, param_1, 0) = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), param_2);
      }
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return (char)param_1;
    }
    piVar1 = (int *)piVar1[2];
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    uVar2 = *(uint *)(*(int *)(param_3 + 0xc) + 0xc);
    *(undefined4 *)(param_3 + 0xc) = **(undefined4 **)(param_3 + 0xc);
    if (((param_5 & uVar2) != 0) &&
       (cVar4 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_1 + 1,param_2), cVar4 != '\0')) {
      GHIDRA_PART(uchar, param_1, 0) = '\x01';
      cVar4 = (char)param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      goto LAB_009589aa;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_3 + 0xc);
  } while( true );
}

// FUN_00958a70 @ 0x00958a70 (SporeApp(V2).c:861782) [ci_lift, frame, regvars, vcall_this]
int FUN_00958a70_ghidra(int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if ((*(uint *)(param_1 + 0x2c) & 1) != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x3c);
    if ((*(uint *)(param_1 + 0x2c) & 0x1000) == 0) {
      for (; puVar1 != (undefined4 *)(param_1 + 0x3c); puVar1 = (undefined4 *)*puVar1) {
        if (puVar1 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = puVar1 + -2;
        }
        iVar4 = FUN_00958a70((int)puVar3,param_2,param_3,param_4);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
    }
    if ((*(byte *)(param_1 + 0x2c) & 0x10) == 0) {
      cVar2 = (**(code **)(*(int *)(param_1 + 4) + 200))((void *)(param_1 + 4), *param_2,param_2[1],local_8);
      if ((cVar2 != '\0') &&
         (cVar2 = (**(code **)(*(int *)(param_1 + 4) + 0xbc))((void *)(param_1 + 4), unaff_EBP,unaff_EBX), cVar2 != '\0'))
      {
        if (puStack_4 != (undefined4 *)0x0) {
          *puStack_4 = unaff_EDI;
          puStack_4[1] = unaff_ESI;
        }
        return unaff_EBX;
      }
    }
  }
  return 0;
}
#undef local_8
#undef puStack_4

// FUN_00958b60 @ 0x00958b60 (SporeApp(V2).c:861830)
void FUN_00958b60(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xef | 8;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  for (; puVar1 != (undefined4 *)(param_1 + 0x3c); puVar1 = (undefined4 *)*puVar1) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = puVar1 + -2;
    }
    FUN_00958b60((int)puVar2);
  }
  return;
}

// FUN_00958ca0 @ 0x00958ca0 (SporeApp(V2).c:861900) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00958ca0_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  while (param_2 != param_3) {
    param_2 = (int *)*param_2;
    piVar1 = (int *)param_2[1];
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), piVar1,0x24);
  }
  *param_1 = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009592a0 @ 0x009592a0 (SporeApp(V2).c:862161)
void FUN_009592a0(void *this, int param_1)
{
  int *piVar1;
  
  if (((*(byte *)(param_1 + 0x31) & 1) == 0) && ((*(byte *)(param_1 + 0x2c) & 8) == 0)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      RemoveTickableWindow(this,param_1);
      return;
    }
  }
  else if (*(int *)(param_1 + 0x1c) == 0) {
    piVar1 = (int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)((int)this + 0x14);
    *piVar1 = (int)this + 0x10;
    *(int **)((int)this + 0x14) = piVar1;
    **(int **)(param_1 + 0x1c) = (int)piVar1;
  }
  return;
}

// FUN_009593d0 @ 0x009593d0 (SporeApp(V2).c:862239) [code_label, vcall_this]
undefined4 FUN_009593d0(void *this, int *param_1, int *param_2, undefined4 param_3)
{
  extern uint LAB_0095941c();
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if ((int *)param_1[0xe] != (int *)0x0) {
    piVar3 = (int *)FUN_009593d0(this,(int *)param_1[0xe],param_2,param_3);
    if ((char)piVar3 != '\0') goto LAB_0095941c;
  }
  piVar3 = (int *)FUN_009589f0(this,param_1,(int)param_2,'\0');
  if ((char)piVar3 == '\0') {
    if ((char)param_3 != '\0') {
      if (*param_2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*param_2 + -4);
      }
      piVar3 = (int *)FUN_009589f0(this,piVar3,(int)param_2,'\x01');
      if ((char)piVar3 != '\0') {
        piVar1 = *(int **)((int)this + 200);
        if (piVar1 != (int *)0x0) {
          iVar2 = *param_2;
          if ((iVar2 != 0) && (iVar2 != 4)) {
            uVar4 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 4,iVar2,param_2);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 4,0,param_2);
        }
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
    }
    if ((*(int **)((int)this + 200) != (int *)0x0) &&
       (piVar3 = param_1 + 1, piVar3 == (int *)param_2[1])) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 200) + 0xc))((void *)(*(int *)((int)this + 200)), 5,0,param_2);
    }
    return (uint)piVar3 & 0xffffff00;
  }
  if (*(int **)((int)this + 200) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 200) + 0xc))((void *)(*(int *)((int)this + 200)), 4,param_1 + 1,param_2);
  }
LAB_0095941c: ;
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_009595e0 @ 0x009595e0 (SporeApp(V2).c:862289) [vcall_this]
void FUN_009595e0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 8) + 8))
                              ((void *)(*(int *)((int)this + 8)), 0x24,0,*(undefined4 *)((int)this + 0xc));
    if (piVar1 + 2 != (int *)0x0) {
      piVar3 = param_2 + 2;
      piVar4 = piVar1 + 2;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
    }
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// FUN_00959b70 @ 0x00959b70 (SporeApp(V2).c:862605) [code_label, frame, regvars, vcall_this]
uint FUN_00959b70(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00959cde();
  int *piVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  int iVar4;
  void *this_00;
  int *piVar5;
  int *piVar6;
#define aiStack_1c GHIDRA_FARR(int, [6], 0x1c)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_2 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(param_2 + -4);
  }
  uVar3 = param_1 * 5;
  piVar1 = (int *)((int)this + param_1 * 0x28 + 0x68c);
  if (this_00 != (void *)0x0) {
    uVar3 = (**(code **)(*(int *)((int)this_00 + 4) + 0x28))((void *)((int)this_00 + 4));
    if (((uVar3 & 1) == 0) || (((uVar3 & 2) == 0 && (param_1 != 1)))) {
      return uVar3 & 0xffffff00;
    }
    bVar2 = FUN_0095fbb0(this_00,param_1 == 1);
    uVar3 = CONCAT31(extraout_var,bVar2);
    if (!bVar2) return uVar3 & 0xffffff00;
  }
  if (piVar1[2] != 0) {
    piVar1[1] = (int)this_00;
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  if (this_00 != (void *)*piVar1) {
    if (piVar1[5] != 0) {
      piVar5 = piVar1 + 3;
      piVar6 = aiStack_1c;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar6 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      }
      piVar1[5] = 0;
      FUN_00959780(this,aiStack_1c,'\0');
    }
    aiStack_1c[3] = param_1;
    iVar4 = 0;
    if (this_00 == (void *)0x0) {
      iStack_4 = 0;
    }
    else {
      iStack_4 = (int)this_00 + 4;
    }
    if (*piVar1 != 0) {
      iVar4 = *piVar1 + 4;
    }
    *piVar1 = (int)this_00;
    piVar1[1] = (int)this_00;
    if (iVar4 != 0) {
      aiStack_1c[2] = 10;
      FUN_00959640(this,0,iVar4,aiStack_1c,'\0','\0');
      aiStack_1c[2] = 0x1c;
      iStack_4 = iVar4;
      uVar3 = FUN_00959640(this,iVar4,iVar4,aiStack_1c,'\x01','\0');
      if ((void *)*piVar1 != this_00) goto LAB_00959cde;
    }
    *piVar1 = (int)this_00;
    piVar1[1] = (int)this_00;
    uVar3 = FUN_00957fa0((int)this);
    if (this_00 != (void *)0x0) {
      iVar4 = (int)this_00 + 4;
      aiStack_1c[2] = 10;
      iStack_4 = iVar4;
      FUN_00959640(this,0,iVar4,aiStack_1c,'\0','\0');
      aiStack_1c[2] = 0x1b;
      uVar3 = FUN_00959640(this,iVar4,iVar4,aiStack_1c,'\x01','\0');
    }
  }
LAB_00959cde: ;
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef aiStack_1c
#undef iStack_4

// FUN_0095a0b0 @ 0x0095a0b0 (SporeApp(V2).c:862870) [frame, vcall_this]
void FUN_0095a0b0(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
#define local_1c GHIDRA_FARR(int, [7], 0x1c)
  
  uVar1 = *(undefined4 *)((int)this + 0x688);
  *(undefined4 *)((int)this + 0x688) = 0;
  piVar3 = local_1c;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_2;
    param_2 = param_2 + 1;
    piVar3 = piVar3 + 1;
  }
  if (param_1 == 0) {
    local_1c[0] = 0;
  }
  else {
    local_1c[0] = param_1 + 4;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    local_1c[1] = 0;
  }
  else {
    local_1c[1] = *(int *)(param_1 + 0x38) + 4;
  }
  if (*(int **)((int)this + 200) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 200) + 0xc))((void *)(*(int *)((int)this + 200)), 3,0,local_1c);
  }
  FUN_009592e0(this,local_1c,'\x01');
  *(undefined4 *)((int)this + 0x688) = uVar1;
  return;
}
#undef local_1c

// FUN_0095a820 @ 0x0095a820 (SporeApp(V2).c:863226) [ci_lift, vcall_unknown_this]
void FUN_0095a820_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  piVar2 = (int *)param_1[3];
  piVar3 = (int *)(**(code **)(*(int *)param_1[2] + 8))(0x10,0);
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = *piVar2;
    piVar3[3] = piVar2[1];
  }
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  return;
}

// FUN_0095a870 @ 0x0095a870 (SporeApp(V2).c:863249) [code_label]
int * FUN_0095a870(void *this, int *param_1)
{
  extern uint LAB_0095a8a4();
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (this != param_1) {
    piVar2 = (int *)*param_1;
    for (piVar1 = *(int **)this; piVar1 != this; piVar1 = (int *)*piVar1) {
      if (piVar2 == param_1) goto LAB_0095a8a4;
      piVar4 = piVar2 + 2;
      piVar5 = piVar1 + 2;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      piVar2 = (int *)*piVar2;
    }
    if (piVar2 == param_1) {
LAB_0095a8a4: ;
      FUN_00958ca0(this,&param_1,piVar1,this);
      return this;
    }
    FUN_009595e0(this,(int)this,piVar2,param_1);
  }
  return this;
}

// FUN_0095af20 @ 0x0095af20 (SporeApp(V2).c:863577) [ci_lift, regvars, vcall_this]
undefined4 FUN_0095af20_ghidra(void *this, int *param_1)
{
  uint in_EAX;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*(int *)this + 0x80))((void *)(this), param_1);
    if ((char)in_EAX == '\0') {
      if (*(int *)((int)this + 0x82c) != 0) {
        FUN_0095a820((int *)((int)this + 0x81c));
      }
      *(int **)((int)this + 0x830) = param_1;
      *(int **)((int)this + 0x82c) = param_1;
      iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
      uVar3 = 0;
      if (iVar1 != 0) {
        (**(code **)(*param_1 + 0x7c))((void *)(param_1), 0x40,1);
        piVar2 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
        (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), param_1);
        uVar3 = (**(code **)(*(int *)this + 0x4c))((void *)(this), 0,param_1);
      }
      if (*(undefined4 **)((int)this + 0x830) != (undefined4 *)0x0) {
        uVar3 = (**(code **)**(undefined4 **)((int)this + 0x830))((void *)(*(int *)((int)this + 0x830)), param_1);
      }
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0095afd0 @ 0x0095afd0 (SporeApp(V2).c:863612) [frame, vcall_this]
void FUN_0095afd0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 ***pppuVar1;
  undefined4 ***pppuVar2;
#define local_10 GHIDRA_FVAR(undefined4 **, 0x10)
#define local_c GHIDRA_FVAR(undefined4 **, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(int *)((int)this + 8) == param_1[2]) && (*(int *)((int)this + 0xc) == param_1[3])) {
    swap_06d270(this,param_1);
    return;
  }
  local_8 = *(int **)((int)this + 8);
  local_4 = *(undefined4 *)((int)this + 0xc);
  local_10 = &local_10;
  local_c = local_10;
  FUN_009595e0(local_10,(int)local_10,*(undefined4 **)this,this);
  FUN_0095a870(this,param_1);
  FUN_0095a870(param_1,(int *)&local_10);
  pppuVar2 = (undefined4 ***)local_10;
  if ((undefined4 ***)local_10 != &local_10) {
    do {
      pppuVar1 = (undefined4 ***)*pppuVar2;
      (**(code **)(*local_8 + 0xc))((void *)(local_8), pppuVar2,0x24);
      pppuVar2 = pppuVar1;
    } while (pppuVar1 != &local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0095ba50 @ 0x0095ba50 (SporeApp(V2).c:864203)
int * FUN_0095ba50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0095b8c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0095ba70 @ 0x0095ba70 (SporeApp(V2).c:864215)
undefined4 FUN_0095ba70(uint param_1)
{
  if (param_1 < 0x1d) {
    return *(undefined4 *)(&DAT_01440738 + param_1 * 4);
  }
  return 0x80;
}

// FUN_0095ba90 @ 0x0095ba90 (SporeApp(V2).c:864226)
void FUN_0095ba90(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  uVar2 = *param_1;
  *param_1 = *(undefined4 *)this;
  *(undefined4 *)this = uVar2;
  uVar3 = param_1[1];
  param_1[1] = *(undefined4 *)((int)this + 4);
  *(uint *)((int)this + 4) = uVar3;
  uVar8 = param_1[1];
  if ((uint)param_1[1] < uVar3) {
    uVar8 = uVar3;
  }
  if (0 < (int)uVar8) {
    puVar7 = (undefined4 *)((int)this + uVar8 * 8 + 8);
    puVar5 = param_1 + uVar8 * 2 + 3;
    do {
      puVar1 = puVar7 + -2;
      uVar2 = puVar5[-3];
      uVar4 = puVar5[-2];
      puVar6 = puVar5 + -2;
      puVar7 = puVar7 + -2;
      puVar5[-3] = *puVar1;
      uVar8 = uVar8 - 1;
      *puVar6 = *(undefined4 *)(((int)this - (int)param_1) + (int)puVar6);
      *puVar7 = uVar2;
      *(undefined4 *)(((int)this - (int)param_1) + (int)puVar6) = uVar4;
      puVar5 = puVar6;
    } while (0 < (int)uVar8);
  }
  return;
}

// FUN_0095baf0 @ 0x0095baf0 (SporeApp(V2).c:864270)
undefined4 * FUN_0095baf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00952f80((int *)((int)this + 0x24));
  FUN_00951ba0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0095bc40 @ 0x0095bc40 (SporeApp(V2).c:864375) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0095bc40_ghidra(void *this, int *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0x00000000;
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int unaff_EBX;
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_114 GHIDRA_FVAR(int *, 0x114)
#define local_100 GHIDRA_FARR(int, [60], 0x100)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  uVar1 = *(ushort *)(param_2 + 0x10);
  local_118 = local_100;
  iVar2 = *(int *)((int)this + 0x48);
  *param_1 = param_2;
  piVar5 = local_118;
  local_114 = local_118;
  iVar6 = local_11c;
  iVar3 = param_2;
  while (iVar3 != iVar2) {
    local_11c = *param_1;
    piVar7 = piVar5;
    if ((uint)*(ushort *)(local_11c + 0x12) <= uVar1 + 1) {
      if ((local_11c != param_2) && ((uint)*(ushort *)(local_11c + 0x12) <= (uint)uVar1)) break;
      if (piVar5 < &stack0x00000000) {
        local_114 = piVar5 + 1;
        piVar7 = local_114;
        iVar6 = local_11c;
        if (piVar5 != (int *)0x0) {
          *piVar5 = local_11c;
        }
      }
      else {
        FUN_00899480(&local_118,piVar5,&local_11c);
        piVar7 = local_114;
        iVar6 = local_11c;
      }
    }
    local_11c = iVar6;
    iVar3 = *(int *)*param_1;
    *param_1 = iVar3;
    piVar5 = piVar7;
    iVar6 = local_11c;
  }
  uVar4 = *(undefined4 *)((int)this + 0x4c);
  local_11c = iVar6;
  (**(code **)(**(int **)(param_2 + 0x14) + 0x18))
            ((void *)(*(int *)(param_2 + 0x14)), *(undefined4 *)((uint)*(byte *)(param_2 + 0xe) * 0x5c + 0xa0 + param_2),this,local_118,
             (int)piVar5 - (int)local_118 >> 2);
  *(undefined4 *)((int)this + 0x4c) = uVar4;
  *(undefined4 *)((int)this + 0x50) = param_3;
  if ((unaff_EBX != 0) && (unaff_EBX != local_11c)) {
    FUN_00f47380(unaff_EBX);
  }
  return uStack_10;
}
#undef local_11c
#undef local_118
#undef local_114
#undef local_100
#undef uStack_10

// FUN_0095bd60 @ 0x0095bd60 (SporeApp(V2).c:864440) [ci_lift, code_label, frame, vcall_this]
void FUN_0095bd60_ghidra(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_0095c085();
  float *pfVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define uStack_90 GHIDRA_FVAR(uint, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define aiStack_88 GHIDRA_FARR(int, [17], 0x88)
#define auStack_44 GHIDRA_FARR(undefined1, [68], 0x44)
  
  *(int **)((int)this + 0x48) = param_1;
  fVar13 = 2.0 / (param_2[2] - *param_2);
  fVar11 = param_2[3];
  fVar12 = param_2[1];
  *(float *)((int)this + 0x18) = *param_2;
  *(float *)((int)this + 0x1c) = param_2[1];
  fVar11 = 2.0 / (fVar11 - fVar12);
  *(float *)((int)this + 0x20) = param_2[2];
  *(float *)((int)this + 0x24) = param_2[3];
  piVar4 = *(int **)((int)this + 0x44);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_00951d50();
  }
  cVar3 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  pfVar1 = (float *)((int)this + 0x28);
  if (cVar3 == '\0') {
    fVar12 = *param_2;
    *(float *)((int)this + 0x2c) = fVar11 * param_2[1] + 1.0;
    *pfVar1 = -1.0 - fVar12 * fVar13;
    *(undefined4 *)((int)this + 0x30) = 0x3f000000;
  }
  else {
    fVar12 = param_2[1];
    *pfVar1 = -1.0 - (*param_2 + 0.5) * fVar13;
    *(float *)((int)this + 0x2c) = (fVar12 + 0.5) * fVar11 + 1.0;
    *(undefined4 *)((int)this + 0x30) = 0x3f000000;
  }
  *(float *)((int)this + 0x34) = fVar13;
  *(float *)((int)this + 0x38) = -fVar11;
  *(undefined4 *)((int)this + 0x3c) = 0;
  FUN_0095e810(auStack_44,pfVar1,(float *)((int)this + 0x34));
  *(undefined1 **)((int)this + 0x4c) = auStack_44;
  if ((int *)param_1[1] != param_1) {
    piVar4 = *(int **)((int)this + 0x48);
    piVar7 = (int *)*piVar4;
    for (; piVar4 != piVar7; piVar4 = (int *)piVar4[1]) {
      if ((*(int *)(piVar4[1] + 0x14) != 0) &&
         (cVar3 = (**(code **)(**(int **)(piVar4[1] + 0x14) + 0xc))((void *)(*(int *)(piVar4[1] + 0x14))), cVar3 != '\0')) {
        FUN_0095bc40(this,(int *)&piStack_94,piVar4[1],1);
      }
    }
    piVar4 = (int *)*param_1;
    piStack_94 = *(int **)((int)this + 0x48);
    uStack_90 = (uint)*(ushort *)((int)piVar4 + 0x12);
    piVar7 = (int *)0x0;
    bVar2 = true;
    if (piVar4 != piStack_94) {
      do {
        if ((!bVar2) && (*(ushort *)((int)piVar4 + 0x12) <= (ushort)uStack_90)) break;
        pfVar1 = *(float **)((int)this + 0x4c);
        piVar10 = piVar4 + (uint)*(byte *)((int)piVar4 + 0xe) * 0x17 + 0x12;
        bVar2 = false;
        *(int **)this = piVar10;
        if (pfVar1 != (float *)0x0) {
          piVar8 = piVar10;
          piVar9 = aiStack_88;
          for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
            *piVar9 = *piVar8;
            piVar8 = piVar8 + 1;
            piVar9 = piVar9 + 1;
          }
          FUN_0095f860(aiStack_88,pfVar1);
          *(int **)this = aiStack_88;
        }
        fVar11 = *(float *)((int)this + 0x18);
        if (((((float)piVar10[0x13] <= fVar11) ||
             (fVar12 = (float)piVar10[0x11], *(float *)((int)this + 0x20) <= fVar12)) ||
            ((float)piVar10[0x14] <= *(float *)((int)this + 0x1c))) ||
           (*(float *)((int)this + 0x24) <= (float)piVar10[0x12])) {
          fVar11 = 0.0;
          *(undefined4 *)((int)this + 0xc) = 0;
          *(undefined4 *)((int)this + 0x10) = 0;
          *(undefined4 *)((int)this + 8) = 0;
        }
        else {
          if (fVar12 <= fVar11) {
            fVar12 = fVar11;
          }
          *(float *)((int)this + 8) = fVar12;
          fVar11 = (float)piVar10[0x12];
          if ((float)piVar10[0x12] <= *(float *)((int)this + 0x1c)) {
            fVar11 = *(float *)((int)this + 0x1c);
          }
          *(float *)((int)this + 0xc) = fVar11;
          fVar11 = (float)piVar10[0x13];
          if (*(float *)((int)this + 0x20) <= (float)piVar10[0x13]) {
            fVar11 = *(float *)((int)this + 0x20);
          }
          *(float *)((int)this + 0x10) = fVar11;
          fVar11 = (float)piVar10[0x14];
          if (*(float *)((int)this + 0x24) <= (float)piVar10[0x14]) {
            fVar11 = *(float *)((int)this + 0x24);
          }
        }
        *(float *)((int)this + 0x14) = fVar11;
        uVar5 = piVar10[0x15];
        *(uint *)((int)this + 4) = uVar5;
        if (*(uint *)((int)this + 0x50) != 0xffffffff) {
          uVar5 = FUN_0095f8c0(uVar5,*(uint *)((int)this + 0x50));
          *(uint *)((int)this + 4) = uVar5;
        }
        if (piVar4[5] == 0) {
          for (piVar10 = piVar4 + 6; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            local_9c = piVar10[1];
            piVar8 = piVar10;
            if (0 < local_9c) {
              do {
                piVar9 = piVar8 + 2;
                if (piVar7 == (int *)piVar8[3]) {
LAB_0095c072: ;
                  if (piVar7 == (int *)0x0) goto LAB_0095c085;
                  (**(code **)(*piVar7 + 0x14))((void *)(piVar7), this,*piVar9);
                }
                else {
                  if (piVar7 != (int *)0x0) {
                    (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
                  }
                  piVar7 = (int *)piVar8[3];
                  if (piVar7 != (int *)0x0) {
                    (**(code **)(*piVar7 + 0x10))((void *)(piVar7));
                    goto LAB_0095c072;
                  }
LAB_0095c085: ;
                  (**(code **)(*(int *)*piVar9 + 0xc))((void *)(*piVar9), this);
                }
                local_9c = local_9c + -1;
                piVar8 = piVar9;
              } while (local_9c != 0);
            }
          }
        }
        else {
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
            piVar7 = (int *)0x0;
          }
          piVar4 = (int *)FUN_0095bc40(this,&iStack_8c,(int)piVar4,0);
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != piStack_94);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
      }
    }
  }
  return;
}
#undef local_9c
#undef piStack_94
#undef uStack_90
#undef iStack_8c
#undef aiStack_88
#undef auStack_44

// FUN_0095c0d0 @ 0x0095c0d0 (SporeApp(V2).c:864613) [frame, vcall_this]
void FUN_0095c0d0(int *param_1, float *param_2, undefined4 param_3, float *param_4)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = *param_2;
  if ((((*param_4 <= fVar1) && (param_2[2] <= param_4[2])) && (param_4[1] <= param_2[1])) &&
     (param_2[3] <= param_4[3])) {
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 1.0;
    local_14 = 1.0;
    (**(code **)(*param_1 + 0x58))((void *)(param_1), param_2,param_3,&local_20);
    return;
  }
  local_18 = param_2[2];
  local_14 = param_2[3];
  local_1c = param_2[1];
  fVar2 = local_18 - fVar1;
  fVar3 = local_14 - local_1c;
  if ((1.0 <= fVar2) && (1.0 <= fVar3)) {
    local_20 = fVar1;
    FUN_00634b60(&local_20,param_2,param_4);
    if (local_20 != local_18) {
      if (local_1c != local_14) {
        fVar2 = 1.0 / fVar2;
        fVar3 = 1.0 / fVar3;
        local_10 = (local_20 - fVar1) * fVar2;
        local_c = (local_1c - param_2[1]) * fVar3;
        local_8 = (local_18 - fVar1) * fVar2;
        local_4 = (local_14 - param_2[1]) * fVar3;
        (**(code **)(*param_1 + 0x58))((void *)(param_1), &local_20,param_3,&local_10);
      }
    }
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

// FUN_0095c800 @ 0x0095c800 (SporeApp(V2).c:864843) [frame]
void FUN_0095c800(int *param_1, float *param_2, float *param_3, int param_4, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x10);
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  double dVar3;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = (param_3[2] - *param_3) * (float)*(int *)(param_4 + 0x1c) * param_5;
  if (1.0 <= fVar2) {
    if (param_6 <= 0.0) {
      if (param_6 <= fVar2) {
        dVar3 = floor((double)-(param_6 / fVar2));
        param_6 = (float)dVar3 * fVar2 + param_6;
      }
    }
    else {
      dVar3 = ceil((double)(param_6 / fVar2));
      param_6 = param_6 - (float)dVar3 * fVar2;
    }
    local_10 = *param_2 + param_6;
    if (*param_2 + param_6 < param_2[2]) {
      do {
        local_c = param_2[1];
        fVar1 = local_10 + fVar2;
        local_4 = param_2[3];
        local_8 = fVar1;
        FUN_0095c260(param_1,&local_10,param_3,param_4,param_2);
        local_10 = fVar1;
      } while (fVar1 < param_2[2]);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0095c920 @ 0x0095c920 (SporeApp(V2).c:864884) [frame]
void FUN_0095c920(int *param_1, float *param_2, float *param_3, int param_4, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x10);
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  double dVar3;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = (param_3[3] - param_3[1]) * (float)*(int *)(param_4 + 0x20) * param_5;
  if (1.0 <= fVar2) {
    if (param_6 <= 0.0) {
      if (param_6 <= fVar2) {
        dVar3 = floor((double)-(param_6 / fVar2));
        param_6 = (float)dVar3 * fVar2 + param_6;
      }
    }
    else {
      dVar3 = ceil((double)(param_6 / fVar2));
      param_6 = param_6 - (float)dVar3 * fVar2;
    }
    local_c = param_2[1] + param_6;
    if (param_2[1] + param_6 < param_2[3]) {
      do {
        local_10 = *param_2;
        local_8 = param_2[2];
        fVar1 = local_c + fVar2;
        local_4 = fVar1;
        FUN_0095c260(param_1,&local_10,param_3,param_4,param_2);
        local_c = fVar1;
      } while (fVar1 < param_2[3]);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0095da40 @ 0x0095da40 (SporeApp(V2).c:865374) [frame]
void FUN_0095da40(int *param_1, float *param_2, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x40);
  float param_4 = (float)param_4_;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = param_3;
  local_28 = param_3;
  local_2c = param_3;
  local_30 = param_3;
  local_8 = param_4 * 0.5;
  local_c = param_2[1] - local_8;
  local_4 = param_2[3] + local_8;
  local_3c = param_2[1] - param_4;
  local_38 = param_2[2] + param_4;
  local_10 = *param_2 - local_8;
  local_8 = param_2[2] + local_8;
  local_40 = *param_2 - param_4;
  local_34 = param_2[3] + param_4;
  FUN_0095d540(param_1,&local_10,param_2,&local_30,&local_20);
  FUN_0095d540(param_1,&local_40,&local_10,&local_20,&local_30);
  return;
}
#undef local_40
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

// FUN_0095db50 @ 0x0095db50 (SporeApp(V2).c:865418) [ci_lift, frame, regvars]
undefined4 FUN_0095db50_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  void *this;
  uint uVar1;
  uint uVar2;
  undefined4 unaff_EBX;
  int iVar3;
  void *pvVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = *param_1;
  iVar3 = *(int *)(uVar1 + 0x10);
  pvVar4 = *(void **)(uVar1 + 0xc);
  do {
    do {
      this = pvVar4;
      if (iVar3 == 0) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = (uint)*(ushort *)((int)this + 0xc);
      iVar3 = iVar3 + -1;
      pvVar4 = (void *)((int)this + 0x18);
    } while (((short)*(ushort *)((int)this + 0xc) < 0) ||
            (uVar2 = uVar1 & 0xfff, uVar1 = 0, uVar2 == 1));
    local_8 = *(int *)((int)this + 0x10) + *(int *)(param_2 + 4);
    local_4 = *(undefined4 *)((int)this + 0x14);
    local_c = 0;
    uVar1 = FUN_0095dda0(this,(int)param_1,&local_c,unaff_EBX);
  } while ((char)uVar1 != '\0');
  return uVar1 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0095dbd0 @ 0x0095dbd0 (SporeApp(V2).c:865455) [vcall_this]
bool FUN_0095dbd0(void *this, int *param_1, int param_2, int param_3, undefined4 *param_4, int param_5_)
{
  char param_5 = (char)param_5_;
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  void *_Dst;
  
  if ((param_3 != *(int *)((int)this + 0x14)) && (-1 < *(short *)((int)this + 0xc))) {
    return false;
  }
  if ((*(int *)((int)this + 4) == 0) ||
     (pcVar1 = *(code **)(*(int *)((int)this + 4) + 8), pcVar1 == (code *)0x0)) {
    *param_1 = *(int *)(&DAT_0154eea0 + (*(ushort *)((int)this + 0xc) & 0xfff) * 4);
  }
  else {
    cVar2 = (*pcVar1)(param_1,param_2,this,param_4);
    if (cVar2 == '\0') {
      return false;
    }
  }
  param_1[2] = param_3;
  if (param_3 != 0) {
    if ((((param_5 == '\0') && (uVar3 = *(ushort *)((int)this + 0xc) & 0xfff, uVar3 != 0x13)) &&
        (uVar3 != 0x12)) &&
       ((*(int **)((int)this + 4) == (int *)0x0 || (**(int **)((int)this + 4) == 0)))) {
      param_1[1] = *(int *)(param_2 + 4) + *(int *)((int)this + 0x10);
      return param_1[1] != 0;
    }
    _Dst = (void *)(**(code **)*param_4)((void *)(param_4), *(int *)(*param_1 + 8) * param_3,4);
    param_1[1] = (int)_Dst;
    if (_Dst == (void *)0x0) {
      return false;
    }
    uVar3 = *(ushort *)((int)this + 0xc) & 0xfff;
    if (((uVar3 == 0x13) || (uVar3 == 0x12)) || (uVar3 == 0x14)) {
      memset(_Dst,0,*(int *)(*param_1 + 8) * param_3);
    }
    return param_1[1] != 0;
  }
  param_1[1] = 0;
  return true;
}
