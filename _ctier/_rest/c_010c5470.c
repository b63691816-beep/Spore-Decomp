/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// hkTransformShape_calcStatistics @ 0x010c5470 (SporeApp(V2).c:2035370) [vcall_this]
void hkTransformShape_calcStatistics(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "TransformShp",1,this);
  (**(code **)(*param_1 + 0xc))((void *)(param_1), "ChildShape",1,*(undefined4 *)((int)this + 0xc));
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010c54b0 @ 0x010c54b0 (SporeApp(V2).c:2035381) [global_type_by_use, vcall_this]
undefined4 * FUN_010c54b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  *(undefined ***)this = &PTR_FUN_014a3d04;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c5520 @ 0x010c5520 (SporeApp(V2).c:2035402) [frame, vcall_this]
void FUN_010c5520(void *this, float *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x50);
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  hkTransform_setMul(local_50,param_1,(float *)((int)this + 0x20));
  (**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)), local_50,param_2,param_3);
  return;
}
#undef local_50

// FUN_010c5560 @ 0x010c5560 (SporeApp(V2).c:2035414) [frame, vcall_this]
float10 FUN_010c5560(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  local_14 = 0;
  local_20 = fVar1 * *(float *)(param_1 + 0x20) +
             fVar2 * *(float *)(param_1 + 0x24) + fVar3 * *(float *)(param_1 + 0x28);
  local_1c = fVar1 * *(float *)(param_1 + 0x30) +
             fVar2 * *(float *)(param_1 + 0x34) + fVar3 * *(float *)(param_1 + 0x38);
  local_18 = fVar1 * *(float *)(param_1 + 0x40) +
             fVar2 * *(float *)(param_1 + 0x44) + fVar3 * *(float *)(param_1 + 0x48);
  fVar4 = (float10)(**(code **)(**(int **)(param_1 + 0xc) + 0x10))((void *)(*(int *)(param_1 + 0xc)), &local_20);
  fVar5 = (float10)fStack_24 * fVar4;
  fVar6 = (float10)local_20 * fVar4;
  fVar4 = (float10)local_1c * fVar4;
  return (float10)(float)(fVar5 * (float10)*(float *)(param_1 + 0x24) +
                          fVar6 * (float10)*(float *)(param_1 + 0x34) +
                          fVar4 * (float10)*(float *)(param_1 + 0x44) +
                         (float10)*(float *)(param_1 + 0x54)) * (float10)param_2[1] +
         (float10)(float)(fVar5 * (float10)*(float *)(param_1 + 0x20) +
                          fVar6 * (float10)*(float *)(param_1 + 0x30) +
                          fVar4 * (float10)*(float *)(param_1 + 0x40) +
                         (float10)*(float *)(param_1 + 0x50)) * (float10)*param_2 +
         (fVar5 * (float10)*(float *)(param_1 + 0x28) +
          fVar6 * (float10)*(float *)(param_1 + 0x38) + fVar4 * (float10)*(float *)(param_1 + 0x48)
         + (float10)*(float *)(param_1 + 0x58)) * (float10)param_2[2];
}
#undef fStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_010c5650 @ 0x010c5650 (SporeApp(V2).c:2035458) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010c5650_ghidra(char *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int iVar8;
  char unaff_BL;
  float *pfVar9;
  float *pfVar10;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_40 GHIDRA_FARR(float, [5], 0x40)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
  
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "TtrcTransform";
    uVar2 = rdtsc();
    local_58 = (float)uVar2;
    puVar7[1] = local_58;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  fVar1 = *param_2;
  pfVar9 = param_2;
  pfVar10 = local_40;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  pfVar9 = (float *)((int)local_54 + 0x20);
  fVar1 = fVar1 - *(float *)((int)local_54 + 0x50);
  local_40[3] = 0.0;
  fVar4 = param_2[1] - *(float *)((int)local_54 + 0x54);
  local_24 = 0;
  fVar3 = param_2[2] - *(float *)((int)local_54 + 0x58);
  local_40[0] = fVar1 * *pfVar9 +
                fVar4 * *(float *)((int)local_54 + 0x24) + fVar3 * *(float *)((int)local_54 + 0x28);
  local_40[1] = fVar1 * *(float *)((int)local_54 + 0x30) +
                fVar4 * *(float *)((int)local_54 + 0x34) + fVar3 * *(float *)((int)local_54 + 0x38);
  local_40[2] = fVar1 * *(float *)((int)local_54 + 0x40) +
                fVar4 * *(float *)((int)local_54 + 0x44) + fVar3 * *(float *)((int)local_54 + 0x48);
  fVar1 = param_2[4] - *(float *)((int)local_54 + 0x50);
  fVar4 = param_2[5] - *(float *)((int)local_54 + 0x54);
  fVar3 = param_2[6] - *(float *)((int)local_54 + 0x58);
  local_40[4] = fVar1 * *pfVar9 +
                fVar4 * *(float *)((int)local_54 + 0x24) + fVar3 * *(float *)((int)local_54 + 0x28);
  local_2c = fVar1 * *(float *)((int)local_54 + 0x30) +
             fVar4 * *(float *)((int)local_54 + 0x34) + fVar3 * *(float *)((int)local_54 + 0x38);
  local_28 = fVar1 * *(float *)((int)local_54 + 0x40) +
             fVar4 * *(float *)((int)local_54 + 0x44) + fVar3 * *(float *)((int)local_54 + 0x48);
  (**(code **)(**(int **)((int)local_54 + 0xc) + 0x14))((void *)(*(int *)((int)local_54 + 0xc)), &local_5c,local_40,param_3);
  if (unaff_BL != '\0') {
    local_5c = *param_3;
    local_58 = param_3[1];
    local_54 = param_3[2];
    fStack_50 = param_3[3];
    FUN_010814a0(param_3,pfVar9,&local_5c);
  }
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = &DAT_0149cc24;
    uVar2 = rdtsc();
    puVar7[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
    *param_1 = unaff_BL;
    return;
  }
  *param_1 = unaff_BL;
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef fStack_50
#undef local_40
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010c5830 @ 0x010c5830 (SporeApp(V2).c:2035545) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010c5830(void *this, float *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x98);
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined1 *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FARR(float, [5], 0x80)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "TtrcTransform";
    uVar2 = rdtsc();
    local_84 = (undefined4)uVar2;
    puVar7[1] = local_84;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  fVar1 = *param_1;
  pfVar9 = param_1;
  pfVar10 = local_80;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  pfVar9 = (float *)((int)this + 0x20);
  fVar1 = fVar1 - *(float *)((int)this + 0x50);
  local_80[3] = 0.0;
  fVar4 = param_1[1] - *(float *)((int)this + 0x54);
  local_64 = 0;
  fVar3 = param_1[2] - *(float *)((int)this + 0x58);
  local_80[0] = fVar1 * *pfVar9 +
                fVar4 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x28);
  local_80[1] = fVar1 * *(float *)((int)this + 0x30) +
                fVar4 * *(float *)((int)this + 0x34) + fVar3 * *(float *)((int)this + 0x38);
  local_80[2] = fVar1 * *(float *)((int)this + 0x40) +
                fVar4 * *(float *)((int)this + 0x44) + fVar3 * *(float *)((int)this + 0x48);
  fVar1 = param_1[4] - *(float *)((int)this + 0x50);
  fVar4 = param_1[5] - *(float *)((int)this + 0x54);
  fVar3 = param_1[6] - *(float *)((int)this + 0x58);
  local_80[4] = fVar1 * *pfVar9 +
                fVar4 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x28);
  local_6c = fVar1 * *(float *)((int)this + 0x30) +
             fVar4 * *(float *)((int)this + 0x34) + fVar3 * *(float *)((int)this + 0x38);
  local_68 = fVar1 * *(float *)((int)this + 0x40) +
             fVar4 * *(float *)((int)this + 0x44) + fVar3 * *(float *)((int)this + 0x48);
  hkTransform_setMul(local_50,*(float **)(param_2 + 8),pfVar9);
  local_88 = param_2;
  local_8c = local_50;
  local_94 = *(int **)((int)this + 0xc);
  local_90 = *(undefined4 *)(param_2 + 4);
  (**(code **)(*local_94 + 0x18))((void *)(local_94), local_80,&local_94,param_3);
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = &DAT_0149cc24;
    uVar2 = rdtsc();
    puVar7[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  return;
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_6c
#undef local_68
#undef local_64
#undef local_50
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// hkStorageSampledHeightFieldShape_collideSpheres @ 0x010c5a20 (SporeApp(V2).c:2035628)
void hkStorageSampledHeightFieldShape_collideSpheres(void *this, undefined4 *param_1, int param_2)
{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  float local_50;
  float local_4c;
  int local_44;
  
  pfVar12 = (float *)*param_1;
  local_44 = param_1[1];
  if (-1 < local_44 + -1) {
    pfVar11 = (float *)(param_2 + 8);
    do {
      pfVar11[-2] = 0.0;
      pfVar11[-1] = 1.0;
      *pfVar11 = 0.0;
      pfVar11[1] = 3.40282e+38;
      fVar3 = *(float *)((int)this + 0x34);
      fVar4 = pfVar12[1];
      uVar10 = (uint)((*pfVar12 + *(float *)((int)this + 0x40)) * *(float *)((int)this + 0x30) +
                     196608.0) >> 6 & 0xffff;
      uVar13 = (uint)((*(float *)((int)this + 0x48) + pfVar12[2]) * *(float *)((int)this + 0x38) +
                     196608.0) >> 6 & 0xffff;
      if (((int)uVar10 < *(int *)((int)this + 0xc) + -1) &&
         ((int)uVar13 < *(int *)((int)this + 0x10) + -1)) {
        fVar8 = *pfVar12 * *(float *)((int)this + 0x30) - (float)uVar10;
        fVar9 = *(float *)((int)this + 0x38) * pfVar12[2] - (float)uVar13;
        if (*(char *)((int)this + 0x6c) == '\0') {
          pfVar1 = (float *)(*(int *)((int)this + 0x60) +
                            (*(int *)((int)this + 0xc) * uVar13 + uVar10) * 4);
          fVar7 = pfVar1[1];
          pfVar2 = (float *)(*(int *)((int)this + 0x60) +
                            ((uVar13 + 1) * *(int *)((int)this + 0xc) + uVar10) * 4);
          fVar6 = *pfVar2;
          if (fVar9 + fVar8 <= 1.0) {
            fVar5 = *pfVar1;
            local_4c = fVar7 - fVar5;
            goto LAB_010c5c2a;
          }
          local_50 = pfVar2[1];
          local_4c = local_50 - fVar6;
          local_50 = local_50 - fVar7;
          fVar5 = local_50 * fVar9 + (fVar8 - 1.0) * local_4c + fVar7;
        }
        else {
          pfVar1 = (float *)(*(int *)((int)this + 0x60) +
                            (*(int *)((int)this + 0xc) * uVar13 + uVar10) * 4);
          fVar5 = *pfVar1;
          pfVar2 = (float *)(*(int *)((int)this + 0x60) +
                            ((uVar13 + 1) * *(int *)((int)this + 0xc) + uVar10) * 4);
          local_50 = pfVar2[1];
          if (fVar8 <= fVar9) {
            fVar6 = *pfVar2;
            local_4c = local_50 - fVar6;
LAB_010c5c2a: ;
            local_50 = fVar6 - fVar5;
          }
          else {
            fVar6 = pfVar1[1];
            local_4c = fVar6 - fVar5;
            local_50 = local_50 - fVar6;
          }
          fVar5 = local_4c * fVar8 + local_50 * fVar9 + fVar5;
        }
        pfVar11[-2] = -local_4c;
        *pfVar11 = -local_50;
        pfVar11[-2] = *(float *)((int)this + 0x30) * pfVar11[-2];
        pfVar11[-1] = *(float *)((int)this + 0x34) * pfVar11[-1];
        *pfVar11 = *(float *)((int)this + 0x38) * *pfVar11;
        pfVar11[1] = *(float *)((int)this + 0x3c) * pfVar11[1];
        fVar8 = *pfVar11 * *pfVar11 + pfVar11[-1] * pfVar11[-1] + pfVar11[-2] * pfVar11[-2];
        if (fVar8 == 0.0) {
          fVar8 = 0.0;
        }
        else {
          fVar8 = 1.0 / SQRT(fVar8);
        }
        pfVar11[-2] = fVar8 * pfVar11[-2];
        pfVar11[-1] = fVar8 * pfVar11[-1];
        *pfVar11 = fVar8 * *pfVar11;
        pfVar11[1] = fVar8 * pfVar11[1];
        pfVar11[1] = (fVar3 * fVar4 - fVar5) * *(float *)((int)this + 0x24) - pfVar12[3];
      }
      pfVar11 = pfVar11 + 4;
      pfVar12 = pfVar12 + 4;
      local_44 = local_44 + -1;
    } while (local_44 != 0);
  }
  return;
}

// FUN_010c5d30 @ 0x010c5d30 (SporeApp(V2).c:2035733) [global_type_by_use, vcall_this]
undefined4 * FUN_010c5d30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010c5d60(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c5d60 @ 0x010c5d60 (SporeApp(V2).c:2035745)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010c5d60(undefined4 *param_1)
{
  LPVOID this;
  
  if (-1 < (int)param_1[0x1a]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[0x18],param_1[0x1a] << 2,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010c5da0 @ 0x010c5da0 (SporeApp(V2).c:2035760)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010c5da0(undefined4 *param_1)
{
  LPVOID this;
  
  if (-1 < (int)param_1[0xb]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[9],(param_1[0xb] & 0x3fffffff) * 0x30,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010c5de0 @ 0x010c5de0 (SporeApp(V2).c:2035775)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010c5de0(undefined4 *param_1)
{
  LPVOID pvVar1;
  
  if ((param_1[0x11] & 0x80000000) == 0) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0xf],(param_1[0x11] & 0x3fffffff) << 1,0x14);
  }
  if ((param_1[0xe] & 0x80000000) == 0) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0xc],param_1[0xe] << 2,0x14);
  }
  if ((param_1[0xb] & 0x80000000) == 0) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[9],param_1[0xb] & 0x3fffffff,0x14);
  }
  if ((param_1[8] & 0x80000000) == 0) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[6],param_1[8] << 2,0x14);
  }
  if ((param_1[5] & 0x80000000) == 0) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[3],(param_1[5] & 0x3fffffff) << 1,0x14);
  }
  if ((param_1[2] & 0x80000000) == 0) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)*param_1,param_1[2] << 2,0x14);
  }
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010c5ee0 @ 0x010c5ee0 (SporeApp(V2).c:2035809)
undefined4 * FUN_010c5ee0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_010c8bc0(this,param_1);
  *(undefined ***)this = &PTR_FUN_014a3d74;
  if ((param_1 != 0) && (iVar3 = 0, 0 < *(int *)((int)this + 0x28))) {
    iVar5 = 0;
    do {
      puVar1 = *(undefined4 **)(*(int *)((int)this + 0x40) + iVar3 * 4);
      puVar2 = (undefined4 *)(*(int *)((int)this + 0x24) + iVar5);
      *puVar2 = *puVar1;
      if (*(char *)(puVar2 + 4) == '\x01') {
        uVar4 = puVar1[3];
      }
      else {
        uVar4 = puVar1[6];
      }
      puVar2[3] = uVar4;
      if (*(char *)((int)puVar2 + 0x11) == '\x01') {
        uVar4 = puVar1[9];
      }
      else {
        uVar4 = puVar1[0xf];
      }
      puVar2[7] = uVar4;
      puVar2[9] = puVar1[0xc];
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x30;
    } while (iVar3 < *(int *)((int)this + 0x28));
  }
  return this;
}

// FUN_010c5f50 @ 0x010c5f50 (SporeApp(V2).c:2035850) [ci_lift, global_type_by_use, vcall_this]
#undef DAT_016e42d0
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
void FUN_010c5f50_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puStack_4;
  
  if (*(uint *)(param_1 + 0x28) == (*(uint *)(param_1 + 0x2c) & 0x3fffffff)) {
    reserveMore((int *)(param_1 + 0x24),0x30);
  }
  piVar9 = (int *)(*(int *)(param_1 + 0x28) * 0x30 + *(int *)(param_1 + 0x24));
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x48,0x22);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0x80000000;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0x80000000;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0x80000000;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0x80000000;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0x80000000;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0x80000000;
  }
  piVar10 = (int *)(param_1 + 0x40);
  if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
    reserveMore(piVar10,4);
  }
  *(undefined4 **)(*piVar10 + *(int *)(param_1 + 0x44) * 4) = puVar1;
  iVar8 = *(int *)(param_1 + 0x44) + 1;
  *(int *)(param_1 + 0x44) = iVar8;
  piVar10 = *(int **)(*piVar10 + -4 + iVar8 * 4);
  iVar8 = piVar10[1];
  uVar11 = iVar8 + puStack_4[2] * 2 + puStack_4[2];
  if ((int)(piVar10[2] & 0x3fffffffU) < (int)uVar11) {
    uVar3 = (piVar10[2] & 0x3fffffffU) * 2;
    if ((int)uVar3 <= (int)uVar11) {
      uVar3 = uVar11;
    }
    FUN_0107f4a0(piVar10,uVar3,4);
  }
  piVar10[1] = uVar11;
  puVar1 = (undefined4 *)(*piVar10 + iVar8 * 4);
  puVar2 = (undefined4 *)*puStack_4;
  iVar8 = 0;
  if (0 < (int)puStack_4[2]) {
    do {
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar2 = (undefined4 *)((int)puVar2 + puStack_4[1]);
      puVar1 = puVar1 + 3;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)puStack_4[2]);
  }
  *piVar9 = *piVar10;
  piVar9[1] = 0xc;
  piVar9[2] = puStack_4[2];
  if (*(char *)(puStack_4 + 4) == '\x01') {
    uVar3 = (uint)puStack_4[5] >> 1;
    uVar11 = uVar3;
    if (2 < uVar3) {
      uVar11 = 3;
    }
    piVar9[5] = uVar11 * 2;
    iVar8 = puStack_4[6];
    if (uVar3 == 1) {
      iVar8 = iVar8 + 2;
    }
    else if (uVar3 == 2) {
      iVar8 = iVar8 * 2 + 1;
    }
    else {
      iVar8 = iVar8 * 3;
    }
    iVar13 = piVar10[4];
    uVar11 = iVar13 + iVar8;
    if ((int)(piVar10[5] & 0x3fffffffU) < (int)uVar11) {
      uVar3 = (piVar10[5] & 0x3fffffffU) * 2;
      if ((int)uVar3 <= (int)uVar11) {
        uVar3 = uVar11;
      }
      FUN_0107f4a0(piVar10 + 3,uVar3,2);
    }
    piVar10[4] = uVar11;
    puVar1 = (undefined4 *)(piVar10[3] + iVar13 * 2);
    puVar5 = (undefined2 *)puStack_4[3];
    iVar8 = 0;
    puVar2 = puVar1;
    if (0 < (int)puStack_4[6]) {
      do {
        *(undefined2 *)puVar2 = *puVar5;
        *(undefined2 *)((int)puVar2 + 2) = puVar5[1];
        *(undefined2 *)(puVar2 + 1) = puVar5[2];
        puVar2 = (undefined4 *)((int)puVar2 + piVar9[5]);
        puVar5 = (undefined2 *)((int)puVar5 + puStack_4[5]);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)puStack_4[6]);
    }
  }
  else {
    uVar3 = (uint)puStack_4[5] >> 2;
    uVar11 = uVar3;
    if (2 < uVar3) {
      uVar11 = 3;
    }
    piVar9[5] = uVar11 << 2;
    iVar8 = puStack_4[6];
    if (uVar3 == 1) {
      iVar8 = iVar8 + 2;
    }
    else if (uVar3 == 2) {
      iVar8 = iVar8 * 2 + 1;
    }
    else {
      iVar8 = iVar8 * 3;
    }
    iVar13 = piVar10[7];
    uVar11 = iVar13 + iVar8;
    if ((int)(piVar10[8] & 0x3fffffffU) < (int)uVar11) {
      uVar3 = (piVar10[8] & 0x3fffffffU) * 2;
      if ((int)uVar3 <= (int)uVar11) {
        uVar3 = uVar11;
      }
      FUN_0107f4a0(piVar10 + 6,uVar3,4);
    }
    piVar10[7] = uVar11;
    puVar2 = (undefined4 *)puStack_4[3];
    puVar1 = (undefined4 *)(piVar10[6] + iVar13 * 4);
    iVar8 = 0;
    puVar4 = puVar1;
    if (0 < (int)puStack_4[6]) {
      do {
        *puVar4 = *puVar2;
        puVar4[1] = puVar2[1];
        puVar4[2] = puVar2[2];
        puVar4 = (undefined4 *)((int)puVar4 + piVar9[5]);
        puVar2 = (undefined4 *)((int)puVar2 + puStack_4[5]);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)puStack_4[6]);
    }
  }
  *(undefined1 *)(piVar9 + 4) = *(undefined1 *)(puStack_4 + 4);
  piVar9[6] = puStack_4[6];
  piVar9[3] = (int)puVar1;
  *(undefined1 *)((int)piVar9 + 0x11) = *(undefined1 *)((int)puStack_4 + 0x11);
  puVar5 = (undefined2 *)puStack_4[7];
  if (puVar5 == (undefined2 *)0x0) {
    piVar9[7] = 0;
    piVar9[8] = 0;
  }
  else {
    if (*(char *)((int)puStack_4 + 0x11) == '\x01') {
      if (puStack_4[8] == 0) {
        piVar12 = piVar10 + 9;
        if (piVar10[10] == (piVar10[0xb] & 0x3fffffffU)) {
          reserveMore(piVar12,1);
        }
        *(undefined1 *)(*piVar12 + piVar10[10]) = *(undefined1 *)puVar5;
        iVar8 = piVar10[10];
        piVar10[10] = iVar8 + 1;
        piVar9[7] = iVar8 + *piVar12;
      }
      else {
        iVar8 = piVar10[10];
        uVar11 = puStack_4[6] + iVar8;
        if ((int)(piVar10[0xb] & 0x3fffffffU) < (int)uVar11) {
          uVar3 = (piVar10[0xb] & 0x3fffffffU) * 2;
          if ((int)uVar3 <= (int)uVar11) {
            uVar3 = uVar11;
          }
          FUN_0107f4a0(piVar10 + 9,uVar3,1);
        }
        piVar10[10] = uVar11;
        iVar8 = piVar10[9] + iVar8;
        piVar9[7] = iVar8;
        puVar6 = (undefined1 *)puStack_4[7];
        iVar13 = 0;
        if (0 < (int)puStack_4[6]) {
          do {
            *(undefined1 *)(iVar13 + iVar8) = *puVar6;
            puVar6 = puVar6 + puStack_4[8];
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)puStack_4[6]);
        }
      }
    }
    else if (puStack_4[8] == 0) {
      piVar12 = piVar10 + 0xf;
      if (piVar10[0x10] == (piVar10[0x11] & 0x3fffffffU)) {
        reserveMore(piVar12,2);
      }
      *(undefined2 *)(*piVar12 + piVar10[0x10] * 2) = *puVar5;
      iVar8 = piVar10[0x10];
      piVar10[0x10] = iVar8 + 1;
      piVar9[7] = *piVar12 + -2 + (iVar8 + 1) * 2;
    }
    else {
      iVar8 = piVar10[0x10];
      uVar11 = puStack_4[6] + iVar8;
      if ((int)(piVar10[0x11] & 0x3fffffffU) < (int)uVar11) {
        uVar3 = (piVar10[0x11] & 0x3fffffffU) * 2;
        if ((int)uVar3 <= (int)uVar11) {
          uVar3 = uVar11;
        }
        FUN_0107f4a0(piVar10 + 0xf,uVar3,2);
      }
      piVar10[0x10] = uVar11;
      iVar8 = piVar10[0xf] + iVar8 * 2;
      piVar9[7] = iVar8;
      puVar5 = (undefined2 *)puStack_4[7];
      iVar13 = 0;
      if (0 < (int)puStack_4[6]) {
        do {
          *(undefined2 *)(iVar8 + iVar13 * 2) = *puVar5;
          puVar5 = (undefined2 *)((int)puVar5 + puStack_4[8]);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)puStack_4[6]);
      }
    }
    iVar8 = puStack_4[8];
    piVar9[8] = iVar8;
    if (iVar8 != 0) {
      if (*(char *)((int)piVar9 + 0x11) == '\x01') {
        piVar9[8] = 1;
      }
      else if (*(char *)((int)piVar9 + 0x11) == '\x02') {
        piVar9[8] = 2;
      }
    }
  }
  if (piVar9[7] == 0) {
    piVar9[0xb] = 1;
    piVar9[9] = (int)&DAT_016e42d0;
    piVar9[10] = 0;
    piVar9[7] = (int)&DAT_016e42d0;
    return;
  }
  piVar12 = piVar10 + 0xc;
  if (puStack_4[10] != 0) {
    iVar8 = piVar10[0xd];
    uVar3 = puStack_4[0xb] + iVar8;
    uVar11 = piVar10[0xe] & 0x3fffffff;
    if ((int)uVar11 < (int)uVar3) {
      uVar11 = uVar11 * 2;
      if ((int)uVar11 <= (int)uVar3) {
        uVar11 = uVar3;
      }
      FUN_0107f4a0(piVar12,uVar11,4);
    }
    iVar13 = *piVar12;
    piVar10[0xd] = uVar3;
    puVar1 = (undefined4 *)puStack_4[9];
    iVar7 = 0;
    if (0 < (int)puStack_4[0xb]) {
      do {
        *(undefined4 *)(iVar13 + iVar8 * 4 + iVar7 * 4) = *puVar1;
        puVar1 = (undefined4 *)((int)puVar1 + puStack_4[10]);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)puStack_4[0xb]);
    }
    piVar9[10] = 4;
    piVar9[0xb] = puStack_4[0xb];
    piVar9[9] = *piVar12;
    return;
  }
  puVar1 = (undefined4 *)puStack_4[9];
  if (piVar10[0xd] == (piVar10[0xe] & 0x3fffffffU)) {
    reserveMore(piVar12,4);
  }
  *(undefined4 *)(*piVar12 + piVar10[0xd] * 4) = *puVar1;
  piVar10[0xd] = piVar10[0xd] + 1;
  piVar9[10] = 0;
  piVar9[0xb] = 1;
  piVar9[9] = *piVar12;
  return;
}
#undef DAT_016e42d0
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))

// FUN_010c6490 @ 0x010c6490 (SporeApp(V2).c:2036153) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010c6490(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID pvVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_1 = &PTR_FUN_014a3d74;
  if (0 < (int)param_1[0x11]) {
    do {
      puVar1 = *(undefined4 **)(param_1[0x10] + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_010c5de0(puVar1);
        (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), puVar1,0x48,0x22);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[0x11]);
  }
  if ((param_1[0x12] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[0x10],param_1[0x12] << 2,0x14);
  }
  if ((param_1[0xb] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[9],(param_1[0xb] & 0x3fffffff) * 0x30,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010c6540 @ 0x010c6540 (SporeApp(V2).c:2036186) [global_type_by_use, vcall_this]
undefined4 * FUN_010c6540(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010c6490(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c6570 @ 0x010c6570 (SporeApp(V2).c:2036198) [frame]
void FUN_010c6570(void *this, float *param_1, double param_2_, float *param_3)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  *param_3 = 3.40282e+38;
  param_3[1] = 3.40282e+38;
  param_3[2] = 3.40282e+38;
  param_3[3] = 0.0;
  param_3[4] = -3.40282e+38;
  param_3[5] = -3.40282e+38;
  param_3[6] = -3.40282e+38;
  param_3[7] = 0.0;
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0x14)) {
    local_24 = 0;
    do {
      setTransformedPos(&local_20,param_1,(float *)(*(int *)((int)this + 0x10) + local_24));
      fVar1 = local_20;
      if (*param_3 < local_20) {
        fVar1 = *param_3;
      }
      *param_3 = fVar1;
      fVar1 = local_1c;
      if (param_3[1] < local_1c) {
        fVar1 = param_3[1];
      }
      param_3[1] = fVar1;
      fVar1 = local_18;
      if (param_3[2] < local_18) {
        fVar1 = param_3[2];
      }
      param_3[2] = fVar1;
      fVar1 = local_14;
      if (param_3[3] < local_14) {
        fVar1 = param_3[3];
      }
      param_3[3] = fVar1;
      fVar1 = local_20;
      if (local_20 < param_3[4]) {
        fVar1 = param_3[4];
      }
      param_3[4] = fVar1;
      fVar1 = local_1c;
      if (local_1c < param_3[5]) {
        fVar1 = param_3[5];
      }
      param_3[5] = fVar1;
      fVar1 = local_18;
      if (local_18 < param_3[6]) {
        fVar1 = param_3[6];
      }
      param_3[6] = fVar1;
      fVar1 = local_14;
      if (local_14 < param_3[7]) {
        fVar1 = param_3[7];
      }
      param_3[7] = fVar1;
      iVar2 = iVar2 + 1;
      local_24 = local_24 + 0x10;
    } while (iVar2 < *(int *)((int)this + 0x14));
  }
  fVar1 = param_2 + *(float *)((int)this + 0x34);
  *param_3 = *param_3 - fVar1;
  param_3[1] = param_3[1] - fVar1;
  param_3[2] = param_3[2] - fVar1;
  param_3[3] = param_3[3] - fVar1;
  param_3[4] = fVar1 + param_3[4];
  param_3[5] = fVar1 + param_3[5];
  param_3[6] = fVar1 + param_3[6];
  param_3[7] = fVar1 + param_3[7];
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_010c6890 @ 0x010c6890 (SporeApp(V2).c:2036280)
undefined4 * FUN_010c6890(void *this, undefined4 param_1)
{
  sym_0hkShapeCollection(this);
  *(undefined ***)this = &PTR_FUN_014a3e0c;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0x80000000;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0x80000000;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0x80000000;
  *(undefined4 *)((int)this + 0x34) = param_1;
  return this;
}

// FUN_010c68d0 @ 0x010c68d0 (SporeApp(V2).c:2036300) [global_type_by_use, vcall_this]
undefined4 * FUN_010c68d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010c6900(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c6900 @ 0x010c6900 (SporeApp(V2).c:2036312)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010c6900(undefined4 *param_1)
{
  LPVOID pvVar1;
  
  if (-1 < (int)param_1[0xc]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[10],param_1[0xc] & 0x3fffffff,0x14);
  }
  if (-1 < (int)param_1[9]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[7],(param_1[9] & 0x3fffffff) * 0xc,0x14);
  }
  if (-1 < (int)param_1[6]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[4],param_1[6] << 4,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// calcStatistics_b51130 @ 0x010c69a0 (SporeApp(V2).c:2036335) [vcall_this]
void calcStatistics_b51130(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "PlaneShape",1,this);
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010c69e0 @ 0x010c69e0 (SporeApp(V2).c:2036345) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_010c69e0_ghidra(void *this, undefined4 param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc4;
  char *pcVar1;
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define local_30 GHIDRA_FARR(undefined1, [20], 0x30)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  local_1c = param_3[1];
  pcVar1 = (char *)(**(code **)(*(int *)this + 0x14))((void *)(this), &local_31,param_1,local_30);
  if (*pcVar1 != '\0') {
    FUN_010814a0(&stack0xffffffc4,*(float **)(param_2 + 8),(float *)&stack0xffffffc4);
    (**(code **)*param_3)((void *)(param_3), param_2,&stack0xffffffc4);
  }
  return;
}
#undef local_31
#undef local_30
#undef local_1c

// castSphere_b51360 @ 0x010c6a40 (SporeApp(V2).c:2036364) [frame, vcall_this]
void castSphere_b51360(void *this, float *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
  
  local_1c = (*param_1 * *(float *)((int)this + 0x10) +
              *(float *)((int)this + 0x14) * param_1[1] + *(float *)((int)this + 0x18) * param_1[2]
             + *(float *)((int)this + 0x1c)) - param_1[0xc];
  fVar1 = (param_1[4] * *(float *)((int)this + 0x10) +
           param_1[5] * *(float *)((int)this + 0x14) + param_1[6] * *(float *)((int)this + 0x18) +
          *(float *)((int)this + 0x1c)) - param_1[0xc];
  if ((fVar1 < 0.0) && (fVar1 = local_1c - fVar1, param_1[0xd] <= fVar1)) {
    if (local_1c < 0.0 == (local_1c == 0.0)) {
      local_1c = local_1c / fVar1;
    }
    else {
      local_1c = 0.0;
    }
    fVar1 = 1.0 - local_1c;
    fVar2 = ABS((fVar1 * *param_1 + local_1c * param_1[4]) - *(float *)((int)this + 0x20));
    fVar3 = ABS((fVar1 * param_1[1] + local_1c * param_1[5]) - *(float *)((int)this + 0x24));
    fVar1 = ABS((fVar1 * param_1[2] + local_1c * param_1[6]) - *(float *)((int)this + 0x28));
    if ((byte)((fVar1 < *(float *)((int)this + 0x38) != (fVar1 == *(float *)((int)this + 0x38))) <<
               1 | (fVar3 < *(float *)((int)this + 0x34) != (fVar3 == *(float *)((int)this + 0x34)))
                   << 2 |
              (fVar2 < *(float *)((int)this + 0x30) != (fVar2 == *(float *)((int)this + 0x30))) * -8
              & 0xeU) == 0xe) {
      local_30 = *(undefined4 *)((int)this + 0x10);
      local_2c = *(undefined4 *)((int)this + 0x14);
      local_28 = *(undefined4 *)((int)this + 0x18);
      local_24 = *(undefined4 *)((int)this + 0x1c);
      local_20 = 0xffffffff;
      (**(code **)*param_3)((void *)(param_3), param_2,&local_30);
      return;
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// collideSpheres_b51540 @ 0x010c6c20 (SporeApp(V2).c:2036413)
void collideSpheres_b51540(void *this, undefined4 *param_1, int param_2)
{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  undefined3 uStack_24;
  undefined1 uStack_21;
  
  pfVar7 = (float *)*param_1;
  uVar1 = param_1[1];
  if (-1 < (int)(uVar1 - 1)) {
    pfVar6 = (float *)(param_2 + 0xc);
    uStack_21 = (undefined1)(uVar1 >> 0x18);
    do {
      fVar2 = ABS(*pfVar7 - *(float *)((int)this + 0x20));
      fVar3 = ABS(pfVar7[1] - *(float *)((int)this + 0x24));
      fVar4 = ABS(pfVar7[2] - *(float *)((int)this + 0x28));
      uStack_24 = (undefined3)uVar1;
      if ((byte)((fVar4 < *(float *)((int)this + 0x38) != (fVar4 == *(float *)((int)this + 0x38)))
                 << 1 | (fVar3 < *(float *)((int)this + 0x34) !=
                        (fVar3 == *(float *)((int)this + 0x34))) << 2 |
                (fVar2 < *(float *)((int)this + 0x30) != (fVar2 == *(float *)((int)this + 0x30))) *
                -8 & 0xeU) == 0xe) {
        pfVar6[-3] = *(float *)((int)this + 0x10);
        pfVar6[-2] = *(float *)((int)this + 0x14);
        pfVar6[-1] = *(float *)((int)this + 0x18);
        *pfVar6 = *(float *)((int)this + 0x1c);
        *pfVar6 = *pfVar7 * *(float *)((int)this + 0x10) +
                  *(float *)((int)this + 0x18) * pfVar7[2] +
                  *(float *)((int)this + 0x14) * pfVar7[1] + *(float *)((int)this + 0x1c);
      }
      else {
        *pfVar6 = 3.40282e+38;
      }
      pfVar6 = pfVar6 + 4;
      pfVar7 = pfVar7 + 4;
      uVar5 = CONCAT13(uStack_21,uStack_24) - 1;
      uVar1 = uVar5 & 0xffffff;
      uStack_21 = (undefined1)(uVar5 >> 0x18);
    } while (uVar5 != 0);
  }
  return;
}

// castRay_b516e0 @ 0x010c6d90 (SporeApp(V2).c:2036464)
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void castRay_b516e0(void *this, undefined1 *param_1, float *param_2, undefined4 *param_3)
{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "TtrcPlane";
    uVar1 = rdtsc();
    puVar8[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  fVar2 = *param_2 * *(float *)((int)this + 0x10) +
          *(float *)((int)this + 0x14) * param_2[1] + *(float *)((int)this + 0x18) * param_2[2] +
          *(float *)((int)this + 0x1c);
  if ((0.0 <= fVar2) &&
     (fVar3 = param_2[4] * *(float *)((int)this + 0x10) +
              param_2[5] * *(float *)((int)this + 0x14) + param_2[6] * *(float *)((int)this + 0x18)
              + *(float *)((int)this + 0x1c), fVar3 < 0.0)) {
    fVar2 = fVar2 / (fVar2 - fVar3);
    fVar3 = 1.0 - fVar2;
    fVar4 = ABS((fVar2 * param_2[4] + fVar3 * *param_2) - *(float *)((int)this + 0x20));
    fVar5 = ABS((fVar3 * param_2[1] + fVar2 * param_2[5]) - *(float *)((int)this + 0x24));
    fVar3 = ABS((fVar3 * param_2[2] + fVar2 * param_2[6]) - *(float *)((int)this + 0x28));
    if ((byte)((fVar3 < *(float *)((int)this + 0x38) != (fVar3 == *(float *)((int)this + 0x38))) <<
               1 | (fVar5 < *(float *)((int)this + 0x34) != (fVar5 == *(float *)((int)this + 0x34)))
                   << 2 |
              (fVar4 < *(float *)((int)this + 0x30) != (fVar4 == *(float *)((int)this + 0x30))) * -8
              & 0xeU) == 0xe) {
      param_3[5] = fVar2;
      *param_3 = *(undefined4 *)((int)this + 0x10);
      param_3[1] = *(undefined4 *)((int)this + 0x14);
      param_3[2] = *(undefined4 *)((int)this + 0x18);
      param_3[3] = *(undefined4 *)((int)this + 0x1c);
      param_3[4] = 0xffffffff;
      pvVar6 = TlsGetValue(DAT_016e42a8);
      pvVar7 = TlsGetValue(DAT_016e42a4);
      if (pvVar7 < pvVar6) {
        puVar8 = TlsGetValue(DAT_016e42a4);
        *puVar8 = &DAT_0149cc24;
        uVar1 = rdtsc();
        puVar8[1] = (int)uVar1;
        TlsSetValue(DAT_016e42a4,puVar8 + 3);
      }
      *param_1 = 1;
      return;
    }
  }
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar8[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  *param_1 = 0;
  return;
}
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010c7010 @ 0x010c7010 (SporeApp(V2).c:2036536)
void FUN_010c7010(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0149db90;
  param_1[2] = &PTR_LAB_0149db88;
  param_1[3] = &PTR_LAB_0149db80;
  param_1[4] = &PTR_LAB_0149db78;
  param_1[5] = &PTR_LAB_0149db70;
  FUN_005efd40(param_1);
  return;
}

// calcStatistics_b51a80 @ 0x010c70c0 (SporeApp(V2).c:2036550) [vcall_this]
void calcStatistics_b51a80(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "MultiSphere",1,this);
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// getAabb_b51c10 @ 0x010c7100 (SporeApp(V2).c:2036560) [ci_lift, frame, regvars, stackref]
void getAabb_b51c10_ghidra(void *this, float *param_1, double param_2_, float *param_3)
{
  GHIDRA_FRAME(0x100);
  float param_2 = (float)param_2_;
  undefined4 stack0xffffff3c;
  undefined4 stack0xffffff40;
  undefined4 stack0xffffff44;
  undefined4 stack0xffffff48;
  undefined4 stack0xffffff4c;
  undefined4 stack0xffffff50;
  undefined4 stack0xffffff54;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_90 GHIDRA_FARR(float, [35], 0x90)
  
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar7 = param_1[4];
  fVar8 = param_1[5];
  fVar9 = param_1[6];
  fVar10 = param_1[8];
  fVar11 = param_1[9];
  fVar12 = param_1[10];
  fVar13 = param_1[0xc];
  fVar14 = param_1[0xd];
  fVar15 = param_1[0xe];
  iVar20 = 0;
  if (3 < *(int *)((int)this + 0xc)) {
    pfVar17 = local_90 + 2;
    iVar19 = (*(int *)((int)this + 0xc) - 4U >> 2) + 1;
    iVar20 = iVar19 * 4;
    pfVar18 = (float *)((int)this + 0x18);
    do {
      fVar1 = pfVar18[-2];
      fVar2 = pfVar18[-1];
      fVar3 = *pfVar18;
      pfVar17[-2] = fVar4 * fVar1 + fVar7 * fVar2 + fVar10 * fVar3 + fVar13;
      pfVar17[-1] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
      *pfVar17 = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
      pfVar17[1] = 0.0;
      fVar1 = pfVar18[2];
      fVar2 = pfVar18[3];
      fVar3 = pfVar18[4];
      pfVar17[2] = fVar4 * fVar1 + fVar7 * fVar2 + fVar10 * fVar3 + fVar13;
      pfVar17[3] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
      *(float *)(((int)local_90 - (int)this) + (int)pfVar18) =
           fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
      *(undefined4 *)((int)local_90 + (4 - (int)this) + (int)pfVar18) = 0;
      fVar1 = pfVar18[6];
      fVar2 = pfVar18[7];
      fVar3 = pfVar18[8];
      pfVar16 = pfVar18 + 0x10;
      pfVar17 = pfVar17 + 0x10;
      iVar19 = iVar19 + -1;
      *(float *)(((int)&local_c8 - (int)this) + (int)pfVar16) =
           fVar4 * fVar1 + fVar7 * fVar2 + fVar10 * fVar3 + fVar13;
      *(float *)(&stack0xffffff3c + -(int)this + (int)pfVar16) =
           fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
      *(float *)(&stack0xffffff40 + -(int)this + (int)pfVar16) =
           fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
      *(undefined4 *)(&stack0xffffff44 + -(int)this + (int)pfVar16) = 0;
      fVar1 = pfVar18[10];
      fVar2 = pfVar18[0xb];
      fVar3 = pfVar18[0xc];
      *(float *)(&stack0xffffff48 + -(int)this + (int)pfVar16) =
           fVar4 * fVar1 + fVar7 * fVar2 + fVar10 * fVar3 + fVar13;
      *(float *)(&stack0xffffff4c + -(int)this + (int)pfVar16) =
           fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
      *(float *)(&stack0xffffff50 + -(int)this + (int)pfVar16) =
           fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
      *(undefined4 *)(&stack0xffffff54 + -(int)this + (int)pfVar16) = 0;
      pfVar18 = pfVar16;
    } while (iVar19 != 0);
  }
  if (iVar20 < *(int *)((int)this + 0xc)) {
    iVar19 = *(int *)((int)this + 0xc) - iVar20;
    pfVar17 = local_90 + iVar20 * 4 + 2;
    pfVar18 = (float *)(iVar20 * 0x10 + 0x18 + (int)this);
    do {
      fVar1 = pfVar18[-2];
      fVar2 = pfVar18[-1];
      iVar19 = iVar19 + -1;
      fVar3 = *pfVar18;
      pfVar17[-2] = fVar4 * fVar1 + fVar7 * fVar2 + fVar10 * fVar3 + fVar13;
      pfVar17[-1] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
      *pfVar17 = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
      pfVar17[1] = 0.0;
      pfVar17 = pfVar17 + 4;
      pfVar18 = pfVar18 + 4;
    } while (iVar19 != 0);
  }
  iVar20 = *(int *)((int)this + 0xc);
  fVar4 = -3.40282e+38;
  local_100 = 3.40282e+38;
  local_fc = 3.40282e+38;
  local_f8 = 3.40282e+38;
  local_f4 = 3.40282e+38;
  local_d0 = -3.40282e+38;
  local_cc = -3.40282e+38;
  local_c8 = -3.40282e+38;
  if (0 < iVar20) {
    pfVar17 = local_90 + 2;
    pfVar18 = (float *)((int)this + 0x1c);
    do {
      fVar5 = *pfVar18;
      if (pfVar17[-2] - fVar5 <= local_100) {
        local_100 = pfVar17[-2] - fVar5;
      }
      if (pfVar17[-1] - fVar5 <= local_fc) {
        local_fc = pfVar17[-1] - fVar5;
      }
      if (*pfVar17 - fVar5 <= local_f8) {
        local_f8 = *pfVar17 - fVar5;
      }
      if (pfVar17[1] - fVar5 <= local_f4) {
        local_f4 = pfVar17[1] - fVar5;
      }
      if (local_d0 <= fVar5 + pfVar17[-2]) {
        local_d0 = fVar5 + pfVar17[-2];
      }
      if (local_cc <= fVar5 + pfVar17[-1]) {
        local_cc = fVar5 + pfVar17[-1];
      }
      if (local_c8 <= fVar5 + *pfVar17) {
        local_c8 = fVar5 + *pfVar17;
      }
      if (fVar4 <= fVar5 + pfVar17[1]) {
        fVar4 = fVar5 + pfVar17[1];
      }
      pfVar18 = pfVar18 + 4;
      pfVar17 = pfVar17 + 4;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  *param_3 = local_100 - param_2;
  param_3[1] = local_fc - param_2;
  param_3[2] = local_f8 - param_2;
  param_3[3] = local_f4 - param_2;
  param_3[4] = local_d0 + param_2;
  param_3[5] = local_cc + param_2;
  param_3[6] = local_c8 + param_2;
  param_3[7] = fVar4 + param_2;
  return;
}
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_90

// castRay_b521b0 @ 0x010c76a0 (SporeApp(V2).c:2036725)
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void castRay_b521b0(void *this, undefined1 *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  LPVOID pvVar19;
  LPVOID pvVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint uVar23;
  float *pfVar24;
  undefined1 uVar25;
  float fVar26;
  code *pcVar27;
  
  pcVar27 = ((code *)TlsGetValue);
  pvVar19 = TlsGetValue(DAT_016e42a8);
  pvVar20 = TlsGetValue(DAT_016e42a4);
  if (pvVar20 < pvVar19) {
    puVar21 = TlsGetValue(DAT_016e42a4);
    *puVar21 = "TtrcMultiSpher";
    uVar11 = rdtsc();
    puVar21[1] = (int)uVar11;
    TlsSetValue(DAT_016e42a4,puVar21 + 3);
  }
  uVar25 = 0;
  fVar26 = 0.0;
  if (0 < *(int *)((int)this + 0xc)) {
    pfVar24 = (float *)((int)this + 0x18);
    uVar25 = 0;
    do {
      fVar6 = param_2[4];
      fVar1 = pfVar24[-2];
      fVar7 = param_2[5];
      fVar8 = param_2[6];
      fVar9 = param_2[7];
      fVar2 = pfVar24[-1];
      fVar3 = *pfVar24;
      fVar10 = param_2[3];
      fVar4 = pfVar24[1];
      fVar12 = *param_2 - pfVar24[-2];
      fVar13 = param_2[1] - pfVar24[-1];
      fVar14 = param_2[2] - *pfVar24;
      fVar5 = pfVar24[1];
      fVar15 = (fVar6 - fVar1) - fVar12;
      fVar17 = (fVar7 - fVar2) - fVar13;
      fVar18 = (fVar8 - fVar3) - fVar14;
      fVar16 = fVar15 * fVar12 + fVar17 * fVar13 + fVar14 * fVar18;
      fVar16 = fVar16 + fVar16;
      if (fVar16 < 0.0) {
        fVar15 = fVar15 * fVar15 + fVar17 * fVar17 + fVar18 * fVar18;
        fVar17 = fVar16 * fVar16 -
                 ((fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14) - pfVar24[1] * pfVar24[1]) *
                 fVar15 * 4.0;
        if ((((fVar17 < 0.0 == (fVar17 == 0.0)) &&
             (fVar16 = (-fVar16 - SQRT(fVar17)) * 0.5, fVar16 < fVar15)) && (0.0 <= fVar16)) &&
           (fVar16 = fVar16 / fVar15, fVar16 < param_3[5])) {
          param_3[5] = fVar16;
          uVar25 = 1;
          fVar15 = 1.0 - fVar16;
          *param_3 = (fVar6 - fVar1) * fVar16 + fVar12 * fVar15;
          param_3[1] = (fVar7 - fVar2) * fVar16 + fVar13 * fVar15;
          param_3[2] = (fVar8 - fVar3) * fVar16 + fVar14 * fVar15;
          param_3[3] = (fVar9 - fVar4) * fVar16 + (fVar10 - fVar5) * fVar15;
          fVar1 = 1.0 / pfVar24[1];
          param_3[4] = fVar26;
          *param_3 = fVar1 * *param_3;
          param_3[1] = fVar1 * param_3[1];
          param_3[2] = fVar1 * param_3[2];
          param_3[3] = fVar1 * param_3[3];
        }
      }
      fVar26 = (float)((int)fVar26 + 1);
      pfVar24 = pfVar24 + 4;
      pcVar27 = ((code *)TlsGetValue);
    } while ((int)fVar26 < *(int *)((int)this + 0xc));
  }
  uVar22 = (*pcVar27)(DAT_016e42a8);
  uVar23 = (*pcVar27)(DAT_016e42a4);
  if (uVar23 < uVar22) {
    puVar21 = (undefined4 *)(*pcVar27)(DAT_016e42a4);
    *puVar21 = &DAT_0149cc24;
    uVar11 = rdtsc();
    puVar21[1] = (int)uVar11;
    TlsSetValue(DAT_016e42a4,puVar21 + 3);
  }
  *param_1 = uVar25;
  return;
}
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// castRayWithCollector_b524b0 @ 0x010c79a0 (SporeApp(V2).c:2036833) [frame, vcall_this]
void castRayWithCollector_b524b0(void *this, undefined4 param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [5], 0x30)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  local_1c = param_3[1];
  pcVar5 = (char *)(**(code **)(*(int *)this + 0x14))((void *)(this), (int)&uStack_34 + 3,param_1,local_30);
  if (*pcVar5 != '\0') {
    pfVar1 = *(float **)(param_2 + 8);
    fVar4 = uStack_34 * pfVar1[8];
    fVar3 = uStack_34 * pfVar1[9];
    fVar2 = fStack_3c * pfVar1[1];
    uStack_34 = fStack_3c * pfVar1[2] + fStack_38 * pfVar1[6] + uStack_34 * pfVar1[10];
    local_30[0] = 0;
    fStack_3c = fStack_3c * *pfVar1 + fStack_38 * pfVar1[4] + fVar4;
    fStack_38 = fStack_38 * pfVar1[5] + fVar2 + fVar3;
    (**(code **)*param_3)((void *)(param_3), param_2,&fStack_3c);
  }
  return;
}
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef local_30
#undef local_1c

// FUN_010c7aa0 @ 0x010c7aa0 (SporeApp(V2).c:2036865)
undefined4 FUN_010c7aa0(void)
{
  return 0x11;
}

// FUN_010c7ad0 @ 0x010c7ad0 (SporeApp(V2).c:2036873) [global_type_by_use, vcall_this]
undefined4 * FUN_010c7ad0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010c7b00(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c7b00 @ 0x010c7b00 (SporeApp(V2).c:2036885)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010c7b00(undefined4 *param_1)
{
  LPVOID this;
  
  if (-1 < (int)param_1[5]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[3],param_1[5] << 5,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010c7b40 @ 0x010c7b40 (SporeApp(V2).c:2036900) [frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010c7b40(void *this, float *param_1, undefined4 param_2, float *param_3)
{
  GHIDRA_FRAME(0x290);
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  LPVOID this_00;
  float *pfVar19;
  undefined4 *puVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FVAR(float, 0x288)
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_280 GHIDRA_FVAR(float, 0x280)
#define local_27c GHIDRA_FVAR(float, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_220 GHIDRA_FVAR(undefined4 *, 0x220)
#define local_21c GHIDRA_FVAR(uint, 0x21c)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define local_210 GHIDRA_FARR(undefined4, [131], 0x210)
  
  uVar4 = *(uint *)((int)this + 0x10);
  local_220 = local_210;
  local_21c = 0;
  local_218 = -0x7ffffff0;
  if (0x10 < (int)uVar4) {
    uVar22 = 0x20;
    if (0x1f < (int)uVar4) {
      uVar22 = uVar4;
    }
    FUN_0107f4a0(&local_220,uVar22,0x20);
  }
  fVar5 = *param_1;
  fVar6 = param_1[1];
  fVar7 = param_1[2];
  fVar8 = param_1[4];
  iVar9 = *(int *)((int)this + 0xc);
  fVar10 = param_1[5];
  fVar11 = param_1[6];
  fVar12 = param_1[8];
  fVar13 = param_1[9];
  fVar14 = param_1[10];
  fVar15 = param_1[0xc];
  fVar16 = param_1[0xd];
  fVar17 = param_1[0xe];
  iVar21 = *(int *)((int)this + 0x10) * 2;
  iVar24 = 0;
  if (3 < iVar21) {
    iVar23 = (iVar21 - 4U >> 2) + 1;
    iVar24 = iVar23 * 4;
    pfVar18 = (float *)(local_220 + 6);
    pfVar19 = (float *)(iVar9 + 0x18);
    do {
      fVar1 = pfVar19[-6];
      fVar2 = pfVar19[-5];
      fVar3 = pfVar19[-4];
      pfVar18[-6] = fVar5 * fVar1 + fVar8 * fVar2 + fVar12 * fVar3 + fVar15;
      pfVar18[-5] = fVar6 * fVar1 + fVar10 * fVar2 + fVar13 * fVar3 + fVar16;
      pfVar18[-4] = fVar7 * fVar1 + fVar11 * fVar2 + fVar14 * fVar3 + fVar17;
      pfVar18[-3] = 0.0;
      fVar1 = pfVar19[-2];
      fVar2 = pfVar19[-1];
      fVar3 = *pfVar19;
      pfVar18[-2] = fVar5 * fVar1 + fVar8 * fVar2 + fVar12 * fVar3 + fVar15;
      pfVar18[-1] = fVar6 * fVar1 + fVar10 * fVar2 + fVar13 * fVar3 + fVar16;
      *pfVar18 = fVar7 * fVar1 + fVar11 * fVar2 + fVar14 * fVar3 + fVar17;
      pfVar18[1] = 0.0;
      fVar1 = pfVar19[2];
      fVar2 = pfVar19[3];
      fVar3 = pfVar19[4];
      iVar23 = iVar23 + -1;
      pfVar18[2] = fVar5 * fVar1 + fVar8 * fVar2 + fVar12 * fVar3 + fVar15;
      pfVar18[3] = fVar6 * fVar1 + fVar10 * fVar2 + fVar13 * fVar3 + fVar16;
      pfVar18[4] = fVar7 * fVar1 + fVar11 * fVar2 + fVar14 * fVar3 + fVar17;
      pfVar18[5] = 0.0;
      fVar1 = pfVar19[6];
      fVar2 = pfVar19[7];
      fVar3 = pfVar19[8];
      pfVar18[6] = fVar5 * fVar1 + fVar8 * fVar2 + fVar12 * fVar3 + fVar15;
      pfVar18[7] = fVar6 * fVar1 + fVar10 * fVar2 + fVar13 * fVar3 + fVar16;
      pfVar18[8] = fVar7 * fVar1 + fVar11 * fVar2 + fVar14 * fVar3 + fVar17;
      pfVar18[9] = 0.0;
      pfVar18 = pfVar18 + 0x10;
      pfVar19 = pfVar19 + 0x10;
    } while (iVar23 != 0);
  }
  if (iVar24 < iVar21) {
    iVar21 = iVar21 - iVar24;
    pfVar18 = (float *)(iVar24 * 0x10 + 8 + iVar9);
    puVar20 = local_220 + iVar24 * 4 + 3;
    do {
      fVar1 = pfVar18[-2];
      fVar2 = pfVar18[-1];
      iVar21 = iVar21 + -1;
      fVar3 = *pfVar18;
      puVar20[-3] = fVar5 * fVar1 + fVar8 * fVar2 + fVar12 * fVar3 + fVar15;
      puVar20[-2] = fVar6 * fVar1 + fVar10 * fVar2 + fVar13 * fVar3 + fVar16;
      *(float *)((int)pfVar18 + ((int)local_220 - iVar9)) =
           fVar7 * fVar1 + fVar11 * fVar2 + fVar14 * fVar3 + fVar17;
      *puVar20 = 0;
      pfVar18 = pfVar18 + 4;
      puVar20 = puVar20 + 4;
    } while (iVar21 != 0);
  }
  fVar5 = -3.40282e+38;
  local_290 = 3.40282e+38;
  local_28c = 3.40282e+38;
  local_288 = 3.40282e+38;
  local_284 = 3.40282e+38;
  local_280 = -3.40282e+38;
  local_27c = -3.40282e+38;
  local_278 = -3.40282e+38;
  if (0 < (int)uVar4) {
    pfVar18 = (float *)(local_220 + 6);
    uVar22 = uVar4;
    do {
      if (pfVar18[-2] <= local_290) {
        local_290 = pfVar18[-2];
      }
      if (pfVar18[-1] <= local_28c) {
        local_28c = pfVar18[-1];
      }
      if (*pfVar18 <= local_288) {
        local_288 = *pfVar18;
      }
      if (pfVar18[1] <= local_284) {
        local_284 = pfVar18[1];
      }
      if (pfVar18[-6] <= local_290) {
        local_290 = pfVar18[-6];
      }
      if (pfVar18[-5] <= local_28c) {
        local_28c = pfVar18[-5];
      }
      if (pfVar18[-4] <= local_288) {
        local_288 = pfVar18[-4];
      }
      if (pfVar18[-3] <= local_284) {
        local_284 = pfVar18[-3];
      }
      if (local_280 <= pfVar18[-2]) {
        local_280 = pfVar18[-2];
      }
      if (local_27c <= pfVar18[-1]) {
        local_27c = pfVar18[-1];
      }
      if (local_278 <= *pfVar18) {
        local_278 = *pfVar18;
      }
      if (fVar5 <= pfVar18[1]) {
        fVar5 = pfVar18[1];
      }
      if (local_280 <= pfVar18[-6]) {
        local_280 = pfVar18[-6];
      }
      if (local_27c <= pfVar18[-5]) {
        local_27c = pfVar18[-5];
      }
      if (local_278 <= pfVar18[-4]) {
        local_278 = pfVar18[-4];
      }
      if (fVar5 <= pfVar18[-3]) {
        fVar5 = pfVar18[-3];
      }
      pfVar18 = pfVar18 + 8;
      uVar22 = uVar22 - 1;
    } while (uVar22 != 0);
  }
  *param_3 = local_290;
  param_3[1] = local_28c;
  param_3[2] = local_288;
  param_3[3] = local_284;
  param_3[7] = fVar5;
  param_3[4] = local_280;
  param_3[5] = local_27c;
  param_3[6] = local_278;
  if (-1 < local_218) {
    local_21c = uVar4;
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,local_220,local_218 << 5,0x14);
  }
  return;
}
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_220
#undef local_21c
#undef local_218
#undef local_210
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010c80b0 @ 0x010c80b0 (SporeApp(V2).c:2037105) [frame]
void FUN_010c80b0(void *this, float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FARR(undefined1, [44], 0x30)
  
  FUN_011013f0(local_30,*(int *)((int)this + 0x10),param_1,param_2);
  return;
}
#undef local_30

// FUN_010c80e0 @ 0x010c80e0 (SporeApp(V2).c:2037116) [frame]
void FUN_010c80e0(void *this, float *param_1, float *param_2, double param_3_, undefined4 param_4)
{
  GHIDRA_FRAME(0x50);
  float param_3 = (float)param_3_;
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  FUN_01101c00(local_50,*(int *)((int)this + 0x10),param_1,param_2,param_3,param_4);
  return;
}
#undef local_50

// FUN_010c8130 @ 0x010c8130 (SporeApp(V2).c:2037128) [ci_lift, unknown_ret]
undefined4 FUN_010c8130_ghidra(void *this, int param_1, int param_2)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_014a3c94;
  *(int *)((int)this + 0xc) = param_1;
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  *(undefined ***)this = &PTR_FUN_014a3f6c;
  *(int *)((int)this + 0x10) = param_2;
  if (*(short *)(param_2 + 4) != 0) {
    *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010c8180 @ 0x010c8180 (SporeApp(V2).c:2037148) [vcall_this]
void FUN_010c8180(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[4];
  *param_1 = &PTR_FUN_014a3f6c;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[3];
  *param_1 = &PTR_FUN_014a3c94;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_010c81d0 @ 0x010c81d0 (SporeApp(V2).c:2037173) [frame]
void FUN_010c81d0(void *this, float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x70);
  int iVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
#define local_70 GHIDRA_FARR(float, [4], 0x70)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
  
  iVar1 = *(int *)((int)this + 0x10);
  local_70[0] = *(float *)(iVar1 + 0x10);
  local_70[1] = *(float *)(iVar1 + 0x14);
  local_70[2] = *(float *)(iVar1 + 0x18);
  local_70[3] = *(float *)(iVar1 + 0x1c);
  fVar2 = 16777216.0 / *(float *)(iVar1 + 0x1c);
  local_50[0] = local_70[0];
  local_50[1] = local_70[1];
  local_50[2] = local_70[2];
  local_34 = local_70[3];
  local_50[3] = local_70[3];
  local_40 = local_70[0] + fVar2;
  local_3c = local_70[1] + fVar2;
  local_38 = local_70[2] + fVar2;
  pfVar4 = local_50;
  pfVar5 = local_70;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  if (local_70[0] <= *param_1) {
    local_70[0] = *param_1;
  }
  if (local_70[1] <= param_1[1]) {
    local_70[1] = param_1[1];
  }
  if (local_70[2] <= param_1[2]) {
    local_70[2] = param_1[2];
  }
  if (local_70[3] <= param_1[3]) {
    local_70[3] = param_1[3];
  }
  if (param_1[4] <= local_60) {
    local_60 = param_1[4];
  }
  if (param_1[5] <= local_5c) {
    local_5c = param_1[5];
  }
  if (param_1[6] <= local_58) {
    local_58 = param_1[6];
  }
  if (param_1[7] <= local_54) {
    local_54 = param_1[7];
  }
  hkMoppObbVirtualMachine_queryAabb(local_50,iVar1,local_70,param_2);
  return;
}
#undef local_70
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34

// calcStatistics_b533e0 @ 0x010c8320 (SporeApp(V2).c:2037243) [vcall_this]
void calcStatistics_b533e0(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "MoppShape",1,this);
  (**(code **)(*param_1 + 0xc))((void *)(param_1), &DAT_0140a584,1,*(undefined4 *)((int)this + 0xc));
  (**(code **)(*param_1 + 8))
            ((void *)(param_1), &DAT_014a3f98,1,*(int *)((int)this + 0x10),
             *(undefined4 *)(*(int *)((int)this + 0x10) + 0x24),0);
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010c8370 @ 0x010c8370 (SporeApp(V2).c:2037257) [global_type_by_use, vcall_this]
undefined4 * FUN_010c8370(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010c8180(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c83a0 @ 0x010c83a0 (SporeApp(V2).c:2037269) [frame]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010c83a0(void *this, undefined1 *param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x88);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FARR(undefined1, [64], 0x80)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtrcMopp";
    uVar1 = rdtsc();
    local_84 = (undefined4)uVar1;
    puVar4[1] = local_84;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  local_40 = 0;
  local_3c = 0;
  FUN_01102fc0(local_80,&local_85,*(undefined4 *)((int)this + 0xc),*(int *)((int)this + 0x10),
               param_2,param_3);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    local_84 = (undefined4)uVar1;
    puVar4[1] = local_84;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
    *param_1 = local_85;
    return;
  }
  *param_1 = local_85;
  return;
}
#undef local_85
#undef local_84
#undef local_80
#undef local_40
#undef local_3c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010c8490 @ 0x010c8490 (SporeApp(V2).c:2037314) [frame]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010c8490(void *this, float *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x80);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
#define local_80 GHIDRA_FARR(undefined1, [64], 0x80)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtrcMopp";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  local_40 = 0;
  local_3c = 0;
  FUN_01103140(local_80,*(undefined4 *)((int)this + 0xc),*(int *)((int)this + 0x10),param_1,param_2,
               param_3);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_80
#undef local_40
#undef local_3c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010c8560 @ 0x010c8560 (SporeApp(V2).c:2037352) [frame, vcall_this]
undefined4 FUN_010c8560(int *param_1)
{
  GHIDRA_FRAME(0x220);
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
#define auStack_219 GHIDRA_FARR(undefined1, [9], 0x219)
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  iVar1 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0,local_210);
  pcVar2 = (char *)FUN_010eb310(auStack_219,(float *)(iVar1 + 0x10),(float *)(iVar1 + 0x20),
                                (float *)(iVar1 + 0x30),DAT_015ba31c);
  if (*pcVar2 == '\x01') {
    return 0;
  }
  uVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
  return uVar3;
}
#undef auStack_219
#undef local_210

// FUN_010c85c0 @ 0x010c85c0 (SporeApp(V2).c:2037373)
int FUN_010c85c0(void *this, uint param_1)
{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  
  bVar3 = (byte)*(undefined4 *)((int)this + 0x20);
  uVar2 = 0xffffffffU >> (bVar3 & 0x1f) & param_1;
  iVar4 = (param_1 >> (0x20 - bVar3 & 0x1f)) * 0x30;
  iVar1 = *(int *)(iVar4 + 0x1c + *(int *)((int)this + 0x24));
  iVar4 = iVar4 + *(int *)((int)this + 0x24);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(char *)(iVar4 + 0x11) == '\x01') {
    return *(int *)(iVar4 + 0x28) * (uint)*(byte *)(*(int *)(iVar4 + 0x20) * uVar2 + iVar1) +
           *(int *)(iVar4 + 0x24);
  }
  return *(int *)(iVar4 + 0x28) * (uint)*(ushort *)(*(int *)(iVar4 + 0x20) * uVar2 + iVar1) +
         *(int *)(iVar4 + 0x24);
}

// FUN_010c8630 @ 0x010c8630 (SporeApp(V2).c:2037399) [frame, vcall_this]
uint FUN_010c8630(void *this, uint param_1)
{
  GHIDRA_FRAME(0x220);
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
#define local_21c GHIDRA_FVAR(uint, 0x21c)
#define uStack_215 GHIDRA_FVAR(undefined1, 0x215)
#define local_214 GHIDRA_FVAR(int, 0x214)
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  bVar1 = (byte)*(undefined4 *)((int)this + 0x20);
  uVar4 = param_1 >> (0x20 - bVar1 & 0x1f);
  local_21c = 0xffffffffU >> (bVar1 & 0x1f) & param_1;
  local_214 = uVar4 * 0x30;
  do {
    local_21c = local_21c + 1;
    if (*(int *)(*(int *)((int)this + 0x24) + 0x18 + local_214) <= (int)local_21c) {
      uVar4 = uVar4 + 1;
      local_214 = local_214 + 0x30;
      if (*(uint *)((int)this + 0x28) <= uVar4) {
        return 0xffffffff;
      }
      local_21c = 0;
    }
    uVar5 = uVar4 << (0x20U - (char)*(undefined4 *)((int)this + 0x20) & 0x1f) | local_21c;
    iVar2 = (**(code **)(*(int *)this + 0x28))((void *)(this), uVar5,local_210);
    pcVar3 = (char *)FUN_010eb310(&uStack_215,(float *)(iVar2 + 0x10),(float *)(iVar2 + 0x20),
                                  (float *)(iVar2 + 0x30),DAT_015ba31c);
  } while (*pcVar3 != '\x01');
  return uVar5;
}
#undef local_21c
#undef uStack_215
#undef local_214
#undef local_210

// FUN_010c8700 @ 0x010c8700 (SporeApp(V2).c:2037436)
void FUN_010c8700(void *this, uint param_1, undefined4 *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  byte bVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint *puVar27;
  uint uVar28;
  int iVar29;
  
  bVar23 = (byte)*(undefined4 *)((int)this + 0x20);
  iVar25 = *(int *)((int)this + 0x24);
  iVar21 = (param_1 >> (0x20 - bVar23 & 0x1f)) * 0x30;
  piVar22 = (int *)(iVar21 + iVar25);
  puVar27 = (uint *)(piVar22[5] * (0xffffffffU >> (bVar23 & 0x1f) & param_1) +
                    *(int *)(iVar21 + 0xc + iVar25));
  iVar29 = piVar22[1];
  iVar20 = *piVar22;
  if (*(char *)(iVar21 + 0x10 + iVar25) == '\x01') {
    uVar24 = (uint)(ushort)*puVar27;
    uVar26 = (uint)*(ushort *)((int)puVar27 + 2);
    uVar28 = (uint)(ushort)puVar27[1];
  }
  else {
    uVar24 = *puVar27;
    uVar26 = puVar27[1];
    uVar28 = puVar27[2];
  }
  iVar25 = uVar24 * iVar29;
  iVar21 = uVar26 * iVar29;
  iVar29 = uVar28 * iVar29;
  fVar1 = *(float *)(iVar25 + iVar20);
  fVar2 = *(float *)((int)this + 0x10);
  fVar3 = *(float *)(iVar25 + 4 + iVar20);
  fVar4 = *(float *)((int)this + 0x14);
  fVar5 = *(float *)(iVar25 + 8 + iVar20);
  fVar6 = *(float *)((int)this + 0x18);
  fVar7 = *(float *)((int)this + 0x10);
  fVar8 = *(float *)(iVar21 + iVar20);
  fVar9 = *(float *)(iVar21 + 4 + iVar20);
  fVar10 = *(float *)((int)this + 0x14);
  fVar11 = *(float *)(iVar21 + 8 + iVar20);
  fVar12 = *(float *)((int)this + 0x18);
  fVar13 = *(float *)((int)this + 0x10);
  fVar14 = *(float *)(iVar29 + iVar20);
  fVar15 = *(float *)(iVar29 + 4 + iVar20);
  fVar16 = *(float *)((int)this + 0x14);
  fVar17 = *(float *)(iVar29 + iVar20 + 8);
  fVar18 = *(float *)((int)this + 0x18);
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    uVar19 = *(undefined4 *)((int)this + 0x30);
    *(undefined2 *)((int)param_2 + 6) = 1;
    param_2[3] = uVar19;
    param_2[2] = 0;
    *param_2 = &PTR_LAB_014a3bec;
  }
  param_2[6] = fVar5 * fVar6;
  param_2[4] = fVar1 * fVar2;
  param_2[5] = fVar3 * fVar4;
  param_2[7] = 0;
  param_2[8] = fVar7 * fVar8;
  param_2[9] = fVar9 * fVar10;
  param_2[10] = fVar11 * fVar12;
  param_2[0xb] = 0;
  param_2[0xc] = fVar13 * fVar14;
  param_2[0xd] = fVar15 * fVar16;
  param_2[0xe] = fVar17 * fVar18;
  param_2[0xf] = 0;
  return;
}

// FUN_010c8860 @ 0x010c8860 (SporeApp(V2).c:2037535) [ci_lift, frame, regvars]
void FUN_010c8860_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float *in_EAX;
  float *unaff_ESI;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0;
  local_20 = *(float *)this * *in_EAX;
  local_1c = *(float *)((int)this + 4) * in_EAX[1];
  local_18 = *(float *)((int)this + 8) * in_EAX[2];
  setTransformedPos(&local_30,param_1,&local_20);
  fVar1 = local_30;
  if (*unaff_ESI < local_30) {
    fVar1 = *unaff_ESI;
  }
  *unaff_ESI = fVar1;
  fVar1 = local_2c;
  if (unaff_ESI[1] < local_2c) {
    fVar1 = unaff_ESI[1];
  }
  unaff_ESI[1] = fVar1;
  fVar1 = local_28;
  if (unaff_ESI[2] < local_28) {
    fVar1 = unaff_ESI[2];
  }
  unaff_ESI[2] = fVar1;
  fVar1 = local_24;
  if (unaff_ESI[3] < local_24) {
    fVar1 = unaff_ESI[3];
  }
  unaff_ESI[3] = fVar1;
  if (local_30 < unaff_ESI[4]) {
    local_30 = unaff_ESI[4];
  }
  unaff_ESI[4] = local_30;
  if (local_2c < unaff_ESI[5]) {
    local_2c = unaff_ESI[5];
  }
  unaff_ESI[5] = local_2c;
  if (local_28 < unaff_ESI[6]) {
    local_28 = unaff_ESI[6];
  }
  unaff_ESI[6] = local_28;
  if (unaff_ESI[7] <= local_24) {
    unaff_ESI[7] = local_24;
    return;
  }
  unaff_ESI[7] = unaff_ESI[7];
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_010c8980 @ 0x010c8980 (SporeApp(V2).c:2037597) [ci_lift]
void FUN_010c8980_ghidra(void *this, float *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int local_20;
  int local_1c;
  int local_14;
  
  *param_3 = 3.40282e+38;
  param_3[1] = 3.40282e+38;
  param_3[2] = 3.40282e+38;
  param_3[3] = 0.0;
  param_3[4] = -3.40282e+38;
  param_3[5] = -3.40282e+38;
  param_3[6] = -3.40282e+38;
  param_3[7] = 0.0;
  local_14 = 0;
  if (0 < *(int *)((int)this + 0x28)) {
    local_1c = 0;
    do {
      piVar4 = (int *)(*(int *)((int)this + 0x24) + local_1c);
      local_20 = 0;
      if (0 < *(int *)(*(int *)((int)this + 0x24) + 0x18 + local_1c)) {
        do {
          iVar1 = piVar4[1];
          iVar2 = *piVar4;
          puVar6 = (uint *)(piVar4[5] * local_20 + piVar4[3]);
          if ((char)piVar4[4] == '\x01') {
            uVar5 = (uint)(ushort)*puVar6;
            uVar8 = (uint)*(ushort *)((int)puVar6 + 2);
            uVar7 = (uint)(ushort)puVar6[1];
          }
          else {
            uVar5 = *puVar6;
            uVar8 = puVar6[1];
            uVar7 = puVar6[2];
          }
          FUN_010c8860((void *)(uVar5 * iVar1 + iVar2),param_1);
          FUN_010c8860((void *)(uVar8 * iVar1 + iVar2),param_1);
          FUN_010c8860((void *)(uVar7 * iVar1 + iVar2),param_1);
          local_20 = local_20 + 1;
        } while (local_20 < piVar4[6]);
      }
      local_14 = local_14 + 1;
      local_1c = local_1c + 0x30;
    } while (local_14 < *(int *)((int)this + 0x28));
  }
  fVar3 = param_2 + *(float *)((int)this + 0x30);
  *param_3 = *param_3 - fVar3;
  param_3[1] = param_3[1] - fVar3;
  param_3[2] = param_3[2] - fVar3;
  param_3[3] = param_3[3] - fVar3;
  param_3[4] = fVar3 + param_3[4];
  param_3[5] = fVar3 + param_3[5];
  param_3[6] = fVar3 + param_3[6];
  param_3[7] = fVar3 + param_3[7];
  return;
}

// FUN_010c8bc0 @ 0x010c8bc0 (SporeApp(V2).c:2037665)
void FUN_010c8bc0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a3fd4;
  if ((param_1 != 0) && (iVar2 = 0, 0 < *(int *)((int)this + 0x28))) {
    iVar1 = 0;
    do {
      if (*(char *)(iVar1 + 0x11 + *(int *)((int)this + 0x24)) == '\0') {
        *(undefined1 *)(iVar1 + 0x11 + *(int *)((int)this + 0x24)) = 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x30;
    } while (iVar2 < *(int *)((int)this + 0x28));
  }
  return;
}

// getAabb_b53f50 @ 0x010c8c30 (SporeApp(V2).c:2037688) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void getAabb_b53f50_ghidra(void *this, undefined4 param_1, undefined4 param_2, float *param_3)
{
  undefined4 stack0xffffffc4;
  float fVar1;
  float unaff_EBX;
  int iVar2;
  float unaff_ESI;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  (**(code **)(*(int *)**(undefined4 **)((int)this + 0x10) + 0xc))(param_1,param_2,param_3);
  iVar2 = 1;
  if (1 < *(int *)((int)this + 0x14)) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x10) + iVar2 * 8) + 0xc))
                ((void *)(*(int *)(*(int *)((int)this + 0x10) + iVar2 * 8)), param_1,param_2,&stack0xffffffc4);
      fVar1 = unaff_ESI;
      if (*param_3 < unaff_ESI) {
        fVar1 = *param_3;
      }
      *param_3 = fVar1;
      fVar1 = unaff_EBX;
      if (param_3[1] < unaff_EBX) {
        fVar1 = param_3[1];
      }
      param_3[1] = fVar1;
      fVar1 = fStack_34;
      if (param_3[2] < fStack_34) {
        fVar1 = param_3[2];
      }
      param_3[2] = fVar1;
      fVar1 = fStack_30;
      if (param_3[3] < fStack_30) {
        fVar1 = param_3[3];
      }
      param_3[3] = fVar1;
      fVar1 = fStack_2c;
      if (fStack_2c < param_3[4]) {
        fVar1 = param_3[4];
      }
      param_3[4] = fVar1;
      fVar1 = fStack_28;
      if (fStack_28 < param_3[5]) {
        fVar1 = param_3[5];
      }
      param_3[5] = fVar1;
      fVar1 = fStack_24;
      if (fStack_24 < param_3[6]) {
        fVar1 = param_3[6];
      }
      param_3[6] = fVar1;
      fVar1 = fStack_20;
      if (fStack_20 < param_3[7]) {
        fVar1 = param_3[7];
      }
      param_3[7] = fVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)this + 0x14));
  }
  return;
}

// calcStatistics_b541f0 @ 0x010c8da0 (SporeApp(V2).c:2037756) [vcall_this]
void calcStatistics_b541f0(void *this, int *param_1)
{
  int iVar1;
  
  (**(code **)(*param_1 + 4))((void *)(param_1), "ListShape",1,this);
  if (-1 < *(int *)((int)this + 0x18)) {
    (**(code **)(*param_1 + 8))
              ((void *)(param_1), "ChildPtrs",1,*(undefined4 *)((int)this + 0x10),*(int *)((int)this + 0x14) << 3,
               *(int *)((int)this + 0x18) << 3);
  }
  if (0 < *(int *)((int)this + 0x14)) {
    iVar1 = 0;
    do {
      (**(code **)(*param_1 + 0xc))
                ((void *)(param_1), "Child",1,*(undefined4 *)(*(int *)((int)this + 0x10) + iVar1 * 8));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 0x14));
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010c8e40 @ 0x010c8e40 (SporeApp(V2).c:2037781) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010c8e40(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID this;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_014a4020;
  if (0 < (int)param_1[5]) {
    do {
      puVar1 = *(undefined4 **)(param_1[4] + iVar2 * 8);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[5]);
  }
  if (-1 < (int)param_1[6]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[4],param_1[6] << 3,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010c8eb0 @ 0x010c8eb0 (SporeApp(V2).c:2037811) [global_type_by_use, vcall_this]
undefined4 * FUN_010c8eb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010c8e40(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c8fb0 @ 0x010c8fb0 (SporeApp(V2).c:2037823) [global_type_by_use, vcall_this]
undefined4 * FUN_010c8fb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010c5da0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c8fe0 @ 0x010c8fe0 (SporeApp(V2).c:2037835)
void FUN_010c8fe0(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    FUN_010c8bc0(param_1,1);
    *param_1 = &PTR_FUN_014a4050;
  }
  return;
}

// calcStatistics_b54650 @ 0x010c9030 (SporeApp(V2).c:2037847) [vcall_this]
void calcStatistics_b54650(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "Cylinder",1,this);
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010c9050 @ 0x010c9050 (SporeApp(V2).c:2037857) [float_local]
float10 FUN_010c9050(void)
{
  float local_8;
  
  local_8 = 0.0;
  do {
    if ((int)ROUND(local_8) != 0) {
      return (float10)local_8;
    }
    local_8 = local_8 + 0.01;
  } while (local_8 < 1.1);
  return (float10)1.0;
}

// FUN_010c90a0 @ 0x010c90a0 (SporeApp(V2).c:2037876)
#undef _DAT_015ba2d0
#undef _DAT_015ba2d4
#undef _DAT_015ba2d8
#define _DAT_015ba2d0 (*(undefined4 *)GIMG(0x15ba2d0))
#define _DAT_015ba2d4 (*(undefined4 *)GIMG(0x15ba2d4))
#define _DAT_015ba2d8 (*(undefined4 *)GIMG(0x15ba2d8))
void FUN_010c90a0(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  float fVar9;
  byte bVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  float local_50;
  
  fVar9 = *(float *)((int)this + 0x40) * *param_1 +
          *(float *)((int)this + 0x44) * param_1[1] + *(float *)((int)this + 0x48) * param_1[2];
  fVar1 = *param_1 * *(float *)((int)this + 0x50) +
          *(float *)((int)this + 0x54) * param_1[1] + *(float *)((int)this + 0x58) * param_1[2];
  fVar2 = fVar9 * fVar9 + fVar1 * fVar1;
  if (fVar2 < 1.4210855e-14) {
    iVar13 = 1;
    fVar1 = 0.0;
    fVar2 = 1.0;
  }
  else {
    fVar2 = 1.0 / SQRT(fVar2);
    fVar1 = fVar2 * fVar1;
    fVar2 = fVar2 * fVar9;
    if (fVar1 < 0.0) {
      iVar13 = 0;
    }
    else {
      iVar13 = 1;
    }
  }
  fVar1 = ABS(fVar1);
  fVar9 = ABS(fVar2);
  bVar8 = fVar1 < fVar9 != (fVar1 == fVar9);
  if (bVar8) {
    fVar9 = fVar1;
  }
  fVar1 = (*(float *)((int)this + 0x30) - *(float *)((int)this + 0x20)) * *param_1 +
          (*(float *)((int)this + 0x34) - *(float *)((int)this + 0x24)) * param_1[1] +
          (*(float *)((int)this + 0x38) - *(float *)((int)this + 0x28)) * param_1[2];
  uVar11 = ((uint)bVar8 +
           ((uint)(0.0 <= fVar2) + (iVar13 + (uint)(fVar1 < 0.0 != (fVar1 == 0.0)) * 2) * 2) * 2) *
           0x10 + (int)ROUND((_DAT_015ba2d0 * fVar9 - _DAT_015ba2d8) + 0.05);
  bVar10 = (byte)uVar11;
  fVar9 = ((float)(uVar11 & 0xf) + 0.5) * _DAT_015ba2d4;
  if ((bVar10 >> 4 & 1) == 0) {
    local_50 = SQRT(1.0 - fVar9 * fVar9);
  }
  else {
    local_50 = fVar9;
    fVar9 = SQRT(1.0 - fVar9 * fVar9);
  }
  if ((bVar10 >> 6 & 1) == 0) {
    local_50 = -local_50;
  }
  if ((bVar10 >> 5 & 1) == 0) {
    fVar9 = -fVar9;
  }
  fVar7 = *(float *)((int)this + 0x10);
  fVar1 = *(float *)((int)this + 0x44);
  fVar2 = *(float *)((int)this + 0x48);
  fVar3 = *(float *)((int)this + 0x4c);
  fVar4 = *(float *)((int)this + 0x54);
  fVar5 = *(float *)((int)this + 0x58);
  fVar6 = *(float *)((int)this + 0x5c);
  pfVar12 = (float *)((3 - (uint)((char)bVar10 < '\0')) * 0x10 + (int)this);
  *param_2 = (local_50 * *(float *)((int)this + 0x50) + fVar9 * *(float *)((int)this + 0x40)) *
             fVar7 + *pfVar12;
  param_2[1] = (local_50 * fVar4 + fVar9 * fVar1) * fVar7 + pfVar12[1];
  param_2[2] = (local_50 * fVar5 + fVar9 * fVar2) * fVar7 + pfVar12[2];
  param_2[3] = (local_50 * fVar6 + fVar9 * fVar3) * fVar7 + pfVar12[3];
  param_2[3] = (float)(uVar11 | 0x3f000000);
  return;
}
#undef _DAT_015ba2d0
#undef _DAT_015ba2d4
#undef _DAT_015ba2d8

// FUN_010c9360 @ 0x010c9360 (SporeApp(V2).c:2037963)
#undef _DAT_015ba2d4
#define _DAT_015ba2d4 (*(undefined4 *)GIMG(0x15ba2d4))
void FUN_010c9360(void *this, ushort *param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  float *pfVar10;
  float local_54;
  
  if (-1 < param_2 + -1) {
    do {
      bVar9 = (byte)*param_1;
      fVar8 = ((float)(bVar9 & 0xf) + 0.5) * _DAT_015ba2d4;
      if ((bVar9 >> 4 & 1) == 0) {
        local_54 = SQRT(1.0 - fVar8 * fVar8);
      }
      else {
        local_54 = fVar8;
        fVar8 = SQRT(1.0 - fVar8 * fVar8);
      }
      if ((bVar9 >> 6 & 1) == 0) {
        local_54 = -local_54;
      }
      if ((bVar9 >> 5 & 1) == 0) {
        fVar8 = -fVar8;
      }
      fVar7 = *(float *)((int)this + 0x10);
      fVar1 = *(float *)((int)this + 0x44);
      fVar2 = *(float *)((int)this + 0x48);
      pfVar10 = (float *)((3 - (uint)((char)bVar9 < '\0')) * 0x10 + (int)this);
      fVar3 = *(float *)((int)this + 0x4c);
      fVar4 = *(float *)((int)this + 0x54);
      fVar5 = *(float *)((int)this + 0x58);
      fVar6 = *(float *)((int)this + 0x5c);
      *param_3 = (local_54 * *(float *)((int)this + 0x50) + fVar8 * *(float *)((int)this + 0x40)) *
                 fVar7 + *pfVar10;
      param_3[1] = (local_54 * fVar4 + fVar8 * fVar1) * fVar7 + pfVar10[1];
      param_3[2] = (local_54 * fVar5 + fVar8 * fVar2) * fVar7 + pfVar10[2];
      param_3[3] = (local_54 * fVar6 + fVar8 * fVar3) * fVar7 + pfVar10[3];
      param_2 = param_2 + -1;
      param_3[3] = (float)(*param_1 | 0x3f000000);
      param_3 = param_3 + 4;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}
#undef _DAT_015ba2d4

// hkCylinderShape_getCollisionSpheres @ 0x010c9520 (SporeApp(V2).c:2038019) [ci_lift, unknown_ret]
undefined4 hkCylinderShape_getCollisionSpheres_ghidra(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar4 = *(float *)((int)this + 0x20);
  fVar5 = *(float *)((int)this + 0x24);
  fVar6 = *(float *)((int)this + 0x28);
  fVar7 = *(float *)((int)this + 0x10) * 0.70710677;
  fVar9 = (*(float *)((int)this + 0x40) + *(float *)((int)this + 0x50)) * fVar7;
  fVar10 = (*(float *)((int)this + 0x44) + *(float *)((int)this + 0x54)) * fVar7;
  fVar11 = (*(float *)((int)this + 0x48) + *(float *)((int)this + 0x58)) * fVar7;
  fVar8 = fVar7 * (*(float *)((int)this + 0x40) - *(float *)((int)this + 0x50));
  fVar12 = (*(float *)((int)this + 0x44) - *(float *)((int)this + 0x54)) * fVar7;
  fVar7 = (*(float *)((int)this + 0x48) - *(float *)((int)this + 0x58)) * fVar7;
  fVar1 = *(float *)((int)this + 0x10);
  fVar14 = fVar1 * *(float *)((int)this + 0x40);
  fVar13 = fVar1 * *(float *)((int)this + 0x44);
  fVar1 = fVar1 * *(float *)((int)this + 0x48);
  fVar2 = *(float *)((int)this + 0x10);
  fVar16 = fVar2 * *(float *)((int)this + 0x50);
  fVar15 = fVar2 * *(float *)((int)this + 0x54);
  fVar2 = fVar2 * *(float *)((int)this + 0x58);
  fVar3 = *(float *)((int)this + 0xc);
  *param_1 = fVar4 + fVar14;
  param_1[1] = fVar5 + fVar13;
  param_1[2] = fVar6 + fVar1;
  param_1[3] = fVar3;
  param_1[4] = fVar4 + fVar9;
  param_1[5] = fVar5 + fVar10;
  param_1[6] = fVar6 + fVar11;
  param_1[7] = fVar3;
  param_1[8] = fVar4 + fVar16;
  param_1[9] = fVar5 + fVar15;
  param_1[10] = fVar6 + fVar2;
  param_1[0xb] = fVar3;
  param_1[0xc] = fVar4 - fVar8;
  param_1[0xd] = fVar5 - fVar12;
  param_1[0xe] = fVar6 - fVar7;
  param_1[0xf] = fVar3;
  param_1[0x10] = fVar4 - fVar14;
  param_1[0x11] = fVar5 - fVar13;
  param_1[0x12] = fVar6 - fVar1;
  param_1[0x13] = fVar3;
  param_1[0x14] = fVar4 - fVar9;
  param_1[0x15] = fVar5 - fVar10;
  param_1[0x16] = fVar6 - fVar11;
  param_1[0x17] = fVar3;
  param_1[0x18] = fVar4 - fVar16;
  param_1[0x19] = fVar5 - fVar15;
  param_1[0x1a] = fVar6 - fVar2;
  param_1[0x1b] = fVar3;
  param_1[0x1c] = fVar4 + fVar8;
  param_1[0x1d] = fVar5 + fVar12;
  param_1[0x1e] = fVar6 + fVar7;
  param_1[0x1f] = fVar3;
  fVar4 = *(float *)((int)this + 0x30);
  fVar3 = *(float *)((int)this + 0xc);
  fVar5 = *(float *)((int)this + 0x34);
  fVar6 = *(float *)((int)this + 0x38);
  param_1[0x20] = fVar4 + fVar14;
  param_1[0x21] = fVar5 + fVar13;
  param_1[0x22] = fVar6 + fVar1;
  param_1[0x23] = fVar3;
  param_1[0x24] = fVar4 + fVar9;
  param_1[0x25] = fVar5 + fVar10;
  param_1[0x26] = fVar6 + fVar11;
  param_1[0x27] = fVar3;
  param_1[0x28] = fVar4 + fVar16;
  param_1[0x29] = fVar5 + fVar15;
  param_1[0x2a] = fVar6 + fVar2;
  param_1[0x2b] = fVar3;
  param_1[0x2c] = fVar4 - fVar8;
  param_1[0x2d] = fVar5 - fVar12;
  param_1[0x2e] = fVar6 - fVar7;
  param_1[0x2f] = fVar3;
  param_1[0x30] = fVar4 - fVar14;
  param_1[0x31] = fVar5 - fVar13;
  param_1[0x32] = fVar6 - fVar1;
  param_1[0x33] = fVar3;
  param_1[0x34] = fVar4 - fVar9;
  param_1[0x35] = fVar5 - fVar10;
  param_1[0x36] = fVar6 - fVar11;
  param_1[0x37] = fVar3;
  param_1[0x38] = fVar4 - fVar16;
  param_1[0x39] = fVar5 - fVar15;
  param_1[0x3a] = fVar6 - fVar2;
  param_1[0x3b] = fVar3;
  param_1[0x3c] = fVar4 + fVar8;
  param_1[0x3d] = fVar5 + fVar12;
  param_1[0x3e] = fVar6 + fVar7;
  param_1[0x3f] = fVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// hkCylinderShape_getAabb @ 0x010c9920 (SporeApp(V2).c:2038131)
void hkCylinderShape_getAabb(void *this, float *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar1 = *(float *)((int)this + 0x20);
  fVar2 = *(float *)((int)this + 0x28);
  fVar3 = *(float *)((int)this + 0x24);
  fVar4 = *(float *)((int)this + 0x30);
  fVar5 = *(float *)((int)this + 0x34);
  fVar6 = *(float *)((int)this + 0x38);
  fVar8 = *param_1 * fVar1 + param_1[4] * fVar3 + param_1[8] * fVar2 + param_1[0xc];
  fVar9 = param_1[1] * fVar1 + param_1[5] * fVar3 + param_1[9] * fVar2 + param_1[0xd];
  fVar2 = param_1[2] * fVar1 + param_1[10] * fVar2 + param_1[6] * fVar3 + param_1[0xe];
  fVar1 = *param_1 * fVar4 + param_1[4] * fVar5 + param_1[8] * fVar6 + param_1[0xc];
  fVar3 = param_1[1] * fVar4 + param_1[5] * fVar5 + param_1[9] * fVar6 + param_1[0xd];
  fVar4 = param_1[2] * fVar4 + param_1[10] * fVar6 + param_1[6] * fVar5 + param_1[0xe];
  fVar5 = fVar1 - fVar8;
  fVar6 = fVar3 - fVar9;
  fVar11 = fVar4 - fVar2;
  fVar10 = fVar5 * fVar5 + fVar6 * fVar6 + fVar11 * fVar11;
  if (fVar10 == 0.0) {
    fVar10 = 0.0;
  }
  else {
    fVar10 = 1.0 / SQRT(fVar10);
  }
  fVar7 = *(float *)((int)this + 0x10);
  fVar12 = param_2 + *(float *)((int)this + 0xc);
  fVar13 = fVar12 + fVar7 * SQRT(1.01 - fVar5 * fVar10 * fVar5 * fVar10);
  fVar5 = SQRT(1.01 - fVar6 * fVar10 * fVar6 * fVar10) * fVar7 + fVar12;
  fVar6 = SQRT(1.01 - fVar11 * fVar10 * fVar11 * fVar10) * fVar7 + fVar12;
  fVar12 = fVar10 * 0.0 * fVar7 + fVar12;
  fVar10 = fVar1;
  if (fVar8 < fVar1) {
    fVar10 = fVar8;
  }
  *param_3 = fVar10;
  fVar11 = fVar3;
  if (fVar9 < fVar3) {
    fVar11 = fVar9;
  }
  param_3[1] = fVar11;
  fVar7 = fVar4;
  if (fVar2 < fVar4) {
    fVar7 = fVar2;
  }
  *param_3 = fVar10 - fVar13;
  param_3[1] = fVar11 - fVar5;
  param_3[2] = fVar7 - fVar6;
  param_3[3] = -fVar12;
  if (fVar1 < fVar8) {
    fVar1 = fVar8;
  }
  param_3[4] = fVar1;
  if (fVar3 < fVar9) {
    fVar3 = fVar9;
  }
  param_3[5] = fVar3;
  if (fVar4 < fVar2) {
    fVar4 = fVar2;
  }
  param_3[6] = fVar4;
  param_3[7] = 0.0;
  param_3[4] = fVar13 + param_3[4];
  param_3[5] = fVar5 + param_3[5];
  param_3[6] = fVar6 + param_3[6];
  param_3[7] = fVar12 + param_3[7];
  return;
}

// hkCylinderShape_castRay @ 0x010c9c70 (SporeApp(V2).c:2038216) [code_label, frame]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void hkCylinderShape_castRay(void *this, undefined1 *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x118);
  extern uint LAB_010ca52a();
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "TtrcCylinder";
    uVar1 = rdtsc();
    local_f4 = (float)uVar1;
    puVar11[1] = local_f4;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  local_f8 = *(float *)((int)this + 0xc);
  local_e8 = *(float *)((int)this + 0x50) * *(float *)((int)this + 0x44) -
             *(float *)((int)this + 0x54) * *(float *)((int)this + 0x40);
  local_f0 = (*(float *)((int)this + 0x54) * *(float *)((int)this + 0x48) -
             *(float *)((int)this + 0x58) * *(float *)((int)this + 0x44)) * local_f8;
  local_ac = (*(float *)((int)this + 0x40) * *(float *)((int)this + 0x58) -
             *(float *)((int)this + 0x50) * *(float *)((int)this + 0x48)) * local_f8;
  local_e4 = local_f8 * 0.0;
  local_d0 = local_f0 + *(float *)((int)this + 0x20);
  local_cc = local_ac + *(float *)((int)this + 0x24);
  local_c8 = local_e8 * local_f8 + *(float *)((int)this + 0x28);
  local_c4 = local_e4 + *(float *)((int)this + 0x2c);
  local_b0 = *(float *)((int)this + 0x30) - local_f0;
  local_ac = *(float *)((int)this + 0x34) - local_ac;
  local_a8 = *(float *)((int)this + 0x38) - local_e8 * local_f8;
  local_a4 = *(float *)((int)this + 0x3c) - local_e4;
  fVar2 = *(float *)((int)this + 0x10) + *(float *)((int)this + 0xc);
  closestPointLineSeg(param_2,&local_d0,&local_b0,&local_40);
  if (SQRT((*param_2 - local_40) * (*param_2 - local_40) +
           (param_2[1] - local_3c) * (param_2[1] - local_3c) +
           (param_2[2] - local_38) * (param_2[2] - local_38)) < fVar2) {
    if ((0.0 < (param_2[1] - local_cc) * (local_ac - local_cc) +
               (param_2[2] - local_c8) * (local_a8 - local_c8) +
               (*param_2 - local_d0) * (local_b0 - local_d0)) &&
       ((param_2[1] - local_ac) * (local_ac - local_cc) +
        (param_2[2] - local_a8) * (local_a8 - local_c8) +
        (*param_2 - local_b0) * (local_b0 - local_d0) < 0.0)) goto LAB_010ca52a;
  }
  local_70 = param_2[4] - *param_2;
  local_6c = param_2[5] - param_2[1];
  local_68 = param_2[6] - param_2[2];
  local_64 = param_2[7] - param_2[3];
  local_b4 = 3.40282e+38;
  local_90 = local_b0 - local_d0;
  local_8c = local_ac - local_cc;
  local_88 = local_a8 - local_c8;
  local_84 = local_a4 - local_c4;
  FUN_010c2890(param_2,&local_70,&local_d0,&local_90,&local_b4,&local_f8,&local_94,local_30,local_20
              );
  local_54 = fVar2 * fVar2;
  if ((local_b4 <= local_54) &&
     (fVar2 = local_8c * local_8c + local_88 * local_88 + local_90 * local_90, 1.1920929e-07 < fVar2
     )) {
    local_58 = SQRT(fVar2);
    local_e8 = local_68;
    local_ec = local_6c;
    local_f0 = local_70;
    local_e4 = local_64;
    local_f4 = 1.0 / local_58;
    fVar2 = local_90 * local_f4;
    fVar3 = local_8c * local_f4;
    fVar4 = local_88 * local_f4;
    fVar5 = -(local_70 * fVar2 + local_6c * fVar3 + local_68 * fVar4);
    fVar7 = fVar2 * fVar5 + local_70;
    fVar6 = fVar3 * fVar5 + local_6c;
    fVar5 = fVar4 * fVar5 + local_68;
    local_d4 = SQRT(local_54 - local_b4);
    fVar5 = fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7;
    if (fVar5 == 0.0) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = 1.0 / SQRT(fVar5);
    }
    fVar5 = local_f8 - fVar5 * local_d4;
    if (fVar5 < param_3[5]) {
      local_d4 = fVar3 * local_cc + fVar4 * local_c8 + fVar2 * local_d0;
      fVar6 = 1.0 - fVar5;
      local_f0 = fVar5 * param_2[4] + fVar6 * *param_2;
      local_ec = fVar6 * param_2[1] + fVar5 * param_2[5];
      local_e8 = fVar6 * param_2[2] + fVar5 * param_2[6];
      local_e4 = fVar6 * param_2[3] + fVar5 * param_2[7];
      local_74 = (local_f0 * fVar2 + local_ec * fVar3 + local_e8 * fVar4) - local_d4;
      if (((0.0 <= fVar5) && (0.0 < local_74)) && (local_74 < local_58)) {
        fVar2 = local_f4 * local_74;
        fVar3 = 1.0 - fVar2;
        local_50 = fVar3 * local_d0 + fVar2 * local_b0;
        local_4c = local_cc * fVar3 + local_ac * fVar2;
        local_48 = local_c8 * fVar3 + local_a8 * fVar2;
        fVar6 = local_f0 - local_50;
        fVar7 = local_ec - local_4c;
        fVar8 = local_e8 - local_48;
        fVar4 = fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6;
        if (fVar4 == 0.0) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = 1.0 / SQRT(fVar4);
        }
        param_3[4] = -ghidra_nanf;
        param_3[1] = fVar7 * fVar4;
        param_3[2] = fVar8 * fVar4;
        param_3[5] = fVar5;
        param_3[3] = (local_e4 - (local_c4 * fVar3 + local_a4 * fVar2)) * fVar4;
        *param_3 = fVar6 * fVar4;
        pvVar9 = TlsGetValue(DAT_016e42a8);
        pvVar10 = TlsGetValue(DAT_016e42a4);
        if (pvVar10 < pvVar9) {
          puVar11 = TlsGetValue(DAT_016e42a4);
          *puVar11 = &DAT_0149cc24;
          uVar1 = rdtsc();
          local_f4 = (float)uVar1;
          puVar11[1] = local_f4;
          TlsSetValue(DAT_016e42a4,puVar11 + 3);
        }
        *param_1 = 1;
        return;
      }
      fVar5 = fVar3 * param_2[1] + fVar4 * param_2[2] + fVar2 * *param_2;
      if (local_d4 <= fVar5) {
        if (fVar5 <= local_58 + local_d4) goto LAB_010ca52a;
        local_f0 = local_b0;
        local_114 = 1.0;
        local_ec = local_ac;
        local_e8 = local_a8;
      }
      else {
        local_f0 = local_d0;
        local_114 = -1.0;
        local_ec = local_cc;
        local_e8 = local_c8;
      }
      local_d4 = ((local_ec - param_2[1]) * fVar3 +
                 (local_e8 - param_2[2]) * fVar4 + (local_f0 - *param_2) * fVar2) * local_114 * -1.0
      ;
      if ((0.0 <= local_d4) &&
         (fVar5 = (local_70 * fVar2 + fVar3 * local_6c + fVar4 * local_68) * local_114 * -1.0,
         fVar6 = fVar5 * param_3[5], fVar6 < local_d4 == (fVar6 == local_d4))) {
        fVar5 = local_d4 / fVar5;
        fVar6 = 1.0 - fVar5;
        local_4c = fVar6 * param_2[1] + fVar5 * param_2[5];
        local_48 = fVar6 * param_2[2] + fVar5 * param_2[6];
        fVar6 = (fVar6 * *param_2 + fVar5 * param_2[4]) - local_f0;
        if (fVar6 * fVar6 +
            (local_4c - local_ec) * (local_4c - local_ec) +
            (local_48 - local_e8) * (local_48 - local_e8) <= local_54) {
          param_3[4] = -ghidra_nanf;
          *param_3 = fVar2 * local_114;
          param_3[1] = fVar3 * local_114;
          param_3[2] = fVar4 * local_114;
          param_3[3] = local_84 * local_f4 * local_114;
          param_3[5] = fVar5;
          pvVar9 = TlsGetValue(DAT_016e42a8);
          pvVar10 = TlsGetValue(DAT_016e42a4);
          if (pvVar10 < pvVar9) {
            puVar11 = TlsGetValue(DAT_016e42a4);
            *puVar11 = &DAT_0149cc24;
            uVar1 = rdtsc();
            local_f4 = (float)uVar1;
            puVar11[1] = local_f4;
            TlsSetValue(DAT_016e42a4,puVar11 + 3);
          }
          *param_1 = 1;
          return;
        }
      }
    }
  }
LAB_010ca52a: ;
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = &DAT_0149cc24;
    uVar1 = rdtsc();
    local_f4 = (float)uVar1;
    puVar11[1] = local_f4;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  *param_1 = 0;
  return;
}
#undef local_114
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_20
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// calcStatistics_b560d0 @ 0x010ca580 (SporeApp(V2).c:2038453) [vcall_this]
void calcStatistics_b560d0(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "CvxTransform",1,this);
  (**(code **)(*param_1 + 0xc))((void *)(param_1), "Child",1,*(undefined4 *)((int)this + 0x10));
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010ca5c0 @ 0x010ca5c0 (SporeApp(V2).c:2038464) [global_type_by_use, vcall_this]
undefined4 * FUN_010ca5c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  *(undefined ***)this = &PTR_FUN_014a4124;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010ca630 @ 0x010ca630 (SporeApp(V2).c:2038485) [frame, vcall_this]
void FUN_010ca630(void *this, float *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x50);
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  hkTransform_setMul(local_50,param_1,(float *)((int)this + 0x20));
  (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), local_50,param_2,param_3);
  return;
}
#undef local_50

// FUN_010ca670 @ 0x010ca670 (SporeApp(V2).c:2038497) [frame, vcall_this]
float10 FUN_010ca670(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  local_14 = 0;
  local_20 = fVar1 * *(float *)(param_1 + 0x20) +
             fVar2 * *(float *)(param_1 + 0x24) + fVar3 * *(float *)(param_1 + 0x28);
  local_1c = fVar1 * *(float *)(param_1 + 0x30) +
             fVar2 * *(float *)(param_1 + 0x34) + fVar3 * *(float *)(param_1 + 0x38);
  local_18 = fVar1 * *(float *)(param_1 + 0x40) +
             fVar2 * *(float *)(param_1 + 0x44) + fVar3 * *(float *)(param_1 + 0x48);
  fVar4 = (float10)(**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)), &local_20);
  fVar5 = (float10)fStack_24 * fVar4;
  fVar6 = (float10)local_20 * fVar4;
  fVar4 = (float10)local_1c * fVar4;
  return (float10)(float)(fVar5 * (float10)*(float *)(param_1 + 0x24) +
                          fVar6 * (float10)*(float *)(param_1 + 0x34) +
                          fVar4 * (float10)*(float *)(param_1 + 0x44) +
                         (float10)*(float *)(param_1 + 0x54)) * (float10)param_2[1] +
         (float10)(float)(fVar5 * (float10)*(float *)(param_1 + 0x20) +
                          fVar6 * (float10)*(float *)(param_1 + 0x30) +
                          fVar4 * (float10)*(float *)(param_1 + 0x40) +
                         (float10)*(float *)(param_1 + 0x50)) * (float10)*param_2 +
         (fVar5 * (float10)*(float *)(param_1 + 0x28) +
          fVar6 * (float10)*(float *)(param_1 + 0x38) + fVar4 * (float10)*(float *)(param_1 + 0x48)
         + (float10)*(float *)(param_1 + 0x58)) * (float10)param_2[2];
}
#undef fStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_010ca760 @ 0x010ca760 (SporeApp(V2).c:2038541) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010ca760_ghidra(char *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int iVar8;
  char unaff_BL;
  float *pfVar9;
  float *pfVar10;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_40 GHIDRA_FARR(float, [5], 0x40)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
  
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "TtrcConvTransl";
    uVar2 = rdtsc();
    local_58 = (float)uVar2;
    puVar7[1] = local_58;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  fVar1 = *param_2;
  pfVar9 = param_2;
  pfVar10 = local_40;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  pfVar9 = (float *)((int)local_54 + 0x20);
  fVar1 = fVar1 - *(float *)((int)local_54 + 0x50);
  local_40[3] = 0.0;
  fVar4 = param_2[1] - *(float *)((int)local_54 + 0x54);
  local_24 = 0;
  fVar3 = param_2[2] - *(float *)((int)local_54 + 0x58);
  local_40[0] = fVar1 * *pfVar9 +
                fVar4 * *(float *)((int)local_54 + 0x24) + fVar3 * *(float *)((int)local_54 + 0x28);
  local_40[1] = fVar1 * *(float *)((int)local_54 + 0x30) +
                fVar4 * *(float *)((int)local_54 + 0x34) + fVar3 * *(float *)((int)local_54 + 0x38);
  local_40[2] = fVar1 * *(float *)((int)local_54 + 0x40) +
                fVar4 * *(float *)((int)local_54 + 0x44) + fVar3 * *(float *)((int)local_54 + 0x48);
  fVar1 = param_2[4] - *(float *)((int)local_54 + 0x50);
  fVar4 = param_2[5] - *(float *)((int)local_54 + 0x54);
  fVar3 = param_2[6] - *(float *)((int)local_54 + 0x58);
  local_40[4] = fVar1 * *pfVar9 +
                fVar4 * *(float *)((int)local_54 + 0x24) + fVar3 * *(float *)((int)local_54 + 0x28);
  local_2c = fVar1 * *(float *)((int)local_54 + 0x30) +
             fVar4 * *(float *)((int)local_54 + 0x34) + fVar3 * *(float *)((int)local_54 + 0x38);
  local_28 = fVar1 * *(float *)((int)local_54 + 0x40) +
             fVar4 * *(float *)((int)local_54 + 0x44) + fVar3 * *(float *)((int)local_54 + 0x48);
  (**(code **)(**(int **)((int)local_54 + 0x10) + 0x14))((void *)(*(int *)((int)local_54 + 0x10)), &local_5c,local_40,param_3);
  if (unaff_BL != '\0') {
    local_5c = *param_3;
    local_58 = param_3[1];
    local_54 = param_3[2];
    fStack_50 = param_3[3];
    FUN_010814a0(param_3,pfVar9,&local_5c);
  }
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = &DAT_0149cc24;
    uVar2 = rdtsc();
    puVar7[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
    *param_1 = unaff_BL;
    return;
  }
  *param_1 = unaff_BL;
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef fStack_50
#undef local_40
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// getSupportingVertex_b568f0 @ 0x010ca940 (SporeApp(V2).c:2038628) [frame, vcall_this]
void getSupportingVertex_b568f0(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  local_14 = 0;
  local_20 = fVar1 * *(float *)((int)this + 0x20) +
             fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x28);
  local_1c = fVar1 * *(float *)((int)this + 0x30) +
             fVar2 * *(float *)((int)this + 0x34) + fVar3 * *(float *)((int)this + 0x38);
  local_18 = fVar1 * *(float *)((int)this + 0x40) +
             fVar2 * *(float *)((int)this + 0x44) + fVar3 * *(float *)((int)this + 0x48);
  (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), &local_20,&local_30);
  *param_2 = fStack_38 * *(float *)((int)this + 0x20) +
             fStack_34 * *(float *)((int)this + 0x30) + local_30 * *(float *)((int)this + 0x40) +
             *(float *)((int)this + 0x50);
  param_2[1] = fStack_38 * *(float *)((int)this + 0x24) +
               fStack_34 * *(float *)((int)this + 0x34) + local_30 * *(float *)((int)this + 0x44) +
               *(float *)((int)this + 0x54);
  param_2[2] = fStack_38 * *(float *)((int)this + 0x28) +
               fStack_34 * *(float *)((int)this + 0x38) + local_30 * *(float *)((int)this + 0x48) +
               *(float *)((int)this + 0x58);
  param_2[3] = 0.0;
  param_2[3] = fStack_2c;
  return;
}
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// convertVertexIdsToVertices_b569e0 @ 0x010caa30 (SporeApp(V2).c:2038670) [vcall_this]
void convertVertexIdsToVertices_b569e0(void *this, undefined4 param_1, int param_2, int param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  
  (**(code **)(**(int **)((int)this + 0x10) + 0x28))((void *)(*(int *)((int)this + 0x10)), param_1,param_2,param_3);
  fVar2 = *(float *)((int)this + 0x28);
  fVar3 = *(float *)((int)this + 0x20);
  fVar4 = *(float *)((int)this + 0x24);
  fVar5 = *(float *)((int)this + 0x38);
  fVar6 = *(float *)((int)this + 0x30);
  fVar7 = *(float *)((int)this + 0x34);
  fVar8 = *(float *)((int)this + 0x48);
  fVar9 = *(float *)((int)this + 0x40);
  fVar10 = *(float *)((int)this + 0x44);
  fVar11 = *(float *)((int)this + 0x58);
  fVar12 = *(float *)((int)this + 0x50);
  fVar13 = *(float *)((int)this + 0x54);
  iVar18 = 0;
  if (3 < param_2) {
    iVar17 = (param_2 - 4U >> 2) + 1;
    pfVar16 = (float *)(param_3 + 0x18);
    iVar18 = iVar17 * 4;
    do {
      fVar14 = pfVar16[-5];
      fVar1 = pfVar16[-6];
      fVar15 = pfVar16[-4];
      pfVar16[-4] = fVar1 * fVar2 + fVar5 * fVar14 + fVar8 * fVar15 + fVar11;
      pfVar16[-6] = fVar3 * fVar1 + fVar6 * fVar14 + fVar9 * fVar15 + fVar12;
      pfVar16[-3] = pfVar16[-3];
      pfVar16[-5] = fVar1 * fVar4 + fVar7 * fVar14 + fVar10 * fVar15 + fVar13;
      fVar14 = pfVar16[-1];
      fVar1 = pfVar16[-2];
      fVar15 = *pfVar16;
      pfVar16[-2] = fVar3 * fVar1 + fVar6 * fVar14 + fVar9 * fVar15 + fVar12;
      pfVar16[-1] = fVar1 * fVar4 + fVar7 * fVar14 + fVar10 * fVar15 + fVar13;
      *pfVar16 = fVar1 * fVar2 + fVar5 * fVar14 + fVar8 * fVar15 + fVar11;
      pfVar16[1] = pfVar16[1];
      fVar1 = pfVar16[2];
      fVar14 = pfVar16[3];
      fVar15 = pfVar16[4];
      pfVar16[4] = fVar1 * fVar2 + fVar5 * fVar14 + fVar8 * fVar15 + fVar11;
      pfVar16[2] = fVar3 * fVar1 + fVar6 * fVar14 + fVar9 * fVar15 + fVar12;
      pfVar16[5] = pfVar16[5];
      pfVar16[3] = fVar1 * fVar4 + fVar7 * fVar14 + fVar10 * fVar15 + fVar13;
      fVar14 = pfVar16[7];
      fVar1 = pfVar16[6];
      fVar15 = pfVar16[8];
      pfVar16[6] = fVar3 * fVar1 + fVar6 * fVar14 + fVar9 * fVar15 + fVar12;
      pfVar16[8] = fVar1 * fVar2 + fVar5 * fVar14 + fVar8 * fVar15 + fVar11;
      pfVar16[7] = fVar1 * fVar4 + fVar7 * fVar14 + fVar10 * fVar15 + fVar13;
      pfVar16[9] = pfVar16[9];
      pfVar16 = pfVar16 + 0x10;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  if (iVar18 < param_2) {
    iVar17 = param_2 - iVar18;
    pfVar16 = (float *)(iVar18 * 0x10 + 8 + param_3);
    do {
      fVar14 = *pfVar16;
      fVar1 = pfVar16[-2];
      fVar15 = pfVar16[-1];
      pfVar16[1] = pfVar16[1];
      iVar17 = iVar17 + -1;
      *pfVar16 = fVar1 * fVar2 + fVar5 * fVar15 + fVar8 * fVar14 + fVar11;
      pfVar16[-2] = fVar3 * fVar1 + fVar6 * fVar15 + fVar9 * fVar14 + fVar12;
      pfVar16[-1] = fVar1 * fVar4 + fVar7 * fVar15 + fVar10 * fVar14 + fVar13;
      pfVar16 = pfVar16 + 4;
    } while (iVar17 != 0);
  }
  return;
}

// getFirstVertex_b56d60 @ 0x010cadb0 (SporeApp(V2).c:2038763) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 getFirstVertex_b56d60_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x28);
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
  
  (**(code **)(**(int **)((int)this + 0x10) + 0x2c))((void *)(*(int *)((int)this + 0x10)), &local_20);
  *param_1 = fStack_24 * *(float *)((int)this + 0x20) +
             local_20 * *(float *)((int)this + 0x30) + fStack_1c * *(float *)((int)this + 0x40) +
             *(float *)((int)this + 0x50);
  param_1[1] = fStack_24 * *(float *)((int)this + 0x24) +
               local_20 * *(float *)((int)this + 0x34) + fStack_1c * *(float *)((int)this + 0x44) +
               *(float *)((int)this + 0x54);
  param_1[2] = fStack_24 * *(float *)((int)this + 0x28) +
               local_20 * *(float *)((int)this + 0x38) + fStack_1c * *(float *)((int)this + 0x48) +
               *(float *)((int)this + 0x58);
  param_1[3] = 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_24
#undef local_20
#undef fStack_1c

// getCollisionSpheres_b56df0 @ 0x010cae40 (SporeApp(V2).c:2038786) [frame, vcall_this]
int getCollisionSpheres_b56df0(void *this, int param_1)
{
  GHIDRA_FRAME(0x78);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define auStack_6c GHIDRA_FARR(undefined1, [104], 0x6c)
  
  iVar17 = (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), param_1);
  (**(code **)(**(int **)((int)this + 0x10) + 0x1c))((void *)(*(int *)((int)this + 0x10)), auStack_6c);
  fVar2 = *(float *)((int)this + 0x28);
  fVar3 = *(float *)((int)this + 0x20);
  fVar4 = *(float *)((int)this + 0x24);
  fVar5 = *(float *)((int)this + 0x38);
  fVar6 = *(float *)((int)this + 0x30);
  fVar7 = *(float *)((int)this + 0x34);
  fVar8 = *(float *)((int)this + 0x48);
  fVar9 = *(float *)((int)this + 0x40);
  fVar10 = *(float *)((int)this + 0x44);
  fVar11 = *(float *)((int)this + 0x58);
  fVar12 = *(float *)((int)this + 0x50);
  fVar13 = *(float *)((int)this + 0x54);
  iStack_78 = 0;
  if (3 < iStack_70) {
    pfVar19 = (float *)(param_1 + 0x1c);
    iVar20 = (iStack_70 - 4U >> 2) + 1;
    iStack_78 = iVar20 * 4;
    pfVar18 = (float *)(iVar17 + 0x18);
    do {
      fVar14 = pfVar18[-5];
      fVar1 = pfVar18[-6];
      fVar15 = pfVar18[-4];
      fVar16 = pfVar18[-3];
      pfVar19[-5] = fVar2 * fVar1 + fVar5 * fVar14 + fVar8 * fVar15 + fVar11;
      pfVar19[-7] = fVar3 * fVar1 + fVar6 * fVar14 + fVar9 * fVar15 + fVar12;
      pfVar19[-4] = fVar16;
      pfVar19[-6] = fVar1 * fVar4 + fVar7 * fVar14 + fVar10 * fVar15 + fVar13;
      fVar14 = pfVar18[-1];
      fVar15 = *pfVar18;
      fVar1 = pfVar18[-2];
      fVar16 = pfVar18[1];
      pfVar19[-3] = fVar3 * fVar1 + fVar6 * fVar14 + fVar9 * fVar15 + fVar12;
      pfVar19[-2] = fVar1 * fVar4 + fVar7 * fVar14 + fVar10 * fVar15 + fVar13;
      *(float *)((param_1 - iVar17) + (int)pfVar18) =
           fVar2 * fVar1 + fVar5 * fVar14 + fVar8 * fVar15 + fVar11;
      *pfVar19 = fVar16;
      fVar1 = pfVar18[2];
      fVar14 = pfVar18[3];
      fVar15 = pfVar18[4];
      fVar16 = pfVar18[5];
      pfVar19[3] = fVar2 * fVar1 + fVar5 * fVar14 + fVar8 * fVar15 + fVar11;
      pfVar19[1] = fVar3 * fVar1 + fVar6 * fVar14 + fVar9 * fVar15 + fVar12;
      pfVar19[4] = fVar16;
      pfVar19[2] = fVar1 * fVar4 + fVar7 * fVar14 + fVar10 * fVar15 + fVar13;
      fVar14 = pfVar18[7];
      fVar15 = pfVar18[8];
      fVar1 = pfVar18[6];
      fVar16 = pfVar18[9];
      pfVar19[5] = fVar3 * fVar1 + fVar6 * fVar14 + fVar9 * fVar15 + fVar12;
      pfVar19[7] = fVar2 * fVar1 + fVar5 * fVar14 + fVar8 * fVar15 + fVar11;
      pfVar19[6] = fVar1 * fVar4 + fVar7 * fVar14 + fVar10 * fVar15 + fVar13;
      pfVar19[8] = fVar16;
      pfVar19 = pfVar19 + 0x10;
      pfVar18 = pfVar18 + 0x10;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  if (iStack_78 < iStack_70) {
    pfVar19 = (float *)(iStack_78 * 0x10 + 8 + iVar17);
    iVar20 = iStack_70 - iStack_78;
    pfVar18 = (float *)(iStack_78 * 0x10 + 0xc + param_1);
    do {
      fVar14 = pfVar19[-1];
      fVar1 = pfVar19[-2];
      fVar15 = *pfVar19;
      *pfVar18 = pfVar19[1];
      pfVar19 = pfVar19 + 4;
      iVar20 = iVar20 + -1;
      pfVar18[-3] = fVar3 * fVar1 + fVar6 * fVar14 + fVar9 * fVar15 + fVar12;
      pfVar18[-2] = fVar1 * fVar4 + fVar7 * fVar14 + fVar10 * fVar15 + fVar13;
      *(float *)((param_1 - iVar17) + -0x10 + (int)pfVar19) =
           fVar2 * fVar1 + fVar5 * fVar14 + fVar8 * fVar15 + fVar11;
      pfVar18 = pfVar18 + 4;
    } while (iVar20 != 0);
  }
  return param_1;
}
#undef iStack_78
#undef iStack_70
#undef auStack_6c

// FUN_010cb210 @ 0x010cb210 (SporeApp(V2).c:2038895)
void FUN_010cb210(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    sym_0hkShapeCollection(param_1);
    *param_1 = &PTR_FUN_014a415c;
  }
  return;
}

// FUN_010cb250 @ 0x010cb250 (SporeApp(V2).c:2038907) [frame, vcall_this]
int FUN_010cb250(void *this, uint param_1, void *param_2)
{
  GHIDRA_FRAME(0x228);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
#define local_224 GHIDRA_FVAR(uint, 0x224)
#define local_21c GHIDRA_FVAR(int, 0x21c)
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  if (param_2 == (void *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_010eb440(param_2,*(undefined4 *)((int)this + 0x18));
  }
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)((int)this + 0x14);
  iVar6 = *(int *)((int)this + 0x10);
  puVar7 = (undefined4 *)((int)param_2 + 0x33U & 0xfffffff0);
  if (param_1 < *(uint *)(iVar6 + 0x18)) {
    iVar3 = *(int *)(*(int *)(iVar6 + 0x14) + param_1 * 4);
    iVar4 = *(int *)(*(int *)(iVar6 + 8) + iVar3 * 4);
    piVar1 = (int *)(*(int *)(iVar6 + 8) + iVar3 * 4);
    *(int **)(iVar5 + 0x1c) = piVar1 + 1;
    *(int *)(iVar5 + 0x20) = iVar4;
    *(undefined4 **)(iVar5 + 0x10) = puVar7;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    local_21c = 0;
    if (0 < iVar4) {
      local_224 = 2;
      do {
        iVar6 = (**(code **)(**(int **)((int)this + 0x14) + 0x28))
                          ((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)(*(int *)(iVar5 + 0x1c) + local_21c * 4),local_210);
        if ((piVar1[*piVar1 + (local_224 - 2) / 0x1f + 1] &
            1 << (sbyte)((ulonglong)(local_224 - 2) % 0x1f)) != 0) {
          *puVar7 = *(undefined4 *)(iVar6 + 0x10);
          puVar7[1] = *(undefined4 *)(iVar6 + 0x14);
          puVar7[2] = *(undefined4 *)(iVar6 + 0x18);
          puVar7[3] = *(undefined4 *)(iVar6 + 0x1c);
          puVar7 = puVar7 + 4;
          *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
        }
        if ((piVar1[*piVar1 + (local_224 - 1) / 0x1f + 1] &
            1 << (sbyte)((ulonglong)(local_224 - 1) % 0x1f)) != 0) {
          *puVar7 = *(undefined4 *)(iVar6 + 0x20);
          puVar7[1] = *(undefined4 *)(iVar6 + 0x24);
          puVar7[2] = *(undefined4 *)(iVar6 + 0x28);
          puVar7[3] = *(undefined4 *)(iVar6 + 0x2c);
          puVar7 = puVar7 + 4;
          *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
        }
        if ((piVar1[*piVar1 + local_224 / 0x1f + 1] & 1 << (sbyte)((ulonglong)local_224 % 0x1f)) !=
            0) {
          *puVar7 = *(undefined4 *)(iVar6 + 0x30);
          puVar7[1] = *(undefined4 *)(iVar6 + 0x34);
          puVar7[2] = *(undefined4 *)(iVar6 + 0x38);
          puVar7[3] = *(undefined4 *)(iVar6 + 0x3c);
          puVar7 = puVar7 + 4;
          *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
        }
        local_21c = local_21c + 1;
        local_224 = local_224 + 3;
      } while (local_21c < *(int *)(iVar5 + 0x20));
      return iVar5;
    }
  }
  else {
    *(undefined4 *)(iVar5 + 0x20) = 1;
    puVar2 = (undefined4 *)
             (*(int *)(*(int *)((int)this + 0x10) + 0x20) +
             (param_1 - *(int *)(*(int *)((int)this + 0x10) + 0x18)) * 4);
    *(undefined4 **)(iVar5 + 0x1c) = puVar2;
    *(undefined4 **)(iVar5 + 0x10) = puVar7;
    *(undefined4 *)(iVar5 + 0x14) = 3;
    iVar6 = (**(code **)(**(int **)((int)this + 0x14) + 0x28))((void *)(*(int *)((int)this + 0x14)), *puVar2,local_210);
    *puVar7 = *(undefined4 *)(iVar6 + 0x10);
    puVar7[1] = *(undefined4 *)(iVar6 + 0x14);
    puVar7[2] = *(undefined4 *)(iVar6 + 0x18);
    puVar7[3] = *(undefined4 *)(iVar6 + 0x1c);
    puVar7[4] = *(undefined4 *)(iVar6 + 0x20);
    puVar7[5] = *(undefined4 *)(iVar6 + 0x24);
    puVar7[6] = *(undefined4 *)(iVar6 + 0x28);
    puVar7[7] = *(undefined4 *)(iVar6 + 0x2c);
    puVar7[8] = *(undefined4 *)(iVar6 + 0x30);
    puVar7[9] = *(undefined4 *)(iVar6 + 0x34);
    puVar7[10] = *(undefined4 *)(iVar6 + 0x38);
    puVar7[0xb] = *(undefined4 *)(iVar6 + 0x3c);
  }
  return iVar5;
}
#undef local_224
#undef local_21c
#undef local_210

// getAabb_b575f0 @ 0x010cb4d0 (SporeApp(V2).c:2039004) [ci_lift, frame, regvars, stackref, vcall_this]
void getAabb_b575f0_ghidra(void *this, undefined4 param_1, undefined4 param_2, float *param_3)
{
  GHIDRA_FRAME(0x238);
  undefined4 stack0xfffffdc8;
  undefined1 *puVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_22c GHIDRA_FVAR(float, 0x22c)
#define fStack_228 GHIDRA_FVAR(float, 0x228)
#define auStack_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  *param_3 = 3.40282e+38;
  param_3[1] = 3.40282e+38;
  param_3[2] = 3.40282e+38;
  param_3[3] = 0.0;
  param_3[7] = 0.0;
  param_3[4] = -3.40282e+38;
  param_3[5] = -3.40282e+38;
  param_3[6] = -3.40282e+38;
  for (iVar3 = (**(code **)(*(int *)this + 0x20))((void *)(this)); iVar3 != -1;
      iVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this), iVar3)) {
    puVar1 = auStack_210;
    piVar4 = (int *)(**(code **)(*(int *)this + 0x28))((void *)(this), iVar3);
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), param_1,param_2,&stack0xfffffdc8);
    if (*param_3 < ghidra_p2f((void *)(puVar1))) {
      puVar1 = (undefined1 *)ghidra_f2p(*param_3);
    }
    *param_3 = ghidra_p2f((void *)(puVar1));
    fVar2 = unaff_EDI;
    if (param_3[1] < unaff_EDI) {
      fVar2 = param_3[1];
    }
    param_3[1] = fVar2;
    fVar2 = unaff_ESI;
    if (param_3[2] < unaff_ESI) {
      fVar2 = param_3[2];
    }
    param_3[2] = fVar2;
    fVar2 = unaff_EBX;
    if (param_3[3] < unaff_EBX) {
      fVar2 = param_3[3];
    }
    param_3[3] = fVar2;
    fVar2 = fStack_234;
    if (fStack_234 < param_3[4]) {
      fVar2 = param_3[4];
    }
    param_3[4] = fVar2;
    fVar2 = fStack_230;
    if (fStack_230 < param_3[5]) {
      fVar2 = param_3[5];
    }
    param_3[5] = fVar2;
    fVar2 = fStack_22c;
    if (fStack_22c < param_3[6]) {
      fVar2 = param_3[6];
    }
    param_3[6] = fVar2;
    fVar2 = fStack_228;
    if (fStack_228 < param_3[7]) {
      fVar2 = param_3[7];
    }
    param_3[7] = fVar2;
  }
  return;
}
#undef fStack_234
#undef fStack_230
#undef fStack_22c
#undef fStack_228
#undef auStack_210

// FUN_010cb630 @ 0x010cb630 (SporeApp(V2).c:2039078) [global_type_by_use, vcall_this]
undefined4 * FUN_010cb630(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x14);
  *(undefined ***)this = &PTR_FUN_014a415c;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// calcStatistics_b57880 @ 0x010cb6a0 (SporeApp(V2).c:2039105) [vcall_this]
void calcStatistics_b57880(void *this, int *param_1)
{
  int iVar1;
  
  (**(code **)(*param_1 + 4))((void *)(param_1), "CvxPieceMesh",1,this);
  iVar1 = *(int *)((int)this + 0x10);
  if (-1 < *(int *)(iVar1 + 0x1c)) {
    (**(code **)(*param_1 + 8))
              ((void *)(param_1), "Stream",1,*(undefined4 *)(iVar1 + 0x14),*(int *)(iVar1 + 0x18) << 2,
               *(int *)(iVar1 + 0x1c) << 2);
  }
  iVar1 = *(int *)((int)this + 0x10);
  if (-1 < *(int *)(iVar1 + 0x28)) {
    (**(code **)(*param_1 + 8))
              ((void *)(param_1), "Stream",1,*(undefined4 *)(iVar1 + 0x20),*(int *)(iVar1 + 0x24) << 2,
               *(int *)(iVar1 + 0x28) << 2);
  }
  iVar1 = *(int *)((int)this + 0x10);
  if (-1 < *(int *)(iVar1 + 0x10)) {
    (**(code **)(*param_1 + 8))
              ((void *)(param_1), "Stream",1,*(undefined4 *)(iVar1 + 8),*(int *)(iVar1 + 0xc) << 2,
               *(int *)(iVar1 + 0x10) << 2);
  }
  (**(code **)(*param_1 + 0xc))((void *)(param_1), "DisplayMesh",1,*(undefined4 *)((int)this + 0x14));
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010cb760 @ 0x010cb760 (SporeApp(V2).c:2039136) [global_type_by_use, vcall_this]
undefined4 * FUN_010cb760(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014a41b0;
  FUN_010c8e40(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010cb7b0 @ 0x010cb7b0 (SporeApp(V2).c:2039149) [ci_lift, vcall_unknown_this]
void FUN_010cb7b0_ghidra(void *this, undefined1 *param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = param_3;
  iVar1 = *(int *)((int)this + 0x14);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      *param_1 = 1;
      return;
    }
    pcVar3 = (char *)(**(code **)(*(int *)(*(int *)(*(int *)((int)this + 0x10) + iVar1 * 4) + 8) + 4
                                 ))(&param_3,param_2,uVar2);
  } while (*pcVar3 != '\0');
  *param_1 = 0;
  return;
}

// hkCollisionFilterList_isCollisionEnabled_b57c10 @ 0x010cb8c0 (SporeApp(V2).c:2039227) [ci_lift, vcall_unknown_this]
void hkCollisionFilterList_isCollisionEnabled_b57c10_ghidra(void *this, undefined1 *param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = param_3;
  iVar1 = *(int *)((int)this + 8);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      *param_1 = 1;
      return;
    }
    pcVar3 = (char *)(**(code **)(*(int *)(*(int *)(*(int *)((int)this + 4) + iVar1 * 4) + 0x14) + 4
                                 ))(&param_3,param_2,uVar2);
  } while (*pcVar3 != '\0');
  *param_1 = 0;
  return;
}

// FUN_010cb9a0 @ 0x010cb9a0 (SporeApp(V2).c:2039251) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010cb9a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID this;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_014a4200;
  param_1[2] = &PTR_LAB_014a41f8;
  param_1[3] = &PTR_FUN_014a41f0;
  param_1[4] = &PTR_FUN_014a41e8;
  param_1[5] = &PTR_LAB_014a41e0;
  if (0 < (int)param_1[7]) {
    do {
      puVar1 = *(undefined4 **)(param_1[6] + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[7]);
  }
  if (-1 < (int)param_1[8]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[6],param_1[8] << 2,0x14);
  }
  param_1[5] = &PTR_FUN_013ef82c;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[2] = &PTR_FUN_013ef82c;
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010cba50 @ 0x010cba50 (SporeApp(V2).c:2039289) [global_type_by_use, vcall_this]
undefined4 * FUN_010cba50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010cb9a0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010cbaa0 @ 0x010cbaa0 (SporeApp(V2).c:2039301) [vcall_this]
void FUN_010cbaa0(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "BvShape",1,this);
  (**(code **)(*param_1 + 0xc))((void *)(param_1), "Child",1,*(undefined4 *)((int)this + 0x10));
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010cbb00 @ 0x010cbb00 (SporeApp(V2).c:2039312) [global_type_by_use, vcall_this]
undefined4 * FUN_010cbb00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010cbb30(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010cbb30 @ 0x010cbb30 (SporeApp(V2).c:2039324) [vcall_this]
void FUN_010cbb30(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[4];
  *param_1 = &PTR_FUN_014a4210;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[3];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_010cbd40 @ 0x010cbd40 (SporeApp(V2).c:2039348) [frame, global_type_by_use, vcall_this]
undefined4 * FUN_010cbd40(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0xd0);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define aiStack_88 GHIDRA_FARR(int, [2], 0x88)
#define local_80 GHIDRA_FARR(int, [2], 0x80)
#define auStack_78 GHIDRA_FARR(undefined1, [8], 0x78)
#define local_70 GHIDRA_FARR(undefined1, [108], 0x70)
  
  FUN_01103330(local_80,param_1);
  FUN_01103610(local_70,0);
  FUN_01103830(&local_d0);
  local_d0 = 0x3f800000;
  if (*(char *)((int)param_2 + 0x2c) == '\0') {
    local_c0 = 0;
  }
  FUN_011035c0(local_70,&local_d0);
  local_b0 = 0.5;
  local_ac = 0.2;
  local_a8 = 1.0;
  local_90 = 4;
  local_a0 = 0x3e4ccccd;
  local_9c = 0x3e4ccccd;
  local_98 = 0x3d4ccccd;
  local_94 = 0;
  fVar4 = GetTerraformScore((int)param_2);
  local_b0 = (float)fVar4;
  fVar4 = FUN_00fd9440((int)param_2);
  local_ac = (float)fVar4;
  fVar4 = FUN_00e28a00((int)param_2);
  local_a8 = (float)fVar4;
  puVar1 = (undefined4 *)FUN_010cbed0(param_2,&local_d0);
  local_a0 = *puVar1;
  local_9c = puVar1[1];
  local_98 = puVar1[2];
  local_94 = puVar1[3];
  FUN_011037a0(local_70,&local_b0);
  FUN_011037e0(&local_d0,0);
  if (*(char *)((int)param_2 + 0x2d) == '\0') {
    local_cc = 0;
    local_c8 = 0;
  }
  else {
    local_c8 = 0x32;
  }
  local_c4 = 5;
  FUN_01103590(local_70,&local_d0);
  iVar2 = FUN_011035f0(local_70,local_80);
  iVar3 = (**(code **)*DAT_016e4178)((void *)(DAT_016e4178), iVar2,0x25);
  puVar1 = FUN_01103670(auStack_78,aiStack_88,iVar3,iVar2);
  (**(code **)(*DAT_016e4178 + 4))((void *)(DAT_016e4178), iVar3);
  sys_gui();
  FUN_01103360(&uStack_8c);
  return puVar1;
}
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef uStack_8c
#undef aiStack_88
#undef local_80
#undef auStack_78
#undef local_70

// FUN_010cbed0 @ 0x010cbed0 (SporeApp(V2).c:2039423) [ci_lift, unknown_ret]
undefined4 FUN_010cbed0_ghidra(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x10);
  param_1[1] = *(undefined4 *)((int)this + 0x14);
  param_1[2] = *(undefined4 *)((int)this + 0x18);
  param_1[3] = *(undefined4 *)((int)this + 0x1c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010cbf00 @ 0x010cbf00 (SporeApp(V2).c:2039435)
void FUN_010cbf00(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014a4238;
  param_1[10] = 0x3e99999a;
  param_1[8] = 0x3ecccccd;
  param_1[9] = 0x3dcccccd;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[4] = 0x3d4ccccd;
  param_1[5] = 0x3d4ccccd;
  param_1[6] = 0x3d4ccccd;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
  return;
}

// FUN_010cc020 @ 0x010cc020 (SporeApp(V2).c:2039454)
void FUN_010cc020(int param_1, int param_2, int param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  
  do {
    fVar2 = *(float *)((param_2 + param_3 >> 1) * 0x30 + 0x14 + param_1);
    iVar12 = param_3;
    iVar13 = param_2;
    do {
      for (pfVar10 = (float *)(iVar13 * 0x30 + 0x14 + param_1); *pfVar10 < fVar2;
          pfVar10 = pfVar10 + 0xc) {
        iVar13 = iVar13 + 1;
      }
      for (pfVar10 = (float *)(iVar12 * 0x30 + 0x14 + param_1); fVar2 < *pfVar10;
          pfVar10 = pfVar10 + -0xc) {
        iVar12 = iVar12 + -1;
      }
      if (iVar12 < iVar13) break;
      if (iVar12 != iVar13) {
        uVar3 = *(undefined4 *)(iVar12 * 0x30 + param_1);
        puVar1 = (undefined4 *)(iVar12 * 0x30 + param_1);
        uVar5 = puVar1[2];
        uVar4 = puVar1[1];
        uVar6 = puVar1[4];
        uVar7 = puVar1[3];
        uVar8 = puVar1[5];
        uVar9 = puVar1[8];
        puVar11 = (undefined4 *)(iVar13 * 0x30 + param_1);
        *puVar1 = *puVar11;
        puVar1[1] = puVar11[1];
        puVar1[2] = puVar11[2];
        puVar1[3] = puVar11[3];
        puVar1[4] = puVar11[4];
        puVar1[5] = puVar11[5];
        puVar1[8] = puVar11[8];
        *puVar11 = uVar3;
        puVar11[1] = uVar4;
        puVar11[2] = uVar5;
        puVar11[3] = uVar7;
        puVar11[5] = uVar8;
        puVar11[4] = uVar6;
        puVar11[8] = uVar9;
      }
      iVar12 = iVar12 + -1;
      iVar13 = iVar13 + 1;
    } while (iVar13 <= iVar12);
    if (param_2 < iVar12) {
      FUN_010cc020(param_1,param_2,iVar12,param_4);
    }
    param_2 = iVar13;
    if (param_3 <= iVar13) {
      return;
    }
  } while( true );
}

// FUN_010cc160 @ 0x010cc160 (SporeApp(V2).c:2039525)
void FUN_010cc160(uint param_1)
{
  undefined4 local_4;
  
  local_4 = param_1 & 0xffffff00;
  if (1 < *(int *)(param_1 + 0x14)) {
    FUN_010cc020(*(int *)(param_1 + 0x10),0,*(int *)(param_1 + 0x14) + -1,local_4);
  }
  return;
}

// hkWorldRayCaster_castRay_b58640 @ 0x010cc190 (SporeApp(V2).c:2039539) [ci_lift, regvars, vcall_this]
float10 hkWorldRayCaster_castRay_b58640_ghidra(int param_1, int param_2, int param_3)
{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *unaff_ESI;
  int iVar9;
  
  iVar8 = *(char *)(param_2 + 5) + param_2;
  iVar7 = *(int *)(param_1 + 0x10) * param_3 + *(int *)(param_1 + 0xc);
  if (*(int *)(*(char *)(param_2 + 5) + param_2) != 0) {
    iVar9 = param_3 * 0x30 + *(int *)(param_1 + 4);
    pcVar6 = (char *)(**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)), &param_2,iVar9,iVar8);
    if (*pcVar6 != '\0') {
      pfVar1 = *(float **)(iVar8 + 8);
      pfVar2 = *(float **)(param_1 + 4);
      fVar3 = *pfVar2 - pfVar1[0xc];
      fVar4 = pfVar2[1] - pfVar1[0xd];
      fVar5 = pfVar2[2] - pfVar1[0xe];
      *(float *)(param_1 + 0x20) = fVar4 * pfVar1[1] + fVar5 * pfVar1[2] + fVar3 * *pfVar1;
      *(float *)(param_1 + 0x24) = fVar4 * pfVar1[5] + fVar5 * pfVar1[6] + fVar3 * pfVar1[4];
      *(float *)(param_1 + 0x28) = fVar4 * pfVar1[9] + fVar5 * pfVar1[10] + fVar3 * pfVar1[8];
      *(undefined4 *)(param_1 + 0x2c) = 0;
      fVar3 = *(float *)(iVar9 + 0x10) - pfVar1[0xc];
      fVar4 = *(float *)(iVar9 + 0x14) - pfVar1[0xd];
      fVar5 = *(float *)(iVar9 + 0x18) - pfVar1[0xe];
      *(float *)(param_1 + 0x30) = fVar4 * pfVar1[1] + fVar5 * pfVar1[2] + fVar3 * *pfVar1;
      *(float *)(param_1 + 0x34) = fVar4 * pfVar1[5] + fVar5 * pfVar1[6] + fVar3 * pfVar1[4];
      *(float *)(param_1 + 0x38) = fVar4 * pfVar1[9] + fVar5 * pfVar1[10] + fVar3 * pfVar1[8];
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar9 + 0x24);
      (**(code **)(*unaff_ESI + 0x18))((void *)(unaff_ESI), (float *)(param_1 + 0x20),iVar8,iVar7);
    }
  }
  return (float10)*(float *)(iVar7 + 4);
}

// hkTypedBroadPhaseDispatcher_hkTypedBroadPhaseDispatcher @ 0x010cc3f0 (SporeApp(V2).c:2039654) [vcall_this]
void hkTypedBroadPhaseDispatcher_hkTypedBroadPhaseDispatcher(int param_1)
{
  if (*(undefined4 **)(param_1 + 0x100) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x100))((void *)(*(int *)(param_1 + 0x100)), 1);
  }
  return;
}

// addPairs @ 0x010cc410 (SporeApp(V2).c:2039665) [ci_lift, vcall_this, vcall_unknown_this]
void addPairs_ghidra(void *this, int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = param_3;
  iVar3 = param_2;
  if (-1 < param_2 + -1) {
    do {
      pcVar2 = (char *)(**(code **)(*piVar1 + 4))
                                 ((void *)(piVar1), &param_2,(int)*(char *)(*param_1 + 5) + *param_1,
                                  (int)*(char *)(param_1[1] + 5) + param_1[1]);
      if (*pcVar2 != '\0') {
        (**(code **)(**(int **)((int)this +
                               ((int)*(char *)(param_1[1] + 4) + *(char *)(*param_1 + 4) * 8) * 4) +
                    8))(param_1);
      }
      param_1 = param_1 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// removePairs @ 0x010cc480 (SporeApp(V2).c:2039693) [ci_lift, vcall_unknown_this]
void removePairs_ghidra(void *this, int *param_1, int param_2)
{
  if (-1 < param_2 + -1) {
    do {
      (**(code **)(**(int **)((int)this +
                             ((int)*(char *)(param_1[1] + 4) + *(char *)(*param_1 + 4) * 8) * 4) +
                  0xc))(param_1);
      param_1 = param_1 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

// FUN_010cc4c0 @ 0x010cc4c0 (SporeApp(V2).c:2039710) [global_type_by_use, vcall_this]
int FUN_010cc4c0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 8,0x1e);
  *(undefined2 *)(puVar1 + 1) = 8;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = &PTR_LAB_014a4250;
  *(undefined4 **)(param_1 + 0x100) = puVar1;
  puVar1 = (undefined4 *)(param_1 + 8);
  iVar2 = 8;
  do {
    puVar1[-2] = *(undefined4 *)(param_1 + 0x100);
    puVar1[-1] = *(undefined4 *)(param_1 + 0x100);
    *puVar1 = *(undefined4 *)(param_1 + 0x100);
    puVar1[1] = *(undefined4 *)(param_1 + 0x100);
    puVar1[2] = *(undefined4 *)(param_1 + 0x100);
    puVar1[3] = *(undefined4 *)(param_1 + 0x100);
    puVar1[4] = *(undefined4 *)(param_1 + 0x100);
    puVar1[5] = *(undefined4 *)(param_1 + 0x100);
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}

// FUN_010cc560 @ 0x010cc560 (SporeApp(V2).c:2039740) [frame]
void FUN_010cc560(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
#define local_c GHIDRA_FARR(int, [2], 0xc)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar4 = param_2;
  iVar9 = param_2[1];
  iVar8 = param_1[1];
  if (iVar9 <= param_1[1]) {
    iVar8 = iVar9;
  }
  if (iVar8 < 0x20) {
    param_2 = (int *)0x0;
    if (0 < iVar9) {
      do {
        iVar9 = 0;
        if (0 < param_1[1]) {
          iVar2 = *(int *)(*piVar4 + (int)param_2 * 8);
          iVar8 = *piVar4 + (int)param_2 * 8;
          piVar3 = (int *)*param_1;
          piVar7 = piVar3;
          do {
            if (((*piVar7 == iVar2) && (piVar7[1] == *(int *)(iVar8 + 4))) ||
               ((piVar7[1] == iVar2 && (*piVar7 == *(int *)(iVar8 + 4))))) {
              iVar8 = param_1[1] + -1;
              param_1[1] = iVar8;
              piVar3[iVar9 * 2] = piVar3[iVar8 * 2];
              piVar3[iVar9 * 2 + 1] = piVar3[iVar8 * 2 + 1];
              iVar9 = *piVar4;
              iVar8 = piVar4[1] + -1;
              piVar4[1] = iVar8;
              *(undefined4 *)(iVar9 + (int)param_2 * 8) = *(undefined4 *)(iVar9 + iVar8 * 8);
              *(undefined4 *)(iVar9 + 4 + (int)param_2 * 8) = *(undefined4 *)(iVar9 + 4 + iVar8 * 8)
              ;
              param_2 = (int *)((int)param_2 + -1);
              break;
            }
            iVar9 = iVar9 + 1;
            piVar7 = piVar7 + 2;
          } while (iVar9 < param_1[1]);
        }
        param_2 = (int *)((int)param_2 + 1);
        if (piVar4[1] <= (int)param_2) {
          return;
        }
      } while( true );
    }
  }
  else {
    FUN_0107e0f0(local_c);
    FUN_0107e5d0(local_c,param_1[1]);
    iVar9 = 0;
    if (0 < param_1[1]) {
      do {
        uVar10 = *(uint *)(*param_1 + iVar9 * 8);
        uVar5 = *(uint *)(*param_1 + 4 + iVar9 * 8);
        uVar6 = uVar5;
        if (uVar5 < uVar10) {
          uVar6 = uVar10;
          uVar10 = uVar5;
        }
        uVar11 = int64_findKey(local_c,uVar10,uVar6);
        if (local_4 < (int)uVar11) {
          uVar5 = iVar9 << 8 | 1;
          FUN_0107e160(local_c,uVar10,uVar6,uVar5,(int)uVar5 >> 0x1f);
        }
        else {
          puVar1 = (uint *)(local_c[0] + 8 + (local_4 + (int)uVar11) * 8);
          uVar10 = *puVar1;
          *puVar1 = *puVar1 + 1;
          puVar1[1] = puVar1[1] + (uint)(0xfffffffe < uVar10);
          *(undefined4 *)(*param_1 + iVar9 * 8) = 0;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_1[1]);
    }
    piVar3 = param_2 + 1;
    param_2 = (int *)0x0;
    if (0 < *piVar3) {
      do {
        uVar10 = *(uint *)(*piVar4 + (int)param_2 * 8);
        uVar5 = *(uint *)(*piVar4 + 4 + (int)param_2 * 8);
        uVar6 = uVar10;
        if (uVar5 < uVar10) {
          uVar6 = uVar5;
          uVar5 = uVar10;
        }
        uVar11 = int64_findKey(local_c,uVar6,uVar5);
        uVar10 = (uint)uVar11;
        if ((int)uVar10 <= local_4) {
          uVar5 = *(uint *)(local_c[0] + 8 + (local_4 + uVar10) * 8);
          piVar3 = (int *)(local_c[0] + 8 + (local_4 + uVar10) * 8);
          if ((uVar5 & 0xff) < 2) {
            int64_remove(local_c,uVar10);
            *(undefined4 *)(*param_1 + (uVar5 >> 8) * 8) = 0;
          }
          else {
            *piVar3 = uVar5 - 1;
            piVar3[1] = piVar3[1] + -1 + (uint)(uVar5 != 0);
          }
          iVar9 = *piVar4;
          iVar8 = piVar4[1] + -1;
          piVar4[1] = iVar8;
          *(undefined4 *)(iVar9 + (int)param_2 * 8) = *(undefined4 *)(iVar9 + iVar8 * 8);
          *(undefined4 *)(iVar9 + 4 + (int)param_2 * 8) = *(undefined4 *)(iVar9 + 4 + iVar8 * 8);
          param_2 = (int *)((int)param_2 + -1);
        }
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < piVar4[1]);
    }
    uVar10 = 0;
    iVar9 = 0;
    if (0 < param_1[1]) {
      do {
        iVar8 = *param_1;
        iVar2 = *(int *)(iVar8 + iVar9 * 8);
        if (iVar2 != 0) {
          *(int *)(iVar8 + uVar10 * 8) = iVar2;
          *(undefined4 *)(iVar8 + 4 + uVar10 * 8) = *(undefined4 *)(iVar8 + 4 + iVar9 * 8);
          uVar10 = uVar10 + 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_1[1]);
    }
    if ((int)(param_1[2] & 0x3fffffffU) < (int)uVar10) {
      uVar5 = (param_1[2] & 0x3fffffffU) * 2;
      if ((int)uVar5 <= (int)uVar10) {
        uVar5 = uVar10;
      }
      FUN_0107f4a0(param_1,uVar5,8);
    }
    param_1[1] = uVar10;
    FUN_0107e140(local_c);
  }
  return;
}
#undef local_c
#undef local_4

// FUN_010cca60 @ 0x010cca60 (SporeApp(V2).c:2039970) [code_label]
void FUN_010cca60(void *param_1)
{
  extern uint LAB_010cca40();
  extern uint LAB_010cca50();
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)((int)param_1 + 0x18c) = 1;
  *(undefined4 *)((int)param_1 + 0xe90) = 1;
  iVar2 = 0;
  iVar3 = (int)param_1 + 0xe94;
  do {
    iVar1 = 0;
    do {
      if (*(int *)((int)param_1 + 0x1c10) != 0) {
        *(undefined1 *)(iVar2 + 2 + *(int *)((int)param_1 + 0x1c10)) = 100;
        *(undefined1 *)(*(int *)((int)param_1 + 0x1c14) + 2 + iVar2) = 100;
        *(undefined1 *)(*(int *)((int)param_1 + 0x1c18) + 2 + iVar2) = 100;
        *(undefined1 *)(*(int *)((int)param_1 + 0x1c1c) + 2 + iVar2) = 100;
      }
      *(undefined1 *)(iVar3 + -0xd04 + iVar1) = 0;
      *(undefined1 *)(iVar3 + iVar1) = 0;
      *(undefined1 *)(iVar3 + -0x904 + iVar1) = 0;
      *(undefined1 *)(iVar3 + 0x400 + iVar1) = 0;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 3;
    } while (iVar1 < 0x20);
    iVar3 = iVar3 + 0x20;
  } while (iVar2 < 0xc00);
  *(code **)((int)param_1 + 0x990) = FUN_010cd8d0;
  *(code **)((int)param_1 + 0x994) = sys_gui;
  *(code **)((int)param_1 + 0x998) = sys_gui;
  *(code **)((int)param_1 + 0x99c) = sys_gui;
  *(undefined1 *)((int)param_1 + 0x9a0) = 0;
  *(undefined1 *)((int)param_1 + 0x9a1) = 1;
  *(undefined1 **)((int)param_1 + 0x1694) = &LAB_010cca40;
  *(code **)((int)param_1 + 0x1698) = sys_gui;
  *(undefined4 *)((int)param_1 + 0x169c) = 0;
  *(undefined4 *)((int)param_1 + 0x16a0) = 0;
  *(undefined4 *)((int)param_1 + 0x16a4) = 0;
  *(undefined4 *)((int)param_1 + 0x16a8) = 0;
  *(undefined4 *)((int)param_1 + 0x16ac) = 0;
  *(undefined4 *)((int)param_1 + 0x16b8) = 0;
  *(undefined4 *)((int)param_1 + 0x16b0) = 0;
  *(undefined4 *)((int)param_1 + 0x16b4) = 0;
  *(undefined1 **)((int)param_1 + 0x16bc) = &LAB_010cca50;
  *(undefined4 *)((int)param_1 + 0x16c4) = 0;
  FUN_010ebb30(param_1);
  *(undefined1 *)((int)param_1 + 0x1bf4) = 0;
  if (*(int *)((int)param_1 + 0x1c18) != 0) {
    iVar3 = 0;
    do {
      iVar2 = 0x20;
      do {
        *(undefined1 *)(iVar3 + 2 + *(int *)((int)param_1 + 0x1c18)) = 100;
        *(undefined1 *)(iVar3 + 2 + *(int *)((int)param_1 + 0x1c1c)) = 100;
        iVar3 = iVar3 + 3;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    } while (iVar3 < 0xc00);
  }
  return;
}

// FUN_010ccbc0 @ 0x010ccbc0 (SporeApp(V2).c:2040036)
void FUN_010ccbc0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x1c00) = param_1;
  return;
}

// hkCollisionDispatcher_registerContactMgrFactoryWithAll @ 0x010ccbd0 (SporeApp(V2).c:2040045) [vcall_this]
void hkCollisionDispatcher_registerContactMgrFactoryWithAll(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_2 * 0x20 + 0xc + (int)this);
  piVar2 = (int *)((int)this + param_2 * 4 + 0xc);
  iVar3 = 8;
  do {
    if (*(short *)(param_1 + 4) != 0) {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
    }
    puVar1 = (undefined4 *)*piVar2;
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    *piVar2 = param_1;
    if (*(short *)(param_1 + 4) != 0) {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
    }
    puVar1 = (undefined4 *)*piVar4;
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    *piVar4 = param_1;
    piVar4 = piVar4 + 1;
    piVar2 = piVar2 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_010ccc50 @ 0x010ccc50 (SporeApp(V2).c:2040086) [vcall_this]
void FUN_010ccc50(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), 0,2,this);
  if (*(int *)((int)this + 0x1c10) != 0) {
    (**(code **)(*param_1 + 8))((void *)(param_1), "DebugTable",4,*(int *)((int)this + 0x1c10),0xc00,0);
    (**(code **)(*param_1 + 8))((void *)(param_1), "DebugTable",4,*(undefined4 *)((int)this + 0x1c14),0xc00,0);
    (**(code **)(*param_1 + 8))((void *)(param_1), "DebugTable",4,*(undefined4 *)((int)this + 0x1c18),0xc00,0);
    (**(code **)(*param_1 + 8))((void *)(param_1), "DebugTable",4,*(undefined4 *)((int)this + 0x1c1c),0xc00,0);
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// hkCollisionDispatcher_disableDebugging @ 0x010cccf0 (SporeApp(V2).c:2040102) [global_type_by_use, vcall_this]
void hkCollisionDispatcher_disableDebugging(int param_1)
{
  if (*(int *)(param_1 + 0x1c10) != 0) {
    (**(code **)(*DAT_016e4178 + 4))((void *)(DAT_016e4178), *(int *)(param_1 + 0x1c10));
    (**(code **)(*DAT_016e4178 + 4))((void *)(DAT_016e4178), *(undefined4 *)(param_1 + 0x1c14));
    (**(code **)(*DAT_016e4178 + 4))((void *)(DAT_016e4178), *(undefined4 *)(param_1 + 0x1c18));
    (**(code **)(*DAT_016e4178 + 4))((void *)(DAT_016e4178), *(undefined4 *)(param_1 + 0x1c1c));
    *(undefined4 *)(param_1 + 0x1c10) = 0;
    *(undefined4 *)(param_1 + 0x1c14) = 0;
    *(undefined4 *)(param_1 + 0x1c18) = 0;
    *(undefined4 *)(param_1 + 0x1c1c) = 0;
  }
  return;
}

// FUN_010ccfc0 @ 0x010ccfc0 (SporeApp(V2).c:2040212)
void FUN_010ccfc0(void *this, int param_1, int param_2, int param_3)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (uint *)((int)this + param_1 * 4 + 0x10c);
  *puVar1 = *puVar1 | *(uint *)((int)this + param_2 * 4 + 0x10c);
  iVar3 = 0;
  if (0 < *(int *)((int)this + 0x1c08)) {
    do {
      iVar2 = *(int *)(*(int *)((int)this + 0x1c04) + 4 + iVar3 * 8);
      if (iVar2 == param_1) {
        FUN_010ccfc0(this,*(int *)(*(int *)((int)this + 0x1c04) + iVar3 * 8),iVar2,param_3 + 1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)((int)this + 0x1c08));
  }
  return;
}

// FUN_010cd030 @ 0x010cd030 (SporeApp(V2).c:2040236) [ci_lift, unknown_ret]
undefined4 FUN_010cd030_ghidra(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  
  *(float *)((int)this + 0x1c24) = param_1[2];
  *(float *)((int)this + 0x1c20) = param_1[3];
  fVar1 = param_1[2];
  pfVar5 = (float *)((int)this + 0x1a50);
  fVar2 = *param_1;
  *pfVar5 = param_1[1];
  *(float *)((int)this + 0x1a54) = param_1[1];
  fVar1 = fVar1 * fVar1 * fVar2 * 0.5;
  *(float *)((int)this + 0x1a5c) = param_1[1];
  if (*(char *)((int)param_1 + 0x19) != '\0') {
    *(float *)((int)this + 0x1a5c) = fVar1 * -2.0;
  }
  *(float *)((int)this + 0x1a58) = param_1[1];
  if (*(char *)((int)param_1 + 0x1a) != '\0') {
    *(float *)((int)this + 0x1a58) = fVar1 * -1.0;
  }
  *(undefined4 *)((int)this + 0x1a80) = 0x7f7fffee;
  *(undefined1 *)((int)this + 0x1a60) = 0;
  *(undefined2 *)((int)this + 0x1a88) = *(undefined2 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x1a64) = 0xe02d78ec;
  *(undefined4 *)((int)this + 0x1a68) = 0xe02d78ec;
  *(undefined4 *)((int)this + 0x1a74) = 0xdf0ac723;
  *(undefined4 *)((int)this + 0x1a78) = 0xdf0ac723;
  *(undefined4 *)((int)this + 0x1a6c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1a70) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1a84) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1a7c) = 0x5e8ac723;
  pfVar4 = pfVar5;
  pfVar6 = (float *)((int)this + 0x1b40);
  for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  pfVar4 = pfVar5;
  pfVar6 = (float *)((int)this + 0x1a8c);
  for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  pfVar4 = pfVar5;
  pfVar6 = (float *)((int)this + 0x1ac8);
  for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  pfVar4 = (float *)((int)this + 0x1b04);
  for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar4 = pfVar4 + 1;
  }
  *(float *)((int)this + 0x1b4c) = param_1[1];
  *(float *)((int)this + 0x1b44) = param_1[1];
  *(float *)((int)this + 0x1b48) = param_1[1];
  if (*(char *)(param_1 + 6) != '\0') {
    *(undefined4 *)((int)this + 0x1aa0) = 0xbf19999a;
    *(undefined4 *)((int)this + 0x1aa4) = 0xbe4ccccc;
    *(undefined4 *)((int)this + 0x1ab0) = 0xbe99999a;
    *(undefined4 *)((int)this + 0x1ab4) = 0xbe0f5c28;
    *(undefined4 *)((int)this + 0x1ab8) = 0x3d2c0831;
    *(undefined4 *)((int)this + 0x1abc) = 0x3e4ccccc;
    *(float *)((int)this + 0x1aa8) = 5.0 / param_1[3];
    *(float *)((int)this + 0x1aac) = 0.005 / param_1[3];
    *(float *)((int)this + 0x1ac0) = (-0.19999999 / param_1[3]) * -2.0;
    *(undefined2 *)((int)this + 0x1ac4) = *(undefined2 *)((int)param_1 + 0x12);
    *(undefined1 *)((int)this + 0x1a9c) = 1;
    if (*(char *)(param_1 + 6) != '\0') {
      *(undefined4 *)((int)this + 0x1adc) = 0xbf000000;
      *(undefined4 *)((int)this + 0x1ae0) = 0xbe2aaaab;
      *(undefined4 *)((int)this + 0x1aec) = 0xbe800000;
      *(undefined4 *)((int)this + 0x1af0) = 0xbdeeeeef;
      *(undefined4 *)((int)this + 0x1af4) = 0x3d0f5c29;
      *(undefined4 *)((int)this + 0x1af8) = 0x3e2aaaab;
      *(float *)((int)this + 0x1ae4) = 5.0 / param_1[3];
      *(float *)((int)this + 0x1ae8) = 0.005 / param_1[3];
      *(float *)((int)this + 0x1afc) = (-0.16666667 / param_1[3]) * -1.0;
      *(undefined2 *)((int)this + 0x1b00) = *(undefined2 *)(param_1 + 5);
      *(undefined1 *)((int)this + 0x1ad8) = 1;
    }
  }
  *(float *)((int)this + 0x1b04) = param_1[1];
  if (*(char *)(param_1 + 6) != '\0') {
    *(undefined4 *)((int)this + 0x1b18) = 0xbecccccd;
    *(undefined4 *)((int)this + 0x1b1c) = 0xbd0158ed;
    *(undefined4 *)((int)this + 0x1b28) = 0xbe4ccccd;
    *(undefined4 *)((int)this + 0x1b2c) = 0xbcb51618;
    *(undefined4 *)((int)this + 0x1b30) = 0x3bd94db8;
    *(undefined4 *)((int)this + 0x1b34) = 0x3d0158ed;
    *(float *)((int)this + 0x1b20) = 5.0 / param_1[3];
    *(float *)((int)this + 0x1b24) = 0.005 / param_1[3];
    *(float *)((int)this + 0x1b38) = (-0.031578947 / param_1[3]) * -1.0;
    *(undefined2 *)((int)this + 0x1b3c) = *(undefined2 *)((int)param_1 + 0x16);
    *(undefined1 *)((int)this + 0x1b14) = 1;
  }
  puVar7 = (undefined4 *)((int)this + 0x19d4);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0x1010101;
    puVar7 = puVar7 + 1;
  }
  *(undefined1 *)((int)this + 0x19df) = 1;
  *(undefined1 *)((int)this + 0x19e7) = 1;
  *(undefined1 *)((int)this + 0x19ed) = 1;
  *(undefined1 *)((int)this + 0x19ee) = 1;
  *(undefined1 *)((int)this + 0x19ef) = 1;
  *(undefined1 *)((int)this + 0x19f0) = 1;
  *(undefined1 *)((int)this + 0x19f1) = 1;
  *(undefined1 *)((int)this + 0x19f7) = 1;
  *(undefined1 *)((int)this + 0x19f8) = 1;
  *(undefined1 *)((int)this + 0x19ff) = 1;
  *(undefined1 *)((int)this + 0x19dd) = 0;
  *(undefined1 *)((int)this + 0x19de) = 0;
  *(undefined1 *)((int)this + 0x19e0) = 3;
  *(undefined1 *)((int)this + 0x19e1) = 4;
  *(undefined1 *)((int)this + 0x19e2) = 3;
  *(undefined1 *)((int)this + 0x19e5) = 0;
  *(undefined1 *)((int)this + 0x19e6) = 0;
  *(undefined1 *)((int)this + 0x19e8) = 2;
  *(undefined1 *)((int)this + 0x19e9) = 2;
  *(undefined1 *)((int)this + 0x19ea) = 2;
  *(undefined1 *)((int)this + 0x19f2) = 2;
  *(undefined1 *)((int)this + 0x19f5) = 3;
  *(undefined1 *)((int)this + 0x19f6) = 2;
  *(undefined1 *)((int)this + 0x19f9) = 2;
  *(undefined1 *)((int)this + 0x19fa) = 2;
  *(undefined1 *)((int)this + 0x19fd) = 4;
  *(undefined1 *)((int)this + 0x19fe) = 2;
  *(undefined1 *)((int)this + 0x1a00) = 2;
  *(undefined1 *)((int)this + 0x1a01) = 2;
  *(undefined1 *)((int)this + 0x1a02) = 2;
  *(undefined1 *)((int)this + 0x1a05) = 3;
  *(undefined1 *)((int)this + 0x1a06) = 2;
  *(undefined1 *)((int)this + 0x1a07) = 2;
  *(undefined1 *)((int)this + 0x1a08) = 2;
  *(undefined1 *)((int)this + 0x1a09) = 2;
  *(undefined1 *)((int)this + 0x1a0a) = 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010cd3e0 @ 0x010cd3e0 (SporeApp(V2).c:2040390)
void FUN_010cd3e0(void *this, undefined4 *param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + *(int *)((int)this + 0x18c) * 0x14 + 0x990);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  puVar1[4] = param_1[4];
  FUN_010ccd60(this,(int)this + 0xe94,1,param_2,param_3,param_2,param_3,*(int *)((int)this + 0x1c18)
               ,0);
  FUN_010ccd60(this,(int)this + 400,*(undefined4 *)((int)this + 0x18c),param_2,param_3,param_2,
               param_3,*(int *)((int)this + 0x1c10),0);
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    FUN_010ccd60(this,(int)this + 0x1294,1,param_2,param_3,param_2,param_3,
                 *(int *)((int)this + 0x1c1c),0);
    FUN_010ccd60(this,(int)this + 0x590,*(undefined4 *)((int)this + 0x18c),param_2,param_3,param_2,
                 param_3,*(int *)((int)this + 0x1c14),0);
  }
  *(int *)((int)this + 0x18c) = *(int *)((int)this + 0x18c) + 1;
  return;
}

// FUN_010cd4c0 @ 0x010cd4c0 (SporeApp(V2).c:2040417) [frame]
void FUN_010cd4c0(void *this, undefined4 *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_34 GHIDRA_FARR(undefined4, [11], 0x34)
#define local_8 GHIDRA_FVAR(char, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined4 *)((int)this + 0x1bfc) = 0x80;
  *(undefined4 *)((int)this + 0x1bf8) = 0x200;
  *(undefined1 *)((int)this + 0x1bf5) = 1;
  puVar2 = param_1;
  puVar3 = local_34;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_4 = 0;
  if ((param_2 != param_3) && (*(char *)((int)param_1 + 0x2d) == '\0')) {
    local_4 = 2;
    puVar2 = local_34;
    puVar3 = (undefined4 *)(*(int *)((int)this + 0xe90) * 0x34 + 0x1694 + (int)this);
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_010ccd60(this,(int)this + 0xe94,*(undefined4 *)((int)this + 0xe90),param_3,param_2,param_3,
                 param_2,*(int *)((int)this + 0x1c18),0);
    if (local_8 != '\0') {
      FUN_010ccd60(this,(int)this + 0x1294,*(undefined4 *)((int)this + 0xe90),param_2,param_3,
                   param_2,param_3,*(int *)((int)this + 0x1c1c),0);
    }
    *(int *)((int)this + 0xe90) = *(int *)((int)this + 0xe90) + 1;
    local_4 = 1;
  }
  puVar2 = local_34;
  puVar3 = (undefined4 *)(*(int *)((int)this + 0xe90) * 0x34 + 0x1694 + (int)this);
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_010ccd60(this,(int)this + 0xe94,*(undefined4 *)((int)this + 0xe90),param_2,param_3,param_2,
               param_3,*(int *)((int)this + 0x1c18),0);
  if (local_8 != '\0') {
    FUN_010ccd60(this,(int)this + 0x1294,*(undefined4 *)((int)this + 0xe90),param_2,param_3,param_2,
                 param_3,*(int *)((int)this + 0x1c1c),0);
  }
  *(int *)((int)this + 0xe90) = *(int *)((int)this + 0xe90) + 1;
  return;
}
#undef local_34
#undef local_8
#undef local_4

// FUN_010cd630 @ 0x010cd630 (SporeApp(V2).c:2040475)
void FUN_010cd630(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)((int)this + 0x1c08)) {
    do {
      if ((*(int *)(*(int *)((int)this + 0x1c04) + iVar5 * 8) == param_1) &&
         (*(int *)(*(int *)((int)this + 0x1c04) + iVar5 * 8 + 4) == param_2)) {
        iVar3 = *(int *)((int)this + 0x1c08) + -1;
        *(int *)((int)this + 0x1c08) = iVar3;
        iVar4 = iVar5;
        if (iVar5 < iVar3) {
          do {
            puVar1 = (undefined4 *)(*(int *)((int)this + 0x1c04) + iVar4 * 8);
            *puVar1 = *(undefined4 *)(*(int *)((int)this + 0x1c04) + 8 + iVar4 * 8);
            puVar1[1] = puVar1[3];
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)((int)this + 0x1c08));
        }
        iVar5 = iVar5 + -1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)((int)this + 0x1c08));
  }
  FUN_010ccfc0(this,param_1,param_2,0);
  if (*(uint *)((int)this + 0x1c08) == (*(uint *)((int)this + 0x1c0c) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 0x1c04),8);
  }
  piVar2 = (int *)(*(int *)((int)this + 0x1c04) + *(int *)((int)this + 0x1c08) * 8);
  *(int *)((int)this + 0x1c08) = *(int *)((int)this + 0x1c08) + 1;
  *piVar2 = param_1;
  piVar2[1] = param_2;
  return;
}

// FUN_010cd700 @ 0x010cd700 (SporeApp(V2).c:2040518)
undefined4 * FUN_010cd700(void *this, undefined4 param_1, int param_2)
{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a4350;
  puVar1 = (undefined1 *)((int)this + 0x9a1);
  iVar5 = 0x40;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 0x14;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar2 = (undefined4 *)((int)this + 0x16b0);
  iVar5 = 0x10;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    *(undefined1 *)((int)puVar2 + 0x11) = 0;
    puVar2 = puVar2 + 0xd;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined4 *)((int)this + 0x1c04) = 0;
  *(undefined4 *)((int)this + 0x1c08) = 0;
  *(undefined4 *)((int)this + 0x1c0c) = 0x80000000;
  *(undefined4 *)((int)this + 0x1c10) = 0;
  *(undefined4 *)((int)this + 0x1c14) = 0;
  *(undefined4 *)((int)this + 0x1c18) = 0;
  *(undefined4 *)((int)this + 0x1c1c) = 0;
  *(undefined1 *)((int)this + 0x1bf4) = 0;
  *(undefined1 *)((int)this + 0x1c00) = 1;
  *(undefined4 *)((int)this + 0xe90) = 0;
  piVar3 = (int *)((int)this + 0xc);
  iVar5 = 8;
  do {
    iVar6 = 8;
    do {
      *piVar3 = param_2;
      if ((param_2 != 0) && (*(short *)(param_2 + 4) != 0)) {
        *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
      }
      piVar3 = piVar3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0;
  piVar3 = (int *)((int)this + 0x10c);
  do {
    bVar4 = (byte)iVar5;
    iVar5 = iVar5 + 1;
    *piVar3 = 1 << (bVar4 & 0x1f);
    piVar3 = piVar3 + 1;
  } while (iVar5 < 0x20);
  FUN_010cca60(this);
  *(undefined4 *)((int)this + 0x1bfc) = 0x80;
  *(undefined4 *)((int)this + 0x1bf8) = 0x200;
  *(undefined1 *)((int)this + 0x1bf5) = 0;
  return this;
}

// FUN_010cd810 @ 0x010cd810 (SporeApp(V2).c:2040592) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010cd810(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID this;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_014a4350;
  hkCollisionDispatcher_disableDebugging((int)param_1);
  piVar3 = param_1 + 3;
  iVar2 = 8;
  do {
    iVar4 = 8;
    do {
      puVar1 = (undefined4 *)*piVar3;
      if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (-1 < (int)param_1[0x703]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[0x701],param_1[0x703] << 3,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010cd8a0 @ 0x010cd8a0 (SporeApp(V2).c:2040629) [global_type_by_use, vcall_this]
undefined4 * FUN_010cd8a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010cd810(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010cd8d0 @ 0x010cd8d0 (SporeApp(V2).c:2040641)
undefined ** FUN_010cd8d0(void)
{
  return &PTR_PTR_015ba30c;
}

// hkAabbUtil_calcAabb_b5b410 @ 0x010cd8e0 (SporeApp(V2).c:2040649)
void hkAabbUtil_calcAabb_b5b410(float *param_1, int param_2, int param_3, float *param_4)
{
  float fVar1;
  float *pfVar2;
  
  *param_4 = *param_1;
  param_4[1] = param_1[1];
  pfVar2 = param_1 + 2;
  param_4[2] = *pfVar2;
  param_4[3] = 0.0;
  param_4[4] = *param_4;
  param_4[5] = param_4[1];
  param_4[6] = param_4[2];
  param_4[7] = param_4[3];
  if (0 < param_2) {
    do {
      fVar1 = pfVar2[-2];
      if (pfVar2[-2] < param_4[4]) {
        fVar1 = param_4[4];
      }
      param_4[4] = fVar1;
      fVar1 = pfVar2[-1];
      if (pfVar2[-1] < param_4[5]) {
        fVar1 = param_4[5];
      }
      param_4[5] = fVar1;
      fVar1 = *pfVar2;
      if (*pfVar2 < param_4[6]) {
        fVar1 = param_4[6];
      }
      param_4[6] = fVar1;
      fVar1 = pfVar2[-2];
      if (*param_4 < pfVar2[-2]) {
        fVar1 = *param_4;
      }
      *param_4 = fVar1;
      fVar1 = pfVar2[-1];
      if (param_4[1] < pfVar2[-1]) {
        fVar1 = param_4[1];
      }
      param_4[1] = fVar1;
      fVar1 = *pfVar2;
      if (param_4[2] < *pfVar2) {
        fVar1 = param_4[2];
      }
      pfVar2 = (float *)((int)pfVar2 + param_3);
      param_4[2] = fVar1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

// FUN_010cda50 @ 0x010cda50 (SporeApp(V2).c:2040705) [vcall_this]
void FUN_010cda50(undefined4 *param_1)
{
  invalidateTim_hkBvTreeStreamAgent_UAEXAAUhkCollisionInput_Z(param_1 + 0xc,param_1[3],param_1[2]);
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010cdac0 @ 0x010cdac0 (SporeApp(V2).c:2040715) [frame]
void FUN_010cdac0(void *this, undefined4 param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  local_10 = *(undefined4 *)(*param_2 + 0xc);
  local_14 = param_2;
  local_c = param_3;
  local_8 = *(undefined4 *)((int)this + 8);
  local_18 = param_1;
  FUN_01104740((int *)((int)this + 0x30),&local_18);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_010cdb20 @ 0x010cdb20 (SporeApp(V2).c:2040743) [ci_lift, frame]
void FUN_010cdb20_ghidra(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_a0 GHIDRA_FVAR(undefined **, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_70 GHIDRA_FVAR(undefined **, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  fVar1 = (float)param_3[4];
  piVar3 = param_3;
  piVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  local_2c = -(float)param_3[5];
  local_28 = -(float)param_3[6];
  local_24 = -(float)param_3[7];
  local_90 = param_3[4];
  local_8c = param_3[5];
  local_88 = param_3[6];
  local_84 = param_3[7];
  local_80 = param_4;
  local_9c = 0x7f7fffee;
  local_a0 = &PTR_LAB_014a439c;
  local_30 = -fVar1;
  if (param_5 != 0) {
    local_70 = &PTR_LAB_014a439c;
    local_60 = param_3[4];
    local_5c = param_3[5];
    local_58 = param_3[6];
    local_54 = param_3[7];
    local_50 = param_5;
    local_6c = 0x7f7fffee;
    FUN_010e49c0(param_2,param_1,local_40,&local_a0,&local_70);
    return;
  }
  FUN_010e49c0(param_2,param_1,local_40,&local_a0,0);
  return;
}
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_010cdc20 @ 0x010cdc20 (SporeApp(V2).c:2040807)
void FUN_010cdc20(int param_1, int param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  do {
    uVar1 = *(uint *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar4 = param_3;
    iVar5 = param_2;
    do {
      uVar2 = *(uint *)(param_1 + iVar5 * 4);
      while (uVar2 < uVar1) {
        iVar5 = iVar5 + 1;
        uVar2 = *(uint *)(param_1 + iVar5 * 4);
      }
      uVar2 = *(uint *)(param_1 + iVar4 * 4);
      while (uVar1 < uVar2) {
        iVar4 = iVar4 + -1;
        uVar2 = *(uint *)(param_1 + iVar4 * 4);
      }
      if (iVar4 < iVar5) break;
      if (iVar4 != iVar5) {
        uVar3 = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar4);
    if (param_2 < iVar4) {
      FUN_010cdc20(param_1,param_2,iVar4,param_4);
    }
    param_2 = iVar5;
    if (param_3 <= iVar5) {
      return;
    }
  } while( true );
}

// hkBvTreeStreamAgent_calcStatistics @ 0x010cdcd0 (SporeApp(V2).c:2040852) [vcall_this]
void hkBvTreeStreamAgent_calcStatistics(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "BvTreeAgt3",8,this);
  if (-1 < *(int *)((int)this + 0x38)) {
    (**(code **)(*param_1 + 8))
              ((void *)(param_1), "SectorPtrs",8,*(int *)((int)this + 0x30),*(int *)((int)this + 0x34) << 2,
               *(int *)((int)this + 0x38) << 2);
  }
  hkAgentMachineUtil_calc1nStatistics((int *)((int)this + 0x30),param_1);
  return;
}

// hkBvTreeStreamAgent_processCollision @ 0x010cdd30 (SporeApp(V2).c:2040867) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016e4174
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void hkBvTreeStreamAgent_processCollision_ghidra(undefined4 *param_1, int *param_2, int param_3, uint *param_4)
{
  GHIDRA_FRAME(0x378);
  float *pfVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  LPVOID pvVar11;
  LPVOID pvVar12;
  undefined4 *puVar13;
  int iVar14;
  float unaff_EBX;
  float unaff_ESI;
  float *pfVar15;
  float unaff_EDI;
  uint *puVar16;
#define local_374 GHIDRA_FVAR(float, 0x374)
#define local_370 GHIDRA_FVAR(float, 0x370)
#define local_36c GHIDRA_FVAR(float, 0x36c)
#define local_368 GHIDRA_FVAR(float, 0x368)
#define local_364 GHIDRA_FVAR(float, 0x364)
#define local_360 GHIDRA_FVAR(float, 0x360)
#define fStack_35c GHIDRA_FVAR(float, 0x35c)
#define fStack_358 GHIDRA_FVAR(float, 0x358)
#define fStack_354 GHIDRA_FVAR(float, 0x354)
#define fStack_350 GHIDRA_FVAR(float, 0x350)
#define uStack_33d GHIDRA_FVAR(undefined1, 0x33d)
#define fStack_33c GHIDRA_FVAR(float, 0x33c)
#define fStack_338 GHIDRA_FVAR(float, 0x338)
#define fStack_334 GHIDRA_FVAR(float, 0x334)
#define fStack_32c GHIDRA_FVAR(float, 0x32c)
#define fStack_328 GHIDRA_FVAR(float, 0x328)
#define fStack_324 GHIDRA_FVAR(float, 0x324)
#define local_320 GHIDRA_FVAR(float, 0x320)
#define local_31c GHIDRA_FVAR(float, 0x31c)
#define local_318 GHIDRA_FVAR(float, 0x318)
#define local_314 GHIDRA_FVAR(float, 0x314)
#define iStack_310 GHIDRA_FVAR(int, 0x310)
#define fStack_30c GHIDRA_FVAR(float, 0x30c)
#define fStack_308 GHIDRA_FVAR(float, 0x308)
#define local_304 GHIDRA_FVAR(float, 0x304)
#define fStack_300 GHIDRA_FVAR(float, 0x300)
#define fStack_2fc GHIDRA_FVAR(float, 0x2fc)
#define fStack_2f8 GHIDRA_FVAR(float, 0x2f8)
#define fStack_2f4 GHIDRA_FVAR(float, 0x2f4)
#define fStack_2f0 GHIDRA_FVAR(float, 0x2f0)
#define local_2ec GHIDRA_FVAR(float, 0x2ec)
#define local_2e8 GHIDRA_FVAR(float, 0x2e8)
#define local_2e4 GHIDRA_FVAR(float, 0x2e4)
#define aiStack_2dc GHIDRA_FARR(int, [2], 0x2dc)
#define local_2d4 GHIDRA_FVAR(float, 0x2d4)
#define local_2d0 GHIDRA_FVAR(undefined4 *, 0x2d0)
#define local_2cc GHIDRA_FVAR(int *, 0x2cc)
#define local_2c8 GHIDRA_FVAR(int, 0x2c8)
#define local_2c4 GHIDRA_FVAR(undefined4, 0x2c4)
#define local_2c0 GHIDRA_FARR(undefined4, [20], 0x2c0)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FARR(undefined1, [52], 0x260)
#define puStack_22c GHIDRA_FVAR(uint *, 0x22c)
#define iStack_228 GHIDRA_FVAR(int, 0x228)
#define iStack_224 GHIDRA_FVAR(int, 0x224)
#define local_220 GHIDRA_FVAR(undefined4 *, 0x220)
#define local_21c GHIDRA_FVAR(undefined4, 0x21c)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FARR(undefined4, [132], 0x214)
  
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue(DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue(DAT_016e42a4);
    *puVar13 = "LtBvTree3";
    puVar13[3] = "QueryTree";
    uVar2 = rdtsc();
    puVar13[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar13 + 4);
  }
  local_2c4 = *(undefined4 *)((int)local_304 + 8);
  pfVar15 = (float *)param_1[2];
  local_2d0 = param_1;
  local_2cc = param_2;
  local_2c8 = param_3;
  pfVar1 = (float *)param_2[2];
  local_2ec = pfVar15[0x11] - pfVar15[0x15];
  local_2e8 = pfVar15[0x12] - pfVar15[0x16];
  local_2e4 = pfVar15[0x13] - pfVar15[0x17];
  local_320 = pfVar1[0x14] - pfVar1[0x10];
  local_31c = pfVar1[0x15] - pfVar1[0x11];
  local_318 = pfVar1[0x16] - pfVar1[0x12];
  local_314 = pfVar1[0x17] - pfVar1[0x13];
  local_374 = *(float *)(param_3 + 0x18) * pfVar15[0x17];
  local_2d4 = *(float *)(param_3 + 0x18) * pfVar1[0x17];
  local_270 = local_320 * local_2d4 + (pfVar15[0x10] - pfVar15[0x14]) * local_374;
  local_26c = local_31c * local_2d4 + local_2ec * local_374;
  local_268 = local_318 * local_2d4 + local_2e8 * local_374;
  local_264 = pfVar15[0x28] * pfVar15[0x27] * local_374 + pfVar1[0x28] * pfVar1[0x27] * local_2d4;
  hkTransform_setMulInverseMul(local_2c0,pfVar15,pfVar1);
  local_220 = local_214;
  local_218 = 0x80000080;
  local_214[0] = 0xffffffff;
  local_21c = 1;
  FUN_01080e70(local_260,local_2c0);
  pfVar15 = (float *)param_2[2];
  iVar14 = param_1[2];
  local_364 = 0.0;
  local_370 = local_270 * *pfVar15 + local_26c * pfVar15[1] + local_268 * pfVar15[2];
  local_36c = local_270 * pfVar15[4] + local_26c * pfVar15[5] + local_268 * pfVar15[6];
  local_368 = local_270 * pfVar15[8] + local_26c * pfVar15[9] + local_268 * pfVar15[10];
  if (*(char *)(*(int *)(param_3 + 0x28) + 0x10) == '\0') {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), local_260,*(float *)(param_3 + 8) * 0.5,&local_360);
    fStack_2fc = fStack_35c - local_36c;
    fStack_2f8 = fStack_358 - local_368;
    fStack_2f4 = fStack_354 - local_364;
    fStack_2f0 = fStack_350 - local_360;
  }
  else {
    local_374 = pfVar15[0x28] * pfVar15[0x27] * pfVar15[0x27];
    (**(code **)(*(int *)*param_1 + 0xc))
              ((void *)(*param_1), local_260,
               *(float *)(param_3 + 8) * 0.5 +
               (*(float *)(iVar14 + 0x9c) + pfVar15[0x27]) * *(float *)(iVar14 + 0xa0) + local_374,
               &local_360);
    pfVar1 = (float *)param_2[2];
    fStack_300 = *(float *)(param_3 + 8) * 0.5 + *(float *)(iVar14 + 0xa0) + unaff_EDI;
    fVar3 = *(float *)(iVar14 + 0x50) - pfVar1[0xc];
    fVar5 = *(float *)(iVar14 + 0x54) - pfVar1[0xd];
    fVar4 = *(float *)(iVar14 + 0x58) - pfVar1[0xe];
    fStack_33c = fVar3 * *pfVar1 + fVar5 * pfVar1[1] + fVar4 * pfVar1[2];
    fStack_338 = fVar3 * pfVar1[4] + fVar5 * pfVar1[5] + fVar4 * pfVar1[6];
    fStack_334 = fVar3 * pfVar1[8] + fVar5 * pfVar1[9] + fVar4 * pfVar1[10];
    fStack_30c = fStack_33c + fStack_300;
    fStack_308 = fStack_338 + fStack_300;
    local_304 = fStack_334 + fStack_300;
    if (local_36c <= fStack_33c - fStack_300) {
      local_36c = fStack_33c - fStack_300;
    }
    if (local_368 <= fStack_338 - fStack_300) {
      local_368 = fStack_338 - fStack_300;
    }
    if (local_364 <= fStack_334 - fStack_300) {
      local_364 = fStack_334 - fStack_300;
    }
    if (local_360 <= -fStack_300) {
      local_360 = -fStack_300;
    }
    if (fStack_30c <= fStack_35c) {
      fStack_35c = fStack_30c;
    }
    if (fStack_308 <= fStack_358) {
      fStack_358 = fStack_308;
    }
    if (local_304 <= fStack_354) {
      fStack_354 = local_304;
    }
    if (fStack_300 <= fStack_350) {
      fStack_350 = fStack_300;
    }
    fStack_2fc = fStack_35c - local_36c;
    fStack_2f8 = fStack_358 - local_368;
    fStack_2f4 = fStack_354 - local_364;
    fStack_2f0 = fStack_350 - local_360;
    if (0.0 < pfVar15[0x27]) {
      fStack_328 = (fStack_334 - pfVar15[0x22]) * pfVar15[0x24] -
                   (fStack_33c - pfVar15[0x20]) * pfVar15[0x26];
      local_370 = pfVar15[0x17] * *(float *)(param_3 + 0x18);
      unaff_ESI = ((fStack_338 - pfVar15[0x21]) * pfVar15[0x26] -
                  (fStack_334 - pfVar15[0x22]) * pfVar15[0x25]) * local_370 + unaff_ESI;
      unaff_EBX = fStack_328 * local_370 + unaff_EBX;
      local_374 = ((fStack_33c - pfVar15[0x20]) * pfVar15[0x25] -
                  (fStack_338 - pfVar15[0x21]) * pfVar15[0x24]) * local_370 + local_374;
      local_370 = local_370 * 0.0;
    }
    fStack_32c = unaff_ESI;
    if (0.0 < unaff_ESI) {
      fStack_32c = 0.0;
    }
    fVar3 = unaff_EBX;
    if (0.0 < unaff_EBX) {
      fVar3 = 0.0;
    }
    fVar4 = local_374;
    if (0.0 < local_374) {
      fVar4 = 0.0;
    }
    fVar5 = local_370;
    if (0.0 < local_370) {
      fVar5 = 0.0;
    }
    fVar6 = unaff_ESI;
    if (unaff_ESI < 0.0) {
      fVar6 = 0.0;
    }
    fVar7 = unaff_EBX;
    if (unaff_EBX < 0.0) {
      fVar7 = 0.0;
    }
    fVar8 = local_374;
    if (local_374 < 0.0) {
      fVar8 = 0.0;
    }
    fVar9 = local_370;
    if (local_370 < 0.0) {
      fVar9 = 0.0;
    }
    local_36c = fStack_32c + local_36c;
    local_368 = fVar3 + local_368;
    local_364 = fVar4 + local_364;
    local_360 = fVar5 + local_360;
    fStack_35c = fVar6 + fStack_35c;
    fStack_358 = fVar7 + fStack_358;
    fStack_354 = fVar8 + fStack_354;
    fStack_350 = fVar9 + fStack_350;
  }
  pfVar15 = (float *)(iStack_310 + 0x10);
  if (pfVar15 == (float *)0x0) {
LAB_010ce8ee: ;
    (**(code **)(*(int *)*param_2 + 0x24))((void *)(*param_2), &local_36c,&puStack_22c);
    bVar10 = false;
  }
  else {
    uStack_33d = fStack_358 < *(float *)(iStack_310 + 0x24) !=
                 (fStack_358 == *(float *)(iStack_310 + 0x24));
    if ((byte)(((fStack_35c < *(float *)(iStack_310 + 0x20) !=
                (fStack_35c == *(float *)(iStack_310 + 0x20))) * -8 |
                (fStack_354 < *(float *)(iStack_310 + 0x28) !=
                (fStack_354 == *(float *)(iStack_310 + 0x28))) << 1 | uStack_33d << 2) &
              ((*(float *)(iStack_310 + 0x18) < local_364 !=
               (*(float *)(iStack_310 + 0x18) == local_364)) << 1 |
               (*(float *)(iStack_310 + 0x14) < local_368 !=
               (*(float *)(iStack_310 + 0x14) == local_368)) << 2 |
              (*pfVar15 < local_36c != (*pfVar15 == local_36c)) << 3)) != 0xe) {
      fStack_32c = unaff_ESI;
      if (0.0 < unaff_ESI) {
        fStack_32c = 0.0;
      }
      fStack_328 = unaff_EBX;
      if (0.0 < unaff_EBX) {
        fStack_328 = 0.0;
      }
      if (local_374 <= 0.0) {
        fStack_324 = local_374;
      }
      else {
        fStack_324 = 0.0;
      }
      fVar3 = local_370;
      if (0.0 < local_370) {
        fVar3 = 0.0;
      }
      fStack_33c = unaff_ESI;
      if (unaff_ESI < 0.0) {
        fStack_33c = 0.0;
      }
      fStack_338 = unaff_EBX;
      if (unaff_EBX < 0.0) {
        fStack_338 = 0.0;
      }
      if (0.0 <= local_374) {
        fStack_334 = local_374;
      }
      else {
        fStack_334 = 0.0;
      }
      if (local_370 < 0.0) {
        local_370 = 0.0;
      }
      fVar4 = *(float *)(param_3 + 8) * 0.5;
      fStack_30c = fStack_33c * -2.0;
      fStack_308 = fStack_338 * -2.0;
      local_304 = fStack_334 * -2.0;
      fStack_300 = local_370 * -2.0;
      fVar5 = fStack_2fc * 0.4;
      fVar6 = fStack_2f8 * 0.4;
      fVar7 = fStack_2f4 * 0.4;
      local_320 = fStack_2f0 * 0.4;
      fStack_33c = fStack_32c * -2.0;
      if (fVar5 <= fStack_32c * -2.0) {
        fStack_33c = fVar5;
      }
      fStack_338 = fStack_328 * -2.0;
      if (fVar6 <= fStack_328 * -2.0) {
        fStack_338 = fVar6;
      }
      fStack_334 = fStack_324 * -2.0;
      if (fVar7 <= fStack_324 * -2.0) {
        fStack_334 = fVar7;
      }
      fVar8 = fVar3 * -2.0;
      if (local_320 <= fVar3 * -2.0) {
        fVar8 = local_320;
      }
      fStack_328 = -fVar6;
      fStack_324 = -fVar7;
      local_320 = -local_320;
      if (fStack_30c <= -fVar5) {
        fStack_30c = -fVar5;
      }
      if (fStack_308 <= fStack_328) {
        fStack_308 = fStack_328;
      }
      if (local_304 <= fStack_324) {
        local_304 = fStack_324;
      }
      if (fStack_300 <= local_320) {
        fStack_300 = local_320;
      }
      local_36c = fStack_30c + (local_36c - fVar4);
      *pfVar15 = local_36c;
      local_368 = fStack_308 + (local_368 - fVar4);
      *(float *)(iStack_310 + 0x14) = local_368;
      local_364 = local_304 + (local_364 - fVar4);
      *(float *)(iStack_310 + 0x18) = local_364;
      local_360 = fStack_300 + (local_360 - fVar4);
      *(float *)(iStack_310 + 0x1c) = local_360;
      fStack_35c = fStack_33c + fStack_35c + fVar4;
      *(float *)(iStack_310 + 0x20) = fStack_35c;
      fStack_358 = fStack_338 + fStack_358 + fVar4;
      *(float *)(iStack_310 + 0x24) = fStack_358;
      fStack_354 = fStack_334 + fStack_354 + fVar4;
      *(float *)(iStack_310 + 0x28) = fStack_354;
      fStack_350 = fVar8 + fStack_350 + fVar4;
      *(float *)(iStack_310 + 0x2c) = fStack_350;
      goto LAB_010ce8ee;
    }
    bVar10 = true;
  }
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue(DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue(DAT_016e42a4);
    *puVar13 = "StNarrow";
    uVar2 = rdtsc();
    unaff_EDI = (float)uVar2;
    puVar13[1] = unaff_EDI;
    TlsSetValue(DAT_016e42a4,puVar13 + 3);
  }
  if (bVar10) {
    iStack_228 = 0;
    puVar16 = (uint *)0x0;
  }
  else {
    iVar14 = *(int *)(DAT_016e4178 + 0x28) + *(int *)(DAT_016e4178 + 0x14);
    if (iVar14 < *(int *)(DAT_016e4178 + 8)) {
      iVar14 = *(int *)(DAT_016e4178 + 8) - iVar14;
    }
    else {
      iVar14 = 0;
    }
    if (iVar14 < ((((int)(iStack_228 + (iStack_228 >> 0x1f & 3U)) >> 2) -
                  *(int *)(iStack_310 + 0x34)) + 1) * 0x200) {
      *(undefined4 *)(DAT_016e4178 + 4) = 1;
      goto LAB_010cea4f;
    }
    puVar16 = puStack_22c;
    if (1 < iStack_228) {
      FUN_010cdc20((int)puStack_22c,0,iStack_228 + -1,(uint)unaff_EDI & 0xffffff00);
      puVar16 = puStack_22c;
    }
  }
  FUN_011048d0((int *)(iStack_310 + 0x30),aiStack_2dc,*(int **)(*param_2 + 0xc),puVar16,iStack_228,
               param_4);
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue(DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue(DAT_016e42a4);
    *puVar13 = &DAT_0143cd94;
    uVar2 = rdtsc();
    iStack_310 = (int)uVar2;
    puVar13[1] = iStack_310;
    TlsSetValue(DAT_016e42a4,puVar13 + 3);
  }
LAB_010cea4f: ;
  if (-1 < iStack_224) {
    pvVar11 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar11,puStack_22c,iStack_224 << 2,0x14);
  }
  return;
}
#undef local_374
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef fStack_35c
#undef fStack_358
#undef fStack_354
#undef fStack_350
#undef uStack_33d
#undef fStack_33c
#undef fStack_338
#undef fStack_334
#undef fStack_32c
#undef fStack_328
#undef fStack_324
#undef local_320
#undef local_31c
#undef local_318
#undef local_314
#undef iStack_310
#undef fStack_30c
#undef fStack_308
#undef local_304
#undef fStack_300
#undef fStack_2fc
#undef fStack_2f8
#undef fStack_2f4
#undef fStack_2f0
#undef local_2ec
#undef local_2e8
#undef local_2e4
#undef aiStack_2dc
#undef local_2d4
#undef local_2d0
#undef local_2cc
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef puStack_22c
#undef iStack_228
#undef iStack_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef DAT_016e4174
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010cea90 @ 0x010cea90 (SporeApp(V2).c:2041256) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_010cea90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  LPVOID this_00;
  
  *(undefined ***)this = &PTR_FUN_014a43e8;
  if (-1 < *(int *)((int)this + 0x38)) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0x30),*(int *)((int)this + 0x38) << 2,0x14);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010ceb90 @ 0x010ceb90 (SporeApp(V2).c:2041301)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010ceb90(undefined4 *param_1)
{
  LPVOID this;
  
  *param_1 = &PTR_FUN_014a43e8;
  if (-1 < (int)param_1[0xe]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[0xc],param_1[0xe] << 2,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010cebd0 @ 0x010cebd0 (SporeApp(V2).c:2041317) [frame]
void FUN_010cebd0(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010e5130(param_2,param_1,param_3,(int)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010cec10 @ 0x010cec10 (SporeApp(V2).c:2041333) [frame]
void FUN_010cec10(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010e4d50(param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// hkContactPoint_setFlipped @ 0x010cecf0 (SporeApp(V2).c:2041349)
void hkContactPoint_setFlipped(void *this, float *param_1)
{
  float fVar1;
  
  fVar1 = param_1[7];
  *(float *)this = *param_1;
  *(float *)((int)this + 4) = param_1[1];
  *(float *)((int)this + 8) = param_1[2];
  *(float *)((int)this + 0xc) = param_1[3];
  *(float *)this = fVar1 * param_1[4] + *(float *)this;
  *(float *)((int)this + 4) = fVar1 * param_1[5] + *(float *)((int)this + 4);
  *(float *)((int)this + 8) = fVar1 * param_1[6] + *(float *)((int)this + 8);
  *(float *)((int)this + 0xc) = fVar1 * param_1[7] + *(float *)((int)this + 0xc);
  *(float *)((int)this + 0x10) = -param_1[4];
  *(float *)((int)this + 0x14) = -param_1[5];
  *(float *)((int)this + 0x18) = -param_1[6];
  *(float *)((int)this + 0x1c) = param_1[7];
  return;
}

// FUN_010ced60 @ 0x010ced60 (SporeApp(V2).c:2041372) [ci_lift, frame]
void FUN_010ced60_ghidra(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_a0 GHIDRA_FVAR(undefined **, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_70 GHIDRA_FVAR(undefined **, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  fVar1 = (float)param_3[4];
  piVar3 = param_3;
  piVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  local_2c = -(float)param_3[5];
  local_28 = -(float)param_3[6];
  local_24 = -(float)param_3[7];
  local_90 = param_3[4];
  local_8c = param_3[5];
  local_88 = param_3[6];
  local_84 = param_3[7];
  local_80 = param_4;
  local_9c = 0x7f7fffee;
  local_a0 = &PTR_LAB_014a439c;
  local_30 = -fVar1;
  if (param_5 != 0) {
    local_70 = &PTR_LAB_014a439c;
    local_60 = param_3[4];
    local_5c = param_3[5];
    local_58 = param_3[6];
    local_54 = param_3[7];
    local_50 = param_5;
    local_6c = 0x7f7fffee;
    FUN_010e49c0(param_2,param_1,local_40,&local_a0,&local_70);
    return;
  }
  FUN_010e49c0(param_2,param_1,local_40,&local_a0,0);
  return;
}
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_010cee70 @ 0x010cee70 (SporeApp(V2).c:2041435) [global_type_by_use, vcall_this]
undefined4 * FUN_010cee70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010ceb90(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}

// FUN_010ceee0 @ 0x010ceee0 (SporeApp(V2).c:2041447) [code_label, frame]
void FUN_010ceee0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010ceb50();
  extern uint LAB_010ceea0();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010ceea0;
  local_14 = FUN_010e15a0;
  local_10 = FUN_010e15e0;
  local_c = FUN_010cdb20;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,3,1);
  local_18 = &LAB_010ceb50;
  local_14 = FUN_010e5130;
  local_10 = FUN_010e4d50;
  local_c = FUN_010e49c0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,1,3);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010cef70 @ 0x010cef70 (SporeApp(V2).c:2041476) [code_label, frame]
void FUN_010cef70(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010ceb50();
  extern uint LAB_010ceea0();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010ceea0;
  local_14 = FUN_010e15a0;
  local_10 = FUN_010e15e0;
  local_c = FUN_010cdb20;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,3,0xd);
  local_18 = &LAB_010ceb50;
  local_14 = FUN_010e5130;
  local_10 = FUN_010e4d50;
  local_c = FUN_010e49c0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0xd,3);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010cf000 @ 0x010cf000 (SporeApp(V2).c:2041505) [code_label, frame]
void FUN_010cf000(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010ceb50();
  extern uint LAB_010ceea0();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010ceea0;
  local_14 = FUN_010e15a0;
  local_10 = FUN_010e15e0;
  local_c = FUN_010cdb20;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,3,0x11);
  local_18 = &LAB_010ceb50;
  local_14 = FUN_010e5130;
  local_10 = FUN_010e4d50;
  local_c = FUN_010e49c0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0x11,3);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010cf090 @ 0x010cf090 (SporeApp(V2).c:2041534) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_010cf090_ghidra(undefined4 *param_1)
{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[4];
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      sVar1 = *(short *)(param_1[3] + iVar3 * 2);
      if (sVar1 != -1) {
        (**(code **)(*(int *)param_1[2] + 0x10))(sVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010cf0d0 @ 0x010cf0d0 (SporeApp(V2).c:2041558) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010cf0d0(int *param_1, undefined4 *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0xe8);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
  
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "TtmultiRay-cvx";
    uVar6 = rdtsc();
    puVar9[1] = (int)uVar6;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  local_b4 = (int *)*param_2;
  iVar4 = *param_1;
  hkTransform_setMulInverseMul(&local_b0,(float *)param_2[2],(float *)param_1[2]);
  local_e8 = *(int *)(iVar4 + 0x10);
  pfVar11 = *(float **)(iVar4 + 0xc);
  local_1c = param_2;
  local_20 = param_1;
  local_50 = 0;
  local_4c = 0;
  if (0 < local_e8) {
    pfVar10 = pfVar11 + 6;
    do {
      fVar1 = *pfVar11;
      fVar2 = pfVar10[-5];
      fVar3 = pfVar10[-4];
      local_64 = 0;
      local_cc = 1.0;
      local_70 = local_b0 * fVar1 + local_a0 * fVar2 + local_90 * fVar3 + local_80;
      local_6c = local_ac * fVar1 + local_9c * fVar2 + local_8c * fVar3 + local_7c;
      local_68 = local_88 * fVar3 + local_a8 * fVar1 + local_98 * fVar2 + local_78;
      fVar1 = pfVar10[-2];
      fVar2 = pfVar10[-1];
      fVar3 = *pfVar10;
      local_54 = 0;
      local_60 = local_b0 * fVar1 + local_a0 * fVar2 + local_90 * fVar3 + local_80;
      local_5c = local_ac * fVar1 + local_9c * fVar2 + local_8c * fVar3 + local_7c;
      local_58 = local_88 * fVar3 + local_a8 * fVar1 + local_98 * fVar2 + local_78;
      (**(code **)(*local_b4 + 0x14))((void *)(local_b4), &local_e4,&local_70,&local_e0);
      if ((char)local_e4 != '\0') {
        fVar1 = 1.0 - local_cc;
        pfVar5 = (float *)param_2[2];
        fVar2 = local_60 * local_cc + local_70 * fVar1;
        fVar3 = local_5c * local_cc + local_6c * fVar1;
        fVar1 = local_58 * local_cc + local_68 * fVar1;
        fStack_40 = fVar2 * *pfVar5 + fVar3 * pfVar5[4] + fVar1 * pfVar5[8] + pfVar5[0xc];
        fStack_3c = fVar2 * pfVar5[1] + fVar3 * pfVar5[5] + fVar1 * pfVar5[9] + pfVar5[0xd];
        fStack_38 = fVar2 * pfVar5[2] + fVar3 * pfVar5[6] + fVar1 * pfVar5[10] + pfVar5[0xe];
        uStack_34 = 0;
        fStack_30 = local_e0 * *pfVar5 + fStack_dc * pfVar5[4] + fStack_d8 * pfVar5[8];
        fStack_2c = local_e0 * pfVar5[1] + fStack_dc * pfVar5[5] + fStack_d8 * pfVar5[9];
        fStack_28 = local_e0 * pfVar5[2] + fStack_dc * pfVar5[6] + fStack_d8 * pfVar5[10];
        fStack_24 = (local_cc - 1.0) * pfVar10[-3] + *(float *)(iVar4 + 0x18);
        (**(code **)(*param_4 + 4))((void *)(param_4), &fStack_40);
      }
      pfVar11 = pfVar11 + 8;
      pfVar10 = pfVar10 + 8;
      local_e8 = local_e8 + -1;
    } while (local_e8 != 0);
  }
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = &DAT_0149cc24;
    uVar6 = rdtsc();
    local_e4 = (undefined4)uVar6;
    puVar9[1] = local_e4;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef fStack_dc
#undef fStack_d8
#undef local_cc
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef local_1c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010cf470 @ 0x010cf470 (SporeApp(V2).c:2041685) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010cf470(int *param_1, undefined4 *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0xe8);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
  
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "TtmultiRay-cvx";
    uVar6 = rdtsc();
    puVar9[1] = (int)uVar6;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  local_b4 = (int *)*param_2;
  iVar4 = *param_1;
  hkTransform_setMulInverseMul(&local_b0,(float *)param_2[2],(float *)param_1[2]);
  local_e8 = *(int *)(iVar4 + 0x10);
  pfVar11 = *(float **)(iVar4 + 0xc);
  local_1c = param_2;
  local_20 = param_1;
  local_50 = 0;
  local_4c = 0;
  if (0 < local_e8) {
    pfVar10 = pfVar11 + 6;
    do {
      fVar1 = *pfVar11;
      fVar2 = pfVar10[-5];
      fVar3 = pfVar10[-4];
      local_64 = 0;
      local_cc = 1.0;
      local_70 = local_b0 * fVar1 + local_a0 * fVar2 + local_90 * fVar3 + local_80;
      local_6c = local_ac * fVar1 + local_9c * fVar2 + local_8c * fVar3 + local_7c;
      local_68 = local_98 * fVar2 + local_88 * fVar3 + local_a8 * fVar1 + local_78;
      fVar1 = pfVar10[-2];
      fVar2 = pfVar10[-1];
      fVar3 = *pfVar10;
      local_54 = 0;
      local_60 = local_b0 * fVar1 + local_a0 * fVar2 + local_90 * fVar3 + local_80;
      local_5c = local_ac * fVar1 + local_9c * fVar2 + local_8c * fVar3 + local_7c;
      local_58 = local_98 * fVar2 + local_88 * fVar3 + local_a8 * fVar1 + local_78;
      (**(code **)(*local_b4 + 0x14))((void *)(local_b4), &local_e4,&local_70,&local_e0);
      if ((char)local_e4 != '\0') {
        fVar1 = 1.0 - local_cc;
        pfVar5 = (float *)param_2[2];
        fVar2 = local_60 * local_cc + local_70 * fVar1;
        fVar3 = local_5c * local_cc + local_6c * fVar1;
        fVar1 = local_58 * local_cc + local_68 * fVar1;
        fStack_40 = fVar2 * *pfVar5 + fVar3 * pfVar5[4] + fVar1 * pfVar5[8] + pfVar5[0xc];
        fStack_3c = fVar2 * pfVar5[1] + fVar3 * pfVar5[5] + fVar1 * pfVar5[9] + pfVar5[0xd];
        fStack_38 = fVar2 * pfVar5[2] + fVar3 * pfVar5[6] + fVar1 * pfVar5[10] + pfVar5[0xe];
        uStack_34 = 0;
        fStack_30 = local_e0 * *pfVar5 + fStack_dc * pfVar5[4] + fStack_d8 * pfVar5[8];
        fStack_2c = local_e0 * pfVar5[1] + fStack_dc * pfVar5[5] + fStack_d8 * pfVar5[9];
        fStack_28 = local_e0 * pfVar5[2] + fStack_dc * pfVar5[6] + fStack_d8 * pfVar5[10];
        fStack_24 = (local_cc - 1.0) * pfVar10[-3] + *(float *)(iVar4 + 0x18);
        (**(code **)(*param_4 + 4))((void *)(param_4), &fStack_40);
      }
      pfVar11 = pfVar11 + 8;
      pfVar10 = pfVar10 + 8;
      local_e8 = local_e8 + -1;
    } while (local_e8 != 0);
  }
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = &DAT_0149cc24;
    uVar6 = rdtsc();
    local_e4 = (undefined4)uVar6;
    puVar9[1] = local_e4;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef fStack_dc
#undef fStack_d8
#undef local_cc
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef local_1c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010cf810 @ 0x010cf810 (SporeApp(V2).c:2041812) [frame]
void FUN_010cf810(undefined4 *param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010cf470(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010cf850 @ 0x010cf850 (SporeApp(V2).c:2041828)
undefined4 * FUN_010cf850(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  *(undefined4 *)((int)this + 8) = param_4;
  piVar1 = (int *)((int)this + 0xc);
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a4478;
  *piVar1 = (int)this + 0x18;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0x80000004;
  uVar2 = *(uint *)(*param_1 + 0x10);
  uVar3 = *(uint *)((int)this + 0x14) & 0x3fffffff;
  if ((int)uVar3 < (int)uVar2) {
    uVar3 = uVar3 * 2;
    if ((int)uVar3 <= (int)uVar2) {
      uVar3 = uVar2;
    }
    FUN_0107f4a0(piVar1,uVar3,2);
  }
  iVar4 = 0;
  *(uint *)((int)this + 0x10) = uVar2;
  if (0 < (int)uVar2) {
    do {
      *(undefined2 *)(*piVar1 + iVar4 * 2) = 0xffff;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar2);
  }
  return this;
}

// FUN_010cf8d0 @ 0x010cf8d0 (SporeApp(V2).c:2041866) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010cf8d0(void *this, int *param_1, undefined4 *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0xc0);
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  void *this_00;
  int iVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  code *pcVar16;
  int iVar17;
#define local_bc GHIDRA_FARR(char, [4], 0xbc)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [5], 0x30)
#define local_1c GHIDRA_FVAR(float, 0x1c)
  
  pcVar16 = ((code *)TlsGetValue);
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "TtmultiRay-cvx";
    uVar7 = rdtsc();
    puVar11[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  iVar17 = *param_1;
  local_b8 = (int *)*param_2;
  local_b4 = iVar17;
  hkTransform_setMulInverseMul(&local_80,(float *)param_2[2],(float *)param_1[2]);
  iVar5 = *(int *)(iVar17 + 0x10);
  local_90 = 0;
  local_8c = 0;
  pfVar12 = *(float **)(iVar17 + 0xc);
  iVar17 = 0;
  if (0 < iVar5) {
    pfVar15 = pfVar12 + 6;
    do {
      fVar1 = *pfVar12;
      fVar2 = pfVar15[-5];
      fVar3 = pfVar15[-4];
      local_a4 = 0.0;
      local_1c = 1.0;
      local_b0 = local_80 * fVar1 + local_70 * fVar2 + local_60 * fVar3 + local_50;
      local_ac = local_7c * fVar1 + local_6c * fVar2 + local_5c * fVar3 + local_4c;
      local_a8 = local_78 * fVar1 + local_68 * fVar2 + local_58 * fVar3 + local_48;
      fVar1 = pfVar15[-2];
      fVar2 = pfVar15[-1];
      fVar3 = *pfVar15;
      local_94 = 0.0;
      local_a0 = local_80 * fVar1 + local_70 * fVar2 + local_60 * fVar3 + local_50;
      local_9c = local_7c * fVar1 + local_6c * fVar2 + local_5c * fVar3 + local_4c;
      local_98 = local_78 * fVar1 + local_68 * fVar2 + local_58 * fVar3 + local_48;
      (**(code **)(*local_b8 + 0x14))((void *)(local_b8), local_bc,&local_b0,local_30);
      if (local_bc[0] == '\0') {
        sVar4 = *(short *)(*(int *)((int)this + 0xc) + iVar17 * 2);
        if (sVar4 != -1) {
          (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)), sVar4);
          *(undefined2 *)(*(int *)((int)this + 0xc) + iVar17 * 2) = 0xffff;
        }
      }
      else {
        fVar1 = 1.0 - local_1c;
        this_00 = (void *)*param_4;
        fStack_40 = local_a0 * local_1c + local_b0 * fVar1;
        fStack_3c = local_9c * local_1c + local_ac * fVar1;
        fStack_38 = local_98 * local_1c + local_a8 * fVar1;
        fStack_34 = local_94 * local_1c + local_a4 * fVar1;
        setTransformedPos(this_00,(float *)param_2[2],&fStack_40);
        FUN_010814a0((void *)((int)this_00 + 0x10),(float *)param_2[2],local_30);
        *(float *)((int)this_00 + 0x1c) =
             (local_1c - 1.0) * pfVar15[-3] + *(float *)(local_b4 + 0x18);
        iVar6 = *(int *)((int)this + 0xc);
        if (*(short *)(iVar6 + iVar17 * 2) == -1) {
          uVar8 = (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)), param_1,param_2,param_3,this_00);
          *(undefined2 *)(iVar6 + iVar17 * 2) = uVar8;
        }
        if (*(short *)(*(int *)((int)this + 0xc) + iVar17 * 2) != -1) {
          *param_4 = *param_4 + 0x30;
          *(undefined2 *)((int)this_00 + 0x20) =
               *(undefined2 *)(*(int *)((int)this + 0xc) + iVar17 * 2);
        }
      }
      pfVar12 = pfVar12 + 8;
      pfVar15 = pfVar15 + 8;
      iVar17 = iVar17 + 1;
      pcVar16 = ((code *)TlsGetValue);
    } while (iVar17 < iVar5);
  }
  uVar13 = (*pcVar16)(DAT_016e42a8);
  uVar14 = (*pcVar16)(DAT_016e42a4);
  if (uVar14 < uVar13) {
    puVar11 = (undefined4 *)(*pcVar16)(DAT_016e42a4);
    *puVar11 = &DAT_0149cc24;
    uVar7 = rdtsc();
    puVar11[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  return;
}
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef local_1c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010cfcb0 @ 0x010cfcb0 (SporeApp(V2).c:2042007)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010cfcb0(undefined4 *param_1)
{
  LPVOID this;
  
  if (-1 < (int)param_1[5]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[3],(param_1[5] & 0x3fffffff) << 1,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010cfcf0 @ 0x010cfcf0 (SporeApp(V2).c:2042022) [frame]
void FUN_010cfcf0(undefined4 *param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010cf0d0(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010cfdb0 @ 0x010cfdb0 (SporeApp(V2).c:2042038) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_010cfdb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  LPVOID this_00;
  
  if (-1 < *(int *)((int)this + 0x14)) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0xc),
                 (*(uint *)((int)this + 0x14) & 0x3fffffff) << 1,0x14);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010cff00 @ 0x010cff00 (SporeApp(V2).c:2042123) [global_type_by_use, vcall_this]
undefined4 * FUN_010cff00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010cfcb0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}

// FUN_010cff70 @ 0x010cff70 (SporeApp(V2).c:2042135) [code_label, frame]
void FUN_010cff70(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010cfc70();
  extern uint LAB_010cff30();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010cff30;
  local_14 = sys_gui;
  local_10 = FUN_010cf810;
  local_c = FUN_010d6580;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,1,0x11);
  local_18 = &LAB_010cfc70;
  local_14 = sys_gui;
  local_10 = FUN_010cf470;
  local_c = FUN_010ebc80;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0x11,1);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// hkMultiSphereTriangleAgent_cleanup @ 0x010d0000 (SporeApp(V2).c:2042164) [ci_lift, vcall_this, vcall_unknown_this]
void hkMultiSphereTriangleAgent_cleanup_ghidra(undefined4 *param_1)
{
  int iVar1;
  short *psVar2;
  
  psVar2 = (short *)(param_1 + 7);
  iVar1 = 8;
  do {
    if (*psVar2 != -1) {
      (**(code **)(*(int *)param_1[2] + 0x10))(*psVar2);
    }
    psVar2 = psVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1), 1);
  }
  return;
}

// FUN_010d0040 @ 0x010d0040 (SporeApp(V2).c:2042187)
void FUN_010d0040(void *this, undefined4 *param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x10) = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[1];
  *(undefined4 *)((int)this + 0x18) = param_1[2];
  *(undefined4 *)((int)this + 0x1c) = param_1[3];
  *(undefined4 *)((int)this + 0x1c) = param_2;
  return;
}

// hkMultiSphereTriangleAgent_processCollision @ 0x010d0130 (SporeApp(V2).c:2042200) [code_label, frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void hkMultiSphereTriangleAgent_processCollision(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x140);
  extern uint LAB_010d0891();
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  undefined8 uVar16;
  short sVar17;
  LPVOID pvVar18;
  LPVOID pvVar19;
  undefined4 *puVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  short *psVar25;
#define local_140 GHIDRA_FVAR(float *, 0x140)
#define local_138 GHIDRA_FVAR(float *, 0x138)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FARR(float, [4], 0x90)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(undefined4, [26], 0x6c)
  
  pvVar18 = TlsGetValue(DAT_016e42a8);
  pvVar19 = TlsGetValue(DAT_016e42a4);
  if (pvVar19 < pvVar18) {
    puVar20 = TlsGetValue(DAT_016e42a4);
    *puVar20 = "TtMultiSphereTri";
    uVar16 = rdtsc();
    puVar20[1] = (int)uVar16;
    TlsSetValue(DAT_016e42a4,puVar20 + 3);
  }
  iVar7 = *param_2;
  pfVar23 = (float *)param_2[2];
  fVar8 = pfVar23[2];
  fVar2 = *pfVar23;
  fVar3 = pfVar23[1];
  fVar9 = pfVar23[5];
  fVar4 = pfVar23[4];
  fVar5 = pfVar23[8];
  fVar10 = pfVar23[6];
  local_a0 = pfVar23[0xc];
  fVar6 = *(float *)(iVar7 + 0x10);
  fVar11 = pfVar23[9];
  fVar12 = pfVar23[10];
  local_9c = pfVar23[0xd];
  local_98 = pfVar23[0xe];
  fVar13 = *(float *)(iVar7 + 0x18);
  fVar14 = *(float *)(iVar7 + 0x14);
  local_b4 = 0;
  iVar15 = *param_1;
  local_c0 = fVar2 * fVar6 + fVar4 * fVar14 + fVar5 * fVar13 + local_a0;
  local_bc = fVar3 * fVar6 + fVar9 * fVar14 + fVar11 * fVar13 + local_9c;
  local_b8 = fVar8 * fVar6 + fVar10 * fVar14 + fVar12 * fVar13 + local_98;
  fVar13 = *(float *)(iVar7 + 0x28);
  fVar14 = *(float *)(iVar7 + 0x24);
  fVar6 = *(float *)(iVar7 + 0x20);
  local_b0 = fVar2 * fVar6 + fVar4 * fVar14 + fVar5 * fVar13 + local_a0;
  local_a4 = 0;
  local_ac = fVar3 * fVar6 + fVar9 * fVar14 + fVar11 * fVar13 + local_9c;
  local_a8 = fVar8 * fVar6 + fVar10 * fVar14 + fVar12 * fVar13 + local_98;
  fVar6 = *(float *)(iVar7 + 0x30);
  fVar13 = *(float *)(iVar7 + 0x34);
  fVar14 = *(float *)(iVar7 + 0x38);
  pfVar23 = (float *)param_1[2];
  local_94 = 0;
  iVar1 = iVar15 + 0x10;
  local_a0 = fVar2 * fVar6 + fVar4 * fVar13 + fVar5 * fVar14 + local_a0;
  local_9c = fVar3 * fVar6 + fVar9 * fVar13 + fVar11 * fVar14 + local_9c;
  local_98 = fVar8 * fVar6 + fVar10 * fVar13 + fVar12 * fVar14 + local_98;
  local_134 = *(int *)(iVar15 + 0xc);
  local_130 = *pfVar23;
  local_12c = pfVar23[1];
  local_128 = pfVar23[2];
  local_120 = pfVar23[4];
  local_11c = pfVar23[5];
  local_118 = pfVar23[6];
  local_110 = pfVar23[8];
  local_10c = pfVar23[9];
  local_108 = pfVar23[10];
  local_100 = pfVar23[0xc];
  local_fc = pfVar23[0xd];
  local_f8 = pfVar23[0xe];
  local_138 = (float *)0x0;
  if (3 < local_134) {
    local_cc = (int)&local_80 + -iVar1;
    local_d4 = (int)&local_7c + -iVar1;
    local_c8 = (int)&local_74 + -iVar1;
    local_d0 = (int)&local_70 + -iVar1;
    local_c4 = (int)local_6c + -iVar1;
    pfVar23 = local_90 + 2;
    local_dc = (int)&local_78 + -iVar1;
    iVar24 = (local_134 - 4U >> 2) + 1;
    local_138 = (float *)(iVar24 * 4);
    pfVar21 = (float *)(iVar15 + 0x28);
    do {
      fVar2 = pfVar21[-6];
      fVar3 = pfVar21[-5];
      fVar4 = pfVar21[-4];
      pfVar23[-2] = local_130 * fVar2 + local_120 * fVar3 + local_110 * fVar4 + local_100;
      pfVar23[-1] = local_12c * fVar2 + local_11c * fVar3 + local_10c * fVar4 + local_fc;
      *pfVar23 = local_128 * fVar2 + local_118 * fVar3 + local_108 * fVar4 + local_f8;
      pfVar23[1] = 0.0;
      fVar2 = pfVar21[-2];
      fVar3 = pfVar21[-1];
      fVar4 = *pfVar21;
      pfVar23[2] = local_130 * fVar2 + local_120 * fVar3 + local_110 * fVar4 + local_100;
      pfVar23[3] = local_12c * fVar2 + local_11c * fVar3 + local_10c * fVar4 + local_fc;
      *(float *)(((int)local_90 - iVar1) + (int)pfVar21) =
           local_128 * fVar2 + local_118 * fVar3 + local_108 * fVar4 + local_f8;
      *(undefined4 *)((int)local_90 + (4 - iVar1) + (int)pfVar21) = 0;
      fVar2 = pfVar21[2];
      fVar3 = pfVar21[3];
      fVar4 = pfVar21[4];
      pfVar23 = pfVar23 + 0x10;
      pfVar22 = pfVar21 + 0x10;
      iVar24 = iVar24 + -1;
      *(float *)(((int)&local_c8 - iVar1) + (int)pfVar22) =
           local_130 * fVar2 + local_120 * fVar3 + local_110 * fVar4 + local_100;
      *(float *)(((int)&local_c4 - iVar1) + (int)pfVar22) =
           local_12c * fVar2 + local_11c * fVar3 + local_10c * fVar4 + local_fc;
      *(float *)((int)&local_c0 + -iVar1 + (int)pfVar22) =
           local_128 * fVar2 + local_118 * fVar3 + local_108 * fVar4 + local_f8;
      *(undefined4 *)((int)&local_bc + -iVar1 + (int)pfVar22) = 0;
      fVar2 = pfVar21[6];
      fVar3 = pfVar21[7];
      fVar4 = pfVar21[8];
      *(float *)((int)&local_b8 + -iVar1 + (int)pfVar22) =
           local_130 * fVar2 + local_120 * fVar3 + local_110 * fVar4 + local_100;
      *(float *)((int)&local_b4 + -iVar1 + (int)pfVar22) =
           local_12c * fVar2 + local_11c * fVar3 + local_10c * fVar4 + local_fc;
      *(float *)((int)&local_b0 + -iVar1 + (int)pfVar22) =
           local_128 * fVar2 + local_118 * fVar3 + local_108 * fVar4 + local_f8;
      *(undefined4 *)((int)&local_ac + -iVar1 + (int)pfVar22) = 0;
      pfVar21 = pfVar22;
    } while (iVar24 != 0);
  }
  local_e4 = iVar7;
  if ((int)local_138 < local_134) {
    local_e4 = (int)local_90 + -iVar1;
    pfVar23 = (float *)((int)local_138 * 0x10 + 8 + iVar1);
    pfVar21 = local_90 + (int)local_138 * 4;
    local_138 = (float *)(local_134 - (int)local_138);
    do {
      fVar2 = pfVar23[-2];
      fVar3 = pfVar23[-1];
      pfVar22 = pfVar23 + 4;
      fVar4 = *pfVar23;
      *pfVar21 = local_130 * fVar2 + local_120 * fVar3 + local_110 * fVar4 + local_100;
      pfVar21[1] = local_12c * fVar2 + local_11c * fVar3 + local_10c * fVar4 + local_fc;
      *(float *)((int)&local_a0 + -iVar1 + (int)pfVar22) =
           local_128 * fVar2 + local_118 * fVar3 + local_108 * fVar4 + local_f8;
      *(undefined4 *)(((int)&local_9c - iVar1) + (int)pfVar22) = 0;
      local_138 = (float *)((int)local_138 + -1);
      pfVar23 = pfVar22;
      pfVar21 = pfVar21 + 4;
    } while (local_138 != (float *)0x0);
  }
  local_d8 = local_134;
  if (-1 < local_134 + -1) {
    local_138 = (float *)(iVar15 + 0x1c);
    psVar25 = (short *)(local_e0 + 0x1c + (local_134 + -1) * 2);
    local_140 = local_90 + 2;
    do {
      iVar1 = local_e0;
      fVar2 = *local_138 + *(float *)(iVar7 + 0xc);
      hkCollideTriangleUtil_closestPointTriangle(local_140 + -2,&local_c0,(float *)(local_e0 + 0xc),&local_130);
      if (fVar2 + *(float *)(param_3 + 8) <= local_120) {
        if (*psVar25 != -1) {
          (**(code **)(**(int **)(iVar1 + 8) + 0x10))((void *)(*(int *)(iVar1 + 8)), *psVar25);
          *psVar25 = -1;
        }
      }
      else {
        fVar3 = *(float *)(iVar7 + 0xc) - local_120;
        pfVar23 = (float *)*param_4;
        *pfVar23 = local_140[-2];
        pfVar23[1] = local_140[-1];
        pfVar23[2] = *local_140;
        pfVar23[3] = local_140[1];
        *pfVar23 = local_130 * fVar3 + *pfVar23;
        pfVar23[1] = local_12c * fVar3 + pfVar23[1];
        pfVar23[2] = local_128 * fVar3 + pfVar23[2];
        pfVar23[3] = local_124 * fVar3 + pfVar23[3];
        pfVar23[4] = local_130;
        pfVar23[5] = local_12c;
        pfVar23[6] = local_128;
        pfVar23[7] = local_124;
        pfVar23[7] = local_120 - fVar2;
        if (*psVar25 == -1) {
          sVar17 = (**(code **)(**(int **)(local_e0 + 8) + 8))((void *)(*(int *)(local_e0 + 8)), param_1,param_2,param_3,pfVar23);
          *psVar25 = sVar17;
          if (sVar17 == -1) goto LAB_010d0891;
        }
        *param_4 = *param_4 + 0x30;
        *(short *)(pfVar23 + 8) = *psVar25;
      }
LAB_010d0891: ;
      local_138 = local_138 + 4;
      local_140 = local_140 + 4;
      psVar25 = psVar25 + -1;
      local_134 = local_134 + -1;
    } while (local_134 != 0);
  }
  pvVar18 = TlsGetValue(DAT_016e42a8);
  pvVar19 = TlsGetValue(DAT_016e42a4);
  if (pvVar19 < pvVar18) {
    puVar20 = TlsGetValue(DAT_016e42a4);
    *puVar20 = &DAT_0149cc24;
    uVar16 = rdtsc();
    local_e4 = (int)uVar16;
    puVar20[1] = local_e4;
    TlsSetValue(DAT_016e42a4,puVar20 + 3);
  }
  return;
}
#undef local_140
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_110
#undef local_10c
#undef local_108
#undef local_100
#undef local_fc
#undef local_f8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d0920 @ 0x010d0920 (SporeApp(V2).c:2042469) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d0920_ghidra(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x170);
  undefined4 stack0xffffff38;
  undefined4 stack0xffffff3c;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  LPVOID pvVar17;
  LPVOID pvVar18;
  undefined4 *puVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  uint uVar23;
  uint uVar24;
  code *pcVar25;
  int iVar26;
#define local_16c GHIDRA_FVAR(int, 0x16c)
#define local_164 GHIDRA_FVAR(float *, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_118 GHIDRA_FVAR(float *, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FARR(float, [2], 0x90)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(undefined4, [26], 0x6c)
  
  pcVar25 = ((code *)TlsGetValue);
  pvVar17 = TlsGetValue(DAT_016e42a8);
  pvVar18 = TlsGetValue(DAT_016e42a4);
  if (pvVar18 < pvVar17) {
    puVar19 = TlsGetValue(DAT_016e42a4);
    *puVar19 = "TtMultiSphereTriangle";
    uVar16 = rdtsc();
    puVar19[1] = (int)uVar16;
    TlsSetValue(DAT_016e42a4,puVar19 + 3);
  }
  iVar7 = *param_2;
  pfVar22 = (float *)param_2[2];
  fVar2 = *pfVar22;
  iVar8 = *param_1;
  fVar3 = pfVar22[1];
  fVar9 = pfVar22[2];
  fVar4 = pfVar22[4];
  fVar5 = pfVar22[8];
  fVar10 = pfVar22[5];
  local_a0 = pfVar22[0xc];
  fVar6 = *(float *)(iVar7 + 0x10);
  fVar11 = pfVar22[6];
  fVar12 = pfVar22[9];
  fVar13 = pfVar22[10];
  local_9c = pfVar22[0xd];
  local_98 = pfVar22[0xe];
  fVar14 = *(float *)(iVar7 + 0x18);
  fVar15 = *(float *)(iVar7 + 0x14);
  local_b4 = 0;
  local_c0 = fVar2 * fVar6 + fVar4 * fVar15 + fVar5 * fVar14 + local_a0;
  local_bc = fVar3 * fVar6 + fVar10 * fVar15 + fVar12 * fVar14 + local_9c;
  local_b8 = fVar9 * fVar6 + fVar11 * fVar15 + fVar13 * fVar14 + local_98;
  fVar14 = *(float *)(iVar7 + 0x28);
  fVar15 = *(float *)(iVar7 + 0x24);
  fVar6 = *(float *)(iVar7 + 0x20);
  local_b0 = fVar2 * fVar6 + fVar4 * fVar15 + fVar5 * fVar14 + local_a0;
  local_a4 = 0;
  local_ac = fVar3 * fVar6 + fVar10 * fVar15 + fVar12 * fVar14 + local_9c;
  local_a8 = fVar9 * fVar6 + fVar11 * fVar15 + fVar13 * fVar14 + local_98;
  fVar6 = *(float *)(iVar7 + 0x30);
  fVar14 = *(float *)(iVar7 + 0x34);
  fVar15 = *(float *)(iVar7 + 0x38);
  pfVar22 = (float *)param_1[2];
  local_94 = 0;
  iVar1 = iVar8 + 0x10;
  local_a0 = fVar2 * fVar6 + fVar4 * fVar14 + fVar5 * fVar15 + local_a0;
  local_9c = fVar3 * fVar6 + fVar10 * fVar14 + fVar12 * fVar15 + local_9c;
  local_98 = fVar9 * fVar6 + fVar11 * fVar14 + fVar13 * fVar15 + local_98;
  local_16c = *(int *)(iVar8 + 0xc);
  local_160 = *pfVar22;
  local_15c = pfVar22[1];
  local_158 = pfVar22[2];
  local_150 = pfVar22[4];
  local_14c = pfVar22[5];
  local_148 = pfVar22[6];
  local_140 = pfVar22[8];
  local_13c = pfVar22[9];
  local_138 = pfVar22[10];
  local_130 = pfVar22[0xc];
  local_12c = pfVar22[0xd];
  local_128 = pfVar22[0xe];
  local_164 = (float *)0x0;
  if (3 < local_16c) {
    local_108 = (int)&local_84 + -iVar1;
    local_100 = (int)&local_80 + -iVar1;
    local_10c = (int)&local_7c + -iVar1;
    local_114 = (int)&local_74 + -iVar1;
    local_f8 = (int)&local_70 + -iVar1;
    local_fc = (int)local_6c + -iVar1;
    pfVar22 = &local_88;
    local_104 = (int)pfVar22 + -iVar1;
    local_f4 = (int)&local_78 + -iVar1;
    iVar26 = (local_16c - 4U >> 2) + 1;
    local_164 = (float *)(iVar26 * 4);
    pfVar20 = (float *)(iVar8 + 0x28);
    do {
      fVar2 = pfVar20[-6];
      fVar3 = pfVar20[-5];
      fVar4 = pfVar20[-4];
      pfVar22[-2] = local_160 * fVar2 + local_150 * fVar3 + local_140 * fVar4 + local_130;
      pfVar22[-1] = local_15c * fVar2 + local_14c * fVar3 + local_13c * fVar4 + local_12c;
      *pfVar22 = local_158 * fVar2 + local_148 * fVar3 + local_138 * fVar4 + local_128;
      pfVar22[1] = 0.0;
      fVar2 = pfVar20[-2];
      fVar3 = pfVar20[-1];
      fVar4 = *pfVar20;
      pfVar22[2] = local_160 * fVar2 + local_150 * fVar3 + local_140 * fVar4 + local_130;
      pfVar22[3] = local_15c * fVar2 + local_14c * fVar3 + local_13c * fVar4 + local_12c;
      *(float *)(((int)local_90 - iVar1) + (int)pfVar20) =
           local_158 * fVar2 + local_148 * fVar3 + local_138 * fVar4 + local_128;
      *(undefined4 *)((int)local_90 + (4 - iVar1) + (int)pfVar20) = 0;
      fVar2 = pfVar20[2];
      fVar3 = pfVar20[3];
      fVar4 = pfVar20[4];
      pfVar22 = pfVar22 + 0x10;
      pfVar21 = pfVar20 + 0x10;
      iVar26 = iVar26 + -1;
      *(float *)(&stack0xffffff38 + -iVar1 + (int)pfVar21) =
           local_160 * fVar2 + local_150 * fVar3 + local_140 * fVar4 + local_130;
      *(float *)(&stack0xffffff3c + -iVar1 + (int)pfVar21) =
           local_15c * fVar2 + local_14c * fVar3 + local_13c * fVar4 + local_12c;
      *(float *)((int)&local_c0 + -iVar1 + (int)pfVar21) =
           local_158 * fVar2 + local_148 * fVar3 + local_138 * fVar4 + local_128;
      *(undefined4 *)((int)&local_bc + -iVar1 + (int)pfVar21) = 0;
      fVar2 = pfVar20[6];
      fVar3 = pfVar20[7];
      fVar4 = pfVar20[8];
      *(float *)((int)&local_b8 + -iVar1 + (int)pfVar21) =
           local_160 * fVar2 + local_150 * fVar3 + local_140 * fVar4 + local_130;
      *(float *)((int)&local_b4 + -iVar1 + (int)pfVar21) =
           local_15c * fVar2 + local_14c * fVar3 + local_13c * fVar4 + local_12c;
      *(float *)((int)&local_b0 + -iVar1 + (int)pfVar21) =
           local_158 * fVar2 + local_148 * fVar3 + local_138 * fVar4 + local_128;
      *(undefined4 *)((int)&local_ac + -iVar1 + (int)pfVar21) = 0;
      pfVar20 = pfVar21;
      pcVar25 = ((code *)TlsGetValue);
    } while (iVar26 != 0);
  }
  if ((int)local_164 < local_16c) {
    pfVar22 = (float *)((int)local_164 * 0x10 + 8 + iVar1);
    pfVar20 = local_90 + (int)local_164 * 4;
    local_164 = (float *)(local_16c - (int)local_164);
    do {
      fVar2 = pfVar22[-2];
      fVar3 = pfVar22[-1];
      pfVar21 = pfVar22 + 4;
      fVar4 = *pfVar22;
      *pfVar20 = local_160 * fVar2 + local_150 * fVar3 + local_140 * fVar4 + local_130;
      pfVar20[1] = local_15c * fVar2 + local_14c * fVar3 + local_13c * fVar4 + local_12c;
      *(float *)(((int)&local_a0 - iVar1) + (int)pfVar21) =
           local_158 * fVar2 + local_148 * fVar3 + local_138 * fVar4 + local_128;
      *(undefined4 *)(((int)&local_9c - iVar1) + (int)pfVar21) = 0;
      local_164 = (float *)((int)local_164 + -1);
      pfVar22 = pfVar21;
      pfVar20 = pfVar20 + 4;
      pcVar25 = ((code *)TlsGetValue);
    } while (local_164 != (float *)0x0);
  }
  local_d0 = param_1;
  local_cc = param_2;
  local_110 = local_16c;
  if (0 < local_16c) {
    local_118 = local_118 + 3;
    local_164 = (float *)(iVar8 + 0x1c);
    pfVar22 = &local_88;
    do {
      fVar2 = *local_164 + *(float *)(iVar7 + 0xc);
      hkCollideTriangleUtil_closestPointTriangle(pfVar22 + -2,&local_c0,local_118,&local_160);
      if (local_150 < fVar2 + *(float *)(param_3 + 8)) {
        fVar3 = *(float *)(iVar7 + 0xc) - local_150;
        local_dc = local_15c;
        local_f0 = local_160 * fVar3 + pfVar22[-2];
        local_d8 = local_158;
        local_e0 = local_160;
        local_ec = local_15c * fVar3 + pfVar22[-1];
        local_e8 = local_158 * fVar3 + *pfVar22;
        local_e4 = local_154 * fVar3 + pfVar22[1];
        local_d4 = local_150 - fVar2;
        (**(code **)(*param_4 + 4))((void *)(param_4), &local_f0);
      }
      local_164 = local_164 + 4;
      pfVar22 = pfVar22 + 4;
      local_16c = local_16c + -1;
      pcVar25 = ((code *)TlsGetValue);
    } while (local_16c != 0);
  }
  uVar23 = (*pcVar25)(DAT_016e42a8);
  uVar24 = (*pcVar25)(DAT_016e42a4);
  if (uVar24 < uVar23) {
    puVar19 = (undefined4 *)(*pcVar25)(DAT_016e42a4);
    *puVar19 = &DAT_0149cc24;
    uVar16 = rdtsc();
    uStack_124 = (undefined4)uVar16;
    puVar19[1] = uStack_124;
    TlsSetValue(DAT_016e42a4,puVar19 + 3);
  }
  return;
}
#undef local_16c
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_140
#undef local_13c
#undef local_138
#undef local_130
#undef local_12c
#undef local_128
#undef uStack_124
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d1100 @ 0x010d1100 (SporeApp(V2).c:2042737) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010d1100(int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x180);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  undefined8 uVar15;
  LPVOID pvVar16;
  LPVOID pvVar17;
  undefined4 *puVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
#define local_17c GHIDRA_FVAR(int, 0x17c)
#define local_174 GHIDRA_FVAR(int, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define local_d0 GHIDRA_FARR(float, [4], 0xd0)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FARR(float, [2], 0x90)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(undefined4, [26], 0x6c)
  
  pvVar16 = TlsGetValue(DAT_016e42a8);
  pvVar17 = TlsGetValue(DAT_016e42a4);
  if (pvVar17 < pvVar16) {
    puVar18 = TlsGetValue(DAT_016e42a4);
    *puVar18 = "TtMultiSphereTriangle";
    uVar15 = rdtsc();
    local_128 = (int)uVar15;
    puVar18[1] = local_128;
    TlsSetValue(DAT_016e42a4,puVar18 + 3);
  }
  local_128 = *param_2;
  pfVar20 = (float *)param_2[2];
  fVar7 = pfVar20[2];
  fVar2 = *pfVar20;
  fVar3 = pfVar20[1];
  fVar8 = pfVar20[5];
  fVar4 = pfVar20[4];
  fVar5 = pfVar20[8];
  fVar9 = pfVar20[6];
  local_a0 = pfVar20[0xc];
  fVar6 = *(float *)(local_128 + 0x10);
  fVar10 = pfVar20[9];
  fVar11 = pfVar20[10];
  local_9c = pfVar20[0xd];
  local_98 = pfVar20[0xe];
  fVar12 = *(float *)(local_128 + 0x14);
  fVar13 = *(float *)(local_128 + 0x18);
  local_b4 = 0;
  iVar14 = *param_1;
  local_c0 = fVar2 * fVar6 + fVar4 * fVar12 + fVar5 * fVar13 + local_a0;
  local_bc = fVar3 * fVar6 + fVar8 * fVar12 + fVar10 * fVar13 + local_9c;
  local_b8 = fVar7 * fVar6 + fVar9 * fVar12 + fVar11 * fVar13 + local_98;
  fVar12 = *(float *)(local_128 + 0x24);
  fVar13 = *(float *)(local_128 + 0x28);
  fVar6 = *(float *)(local_128 + 0x20);
  local_b0 = fVar2 * fVar6 + fVar4 * fVar12 + fVar5 * fVar13 + local_a0;
  local_a4 = 0;
  iVar1 = iVar14 + 0x10;
  local_ac = fVar3 * fVar6 + fVar8 * fVar12 + fVar10 * fVar13 + local_9c;
  local_a8 = fVar7 * fVar6 + fVar9 * fVar12 + fVar11 * fVar13 + local_98;
  fVar6 = *(float *)(local_128 + 0x30);
  fVar12 = *(float *)(local_128 + 0x34);
  fVar13 = *(float *)(local_128 + 0x38);
  pfVar20 = (float *)param_1[2];
  local_94 = 0;
  local_a0 = fVar2 * fVar6 + fVar4 * fVar12 + fVar5 * fVar13 + local_a0;
  local_9c = fVar3 * fVar6 + fVar8 * fVar12 + fVar10 * fVar13 + local_9c;
  local_98 = fVar7 * fVar6 + fVar9 * fVar12 + fVar11 * fVar13 + local_98;
  local_17c = *(int *)(iVar14 + 0xc);
  local_170 = *pfVar20;
  local_16c = pfVar20[1];
  local_168 = pfVar20[2];
  local_160 = pfVar20[4];
  local_15c = pfVar20[5];
  local_158 = pfVar20[6];
  local_150 = pfVar20[8];
  local_14c = pfVar20[9];
  local_148 = pfVar20[10];
  local_140 = pfVar20[0xc];
  local_13c = pfVar20[0xd];
  local_138 = pfVar20[0xe];
  local_174 = 0;
  if (3 < local_17c) {
    local_11c = (int)&local_84 + -iVar1;
    local_104 = (int)&local_80 + -iVar1;
    local_118 = (int)&local_7c + -iVar1;
    local_108 = (int)&local_74 + -iVar1;
    local_10c = (int)&local_70 + -iVar1;
    local_114 = (int)local_6c + -iVar1;
    pfVar20 = &local_88;
    local_110 = (int)pfVar20 + -iVar1;
    local_120 = (int)&local_78 + -iVar1;
    iVar21 = (local_17c - 4U >> 2) + 1;
    local_174 = iVar21 * 4;
    pfVar22 = (float *)(iVar14 + 0x28);
    do {
      fVar2 = pfVar22[-6];
      fVar3 = pfVar22[-5];
      fVar4 = pfVar22[-4];
      pfVar20[-2] = local_170 * fVar2 + local_160 * fVar3 + local_150 * fVar4 + local_140;
      pfVar20[-1] = local_16c * fVar2 + local_15c * fVar3 + local_14c * fVar4 + local_13c;
      *pfVar20 = local_168 * fVar2 + local_158 * fVar3 + local_148 * fVar4 + local_138;
      pfVar20[1] = 0.0;
      fVar2 = pfVar22[-2];
      fVar3 = pfVar22[-1];
      fVar4 = *pfVar22;
      pfVar20[2] = local_170 * fVar2 + local_160 * fVar3 + local_150 * fVar4 + local_140;
      pfVar20[3] = local_16c * fVar2 + local_15c * fVar3 + local_14c * fVar4 + local_13c;
      *(float *)(((int)local_90 - iVar1) + (int)pfVar22) =
           local_168 * fVar2 + local_158 * fVar3 + local_148 * fVar4 + local_138;
      *(undefined4 *)((int)local_90 + (4 - iVar1) + (int)pfVar22) = 0;
      fVar2 = pfVar22[2];
      fVar3 = pfVar22[3];
      fVar4 = pfVar22[4];
      pfVar20 = pfVar20 + 0x10;
      pfVar19 = pfVar22 + 0x10;
      iVar21 = iVar21 + -1;
      *(float *)((int)local_d0 + -iVar1 + 8 + (int)pfVar19) =
           local_170 * fVar2 + local_160 * fVar3 + local_150 * fVar4 + local_140;
      *(float *)((int)local_d0 + -iVar1 + 0xc + (int)pfVar19) =
           local_16c * fVar2 + local_15c * fVar3 + local_14c * fVar4 + local_13c;
      *(float *)((int)&local_c0 + -iVar1 + (int)pfVar19) =
           local_168 * fVar2 + local_158 * fVar3 + local_148 * fVar4 + local_138;
      *(undefined4 *)((int)&local_bc + -iVar1 + (int)pfVar19) = 0;
      fVar2 = pfVar22[6];
      fVar3 = pfVar22[7];
      fVar4 = pfVar22[8];
      *(float *)((int)&local_b8 + -iVar1 + (int)pfVar19) =
           local_170 * fVar2 + local_160 * fVar3 + local_150 * fVar4 + local_140;
      *(float *)((int)&local_b4 + -iVar1 + (int)pfVar19) =
           local_16c * fVar2 + local_15c * fVar3 + local_14c * fVar4 + local_13c;
      *(float *)((int)&local_b0 + -iVar1 + (int)pfVar19) =
           local_168 * fVar2 + local_158 * fVar3 + local_148 * fVar4 + local_138;
      *(undefined4 *)((int)&local_ac + -iVar1 + (int)pfVar19) = 0;
      pfVar22 = pfVar19;
    } while (iVar21 != 0);
  }
  if (local_174 < local_17c) {
    pfVar20 = (float *)(local_174 * 0x10 + 8 + iVar1);
    pfVar22 = local_90 + local_174 * 4;
    local_174 = local_17c - local_174;
    do {
      fVar2 = pfVar20[-2];
      fVar3 = pfVar20[-1];
      pfVar19 = pfVar20 + 4;
      fVar4 = *pfVar20;
      *pfVar22 = local_170 * fVar2 + local_160 * fVar3 + local_150 * fVar4 + local_140;
      pfVar22[1] = local_16c * fVar2 + local_15c * fVar3 + local_14c * fVar4 + local_13c;
      *(float *)(((int)&local_a0 - iVar1) + (int)pfVar19) =
           local_168 * fVar2 + local_158 * fVar3 + local_148 * fVar4 + local_138;
      *(undefined4 *)(((int)&local_9c - iVar1) + (int)pfVar19) = 0;
      local_174 = local_174 + -1;
      pfVar20 = pfVar19;
      pfVar22 = pfVar22 + 4;
    } while (local_174 != 0);
  }
  local_e0 = param_1;
  local_dc = param_2;
  local_124 = local_17c;
  hkCollideTriangleUtil_setupClosestPointTriangleCache((float *)(local_128 + 0x10),local_d0);
  if (0 < local_17c) {
    pfVar20 = &local_88;
    pfVar22 = (float *)(iVar14 + 0x1c);
    do {
      fVar2 = *(float *)(local_128 + 0xc) + *pfVar22;
      hkCollideTriangleUtil_closestPointTriangle(pfVar20 + -2,&local_c0,local_d0,&local_170);
      if (local_160 < fVar2 + *(float *)(param_3 + 8)) {
        fVar3 = *(float *)(local_128 + 0xc) - local_160;
        local_ec = local_16c;
        local_100 = local_170 * fVar3 + pfVar20[-2];
        local_e8 = local_168;
        local_f0 = local_170;
        local_fc = local_16c * fVar3 + pfVar20[-1];
        local_f8 = local_168 * fVar3 + *pfVar20;
        local_f4 = local_164 * fVar3 + pfVar20[1];
        local_e4 = local_160 - fVar2;
        (**(code **)(*param_4 + 4))((void *)(param_4), &local_100);
      }
      pfVar20 = pfVar20 + 4;
      pfVar22 = pfVar22 + 4;
      local_17c = local_17c + -1;
    } while (local_17c != 0);
  }
  pvVar16 = TlsGetValue(DAT_016e42a8);
  pvVar17 = TlsGetValue(DAT_016e42a4);
  if (pvVar17 < pvVar16) {
    puVar18 = TlsGetValue(DAT_016e42a4);
    *puVar18 = &DAT_0149cc24;
    uVar15 = rdtsc();
    local_124 = (int)uVar15;
    puVar18[1] = local_124;
    TlsSetValue(DAT_016e42a4,puVar18 + 3);
  }
  return;
}
#undef local_17c
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_150
#undef local_14c
#undef local_148
#undef local_140
#undef local_13c
#undef local_138
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d0
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010d18c0 @ 0x010d18c0 (SporeApp(V2).c:2042998) [frame, vcall_this]
void FUN_010d18c0(void *this, int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x140);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_134 GHIDRA_FVAR(float *, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float *, 0xe4)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FARR(float, [2], 0x90)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(undefined4, [26], 0x6c)
  
  iVar7 = *param_2;
  pfVar19 = (float *)param_2[2];
  fVar2 = *pfVar19;
  fVar8 = pfVar19[2];
  fVar3 = pfVar19[1];
  fVar4 = pfVar19[4];
  fVar9 = pfVar19[5];
  fVar5 = pfVar19[8];
  local_a0 = pfVar19[0xc];
  fVar10 = pfVar19[6];
  fVar6 = *(float *)(iVar7 + 0x10);
  fVar11 = pfVar19[9];
  fVar12 = pfVar19[10];
  local_9c = pfVar19[0xd];
  local_98 = pfVar19[0xe];
  fVar13 = *(float *)(iVar7 + 0x14);
  fVar14 = *(float *)(iVar7 + 0x18);
  local_b4 = 0;
  iVar15 = *param_1;
  local_c0 = fVar2 * fVar6 + fVar4 * fVar13 + fVar5 * fVar14 + local_a0;
  local_bc = fVar6 * fVar3 + fVar9 * fVar13 + fVar11 * fVar14 + local_9c;
  local_b8 = fVar8 * fVar6 + fVar10 * fVar13 + fVar12 * fVar14 + local_98;
  fVar13 = *(float *)(iVar7 + 0x24);
  fVar14 = *(float *)(iVar7 + 0x28);
  fVar6 = *(float *)(iVar7 + 0x20);
  local_b0 = fVar2 * fVar6 + fVar4 * fVar13 + fVar5 * fVar14 + local_a0;
  local_a4 = 0;
  iVar1 = iVar15 + 0x10;
  local_ac = fVar6 * fVar3 + fVar9 * fVar13 + fVar11 * fVar14 + local_9c;
  local_a8 = fVar8 * fVar6 + fVar10 * fVar13 + fVar12 * fVar14 + local_98;
  fVar6 = *(float *)(iVar7 + 0x30);
  fVar13 = *(float *)(iVar7 + 0x34);
  fVar14 = *(float *)(iVar7 + 0x38);
  pfVar19 = (float *)param_1[2];
  local_94 = 0;
  local_a0 = fVar2 * fVar6 + fVar4 * fVar13 + fVar5 * fVar14 + local_a0;
  local_9c = fVar6 * fVar3 + fVar9 * fVar13 + fVar11 * fVar14 + local_9c;
  local_98 = fVar8 * fVar6 + fVar10 * fVar13 + fVar12 * fVar14 + local_98;
  iVar16 = *(int *)(iVar15 + 0xc);
  local_130 = *pfVar19;
  local_12c = pfVar19[1];
  local_128 = pfVar19[2];
  local_120 = pfVar19[4];
  local_11c = pfVar19[5];
  local_118 = pfVar19[6];
  local_110 = pfVar19[8];
  local_10c = pfVar19[9];
  local_108 = pfVar19[10];
  local_100 = pfVar19[0xc];
  local_fc = pfVar19[0xd];
  local_f8 = pfVar19[0xe];
  local_134 = (float *)0x0;
  if (3 < iVar16) {
    local_dc = (int)&local_84 + -iVar1;
    local_d4 = (int)&local_80 + -iVar1;
    local_cc = (int)&local_7c + -iVar1;
    local_c8 = (int)&local_74 + -iVar1;
    local_d0 = (int)&local_70 + -iVar1;
    local_c4 = (int)local_6c + -iVar1;
    pfVar19 = &local_88;
    local_d8 = (int)pfVar19 + -iVar1;
    local_e0 = (int)&local_78 + -iVar1;
    iVar20 = (iVar16 - 4U >> 2) + 1;
    local_134 = (float *)(iVar20 * 4);
    pfVar17 = (float *)(iVar15 + 0x28);
    do {
      fVar2 = pfVar17[-6];
      fVar3 = pfVar17[-5];
      fVar4 = pfVar17[-4];
      pfVar19[-2] = local_130 * fVar2 + local_120 * fVar3 + local_110 * fVar4 + local_100;
      pfVar19[-1] = local_12c * fVar2 + local_11c * fVar3 + local_10c * fVar4 + local_fc;
      *pfVar19 = local_128 * fVar2 + local_118 * fVar3 + local_108 * fVar4 + local_f8;
      pfVar19[1] = 0.0;
      fVar2 = pfVar17[-2];
      fVar3 = pfVar17[-1];
      fVar4 = *pfVar17;
      pfVar19[2] = local_130 * fVar2 + local_120 * fVar3 + local_110 * fVar4 + local_100;
      pfVar19[3] = local_12c * fVar2 + local_11c * fVar3 + local_10c * fVar4 + local_fc;
      *(float *)(((int)local_90 - iVar1) + (int)pfVar17) =
           local_128 * fVar2 + local_118 * fVar3 + local_108 * fVar4 + local_f8;
      *(undefined4 *)((int)local_90 + (4 - iVar1) + (int)pfVar17) = 0;
      fVar2 = pfVar17[2];
      fVar3 = pfVar17[3];
      fVar4 = pfVar17[4];
      pfVar19 = pfVar19 + 0x10;
      pfVar18 = pfVar17 + 0x10;
      iVar20 = iVar20 + -1;
      *(float *)((int)&local_c8 + -iVar1 + (int)pfVar18) =
           local_130 * fVar2 + local_120 * fVar3 + local_110 * fVar4 + local_100;
      *(float *)((int)&local_c4 + -iVar1 + (int)pfVar18) =
           local_12c * fVar2 + local_11c * fVar3 + local_10c * fVar4 + local_fc;
      *(float *)((int)&local_c0 + -iVar1 + (int)pfVar18) =
           local_128 * fVar2 + local_118 * fVar3 + local_108 * fVar4 + local_f8;
      *(undefined4 *)((int)&local_bc + -iVar1 + (int)pfVar18) = 0;
      fVar2 = pfVar17[6];
      fVar3 = pfVar17[7];
      fVar4 = pfVar17[8];
      *(float *)((int)&local_b8 + -iVar1 + (int)pfVar18) =
           local_130 * fVar2 + local_120 * fVar3 + local_110 * fVar4 + local_100;
      *(float *)((int)&local_b4 + -iVar1 + (int)pfVar18) =
           local_12c * fVar2 + local_11c * fVar3 + local_10c * fVar4 + local_fc;
      *(float *)((int)&local_b0 + -iVar1 + (int)pfVar18) =
           local_128 * fVar2 + local_118 * fVar3 + local_108 * fVar4 + local_f8;
      *(undefined4 *)((int)&local_ac + -iVar1 + (int)pfVar18) = 0;
      pfVar17 = pfVar18;
    } while (iVar20 != 0);
  }
  if ((int)local_134 < iVar16) {
    pfVar19 = (float *)((int)local_134 * 0x10 + 8 + iVar1);
    pfVar17 = local_90 + (int)local_134 * 4;
    local_134 = (float *)(iVar16 - (int)local_134);
    do {
      fVar2 = pfVar19[-2];
      fVar3 = pfVar19[-1];
      fVar4 = *pfVar19;
      *pfVar17 = local_130 * fVar2 + local_120 * fVar3 + local_110 * fVar4 + local_100;
      pfVar17[1] = local_12c * fVar2 + local_11c * fVar3 + local_10c * fVar4 + local_fc;
      *(float *)((int)pfVar19 + ((int)local_90 - iVar1)) =
           local_128 * fVar2 + local_118 * fVar3 + local_108 * fVar4 + local_f8;
      *(undefined4 *)((int)pfVar19 + (int)local_90 + (4 - iVar1)) = 0;
      local_134 = (float *)((int)local_134 + -1);
      pfVar19 = pfVar19 + 4;
      pfVar17 = pfVar17 + 4;
    } while (local_134 != (float *)0x0);
  }
  local_13c = 0;
  if (0 < iVar16) {
    local_e4 = (float *)((int)this + 0xc);
    local_134 = local_90;
    pfVar19 = (float *)(iVar15 + 0x1c);
    while( true ) {
      local_e8 = *pfVar19 + *(float *)(iVar7 + 0xc);
      hkCollideTriangleUtil_closestPointTriangle(local_134,&local_c0,local_e4,&local_130);
      if (local_120 < local_e8) break;
      local_13c = local_13c + 1;
      local_134 = local_134 + 4;
      pfVar19 = pfVar19 + 4;
      if (iVar16 <= local_13c) {
        return;
      }
    }
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  return;
}
#undef local_13c
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_120
#undef local_11c
#undef local_118
#undef local_110
#undef local_10c
#undef local_108
#undef local_100
#undef local_fc
#undef local_f8
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c

// FUN_010d1f40 @ 0x010d1f40 (SporeApp(V2).c:2043215) [frame, vcall_this]
void FUN_010d1f40(int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x148);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
#define local_144 GHIDRA_FVAR(float *, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FARR(float, [2], 0x90)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(undefined4, [26], 0x6c)
  
  local_e8 = *param_2;
  pfVar18 = (float *)param_2[2];
  fVar6 = pfVar18[2];
  fVar1 = *pfVar18;
  fVar2 = pfVar18[1];
  fVar7 = pfVar18[5];
  fVar3 = pfVar18[4];
  fVar4 = pfVar18[8];
  fVar8 = pfVar18[6];
  local_b0 = pfVar18[0xc];
  fVar5 = *(float *)(local_e8 + 0x10);
  fVar9 = pfVar18[9];
  fVar10 = pfVar18[10];
  local_ac = pfVar18[0xd];
  local_a8 = pfVar18[0xe];
  fVar11 = *(float *)(local_e8 + 0x14);
  fVar12 = *(float *)(local_e8 + 0x18);
  iVar13 = *param_1;
  local_c4 = 0;
  local_d0 = fVar1 * fVar5 + fVar3 * fVar11 + fVar4 * fVar12 + local_b0;
  local_cc = fVar5 * fVar2 + fVar7 * fVar11 + fVar9 * fVar12 + local_ac;
  local_c8 = fVar6 * fVar5 + fVar8 * fVar11 + fVar10 * fVar12 + local_a8;
  fVar11 = *(float *)(local_e8 + 0x24);
  fVar12 = *(float *)(local_e8 + 0x28);
  fVar5 = *(float *)(local_e8 + 0x20);
  local_c0 = fVar1 * fVar5 + fVar3 * fVar11 + fVar4 * fVar12 + local_b0;
  local_b4 = 0;
  iVar19 = iVar13 + 0x10;
  local_bc = fVar5 * fVar2 + fVar7 * fVar11 + fVar9 * fVar12 + local_ac;
  local_b8 = fVar6 * fVar5 + fVar8 * fVar11 + fVar10 * fVar12 + local_a8;
  fVar5 = *(float *)(local_e8 + 0x30);
  fVar11 = *(float *)(local_e8 + 0x34);
  fVar12 = *(float *)(local_e8 + 0x38);
  pfVar18 = (float *)param_1[2];
  local_a4 = 0;
  local_b0 = fVar1 * fVar5 + fVar3 * fVar11 + fVar4 * fVar12 + local_b0;
  local_ac = fVar5 * fVar2 + fVar7 * fVar11 + fVar9 * fVar12 + local_ac;
  local_a8 = fVar6 * fVar5 + fVar8 * fVar11 + fVar10 * fVar12 + local_a8;
  iVar14 = *(int *)(iVar13 + 0xc);
  local_140 = *pfVar18;
  local_13c = pfVar18[1];
  local_138 = pfVar18[2];
  local_130 = pfVar18[4];
  local_12c = pfVar18[5];
  local_128 = pfVar18[6];
  local_120 = pfVar18[8];
  local_11c = pfVar18[9];
  local_118 = pfVar18[10];
  local_110 = pfVar18[0xc];
  local_10c = pfVar18[0xd];
  local_108 = pfVar18[0xe];
  local_144 = (float *)0x0;
  if (3 < iVar14) {
    local_f0 = (int)&local_84 + -iVar19;
    local_d8 = (int)&local_80 + -iVar19;
    local_ec = (int)&local_7c + -iVar19;
    local_f4 = (int)&local_74 + -iVar19;
    local_e0 = (int)&local_70 + -iVar19;
    local_d4 = (int)local_6c + -iVar19;
    pfVar18 = &local_88;
    local_e4 = (int)pfVar18 + -iVar19;
    local_dc = (int)&local_78 + -iVar19;
    iVar17 = (iVar14 - 4U >> 2) + 1;
    local_144 = (float *)(iVar17 * 4);
    pfVar15 = (float *)(iVar13 + 0x28);
    do {
      fVar1 = pfVar15[-6];
      fVar2 = pfVar15[-5];
      fVar3 = pfVar15[-4];
      pfVar18[-2] = local_140 * fVar1 + local_130 * fVar2 + local_120 * fVar3 + local_110;
      pfVar18[-1] = local_13c * fVar1 + local_12c * fVar2 + local_11c * fVar3 + local_10c;
      *pfVar18 = local_138 * fVar1 + local_128 * fVar2 + local_118 * fVar3 + local_108;
      pfVar18[1] = 0.0;
      fVar1 = pfVar15[-2];
      fVar2 = pfVar15[-1];
      fVar3 = *pfVar15;
      pfVar18[2] = local_140 * fVar1 + local_130 * fVar2 + local_120 * fVar3 + local_110;
      pfVar18[3] = local_13c * fVar1 + local_12c * fVar2 + local_11c * fVar3 + local_10c;
      *(float *)(((int)local_90 - iVar19) + (int)pfVar15) =
           local_138 * fVar1 + local_128 * fVar2 + local_118 * fVar3 + local_108;
      *(undefined4 *)((int)local_90 + (4 - iVar19) + (int)pfVar15) = 0;
      fVar1 = pfVar15[2];
      fVar2 = pfVar15[3];
      fVar3 = pfVar15[4];
      pfVar18 = pfVar18 + 0x10;
      pfVar16 = pfVar15 + 0x10;
      iVar17 = iVar17 + -1;
      *(float *)((int)&local_c8 + -iVar19 + (int)pfVar16) =
           local_140 * fVar1 + local_130 * fVar2 + local_120 * fVar3 + local_110;
      *(float *)((int)&local_c4 + -iVar19 + (int)pfVar16) =
           local_13c * fVar1 + local_12c * fVar2 + local_11c * fVar3 + local_10c;
      *(float *)((int)&local_c0 + -iVar19 + (int)pfVar16) =
           local_138 * fVar1 + local_128 * fVar2 + local_118 * fVar3 + local_108;
      *(undefined4 *)((int)&local_bc + -iVar19 + (int)pfVar16) = 0;
      fVar1 = pfVar15[6];
      fVar2 = pfVar15[7];
      fVar3 = pfVar15[8];
      *(float *)((int)&local_b8 + -iVar19 + (int)pfVar16) =
           local_140 * fVar1 + local_130 * fVar2 + local_120 * fVar3 + local_110;
      *(float *)((int)&local_b4 + -iVar19 + (int)pfVar16) =
           local_13c * fVar1 + local_12c * fVar2 + local_11c * fVar3 + local_10c;
      *(float *)((int)&local_b0 + -iVar19 + (int)pfVar16) =
           local_138 * fVar1 + local_128 * fVar2 + local_118 * fVar3 + local_108;
      *(undefined4 *)((int)&local_ac + -iVar19 + (int)pfVar16) = 0;
      pfVar15 = pfVar16;
    } while (iVar17 != 0);
  }
  if ((int)local_144 < iVar14) {
    pfVar18 = (float *)((int)local_144 * 0x10 + 8 + iVar19);
    pfVar15 = local_90 + (int)local_144 * 4;
    local_144 = (float *)(iVar14 - (int)local_144);
    do {
      fVar1 = pfVar18[-2];
      fVar2 = pfVar18[-1];
      fVar3 = *pfVar18;
      *pfVar15 = local_140 * fVar1 + local_130 * fVar2 + local_120 * fVar3 + local_110;
      pfVar15[1] = local_13c * fVar1 + local_12c * fVar2 + local_11c * fVar3 + local_10c;
      *(float *)((int)pfVar18 + ((int)local_90 - iVar19)) =
           local_138 * fVar1 + local_128 * fVar2 + local_118 * fVar3 + local_108;
      *(undefined4 *)((int)pfVar18 + (int)local_90 + (4 - iVar19)) = 0;
      local_144 = (float *)((int)local_144 + -1);
      pfVar18 = pfVar18 + 4;
      pfVar15 = pfVar15 + 4;
    } while (local_144 != (float *)0x0);
  }
  local_f8 = (float)iVar14;
  hkCollideTriangleUtil_setupClosestPointTriangleCache((float *)(local_e8 + 0x10),local_a0);
  iVar19 = 0;
  if (0 < iVar14) {
    local_144 = local_90;
    pfVar18 = (float *)(iVar13 + 0x1c);
    while( true ) {
      local_f8 = *pfVar18 + *(float *)(local_e8 + 0xc);
      hkCollideTriangleUtil_closestPointTriangle(local_144,&local_d0,local_a0,&local_140);
      if (local_130 < local_f8) break;
      iVar19 = iVar19 + 1;
      local_144 = local_144 + 4;
      pfVar18 = pfVar18 + 4;
      if (iVar14 <= iVar19) {
        return;
      }
    }
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  return;
}
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_130
#undef local_12c
#undef local_128
#undef local_120
#undef local_11c
#undef local_118
#undef local_110
#undef local_10c
#undef local_108
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_90
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c

// FUN_010d25f0 @ 0x010d25f0 (SporeApp(V2).c:2043432) [frame]
void FUN_010d25f0(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010d1f40(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d2630 @ 0x010d2630 (SporeApp(V2).c:2043448) [frame]
void FUN_010d2630(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010d0920(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d2670 @ 0x010d2670 (SporeApp(V2).c:2043464) [frame]
void FUN_010d2670(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010d1100(param_2,param_1,param_3,(int *)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010d2730 @ 0x010d2730 (SporeApp(V2).c:2043480) [code_label, frame]
void FUN_010d2730(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010d0070();
  extern uint LAB_010d00d0();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010d00d0;
  local_14 = FUN_010d25f0;
  local_10 = FUN_010d2670;
  local_c = FUN_010d6580;
  local_8 = 1;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,6,0xb);
  local_18 = &LAB_010d0070;
  local_14 = FUN_010d1f40;
  local_10 = FUN_010d1100;
  local_c = FUN_010ebc80;
  local_8 = 0;
  local_7 = 0;
  FUN_010cd3e0(param_1,&local_18,0xb,6);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// hkCapsuleCapsuleAgent_cleanup @ 0x010d27c0 (SporeApp(V2).c:2043509) [ci_lift, vcall_this, vcall_unknown_this]
void hkCapsuleCapsuleAgent_cleanup_ghidra(undefined4 *param_1)
{
  int iVar1;
  short *psVar2;
  
  psVar2 = (short *)(param_1 + 3);
  iVar1 = 3;
  do {
    if (*psVar2 != -1) {
      (**(code **)(*(int *)param_1[2] + 0x10))(*psVar2);
    }
    psVar2 = psVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1), 1);
  }
  return;
}

// getClosestPointsPublic @ 0x010d28c0 (SporeApp(V2).c:2043532) [code_label, frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void getClosestPointsPublic(void *this, int *param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x108);
  extern uint LAB_010d2d12();
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  short sVar17;
  LPVOID pvVar18;
  LPVOID pvVar19;
  undefined4 *puVar20;
  float *pfVar21;
  short *psVar22;
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FARR(float, [27], 0x70)
  
  pvVar18 = TlsGetValue(DAT_016e42a8);
  pvVar19 = TlsGetValue(DAT_016e42a4);
  if (pvVar19 < pvVar18) {
    puVar20 = TlsGetValue(DAT_016e42a4);
    *puVar20 = "TtCapsuleTri";
    uVar16 = rdtsc();
    puVar20[1] = (int)uVar16;
    TlsSetValue(DAT_016e42a4,puVar20 + 3);
  }
  iVar4 = *param_1;
  pfVar21 = (float *)param_1[2];
  fVar1 = *(float *)(iVar4 + 0x10);
  fVar5 = *(float *)(iVar4 + 0x14);
  fVar6 = *(float *)(iVar4 + 0x18);
  local_b4 = 0;
  iVar7 = *param_2;
  local_c0 = *pfVar21 * fVar1 + pfVar21[4] * fVar5 + pfVar21[8] * fVar6 + pfVar21[0xc];
  local_bc = pfVar21[1] * fVar1 + pfVar21[5] * fVar5 + pfVar21[9] * fVar6 + pfVar21[0xd];
  local_b8 = pfVar21[2] * fVar1 + pfVar21[6] * fVar5 + pfVar21[10] * fVar6 + pfVar21[0xe];
  fVar1 = *(float *)(iVar4 + 0x20);
  fVar5 = *(float *)(iVar4 + 0x24);
  fVar6 = *(float *)(iVar4 + 0x28);
  local_b0 = *pfVar21 * fVar1 + pfVar21[4] * fVar5 + pfVar21[8] * fVar6 + pfVar21[0xc];
  pfVar8 = (float *)param_2[2];
  local_a4 = 0;
  local_ac = pfVar21[1] * fVar1 + pfVar21[5] * fVar5 + pfVar21[9] * fVar6 + pfVar21[0xd];
  local_a8 = pfVar21[2] * fVar1 + pfVar21[6] * fVar5 + pfVar21[10] * fVar6 + pfVar21[0xe];
  fVar9 = pfVar8[2];
  fVar1 = *pfVar8;
  fVar10 = pfVar8[5];
  fVar5 = pfVar8[1];
  fVar6 = pfVar8[4];
  fVar11 = pfVar8[6];
  fVar2 = pfVar8[8];
  local_80 = pfVar8[0xc];
  fVar12 = pfVar8[9];
  fVar3 = *(float *)(iVar7 + 0x10);
  fVar13 = pfVar8[10];
  local_7c = pfVar8[0xd];
  local_78 = pfVar8[0xe];
  fVar14 = *(float *)(iVar7 + 0x14);
  fVar15 = *(float *)(iVar7 + 0x18);
  local_94 = 0;
  local_a0 = fVar1 * fVar3 + fVar6 * fVar14 + fVar2 * fVar15 + local_80;
  local_9c = fVar5 * fVar3 + fVar10 * fVar14 + fVar12 * fVar15 + local_7c;
  local_98 = fVar9 * fVar3 + fVar11 * fVar14 + fVar13 * fVar15 + local_78;
  fVar14 = *(float *)(iVar7 + 0x24);
  fVar15 = *(float *)(iVar7 + 0x28);
  fVar3 = *(float *)(iVar7 + 0x20);
  local_84 = 0;
  local_90 = fVar1 * fVar3 + fVar6 * fVar14 + fVar2 * fVar15 + local_80;
  local_8c = fVar5 * fVar3 + fVar10 * fVar14 + fVar12 * fVar15 + local_7c;
  local_88 = fVar9 * fVar3 + fVar11 * fVar14 + fVar13 * fVar15 + local_78;
  fVar3 = *(float *)(iVar7 + 0x30);
  fVar14 = *(float *)(iVar7 + 0x34);
  fVar15 = *(float *)(iVar7 + 0x38);
  local_74 = 0;
  local_80 = fVar1 * fVar3 + fVar6 * fVar14 + fVar2 * fVar15 + local_80;
  local_7c = fVar5 * fVar3 + fVar10 * fVar14 + fVar12 * fVar15 + local_7c;
  local_78 = fVar9 * fVar3 + fVar11 * fVar14 + fVar13 * fVar15 + local_78;
  FUN_01107270(&local_c0,*(float *)(iVar4 + 0xc),&local_a0,*(float *)(iVar7 + 0xc),
               (float *)((int)this + 0x14),*(float *)(param_3 + 8),1,local_70);
  psVar22 = (short *)((int)this + 0xc);
  pfVar21 = local_70 + 2;
  local_104 = 3;
  do {
    if (*(float *)(param_3 + 8) <= pfVar21[5]) {
      if (*psVar22 != -1) {
        (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)), *psVar22);
        *psVar22 = -1;
      }
    }
    else {
      if (*psVar22 == -1) {
        sVar17 = (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)), param_1,param_2,param_3,pfVar21 + -2);
        *psVar22 = sVar17;
        if (sVar17 == -1) goto LAB_010d2d12;
      }
      pfVar8 = (float *)*param_4;
      *param_4 = (int)(pfVar8 + 0xc);
      *pfVar8 = pfVar21[-2];
      pfVar8[1] = pfVar21[-1];
      pfVar8[2] = *pfVar21;
      pfVar8[3] = pfVar21[1];
      pfVar8[4] = pfVar21[2];
      pfVar8[5] = pfVar21[3];
      pfVar8[6] = pfVar21[4];
      pfVar8[7] = pfVar21[5];
      *(short *)(pfVar8 + 8) = *psVar22;
    }
LAB_010d2d12: ;
    psVar22 = psVar22 + 1;
    pfVar21 = pfVar21 + 8;
    local_104 = local_104 + -1;
    if (local_104 == 0) {
      pvVar18 = TlsGetValue(DAT_016e42a8);
      pvVar19 = TlsGetValue(DAT_016e42a4);
      if (pvVar19 < pvVar18) {
        puVar20 = TlsGetValue(DAT_016e42a4);
        *puVar20 = &DAT_0149cc24;
        uVar16 = rdtsc();
        puVar20[1] = (int)uVar16;
        TlsSetValue(DAT_016e42a4,puVar20 + 3);
      }
      return;
    }
  } while( true );
}
#undef local_104
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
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
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))
