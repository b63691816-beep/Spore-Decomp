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

// FUN_01058660 @ 0x01058660 (SporeApp(V2).c:1964363)
void FUN_01058660(int param_1)
{
  FUN_01058460((int *)(*(int *)(param_1 + 0xb20) + 0x504));
  return;
}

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

// FUN_01065fd0 @ 0x01065fd0 (SporeApp(V2).c:1971227)
bool FUN_01065fd0(int param_1)
{
  return *(int *)(param_1 + 0x5cc) == 1;
}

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
