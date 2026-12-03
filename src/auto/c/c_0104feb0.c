/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0104feb0 @ 0x0104feb0 (SporeApp(V2).c:1960871) [code_label, vcall_this]
bool FUN_0104feb0(int param_1)
{
  extern uint LAB_0104fee0();
  void *pvVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x178);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d390();
    piVar2 = FUN_0104f850(pvVar1,piVar2);
    if (piVar2 != (int *)0x0) goto LAB_0104fee0;
  }
  piVar2 = (int *)0xb0da49d9;
  pvVar1 = (void *)FUN_00b3d390();
  piVar2 = FUN_0104f850(pvVar1,piVar2);
  if (piVar2 == (int *)0x0) {
    return false;
  }
LAB_0104fee0: ;
  iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x61d959a);
  return iVar3 != 0;
}

// FUN_0104ff10 @ 0x0104ff10 (SporeApp(V2).c:1960900)
undefined4 FUN_0104ff10(int param_1)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  
  bVar1 = FUN_0104fe50(param_1);
  if ((!bVar1) && (bVar1 = FUN_0104feb0(param_1), !bVar1)) {
    cVar2 = FUN_00feba90(param_1 + 0x88);
    if (cVar2 != '\0') {
      iVar3 = (int)(*(float *)(param_1 + 0x1c0) * 1000.0);
      if (iVar3 < 0) {
        iVar3 = -1;
      }
      uVar4 = FUN_00bc3190(param_1 + 0x88);
      if (uVar4 < (ulonglong)(longlong)iVar3) {
        return 1;
      }
    }
    cVar2 = FUN_00feba90(param_1 + 0xa8);
    if (cVar2 != '\0') {
      iVar3 = (int)(*(float *)(param_1 + 0x1c4) * 1000.0);
      if (iVar3 < 0) {
        iVar3 = -1;
      }
      uVar4 = FUN_00bc3190(param_1 + 0xa8);
      if (((uVar4 < (ulonglong)(longlong)iVar3) &&
          (iVar3 = (int)(*(float *)(param_1 + 0x1c4) * 1000.0), -1 < iVar3)) && (iVar3 != -1)) {
        return 1;
      }
    }
  }
  return 0;
}

// FUN_0104fff0 @ 0x0104fff0 (SporeApp(V2).c:1960939)
undefined4 FUN_0104fff0(int param_1)
{
  undefined4 uVar1;
  
  if (((*(uint *)(param_1 + 0x174) >> 5 & 1) == 0) || (0 < *(int *)(param_1 + 0x7c))) {
    uVar1 = FUN_0104ff10(param_1);
    if ((char)uVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_01050020 @ 0x01050020 (SporeApp(V2).c:1960955) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_01050020_ghidra(int param_1)
{
  extern uint LAB_0105004f();
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x178);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d390();
    piVar2 = FUN_0104f850(pvVar1,piVar2);
    if (piVar2 != (int *)0x0) goto LAB_0105004f;
  }
  piVar2 = (int *)0xb0da49d9;
  pvVar1 = (void *)FUN_00b3d390();
  piVar2 = FUN_0104f850(pvVar1,piVar2);
LAB_0105004f: ;
  (**(code **)(*piVar2 + 0x44))((void *)(piVar2), *(undefined4 *)(param_1 + 0x1a4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010504a0 @ 0x010504a0 (SporeApp(V2).c:1961195) [ci_lift, code_label, frame, regvars, vcall_this]
char FUN_010504a0_ghidra(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_010504cd();
  extern uint LAB_010504ed();
  int *piVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  void *pvVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  ulonglong uVar9;
  int unaff_retaddr;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(char, 0x4)
  
  piVar3 = param_1;
  piVar6 = (int *)param_1[0x5e];
  if (piVar6 == (int *)0x0) {
LAB_010504cd: ;
    piVar6 = (int *)0xb0da49d9;
    pvVar5 = (void *)FUN_00b3d390();
    piVar6 = FUN_0104f850(pvVar5,piVar6);
    if (piVar6 == (int *)0x0) goto LAB_010504ed;
  }
  else {
    pvVar5 = (void *)FUN_00b3d390();
    piVar6 = FUN_0104f850(pvVar5,piVar6);
    if (piVar6 == (int *)0x0) goto LAB_010504cd;
  }
  (**(code **)*piVar6)((void *)(piVar6));
LAB_010504ed: ;
  piVar1 = param_1 + 0xc;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  if (((((int *)*piVar1 != (int *)0x0) &&
       (cVar4 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x341eb76,&local_8), cVar4 != '\0')) &&
      (*(short *)((int)local_8 + 0x12) == 1)) &&
     ((pcVar7 = (char *)FUN_0041e920(local_8), *pcVar7 != '\0' && ((char)piVar3[0x4f] != '\0')))) {
    FUN_0104fa90(piVar3);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    return '\0';
  }
  (**(code **)(*piVar6 + 0x28))((void *)(piVar6), piVar3,param_2);
  FUN_0104ea80((int)piVar3);
  fVar2 = (float)piVar3[0x75];
  uVar9 = FUN_00bc3190((int)(piVar3 + 0x32));
  if (((ulonglong)(longlong)(int)(fVar2 * 1000.0) <= uVar9) || ((int)(fVar2 * 1000.0) < 1)) {
    iVar8 = (int)((float)piVar3[0x71] * 1000.0);
    if (iVar8 < 0) {
      iVar8 = -1;
    }
    cVar4 = FUN_00feba90((int)(piVar3 + 0x2a));
    if (((cVar4 == '\0') ||
        ((-1 < iVar8 &&
         (uVar9 = FUN_00bc3190((int)(piVar3 + 0x2a)), (ulonglong)(longlong)iVar8 <= uVar9)))) &&
       (local_4 = FUN_01050070(piVar3,(int *)piVar3[0x45],unaff_retaddr,param_1,param_2,piVar3[0x46]
                              ), local_4 == '\0')) {
      FUN_0104fa90(piVar3);
    }
  }
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  return local_4;
}
#undef local_8
#undef local_4

// FUN_01050640 @ 0x01050640 (SporeApp(V2).c:1961263) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_01050640_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff90;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float *pfVar8;
  float10 fVar9;
  int *piVar10;
  float fVar11;
#define local_64 GHIDRA_FARR(undefined4, [5], 0x64)
#define auStack_50 GHIDRA_FARR(undefined1, [2], 0x50)
#define sStack_4e GHIDRA_FVAR(short, 0x4e)
#define uStack_4c GHIDRA_FVAR(ushort, 0x4c)
#define sStack_4a GHIDRA_FVAR(short, 0x4a)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_38 GHIDRA_FARR(float, [7], 0x38)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar6 = param_1;
  if ((int *)param_1[0xc] != (int *)0x0) {
    uVar2 = FUN_006a12a0((int *)param_1[0xc],0x306c86ef,local_64,unaff_EDI,unaff_ESI);
    if ((char)uVar2 != '\0') {
      param_1 = (int *)0x0;
      piVar3 = (int *)FUN_0067ddd0();
      piVar10 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
      cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_64[0],0,&param_1);
      if (cVar1 != '\0') {
        (**(code **)(*piStack_8 + 0x4c))((void *)(piStack_8), 1,piVar6 + 3);
        FUN_00434040(&uStack_4c);
        piVar10 = piVar6 + 0x45;
        pfVar4 = (float *)(**(code **)(*(int *)piVar6[0x45] + 0x30))();
        pfVar4 = FUN_004a9b40((float *)&stack0xffffff90,pfVar4);
        pfVar8 = afStack_38;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar8 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          pfVar8 = pfVar8 + 1;
        }
        uStack_4c = uStack_4c | 2;
        sStack_4a = sStack_4a + 1;
        puVar5 = (undefined4 *)(**(code **)(*(int *)*piVar10 + 0x2c))((void *)(*piVar10));
        uStack_48 = *puVar5;
        uStack_44 = puVar5[1];
        fStack_40 = (float)puVar5[2];
        uStack_4c = uStack_4c | 4;
        sStack_4a = sStack_4a + 1;
        (**(code **)(*piStack_10 + 0x18))((void *)(piStack_10), &uStack_4c);
        fVar11 = 1.0;
        if ((int *)*piVar10 != (int *)0x0) {
          iVar7 = (**(code **)(*(int *)*piVar10 + 0xb8))((void *)(*piVar10), 0xb033b403);
          if (iVar7 != 0) {
            iVar7 = FUN_00ffbe50();
            iVar7 = FUN_00a1ad60(iVar7);
            fVar9 = (float10)(**(code **)(*(int *)(iVar7 + 0x34) + 0x34))((void *)(iVar7 + 0x34));
            fVar11 = (float)fVar9;
          }
        }
        sStack_4e = sStack_4e + 1;
        fStack_40 = fVar11;
        (**(code **)(*piStack_14 + 0x18))((void *)(piStack_14), auStack_50);
        (**(code **)(*piStack_18 + 8))((void *)(piStack_18), 0);
        piVar6 = FUN_0104fcd0((void *)((int)fVar11 + 0x58),(uint *)&piStack_1c);
        FUN_00ad7ec0(piVar6,piVar10);
        if (piStack_1c != (int *)0x0) {
          (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
        }
        return piStack_1c;
      }
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
    }
  }
  return (int *)0x0;
}
#undef local_64
#undef auStack_50
#undef sStack_4e
#undef uStack_4c
#undef sStack_4a
#undef uStack_48
#undef uStack_44
#undef fStack_40
#undef afStack_38
#undef piStack_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10
#undef piStack_8

// FUN_01050800 @ 0x01050800 (SporeApp(V2).c:1961358)
void * FUN_01050800(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_0104f170(param_2,*(int **)((int)this + 4),param_1);
  FUN_01023030(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_01050850 @ 0x01050850 (SporeApp(V2).c:1961373) [frame]
void FUN_01050850(void *this, int *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  size_t sVar6;
  int *piVar7;
  int *piVar8;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  pvVar4 = param_2;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    uVar2 = iVar1 + (int)param_2;
    if ((uint)(iVar1 + (int)param_2) < uVar5) {
      uVar2 = uVar5;
    }
    if (uVar2 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar2 * 0x14,"Simulator",0);
    }
    piVar8 = param_1;
    sVar6 = (int)param_1 - (int)*(void **)this;
    pvVar3 = memcpy(param_2,*(void **)this,sVar6);
    pvVar3 = (void *)((int)pvVar3 + ((int)sVar6 / 0x14) * 0x14);
    FUN_0104f140(pvVar3,(int)pvVar4,param_3);
    sVar6 = *(int *)((int)this + 4) - (int)piVar8;
    pvVar4 = memcpy((void *)((int)pvVar3 + (int)pvVar4 * 0x14),piVar8,sVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar6 / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar2 * 0x14);
  }
  else if (param_2 != (void *)0x0) {
    FUN_006606a0(local_14,param_3);
    piVar8 = *(int **)((int)this + 4);
    pvVar3 = (void *)((*(int *)((int)this + 4) - (int)param_1) / 0x14);
    if (pvVar4 < pvVar3) {
      FUN_0104f100((int *)&param_3,piVar8 + (int)pvVar4 * -5,piVar8,(int)piVar8);
      piVar7 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar4 * 0x14;
      FUN_0104f1b0(param_1,piVar8 + (int)pvVar4 * -5,piVar8);
      piVar8 = piVar7 + (int)pvVar4 * 5;
    }
    else {
      FUN_0104f140(piVar8,(int)pvVar4 - (int)pvVar3,local_14);
      piVar7 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar4 - (int)pvVar3) * 0x14;
      FUN_0104f100((int *)&param_1,param_1,piVar8,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar3 * 0x14;
    }
    FUN_0104f900(piVar7,piVar8,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_01050a60 @ 0x01050a60 (SporeApp(V2).c:1961447) [float_local]
float10 FUN_01050a60(int param_1)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  float local_14;
  
  local_14 = 0.0;
  bVar1 = FUN_0104fe50(param_1);
  if (!bVar1) {
    bVar1 = FUN_0104feb0(param_1);
    if (!bVar1) {
      iVar3 = (int)(*(float *)(param_1 + 0x1c0) * 1000.0);
      if (iVar3 < 0) {
        iVar3 = -1;
      }
      iVar4 = (int)(*(float *)(param_1 + 0x1c4) * 1000.0);
      if (iVar4 < 0) {
        iVar4 = -1;
      }
      if (0.0 < (float)iVar4) {
        cVar2 = FUN_00feba90(param_1 + 0xa8);
        if (cVar2 != '\0') {
          uVar5 = FUN_00bc3190(param_1 + 0xa8);
          local_14 = (float)((-(float10)(longlong)((uVar5 >> 0x20 & 0x80000000) << 0x20) +
                             (float10)(uVar5 & 0x7fffffffffffffff)) / (float10)iVar4);
        }
      }
      if (0.0 < (float)iVar3) {
        cVar2 = FUN_00feba90(param_1 + 0x88);
        if (cVar2 != '\0') {
          uVar5 = FUN_00bc3190(param_1 + 0x88);
          local_14 = (float)((-(float10)(longlong)((uVar5 >> 0x20 & 0x80000000) << 0x20) +
                             (float10)(uVar5 & 0x7fffffffffffffff)) / (float10)iVar3);
        }
      }
      if (1.0 < local_14) {
        local_14 = 0.0;
      }
    }
  }
  return (float10)local_14;
}

// FUN_01050bb0 @ 0x01050bb0 (SporeApp(V2).c:1961496) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_01050bb0_ghidra(float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01050bfb();
  extern uint LAB_01050e1d();
  extern uint LAB_01050ed0();
  extern uint LAB_01050f84();
  char cVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float *pfVar11;
  uint uVar12;
  int unaff_EBX;
  undefined4 uVar13;
  float fVar14;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  iVar2 = FUN_01021300();
  uVar12 = 0;
  if (iVar2 == 0) return uVar12 & 0xffffff00;
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  piVar4 = (int *)ghidra_f2p(param_1[0x5e]);
  if (piVar4 == (int *)0x0) {
LAB_01050bfb: ;
    piVar4 = (int *)0xb0da49d9;
    pvVar3 = (void *)FUN_00b3d390();
    piVar4 = FUN_0104f850(pvVar3,piVar4);
  }
  else {
    pvVar3 = (void *)FUN_00b3d390();
    piVar4 = FUN_0104f850(pvVar3,piVar4);
    if (piVar4 == (int *)0x0) goto LAB_01050bfb;
  }
  iVar5 = (**(code **)(*piVar4 + 0x44))((void *)(piVar4), param_1[0x69]);
  iVar6 = FUN_00c30cb0(unaff_EBX);
  if ((iVar5 <= iVar6) && (param_1[0x6a] <= *(float *)(iVar2 + 0x7f4))) {
    local_28 = *param_1;
    fStack_24 = param_1[1];
    fStack_20 = param_1[2];
    if (((uint)param_1[0x5d] & 0x10000) == 0) {
      iVar5 = FUN_00ffbe50();
      piVar4 = (int *)FUN_00c30cb0(iVar5);
    }
    else {
      iVar5 = FUN_00ffbe50();
      piVar4 = (int *)FUN_00ffc2d0(iVar5);
    }
    if (piVar4 == (int *)0x0) {
      pfVar8 = &local_28;
      pfVar11 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
      uVar9 = FUN_0102aec0((int)param_1,pfVar11,pfVar8);
      if (((char)uVar9 != '\0') && (uVar12 = FUN_0104bff0((int)param_1), (char)uVar12 != '\0')) {
        fVar14 = param_1[0x73] * param_1[0x52];
        pfVar8 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
        pfVar8 = (float *)FUN_0104e060(&fStack_1c,*pfVar8,pfVar8[1],pfVar8[2],fVar14);
        local_28 = *pfVar8;
        fStack_24 = pfVar8[1];
        fStack_20 = pfVar8[2];
      }
LAB_01050e1d: ;
      uVar9 = 0;
      uVar13 = 0;
      uVar10 = 0xffffffff;
    }
    else {
      iVar5 = FUN_01021080();
      if (iVar5 == 0) {
        piVar7 = (int *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
        pfVar8 = (float *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &fStack_1c);
        local_28 = (*pfVar8 + pfVar8[3]) * 0.5;
        fStack_24 = (pfVar8[4] + pfVar8[1]) * 0.5;
        fStack_20 = (pfVar8[5] + pfVar8[2]) * 0.5;
        fStack_1c = local_28;
        fStack_18 = fStack_24;
        fStack_14 = fStack_20;
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
        pfVar8 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
        local_28 = *pfVar8;
        fStack_24 = pfVar8[1];
        fStack_20 = pfVar8[2];
      }
      if (((uint)param_1[0x5d] >> 2 & 1) == 0) goto LAB_01050e1d;
      uVar9 = (**(code **)(*piVar4 + 8))((void *)(piVar4), param_2);
      uVar13 = 0;
      uVar10 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    }
    cVar1 = FUN_01050070((int *)param_1,(int *)(iVar2 + 0x34),(int)&local_28,uVar10,uVar13,uVar9);
    if (cVar1 != '\0') {
      piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
      if ((((*piVar4 == DAT_016e1440) && (piVar4[1] == DAT_016e1444)) &&
          ((int *)piVar4[2] == DAT_016e1448)) ||
         (((piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))(), *piVar4 == DAT_016e1734 &&
           (piVar4[1] == DAT_016e1738)) && (piVar4[2] == DAT_016e173c)))) {
LAB_01050ed0: ;
        iVar2 = FUN_00ffbe50();
        *(undefined1 *)(iVar2 + 0x18) = 1;
      }
      else {
        piVar7 = (int *)&DAT_016e15c0;
        piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
        cVar1 = FUN_004eb930(piVar4,piVar7);
        if (cVar1 != '\0') goto LAB_01050ed0;
        piVar7 = &DAT_016e138c;
        piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
        cVar1 = FUN_004eb930(piVar4,piVar7);
        if (cVar1 != '\0') goto LAB_01050ed0;
        piVar7 = &DAT_016e1554;
        piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
        cVar1 = FUN_004eb930(piVar4,piVar7);
        if (cVar1 != '\0') goto LAB_01050ed0;
      }
      piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
      if (((*piVar4 == DAT_016e1734) && (piVar4[1] == DAT_016e1738)) && (piVar4[2] == DAT_016e173c))
      {
        iVar2 = FUN_00ffbe50();
        *(undefined1 *)(iVar2 + 0x20) = 1;
      }
      piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
      if ((((*piVar4 != DAT_016e1440) || (piVar4[1] != DAT_016e1444)) ||
          ((int *)piVar4[2] != DAT_016e1448)) &&
         (((piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))(), *piVar4 != DAT_016e1554 ||
           (piVar4[1] != DAT_016e1558)) || (piVar4[2] != DAT_016e155c)))) {
        piVar7 = &DAT_016e1734;
        piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
        cVar1 = FUN_004eb930(piVar4,piVar7);
        if (cVar1 == '\0') goto LAB_01050f84;
      }
      iVar2 = FUN_00ffbe50();
      FUN_00ffc0a0(iVar2);
LAB_01050f84: ;
      piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
      if (((*piVar4 == DAT_016e1440) && (piVar4[1] == DAT_016e1444)) &&
         (piVar4 = (int *)piVar4[2], piVar4 == DAT_016e1448)) {
        iVar2 = FUN_00ffbe50();
        piVar4 = (int *)FUN_0083f660(iVar2);
      }
      if (param_1[0x5f] == -2.7358012e+24) {
        iVar2 = FUN_00b3d300();
        iVar2 = FUN_00f67d90(iVar2);
        piVar4 = (int *)FUN_00c75640(iVar2);
      }
      if ((param_1[0x5f] == 4.2243325e-14) &&
         (((piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))(), *piVar4 != DAT_016e138c ||
           (piVar4[1] != DAT_016e1390)) || (piVar4 = (int *)piVar4[2], piVar4 != DAT_016e1394)))) {
        iVar2 = FUN_01021260();
        piVar4 = (int *)0x0;
        if (iVar2 != 0) {
          pvVar3 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar2);
          piVar4 = (int *)0x0;
          if (pvVar3 != (void *)0x0) {
            piVar4 = (int *)FUN_00c7e2f0(pvVar3,'\x01');
          }
        }
      }
      return CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
  }
  iVar5 = FUN_00c30cb0(unaff_EBX);
  uVar12 = FUN_01050020((int)param_1);
  if (iVar5 < (int)uVar12) {
    uVar12 = FUN_010527f0((int)param_1,0x1999ea5f,'\x01');
  }
  if (*(float *)(iVar2 + 0x7f4) <= param_1[0x6a] && param_1[0x6a] != *(float *)(iVar2 + 0x7f4)) {
    uVar12 = FUN_010527f0((int)param_1,-0xfb55ad6,'\x01');
  }
  return uVar12 & 0xffffff00;
}
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_01051090 @ 0x01051090 (SporeApp(V2).c:1961678) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_01051090_ghidra(int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd8;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if (param_1 != (int *)0x0) {
    if (((char)param_1[0x20] == '\0') &&
       (cVar1 = FUN_00feba90((int)(param_1 + 0x32)), cVar1 == '\0')) {
      return '\0';
    }
    iVar2 = FUN_01021300();
    if (iVar2 == 0) {
      return '\0';
    }
    uVar3 = FUN_0104cb70((int)param_1);
    if ((char)uVar3 != '\0') {
      iVar2 = FUN_00c30cb0(iVar2);
      iVar4 = FUN_01050020((int)param_1);
      if (iVar4 <= iVar2) {
        iVar2 = FUN_00ffbe50();
        iVar2 = FUN_00a1ad60(iVar2);
        if ((float)param_1[0x6a] <= *(float *)(iVar2 + 0x7f4)) {
          iVar2 = FUN_00ffbe50();
          iVar2 = FUN_00a1ad60(iVar2);
          cVar1 = FUN_00c37170(iVar2);
          if (cVar1 != '\0') {
            local_24 = *param_2;
            local_20 = param_2[1];
            local_1c = param_2[2];
            if ((param_1[0x5d] & 0x10000U) == 0) {
              iVar2 = FUN_00ffbe50();
              piVar5 = (int *)FUN_00c30cb0(iVar2);
            }
            else {
              iVar2 = FUN_00ffbe50();
              piVar5 = (int *)FUN_00ffc2d0(iVar2);
            }
            if (piVar5 != (int *)0x0) {
              piVar5 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
              pfVar6 = (float *)(**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &fStack_18);
              local_1c = (*pfVar6 + pfVar6[3]) * 0.5;
              local_24 = (pfVar6[4] + pfVar6[1]) * 0.5;
              local_20 = (pfVar6[5] + pfVar6[2]) * 0.5;
              fStack_18 = local_24;
              fStack_14 = local_20;
              cVar1 = FUN_010504a0(param_1,&stack0xffffffd8);
              return cVar1;
            }
            piVar5 = (int *)param_1[0x46];
            if (piVar5 != (int *)0x0) {
              param_1[0x46] = 0;
              (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
            }
            iVar2 = FUN_00ffbe50();
            iVar2 = FUN_00a1ad60(iVar2);
            pfVar6 = &local_24;
            pfVar7 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
            uVar3 = FUN_0102aec0((int)param_1,pfVar7,pfVar6);
            if ((char)uVar3 == '\0') {
              cVar1 = FUN_010504a0(param_1,&local_24);
              return cVar1;
            }
            uVar8 = FUN_0104bff0((int)param_1);
            if ((char)uVar8 != '\0') {
              fVar9 = (float)param_1[0x73] * (float)param_1[0x52];
              pfVar6 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
              pfVar6 = (float *)FUN_0104e060(&fStack_18,*pfVar6,pfVar6[1],pfVar6[2],fVar9);
              local_24 = *pfVar6;
              local_20 = pfVar6[1];
              local_1c = pfVar6[2];
              cVar1 = FUN_010504a0(param_1,&local_24);
              return cVar1;
            }
          }
        }
      }
    }
    FUN_0104fa90(param_1);
  }
  return '\0';
}
#undef local_24
#undef local_20
#undef local_1c
#undef fStack_18
#undef fStack_14

// FUN_01051320 @ 0x01051320 (SporeApp(V2).c:1961775) [frame]
void FUN_01051320(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar1 = *(int **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)piVar1 - iVar2) / 0x14) < param_1) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_01050850(this,piVar1,(void *)(param_1 - ((int)piVar1 - iVar2) / 0x14),local_14);
    return;
  }
  FUN_01050800(this,(void *)(iVar2 + param_1 * 0x14),piVar1);
  return;
}
#undef local_14

// FUN_010513a0 @ 0x010513a0
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ if (((uint)GHIDRA_PART(uint, dStack_6c, 0)[4] & 0x30) != 0) { */
undefined4 * FUN_010513a0_ghidra(void)
{
  ghidra_unimplemented("FUN_010513a0_ghidra");
  return (undefined4 *)0;
}
#if 0
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  uint unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  double dStack_6c;
  int *local_68 [7];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float afStack_34 [4];
  int *piStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_c;
  
  dStack_6c._4_4_ = (int *)0x0;
  dStack_6c._0_4_ = (float *)unaff_EBX;
  piVar4 = (int *)PropertyManager();
  piVar2 = dStack_6c._4_4_;
  if (dStack_6c._4_4_ != (int *)0x0) {
    dStack_6c = (double)((ulonglong)dStack_6c & 0xffffffff);
    (**(code **)(*piVar2 + 4))();
  }
  uVar13 = 0x59252ee9;
  (**(code **)(*piVar4 + 0x2c))(0x59252ee9,0x30608f0b,(int **)((int)register0x00000010 + -0x68));
  uVar12 = 0x2e06ece;
  puVar5 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))();
  if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
    if (*(short *)((int)puVar5 + 0x12) == 0) goto LAB_0105177d;
    iVar6 = 1;
  }
  else {
    iVar6 = puVar5[2];
    if (iVar6 < 1) goto LAB_0105177d;
  }
  if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
    puVar5 = (undefined4 *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
  }
  else {
    puVar5 = (undefined4 *)*puVar5;
  }
  piStack_24 = (int *)0x0;
  piStack_20 = (int *)0x0;
  uStack_1c = 0;
  FUN_01051320(&piStack_24,4);
  piVar2 = piStack_24;
  if (0 < iVar6) {
    dStack_6c._0_4_ = (float *)iVar6;
    do {
      piVar4 = (int *)PropertyManager();
      (**(code **)(*piVar4 + 0x2c))(*puVar5,0x30608f0b,&stack0xffffff8c);
      iVar6 = FUN_01002bd0();
      piVar4 = (int *)FUN_00a1ad60(iVar6);
      dStack_6c._0_4_ = (float *)0x0;
      dStack_6c._4_4_ = (int *)0x0;
      cVar3 = (**(code **)(*piVar4 + 0x74))(&stack0xffffff90);
      if (cVar3 == '\0') {
        FUN_006a12a0((int *)0x0,0x370040a,&stack0xffffff90,uVar12,uVar13);
        uStack_4c = *puVar5;
        uStack_48 = 0;
        uStack_44 = 0;
        FUN_004e19a0(piVar2,&uStack_4c);
      }
      puVar5 = puVar5 + 3;
      iVar6 = (int)dStack_6c._0_4_ + -1;
      dStack_6c._0_4_ = (float *)iVar6;
    } while (iVar6 != 0);
  }
  if (unaff_EDI != (int *)0x0) {
    cVar3 = (**(code **)(*unaff_EDI + 0x24))(0x37120db,&stack0xffffff94);
    if ((cVar3 != '\0') && (*(short *)((int)dStack_6c._0_4_ + 0x12) == 0xd)) {
      pfVar7 = dStack_6c._0_4_;
      if (((uint)dStack_6c._0_4_[4] & 0x30) != 0) {
        pfVar7 = (float *)*dStack_6c._0_4_;
      }
      afStack_34[0] = *pfVar7;
    }
    if (unaff_EDI != (int *)0x0) {
      cVar3 = (**(code **)(*unaff_EDI + 0x24))(0x37120e2,&stack0xffffff94);
      if ((cVar3 != '\0') && (*(short *)((int)dStack_6c._0_4_ + 0x12) == 0xd)) {
        puVar5 = dStack_6c._0_4_;
        if ((*(byte *)(dStack_6c._0_4_ + 4) & 0x30) != 0) {
          puVar5 = (undefined4 *)*dStack_6c._0_4_;
        }
        afStack_34[1] = (float)*puVar5;
      }
      if (unaff_EDI != (int *)0x0) {
        cVar3 = (**(code **)(*unaff_EDI + 0x24))(0x37120e6,&stack0xffffff94);
        if ((cVar3 != '\0') && (*(short *)((int)dStack_6c._0_4_ + 0x12) == 0xd)) {
          puVar5 = dStack_6c._0_4_;
          if ((*(byte *)(dStack_6c._0_4_ + 4) & 0x30) != 0) {
            puVar5 = (undefined4 *)*dStack_6c._0_4_;
          }
          afStack_34[2] = (float)*puVar5;
        }
        if (((unaff_EDI != (int *)0x0) &&
            (cVar3 = (**(code **)(*unaff_EDI + 0x24))(0x37120ea,&stack0xffffff94), cVar3 != '\0'))
           && (*(short *)((int)dStack_6c._0_4_ + 0x12) == 0xd)) {
          if ((*(byte *)(dStack_6c._0_4_ + 4) & 0x30) != 0) {
            dStack_6c._0_4_ = (float *)*dStack_6c._0_4_;
          }
          afStack_34[3] = *dStack_6c._0_4_;
        }
      }
    }
  }
  fVar11 = 0.0;
  iVar6 = 0;
  piVar4 = piVar2;
  do {
    if (*piVar4 == piVar4[1]) {
      afStack_34[iVar6] = 0.0;
    }
    dStack_6c._0_4_ = afStack_34 + iVar6;
    iVar6 = iVar6 + 1;
    piVar4 = piVar4 + 5;
    fVar11 = *dStack_6c._0_4_ + fVar11;
  } while (iVar6 < 4);
  dStack_6c = (double)fVar11;
  fVar9 = FUN_009360d0((int *)&DAT_01601760);
  piVar4 = piStack_20;
  fVar10 = (float10)dStack_6c;
  fVar9 = fVar9 * fVar10;
  if ((fVar9 < fVar10) && (fVar10 = fVar9, fVar9 < (float10)0)) {
    fVar10 = (float10)0;
  }
  dStack_6c._0_4_ = (float *)(float)fVar10;
  fVar11 = 0.0;
  iVar6 = 0;
  do {
    fVar11 = afStack_34[iVar6] + fVar11;
    if ((0.0 < afStack_34[iVar6]) && ((float)fVar10 <= fVar11)) {
      iVar8 = FUN_00a68fb0(&DAT_01601760,(piVar2[iVar6 * 5 + 1] - piVar2[iVar6 * 5]) / 0xc);
      piVar1 = piStack_20;
      puVar5 = (undefined4 *)(piVar2[iVar6 * 5] + iVar8 * 0xc);
      uVar12 = puVar5[1];
      uVar13 = puVar5[2];
      *puStack_c = *puVar5;
      puStack_c[1] = uVar12;
      puStack_c[2] = uVar13;
      for (piVar4 = piVar2; piVar4 < piVar1; piVar4 = piVar4 + 5) {
        iVar6 = *piVar4;
        if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
          FUN_00f47380(iVar6);
        }
      }
      if ((piVar2 != (int *)0x0) && (piVar2[-1] != 0)) {
        FUN_00f47380((int)piVar2);
      }
      if (unaff_EDI != (int *)0x0) {
        (**(code **)(*unaff_EDI + 4))();
      }
      return puStack_c;
    }
    iVar6 = iVar6 + 1;
    piVar1 = piVar2;
  } while (iVar6 < 4);
  for (; piVar1 < piVar4; piVar1 = piVar1 + 5) {
    iVar6 = *piVar1;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
  }
  if ((piVar2 != (int *)0x0) && (piVar2[-1] != 0)) {
    FUN_00f47380((int)piVar2);
  }
LAB_0105177d:
  uVar13 = DAT_016e12e0;
  uVar12 = DAT_016e12dc;
  *puStack_c = DAT_016e12d8;
  puStack_c[1] = uVar12;
  puStack_c[2] = uVar13;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))();
  }
  return puStack_c;
#endif

// FUN_010527f0 @ 0x010527f0 (SporeApp(V2).c:1962005) [ci_lift, vcall_this]
uint FUN_010527f0_ghidra(int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  uint uVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  
  uVar1 = 0;
  if ((param_3 != '\0') && (*(int *)(param_1 + 0x170) != param_2)) {
    iVar8 = 0;
    cVar7 = '\0';
    *(int *)(param_1 + 0x170) = param_2;
    iVar6 = param_2;
    pvVar2 = (void *)FUN_00b3d3e0();
    FUN_00dd7620(pvVar2,iVar6,cVar7,iVar8);
    uVar5 = 0x131a9f54;
    pvVar2 = (void *)FUN_00b3d3e0();
    uVar1 = FUN_00dd8640(pvVar2,param_2,uVar5);
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    uVar4 = EA_Hash_FNV1_String8((byte *)GIMG(0x149af84),0x811c9dc5,1);
    FUN_00435ed0(uVar4,uVar5);
  }
  return uVar1;
}

// FUN_01052880 @ 0x01052880 (SporeApp(V2).c:1962043) [ci_lift, unknown_ret]
undefined4 FUN_01052880_ghidra(int param_1, undefined4 *param_2)
{
  void *this;
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    this = (void *)FUN_00b3d390();
    uVar1 = FUN_0104c4f0(this,param_1);
    *param_2 = uVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01052f00 @ 0x01052f00 (SporeApp(V2).c:1962059) [ci_lift, frame, vcall_this]
void FUN_01052f00_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 0x508;
  }
  piVar2 = (int *)FUN_00b3d240();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x40))((void *)(piVar2), local_c,0,iVar1);
  *puStack_8 = *puVar3;
  puStack_8[1] = puVar3[1];
  puStack_8[2] = puVar3[2];
  return;
}
#undef local_c
#undef puStack_8

// FUN_01052f90 @ 0x01052f90 (SporeApp(V2).c:1962086) [ci_lift, frame, vcall_this]
void FUN_01052f90_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar1 = (int *)FUN_00b3d240();
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1), local_c,0);
  *puStack_4 = *puVar2;
  puStack_4[1] = puVar2[1];
  puStack_4[2] = puVar2[2];
  return;
}
#undef local_c
#undef puStack_4

// FUN_01052fd0 @ 0x01052fd0 (SporeApp(V2).c:1962104) [frame]
undefined4 FUN_01052fd0(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uVar1 = DAT_015b8d60;
  FUN_00644b10(local_48);
  local_48[0] = -0x14673cb;
  local_30 = param_2;
  local_2c = 0x2b978c46;
  local_28 = uVar1;
  FUN_0064a990(local_48);
  uVar1 = FUN_00644b60((int)local_48);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28

// FUN_01053030 @ 0x01053030 (SporeApp(V2).c:1962126) [frame]
undefined4 FUN_01053030(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uVar1 = DAT_015b8d64;
  FUN_00644b10(local_48);
  local_48[0] = -0x14673cb;
  local_30 = param_2;
  local_2c = 0x2399be55;
  local_28 = uVar1;
  FUN_0064a990(local_48);
  uVar1 = FUN_00644b60((int)local_48);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28

// FUN_01053090 @ 0x01053090 (SporeApp(V2).c:1962148) [frame]
undefined4 FUN_01053090(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uVar1 = DAT_015b8d68;
  FUN_00644b10(local_48);
  local_48[0] = -0x14673cb;
  local_30 = param_2;
  local_2c = 0x24682294;
  local_28 = uVar1;
  FUN_0064a990(local_48);
  uVar1 = FUN_00644b60((int)local_48);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28

// FUN_010530f0 @ 0x010530f0 (SporeApp(V2).c:1962170) [frame]
undefined4 FUN_010530f0(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uVar1 = DAT_015b8d6c;
  FUN_00644b10(local_48);
  local_48[0] = -0x14673cb;
  local_30 = param_2;
  local_2c = 0x476a98c7;
  local_28 = uVar1;
  FUN_0064a990(local_48);
  uVar1 = FUN_00644b60((int)local_48);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28

// FUN_01053150 @ 0x01053150 (SporeApp(V2).c:1962192) [frame]
undefined4 FUN_01053150(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uVar1 = DAT_015b8d70;
  FUN_00644b10(local_48);
  local_48[0] = -0x14673cb;
  local_30 = param_2;
  local_2c = 0x438f6347;
  local_28 = uVar1;
  FUN_0064a990(local_48);
  uVar1 = FUN_00644b60((int)local_48);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28

// FUN_010531b0 @ 0x010531b0 (SporeApp(V2).c:1962214) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_010531b0_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4, short *param_5)
{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 != 0) {
    iVar6 = 0x6e000a7a;
    iVar7 = param_1;
    pvVar1 = (void *)FUN_00b3d3e0();
    uVar2 = FUN_00dd5d80(pvVar1,iVar6,iVar7);
    if (uVar2 != 0) {
      pvVar1 = (void *)FUN_00b3d3e0();
      return (undefined4)FUN_00dd6a70(pvVar1,uVar2);
    }
    uVar5 = 0x131a9f54;
    uVar4 = 0x6e000a7a;
    pvVar1 = (void *)FUN_00b3d3e0();
    uVar3 = FUN_00dd8640(pvVar1,uVar4,uVar5);
    uVar2 = uVar3;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar1,uVar2,param_5);
    uVar2 = uVar3;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6930(pvVar1,uVar2,param_1);
    if (param_4 != 0) {
      pvVar1 = (void *)FUN_00b3d3e0();
      FUN_00dd6b70(pvVar1,uVar3,param_4);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01053240 @ 0x01053240 (SporeApp(V2).c:1962256) [frame, reloc_const_func, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01053240(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  void *this;
  uint *puVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  uint uVar6;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  this = (void *)FUN_01021260();
  *(int *)(DAT_016e0d08 + 0x28) = param_1;
  puVar2 = (uint *)(**(code **)(*(int *)(param_1 + 0x34) + 0x98))((void *)(param_1 + 0x34));
  cVar1 = FUN_00c73f10(this,puVar2);
  if (cVar1 == '\0') {
    FUN_00c73f80(this,puVar2);
    iVar3 = FUN_010666a0();
    FUN_006b56f0(aiStack_14,(int *)(iVar3 + 0x6c));
    SP_cString_c_str((int)aiStack_14);
    iVar3 = FUN_010666a0();
    psVar4 = (short *)SP_cString_c_str(iVar3 + 0x6c);
    FUN_010531b0(*puVar2,puVar2[1],puVar2[2],((int)FUN_01053030),psVar4);
    uVar5 = SP_cString_cString(aiStack_14);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  iVar3 = FUN_010666a0();
  psVar4 = (short *)SP_cString_c_str(iVar3 + 0x80);
  uVar6 = FUN_010531b0(*puVar2,puVar2[1],puVar2[2],((int)FUN_01053030),psVar4);
  return uVar6 & 0xffffff00;
}
#undef aiStack_14
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01053320 @ 0x01053320 (SporeApp(V2).c:1962291) [reloc_const_func, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01053320(int param_1)
{
  char cVar1;
  void *this;
  uint *puVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  uint uVar6;
  
  this = (void *)FUN_01021260();
  *(int *)(DAT_016e0d08 + 0x2c) = param_1;
  puVar2 = (uint *)(**(code **)(*(int *)(param_1 + 0x34) + 0x98))((void *)(param_1 + 0x34));
  cVar1 = FUN_00c741a0(this,puVar2);
  if (cVar1 == '\0') {
    FUN_00c74210(this,puVar2);
    iVar3 = FUN_010666a0();
    psVar4 = (short *)SP_cString_c_str(iVar3 + 0x94);
    uVar5 = FUN_010531b0(*puVar2,puVar2[1],puVar2[2],((int)FUN_01053090),psVar4);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  iVar3 = FUN_010666a0();
  psVar4 = (short *)SP_cString_c_str(iVar3 + 0xa8);
  uVar6 = FUN_010531b0(*puVar2,puVar2[1],puVar2[2],((int)FUN_01053090),psVar4);
  return uVar6 & 0xffffff00;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010533d0 @ 0x010533d0 (SporeApp(V2).c:1962321) [frame, regvars, reloc_const_func]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_010533d0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  char cVar1;
  uint in_EAX;
  void *this_00;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_1;
  if (*(int *)((int)param_1 + 0x714) != 1) {
    this_00 = (void *)FUN_01021260();
    *(void **)(DAT_016e0d08 + 0x30) = this;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00c37230(this,&local_c,(undefined1 *)&param_1);
    cVar1 = FUN_00c74400(this_00,&local_c);
    if (cVar1 == '\0') {
      FUN_00c74470(this_00,&local_c);
      iVar2 = FUN_010666a0();
      psVar3 = (short *)SP_cString_c_str(iVar2 + 0xbc);
      uVar4 = FUN_010531b0(local_c,local_8,local_4,((int)FUN_010530f0),psVar3);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    iVar2 = FUN_010666a0();
    psVar3 = (short *)SP_cString_c_str(iVar2 + 0xd0);
    in_EAX = FUN_010531b0(local_c,local_8,local_4,((int)FUN_010530f0),psVar3);
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010534c0 @ 0x010534c0 (SporeApp(V2).c:1962360) [reloc_const_func]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_010534c0(uint *param_1)
{
  char cVar1;
  void *this;
  void *this_00;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  uint uVar5;
  uint *puVar6;
  
  this = (void *)FUN_01021260();
  puVar6 = param_1;
  this_00 = (void *)FUN_00b3d420();
  iVar2 = FUN_00b90410(this_00,puVar6);
  *(int *)(DAT_016e0d08 + 0x14) = iVar2;
  uVar3 = FUN_01021300();
  *(undefined4 *)(DAT_016e0d08 + 0x1c) = uVar3;
  cVar1 = FUN_00c73ea0(this,param_1);
  if (cVar1 == '\0') {
    if (iVar2 != 0) {
      FUN_00b8f860(iVar2);
    }
    FUN_00c74690(this,param_1,'\x01','\x01');
    iVar2 = FUN_010666a0();
    psVar4 = (short *)SP_cString_c_str(iVar2 + 0x1c);
    uVar3 = FUN_010531b0(*param_1,param_1[1],param_1[2],((int)FUN_01053150),psVar4);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  iVar2 = FUN_010666a0();
  psVar4 = (short *)SP_cString_c_str(iVar2 + 0x30);
  uVar5 = FUN_010531b0(*param_1,param_1[1],param_1[2],0,psVar4);
  return uVar5 & 0xffffff00;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010535e0 @ 0x010535e0 (SporeApp(V2).c:1962398) [vcall_this]
int FUN_010535e0(int param_1)
{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  fVar1 = *(float *)(iVar2 + 0x540);
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  fVar3 = (float10)(**(code **)(*(int *)(iVar2 + 0x508) + 0x58))((void *)(iVar2 + 0x508));
  return (int)((((float)fVar3 - fVar1) / (float)fVar3) * (float)param_1);
}

// FUN_010536a0 @ 0x010536a0 (SporeApp(V2).c:1962416) [vcall_this]
undefined4 FUN_010536a0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x114242e6);
    return uVar1;
  }
  return 0;
}

// FUN_010536c0 @ 0x010536c0 (SporeApp(V2).c:1962430) [vcall_this]
undefined4 FUN_010536c0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3ed590d);
    return uVar1;
  }
  return 0;
}

// FUN_010536e0 @ 0x010536e0 (SporeApp(V2).c:1962444) [vcall_this]
undefined4 FUN_010536e0(int *param_1)
{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(*param_1 + 0xc) + 0xc))((void *)(*param_1 + 0xc), 0x30fc270b);
    return uVar1;
  }
  return 0;
}

// FUN_01053700 @ 0x01053700 (SporeApp(V2).c:1962458) [vcall_this]
undefined4 FUN_01053700(int *param_1)
{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(*param_1 + 0xc) + 0xc))((void *)(*param_1 + 0xc), 0x70a2863c);
    return uVar1;
  }
  return 0;
}

// FUN_010537e0 @ 0x010537e0 (SporeApp(V2).c:1962472) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_010537e0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 *puVar6;
  float *pfVar7;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if ((int *)ghidra_f2p(param_1[0x50]) != (int *)0x0) {
    uStack_30 = 0x10537fc;
    cVar2 = (**(code **)(*(int *)ghidra_f2p(param_1[0x50]) + 0x10))();
    if ((cVar2 == '\0') && (piVar1 = (int *)ghidra_f2p(param_1[0x50]), piVar1 != (int *)0x0)) {
      param_1[0x50] = 0.0;
      uStack_30 = 0x105381b;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uStack_30 = 0x1053822;
  uVar3 = FUN_0104ccd0((int)param_1);
  if ((char)uVar3 != '\0') {
    uStack_30 = 0;
    uVar3 = (**(code **)(*(int *)this + 0x20))((void *)(this), param_1,1);
    if ((char)uVar3 != '\0') {
      piVar1 = (int *)ghidra_f2p(param_1[0x45]);
      uVar3 = FUN_0104cd90((int)param_1);
      if ((char)uVar3 == '\0') {
        pfVar7 = (float *)(**(code **)(*(int *)ghidra_f2p(param_1[0x45]) + 0x2c))();
        pfVar4 = &fStack_18;
        pvVar5 = (void *)FUN_00b3d350();
        puVar6 = (undefined4 *)FUN_00b81630(pvVar5,pfVar4,pfVar7);
        uStack_30 = *puVar6;
      }
      else {
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
        pfVar4 = (float *)FUN_0059aed0(&fStack_24,(float *)&DAT_015b8c88,pfVar4);
        fStack_24 = *pfVar4 * 10.0;
        fStack_20 = pfVar4[1] * 10.0;
        fStack_1c = pfVar4[2] * 10.0;
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        fStack_18 = *pfVar4 + fStack_24;
        fStack_14 = pfVar4[1] + fStack_20;
        fStack_10 = pfVar4[2] + fStack_1c;
        pfVar4 = &fStack_18;
        pfVar7 = &fStack_24;
        pvVar5 = (void *)FUN_00b3d350();
        puVar6 = (undefined4 *)FUN_00b81630(pvVar5,pfVar7,pfVar4);
        uStack_30 = *puVar6;
      }
      pfVar4 = param_1;
      FUN_00b3d390();
      FUN_01050640((int *)pfVar4);
      puVar6 = &uStack_30;
      pfVar4 = param_1;
      FUN_00b3d390();
      FUN_01050bb0(pfVar4,puVar6);
      FUN_00b3d390();
      uVar3 = FUN_0104e260((int *)param_1);
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef uStack_30
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10

// FUN_01053980 @ 0x01053980 (SporeApp(V2).c:1962546) [ci_lift, regvars, stackref, vcall_this]
byte FUN_01053980_ghidra(void *this, void *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 uVar15;
  short *psVar16;
  void *this_00;
  float10 fVar17;
  char unaff_retaddr;
  byte bStack_8;
  
  bStack_8 = (**(code **)(*(int *)this + 0x20))((void *)(this), param_1,param_3,0);
  puVar8 = (undefined *)FUN_00b5b800();
  if (puVar8 != &DAT_01654c05) {
    return bStack_8;
  }
  if (bStack_8 != 0) {
    iVar9 = FUN_00ffbe50();
    iVar9 = FUN_00a1ad60(iVar9);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = iVar9 + 0x34;
    }
    if (*(int *)((int)param_1 + 0x114) == iVar9) {
      iVar9 = FUN_00ffbe50();
      iVar9 = FUN_00a1ad60(iVar9);
      bVar7 = FUN_0104cce0((int)param_1);
      if (bVar7 == 0) {
        iVar10 = FUN_00ffbe50();
        piVar11 = (int *)FUN_00c30cb0(iVar10);
      }
      else {
        iVar10 = FUN_00ffbe50();
        piVar11 = (int *)FUN_00ffc2d0(iVar10);
      }
      bVar7 = FUN_0104cce0((int)param_1);
      if (((bVar7 == 0) || (piVar11 == (int *)0x0)) &&
         ((uVar12 = FUN_0104cd30((int)param_1), (char)uVar12 == '\0' || (piVar11 == (int *)0x0)))) {
        pfVar13 = (float *)&stack0xffffffe8;
        (**(code **)(*(int *)this + 0x3c))((void *)(this));
        pfVar14 = (float *)(**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34), &stack0xffffffe4);
        uVar15 = FUN_0102aec0((int)param_1,pfVar14,pfVar13);
        if ((char)uVar15 == '\0') {
          piVar11 = (int *)FUN_00b3d240();
          piVar11 = (int *)(**(code **)(*piVar11 + 0x34))((void *)(piVar11));
          piVar11 = (int *)FUN_00c9f060(piVar11);
          if (piVar11 == (int *)0x0) {
            uVar12 = FUN_0104c010((int)param_1);
            bStack_8 = (byte)uVar12;
          }
          else {
            bStack_8 = FUN_0104cdb0(param_1,piVar11);
          }
          if ((bStack_8 == 0) &&
             (uVar12 = FUN_010527f0((int)param_1,-0x2d3a2f6,unaff_retaddr), uVar12 != 0)) {
            psVar16 = (short *)FUN_0104c030((int)param_1);
            this_00 = (void *)FUN_00b3d3e0();
            FUN_00dd6df0(this_00,uVar12,psVar16);
          }
        }
        else {
          uVar12 = FUN_0104bff0((int)param_1);
          if ((char)uVar12 == '\0') {
            FUN_010527f0((int)param_1,-0x2d3a2f6,unaff_retaddr);
            return 0;
          }
        }
      }
      else {
        fVar17 = FUN_0104be30((int)param_1);
        if (fVar17 != (float10)-1.0) {
          piVar11 = (int *)(**(code **)(*piVar11 + 8))((void *)(piVar11));
          pfVar13 = (float *)(**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34));
          pfVar14 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
          fVar1 = *pfVar14;
          fVar2 = *pfVar13;
          fVar3 = pfVar14[1];
          fVar4 = pfVar13[1];
          fVar5 = pfVar14[2];
          fVar6 = pfVar13[2];
          fVar17 = FUN_0104be30((int)param_1);
          if (fVar17 < (float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) +
                                     (fVar3 - fVar4) * (fVar3 - fVar4) +
                                     (fVar1 - fVar2) * (fVar1 - fVar2))) {
            FUN_010527f0((int)param_1,-0x2d3a2f6,unaff_retaddr);
            return 0;
          }
        }
      }
    }
  }
  return bStack_8;
}

// FUN_01053bb0 @ 0x01053bb0 (SporeApp(V2).c:1962657) [ci_lift, vcall_unknown_this]
void FUN_01053bb0_ghidra(int *param_1)
{
  char cVar1;
  
  if ((int *)param_1[0x50] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x50] + 0x10))();
    if (cVar1 == '\0') {
      FUN_00b3d390();
      FUN_0104fa90(param_1);
    }
  }
  return;
}

// FUN_01053be0 @ 0x01053be0 (SporeApp(V2).c:1962674) [code_label, frame, vcall_this]
float * FUN_01053be0(void *this, float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01053cf3();
  char cVar1;
  int iVar2;
  float *pfVar3;
  void *pvVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  if (iVar2 == 0) {
    iVar2 = FUN_00b3d350();
    if (iVar2 != 0) {
      pfVar3 = local_c;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar3 = (float *)FUN_00b81720(pvVar4,pfVar3);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
    }
  }
  else {
    pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    fStack_18 = *pfVar3;
    fStack_14 = pfVar3[1];
    fStack_10 = pfVar3[2];
    iVar2 = FUN_00b3d350();
    if (iVar2 != 0) {
      pfVar3 = &fStack_18;
      pfVar6 = local_c;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar3 = (float *)FUN_00b815a0(pvVar4,pfVar6,pfVar3);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
    }
  }
  iVar2 = 0;
  do {
    iVar5 = iVar2;
    iVar2 = iVar5 + 1;
    cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_2,param_1,1);
    if (cVar1 != '\0') goto LAB_01053cf3;
    fVar8 = 200.0;
    pfVar3 = local_c;
    fVar7 = 50.0;
    pfVar6 = param_1;
    pvVar4 = (void *)FUN_00b3d350();
    pfVar3 = (float *)FUN_00b81780(pvVar4,pfVar3,pfVar6,fVar7,fVar8);
    *param_1 = *pfVar3;
    param_1[1] = pfVar3[1];
    param_1[2] = pfVar3[2];
  } while (iVar2 < 1000);
  iVar2 = iVar5 + 2;
LAB_01053cf3: ;
  if (1000 < iVar2) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_2,param_1,1);
      if (cVar1 != '\0') {
        return param_1;
      }
      pfVar3 = local_c;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar3 = (float *)FUN_00b81720(pvVar4,pfVar3);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
    } while (iVar2 < 1000);
  }
  return param_1;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef local_c

// FUN_01053d50 @ 0x01053d50 (SporeApp(V2).c:1962761) [frame, vcall_this]
void FUN_01053d50(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x40);
  void *this_00;
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
#define local_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define auStack_38 GHIDRA_FARR(undefined1, [8], 0x38)
#define local_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  FUN_00ad79d0(local_30,param_2,local_40);
  iVar3 = 0;
  puVar2 = local_30;
  puVar1 = (undefined4 *)0x5dce504a;
  this_00 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(this_00,puVar1,puVar2,iVar3);
  (**(code **)(*(int *)this + 0x4c))((void *)(this), param_1,param_2);
  FUN_00ad7ad0((int)auStack_38);
  return;
}
#undef local_40
#undef auStack_38
#undef local_30

// FUN_01053db0 @ 0x01053db0 (SporeApp(V2).c:1962785) [vcall_this]
undefined4 FUN_01053db0(int param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x124) != 0) {
    FUN_00cb3c70(*(int *)(param_1 + 0x124));
    piVar1 = *(int **)(param_1 + 0x124);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar2 = FUN_0104cd50(param_1);
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_00b3d3c0();
    uVar2 = FUN_00b78860(iVar3);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_01053e00 @ 0x01053e00 (SporeApp(V2).c:1962810) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_01053e00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_retaddr;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (*(int **)(param_1 + 0x124) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)(param_1 + 0x124) + 0x2c))((void *)(*(int *)(param_1 + 0x124)));
    if (((char)in_EAX != '\0') && (piVar1 = *(int **)(param_1 + 0x124), piVar1 != (int *)0x0)) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x124) == 0) {
    return in_EAX & 0xffffff00;
  }
  if (*(int **)(param_1 + 0x114) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x114) + 0xb8))((void *)(*(int *)(param_1 + 0x114)), &PTR_LAB_013f94d4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x30))((void *)(piVar1), auStack_c);
      goto LAB_01053e7f;
    }
  }
  (**(code **)(**(int **)(param_1 + 0x114) + 0x2c))((void *)(*(int *)(param_1 + 0x114)));
LAB_01053e7f: ;
  (**(code **)(*(int *)(*(int *)(param_1 + 0x124) + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x124) + 0x34), &stack0xffffffe4);
  uVar2 = FUN_00cb5930(*(void **)(param_1 + 0x124),unaff_retaddr);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef auStack_c

// FUN_01053ee0 @ 0x01053ee0 (SporeApp(V2).c:1962845) [regvars, vcall_this]
undefined4 FUN_01053ee0(int param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  if (*(int *)(param_1 + 0x120) != 0) {
    in_EAX = FUN_00cb61d0(*(int *)(param_1 + 0x120));
    piVar1 = *(int **)(param_1 + 0x120);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x120) = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_01053f20 @ 0x01053f20 (SporeApp(V2).c:1962864) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_01053f20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01053f5e();
  int iVar1;
  undefined4 in_EAX;
  int *piVar2;
  undefined4 uVar3;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (*(int *)(param_1 + 0x120) != 0) {
    if (*(int **)(param_1 + 0x114) == (int *)0x0) {
  LAB_01053f5e: ;
      uVar3 = (**(code **)(**(int **)(param_1 + 0x114) + 0x2c))((void *)(*(int *)(param_1 + 0x114)));
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x114) + 0xb8))((void *)(*(int *)(param_1 + 0x114)), &PTR_LAB_013f94d4);
      if (piVar2 == (int *)0x0) goto LAB_01053f5e;
      uVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), auStack_c);
    }
    (**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x120) + 0x34), uVar3);
    iVar1 = *(int *)(*(int *)(param_1 + 0x120) + 0x34);
    uVar3 = (**(code **)(**(int **)(param_1 + 0x114) + 0x30))((void *)(*(int *)(param_1 + 0x114)));
    in_EAX = (**(code **)(iVar1 + 0x3c))(uVar3);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef auStack_c

// FUN_010543e0 @ 0x010543e0 (SporeApp(V2).c:1962893) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_010543e0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_01054451();
  extern uint LAB_01054596();
  float fVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulonglong uVar13;
  int *piVar14;
#define local_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define pfStack_c GHIDRA_FVAR(float *, 0xc)
  
  local_60 = 2.447699e-38;
  iVar3 = XML_GetIdAttributeIndex_08d0e0(param_1);
  if (iVar3 < 0x1d128dd6) {
    if (iVar3 == 0x1d128dd5) {
      uVar5 = 4;
    }
    else if (iVar3 < -0x2e126be) {
      if (iVar3 == -0x2e126bf) {
        uVar5 = 0xb;
      }
      else if (iVar3 == -0x78045237) {
        uVar5 = 0xd;
      }
      else {
        if (iVar3 != -0x348c73ef) goto LAB_01054451;
        uVar5 = 10;
      }
    }
    else if (iVar3 == 0x188b10a2) {
      uVar5 = 0xf;
    }
    else {
LAB_01054451: ;
      uVar5 = 0;
    }
  }
  else if (iVar3 == 0x229300a9) {
    uVar5 = 0xe;
  }
  else if (iVar3 == 0x543f8e29) {
    uVar5 = 0xc;
  }
  else {
    if (iVar3 != 0x732ed233) goto LAB_01054451;
    uVar5 = 0x10;
  }
  local_60 = 2.447734e-38;
  fVar6 = SP_LOUNGE_memory_block_GetLocationAreaRadius(param_1);
  iVar3 = *param_2;
  local_60 = *(float *)(param_1 + 0x14c) * (float)(fVar6 - (float10)1.0) + 1.0;
  local_68 = 2.447749e-38;
  fStack_64 = (float)uVar5;
  fVar6 = SP_FIGHT_memory_block_GetAttackAngle(param_1);
  local_68 = (float)fVar6;
  FUN_0104bdc0(param_1);
  uVar13 = ftol2(extraout_ECX,extraout_EDX);
  uVar5 = (undefined4)uVar13;
  FUN_00ce6940(param_1);
  uVar13 = ftol2(extraout_ECX_00,extraout_EDX_00);
  (**(code **)(iVar3 + 0x54))(param_1,(int)uVar13,uVar5);
  pfVar2 = pfStack_c;
  (**(code **)(param_2[0xd] + 0x38))((void *)(param_2 + 0xd), pfStack_c);
  local_60 = pfStack_c[2] - pfVar2[2];
  fStack_64 = pfStack_c[1] - pfVar2[1];
  local_68 = *pfStack_c - *pfVar2;
  fStack_18 = 1.0 / SQRT(local_68 * local_68 + fStack_64 * fStack_64 + local_60 * local_60);
  local_68 = fStack_18 * local_68;
  fStack_64 = fStack_18 * fStack_64;
  local_60 = local_60 * fStack_18;
  iVar3 = FUN_0104bd90(param_1);
  if (iVar3 != 0x63aa81ae) {
    iVar3 = FUN_0104bd90(param_1);
    if (iVar3 != 0x3307b570) {
      iVar3 = FUN_0104bd90(param_1);
      fStack_18 = (float)((uint)fStack_18 & 0xffffff00);
      if (iVar3 != -0x58e8dc89) goto LAB_01054596;
    }
  }
  fStack_18 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_18, 1),1);
LAB_01054596: ;
  uVar4 = FUN_0104cd30(param_1);
  if ((((char)uVar4 == '\0') || (*(int *)(param_1 + 0x118) == 0)) && (GHIDRA_PART(uchar, fStack_18, 0) == '\0')) {
    uVar4 = FUN_0104cd90(param_1);
    if ((char)uVar4 != '\0') {
      fVar6 = FUN_0104bee0(param_1);
      fVar9 = *pfVar2;
      fVar10 = 1.0 / SQRT(local_68 * local_68 + fStack_64 * fStack_64 + local_60 * local_60);
      fVar1 = 1.0 / SQRT(pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2] + fVar9 * fVar9);
      fVar12 = fVar1 * pfVar2[1] * fVar10 * local_60 - fVar1 * pfVar2[2] * fStack_64 * fVar10;
      fVar11 = fStack_64 * fVar10 * fVar1 * fVar9 - fVar1 * pfVar2[1] * fVar10 * local_68;
      fVar8 = fVar1 * pfVar2[2] * fVar10 * local_68 - fVar10 * local_60 * fVar1 * fVar9;
      fVar10 = 1.0 / SQRT(fVar8 * fVar8 + fVar11 * fVar11 + fVar12 * fVar12);
      fVar8 = fVar8 * fVar10;
      fVar11 = fVar11 * fVar10;
      fVar10 = fVar10 * fVar12;
      fVar6 = fVar6 * (float10)0.017453292 * (float10)0.5;
      fVar7 = (float10)fsin(fVar6);
      local_68 = (float)fVar7;
      fcos(fVar6);
      fStack_64 = fVar8 * local_68;
      local_60 = fVar11 * local_68;
      local_68 = local_68 * fVar10;
      fVar1 = 1.0 / SQRT(pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2] + fVar9 * fVar9);
      fVar12 = fVar1 * pfVar2[1] * fVar10 - fVar8 * fVar1 * fVar9;
      fVar9 = fVar11 * fVar1 * fVar9 - fVar1 * pfVar2[2] * fVar10;
      fVar10 = fVar1 * pfVar2[2] * fVar8 - fVar1 * pfVar2[1] * fVar11;
      fStack_18 = 1.0 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar12 * fVar12);
      fVar10 = fStack_18 * fVar10;
      fVar9 = fVar9 * fStack_18;
      fVar12 = fVar12 * fStack_18;
      FUN_0059c190(&fStack_40,&local_68);
      fVar6 = FUN_0104be50(param_1);
      fStack_18 = (float)fVar6;
      fStack_4c = (fStack_28 * fVar12 + fStack_34 * fVar9 + fStack_40 * fVar10) * fStack_18;
      fStack_48 = (fStack_24 * fVar12 + fStack_30 * fVar9 + fStack_3c * fVar10) * fStack_18;
      fStack_44 = (fStack_20 * fVar12 + fStack_2c * fVar9 + fStack_38 * fVar10) * fStack_18;
      FUN_00cb7c20(param_2,&fStack_4c,'\x01');
      return GHIDRA_UNKNOWN_RET;
    }
    fVar6 = FUN_0104be50(param_1);
    fStack_18 = (float)fVar6;
    fStack_4c = local_68 * fStack_18;
    fStack_48 = fStack_64 * fStack_18;
    fStack_44 = local_60 * fStack_18;
    FUN_00cb7c20(param_2,&fStack_4c,'\0');
    return GHIDRA_UNKNOWN_RET;
  }
  piVar14 = *(int **)(param_1 + 0x118);
  fVar6 = FUN_0104be50(param_1);
  FUN_00cc0870(param_2,(float)fVar6,piVar14,pfStack_c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_68
#undef fStack_64
#undef local_60
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_18
#undef pfStack_c

// FUN_01055040 @ 0x01055040 (SporeApp(V2).c:1963057) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_01055040_ghidra(int *param_1)
{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_EBX;
  
  if ((int *)param_1[0x45] != (int *)0x0) {
    iVar2 = (**(code **)(*(int *)param_1[0x45] + 0xb8))(&PTR_LAB_013f94d4);
    in_EAX = 0;
    if (iVar2 != 0) {
      this = (void *)FUN_00b3d300();
      piVar3 = FUN_00b20c60(this,0x4167186);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x4167194);
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
      }
      FUN_00cb5cf0(piVar3,param_1);
      iVar2 = piVar3[0xd];
      uVar4 = (**(code **)(*(int *)param_1[0x45] + 0x2c))();
      (**(code **)(iVar2 + 0x38))(uVar4);
      iVar2 = *piVar3;
      uVar4 = (**(code **)(*unaff_EBX + 0x10))((void *)(unaff_EBX));
      (**(code **)(iVar2 + 0x48))(uVar4);
      FUN_00cb6090((int)piVar3);
      piVar1 = (int *)param_1[0x48];
      if (piVar3 != piVar1) {
        (**(code **)*piVar3)((void *)(piVar3));
        param_1[0x48] = (int)piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_01055130 @ 0x01055130 (SporeApp(V2).c:1963108) [vcall_this]
undefined4 FUN_01055130(int param_1)
{
  int *piVar1;
  void *this;
  uint uVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int **)(param_1 + 0x128) != (int *)0x0)) {
    this = (void *)(**(code **)(**(int **)(param_1 + 0x128) + 0xc))((void *)(*(int *)(param_1 + 0x128)), 0x114242e6);
    if (this != (void *)0x0) {
      FUN_01030dd0(this,2);
    }
  }
  if (*(int *)(param_1 + 0x124) != 0) {
    FUN_00cb3c70(*(int *)(param_1 + 0x124));
    piVar1 = *(int **)(param_1 + 0x124);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar2 = FUN_0104cd50(param_1);
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_00b3d3c0();
    uVar2 = FUN_00b78860(iVar3);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_01055790 @ 0x01055790 (SporeApp(V2).c:1963140) [ci_lift, regvars, vcall_this]
#undef DAT_016e1b14
#define DAT_016e1b14 (*(undefined4 *)GIMG(0x16e1b14))
undefined4 FUN_01055790_ghidra(int param_1, float *param_2)
{
  float fVar1;
  undefined4 in_EAX;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  
  if ((*param_2 == DAT_016e1b14) && (param_2[1] == DAT_016e1b18)) {
    fVar1 = param_2[2];
    if (fVar1 == DAT_016e1b1c) {
      return (uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                            (fVar1 == DAT_016e1b1c) << 6 | (NAN(fVar1) || NAN(DAT_016e1b1c)) << 2 |
                            2U | fVar1 < DAT_016e1b1c) << 8;
    }
  }
  this = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this,0x24270c7);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x24270c6);
  }
  uVar3 = FUN_010543e0(param_1,piVar2);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef DAT_016e1b14
#define DAT_016e1b14 (*(float *)GIMG(0x16e1b14))

// FUN_01055890 @ 0x01055890 (SporeApp(V2).c:1963173) [code_label, reloc_const]
#undef _DAT_016e18e0
#undef _DAT_016e18f4
#undef _DAT_016e1908
#undef _DAT_016e191c
#undef _DAT_016e1930
#undef _DAT_016e1944
#undef _DAT_016e1958
#undef _DAT_016e196c
#undef _DAT_016e1980
#undef _DAT_016e1994
#undef _DAT_016e19a8
#undef _DAT_016e19bc
#undef _DAT_016e19d0
#undef _DAT_016e19e4
#undef _DAT_016e19f8
#undef _DAT_016e1a0c
#undef _DAT_016e1a20
#undef _DAT_016e1a34
#undef _DAT_016e1a48
#undef _DAT_016e1a5c
#undef _DAT_016e1a70
#undef _DAT_016e1a84
#undef _DAT_016e1a98
#undef _DAT_016e1aac
#undef _DAT_016e1ac0
#undef _DAT_016e1ad4
#undef _DAT_016e1ae8
#undef _DAT_016e1afc
#undef _DAT_016e1b10
#define _DAT_016e18e0 (*(undefined4 *)GIMG(0x16e18e0))
#define _DAT_016e18f4 (*(undefined4 *)GIMG(0x16e18f4))
#define _DAT_016e1908 (*(undefined4 *)GIMG(0x16e1908))
#define _DAT_016e191c (*(undefined4 *)GIMG(0x16e191c))
#define _DAT_016e1930 (*(undefined4 *)GIMG(0x16e1930))
#define _DAT_016e1944 (*(undefined4 *)GIMG(0x16e1944))
#define _DAT_016e1958 (*(undefined4 *)GIMG(0x16e1958))
#define _DAT_016e196c (*(undefined4 *)GIMG(0x16e196c))
#define _DAT_016e1980 (*(undefined4 *)GIMG(0x16e1980))
#define _DAT_016e1994 (*(undefined4 *)GIMG(0x16e1994))
#define _DAT_016e19a8 (*(undefined4 *)GIMG(0x16e19a8))
#define _DAT_016e19bc (*(undefined4 *)GIMG(0x16e19bc))
#define _DAT_016e19d0 (*(undefined4 *)GIMG(0x16e19d0))
#define _DAT_016e19e4 (*(undefined4 *)GIMG(0x16e19e4))
#define _DAT_016e19f8 (*(undefined4 *)GIMG(0x16e19f8))
#define _DAT_016e1a0c (*(undefined4 *)GIMG(0x16e1a0c))
#define _DAT_016e1a20 (*(undefined4 *)GIMG(0x16e1a20))
#define _DAT_016e1a34 (*(undefined4 *)GIMG(0x16e1a34))
#define _DAT_016e1a48 (*(undefined4 *)GIMG(0x16e1a48))
#define _DAT_016e1a5c (*(undefined4 *)GIMG(0x16e1a5c))
#define _DAT_016e1a70 (*(undefined4 *)GIMG(0x16e1a70))
#define _DAT_016e1a84 (*(undefined4 *)GIMG(0x16e1a84))
#define _DAT_016e1a98 (*(undefined4 *)GIMG(0x16e1a98))
#define _DAT_016e1aac (*(undefined4 *)GIMG(0x16e1aac))
#define _DAT_016e1ac0 (*(undefined4 *)GIMG(0x16e1ac0))
#define _DAT_016e1ad4 (*(undefined4 *)GIMG(0x16e1ad4))
#define _DAT_016e1ae8 (*(undefined4 *)GIMG(0x16e1ae8))
#define _DAT_016e1afc (*(undefined4 *)GIMG(0x16e1afc))
#define _DAT_016e1b10 (*(undefined4 *)GIMG(0x16e1b10))
void FUN_01055890(void)
{
  extern uint LAB_013cac10();
  extern uint LAB_013cac20();
  extern uint LAB_013cac30();
  extern uint LAB_013cac40();
  extern uint LAB_013cac50();
  extern uint LAB_013cac60();
  extern uint LAB_013cac70();
  extern uint LAB_013cac80();
  extern uint LAB_013cac90();
  extern uint LAB_013caca0();
  extern uint LAB_013cacb0();
  extern uint LAB_013cacc0();
  extern uint LAB_013cacd0();
  extern uint LAB_013cace0();
  extern uint LAB_013cacf0();
  extern uint LAB_013cad00();
  extern uint LAB_013cad10();
  extern uint LAB_013cad20();
  extern uint LAB_013cad30();
  extern uint LAB_013cad40();
  extern uint LAB_013cad50();
  extern uint LAB_013cad60();
  extern uint LAB_013cad70();
  extern uint LAB_013cad80();
  extern uint LAB_013cad90();
  extern uint LAB_013cada0();
  extern uint LAB_013cadb0();
  extern uint LAB_013cadc0();
  char cVar1;
  
  if ((_DAT_016e1b10 & 1) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 1;
    FUN_00692f60(&DAT_016e1afc,0);
    _DAT_016e1afc = &PTR_LAB_0149b318;
    _atexit((_func_4879 *)&LAB_013cadc0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1afc)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1afc)));
  }
  if ((_DAT_016e1b10 & 2) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 2;
    FUN_00692f60(&DAT_016e1ae8,0);
    _DAT_016e1ae8 = &PTR_LAB_0149b348;
    _atexit((_func_4879 *)&LAB_013cadb0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1ae8)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1ae8)));
  }
  if ((_DAT_016e1b10 & 4) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 4;
    FUN_00692f60(&DAT_016e1ad4,0);
    _DAT_016e1ad4 = &PTR_LAB_0149b358;
    _atexit((_func_4879 *)&LAB_013cada0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1ad4)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1ad4)));
  }
  if ((_DAT_016e1b10 & 8) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 8;
    FUN_00692f60(&DAT_016e1ac0,0);
    _DAT_016e1ac0 = &PTR_LAB_0149b368;
    _atexit((_func_4879 *)&LAB_013cad90);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1ac0)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1ac0)));
  }
  if ((_DAT_016e1b10 & 0x10) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x10;
    FUN_00692f60(&DAT_016e1aac,0);
    _DAT_016e1aac = &PTR_LAB_0149b378;
    _atexit((_func_4879 *)&LAB_013cad80);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1aac)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1aac)));
  }
  if ((_DAT_016e1b10 & 0x20) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x20;
    FUN_00692f60(&DAT_016e1a98,0);
    _DAT_016e1a98 = &PTR_LAB_0149b388;
    _atexit((_func_4879 *)&LAB_013cad70);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a98)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a98)));
  }
  if ((_DAT_016e1b10 & 0x40) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x40;
    FUN_00692f60(&DAT_016e1a84,0);
    _DAT_016e1a84 = &PTR_LAB_0149b398;
    _atexit((_func_4879 *)&LAB_013cad60);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a84)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a84)));
  }
  if ((_DAT_016e1b10 & 0x80) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x80;
    FUN_00692f60(&DAT_016e1a70,0);
    _DAT_016e1a70 = &PTR_LAB_0149b3a8;
    _atexit((_func_4879 *)&LAB_013cad50);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a70)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a70)));
  }
  if ((_DAT_016e1b10 & 0x100) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x100;
    FUN_00692f60(&DAT_016e1a5c,0);
    _DAT_016e1a5c = &PTR_LAB_0149b3b8;
    _atexit((_func_4879 *)&LAB_013cad40);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a5c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a5c)));
  }
  if ((_DAT_016e1b10 & 0x200) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x200;
    FUN_00692f60(&DAT_016e1a48,0);
    _DAT_016e1a48 = &PTR_LAB_0149b3c8;
    _atexit((_func_4879 *)&LAB_013cad30);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a48)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a48)));
  }
  if ((_DAT_016e1b10 & 0x400) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x400;
    FUN_00692f60(&DAT_016e1a34,0);
    _DAT_016e1a34 = &PTR_LAB_0149b3d8;
    _atexit((_func_4879 *)&LAB_013cad20);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a34)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a34)));
  }
  if ((_DAT_016e1b10 & 0x800) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x800;
    FUN_00692f60(&DAT_016e1a20,0);
    _DAT_016e1a20 = &PTR_LAB_0149b3e8;
    _atexit((_func_4879 *)&LAB_013cad10);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a20)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a20)));
  }
  if ((_DAT_016e1b10 & 0x1000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x1000;
    FUN_00692f60(&DAT_016e1a0c,0);
    _DAT_016e1a0c = &PTR_LAB_0149b3f8;
    _atexit((_func_4879 *)&LAB_013cad00);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a0c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a0c)));
  }
  if ((_DAT_016e1b10 & 0x2000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x2000;
    FUN_00692f60(&DAT_016e19f8,0);
    _DAT_016e19f8 = &PTR_LAB_0149b408;
    _atexit((_func_4879 *)&LAB_013cacf0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e19f8)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e19f8)));
  }
  if ((_DAT_016e1b10 & 0x4000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x4000;
    FUN_00692f60(&DAT_016e19e4,0);
    _DAT_016e19e4 = &PTR_LAB_0149b418;
    _atexit((_func_4879 *)&LAB_013cace0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e19e4)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e19e4)));
  }
  if ((_DAT_016e1b10 & 0x8000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x8000;
    FUN_00692f60(&DAT_016e19d0,0);
    _DAT_016e19d0 = &PTR_LAB_0149b428;
    _atexit((_func_4879 *)&LAB_013cacd0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e19d0)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e19d0)));
  }
  if ((_DAT_016e1b10 & 0x10000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x10000;
    FUN_00692f60(&DAT_016e19bc,0);
    _DAT_016e19bc = &PTR_LAB_0149b438;
    _atexit((_func_4879 *)&LAB_013cacc0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e19bc)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e19bc)));
  }
  if ((_DAT_016e1b10 & 0x20000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x20000;
    FUN_00692f60(&DAT_016e19a8,0);
    _DAT_016e19a8 = &PTR_LAB_0149b448;
    _atexit((_func_4879 *)&LAB_013cacb0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e19a8)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e19a8)));
  }
  if ((_DAT_016e1b10 & 0x40000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x40000;
    FUN_00692f60(&DAT_016e1994,0);
    _DAT_016e1994 = &PTR_LAB_0149b458;
    _atexit((_func_4879 *)&LAB_013caca0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1994)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1994)));
  }
  if ((_DAT_016e1b10 & 0x80000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x80000;
    FUN_00692f60(&DAT_016e1980,0);
    _DAT_016e1980 = &PTR_LAB_0149b468;
    _atexit((_func_4879 *)&LAB_013cac90);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1980)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1980)));
  }
  if ((_DAT_016e1b10 & 0x100000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x100000;
    FUN_00692f60(&DAT_016e196c,0);
    _DAT_016e196c = &PTR_LAB_0149b478;
    _atexit((_func_4879 *)&LAB_013cac80);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e196c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e196c)));
  }
  if ((_DAT_016e1b10 & 0x200000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x200000;
    FUN_00692f60(&DAT_016e1958,0);
    _DAT_016e1958 = &PTR_LAB_0149b488;
    _atexit((_func_4879 *)&LAB_013cac70);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1958)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1958)));
  }
  if ((_DAT_016e1b10 & 0x400000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x400000;
    FUN_00692f60(&DAT_016e1944,0);
    _DAT_016e1944 = &PTR_LAB_0149b498;
    _atexit((_func_4879 *)&LAB_013cac60);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1944)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1944)));
  }
  if ((_DAT_016e1b10 & 0x800000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x800000;
    FUN_00692f60(&DAT_016e1930,0);
    _DAT_016e1930 = &PTR_LAB_0149b4a8;
    _atexit((_func_4879 *)&LAB_013cac50);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1930)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1930)));
  }
  if ((_DAT_016e1b10 & 0x1000000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x1000000;
    FUN_00692f60(&DAT_016e191c,0);
    _DAT_016e191c = &PTR_LAB_0149b4b8;
    _atexit((_func_4879 *)&LAB_013cac40);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e191c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e191c)));
  }
  if ((_DAT_016e1b10 & 0x2000000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x2000000;
    FUN_00692f60(&DAT_016e1908,0);
    _DAT_016e1908 = &PTR_LAB_0149b4c8;
    _atexit((_func_4879 *)&LAB_013cac30);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1908)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1908)));
  }
  if ((_DAT_016e1b10 & 0x4000000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x4000000;
    FUN_00692f60(&DAT_016e18f4,0);
    _DAT_016e18f4 = &PTR_LAB_0149b4d8;
    _atexit((_func_4879 *)&LAB_013cac20);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e18f4)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e18f4)));
  }
  if ((_DAT_016e1b10 & 0x8000000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x8000000;
    FUN_00692f60(&DAT_016e18e0,0);
    _DAT_016e18e0 = &PTR_LAB_0149b4e8;
    _atexit((_func_4879 *)&LAB_013cac10);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e18e0)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e18e0)));
    return;
  }
  return;
}
#undef _DAT_016e18e0
#undef _DAT_016e18f4
#undef _DAT_016e1908
#undef _DAT_016e191c
#undef _DAT_016e1930
#undef _DAT_016e1944
#undef _DAT_016e1958
#undef _DAT_016e196c
#undef _DAT_016e1980
#undef _DAT_016e1994
#undef _DAT_016e19a8
#undef _DAT_016e19bc
#undef _DAT_016e19d0
#undef _DAT_016e19e4
#undef _DAT_016e19f8
#undef _DAT_016e1a0c
#undef _DAT_016e1a20
#undef _DAT_016e1a34
#undef _DAT_016e1a48
#undef _DAT_016e1a5c
#undef _DAT_016e1a70
#undef _DAT_016e1a84
#undef _DAT_016e1a98
#undef _DAT_016e1aac
#undef _DAT_016e1ac0
#undef _DAT_016e1ad4
#undef _DAT_016e1ae8
#undef _DAT_016e1afc
#undef _DAT_016e1b10

// FUN_01056160 @ 0x01056160 (SporeApp(V2).c:1963464) [code_label, regvars, vcall_this]
#undef DAT_016e1e08
#undef DAT_016e1f64
#undef DAT_016e1fd0
#define DAT_016e1e08 (*(int *)GIMG(0x16e1e08))
#define DAT_016e1f64 (*(int *)GIMG(0x16e1f64))
#define DAT_016e1fd0 (*(int *)GIMG(0x16e1fd0))
uint FUN_01056160(int *param_1, int param_2_, undefined4 *param_3)
{
  char param_2 = (char)param_2_;
  extern uint LAB_01056228();
  extern uint LAB_01056330();
  extern uint LAB_01056483();
  extern uint LAB_01056632();
  extern uint LAB_0105689f();
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint3 extraout_var;
  uint3 uVar14;
  undefined4 uVar10;
  int iVar11;
  uint3 extraout_var_00;
  undefined *puVar12;
  undefined *puVar13;
  int *piVar15;
  
  iVar3 = FUN_00ffbe50();
  if (iVar3 != 0) {
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + 0x34;
    }
    if ((param_1[0x45] == iVar3) && (uVar4 = FUN_00ffbe50(), *(char *)(uVar4 + 0x18) != '\0'))
    goto LAB_01056198;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 == &DAT_01654c05) {
    iVar3 = FUN_01002bd0();
    uVar4 = FUN_010052b0(iVar3);
    if ((char)uVar4 != '\0') goto LAB_01056198;
  }
  iVar3 = FUN_00b3d380();
  if ((iVar3 != 0) && (uVar4 = FUN_00b3d380(), (*(byte *)(uVar4 + 0x48) & 1) != 0)) {
LAB_01056198: ;
    return uVar4 & 0xffffff00;
  }
  iVar3 = FUN_010212a0();
  uVar4 = FUN_0104ff10((int)param_1);
  if ((char)uVar4 == '\0') {
    uVar4 = FUN_0104e320((int)param_1);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_0104cb70((int)param_1);
      if ((char)uVar4 != '\0') {
        puVar5 = (undefined *)FUN_00b5b800();
        if (puVar5 != &DAT_01654c05) {
LAB_0105689f: ;
          return CONCAT31((int3)((uint)puVar5 >> 8),1);
        }
        iVar7 = FUN_00ffbe50();
        iVar7 = FUN_00a1ad60(iVar7);
        if (iVar7 == 0) {
          puVar5 = (undefined *)0x0;
        }
        else {
          puVar5 = (undefined *)(iVar7 + 0x34);
        }
        if ((undefined *)param_1[0x45] != puVar5) goto LAB_0105689f;
        piVar15 = &DAT_016e1fd0;
        piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        cVar1 = FUN_004eb930(piVar8,piVar15);
        if (cVar1 == '\0') {
          piVar15 = &DAT_016e1fc4;
          piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
          cVar1 = FUN_004eb930(piVar8,piVar15);
          if (cVar1 == '\0') {
            piVar15 = &DAT_016e1fa0;
            piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
            cVar1 = FUN_004eb930(piVar8,piVar15);
            if (cVar1 == '\0') {
              piVar15 = &DAT_016e1f64;
              piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
              cVar1 = FUN_004eb930(piVar8,piVar15);
              if ((cVar1 != '\0') && (iVar3 != 0)) {
                iVar7 = FUN_00b8dab0(iVar3);
                if (iVar7 != 5) goto LAB_01056330;
                iVar7 = FUN_00b8de30(iVar3);
                iVar7 = FUN_00b1fdb0(iVar7);
                iVar9 = FUN_01021090();
                if (iVar7 == iVar9) {
                  FUN_010527f0((int)param_1,0x15589a01,param_2);
                  uVar4 = FUN_01052880(5,param_3);
                  return uVar4 & 0xffffff00;
                }
                iVar7 = FUN_00b3d2a0();
                pvVar6 = (void *)FUN_00ba6490(iVar7);
                iVar7 = FUN_00b8de30(iVar3);
                iVar7 = FUN_00b1fdb0(iVar7);
                iVar9 = FUN_00b8d8f0(iVar3);
                uVar10 = FUN_01037d30(pvVar6,iVar9,iVar7);
                if ((char)uVar10 == '\0') {
                  FUN_010527f0((int)param_1,-0x3341f909,param_2);
                  uVar4 = FUN_01052880(10,param_3);
                  return uVar4 & 0xffffff00;
                }
              }
            }
            else {
              iVar7 = FUN_00ffbe50();
              piVar15 = (int *)FUN_0108db30(iVar7);
              piVar8 = (int *)*piVar15;
              iVar7 = 0;
              if (piVar8 != piVar15) {
                do {
                  piVar8 = (int *)*piVar8;
                  iVar7 = iVar7 + 1;
                } while (piVar8 != piVar15);
                if (4 < iVar7) {
                  FUN_010527f0((int)param_1,0x72cb7f2c,param_2);
                  uVar4 = FUN_01052880(8,param_3);
                  return uVar4 & 0xffffff00;
                }
              }
              iVar7 = FUN_01021090();
              for (piVar8 = (int *)*piVar15; piVar8 != piVar15; piVar8 = (int *)*piVar8) {
                if (piVar8[2] == iVar7) {
                  FUN_010527f0((int)param_1,0x2e775482,param_2);
                  uVar4 = FUN_01052880(9,param_3);
                  return uVar4 & 0xffffff00;
                }
              }
            }
          }
          else if ((iVar3 != 0) && (iVar7 = FUN_00b8dab0(iVar3), iVar7 != 5)) {
LAB_01056330: ;
            FUN_010527f0((int)param_1,-0x407f7eb7,param_2);
            uVar4 = FUN_01052880(4,param_3);
            return uVar4 & 0xffffff00;
          }
        }
        else if (iVar3 != 0) {
          iVar7 = FUN_00b8dab0(iVar3);
          if (iVar7 != 5) {
            FUN_010527f0((int)param_1,-0x407f7eb7,param_2);
            uVar4 = FUN_01052880(4,param_3);
            return uVar4 & 0xffffff00;
          }
          iVar7 = FUN_00b8de30(iVar3);
          iVar7 = FUN_00b1fdb0(iVar7);
          iVar9 = FUN_01021090();
          if (iVar7 == iVar9) {
            FUN_010527f0((int)param_1,0x15589a01,param_2);
            uVar4 = FUN_01052880(5,param_3);
            return uVar4 & 0xffffff00;
          }
        }
        piVar15 = (int *)&DAT_016e1cdc;
        piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        cVar1 = FUN_004eb930(piVar8,piVar15);
        if ((cVar1 == '\0') || (DAT_015b7433 != '\0')) {
          piVar15 = &DAT_016e1e08;
          piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
          cVar1 = FUN_004eb930(piVar8,piVar15);
          if (cVar1 == '\0') {
            piVar15 = (int *)&DAT_016e2090;
            piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
            cVar1 = FUN_004eb930(piVar8,piVar15);
            if (cVar1 != '\0') {
              piVar8 = (int *)param_1[0x45];
              pvVar6 = (void *)FUN_00b3d510();
              bVar2 = FUN_00b71510(pvVar6,piVar8);
              uVar14 = extraout_var_00;
              if (bVar2) goto LAB_01056483;
            }
          }
          else {
            if ((iVar3 != 0) && (iVar7 = FUN_00b8dab0(iVar3), iVar7 != 1)) {
              FUN_010527f0((int)param_1,0x194e7038,param_2);
              uVar4 = FUN_01052880(0x10,param_3);
              return uVar4 & 0xffffff00;
            }
            iVar7 = iVar3;
            FUN_00b3d430();
            iVar7 = FUN_00bbc670(iVar7);
            if (iVar7 < 1) {
              FUN_010527f0((int)param_1,0x7b980ba9,param_2);
              uVar4 = FUN_01052880(0x11,param_3);
              return uVar4 & 0xffffff00;
            }
            if (iVar3 != 0) {
              iVar7 = XML_GetIdAttributeIndex_08d0e0(iVar3);
              pvVar6 = (void *)FUN_01002bd0();
              iVar7 = FUN_010052d0(pvVar6,iVar7);
              if ((char)iVar7 != '\0') {
                FUN_010527f0((int)param_1,0x5f18dd43,param_2);
                uVar4 = FUN_01052880(0x18,param_3);
                return uVar4 & 0xffffff00;
              }
            }
          }
        }
        else {
          iVar7 = FUN_01021230();
          iVar9 = FUN_01021260();
          if ((iVar7 != 0) && (iVar9 != 0)) {
            uVar4 = FUN_00c87040(*(int *)(iVar7 + 0x48));
            if (((uVar4 & 8) != 0) ||
               (uVar4 = FUN_00c87040(*(int *)(iVar7 + 0x48)), (uVar4 & 2) != 0)) {
              FUN_010527f0((int)param_1,0x2f1f1186,param_2);
              uVar4 = FUN_01052880(0xd,param_3);
              return uVar4 & 0xffffff00;
            }
            if (*(int *)(*(int *)(iVar9 + 0x13c) + 0xd0) == *(int *)(*(int *)(iVar9 + 0x13c) + 0xd4)
               ) {
              FUN_010527f0((int)param_1,0x53cabfb4,param_2);
              FUN_01052880(0xc,param_3);
              uVar14 = extraout_var;
LAB_01056483: ;
              return (uint)uVar14 << 8;
            }
            iVar11 = FUN_00c8b5a0(iVar7);
            if (4 < iVar11) {
              FUN_010527f0((int)param_1,-0x5cd535b4,param_2);
              uVar4 = FUN_01052880(0xe,param_3);
              return uVar4 & 0xffffff00;
            }
            iVar9 = FUN_00c70e00(iVar9);
            iVar7 = FUN_00c8b5a0(iVar7);
            if (iVar7 != iVar9) {
              FUN_010527f0((int)param_1,0x3e8fadf5,param_2);
              uVar4 = FUN_01052880(0xb,param_3);
              return uVar4 & 0xffffff00;
            }
          }
          if ((iVar3 != 0) && ((*(uint *)(iVar3 + 0x2c) & 0x800) != 0)) goto LAB_01056632;
        }
        puVar5 = (undefined *)FUN_00b5b800();
        if (puVar5 == &DAT_01654c05) {
          iVar7 = FUN_00ffbe50();
          iVar7 = FUN_00a1ad60(iVar7);
          if (iVar7 == 0) {
            puVar5 = (undefined *)0x0;
          }
          else {
            puVar5 = (undefined *)(iVar7 + 0x34);
          }
          if ((undefined *)param_1[0x45] == puVar5) {
            iVar7 = FUN_01021260();
            if (((((uint)param_1[0x5d] >> 6 & 1) != 0) && (iVar7 != 0)) &&
               (iVar7 = *(int *)(iVar7 + 0x13c), iVar9 = FUN_01021370(), iVar7 == iVar9)) {
              FUN_010527f0((int)param_1,-0x3a173a2f,param_2);
              uVar4 = FUN_01052880(0x12,param_3);
              return uVar4 & 0xffffff00;
            }
            puVar12 = (undefined *)FUN_01021240();
            uVar4 = FUN_00b1fdb0((int)puVar12);
            pvVar6 = (void *)FUN_00b3d2a0();
            puVar13 = (undefined *)FUN_00ba9370(pvVar6,uVar4);
            puVar5 = puVar13;
            if ((((((uint)param_1[0x5d] >> 7 & 1) != 0) &&
                 (puVar5 = (undefined *)FUN_00c87040((int)puVar12), ((uint)puVar5 & 2) != 0)) &&
                ((puVar13 != (undefined *)0x0 &&
                 ((puVar5 = (undefined *)FUN_01021300(), puVar13 != puVar5 &&
                  (puVar5 = (undefined *)FUN_00c30c60((int)puVar13), puVar12 == puVar5)))))) ||
               ((((uint)param_1[0x5d] >> 0x11 & 1) != 0 &&
                (puVar5 = (undefined *)FUN_00c87040((int)puVar12), ((uint)puVar5 & 0x40000) != 0))))
            {
              FUN_010527f0((int)param_1,0x5f18dd43,param_2);
              uVar4 = FUN_01052880(0,param_3);
              return uVar4 & 0xffffff00;
            }
          }
        }
        if (((iVar3 == 0) || ((*(uint *)(iVar3 + 0x2c) & 0x800) == 0)) ||
           (puVar5 = (undefined *)FUN_0104bd80((int)param_1), puVar5 != (undefined *)0x293e3f3d)) {
          return CONCAT31((int3)((uint)puVar5 >> 8),1);
        }
LAB_01056632: ;
        FUN_010527f0((int)param_1,0x4ea7991c,param_2);
        uVar4 = FUN_01052880(0xf,param_3);
        return uVar4 & 0xffffff00;
      }
      if (param_3 == (undefined4 *)0x0) goto LAB_01056228;
      iVar3 = 1;
    }
    else {
      if (param_3 == (undefined4 *)0x0) goto LAB_01056228;
      iVar3 = 2;
    }
  }
  else {
    if (param_3 == (undefined4 *)0x0) goto LAB_01056228;
    iVar3 = 3;
  }
  pvVar6 = (void *)FUN_00b3d390();
  uVar4 = FUN_0104c4f0(pvVar6,iVar3);
  *param_3 = uVar4;
LAB_01056228: ;
  return uVar4 & 0xffffff00;
}
#undef DAT_016e1e08
#undef DAT_016e1f64
#undef DAT_016e1fd0
#define DAT_016e1e08 (*(undefined4 *)GIMG(0x16e1e08))
#define DAT_016e1f64 (*(undefined4 *)GIMG(0x16e1f64))
#define DAT_016e1fd0 (*(undefined4 *)GIMG(0x16e1fd0))

// FUN_010568b0 @ 0x010568b0 (SporeApp(V2).c:1963765) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_010568b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  char cVar1;
  int *in_EAX;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined3 extraout_var;
#define auStack_40 GHIDRA_FARR(undefined1, [48], 0x40)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar7 = param_1 + 0x45;
  if ((int *)param_1[0x45] != (int *)0x0) {
    pvVar2 = (void *)(**(code **)(*(int *)param_1[0x45] + 0xb8))(0xb033b403);
    in_EAX = (int *)0x0;
    if (pvVar2 != (void *)0x0) {
      FUN_00c389c0(pvVar2,1,'\0');
      in_EAX = (int *)FUN_00bc3110((int)pvVar2 + 0x6f0);
    }
  }
  if (param_1 != (int *)0x0) {
    pvVar2 = (void *)FUN_01021260();
    if ((int *)param_1[0x50] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x50] + 0xc))(0);
      piVar4 = (int *)param_1[0x50];
      if (piVar4 != (int *)0x0) {
        param_1[0x50] = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (param_1[0x50] == 0) {
      piVar4 = param_1;
      FUN_00b3d390();
      piVar3 = FUN_01050640(piVar4);
      piVar4 = (int *)param_1[0x50];
      if (piVar3 != piVar4) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        param_1[0x50] = (int)piVar3;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    if (((*piVar4 == DAT_016e1f94) && (piVar4[1] == DAT_016e1f98)) && (piVar4[2] == DAT_016e1f9c)) {
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00f67d90(iVar5);
      uVar6 = FUN_00c75630(iVar5);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    if (((*piVar4 == DAT_016e1ce8) && (piVar4[1] == DAT_016e1cec)) &&
       (in_EAX = (int *)piVar4[2], in_EAX == DAT_016e1cf0)) {
      if (pvVar2 != (void *)0x0) {
        uVar6 = FUN_00c73cf0(pvVar2,'\x01');
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else {
      piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      if (((*piVar4 == DAT_016e1e2c) && (piVar4[1] == DAT_016e1e30)) && (piVar4[2] == DAT_016e1e34))
      {
        pvVar2 = (void *)FUN_00c9f040(piVar7);
        in_EAX = (int *)0x0;
        if (pvVar2 != (void *)0x0) {
          FUN_00c389c0(pvVar2,1,'\x01');
          uVar6 = FUN_00bc3130((int)pvVar2 + 0x6f0);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else {
        piVar3 = (int *)&DAT_016e1d18;
        piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        cVar1 = FUN_004eb930(piVar4,piVar3);
        if (cVar1 == '\0') {
          piVar3 = (int *)&DAT_016e1d90;
          piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
          cVar1 = FUN_004eb930(piVar4,piVar3);
          if (cVar1 != '\0') {
            FUN_00421c80(auStack_40,0x3c5dbc7);
            piVar7 = (int *)SP_MessageServer();
            (**(code **)(*piVar7 + 0x14))((void *)(piVar7), uStack_10,auStack_40,0);
            uVar6 = FUN_00421cf0((undefined4 *)&stack0xffffffb4);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          piVar3 = (int *)&DAT_016e2090;
          piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
          cVar1 = FUN_004eb930(piVar4,piVar3);
          in_EAX = (int *)CONCAT31(extraout_var,cVar1);
          if (cVar1 != '\0') {
            piVar7 = (int *)*piVar7;
            FUN_00b3d510();
            in_EAX = FUN_00b71fb0(piVar7);
          }
        }
        else {
          iVar5 = FUN_00c9f040(piVar7);
          in_EAX = (int *)0x0;
          if (iVar5 != 0) {
            FUN_00bfc470((void *)(iVar5 + 0x508),1);
            uVar6 = FUN_00bc3130(iVar5 + 0x6d0);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef auStack_40
#undef uStack_10

// FUN_01056d30 @ 0x01056d30 (SporeApp(V2).c:1963883) [frame, vcall_this]
uint FUN_01056d30(int *param_1, int param_2_, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float *pfVar12;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar4 = FUN_01056160(param_1,param_2,param_3);
  if ((char)uVar4 != '\0') {
    iVar5 = FUN_01021080();
    uVar4 = FUN_01021260();
    if (iVar5 == 0) {
      iVar5 = FUN_00ffbe50();
      iVar5 = FUN_00a1ad60(iVar5);
      pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
      fVar10 = FUN_00c375d0(pfVar6);
      pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
      fVar1 = pfVar6[2];
      fVar2 = pfVar6[1];
      fVar3 = *pfVar6;
      iVar5 = FUN_00c37360();
      fVar11 = SP_cTerrainStateMgr_GetDeadTerrainType(iVar5);
      iVar5 = 0x24270c5;
      pvVar7 = (void *)FUN_00b3d300();
      uVar4 = FUN_00b20470(pvVar7,iVar5);
      if (uVar4 == 0) {
        iVar5 = FUN_00ffbe50();
        iVar5 = FUN_00a1ad60(iVar5);
        pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
        fStack_18 = *pfVar6;
        fStack_14 = pfVar6[1];
        fStack_10 = pfVar6[2];
        pfVar6 = &fStack_18;
        pvVar7 = (void *)FUN_00b3d350();
        uVar8 = FUN_00b7e3e0(pvVar7,pfVar6);
        if ((char)uVar8 == '\0') {
          pfVar6 = &fStack_18;
          pfVar12 = afStack_c;
          pvVar7 = (void *)FUN_00b3d350();
          pfVar6 = (float *)FUN_00b81630(pvVar7,pfVar12,pfVar6);
          fStack_18 = *pfVar6;
          fStack_14 = pfVar6[1];
          fStack_10 = pfVar6[2];
          pfVar6 = &fStack_18;
          pvVar7 = (void *)FUN_00b3d350();
          pvVar7 = (void *)FUN_00b894a0(pvVar7,pfVar6);
          if (pvVar7 != (void *)0x0) {
            uVar8 = FUN_00bd9c00(pvVar7,&fStack_18);
            if ((char)uVar8 != '\0') {
              FUN_010527f0((int)param_1,0xadb2f40,param_2);
              uVar4 = FUN_01052880(0x16,param_3);
              goto LAB_01056ec2;
            }
          }
          if ((float)fVar11 + 70.0 <
              SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) - (float)fVar10) {
            FUN_010527f0((int)param_1,-0x17118691,param_2);
            uVar4 = FUN_01052880(0x17,param_3);
            return uVar4 & 0xffffff00;
          }
          piVar9 = (int *)FUN_0067dd00();
          uVar4 = (**(code **)(*piVar9 + 0x50))((void *)(piVar9));
          if (((char)uVar4 == '\0') || (DAT_015b743d != '\0')) {
            return CONCAT31((int3)(uVar4 >> 8),1);
          }
        }
        else {
          uVar4 = FUN_010527f0((int)param_1,-0x7a50d5ef,param_2);
          if (param_3 != (undefined4 *)0x0) {
            iVar5 = 0x15;
            pvVar7 = (void *)FUN_00b3d390();
            uVar4 = FUN_0104c4f0(pvVar7,iVar5);
            *param_3 = uVar4;
            return uVar4 & 0xffffff00;
          }
        }
      }
    }
  }
LAB_01056ec2: ;
  return uVar4 & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_01057bd0 @ 0x01057bd0 (SporeApp(V2).c:1963981) [code_label, vcall_this]
uint FUN_01057bd0(int *param_1, int param_2_, undefined4 *param_3)
{
  char param_2 = (char)param_2_;
  extern uint LAB_01057c9f();
  extern uint LAB_01057ceb();
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  
  uVar1 = FUN_01056160(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  pvVar2 = (void *)FUN_01021260();
  uVar1 = FUN_0104cc20((int)param_1);
  if ((char)uVar1 != '\0') {
    cVar5 = '\0';
    iVar3 = FUN_01021300();
    uVar1 = FUN_00c70b20(pvVar2,iVar3,cVar5);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_010527f0((int)param_1,-0x4934c16c,param_2);
      if (param_3 != (undefined4 *)0x0) {
        iVar3 = 6;
        pvVar2 = (void *)FUN_00b3d390();
        uVar1 = FUN_0104c4f0(pvVar2,iVar3);
        *param_3 = uVar1;
        return uVar1 & 0xffffff00;
      }
      return uVar1 & 0xffffff00;
    }
  }
  uVar1 = FUN_0104cc30((int)param_1);
  if ((char)uVar1 == '\0') {
LAB_01057ceb: ;
    iVar3 = FUN_01021260();
    pvVar2 = *(void **)(iVar3 + 0x13c);
    iVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    iVar3 = FUN_00b8e040(pvVar2,iVar3);
    if ((char)iVar3 == '\0') {
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    uVar1 = FUN_010527f0((int)param_1,0x14a144d8,param_2);
    if (param_3 != (undefined4 *)0x0) {
      iVar3 = 7;
      pvVar2 = (void *)FUN_00b3d390();
      uVar1 = FUN_0104c4f0(pvVar2,iVar3);
      *param_3 = uVar1;
      return uVar1 & 0xffffff00;
    }
  }
  else {
    iVar3 = FUN_01021240();
    uVar1 = FUN_00c87040(iVar3);
    if ((uVar1 & 2) == 0) {
LAB_01057c9f: ;
      iVar3 = FUN_00c71e30((int)pvVar2);
      iVar4 = FUN_01021300();
      if (iVar3 == iVar4) {
        uVar1 = FUN_010527f0((int)param_1,0x15589a01,param_2);
        if (param_3 != (undefined4 *)0x0) {
          iVar3 = 5;
          pvVar2 = (void *)FUN_00b3d390();
          uVar1 = FUN_0104c4f0(pvVar2,iVar3);
          *param_3 = uVar1;
          return uVar1 & 0xffffff00;
        }
        return uVar1 & 0xffffff00;
      }
      iVar3 = FUN_00c70e00((int)pvVar2);
      if (iVar3 == 5) goto LAB_01057ceb;
    }
    else {
      iVar3 = FUN_01021300();
      iVar3 = FUN_00c30c60(iVar3);
      iVar4 = FUN_01021240();
      if (iVar4 == iVar3) goto LAB_01057c9f;
    }
    FUN_010527f0((int)param_1,0x15589a01,param_2);
    uVar1 = FUN_01052880(5,param_3);
  }
  return uVar1 & 0xffffff00;
}

// FUN_01058020 @ 0x01058020 (SporeApp(V2).c:1964067) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e1b14
#define DAT_016e1b14 (*(undefined4 *)GIMG(0x16e1b14))
undefined4 FUN_01058020_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_010583df();
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *unaff_EBX;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
#define local_54 GHIDRA_FVAR(undefined8, 0x54)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define auStack_3c GHIDRA_FARR(undefined1, [28], 0x3c)
#define apiStack_20 GHIDRA_FARR(int *, [3], 0x20)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  FUN_010568b0(param_1);
  uVar2 = FUN_01021090();
  fVar13 = FUN_00ce6940((int)param_1);
  fVar14 = FUN_0104bdc0((int)param_1);
  local_54 = (double)fVar14;
  fVar15 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_54;
  fVar13 = (float10)(double)fVar13;
  fVar15 = fVar15 * (fVar14 - fVar13) + fVar13;
  if ((fVar15 < fVar14) && (fVar14 = fVar15, fVar15 < fVar13)) {
    fVar14 = fVar13;
  }
  piVar1 = (int *)ghidra_f2p((float)fVar14);
  if ((int *)param_1[0x45] == (int *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)(**(code **)(*(int *)param_1[0x45] + 0xb8))(0xb033b403);
    if (pvVar3 != (void *)0x0) {
      (**(code **)(*(int *)((int)pvVar3 + 0x508) + 0x18))((void *)((int)pvVar3 + 0x508), piVar1,uVar2,10,&DAT_016e1b14,0);
      FUN_00c389c0(pvVar3,2,'\x01');
    }
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  piVar4 = (int *)FUN_00b3d240();
  uVar18 = 0;
  uVar17 = 0;
  iVar12 = *piVar4;
  uVar2 = 0;
  puVar11 = &local_4c;
  fVar14 = FUN_0104be30((int)param_1);
  uVar2 = (**(code **)(*(int *)((int)pvVar3 + 0x34) + 0x2c))
                    ((void *)((int)pvVar3 + 0x34), (float)fVar14,puVar11,uVar2,uVar17,uVar18);
  (**(code **)(iVar12 + 0x48))(uVar2);
  iVar12 = (int)piVar1 - (int)unaff_EBX >> 2;
  iVar19 = 0;
  piVar4 = unaff_EBX;
  if (0 < iVar12) {
    do {
      piVar9 = (int *)unaff_EBX[iVar19];
      if ((piVar9 != *(int **)(iStack_14 + 0x114)) && (piVar9 != (int *)0x0)) {
        piVar5 = (int *)(**(code **)(*piVar9 + 0xb8))((void *)(piVar9), 0xb033b403);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar9 + 0xb8))((void *)(piVar9), &PTR_LAB_013f94d4);
          if (piVar5 != (int *)0x0) {
            piVar10 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
            if (piVar10 != piStack_10) {
              piVar16 = piStack_10;
              pvVar3 = (void *)FUN_00b3d2c0();
              uVar6 = FUN_00d01fb0(pvVar3,(uint)piVar10,(uint)piVar16);
              if ((char)uVar6 == '\0') goto LAB_010583df;
            }
            (**(code **)(*piVar5 + 0x18))((void *)(piVar5), uVar17,piStack_10,10,&DAT_016e1b14,0);
            apiStack_20[0] = (int *)0x0;
            piVar10 = (int *)FUN_0067ddd0();
            piVar5 = apiStack_20[0];
            if (apiStack_20[0] != (int *)0x0) {
              apiStack_20[0] = (int *)0x0;
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
            (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), 0x58451561,0,apiStack_20);
            if (piStack_c != (int *)0x0) {
              local_4c = DAT_016e20fc;
              local_48 = DAT_016e2100;
              local_44 = DAT_016e2104;
              local_54 = (double)((ulonglong)local_54 & 0xffffffff);
              uStack_40 = 0x3f800000;
              FUN_0041cb40(auStack_3c,&DAT_016e20d8);
              puVar11 = (undefined4 *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
              local_4c = *puVar11;
              local_48 = puVar11[1];
              local_44 = puVar11[2];
              local_54 = (double)(CONCAT26(GHIDRA_PART(ushort, local_54, 6) + 1,SUB86(local_54,0)) | 0x400000000);
              (**(code **)(*piStack_c + 0x18))((void *)(piStack_c), (int)&local_54 + 4);
              (**(code **)(*piStack_10 + 8))((void *)(piStack_10), 0);
              if (piStack_c != (int *)0x0) {
                (**(code **)(*piStack_c + 4))((void *)(piStack_c));
              }
            }
          }
        }
        else {
          uVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
          pvVar3 = (void *)FUN_00b3d2a0();
          iVar7 = FUN_00ba9370(pvVar3,uVar6);
          iVar8 = FUN_01021300();
          if (iVar7 != iVar8) {
            piVar9 = piStack_10;
            uVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
            pvVar3 = (void *)FUN_00b3d2c0();
            uVar6 = FUN_00d01fb0(pvVar3,uVar6,(uint)piVar9);
            if ((char)uVar6 == '\0') goto LAB_010583df;
          }
          (**(code **)(piVar5[0x142] + 0x18))((void *)(piVar5 + 0x142), uVar17,piStack_10,10,&DAT_016e1b14,0);
          FUN_00c389c0(piVar5,2,'\x01');
          if (iVar7 != 0) {
            uVar2 = 0;
            switch(*(undefined4 *)(iVar7 + 0x58)) {
            case 0: ;
              uVar2 = 0x4f837058;
              break;
            case 1: ;
              uVar2 = 0x45534a7b;
              break;
            case 2: ;
              uVar2 = 0xbda4a060;
              break;
            case 3: ;
              uVar2 = 0x826551e1;
              break;
            case 4: ;
              uVar2 = 0x81411ef3;
              break;
            case 5: ;
              uVar2 = 0x4f56cf50;
              break;
            case 6: ;
              uVar2 = 0x677e3a03;
              break;
            case 7: ;
              uVar2 = 0xc45964f3;
              break;
            case 8: ;
              uVar2 = 0xcabe7750;
              break;
            default: ;
              iVar8 = FUN_01021300();
              if (iVar7 == iVar8) {
                uVar2 = 0xd8349db6;
              }
            }
            piVar9 = (int *)EA_Audio_GetSystemAT();
            if (piVar9 == (int *)0x0) {
              FUN_00435ed0(uVar2,0);
            }
            else {
              uVar18 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
              FUN_00435ed0(uVar2,uVar18);
            }
          }
        }
      }
LAB_010583df: ;
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar12);
  }
  for (; piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0xc0))((void *)(*piVar4));
    }
  }
  if ((unaff_EBX != (int *)0x0) && (unaff_EBX[-1] != 0)) {
    unaff_EBX = (int *)FUN_00f47380((int)unaff_EBX);
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
}
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef uStack_40
#undef auStack_3c
#undef apiStack_20
#undef iStack_14
#undef piStack_10
#undef piStack_c
#undef DAT_016e1b14
#define DAT_016e1b14 (*(float *)GIMG(0x16e1b14))

// FUN_01058460 @ 0x01058460 (SporeApp(V2).c:1964262) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_01058460_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x450);
  uint uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int **ppiVar5;
  undefined4 uVar6;
  int *this;
  undefined8 uVar7;
#define local_44c GHIDRA_FVAR(int *, 0x44c)
#define local_448 GHIDRA_FVAR(int *, 0x448)
#define local_444 GHIDRA_FVAR(uint, 0x444)
#define local_440 GHIDRA_FVAR(int, 0x440)
#define local_43c GHIDRA_FVAR(int, 0x43c)
#define local_438 GHIDRA_FVAR(int *, 0x438)
#define local_434 GHIDRA_FVAR(int, 0x434)
#define local_430 GHIDRA_FVAR(int, 0x430)
#define local_42c GHIDRA_FVAR(undefined4, 0x42c)
#define local_420 GHIDRA_FVAR(undefined1 *, 0x420)
#define local_41c GHIDRA_FVAR(undefined1 *, 0x41c)
#define local_418 GHIDRA_FVAR(undefined1 *, 0x418)
#define local_40c GHIDRA_FVAR(undefined4, 0x40c)
#define local_408 GHIDRA_FARR(undefined1, [1024], 0x408)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  local_440 = 0;
  iVar4 = FUN_00b3d300();
  local_43c = FUN_00f67d90(iVar4);
  if (local_43c == 0) {
    local_44c = (int *)0x0;
    ppiVar5 = &local_44c;
  }
  else {
    ppiVar5 = (int **)(local_43c + 0x10e8);
  }
  this = *ppiVar5;
  local_438 = this;
  if ((local_43c == 0) && (local_44c != (int *)0x0)) {
    (**(code **)(*local_44c + 4))((void *)(local_44c));
  }
  if (this != (int *)0x0) {
    local_448 = (int *)0x0;
    cVar2 = FUN_004bafc0(param_1,(int *)&local_448);
    if (cVar2 != '\0') {
      uVar1 = (local_448[0x27] - local_448[0x26]) / 0x8c;
      local_440 = SP_cCollectableItems_GetDefaultItemGroupId(*(int *)(local_43c + 0x10e8));
      local_420 = local_408;
      local_418 = local_8;
      local_40c = 0;
      local_41c = local_420;
      FUN_004756f0(&local_420,uVar1);
      if (0 < (int)uVar1) {
        local_44c = (int *)0x0;
        local_444 = uVar1;
        do {
          iVar4 = *(int *)((int)local_44c + local_448[0x26] + 0x84);
          if ((iVar4 == -1) || (iVar4 == 0)) {
            iVar4 = local_440;
          }
          uVar7 = SP_MakeItemId(iVar4,*(undefined4 *)((int)local_44c + local_448[0x26] + 0x88));
          iVar4 = local_43c;
          uVar6 = SP_cCollectableItems_IsKnownItem(*(int *)(local_43c + 0x10e8));
          if ((char)uVar6 != '\0') {
            bVar3 = FUN_00595110(*(int *)(iVar4 + 0x10e8));
            if (bVar3 == 0) {
              FUN_00596da0(local_438,(uint)uVar7,(int)((ulonglong)uVar7 >> 0x20),0);
            }
          }
          local_44c = local_44c + 0x23;
          local_444 = local_444 - 1;
        } while (local_444 != 0);
        local_444 = 0;
        this = local_438;
      }
      local_434 = 0;
      local_430 = 0;
      local_42c = 0;
      FUN_00596fc0(this,&local_434,-0x5fcda5b1);
      if (local_434 != local_430) {
        iVar4 = FUN_00a68fb0(&DAT_01601760,local_430 - local_434 >> 3);
        FUN_00596da0(this,*(uint *)(local_434 + iVar4 * 8),
                     *(undefined4 *)(local_434 + 4 + iVar4 * 8),0);
      }
      if ((local_434 != 0) && (*(int *)(local_434 + -4) != 0)) {
        FUN_00f47380(local_434);
      }
      if ((local_420 != (undefined1 *)0x0) && (*(int *)(local_420 + -4) != 0)) {
        FUN_00f47380((int)local_420);
      }
    }
    if (local_448 != (int *)0x0) {
      (**(code **)(*local_448 + 4))((void *)(local_448));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44c
#undef local_448
#undef local_444
#undef local_440
#undef local_43c
#undef local_438
#undef local_434
#undef local_430
#undef local_42c
#undef local_420
#undef local_41c
#undef local_418
#undef local_40c
#undef local_408
#undef local_8

// FUN_01058660 @ 0x01058660 (SporeApp(V2).c:1964363)
void FUN_01058660(int param_1)
{
  FUN_01058460((int *)(*(int *)(param_1 + 0xb20) + 0x504));
  return;
}

// FUN_01058680 @ 0x01058680 (SporeApp(V2).c:1964372) [regvars, reloc_const_func, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01058680(int *param_1)
{
  undefined4 uVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  void *this;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined4 uVar7;
  
  if (param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    in_EAX = 0;
    if (iVar3 != 0) {
      this = (void *)FUN_01021260();
      iVar4 = FUN_00c0bbd0((int)param_1);
      iVar5 = DAT_016e0d08;
      uVar7 = *(undefined4 *)(iVar4 + 0x508);
      uVar1 = *(undefined4 *)(iVar4 + 0x50c);
      iVar3 = *(int *)(iVar4 + 0x504);
      *(undefined4 *)(DAT_016e0d08 + 0x14) = 0;
      *(int *)(iVar5 + 0x24) = iVar4;
      cVar2 = FUN_00c73ea0(this,(uint *)(iVar4 + 0x504));
      if (cVar2 == '\0') {
        FUN_00c74690(this,(uint *)(iVar4 + 0x504),'\x01','\x01');
        iVar5 = FUN_010666a0();
        psVar6 = (short *)SP_cString_c_str(iVar5 + 0x44);
        FUN_010531b0(iVar3,uVar7,uVar1,((int)FUN_01052fd0),psVar6);
        uVar7 = FUN_01058460((int *)(param_1[0x2c8] + 0x504));
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      iVar5 = FUN_010666a0();
      psVar6 = (short *)SP_cString_c_str(iVar5 + 0x58);
      in_EAX = FUN_010531b0(iVar3,uVar7,uVar1,0,psVar6);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01058950 @ 0x01058950 (SporeApp(V2).c:1964416) [frame, vcall_this]
undefined4 FUN_01058950(int param_1)
{
  GHIDRA_FRAME(0x58);
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar2 = (int *)FUN_006e87e0(*(int *)(param_1 + 0x124));
  iVar9 = 0;
  if (((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x2dd8c33), iVar3 != 0)) &&
     (*(char *)(iVar3 + 0x65e) != '\0')) {
    piVar2 = (int *)(iVar3 + 0x5d0);
    iVar4 = (**(code **)(*(int *)(iVar3 + 0x5d0) + 0x24))((void *)(iVar3 + 0x5d0));
    if ((iVar4 != 0x114242e6) && ((*(int *)(iVar3 + 0x658) == 4 || (*(int *)(iVar3 + 0x658) == 7))))
    {
      piVar5 = (int *)FUN_00b3d260();
      (**(code **)(*piVar5 + 0x38))((void *)(piVar5), piVar2);
      *(undefined4 *)(iVar3 + 0x224) = 4;
      if (*(int *)(param_1 + 0x124) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x124) + 0x11c;
      }
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), DAT_016df2f4,iVar4,0);
      piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      FUN_00b5f950((void *)(param_1 + 0x128),piVar2);
      fStack_54 = 3.4028235e+38;
      piStack_50 = (int *)0x0;
      pvVar6 = (void *)FUN_00b3d300();
      piStack_4c = (int *)FUN_00ace2c0(pvVar6);
      iVar4 = piStack_4c[1] - *piStack_4c >> 2;
      if (0 < iVar4) {
        piStack_48 = (int *)(iVar3 + 0x34);
        do {
          piVar2 = *(int **)(*piStack_4c + iVar9 * 4);
          pfVar7 = (float *)(**(code **)(*piStack_48 + 0x2c))((void *)(piStack_48));
          pfVar8 = (float *)(**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48));
          fVar1 = SQRT((pfVar8[2] - pfVar7[2]) * (pfVar8[2] - pfVar7[2]) +
                       (pfVar8[1] - pfVar7[1]) * (pfVar8[1] - pfVar7[1]) +
                       (*pfVar8 - *pfVar7) * (*pfVar8 - *pfVar7));
          fStack_44 = fVar1;
          if (fVar1 < fStack_54) {
            FUN_00b5f950(&piStack_50,piVar2);
            fStack_54 = fVar1;
          }
          piVar2 = piStack_50;
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
        if (piStack_50 != (int *)0x0) {
          LOCK();
          uStack_3c = 0;
          UNLOCK();
          ppuStack_40 = &PTR_FUN_013eb844;
          uStack_8 = 0;
          uStack_10 = 0x30aa01b;
          piStack_38 = piStack_50;
          uStack_30 = 0xffff0000;
          uStack_28 = 0;
          uStack_20 = 0xffffffff;
          piVar5 = (int *)GetServer();
          (**(code **)(*piVar5 + 0x14))((void *)(piVar5), uStack_10,&ppuStack_40,0);
          FUN_00421cf0(&piStack_4c);
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x124) != 0) {
    param_1 = FUN_00cb5bb0(*(int *)(param_1 + 0x124));
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef fStack_54
#undef piStack_50
#undef piStack_4c
#undef piStack_48
#undef fStack_44
#undef ppuStack_40
#undef uStack_3c
#undef piStack_38
#undef uStack_30
#undef uStack_28
#undef uStack_20
#undef uStack_10
#undef uStack_8

// FUN_01058c90 @ 0x01058c90 (SporeApp(V2).c:1964511) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
int ****** FUN_01058c90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffff88;
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  int ***********pppppppppppiVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int ***********pppppppppppiVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined *puVar19;
#define uStack_70 GHIDRA_FVAR(uint, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define pvStack_58 GHIDRA_FVAR(void *, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [4], 0x20)
  int **********ppppppppppiStack_1c;
  int **********ppppppppppiStack_18;
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar4 = FUN_01002bd0();
  pppppppppppiVar11 = (int ***********)0x0;
  if (iVar4 != 0) {
    FUN_01021240();
    pvVar5 = (void *)FUN_01021230();
    if (pvVar5 != (void *)0x0) {
      iVar6 = FUN_01021300();
      FUN_00c8b5c0(pvVar5,*(undefined4 *)(iVar6 + 0x84));
    }
    iVar6 = FUN_01021260();
    if (iVar6 != 0) {
      iVar1 = *(int *)(iVar6 + 0xd4);
      uVar7 = FUN_01021090();
      (**(code **)(iVar1 + 0x48))(uVar7);
    }
    pfVar13 = (float *)(param_1 + 4);
    FUN_00b1fdb0(iVar4);
    piVar8 = FUN_00ff9100(pfVar13);
    uStack_70 = 0xc;
    iVar4 = FUN_01021300();
    piVar9 = (int *)sym_1_find_5c3d00((void *)(iVar4 + 0x14),&iStack_54,&uStack_70);
    (**(code **)piVar8[0xd])((void *)(piVar8 + 0xd), *(undefined4 *)(*piVar9 + 0x14));
    uVar17 = 0x131a9f54;
    uVar7 = 0xf592d7fe;
    pvVar5 = (void *)FUN_00b3d3e0();
    FUN_00dd8640(pvVar5,uVar7,uVar17);
    puVar18 = (undefined4 *)0x3;
    pvVar5 = (void *)FUN_01002bd0();
    FUN_01005180(pvVar5,puVar18);
    bVar3 = FUN_00c70b50(iVar6);
    if (!bVar3) {
      iVar6 = 1;
      uVar7 = 0;
      iVar4 = FUN_01002bd0();
      pvVar5 = (void *)FUN_00bfc5f0(iVar4);
      FUN_00fe5430(pvVar5,uVar7,iVar6);
      piVar9 = &iStack_50;
      puVar18 = &uStack_44;
      uVar7 = 0;
      iStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      iVar4 = FUN_010212a0();
      iVar4 = XML_GetIdAttributeIndex_08d0e0(iVar4);
      FUN_00e39ab0(0x81840eb7,0,&uStack_2c,&uStack_38,iVar4,uVar7,puVar18,piVar9);
    }
    piVar8[0xba] = *(int *)(param_1 + 0x38);
    iVar4 = FUN_00bd81f0((int)piVar8);
    if (iVar4 != 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x38);
      iVar4 = FUN_00bd81f0((int)piVar8);
      *(undefined4 *)(iVar4 + 0xbc) = uVar7;
      *(undefined4 *)(iVar4 + 0xc0) = 0;
    }
    puVar19 = &DAT_016e1bd4;
    iVar4 = FUN_01002bd0();
    pvVar5 = (void *)FUN_00a1ad60(iVar4);
    uVar7 = SP_cSPPlayerInventory_GetClassId(pvVar5,puVar19);
    if ((char)uVar7 != '\0') {
      FUN_010050d0(1);
    }
    iVar4 = FUN_010666a0();
    pvVar5 = (void *)FUN_01067e60(iVar4);
    FUN_01041d50(piVar8,pvVar5);
    pvVar5 = (void *)FUN_00b3d300();
    pcVar10 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    pppppppppppiVar11 = (int ***********)(pcVar10 + 4);
    if ((*(int *)(pcVar10 + 8) - *(int *)(pcVar10 + 4) & 0xfffffffcU) == 4) {
      uStack_70 = FUN_01021240();
      iVar6 = FUN_01021090();
      iVar4 = FUN_00b3d2a0();
      iStack_6c = FUN_00885c90(iVar4);
      pvVar5 = DAT_016dc798;
      fStack_68 = *(float *)((int)DAT_016dc798 + 0x150);
      fStack_64 = *(float *)((int)DAT_016dc798 + 0x174);
      ppppppppppiStack_1c = (int **********)&ppppppppppiStack_1c;
      pvStack_58 = DAT_016dc798;
      puStack_14 = (undefined4 *)0x0;
      uStack_10 = 0;
      uStack_c = 0;
      ppppppppppiStack_18 = ppppppppppiStack_1c;
      iVar4 = FUN_01002bd0();
      iVar4 = *(int *)(iVar4 + 0x30);
      piVar8 = *(int **)(iVar4 + 0x68);
      if (piVar8 != *(int **)(iVar4 + 0x6c)) {
        do {
          iVar1 = *piVar8;
          iVar12 = FUN_00b1fdb0(iVar1);
          if ((iVar12 != iVar6) &&
             (piVar9 = (int *)sym_1_find_5c3d00(auStack_20,&iStack_54,(uint *)&stack0xffffff88),
             (int ***********)*piVar9 == &ppppppppppiStack_1c)) {
            pfVar13 = (float *)FUN_005c65e0(uStack_70);
            pfVar14 = (float *)FUN_005c65e0(iVar1);
            fStack_60 = SQRT((pfVar14[2] - pfVar13[2]) * (pfVar14[2] - pfVar13[2]) +
                             (pfVar14[1] - pfVar13[1]) * (pfVar14[1] - pfVar13[1]) +
                             (*pfVar14 - *pfVar13) * (*pfVar14 - *pfVar13));
            fVar16 = fStack_64;
            if (iVar12 == iStack_6c) {
              fVar16 = fStack_68;
            }
            if (fStack_60 <= fVar16) {
              uStack_5c = uStack_5c & 0xffffff00;
              FUN_00a17a70(auStack_20,&iStack_50,(uint *)&stack0xffffff88);
            }
          }
          piVar8 = piVar8 + 1;
          pvVar5 = pvStack_58;
        } while (piVar8 != *(int **)(iVar4 + 0x6c));
      }
      pppppppppppiVar15 = (int ***********)ppppppppppiStack_18;
      pppppppppppiVar11 = &ppppppppppiStack_1c;
      puVar18 = puStack_14;
      if ((int ***********)ppppppppppiStack_18 != &ppppppppppiStack_1c) {
        do {
          FUN_01014a80(pvVar5,(float *)pppppppppppiVar15[4],(undefined4 *)0x6);
          pppppppppppiVar15 = (int ***********)eastl_RBTreeIncrement((int *)pppppppppppiVar15);
          pppppppppppiVar11 = pppppppppppiVar15;
          puVar18 = puStack_14;
        } while (pppppppppppiVar15 != &ppppppppppiStack_1c);
      }
      while (puVar18 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar18);
        puVar2 = (undefined4 *)puVar18[1];
        pppppppppppiVar11 = (int ***********)FUN_00f47380((int)puVar18);
        puVar18 = puVar2;
      }
    }
  }
  return (int ******)pppppppppppiVar11;
}
#undef uStack_70
#undef iStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef uStack_5c
#undef pvStack_58
#undef iStack_54
#undef iStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef auStack_20
#undef puStack_14
#undef uStack_10
#undef uStack_c
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_01059170 @ 0x01059170 (SporeApp(V2).c:1964703) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_01059170_ghidra(int param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_00accbb0();
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_01059248();
  extern uint LAB_0105934f();
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  int *local_c;
  int local_8;
  
  fVar9 = FUN_0104bdc0(param_1);
  if ((float10)0 < fVar9) {
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar8 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
    if (*(int **)(param_1 + 0x114) == (int *)0x0) {
      local_c = (int *)0x0;
    }
    else {
      local_c = (int *)(**(code **)(**(int **)(param_1 + 0x114) + 0xb8))((void *)(*(int *)(param_1 + 0x114)), &PTR_LAB_013f94d4);
    }
    local_8 = 0;
    if (0 < iVar8) {
      do {
        piVar1 = *(int **)(*(int *)(pcVar3 + 4) + local_8 * 4);
        iVar4 = FUN_0104bd80(param_1);
        if (iVar4 == -0x17ef2afb) {
LAB_01059248: ;
          pfVar7 = (float *)(**(code **)(piVar1[0x48] + 0x2c))((void *)(piVar1 + 0x48));
          if (SQRT((pfVar7[2] - param_4) * (pfVar7[2] - param_4) +
                   (pfVar7[1] - param_3) * (pfVar7[1] - param_3) +
                   (*pfVar7 - param_2) * (*pfVar7 - param_2)) < 100.0) {
            piVar5 = (int *)(**(code **)(*local_c + 0xc))((void *)(local_c));
            iVar4 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
            fVar9 = FUN_00ce6930(param_1);
            FUN_00bdff50(piVar1,&param_2,(float)fVar9,iVar4);
          }
        }
        else {
          piVar5 = (int *)(**(code **)(*local_c + 0xc))((void *)(local_c));
          iVar4 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          iVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
          if (iVar4 != iVar6) goto LAB_01059248;
        }
        local_8 = local_8 + 1;
      } while (local_8 < iVar8);
    }
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    iVar8 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
    local_8 = 0;
    if (0 < iVar8) {
      do {
        piVar1 = *(int **)(*(int *)(pcVar3 + 4) + local_8 * 4);
        iVar4 = FUN_0104bd80(param_1);
        if (iVar4 == -0x17ef2afb) {
LAB_0105934f: ;
          pfVar7 = (float *)(**(code **)(piVar1[0x48] + 0x2c))((void *)(piVar1 + 0x48));
          if (SQRT((pfVar7[2] - param_4) * (pfVar7[2] - param_4) +
                   (pfVar7[1] - param_3) * (pfVar7[1] - param_3) +
                   (*pfVar7 - param_2) * (*pfVar7 - param_2)) < 100.0) {
            piVar5 = (int *)(**(code **)(*local_c + 0xc))((void *)(local_c));
            iVar4 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
            fVar9 = FUN_00ce6930(param_1);
            FUN_00c95540(piVar1,&param_2,(float)fVar9,iVar4);
          }
        }
        else {
          piVar5 = (int *)(**(code **)(*local_c + 0xc))((void *)(local_c));
          iVar4 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
          iVar6 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          if (iVar6 != iVar4) goto LAB_0105934f;
        }
        local_8 = local_8 + 1;
      } while (local_8 < iVar8);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010593e0 @ 0x010593e0 (SporeApp(V2).c:1964790) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e1f64
#undef DAT_016e1fd0
#define DAT_016e1f64 (*(int *)GIMG(0x16e1f64))
#define DAT_016e1fd0 (*(int *)GIMG(0x16e1fd0))
undefined4 FUN_010593e0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_01059953();
  extern uint LAB_01059ef8();
  undefined4 stack0xffffff28;
  undefined4 stack0xffffff2c;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int in_EAX;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  void *pvVar9;
  uint *puVar10;
  uint uVar11;
  undefined ***pppuVar12;
  float fVar13;
  int *piVar14;
  float *pfVar15;
  float *pfVar16;
  int ***pppiVar17;
  int ****ppppiVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  int unaff_EBP;
  undefined4 uVar23;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar24;
  int **ppiVar25;
  int ***pppiVar26;
  int ***pppiVar27;
  undefined4 *puVar28;
  float fVar29;
  undefined4 uVar30;
  undefined ***pppuVar31;
  int iVar32;
#define local_c8 GHIDRA_FVAR(void *, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define auStack_b4 GHIDRA_FARR(undefined1, [4], 0xb4)
#define local_b0 GHIDRA_FARR(undefined1, [4], 0xb0)
#define auStack_ac GHIDRA_FARR(undefined1, [4], 0xac)
#define pppiStack_a8 GHIDRA_FVAR(int ***, 0xa8)
#define pppiStack_a4 GHIDRA_FVAR(int ***, 0xa4)
#define puStack_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define uStack_68 GHIDRA_FVAR(uint, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define auStack_50 GHIDRA_FARR(undefined4, [3], 0x50)
#define ppuStack_44 GHIDRA_FVAR(undefined **, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define puStack_3c GHIDRA_FVAR(uint *, 0x3c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
  
  if ((param_1 == (int *)0x0) || (param_1[0xc] == 0)) goto LAB_01059ef8;
  pvVar6 = (void *)FUN_01021260();
  local_b8 = 0.0;
  local_c8 = (void *)0x0;
  local_c4 = 0.0;
  switch(param_3) {
  case 0: ;
    fVar24 = FUN_0104c0a0((int)param_1);
    local_b8 = (float)fVar24;
    fVar24 = FUN_0104c0b0((int)param_1);
    local_c8 = (void *)ghidra_f2p((float)fVar24);
    fVar24 = FUN_0104c0c0((int)param_1);
    break;
  case 1: ;
    fVar24 = FUN_0104c040((int)param_1);
    local_b8 = (float)fVar24;
    fVar24 = FUN_0104c050((int)param_1);
    local_c8 = (void *)ghidra_f2p((float)fVar24);
    fVar24 = FUN_0104c060((int)param_1);
    break;
  case 2: ;
    fVar24 = FUN_0104c070((int)param_1);
    local_b8 = (float)fVar24;
    fVar24 = FUN_0104c080((int)param_1);
    local_c8 = (void *)ghidra_f2p((float)fVar24);
    fVar24 = FUN_0104c090((int)param_1);
    break;
  case 3: ;
    fVar24 = FUN_0104c0d0((int)param_1);
    local_b8 = (float)fVar24;
    fVar24 = FUN_0104c0e0((int)param_1);
    local_c8 = (void *)ghidra_f2p((float)fVar24);
    fVar24 = FUN_0104c0f0((int)param_1);
    break;
  default: ;
    goto switchD_01059430_default;
  }
  local_c4 = (float)fVar24;
switchD_01059430_default: ;
  piVar7 = (int *)(**(code **)(*param_1 + 0x38))((void *)(param_1), local_b0);
  if ((*piVar7 == -0x2309a946) ||
     (piVar7 = (int *)(**(code **)(*param_1 + 0x38))((void *)(param_1), auStack_b4), *piVar7 == -0x2618fd9c)) {
    iVar32 = 1;
    uVar30 = 0x17;
    iVar8 = FUN_01002bd0();
    pvVar9 = (void *)FUN_00bfc5f0(iVar8);
    FUN_00fe5430(pvVar9,uVar30,iVar32);
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0xf46092db,0,0);
  }
  in_EAX = FUN_01021080();
  if (in_EAX != 0) goto LAB_01059ef8;
  uStack_14 = 0;
  LOCK();
  uStack_40 = 0;
  UNLOCK();
  ppuStack_44 = &PTR_FUN_013eb844;
  uStack_c = 0;
  puVar10 = (uint *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  uStack_6c = *puVar10;
  uStack_68 = puVar10[1];
  uStack_64 = puVar10[2];
  puStack_3c = &uStack_6c;
  piVar7 = (int *)SP_MessageServer();
  pppuVar31 = &ppuStack_44;
  (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x56690bb,pppuVar31,0);
  piVar7 = (int *)FUN_00f48aa0();
  if ((piVar7 != (int *)0x0) && (pvVar9 = (void *)FUN_00b3d430(), pvVar9 != (void *)0x0)) {
    FUN_00bbc340((int)pvVar6,ghidra_p2f((void *)(local_c8)));
    FUN_00bbc370(pvVar9,pvVar6,unaff_EDI);
    FUN_00bbc3c0((int)pvVar6,unaff_ESI);
    uVar11 = cSPUIMainWin_SerializationService((int)param_1);
    if ((uVar11 < 0x80000000) ||
       ((uVar11 = FUN_0104bf90((int)param_1), uVar11 < 0x80000000 ||
        (iVar8 = FUN_0104bf70((int)param_1), -1 < iVar8)))) {
      (**(code **)(*piVar7 + 0x78))((void *)(piVar7), &stack0xffffff28,&local_c4,&local_c8);
      uVar22 = 0xffffffff;
      uVar30 = 0xffffffff;
      uVar23 = 0xffffffff;
      uVar11 = FUN_0104bf70((int)param_1);
      if ((uVar11 < 0x41) &&
         (pppuVar12 = (undefined ***)FUN_0104bf70((int)param_1), pppuVar12 != pppuVar31)) {
        uVar30 = FUN_0104bf70((int)param_1);
      }
      iVar8 = cSPUIMainWin_SerializationService((int)param_1);
      if (((-1 < iVar8) && (uVar11 = cSPUIMainWin_SerializationService((int)param_1), uVar11 < 0x10)) &&
         (fVar13 = (float)cSPUIMainWin_SerializationService((int)param_1), fVar13 != unaff_ESI)) {
        uVar23 = cSPUIMainWin_SerializationService((int)param_1);
      }
      iVar8 = FUN_0104bf90((int)param_1);
      if (((-1 < iVar8) && (uVar11 = FUN_0104bf90((int)param_1), uVar11 < 0x10)) &&
         (iVar8 = FUN_0104bf90((int)param_1), iVar8 != unaff_EBP)) {
        uVar22 = FUN_0104bf90((int)param_1);
      }
      (**(code **)(*piVar7 + 0x74))((void *)(piVar7), uVar30,uVar22,uVar23);
    }
  }
  if ((((int *)param_1[0x45] != (int *)0x0) &&
      (piVar7 = (int *)(**(code **)(*(int *)param_1[0x45] + 0xb8))(0xb033b403), piVar7 != (int *)0x0
      )) && (piVar7[0x1c5] == 0)) {
    uVar30 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
    uVar23 = FUN_01021260();
    FUN_00feb9f0();
    uVar30 = FUN_00fedea0(uVar23,uVar30);
    if ((char)uVar30 == '\0') {
      local_c8 = (void *)FUN_00b3d300();
      piVar14 = (int *)FUN_00ace2c0(local_c8);
      piVar14 = (int *)FUN_00ac9dd0(piVar14,pfStack_8);
      if (piVar14 != (int *)0x0) {
        iVar8 = (**(code **)(*piVar7 + 0x4c))((void *)(piVar7));
        iVar32 = (**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
        if (iVar32 != iVar8) {
          uVar30 = FUN_00bd9c00(piVar14,pfStack_8);
          if ((char)uVar30 == '\0') {
            pfVar15 = (float *)(**(code **)(piVar14[0x48] + 0x2c))((void *)(piVar14 + 0x48));
            fVar13 = *pfVar15;
            fVar29 = *pfStack_8;
            fVar1 = pfVar15[1];
            fVar2 = pfStack_8[1];
            fVar3 = pfVar15[2];
            fVar4 = pfStack_8[2];
            fVar24 = FUN_00ce6930((int)param_1);
            local_c4 = (float)fVar24;
            if (local_c4 * local_c4 <=
                (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar1 - fVar2) * (fVar1 - fVar2) +
                (fVar13 - fVar29) * (fVar13 - fVar29)) goto LAB_01059953;
          }
          fVar24 = FUN_0104bdc0((int)param_1);
          if (((float10)0 < fVar24) &&
             (uVar30 = FUN_00bd9c00(piVar14,pfStack_8), (char)uVar30 == '\0')) {
            pfVar15 = (float *)(**(code **)(piVar14[0x48] + 0x2c))((void *)(piVar14 + 0x48));
            fVar13 = *pfVar15;
            fVar29 = *pfStack_8;
            fVar1 = pfVar15[1];
            fVar2 = pfStack_8[1];
            fVar3 = pfVar15[2];
            fVar4 = pfStack_8[2];
            fVar24 = FUN_00ce6930((int)param_1);
            local_c4 = (float)fVar24;
            if ((fVar3 - fVar4) * (fVar3 - fVar4) + (fVar1 - fVar2) * (fVar1 - fVar2) +
                (fVar13 - fVar29) * (fVar13 - fVar29) < local_c4 * local_c4) {
              SP_cCity_CreateSpaceAnger((int)piVar14);
            }
          }
          fVar24 = FUN_0104beb0((int)param_1);
          fVar13 = (float)fVar24;
          if ((float10)0 < fVar24) {
            fVar29 = (float)fVar24;
            uVar11 = 0x526e56a;
            pfVar15 = (float *)FUN_01021090();
            pfVar16 = (float *)(**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
            pvVar6 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar6,pfVar16,pfVar15,uVar11,fVar29);
            fVar24 = (float10)fVar13;
          }
          if (fVar13 < 0.0) {
            fVar13 = (float)ABS(fVar24);
            uVar11 = 0x526e545;
            pfVar15 = (float *)FUN_01021090();
            pfVar16 = (float *)(**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
            pvVar6 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar6,pfVar16,pfVar15,uVar11,fVar13);
          }
          (**(code **)(piVar14[0x48] + 0x2c))((void *)(piVar14 + 0x48));
          FUN_00ff5270(piVar14);
        }
      }
LAB_01059953: ;
      piVar7 = (int *)FUN_00acd9d0(local_c8);
      piVar7 = (int *)FUN_00c52f80(piVar7,pfStack_8);
      if (piVar7 != (int *)0x0) {
        pfVar15 = (float *)(**(code **)(piVar7[0x48] + 0x2c))((void *)(piVar7 + 0x48));
        fVar13 = *pfVar15;
        fVar29 = *pfStack_8;
        fVar1 = pfVar15[1];
        fVar2 = pfStack_8[1];
        fVar3 = pfVar15[2];
        fVar4 = pfStack_8[2];
        fVar24 = FUN_00ce6930((int)param_1);
        local_c4 = (float)fVar24;
        if ((fVar3 - fVar4) * (fVar3 - fVar4) + (fVar1 - fVar2) * (fVar1 - fVar2) +
            (fVar13 - fVar29) * (fVar13 - fVar29) < local_c4 * local_c4) {
          (**(code **)(piVar7[0x48] + 0x2c))((void *)(piVar7 + 0x48));
          FUN_0104beb0((int)param_1);
          FUN_00ff5270(piVar7);
        }
      }
    }
    fVar24 = FUN_0104bec0((int)param_1);
    if ((fVar24 != (float10)0) && (fVar24 = FUN_0104bed0((int)param_1), (float10)0 < fVar24)) {
      pppiVar17 = (int ***)FUN_01021090();
      iVar8 = FUN_00b3d2a0();
      FUN_00885c90(iVar8);
      fVar24 = FUN_0104bec0((int)param_1);
      fVar13 = (float)fVar24;
      fVar24 = FUN_0104bed0((int)param_1);
      if (0.0 < fVar13) {
        local_c8 = (void *)0x526e56a;
      }
      if (fVar13 < 0.0) {
        fVar13 = ABS(fVar13);
        local_c8 = (void *)0x68b2971;
      }
      local_c4 = 30.0;
      pfVar15 = &local_c4;
      if ((float)fVar24 <= 30.0) {
        pfVar15 = (float *)&stack0xffffff2c;
      }
      fVar29 = *pfVar15;
      FUN_00ba6880(&uStack_6c);
      ppiVar25 = &piStack_c0;
      puVar10 = &uStack_6c;
      uStack_60 = 0xbf800000;
      uStack_68 = 0x20;
      piStack_c0 = (int *)0x0;
      piStack_bc = (int *)0x0;
      local_b8 = 0.0;
      fStack_5c = fVar29;
      iVar8 = FUN_01021240();
      pfVar15 = (float *)FUN_005c65e0(iVar8);
      pvVar6 = (void *)FUN_00b3d2a0();
      FUN_00bb1080(pvVar6,pfVar15,puVar10,ppiVar25);
      pppiStack_a8 = (int ***)&pppiStack_a8;
      puStack_a0 = (undefined4 *)0x0;
      uStack_98 = 0;
      uStack_9c = 0;
      piVar7 = piStack_c0;
      pppiStack_a4 = pppiStack_a8;
      if (piStack_c0 != piStack_bc) {
        do {
          local_c4 = (float)FUN_00b1fdb0(*piVar7);
          FUN_00a18440(auStack_ac,(undefined4 *)&stack0xffffff2c,(uint *)&local_c4);
          piVar7 = piVar7 + 1;
        } while (piVar7 != piStack_bc);
      }
      ppppiVar18 = (int ****)pppiStack_a4;
      if ((int ****)pppiStack_a4 != &pppiStack_a8) {
        do {
          pppiVar26 = ppppiVar18[4];
          if (pppiVar26 != pppiVar17) {
            pppiVar27 = pppiVar17;
            pvVar6 = local_c8;
            fVar29 = fVar13;
            pvVar9 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar9,(float *)pppiVar26,(float *)pppiVar27,(uint)pvVar6,fVar29);
          }
          ppppiVar18 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar18);
        } while (ppppiVar18 != &pppiStack_a8);
      }
      sym_1_DoNukeSubtree_12a3b0(puStack_a0);
      FUN_00ae6970((int *)&piStack_c0);
    }
  }
  piVar7 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  if (((*piVar7 == DAT_016e1f64) && (piVar7[1] == DAT_016e1f68)) && (piVar7[2] == DAT_016e1f6c)) {
    iVar8 = FUN_010212a0();
    if (iVar8 != 0) {
      iVar32 = FUN_00b8de30(iVar8);
      iVar32 = FUN_00b1fdb0(iVar32);
      if ((iVar32 != -1) && (iVar19 = FUN_01021090(), iVar32 != iVar19)) {
        iVar19 = FUN_00b3d2a0();
        pvVar6 = (void *)FUN_00ba6490(iVar19);
        iVar19 = iVar32;
        iVar20 = FUN_00b8d8f0(iVar8);
        uVar30 = FUN_01037d30(pvVar6,iVar20,iVar19);
        if ((char)uVar30 != '\0') {
          iVar19 = 0x42c80000;
          iVar8 = FUN_00b8d8f0(iVar8);
          FUN_01037eb0(pvVar6,iVar8,iVar32,iVar19);
        }
      }
    }
  }
  else {
    piVar7 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    if (((*piVar7 == DAT_016e1fd0) && (piVar7[1] == DAT_016e1fd4)) && (piVar7[2] == DAT_016e1fd8)) {
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      iVar8 = FUN_01021240();
      iVar8 = *(int *)(iVar8 + 0x70);
      piVar7 = (int *)&stack0xffffff2c;
      puVar28 = &uStack_90;
      uVar30 = 0;
      puVar21 = &uStack_84;
      ppiVar25 = &piStack_c0;
      uStack_84 = 0;
      uStack_80 = 0;
      uStack_7c = 0;
      piStack_c0 = (int *)0x0;
      piStack_bc = (int *)0x0;
      local_b8 = 0.0;
      iVar32 = FUN_01021240();
      uVar11 = FUN_00b1fdb0(iVar32);
      pvVar6 = (void *)FUN_00b3d2a0();
      iVar32 = FUN_00ba9370(pvVar6,uVar11);
      FUN_00e39ab0(0x16f8fdb4,iVar32,(uint *)ppiVar25,puVar21,iVar8,uVar30,puVar28,piVar7);
      uVar11 = FUN_01021090();
      piVar7 = (int *)FUN_01021240();
      FUN_00c35240(piVar7,uVar11);
    }
    else {
      piVar14 = &DAT_016e1fa0;
      piVar7 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      cVar5 = FUN_004eb930(piVar7,piVar14);
      if (cVar5 == '\0') {
        piVar14 = &DAT_016e1fc4;
        piVar7 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        cVar5 = FUN_004eb930(piVar7,piVar14);
        if (cVar5 != '\0') {
          FUN_010212a0();
          piVar7 = (int *)0xbe436935;
          FUN_00feb9f0();
          piVar7 = FUN_00fec590(piVar7);
          pvVar6 = (void *)FUN_00b67700(piVar7);
          if (pvVar6 != (void *)0x0) {
            iVar8 = FUN_01021260();
            FUN_0102c0c0(iVar8);
            FUN_00c5b370(pvVar6,0);
            FUN_00c5b360(pvVar6,1);
            piVar7 = (int *)FUN_010212a0();
            FUN_00c47180(pvVar6,piVar7);
            uVar30 = FUN_00c5b530((int)pvVar6);
            FUN_00c5b390(pvVar6,uVar30);
            FUN_00c5b3a0(pvVar6,*pfStack_8,pfStack_8[1],pfStack_8[2]);
            *(undefined1 *)((int)pvVar6 + 0x21e) = 0;
            FUN_00c485b0(pvVar6);
            iVar8 = FUN_01002bd0();
            iVar8 = FUN_00b1fdb0(iVar8);
            FUN_00ff8e00(iVar8);
          }
        }
      }
      else {
        iVar8 = FUN_00ffbe50();
        puVar21 = (undefined4 *)FUN_0108db30(iVar8);
        iVar8 = 0;
        for (puVar28 = (undefined4 *)*puVar21; puVar28 != puVar21; puVar28 = (undefined4 *)*puVar28)
        {
          iVar8 = iVar8 + 1;
        }
        iVar32 = FUN_00b3d300();
        iVar32 = FUN_00f67d90(iVar32);
        if (iVar8 == *(int *)(iVar32 + 0x124c)) {
          cVar5 = '\x01';
          iVar8 = FUN_00b3d300();
          pvVar6 = (void *)FUN_00f67d90(iVar8);
          FUN_00c755c0(pvVar6,cVar5);
        }
        cVar5 = '\x01';
        uVar11 = FUN_01021090();
        pvVar6 = (void *)FUN_00ffbe50();
        piVar7 = FUN_010027b0(pvVar6,uVar11,cVar5);
        FUN_00c3be70(piVar7,pfStack_8);
        FUN_00c3daa0(piVar7,SQRT(*pfStack_8 * *pfStack_8 +
                                 pfStack_8[1] * pfStack_8[1] + pfStack_8[2] * pfStack_8[2]));
        FUN_00c3dae0(piVar7,pfStack_8);
      }
    }
  }
  in_EAX = FUN_00421cf0(auStack_50);
LAB_01059ef8: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_c8
#undef local_c4
#undef piStack_c0
#undef piStack_bc
#undef local_b8
#undef auStack_b4
#undef local_b0
#undef auStack_ac
#undef pppiStack_a8
#undef pppiStack_a4
#undef puStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef fStack_5c
#undef auStack_50
#undef ppuStack_44
#undef uStack_40
#undef puStack_3c
#undef uStack_14
#undef uStack_c
#undef pfStack_8
#undef DAT_016e1f64
#undef DAT_016e1fd0
#define DAT_016e1f64 (*(undefined4 *)GIMG(0x16e1f64))
#define DAT_016e1fd0 (*(undefined4 *)GIMG(0x16e1fd0))

// FUN_01059f20 @ 0x01059f20 (SporeApp(V2).c:1965228) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_01059f20_ghidra(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01059faf();
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  void *this_00;
  int *piVar6;
  int *piVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar3 = FUN_010568b0(param_1);
  if ((char)uVar3 != '\0') {
    if ((int *)param_1[0x45] == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*(int *)param_1[0x45] + 0xb8))(&PTR_LAB_013f94d4);
    }
    uVar3 = 0;
    if (iVar4 != 0) {
      local_c = *param_2;
      piVar7 = (int *)param_1[0x49];
      local_8 = param_2[1];
      local_4 = param_2[2];
      piVar6 = (int *)0x0;
      if (piVar7 == (int *)0x0) {
    LAB_01059faf: ;
        (**(code **)(*(int *)this + 0x48))((void *)(this), param_1,&local_c);
        piVar1 = (int *)param_1[0x49];
        piVar7 = piVar6;
        if (piVar1 != piVar6) {
          if (piVar1 != (int *)0x0) {
            (**(code **)*piVar1)((void *)(piVar1));
          }
          piVar7 = piVar1;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        uVar5 = FUN_0104cd50((int)param_1);
        if ((char)uVar5 != '\0') {
          uVar3 = 7;
          this_00 = (void *)FUN_00b3d3c0();
          FUN_00b7c160(this_00,uVar3);
        }
      }
      else {
        (**(code **)*piVar7)((void *)(piVar7));
        cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
        piVar6 = piVar7;
        if (cVar2 != '\0') goto LAB_01059faf;
      }
      if (piVar7 != (int *)0x0) {
        *(undefined1 *)(piVar7 + 0x55) = 1;
      }
      uVar3 = FUN_01059170((int)param_1,*param_2,param_2[1],param_2[2]);
      if (piVar7 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0105a050 @ 0x0105a050 (SporeApp(V2).c:1965298) [ci_lift, frame, regvars]
undefined4 FUN_0105a050_ghidra(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
  uint uVar2;
  uint extraout_EAX;
  float10 fVar3;
  float *pfVar4;
  float fVar5;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar2 = FUN_010593e0(param_1,param_2,param_3);
  if ((char)uVar2 != '\0') {
    fVar3 = SP_FIGHT_memory_block_GetAttackAngle((int)param_1);
    uVar2 = extraout_EAX;
    if (((float10)0 < fVar3) && (param_1[0x49] != 0)) {
      bVar1 = FUN_00cb5ba0(param_1[0x49]);
      if ((bVar1) ||
         ((uVar2 = param_1[0x49], *(char *)(uVar2 + 0x16c) != '\0' ||
          (*(char *)(uVar2 + 0x16d) != '\0')))) {
        uVar2 = FUN_0104cd40((int)param_1);
        if ((char)uVar2 != '\0') {
          FUN_00cb8ba0((void *)param_1[0x49],local_c,local_18);
          fVar3 = SP_FIGHT_memory_block_GetAttackAngle((int)param_1);
          pfVar4 = local_18;
          fVar5 = (float)fVar3;
          FUN_00b3d430();
          uVar2 = FUN_00bbec40(pfVar4,fVar5);
        }
      }
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef local_18
#undef local_c

// FUN_0105a110 @ 0x0105a110 (SporeApp(V2).c:1965337) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0105a110_ghidra(int *param_1, float *param_2, float *param_3, int *param_4)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0105a30a();
  extern uint LAB_0105a756();
  extern uint LAB_0105a860();
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  void *pvVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint3 extraout_var;
  float fVar14;
  int unaff_retaddr;
  float *pfVar15;
  undefined4 uVar16;
  uint uVar17;
#define auStack_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar3 = FUN_0105a050(param_1,param_2,param_3);
  if ((char)iVar3 == '\0') goto LAB_0105a860;
  if ((param_1[0x49] != 0) && (iVar3 = FUN_006e87e0(param_1[0x49]), iVar3 != 0)) {
    piVar4 = (int *)FUN_006e87e0(param_1[0x49]);
    cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    if (cVar1 == '\0') {
      iVar3 = FUN_00c9f040(param_1 + 0x45);
      if (((iVar3 != 0) && (*(int *)(iVar3 + 0x714) != 0)) && (*(int *)(iVar3 + 0x714) != 7)) {
        uVar5 = FUN_01058950((int)param_1);
        return uVar5;
      }
      piVar4 = (int *)FUN_006e87e0(param_1[0x49]);
      if ((piVar4 == (int *)0x0) ||
         (piVar6 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xce9f6639), piVar6 == (int *)0x0)) {
        piVar12 = (int *)FUN_00b2a390(piVar4);
        piVar6 = (int *)FUN_010536c0(piVar4);
        param_4 = piVar6;
        if ((piVar12 == (int *)0x0) &&
           ((piVar6 == (int *)0x0 ||
            (((iVar8 = piVar6[0x22], iVar8 != 0 && (iVar8 != 1)) && (iVar8 != 2)))))) {
          pvVar11 = (void *)FUN_01030e40(piVar4);
          if ((((iVar3 == 0) || (*(int *)(iVar3 + 0x714) != 0)) || (pvVar11 == (void *)0x0)) ||
             ((iVar3 = (**(code **)(*(int *)((int)pvVar11 + 0x5d0) + 0x24))((void *)((int)pvVar11 + 0x5d0)), iVar3 == 0x114242e6
              || (*(char *)((int)pvVar11 + 0x65e) == '\0')))) goto LAB_0105a825;
          param_2 = (float *)((uint)param_2 & 0xffffff00);
          iVar3 = FUN_01002bd0();
          piVar4 = (int *)FUN_00a1ad60(iVar3);
          switch(*(undefined4 *)((int)pvVar11 + 0x658)) {
          case 2: ;
            piVar6 = (int *)&DAT_016e1b20;
            piVar4 = (int *)FUN_00ad2620(pvVar11,auStack_24);
            uVar5 = FUN_005f78f0(piVar4,piVar6);
            if (((char)uVar5 != '\0') && (*(int *)((int)pvVar11 + 0x638) != 0)) {
              param_3 = (float *)0x0;
              FUN_00c463d0((int *)&param_3);
              puVar13 = (undefined4 *)FUN_00ad2620(pvVar11,auStack_18);
              FUN_00b3d390();
              uVar5 = FUN_0104e340(puVar13);
              if ((char)uVar5 != '\0') {
                param_2 = (float *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
              }
              if (param_3 != (float *)0x0) {
                (**(code **)((int)*param_3 + 8))();
              }
LAB_0105a637: ;
              if ((char)param_2 != '\0') goto switchD_0105a4c7_caseD_7;
            }
            break;
          case 4: ;
            puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cSpaceInventoryItem",0);
            if (puVar13 == (undefined4 *)0x0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = FUN_00c87660(puVar13);
            }
            FUN_0061df40(&param_2,piVar6);
            pfVar15 = param_2;
            if (param_2 != (float *)0x0) {
              param_2[5] = 5.60519e-45;
              fVar14 = *param_2;
              uVar5 = FUN_00ad2620(pvVar11,auStack_30);
              (**(code **)((int)fVar14 + 0x14))(uVar5);
              pfVar15[4] = *(float *)((int)pvVar11 + 0x638);
              *(undefined1 *)((int)pvVar11 + 0x65c) = 1;
              uVar2 = (**(code **)(*piVar4 + 0x80))((void *)(piVar4), pfVar15,0,0);
              fVar14 = *pfVar15;
              param_2 = (float *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),uVar2);
LAB_0105a632: ;
              (**(code **)((int)fVar14 + 8))();
              goto LAB_0105a637;
            }
            break;
          case 5: ;
            param_3 = (float *)0x0;
            FUN_00ad2620(pvVar11,auStack_c);
            piVar6 = FUN_00c463d0((int *)&param_3);
            FUN_00c878d0(piVar6);
            if (param_3 != (float *)0x0) {
              uVar2 = (**(code **)(*piVar4 + 0x80))((void *)(piVar4), param_3,0,0);
              param_2 = (float *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),uVar2);
              if (param_3 != (float *)0x0) {
                fVar14 = *param_3;
                goto LAB_0105a632;
              }
              goto LAB_0105a637;
            }
            break;
          case 7: ;
switchD_0105a4c7_caseD_7: ;
            piVar6 = (int *)FUN_00b3d260();
            piVar4 = (int *)((int)pvVar11 + 0x5d0);
            (**(code **)(*piVar6 + 0x38))((void *)(piVar6), piVar4);
            *(undefined4 *)((int)pvVar11 + 0x224) = 4;
            if (*(int *)(unaff_retaddr + 0x124) == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)(unaff_retaddr + 0x124) + 0x11c;
            }
            (**(code **)(*piVar4 + 0xc))((void *)(piVar4), DAT_016df2f4,iVar3,0);
            piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
            FUN_00b5f950((void *)(unaff_retaddr + 0x128),piVar4);
            goto LAB_0105a825;
          }
switchD_0105a4c7_caseD_3: ;
          FUN_010527f0((int)param_1,-0x4db48826,'\x01');
        }
        else {
          param_2 = (float *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
          if ((iVar3 == 0) || (*(int *)(iVar3 + 0x714) != 0)) {
LAB_0105a756: ;
            if (piVar12 == (int *)0x0) {
              iVar8 = FUN_01015df0();
              if (iVar8 == 0) goto LAB_0105a825;
              pvVar11 = (void *)FUN_01015df0();
              piVar4 = param_4;
              uVar17 = FUN_01016470(pvVar11,param_4);
              if (((char)uVar17 == '\0') && (piVar4[0x15] != 0)) {
                FUN_010166c0(pvVar11,piVar4);
              }
              piVar12 = (int *)FUN_01015fa0(pvVar11,(int)piVar4);
              goto LAB_0105a796;
            }
          }
          else {
            iVar8 = FUN_01002bd0();
            piVar4 = (int *)FUN_00a1ad60(iVar8);
            if (piVar12 == (int *)0x0) {
              puVar9 = (uint *)(piVar6 + 0x1f);
            }
            else {
              puVar9 = (uint *)FUN_00c3e1e0(piVar12,auStack_c);
            }
            pvVar11 = (void *)FUN_00b3d420();
            piVar6 = (int *)FUN_00b90410(pvVar11,puVar9);
            param_3 = (float *)0x0;
            iVar8 = *piVar6;
            piVar6 = FUN_00c463d0((int *)&param_3);
            (**(code **)(iVar8 + 0x24))(piVar6);
            cVar1 = (**(code **)(*piVar4 + 0x80))((void *)(piVar4), param_2,0,0);
            if (cVar1 == '\0') {
              FUN_010527f0((int)param_1,-0x4db48826,'\x01');
              piVar12 = (int *)0x0;
              cVar1 = '\0';
            }
            else {
              cVar1 = (char)param_2;
            }
            if (param_3 != (float *)0x0) {
              (**(code **)((int)*param_3 + 8))();
            }
            if (cVar1 != '\0') goto LAB_0105a756;
LAB_0105a796: ;
            if (piVar12 == (int *)0x0) goto LAB_0105a825;
          }
          if ((iVar3 != 0) && (*(int *)(iVar3 + 0x714) == 0)) {
            piVar4 = piVar12 + 0x17a;
            iVar3 = (**(code **)(piVar12[0x17a] + 0x24))((void *)(piVar12 + 0x17a));
            if (iVar3 != 0x114242e6) {
              piVar6 = (int *)FUN_00b3d260();
              (**(code **)(*piVar6 + 0x38))((void *)(piVar6), piVar4);
              if (*(int *)(unaff_retaddr + 0x124) == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = *(int *)(unaff_retaddr + 0x124) + 0x11c;
              }
              (**(code **)(*piVar4 + 0xc))((void *)(piVar4), DAT_016df2f4,iVar3,0);
              piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
              FUN_00b5f950((void *)(unaff_retaddr + 0x128),piVar4);
              piVar4 = (int *)&DAT_00000001;
              pvVar11 = (void *)FUN_00b3d3b0();
              FUN_00b2c980(pvVar11,piVar12,piVar4);
            }
          }
        }
      }
      else {
        piVar12 = piVar6 + 0x16;
        piVar7 = (int *)(**(code **)(piVar6[0x16] + 0x20))((void *)(piVar6 + 0x16));
        param_3 = (float *)FUN_010536a0(piVar7);
        piVar7 = (int *)(**(code **)(*piVar12 + 0x20))((void *)(piVar12));
        param_4 = (int *)FUN_01030e60(piVar7);
        uVar5 = FUN_00c0c0e0((int)piVar6);
        if (((((char)uVar5 == '\0') && (((uint)piVar6[0x2d6] >> 9 & 1) == 0)) &&
            (((uint)piVar6[0x2d6] >> 8 & 1) == 0)) &&
           ((param_4 == (int *)0x0 &&
            ((param_3 == (float *)0x0 || (iVar8 = FUN_01030e10((int)param_3), iVar8 == 2)))))) {
          if ((iVar3 == 0) || ((*(int *)(iVar3 + 0x714) == 0 || (*(int *)(iVar3 + 0x714) == 7)))) {
LAB_0105a30a: ;
            FUN_00c0c380(piVar4);
            if (*(char *)((int)piVar6 + 0xb67) != '\0') {
              pvVar11 = (void *)FUN_00b3d480();
              FUN_00acd2d0(pvVar11,piVar6);
            }
            piVar6[0xac] = 4;
            if (param_1[0x49] == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = param_1[0x49] + 0x11c;
            }
            (**(code **)(*piVar12 + 0xc))((void *)(piVar12), DAT_016df2f4,iVar3,0);
            piVar4 = (int *)(**(code **)(*piVar12 + 0x20))((void *)(piVar12));
            FUN_00b5f950(param_1 + 0x4a,piVar4);
            pvVar11 = (void *)FUN_00b3d300();
            piVar4 = (int *)FUN_00ace2c0(pvVar11);
            pfVar15 = param_2;
            iVar3 = FUN_00ac9dd0(piVar4,param_2);
            if (iVar3 != 0) {
              *(float *)(iVar3 + 0x2d4) = *pfVar15;
              *(float *)(iVar3 + 0x2d8) = pfVar15[1];
              *(float *)(iVar3 + 0x2dc) = pfVar15[2];
            }
            piVar4 = (int *)FUN_00acd9d0(pvVar11);
            iVar3 = FUN_00c52f80(piVar4,pfVar15);
            if (iVar3 != 0) {
              uVar16 = 0x41c80000;
              uVar5 = 6;
              pvVar11 = (void *)FUN_00c8e7e0(iVar3);
              SP_cUfoReactionHelper_SignalReactionEvent(pvVar11,uVar5,pfVar15,uVar16);
            }
          }
          else {
            param_3 = (float *)((uint)param_3 & 0xffffff00);
            iVar8 = FUN_01002bd0();
            piVar7 = (int *)FUN_00a1ad60(iVar8);
            param_4 = (int *)0x0;
            FUN_00c0c380(piVar4);
            iVar8 = 1;
            puVar9 = (uint *)FUN_00c0bc00((int)piVar6);
            piVar10 = FUN_00c463d0((int *)&param_4);
            FUN_00b3d450();
            FUN_00ac0cb0(piVar10,puVar9,iVar8);
            if (param_4 != (int *)0x0) {
              cVar1 = (**(code **)(*piVar7 + 0x80))((void *)(piVar7), param_4,0,0);
              if (cVar1 != '\0') {
                param_3 = (float *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),1);
              }
              if (param_4 != (int *)0x0) {
                (**(code **)(*param_4 + 8))((void *)(param_4));
              }
              if ((char)param_3 != '\0') goto LAB_0105a30a;
            }
            if (*(int *)(iVar3 + 0x714) == 0) goto switchD_0105a4c7_caseD_3;
          }
        }
      }
LAB_0105a825: ;
      if (param_1[0x49] != 0) {
        FUN_00cb5bb0(param_1[0x49]);
      }
    }
  }
  iVar3 = FUN_00b3d300();
  iVar8 = FUN_00f67d90(iVar3);
  iVar3 = 0;
  if (iVar8 != 0) {
    uVar17 = 0x56d1874;
    iVar3 = FUN_00b3d300();
    pvVar11 = (void *)FUN_00f67d90(iVar3);
    FUN_00c77bf0(pvVar11,uVar17);
    iVar3 = (uint)extraout_var << 8;
  }
LAB_0105a860: ;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef auStack_30
#undef auStack_24
#undef auStack_18
#undef auStack_c

// FUN_0105a890 @ 0x0105a890 (SporeApp(V2).c:1965635) [code_label, frame, vcall_this]
undefined4 FUN_0105a890(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0105aa0e();
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  char cVar7;
#define auStack_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
  
  FUN_01021260();
  uVar2 = FUN_0105a050(param_1,param_2,param_3);
  if (!(((char)uVar2 == '\0') || (param_1[0x49] == 0))) {
    iVar3 = FUN_006e87e0(param_1[0x49]);
    uVar2 = 0;
    if (iVar3 != 0) {
      cVar7 = '\0';
      piVar4 = (int *)FUN_006e87e0(param_1[0x49]);
      if (piVar4 == (int *)0x0) {
    LAB_0105a946: ;
        iVar3 = FUN_00ae6760(piVar4);
        if (iVar3 == 0) {
          iVar3 = FUN_00b67720(piVar4);
          if (iVar3 == 0) {
            pvVar6 = (void *)FUN_00b67740(piVar4);
            if (pvVar6 == (void *)0x0) {
              iVar3 = FUN_01030e40(piVar4);
              if (iVar3 == 0) {
                iVar3 = FUN_00bd8460(piVar4);
                uVar2 = 0;
                if (iVar3 == 0) goto LAB_0105aa0e;
                FUN_00421c80(auStack_40,0);
                iStack_38 = iVar3;
                piVar4 = (int *)SP_MessageServer();
                uVar2 = 0xf46093da;
              }
              else {
                FUN_00421c80(auStack_40,0);
                iStack_38 = iVar3;
                piVar4 = (int *)SP_MessageServer();
                uVar2 = 0xf46092d3;
              }
              (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uVar2,auStack_40,0);
              uVar2 = FUN_00421cf0(auStack_40);
            }
            else {
              uVar2 = FUN_010533d0(pvVar6);
              cVar7 = (char)uVar2;
            }
          }
          else {
            uVar2 = FUN_01053240(iVar3);
            cVar7 = (char)uVar2;
          }
        }
        else {
          uVar2 = FUN_01053320(iVar3);
          cVar7 = (char)uVar2;
        }
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xce9f6639);
        if (piVar5 == (int *)0x0) {
          iVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x3ed590d);
          if ((iVar3 == 0) ||
             (((iVar1 = *(int *)(iVar3 + 0x88), iVar1 != 0 && (iVar1 != 1)) && (iVar1 != 2))))
          goto LAB_0105a946;
          uVar2 = FUN_010534c0((uint *)(iVar3 + 0x7c));
          cVar7 = (char)uVar2;
        }
        else {
          uVar2 = FUN_01058680(piVar5);
          cVar7 = (char)uVar2;
        }
      }
    LAB_0105aa0e: ;
      if (param_1[0x49] != 0) {
        uVar2 = FUN_00cb5bb0(param_1[0x49]);
      }
      if (cVar7 != '\0') {
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        }
        uVar2 = FUN_00435ed0(0x75c412dd,uVar2);
      }
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef auStack_40
#undef iStack_38

// FUN_0105b350 @ 0x0105b350 (SporeApp(V2).c:1965733) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#undef DAT_016e1e08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
#define DAT_016e1e08 (*(int *)GIMG(0x16e1e08))
undefined4 FUN_0105b350_ghidra(int *param_1, float *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 uVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  float fVar16;
#define afStack_4c GHIDRA_FARR(float, [3], 0x4c)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  uVar3 = FUN_010593e0(param_1,param_2,param_3);
  if ((char)uVar3 == '\0') {
    return uVar3 & 0xffffff00;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  if (((*piVar4 == DAT_016e1e08) && (piVar4[1] == DAT_016e1e0c)) && (piVar4[2] == DAT_016e1e10)) {
    iVar5 = FUN_010212a0();
    *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) | 0x800;
    iVar5 = FUN_01002bd0();
    iVar5 = FUN_00b1fdb0(iVar5);
    if (iVar5 != 0) {
      FUN_00ff6380();
    }
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x490d429,0,0,0);
    uVar6 = FUN_010212a0();
    iVar5 = 1;
    uVar3 = 0xcfc6c8ee;
    *(undefined4 *)(DAT_016e0d08 + 0xc) = uVar6;
    pvVar7 = (void *)FUN_00675250();
    FUN_00676e90(pvVar7,uVar3,iVar5);
    iVar5 = FUN_00ffbe50();
    *(undefined1 *)(iVar5 + 0x18) = 0;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  if ((((*piVar4 == DAT_016e1e14) && (piVar4[1] == DAT_016e1e18)) &&
      ((piVar4[2] == DAT_016e1e1c && ((param_3 == 0 && (param_4 != (int *)0x0)))))) &&
     (iVar5 = (**(code **)(*param_4 + 0xc))((void *)(param_4), 0xd0036e08), iVar5 != 0)) {
    iVar8 = FUN_00c0bbd0(iVar5);
    puVar9 = (undefined4 *)(iVar8 + 0x504);
    puVar14 = (undefined4 *)0xbe96cd0;
    pvVar7 = (void *)FUN_0067cb30();
    FUN_0060d860(pvVar7,puVar14,puVar9);
    pvVar7 = (void *)0x0;
    puVar10 = (uint *)FUN_00c0bc00(iVar5);
    FUN_00b3d430();
    FUN_00bbcb10(puVar10,pvVar7);
    uVar6 = *(undefined4 *)(iVar5 + 0x5e0);
    iVar5 = *(int *)(iVar5 + 0x5a8);
    uVar15 = 0;
    uVar11 = FUN_00b7e560(afStack_4c);
    (**(code **)(iVar5 + 0x18))(uVar6,0xffffffff,0,uVar11,uVar15);
    iVar5 = FUN_01021260();
    iVar5 = FUN_00c71e30(iVar5);
    if ((iVar5 != 0) && (iVar8 = FUN_01021300(), iVar5 != iVar8)) {
      pfVar13 = *(float **)(iVar5 + 0x84);
      fVar16 = 0.33;
      uVar3 = 0x526e531;
      pfVar12 = (float *)FUN_01021090();
      pvVar7 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar7,pfVar13,pfVar12,uVar3,fVar16);
    }
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  if ((((*piVar4 == DAT_016e1e20) && (piVar4[1] == DAT_016e1e24)) && (piVar4[2] == DAT_016e1e28)) &&
     (((param_3 == 0 && (param_4 != (int *)0x0)) &&
      (iVar5 = (**(code **)(*param_4 + 0xc))((void *)(param_4), 0xd0036e08), iVar5 != 0)))) {
    puVar9 = (undefined4 *)FUN_00c0bc00(iVar5);
    uVar6 = *puVar9;
    uVar11 = puVar9[1];
    uVar15 = puVar9[2];
    iVar5 = FUN_00b3d390();
    *(undefined4 *)(iVar5 + 0x20) = uVar6;
    *(undefined4 *)(iVar5 + 0x24) = uVar11;
    *(undefined4 *)(iVar5 + 0x28) = uVar15;
    fVar16 = *param_2;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    iVar5 = FUN_00b3d390();
    *(float *)(iVar5 + 0x2c) = fVar16;
    *(float *)(iVar5 + 0x30) = fVar1;
    *(float *)(iVar5 + 0x34) = fVar2;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  if (((*piVar4 == DAT_016e1d9c) && (piVar4[1] == DAT_016e1da0)) && (piVar4[2] == DAT_016e1da4)) {
    iVar5 = FUN_00ffbe50();
    FUN_00ffc0b0(iVar5);
    iVar5 = FUN_00ffbe50();
    *(undefined1 *)(iVar5 + 0x18) = 0;
    if (((param_3 == 0) && (param_4 != (int *)0x0)) &&
       (iVar5 = (**(code **)(*param_4 + 0xc))((void *)(param_4), 0xd0036e08), iVar5 != 0)) {
      uStack_10 = 0x3b092aa;
      LOCK();
      uStack_3c = 0;
      UNLOCK();
      ppuStack_40 = &PTR_FUN_013eb844;
      uStack_8 = 0;
      iStack_38 = iVar5;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uStack_10,&ppuStack_40,0);
      FUN_00421cf0(&ppuStack_40);
    }
  }
  uVar6 = FUN_01059170((int)param_1,*param_2,param_2[1],param_2[2]);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef afStack_4c
#undef ppuStack_40
#undef uStack_3c
#undef iStack_38
#undef uStack_10
#undef uStack_8
#undef DAT_016e0d08
#undef DAT_016e1e08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))
#define DAT_016e1e08 (*(undefined4 *)GIMG(0x16e1e08))

// FUN_0105b6a0 @ 0x0105b6a0 (SporeApp(V2).c:1965858) [ci_lift, code_label, regvars, vcall_this]
char FUN_0105b6a0_ghidra(void *this, void *param_1, float *param_2, undefined4 param_3)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_0105b8dc();
  int *piVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  void *this_00;
  char *pcVar9;
  int iVar10;
  float *pfVar11;
  int *unaff_ESI;
  float10 fVar12;
  float10 fVar13;
  char cVar14;
  int iStack_4;
  
  bVar3 = FUN_01053980(this,param_1,param_2,param_3);
  if (bVar3 == 0) {
    return '\0';
  }
  pvVar5 = (void *)FUN_00b3d350();
  if ((pvVar5 != (void *)0x0) && (uVar6 = FUN_00b7e3e0(pvVar5,param_2), (char)uVar6 != '\0')) {
    FUN_010527f0((int)param_1,-0x2800b3f5,(char)param_3);
    return '\0';
  }
  piVar7 = (int *)FUN_00b30d70();
  piVar7 = (int *)(**(code **)(*piVar7 + 0xd4))((void *)(piVar7));
  if (piVar7 == (int *)0x0) {
    return '\0';
  }
  puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0xb8))((void *)(piVar7), 0x2450023);
  if (puVar8 == (undefined4 *)0x0) {
    return '\0';
  }
  (**(code **)*puVar8)((void *)(puVar8));
  (**(code **)(puVar8[0xd] + 0x38))((void *)(puVar8 + 0xd), param_2);
  pvVar5 = (void *)FUN_00b3d300();
  this_00 = (void *)FUN_00b3d300();
  pcVar9 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  piVar1 = *(int **)(pcVar9 + 8);
  cVar14 = (char)param_1;
  for (piVar7 = *(int **)(pcVar9 + 4); piVar7 != piVar1; piVar7 = piVar7 + 1) {
    piVar2 = (int *)*piVar7;
    cVar4 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (((cVar4 == '\0') && (iVar10 = FUN_00bd9e30((int)piVar2), iVar10 != 0)) &&
       (cVar4 = (**(code **)(*unaff_ESI + 100))((void *)(unaff_ESI), iVar10), cVar4 != '\0')) {
      FUN_010527f0(iStack_4,0x147e3c98,cVar14);
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      return '\0';
    }
  }
  pcVar9 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  piVar7 = *(int **)(pcVar9 + 4);
  piVar1 = *(int **)(pcVar9 + 8);
  fVar12 = (float10)(**(code **)(puVar8[0xd] + 0x70))((void *)(puVar8 + 0xd));
  fVar13 = (float10)(**(code **)(puVar8[0xd] + 0x70))((void *)(puVar8 + 0xd));
  cVar4 = '\0';
  if (piVar7 != piVar1) {
    do {
      pfVar11 = (float *)(**(code **)(*(int *)(*piVar7 + 0x34) + 0x2c))((void *)(*piVar7 + 0x34));
      if ((param_2[1] - pfVar11[1]) * (param_2[1] - pfVar11[1]) +
          (param_2[2] - pfVar11[2]) * (param_2[2] - pfVar11[2]) +
          (*param_2 - *pfVar11) * (*param_2 - *pfVar11) <= 14400.0) {
        FUN_010527f0(iStack_4,0x1458fe70,cVar14);
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        return '\0';
      }
      pfVar11 = (float *)(**(code **)(*(int *)(*piVar7 + 0x34) + 0x2c))((void *)(*piVar7 + 0x34));
      if ((param_2[2] - pfVar11[2]) * (param_2[2] - pfVar11[2]) +
          (param_2[1] - pfVar11[1]) * (param_2[1] - pfVar11[1]) +
          (*param_2 - *pfVar11) * (*param_2 - *pfVar11) <=
          (float)(fVar13 * (float10)(float)fVar12 - (float10)1.0)) {
        cVar4 = '\x01';
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != piVar1);
    if (cVar4 != '\0') goto LAB_0105b8dc;
  }
  FUN_010527f0(iStack_4,-0x3e737fef,cVar14);
LAB_0105b8dc: ;
  (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  return cVar4;
}

// FUN_0105ba00 @ 0x0105ba00 (SporeApp(V2).c:1965949) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
uint FUN_0105ba00_ghidra(void *this, void *param_1, float *param_2, undefined4 param_3)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00dc3250();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  undefined3 extraout_var;
  void *pvVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  char *pcVar14;
  float *pfVar15;
  float *pfVar16;
  int *piVar17;
  float10 fVar18;
  float10 fVar19;
  float10 extraout_ST0;
  char cVar20;
  
  bVar9 = FUN_01053980(this,param_1,param_2,param_3);
  uVar12 = CONCAT31(extraout_var,bVar9);
  if (bVar9 != 0) {
    pvVar10 = (void *)FUN_00b3d350();
    cVar20 = (char)param_3;
    if ((pvVar10 == (void *)0x0) || (uVar11 = FUN_00b7e3e0(pvVar10,param_2), (char)uVar11 == '\0'))
    {
      piVar13 = (int *)FUN_00b30d70();
      piVar13 = (int *)(**(code **)(*piVar13 + 0xd4))((void *)(piVar13));
      if (piVar13 == (int *)0x0) {
        param_2 = (float *)0x0;
      }
      else {
        param_2 = (float *)(**(code **)(*piVar13 + 0xb8))((void *)(piVar13), 0x2450023);
        if (param_2 != (float *)0x0) {
          (**(code **)ghidra_f2p(*param_2))((void *)(param_2));
        }
      }
      pvVar10 = (void *)FUN_00b3d300();
      pcVar14 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                             0x18c43e8);
      piVar13 = *(int **)(pcVar14 + 4);
      piVar7 = *(int **)(pcVar14 + 8);
      if (piVar13 != piVar7) {
        do {
          iVar8 = *piVar13;
          pfVar15 = (float *)(**(code **)((int)param_2[0xd] + 0x2c))();
          pfVar16 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
          fVar1 = *pfVar16;
          fVar2 = *pfVar15;
          fVar3 = pfVar16[1];
          fVar4 = pfVar15[1];
          fVar5 = pfVar16[2];
          fVar6 = pfVar15[2];
          fVar18 = (float10)(**(code **)((int)param_2[0xd] + 0x70))();
          fVar19 = (float10)(**(code **)(*(int *)(iVar8 + 0x120) + 0x70))((void *)(iVar8 + 0x120));
          if ((float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4) +
                            (fVar1 - fVar2) * (fVar1 - fVar2)) < fVar19 + (float10)(float)fVar18) {
            uVar12 = FUN_010527f0((int)param_1,-0x652aaeff,cVar20);
            if (param_2 != (float *)0x0) {
              uVar12 = (**(code **)((int)*param_2 + 4))();
            }
            return uVar12 & 0xffffff00;
          }
          piVar13 = piVar13 + 1;
        } while (piVar13 != piVar7);
      }
      pvVar10 = (void *)FUN_00b3d300();
      pcVar14 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00dc3250,&LAB_00b1e500,
                             0x4e3fab5);
      piVar13 = *(int **)(pcVar14 + 4);
      piVar7 = *(int **)(pcVar14 + 8);
      piVar17 = piVar7;
      if (piVar13 != piVar7) {
        do {
          iVar8 = *piVar13;
          pfVar15 = (float *)(**(code **)((int)param_2[0xd] + 0x2c))();
          pfVar16 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
          fVar1 = *pfVar16;
          fVar2 = *pfVar15;
          fVar3 = pfVar16[1];
          fVar4 = pfVar15[1];
          fVar5 = pfVar16[2];
          fVar6 = pfVar15[2];
          piVar17 = (int *)(**(code **)((int)param_2[0xd] + 0x70))();
          if ((float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4) +
                            (fVar1 - fVar2) * (fVar1 - fVar2)) < extraout_ST0 + (float10)10.0) {
            uVar12 = FUN_010527f0((int)param_1,-0x6f54d77f,cVar20);
            if (param_2 != (float *)0x0) {
              uVar12 = (**(code **)((int)*param_2 + 4))();
              return uVar12 & 0xffffff00;
            }
            return uVar12 & 0xffffff00;
          }
          piVar13 = piVar13 + 1;
        } while (piVar13 != piVar7);
      }
      if (param_2 != (float *)0x0) {
        piVar17 = (int *)(**(code **)((int)*param_2 + 4))();
      }
      return CONCAT31((int3)((uint)piVar17 >> 8),1);
    }
    uVar12 = FUN_010527f0((int)param_1,-0x3142c38b,cVar20);
  }
  return uVar12 & 0xffffff00;
}

// FUN_0105c3d0 @ 0x0105c3d0 (SporeApp(V2).c:1966065) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_015b8db4
#define DAT_015b8db4 (*(undefined4 *)GIMG(0x15b8db4))
undefined4 FUN_0105c3d0_ghidra(float *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  extern uint LAB_0105c458();
  char cVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  iVar2 = FUN_00b3d4d0();
  if ((*(int *)(iVar2 + 0x2c) == 1) || (*(int *)(iVar2 + 0x2c) == 2)) {
    iVar2 = FUN_00c70880(param_2);
    if (iVar2 == 1) {
      fVar6 = 12.0;
    }
    else {
      fVar6 = 6.0;
    }
    fVar6 = (param_3 + 1.0) * fVar6;
    goto LAB_0105c58d;
  }
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  if (piVar3 == (int *)0x0) {
LAB_0105c458: ;
    fStack_18 = 10.0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x303154cc);
    if (piVar3 == (int *)0x0) goto LAB_0105c458;
    fVar5 = (float10)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
    fStack_18 = (float)fVar5;
  }
  pfVar4 = &fStack_20;
  iVar2 = FUN_00c37360();
  fStack_20 = *(float *)(iVar2 + 0x13c);
  fVar5 = FUN_01017030(1);
  fStack_1c = (float)fVar5;
  if (fStack_20 <= (float)fVar5) {
    pfVar4 = &fStack_1c;
  }
  fStack_14 = *pfVar4;
  fStack_1c = *(float *)(iVar2 + 0x140);
  fVar5 = FUN_01017070(1);
  fStack_20 = (float)fVar5;
  pfVar4 = &fStack_1c;
  if ((float)fVar5 <= fStack_1c) {
    pfVar4 = &fStack_20;
  }
  fStack_10 = (fStack_18 - fStack_14) / (*pfVar4 - fStack_14);
  fStack_18 = 0.0;
  if (fStack_10 <= 0.0) {
    fStack_10 = 0.0;
  }
  if (1.0 <= fStack_10) {
    fStack_10 = 1.0;
  }
  fStack_14 = (*(float *)(iVar2 + 0x138) - *(float *)(iVar2 + 0x134)) * fStack_10 +
              *(float *)(iVar2 + 0x134);
  iVar2 = FUN_00c70880(param_2);
  if (iVar2 == 1) {
    fVar6 = 15.0;
  }
  else {
    cVar1 = FUN_00c71540(param_2);
    if (cVar1 == '\0') {
      fVar6 = 6.0;
    }
    else {
      fVar6 = 2.4;
    }
  }
  fVar6 = fVar6 * fStack_14;
LAB_0105c58d: ;
  fVar8 = DAT_015b8db8 * fVar6;
  fVar7 = DAT_015b8db4 * fVar6;
  param_1[2] = DAT_015b8dbc * fVar6;
  param_1[1] = fVar8;
  *param_1 = fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef DAT_015b8db4
#define DAT_015b8db4 (*(float *)GIMG(0x15b8db4))

// FUN_0105c5d0 @ 0x0105c5d0 (SporeApp(V2).c:1966158) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_015b8db4
#define DAT_015b8db4 (*(undefined4 *)GIMG(0x15b8db4))
undefined4 FUN_0105c5d0_ghidra(float *param_1, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  extern uint LAB_0105c62b();
  extern uint LAB_0105c6ae();
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  iVar1 = FUN_00b3d4d0();
  if ((*(int *)(iVar1 + 0x2c) != 1) && (*(int *)(iVar1 + 0x2c) != 2)) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if (piVar2 == (int *)0x0) {
LAB_0105c6ae: ;
      fStack_18 = 1.0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cc);
      if (piVar2 == (int *)0x0) goto LAB_0105c6ae;
      fVar4 = (float10)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
      fStack_18 = (float)fVar4;
    }
    pfVar3 = &fStack_20;
    iVar1 = FUN_00c37360();
    fStack_20 = *(float *)(iVar1 + 0x164);
    fVar4 = FUN_01017030(2);
    fStack_1c = (float)fVar4;
    if (fStack_20 <= (float)fVar4) {
      pfVar3 = &fStack_1c;
    }
    fStack_14 = *pfVar3;
    fStack_1c = *(float *)(iVar1 + 0x168);
    fVar4 = FUN_01017070(2);
    fStack_20 = (float)fVar4;
    pfVar3 = &fStack_1c;
    if ((float)fVar4 <= fStack_1c) {
      pfVar3 = &fStack_20;
    }
    fVar5 = (fStack_18 - fStack_14) / (*pfVar3 - fStack_14);
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    if (1.0 <= fVar5) {
      fVar5 = 1.0;
    }
    fVar5 = (*(float *)(iVar1 + 0x160) - *(float *)(iVar1 + 0x15c)) * fVar5 +
            *(float *)(iVar1 + 0x15c);
    goto LAB_0105c7a0;
  }
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  if (piVar2 == (int *)0x0) {
LAB_0105c62b: ;
    fVar5 = 1.0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cc);
    if (piVar2 == (int *)0x0) goto LAB_0105c62b;
    fVar4 = (float10)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
    fVar5 = (float)fVar4;
  }
  fStack_18 = DAT_015b8ddc * fVar5;
  pfVar3 = &fStack_18;
  if (DAT_015b8dd8 <= DAT_015b8ddc * fVar5) {
    pfVar3 = &DAT_015b8dd8;
  }
  fVar5 = (param_3 + 1.0) * *pfVar3;
LAB_0105c7a0: ;
  fVar7 = DAT_015b8db8 * fVar5;
  fVar6 = DAT_015b8db4 * fVar5;
  param_1[2] = DAT_015b8dbc * fVar5;
  param_1[1] = fVar7;
  *param_1 = fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_015b8db4
#define DAT_015b8db4 (*(float *)GIMG(0x15b8db4))

// FUN_0105c7e0 @ 0x0105c7e0 (SporeApp(V2).c:1966245) [frame]
void FUN_0105c7e0(int param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  void *this;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar3 = local_c;
  this = (void *)FUN_00b3d350();
  pfVar3 = (float *)FUN_00b81630(this,pfVar3,param_2);
  fVar1 = SQRT(*pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2]) + param_3;
  fVar4 = FUN_00c37120(param_1);
  fVar5 = (float)fVar4;
  if (fVar4 < (float10)fVar1) {
    *(float *)(param_1 + 0x768) = fVar1;
    fVar5 = fVar1;
  }
  fVar1 = *(float *)(param_1 + 0x750);
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + 0x754) * *(float *)(param_1 + 0x754) +
                     *(float *)(param_1 + 0x758) * *(float *)(param_1 + 0x758));
  *(float *)(param_1 + 0x750) = fVar1 * fVar2 * fVar5;
  *(float *)(param_1 + 0x754) = fVar2 * *(float *)(param_1 + 0x754) * fVar5;
  *(float *)(param_1 + 0x758) = fVar2 * *(float *)(param_1 + 0x758) * fVar5;
  return;
}
#undef local_c

// FUN_0105c8d0 @ 0x0105c8d0 (SporeApp(V2).c:1966277) [vcall_this]
void FUN_0105c8d0(int param_1)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  
  fVar1 = SQRT(*(float *)(param_1 + 0x718) * *(float *)(param_1 + 0x718) +
               *(float *)(param_1 + 0x71c) * *(float *)(param_1 + 0x71c) +
               *(float *)(param_1 + 0x720) * *(float *)(param_1 + 0x720));
  iVar2 = FUN_00c37360();
  fVar4 = FUN_00a0ab60(iVar2);
  iVar2 = FUN_00b3d350();
  fVar5 = FUN_00b7e4d0(iVar2);
  fVar6 = (float)(fVar5 + (float10)(float)fVar4);
  if (*(int *)(param_1 + 0x714) == 0) {
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x303154cd), iVar2 != 0)) {
      fVar4 = FUN_01017e80(iVar2);
      fVar6 = (float)fVar4;
      if ((float10)fVar1 <= fVar4) {
        return;
      }
      goto LAB_0105c98e;
    }
  }
  if (fVar1 <= fVar6) {
    return;
  }
LAB_0105c98e: ;
  fVar6 = fVar6 / fVar1;
  *(float *)(param_1 + 0x718) = *(float *)(param_1 + 0x718) * fVar6;
  *(float *)(param_1 + 0x71c) = *(float *)(param_1 + 0x71c) * fVar6;
  *(float *)(param_1 + 0x720) = *(float *)(param_1 + 0x720) * fVar6;
  return;
}

// FUN_0105c9d0 @ 0x0105c9d0 (SporeApp(V2).c:1966323) [code_label, frame, vcall_this]
#undef _DAT_015b8de0
#undef _DAT_015b8de8
#define _DAT_015b8de0 (*(undefined4 *)GIMG(0x15b8de0))
#define _DAT_015b8de8 (*(undefined4 *)GIMG(0x15b8de8))
void FUN_0105c9d0(void *param_1, float *param_2, float *param_3, int param_4)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0105d0a9();
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
  fStack_40 = *(float *)((int)param_1 + 0x718);
  fStack_3c = *(float *)((int)param_1 + 0x71c);
  fStack_38 = *(float *)((int)param_1 + 0x720);
  fStack_24 = 1.0 / SQRT(fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40 +
                         1e-08);
  fStack_20 = fStack_38 * fStack_24;
  fStack_28 = fStack_40 * fStack_24;
  fStack_34 = fStack_40 - *pfVar3;
  fVar1 = pfVar3[2];
  fStack_2c = fStack_38 - fVar1;
  fStack_24 = fStack_3c * fStack_24;
  fVar7 = pfVar3[1];
  fStack_30 = fStack_3c - fVar7;
  fStack_54 = SQRT(*(float *)((int)param_1 + 0x724) * *(float *)((int)param_1 + 0x724) +
                   *(float *)((int)param_1 + 0x728) * *(float *)((int)param_1 + 0x728) +
                   *(float *)((int)param_1 + 0x72c) * *(float *)((int)param_1 + 0x72c));
  fVar8 = param_2[2];
  fVar9 = param_2[1];
  fVar2 = *param_2;
  fStack_4c = SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_34 * fStack_34) -
              SQRT(fVar2 * fVar2 + fVar9 * fVar9 + fVar8 * fVar8);
  fStack_50 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_34 * fStack_34 +
                         1e-08);
  *(float *)((int)param_1 + 0x718) = fVar2 + *pfVar3 + fStack_50 * fStack_34 * fStack_4c;
  *(float *)((int)param_1 + 0x71c) = fVar9 + fVar7 + fStack_30 * fStack_50 * fStack_4c;
  *(float *)((int)param_1 + 0x720) = fVar8 + fVar1 + fStack_2c * fStack_50 * fStack_4c;
  fStack_18 = fStack_34;
  fStack_14 = fStack_30;
  fStack_10 = fStack_2c;
  iVar4 = FUN_00c37360();
  fVar5 = FUN_00c37470(iVar4);
  fStack_48 = (float)fVar5;
  iVar4 = FUN_00c37360();
  fVar5 = FUN_00c37480(iVar4);
  fVar7 = DAT_015b8df4;
  fStack_44 = (float)fVar5;
  fStack_4c = param_3[2];
  fStack_50 = *param_3;
  fVar1 = ABS(*(float *)((int)param_1 + 0x724) * fStack_50 +
              *(float *)((int)param_1 + 0x72c) * fStack_4c +
              *(float *)((int)param_1 + 0x728) * param_3[1]) * (fStack_48 + 1.0);
  fStack_30 = param_3[1] * fVar1;
  *(float *)((int)param_1 + 0x610) = fStack_30 * DAT_015b8df4 + *(float *)((int)param_1 + 0x610);
  *(float *)((int)param_1 + 0x60c) = fStack_50 * fVar1 * fVar7 + *(float *)((int)param_1 + 0x60c);
  *(float *)((int)param_1 + 0x614) = fStack_4c * fVar1 * fVar7 + *(float *)((int)param_1 + 0x614);
  fStack_34 = fStack_50 * fVar1 + *(float *)((int)param_1 + 0x724);
  fStack_2c = *(float *)((int)param_1 + 0x72c) + fStack_4c * fVar1;
  fStack_30 = *(float *)((int)param_1 + 0x728) + fStack_30;
  if (fStack_2c * fStack_2c + fStack_30 * fStack_30 + fStack_34 * fStack_34 < 1.5258789e-05) {
    fStack_34 = fStack_28;
    fStack_30 = fStack_24;
    fStack_2c = fStack_20;
  }
  if (fStack_54 <= 1.5258789e-05) {
    pfVar3 = &fStack_28;
  }
  else {
    fVar1 = *(float *)((int)param_1 + 0x724);
    fStack_48 = *(float *)((int)param_1 + 0x728);
    fStack_4c = *(float *)((int)param_1 + 0x72c);
    pfVar3 = &fStack_18;
    fVar7 = 1.0 / SQRT(fStack_4c * fStack_4c + fStack_48 * fStack_48 + fVar1 * fVar1 + 1e-08);
    fStack_18 = fVar7 * fVar1;
    fStack_14 = fVar7 * fStack_48;
    fStack_10 = fVar7 * fStack_4c;
  }
  fVar7 = pfVar3[2] * param_3[2] + pfVar3[1] * param_3[1] + *pfVar3 * *param_3;
  fStack_28 = fVar7 + 1.0;
  fStack_48 = 0.0;
  fVar1 = 1.0 / SQRT(fStack_34 * fStack_34 + fStack_30 * fStack_30 + fStack_2c * fStack_2c + 1e-08);
  fStack_18 = fVar1 * fStack_34;
  fStack_14 = fStack_30 * fVar1;
  fStack_10 = fVar1 * fStack_2c;
  if (fStack_28 <= 0.0) {
    fStack_28 = 0.0;
  }
  if (1.0 <= fStack_28) {
    fStack_28 = 1.0;
  }
  pfVar3 = &fStack_54;
  if (fStack_54 <= DAT_015b8df0) {
    pfVar3 = &DAT_015b8df0;
  }
  fVar8 = *pfVar3 * ((1.0 - fStack_44) * fStack_28 + fStack_44);
  *(float *)((int)param_1 + 0x724) = fVar1 * fStack_34 * fVar8;
  *(float *)((int)param_1 + 0x728) = fStack_30 * fVar1 * fVar8;
  *(float *)((int)param_1 + 0x72c) = fVar1 * fStack_2c * fVar8;
  if (((*(char *)((int)param_1 + 0x74c) != '\0') || (fVar7 < DAT_015b8dec)) ||
     (fVar1 = *(float *)((int)param_1 + 0x750) - fStack_40,
     fVar7 = *(float *)((int)param_1 + 0x754) - fStack_3c,
     fVar8 = *(float *)((int)param_1 + 0x758) - fStack_38,
     SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar1 * fVar1) < _DAT_015b8de8)) {
LAB_0105cf89: ;
    fVar1 = param_2[1];
    fVar7 = *param_2;
    fVar8 = param_2[2];
    fVar9 = fVar7 * fVar7 + fVar1 * fVar1 + fVar8 * fVar8;
    fStack_44 = SQRT(fVar9) + _DAT_015b8de0;
    fVar9 = 1.0 / SQRT(fVar9 + 1e-08);
    *(float *)((int)param_1 + 0x750) = fVar7 * fVar9 * fStack_44 + fStack_40;
    *(float *)((int)param_1 + 0x754) = fVar1 * fVar9 * fStack_44 + fStack_3c;
    *(float *)((int)param_1 + 0x758) = fVar8 * fVar9 * fStack_44 + fStack_38;
    *(undefined1 *)((int)param_1 + 0x74c) = 0;
    FUN_00bc3110((int)param_1 + 0x648);
    *(undefined1 *)((int)param_1 + 0x624) = 0;
    fVar5 = SQRT((float10)*(float *)((int)param_1 + 0x750) *
                 (float10)*(float *)((int)param_1 + 0x750) +
                 (float10)*(float *)((int)param_1 + 0x754) *
                 (float10)*(float *)((int)param_1 + 0x754) +
                 (float10)*(float *)((int)param_1 + 0x758) *
                 (float10)*(float *)((int)param_1 + 0x758));
  }
  else {
    fStack_18 = *(float *)((int)param_1 + 0x750) - fStack_40;
    fStack_14 = *(float *)((int)param_1 + 0x754) - fStack_3c;
    fStack_10 = *(float *)((int)param_1 + 0x758) - fStack_38;
    FUN_00449c20(&fStack_28,&fStack_18);
    pfVar3 = FUN_00449c20(&fStack_18,param_2);
    if (pfVar3[1] * fStack_24 + pfVar3[2] * fStack_20 + fStack_28 * *pfVar3 < DAT_015b8de4)
    goto LAB_0105cf89;
    fVar1 = *(float *)((int)param_1 + 0x758);
    fVar7 = *(float *)((int)param_1 + 0x754);
    fVar8 = *(float *)((int)param_1 + 0x750);
    fVar6 = FUN_00c37120((int)param_1);
    fVar5 = (float10)SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar1 * fVar1);
    if (fVar5 <= fVar6) goto LAB_0105d0a9;
  }
  FUN_00c3daa0(param_1,(float)fVar5);
LAB_0105d0a9: ;
  FUN_00bc3130((int)param_1 + 0x668);
  fVar5 = FUN_00c3be10((int)param_1);
  fVar9 = (float)fVar5;
  fVar1 = *param_2;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar2 = 1.0 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar1 * fVar1 + 1e-08);
  fStack_c = *(float *)((int)param_1 + 0x718) - fVar1 * fVar2 * fVar9;
  fStack_8 = *(float *)((int)param_1 + 0x71c) - fVar7 * fVar2 * fVar9;
  fStack_4 = *(float *)((int)param_1 + 0x720) - fVar8 * fVar2 * fVar9;
  FUN_00c3db50(param_1,param_4,&fStack_c);
  return;
}
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_015b8de0
#undef _DAT_015b8de8

// FUN_0105d180 @ 0x0105d180 (SporeApp(V2).c:1966502) [ci_lift, unknown_ret]
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_016e2114 (*(float *)GIMG(0x16e2114))
#define DAT_016e2118 (*(float *)GIMG(0x16e2118))
#define DAT_016e211c (*(float *)GIMG(0x16e211c))
undefined4 FUN_0105d180_ghidra(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0149bfb8;
  param_1[2] = &PTR_LAB_0147510c;
  param_1[4] = DAT_016e2114;
  param_1[5] = DAT_016e2118;
  param_1[6] = DAT_016e211c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_016e2114 (*(undefined4 *)GIMG(0x16e2114))
#define DAT_016e2118 (*(undefined4 *)GIMG(0x16e2118))
#define DAT_016e211c (*(undefined4 *)GIMG(0x16e211c))

// FUN_0105d1d0 @ 0x0105d1d0 (SporeApp(V2).c:1966517) [ci_lift, unknown_ret]
undefined4 FUN_0105d1d0_ghidra(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0149bfc8;
  param_1[2] = &PTR_LAB_0147510c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0105d200 @ 0x0105d200 (SporeApp(V2).c:1966529) [ci_lift, frame, vcall_this]
void FUN_0105d200_ghidra(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  ulonglong uVar14;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar4 = FUN_00c37360();
  if (*(char *)(iVar4 + 0x184) == '\0') {
    if (*(int *)(param_1 + 0x76c) == 0) {
      bVar2 = FUN_00c37040(param_1);
      *(uint *)(param_1 + 0x76c) = (uint)bVar2 * 2 + 1;
      return;
    }
    if ((*(int *)(param_1 + 0x714) == 0) && (*(float *)(param_1 + 0x7f4) <= 0.0)) {
      *(undefined4 *)(param_1 + 0x76c) = 1;
      return;
    }
  }
  else {
    iVar5 = FUN_00ffbe50();
    iVar5 = FUN_00a1ad60(iVar5);
    if (((*(int *)(param_1 + 0x714) == 3) && (*(int *)(iVar5 + 0x76c) != 1)) &&
       ((*(int *)(param_1 + 0x76c) == 1 || (*(int *)(param_1 + 0x76c) == 4)))) {
      *(undefined4 *)(param_1 + 0x76c) = 0;
    }
    if (*(int *)(param_1 + 0x76c) == 4) {
      fVar12 = *(float *)(iVar4 + 0x11c);
      fVar7 = FUN_00c3b880(iVar4,4,*(int *)(param_1 + 0x714));
      fVar8 = (float10)*(float *)(param_1 + 0x718) - (float10)*param_2;
      fVar9 = (float10)*(float *)(param_1 + 0x71c) - (float10)param_2[1];
      fVar10 = (float10)*(float *)(param_1 + 0x720) - (float10)param_2[2];
      fVar11 = FUN_00c3a1b0(iVar4,4,*(undefined4 *)(param_1 + 0x714),0.0);
      if (fVar11 + fVar11 <
          (float10)(float)((SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8) /
                           (fVar7 * (float10)fVar12)) * (float10)0.001)) {
        *(undefined4 *)(param_1 + 0x76c) = 0;
      }
    }
    if (*(int *)(param_1 + 0x76c) == 0) {
      *(undefined4 *)(param_1 + 0x76c) = 1;
      bVar2 = FUN_00c37040(param_1);
      if (bVar2) {
        (**(code **)(*(int *)(param_1 + 0x508) + 0x38))((void *)(param_1 + 0x508));
        fVar12 = *(float *)(param_1 + 0x718) - *param_2;
        fVar13 = *(float *)(param_1 + 0x71c) - param_2[1];
        fVar1 = *(float *)(param_1 + 0x720) - param_2[2];
        fVar1 = SQRT(fVar13 * fVar13 + fVar1 * fVar1 + fVar12 * fVar12);
        fVar12 = *(float *)(iVar4 + 0x11c);
        fVar7 = FUN_00c3b880(iVar4,1,*(int *)(param_1 + 0x714));
        fVar13 = *(float *)(iVar4 + 0x11c);
        fVar8 = FUN_00c3b880(iVar4,3,*(int *)(param_1 + 0x714));
        iVar5 = FUN_00ffbe50();
        fVar9 = FUN_00ffbfc0(iVar5);
        fVar9 = FUN_00c3a1b0(iVar4,2,*(undefined4 *)(param_1 + 0x714),
                             (float)((float10)fVar1 / fVar9));
        if (((float10)fVar1 / (float10)(float)(fVar8 * (float10)fVar13)) * (float10)0.001 + fVar9 <
            (float10)(float)(((float10)fVar1 / (fVar7 * (float10)fVar12)) * (float10)0.001)) {
          *(undefined4 *)(param_1 + 0x76c) = 2;
          FUN_00bc3130(param_1 + 0x628);
        }
      }
    }
    if (*(int *)(param_1 + 0x76c) == 2) {
      iVar5 = param_1 + 0x628;
      cVar3 = FUN_00feba90(iVar5);
      if (cVar3 == '\0') {
        FUN_00bc3130(iVar5);
      }
      uVar14 = FUN_00bc3190(iVar5);
      fVar12 = *(float *)(param_1 + 0x718) - *param_2;
      fVar13 = *(float *)(param_1 + 0x71c) - param_2[1];
      fVar1 = *(float *)(param_1 + 0x720) - param_2[2];
      iVar5 = FUN_00ffbe50();
      fVar7 = FUN_00ffbfc0(iVar5);
      fVar7 = FUN_00c3a1b0(iVar4,2,*(undefined4 *)(param_1 + 0x714),
                           (float)((float10)SQRT(fVar13 * fVar13 + fVar1 * fVar1 + fVar12 * fVar12)
                                  / fVar7));
      if (fVar7 < (float10)(float)((-(float10)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
                                   (float10)(uVar14 & 0x7fffffffffffffff)) * (float10)0.001)) {
        pfVar6 = (float *)FUN_0059aed0(afStack_c,(float *)&DAT_016e2160,(float *)(param_1 + 0x730));
        fVar12 = *pfVar6;
        fStack_20 = param_2[1] - *(float *)(param_1 + 0x71c);
        fStack_1c = param_2[2] - *(float *)(param_1 + 0x720);
        fVar13 = pfVar6[1];
        fVar1 = pfVar6[2];
        fStack_24 = *param_2 - *(float *)(param_1 + 0x718);
        FUN_00449c20(&fStack_18,&fStack_24);
        if (0.999 < fStack_18 * fVar12 + fStack_10 * fVar1 + fStack_14 * fVar13) {
          *(undefined4 *)(param_1 + 0x76c) = 3;
          fVar12 = *(float *)(iVar4 + 0x11c);
          fVar7 = FUN_00c3b880(iVar4,3,*(int *)(param_1 + 0x714));
          fVar13 = SQRT(*(float *)(param_1 + 0x724) * *(float *)(param_1 + 0x724) +
                        *(float *)(param_1 + 0x728) * *(float *)(param_1 + 0x728) +
                        *(float *)(param_1 + 0x72c) * *(float *)(param_1 + 0x72c));
          if (1.5258789e-05 < fVar13) {
            fVar13 = (float)(fVar7 * (float10)fVar12) / fVar13;
            *(float *)(param_1 + 0x724) = *(float *)(param_1 + 0x724) * fVar13;
            *(float *)(param_1 + 0x728) = *(float *)(param_1 + 0x728) * fVar13;
            *(float *)(param_1 + 0x72c) = *(float *)(param_1 + 0x72c) * fVar13;
          }
        }
      }
    }
    else if (*(int *)(param_1 + 0x76c) == 3) {
      fVar12 = *(float *)(iVar4 + 0x11c);
      fVar7 = FUN_00c3b880(iVar4,4,*(int *)(param_1 + 0x714));
      fVar7 = fVar7 * (float10)fVar12;
      fVar8 = (float10)*(float *)(param_1 + 0x718) - (float10)*param_2;
      fVar9 = (float10)*(float *)(param_1 + 0x71c) - (float10)param_2[1];
      fVar10 = (float10)*(float *)(param_1 + 0x720) - (float10)param_2[2];
      fVar11 = FUN_00c3a1b0(iVar4,4,*(undefined4 *)(param_1 + 0x714),0.0);
      if ((float10)(float)((SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8) / fVar7) *
                          (float10)0.001) < fVar11) {
        *(undefined4 *)(param_1 + 0x76c) = 4;
        fVar12 = SQRT(*(float *)(param_1 + 0x724) * *(float *)(param_1 + 0x724) +
                      *(float *)(param_1 + 0x728) * *(float *)(param_1 + 0x728) +
                      *(float *)(param_1 + 0x72c) * *(float *)(param_1 + 0x72c));
        if (1.5258789e-05 < fVar12) {
          fVar12 = (float)fVar7 / fVar12;
          *(float *)(param_1 + 0x724) = *(float *)(param_1 + 0x724) * fVar12;
          *(float *)(param_1 + 0x728) = *(float *)(param_1 + 0x728) * fVar12;
          *(float *)(param_1 + 0x72c) = *(float *)(param_1 + 0x72c) * fVar12;
        }
        FUN_00bc3170(param_1 + 0x628);
        return;
      }
    }
  }
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_0105d790 @ 0x0105d790 (SporeApp(V2).c:1966681) [frame, vcall_this]
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_016e2114 (*(float *)GIMG(0x16e2114))
#define DAT_016e2118 (*(float *)GIMG(0x16e2118))
#define DAT_016e211c (*(float *)GIMG(0x16e211c))
void FUN_0105d790(void *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x90);
  float *pfVar1;
  undefined4 uVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define auStack_60 GHIDRA_FARR(ushort, [2], 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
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
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = (float *)(**(code **)(*param_2 + 0x68))((void *)(param_2));
  fStack_90 = *pfVar1;
  fStack_8c = pfVar1[1];
  fStack_88 = pfVar1[2];
  fStack_84 = pfVar1[3];
  fStack_80 = pfVar1[4];
  fStack_7c = pfVar1[5];
  fVar3 = FUN_00c3be10((int)param_1);
  fVar5 = (float)fVar3;
  fStack_90 = fStack_90 - fVar5;
  fStack_8c = fStack_8c - fVar5;
  fStack_88 = fStack_88 - fVar5;
  fStack_84 = fStack_84 + fVar5;
  fStack_80 = fStack_80 + fVar5;
  fStack_7c = fStack_7c + fVar5;
  fStack_5c = DAT_016e2114;
  fStack_58 = DAT_016e2118;
  auStack_60[1] = 0;
  fStack_54 = DAT_016e211c;
  auStack_60[0] = 0;
  fStack_50 = 1.0;
  FUN_0041cb40(&fStack_4c,&DAT_016e216c);
  FUN_00c897e0(param_2,auStack_60);
  FUN_0040efa0((int)auStack_60);
  fVar5 = *(float *)((int)param_1 + 0x718);
  fVar7 = *(float *)((int)param_1 + 0x71c);
  fVar8 = *(float *)((int)param_1 + 0x720);
  fVar6 = fVar7;
  fVar4 = fVar5;
  if ((auStack_60[0] & 2) != 0) {
    fVar4 = fStack_4c * fVar5 + fStack_34 * fVar8 + fStack_40 * fVar7;
    fVar6 = fStack_48 * fVar5 + fStack_30 * fVar8 + fStack_3c * fVar7;
    fVar8 = fStack_44 * fVar5 + fStack_2c * fVar8 + fStack_38 * fVar7;
  }
  fStack_6c = fStack_5c + fStack_50 * fVar4;
  fStack_68 = fStack_58 + fVar6 * fStack_50;
  fStack_64 = fStack_54 + fVar8 * fStack_50;
  if ((((fStack_90 <= fStack_6c) && (fStack_6c <= fStack_84)) && (fStack_8c <= fStack_68)) &&
     (((fStack_68 <= fStack_80 && (fStack_88 <= fStack_64)) && (fStack_64 <= fStack_7c)))) {
    pfVar1 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fVar5 = *(float *)((int)param_1 + 0x718) - *pfVar1;
    fStack_70 = *(float *)((int)param_1 + 0x720) - pfVar1[2];
    fStack_74 = *(float *)((int)param_1 + 0x71c) - pfVar1[1];
    fStack_78 = 1.0 / SQRT(fStack_74 * fStack_74 + fStack_70 * fStack_70 + fVar5 * fVar5 + 1e-08);
    fStack_70 = fStack_70 * fStack_78;
    fStack_74 = fStack_74 * fStack_78;
    fStack_78 = fStack_78 * fVar5;
    fVar5 = fStack_78;
    fVar7 = fStack_74;
    fVar8 = fStack_70;
    if ((auStack_60[0] & 2) != 0) {
      fVar5 = fStack_34 * fStack_70 + fStack_40 * fStack_74 + fStack_4c * fStack_78;
      fVar7 = fStack_30 * fStack_70 + fStack_3c * fStack_74 + fStack_48 * fStack_78;
      fVar8 = fStack_2c * fStack_70 + fStack_38 * fStack_74 + fStack_44 * fStack_78;
    }
    fVar6 = SQRT((fStack_80 - fStack_8c) * (fStack_80 - fStack_8c) +
                 (fStack_7c - fStack_88) * (fStack_7c - fStack_88) +
                 (fStack_84 - fStack_90) * (fStack_84 - fStack_90));
    fStack_c = fVar5 * fVar6 + fStack_6c;
    fStack_8 = fVar7 * fVar6 + fStack_68;
    fStack_4 = fVar8 * fVar6 + fStack_64;
    fStack_6c = -fVar5;
    fStack_68 = -fVar7;
    fStack_64 = -fVar8;
    fStack_28 = fStack_78;
    fStack_24 = fStack_74;
    fStack_20 = fStack_70;
    fStack_18 = fStack_78;
    fStack_14 = fStack_74;
    fStack_10 = fStack_70;
    uVar2 = FUN_00698880(&fStack_c,&fStack_6c,(int)&fStack_90,&fStack_1c);
    if ((char)uVar2 != '\0') {
      fVar6 = fVar6 - fStack_1c;
      fStack_78 = fStack_28 * fVar6;
      fStack_74 = fStack_24 * fVar6;
      fStack_70 = fStack_20 * fVar6;
    }
    FUN_0105c9d0(param_1,&fStack_78,&fStack_18,param_3);
  }
  return;
}
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef auStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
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
#undef fStack_8
#undef fStack_4
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_016e2114 (*(undefined4 *)GIMG(0x16e2114))
#define DAT_016e2118 (*(undefined4 *)GIMG(0x16e2118))
#define DAT_016e211c (*(undefined4 *)GIMG(0x16e211c))

// FUN_0105dc60 @ 0x0105dc60 (SporeApp(V2).c:1966815) [frame, vcall_this]
#undef _DAT_015b8df8
#define _DAT_015b8df8 (*(undefined4 *)GIMG(0x15b8df8))
void FUN_0105dc60(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  float *pfVar1;
  void *this;
  float *pfVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = param_1;
  local_3c = *(float *)((int)param_1 + 0x718);
  pfVar1 = (float *)((int)param_1 + 0x718);
  local_34 = 1.0 / SQRT(local_3c * local_3c +
                        *(float *)((int)param_1 + 0x71c) * *(float *)((int)param_1 + 0x71c) +
                        *(float *)((int)param_1 + 0x720) * *(float *)((int)param_1 + 0x720));
  local_3c = local_3c * local_34;
  local_38 = *(float *)((int)param_1 + 0x71c) * local_34;
  local_34 = *(float *)((int)param_1 + 0x720) * local_34;
  local_18 = local_3c;
  local_14 = local_38;
  local_10 = local_34;
  fVar4 = FUN_00c3be10((int)param_1);
  local_44 = (float)fVar4;
  pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x68))((void *)((int)param_1 + 0x34));
  fStack_4 = pfVar2[5] - pfVar2[2];
  fStack_4c = fStack_4 * 0.5;
  fStack_c = pfVar2[3] - *pfVar2;
  fStack_8 = pfVar2[4] - pfVar2[1];
  pfVar3 = &fStack_8;
  if (pfVar2[4] - pfVar2[1] <= pfVar2[3] - *pfVar2) {
    pfVar3 = &fStack_c;
  }
  pfVar2 = (float *)(param_2 + 0x38);
  fStack_48 = *pfVar3 * 0.5;
  fVar7 = *pfVar2;
  iStack_50 = 1;
  fStack_28 = SQRT(*(float *)(param_2 + 0x3c) * *(float *)(param_2 + 0x3c) +
                   *(float *)(param_2 + 0x40) * *(float *)(param_2 + 0x40) + fVar7 * fVar7) +
              *(float *)(param_2 + 0x4c);
  fVar5 = 1.0 / SQRT(*(float *)(param_2 + 0x3c) * *(float *)(param_2 + 0x3c) +
                     *(float *)(param_2 + 0x40) * *(float *)(param_2 + 0x40) + fVar7 * fVar7);
  fStack_30 = fVar7 * fVar5 * fStack_28;
  fStack_2c = *(float *)(param_2 + 0x3c) * fVar5 * fStack_28;
  fStack_28 = *(float *)(param_2 + 0x40) * fVar5 * fStack_28;
  fStack_24 = (fVar7 + fStack_30) * 0.5;
  fVar5 = *(float *)(param_2 + 0x48) + local_44;
  fStack_20 = (fStack_2c + *(float *)(param_2 + 0x3c)) * 0.5;
  fStack_1c = (fStack_28 + *(float *)(param_2 + 0x40)) * 0.5;
  fVar4 = FUN_00698ca0(pfVar1,&fStack_24,&fStack_30,&iStack_50);
  fVar7 = (float)fVar4;
  if (fVar5 <= fVar7) {
    fVar7 = *(float *)(param_2 + 0x44) + fStack_48;
    fVar4 = FUN_00698b30(pfVar1,pfVar2,&fStack_24);
    if (fVar7 <= (float)fVar4) {
      return;
    }
    fVar6 = *(float *)((int)param_1 + 0x720) - *(float *)(param_2 + 0x40);
    fVar5 = *(float *)((int)param_1 + 0x71c) - *(float *)(param_2 + 0x3c);
    param_1 = (void *)ghidra_f2p((fVar7 - (float)fVar4));
    fVar7 = (*pfVar1 - *pfVar2) * local_3c + fVar6 * local_34 + fVar5 * local_38;
    fVar6 = fVar6 - local_34 * fVar7;
    fVar5 = fVar5 - local_38 * fVar7;
    local_3c = (*pfVar1 - *pfVar2) - fVar7 * local_3c;
    local_34 = 1.0 / SQRT(local_3c * local_3c + fVar5 * fVar5 + fVar6 * fVar6 + 1e-08);
    local_3c = local_34 * local_3c;
    local_38 = fVar5 * local_34;
    local_34 = fVar6 * local_34;
    local_18 = local_3c;
    local_14 = local_38;
    local_10 = local_34;
  }
  else {
    if (iStack_50 == 2) {
      if (fStack_4c <= fVar7) {
        return;
      }
      fStack_4 = *(float *)((int)param_1 + 0x720) - fStack_28;
      fStack_c = *pfVar1 - fStack_30;
      fStack_8 = *(float *)((int)param_1 + 0x71c) - fStack_2c;
      fVar5 = fStack_4c;
    }
    else {
      fVar5 = *(float *)(param_2 + 0x48) + fStack_48;
      if (fVar5 <= fVar7) {
        return;
      }
      pfVar3 = (float *)((int)param_1 + 0x720);
      pfVar2 = (float *)((int)param_1 + 0x71c);
      param_1 = (void *)ghidra_f2p(((fStack_30 - *pfVar1) * local_3c + (fStack_28 - *pfVar3) * local_34 +
                         (fStack_2c - *pfVar2) * local_38 + fStack_4c));
      if ((0.0 < ghidra_p2f((void *)(param_1))) && (ghidra_p2f((void *)(param_1)) < fVar5 - fVar7)) {
        local_3c = local_18;
        local_38 = local_14;
        local_34 = local_10;
        goto LAB_0105e126;
      }
      fStack_c = *pfVar1 - fStack_24;
      fStack_4 = *pfVar3 - fStack_1c;
      fStack_8 = *pfVar2 - fStack_20;
      fVar6 = fStack_c * local_3c + fStack_4 * local_34 + fStack_8 * local_38;
      fStack_c = fStack_c - fVar6 * local_3c;
      fStack_8 = fStack_8 - local_38 * fVar6;
      fStack_4 = fStack_4 - local_34 * fVar6;
    }
    param_1 = (void *)ghidra_f2p((fVar5 - fVar7));
    pfVar3 = FUN_00449c20(&local_18,&fStack_c);
    local_3c = *pfVar3;
    local_38 = pfVar3[1];
    local_34 = pfVar3[2];
  }
LAB_0105e126: ;
  if (*(int *)(param_2 + 0x88) == 0) {
    if (_DAT_015b8df8 <
        SQRT(*(float *)((int)this + 0x724) * *(float *)((int)this + 0x724) +
             *(float *)((int)this + 0x728) * *(float *)((int)this + 0x728) +
             *(float *)((int)this + 0x72c) * *(float *)((int)this + 0x72c))) {
      local_18 = local_3c * ghidra_p2f((void *)(param_1));
      local_14 = local_38 * ghidra_p2f((void *)(param_1));
      local_10 = local_34 * ghidra_p2f((void *)(param_1));
      fStack_c = local_18;
      fStack_8 = local_14;
      fStack_4 = local_10;
      pfVar3 = FUN_00449c20(&local_3c,&fStack_c);
      fStack_c = (local_18 + *pfVar1) - *pfVar3 * local_44;
      fStack_8 = (*(float *)((int)this + 0x71c) + local_14) - pfVar3[1] * local_44;
      fStack_4 = (*(float *)((int)this + 0x720) + local_10) - pfVar3[2] * local_44;
      FUN_00c3db50(this,2,&fStack_c);
      return;
    }
  }
  else {
    fStack_c = local_3c * ghidra_p2f((void *)(param_1));
    fStack_8 = local_38 * ghidra_p2f((void *)(param_1));
    fStack_4 = local_34 * ghidra_p2f((void *)(param_1));
    FUN_0105c9d0(this,&fStack_c,&local_3c,3);
  }
  return;
}
#undef iStack_50
#undef fStack_4c
#undef fStack_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_015b8df8

// FUN_0105e290 @ 0x0105e290 (SporeApp(V2).c:1966980) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015b8da8
#undef DAT_015b8dac
#undef DAT_015b8db0
#undef DAT_015b8db4
#undef _DAT_015b8dfc
#undef _DAT_015b8e00
#undef _DAT_015b8e08
#define DAT_015b8da8 (*(undefined4 *)GIMG(0x15b8da8))
#define DAT_015b8dac (*(float *)GIMG(0x15b8dac))
#define DAT_015b8db0 (*(float *)GIMG(0x15b8db0))
#define DAT_015b8db4 (*(undefined4 *)GIMG(0x15b8db4))
#define _DAT_015b8dfc (*(undefined4 *)GIMG(0x15b8dfc))
#define _DAT_015b8e00 (*(undefined4 *)GIMG(0x15b8e00))
#define _DAT_015b8e08 (*(undefined4 *)GIMG(0x15b8e08))
void FUN_0105e290_ghidra(double param_1_, int param_2)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  BADSPACEBASE *register0x00000010 = 0;
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float unaff_EDI;
  void *this;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  local_2c = (float)param_2;
  if (param_2 < 0) {
    local_2c = local_2c + 4.2949673e+09;
  }
  if (*(int *)((int)param_1 + 0x14) == 0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)(*(int *)((int)param_1 + 0x14) + -0x34);
  }
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cc);
    if (iVar3 != 0) {
      pfVar5 = (float *)((int)this + 0x718);
      fVar9 = *(float *)(iVar3 + 0xbc);
      fVar10 = SQRT(*pfVar5 * *pfVar5 +
                    *(float *)((int)this + 0x71c) * *(float *)((int)this + 0x71c) +
                    *(float *)((int)this + 0x720) * *(float *)((int)this + 0x720));
      if (fVar10 < 1.5258789e-05) {
        *pfVar5 = DAT_015b8da8;
        *(undefined4 *)((int)this + 0x71c) = DAT_015b8dac;
        *(undefined4 *)((int)this + 0x720) = DAT_015b8db0;
      }
      fVar8 = 1.0 / DAT_015b8e0c;
      fVar9 = ((DAT_015b8e0c - DAT_015b8e10) * fVar9 + DAT_015b8e10) - fVar10;
      param_1 = unaff_EDI / (ABS(fVar9) * fVar8 * _DAT_015b8e08);
      pfVar4 = &param_1;
      if (1.0 <= param_1) {
        pfVar4 = (float *)register0x00000010;
      }
      fVar11 = *pfVar4;
      fVar10 = fVar9 * fVar11 + fVar10;
      fVar9 = *pfVar5;
      fVar1 = 1.0 / SQRT(fVar9 * fVar9 +
                         *(float *)((int)this + 0x71c) * *(float *)((int)this + 0x71c) +
                         *(float *)((int)this + 0x720) * *(float *)((int)this + 0x720) + 1e-08);
      *(float *)((int)this + 0x71c) = *(float *)((int)this + 0x71c) * fVar1 * fVar10;
      param_1 = fVar8 * fVar10;
      *pfVar5 = fVar9 * fVar1 * fVar10;
      *(float *)((int)this + 0x720) = *(float *)((int)this + 0x720) * fVar1 * fVar10;
      pfVar4 = &param_1;
      if (1.0 <= param_1) {
        pfVar4 = (float *)register0x00000010;
      }
      fVar9 = *pfVar4;
      fVar10 = DAT_015b8e04 * fVar9;
      local_2c = (DAT_015b8db4 * fVar10 - *(float *)((int)this + 0x740)) * fVar11 +
                 *(float *)((int)this + 0x740);
      fStack_28 = (DAT_015b8db8 * fVar10 - *(float *)((int)this + 0x744)) * fVar11 +
                  *(float *)((int)this + 0x744);
      fStack_24 = (DAT_015b8dbc * fVar10 - *(float *)((int)this + 0x748)) * fVar11 +
                  *(float *)((int)this + 0x748);
      fStack_20 = local_2c;
      fStack_1c = fStack_28;
      fStack_18 = fStack_24;
      FUN_00c381e0(this,&fStack_20);
      iVar3 = FUN_01021230();
      iVar3 = FUN_00c8b550(iVar3);
      if (iVar3 == 3) {
        param_1 = -1.0;
      }
      else {
        param_1 = 1.0;
      }
      fVar6 = (float10)_DAT_015b8e00;
      fVar6 = (((float10)1 - (float10)fVar9) * ((float10)_DAT_015b8dfc * fVar6 - fVar6) + fVar6) *
              (float10)fStack_30 * (float10)param_1 * (float10)0.5;
      fVar7 = (float10)fsin(fVar6);
      fStack_c = (float)fVar7;
      fVar6 = (float10)fcos(fVar6);
      fStack_14 = fStack_c * DAT_015b8db4;
      fStack_10 = fStack_c * DAT_015b8db8;
      fStack_c = fStack_c * DAT_015b8dbc;
      fStack_8 = (float)fVar6;
      pfVar4 = (float *)FUN_0059aed0(&local_2c,pfVar5,&fStack_14);
      *pfVar5 = *pfVar4;
      *(float *)((int)this + 0x71c) = pfVar4[1];
      *(float *)((int)this + 0x720) = pfVar4[2];
      fVar11 = *(float *)((int)this + 0x71c) * DAT_015b8dbc -
               *(float *)((int)this + 0x720) * DAT_015b8db8;
      fVar8 = *pfVar5 * DAT_015b8db8 - *(float *)((int)this + 0x71c) * DAT_015b8db4;
      fVar10 = *(float *)((int)this + 0x720) * DAT_015b8db4 - *pfVar5 * DAT_015b8dbc;
      fVar9 = 1.0 / SQRT(fVar10 * fVar10 + fVar8 * fVar8 + fVar11 * fVar11);
      local_2c = fVar9 * fVar11 * param_1;
      fStack_28 = fVar10 * fVar9 * param_1;
      fStack_24 = fVar8 * fVar9 * param_1;
      pfVar5 = FUN_0069b600(&fStack_14,&local_2c,&DAT_015b8db4);
      *(float *)((int)this + 0x730) = *pfVar5;
      *(float *)((int)this + 0x734) = pfVar5[1];
      *(float *)((int)this + 0x738) = pfVar5[2];
      *(float *)((int)this + 0x73c) = pfVar5[3];
      *(undefined1 *)((int)this + 0x74c) = 1;
    }
  }
  return;
}
#undef fStack_30
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef DAT_015b8da8
#undef DAT_015b8dac
#undef DAT_015b8db0
#undef DAT_015b8db4
#undef _DAT_015b8dfc
#undef _DAT_015b8e00
#undef _DAT_015b8e08
#define DAT_015b8da8 (*(float *)GIMG(0x15b8da8))
#define DAT_015b8dac (*(undefined4 *)GIMG(0x15b8dac))
#define DAT_015b8db0 (*(undefined4 *)GIMG(0x15b8db0))
#define DAT_015b8db4 (*(float *)GIMG(0x15b8db4))

// FUN_0105eb90 @ 0x0105eb90 (SporeApp(V2).c:1967245) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015b8da8
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_015b8da8 (*(undefined4 *)GIMG(0x15b8da8))
#define DAT_016e2114 (*(float *)GIMG(0x16e2114))
#define DAT_016e2118 (*(float *)GIMG(0x16e2118))
#define DAT_016e211c (*(float *)GIMG(0x16e211c))
void FUN_0105eb90_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float **ppfVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
#define local_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar4 = param_1;
  if (param_1[5] == 0.0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)((int)param_1[5] + -0x34);
  }
  pfVar5 = (float *)FUN_0059aed0(&local_1c,(float *)&DAT_015b8da8,(float *)(piVar10 + 0x1cc));
  local_28 = *pfVar5;
  local_24 = pfVar5[1];
  local_20 = pfVar5[2];
  fVar12 = (float)piVar10[0x1c6];
  fVar1 = (float)piVar10[0x1c7];
  fVar2 = (float)piVar10[0x1c8];
  pfVar5 = (float *)((int)this + 0x10);
  param_1 = (float *)ghidra_f2p((1.0 / SQRT(fVar12 * fVar12 + (float)piVar10[0x1c7] * (float)piVar10[0x1c7] +
                                 (float)piVar10[0x1c8] * (float)piVar10[0x1c8] + 1e-08)));
  local_c = fVar12 * ghidra_p2f((void *)(param_1));
  local_8 = fVar1 * ghidra_p2f((void *)(param_1));
  local_4 = fVar2 * ghidra_p2f((void *)(param_1));
  if (((*pfVar5 == DAT_016e2114) && (*(float *)((int)this + 0x14) == DAT_016e2118)) &&
     (*(float *)((int)this + 0x18) == DAT_016e211c)) {
    *pfVar5 = local_28;
    *(float *)((int)this + 0x14) = local_24;
    *(float *)((int)this + 0x18) = local_20;
    if (fVar2 * ghidra_p2f((void *)(param_1)) * local_20 + fVar1 * ghidra_p2f((void *)(param_1)) * local_24 +
        fVar12 * ghidra_p2f((void *)(param_1)) * local_28 < 0.0) {
      pfVar6 = (float *)FUN_006985b0(&local_1c,&local_c);
      fVar12 = *pfVar6;
      fVar3 = 1.0 / SQRT(fVar12 * fVar12 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] + 1e-08);
      fVar1 = pfVar6[1];
      fVar2 = pfVar6[2];
      local_1c = fVar12 * fVar3;
      local_18 = fVar3 * fVar1;
      local_14 = fVar3 * fVar2;
      *pfVar5 = fVar12 * fVar3;
      *(float *)((int)this + 0x14) = fVar3 * fVar1;
      *(float *)((int)this + 0x18) = fVar3 * fVar2;
    }
  }
  param_1 = (float *)0x3f800000;
  local_2c = (float *)ghidra_f2p((pfVar4[4] * 0.5));
  ppfVar7 = &param_1;
  if (pfVar4[4] * 0.5 <= 1.0) {
    ppfVar7 = &local_2c;
  }
  pfVar5 = (float *)FUN_00b0fd00(&local_1c,&local_28,pfVar5,ghidra_p2f((void *)(*ppfVar7)));
  local_28 = *pfVar5;
  local_24 = pfVar5[1];
  local_20 = pfVar5[2];
  iVar8 = piVar10[0xd];
  pfVar5 = FUN_0069b600(&local_1c,&local_28,&local_c);
  (**(code **)(iVar8 + 0x3c))(pfVar5);
  fVar12 = DAT_015b8d8c;
  iVar8 = FUN_00b3d2a0();
  iVar8 = FUN_00885c90(iVar8);
  iVar9 = (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
  if (iVar9 == iVar8) {
    fVar12 = DAT_015b8d90;
  }
  fVar12 = fVar12 * 25.0;
  *pfVar4 = ghidra_p2f((void *)(local_2c)) * fVar12;
  pfVar4[1] = local_28 * fVar12;
  pfVar4[2] = local_24 * fVar12;
  pfVar5 = (float *)(**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd));
  fVar12 = *pfVar5;
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  fVar11 = FUN_00c376b0();
  if (fVar11 < (float10)SQRT(fVar12 * fVar12 + fVar1 * fVar1 + fVar2 * fVar2)) {
    *pfVar4 = DAT_016e2114;
    pfVar4[1] = DAT_016e2118;
    pfVar4[2] = DAT_016e211c;
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015b8da8
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_015b8da8 (*(float *)GIMG(0x15b8da8))
#define DAT_016e2114 (*(undefined4 *)GIMG(0x16e2114))
#define DAT_016e2118 (*(undefined4 *)GIMG(0x16e2118))
#define DAT_016e211c (*(undefined4 *)GIMG(0x16e211c))

// FUN_0105eeb0 @ 0x0105eeb0 (SporeApp(V2).c:1967350) [ci_lift, frame, vcall_this]
void FUN_0105eeb0_ghidra(double param_1_, double param_2_, float *param_3)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float **ppfVar3;
  float **ppfVar4;
  undefined4 uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = param_3;
  fVar9 = param_2;
  if (*(char *)((int)param_2 + 0x74c) == '\0') {
    local_24 = DAT_016e2190;
    local_20 = DAT_016e2194;
    local_1c = DAT_016e2198;
    local_34 = 0.0;
    FUN_0105e6d0(param_1,param_2,param_3,1.5,&local_24,&local_34);
    if (0.0 < local_34) {
      pfVar2 = (float *)(**(code **)(*(int *)((int)fVar9 + 0x34) + 0x2c))((void *)((int)fVar9 + 0x34));
      fStack_30 = *pfVar1;
      fStack_28 = pfVar1[2];
      fStack_2c = pfVar1[1];
      fVar7 = fStack_30 - *pfVar2;
      fVar11 = fStack_28 - pfVar2[2];
      fVar10 = fStack_2c - pfVar2[1];
      fVar9 = SQRT(fVar10 * fVar10 + fVar11 * fVar11 + fVar7 * fVar7);
      if (1.5258789e-05 < fVar9) {
        fVar8 = 1.0 / fVar9;
        fStack_18 = *pfVar2 - local_24;
        fStack_8 = fVar10 * fVar8;
        fStack_10 = pfVar2[2] - local_1c;
        fStack_14 = pfVar2[1] - local_20;
        fStack_c = fVar8 * fVar7;
        fStack_4 = fVar11 * fVar8;
        param_2 = local_34 * 1.5;
        ppfVar3 = &param_3;
        param_3 = (float *)ghidra_f2p((SQRT(fStack_14 * fStack_14 +
                                 fStack_10 * fStack_10 + fStack_18 * fStack_18) * 0.9));
        if (local_34 * 1.5 <= ghidra_p2f((void *)(param_3))) {
          ppfVar3 = (float **)&param_2;
        }
        param_2 = ghidra_p2f((void *)(*ppfVar3));
        ppfVar4 = &param_3;
        param_3 = (float *)ghidra_f2p(SQRT((fStack_2c - local_20) * (fStack_2c - local_20) +
                                (fStack_28 - local_1c) * (fStack_28 - local_1c) +
                                (fStack_30 - local_24) * (fStack_30 - local_24)));
        if (ghidra_p2f((void *)(*ppfVar3)) <= ghidra_p2f((void *)(param_3))) {
          ppfVar4 = (float **)&param_2;
        }
        param_2 = ghidra_p2f((void *)(*ppfVar4));
        pfVar6 = &local_34;
        if (local_34 <= ghidra_p2f((void *)(*ppfVar4))) {
          pfVar6 = &param_2;
        }
        param_2 = *pfVar6;
        param_3 = (float *)0x0;
        if (((fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14 <
              param_2 * param_2) ||
            (uVar5 = FUN_005a9c40(pfVar2,&fStack_c,&local_24,param_2,(float *)&param_3),
            (char)uVar5 != '\0')) && (ghidra_p2f((void *)(param_3)) < fVar9)) {
          pfVar6 = (float *)FUN_00698e00(&fStack_c,&local_24,pfVar2,pfVar1);
          fStack_18 = *pfVar6 - local_24;
          fStack_14 = pfVar6[1] - local_20;
          fStack_10 = pfVar6[2] - local_1c;
          pfVar6 = FUN_00449c20(&fStack_c,&fStack_18);
          fStack_18 = *pfVar6;
          fStack_14 = pfVar6[1];
          fStack_10 = pfVar6[2];
          fVar9 = fStack_18 * param_2;
          fVar7 = fStack_14 * param_2;
          fVar10 = fStack_10 * param_2;
          param_2 = *pfVar2;
          fStack_c = (fVar9 + local_24) - param_2;
          param_3 = (float *)ghidra_f2p(pfVar2[1]);
          fStack_8 = (fVar7 + local_20) - ghidra_p2f((void *)(param_3));
          fVar9 = pfVar2[2];
          fStack_4 = (fVar10 + local_1c) - fVar9;
          FUN_00436ce0(&local_24,&fStack_c);
          fVar7 = SQRT((*pfVar1 - param_2) * (*pfVar1 - param_2) +
                       (pfVar1[1] - ghidra_p2f((void *)(param_3))) * (pfVar1[1] - ghidra_p2f((void *)(param_3))) +
                       (pfVar1[2] - fVar9) * (pfVar1[2] - fVar9));
          *pfVar1 = local_24 * fVar7 + param_2;
          pfVar1[1] = local_20 * fVar7 + ghidra_p2f((void *)(param_3));
          pfVar1[2] = local_1c * fVar7 + fVar9;
        }
      }
    }
  }
  return;
}
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_0105f2d0 @ 0x0105f2d0 (SporeApp(V2).c:1967462) [ci_lift, frame, vcall_this]
#undef DAT_015b8db4
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_015b8db4 (*(undefined4 *)GIMG(0x15b8db4))
#define DAT_016e2114 (*(float *)GIMG(0x16e2114))
#define DAT_016e2118 (*(float *)GIMG(0x16e2118))
#define DAT_016e211c (*(float *)GIMG(0x16e211c))
void FUN_0105f2d0_ghidra(double param_1_, int param_2)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int *piVar7;
  float fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  local_40 = (float)param_2;
  if (param_2 < 0) {
    local_40 = local_40 + 4.2949673e+09;
  }
  local_4c = local_40 * 0.001;
  if (*(int *)((int)param_1 + 0x14) == 0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = (float)(*(int *)((int)param_1 + 0x14) + -0x34);
  }
  local_48 = (void *)FUN_00ffbe50();
  fVar1 = (float)FUN_00a1ad60((int)local_48);
  iVar2 = FUN_00c37360();
  local_38 = DAT_016e2114;
  local_34 = (float)DAT_016e2118;
  local_30 = (float)DAT_016e211c;
  local_4c = local_4c * 5.0;
  local_44 = 1.0;
  pfVar6 = &local_4c;
  if (1.0 <= local_4c) {
    pfVar6 = &local_44;
  }
  local_3c = *pfVar6;
  fVar3 = (float)FUN_01021080();
  local_4c = fVar3;
  if (fVar3 == 1.4013e-45) {
    fVar3 = (float)FUN_01021230();
    uVar4 = FUN_00c8b800((int)fVar3);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00b3d4d0();
      if (((*(int *)(iVar2 + 0x2c) == 1) || (*(int *)(iVar2 + 0x2c) == 2)) &&
         (iVar2 = FUN_00b3d4d0(), *(int *)(iVar2 + 0x148) == 0x2f7c7bda)) {
        return;
      }
      FUN_0105e290(param_1,param_2);
      return;
    }
    if (*(int **)((int)fVar8 + 0x75c) != (int *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(**(int **)((int)fVar8 + 0x75c) + 0x2c))((void *)(*(int *)((int)fVar8 + 0x75c)));
      *(undefined4 *)((int)fVar8 + 0x750) = *puVar5;
      *(undefined4 *)((int)fVar8 + 0x754) = puVar5[1];
      *(undefined4 *)((int)fVar8 + 0x758) = puVar5[2];
    }
    local_38 = *(float *)((int)fVar8 + 0x750);
    local_34 = *(float *)((int)fVar8 + 0x754);
    local_30 = *(float *)((int)fVar8 + 0x758);
    FUN_0105eeb0(fVar3,fVar8,&local_38);
    fVar3 = local_4c;
  }
  else {
    if (*(int *)((int)fVar8 + 0x764) != 0) {
      puVar5 = (undefined4 *)FUN_005c65e0(*(int *)((int)fVar8 + 0x764));
      *(undefined4 *)((int)fVar8 + 0x750) = *puVar5;
      *(undefined4 *)((int)fVar8 + 0x754) = puVar5[1];
      *(undefined4 *)((int)fVar8 + 0x758) = puVar5[2];
    }
    local_38 = *(float *)((int)fVar8 + 0x750);
    local_34 = *(float *)((int)fVar8 + 0x754);
    local_30 = *(float *)((int)fVar8 + 0x758);
  }
  if (*(char *)((int)fVar8 + 0x74c) == '\0') {
    if (fVar3 == 1.4013e-45) {
      local_44 = *(float *)(iVar2 + 0x118);
      fVar9 = (float10)*(float *)(iVar2 + 0x114);
      fVar10 = (float10)local_44;
    }
    else {
      FUN_0105d200((int)fVar8,&local_38);
      fVar10 = FUN_00c3b880(iVar2,*(int *)((int)fVar8 + 0x76c),*(int *)((int)fVar8 + 0x714));
      fVar9 = (float10)*(float *)(iVar2 + 0x11c) * fVar10;
      fVar10 = (float10)*(float *)(iVar2 + 0x120) * fVar10;
    }
    fStack_2c = *(float *)((int)fVar8 + 0x718);
    fStack_28 = *(float *)((int)fVar8 + 0x71c);
    fStack_24 = *(float *)((int)fVar8 + 0x720);
    FUN_010426a0((float *)((int)fVar8 + 0x718),(float *)((int)fVar8 + 0x724),&local_38,(float)fVar9,
                 (float)fVar10,local_40);
    fVar3 = local_34 - fStack_28;
    fVar12 = local_30 - fStack_24;
    fVar13 = local_38 - fStack_2c;
    fVar14 = fVar12 * fVar12 + fVar3 * fVar3 + fVar13 * fVar13;
    if (1.5258789e-05 < fVar14) {
      fStack_2c = 1.0 / SQRT(fVar14);
      fStack_28 = fVar3 * fStack_2c;
      fStack_24 = fVar12 * fStack_2c;
      fStack_2c = fStack_2c * fVar13;
      fStack_1c = fStack_2c;
      fStack_18 = fStack_28;
      fStack_14 = fStack_24;
      if (ABS(fStack_2c * DAT_015b8db4 + fStack_24 * DAT_015b8dbc + fStack_28 * DAT_015b8db8) <
          0.999) {
        pfVar6 = FUN_0069b600(afStack_10,&fStack_1c,&DAT_015b8db4);
        FUN_00799320(&fStack_2c,pfVar6);
        pfVar6 = FUN_005b26f0(afStack_10,(float *)((int)fVar8 + 0x730),&fStack_2c,local_3c);
        *(float *)((int)fVar8 + 0x730) = *pfVar6;
        *(float *)((int)fVar8 + 0x734) = pfVar6[1];
        *(float *)((int)fVar8 + 0x738) = pfVar6[2];
        *(float *)((int)fVar8 + 0x73c) = pfVar6[3];
      }
    }
    fVar14 = local_4c;
    fVar3 = *(float *)((int)fVar8 + 0x718) - local_38;
    fVar12 = *(float *)((int)fVar8 + 0x71c) - local_34;
    fVar13 = *(float *)((int)fVar8 + 0x720) - local_30;
    fVar11 = DAT_015b8e1c;
    if (local_4c == 1.4013e-45) {
      fVar11 = DAT_015b8e20;
    }
    if (SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar3 * fVar3) < fVar11) {
      *(undefined1 *)((int)fVar8 + 0x74c) = 1;
      FUN_00bc3130((int)fVar8 + 0x648);
      if (fVar8 == fVar1) {
        if (fVar14 == 1.4013e-45) {
          FUN_01000520(local_48);
        }
        else if (fVar14 == 2.8026e-45) {
          FUN_00fff6a0(local_48);
        }
      }
    }
    piVar7 = (int *)FUN_0067de00();
    (**(code **)(*piVar7 + 200))((void *)(piVar7), &local_38,0x43fa0000,1);
    return;
  }
  FUN_00c37e60((int)fVar8);
  FUN_00bc3170((int)fVar8 + 0x628);
  *(undefined4 *)((int)fVar8 + 0x76c) = 0;
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef DAT_015b8db4
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_015b8db4 (*(float *)GIMG(0x15b8db4))
#define DAT_016e2114 (*(undefined4 *)GIMG(0x16e2114))
#define DAT_016e2118 (*(undefined4 *)GIMG(0x16e2118))
#define DAT_016e211c (*(undefined4 *)GIMG(0x16e211c))

// FUN_0105f760 @ 0x0105f760 (SporeApp(V2).c:1967628) [frame]
#undef DAT_015b8da8
#undef DAT_015b8db4
#define DAT_015b8da8 (*(undefined4 *)GIMG(0x15b8da8))
#define DAT_015b8db4 (*(undefined4 *)GIMG(0x15b8db4))
void FUN_0105f760(int param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  ulonglong uVar12;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (DAT_015b8e24 == '\0') {
    *(undefined4 *)(param_1 + 0x718) = *(undefined4 *)(param_1 + 0x750);
    *(undefined4 *)(param_1 + 0x71c) = *(undefined4 *)(param_1 + 0x754);
    *(undefined4 *)(param_1 + 0x720) = *(undefined4 *)(param_1 + 0x758);
    return;
  }
  local_38 = param_2 * 1.5;
  uVar12 = FUN_00bc3190(param_1 + 0x648);
  uVar7 = (uint)(uVar12 >> 0x20);
  uStack_30 = uVar7 & 0x80000000;
  local_34 = 0.0;
  pfVar1 = (float *)(param_1 + 0x730);
  pfVar4 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_015b8da8,pfVar1);
  local_20 = *pfVar4;
  local_1c = pfVar4[1];
  local_18 = pfVar4[2];
  pfVar4 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_015b8d9c,pfVar1);
  local_2c = *pfVar4;
  local_28 = pfVar4[1];
  local_24 = pfVar4[2];
  pfVar4 = (float *)FUN_0059aed0(&local_10,&DAT_015b8db4,pfVar1);
  fVar8 = (float10)(float)((-(float10)(longlong)(((ulonglong)uVar7 & 0x80000000) << 0x20) +
                           (float10)(uVar12 & 0x7fffffffffffffff)) * (float10)0.001);
  fVar11 = pfVar4[1];
  fVar2 = pfVar4[2];
  fVar9 = (float10)fsin((float10)0.23 * fVar8);
  fVar3 = (float)((float10)param_2 * (float10)0.75 * fVar9);
  fVar9 = (float10)fsin((float10)0.61 * fVar8);
  fVar10 = (float10)local_38;
  local_38 = (float)(fVar9 * fVar10);
  fVar8 = (float10)fsin(fVar8 * (float10)1.01);
  local_34 = (float)(fVar8 * fVar10);
  local_c = local_28 * local_38;
  local_8 = local_24 * local_38;
  local_18 = local_18 * local_34;
  *(float *)(param_1 + 0x718) =
       *(float *)(param_1 + 0x750) + local_20 * local_34 + local_2c * local_38 + *pfVar4 * fVar3;
  *(float *)(param_1 + 0x71c) =
       *(float *)(param_1 + 0x754) + local_1c * local_34 + local_c + fVar11 * fVar3;
  *(float *)(param_1 + 0x720) = *(float *)(param_1 + 0x758) + local_18 + local_8 + fVar2 * fVar3;
  iVar5 = FUN_01021080();
  if ((iVar5 == 2) || (iVar5 == 1)) {
    local_34 = (float)param_3;
    if (param_3 < 0) {
      local_34 = local_34 + 4.2949673e+09;
    }
    local_34 = local_34 * 0.002;
    local_38 = 1.0;
    pfVar4 = &local_34;
    if (1.0 <= local_34) {
      pfVar4 = &local_38;
    }
    pfVar6 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_015b8da8,pfVar1);
    fVar11 = pfVar6[1] * DAT_015b8db8 + pfVar6[2] * DAT_015b8dbc + *pfVar6 * DAT_015b8db4;
    local_2c = *pfVar6 - DAT_015b8db4 * fVar11;
    local_24 = pfVar6[2] - DAT_015b8dbc * fVar11;
    local_28 = pfVar6[1] - DAT_015b8db8 * fVar11;
    fVar11 = 1.0 / SQRT(local_28 * local_28 + local_24 * local_24 + local_2c * local_2c);
    local_2c = fVar11 * local_2c;
    local_28 = local_28 * fVar11;
    local_24 = local_24 * fVar11;
    local_20 = local_2c;
    local_1c = local_28;
    local_18 = local_24;
    pfVar6 = FUN_0069b600(&local_10,&local_2c,&DAT_015b8db4);
    local_10 = *pfVar6;
    local_4 = 1.0 / SQRT(local_10 * local_10 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] +
                         pfVar6[3] * pfVar6[3]);
    local_c = local_4 * pfVar6[1];
    local_10 = local_10 * local_4;
    local_8 = pfVar6[2] * local_4;
    local_4 = pfVar6[3] * local_4;
    pfVar4 = FUN_005b2500(&local_20,pfVar1,&local_10,*pfVar4);
    fVar11 = pfVar4[1];
    fVar2 = pfVar4[2];
    fVar3 = pfVar4[3];
    *pfVar1 = *pfVar4;
    *(float *)(param_1 + 0x734) = fVar11;
    *(float *)(param_1 + 0x738) = fVar2;
    *(float *)(param_1 + 0x73c) = fVar3;
  }
  return;
}
#undef local_38
#undef local_34
#undef uStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015b8da8
#undef DAT_015b8db4
#define DAT_015b8da8 (*(float *)GIMG(0x15b8da8))
#define DAT_015b8db4 (*(float *)GIMG(0x15b8db4))

// FUN_0105fbc0 @ 0x0105fbc0 (SporeApp(V2).c:1967743) [code_label, frame, vcall_this]
float * FUN_0105fbc0(float *param_1, int param_2)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *this;
  char *pcVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  float fVar9;
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  *param_1 = *(float *)(param_2 + 0x750);
  param_1[1] = *(float *)(param_2 + 0x754);
  fVar2 = *(float *)(param_2 + 0x758);
  param_1[2] = fVar2;
  if ((*(int *)(param_2 + 0x714) != 0) && (*(char *)(param_2 + 0x690) == '\0')) {
    fVar3 = *param_1 - *(float *)(param_2 + 0x718);
    pfVar1 = (float *)(param_2 + 0x718);
    fVar4 = param_1[1] - *(float *)(param_2 + 0x71c);
    fVar2 = fVar2 - *(float *)(param_2 + 0x720);
    local_88 = SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3);
    if (local_88 <= 1.0) {
      return param_1;
    }
    this = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    piVar8 = *(int **)(pcVar5 + 4);
    if (piVar8 != *(int **)(pcVar5 + 8)) {
      do {
        if ((*piVar8 != param_2) &&
           (pfVar6 = (float *)(**(code **)(*(int *)(*piVar8 + 0x34) + 0x2c))((void *)(*piVar8 + 0x34)),
           0.0 < (param_1[2] - *(float *)(param_2 + 0x720)) *
                 (pfVar6[2] - *(float *)(param_2 + 0x720)) +
                 (param_1[1] - *(float *)(param_2 + 0x71c)) *
                 (pfVar6[1] - *(float *)(param_2 + 0x71c)) +
                 (*param_1 - *pfVar1) * (*pfVar6 - *pfVar1))) {
          FUN_00698e00(&fStack_b0,pfVar6,pfVar1,param_1);
          fVar2 = *pfVar1;
          fStack_6c = pfVar6[2];
          fStack_84 = pfVar6[1];
          fStack_70 = *pfVar6;
          fVar3 = SQRT(fVar2 * fVar2 +
                       *(float *)(param_2 + 0x71c) * *(float *)(param_2 + 0x71c) +
                       *(float *)(param_2 + 0x720) * *(float *)(param_2 + 0x720));
          fStack_68 = 1.0 / SQRT(fStack_b0 * fStack_b0 +
                                 fStack_ac * fStack_ac + fStack_a8 * fStack_a8 + 1e-08);
          fStack_74 = fStack_a8 * fStack_68 * fVar3 - fStack_6c;
          fStack_78 = fStack_ac * fStack_68 * fVar3 - fStack_84;
          fStack_7c = fStack_68 * fStack_b0 * fVar3 - fStack_70;
          if (SQRT(fStack_7c * fStack_7c + fStack_78 * fStack_78 + fStack_74 * fStack_74) <
              DAT_015b8e28) {
            fStack_a4 = *param_1;
            fStack_bc = fStack_a4 - fStack_70;
            fVar3 = param_1[1];
            fStack_b8 = fVar3 - fStack_84;
            fVar4 = param_1[2];
            fStack_b4 = fVar4 - fStack_6c;
            if (fStack_b4 * fStack_b4 + fStack_b8 * fStack_b8 + fStack_bc * fStack_bc <
                1.5258789e-05) {
              fStack_bc = fStack_a4 - fVar2;
              fStack_b8 = fVar3 - *(float *)(param_2 + 0x71c);
              fStack_b4 = fVar4 - *(float *)(param_2 + 0x720);
            }
            fStack_a0 = fStack_7c;
            fStack_9c = fStack_78;
            fStack_98 = fStack_74;
            pfVar7 = FUN_00449c20(afStack_30,&fStack_bc);
            fVar9 = fStack_9c * pfVar7[1] + fStack_98 * pfVar7[2] + *pfVar7 * fStack_a0;
            fStack_94 = fStack_a0 - *pfVar7 * fVar9;
            fStack_90 = fStack_9c - pfVar7[1] * fVar9;
            fStack_8c = fStack_98 - pfVar7[2] * fVar9;
            pfVar6 = FUN_00436ce0(afStack_18,pfVar6);
            fVar9 = fStack_90 * pfVar6[1] + fStack_8c * pfVar6[2] + *pfVar6 * fStack_94;
            fStack_60 = fStack_94 - *pfVar6 * fVar9;
            fStack_5c = fStack_90 - pfVar6[1] * fVar9;
            fStack_58 = fStack_8c - pfVar6[2] * fVar9;
            FUN_00449c20(&fStack_48,&fStack_60);
            fStack_54 = (fStack_48 * DAT_015b8e28 + fStack_70) - fVar2;
            fStack_64 = *(float *)(param_2 + 0x71c);
            fStack_50 = (fStack_44 * DAT_015b8e28 + fStack_84) - fStack_64;
            fStack_80 = *(float *)(param_2 + 0x720);
            fStack_4c = (fStack_40 * DAT_015b8e28 + fStack_6c) - fStack_80;
            pfVar6 = FUN_00449c20(afStack_24,&fStack_54);
            fStack_3c = local_88 * *pfVar6 + fVar2;
            fStack_38 = pfVar6[1] * local_88 + fStack_64;
            fStack_34 = pfVar6[2] * local_88 + fStack_80;
            fVar4 = SQRT(fStack_a4 * fStack_a4 + fVar3 * fVar3 + fVar4 * fVar4);
            pfVar6 = FUN_00436ce0(afStack_c,&fStack_3c);
            fVar2 = pfVar6[1];
            fVar3 = pfVar6[2];
            *param_1 = fVar4 * *pfVar6;
            param_1[1] = fVar2 * fVar4;
            param_1[2] = fVar3 * fVar4;
          }
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(pcVar5 + 8));
    }
    return param_1;
  }
  return param_1;
}
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef local_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef afStack_24
#undef afStack_18
#undef afStack_c

// FUN_01060150 @ 0x01060150 (SporeApp(V2).c:1967890) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016e2114 (*(float *)GIMG(0x16e2114))
#define DAT_016e2118 (*(float *)GIMG(0x16e2118))
#define DAT_016e211c (*(float *)GIMG(0x16e211c))
void FUN_01060150_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x480);
  extern uint LAB_00accbb0();
  extern uint LAB_00acdff0();
  extern uint LAB_00ad48b0();
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float *pfVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int *piVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float *pfVar25;
  undefined4 uVar26;
  uint uVar27;
  undefined4 uVar28;
  int **ppiVar29;
#define piStack_47c GHIDRA_FVAR(int *, 0x47c)
#define local_470 GHIDRA_FVAR(float, 0x470)
#define piStack_46c GHIDRA_FVAR(int *, 0x46c)
#define fStack_460 GHIDRA_FVAR(float, 0x460)
#define fStack_45c GHIDRA_FVAR(float, 0x45c)
#define fStack_458 GHIDRA_FVAR(float, 0x458)
#define fStack_454 GHIDRA_FVAR(float, 0x454)
#define fStack_450 GHIDRA_FVAR(float, 0x450)
#define fStack_44c GHIDRA_FVAR(float, 0x44c)
#define fStack_448 GHIDRA_FVAR(float, 0x448)
#define fStack_444 GHIDRA_FVAR(float, 0x444)
#define fStack_440 GHIDRA_FVAR(float, 0x440)
#define fStack_43c GHIDRA_FVAR(float, 0x43c)
#define fStack_438 GHIDRA_FVAR(float, 0x438)
#define local_434 GHIDRA_FVAR(float, 0x434)
#define fStack_430 GHIDRA_FVAR(float, 0x430)
#define fStack_42c GHIDRA_FVAR(float, 0x42c)
#define fStack_428 GHIDRA_FVAR(float, 0x428)
#define fStack_424 GHIDRA_FVAR(float, 0x424)
#define fStack_420 GHIDRA_FVAR(float, 0x420)
#define fStack_41c GHIDRA_FVAR(float, 0x41c)
#define local_418 GHIDRA_FVAR(int *, 0x418)
#define local_414 GHIDRA_FVAR(int *, 0x414)
#define local_400 GHIDRA_FARR(int, [256], 0x400)
  
  iVar4 = FUN_00b3d350();
  pfVar1 = (float *)((int)param_1 + 0x718);
  fVar13 = FUN_00b7ef70(iVar4,pfVar1);
  local_434 = (float)fVar13;
  iVar4 = FUN_00c37360();
  fVar13 = SP_cTerrainStateMgr_GetDeadTerrainType(iVar4);
  fVar14 = FUN_00c3be10((int)param_1);
  fVar2 = (float)fVar14;
  if (SQRT((float10)*pfVar1 * (float10)*pfVar1 +
           (float10)*(float *)((int)param_1 + 0x71c) * (float10)*(float *)((int)param_1 + 0x71c) +
           (float10)*(float *)((int)param_1 + 0x720) * (float10)*(float *)((int)param_1 + 0x720)) <=
      fVar14 + (float10)local_434) {
    pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    fStack_440 = pfVar5[1];
    fStack_43c = pfVar5[2];
    fStack_454 = *pfVar1;
    fStack_444 = *pfVar5;
    fStack_450 = fStack_454 - fStack_444;
    fStack_44c = *(float *)((int)param_1 + 0x71c) - fStack_440;
    fVar23 = *(float *)((int)param_1 + 0x720) - fStack_43c;
    fVar16 = 1.0 / SQRT(fStack_454 * fStack_454 +
                        *(float *)((int)param_1 + 0x71c) * *(float *)((int)param_1 + 0x71c) +
                        *(float *)((int)param_1 + 0x720) * *(float *)((int)param_1 + 0x720));
    fVar19 = *(float *)((int)param_1 + 0x71c) * fVar16;
    fVar21 = *(float *)((int)param_1 + 0x720) * fVar16;
    fVar15 = fStack_450 * fStack_450 + fVar23 * fVar23 + fStack_44c * fStack_44c;
    if (fVar15 <= 1.5258789e-05) {
      fStack_450 = -(fStack_454 * fVar16);
      fStack_44c = -fVar19;
      fStack_448 = -fVar21;
    }
    else {
      fStack_448 = 1.0 / SQRT(fVar15);
      fStack_450 = fStack_448 * fStack_450;
      fStack_44c = fStack_448 * fStack_44c;
      fStack_448 = fStack_448 * fVar23;
    }
    fVar15 = fVar2 * 2.0;
    fStack_424 = fStack_450;
    fStack_420 = fStack_44c;
    fStack_41c = fStack_448;
    pfVar5 = &fStack_424;
    pfVar11 = &fStack_460;
    pfVar25 = &fStack_430;
    fStack_460 = (fStack_444 - fStack_454 * fVar16 * fVar2) - fStack_450 * fVar15;
    fStack_45c = (fStack_440 - fVar19 * fVar2) - fStack_44c * fVar15;
    fStack_458 = (fStack_43c - fVar21 * fVar2) - fStack_448 * fVar15;
    pvVar6 = (void *)FUN_00b3d350();
    FUN_00b82060(pvVar6,pfVar25,pfVar11,pfVar5);
    if (((fStack_430 == DAT_016e2114) && (fStack_42c == DAT_016e2118)) &&
       (fStack_428 == DAT_016e211c)) {
      fStack_454 = *pfVar1;
      pfVar5 = &fStack_450;
      fVar16 = 1.0 / SQRT(fStack_454 * fStack_454 +
                          *(float *)((int)param_1 + 0x71c) * *(float *)((int)param_1 + 0x71c) +
                          *(float *)((int)param_1 + 0x720) * *(float *)((int)param_1 + 0x720));
      fStack_444 = fStack_454 * fVar16 * fVar2;
      fStack_440 = fVar16 * *(float *)((int)param_1 + 0x71c) * fVar2;
      fStack_43c = fVar16 * *(float *)((int)param_1 + 0x720) * fVar2;
      pfVar11 = pfVar1;
      pvVar6 = (void *)FUN_00b3d350();
      pfVar5 = (float *)FUN_00b81630(pvVar6,pfVar5,pfVar11);
      fVar16 = pfVar5[2];
      fVar15 = pfVar5[1];
      *pfVar1 = fStack_444 + *pfVar5;
      *(float *)((int)param_1 + 0x71c) = fVar15 + fStack_440;
      *(float *)((int)param_1 + 0x720) = fVar16 + fStack_43c;
    }
    else {
      pfVar5 = &fStack_430;
      pfVar11 = &fStack_444;
      pvVar6 = (void *)FUN_00b3d350();
      FUN_00b7e3b0(pvVar6,pfVar11,pfVar5);
      FUN_0105c9d0(param_1,&DAT_016e2114,&fStack_444,1);
      uVar28 = 0;
      pfVar5 = &fStack_424;
      uVar26 = 8;
      *pfVar1 = fStack_444 * fVar2 + fStack_430;
      *(float *)((int)param_1 + 0x71c) = fStack_440 * fVar2 + fStack_42c;
      *(float *)((int)param_1 + 0x720) = fStack_43c * fVar2 + fStack_428;
      iVar4 = *(int *)((int)param_1 + 0x508);
      uVar24 = 0;
      iVar7 = FUN_00c37360();
      fVar14 = FUN_0097ef00(iVar7);
      (**(code **)(iVar4 + 0x18))((float)fVar14,uVar24,uVar26,pfVar5,uVar28);
    }
  }
  local_418 = local_400;
  ppiVar29 = &local_418;
  uVar27 = 0x19;
  pfVar5 = pfVar1;
  fVar16 = fVar2;
  local_414 = local_418;
  pvVar6 = (void *)FUN_00b3d3c0();
  FUN_00b7a1d0(pvVar6,pfVar5,fVar16,uVar27,ppiVar29);
  piVar12 = local_418;
  if (local_418 != local_414) {
    do {
      if ((*(byte *)(*piVar12 + 0x34) & 1) == 0) {
        FUN_0105dc60(param_1,*piVar12);
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != local_414);
  }
  bVar3 = FUN_006a25a0(DAT_015fd918,0x149a7260);
  if (bVar3) {
    pvVar6 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    piVar12 = *(int **)(pcVar8 + 4);
    if (piVar12 != *(int **)(pcVar8 + 8)) {
      do {
        pvVar6 = (void *)*piVar12;
        if (pvVar6 != param_1) {
          pfVar5 = (float *)(**(code **)(*(int *)((int)pvVar6 + 0x34) + 0x2c))((void *)((int)pvVar6 + 0x34));
          fVar16 = *(float *)((int)param_1 + 0x71c) - pfVar5[1];
          fVar15 = *(float *)((int)param_1 + 0x720) - pfVar5[2];
          fVar16 = SQRT(fVar16 * fVar16 +
                        fVar15 * fVar15 + (*pfVar1 - *pfVar5) * (*pfVar1 - *pfVar5));
          fVar14 = FUN_00c3be10((int)pvVar6);
          fStack_438 = (float)(fVar14 + (float10)fVar2);
          if ((float10)fVar16 < fVar14 + (float10)fVar2) {
            fVar16 = fStack_438 - fVar16;
            pfVar5 = (float *)(**(code **)(*(int *)((int)pvVar6 + 0x34) + 0x2c))((void *)((int)pvVar6 + 0x34));
            fStack_460 = *pfVar1 - *pfVar5;
            fStack_45c = *(float *)((int)param_1 + 0x71c) - pfVar5[1];
            fStack_458 = *(float *)((int)param_1 + 0x720) - pfVar5[2];
            fStack_450 = fStack_460 * fVar16;
            fStack_44c = fStack_45c * fVar16;
            fStack_448 = fStack_458 * fVar16;
            FUN_0105c9d0(param_1,&fStack_450,&fStack_460,10);
          }
        }
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(pcVar8 + 8));
    }
  }
  iVar4 = FUN_010212a0();
  fStack_438 = (float)FUN_00b8dab0(iVar4);
  if (((1 < (int)fStack_438) && ((float)fVar13 < fVar2 + 10.0)) &&
     (SQRT(*pfVar1 * *pfVar1 + *(float *)((int)param_1 + 0x71c) * *(float *)((int)param_1 + 0x71c) +
           *(float *)((int)param_1 + 0x720) * *(float *)((int)param_1 + 0x720)) - local_434 <
      fVar2 + 10.0)) {
    piStack_47c = (int *)0x7f7fffff;
    piStack_46c = (int *)0x0;
    pvVar6 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    piVar12 = *(int **)(pcVar8 + 4);
    if (piVar12 != *(int **)(pcVar8 + 8)) {
      do {
        piVar9 = (int *)*piVar12;
        pfVar5 = (float *)(**(code **)(piVar9[0x48] + 0x2c))((void *)(piVar9 + 0x48));
        fVar15 = pfVar5[2] - *(float *)((int)param_1 + 0x720);
        fVar16 = pfVar5[1] - *(float *)((int)param_1 + 0x71c);
        fVar16 = (*pfVar5 - *pfVar1) * (*pfVar5 - *pfVar1) + fVar15 * fVar15 + fVar16 * fVar16;
        if (fVar16 < ghidra_p2f((void *)(piStack_47c))) {
          piStack_47c = (int *)ghidra_f2p(fVar16);
          piStack_46c = piVar9;
        }
        piVar12 = piVar12 + 1;
      } while (piVar12 != *(int **)(pcVar8 + 8));
      if (piStack_46c != (int *)0x0) {
        iVar4 = (**(code **)(*piStack_46c + 0xac))((void *)(piStack_46c));
        if (((*(uint *)(iVar4 + 0x84) & 0x10) == 0) || ((*(uint *)(iVar4 + 0x84) & 0x20) != 0)) {
          FUN_0105d790(param_1,(int *)(iVar4 + 0x34),4);
        }
        piVar9 = (int *)(**(code **)(*piStack_46c + 0xbc))((void *)(piStack_46c));
        piVar12 = (int *)*piVar9;
        if (piVar12 != (int *)piVar9[1]) {
          do {
            uVar27 = *(uint *)(*piVar12 + 0x84);
            if (((uVar27 & 0x10) == 0) || ((uVar27 & 0x20) != 0)) {
              FUN_0105d790(param_1,(int *)(*piVar12 + 0x34),5);
            }
            piVar12 = piVar12 + 1;
          } while (piVar12 != (int *)piVar9[1]);
        }
      }
    }
  }
  if (2 < (int)fStack_438) {
    puVar10 = FUN_00bcebc0();
    if (((float)fVar13 < (float)puVar10[2] + fVar2) &&
       (SQRT(*pfVar1 * *pfVar1 + *(float *)((int)param_1 + 0x71c) * *(float *)((int)param_1 + 0x71c)
             + *(float *)((int)param_1 + 0x720) * *(float *)((int)param_1 + 0x720)) - local_434 <
        (float)puVar10[2] + fVar2)) {
      local_470 = 3.4028235e+38;
      piStack_47c = (int *)0x0;
      pvVar6 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                           );
      piVar12 = *(int **)(pcVar8 + 4);
      if (piVar12 != *(int **)(pcVar8 + 8)) {
        do {
          piVar9 = (int *)*piVar12;
          pfVar5 = (float *)(**(code **)(piVar9[0x48] + 0x2c))((void *)(piVar9 + 0x48));
          fVar15 = pfVar5[2] - *(float *)((int)param_1 + 0x720);
          fVar16 = pfVar5[1] - *(float *)((int)param_1 + 0x71c);
          fVar16 = (*pfVar5 - *pfVar1) * (*pfVar5 - *pfVar1) + fVar15 * fVar15 + fVar16 * fVar16;
          if (fVar16 < local_470) {
            piStack_47c = piVar9;
            local_470 = fVar16;
          }
          piVar12 = piVar12 + 1;
        } while (piVar12 != *(int **)(pcVar8 + 8));
        if (piStack_47c != (int *)0x0) {
          iVar4 = (**(code **)(*piStack_47c + 0x6c))((void *)(piStack_47c));
          if (((*(uint *)(iVar4 + 0x84) & 0x10) == 0) || ((*(uint *)(iVar4 + 0x84) & 0x20) != 0)) {
            iVar7 = (**(code **)(*(int *)(iVar4 + 0x34) + 0x68))((void *)(iVar4 + 0x34));
            fVar16 = *(float *)(iVar7 + 0x14);
            fVar15 = SQRT(*(float *)((int)param_1 + 0x71c) * *(float *)((int)param_1 + 0x71c) +
                          *pfVar1 * *pfVar1 +
                          *(float *)((int)param_1 + 0x720) * *(float *)((int)param_1 + 0x720)) -
                     local_434;
            if (fVar15 < fVar16) {
              fStack_438 = *(float *)(iVar4 + 600);
              fVar19 = *(float *)(iVar4 + 0x25c);
              fVar17 = (fVar19 + fStack_438) * 0.5;
              pfVar5 = (float *)(**(code **)(piStack_47c[0x48] + 0x2c))((void *)(piStack_47c + 0x48));
              pfVar11 = (float *)(**(code **)(piStack_47c[0x48] + 0x2c))((void *)(piStack_47c + 0x48));
              fVar21 = *pfVar11;
              fVar22 = *(float *)((int)param_1 + 0x720) - pfVar5[2];
              fVar20 = *(float *)((int)param_1 + 0x71c) - pfVar5[1];
              fVar23 = 1.0 / SQRT(fVar21 * fVar21 + pfVar11[1] * pfVar11[1] +
                                  pfVar11[2] * pfVar11[2]);
              fStack_454 = *pfVar1;
              fVar18 = (fStack_454 - *pfVar5) * fVar23 * fVar21 + fVar22 * fVar23 * pfVar11[2] +
                       fVar20 * fVar23 * pfVar11[1];
              fVar22 = fVar22 - fVar18 * fVar23 * pfVar11[2];
              fVar20 = fVar20 - fVar18 * fVar23 * pfVar11[1];
              fVar18 = (fStack_454 - *pfVar5) - fVar18 * fVar23 * fVar21;
              fVar23 = fVar18 * fVar18 + fVar22 * fVar22 + fVar20 * fVar20;
              fVar21 = SQRT(fVar23);
              if (ABS(fVar21 - fVar17) < (fVar19 - fVar17) + fVar2) {
                if (fVar21 <= fVar17) {
                  fVar19 = fVar21 - fStack_438;
                }
                else {
                  fVar19 = fVar19 - fVar21;
                }
                fVar16 = fVar16 - fVar15;
                if (fVar19 <= fVar16) {
                  fStack_450 = 1.0 / SQRT(fVar23 + 1e-08);
                  fStack_44c = fVar20 * fStack_450;
                  fStack_448 = fVar22 * fStack_450;
                  fStack_450 = fStack_450 * fVar18;
                  if (fVar21 <= fVar17) {
                    fStack_450 = -fStack_450;
                    fStack_44c = -fStack_44c;
                    fStack_448 = -fStack_448;
                  }
                  fStack_460 = fVar19 * fStack_450;
                  fStack_45c = fStack_44c * fVar19;
                  fStack_458 = fStack_448 * fVar19;
                  FUN_0105c9d0(param_1,&fStack_460,&fStack_450,6);
                }
                else {
                  fStack_458 = 1.0 / SQRT(fStack_454 * fStack_454 +
                                          *(float *)((int)param_1 + 0x71c) *
                                          *(float *)((int)param_1 + 0x71c) +
                                          *(float *)((int)param_1 + 0x720) *
                                          *(float *)((int)param_1 + 0x720));
                  fStack_45c = fStack_458 * *(float *)((int)param_1 + 0x71c);
                  fStack_460 = fStack_454 * fStack_458;
                  fStack_458 = fStack_458 * *(float *)((int)param_1 + 0x720);
                  fStack_450 = fVar16 * fStack_460;
                  fStack_44c = fStack_45c * fVar16;
                  fStack_448 = fStack_458 * fVar16;
                  FUN_0105c9d0(param_1,&fStack_450,&fStack_460,6);
                }
              }
            }
          }
          piVar9 = (int *)FUN_00c8e810((int)piStack_47c);
          piVar12 = (int *)*piVar9;
          if (piVar12 != (int *)piVar9[1]) {
            do {
              uVar27 = *(uint *)(*piVar12 + 0x84);
              if (((uVar27 & 0x10) == 0) || ((uVar27 & 0x20) != 0)) {
                FUN_0105d790(param_1,(int *)(*piVar12 + 0x34),7);
              }
              piVar12 = piVar12 + 1;
            } while (piVar12 != (int *)piVar9[1]);
          }
          piVar9 = (int *)FUN_00bd8130((int)piStack_47c);
          piVar12 = (int *)*piVar9;
          if (piVar12 != (int *)piVar9[1]) {
            do {
              uVar27 = *(uint *)(*piVar12 + 0xc0);
              if (((uVar27 & 0x10) == 0) || ((uVar27 & 0x20) != 0)) {
                FUN_0105d790(param_1,(int *)(*piVar12 + 0x70),8);
              }
              piVar12 = piVar12 + 1;
            } while (piVar12 != (int *)piVar9[1]);
          }
        }
      }
    }
    bVar3 = FUN_006a25a0(DAT_015fd918,0x149a7260);
    if (bVar3) {
      pvVar6 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8
                           );
      piVar12 = *(int **)(pcVar8 + 4);
      if (piVar12 != *(int **)(pcVar8 + 8)) {
        do {
          uVar27 = *(uint *)(*piVar12 + 0x84);
          if (((uVar27 & 0x10) == 0) || ((uVar27 & 0x20) != 0)) {
            FUN_0105d790(param_1,(int *)(*piVar12 + 0x34),9);
          }
          piVar12 = piVar12 + 1;
        } while (piVar12 != *(int **)(pcVar8 + 8));
      }
    }
  }
  if ((local_418 != (int *)0x0) && (local_418[-1] != 0)) {
    FUN_00f47380((int)local_418);
  }
  return;
}
#undef piStack_47c
#undef local_470
#undef piStack_46c
#undef fStack_460
#undef fStack_45c
#undef fStack_458
#undef fStack_454
#undef fStack_450
#undef fStack_44c
#undef fStack_448
#undef fStack_444
#undef fStack_440
#undef fStack_43c
#undef fStack_438
#undef local_434
#undef fStack_430
#undef fStack_42c
#undef fStack_428
#undef fStack_424
#undef fStack_420
#undef fStack_41c
#undef local_418
#undef local_414
#undef local_400
#undef DAT_015fd918
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016e2114 (*(undefined4 *)GIMG(0x16e2114))
#define DAT_016e2118 (*(undefined4 *)GIMG(0x16e2118))
#define DAT_016e211c (*(undefined4 *)GIMG(0x16e211c))

// FUN_01060df0 @ 0x01060df0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_a8 = (int *)ABS(fStack_88 * fVar19 * fVar17 + */
void FUN_01060df0_ghidra(int param_1, double param_2_)
{
  ghidra_unimplemented("FUN_01060df0_ghidra");
}
#if 0
  bool bVar1;
  char cVar2;
  void *pvVar3;
  char *pcVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  undefined *puVar9;
  int **ppiVar10;
  uint uVar11;
  void *pvVar12;
  float10 fVar13;
  float10 fVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  ulonglong uVar22;
  float *pfVar23;
  int *local_a8;
  int *local_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  int local_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int *local_74;
  int *local_70;
  int *piStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float afStack_5c [2];
  char cStack_51;
  undefined4 local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_8c = FUN_00c37360();
  if (*(int *)(param_1 + 0x14) == 0) {
    pvVar12 = (void *)0x0;
  }
  else {
    pvVar12 = (void *)(*(int *)(param_1 + 0x14) + -0x34);
  }
  if (*(char *)((int)pvVar12 + 0x691) != '\0') {
    return;
  }
  fVar13 = SP_cTerrainStateMgr_GetDeadTerrainType(local_8c);
  local_90 = (float)fVar13;
  if ((*(int *)((int)pvVar12 + 0x714) == 0) && (local_90 < DAT_015b8e44)) {
    local_70 = (int *)0x7f7fffff;
    local_a4 = (int *)0x0;
    pvVar3 = (void *)FUN_00b3d300();
    pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    pfVar7 = *(float **)(pcVar4 + 4);
    local_a8 = (int *)(pcVar4 + 4);
    if (pfVar7 != *(float **)(pcVar4 + 8)) {
      do {
        local_74 = (int *)*pfVar7;
        pfVar5 = (float *)(**(code **)(*(int *)((int)pvVar12 + 0x34) + 0x2c))();
        pfVar6 = (float *)(**(code **)(local_74[0x48] + 0x2c))();
        piVar15 = (int *)((pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                          (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                         (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5));
        if ((float)piVar15 < (float)local_70) {
          local_a4 = local_74;
          local_70 = piVar15;
        }
        piVar15 = local_a4;
        pfVar7 = pfVar7 + 1;
      } while (pfVar7 != (float *)local_a8[1]);
      if (local_a4 != (int *)0x0) {
        pfVar7 = (float *)(**(code **)(*(int *)((int)pvVar12 + 0x34) + 0x2c))();
        pfVar5 = (float *)(**(code **)(piVar15[0x48] + 0x2c))();
        local_a8 = (int *)SQRT((pfVar5[2] - pfVar7[2]) * (pfVar5[2] - pfVar7[2]) +
                               (pfVar5[1] - pfVar7[1]) * (pfVar5[1] - pfVar7[1]) +
                               (*pfVar5 - *pfVar7) * (*pfVar5 - *pfVar7));
        iVar8 = (**(code **)(*piVar15 + 0x6c))();
        if ((float)local_a8 < DAT_015b8e40 * *(float *)(iVar8 + 0x25c)) {
          piStack_6c = (int *)((DAT_015b8e40 - (float)local_a8 / *(float *)(iVar8 + 0x25c)) /
                              (DAT_015b8e40 - 1.0));
          local_a4 = (int *)0x0;
          local_a8 = (int *)0x3f800000;
          if ((float)piStack_6c <= 0.0) {
            piStack_6c = (int *)0x0;
          }
          if (1.0 <= (float)piStack_6c) {
            piStack_6c = (int *)0x3f800000;
          }
          local_90 = (DAT_015b8e44 - local_90) * (float)piStack_6c + local_90;
        }
      }
    }
  }
  fVar13 = FUN_00c38900((int)pvVar12);
  local_74 = (int *)(float)fVar13;
  fVar13 = FUN_00c38840((int)pvVar12);
  local_70 = (int *)(float)fVar13;
  iVar8 = FUN_00b3d380();
  if ((*(byte *)(iVar8 + 0x48) & 1) != 0) {
    iVar8 = FUN_00b3d4d0();
    if ((*(int *)(iVar8 + 0x2c) != 1) && (*(int *)(iVar8 + 0x2c) != 2)) {
      fStack_4c = *(float *)((int)pvVar12 + 0x718);
      pfVar7 = (float *)((int)pvVar12 + 0x718);
      fStack_48 = *(float *)((int)pvVar12 + 0x71c);
      pfVar5 = (float *)((int)pvVar12 + 0x750);
      fStack_44 = *(float *)((int)pvVar12 + 0x720);
      FUN_0105c7e0((int)pvVar12,pfVar5,local_90);
      afStack_5c[0] = 0.3;
      afStack_5c[1] = 0.0;
      if (*pfVar7 * *pfVar7 + *(float *)((int)pvVar12 + 0x71c) * *(float *)((int)pvVar12 + 0x71c) +
          *(float *)((int)pvVar12 + 0x720) * *(float *)((int)pvVar12 + 0x720) <=
          *pfVar5 * *pfVar5 + *(float *)((int)pvVar12 + 0x754) * *(float *)((int)pvVar12 + 0x754) +
          *(float *)((int)pvVar12 + 0x758) * *(float *)((int)pvVar12 + 0x758)) {
        fVar13 = rw_audio_core_System_GetSampleRate(local_8c);
      }
      else {
        fVar13 = FUN_00c37450(local_8c);
      }
      fVar17 = *pfVar7;
      afStack_5c[0] = (float)fVar13;
      local_a4 = *(int **)((int)pvVar12 + 0x71c);
      local_90 = *(float *)((int)pvVar12 + 0x720);
      fVar19 = 1.0 / SQRT(local_90 * local_90 + (float)local_a4 * (float)local_a4 + fVar17 * fVar17)
      ;
      fStack_80 = *(float *)((int)pvVar12 + 0x72c) + *(float *)((int)pvVar12 + 0x620);
      fStack_84 = *(float *)((int)pvVar12 + 0x728) + *(float *)((int)pvVar12 + 0x61c);
      fStack_88 = *(float *)((int)pvVar12 + 0x724) + *(float *)((int)pvVar12 + 0x618);
      local_a8 = (int *)ABS(fStack_88 * fVar19 * fVar17 +
                            fStack_84 * fVar19 * (float)local_a4 + fStack_80 * fVar19 * local_90);
      fVar17 = (float)(int)param_2;
      fStack_34 = fStack_88 * (float)local_a8;
      fStack_30 = fStack_84 * (float)local_a8;
      fStack_2c = fStack_80 * (float)local_a8;
      fStack_a0 = fStack_88 - fStack_34;
      fStack_9c = fStack_84 - fStack_30;
      fStack_98 = fStack_80 - fStack_2c;
      if ((int)param_2 < 0) {
        fVar17 = fVar17 + 4.2949673e+09;
      }
      FUN_01042aa0(pfVar7,&fStack_34,pfVar5,&DAT_016e2114,afStack_5c,(float)local_70,(float)local_74
                   ,fVar17);
      *(float *)((int)pvVar12 + 0x724) = (fStack_a0 + fStack_34) - *(float *)((int)pvVar12 + 0x618);
      *(float *)((int)pvVar12 + 0x728) = (fStack_9c + fStack_30) - *(float *)((int)pvVar12 + 0x61c);
      *(float *)((int)pvVar12 + 0x72c) = (fStack_98 + fStack_2c) - *(float *)((int)pvVar12 + 0x620);
      FUN_0105c8d0((int)pvVar12);
      local_a4 = (int *)SQRT(*pfVar7 * *pfVar7 +
                             *(float *)((int)pvVar12 + 0x71c) * *(float *)((int)pvVar12 + 0x71c) +
                             *(float *)((int)pvVar12 + 0x720) * *(float *)((int)pvVar12 + 0x720));
      local_a8 = (int *)(1.0 / SQRT(fStack_4c * fStack_4c +
                                    fStack_48 * fStack_48 + fStack_44 * fStack_44));
      *pfVar7 = (float)local_a4 * (float)local_a8 * fStack_4c;
      *(float *)((int)pvVar12 + 0x71c) = (float)local_a8 * fStack_48 * (float)local_a4;
      *(float *)((int)pvVar12 + 0x720) = (float)local_a8 * fStack_44 * (float)local_a4;
      (**(code **)(*(int *)((int)pvVar12 + 0x34) + 0x38))(pfVar7);
      return;
    }
  }
  fStack_4c = *(float *)((int)pvVar12 + 0x718);
  fStack_a0 = *(float *)((int)pvVar12 + 0x724);
  fStack_9c = *(float *)((int)pvVar12 + 0x728);
  pfVar7 = (float *)((int)pvVar12 + 0x718);
  fStack_48 = *(float *)((int)pvVar12 + 0x71c);
  fStack_44 = *(float *)((int)pvVar12 + 0x720);
  fStack_98 = *(float *)((int)pvVar12 + 0x72c);
  if (*(char *)((int)pvVar12 + 0x688) != '\0') {
    local_a4 = (int *)(fStack_98 * fStack_98 + fStack_9c * fStack_9c + fStack_a0 * fStack_a0);
    if (1.5258789e-05 < (float)local_a4) {
      fVar13 = FUN_00c38900((int)pvVar12);
      local_a8 = (int *)(float)fVar13;
      fVar13 = FUN_00c37440(local_8c);
      fVar14 = (float10)(float)local_a4;
      local_a4 = (int *)(float)(fVar14 / (fVar13 * (float10)(float)local_a8 +
                                         fVar13 * (float10)(float)local_a8));
      local_a8 = (int *)(float)((float10)1 / SQRT(fVar14 + (float10)1e-08));
      *(float *)((int)pvVar12 + 0x750) = (float)local_a4 * (float)local_a8 * fStack_a0 + fStack_4c;
      *(float *)((int)pvVar12 + 0x754) = fStack_9c * (float)local_a8 * (float)local_a4 + fStack_48;
      *(float *)((int)pvVar12 + 0x758) = fStack_98 * (float)local_a8 * (float)local_a4 + fStack_44;
      FUN_0105c7e0((int)pvVar12,(float *)((int)pvVar12 + 0x750),local_90);
    }
    *(undefined1 *)((int)pvVar12 + 0x688) = 0;
  }
  if (*(char *)((int)pvVar12 + 0x74c) == '\0') {
    FUN_0105c7e0((int)pvVar12,pfVar7,local_90);
    cVar2 = FUN_00feba90((int)pvVar12 + 0x668);
    if (cVar2 == '\0') {
LAB_0106167d:
      cStack_51 = '\0';
    }
    else {
      uVar22 = FUN_00bc3190((int)pvVar12 + 0x668);
      uVar11 = (uint)(uVar22 >> 0x20);
      fStack_84 = (float)(uVar11 & 0x80000000);
      fStack_88 = 0.0;
      cStack_51 = '\x01';
      if ((float10)_DAT_015b8e38 <=
          -(float10)(longlong)(((ulonglong)uVar11 & 0x80000000) << 0x20) +
          (float10)(uVar22 & 0x7fffffffffffffff)) goto LAB_0106167d;
    }
    afStack_5c[0] = 0.3;
    afStack_5c[1] = 1.0;
    if (*pfVar7 * *pfVar7 + *(float *)((int)pvVar12 + 0x71c) * *(float *)((int)pvVar12 + 0x71c) +
        *(float *)((int)pvVar12 + 0x720) * *(float *)((int)pvVar12 + 0x720) <=
        *(float *)((int)pvVar12 + 0x750) * *(float *)((int)pvVar12 + 0x750) +
        *(float *)((int)pvVar12 + 0x754) * *(float *)((int)pvVar12 + 0x754) +
        *(float *)((int)pvVar12 + 0x758) * *(float *)((int)pvVar12 + 0x758)) {
      fVar13 = rw_audio_core_System_GetSampleRate(local_8c);
    }
    else {
      fVar13 = FUN_00c37450(local_8c);
    }
    afStack_5c[0] = (float)fVar13;
    piVar15 = *(int **)(local_8c + 0x17c);
    local_a8 = piVar15;
    if ((float)piVar15 <
        SQRT(*(float *)((int)pvVar12 + 0x618) * *(float *)((int)pvVar12 + 0x618) +
             *(float *)((int)pvVar12 + 0x61c) * *(float *)((int)pvVar12 + 0x61c) +
             *(float *)((int)pvVar12 + 0x620) * *(float *)((int)pvVar12 + 0x620))) {
      fVar17 = *(float *)((int)pvVar12 + 0x618);
      local_a4 = *(int **)((int)pvVar12 + 0x61c);
      local_90 = *(float *)((int)pvVar12 + 0x620);
      local_a8 = (int *)(1.0 / SQRT(local_90 * local_90 +
                                    (float)local_a4 * (float)local_a4 + fVar17 * fVar17));
      *(float *)((int)pvVar12 + 0x618) = (float)piVar15 * fVar17 * (float)local_a8;
      *(float *)((int)pvVar12 + 0x61c) = (float)local_a4 * (float)local_a8 * (float)piVar15;
      *(float *)((int)pvVar12 + 0x620) = local_90 * (float)local_a8 * (float)piVar15;
    }
    fStack_34 = *(float *)((int)pvVar12 + 0x618) + *(float *)((int)pvVar12 + 0x724);
    fStack_30 = *(float *)((int)pvVar12 + 0x61c) + *(float *)((int)pvVar12 + 0x728);
    fStack_2c = *(float *)((int)pvVar12 + 0x620) + *(float *)((int)pvVar12 + 0x72c);
    FUN_0105fbc0(&fStack_a0,(int)pvVar12);
    if (cStack_51 == '\0') {
      if (*(int *)((int)pvVar12 + 0x714) != 0) {
        pfVar5 = FUN_00436ce0(&fStack_88,&fStack_a0);
        pfVar6 = FUN_00436ce0((float *)&piStack_6c,pfVar7);
        if ((((*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) +
              (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
              (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) <= 0.25) &&
            (puVar9 = (undefined *)FUN_00b5b800(), puVar9 != &DAT_01654c01)) &&
           (puVar9 = (undefined *)FUN_00b5b800(), piVar15 = local_74, puVar9 != &DAT_01654c02))
        goto LAB_01061932;
      }
      fStack_88 = param_2;
      local_90 = (float)(int)param_2;
      if ((int)param_2 < 0) {
        local_90 = local_90 + 4.2949673e+09;
      }
      FUN_01042aa0(pfVar7,&fStack_34,&fStack_a0,&DAT_016e2114,afStack_5c,(float)local_70,
                   (float)local_74,local_90);
    }
    else {
      piVar15 = (int *)((float)local_74 * 0.2);
LAB_01061932:
      fStack_88 = param_2;
      local_90 = (float)(int)param_2;
      if ((int)param_2 < 0) {
        local_90 = local_90 + 4.2949673e+09;
      }
      local_a4 = piVar15;
      FUN_010426a0(pfVar7,&fStack_34,&fStack_a0,(float)local_70,(float)piVar15,local_90);
    }
    *(float *)((int)pvVar12 + 0x724) = fStack_34 - *(float *)((int)pvVar12 + 0x618);
    *(float *)((int)pvVar12 + 0x728) = fStack_30 - *(float *)((int)pvVar12 + 0x61c);
    *(float *)((int)pvVar12 + 0x72c) = fStack_2c - *(float *)((int)pvVar12 + 0x620);
    FUN_0105c8d0((int)pvVar12);
    piVar15 = (int *)(local_90 / *(float *)(local_8c + 0x180));
    local_a8 = (int *)SQRT(*(float *)((int)pvVar12 + 0x618) * *(float *)((int)pvVar12 + 0x618) +
                           *(float *)((int)pvVar12 + 0x61c) * *(float *)((int)pvVar12 + 0x61c) +
                           *(float *)((int)pvVar12 + 0x620) * *(float *)((int)pvVar12 + 0x620));
    if ((float)local_a8 < (float)piVar15) {
      piVar15 = local_a8;
    }
    if ((float)local_a8 <= 0.0) {
      *(float *)((int)pvVar12 + 0x618) = DAT_016e2114;
      *(float *)((int)pvVar12 + 0x61c) = DAT_016e2118;
      *(float *)((int)pvVar12 + 0x620) = DAT_016e211c;
    }
    else {
      fVar17 = *(float *)((int)pvVar12 + 0x618);
      local_a4 = *(int **)((int)pvVar12 + 0x61c);
      fVar19 = (float)local_a8 - (float)piVar15;
      local_74 = *(int **)((int)pvVar12 + 0x620);
      local_a8 = (int *)(1.0 / SQRT((float)local_74 * (float)local_74 +
                                    (float)local_a4 * (float)local_a4 + fVar17 * fVar17));
      *(float *)((int)pvVar12 + 0x618) = fVar17 * (float)local_a8 * fVar19;
      *(float *)((int)pvVar12 + 0x61c) = (float)local_a4 * (float)local_a8 * fVar19;
      *(float *)((int)pvVar12 + 0x620) = (float)local_74 * (float)local_a8 * fVar19;
    }
    fVar20 = *(float *)((int)pvVar12 + 0x720) - *(float *)((int)pvVar12 + 0x758);
    fVar19 = *(float *)((int)pvVar12 + 0x71c) - *(float *)((int)pvVar12 + 0x754);
    fVar17 = *pfVar7 - *(float *)((int)pvVar12 + 0x750);
    if (fVar20 * fVar20 + fVar19 * fVar19 + fVar17 * fVar17 < DAT_015b8e34) {
      *(float *)((int)pvVar12 + 0x750) = *pfVar7;
      *(undefined4 *)((int)pvVar12 + 0x754) = *(undefined4 *)((int)pvVar12 + 0x71c);
      *(undefined4 *)((int)pvVar12 + 0x758) = *(undefined4 *)((int)pvVar12 + 0x720);
      *(undefined1 *)((int)pvVar12 + 0x74c) = 1;
      *(float *)((int)pvVar12 + 0x724) = DAT_016e2114;
      *(float *)((int)pvVar12 + 0x728) = DAT_016e2118;
      *(float *)((int)pvVar12 + 0x72c) = DAT_016e211c;
      *(undefined1 *)((int)pvVar12 + 0x624) = 1;
      FUN_00bc3130((int)pvVar12 + 0x648);
    }
  }
  else if (ABS(*(float *)((int)pvVar12 + 0x768) -
               SQRT(*(float *)((int)pvVar12 + 0x750) * *(float *)((int)pvVar12 + 0x750) +
                    *(float *)((int)pvVar12 + 0x754) * *(float *)((int)pvVar12 + 0x754) +
                    *(float *)((int)pvVar12 + 0x758) * *(float *)((int)pvVar12 + 0x758))) <=
           _DAT_015b8e3c) {
    *pfVar7 = *(float *)((int)pvVar12 + 0x750);
    *(undefined4 *)((int)pvVar12 + 0x71c) = *(undefined4 *)((int)pvVar12 + 0x754);
    *(undefined4 *)((int)pvVar12 + 0x720) = *(undefined4 *)((int)pvVar12 + 0x758);
    *(float *)((int)pvVar12 + 0x724) = DAT_016e2114;
    *(float *)((int)pvVar12 + 0x728) = DAT_016e2118;
    *(float *)((int)pvVar12 + 0x72c) = DAT_016e211c;
    *(float *)((int)pvVar12 + 0x5f4) = DAT_016e2114;
    *(float *)((int)pvVar12 + 0x5f8) = DAT_016e2118;
    *(float *)((int)pvVar12 + 0x5fc) = DAT_016e211c;
    piVar15 = (int *)FUN_0067dd10();
    piVar15 = (int *)(**(code **)(*piVar15 + 0x50))();
    piVar15 = (int *)(**(code **)(*piVar15 + 0x38))();
    if (((piVar15 != (int *)0x0) && (iVar8 = (**(code **)(*piVar15 + 0xc))(0x303154cd), iVar8 != 0))
       && (fVar13 = FUN_01017240(), (float10)*(float *)((int)pvVar12 + 0x768) < fVar13)) {
      FUN_0105f760((int)pvVar12,1.0,(int)param_2);
    }
    FUN_0105c8d0((int)pvVar12);
  }
  else {
    *(undefined1 *)((int)pvVar12 + 0x74c) = 0;
    FUN_00bc3110((int)pvVar12 + 0x648);
    *pfVar7 = *(float *)((int)pvVar12 + 0x750);
    *(undefined4 *)((int)pvVar12 + 0x71c) = *(undefined4 *)((int)pvVar12 + 0x754);
    *(undefined4 *)((int)pvVar12 + 0x720) = *(undefined4 *)((int)pvVar12 + 0x758);
    (**(code **)(*(int *)((int)pvVar12 + 0x34) + 0x38))(pfVar7);
    FUN_0105c8d0((int)pvVar12);
  }
  fStack_88 = param_2;
  local_90 = (float)(int)param_2;
  if ((int)param_2 < 0) {
    local_90 = local_90 + 4.2949673e+09;
  }
  local_90 = local_90 * 0.001;
  if (*(char *)((int)pvVar12 + 0x74c) == '\0') {
    FUN_01060150(pvVar12);
  }
  iVar8 = FUN_01002bd0();
  if ((iVar8 != 0) && (iVar8 = FUN_00b1fdb0(iVar8), iVar8 != 0)) {
    FUN_00ff6520((int)pvVar12);
  }
  fStack_28 = *pfVar7;
  local_a4 = *(int **)((int)pvVar12 + 0x71c);
  local_74 = *(int **)((int)pvVar12 + 0x720);
  fStack_20 = 1.0 / SQRT((float)local_74 * (float)local_74 +
                         (float)local_a4 * (float)local_a4 + fStack_28 * fStack_28);
  fStack_28 = fStack_20 * fStack_28;
  fStack_24 = fStack_20 * (float)local_a4;
  fStack_20 = fStack_20 * (float)local_74;
  fVar17 = fStack_24 * *(float *)((int)pvVar12 + 0x728) +
           fStack_20 * *(float *)((int)pvVar12 + 0x72c) +
           fStack_28 * *(float *)((int)pvVar12 + 0x724);
  fVar21 = *(float *)((int)pvVar12 + 0x724) - fStack_28 * fVar17;
  fVar20 = *(float *)((int)pvVar12 + 0x728) - fStack_24 * fVar17;
  fVar19 = *(float *)((int)pvVar12 + 0x72c) - fStack_20 * fVar17;
  fVar17 = fVar19 * fVar19 + fVar20 * fVar20 + fVar21 * fVar21;
  if ((float)local_70 * 0.01 < fVar17) {
    fVar17 = 1.0 / SQRT(fVar17);
    *(float *)((int)pvVar12 + 0x5f4) = fVar17 * fVar21;
    *(float *)((int)pvVar12 + 0x5f8) = fVar20 * fVar17;
    *(float *)((int)pvVar12 + 0x5fc) = fVar19 * fVar17;
  }
  fVar17 = fStack_24 * *(float *)((int)pvVar12 + 0x5f8) +
           fStack_20 * *(float *)((int)pvVar12 + 0x5fc) +
           fStack_28 * *(float *)((int)pvVar12 + 0x5f4);
  fStack_a0 = *(float *)((int)pvVar12 + 0x5f4) - fVar17 * fStack_28;
  fStack_98 = *(float *)((int)pvVar12 + 0x5fc) - fStack_20 * fVar17;
  fStack_9c = *(float *)((int)pvVar12 + 0x5f8) - fStack_24 * fVar17;
  pfVar5 = (float *)((int)pvVar12 + 0x730);
  local_a8 = (int *)(1.0 / SQRT(fStack_9c * fStack_9c +
                                fStack_98 * fStack_98 + fStack_a0 * fStack_a0 + 1e-08));
  fStack_a0 = (float)local_a8 * fStack_a0;
  *(float *)((int)pvVar12 + 0x5f4) = fStack_a0;
  fStack_9c = (float)local_a8 * fStack_9c;
  fStack_98 = (float)local_a8 * fStack_98;
  *(float *)((int)pvVar12 + 0x5f8) = fStack_9c;
  *(float *)((int)pvVar12 + 0x5fc) = fStack_98;
  pfVar6 = (float *)FUN_0059aed0((float *)&piStack_6c,&DAT_015b8da8,pfVar5);
  fStack_1c = *pfVar6;
  fStack_18 = pfVar6[1];
  fStack_14 = pfVar6[2];
  pfVar6 = &fStack_1c;
  ppiVar10 = &piStack_6c;
  pfVar23 = pfVar7;
  pvVar3 = (void *)FUN_00b3d350();
  pfVar6 = FUN_00b7f250(pvVar3,(float *)ppiVar10,pfVar23,pfVar6);
  *pfVar5 = *pfVar6;
  *(float *)((int)pvVar12 + 0x734) = pfVar6[1];
  *(float *)((int)pvVar12 + 0x738) = pfVar6[2];
  *(float *)((int)pvVar12 + 0x73c) = pfVar6[3];
  local_a4 = (int *)FUN_00ffbe50();
  if ((local_a4 == (int *)0x0) || (pvVar3 = (void *)FUN_00a1ad60((int)local_a4), pvVar12 != pvVar3))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  fVar17 = fStack_14 * fStack_20 + fStack_18 * fStack_24 + fStack_1c * fStack_28;
  fStack_a0 = fVar17 * fStack_28;
  fStack_40 = fStack_1c - fVar17 * fStack_28;
  fStack_3c = fStack_18 - fVar17 * fStack_24;
  fStack_38 = fStack_14 - fVar17 * fStack_20;
  if (bVar1) {
    piVar15 = *(int **)((int)pvVar12 + 0x604);
    if ((float)piVar15 == 0.0) {
      if ((*(char *)((int)local_a4 + 0x55) == '\0') || (*(char *)((int)pvVar12 + 0x74c) != '\0'))
      goto LAB_0106220b;
      piVar15 = (int *)FUN_0067dd10();
      piVar15 = (int *)(**(code **)(*piVar15 + 0x50))();
      piVar15 = (int *)(**(code **)(*piVar15 + 0x38))();
      if ((piVar15 == (int *)0x0) || (iVar8 = (**(code **)(*piVar15 + 0xc))(0x303154cd), iVar8 == 0)
         ) goto LAB_010623f9;
      fStack_40 = *(float *)(iVar8 + 0x94);
      fStack_3c = *(float *)(iVar8 + 0x98);
      fStack_38 = *(float *)(iVar8 + 0x9c);
      pfVar6 = FUN_0069b600(&fStack_a0,&fStack_40,&fStack_28);
      FUN_00799320((float *)&piStack_6c,pfVar6);
    }
    else {
      local_a4 = (int *)0xbf800000;
      local_a8 = (int *)0x3f800000;
      if ((float)piVar15 <= -1.0) {
        piVar15 = (int *)0xbf800000;
      }
      piStack_6c = piVar15;
      if (1.0 <= (float)piVar15) {
        piStack_6c = (int *)0x3f800000;
      }
      local_74 = (int *)((float)piStack_6c * 0.5);
      *(undefined4 *)((int)pvVar12 + 0x604) = 0;
      if (*(char *)((int)pvVar12 + 0x74c) == '\0') {
LAB_01061fb9:
        pfVar6 = pfVar7;
      }
      else {
        iVar8 = FUN_00b3d380();
        pfVar6 = (float *)((int)pvVar12 + 0x750);
        if ((*(byte *)(iVar8 + 0x48) & 1) != 0) goto LAB_01061fb9;
      }
      local_a4 = (int *)pfVar6[1];
      local_70 = (int *)pfVar6[2];
      fVar13 = (float10)*pfVar6;
      fVar17 = (float)((float10)1 /
                      SQRT((float10)(float)local_70 * (float10)(float)local_70 +
                           (float10)(float)local_a4 * (float10)(float)local_a4 + fVar13 * fVar13 +
                           (float10)1e-08));
      fVar13 = (float10)fsin((float10)(float)local_74 * (float10)0.5);
      fStack_68 = (float)fVar13;
      fVar13 = (float10)fcos((float10)(float)local_74 * (float10)0.5);
      piStack_6c = (int *)(fStack_68 * fVar17 * *pfVar6);
      fStack_64 = fStack_68 * fVar17 * (float)local_70;
      fStack_68 = fStack_68 * fVar17 * (float)local_a4;
      fStack_60 = (float)fVar13;
      local_a8 = (int *)(float)((float10)1 /
                               SQRT((float10)(float)piStack_6c * (float10)(float)piStack_6c +
                                    (float10)fStack_68 * (float10)fStack_68 +
                                    (float10)fStack_64 * (float10)fStack_64 + fVar13 * fVar13));
      fStack_a0 = (float)local_a8 * (float)piStack_6c;
      fStack_9c = (float)local_a8 * fStack_68;
      fStack_94 = (float)local_a8 * fStack_60;
      fStack_98 = (float)local_a8 * fStack_64;
      pfVar6 = (float *)FUN_0059aed0((float *)&piStack_6c,&fStack_1c,&fStack_a0);
      fStack_40 = *pfVar6;
      fStack_3c = pfVar6[1];
      fStack_38 = pfVar6[2];
      pfVar6 = FUN_0069b600(&fStack_a0,&fStack_40,&fStack_28);
      FUN_00799320((float *)&piStack_6c,pfVar6);
    }
    fVar13 = FUN_00c37490(local_8c);
    local_a4 = (int *)0x3f800000;
    local_a8 = (int *)(float)(fVar13 * (float10)local_90);
    ppiVar10 = &local_a8;
    if ((float10)1 <= fVar13 * (float10)local_90) {
      ppiVar10 = &local_a4;
    }
    piVar15 = *ppiVar10;
  }
  else {
LAB_0106220b:
    if ((*(char *)((int)pvVar12 + 0x624) == '\0') ||
       ((*(char *)((int)pvVar12 + 0x74c) != '\0' ||
        (1.5258789e-05 <=
         *(float *)((int)pvVar12 + 0x618) * *(float *)((int)pvVar12 + 0x618) +
         *(float *)((int)pvVar12 + 0x61c) * *(float *)((int)pvVar12 + 0x61c) +
         *(float *)((int)pvVar12 + 0x620) * *(float *)((int)pvVar12 + 0x620))))) goto LAB_010623f9;
    fStack_88 = *(float *)((int)pvVar12 + 0x750) - fStack_4c;
    fStack_80 = *(float *)((int)pvVar12 + 0x758) - fStack_44;
    fStack_84 = *(float *)((int)pvVar12 + 0x754) - fStack_48;
    fVar17 = fStack_88 * fStack_28 + fStack_80 * fStack_20 + fStack_84 * fStack_24;
    fStack_88 = fStack_88 - fVar17 * fStack_28;
    fStack_84 = fStack_84 - fVar17 * fStack_24;
    fStack_80 = fStack_80 - fVar17 * fStack_20;
    if (*(char *)((int)pvVar12 + 0x689) != '\0') {
      fStack_88 = -fStack_88;
      fStack_84 = -fStack_84;
      fStack_80 = -fStack_80;
    }
    local_a8 = (int *)SQRT(fStack_88 * fStack_88 + fStack_84 * fStack_84 + fStack_80 * fStack_80);
    if (5.0 < (float)local_a8) {
      fStack_38 = 1.0 / (float)local_a8;
      fStack_40 = fStack_38 * fStack_88;
      fStack_3c = fStack_38 * fStack_84;
      fStack_38 = fStack_38 * fStack_80;
    }
    pfVar6 = FUN_0069b600(&fStack_a0,&fStack_40,&fStack_28);
    FUN_00799320((float *)&piStack_6c,pfVar6);
    fVar13 = FUN_00c37490(local_8c);
    local_a4 = (int *)0x3f800000;
    local_a8 = (int *)(float)(fVar13 * (float10)local_90);
    ppiVar10 = &local_a8;
    if ((float10)1 <= fVar13 * (float10)local_90) {
      ppiVar10 = &local_a4;
    }
    piVar15 = *ppiVar10;
  }
  local_a4 = (int *)0x3f800000;
  pfVar6 = FUN_005b26f0(&fStack_a0,pfVar5,(float *)&piStack_6c,(float)piVar15);
  *pfVar5 = *pfVar6;
  *(float *)((int)pvVar12 + 0x734) = pfVar6[1];
  *(float *)((int)pvVar12 + 0x738) = pfVar6[2];
  *(float *)((int)pvVar12 + 0x73c) = pfVar6[3];
LAB_010623f9:
  if (*(int *)((int)pvVar12 + 0x714) != 1) {
    fVar13 = FUN_00c374a0(local_8c);
    local_a8 = (int *)(float)fVar13;
    fVar13 = FUN_00f19170(local_8c);
    local_70 = (int *)(float)(fVar13 * (float10)0.017453292);
    fVar13 = FUN_00c374c0(local_8c);
    afStack_5c[0] = (float)fVar13;
    fVar13 = FUN_00c374b0(local_8c);
    ppiVar10 = &local_a4;
    local_a4 = (int *)(float)(fVar13 * (float10)0.017453292);
    if (fVar13 * (float10)0.017453292 <= (float10)(float)local_70) {
      ppiVar10 = &local_70;
    }
    local_74 = *ppiVar10;
    fVar13 = FUN_007dbd40(local_8c);
    fStack_88 = (float)fVar13;
    pfVar6 = (float *)FUN_0059aed0((float *)&piStack_6c,&DAT_015b8da8,pfVar5);
    fVar17 = (*(float *)((int)pvVar12 + 0x72c) * pfVar6[2] +
              *(float *)((int)pvVar12 + 0x728) * pfVar6[1] +
             *(float *)((int)pvVar12 + 0x724) * *pfVar6) * (float)local_a8;
    local_50 = 0xbf800000;
    if (fVar17 <= -1.0) {
      fVar17 = -1.0;
    }
    if (1.0 <= fVar17) {
      fVar17 = 1.0;
    }
    fVar19 = 1.0 / (local_90 + 0.001);
    fStack_a0 = ((*(float *)((int)pvVar12 + 0x720) - fStack_44) * fVar19 * fStack_20 +
                 (*(float *)((int)pvVar12 + 0x71c) - fStack_48) * fVar19 * fStack_24 +
                fStack_28 * fVar19 * (*pfVar7 - fStack_4c)) * afStack_5c[0];
    local_a8 = (int *)0xbf800000;
    if (fStack_a0 <= -1.0) {
      fStack_a0 = -1.0;
    }
    if (1.0 <= fStack_a0) {
      fStack_a0 = 1.0;
    }
    piStack_6c = (int *)((float)local_70 * fVar17 - (float)local_a4 * fStack_a0);
    if ((float)piStack_6c <= -(float)local_74) {
      piStack_6c = (int *)-(float)local_74;
    }
    if ((float)local_74 <= (float)piStack_6c) {
      piStack_6c = local_74;
    }
    fStack_88 = fStack_88 * local_90;
    afStack_5c[0] = 1.0;
    pfVar6 = &fStack_88;
    if (1.0 <= fStack_88) {
      pfVar6 = afStack_5c;
    }
    fVar17 = ((float)piStack_6c - *(float *)((int)pvVar12 + 0x5f0)) * *pfVar6 +
             *(float *)((int)pvVar12 + 0x5f0);
    *(float *)((int)pvVar12 + 0x5f0) = fVar17;
    fVar13 = (float10)(-fVar17 * 0.5);
    fVar17 = *(float *)((int)pvVar12 + 0x734);
    fVar14 = (float10)fsin(fVar13);
    fVar19 = *pfVar5;
    fVar18 = (float)fVar14;
    fVar13 = (float10)fcos(fVar13);
    fVar16 = fVar18 * _DAT_015b8d9c;
    fStack_64 = fVar18 * _DAT_015b8da4;
    fVar18 = fVar18 * _DAT_015b8da0;
    fVar20 = *(float *)((int)pvVar12 + 0x738);
    fStack_88 = fVar17 * fStack_64 - fVar20 * fVar18;
    fStack_84 = fVar20 * fVar16 - fStack_64 * fVar19;
    fStack_80 = fVar18 * fVar19 - fVar17 * fVar16;
    fStack_60 = (float)fVar13;
    fStack_34 = fStack_60 * fVar19;
    fStack_30 = fVar17 * fStack_60;
    fStack_2c = fVar20 * fStack_60;
    fVar21 = *(float *)((int)pvVar12 + 0x73c);
    fStack_4c = fVar21 * fVar16 + fStack_34;
    fStack_48 = fVar18 * fVar21 + fStack_30;
    fStack_44 = fStack_64 * fVar21 + fStack_2c;
    fStack_a0 = fStack_4c + fStack_88;
    fStack_9c = fStack_48 + fStack_84;
    fStack_98 = fStack_64 * fVar21;
    *pfVar5 = fStack_4c + fStack_88;
    *(float *)((int)pvVar12 + 0x734) = fStack_9c;
    *(float *)((int)pvVar12 + 0x738) = fStack_44 + fStack_80;
    *(float *)((int)pvVar12 + 0x73c) =
         fStack_60 * *(float *)((int)pvVar12 + 0x73c) -
         (fVar20 * fStack_64 + fVar17 * fVar18 + fVar19 * fVar16);
  }
  if (*(int *)((int)pvVar12 + 0x714) != 1) {
    fVar13 = FUN_00c374d0(local_8c);
    fStack_88 = (float)fVar13;
    fVar13 = FUN_00c374e0(local_8c);
    afStack_5c[0] = (float)fVar13;
    fVar13 = FUN_00c374f0(local_8c);
    local_a8 = (int *)(float)(fVar13 * (float10)0.017453292);
    pfVar6 = (float *)FUN_0059aed0((float *)&piStack_6c,(float *)&DAT_015b8d9c,pfVar5);
    fVar19 = afStack_5c[0] * local_90;
    fVar17 = (pfVar6[2] * fStack_38 + pfVar6[1] * fStack_3c + fStack_40 * *pfVar6) * fStack_88;
    fStack_88 = fVar19;
    afStack_5c[0] = 1.0;
    pfVar6 = &fStack_88;
    if (1.0 <= fVar19) {
      pfVar6 = afStack_5c;
    }
    fVar17 = (fVar17 - *(float *)((int)pvVar12 + 0x5ec)) * *pfVar6 +
             *(float *)((int)pvVar12 + 0x5ec);
    fVar13 = (float10)((float)local_a8 * fVar17 * 0.5);
    *(float *)((int)pvVar12 + 0x5ec) = fVar17;
    fVar14 = (float10)fsin(fVar13);
    fVar17 = *(float *)((int)pvVar12 + 0x734);
    fVar19 = *pfVar5;
    fVar18 = (float)fVar14;
    fVar13 = (float10)fcos(fVar13);
    fVar16 = fVar18 * DAT_015b8da8;
    fStack_64 = fVar18 * DAT_015b8db0;
    fVar18 = fVar18 * DAT_015b8dac;
    fVar20 = *(float *)((int)pvVar12 + 0x738);
    fStack_34 = fVar17 * fStack_64 - fVar20 * fVar18;
    fVar21 = *(float *)((int)pvVar12 + 0x73c);
    fStack_30 = fVar20 * fVar16 - fStack_64 * fVar19;
    fStack_2c = fVar18 * fVar19 - fVar17 * fVar16;
    fStack_60 = (float)fVar13;
    fStack_9c = fVar17 * fStack_60;
    fStack_98 = fVar20 * fStack_60;
    fStack_a0 = fVar21 * fVar16 + fStack_60 * fVar19 + fStack_34;
    fStack_48 = fVar18 * fVar21;
    *pfVar5 = fStack_a0;
    *(float *)((int)pvVar12 + 0x734) = fStack_48 + fVar17 * fStack_60 + fStack_30;
    *(float *)((int)pvVar12 + 0x738) = fStack_64 * fVar21 + fVar20 * fStack_60 + fStack_2c;
    *(float *)((int)pvVar12 + 0x73c) =
         *(float *)((int)pvVar12 + 0x73c) * fStack_60 -
         (fVar20 * fStack_64 + fVar17 * fVar18 + fVar19 * fVar16);
  }
  fStack_88 = local_90 * _DAT_015b8e30;
  afStack_5c[0] = 1.0;
  pfVar6 = &fStack_88;
  if (1.0 <= local_90 * _DAT_015b8e30) {
    pfVar6 = afStack_5c;
  }
  fVar17 = *pfVar6;
  fVar19 = DAT_016e2118 - *(float *)((int)pvVar12 + 0x610);
  fVar20 = DAT_016e211c - *(float *)((int)pvVar12 + 0x614);
  *(float *)((int)pvVar12 + 0x60c) =
       *(float *)((int)pvVar12 + 0x60c) + (DAT_016e2114 - *(float *)((int)pvVar12 + 0x60c)) * fVar17
  ;
  *(float *)((int)pvVar12 + 0x610) = fVar19 * fVar17 + *(float *)((int)pvVar12 + 0x610);
  uVar11 = DAT_016e2110;
  *(float *)((int)pvVar12 + 0x614) = fVar20 * fVar17 + *(float *)((int)pvVar12 + 0x614);
  if ((uVar11 & 1) == 0) {
    uVar11 = uVar11 | 1;
    _DAT_016e210c = 1.5258789e-05;
    DAT_016e2110 = uVar11;
  }
  if (_DAT_016e210c <
      *(float *)((int)pvVar12 + 0x60c) * *(float *)((int)pvVar12 + 0x60c) +
      *(float *)((int)pvVar12 + 0x610) * *(float *)((int)pvVar12 + 0x610) +
      *(float *)((int)pvVar12 + 0x614) * *(float *)((int)pvVar12 + 0x614)) {
    if ((uVar11 & 2) == 0) {
      _DAT_016e2108 = DAT_015b8d98 * 0.125;
      DAT_016e2110 = uVar11 | 2;
    }
    afStack_5c[0] = 1.0;
    pfVar6 = &fStack_88;
    fStack_88 = SQRT(*(float *)((int)pvVar12 + 0x60c) * *(float *)((int)pvVar12 + 0x60c) +
                     *(float *)((int)pvVar12 + 0x610) * *(float *)((int)pvVar12 + 0x610) +
                     *(float *)((int)pvVar12 + 0x614) * *(float *)((int)pvVar12 + 0x614)) /
                _DAT_015b8e2c;
    if (1.0 <= fStack_88) {
      pfVar6 = afStack_5c;
    }
    fStack_a0 = *(float *)((int)pvVar12 + 0x610) * *(float *)((int)pvVar12 + 0x720) -
                *(float *)((int)pvVar12 + 0x614) * *(float *)((int)pvVar12 + 0x71c);
    fStack_98 = *(float *)((int)pvVar12 + 0x60c) * *(float *)((int)pvVar12 + 0x71c) -
                *pfVar7 * *(float *)((int)pvVar12 + 0x610);
    fStack_9c = *pfVar7 * *(float *)((int)pvVar12 + 0x614) -
                *(float *)((int)pvVar12 + 0x60c) * *(float *)((int)pvVar12 + 0x720);
    local_a8 = (int *)SQRT(fStack_a0 * fStack_a0 + fStack_9c * fStack_9c + fStack_98 * fStack_98);
    if (1.5258789e-05 < (float)local_a8) {
      fVar17 = 1.0 / (float)local_a8;
      fVar13 = (float10)*pfVar6 * (float10)_DAT_016e2108 * (float10)0.5;
      fVar14 = (float10)fsin(fVar13);
      fStack_88 = (float)fVar14;
      fVar13 = (float10)fcos(fVar13);
      piStack_6c = (int *)(fStack_88 * fVar17 * fStack_a0);
      fStack_68 = fStack_9c * fVar17 * fStack_88;
      fStack_64 = fStack_98 * fVar17 * fStack_88;
      fStack_60 = (float)fVar13;
      pfVar7 = (float *)FUN_007dcb00(&fStack_a0,(float *)&piStack_6c,pfVar5);
      *pfVar5 = *pfVar7;
      *(float *)((int)pvVar12 + 0x734) = pfVar7[1];
      *(float *)((int)pvVar12 + 0x738) = pfVar7[2];
      *(float *)((int)pvVar12 + 0x73c) = pfVar7[3];
    }
  }
  return;
#endif

// FUN_01062ce0 @ 0x01062ce0 (SporeApp(V2).c:1969022) [vcall_this]
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_016e2114 (*(float *)GIMG(0x16e2114))
#define DAT_016e2118 (*(float *)GIMG(0x16e2118))
#define DAT_016e211c (*(float *)GIMG(0x16e211c))
void FUN_01062ce0(float *param_1)
{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_18;
  
  if (param_1[5] == 0.0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)param_1[5] + -0x34;
  }
  fVar7 = param_1[4];
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 != &DAT_01654c10) {
    iVar4 = FUN_01021080();
    local_18 = (float)(longlong)ROUND(fVar7 * 1000.0);
    if (iVar4 == 0) {
      FUN_01060df0((int)param_1,local_18);
    }
    else {
      FUN_0105f2d0(ghidra_p2f((void *)(param_1)),(int)local_18);
    }
  }
  *param_1 = DAT_016e2114;
  param_1[1] = DAT_016e2118;
  param_1[2] = DAT_016e211c;
  if (1.5258789e-05 < param_1[4]) {
    fVar7 = *(float *)(iVar6 + 0x718);
    fVar8 = *(float *)(iVar6 + 0x740);
    fVar9 = *(float *)(iVar6 + 0x71c);
    fVar1 = *(float *)(iVar6 + 0x744);
    fVar10 = *(float *)(iVar6 + 0x720);
    fVar2 = *(float *)(iVar6 + 0x748);
    pfVar5 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
    fVar7 = (fVar7 + fVar8) - *pfVar5;
    fVar10 = (fVar10 + fVar2) - pfVar5[2];
    fVar8 = (fVar9 + fVar1) - pfVar5[1];
    if (1.5258789e-05 < fVar10 * fVar10 + fVar8 * fVar8 + fVar7 * fVar7) {
      fVar9 = 1.0 / param_1[4];
      *param_1 = fVar9 * fVar7;
      param_1[1] = fVar9 * fVar8;
      param_1[2] = fVar10 * fVar9;
    }
  }
  (**(code **)(*(int *)(iVar6 + 0x34) + 0x3c))((void *)(iVar6 + 0x34), iVar6 + 0x730);
  return;
}
#undef DAT_016e2114
#undef DAT_016e2118
#undef DAT_016e211c
#define DAT_016e2114 (*(undefined4 *)GIMG(0x16e2114))
#define DAT_016e2118 (*(undefined4 *)GIMG(0x16e2118))
#define DAT_016e211c (*(undefined4 *)GIMG(0x16e211c))

// UFCmd_f01062e60 @ 0x01062e60 (SporeApp(V2).c:1969082)
void UFCmd_f01062e60(void *this, undefined4 param_1)
{
  *(undefined4 *)this = param_1;
  return;
}

// SP_cUfoReactionHelper_SignalReactionEvent @ 0x01062e70 (SporeApp(V2).c:1969091)
void SP_cUfoReactionHelper_SignalReactionEvent(void *this, undefined4 param_1, undefined4 *param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = *param_2;
  *(undefined4 *)((int)this + 0xc) = param_2[1];
  *(undefined4 *)((int)this + 0x10) = param_2[2];
  *(undefined4 *)((int)this + 0x14) = param_3;
  return;
}

// SP_cUfoReactionHelper_GetAndClearReaction @ 0x01062ea0 (SporeApp(V2).c:1969104)
undefined4 SP_cUfoReactionHelper_GetAndClearReaction(void *this, int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (*(int *)((int)this + 4) != -1) {
    *param_1 = *(int *)((int)this + 4);
    *param_2 = *(undefined4 *)((int)this + 8);
    param_2[1] = *(undefined4 *)((int)this + 0xc);
    param_2[2] = *(undefined4 *)((int)this + 0x10);
    *param_3 = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 4) = 0xffffffff;
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return 0xffffff00;
}

// UFCmd_f01062ee0 @ 0x01062ee0 (SporeApp(V2).c:1969121) [ci_lift, unknown_ret]
undefined4 FUN_01062ee0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// UB_f01062f80 @ 0x01062f80 (SporeApp(V2).c:1969131)
void UB_f01062f80(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    piVar1 = *(int **)(param_1 + 400);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 400) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x194),*(int *)(param_1 + 0x198),
                   *(uint *)(param_1 + 0x19c),*(undefined4 *)(param_1 + 0x1a0));
    }
    FUN_00662920(*(void **)(param_1 + 0x1a4),0);
    FUN_00e0a640(param_1 + 0x44);
    FUN_00e0a640(param_1 + 0xb4);
    *(undefined1 *)(param_1 + 0x40) = 0;
    FUN_00e18a30(param_1);
    return;
  }
  return;
}

// UB_f010632b0 @ 0x010632b0 (SporeApp(V2).c:1969155) [vcall_this]
void UB_f010632b0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1a4) != 0) {
    FUN_006628d0(*(int *)(param_1 + 0x1a4));
    piVar1 = *(int **)(param_1 + 0x1a4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1a4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00e0a5c0(param_1 + 0x44);
  FUN_00e0a5c0(param_1 + 0xb4);
  FUN_00e36500(param_1 + 0x128);
  if (*(int *)(param_1 + 0x18c) != 0) {
    FUN_0082a450(*(int *)(param_1 + 0x18c));
    piVar1 = *(int **)(param_1 + 0x18c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00e18810(param_1);
  return;
}

// UB_f01063360 @ 0x01063360 (SporeApp(V2).c:1969185)
undefined4 * UB_f01063360(undefined4 *param_1)
{
  FUN_00e18bb0(param_1);
  *param_1 = &PTR_FUN_0149c060;
  param_1[2] = &PTR_FUN_0149c044;
  param_1[3] = &PTR_LAB_0149c03c;
  *(undefined1 *)(param_1 + 0x10) = 0;
  FUN_00e0a390(param_1 + 0x11);
  FUN_00e0a390(param_1 + 0x2d);
  FUN_00e36480(param_1 + 0x4a);
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  return param_1;
}

// UB_f01063400 @ 0x01063400 (SporeApp(V2).c:1969209) [ci_lift, vcall_unknown_this]
void FUN_01063400_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0149c060;
  param_1[2] = &PTR_FUN_0149c044;
  param_1[3] = &PTR_LAB_0149c03c;
  if ((int *)param_1[0x6a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6a] + 4))();
  }
  if ((int *)param_1[0x69] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x69] + 4))();
  }
  piVar1 = (int *)param_1[100];
  if (piVar1 != (int *)0x0) {
    param_1[100] = 0;
    FUN_00571db0(piVar1,param_1[0x65],param_1[0x66],param_1[0x67],param_1[0x68]);
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  FUN_00e364d0(param_1 + 0x4a);
  FUN_00e0a400(param_1 + 0x2d);
  FUN_00e0a400(param_1 + 0x11);
  FUN_00e18980(param_1);
  return;
}

// FUN_010634b0 @ 0x010634b0 (SporeApp(V2).c:1969240) [ci_lift, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_010634b0_ghidra(int *param_1, uint param_2)
{
  undefined4 stack0x00000000;
  code *pcVar1;
  int iVar2;
  void *this;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint unaff_EBP;
  uint uVar6;
  undefined4 *unaff_retaddr;
  
  iVar2 = FUN_01002bd0();
  this = (void *)FUN_00bfc5f0(iVar2);
  iVar2 = FUN_00fe45f0(this,param_2,0);
  uVar3 = FUN_00fe4660((int)this);
  if (uVar3 < 5) {
    uVar5 = 5 - uVar3 >> 1;
  }
  else {
    uVar5 = 0;
  }
  uVar6 = 0;
  (**(code **)(*param_1 + 0xcc))((void *)(param_1), &param_2);
  (**(code **)(*param_1 + 0xd0))((void *)(param_1), &stack0x00000000);
  for (; unaff_retaddr != (undefined4 *)(uVar3 + uVar5);
      unaff_retaddr = (undefined4 *)*unaff_retaddr) {
    if ((unaff_retaddr + -1 != (int *)0x0) &&
       (iVar4 = (**(code **)(unaff_retaddr[-1] + 0xc))(0x106f146), iVar4 != 0)) {
      if ((uVar6 < uVar5) || (unaff_EBP <= uVar6)) {
        (**(code **)(*(int *)(iVar4 + 4) + 0x7c))((void *)(iVar4 + 4), 1,0);
      }
      else {
        (**(code **)(*(int *)(iVar4 + 4) + 0x7c))((void *)(iVar4 + 4), 1,1);
        pcVar1 = *(code **)(*(int *)(iVar4 + 0x20c) + 0x14);
        if (uVar6 < uVar5 + iVar2) {
          (*pcVar1)((void *)(iVar4 + 0x20c), 3);
        }
        else {
          (*pcVar1)((void *)(iVar4 + 0x20c), 1);
        }
      }
      uVar6 = uVar6 + 1;
    }
  }
  return;
}

// FUN_010635b0 @ 0x010635b0 (SporeApp(V2).c:1969291)
undefined4 * FUN_010635b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  UB_f01063400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_010635d0 @ 0x010635d0 (SporeApp(V2).c:1969303) [ci_lift, frame, vcall_this]
void FUN_010635d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  void *pvVar6;
  void *this;
  int iVar7;
  bool bVar8;
  int *piVar9;
  uint uVar10;
  undefined1 uVar11;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(ushort *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_20 = param_1;
  iVar5 = FUN_01002bd0();
  pvVar6 = (void *)FUN_00bfc5f0(iVar5);
  bVar3 = true;
  local_1c = 0;
  local_14 = pvVar6;
  do {
    this = (void *)FUN_00662960(*(void **)(param_1 + 0x1a4),*(int *)((int)&DAT_0149bff8 + local_1c))
    ;
    if (this != (void *)0x0) {
      local_24 = 0;
      FUN_00666630(this,(int)&local_24,&local_18);
      if (local_24 == 1) {
        piVar9 = *(int **)(param_1 + 0x34);
        fVar2 = *local_18;
        piVar1 = (int *)(param_1 + 0x34);
        if (piVar9 != piVar1) {
          do {
            if ((float)piVar9[2] == fVar2) break;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != piVar1);
          if (piVar9 != piVar1) {
            iVar5 = *(int *)((int)this + 0x17c);
            (**(code **)(**(int **)((int)this + 0xa0) + 0x50))((void *)(*(int *)((int)this + 0xa0)));
            piVar1 = *(int **)((int)this + 0xa0);
            iVar7 = FUN_00b3d3f0();
            pvVar6 = *(void **)(iVar7 + 0x5c);
            uVar11 = 0;
            uVar10 = 0;
            piVar9 = (int *)0x2c765c39;
            iVar7 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), *(undefined4 *)(local_24 + 0x14));
            FUN_00e30e20(pvVar6,iVar7,piVar9,uVar10,uVar11,iVar5);
            pvVar6 = local_14;
            param_1 = local_20;
          }
        }
        local_10 = (ushort *)&_Src_01667bac;
        local_c = &_Src_01667bac;
        local_8 = &DAT_01667bae;
        FUN_00fe6800(pvVar6,fVar2,&local_10);
        FUN_006666c0(this,local_10);
        uVar10 = FUN_00fe4180((int)pvVar6);
        bVar8 = false;
        bVar4 = bVar3;
        if ((char)uVar10 == '\0') {
          if (bVar3) {
            bVar4 = false;
          }
          bVar8 = !bVar3;
        }
        FUN_00667690(this,bVar8);
        bVar3 = bVar4;
        if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (ushort *)0x0))
        {
          FUN_00f47380((int)local_10);
        }
      }
    }
    local_1c = local_1c + 4;
    if (0x27 < local_1c) {
      return;
    }
  } while( true );
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_01063740 @ 0x01063740 (SporeApp(V2).c:1969394) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_01063740_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  void *this_00;
  undefined4 unaff_EBP;
  uint uVar8;
  float10 fVar9;
  float fVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5f00928,'\x01');
  iVar13 = 0;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5fc9978,'\x01');
  iVar12 = 1;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  iVar2 = FUN_01002bd0();
  this = (void *)FUN_00bfc5f0(iVar2);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5fc9a70,'\x01');
  uVar11 = 0xffffffff;
  pfVar4 = (float *)FUN_00fe5520(this,(undefined4 *)&stack0xffffffd4);
  FUN_00807bb0(piVar3,pfVar4,uVar11);
  puStack_20 = &_Src_01667bac;
  puStack_1c = &_Src_01667bac;
  puStack_18 = &DAT_01667bae;
  FUN_00fe4710(this,(uint)fStack_c,&puStack_20);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x51a37b8,'\x01');
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
  FUN_00fe4830(this,(uint)fStack_c,auStack_24);
  piStack_10 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x51a37b9,'\x01');
  (**(code **)(*piStack_10 + 0x80))((void *)(piStack_10));
  piVar3 = (int *)(**(code **)(*piStack_14 + 0xc))((void *)(piStack_14), 0xf15f4bd);
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 1);
  FUN_0082a500(*(void **)(param_1 + 0x18c),'\x01');
  FUN_00fe6800(this,fStack_c,(undefined4 *)&stack0xffffffd0);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5fca1a8,'\x01');
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), unaff_EBP);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x5fca190,1);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  fVar10 = pfVar4[2] - *pfVar4;
  fVar9 = FUN_00fe6690(this,fStack_c);
  iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x74))
            ((void *)(piVar1), (float)fVar9 * fVar10,*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
  iVar5 = FUN_00fe3e50((int)fStack_c);
  iVar2 = iVar5;
  uVar11 = FUN_00fe3f50(this,iVar5);
  uVar6 = FUN_00e0a780((void *)(param_1 + 0xb4),(undefined4 *)&DAT_015b8f88,uVar11);
  if (((char)uVar6 != '\0') && (uVar8 = 0, uVar11 != 0)) {
    do {
      uVar7 = FUN_00fe3f80(this,iVar5,uVar8);
      this_00 = (void *)FUN_00e09c90((void *)(param_1 + 0xb4),uVar8);
      piVar1 = cSPUILayout_FindWindowByID(this_00,0x5ee04c0,'\x01');
      (**(code **)(*piVar1 + 0x50))((void *)(piVar1), uVar7);
      (**(code **)(*piVar1 + 0x54))((void *)(piVar1), 0x5fce2d8);
      uVar6 = 0;
      pfVar4 = (float *)FUN_00fe5520(this,(undefined4 *)&stack0xffffffb0);
      FUN_00807cb0(piVar1,pfVar4,uVar6);
      piVar1 = cSPUILayout_FindWindowByID(this_00,0x5fca1f0,'\x01');
      iVar5 = iVar2;
      FUN_010634b0(piVar1,uVar7);
      uVar8 = uVar8 + 1;
      iVar2 = iVar5;
    } while (uVar8 < uVar11);
  }
  if ((2 < (int)(iVar13 - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
    FUN_00f47380(iVar12);
  }
  return;
}
#undef auStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef piStack_14
#undef piStack_10
#undef fStack_c

// FUN_01063a10 @ 0x01063a10 (SporeApp(V2).c:1969485) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_01063a10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd4;
  char cVar1;
  bool bVar2;
  int iVar3;
  void *this;
  float fVar4;
  float fVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  void *this_00;
  float10 fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  uint3 uVar16;
  undefined *puVar17;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar3 = FUN_01002bd0();
  this = (void *)FUN_00bfc5f0(iVar3);
  fVar4 = (float)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  fStack_24 = fVar4;
  iVar3 = FUN_00fe4150((int)this);
  fVar5 = fVar4;
  if (iVar3 == 2) {
    iVar3 = FUN_00fe41c0(this,(uint)fVar4);
    if (iVar3 != 0) {
      fVar5 = (float)FUN_00fe41c0(this,(uint)fVar4);
      fStack_24 = fVar5;
    }
  }
  piVar6 = (int *)EA_Audio_GetSystemAT();
  if (piVar6 == (int *)0x0) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  }
  piVar6 = (int *)EA_Audio_GetSystemAT();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x3475381,0x8821b509);
    (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x3475385,unaff_EBX);
    (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
  }
  puStack_10 = &_Src_01667bac;
  puStack_c = &_Src_01667bac;
  puStack_8 = &DAT_01667bae;
  FUN_00fe47a0(this,(uint)fVar5,&puStack_10);
  this_00 = (void *)(local_1c + 0x128);
  piVar6 = FUN_00e36650(this_00,0x51a37b8,'\x01');
  puVar17 = puStack_10;
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6));
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  fStack_18 = pfVar7[2] - *pfVar7;
  iVar3 = 0xf15f4bd;
  piVar8 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
  (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0);
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  fStack_24 = pfVar7[2] - *pfVar7;
  pfVar7 = (float *)((int)fStack_28 + 0x188);
  if (*pfVar7 <= fStack_24 && fStack_24 != *pfVar7) {
    pfVar7 = &fStack_24;
  }
  fVar5 = *pfVar7;
  iVar9 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  fVar13 = *(float *)(iVar9 + 0xc) - *(float *)(iVar9 + 4);
  (**(code **)(*piVar6 + 0x74))((void *)(piVar6), fVar5,fVar13);
  piVar6 = FUN_00e36650(this_00,0x5fd4ce0,'\x01');
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  (**(code **)(*piVar6 + 0x74))
            ((void *)(piVar6), ((pfVar7[2] - *pfVar7) + ghidra_p2f((void *)(unaff_ESI))) - fStack_28,pfVar7[3] - pfVar7[1]);
  FUN_00fe4830(this,(uint)fVar4,&stack0xffffffd4);
  piVar6 = FUN_00e36650(this_00,0x51a37b9,'\x01');
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6));
  uVar15 = 0xf15f4bd;
  piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 1);
  FUN_00fe49a0(this,fVar4,&stack0xffffffc8);
  piVar6 = FUN_00e36650(this_00,0x657e618,'\x01');
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), unaff_EDI);
  FUN_00fe6800(this,fVar4,(undefined4 *)&stack0xffffffc4);
  piVar6 = FUN_00e36650(this_00,0x5fca1a8,'\x01');
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), puVar17);
  piVar6 = FUN_00e36650(this_00,0x5fca190,'\x01');
  piVar8 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
  pfVar7 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
  fVar14 = pfVar7[2] - *pfVar7;
  fVar12 = FUN_00fe6690(this,fVar4);
  fVar5 = (float)fVar12;
  uVar10 = FUN_00fe4180((int)this);
  cVar1 = (char)uVar10;
  bVar2 = FUN_00fe46a0(this,(uint)fVar4);
  uVar16 = (uint3)((uint)fVar13 >> 8);
  if (((0.0 < fVar5) && (fVar5 < 1.0)) || ((cVar1 != '\0' && (!bVar2)))) {
    iVar9 = CONCAT31(uVar16,1);
  }
  else {
    iVar9 = (uint)uVar16 << 8;
  }
  iVar11 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  (**(code **)(*piVar6 + 0x74))((void *)(piVar6), fVar5 * fVar14,*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4));
  piVar6 = FUN_00e36650(this_00,0x5fca1f0,'\x01');
  FUN_010634b0(piVar6,uVar15);
  FUN_00e369f0((int)this_00);
  FUN_00e365a0(this_00,unaff_ESI);
  if ((2 < (int)(iVar3 - iVar9 & 0xfffffffeU)) && (iVar9 != 0)) {
    FUN_00f47380(iVar9);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_28
#undef fStack_24
#undef uStack_20
#undef local_1c
#undef fStack_18
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_01063dc0 @ 0x01063dc0 (SporeApp(V2).c:1969615) [ci_lift, frame, regvars, vcall_this]
uint FUN_01063dc0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  void *this_00;
  undefined3 extraout_var;
  uint uVar6;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar6 = param_2[2];
  if (uVar6 == 0x287259f6) {
    iVar2 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    uVar3 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    uVar6 = uVar3;
    if (iVar2 == 0x51aff90) {
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      FUN_00435ed0(0x806318da,uVar5);
      iVar2 = FUN_01002bd0();
      this_00 = (void *)FUN_00bfc5f0(iVar2);
      uVar6 = 0;
      if (this_00 != (void *)0x0) {
        if (param_2[5] == 0) {
          uVar6 = FUN_00fe3cc0(this_00,0);
          return uVar6 & 0xffffff00;
        }
        iVar2 = FUN_00feb9f0();
        cVar1 = FUN_00febe90(iVar2);
        if (CONCAT31(extraout_var,cVar1) < 3) {
          iVar2 = FUN_00575ea0((int)this_00);
          if (iVar2 != 0) {
            piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),iVar2,'\x01');
            piVar4 = (int *)FUN_005ca960(piVar4);
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,0);
            }
          }
          uVar6 = FUN_00fe3cc0(this_00,uVar3);
          return uVar6 & 0xffffff00;
        }
        uStack_c = 0x29bcd888;
        puStack_8 = &DAT_00b1b104;
        uStack_4 = 0xf5f6fde8;
        FUN_00809db0(0,&uStack_c);
        piVar4 = (int *)FUN_005ca960((int *)*param_2);
        uVar6 = 0;
        if (piVar4 != (int *)0x0) {
          uVar6 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,0);
          return uVar6 & 0xffffff00;
        }
      }
    }
  }
  else {
    if (uVar6 == 0x1c) {
      uVar6 = FUN_00e36620((int)this + 0x120);
      return uVar6 & 0xffffff00;
    }
    if (uVar6 == 0x1b) {
      iVar2 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
      uVar6 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
      if ((iVar2 == 0x51aff90) || (iVar2 == 0x5fce2d8)) {
        iVar2 = FUN_00b3d3f0();
        FUN_00e30a60(*(void **)(iVar2 + 0x5c),uVar6);
        uVar6 = FUN_01063a10((int *)*param_2);
      }
    }
  }
  return uVar6 & 0xffffff00;
}
#undef uStack_c
#undef puStack_8
#undef uStack_4

// FUN_01063f70 @ 0x01063f70 (SporeApp(V2).c:1969699) [ci_lift, frame, vcall_this]
void FUN_01063f70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  if (*(int *)((int)*(void **)(param_1 + 0x1a8) + 0x17c) == 0x62146e6d) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5fc9978,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5f00928,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    return;
  }
  local_8 = 0;
  FUN_00666630(*(void **)(param_1 + 0x1a8),(int)&local_8,local_4);
  if (local_8 == 1) {
    FUN_01063740(param_1);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_01064080 @ 0x01064080 (SporeApp(V2).c:1969723) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_01064080_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_0106413f();
  extern uint LAB_01064155();
  float fVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 uVar9;
  float fVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  int iVar14;
  float unaff_ESI;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  char unaff_DI;
  bool bVar18;
  float10 fVar19;
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(uint *, 0x84)
#define local_80 GHIDRA_FVAR(uint *, 0x80)
#define local_74 GHIDRA_FVAR(undefined1, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FARR(int, [2], 0x6c)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define puStack_60 GHIDRA_FVAR(ushort *, 0x60)
#define puStack_5c GHIDRA_FVAR(ushort *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define puStack_50 GHIDRA_FVAR(ushort *, 0x50)
#define auStack_4c GHIDRA_FARR(ushort, [18], 0x4c)
#define auStack_28 GHIDRA_FARR(undefined4, [7], 0x28)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  local_9c = param_1;
  iVar6 = FUN_01002bd0();
  pvVar7 = (void *)FUN_00bfc5f0(iVar6);
  local_90 = pvVar7;
  piVar8 = (int *)FUN_00662960(*(void **)(param_1 + 0x1a4),0x62146e6d);
  if (piVar8 != (int *)0x0) {
    local_8c = piVar8;
    FUN_00666630(piVar8,(int)&local_94,local_6c);
    puVar15 = (uint *)0x0;
    local_88 = 0;
    local_84 = (uint *)0x0;
    local_80 = (uint *)0x0;
    local_98 = 0;
    local_a4 = 0.0;
    if (0 < local_94) {
      local_b0 = 0;
      puVar16 = puVar15;
      do {
        uVar17 = *(uint *)(local_b0 + local_6c[0]);
        local_a8 = uVar17;
        uVar9 = FUN_00fe4150((int)pvVar7);
        puVar15 = puVar16;
        switch(uVar9) {
        case 0: ;
        case 1: ;
          local_98 = local_98 + 1;
          bVar3 = FUN_00fe46a0(pvVar7,uVar17);
          if (bVar3) {
            if (puVar16 < local_80) goto LAB_0106413f;
LAB_01064155: ;
            eastl_sp_vector_allocator_DoInsertValue_012f30(&local_88,puVar16,&local_a8);
            puVar15 = local_84;
          }
          break;
        case 2: ;
        case 3: ;
          if (local_80 <= puVar16) goto LAB_01064155;
LAB_0106413f: ;
          local_84 = puVar16 + 1;
          puVar15 = local_84;
          if (puVar16 != (uint *)0x0) {
            *puVar16 = uVar17;
          }
        }
        local_b0 = local_b0 + 0xc;
        local_a4 = (float)((int)local_a4 + 1);
        puVar16 = puVar15;
      } while ((int)local_a4 < local_94);
    }
    iVar6 = local_88;
    uVar17 = (int)puVar15 - local_88 >> 2;
    bVar3 = false;
    local_70 = uVar17;
    uVar9 = FUN_00e0a780((void *)(local_9c + 0x44),(undefined4 *)&DAT_015b8f70,uVar17);
    if ((char)uVar9 != '\0') {
      local_64 = (float)FUN_00575ea0((int)pvVar7);
      local_b0 = 0;
      if (uVar17 != 0) {
        do {
          fVar1 = *(float *)(iVar6 + local_b0 * 4);
          fVar10 = (float)FUN_00fe41c0(pvVar7,(uint)fVar1);
          local_74 = fVar1 == local_64;
          local_a0 = fVar10;
          iVar6 = FUN_00fe4150((int)pvVar7);
          bVar18 = iVar6 == 3;
          if (bVar18) {
            local_a4 = 0.0;
          }
          else {
            fVar19 = FUN_00fe6690(pvVar7,fVar1);
            local_a4 = (float)fVar19;
          }
          uVar17 = FUN_00fe4180((int)pvVar7);
          cVar4 = (char)uVar17;
          bVar5 = FUN_00fe46a0(pvVar7,(uint)fVar1);
          iVar6 = local_9c;
          uStack_ac = (void *)CONCAT13(bVar5,(undefined3)uStack_ac);
          if (((0.0 < local_a4) && (local_a4 < 1.0)) || ((cVar4 != '\0' && (!bVar5)))) {
            local_a8 = CONCAT31(GHIDRA_PART(uint3, local_a8, 1),1);
          }
          else {
            local_a8 = (uint)GHIDRA_PART(uint3, local_a8, 1) << 8;
          }
          if ((cVar4 == '\0') || (bVar5)) {
            fVar10 = fVar1;
            local_a0 = fVar1;
          }
          piVar12 = *(int **)(local_9c + 0x34);
          piVar8 = (int *)(local_9c + 0x34);
          if (piVar12 != piVar8) {
            do {
              if ((float)piVar12[2] == fVar10) break;
              piVar12 = (int *)*piVar12;
            } while (piVar12 != piVar8);
            if (piVar12 != piVar8) {
              piVar8 = (int *)local_8c[0x5f];
              bVar3 = true;
              iVar11 = FUN_00b3d3f0();
              FUN_00e30e20(*(void **)(iVar11 + 0x5c),(int)fVar1,piVar8,0xf45f7d78,0,0);
            }
          }
          pvVar7 = (void *)FUN_00e09c90((void *)(iVar6 + 0x44),local_b0);
          piVar8 = cSPUILayout_FindWindowByID(pvVar7,0x5ee04c0,'\x01');
          (**(code **)(*piVar8 + 0x50))((void *)(piVar8), fVar1);
          (**(code **)(*piVar8 + 0x54))((void *)(piVar8), bVar18 - 1 & 0x51aff90);
          if ((cVar4 != '\0') || (bVar18)) {
            uVar9 = 0;
          }
          else {
            uVar9 = 1;
          }
          (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 2,uVar9);
          piVar12 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x8ed27e7a);
          (**(code **)(*piVar12 + 0x28))((void *)(piVar12), 4,local_88);
          if (bVar18) {
            pfVar13 = (float *)&DAT_015b8f94;
          }
          else {
            pfVar13 = (float *)FUN_00fe5520(uStack_ac,auStack_28);
          }
          FUN_00807cb0(piVar8,pfVar13,0);
          piVar8 = cSPUILayout_FindWindowByID(pvVar7,0x63a8048,'\x01');
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), 0xffffff00);
          }
          piVar8 = cSPUILayout_FindWindowByID(pvVar7,0x5fca190,'\x01');
          piVar12 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
          iVar6 = *piVar12;
          if (unaff_DI != '\0') {
            pfVar13 = (float *)(**(code **)(iVar6 + 0x38))();
            local_84 = (uint *)ghidra_f2p((pfVar13[2] - *pfVar13));
            iVar6 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
            (**(code **)(*piVar8 + 0x74))
                      ((void *)(piVar8), ghidra_p2f((void *)(local_84)) * unaff_ESI,*(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4));
            iVar6 = *piVar12;
          }
          (**(code **)(iVar6 + 0x7c))(1,unaff_DI != '\0');
          piVar8 = cSPUILayout_FindWindowByID(pvVar7,0x5fca1f0,'\x01');
          if (bVar18) {
            (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
          }
          else {
            FUN_010634b0(piVar8,(uint)local_a0);
          }
          local_b0 = local_b0 + 1;
          piVar8 = local_8c;
          pvVar7 = local_90;
          iVar6 = local_88;
        } while (local_b0 < local_70);
      }
    }
    iVar11 = local_9c;
    if ((*(int *)(local_9c + 0x1a8) == 0) &&
       (piVar12 = *(int **)(local_9c + 0x1a8), piVar8 != piVar12)) {
      (**(code **)*piVar8)((void *)(piVar8));
      *(int **)(iVar11 + 0x1a8) = piVar8;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    puStack_60 = auStack_4c;
    puStack_58 = auStack_c;
    auStack_4c[0] = 0;
    puStack_5c = puStack_60;
    puStack_50 = puStack_60;
    FUN_00f14120(&puStack_60,L"%d/%d");
    FUN_006666c0(piVar8,puStack_60);
    if (bVar3) {
      (**(code **)(*(int *)piVar8[0x28] + 0x50))(piVar8[0x5f]);
      iVar2 = piVar8[0x5f];
      iVar14 = FUN_00b3d3f0();
      FUN_00e30e20(*(void **)(iVar14 + 0x5c),iVar2,*(int **)(iVar11 + 0x14),0x2c765c39,0,0);
    }
    if (((2 < (int)((int)puStack_58 - (int)puStack_60 & 0xfffffffeU)) &&
        (puStack_60 != (ushort *)0x0)) && (puStack_60 != puStack_50)) {
      FUN_00f47380((int)puStack_60);
    }
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
  }
  return;
}
#undef local_b0
#undef uStack_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_74
#undef local_70
#undef local_6c
#undef local_64
#undef puStack_60
#undef puStack_5c
#undef puStack_58
#undef puStack_50
#undef auStack_4c
#undef auStack_28
#undef auStack_c

// FUN_01064560 @ 0x01064560 (SporeApp(V2).c:1969958) [ci_lift, frame, vcall_this]
void FUN_01064560_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    FUN_00e18860(param_1);
    SP_cString_cString_df0910(local_14,0xf5e156f8,0x6038551);
    SP_cString_c_str((int)local_14);
    FUN_00e18890(param_1);
    *(undefined1 *)(param_1 + 0x40) = 1;
    FUN_010635d0(param_1);
    FUN_01064080(param_1);
    FUN_00662c10(*(void **)(param_1 + 0x1a4),*(int **)(param_1 + 0x1a8));
    FUN_01063f70(param_1);
    FUN_00662920(*(void **)(param_1 + 0x1a4),1);
    iVar3 = param_1 + 0xc;
    piVar2 = (int *)SP_MessageServer();
    *(int **)(param_1 + 400) = piVar2;
    *(int *)(param_1 + 0x194) = iVar3;
    *(undefined **)(param_1 + 0x198) = &DAT_01400244;
    *(undefined4 *)(param_1 + 0x19c) = 1;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    if ((piVar2 != (int *)0x0) && (iVar3 != 0)) {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar3,0xb3d53f95);
    }
    iVar3 = FUN_00b3d300();
    pvVar4 = (void *)FUN_00f67d90(iVar3);
    if (pvVar4 != (void *)0x0) {
      bVar1 = FUN_00c772c0(pvVar4,0x65e5039);
      if (!bVar1) {
        FUN_00c77bf0(pvVar4,0x65e5039);
        piVar13 = (int *)0x0;
        uVar12 = 0;
        uVar11 = 0;
        uVar10 = 0xbf800000;
        uVar9 = 0xbf800000;
        piVar2 = (int *)0x0;
        ppuVar8 = &PTR_PTR_015b8fa0;
        uVar5 = 0x38536a10;
        puVar6 = &DAT_00b1b104;
        uVar7 = 0x3629f036;
        pvVar4 = (void *)FUN_0067caf0();
        FUN_0067aaf0(pvVar4,uVar5,puVar6,uVar7,ppuVar8,piVar2,uVar9,uVar10,uVar11,uVar12,piVar13);
      }
    }
    SP_cString_cString(local_14);
  }
  return;
}
#undef local_14

// FUN_010646f0 @ 0x010646f0 (SporeApp(V2).c:1970024)
void FUN_010646f0(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    piVar1 = *(int **)(param_1 + 0xbc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xbc) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xc0),*(int *)(param_1 + 0xc4),
                   *(uint *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc));
    }
    FUN_00662920(*(void **)(param_1 + 0xd0),0);
    FUN_00e0a640(param_1 + 0x48);
    *(undefined1 *)(param_1 + 0x40) = 0;
    FUN_00e18a30(param_1);
    return;
  }
  return;
}

// FUN_01064760 @ 0x01064760 (SporeApp(V2).c:1970047) [ci_lift, regvars, stackref, vcall_this]
void FUN_01064760_ghidra(void *this, int *param_1, int *param_2)
{
  undefined4 stack0xffffffec;
  void *this_00;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_00e186d0(this,(int)param_1,param_2);
  *(undefined1 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5f00928,'\x01');
  FUN_00e0a4c0((void *)((int)this + 0x48),piVar1);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"UI/cSPUIScrollFrameVertical",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_0082a040(puVar2);
  }
  piVar4 = *(int **)((int)this + 0xb8);
  if (piVar1 != piVar4) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0xb8) = piVar1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_0082a140(*(void **)((int)this + 0xb8),-0x51082946,1);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x51a37b9,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    piVar4 = *(int **)(*(int *)((int)this + 0xb8) + 0x10);
    piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar4);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    FUN_0082a4e0(*(int *)((int)this + 0xb8));
    (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &stack0xffffffec);
    (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), piVar1);
    (**(code **)(*param_1 + 0xd8))((void *)(param_1), piVar1);
    (**(code **)(*piVar1 + 0x70))((void *)(piVar1), 0,0);
  }
  piVar4 = (int *)0x0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"UI/cSPUIFeedList",0);
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = (int *)FUN_00663040(puVar2);
  }
  piVar3 = *(int **)((int)this + 0xd0);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0xd0) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  this_00 = *(void **)((int)this + 0xd0);
  piVar3 = (int *)0x0;
  uVar6 = 0;
  uVar5 = 0xee896903;
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5f00660,'\x01');
  FUN_00663860(this_00,piVar4,uVar5,uVar6,piVar3);
  FUN_00663350(*(void **)((int)this + 0xd0),0);
  FUN_00662920(*(void **)((int)this + 0xd0),0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_01064990 @ 0x01064990 (SporeApp(V2).c:1970125) [vcall_this]
void FUN_01064990(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_006628d0(*(int *)(param_1 + 0xd0));
    piVar1 = *(int **)(param_1 + 0xd0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xd0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00e0a5c0(param_1 + 0x48);
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_0082a450(*(int *)(param_1 + 0xb8));
    piVar1 = *(int **)(param_1 + 0xb8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xb8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00e18810(param_1);
  return;
}

// FUN_01064a30 @ 0x01064a30 (SporeApp(V2).c:1970153)
undefined4 * FUN_01064a30(undefined4 *param_1)
{
  FUN_00e18bb0(param_1);
  *param_1 = &PTR_FUN_0149c0d8;
  param_1[2] = &PTR_FUN_0149c0bc;
  param_1[3] = &PTR_LAB_0149c0b4;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  FUN_00e0a390(param_1 + 0x12);
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  return param_1;
}

// FUN_01064ac0 @ 0x01064ac0 (SporeApp(V2).c:1970176) [ci_lift, vcall_unknown_this]
void FUN_01064ac0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0149c0d8;
  param_1[2] = &PTR_FUN_0149c0bc;
  param_1[3] = &PTR_LAB_0149c0b4;
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 4))();
  }
  piVar1 = (int *)param_1[0x2f];
  if (piVar1 != (int *)0x0) {
    param_1[0x2f] = 0;
    FUN_00571db0(piVar1,param_1[0x30],param_1[0x31],param_1[0x32],param_1[0x33]);
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  FUN_00e0a400(param_1 + 0x12);
  FUN_00e18980(param_1);
  return;
}

// FUN_01064b60 @ 0x01064b60 (SporeApp(V2).c:1970207) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_01064b60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar4;
  int *piVar5;
  uint uVar6;
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00b3d3d0();
    piVar2 = (int *)PropertyManager();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x51a37b8,'\x01');
  FUN_006b5060(auStack_14);
  uVar3 = FUN_006a1360((int *)0x0,0x3068d95d,auStack_14,unaff_EDI,unaff_ESI);
  bVar4 = (char)uVar3 != '\0';
  if (bVar4) {
    iVar1 = *piVar2;
    SP_cString_c_str((int)auStack_14);
    (**(code **)(iVar1 + 0x80))();
  }
  uVar6 = (uint)bVar4;
  uVar3 = 1;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x51a37b9,'\x01');
  FUN_006b5060((undefined4 *)&stack0xffffffd0);
  uVar3 = FUN_006a1360(unaff_ESI,0x4cad19b,&stack0xffffffd0,uVar3,uVar6);
  if ((char)uVar3 == '\0') {
    piVar5 = (int *)&DAT_00000001;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  }
  else {
    piVar5 = (int *)&DAT_00000001;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    iVar1 = *piVar2;
    uVar3 = SP_cString_c_str((int)&stack0xffffffc8);
    (**(code **)(iVar1 + 0x80))(uVar3);
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf15f4bd);
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 1);
  }
  FUN_0082a500(*(void **)(param_1 + 0xb8),'\x01');
  SP_cString_cString((int *)&stack0xffffffbc);
  SP_cString_cString((int *)&stack0xffffffd0);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return;
}
#undef auStack_14

// FUN_01064cc0 @ 0x01064cc0 (SporeApp(V2).c:1970264) [ci_lift, frame]
int * FUN_01064cc0_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = param_1;
  uVar2 = *(int *)((int)this + 4) - *(int *)this >> 1;
  uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
  uVar4 = uVar3 - 1;
  local_4 = uVar2 + param_1;
  if (uVar4 < local_4) {
    if (uVar4 < 9) {
      uVar4 = 8;
    }
    else {
      uVar4 = uVar4 * 2;
    }
    puVar6 = &local_4;
    if (local_4 <= uVar4) {
      puVar6 = &param_1;
    }
    local_4 = *puVar6;
    puVar7 = &param_1;
    if (uVar2 <= *puVar6) {
      puVar7 = &local_4;
    }
    if (uVar3 < *puVar7 + 1) {
      param_1 = uVar2;
      FUN_01065860(this,*puVar7 + 1);
    }
  }
  if (uVar5 != 0) {
    puVar7 = (uint *)(*(int *)((int)this + 4) + 2);
    iVar1 = uVar5 * 2;
    puVar6 = (uint *)(iVar1 + -2 + (int)puVar7);
    if (puVar7 < puVar6) {
      uVar4 = ((uint)((int)puVar6 + (-1 - (int)puVar7)) >> 1) + 1;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = param_2 & 0xffff | (param_2 & 0xffff) << 0x10;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(short *)puVar7 = (short)param_2;
        puVar7 = (uint *)((int)puVar7 + 2);
      }
    }
    **(undefined2 **)((int)this + 4) = (short)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar1;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_4

// FUN_01064d80 @ 0x01064d80 (SporeApp(V2).c:1970326)
void FUN_01064d80(void *this, void *param_1, int param_2)
{
  uint uVar1;
  undefined2 *puVar2;
  void *_Dst;
  size_t _Size;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 1;
  uVar1 = iVar3 + 1;
  if (uVar1 < 2) {
    *(undefined **)this = &_Src_01667bac;
    *(undefined **)((int)this + 4) = &_Src_01667bac;
    *(undefined2 **)((int)this + 8) = &DAT_01667bae;
  }
  else {
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(uint *)((int)this + 8) = uVar1 * 2;
  }
  _Dst = *(void **)this;
  _Size = iVar3 * 2;
  memcpy(_Dst,param_1,_Size);
  puVar2 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  return;
}

// FUN_01064df0 @ 0x01064df0 (SporeApp(V2).c:1970358) [ci_lift, frame]
undefined4 * FUN_01064df0_ghidra(void *this, undefined2 *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  void *_Src;
  void *_Dst;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
#define local_8 GHIDRA_FVAR(undefined2 **, 0x8)
#define local_4 GHIDRA_FVAR(undefined2 *, 0x4)
  
  if (param_1 != param_2) {
    iVar1 = *(int *)((int)this + 4);
    _Src = *(void **)this;
    iVar4 = (int)param_2 - (int)param_1 >> 1;
    puVar2 = (undefined2 *)((*(int *)((int)this + 8) - (int)_Src >> 1) + -1);
    local_4 = (undefined2 *)((iVar1 - (int)_Src >> 1) + iVar4);
    if (puVar2 < local_4) {
      if (puVar2 < (undefined2 *)0x9) {
        param_2 = (undefined2 *)&DAT_00000008;
      }
      else {
        param_2 = (undefined2 *)((int)puVar2 * 2);
      }
      if (param_2 < local_4) {
        local_8 = &local_4;
      }
      else {
        local_8 = &param_2;
      }
      _Dst = (void *)((iVar1 - (int)_Src >> 1) * 2);
      memcpy((void *)0x0,_Src,(size_t)_Dst);
      memcpy(_Dst,param_1,iVar4 * 2);
      puVar2 = *local_8;
      puVar3 = (undefined2 *)((int)_Dst + iVar4 * 2);
      *puVar3 = 0;
      *(undefined4 *)this = 0;
      *(undefined2 **)((int)this + 4) = puVar3;
      *(int *)((int)this + 8) = (int)puVar2 * 2 + 2;
      return this;
    }
    memcpy((void *)(iVar1 + 2),param_1 + 1,((int)param_2 - (int)(param_1 + 1) >> 1) * 2);
    *(undefined2 *)(iVar4 * 2 + *(int *)((int)this + 4)) = 0;
    **(undefined2 **)((int)this + 4) = *param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar4 * 2;
  }
  return this;
}
#undef local_8
#undef local_4

// FUN_01064ee0 @ 0x01064ee0 (SporeApp(V2).c:1970410)
undefined4 * FUN_01064ee0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01064ac0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01064f00 @ 0x01064f00 (SporeApp(V2).c:1970422) [ci_lift, vcall_this]
uint FUN_01064f00_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = param_2[2];
  if (uVar1 == 0x1b) {
    uVar1 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    if (uVar1 == 0x51aff90) {
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
        uVar1 = FUN_00435ed0(0x8821b509,uVar3);
        return uVar1 & 0xffffff00;
      }
      uVar1 = FUN_00435ed0(0x8821b509,0);
      return uVar1 & 0xffffff00;
    }
  }
  else if (uVar1 == 0x287259f6) {
    uVar1 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    if (uVar1 == 0x51aff90) {
      uVar3 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
      *(undefined4 *)((int)this + 0x3c) = uVar3;
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      FUN_00435ed0(0x806318da,uVar3);
      FUN_01064b60((int)this + -8);
      iVar4 = FUN_00b3d3f0();
      uVar1 = FUN_00e30a60(*(void **)(iVar4 + 0x5c),*(int *)((int)this + 0x3c));
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_01064fd0 @ 0x01064fd0 (SporeApp(V2).c:1970481) [ci_lift, regvars, stackref, vcall_this]
void FUN_01064fd0_ghidra(int param_1)
{
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffbc;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0xd4) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xd4) + 0x17c);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6032b88,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6032bd8,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    if (iVar1 != 0x56624a99) {
      FUN_00b3d3d0();
      FUN_00666630(*(void **)(param_1 + 0xd4),(int)&stack0xffffffbc,&stack0xffffffb8);
      uVar3 = FUN_00e0a780((void *)(param_1 + 0x48),(undefined4 *)&DAT_016e2224,0);
      if ((char)uVar3 != '\0') {
        FUN_01064b60(param_1);
      }
    }
  }
  return;
}

// FUN_01065270 @ 0x01065270 (SporeApp(V2).c:1970508)
void FUN_01065270(void *this, uint param_1)
{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1 * 2);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
    }
  }
  else if (uVar1 < param_1) {
    FUN_01064cc0(this,param_1 - uVar1,0);
    return;
  }
  return;
}

// FUN_010652d0 @ 0x010652d0 (SporeApp(V2).c:1970533)
int * FUN_010652d0(void *this, void *param_1, undefined2 *param_2)
{
  void *pvVar1;
  size_t _Size;
  uint uVar2;
  uint uVar3;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  uVar2 = (int)param_2 - (int)param_1 >> 1;
  uVar3 = *(int *)((int)this + 4) - (int)pvVar1 >> 1;
  if (uVar3 < uVar2) {
    memcpy(pvVar1,param_1,uVar3 * 2);
    FUN_01064df0(this,(undefined2 *)
                      ((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),param_2);
  }
  else {
    _Size = uVar2 * 2;
    memcpy(pvVar1,param_1,_Size);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar1 - (int)_Dst >> 1) * -2;
      return this;
    }
  }
  return this;
}

// FUN_010653f0 @ 0x010653f0 (SporeApp(V2).c:1970566) [code_label, frame]
int * FUN_010653f0(void *this, undefined4 param_1, WCHAR *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0106546b();
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this >> 1;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1 >> 1;
  }
  iVar1 = FUN_00939950(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this >> 1) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_0106546b;
        FUN_01065270(this,uVar4);
        iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    FUN_01065270(this,iVar1 + iVar3);
    iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,iVar1 + 1,param_1,param_2);
LAB_0106546b: ;
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + (iVar1 + iVar3) * 2;
  return this;
}
#undef local_8

// FUN_010654f0 @ 0x010654f0 (SporeApp(V2).c:1970615) [ci_lift, regvars, stackref]
undefined4 * FUN_010654f0_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_010653f0(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}

// FUN_01065510 @ 0x01065510 (SporeApp(V2).c:1970625) [frame]
void FUN_01065510(void *this, void **param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  local_10 = (void *)0x0;
  local_c = (undefined2 *)0x0;
  local_8 = 0;
  FUN_01064d80(&local_10,*(void **)this,*(int *)((int)this + 4));
  if (param_1 != this) {
    FUN_010652d0(this,*param_1,param_1[1]);
  }
  if (&local_10 != param_1) {
    FUN_010652d0(param_1,local_10,local_c);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_010655a0 @ 0x010655a0 (SporeApp(V2).c:1970660) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_010655a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  int *piVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  void *this;
  int *this_00;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(void *, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(void *, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FARR(uint, [3], 0x5c)
#define local_50 GHIDRA_FVAR(ushort *, 0x50)
#define local_4c GHIDRA_FVAR(ushort *, 0x4c)
#define local_40 GHIDRA_FARR(ushort, [32], 0x40)
  
  FUN_00662920(*(void **)(param_1 + 0xd0),1);
  this = (void *)FUN_00662a20(*(void **)(param_1 + 0xd0),0);
  if (this != (void *)0x0) {
    local_70 = this;
    local_68 = (void *)FUN_00b3d3d0();
    local_78 = local_78 & 0xffffff00;
    local_64 = FUN_00664600((int)this);
    local_6c = 0;
    if (local_64 != 0) {
      do {
        this_00 = (int *)FUN_00664610(this,local_6c);
        bVar3 = false;
        local_84 = 0;
        local_7c = 0;
        FUN_00666630(this_00,(int)&local_84,&local_60);
        local_74 = 0;
        if (0 < local_84) {
          piVar1 = (int *)(param_1 + 0x34);
          local_80 = 0;
          do {
            uVar2 = *(uint *)(local_80 + local_60);
            piVar7 = (int *)*piVar1;
            if (piVar7 != piVar1) {
              do {
                if (piVar7[2] == uVar2) break;
                piVar7 = (int *)*piVar7;
              } while (piVar7 != piVar1);
              if (piVar7 != piVar1) {
                piVar7 = (int *)this_00[0x5f];
                bVar3 = true;
                iVar5 = FUN_00b3d3f0();
                FUN_00e30e20(*(void **)(iVar5 + 0x5c),uVar2,piVar7,0xf45f7d78,0,0);
              }
            }
            local_5c[1] = 0;
            local_5c[2] = 0;
            local_5c[0] = uVar2;
            iVar5 = FUN_0103ac40(local_68,local_5c);
            if (iVar5 == 1) {
              local_7c = local_7c + 1;
            }
            local_80 = local_80 + 0xc;
            local_74 = local_74 + 1;
          } while (local_74 < local_84);
        }
        if ((this_00 != *(int **)(param_1 + 0xd4)) && (bVar3)) {
          (**(code **)(*(int *)this_00[0x28] + 0x50))(this_00[0x5f]);
          iVar5 = this_00[0x5f];
          iVar6 = FUN_00b3d3f0();
          FUN_00e30e20(*(void **)(iVar6 + 0x5c),iVar5,*(int **)(param_1 + 0x14),0x2c765c39,0,0);
        }
        if (local_7c < 1) {
          if (this_00[0x5f] == 0x56624a99) {
            FUN_00666660(this_00,local_78);
            if (((char)local_78 == '\0') && (*(int **)(param_1 + 0xd4) == this_00)) {
              piVar7 = (int *)FUN_00664610(local_70,0);
              piVar1 = *(int **)(param_1 + 0xd4);
              if (piVar7 != piVar1) {
                if (piVar7 != (int *)0x0) {
                  (**(code **)*piVar7)((void *)(piVar7));
                }
                *(int **)(param_1 + 0xd4) = piVar7;
                if (piVar1 != (int *)0x0) {
                  (**(code **)(*piVar1 + 4))((void *)(piVar1));
                }
              }
              FUN_00662c10(*(void **)(param_1 + 0xd0),*(int **)(param_1 + 0xd4));
            }
          }
          else {
            FUN_00666660(this_00,0);
            local_78 = CONCAT31(GHIDRA_PART(uint3, local_78, 1),1);
          }
        }
        else {
          local_50 = local_40;
          local_40[0] = 0;
          local_4c = local_50;
          FUN_010654f0(&local_50,L"%d/%d");
          FUN_006666c0(this_00,local_50);
          FUN_00666660(this_00,1);
        }
        if (((*(int *)(param_1 + 0xd4) == 0) && (cVar4 = FUN_00666680(this_00,'\0'), cVar4 != '\0'))
           && (piVar1 = *(int **)(param_1 + 0xd4), this_00 != piVar1)) {
          if (this_00 != (int *)0x0) {
            (**(code **)*this_00)((void *)(this_00));
          }
          *(int **)(param_1 + 0xd4) = this_00;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        local_6c = local_6c + 1;
        this = local_70;
      } while (local_6c < local_64);
    }
    FUN_00662c10(*(void **)(param_1 + 0xd0),*(int **)(param_1 + 0xd4));
  }
  return;
}
#undef local_84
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
#undef local_50
#undef local_4c
#undef local_40

// FUN_01065860 @ 0x01065860 (SporeApp(V2).c:1970790) [frame]
void FUN_01065860(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  undefined2 *_Size;
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1 != 0xffffffff) {
    _Src = *(void **)this;
    if ((uint)(*(int *)((int)this + 4) - (int)_Src >> 1) < param_1) {
      _Size = (undefined2 *)((*(int *)((int)this + 4) - (int)_Src >> 1) * 2);
      memcpy((void *)0x0,_Src,(size_t)_Size);
      *_Size = 0;
      *(undefined2 **)((int)this + 4) = _Size;
      *(undefined4 *)this = 0;
      *(uint *)((int)this + 8) = param_1 * 2;
      return;
    }
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    FUN_01065270(this,param_1);
  }
  local_10 = (void *)0x0;
  local_c = 0;
  local_8 = 0;
  FUN_01064d80(&local_10,*(void **)this,*(int *)((int)this + 4));
  FUN_01065510(this,&local_10);
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_01065900 @ 0x01065900 (SporeApp(V2).c:1970824) [ci_lift, frame, vcall_this]
void FUN_01065900_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    FUN_00e18860(param_1);
    SP_cString_cString_df0910(local_14,0xf5e156f8,0x6038566);
    SP_cString_c_str((int)local_14);
    FUN_00e18890(param_1);
    *(undefined1 *)(param_1 + 0x40) = 1;
    FUN_010655a0(param_1);
    FUN_01064fd0(param_1);
    FUN_00662920(*(void **)(param_1 + 0xd0),1);
    iVar1 = param_1 + 0xc;
    piVar2 = (int *)SP_MessageServer();
    *(int **)(param_1 + 0xbc) = piVar2;
    *(int *)(param_1 + 0xc0) = iVar1;
    *(undefined **)(param_1 + 0xc4) = &DAT_01400244;
    *(undefined4 *)(param_1 + 200) = 1;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,0xb3d53f95);
    }
    SP_cString_cString(local_14);
  }
  return;
}
#undef local_14

// FUN_010659c0 @ 0x010659c0 (SporeApp(V2).c:1970857)
uint FUN_010659c0(uint param_1)
{
  if (param_1 < 0x2e1b72d) {
    if (param_1 == 0x2e1b72c) {
      return 4;
    }
    if (param_1 == 0x2e1b6f8) {
      return 0;
    }
    if (param_1 == 0x2e1b708) {
      return 1;
    }
    if (param_1 == 0x2e1b720) {
      return 5;
    }
  }
  else {
    if (param_1 == 0x2e1b73c) {
      return 3;
    }
    if (param_1 == 0x2e1cbd7) {
      return 2;
    }
  }
  return param_1;
}

// FUN_01065a50 @ 0x01065a50 (SporeApp(V2).c:1970889)
#undef _DAT_016e2830
#undef _DAT_016e2834
#define _DAT_016e2830 (*(undefined4 *)GIMG(0x16e2830))
#define _DAT_016e2834 (*(undefined4 *)GIMG(0x16e2834))
void FUN_01065a50(double param_1_, double param_2_, float *param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  if ((_DAT_016e2834 & 1) == 0) {
    _DAT_016e2830 = DAT_015b90e0 * 0.0055555557;
    _DAT_016e2834 = _DAT_016e2834 | 1;
  }
  fVar1 = (float10)_DAT_016e2830;
  param_3[2] = 0.0;
  fVar2 = (float10)fcos(fVar1 * (float10)param_2);
  *param_3 = (float)-(fVar2 * (float10)param_1 * (float10)0.05);
  fVar1 = (float10)fsin(fVar1 * (float10)param_2);
  param_3[1] = (float)-(fVar1 * (float10)param_1 * (float10)0.05);
  return;
}
#undef _DAT_016e2830
#undef _DAT_016e2834

// FUN_01065ab0 @ 0x01065ab0 (SporeApp(V2).c:1970910) [vcall_this]
void FUN_01065ab0(int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x54fc370);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x604d856,0,0);
  return;
}

// FUN_01065af0 @ 0x01065af0 (SporeApp(V2).c:1970926) [vcall_this]
void FUN_01065af0(int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x54fc370);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x604d85d,0,0);
  return;
}

// FUN_01065b30 @ 0x01065b30 (SporeApp(V2).c:1970942) [vcall_this]
uint FUN_01065b30(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x54fc370);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    return uVar2 & 0xffffff01;
  }
  return 0;
}

// FUN_01065b60 @ 0x01065b60 (SporeApp(V2).c:1970958) [vcall_this]
void FUN_01065b60(void *param_1, uint param_2)
{
  int *piVar1;
  
  if (param_2 < 5) {
    piVar1 = cSPUILayout_FindWindowByID(param_1,(param_2 + 0x684bc0) * 0x10,'\x01');
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01065b98. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_01065ba0 @ 0x01065ba0 (SporeApp(V2).c:1970977)
undefined4 FUN_01065ba0(void *this, int param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  FUN_00b3d430();
  iVar2 = FUN_00bbc670(iVar2);
  if (iVar2 < param_1) {
    return *(undefined4 *)((int)this + 0x544);
  }
  iVar3 = 0;
  iVar2 = param_1;
  FUN_00b3d430();
  bVar1 = FUN_00bbcda0(iVar2,iVar3);
  if (bVar1) {
    return *(undefined4 *)((int)this + 0x554);
  }
  iVar3 = 0;
  iVar2 = param_1;
  FUN_00b3d430();
  bVar1 = FUN_00bbce00(iVar2,iVar3);
  if (bVar1) {
    return *(undefined4 *)((int)this + 0x550);
  }
  if (param_1 != 1) {
    iVar3 = 0;
    iVar2 = param_1 + -1;
    FUN_00b3d430();
    bVar1 = FUN_00bbcda0(iVar2,iVar3);
    if (!bVar1) {
      return *(undefined4 *)((int)this + 0x548);
    }
  }
  return *(undefined4 *)((int)this + 0x54c);
}

// FUN_01065c30 @ 0x01065c30 (SporeApp(V2).c:1971018) [vcall_this]
void FUN_01065c30(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab570);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab571);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab56e);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab56f);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab570);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab571);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab56e);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab56f);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  return;
}

// FUN_01065d20 @ 0x01065d20 (SporeApp(V2).c:1971044) [vcall_this]
void FUN_01065d20(int param_1)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
  if (iVar2 != 0) {
    switch(*(undefined4 *)(param_1 + 0x618)) {
    case 0: ;
      iVar2 = 0x43c18587;
      *(undefined4 *)(param_1 + 0x618) = 1;
      pvVar3 = (void *)FUN_0067cac0();
      FUN_0067c830(pvVar3,iVar2);
      return;
    case 1: ;
      iVar2 = 0x1930f01e;
      *(undefined4 *)(param_1 + 0x618) = 2;
      pvVar3 = (void *)FUN_0067cac0();
      FUN_0067c830(pvVar3,iVar2);
      return;
    case 2: ;
      *(undefined4 *)(param_1 + 0x618) = 3;
      return;
    case 3: ;
      *(undefined4 *)(param_1 + 0x618) = 4;
      return;
    case 4: ;
      iVar2 = -0x6741f48;
      *(undefined4 *)(param_1 + 0x618) = 5;
      pvVar3 = (void *)FUN_0067cac0();
      FUN_0067c830(pvVar3,iVar2);
      return;
    case 5: ;
      *(undefined4 *)(param_1 + 0x618) = 6;
      return;
    case 6: ;
      iVar2 = -0x1bc09443;
      *(undefined4 *)(param_1 + 0x618) = 7;
      pvVar3 = (void *)FUN_0067cac0();
      FUN_0067c830(pvVar3,iVar2);
      return;
    case 7: ;
      break;
    default: ;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x618) = 8;
  return;
}

// FUN_01065e20 @ 0x01065e20 (SporeApp(V2).c:1971100)
int FUN_01065e20(int param_1)
{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x618);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 5)) && (iVar1 != 7)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

// FUN_01065e40 @ 0x01065e40 (SporeApp(V2).c:1971116)
void FUN_01065e40(int param_1)
{
  void *pvVar1;
  int iVar2;
  char cVar3;
  
  cVar3 = '\x01';
  iVar2 = 0x43c18587;
  *(undefined4 *)(param_1 + 0x618) = 8;
  pvVar1 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar1,iVar2,cVar3);
  cVar3 = '\x01';
  iVar2 = 0x1930f01e;
  pvVar1 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar1,iVar2,cVar3);
  cVar3 = '\x01';
  iVar2 = -0x6741f48;
  pvVar1 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar1,iVar2,cVar3);
  cVar3 = '\x01';
  iVar2 = -0x1bc09443;
  pvVar1 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar1,iVar2,cVar3);
  return;
}

// FUN_01065ea0 @ 0x01065ea0 (SporeApp(V2).c:1971145) [vcall_this]
void FUN_01065ea0(int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x341ba47);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  return;
}

// FUN_01065ed0 @ 0x01065ed0 (SporeApp(V2).c:1971159) [vcall_this]
void FUN_01065ed0(int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x341ba47);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_01065f00 @ 0x01065f00 (SporeApp(V2).c:1971173) [ci_lift, code_label, unknown_ret]
undefined4 FUN_01065f00_ghidra(undefined4 *param_1, int param_2)
{
  extern uint LAB_01065fb9();
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar9 = 0;
  uVar8 = 0;
  uVar10 = 0;
  iVar3 = FUN_00b8dab0(param_2);
  if ((iVar3 != 2) && (iVar3 != 4)) {
    if (iVar3 != 5) goto LAB_01065fb9;
    iVar3 = FUN_00b8de30(param_2);
    uVar4 = FUN_00b1fdb0(iVar3);
    pvVar5 = (void *)FUN_00b3d2a0();
    iVar3 = FUN_00ba9370(pvVar5,uVar4);
    cVar2 = FUN_00c30910(iVar3);
    if (cVar2 == '\0') {
      iVar6 = FUN_01021300();
      uVar1 = DAT_015b9424;
      if (iVar3 != iVar6) {
        *param_1 = DAT_015b9420;
        uVar9 = DAT_015b9428;
        param_1[1] = uVar1;
        param_1[2] = uVar9;
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  puVar7 = (uint *)FUN_00b8e090(param_2);
  pvVar5 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar5,puVar7);
  if (pvVar5 != (void *)0x0) {
    uVar9 = *(undefined4 *)((int)pvVar5 + 0x504);
    uVar10 = *(undefined4 *)((int)pvVar5 + 0x50c);
    uVar8 = 0x2f7d0004;
  }
LAB_01065fb9: ;
  *param_1 = uVar9;
  param_1[1] = uVar8;
  param_1[2] = uVar10;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01065fd0 @ 0x01065fd0 (SporeApp(V2).c:1971227)
bool FUN_01065fd0(int param_1)
{
  return *(int *)(param_1 + 0x5cc) == 1;
}

// FUN_01065fe0 @ 0x01065fe0 (SporeApp(V2).c:1971235) [ci_lift, frame, vcall_this]
void FUN_01065fe0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *this;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define awStack_40 GHIDRA_FARR(wchar_t, [32], 0x40)
  
  iVar2 = FUN_00ffbe50();
  iVar3 = FUN_00a1ad60(iVar2);
  uVar1 = *(undefined4 *)(iVar3 + 0x540);
  (**(code **)(*(int *)(iVar3 + 0x508) + 0x58))((void *)(iVar3 + 0x508));
  FUN_00e012d0(*(void **)(param_1 + 0x224),0x1c404ac);
  iVar2 = (int)ROUND(*(float *)(iVar3 + 0x540));
  if ((float)iVar2 < *(float *)(iVar3 + 0x540)) {
    iVar2 = iVar2 + 1;
  }
  cVar8 = '\x01';
  iVar7 = 0x4d039a8;
  this = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x224));
  piVar4 = cSPUILayout_FindWindowByID(this,iVar7,cVar8);
  if (piVar4 != (int *)0x0) {
    FUN_00881ae0(iVar2,iVar2 >> 0x1f,awStack_40,0x20);
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4), awStack_40);
  }
  uVar5 = FUN_00c372c0(iVar3);
  local_54 = CONCAT31((int3)((uint)uVar1 >> 8),(char)uVar5);
  piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x6396b68);
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,local_54);
  FUN_00e012d0(*(void **)(param_1 + 0x224),0x5481520);
  uVar6 = FUN_00c37300(iVar3);
  piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x6396b78);
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,uVar6 & 0xff);
  return;
}
#undef local_54
#undef awStack_40

// FUN_01066120 @ 0x01066120 (SporeApp(V2).c:1971280)
undefined4 FUN_01066120(void *this, int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_01077b40(piVar1);
    return uVar2;
  }
  return 0;
}

// FUN_01066150 @ 0x01066150 (SporeApp(V2).c:1971296)
int FUN_01066150(int param_1)
{
  if (param_1 + 0x50000000U < 0x10) {
    return param_1 + 0x10;
  }
  return 0;
}

// FUN_01066170 @ 0x01066170 (SporeApp(V2).c:1971307)
void FUN_01066170(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x5d5) = param_1;
  return;
}

// FUN_01066180 @ 0x01066180 (SporeApp(V2).c:1971316) [ci_lift, regvars, vcall_this]
void FUN_01066180_ghidra(int *param_1)
{
  int *piVar1;
  float *pfVar2;
  float unaff_ESI;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  (**(code **)(*piVar1 + 0x74))((void *)(piVar1), 0x3f800000,0x3f800000);
  (**(code **)(*param_1 + 0x14))((void *)(param_1), 0);
  if (0.0 < unaff_ESI) {
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    if (unaff_ESI < pfVar2[2] - *pfVar2) {
      (**(code **)(*piVar1 + 0x74))((void *)(piVar1), unaff_ESI,0x3f800000);
    }
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), 1);
  return;
}

// FUN_01066200 @ 0x01066200 (SporeApp(V2).c:1971338) [vcall_this]
void FUN_01066200(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x2e1ad08);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return;
}

// FUN_01066230 @ 0x01066230 (SporeApp(V2).c:1971352) [code_label, vcall_this]
void FUN_01066230(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_0106628d();
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  piVar2 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5d646c8);
  local_4 = 0;
  iVar3 = FUN_01021260();
  if (iVar3 != 0) {
    iVar3 = FUN_00c70e00(iVar3);
    iVar4 = FUN_01021080();
    if (iVar4 == 2) {
  LAB_0106628d: ;
      bVar1 = true;
    }
    else {
      iVar4 = FUN_01021080();
      if (iVar4 == 1) {
        iVar4 = FUN_00ffbe50();
        iVar4 = FUN_00a1ad60(iVar4);
        if (*(char *)(iVar4 + 0x74c) == '\0') goto LAB_0106628d;
      }
      bVar1 = false;
    }
    if (((iVar3 < 2) || (bVar1)) || (local_4 = 1, param_1 != '\0')) {
      local_4 = 0;
    }
  }
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,local_4);
  return;
}

// FUN_010662c0 @ 0x010662c0 (SporeApp(V2).c:1971390)
int FUN_010662c0(int param_1)
{
  return param_1 + 0x5d8;
}

// FUN_010662d0 @ 0x010662d0 (SporeApp(V2).c:1971398) [vcall_this]
undefined4 FUN_010662d0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x38cfb68);
    return uVar1;
  }
  return 0;
}

// FUN_010662f0 @ 0x010662f0 (SporeApp(V2).c:1971412) [vcall_this]
undefined4 FUN_010662f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3e4353b);
    return uVar1;
  }
  return 0;
}

// FUN_01066310 @ 0x01066310 (SporeApp(V2).c:1971426) [ci_lift, unknown_ret]
undefined4 FUN_01066310_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
  }
  puVar1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01066360 @ 0x01066360 (SporeApp(V2).c:1971445)
undefined4 * FUN_01066360(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0149c1c8;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01066390 @ 0x01066390 (SporeApp(V2).c:1971458) [frame, vcall_this]
float10 FUN_01066390(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  int *piVar1;
  void *this;
  undefined4 *puVar2;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  piVar1 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c3d30(this,(undefined4 *)0x0,(undefined4 *)0x0,&fStack_28,(undefined4 *)0x0);
  fStack_1c = *param_1 + fStack_28 * param_2;
  fStack_18 = param_1[1] + fStack_24 * param_2;
  fStack_14 = param_1[2] + fStack_20 * param_2;
  FUN_00e50750(param_1,&fStack_34,&fStack_2c);
  FUN_00e50750(&fStack_1c,&fStack_38,&fStack_30);
  param_2 = SQRT((fStack_30 - fStack_2c) * (fStack_30 - fStack_2c) +
                 (fStack_38 - fStack_34) * (fStack_38 - fStack_34));
  puVar2 = GetMainWindowArea(auStack_10);
  if ((float)puVar2[3] * 0.25 < param_2) {
    param_2 = (float)puVar2[3] * 0.25;
  }
  return (float10)param_2;
}
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10

// FUN_01066480 @ 0x01066480 (SporeApp(V2).c:1971495) [vcall_this]
bool FUN_01066480(int param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  piVar2 = FUN_00e012b0(*(void **)(*(int *)(param_1 + 0x14) + 0x224),*(int *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)FUN_01077b40(piVar2);
  }
  piVar2 = *(int **)(param_1 + 8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 8) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    cVar1 = FUN_00809db0(param_1,(undefined4 *)&DAT_015b9268);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 1;
      return *(int *)(param_1 + 0x18) == 2;
    }
    *(undefined4 *)(param_1 + 0x18) = 2;
    return true;
  }
  *(undefined4 *)(param_1 + 0x18) = 2;
  return true;
}
