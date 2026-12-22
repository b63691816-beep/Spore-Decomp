/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b8de30 @ 0x00b8de30 (SporeApp(V2).c:1207708) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00b8de30_ghidra(int param_1)
{
  uint uVar1;
  void *this;
  
  uVar1 = *(uint *)(param_1 + 0x184);
  FUN_00b3d2a0();
  uVar1 = FUN_00ba6440(uVar1);
  this = (void *)FUN_00b3d2a0();
  return (undefined4)FUN_00ba6d80(this,uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0100d500 @ 0x0100d500 (SporeApp(V2).c:1918740)
float10 FUN_0100d500(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  if (0.0 < param_2) {
    fVar2 = (float10)1.4426950408889634 * ((float10)param_1 / (float10)param_2) * (float10)-0.30103;
    fVar1 = ROUND(fVar2);
    fVar2 = (float10)f2xm1(fVar2 - fVar1);
    fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
    return (float10)1 - fVar1;
  }
  return (float10)0.0;
}

// FUN_0100dae0 @ 0x0100dae0 (SporeApp(V2).c:1918825)
int FUN_0100dae0(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_01002bd0();
  iVar1 = *(int *)(iVar1 + 0x30);
  iVar5 = *(int *)(iVar1 + 0x30) - *(int *)(iVar1 + 0x2c) >> 2;
  iVar2 = FUN_01021370();
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar4 * 4);
      if (iVar3 != iVar2) {
        iVar3 = FUN_00c702f0(iVar3);
        local_4 = local_4 + iVar3;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
    return local_4;
  }
  return 0;
}

// FUN_0100dd40 @ 0x0100dd40 (SporeApp(V2).c:1918925)
float10 FUN_0100dd40(int param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float local_60;
  int local_50;
  
  local_60 = 0.0;
  iVar2 = FUN_00ffbe50();
  fVar11 = FUN_00ffbfc0(iVar2);
  fVar12 = (float10)0;
  if (fVar11 != fVar12) {
    iVar2 = FUN_01021300();
    iVar3 = FUN_00c30c60(iVar2);
    iVar4 = FUN_00b8de30(param_1);
    pfVar5 = (float *)FUN_005c65e0(iVar4);
    fVar13 = (float)fVar11 * 3.0;
    if (param_1 != 0) {
      iVar4 = param_2[1] - *param_2 >> 2;
      iVar10 = 0;
      local_50 = 0;
      if (0 < iVar4) {
        do {
          iVar1 = *(int *)(*param_2 + local_50 * 4);
          if (iVar1 == iVar3) {
            pfVar17 = pfVar5;
            pfVar6 = (float *)FUN_005c65e0(iVar1);
            fVar12 = FUN_010434e0(pfVar6,pfVar17);
            fVar14 = (float)(fVar12 / (float10)fVar13);
            if ((float)(fVar12 / (float10)fVar13) <= 0.0) {
              fVar14 = 0.0;
            }
            if (1.0 <= fVar14) {
              fVar14 = 1.0;
            }
LAB_0100df31: ;
            local_60 = fVar14 + local_60;
            iVar10 = iVar10 + 1;
          }
          else {
            uVar7 = FUN_00b1fdb0(iVar1);
            pvVar8 = (void *)FUN_00b3d2a0();
            iVar9 = FUN_00ba9370(pvVar8,uVar7);
            iVar15 = iVar9;
            iVar16 = iVar2;
            pvVar8 = (void *)FUN_00b3d2c0();
            uVar7 = FUN_00d01ff0(pvVar8,iVar15,iVar16);
            if ((char)uVar7 != '\0') {
              pfVar17 = pfVar5;
              pfVar6 = (float *)FUN_005c65e0(iVar1);
              fVar12 = FUN_010434e0(pfVar6,pfVar17);
              fVar14 = (float)(fVar12 / (float10)fVar13);
              if ((float)(fVar12 / (float10)fVar13) <= 0.0) {
                fVar14 = 0.0;
              }
              if (1.0 <= fVar14) {
                fVar14 = 1.0;
              }
              goto LAB_0100df31;
            }
            if (param_3 != '\0') {
              iVar15 = iVar2;
              pvVar8 = (void *)FUN_00b3d2c0();
              uVar7 = FUN_00d01f50(pvVar8,iVar9,iVar15);
              if ((char)uVar7 != '\0') {
                pfVar17 = pfVar5;
                pfVar6 = (float *)FUN_005c65e0(iVar1);
                fVar12 = FUN_010434e0(pfVar6,pfVar17);
                fVar14 = (float)((float10)1 - fVar12 / (float10)fVar13);
                if (fVar14 <= 0.0) {
                  fVar14 = 0.0;
                }
                if (1.0 <= fVar14) {
                  fVar14 = 1.0;
                }
                goto LAB_0100df31;
              }
            }
          }
          local_50 = local_50 + 1;
        } while (local_50 < iVar4);
      }
      local_60 = local_60 / (float)iVar10;
    }
    if (local_60 <= 0.0) {
      local_60 = 0.0;
    }
    if (1.0 <= local_60) {
      local_60 = 1.0;
    }
    fVar12 = (float10)local_60;
  }
  return fVar12;
}

// FUN_0100e150 @ 0x0100e150 (SporeApp(V2).c:1919038) [frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
undefined4 FUN_0100e150(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  undefined4 *puVar2;
  float *pfVar3;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e94c1,&local_14),
      cVar1 != '\0')) && (*(short *)((int)local_14 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_14);
    *(undefined4 *)(param_1 + 8) = *puVar2;
  }
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e94c2,&local_14),
      cVar1 != '\0')) && (*(short *)((int)local_14 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_14);
    *(undefined4 *)(param_1 + 0xc) = *puVar2;
  }
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e94c3,&local_14),
      cVar1 != '\0')) && (*(short *)((int)local_14 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_14);
    *(undefined4 *)(param_1 + 0x10) = *puVar2;
  }
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e94c4,&local_14),
      cVar1 != '\0')) && (*(short *)((int)local_14 + 0x12) == 0xd)) {
    pfVar3 = (float *)FUN_0041ea70(local_14);
    local_14 = (undefined4 *)ghidra_f2p(*pfVar3);
  }
  uStack_10 = (undefined4)(longlong)ROUND(ghidra_p2f((void *)(local_14)) * 1000.0);
  *(undefined4 *)(param_1 + 0x14) = uStack_10;
  return CONCAT31((int3)((ulonglong)(longlong)ROUND(ghidra_p2f((void *)(local_14)) * 1000.0) >> 8),1);
}
#undef local_14
#undef uStack_10
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0100e3c0 @ 0x0100e3c0 (SporeApp(V2).c:1919078) [vcall_this]
undefined4 FUN_0100e3c0(void *this, int *param_1, undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_01002bd0();
  iVar1 = *(int *)(iVar1 + 0x30);
  uVar2 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18) >> 2;
  if ((uVar2 != 0) && (*(int *)(iVar1 + 0x18) != *(int *)(iVar1 + 0x1c))) {
    iVar3 = FUN_00a68fb0(&DAT_01601760,uVar2);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + iVar3 * 4);
    if (iVar1 != 0) {
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      uVar4 = (**(code **)(*param_1 + 4))((void *)(param_1), iVar1,param_2);
      return uVar4;
    }
  }
  return 0;
}

// FUN_0100e430 @ 0x0100e430 (SporeApp(V2).c:1919104) [ci_lift, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_0100e430_ghidra(undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  int *piVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = 0.0;
  iVar2 = FUN_01002bd0();
  iVar2 = *(int *)(iVar2 + 0x30);
  iVar4 = *(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2;
  if (iVar4 < 1) {
    return (float10)0;
  }
  local_4 = (float)(iVar4 - *(int *)(iVar2 + 0x104)) / (float)iVar4;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x319266b,&local_8);
    if ((cVar1 != '\0') && (*(short *)((int)local_8 + 0x12) == 0xd)) {
      pfVar3 = (float *)FUN_0041ea70(local_8);
      local_c = *pfVar3;
    }
  }
  piVar7 = (int *)0xc42edf05;
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  fVar5 = FUN_00c75c30(iVar2,piVar7);
  if ((float10)0 < fVar5 * (float10)local_c) {
    fVar6 = (float10)1.4426950408889634 *
            ((-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
             (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) / (fVar5 * (float10)local_c)
            ) * (float10)-0.00030103003;
    fVar5 = ROUND(fVar6);
    fVar6 = (float10)f2xm1(fVar6 - fVar5);
    fVar5 = (float10)fscale((float10)1 + fVar6,fVar5);
    return ((float10)1 - fVar5) * (float10)local_4;
  }
  return (float10)0.0 * (float10)local_4;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0100e780 @ 0x0100e780 (SporeApp(V2).c:1919193) [ci_lift, vcall_this]
undefined4 FUN_0100e780_ghidra(undefined4 param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  
  iVar1 = FUN_00feb9f0();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 != (int *)0x0) {
    iVar1 = FUN_00b8de30((int)param_2);
    uVar2 = FUN_00b1fdb0(iVar1);
    pvVar3 = (void *)FUN_00b3d2a0();
    FUN_00ba9370(pvVar3,uVar2);
    piVar4 = FUN_00fec590((int *)0xa4b0a2df);
    iVar1 = 0;
    if (piVar4 != (int *)0x0) {
      pvVar3 = (void *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x3960c0a);
      iVar1 = 0;
      if (pvVar3 != (void *)0x0) {
        FUN_00c5b370(pvVar3,0);
        FUN_00c47180(pvVar3,param_2);
        FUN_00c5b390(pvVar3,param_2);
        iVar1 = FUN_00c485b0(pvVar3);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_0100f1e0 @ 0x0100f1e0 (SporeApp(V2).c:1919689) [ci_lift, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_0100f1e0_ghidra(int param_1, double param_2_, uint param_3)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  uint *puVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  int *piVar10;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  fVar2 = param_2;
  puVar1 = (uint *)(param_1 + 8);
  bVar7 = CARRY4(*puVar1,(uint)param_2);
  *puVar1 = *puVar1 + (int)param_2;
  param_2 = 0.0;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3 + (uint)bVar7;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e761f,&local_c);
    if ((cVar3 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(local_c);
      param_2 = *pfVar4;
    }
  }
  if (-(float10)(longlong)(((ulonglong)*(uint *)(param_1 + 0xc) & 0x80000000) << 0x20) +
      (float10)(*(ulonglong *)(param_1 + 8) & 0x7fffffffffffffff) <=
      (float10)param_2 * (float10)1000.0) {
    return (float10)0;
  }
  iVar5 = FUN_01002bd0();
  iVar6 = *(int *)(*(int *)(iVar5 + 0x30) + 0x30);
  iVar5 = *(int *)(*(int *)(iVar5 + 0x30) + 0x2c);
  FUN_01002bd0();
  fStack_8 = (float)(iVar6 - iVar5 >> 2);
  param_2 = 0.0;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e7620,&local_c);
    if ((cVar3 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(local_c);
      param_2 = *pfVar4;
    }
  }
  iVar6 = FUN_01002bd0();
  if ((*(uint *)(iVar6 + 0xc4) & 0x200) != 0) {
    FUN_01002bd0();
    fVar8 = FUN_01005c60();
    param_2 = (float)(fVar8 * (float10)param_2);
  }
  piVar10 = (int *)0xc42edf05;
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00f67d90(iVar6);
  fVar8 = FUN_00c75c30(iVar6,piVar10);
  if ((0.0 < fStack_8) && (fStack_8 = (float)(fVar8 * (float10)param_2) / fStack_8, 0.0 < fStack_8))
  {
    fVar9 = (float10)1.4426950408889634 *
            ((-(float10)(longlong)(((ulonglong)param_3 & 0x80000000) << 0x20) +
             (float10)(CONCAT44(param_3,fVar2) & 0x7fffffffffffffff)) / (float10)fStack_8) *
            (float10)-0.00030103003;
    fVar8 = ROUND(fVar9);
    fVar9 = (float10)f2xm1(fVar9 - fVar8);
    fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
    return (float10)(float)((float10)1 - fVar8);
  }
  return (float10)0.0;
}
#undef local_c
#undef fStack_8
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0100f3e0 @ 0x0100f3e0 (SporeApp(V2).c:1919762) [ci_lift, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_0100f3e0_ghidra(int param_1, double param_2_, uint param_3)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  uint *puVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  int *piVar12;
#define local_8 GHIDRA_FARR(undefined4 *, [2], 0x8)
  
  fVar2 = param_2;
  puVar1 = (uint *)(param_1 + 8);
  bVar8 = CARRY4(*puVar1,(uint)param_2);
  *puVar1 = *puVar1 + (int)param_2;
  param_2 = 0.0;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3 + (uint)bVar8;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x397a073,local_8);
    if ((cVar3 != '\0') && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(local_8[0]);
      param_2 = *pfVar4;
    }
  }
  if (-(float10)(longlong)(((ulonglong)*(uint *)(param_1 + 0xc) & 0x80000000) << 0x20) +
      (float10)(*(ulonglong *)(param_1 + 8) & 0x7fffffffffffffff) <=
      (float10)param_2 * (float10)1000.0) {
    return (float10)0;
  }
  param_2 = 0.0;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x397a072,local_8);
    if ((cVar3 != '\0') && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(local_8[0]);
      param_2 = *pfVar4;
    }
  }
  iVar5 = FUN_01002bd0();
  if ((*(uint *)(iVar5 + 0xc4) & 0x200) != 0) {
    FUN_01002bd0();
    fVar9 = FUN_01005c60();
    param_2 = (float)(fVar9 * (float10)param_2);
  }
  piVar12 = (int *)0xc42edf05;
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00f67d90(iVar5);
  fVar9 = FUN_00c75c30(iVar5,piVar12);
  iVar6 = FUN_01002bd0();
  iVar5 = *(int *)(*(int *)(iVar6 + 0x30) + 0x30);
  iVar6 = *(int *)(*(int *)(iVar6 + 0x30) + 0x2c);
  iVar7 = FUN_00b3d2a0();
  iVar7 = FUN_00ba6490(iVar7);
  iVar7 = FUN_01037f20(iVar7);
  iVar7 = iVar7 + (iVar5 - iVar6 >> 2);
  if (0 < iVar7) {
    fVar11 = (float)(fVar9 * (float10)param_2) / (float)iVar7;
    if (0.0 < fVar11) {
      fVar10 = (float10)1.4426950408889634 *
               ((-(float10)(longlong)(((ulonglong)param_3 & 0x80000000) << 0x20) +
                (float10)(CONCAT44(param_3,fVar2) & 0x7fffffffffffffff)) / (float10)fVar11) *
               (float10)-0.00030103003;
      fVar9 = ROUND(fVar10);
      fVar10 = (float10)f2xm1(fVar10 - fVar9);
      fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
      return (float10)(float)((float10)1 - fVar9);
    }
    return (float10)0.0;
  }
  return (float10)0.0;
}
#undef local_8
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0100f7c0 @ 0x0100f7c0 (SporeApp(V2).c:1919841) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_0100f7c0_ghidra(int *param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_ESI;
  int *unaff_EDI;
  int iStack_10;
  int *piStack_8;
  
  piVar1 = param_1;
  iVar4 = (param_1[0x4e] - param_1[0x4d]) / 0x2c;
  iVar7 = 0;
  if (0 < iVar4) {
    pcVar6 = (char *)(param_1[0x4d] + 0x12);
    do {
      if (((pcVar6[0x16] & 8U) != 0) && (*pcVar6 == '\x02')) {
        iVar7 = iVar7 + 1;
      }
      pcVar6 = pcVar6 + 0x2c;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  param_1 = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x3e9793b5,0x2ae0c7e,&param_1);
  iVar4 = 1;
  if (((piStack_8 != (int *)0x0) &&
      (cVar3 = (**(code **)(*piStack_8 + 0x24))((void *)(piStack_8), 0x2e05842,&stack0xffffffe4), cVar3 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 9)) {
    if ((*(byte *)(unaff_EDI + 4) & 0x30) != 0) {
      unaff_EDI = (int *)*unaff_EDI;
    }
    iVar4 = *unaff_EDI;
  }
  if (iVar7 < iVar4) {
    FUN_00b3d390();
    FUN_010513a0();
    if (((unaff_ESI != DAT_016dc7cc) || (unaff_EBX != DAT_016dc7d0)) || (iStack_10 != DAT_016dc7d4))
    {
      iVar4 = FUN_0104e470((undefined4 *)&stack0xffffffe8);
      FUN_00c731a0((int)piVar1,2,(undefined4 *)&stack0xffffffe8,(short)iVar4,'\0',DAT_016dc79c,
                   DAT_016dc7a0,DAT_016dc7a4,'\0');
    }
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
  }
  return 0;
}

// FUN_0100f930 @ 0x0100f930 (SporeApp(V2).c:1919905) [ci_lift, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_0100f930_ghidra(int param_1, undefined4 *param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  ulonglong uVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  int *piVar11;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = CONCAT44(param_3,param_2);
  uVar7 = param_3 & 0x80000000;
  param_2 = (undefined4 *)0x0;
  local_8 = (undefined4 *)0x0;
  fVar8 = (-(float10)(longlong)(((ulonglong)param_3 & 0x80000000) << 0x20) +
          (float10)(uVar1 & 0x7fffffffffffffff)) * (float10)0.001;
  local_4 = (float)fVar8;
  *(float *)(param_1 + 4) = (float)(fVar8 + (float10)*(float *)(param_1 + 4));
  puVar5 = (undefined4 *)0x0;
  param_3 = uVar7;
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x4488192,&param_2),
      puVar5 = local_8, cVar2 != '\0')) && (*(short *)((int)param_2 + 0x12) == 0xd)) {
    pfVar3 = (float *)FUN_0041ea70(param_2);
    puVar5 = (undefined4 *)ghidra_f2p(*pfVar3);
  }
  if (*(float *)(param_1 + 4) <= ghidra_p2f((void *)(puVar5))) {
    return (float10)0;
  }
  iVar4 = FUN_01002bd0();
  iVar4 = *(int *)(iVar4 + 0x30);
  iVar4 = (*(int *)(iVar4 + 0x30) - *(int *)(iVar4 + 0x2c) >> 2) - *(int *)(iVar4 + 0x100);
  param_2 = (undefined4 *)0x0;
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x44881a3,&local_8),
      cVar2 != '\0')) && (*(short *)((int)local_8 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8);
    param_2 = (undefined4 *)*puVar5;
  }
  iVar6 = FUN_01002bd0();
  if ((*(uint *)(iVar6 + 0xc4) & 0x800) != 0) {
    FUN_01002bd0();
    fVar8 = FUN_01005c60();
    param_2 = (undefined4 *)ghidra_f2p((float)(fVar8 * (float10)ghidra_p2f((void *)(param_2))));
  }
  piVar11 = (int *)0xc42edf05;
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00f67d90(iVar6);
  fVar8 = FUN_00c75c30(iVar6,piVar11);
  if (iVar4 < 1) {
    return (float10)0.0;
  }
  fVar10 = (float)(fVar8 * (float10)ghidra_p2f((void *)(param_2))) / (float)iVar4;
  if (fVar10 <= 0.0) {
    return (float10)0.0;
  }
  fVar9 = (float10)1.4426950408889634 * ((float10)local_4 / (float10)fVar10) * (float10)-0.30103;
  fVar8 = ROUND(fVar9);
  fVar9 = (float10)f2xm1(fVar9 - fVar8);
  fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
  return (float10)(float)((float10)1 - fVar8);
}
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0100fb00 @ 0x0100fb00 (SporeApp(V2).c:1919977) [ci_lift, code_label, regvars, vcall_this]
uint FUN_0100fb00_ghidra(void *this, int *param_1)
{
  extern uint LAB_0100fbb4();
  uint in_EAX;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint extraout_EAX;
  undefined4 uVar5;
  float10 fVar6;
  int *piVar7;
  int **ppiVar8;
  
  piVar7 = param_1;
  if (param_1 != (int *)0x0) {
    in_EAX = FUN_00b8dab0((int)param_1);
    if (in_EAX == 5) {
      iVar1 = FUN_00b8de30((int)piVar7);
      uVar2 = FUN_00b1fdb0(iVar1);
      pvVar3 = (void *)FUN_00b3d2a0();
      uVar4 = FUN_00ba9370(pvVar3,uVar2);
      uVar2 = 0;
      if (uVar4 != 0) {
        uVar2 = FUN_01021300();
        if (uVar4 == uVar2) {
          ppiVar8 = &param_1;
          param_1 = (int *)0x0;
          pvVar3 = (void *)FUN_00b3d2a0();
          FUN_00bb59b0(pvVar3,piVar7,(int *)ppiVar8);
          fVar6 = FUN_0100d410((int)param_1);
          uVar2 = extraout_EAX;
          if ((float10)*(int *)((int)this + 0x118) <= fVar6) {
            if (param_1 != (int *)0x0) {
              uVar5 = (**(code **)(*param_1 + 0xc0))((void *)(param_1));
              return CONCAT31((int3)((uint)uVar5 >> 8),1);
            }
LAB_0100fbb4: ;
            return CONCAT31((int3)(uVar2 >> 8),1);
          }
          if (param_1 != (int *)0x0) {
            uVar2 = (**(code **)(*param_1 + 0xc0))((void *)(param_1));
          }
        }
        else if ((*(uint *)(uVar4 + 0x50) >> 6 & 1) == 0) goto LAB_0100fbb4;
      }
      return uVar2 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0100fbc0 @ 0x0100fbc0 (SporeApp(V2).c:1920031) [ci_lift, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_0100fbc0_ghidra(int param_1, double param_2_, uint param_3)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  int *this;
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *this_00;
  undefined4 uVar5;
  float10 fVar6;
  int **ppiVar7;
  int *piVar8;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = CONCAT44(param_3,param_2);
  param_2 = 0.0;
  fVar6 = -(float10)(longlong)(((ulonglong)param_3 & 0x80000000) << 0x20) +
          (float10)(uVar1 & 0x7fffffffffffffff);
  local_4 = (float)fVar6;
  *(float *)(param_1 + 4) = (float)(fVar6 + (float10)*(float *)(param_1 + 4));
  param_3 = param_3 & 0x80000000;
  iVar2 = FUN_01002bd0();
  iVar2 = *(int *)(iVar2 + 0x30);
  uVar3 = *(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2;
  if (0 < (int)uVar3) {
    iVar4 = FUN_00a68fb0(&DAT_01601760,uVar3);
    this = *(int **)(*(int *)(iVar2 + 0x2c) + iVar4 * 4);
    uVar3 = FUN_00b8d9a0((int)this);
    if ((char)uVar3 != '\0') {
      ppiVar7 = &local_8;
      local_8 = (int *)0x0;
      piVar8 = this;
      this_00 = (void *)FUN_00b3d2a0();
      FUN_00bb59b0(this_00,piVar8,(int *)ppiVar7);
      if ((char)local_8[0x6e] == '\0') {
        param_2 = 0.0;
        FUN_0040cf10(*(int **)(DAT_016dc798 + 0x10),0x4f3b63e,&param_2);
        if (param_2 * 1000.0 < *(float *)(param_1 + 4)) {
          param_2 = 0.0;
          FUN_0040cf10(*(int **)(DAT_016dc798 + 0x10),0x4f3b63f,&param_2);
          iVar2 = FUN_00b8e040(this,DAT_016dca7c);
          if ((char)iVar2 != '\0') {
            param_2 = param_2 * 2.0;
          }
          iVar2 = FUN_01002bd0();
          if ((*(byte *)(iVar2 + 0xc4) & 0x10) != 0) {
            param_2 = param_2 * 3.0;
          }
          piVar8 = (int *)0xc42edf05;
          iVar2 = FUN_00b3d300();
          iVar2 = FUN_00f67d90(iVar2);
          fVar6 = FUN_00c75c30(iVar2,piVar8);
          param_2 = (float)(fVar6 * (float10)param_2);
          uVar5 = XML_GetIdAttributeIndex_08d0e0((int)this);
          *(undefined4 *)(param_1 + 8) = uVar5;
          fVar6 = FUN_0100d500(local_4 * 0.001,param_2);
          param_2 = (float)fVar6;
          if (local_8 != (int *)0x0) {
            (**(code **)(*local_8 + 0xc0))((void *)(local_8));
          }
          return (float10)param_2;
        }
      }
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 0xc0))((void *)(local_8));
      }
    }
  }
  return (float10)0;
}
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_010104c0 @ 0x010104c0 (SporeApp(V2).c:1920433) [code_label, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
undefined4 FUN_010104c0(void *this, int *param_1, undefined4 param_2)
{
  extern uint LAB_01010542();
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float local_28;
  int local_18;
  
  iVar1 = FUN_01021370();
  iVar2 = FUN_01002bd0();
  iVar2 = *(int *)(iVar2 + 0x30);
  piVar6 = (int *)(iVar2 + 0x2c);
  iVar2 = *(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2;
  iVar7 = 0;
  local_28 = 0.0;
  local_18 = -1;
  if (0 < iVar2) {
    do {
      if (*(int *)(*piVar6 + iVar7 * 4) == iVar1) {
        iVar3 = FUN_0107bcb0();
        iVar3 = FUN_00967e70(iVar3);
        iVar4 = FUN_00c702f0(iVar1);
        if (iVar3 < iVar4) goto LAB_01010542;
      }
      else {
LAB_01010542: ;
        uVar5 = FUN_0100fb00(DAT_016dc798,*(int **)(*piVar6 + iVar7 * 4));
        if ((char)uVar5 != '\0') {
          iVar3 = FUN_01002bd0();
          fVar8 = FUN_0100dd40(*(int *)(*piVar6 + iVar7 * 4),(int *)(*(int *)(iVar3 + 0x30) + 0x54),
                               '\0');
          iVar3 = FUN_00c70470(*(int *)(*piVar6 + iVar7 * 4));
          fVar10 = (1.0 - (float)iVar3 * 0.001) + (float)fVar8 + local_28;
          fVar9 = FUN_009360d0((int *)&DAT_01601760);
          fVar8 = (float10)fVar10;
          fVar9 = fVar9 * fVar8;
          if ((fVar9 < fVar8) && (fVar8 = fVar9, fVar9 < (float10)0)) {
            fVar8 = (float10)0;
          }
          fVar9 = (float10)local_28;
          local_28 = fVar10;
          if (fVar9 <= fVar8) {
            local_18 = iVar7;
          }
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
    if ((local_18 != -1) && (iVar2 = *(int *)(*piVar6 + local_18 * 4), iVar2 != 0)) {
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      uVar5 = (**(code **)(*param_1 + 4))((void *)(param_1), iVar2,param_2);
      return uVar5;
    }
  }
  return 0;
}
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_010107b0 @ 0x010107b0 (SporeApp(V2).c:1920524) [frame]
undefined4 FUN_010107b0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x17c),(int *)&local_4,&param_1);
  if (*piVar1 == (int)this + 0x180) {
    local_4 = (void *)0x0;
  }
  else {
    local_4 = *(void **)(*piVar1 + 0x14);
  }
  iVar2 = FUN_00b3d2a0();
  uVar3 = FUN_00885c90(iVar2);
  if (param_1 == uVar3) {
    fVar6 = *(float *)((int)this + 0x140);
    fVar5 = *(float *)((int)this + 0x144);
    fVar4 = *(float *)((int)this + 0x148);
  }
  else {
    fVar6 = *(float *)((int)this + 0x164);
    fVar5 = *(float *)((int)this + 0x168);
    fVar4 = *(float *)((int)this + 0x16c);
  }
  if (fVar4 <= ghidra_p2f((void *)(local_4))) {
    return 3;
  }
  if (fVar5 <= ghidra_p2f((void *)(local_4))) {
    return 2;
  }
  if (fVar6 <= ghidra_p2f((void *)(local_4))) {
    return 1;
  }
  return 0;
}
#undef local_4

// FUN_01011120 @ 0x01011120 (SporeApp(V2).c:1921023) [frame, vcall_this]
undefined4 FUN_01011120(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  void *this_00;
  int *piVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  int **ppiVar11;
  uint *puVar12;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0xbf800000;
  ppiVar11 = &local_30;
  *(undefined4 *)((int)this + 4) = 0;
  puVar12 = &local_1c;
  local_10 = 0;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = 0;
  local_14 = 0;
  local_4 = 0;
  local_c = 0x40800000;
  local_1c = 0x1ff1;
  local_18 = 0x3e;
  iVar4 = FUN_01021230();
  pfVar5 = (float *)FUN_00c8b360(iVar4);
  pvVar6 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar6,pfVar5,puVar12,ppiVar11);
  piVar2 = local_30;
  piVar3 = local_2c;
  if (local_30 != local_2c) {
    iVar4 = FUN_00a68fb0(&DAT_01601760,(int)local_2c - (int)local_30 >> 2);
    pvVar6 = (void *)local_30[iVar4];
    piVar2 = local_30;
    piVar3 = local_2c;
    if (pvVar6 != (void *)0x0) {
      puVar12 = (uint *)0x0;
      pvVar10 = pvVar6;
      this_00 = (void *)FUN_00b3d2a0();
      FUN_00bb4af0(this_00,pvVar10,puVar12);
      piVar7 = FUN_00bba790((int)pvVar6);
      piVar2 = local_30;
      piVar3 = local_2c;
      if (*piVar7 != piVar7[1]) {
        iVar4 = FUN_00a68fb0(&DAT_01601760,piVar7[1] - *piVar7 >> 2);
        iVar8 = piVar7[1] - *piVar7 >> 2;
        iVar9 = 0;
        piVar2 = local_30;
        piVar3 = local_2c;
        if (0 < iVar8) {
          do {
            iVar1 = *(int *)(*piVar7 + iVar4 * 4);
            if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) && (*(int *)(iVar1 + 0x28) != 1)) {
              (**(code **)(*param_1 + 4))((void *)(param_1), iVar1,param_2);
              piVar2 = local_30;
              piVar3 = local_2c;
              break;
            }
            iVar4 = iVar4 + 1;
            if (iVar8 <= iVar4) {
              iVar4 = 0;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar8);
        }
      }
    }
  }
  for (; piVar7 = local_2c, piVar2 < local_2c; piVar2 = piVar2 + 1) {
    local_2c = piVar3;
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar3 = local_2c;
    local_2c = piVar7;
  }
  if ((local_30 != (int *)0x0) && (local_30[-1] != 0)) {
    local_2c = piVar3;
    FUN_00f47380((int)local_30);
  }
  return 0;
}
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

// FUN_01012540 @ 0x01012540 (SporeApp(V2).c:1921878) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_01012540_ghidra(int *param_1)
{
  undefined4 stack0x00000000;
  int iVar1;
  int iVar2;
  void *this;
  int *piVar3;
  void *pvVar4;
  undefined4 uVar5;
  int unaff_retaddr;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = FUN_01021300();
  iVar2 = FUN_00b3d2a0();
  this = (void *)FUN_00ba93b0(iVar2);
  iVar2 = FUN_00feb9f0();
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = FUN_00fec590((int *)0x25089345);
  if (piVar3 != (int *)0x0) {
    pvVar4 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x3960c0a);
    if (pvVar4 != (void *)0x0) {
      FUN_00c5b370(pvVar4,unaff_retaddr);
      FUN_00c47180(pvVar4,param_1);
      uVar5 = FUN_00c5b530((int)pvVar4);
      FUN_00c5b390(pvVar4,uVar5);
      FUN_00c485b0(pvVar4);
      piVar6 = *(int **)(iVar1 + 0x84);
      iVar10 = 0;
      iVar9 = 0;
      iVar7 = -0x748a90b5;
      piVar8 = piVar3;
      iVar1 = (**(code **)(*piVar3 + 0xa4))((void *)(piVar3));
      iVar2 = XML_GetIdAttributeIndex_08d0e0((int)param_1);
      pvVar4 = (void *)FUN_00b3d4a0();
      thunk_FUN_00aeb160(pvVar4,piVar6,iVar2,iVar1,iVar7,piVar8,iVar9,iVar10);
      (**(code **)*piVar3)((void *)(piVar3));
      FUN_00e1c7f0(this,(int *)&stack0x00000000);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      return 1;
    }
  }
  return 0;
}

// FUN_010129c0 @ 0x010129c0 (SporeApp(V2).c:1921935)
undefined4 FUN_010129c0(int *param_1)
{
  void *_Src;
  void *_Dst;
  uint uVar1;
  int *piVar2;
  int *this;
  void *this_00;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  this_00 = (void *)FUN_00b3d2a0();
  uVar3 = FUN_01021090();
  iVar4 = FUN_01002bd0();
  this = param_1;
  _Src = (void *)param_1[1];
  iVar4 = *(int *)(iVar4 + 0x30);
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00d01790(this,*(uint *)(iVar4 + 0xc0));
  for (piVar5 = *(int **)(iVar4 + 0xb4); piVar5 != (int *)(iVar4 + 0xb0);
      piVar5 = eastl_RBTreeIncrement(piVar5)) {
    uVar1 = piVar5[4];
    if (((uVar1 != uVar3) && (uVar1 != 0xffffffff)) &&
       (param_1 = (int *)FUN_00ba9370(this_00,uVar1), param_1 != (int *)0x0)) {
      piVar2 = (int *)this[1];
      if (piVar2 < (int *)this[2]) {
        this[1] = (int)(piVar2 + 1);
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)param_1;
        }
      }
      else {
        FUN_00b96600(this,piVar2,&param_1);
      }
    }
  }
  FUN_00afb8a0(*this,(undefined4 *)this[1],&DAT_01601760);
  return CONCAT31((int3)((uint)*this >> 8),*this != this[1]);
}

// FUN_01012aa0 @ 0x01012aa0 (SporeApp(V2).c:1921981) [ci_lift, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01012aa0_ghidra(undefined4 param_1, int *param_2)
{
  int iVar1;
  int *this;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = FUN_00feb9f0();
  if (iVar1 != 0) {
    if (param_2 != (int *)0x0) {
      this = FUN_00fec590((int *)0xc4956aa7);
      iVar1 = 0;
      if (this != (int *)0x0) {
        pvVar2 = (void *)(**(code **)(*this + 0xc))((void *)(this), 0x397bff2);
        iVar1 = 0;
        if (pvVar2 != (void *)0x0) {
          uVar3 = FUN_00c5b530((int)pvVar2);
          uVar4 = FUN_00c5b510((int)pvVar2);
          *(undefined4 *)((int)pvVar2 + 0x200) = uVar4;
          *(undefined4 *)((int)pvVar2 + 0x204) = uVar3;
          FUN_00c47180(pvVar2,param_2);
          FUN_00c485b0(pvVar2);
          uVar4 = 0x131a9f54;
          uVar3 = 0x31df9ac0;
          *(int **)(DAT_016e0d08 + 0xc) = param_2;
          pvVar2 = (void *)FUN_00b3d3e0();
          uVar5 = FUN_00dd8640(pvVar2,uVar3,uVar4);
          iVar1 = FUN_00c48e50(this,uVar5);
        }
      }
    }
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01012b50 @ 0x01012b50 (SporeApp(V2).c:1922022) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_01012b50_ghidra(int *param_1)
{
  undefined4 stack0x00000000;
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  
  FUN_00feb9f0();
  if (param_1 != (int *)0x0) {
    iVar2 = FUN_00b8de30((int)param_1);
    uVar3 = FUN_00b1fdb0(iVar2);
    pvVar4 = (void *)FUN_00b3d2a0();
    FUN_00ba9370(pvVar4,uVar3);
    piVar5 = FUN_00fec590((int *)0xa1396bc8);
    if (piVar5 != (int *)0x0) {
      pvVar4 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x4f3bde8);
      if (pvVar4 != (void *)0x0) {
        FUN_00c47180(pvVar4,param_1);
        FUN_00c485b0(pvVar4);
        (**(code **)*piVar5)((void *)(piVar5));
        piVar1 = (int *)param_1[1];
        if (piVar1 < (int *)param_1[2]) {
          param_1[1] = (int)(piVar1 + 1);
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar5;
            (**(code **)*piVar5)((void *)(piVar5));
          }
        }
        else {
          FUN_00aea5d0(param_1,piVar1,(int *)&stack0x00000000);
        }
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        return 1;
      }
    }
  }
  return 0;
}

// FUN_010133c0 @ 0x010133c0 (SporeApp(V2).c:1922332) [frame, vcall_this]
undefined4 FUN_010133c0(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  iVar1 = FUN_00b3d2a0();
  FUN_00ba6490(iVar1);
  FUN_01021370();
  iVar1 = FUN_01002bd0();
  iVar1 = *(int *)(iVar1 + 0x30);
  iVar4 = *(int *)(iVar1 + 0x30) - *(int *)(iVar1 + 0x2c) >> 2;
  if (iVar4 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
  }
  local_10 = puVar2 + iVar4;
  iVar6 = iVar4;
  puVar5 = puVar2;
  if (0 < iVar4) {
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  local_14 = puVar2;
  local_c = local_10;
  if (0 < iVar4) {
    iVar6 = 0;
    do {
      fVar7 = FUN_010103f0(*(int **)(*(int *)(iVar1 + 0x2c) + iVar6 * 4));
      puVar2[iVar6] = (float)fVar7;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  iVar6 = FUN_00fec010((int *)&local_14);
  if ((iVar6 < iVar4) && (iVar1 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar6 * 4), iVar1 != 0)) {
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    uVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), iVar1,param_2);
    if ((puVar2 != (undefined4 *)0x0) && (puVar2[-1] != 0)) {
      FUN_00f47380((int)puVar2);
    }
    return uVar3;
  }
  if ((puVar2 != (undefined4 *)0x0) && (puVar2[-1] != 0)) {
    FUN_00f47380((int)puVar2);
  }
  return 0;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_010134d0 @ 0x010134d0 (SporeApp(V2).c:1922395) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_010134d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0101377e();
  float fVar1;
  char cVar2;
  int *piVar3;
  void *this;
  uint uVar4;
  undefined **ppuVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
#define local_38 GHIDRA_FVAR(float *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define aiStack_30 GHIDRA_FARR(int, [12], 0x30)
  
  piVar3 = (int *)FUN_01021300();
  if (param_1 == piVar3) {
    return;
  }
  pfVar9 = (float *)param_1[0x21];
  local_38 = pfVar9;
  this = (void *)FUN_00b3d2c0();
  fVar10 = FUN_00d00a10(this,pfVar9,(int *)piVar3[0x21],(int *)0x0);
  fVar1 = (float)fVar10;
  uVar4 = FUN_00d01ff0(this,(int)param_1,(int)piVar3);
  if ((char)uVar4 != '\0') {
    ppuVar5 = FUN_010407c0();
    fVar10 = GetStepHeight((int)ppuVar5);
    ppuVar5 = FUN_010407c0();
    fVar11 = GetDownRatio((int)ppuVar5);
    if (fVar11 <= (float10)fVar1) {
      if ((fVar1 < (float)fVar10) &&
         (pfVar9 = (float *)FUN_00c8c550((void *)(local_34 + 0x198),(uint *)&local_38),
         (float)fVar10 <= *pfVar9)) {
        uVar13 = 0x131a9f54;
        uVar12 = 0x2194609d;
        *(int **)(DAT_016e0d08 + 0x1c) = param_1;
        pvVar6 = (void *)FUN_00b3d3e0();
        FUN_00dd8640(pvVar6,uVar12,uVar13);
      }
    }
    else {
      uVar13 = 0x131a9f54;
      uVar12 = 0x4ca76fbd;
      *(int **)(DAT_016e0d08 + 0x1c) = param_1;
      pvVar6 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar6,uVar12,uVar13);
      FUN_00d01e30(this,param_1,piVar3);
      piVar7 = (int *)SP_MessageServer();
      (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0x43f2585,0,0,0);
    }
  }
  uVar4 = FUN_00d01f50(this,(int)param_1,(int)piVar3);
  ppuVar5 = FUN_010407c0();
  fVar10 = FUN_00cbcaf0((int)ppuVar5);
  if ((char)uVar4 == '\0') {
    if (fVar1 < (float)fVar10) {
      FUN_00d065a0(this,param_1,piVar3);
      piVar7 = (int *)SP_MessageServer();
      (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0x43f2585,0,0,0);
      uVar4 = FUN_00d038a0(this,param_1[0x21],piVar3[0x21]);
      if ((char)uVar4 == '\0') {
        iVar8 = FUN_01002bd0();
        pvVar6 = (void *)FUN_00bfc5f0(iVar8);
        if (pvVar6 != (void *)0x0) {
          FUN_00fe5430(pvVar6,5,1);
        }
      }
      piVar7 = aiStack_30;
      piVar15 = aiStack_30 + 3;
      uVar12 = 0;
      aiStack_30[0] = 0;
      aiStack_30[1] = 0;
      aiStack_30[2] = 0;
      aiStack_30[3] = 0;
      aiStack_30[4] = 0;
      aiStack_30[5] = 0;
      aiStack_30[6] = 0;
      aiStack_30[7] = 0;
      aiStack_30[8] = 0;
      aiStack_30[9] = 0;
      aiStack_30[10] = 0;
      aiStack_30[0xb] = 0;
      iVar8 = FUN_00c31730(param_1);
      iVar8 = XML_GetIdAttributeIndex_08d0e0(iVar8);
      FUN_00e39ab0(0xafd2b265,(int)param_1,(uint *)(aiStack_30 + 9),aiStack_30 + 6,iVar8,uVar12,
                   piVar15,piVar7);
    }
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00f67d90(iVar8);
    cVar2 = FUN_00c75650(iVar8);
    if (cVar2 != '\0') goto LAB_0101377e;
    uVar4 = piVar3[0x21];
    uVar14 = param_1[0x21];
    cVar2 = '\0';
  }
  else {
    ppuVar5 = FUN_010407c0();
    fVar10 = FUN_00b7e0a0((int)ppuVar5);
    if ((float10)fVar1 <= fVar10) goto LAB_0101377e;
    uVar13 = 0x131a9f54;
    uVar12 = 0xbdfd6ec3;
    *(int **)(DAT_016e0d08 + 0x1c) = param_1;
    pvVar6 = (void *)FUN_00b3d3e0();
    FUN_00dd8640(pvVar6,uVar12,uVar13);
    piVar7 = param_1;
    piVar15 = piVar3;
    pvVar6 = (void *)FUN_00b3d2c0();
    FUN_00d038e0(pvVar6,piVar7,piVar15);
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00f67d90(iVar8);
    cVar2 = FUN_00c75650(iVar8);
    if (cVar2 == '\0') goto LAB_0101377e;
    uVar4 = piVar3[0x21];
    uVar14 = param_1[0x21];
    cVar2 = '\x01';
  }
  FUN_00d03860(this,uVar14,uVar4,cVar2);
LAB_0101377e: ;
  pfVar9 = (float *)FUN_00c8c550((void *)(local_34 + 0x198),(uint *)&local_38);
  *pfVar9 = fVar1;
  return;
}
#undef local_38
#undef local_34
#undef aiStack_30
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010137b0 @ 0x010137b0 (SporeApp(V2).c:1922531) [ci_lift, code_label, frame]
#undef _DAT_016dcd50
#define _DAT_016dcd50 (*(undefined4 *)GIMG(0x16dcd50))
void FUN_010137b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01013a27();
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  int *piStack00000004;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined8, 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar12 = 0;
  iVar7 = FUN_00b3d380();
  local_2c = FUN_00b316c0(iVar7);
  uVar8 = (uint)local_2c;
  local_34 = (void *)FUN_00b3d2c0();
  local_38 = FUN_01021090();
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_010129c0(&local_14);
  iVar7 = local_10 - local_14 >> 2;
  if (0 < iVar7) {
    do {
      piVar13 = *(int **)(local_14 + iVar12 * 4);
      FUN_010134d0(piVar13);
      local_3c = piVar13[0x21];
      puVar9 = (uint *)FUN_01012c20((void *)(param_1 + 0x18),&local_3c);
      iVar12 = iVar12 + 1;
      *puVar9 = (uint)local_2c;
      puVar9[1] = GHIDRA_PART(uint, local_2c, 4);
      uVar8 = (uint)local_2c;
    } while (iVar12 < iVar7);
  }
  iVar7 = FUN_00b3d2a0();
  uVar10 = FUN_00ba6430(iVar7);
  if ((_DAT_016dcd50 & 1) == 0) {
    DAT_016dcd4c = *(uint *)(*(int *)(*(int *)(uVar10 + 8) + 0x14) + 0x84);
    _DAT_016dcd50 = _DAT_016dcd50 | 1;
  }
  local_44 = 0;
  piVar13 = *(int **)(uVar10 + 0xc);
  piStack00000004 = (int *)(uVar10 + 4);
  while (piVar2 = piVar13, piVar2 != (int *)0x0) {
    if ((uint)piVar2[4] < DAT_016dcd4c) {
      piVar13 = (int *)*piVar2;
    }
    else {
      piVar13 = (int *)piVar2[1];
      piStack00000004 = piVar2;
    }
  }
  piVar13 = (int *)(uVar10 + 4);
  local_3c = uVar10;
  if ((piStack00000004 == piVar13) || (DAT_016dcd4c < (uint)piStack00000004[4])) {
    piStack00000004 = piVar13;
  }
  do {
    if (piStack00000004 != piVar13) {
      do {
        if (99 < local_44) {
          if (piStack00000004 != piVar13) goto LAB_01013a27;
          break;
        }
        piVar13 = (int *)piStack00000004[5];
        if (((uint)piVar13[0x14] >> 6 & 1) == 0) {
          uVar1 = piVar13[0x21];
          local_30 = uVar1;
          bVar6 = FUN_00d01b50(local_34,uVar1,local_38);
          if (bVar6) {
            puVar11 = (undefined4 *)(param_1 + 0x1c);
            puVar5 = *(undefined4 **)(param_1 + 0x24);
            puVar4 = puVar11;
            while (puVar3 = puVar5, puVar3 != (undefined4 *)0x0) {
              if ((uint)puVar3[4] < uVar1) {
                puVar5 = (undefined4 *)*puVar3;
              }
              else {
                puVar5 = (undefined4 *)puVar3[1];
                puVar4 = puVar3;
              }
            }
            if ((puVar4 != puVar11) && ((uint)puVar4[4] <= uVar1)) {
              puVar11 = puVar4;
            }
            if (puVar11 == (undefined4 *)(param_1 + 0x1c)) {
              puVar9 = (uint *)FUN_01012c20((void *)(param_1 + 0x18),&local_30);
              *puVar9 = uVar8;
              puVar9[1] = GHIDRA_PART(uint, local_2c, 4);
              uVar10 = local_3c;
            }
            else {
              iVar7 = GHIDRA_PART(uint, local_2c, 4);
              local_24 = uVar8 - puVar11[6];
              uStack_20 = (GHIDRA_PART(uint, local_2c, 4) - puVar11[7]) - (uint)(uVar8 < (uint)puVar11[6]);
              uStack_18 = uStack_20 & 0x80000000;
              uStack_20 = uStack_20 & 0x7fffffff;
              local_1c = 0;
              FUN_010134d0(piVar13);
              puVar11[6] = uVar8;
              puVar11[7] = iVar7;
              uVar10 = local_3c;
            }
          }
        }
        local_44 = local_44 + 1;
        piStack00000004 = eastl_RBTreeIncrement(piStack00000004);
        piVar13 = (int *)(uVar10 + 4);
      } while (piStack00000004 != piVar13);
    }
    piStack00000004 = *(int **)(uVar10 + 8);
LAB_01013a27: ;
    DAT_016dcd4c = *(uint *)(piStack00000004[5] + 0x84);
    if (99 < local_44) {
      if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
        FUN_00f47380(local_14);
      }
      return;
    }
  } while( true );
}
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef uStack_20
#undef local_1c
#undef uStack_18
#undef local_14
#undef local_10
#undef local_c
#undef _DAT_016dcd50

// FUN_01013a70 @ 0x01013a70 (SporeApp(V2).c:1922675) [ci_lift, frame, unknown_ret]
undefined4 FUN_01013a70_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  void *this_00;
  int iVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  bool bVar5;
  float10 fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(float, [5], 0x14)
  
  iVar1 = FUN_00b3d2a0();
  fVar2 = (float)FUN_00885c90(iVar1);
  bVar5 = param_1 == fVar2;
  FUN_010107b0(this,(uint)param_1);
  this_00 = (void *)((int)this + 0x17c);
  piVar3 = (int *)sym_1_find_5c3d00(this_00,(int *)local_14,(uint *)&param_1);
  if (*piVar3 == (int)this + 0x180) {
    piVar3 = FUN_00c8c550(this_00,(uint *)&param_1);
    *piVar3 = 0;
  }
  pfVar4 = (float *)FUN_00c8c550(this_00,(uint *)&param_1);
  if (bVar5) {
    param_1 = *(float *)((int)this + 0x140);
    local_18 = *(float *)((int)this + 0x13c);
    local_14[0] = *(float *)((int)this + 0x14c);
  }
  else {
    param_1 = *(float *)((int)this + 0x164);
    local_18 = *(float *)((int)this + 0x160);
    local_14[0] = *(float *)((int)this + 0x170);
  }
  piVar3 = (int *)0x24446c70;
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  fVar6 = FUN_00c75c30(iVar1,piVar3);
  if (*pfVar4 < param_1) {
    param_1 = local_18;
  }
  fVar2 = *pfVar4 + (float)(fVar6 * (float10)param_2);
  if (fVar2 <= param_1) {
    fVar2 = param_1;
  }
  if (local_14[0] <= fVar2) {
    fVar2 = local_14[0];
  }
  *pfVar4 = fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14

// FUN_01013ba0 @ 0x01013ba0 (SporeApp(V2).c:1922729)
void FUN_01013ba0(void *this, int param_1, uint param_2)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  void *pvVar6;
  undefined4 uVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  
  iVar3 = FUN_00b3d2a0();
  fVar4 = (float)FUN_00885c90(iVar3);
  fVar5 = (float)FUN_01021090();
  fVar9 = (-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
          (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001;
  fVar10 = *(float *)((int)this + 0x154);
  FUN_010107b0(this,(uint)fVar4);
  FUN_01013a70(this,fVar4,(float)-(fVar9 * (float10)fVar10));
  iVar3 = FUN_010107b0(this,(uint)fVar4);
  if ((iVar3 == 3) || (iVar3 == 2)) {
    *(int *)((int)this + 0x158) = *(int *)((int)this + 0x158) + param_1;
  }
  else {
    *(undefined4 *)((int)this + 0x158) = 0;
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  bVar1 = FUN_00c77410(iVar3);
  piVar8 = *(int **)((int)this + 0x184);
  if (piVar8 != (int *)((int)this + 0x180)) {
    do {
      fVar10 = (float)piVar8[4];
      if (((fVar10 != fVar4) && (fVar10 != fVar5)) &&
         (FUN_01013a70(this,fVar10,-(*(float *)((int)this + 0x178) * (float)fVar9)), bVar1)) {
        pvVar6 = (void *)FUN_00b3d2a0();
        pvVar6 = (void *)FUN_00ba9370(pvVar6,(uint)fVar10);
        if (pvVar6 != (void *)0x0) {
          iVar3 = FUN_00c31bf0(pvVar6,(int)fVar5);
          if ((char)iVar3 != '\0') {
            FUN_00c30bb0((int)pvVar6);
          }
          cVar2 = FUN_00c30b30((int)pvVar6);
          if ((cVar2 != '\0') && (uVar7 = FUN_00c30b40((int)pvVar6), (char)uVar7 != '\0')) {
            FUN_00c32610(pvVar6);
          }
        }
      }
      piVar8 = eastl_RBTreeIncrement(piVar8);
    } while (piVar8 != (int *)((int)this + 0x180));
  }
  return;
}

// FUN_01014220 @ 0x01014220 (SporeApp(V2).c:1923023) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
undefined4 FUN_01014220_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_010142fe();
  extern uint LAB_01014324();
  void *pvVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_EBP;
  int *piVar7;
  uint uVar8;
  int *piVar9;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  piVar7 = (int *)0x0;
  *(undefined4 *)((int)this + 4) = 0;
  local_24 = (int *)0x0;
  pvVar1 = (void *)FUN_01021300();
  local_18 = FUN_00c31730(pvVar1);
  iVar2 = FUN_01002bd0();
  iVar2 = *(int *)(iVar2 + 0x30);
  FUN_00b93c60(local_14,*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2);
  FUN_00829110((int *)&local_28,*(int **)(iVar2 + 0x2c),*(int **)(iVar2 + 0x30),(int)local_14[0]);
  piVar9 = local_28;
  FUN_01024df0(local_14[0],local_28,FUN_0100d960);
  uVar8 = (int)piVar9 - (int)local_14[0] >> 2;
  local_20 = uVar8;
  local_1c = 3;
  puVar3 = &local_20;
  if (2 < (int)uVar8) {
    puVar3 = &local_1c;
  }
  iVar2 = FUN_00a68fb0(&DAT_01601760,*puVar3);
  local_20 = 0;
  piVar9 = local_14[0];
  if (0 < (int)uVar8) {
    do {
      iVar5 = local_18;
      if (piVar7 != (int *)0x0) goto LAB_01014324;
      if (local_14[0][iVar2] == local_18) {
        iVar4 = FUN_0107bcb0();
        local_1c = FUN_00967e70(iVar4);
        iVar5 = FUN_00c702f0(iVar5);
        if ((int)local_1c <= iVar5) goto LAB_010142fe;
      }
      else {
LAB_010142fe: ;
        local_24 = (int *)local_14[0][iVar2];
      }
      iVar2 = (iVar2 + 1) % (int)uVar8;
      local_20 = local_20 + 1;
      piVar7 = local_24;
    } while ((int)local_20 < (int)uVar8);
    if (local_24 != (int *)0x0) {
LAB_01014324: ;
      uVar6 = FUN_0100fb00(DAT_016dc798,piVar7);
      if ((char)uVar6 != '\0') {
        uVar6 = (**(code **)(*param_1 + 4))((void *)(param_1), piVar7,param_2);
        for (; piVar9 < unaff_EBP; piVar9 = piVar9 + 1) {
          if ((int *)*piVar9 != (int *)0x0) {
            (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
          }
        }
        if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
          FUN_00f47380((int)local_14[0]);
        }
        return uVar6;
      }
    }
  }
  for (; piVar9 < local_28; piVar9 = piVar9 + 1) {
    if ((int *)*piVar9 != (int *)0x0) {
      (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
    }
  }
  if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return 0;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_010143d0 @ 0x010143d0 (SporeApp(V2).c:1923112) [frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
undefined4 FUN_010143d0(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  int **ppiVar3;
  undefined4 uVar4;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar2 = FUN_01002bd0();
  iVar2 = *(int *)(iVar2 + 0x30);
  FUN_00b93c60(&local_14,*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2);
  FUN_00829110((int *)&local_1c,*(int **)(iVar2 + 0x18),*(int **)(iVar2 + 0x1c),(int)local_14);
  local_10 = local_1c;
  FUN_01024df0(local_14,local_1c,FUN_0100d960);
  local_1c = (int *)((int)local_1c - (int)local_14 >> 2);
  if (local_1c != (int *)0x0) {
    local_18 = (int *)0x3;
    ppiVar3 = &local_1c;
    if (2 < (int)local_1c) {
      ppiVar3 = &local_18;
    }
    iVar2 = FUN_00a68fb0(&DAT_01601760,(uint)*ppiVar3);
    piVar1 = (int *)local_14[iVar2];
    if (piVar1 != (int *)0x0) {
      uVar4 = FUN_0100fb00(DAT_016dc798,piVar1);
      if ((char)uVar4 != '\0') {
        uVar4 = (**(code **)(*param_1 + 4))((void *)(param_1), piVar1,param_2);
        FUN_00ae6970((int *)&local_1c);
        return uVar4;
      }
    }
  }
  FUN_00ae6970((int *)&local_14);
  return 0;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_01014540 @ 0x01014540 (SporeApp(V2).c:1923172) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01014540_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000000;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *this;
  undefined4 uVar9;
  undefined4 uVar10;
#define aiStack_18 GHIDRA_FARR(int, [6], 0x18)
  
  FUN_00feb9f0();
  if (param_1 != (int *)0x0) {
    iVar3 = FUN_00b8de30((int)param_1);
    uVar4 = FUN_00b1fdb0(iVar3);
    pvVar5 = (void *)FUN_00b3d2a0();
    FUN_00ba9370(pvVar5,uVar4);
    piVar6 = FUN_00fec590((int *)0xc4956aa7);
    if (piVar6 != (int *)0x0) {
      pvVar5 = (void *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x397bff2);
      if (pvVar5 != (void *)0x0) {
        uVar7 = FUN_00c5b530((int)pvVar5);
        uVar8 = FUN_00c5b510((int)pvVar5);
        aiStack_18[0] = 0;
        aiStack_18[1] = 0;
        aiStack_18[2] = 0;
        FUN_010144c0((int)param_1,aiStack_18);
        uVar10 = 0x131a9f54;
        uVar9 = 0x31df9ac0;
        *(int **)(DAT_016e0d08 + 0xc) = param_1;
        this = (void *)FUN_00b3d3e0();
        uVar4 = FUN_00dd8640(this,uVar9,uVar10);
        puVar1 = (uint *)piVar6[0x4e];
        if (puVar1 < (uint *)piVar6[0x4f]) {
          piVar6[0x4e] = (int)(puVar1 + 1);
          if (puVar1 != (uint *)0x0) {
            *puVar1 = uVar4;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(piVar6 + 0x4d,puVar1,(undefined4 *)&stack0x00000000);
        }
        FUN_00c47180(pvVar5,param_1);
        *(undefined4 *)((int)pvVar5 + 0x200) = uVar8;
        *(undefined4 *)((int)pvVar5 + 0x204) = uVar7;
        FUN_00c485b0(pvVar5);
        (**(code **)*piVar6)((void *)(piVar6));
        piVar2 = (int *)param_1[1];
        if (piVar2 < (int *)param_1[2]) {
          param_1[1] = (int)(piVar2 + 1);
          if (piVar2 != (int *)0x0) {
            *piVar2 = (int)piVar6;
            (**(code **)*piVar6)((void *)(piVar6));
          }
        }
        else {
          FUN_00aea5d0(param_1,piVar2,(int *)&stack0x00000000);
        }
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        FUN_00ae6970(aiStack_18);
        return 1;
      }
    }
  }
  return 0;
}
#undef aiStack_18
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010146c0 @ 0x010146c0 (SporeApp(V2).c:1923248) [code_label, frame, vcall_this]
void FUN_010146c0(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_010147b3();
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  iVar3 = FUN_01002bd0();
  iVar3 = *(int *)(iVar3 + 0x30);
  FUN_00b93c60(&local_14,*(int *)(iVar3 + 0x30) - *(int *)(iVar3 + 0x2c) >> 2);
  FUN_00829110((int *)&local_24,*(int **)(iVar3 + 0x2c),*(int **)(iVar3 + 0x30),(int)local_14);
  local_10 = local_24;
  iVar3 = FUN_01002bd0();
  FUN_01012030(&local_14,local_24,*(int **)(*(int *)(iVar3 + 0x30) + 0x18),
               *(int **)(*(int *)(iVar3 + 0x30) + 0x1c));
  FUN_00b3d460();
  FUN_01021370();
  piVar2 = param_1;
  piVar7 = local_14;
  piVar8 = local_14;
  if (local_14 != local_10) {
    do {
      piVar9 = (int *)*piVar7;
      uVar4 = FUN_00c4bc00((int)piVar9);
      if ((char)uVar4 != '\0') {
        param_1 = piVar9;
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
          piVar8 = local_14;
        }
        piVar1 = (int *)piVar2[1];
        if (piVar1 < (int *)piVar2[2]) {
          piVar2[1] = (int)(piVar1 + 1);
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar9;
            if (piVar9 == (int *)0x0) goto LAB_010147b3;
            (**(code **)*piVar9)((void *)(piVar9));
          }
        }
        else {
          FUN_00aea5d0(piVar2,piVar1,(int *)&param_1);
          piVar9 = param_1;
        }
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
      }
LAB_010147b3: ;
      piVar7 = piVar7 + 1;
    } while (piVar7 != local_10);
  }
  uVar5 = piVar2[1] - *piVar2 >> 2;
  piVar7 = piVar8;
  piVar9 = local_10;
  if (0 < (int)uVar5) {
    iVar3 = FUN_00a68fb0(&DAT_01601760,uVar5);
    iVar3 = FUN_00b8de30(*(int *)(*piVar2 + iVar3 * 4));
    puVar6 = (undefined4 *)FUN_005c65e0(iVar3);
    uStack_20 = *puVar6;
    uStack_1c = puVar6[1];
    uStack_18 = puVar6[2];
    FUN_01012e50((int *)*piVar2,(int *)piVar2[1],uStack_20,uStack_1c,uStack_18);
    piVar9 = local_10;
  }
  for (; piVar2 = local_10, piVar7 < local_10; piVar7 = piVar7 + 1) {
    local_10 = piVar9;
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
    }
    piVar9 = local_10;
    local_10 = piVar2;
  }
  if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
    local_10 = piVar9;
    FUN_00f47380((int)piVar8);
  }
  return;
}
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef local_14
#undef local_10

// FUN_01014870 @ 0x01014870 (SporeApp(V2).c:1923341) [ci_lift, frame, vcall_this]
int FUN_01014870_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int **ppiVar2;
  int iVar3;
  uint uVar4;
  void *this;
  int *piVar5;
  int *piVar6;
  int *piVar7;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_010146c0((int *)&local_14);
  piVar6 = param_2;
  if (local_14 != local_10) {
    piVar5 = (int *)((int)local_10 - (int)local_14 >> 2);
    local_18 = piVar5;
    FUN_0100dae0();
    iVar1 = FUN_00c4bf80();
    local_1c = (int *)0x5;
    ppiVar2 = &param_2;
    if (4 < iVar1) {
      ppiVar2 = &local_1c;
    }
    param_2 = *ppiVar2;
    ppiVar2 = &param_2;
    if ((int)piVar5 <= (int)param_2) {
      ppiVar2 = &local_18;
    }
    local_18 = *ppiVar2;
    iVar1 = 0;
    if (0 < (int)local_18) {
      do {
        piVar5 = (int *)local_14[iVar1];
        iVar3 = FUN_00b8de30((int)piVar5);
        uVar4 = FUN_00b1fdb0(iVar3);
        this = (void *)FUN_00b3d2a0();
        iVar3 = FUN_00ba9370(this,uVar4);
        if (iVar3 != 0) {
          piVar7 = (int *)0x311cc10f;
          FUN_00feb9f0();
          piVar7 = FUN_00fec590(piVar7);
          if (piVar7 != (int *)0x0) {
            FUN_00c47180(piVar7,piVar5);
            FUN_00c485b0(piVar7);
            param_2 = piVar7;
            (**(code **)*piVar7)((void *)(piVar7));
            piVar5 = (int *)piVar6[1];
            if (piVar5 < (int *)piVar6[2]) {
              piVar6[1] = (int)(piVar5 + 1);
              if (piVar5 != (int *)0x0) {
                *piVar5 = (int)piVar7;
                (**(code **)*piVar7)((void *)(piVar7));
              }
            }
            else {
              FUN_00aea5d0(piVar6,piVar5,(int *)&param_2);
              piVar7 = param_2;
            }
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)local_18);
    }
  }
  piVar7 = local_10;
  piVar5 = local_14;
  iVar1 = piVar6[1];
  iVar3 = *piVar6;
  for (piVar6 = local_14; piVar6 < piVar7; piVar6 = piVar6 + 1) {
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
    }
  }
  if ((piVar5 != (int *)0x0) && (piVar5[-1] != 0)) {
    FUN_00f47380((int)piVar5);
  }
  return iVar1 - iVar3 >> 2;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_01014a00 @ 0x01014a00 (SporeApp(V2).c:1923434)
void FUN_01014a00(int param_1)
{
  undefined4 *puVar1;
  longlong lVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x128);
  if ((puVar1 != *(undefined4 **)(param_1 + 300)) && (puVar1 != *(undefined4 **)(param_1 + 300))) {
    do {
      lVar2 = FUN_00bc3190((int)(puVar1 + 2));
      if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < *(uint *)(param_1 + 0x11c))) {
        return;
      }
      if (puVar1 + 10 < *(undefined4 **)(param_1 + 300)) {
        FUN_01010bb0(puVar1 + 10,*(undefined4 **)(param_1 + 300),puVar1);
      }
      *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + -0x28;
      FUN_00b638b0((undefined4 *)(*(int *)(param_1 + 300) + 8));
    } while (puVar1 != *(undefined4 **)(param_1 + 300));
  }
  return;
}

// FUN_01014a80 @ 0x01014a80 (SporeApp(V2).c:1923459) [vcall_this]
void FUN_01014a80(void *this, float *param_1, undefined4 *param_2)
{
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  void *pvVar7;
  uint uVar8;
  bool bVar9;
  float10 fVar10;
  float *pfVar11;
  int *piVar12;
  
  pfVar11 = param_1;
  if (param_1 != (float *)0xffffffff) {
    iVar2 = FUN_00b3d2a0();
    pfVar3 = (float *)FUN_00885c90(iVar2);
    bVar9 = param_1 == pfVar3;
    switch((int)(param_2)) {
    case 0x0: ;
      uVar8 = (-(uint)bVar9 & 0xff4a47f9) + 0x55b9dc9;
      break;
    case 0x1: ;
      uVar8 = (-(uint)bVar9 & 0xff4a47fc) + 0x55b9dc7;
      break;
    case 0x2: ;
      uVar8 = (-(uint)bVar9 & 0xff4a4800) + 0x55b9dc4;
      break;
    case 0x3: ;
      uVar8 = (-(uint)bVar9 & 0xff4a4806) + 0x55b9dc0;
      break;
    case 0x4: ;
      uVar8 = (-(uint)bVar9 & 0xff4a4811) + 0x55b9db4;
      break;
    case 0x5: ;
      uVar8 = (-(uint)bVar9 & 0xff4a480c) + 0x55b9dbb;
      break;
    case 0x6: ;
      uVar8 = bVar9 - 1 & 0x55b9e4b;
      break;
    default: ;
      goto switchD_01014aaf_default;
    }
    if (uVar8 != 0) {
      param_1 = (float *)0x0;
      if (((*(int **)((int)this + 0x10) != (int *)0x0) &&
          (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), uVar8,&param_2), cVar1 != '\0'
          )) && (*(short *)((int)param_2 + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(param_2);
        param_1 = (float *)*puVar4;
      }
      FUN_01013a70(this,ghidra_p2f((void *)(pfVar11)),ghidra_p2f((void *)(param_1)));
      FUN_00b3d460();
      pfVar3 = (float *)FUN_01021090();
      if (pfVar11 != pfVar3) {
        pfVar3 = pfVar11;
        pvVar5 = (void *)FUN_00b3d2a0();
        pvVar5 = (void *)FUN_00ba9370(pvVar5,(uint)pfVar3);
        if ((pvVar5 != (void *)0x0) && (FUN_00c322f0((int)pvVar5), 0.0 < ghidra_p2f((void *)(param_1)))) {
          iVar2 = FUN_00b3d300();
          iVar2 = FUN_00f67d90(iVar2);
          bVar9 = FUN_00c77410(iVar2);
          if ((bVar9) &&
             ((cVar1 = FUN_00c30970((int)pvVar5), cVar1 == '\0' &&
              (iVar2 = FUN_010107b0(this,(uint)pfVar11), 1 < iVar2)))) {
            FUN_00b3d460();
            piVar12 = (int *)0x0;
            piVar6 = (int *)FUN_01021090();
            pvVar7 = (void *)FUN_00b3d2c0();
            fVar10 = FUN_00d00a10(pvVar7,pfVar11,piVar6,piVar12);
            if (fVar10 < (float10)0) {
              FUN_00c314a0(pvVar5);
              return;
            }
            if (0.0 < (float)fVar10) {
              FUN_00c31550(pvVar5);
            }
          }
        }
      }
    }
  }
switchD_01014aaf_default: ;
  return;
}

// FUN_01014e30 @ 0x01014e30 (SporeApp(V2).c:1923576) [ci_lift, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_01014e30_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  bool bVar1;
  int iVar2;
  int **ppiVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  float10 fVar12;
  undefined4 uVar13;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar2 = FUN_00fd9c60();
  bVar1 = FUN_00fe8990(*(int *)(iVar2 + 0x188));
  uVar8 = param_2;
  piVar10 = param_1;
  if (!bVar1) {
    FUN_010137b0((int)this);
    FUN_01014a00((int)this);
    FUN_01013ba0(this,(int)piVar10,uVar8);
    if (*(int *)((int)this + 0x114) != 0) {
      local_1c = (int *)(*(int *)((int)this + 0x114) - (int)piVar10);
      local_18 = (int *)0x0;
      ppiVar3 = &local_1c;
      if (local_1c == (int *)0x0) {
        ppiVar3 = &local_18;
      }
      piVar4 = *ppiVar3;
      *(int **)((int)this + 0x114) = piVar4;
      if (piVar4 == (int *)0x0) {
        *(undefined4 *)((int)this + 0x110) = 0xffffffff;
      }
    }
    FUN_01010730(this,(int)piVar10,uVar8);
    iVar2 = *(int *)((int)this + 0x120);
    if (iVar2 == 0) {
      *(undefined4 *)((int)this + 0x120) = 1;
      param_1 = (int *)0x0;
      piVar4 = (int *)PropertyManager();
      piVar10 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x3e9793b5,0x2ae0c7e,&param_1);
      piVar10 = (int *)((int)this + 0x124);
      FUN_00410370(piStack_8,0x4a4b35f,piVar10);
      *piVar10 = *piVar10 * 1000;
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
    }
    else if (iVar2 == 1) {
      *(int *)((int)this + 0x124) = *(int *)((int)this + 0x124) - (int)piVar10;
      if (*(int *)((int)this + 0x124) < 1) {
        *(undefined4 *)((int)this + 0x120) = 2;
        return;
      }
    }
    else if ((iVar2 == 2) &&
            (puVar9 = *(undefined4 **)((int)this + 0xf8),
            puVar9 != *(undefined4 **)((int)this + 0xfc))) {
      do {
        local_1c = (int *)*puVar9;
        fVar12 = (float10)(**(code **)(*local_1c + 8))((void *)(local_1c), piVar10,uVar8);
        local_18 = (int *)ghidra_f2p((float)fVar12);
        if (((float10)0 < fVar12) &&
           (fVar12 = FUN_009360d0((int *)&DAT_01601760), fVar12 < (float10)ghidra_p2f((void *)(local_18)))) {
          iVar2 = (int)(puVar9[2] - puVar9[1]) >> 2;
          if (iVar2 == 0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)DoAllocateBuckets_e68c90(iVar2 * 4,"Simulator",0);
          }
          piStack_10 = piVar4 + iVar2;
          iVar11 = iVar2;
          piVar10 = piVar4;
          if (0 < iVar2) {
            for (; iVar11 != 0; iVar11 = iVar11 + -1) {
              *piVar10 = 0;
              piVar10 = piVar10 + 1;
            }
          }
          iVar11 = 0;
          piStack_14 = piVar4;
          piStack_c = piStack_10;
          if (0 < iVar2) {
            do {
              iVar5 = (**(code **)(**(int **)(puVar9[1] + iVar11 * 4) + 8))((void *)(*(int *)(puVar9[1] + iVar11 * 4)));
              piVar4[iVar11] = iVar5;
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar2);
          }
          iVar11 = FUN_0100e970((int *)&piStack_14);
          if (iVar11 < iVar2) {
            piStack_14 = (int *)0x0;
            piStack_10 = (int *)0x0;
            piStack_c = (int *)0x0;
            iVar2 = (**(code **)(*local_1c + 4))
                              ((void *)(local_1c), *(undefined4 *)(puVar9[1] + iVar11 * 4),&piStack_14);
            if (0 < iVar2) {
              iVar2 = FUN_00b3d300();
              pvVar6 = (void *)FUN_00f67d90(iVar2);
              if ((pvVar6 != (void *)0x0) && (bVar1 = FUN_00c772c0(pvVar6,0x5f81e5fd), !bVar1)) {
                FUN_00c77bf0(pvVar6,0x5f81e5fd);
                iVar2 = FUN_00970b30(*piStack_14);
                iVar2 = *(int *)(iVar2 + 0x13c);
                uVar7 = FUN_00b8de30(iVar2);
                *(int *)(DAT_016e0d08 + 0xc) = iVar2;
                uVar13 = 0xf8052a28;
                *(undefined4 *)(DAT_016e0d08 + 0x10) = uVar7;
                pvVar6 = (void *)FUN_010666a0();
                FUN_0106dcd0(pvVar6,uVar13);
              }
              *(undefined4 *)((int)this + 0x120) = 0;
            }
            FUN_00ae6970((int *)&piStack_14);
          }
          uVar8 = param_2;
          piVar10 = param_1;
          if ((piVar4 != (int *)0x0) && (piVar4[-1] != 0)) {
            FUN_00f47380((int)piVar4);
            uVar8 = param_2;
            piVar10 = param_1;
          }
        }
        puVar9 = puVar9 + 6;
      } while (puVar9 != *(undefined4 **)((int)this + 0xfc));
      return;
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01015130 @ 0x01015130 (SporeApp(V2).c:1923724) [vcall_this]
void FUN_01015130(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x54))((void *)(piVar2), param_1);
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x24));
  iVar1 = param_1 + 0x1c;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_01013ec0((undefined4 *)(param_1 + 0x128),*(undefined4 **)(param_1 + 0x128),
               *(undefined4 **)(param_1 + 300));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x1a4));
  iVar1 = param_1 + 0x19c;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined1 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(int *)(param_1 + 0x1a0) = iVar1;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_010151a0 @ 0x010151a0 (SporeApp(V2).c:1923753) [code_label, frame]
void FUN_010151a0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0100da40();
  undefined4 *this_00;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  if (param_2 != 0) {
    local_28 = 0;
    local_24 = 0;
    FUN_00b63890(local_20);
    local_28 = *(undefined4 *)(param_2 + 0x84);
    local_24 = XML_GetIdAttributeIndex_08d0e0(param_1);
    FUN_00bc3130((int)local_20);
    this_00 = *(undefined4 **)((int)this + 300);
    if (this_00 < *(undefined4 **)((int)this + 0x130)) {
      *(undefined4 **)((int)this + 300) = this_00 + 10;
      if (this_00 != (undefined4 *)0x0) {
        FUN_01010870(this_00,&local_28);
      }
    }
    else {
      FUN_01013f20((undefined4 *)((int)this + 0x128),this_00,&local_28);
    }
    FUN_01014db0(*(undefined4 **)((int)this + 0x128),*(undefined4 **)((int)this + 300),&LAB_0100da40
                );
    FUN_00b638b0(local_20);
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20

// FUN_010154f0 @ 0x010154f0 (SporeApp(V2).c:1923907) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
undefined4 * FUN_010154f0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint *puVar5;
  undefined4 *unaff_ESI;
  int *piVar6;
  float fVar7;
#define local_18 GHIDRA_FARR(int *, [5], 0x18)
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_01495738;
  param_1[2] = &PTR_FUN_01495714;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar3 = param_1 + 7;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *puVar3 = puVar3;
  param_1[8] = puVar3;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xd] = &PTR_LAB_01495644;
  param_1[0xe] = &PTR_LAB_01495654;
  param_1[0x10] = &PTR_LAB_014955a0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = &PTR_LAB_01495660;
  param_1[0x16] = &PTR_LAB_014955b0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = &PTR_LAB_0149566c;
  param_1[0x1c] = &PTR_LAB_014955c0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = &PTR_LAB_01495678;
  param_1[0x22] = &PTR_LAB_01495580;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = &PTR_LAB_01495684;
  param_1[0x28] = &PTR_LAB_01495590;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = &PTR_LAB_01495690;
  param_1[0x2d] = &PTR_LAB_014956cc;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = &PTR_LAB_0149569c;
  param_1[0x34] = &PTR_LAB_014955d0;
  param_1[0x35] = 0;
  param_1[0x36] = &PTR_LAB_014956a8;
  piVar1 = param_1 + 4;
  param_1[0x37] = &PTR_LAB_014955e0;
  param_1[0x38] = 0;
  param_1[0x39] = &PTR_LAB_014956b4;
  param_1[0x3a] = &PTR_LAB_014955f0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = &PTR_LAB_014956c0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x44] = 0xffffffff;
  param_1[0x45] = 0;
  param_1[0x48] = 2;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  puVar3 = param_1 + 0x60;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  *puVar3 = puVar3;
  param_1[0x61] = puVar3;
  param_1[0x62] = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  param_1[100] = 0;
  param_1[0x68] = 0;
  puVar3 = param_1 + 0x67;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  *puVar3 = puVar3;
  param_1[0x68] = puVar3;
  param_1[0x69] = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  param_1[0x6b] = 0;
  DAT_016dc798 = param_1;
  local_18[0] = (int *)PropertyManager();
  piVar6 = (int *)*piVar1;
  if (piVar6 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  (**(code **)(*local_18[0] + 0x2c))(0x3e9793b5,0x2ae0c7e,piVar1);
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a4b35f,&stack0xffffffdc), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar3 = FUN_0041e990(unaff_ESI);
    param_1[0x49] = *puVar3;
  }
  param_1[0x49] = param_1[0x49] * 1000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5bb,&stack0xffffffdc), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar3 = FUN_0041e990(unaff_ESI);
    param_1[0x46] = *puVar3;
  }
  local_18[0] = (int *)0x0;
  piVar6 = (int *)0x0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5bc,&stack0xffffffdc),
      piVar6 = local_18[0], cVar2 != '\0')) && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
    pfVar4 = (float *)FUN_0041ea70(unaff_ESI);
    piVar6 = (int *)ghidra_f2p(*pfVar4);
  }
  local_18[0] = (int *)ghidra_f2p((ghidra_p2f((void *)(piVar6)) * 1000.0));
  param_1[0x47] = (int)(longlong)ROUND(ghidra_p2f((void *)(local_18[0])));
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5bd,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x4f] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5be,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x50] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5bf,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x51] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5c0,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x52] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5d0,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x53] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5c1,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x55] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5d1,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x54] = *puVar3;
  }
  fVar7 = 0.0;
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5d2,local_18);
    if ((cVar2 == '\0') || (*(short *)((int)local_18[0] + 0x12) != 0xd)) {
      fVar7 = 0.0;
    }
    else {
      pfVar4 = (float *)FUN_0041ea70(local_18[0]);
      fVar7 = *pfVar4;
    }
  }
  local_18[0] = (int *)ghidra_f2p((fVar7 * 1000.0));
  param_1[0x57] = (int)(longlong)ROUND(ghidra_p2f((void *)(local_18[0])));
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9da9,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x58] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9da7,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x59] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9da5,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x5a] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9da4,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x5b] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9da2,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x5c] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9d9f,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x5e] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9d9c,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x5d] = *puVar3;
  }
  FUN_0100e150((int)(param_1 + 0x2d));
  local_18[0] = param_1 + 0xd;
  puVar3 = param_1 + 0x3e;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0xe);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x10;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x14);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x16;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x1a);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x1c;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x20);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x22;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x26);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x28;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x2c);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x2d;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x33);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x37;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x39);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x3a;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x3d);
      return param_1;
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  return param_1;
}
#undef local_18
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0102cc30 @ 0x0102cc30 (SporeApp(V2).c:1936311) [ci_lift, vcall_this]
void FUN_0102cc30_ghidra(uint param_1, int param_2)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = param_1;
  pvVar1 = (void *)FUN_00b3d2a0();
  iVar2 = FUN_00ba9370(pvVar1,uVar7);
  piVar4 = (int *)0xffffffff;
  switch(*(undefined4 *)(iVar2 + 0x58)) {
  case 0: ;
  case 9: ;
  case 0x12: ;
    piVar4 = (int *)0x5d182075;
    break;
  case 1: ;
  case 10: ;
    piVar4 = (int *)0x2b795e0d;
    break;
  case 2: ;
  case 0xb: ;
    piVar4 = (int *)0x4b708009;
    break;
  case 3: ;
  case 0xc: ;
    piVar4 = (int *)0xc052cccf;
    break;
  case 4: ;
  case 0xd: ;
    piVar4 = (int *)0x29e235c0;
    break;
  case 5: ;
  case 0xe: ;
    piVar4 = (int *)0xf46a1fc4;
    break;
  case 6: ;
  case 0xf: ;
  case 0x11: ;
    piVar4 = (int *)0x34ca76bf;
    break;
  case 7: ;
  case 0x10: ;
    piVar4 = (int *)0xb9656f6;
  }
  piVar6 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    FUN_00feb9f0();
    piVar6 = FUN_00fec590(piVar4);
    if (piVar6 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar6 + 0xa4))((void *)(piVar6));
      iVar5 = -0x748a90b5;
      goto LAB_0102ccd6;
    }
  }
  iVar2 = -0x37040829;
  iVar5 = -0x7fac99d2;
LAB_0102ccd6: ;
  iVar8 = 0;
  iVar3 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_2 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,(int *)param_1,iVar3,iVar2,iVar5,piVar6,iVar8);
  return;
}
