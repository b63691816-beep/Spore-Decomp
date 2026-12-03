/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01133f80 @ 0x01133f80 (SporeApp(V2).c:2103984)
undefined4 * FUN_01133f80(void *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0112c820(param_1,0x10,0,0x10,(int *)0x0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = param_1;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_01133fc0 @ 0x01133fc0 (SporeApp(V2).c:2104002) [ci_lift]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 * FUN_01133fc0_ghidra(undefined4 *param_1, int param_2, int param_3, void *param_4)
{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puStack_c;
  
  iVar1 = param_2;
  puVar7 = param_1;
  iVar3 = (*(code *)*param_1)(param_2,&param_1);
  iVar6 = param_3 * 0x14;
  iVar9 = (iVar3 + 7U & 0xfffffff8) + iVar6;
  param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(short *)(puVar7 + 6) != 0);
  puVar5 = param_1;
  if (*(short *)(puVar7 + 6) != 0) {
    iVar4 = FUN_01143420();
    iVar9 = (iVar9 + ((int)puStack_c - 1U) & ~((int)puStack_c - 1U)) + iVar4;
    puVar5 = puStack_c;
    if (puStack_c < param_1) {
      puVar5 = param_1;
    }
  }
  iVar4 = iVar9;
  if (iVar9 == 0) {
    iVar4 = 0x34;
  }
  puVar5 = (undefined4 *)FUN_0112c820(DAT_016e61a8,iVar4,0,puVar5,(int *)0x0);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = &PTR_pfnAPC_010829f0_014a7e44;
    puVar5[3] = puVar7[2];
    puVar5[4] = 0;
    uVar8 = (undefined1)iVar1;
    *(undefined1 *)((int)puVar5 + 0x2e) = uVar8;
    puVar5[1] = param_4;
    cVar2 = (*(code *)puVar7[1])(puVar5);
    if (cVar2 != '\0') {
      puVar5[2] = puVar5;
      puVar5[5] = puVar7[3];
      puVar5[6] = puVar7[5];
      puVar5[8] = iVar9;
      uVar10 = (int)puVar5 + iVar3 + 7 & 0xfffffff8;
      *(undefined1 *)((int)puVar5 + 0x32) = (undefined1)param_3;
      *(undefined2 *)(puVar5 + 0xb) = 0;
      puVar5[7] = 0;
      *(undefined1 *)((int)puVar5 + 0x2f) = 0;
      *(undefined1 *)(puVar5 + 0xc) = 0;
      *(undefined1 *)((int)puVar5 + 0x31) = 0;
      *(char *)((int)puVar5 + 0x33) = (char)param_2;
      puVar5[9] = uVar10 - (int)puVar5;
      if ((char)param_2 == '\0') {
LAB_01134190: ;
        iVar6 = 0;
        puVar7 = (undefined4 *)(puVar5[9] + (int)puVar5);
        if (*(char *)((int)puVar5 + 0x32) != '\0') {
          do {
            *puVar7 = 0;
            puVar7[3] = 0;
            iVar6 = iVar6 + 1;
            puVar7 = puVar7 + 5;
          } while (iVar6 < (int)(uint)*(byte *)((int)puVar5 + 0x32));
        }
        return puVar5;
      }
      FUN_01143420();
      puVar11 = (undefined4 *)(uVar10 + (param_3 - 1U) + iVar6 & ~(param_3 - 1U));
      puVar5[10] = (int)puVar11 - (int)puVar5 & 0xffff;
      iVar6 = FUN_0112c820(param_4,(uint)*(ushort *)(puVar7 + 6) * iVar1 * 4,"Decoder block storage"
                           ,0x80,(int *)0x0);
      puVar5[4] = iVar6;
      if (iVar6 != 0) {
        FUN_01143430(uVar8,2,*(undefined2 *)(puVar7 + 6),puVar11,iVar6,param_4);
        goto LAB_01134190;
      }
    }
    if ((code *)puVar5[3] != (code *)0x0) {
      (*(code *)puVar5[3])(puVar5);
    }
    if (puVar5[4] != 0) {
      FUN_0112c850(DAT_016e61a8,puVar5[4],(int *)0x0);
    }
    FUN_0112c850(DAT_016e61a8,puVar5,(int *)0x0);
  }
  return (undefined4 *)0x0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// SndMixer_SndMixer @ 0x011341c0 (SporeApp(V2).c:2104100)
#undef _DAT_016e6270
#undef _DAT_016e6274
#undef _DAT_016e6278
#undef _DAT_016e627c
#define _DAT_016e6270 (*(undefined4 *)GIMG(0x16e6270))
#define _DAT_016e6274 (*(undefined4 *)GIMG(0x16e6274))
#define _DAT_016e6278 (*(undefined4 *)GIMG(0x16e6278))
#define _DAT_016e627c (*(undefined4 *)GIMG(0x16e627c))
undefined4 * SndMixer_SndMixer(undefined4 *param_1)
{
  param_1[4] = 0;
  param_1[0x17] = 0;
  FUN_0112da90(param_1 + 0x18);
  _DAT_016e6270 = 0;
  _DAT_016e6274 = 0;
  _DAT_016e6278 = 0;
  _DAT_016e627c = 0;
  *param_1 = &DAT_016e6270;
  return param_1;
}
#undef _DAT_016e6270
#undef _DAT_016e6274
#undef _DAT_016e6278
#undef _DAT_016e627c

// rw_audio_core_CopyWithGainSseImplementation @ 0x01134200 (SporeApp(V2).c:2104116)
void rw_audio_core_CopyWithGainSseImplementation(float *param_1, float *param_2, double param_3_, int param_4)
{
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  pfVar1 = param_1 + param_4;
  do {
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    fVar4 = param_2[3];
    fVar5 = param_2[4];
    fVar6 = param_2[5];
    fVar7 = param_2[6];
    fVar8 = param_2[7];
    *param_1 = *param_2 * param_3;
    param_1[1] = fVar2 * param_3;
    param_1[2] = fVar3 * param_3;
    param_1[3] = fVar4 * param_3;
    param_1[4] = fVar5 * param_3;
    param_1[5] = fVar6 * param_3;
    param_1[6] = fVar7 * param_3;
    param_1[7] = fVar8 * param_3;
    fVar2 = param_2[9];
    fVar3 = param_2[10];
    fVar4 = param_2[0xb];
    fVar5 = param_2[0xc];
    fVar6 = param_2[0xd];
    fVar7 = param_2[0xe];
    fVar8 = param_2[0xf];
    param_1[8] = param_2[8] * param_3;
    param_1[9] = fVar2 * param_3;
    param_1[10] = fVar3 * param_3;
    param_1[0xb] = fVar4 * param_3;
    param_1[0xc] = fVar5 * param_3;
    param_1[0xd] = fVar6 * param_3;
    param_1[0xe] = fVar7 * param_3;
    param_1[0xf] = fVar8 * param_3;
    param_2 = param_2 + 0x10;
    param_1 = param_1 + 0x10;
  } while (param_1 != pfVar1);
  return;
}

// FUN_01134260 @ 0x01134260 (SporeApp(V2).c:2104168)
void FUN_01134260(float *param_1, float *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  float *pfVar1;
  int iVar2;
  
  if (((((uint)param_1 | (uint)param_2) & 0xf) == 0) && ((param_4 & 0xf) == 0)) {
    rw_audio_core_CopyWithGainSseImplementation(param_1,param_2,param_3,param_4);
    return;
  }
  pfVar1 = param_1 + param_4;
  if (param_1 < pfVar1) {
    iVar2 = (int)param_2 - (int)param_1;
    do {
      *param_1 = *(float *)(iVar2 + (int)param_1) * param_3;
      param_1 = param_1 + 1;
    } while (param_1 < pfVar1);
  }
  return;
}

// FUN_011342c0 @ 0x011342c0 (SporeApp(V2).c:2104191)
void FUN_011342c0(float *param_1, float *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  
  if (((((uint)param_1 | (uint)param_2) & 0xf) == 0) && ((param_4 & 0xf) == 0)) {
    pfVar1 = param_1 + param_4;
    do {
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      fVar4 = param_2[3];
      fVar5 = param_2[4];
      fVar6 = param_2[5];
      fVar7 = param_2[6];
      fVar8 = param_2[7];
      *param_1 = *param_2 * param_3 + *param_1;
      param_1[1] = fVar2 * param_3 + param_1[1];
      param_1[2] = fVar3 * param_3 + param_1[2];
      param_1[3] = fVar4 * param_3 + param_1[3];
      param_1[4] = fVar5 * param_3 + param_1[4];
      param_1[5] = fVar6 * param_3 + param_1[5];
      param_1[6] = fVar7 * param_3 + param_1[6];
      param_1[7] = fVar8 * param_3 + param_1[7];
      fVar2 = param_2[9];
      fVar3 = param_2[10];
      fVar4 = param_2[0xb];
      fVar5 = param_2[0xc];
      fVar6 = param_2[0xd];
      fVar7 = param_2[0xe];
      fVar8 = param_2[0xf];
      param_1[8] = param_2[8] * param_3 + param_1[8];
      param_1[9] = fVar2 * param_3 + param_1[9];
      param_1[10] = fVar3 * param_3 + param_1[10];
      param_1[0xb] = fVar4 * param_3 + param_1[0xb];
      param_1[0xc] = fVar5 * param_3 + param_1[0xc];
      param_1[0xd] = fVar6 * param_3 + param_1[0xd];
      param_1[0xe] = fVar7 * param_3 + param_1[0xe];
      param_1[0xf] = fVar8 * param_3 + param_1[0xf];
      param_2 = param_2 + 0x10;
      param_1 = param_1 + 0x10;
    } while (param_1 != pfVar1);
    return;
  }
  pfVar1 = param_1 + param_4;
  if (param_1 < pfVar1) {
    iVar9 = (int)param_2 - (int)param_1;
    do {
      *param_1 = *(float *)(iVar9 + (int)param_1) * param_3 + *param_1;
      param_1 = param_1 + 1;
    } while (param_1 < pfVar1);
  }
  return;
}

// FUN_01134370 @ 0x01134370 (SporeApp(V2).c:2104255)
undefined ** FUN_01134370(void)
{
  return &PTR_LAB_015ba67c;
}

// FUN_011343a0 @ 0x011343a0 (SporeApp(V2).c:2104263)
undefined ** FUN_011343a0(void)
{
  return &PTR_LAB_015ba69c;
}

// FUN_011346c0 @ 0x011346c0 (SporeApp(V2).c:2104271)
undefined ** FUN_011346c0(void)
{
  return &PTR_LAB_015ba6bc;
}

// FUN_011346d0 @ 0x011346d0 (SporeApp(V2).c:2104279)
undefined ** FUN_011346d0(void)
{
  return &PTR_LAB_015ba6dc;
}

// FUN_011346f0 @ 0x011346f0 (SporeApp(V2).c:2104287)
undefined ** FUN_011346f0(void)
{
  return &PTR_LAB_015ba6fc;
}

// FUN_01134710 @ 0x01134710 (SporeApp(V2).c:2104295)
undefined ** FUN_01134710(void)
{
  return &PTR_LAB_015ba71c;
}

// FUN_01134720 @ 0x01134720 (SporeApp(V2).c:2104303)
undefined ** FUN_01134720(void)
{
  return &PTR_LAB_015ba73c;
}

// FUN_01134730 @ 0x01134730 (SporeApp(V2).c:2104311)
undefined ** FUN_01134730(void)
{
  return &PTR_LAB_015ba75c;
}

// FUN_01134740 @ 0x01134740 (SporeApp(V2).c:2104319)
void FUN_01134740(int param_1, int param_2, undefined2 *param_3, int param_4, int param_5)
{
  int iVar1;
  undefined2 *puVar2;
  float *pfVar3;
  int iVar4;
  
  if (param_1 < param_2) {
    iVar1 = param_1;
    if (3 < param_2 - param_1) {
      iVar4 = ((param_2 - param_1) - 4U >> 2) + 1;
      pfVar3 = (float *)(param_4 + 8 + param_1 * 4);
      iVar1 = param_1 + iVar4 * 4;
      do {
        GHIDRA_PART(ushort, param_1, 0) = CONCAT11((char)*param_3,(char)((ushort)*param_3 >> 8));
        pfVar3[-2] = (float)(int)(short)param_1 * 3.0517578e-05;
        GHIDRA_PART(ushort, param_1, 0) = CONCAT11((char)param_3[param_5],(char)((ushort)param_3[param_5] >> 8));
        pfVar3[-1] = (float)(int)(short)param_1 * 3.0517578e-05;
        GHIDRA_PART(ushort, param_1, 0) =
             CONCAT11((char)param_3[param_5 * 2],(char)((ushort)param_3[param_5 * 2] >> 8));
        *pfVar3 = (float)(int)(short)param_1 * 3.0517578e-05;
        puVar2 = param_3 + param_5 * 3;
        param_3 = param_3 + param_5 * 4;
        GHIDRA_PART(ushort, param_1, 0) = CONCAT11((char)*puVar2,(char)((ushort)*puVar2 >> 8));
        pfVar3[1] = (float)(int)(short)param_1 * 3.0517578e-05;
        pfVar3 = pfVar3 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    for (; iVar1 < param_2; iVar1 = iVar1 + 1) {
      GHIDRA_PART(ushort, param_1, 0) = CONCAT11((char)*param_3,(char)((ushort)*param_3 >> 8));
      *(float *)(param_4 + iVar1 * 4) = (float)(int)(short)param_1 * 3.0517578e-05;
      param_3 = param_3 + param_5;
    }
  }
  return;
}

// FUN_01134880 @ 0x01134880 (SporeApp(V2).c:2104360)
void FUN_01134880(uint param_1, ushort *param_2, float *param_3, int param_4)
{
  ushort uVar9;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar10;
  uint uVar8;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  float *pfVar14;
  
  uVar8 = param_1;
  puVar12 = param_2;
  pfVar14 = param_3;
  for (uVar13 = param_1; 7 < (int)uVar13; uVar13 = uVar13 - 8) {
    uVar9 = (ushort)(uVar8 >> 0x10);
    puVar11 = puVar12 + param_4;
    uVar1 = (uint)(uVar9 >> 8) | ((uVar9 & 0xff) << 0x10) >> 8 | (*puVar12 & 0xff00) << 8 |
            (uint)*puVar12 << 0x18;
    uVar9 = (ushort)(uVar1 >> 0x10);
    puVar12 = puVar11 + param_4;
    uVar2 = (uint)(uVar9 >> 8) | ((uVar9 & 0xff) << 0x10) >> 8 | (*puVar11 & 0xff00) << 8 |
            (uint)*puVar11 << 0x18;
    uVar9 = (ushort)(uVar2 >> 0x10);
    puVar11 = puVar12 + param_4;
    uVar3 = (uint)(uVar9 >> 8) | ((uVar9 & 0xff) << 0x10) >> 8 | (*puVar12 & 0xff00) << 8 |
            (uint)*puVar12 << 0x18;
    uVar9 = (ushort)(uVar3 >> 0x10);
    puVar12 = puVar11 + param_4;
    uVar4 = (uint)(uVar9 >> 8) | ((uVar9 & 0xff) << 0x10) >> 8 | (*puVar11 & 0xff00) << 8 |
            (uint)*puVar11 << 0x18;
    uVar9 = (ushort)(uVar4 >> 0x10);
    puVar11 = puVar12 + param_4;
    uVar5 = (uint)(uVar9 >> 8) | ((uVar9 & 0xff) << 0x10) >> 8 | (*puVar12 & 0xff00) << 8 |
            (uint)*puVar12 << 0x18;
    uVar9 = (ushort)(uVar5 >> 0x10);
    puVar12 = puVar11 + param_4;
    uVar6 = (uint)(uVar9 >> 8) | ((uVar9 & 0xff) << 0x10) >> 8 | (*puVar11 & 0xff00) << 8 |
            (uint)*puVar11 << 0x18;
    uVar9 = (ushort)(uVar6 >> 0x10);
    uVar7 = (uint)(uVar9 >> 8) | ((uVar9 & 0xff) << 0x10) >> 8 | (*puVar12 & 0xff00) << 8 |
            (uint)*puVar12 << 0x18;
    uVar9 = puVar12[param_4];
    uVar10 = (ushort)(uVar7 >> 0x10);
    puVar12 = puVar12 + param_4 + param_4;
    uVar8 = (uint)(uVar10 >> 8) | ((uVar10 & 0xff) << 0x10) >> 8 | (uVar9 & 0xff00) << 8 |
            (uint)uVar9 << 0x18;
    *pfVar14 = (float)((int)uVar1 >> 0x10) * 3.0517578e-05;
    pfVar14[1] = (float)((int)uVar2 >> 0x10) * 3.0517578e-05;
    pfVar14[2] = (float)((int)uVar3 >> 0x10) * 3.0517578e-05;
    pfVar14[3] = (float)((int)uVar4 >> 0x10) * 3.0517578e-05;
    pfVar14[4] = (float)((int)uVar5 >> 0x10) * 3.0517578e-05;
    pfVar14[5] = (float)((int)uVar6 >> 0x10) * 3.0517578e-05;
    pfVar14[6] = (float)((int)uVar7 >> 0x10) * 3.0517578e-05;
    pfVar14[7] = (float)((int)uVar8 >> 0x10) * 3.0517578e-05;
    pfVar14 = pfVar14 + 8;
  }
  FUN_01134740(param_1 - uVar13,param_1,param_2 + (param_1 - uVar13) * param_4,(int)param_3,param_4)
  ;
  return;
}

// FUN_011349a0 @ 0x011349a0 (SporeApp(V2).c:2104431)
void FUN_011349a0(int param_1, int param_2, uint param_3)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x38) < 1) {
    puVar2 = (undefined4 *)
             (*(int *)(param_1 + 0x24) + (uint)*(byte *)(param_1 + 0x30) * 0x14 + param_1);
    if (puVar2[3] == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + '\x01';
      if (*(byte *)(param_1 + 0x32) <= *(byte *)(param_1 + 0x30)) {
        *(undefined1 *)(param_1 + 0x30) = 0;
      }
    }
    if (*(char *)(puVar2 + 4) == '\0') {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = *puVar2;
    iVar1 = puVar2[3];
    *(int *)(param_1 + 0x38) = iVar1;
    if (puVar2[2] != 0) {
      *(int *)(param_1 + 0x38) = iVar1 - puVar2[2];
      *(int *)(param_1 + 0x34) =
           *(int *)(param_1 + 0x34) + (uint)*(byte *)(param_1 + 0x2e) * puVar2[2] * 2;
    }
  }
  if (*(char *)(param_1 + 0x2e) != '\0') {
    uVar3 = 0;
    do {
      FUN_01134880(param_3,(ushort *)(*(int *)(param_1 + 0x34) + uVar3 * 2),
                   (float *)(*(int *)(param_2 + 4) + *(ushort *)(param_2 + 0xe) * uVar3 * 4),
                   (uint)*(byte *)(param_1 + 0x2e));
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(byte *)(param_1 + 0x2e));
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - param_3;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + *(byte *)(param_1 + 0x2e) * param_3 * 2;
  return;
}

// rw_audio_core_Layer3Dec_GetSize @ 0x01134a60 (SporeApp(V2).c:2104479)
uint rw_audio_core_Layer3Dec_GetSize(void *this, int param_1)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x30);
  while (iVar3 < param_1) {
    bVar1 = **(byte **)((int)this + 0x20);
    iVar3 = *(int *)((int)this + 0x30) + 8;
    *(byte **)((int)this + 0x20) = *(byte **)((int)this + 0x20) + 1;
    *(uint *)((int)this + 0x2c) =
         *(uint *)((int)this + 0x2c) |
         (uint)bVar1 << (0x18U - (char)*(int *)((int)this + 0x30) & 0x1f);
    *(int *)((int)this + 0x30) = iVar3;
  }
  uVar2 = *(uint *)((int)this + 0x2c);
  *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) - param_1;
  *(uint *)((int)this + 0x2c) = uVar2 << ((byte)param_1 & 0x1f);
  return uVar2 >> (0x20 - (byte)param_1 & 0x1f);
}

// FUN_01134ad0 @ 0x01134ad0 (SporeApp(V2).c:2104504)
undefined ** FUN_01134ad0(void)
{
  return &PTR_LAB_015ba77c;
}

// FUN_01134af0 @ 0x01134af0 (SporeApp(V2).c:2104512)
uint FUN_01134af0(void *this, uint param_1)
{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_1 != 0) {
    while( true ) {
      if (*(int *)((int)this + 8) == 0) {
        *(uint *)((int)this + 0xc) =
             (uint)*(byte *)((*(uint *)((int)this + 4) & 0x7ff) + 0x10 + (int)this) << 0x18;
        *(uint *)((int)this + 4) = *(uint *)((int)this + 4) + 1;
        *(undefined4 *)((int)this + 8) = 8;
      }
      uVar1 = *(uint *)((int)this + 8);
      if (param_1 < uVar1) break;
      *(undefined4 *)((int)this + 8) = 0;
      uVar3 = uVar3 << ((byte)uVar1 & 0x1f) |
              *(uint *)((int)this + 0xc) >> (0x20 - (byte)uVar1 & 0x1f);
      param_1 = param_1 - uVar1;
      if (param_1 == 0) {
        return uVar3;
      }
    }
    uVar1 = *(uint *)((int)this + 0xc);
    bVar2 = (byte)param_1;
    *(uint *)((int)this + 0xc) = uVar1 << (bVar2 & 0x1f);
    uVar3 = uVar1 >> (0x20 - bVar2 & 0x1f) | uVar3 << (bVar2 & 0x1f);
    *(int *)((int)this + 8) = *(int *)((int)this + 8) - param_1;
  }
  return uVar3;
}

// FUN_01134b70 @ 0x01134b70 (SporeApp(V2).c:2104549) [code_label]
undefined4 FUN_01134b70(int param_1)
{
  void *pvVar1;
  uint uVar2;
  ushort *puVar3;
  char cVar4;
  byte bVar5;
  undefined1 *puVar6;
  int iVar7;
  ushort *local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x6f) == '\0') {
    pvVar1 = (void *)(param_1 + 0x34);
    uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,9);
    **(uint **)(param_1 + 0x184) = uVar2;
    if (*(char *)(param_1 + 0x4c) == '\x01') {
      iVar7 = 5;
    }
    else {
      iVar7 = 3;
    }
    rw_audio_core_Layer3Dec_GetSize(pvVar1,iVar7);
    iVar7 = 0;
    if (*(char *)(param_1 + 0x4c) != '\0') {
      do {
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,1);
        *(char *)(*(int *)(param_1 + 0x184) + 4 + iVar7 * 4) = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,1);
        *(char *)(*(int *)(param_1 + 0x184) + 5 + iVar7 * 4) = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,1);
        *(char *)(*(int *)(param_1 + 0x184) + 6 + iVar7 * 4) = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,1);
        *(char *)(*(int *)(param_1 + 0x184) + 7 + iVar7 * 4) = (char)uVar2;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x4c));
    }
    local_10 = (ushort *)(param_1 + 0x188);
    local_8 = 0;
    do {
      local_c = 0;
      puVar3 = local_10;
      if (*(char *)(param_1 + 0x4c) != '\0') {
        do {
          iVar7 = *(int *)(param_1 + 100);
          while (iVar7 < 0xc) {
            bVar5 = **(byte **)(param_1 + 0x54);
            iVar7 = *(int *)(param_1 + 100) + 8;
            *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
            *(uint *)(param_1 + 0x60) =
                 *(uint *)(param_1 + 0x60) |
                 (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
            *(int *)(param_1 + 100) = iVar7;
          }
          iVar7 = *(int *)(param_1 + 0x60);
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -0xc;
          *(int *)(param_1 + 0x60) = iVar7 << 0xc;
          *puVar3 = (ushort)((uint)iVar7 >> 0x14);
          iVar7 = *(int *)(param_1 + 100);
          while (iVar7 < 9) {
            bVar5 = **(byte **)(param_1 + 0x54);
            iVar7 = *(int *)(param_1 + 100) + 8;
            *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
            *(uint *)(param_1 + 0x60) =
                 *(uint *)(param_1 + 0x60) |
                 (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
            *(int *)(param_1 + 100) = iVar7;
          }
          iVar7 = *(int *)(param_1 + 0x60);
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -9;
          *(int *)(param_1 + 0x60) = iVar7 << 9;
          puVar3[1] = (ushort)((uint)iVar7 >> 0x17);
          iVar7 = *(int *)(param_1 + 100);
          while (iVar7 < 8) {
            bVar5 = **(byte **)(param_1 + 0x54);
            iVar7 = *(int *)(param_1 + 100) + 8;
            *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
            *(uint *)(param_1 + 0x60) =
                 *(uint *)(param_1 + 0x60) |
                 (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
            *(int *)(param_1 + 100) = iVar7;
          }
          iVar7 = *(int *)(param_1 + 0x60);
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -8;
          *(int *)(param_1 + 0x60) = iVar7 << 8;
          *(char *)(puVar3 + 3) = (char)((uint)iVar7 >> 0x18);
          iVar7 = *(int *)(param_1 + 100);
          while (iVar7 < 4) {
            bVar5 = **(byte **)(param_1 + 0x54);
            iVar7 = *(int *)(param_1 + 100) + 8;
            *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
            *(uint *)(param_1 + 0x60) =
                 *(uint *)(param_1 + 0x60) |
                 (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
            *(int *)(param_1 + 100) = iVar7;
          }
          iVar7 = *(int *)(param_1 + 0x60);
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -4;
          *(int *)(param_1 + 0x60) = iVar7 << 4;
          puVar3[2] = (ushort)((uint)iVar7 >> 0x1c);
          iVar7 = *(int *)(param_1 + 100);
          while (iVar7 < 1) {
            bVar5 = **(byte **)(param_1 + 0x54);
            iVar7 = *(int *)(param_1 + 100) + 8;
            *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
            *(uint *)(param_1 + 0x60) =
                 *(uint *)(param_1 + 0x60) |
                 (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
            *(int *)(param_1 + 100) = iVar7;
          }
          iVar7 = *(int *)(param_1 + 0x60);
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
          *(int *)(param_1 + 0x60) = iVar7 * 2;
          cVar4 = -(char)(iVar7 >> 0x1f);
          *(char *)((int)puVar3 + 7) = cVar4;
          if (cVar4 == '\0') {
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 5) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            iVar7 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -5;
            *(int *)(param_1 + 0x60) = iVar7 << 5;
            *(byte *)(puVar3 + 6) = (byte)((uint)iVar7 >> 0x1b);
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 5) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            iVar7 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -5;
            *(int *)(param_1 + 0x60) = iVar7 << 5;
            *(byte *)((int)puVar3 + 0xd) = (byte)((uint)iVar7 >> 0x1b);
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 5) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            iVar7 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -5;
            *(int *)(param_1 + 0x60) = iVar7 << 5;
            *(byte *)(puVar3 + 7) = (byte)((uint)iVar7 >> 0x1b);
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 4) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            iVar7 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -4;
            *(int *)(param_1 + 0x60) = iVar7 << 4;
            *(byte *)(puVar3 + 5) = (byte)((uint)iVar7 >> 0x1c);
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 3) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            bVar5 = (byte)((uint)*(int *)(param_1 + 0x60) >> 0x1d);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -3;
            *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) * 8;
            *(undefined1 *)(puVar3 + 4) = 0;
            *(undefined1 *)((int)puVar3 + 9) = 0;
          }
          else {
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 2) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            iVar7 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -2;
            *(int *)(param_1 + 0x60) = iVar7 * 4;
            *(byte *)(puVar3 + 4) = (byte)((uint)iVar7 >> 0x1e);
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 1) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            iVar7 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
            *(int *)(param_1 + 0x60) = iVar7 * 2;
            *(byte *)((int)puVar3 + 9) = (byte)((uint)iVar7 >> 0x1f);
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 5) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            iVar7 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -5;
            *(int *)(param_1 + 0x60) = iVar7 << 5;
            *(byte *)(puVar3 + 6) = (byte)((uint)iVar7 >> 0x1b);
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 5) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            iVar7 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -5;
            *(int *)(param_1 + 0x60) = iVar7 << 5;
            *(byte *)((int)puVar3 + 0xd) = (byte)((uint)iVar7 >> 0x1b);
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 3) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            iVar7 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -3;
            *(int *)(param_1 + 0x60) = iVar7 * 8;
            *(byte *)(puVar3 + 8) = (byte)((uint)iVar7 >> 0x1d);
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 3) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            iVar7 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -3;
            *(int *)(param_1 + 0x60) = iVar7 * 8;
            *(byte *)((int)puVar3 + 0x11) = (byte)((uint)iVar7 >> 0x1d);
            iVar7 = *(int *)(param_1 + 100);
            while (iVar7 < 3) {
              bVar5 = **(byte **)(param_1 + 0x54);
              iVar7 = *(int *)(param_1 + 100) + 8;
              *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
              *(uint *)(param_1 + 0x60) =
                   *(uint *)(param_1 + 0x60) |
                   (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
              *(int *)(param_1 + 100) = iVar7;
            }
            iVar7 = *(int *)(param_1 + 0x60);
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -3;
            *(int *)(param_1 + 0x60) = iVar7 * 8;
            *(byte *)(puVar3 + 9) = (byte)((uint)iVar7 >> 0x1d);
            if ((char)puVar3[4] == '\0') return (uint)puVar3 & 0xffffff00;
            if (((char)puVar3[4] == '\x02') && (*(char *)((int)puVar3 + 9) == '\0')) {
              *(undefined1 *)(puVar3 + 5) = 8;
              bVar5 = 0x14 - (char)puVar3[5];
            }
            else {
              *(undefined1 *)(puVar3 + 5) = 7;
              bVar5 = 0x14 - (char)puVar3[5];
            }
          }
          *(byte *)((int)puVar3 + 0xb) = bVar5;
          iVar7 = *(int *)(param_1 + 100);
          while (iVar7 < 1) {
            bVar5 = **(byte **)(param_1 + 0x54);
            iVar7 = *(int *)(param_1 + 100) + 8;
            *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
            *(uint *)(param_1 + 0x60) =
                 *(uint *)(param_1 + 0x60) |
                 (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
            *(int *)(param_1 + 100) = iVar7;
          }
          iVar7 = *(int *)(param_1 + 0x60);
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
          *(int *)(param_1 + 0x60) = iVar7 * 2;
          *(byte *)((int)puVar3 + 0x13) = (byte)((uint)iVar7 >> 0x1f);
          iVar7 = *(int *)(param_1 + 100);
          while (iVar7 < 1) {
            bVar5 = **(byte **)(param_1 + 0x54);
            iVar7 = *(int *)(param_1 + 100) + 8;
            *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
            *(uint *)(param_1 + 0x60) =
                 *(uint *)(param_1 + 0x60) |
                 (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
            *(int *)(param_1 + 100) = iVar7;
          }
          uVar2 = *(uint *)(param_1 + 0x60);
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
          *(uint *)(param_1 + 0x60) = uVar2 * 2;
          *(uint *)(puVar3 + 10) = uVar2 >> 0x1f;
          iVar7 = *(int *)(param_1 + 100);
          while (iVar7 < 1) {
            bVar5 = **(byte **)(param_1 + 0x54);
            iVar7 = *(int *)(param_1 + 100) + 8;
            *(byte **)(param_1 + 0x54) = *(byte **)(param_1 + 0x54) + 1;
            *(uint *)(param_1 + 0x60) =
                 *(uint *)(param_1 + 0x60) |
                 (uint)bVar5 << (0x18U - (char)*(int *)(param_1 + 100) & 0x1f);
            *(int *)(param_1 + 100) = iVar7;
          }
          iVar7 = *(int *)(param_1 + 0x60);
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
          *(int *)(param_1 + 0x60) = iVar7 * 2;
          *(byte *)((int)puVar3 + 0xf) = (byte)((uint)iVar7 >> 0x1f);
          local_c = local_c + 1;
          puVar3 = puVar3 + 0x18;
        } while (local_c < (int)(uint)*(byte *)(param_1 + 0x4c));
      }
      local_10 = local_10 + 0xc;
      local_8 = local_8 + 1;
      if (1 < local_8) {
        return CONCAT31((int3)((uint)local_8 >> 8),1);
      }
    } while( true );
  }
  pvVar1 = (void *)(param_1 + 0x34);
  uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,8);
  **(uint **)(param_1 + 0x184) = uVar2;
  if (*(char *)(param_1 + 0x4c) == '\x01') {
    iVar7 = 1;
  }
  else {
    iVar7 = 2;
  }
  uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,iVar7);
  iVar7 = 0;
  if (*(char *)(param_1 + 0x4c) != '\0') {
    puVar6 = (undefined1 *)(param_1 + 0x18e);
    do {
      uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,0xc);
      *(short *)(puVar6 + -6) = (short)uVar2;
      uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,9);
      *(short *)(puVar6 + -4) = (short)uVar2;
      uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,8);
      *puVar6 = (char)uVar2;
      uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,9);
      *(short *)(puVar6 + -2) = (short)uVar2;
      uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,1);
      puVar6[1] = (char)uVar2;
      if ((char)uVar2 == '\0') {
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,5);
        puVar6[6] = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,5);
        puVar6[7] = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,5);
        puVar6[8] = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,4);
        puVar6[4] = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,3);
        puVar6[5] = (char)uVar2;
        puVar6[2] = 0;
        puVar6[3] = 0;
      }
      else {
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,2);
        puVar6[2] = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,1);
        puVar6[3] = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,5);
        puVar6[6] = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,5);
        puVar6[7] = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,3);
        puVar6[10] = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,3);
        puVar6[0xb] = (char)uVar2;
        uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,3);
        puVar6[0xc] = (char)uVar2;
        cVar4 = puVar6[2];
        puVar3 = (ushort *)CONCAT31((int3)(uVar2 >> 8),cVar4);
        if (cVar4 == '\0') {
          return (uint)puVar3 & 0xffffff00;
        }
        if ((cVar4 == '\x02') && (puVar6[3] == '\0')) {
          puVar6[4] = 8;
        }
        else {
          puVar6[4] = 7;
          puVar6[5] = 0xd;
        }
      }
      uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,1);
      *(uint *)(puVar6 + 0xe) = uVar2;
      uVar2 = rw_audio_core_Layer3Dec_GetSize(pvVar1,1);
      puVar6[9] = (char)uVar2;
      uVar2 = (uint)*(byte *)(param_1 + 0x4c);
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 0x30;
    } while (iVar7 < (int)uVar2);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_01135350 @ 0x01135350 (SporeApp(V2).c:2104983)
void FUN_01135350(void *this, int param_1, undefined2 *param_2)
{
  void *pvVar1;
  ushort uVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  uint uVar9;
  int local_4;
  
  iVar5 = (int)(param_2 + param_1) * 0x18;
  uVar2 = *(ushort *)((int)this + iVar5 + 0x18c);
  uVar6 = (uint)(char)(&DAT_014cb334)[uVar2];
  uVar9 = (uint)(char)(&DAT_014cb344)[uVar2];
  puVar3 = (undefined2 *)(param_1 * 0x7c + 0x1e8 + (int)this);
  if ((*(char *)((int)this + iVar5 + 399) != '\0') && (*(char *)((int)this + iVar5 + 400) == '\x02')
     ) {
    if (*(char *)((int)this + iVar5 + 0x191) != '\0') {
      iVar7 = 0;
      pvVar1 = (void *)((int)this + 10000);
      do {
        uVar6 = FUN_01134af0(pvVar1,(int)(char)(&DAT_014cb334)
                                               [*(ushort *)((int)this + iVar5 + 0x18c)]);
        puVar3[iVar7] = (short)uVar6;
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
      param_2 = puVar3 + 0x1a;
      local_4 = 3;
      do {
        param_1 = 3;
        puVar8 = param_2;
        do {
          uVar6 = FUN_01134af0(pvVar1,(int)(char)(&DAT_014cb334)
                                                 [*(ushort *)((int)this + iVar5 + 0x18c)]);
          *puVar8 = (short)uVar6;
          puVar8 = puVar8 + 0xd;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
        param_2 = param_2 + 1;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
      param_2 = puVar3 + 0x1d;
      local_4 = 6;
      do {
        param_1 = 3;
        puVar8 = param_2;
        do {
          uVar6 = FUN_01134af0(pvVar1,(int)(char)(&DAT_014cb344)
                                                 [*(ushort *)((int)this + iVar5 + 0x18c)]);
          *puVar8 = (short)uVar6;
          puVar8 = puVar8 + 0xd;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
        param_2 = param_2 + 1;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
      puVar3 = puVar3 + 0x23;
      iVar5 = 3;
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 0xd;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
    pvVar1 = (void *)((int)this + 10000);
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x17] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x24] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x31] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x18] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x25] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x32] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x19] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x26] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x33] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x1a] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x27] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x34] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x1b] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x28] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x35] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x1c] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x29] = (short)uVar4;
    uVar6 = FUN_01134af0(pvVar1,uVar6);
    puVar3[0x36] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x1d] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x2a] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x37] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x1e] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x2b] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x38] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x1f] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x2c] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x39] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x20] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x2d] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x3a] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x21] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x2e] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x3b] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x22] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x2f] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x3c] = (short)uVar6;
    puVar3[0x23] = 0;
    puVar3[0x30] = 0;
    puVar3[0x3d] = 0;
    return;
  }
  if ((*(char *)(*(int *)((int)this + 0x184) + 4 + param_1 * 4) == '\0') ||
     (param_2 == (undefined2 *)0x0)) {
    pvVar1 = (void *)((int)this + 10000);
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    *puVar3 = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[1] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[2] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[3] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[4] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[5] = (short)uVar4;
  }
  if ((*(char *)(*(int *)((int)this + 0x184) + 5 + param_1 * 4) == '\0') ||
     (param_2 == (undefined2 *)0x0)) {
    pvVar1 = (void *)((int)this + 10000);
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[6] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[7] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[8] = (short)uVar4;
    uVar4 = FUN_01134af0(pvVar1,uVar6);
    puVar3[9] = (short)uVar4;
    uVar6 = FUN_01134af0(pvVar1,uVar6);
    puVar3[10] = (short)uVar6;
  }
  if ((*(char *)(*(int *)((int)this + 0x184) + 6 + param_1 * 4) == '\0') ||
     (param_2 == (undefined2 *)0x0)) {
    pvVar1 = (void *)((int)this + 10000);
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0xb] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0xc] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0xd] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0xe] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0xf] = (short)uVar6;
  }
  if ((*(char *)(*(int *)((int)this + 0x184) + 7 + param_1 * 4) == '\0') ||
     (param_2 == (undefined2 *)0x0)) {
    pvVar1 = (void *)((int)this + 10000);
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x10] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x11] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x12] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x13] = (short)uVar6;
    uVar6 = FUN_01134af0(pvVar1,uVar9);
    puVar3[0x14] = (short)uVar6;
  }
  puVar3[0x15] = 0;
  puVar3[0x16] = 0;
  return;
}

// FUN_011357f0 @ 0x011357f0 (SporeApp(V2).c:2105195) [code_label, frame]
void FUN_011357f0(void *this, int param_1, uint param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01135910();
  extern uint LAB_011359b8();
  char cVar1;
  char cVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  uint uVar5;
  
  cVar1 = *(char *)((int)this + 0x78);
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  iVar6 = param_2 + param_1 * 2;
  uVar3 = *(ushort *)((int)this + iVar6 * 0x18 + 0x18c);
  uVar8 = (uint)uVar3;
  iVar6 = iVar6 * 0x18;
  uVar7 = 0;
  iVar9 = 0;
  local_10[0] = 0;
  if (*(char *)((int)this + iVar6 + 400) == '\x02') {
    cVar2 = *(char *)((int)this + iVar6 + 0x191);
    if (cVar2 == '\0') {
      param_2 = 1;
    }
    else {
      param_2 = (cVar2 != '\x01') - 1 & 2;
    }
  }
  else {
    param_2 = 0;
  }
  if (((cVar1 != '\x01') && (cVar1 != '\x03')) || (param_1 != 1)) {
    if (uVar8 < 400) {
      local_10[0] = (uVar3 >> 4) / 5;
      local_10[1] = (uint)(uVar3 >> 4) % 5;
      *(undefined1 *)((int)this + iVar6 + 0x19b) = 0;
      local_10[2] = uVar3 >> 2 & 3;
      local_10[3] = uVar8 & 3;
      iVar9 = 0;
    }
    else {
      if (uVar8 < 500) {
        local_10[1] = uVar8 - 400 >> 2;
        local_10[0] = local_10[1] / 5;
        local_10[1] = local_10[1] % 5;
        *(undefined1 *)((int)this + iVar6 + 0x19b) = 0;
        iVar9 = 1;
        local_10[2] = uVar8 & 3;
      }
      else {
        if (0x1ff < uVar8) goto LAB_01135910;
        local_10[0] = (uVar8 - 500) / 3;
        local_10[1] = (uVar8 - 500) % 3;
        local_10[2] = 0;
        *(undefined1 *)((int)this + iVar6 + 0x19b) = 1;
        iVar9 = 2;
      }
      local_10[3] = 0;
    }
  }
LAB_01135910: ;
  if (((cVar1 == '\x01') || (cVar1 == '\x03')) && (param_1 == 1)) {
    uVar8 = (uint)(uVar3 >> 1);
    if (uVar8 < 0xb4) {
      local_10[0] = uVar8 / 0x24;
      local_10[1] = (uVar8 % 0x24) / 6;
      local_10[2] = (uVar8 % 0x24) % 6;
      iVar9 = 3;
    }
    else if (uVar8 < 0xf4) {
      local_10[0] = uVar8 + 0xc >> 4 & 3;
      local_10[1] = uVar8 - 4 >> 2 & 3;
      local_10[2] = uVar8 & 3;
      iVar9 = 4;
    }
    else {
      if (0xfe < uVar8) goto LAB_011359b8;
      local_10[0] = (uVar8 - 0xf4) / 3;
      local_10[1] = (uVar8 - 0xf4) % 3;
      local_10[2] = 0;
      iVar9 = 5;
    }
    local_10[3] = 0;
    *(undefined1 *)((int)this + iVar6 + 0x19b) = 0;
  }
LAB_011359b8: ;
  memset(param_3,0,0x2d);
  iVar9 = param_2 + iVar9 * 3;
  iVar6 = 0;
  do {
    uVar8 = 0;
    if ((&DAT_014cb358)[uVar7 + iVar9 * 4] != '\0') {
      do {
        uVar4 = 0;
        if (local_10[uVar7] != 0) {
          uVar5 = FUN_01134af0((void *)((int)this + 10000),local_10[uVar7]);
          uVar4 = (undefined1)uVar5;
        }
        *(undefined1 *)(iVar6 + (int)param_3) = uVar4;
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 1;
      } while (uVar8 < (byte)(&DAT_014cb358)[uVar7 + iVar9 * 4]);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  return;
}
#undef local_10

// FUN_01135a30 @ 0x01135a30 (SporeApp(V2).c:2105311) [frame]
void FUN_01135a30(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  byte *pbVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
#define local_38 GHIDRA_FARR(byte, [56], 0x38)
  
  iVar5 = (param_2 + param_1 * 2) * 0x18;
  puVar2 = (ushort *)(param_1 * 0x7c + 0x1e8 + (int)this);
  FUN_011357f0(this,param_1,param_2,local_38);
  if ((*(char *)((int)this + iVar5 + 399) != '\0') && (*(char *)((int)this + iVar5 + 400) == '\x02')
     ) {
    if (*(char *)((int)this + iVar5 + 0x191) != '\0') {
      *puVar2 = (ushort)local_38[0];
      puVar2[1] = (ushort)local_38[1];
      puVar2[2] = (ushort)local_38[2];
      puVar2[3] = (ushort)local_38[3];
      puVar2[4] = (ushort)local_38[4];
      puVar2[5] = (ushort)local_38[5];
      puVar2[6] = (ushort)local_38[6];
      puVar2[7] = (ushort)local_38[7];
      pbVar1 = local_38 + 9;
      puVar4 = puVar2 + 0x27;
      iVar5 = 9;
      do {
        puVar4[-0xd] = (ushort)pbVar1[-1];
        *puVar4 = (ushort)*pbVar1;
        puVar4[0xd] = (ushort)pbVar1[1];
        pbVar1 = pbVar1 + 3;
        puVar4 = puVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      puVar2 = puVar2 + 0x23;
      iVar5 = 3;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 0xd;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
    pbVar1 = local_38 + 1;
    puVar4 = puVar2 + 0x24;
    iVar5 = 0xc;
    do {
      puVar4[-0xd] = (ushort)pbVar1[-1];
      *puVar4 = (ushort)*pbVar1;
      puVar4[0xd] = (ushort)pbVar1[1];
      pbVar1 = pbVar1 + 3;
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar2 = puVar2 + 0x23;
    iVar5 = 3;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 0xd;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  }
  uVar3 = 0;
  do {
    puVar2[uVar3] = (ushort)local_38[uVar3];
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x15);
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  return;
}
#undef local_38

// rw_audio_core_Layer3Dec_Decode @ 0x01135ba0 (SporeApp(V2).c:2105387) [code_label, frame]
void rw_audio_core_Layer3Dec_Decode(void *this, int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x140);
  extern uint LAB_01135d74();
  extern uint LAB_011360c4();
  uint *puVar1;
  byte *pbVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  uint uVar15;
  void *this_00;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(float *, 0x138)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define asStack_110 GHIDRA_FARR(short, [32], 0x110)
#define local_d0 GHIDRA_FARR(float, [32], 0xd0)
#define local_50 GHIDRA_FARR(short, [38], 0x50)
  
  iVar12 = param_2 + param_1 * 2;
  iVar7 = (uint)*(ushort *)((int)this + iVar12 * 0x18 + 0x188) + param_4;
  iVar12 = iVar12 * 0x18;
  uVar15 = 0;
  if ((*(char *)((int)this + iVar12 + 399) == '\0') ||
     (*(char *)((int)this + iVar12 + 400) != '\x02')) {
    uVar8 = (uint)*(byte *)((int)this + iVar12 + 0x192);
    iVar10 = (uint)*(byte *)((int)this + 0x70) * 0x1e;
    local_118 = (int)*(short *)(&DAT_014cb4d2 + (uVar8 + iVar10) * 2);
    local_134 = (int)*(short *)(&DAT_014cb4d4 +
                               (*(byte *)((int)this + iVar12 + 0x193) + uVar8 + iVar10) * 2);
  }
  else {
    local_118 = 0x24;
    local_134 = 0x240;
  }
  uVar8 = (uint)*(ushort *)((int)this + iVar12 + 0x18a);
  fVar20 = 0.0;
  fVar18 = *(float *)(&DAT_014cc17c + (uint)*(byte *)((int)this + iVar12 + 0x18e) * -4);
  fVar16 = -fVar18;
  sVar5 = 0;
  local_120 = 0;
  fVar17 = fVar16;
  fVar19 = fVar18;
  if (uVar8 != 0) {
    do {
      if (local_120 < local_118) {
        uVar9 = (uint)*(byte *)((int)this + iVar12 + 0x194);
      }
      else if (local_120 < local_134) {
        uVar9 = (uint)*(byte *)((int)this + iVar12 + 0x195);
      }
      else {
        uVar9 = (uint)*(byte *)((int)this + iVar12 + 0x196);
      }
      uVar13 = (uint)(byte)(&DAT_014cbcc0)[uVar9];
      psVar14 = *(short **)((int)this + uVar9 * 8 + 0x88);
      if (psVar14 == (short *)0x0) {
        local_138 = (float *)(param_3 + sVar5 * 4);
        *local_138 = fVar20;
LAB_011360c4: ;
        local_138[1] = fVar20;
      }
      else {
        sVar3 = *psVar14;
        while (local_13c = (uint)sVar3, (int)local_13c < 0) {
          psVar14 = psVar14 + 1;
          if (*(int *)((int)this + 0x2718) == 0) {
            *(uint *)((int)this + 0x271c) =
                 (uint)*(byte *)((*(uint *)((int)this + 0x2714) & 0x7ff) + 0x2720 + (int)this) <<
                 0x18;
            *(uint *)((int)this + 0x2714) = *(uint *)((int)this + 0x2714) + 1;
            *(undefined4 *)((int)this + 0x2718) = 8;
          }
          iVar10 = *(int *)((int)this + 0x271c);
          *(int *)((int)this + 0x2718) = *(int *)((int)this + 0x2718) + -1;
          *(int *)((int)this + 0x271c) = iVar10 * 2;
          if (iVar10 < 0) {
            psVar14 = psVar14 + -local_13c;
          }
          sVar3 = *psVar14;
        }
        iVar10 = (int)local_13c >> 4;
        local_13c = local_13c & 0xf;
        uVar9 = uVar15;
        if (iVar10 == 0xf) {
          if (uVar13 != 0) {
            uVar11 = FUN_01134af0((void *)((int)this + 10000),uVar13);
            iVar10 = uVar11 + 0xf;
            goto LAB_01135d6c;
          }
LAB_01135d74: ;
          if (*(int *)((int)this + 0x2718) == 0) {
            *(uint *)((int)this + 0x271c) =
                 (uint)*(byte *)((*(uint *)((int)this + 0x2714) & 0x7ff) + 0x2720 + (int)this) <<
                 0x18;
            *(uint *)((int)this + 0x2714) = *(uint *)((int)this + 0x2714) + 1;
            *(undefined4 *)((int)this + 0x2718) = 8;
          }
          iVar4 = *(int *)((int)this + 0x271c);
          *(int *)((int)this + 0x2718) = *(int *)((int)this + 0x2718) + -1;
          *(int *)((int)this + 0x271c) = iVar4 * 2;
          local_138 = (float *)(param_3 + sVar5 * 4);
          if (iVar4 < 0) {
            *local_138 = fVar17;
          }
          else {
            *local_138 = fVar19;
          }
          if (iVar10 < 0x20) {
            *local_138 = *(float *)(&DAT_014cb450 + iVar10 * 4) * *local_138;
          }
          else {
            asStack_110[uVar15] = sVar5;
            local_50[uVar15] = (short)iVar10;
            uVar9 = uVar15 + 1;
            if (0x1f < (int)uVar9) {
              FUN_01143e70(uVar9,local_50,local_d0);
              iVar10 = 0;
              if (3 < (int)uVar9) {
                do {
                  *(float *)(param_3 + asStack_110[iVar10] * 4) =
                       local_d0[iVar10] * *(float *)(param_3 + asStack_110[iVar10] * 4);
                  *(float *)(param_3 + asStack_110[iVar10 + 1] * 4) =
                       local_d0[iVar10 + 1] * *(float *)(param_3 + asStack_110[iVar10 + 1] * 4);
                  *(float *)(param_3 + asStack_110[iVar10 + 2] * 4) =
                       local_d0[iVar10 + 2] * *(float *)(param_3 + asStack_110[iVar10 + 2] * 4);
                  iVar4 = iVar10 + 3;
                  iVar6 = iVar10 + 3;
                  iVar10 = iVar10 + 4;
                  *(float *)(param_3 + asStack_110[iVar4] * 4) =
                       local_d0[iVar6] * *(float *)(param_3 + asStack_110[iVar4] * 4);
                } while (iVar10 < (int)(uVar15 - 2));
              }
              for (; iVar10 < (int)uVar9; iVar10 = iVar10 + 1) {
                *(float *)(param_3 + asStack_110[iVar10] * 4) =
                     local_d0[iVar10] * *(float *)(param_3 + asStack_110[iVar10] * 4);
              }
              fVar20 = 0.0;
              uVar9 = 0;
              fVar17 = fVar16;
              fVar19 = fVar18;
            }
          }
        }
        else {
LAB_01135d6c: ;
          if (iVar10 != 0) goto LAB_01135d74;
          local_138 = (float *)(param_3 + sVar5 * 4);
          *local_138 = fVar20;
        }
        uVar15 = uVar9;
        if (local_13c == 0xf) {
          if (uVar13 != 0) {
            local_13c = FUN_01134af0((void *)((int)this + 10000),uVar13);
            local_13c = local_13c + 0xf;
            goto LAB_01135f2b;
          }
        }
        else {
LAB_01135f2b: ;
          if (local_13c == 0) goto LAB_011360c4;
        }
        if (*(int *)((int)this + 0x2718) == 0) {
          *(uint *)((int)this + 0x271c) =
               (uint)*(byte *)((*(uint *)((int)this + 0x2714) & 0x7ff) + 0x2720 + (int)this) << 0x18
          ;
          *(uint *)((int)this + 0x2714) = *(uint *)((int)this + 0x2714) + 1;
          *(undefined4 *)((int)this + 0x2718) = 8;
        }
        iVar10 = *(int *)((int)this + 0x271c);
        *(int *)((int)this + 0x2718) = *(int *)((int)this + 0x2718) + -1;
        *(int *)((int)this + 0x271c) = iVar10 * 2;
        if (iVar10 < 0) {
          local_138[1] = fVar17;
        }
        else {
          local_138[1] = fVar19;
        }
        if ((int)local_13c < 0x20) {
          local_138[1] = *(float *)(&DAT_014cb450 + local_13c * 4) * local_138[1];
        }
        else {
          asStack_110[uVar9] = sVar5 + 1;
          local_50[uVar9] = (short)local_13c;
          uVar15 = uVar9 + 1;
          if (0x1f < (int)uVar15) {
            FUN_01143e70(uVar15,local_50,local_d0);
            iVar10 = 0;
            if (3 < (int)uVar15) {
              do {
                *(float *)(param_3 + asStack_110[iVar10] * 4) =
                     local_d0[iVar10] * *(float *)(param_3 + asStack_110[iVar10] * 4);
                *(float *)(param_3 + asStack_110[iVar10 + 1] * 4) =
                     local_d0[iVar10 + 1] * *(float *)(param_3 + asStack_110[iVar10 + 1] * 4);
                *(float *)(param_3 + asStack_110[iVar10 + 2] * 4) =
                     local_d0[iVar10 + 2] * *(float *)(param_3 + asStack_110[iVar10 + 2] * 4);
                iVar4 = iVar10 + 3;
                iVar6 = iVar10 + 3;
                iVar10 = iVar10 + 4;
                *(float *)(param_3 + asStack_110[iVar4] * 4) =
                     local_d0[iVar6] * *(float *)(param_3 + asStack_110[iVar4] * 4);
              } while (iVar10 < (int)(uVar9 - 2));
            }
            for (; iVar10 < (int)uVar15; iVar10 = iVar10 + 1) {
              *(float *)(param_3 + asStack_110[iVar10] * 4) =
                   local_d0[iVar10] * *(float *)(param_3 + asStack_110[iVar10] * 4);
            }
            fVar20 = 0.0;
            uVar15 = 0;
            fVar17 = fVar16;
            fVar19 = fVar18;
          }
        }
      }
      sVar5 = sVar5 + 2;
      local_120 = local_120 + 2;
    } while (local_120 < (int)(uVar8 * 2));
  }
  FUN_01143e70(uVar15,local_50,local_d0);
  iVar10 = 0;
  if (3 < (int)uVar15) {
    do {
      *(float *)(param_3 + asStack_110[iVar10] * 4) =
           local_d0[iVar10] * *(float *)(param_3 + asStack_110[iVar10] * 4);
      *(float *)(param_3 + asStack_110[iVar10 + 1] * 4) =
           local_d0[iVar10 + 1] * *(float *)(param_3 + asStack_110[iVar10 + 1] * 4);
      *(float *)(param_3 + asStack_110[iVar10 + 2] * 4) =
           local_d0[iVar10 + 2] * *(float *)(param_3 + asStack_110[iVar10 + 2] * 4);
      iVar4 = iVar10 + 3;
      iVar6 = iVar10 + 3;
      iVar10 = iVar10 + 4;
      *(float *)(param_3 + asStack_110[iVar4] * 4) =
           local_d0[iVar6] * *(float *)(param_3 + asStack_110[iVar4] * 4);
    } while (iVar10 < (int)(uVar15 - 3));
  }
  for (; iVar10 < (int)uVar15; iVar10 = iVar10 + 1) {
    *(float *)(param_3 + asStack_110[iVar10] * 4) =
         local_d0[iVar10] * *(float *)(param_3 + asStack_110[iVar10] * 4);
  }
  this_00 = (void *)((int)this + 10000);
  iVar10 = *(int *)((int)this + 0x2714) * 8 - *(int *)((int)this + 0x2718);
  iVar12 = (uint)*(byte *)((int)this + iVar12 + 0x197) * 8;
  if (iVar10 < iVar7) {
    uVar21 = 0;
    do {
      if (0x23f < sVar5) break;
      uVar15 = FUN_01134af0(this_00,(uint)*(ushort *)(&DAT_015c0008 + iVar12));
      pbVar2 = (byte *)(*(int *)(&DAT_015c0004 + iVar12) + uVar15 * 2);
      *(int *)((int)this + 0x2718) =
           *(int *)((int)this + 0x2718) +
           ((uint)*(ushort *)(&DAT_015c0008 + iVar12) -
           (uint)*(byte *)(*(int *)(&DAT_015c0004 + iVar12) + 1 + uVar15 * 2));
      *(int *)((int)this + 0x2714) =
           *(int *)((int)this + 0x2714) - (*(uint *)((int)this + 0x2718) >> 3);
      puVar1 = (uint *)((int)this + 0x2718);
      *puVar1 = *puVar1 & 7;
      if (*puVar1 != 0) {
        *(uint *)((int)this + 0x271c) =
             (uint)*(byte *)((*(int *)((int)this + 0x2714) - 1U & 0x7ff) + 0x10 + (int)this_00) <<
             (0x20U - (char)*(undefined4 *)((int)this + 0x2718) & 0x1f);
      }
      if ((*pbVar2 & 8) == 0) {
        *(undefined4 *)(param_3 + sVar5 * 4) = uVar21;
      }
      else {
        if (*(int *)((int)this + 0x2718) == 0) {
          *(uint *)((int)this + 0x271c) =
               (uint)*(byte *)((*(uint *)((int)this + 0x2714) & 0x7ff) + 0x10 + (int)this_00) <<
               0x18;
          *(uint *)((int)this + 0x2714) = *(uint *)((int)this + 0x2714) + 1;
          *(undefined4 *)((int)this + 0x2718) = 8;
        }
        iVar10 = *(int *)((int)this + 0x271c);
        *(int *)((int)this + 0x2718) = *(int *)((int)this + 0x2718) + -1;
        *(int *)((int)this + 0x271c) = iVar10 * 2;
        if (iVar10 < 0) {
          *(float *)(param_3 + sVar5 * 4) = fVar16;
        }
        else {
          *(float *)(param_3 + sVar5 * 4) = fVar18;
        }
      }
      iVar10 = (int)sVar5;
      if ((*pbVar2 & 4) == 0) {
        *(undefined4 *)(param_3 + 4 + iVar10 * 4) = uVar21;
      }
      else {
        if (*(int *)((int)this + 0x2718) == 0) {
          *(uint *)((int)this + 0x271c) =
               (uint)*(byte *)((*(uint *)((int)this + 0x2714) & 0x7ff) + 0x10 + (int)this_00) <<
               0x18;
          *(uint *)((int)this + 0x2714) = *(uint *)((int)this + 0x2714) + 1;
          *(undefined4 *)((int)this + 0x2718) = 8;
        }
        iVar4 = *(int *)((int)this + 0x271c);
        *(int *)((int)this + 0x2718) = *(int *)((int)this + 0x2718) + -1;
        *(int *)((int)this + 0x271c) = iVar4 * 2;
        if (iVar4 < 0) {
          *(float *)(param_3 + 4 + iVar10 * 4) = fVar16;
        }
        else {
          *(float *)(param_3 + 4 + iVar10 * 4) = fVar18;
        }
      }
      if ((*pbVar2 & 2) == 0) {
        *(undefined4 *)(param_3 + 8 + iVar10 * 4) = uVar21;
      }
      else {
        if (*(int *)((int)this + 0x2718) == 0) {
          *(uint *)((int)this + 0x271c) =
               (uint)*(byte *)((*(uint *)((int)this + 0x2714) & 0x7ff) + 0x10 + (int)this_00) <<
               0x18;
          *(uint *)((int)this + 0x2714) = *(uint *)((int)this + 0x2714) + 1;
          *(undefined4 *)((int)this + 0x2718) = 8;
        }
        iVar4 = *(int *)((int)this + 0x271c);
        *(int *)((int)this + 0x2718) = *(int *)((int)this + 0x2718) + -1;
        *(int *)((int)this + 0x271c) = iVar4 * 2;
        if (iVar4 < 0) {
          *(float *)(param_3 + 8 + iVar10 * 4) = fVar16;
        }
        else {
          *(float *)(param_3 + 8 + iVar10 * 4) = fVar18;
        }
      }
      if ((*pbVar2 & 1) == 0) {
        *(undefined4 *)(param_3 + 0xc + iVar10 * 4) = uVar21;
      }
      else {
        if (*(int *)((int)this + 0x2718) == 0) {
          *(uint *)((int)this + 0x271c) =
               (uint)*(byte *)((*(uint *)((int)this + 0x2714) & 0x7ff) + 0x10 + (int)this_00) <<
               0x18;
          *(uint *)((int)this + 0x2714) = *(uint *)((int)this + 0x2714) + 1;
          *(undefined4 *)((int)this + 0x2718) = 8;
        }
        iVar4 = *(int *)((int)this + 0x271c);
        *(int *)((int)this + 0x2718) = *(int *)((int)this + 0x2718) + -1;
        *(int *)((int)this + 0x271c) = iVar4 * 2;
        if (iVar4 < 0) {
          *(float *)(param_3 + 0xc + iVar10 * 4) = fVar16;
        }
        else {
          *(float *)(param_3 + 0xc + iVar10 * 4) = fVar18;
        }
      }
      sVar5 = sVar5 + 4;
      iVar10 = *(int *)((int)this + 0x2714) * 8 - *(int *)((int)this + 0x2718);
    } while (iVar10 < iVar7);
  }
  if (iVar7 < iVar10) {
    uVar15 = iVar10 + (*(int *)((int)this + 0x2718) - iVar7);
    *(int *)((int)this + 0x2714) = *(int *)((int)this + 0x2714) - (uVar15 >> 3);
    uVar15 = uVar15 & 7;
    *(uint *)((int)this + 0x2718) = uVar15;
    if (uVar15 != 0) {
      *(uint *)((int)this + 0x271c) =
           (uint)*(byte *)((*(int *)((int)this + 0x2714) - 1U & 0x7ff) + 0x10 + (int)this_00) <<
           (0x20U - (char)uVar15 & 0x1f);
    }
    sVar5 = sVar5 + -4;
  }
  iVar12 = *(int *)((int)this + 0x2714) * 8 - *(int *)((int)this + 0x2718);
  if (iVar12 < iVar7) {
    FUN_01134af0(this_00,iVar7 - iVar12);
  }
  if (sVar5 < 0x240) {
    memset((void *)(param_3 + sVar5 * 4),0,(0x240 - sVar5) * 4);
  }
  return;
}
#undef local_13c
#undef local_138
#undef local_134
#undef local_120
#undef local_118
#undef asStack_110
#undef local_d0
#undef local_50

// FUN_01136460 @ 0x01136460 (SporeApp(V2).c:2105779) [ci_lift, frame]
#undef _DAT_015c0004
#undef _DAT_015c0008
#undef _DAT_015c000a
#undef _DAT_015c000c
#undef _DAT_015c0010
#undef _DAT_015c0012
#define _DAT_015c0004 (*(undefined4 *)GIMG(0x15c0004))
#define _DAT_015c0008 (*(undefined4 *)GIMG(0x15c0008))
#define _DAT_015c000a (*(undefined4 *)GIMG(0x15c000a))
#define _DAT_015c000c (*(undefined4 *)GIMG(0x15c000c))
#define _DAT_015c0010 (*(undefined4 *)GIMG(0x15c0010))
#define _DAT_015c0012 (*(undefined4 *)GIMG(0x15c0012))
undefined4 FUN_01136460_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x3f48);
  void *pvVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  float **ppfVar5;
  float *pfVar6;
  int iVar7;
#define local_3f44 GHIDRA_FVAR(undefined2 *, 0x3f44)
#define local_3f40 GHIDRA_FVAR(char *, 0x3f40)
#define local_3f3c GHIDRA_FVAR(int, 0x3f3c)
#define local_3f38 GHIDRA_FARR(float *, [3], 0x3f38)
#define local_3f2c GHIDRA_FVAR(char *, 0x3f2c)
#define local_3f28 GHIDRA_FVAR(float *, 0x3f28)
#define local_3f24 GHIDRA_FARR(int, [2], 0x3f24)
#define local_3f1c GHIDRA_FARR(undefined1, [12], 0x3f1c)
#define local_3f10 GHIDRA_FARR(undefined1, [2304], 0x3f10)
#define local_3610 GHIDRA_FARR(undefined1, [4608], 0x3610)
#define local_2410 GHIDRA_FARR(undefined1, [2304], 0x2410)
#define local_1b10 GHIDRA_FARR(float, [576], 0x1b10)
#define local_1210 GHIDRA_FARR(undefined1, [2304], 0x1210)
#define local_910 GHIDRA_FARR(float, [575], 0x910)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x1136470;
  *(undefined1 **)((int)this + 0x184) = local_3f1c;
  local_3f24[0] = param_1;
  local_3f24[1] = param_1 + 0x1200;
  pvVar1 = (void *)((int)this + 0x34);
  iVar3 = FUN_01148c00(pvVar1);
  if (iVar3 == 0) {
    if (*(char *)((int)this + 0x73) == '\0') {
      rw_audio_core_Layer3Dec_GetSize(pvVar1,0x10);
    }
    FUN_01134b70((int)this);
    if (*(char *)((int)this + 0x6f) == '\0') {
      iVar3 = (*(int *)((int)this + 0x44) -
              (((*(char *)((int)this + 0x77) != '\x03') - 1 & 0xfffffff1) + 0x20)) -
              ((*(char *)((int)this + 0x73) != '\0') - 1 & 2);
    }
    else {
      iVar3 = (*(int *)((int)this + 0x44) - ((uint)(*(char *)((int)this + 0x77) != '\x03') * 8 + 9))
              - ((*(char *)((int)this + 0x73) != '\0') - 1 & 2);
    }
    iVar7 = iVar3;
    if (0 < iVar3) {
      do {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(pvVar1,8);
        *(char *)(*(int *)((int)this + 10000) + 0x2720 + (int)this) = (char)uVar4;
        iVar7 = iVar7 + -1;
        *(uint *)((int)this + 10000) = *(int *)((int)this + 10000) + 1U & 0x7ff;
      } while (iVar7 != 0);
    }
    pvVar1 = (void *)((int)this + 10000);
    local_3f40 = (char *)((uint)(*(int *)((int)this + 0x2714) * 8 - *(int *)((int)this + 0x2718)) >>
                         3);
    uVar4 = -*(int *)((int)this + 0x2718) & 7;
    if (uVar4 != 0) {
      FUN_01134af0(pvVar1,8 - uVar4);
      local_3f40 = (char *)((int)local_3f40 + 1);
    }
    iVar7 = (*(int *)((int)this + 0x308) - **(int **)((int)this + 0x184)) - (int)local_3f40;
    iVar3 = *(int *)((int)this + 0x308) + iVar3;
    *(int *)((int)this + 0x308) = iVar3;
    if (-1 < iVar7) {
      if (0x800 < local_3f40) {
        *(int *)((int)this + 0x308) = iVar3 + -0x800;
        *(int *)((int)this + 0x2714) = *(int *)((int)this + 0x2714) + -0x800;
        if (*(int *)((int)this + 0x2718) != 0) {
          *(uint *)((int)this + 0x271c) =
               (uint)*(byte *)((*(int *)((int)this + 0x2714) - 1U & 0x7ff) + 0x10 + (int)pvVar1) <<
               (0x20U - (char)*(int *)((int)this + 0x2718) & 0x1f);
        }
      }
      for (; 0 < iVar7; iVar7 = iVar7 + -1) {
        FUN_01134af0(pvVar1,8);
      }
      local_3f44 = (undefined2 *)0x0;
      if (*(char *)((int)this + 0x71) != '\0') {
        local_3f40 = (char *)((int)this + 400);
        do {
          local_3f38[0] = local_1b10;
          uVar4 = 0;
          local_3f38[1] = (float *)local_1210;
          local_3f38[2] = local_910;
          *(undefined4 *)((int)this + 0x2e4) = *(undefined4 *)((int)this + 0x2e0);
          if (*(char *)((int)this + 0x4c) != '\0') {
            do {
              iVar3 = *(int *)((int)this + 0x2714);
              iVar7 = *(int *)((int)this + 0x2718);
              if (*(char *)((int)this + 0x72) == '\x01') {
                FUN_01135350(this,uVar4,local_3f44);
              }
              else {
                FUN_01135a30(this,uVar4,(uint)local_3f44);
              }
              pfVar6 = local_3f38[uVar4];
              _DAT_015c000a = 0x1a;
              _DAT_015c0010 = 4;
              _DAT_015c0008 = 6;
              _DAT_015c0004 = &DAT_014cbc20;
              _DAT_015c000c = &DAT_014cbca0;
              _DAT_015c0012 = 0x1c;
              rw_audio_core_Layer3Dec_Decode(this,uVar4,(int)local_3f44,(int)pfVar6,iVar3 * 8 - iVar7);
              FUN_01144020((void *)((int)this + 0x34),uVar4,(int)local_3f44,(int)pfVar6);
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(byte *)((int)this + 0x4c));
          }
          if (*(char *)((int)this + 0x4c) == '\x02') {
            *(undefined1 **)((int)this + 0x2fc) = local_2410;
            *(undefined1 **)((int)this + 0x300) = local_3f10;
            *(undefined1 **)((int)this + 0x304) = local_3610;
            FUN_011443b0((void *)((int)this + 0x34),(int)local_3f44,(int)local_1b10);
          }
          uVar4 = 0;
          if (*(char *)((int)this + 0x4c) != '\0') {
            local_3f2c = local_3f40;
            do {
              if ((local_3f2c[-1] == '\0') || (*local_3f2c != '\x02')) {
                pfVar6 = local_3f38[uVar4];
                ppfVar5 = local_3f38 + uVar4;
                *ppfVar5 = local_3f38[2];
                local_3f38[2] = pfVar6;
              }
              else {
                ppfVar5 = local_3f38 + uVar4;
                FUN_01145d10((void *)((int)this + 0x34),uVar4,(int)local_3f44,local_3f38[uVar4],
                             local_3f38[2]);
              }
              FUN_01146200((void *)((int)this + 0x34),uVar4,(int)local_3f44,local_3f38[2]);
              pfVar6 = *ppfVar5;
              FUN_01165fa0((uint)local_3f38[2],(int)pfVar6);
              *(undefined4 *)((int)this + 0x2f8) = *(undefined4 *)((int)this + 0x2f4);
              FUN_011467f0((void *)((int)this + 0x34),uVar4,(int)local_3f44,pfVar6);
              *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0x7c);
              FUN_011675c0((uint)pfVar6);
              FUN_0116ff30((int)pfVar6,(uint)local_3f38[2]);
              pfVar6 = (float *)local_3f24[uVar4];
              local_3f28 = local_3f38[2];
              local_3f3c = 0x12;
              do {
                FUN_01148050((void *)((int)this + 0x34),uVar4,pfVar6);
                local_3f28 = local_3f28 + 0x20;
                pfVar6 = pfVar6 + 0x20;
                local_3f3c = local_3f3c + -1;
              } while (local_3f3c != 0);
              bVar2 = *(byte *)((int)this + 0x4c);
              local_3f2c = local_3f2c + 0x30;
              local_3f24[uVar4] = (int)pfVar6;
              uVar4 = uVar4 + 1;
            } while (uVar4 < bVar2);
          }
          local_3f40 = local_3f40 + 0x18;
          local_3f44 = (undefined2 *)((int)local_3f44 + 1);
        } while (local_3f44 < (undefined2 *)(uint)*(byte *)((int)this + 0x71));
      }
      return 0;
    }
  }
  return 0xffffffff;
}
#undef local_3f44
#undef local_3f40
#undef local_3f3c
#undef local_3f38
#undef local_3f2c
#undef local_3f28
#undef local_3f24
#undef local_3f1c
#undef local_3f10
#undef local_3610
#undef local_2410
#undef local_1b10
#undef local_1210
#undef local_910
#undef uStack_14
#undef _DAT_015c0004
#undef _DAT_015c0008
#undef _DAT_015c000a
#undef _DAT_015c000c
#undef _DAT_015c0010
#undef _DAT_015c0012

// rw_audio_core_Layer3Dec_OpenLayer @ 0x01136860 (SporeApp(V2).c:2105945)
undefined4 rw_audio_core_Layer3Dec_OpenLayer(int param_1)
{
  *(undefined2 *)(param_1 + 0x48) = 0x480;
  if (*(char *)(param_1 + 0x6f) != '\0') {
    *(undefined2 *)(param_1 + 0x48) = 0x240;
  }
  *(char *)(param_1 + 0x71) = (*(char *)(param_1 + 0x6f) == '\0') + '\x01';
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x6d) = 1;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 10000) = 0;
  *(undefined4 *)(param_1 + 0x2714) = 0;
  *(undefined4 *)(param_1 + 0x2718) = 0;
  return 0;
}

// FUN_011368b0 @ 0x011368b0 (SporeApp(V2).c:2105964)
undefined4 * FUN_011368b0(void *this, int param_1)
{
  undefined4 *this_00;
  
  this_00 = (undefined4 *)((int)this + 0x34);
  *(undefined ***)this = &PTR_pfnAPC_010829f0_014a7e44;
  FUN_01146ca0(this_00);
  *(undefined ***)this = &PTR_pfnAPC_010829f0_014a7f08;
  *this_00 = &PTR_LAB_014a7f04;
  *(undefined4 *)((int)this + 10000) = 0;
  *(undefined4 *)((int)this + 0x2714) = 0;
  *(undefined4 *)((int)this + 0x2718) = 0;
  FUN_01148cf0(this_00,param_1);
  FUN_01146d20(this_00,param_1);
  return this;
}

// FUN_01136910 @ 0x01136910 (SporeApp(V2).c:2105984)
undefined4 * FUN_01136910(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_pfnAPC_010829f0_014a7f08;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_014a7f04;
  FUN_01146cf0((undefined4 *)((int)this + 0x34));
  *(undefined ***)this = &PTR_pfnAPC_010829f0_014a7e44;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01136980 @ 0x01136980 (SporeApp(V2).c:2105999)
undefined4 FUN_01136980(void *this, int param_1)
{
  void *pvVar1;
  int iVar2;
  
  if (*(char *)((int)this + 0x4b) != '\0') {
    rw_audio_core_CMpegBase_Close((int)this + 0x34);
  }
  *(undefined1 *)((int)this + 0x4b) = 1;
  *(int *)((int)this + 0x54) = param_1;
  *(int *)((int)this + 0x58) = param_1;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  pvVar1 = (void *)((int)this + 0x34);
  iVar2 = FUN_01148c60(pvVar1);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  FUN_01148a20((int)pvVar1);
  rw_audio_core_Layer3Dec_OpenLayer((int)this);
  FUN_01148cb0((int)pvVar1);
  return 0;
}

// FUN_011369e0 @ 0x011369e0 (SporeApp(V2).c:2106027)
uint FUN_011369e0(void *param_1, int param_2)
{
  float *_Dst;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)((int)param_1 + 0x2f24) < 1) {
    piVar1 = (int *)(*(int *)((int)param_1 + 0x24) + (uint)*(byte *)((int)param_1 + 0x30) * 0x14 +
                    (int)param_1);
    if (piVar1[3] == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      *(char *)((int)param_1 + 0x30) = *(char *)((int)param_1 + 0x30) + '\x01';
      if (*(byte *)((int)param_1 + 0x32) <= *(byte *)((int)param_1 + 0x30)) {
        *(undefined1 *)((int)param_1 + 0x30) = 0;
      }
    }
    if ((char)piVar1[4] == '\0') {
      FUN_01148cb0((int)param_1 + 0x34);
    }
    iVar2 = *piVar1;
    *(int *)((int)param_1 + 0x2f20) = iVar2;
    *(int *)((int)param_1 + 0x2f24) = piVar1[3];
    FUN_01136980(param_1,iVar2);
  }
  else {
    FUN_01148a00((void *)((int)param_1 + 0x34),*(undefined4 *)((int)param_1 + 0x2f20));
  }
  iVar2 = FUN_01136460(param_1,(int)param_1 + 0x310);
  if (-1 < iVar2) {
    uVar3 = 0;
    if (*(char *)((int)param_1 + 0x2e) != '\0') {
      do {
        _Dst = (float *)(*(int *)(param_2 + 4) + *(ushort *)(param_2 + 0xe) * uVar3 * 4);
        memcpy(_Dst,(void *)((int)param_1 + *(ushort *)((int)param_1 + 0x48) * uVar3 * 4 + 0x310),
               (uint)*(ushort *)((int)param_1 + 0x48) * 4);
        FUN_01148da0(_Dst,3.0517578e-05,(uint)*(ushort *)((int)param_1 + 0x48));
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(byte *)((int)param_1 + 0x2e));
    }
    *(int *)((int)param_1 + 0x2f24) =
         *(int *)((int)param_1 + 0x2f24) - (uint)*(ushort *)((int)param_1 + 0x48);
    *(int *)((int)param_1 + 0x2f20) =
         *(int *)((int)param_1 + 0x2f20) + *(int *)((int)param_1 + 0x44) + 4;
    return (uint)*(ushort *)((int)param_1 + 0x48);
  }
  return 0;
}

// FUN_01136af0 @ 0x01136af0 (SporeApp(V2).c:2106081)
undefined ** FUN_01136af0(void)
{
  return &PTR_LAB_015ba79c;
}

// FUN_01136b10 @ 0x01136b10 (SporeApp(V2).c:2106089)
undefined4 FUN_01136b10(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x47U & 0xfffffff8);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 **)(param_1 + 0x34) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = FUN_01148e80(puVar2);
  }
  *(int *)(param_1 + 0x34) = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_01136c30 @ 0x01136c30 (SporeApp(V2).c:2106109)
undefined ** FUN_01136c30(void)
{
  return &PTR_LAB_015ba7bc;
}

// FUN_01136c40 @ 0x01136c40 (SporeApp(V2).c:2106117)
undefined ** FUN_01136c40(void)
{
  return &PTR_LAB_015ba7d8;
}

// FUN_01136c50 @ 0x01136c50 (SporeApp(V2).c:2106125)
undefined ** FUN_01136c50(void)
{
  return &PTR_LAB_015ba7f4;
}

// FUN_01136c60 @ 0x01136c60 (SporeApp(V2).c:2106133) [vcall_this]
void FUN_01136c60(int param_1)
{
  int iVar1;
  
  if (**(int **)(param_1 + 0x3c) != 0) {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x48)) {
      do {
        (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x3c) + iVar1 * 4))((void *)(*(int *)(*(int *)(param_1 + 0x3c) + iVar1 * 4)), 0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x48));
    }
    FUN_0112c850(*(void **)(param_1 + 4),**(undefined4 **)(param_1 + 0x3c),(int *)0x0);
  }
  return;
}

// rw_audio_core_EaLayer3DecBase_CreateInstance @ 0x01136cc0 (SporeApp(V2).c:2106153)
undefined4 rw_audio_core_EaLayer3DecBase_CreateInstance(int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  *(undefined1 *)(param_1 + 0x54) = param_2;
  *(uint *)(param_1 + 0x44) = (uint)*(byte *)(param_1 + 0x2e);
  iVar6 = 0;
  *(uint *)(param_1 + 0x48) = (*(byte *)(param_1 + 0x2e) + 1) / 2;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(int *)(param_1 + 0x3c) = param_1 + 0x58;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    iVar4 = *(int *)(param_1 + 0x48);
    do {
      iVar2 = iVar2 + 0x2e0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar2 = FUN_0112c820(*(void **)(param_1 + 4),iVar2,"EALayer3Core Instances",0x10,(int *)0x0);
  iVar4 = iVar2;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      iVar1 = *(int *)(param_1 + 0x44);
      iVar2 = iVar6 * 4;
      uVar5 = iVar4 + 0xfU & 0xfffffff0;
      *(uint *)(*(int *)(param_1 + 0x3c) + iVar2) = uVar5;
      memset(*(void **)(*(int *)(param_1 + 0x3c) + iVar2),0,0x2e0);
      this = *(void **)(iVar2 + *(int *)(param_1 + 0x3c));
      if (this == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_01149f70(this,(iVar6 != iVar1 / 2) + 1);
      }
      *(undefined4 **)(iVar2 + *(int *)(param_1 + 0x3c)) = puVar3;
      iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + iVar2);
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar2 + 0x2dc) = *(undefined4 *)(param_1 + 4);
      iVar4 = uVar5 + 0x2e0;
    } while (iVar6 < *(int *)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x451;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_01136e00 @ 0x01136e00 (SporeApp(V2).c:2106210)
undefined ** FUN_01136e00(void)
{
  return &PTR_s_VuMeter_015baa58;
}

// FUN_01136e10 @ 0x01136e10 (SporeApp(V2).c:2106218)
void FUN_01136e10(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x40);
  iVar2 = 0x12;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  return;
}

// FUN_01137090 @ 0x01137090 (SporeApp(V2).c:2106256) [reloc_const]
#undef PTR_s_The_vumeter_plug_in_provides_inf_015baa94
#undef _DAT_015baa78
#define PTR_s_The_vumeter_plug_in_provides_inf_015baa94 (*(undefined4 *)GIMG(0x15baa94))
#define _DAT_015baa78 (*(undefined4 *)GIMG(0x15baa78))
undefined ** FUN_01137090(void)
{
  _DAT_015baa78 = &PTR_s_The_vumeter_plug_in_provides_inf_015baa94;
  FUN_0112dae0(((int)GIMG(0x15baa58)),((int)GIMG(0x15baa98)),((int)GIMG(0x15badf8)));
  return &PTR_s_The_vumeter_plug_in_provides_inf_015baa94;
}
#undef PTR_s_The_vumeter_plug_in_provides_inf_015baa94
#undef _DAT_015baa78

// FUN_011370c0 @ 0x011370c0 (SporeApp(V2).c:2106266)
undefined ** FUN_011370c0(void)
{
  return &PTR_s_UserMusicArbiter_015bae10;
}

// FUN_011370f0 @ 0x011370f0 (SporeApp(V2).c:2106276) [reloc_const]
#undef PTR_s_The_UserMusicArbiter_plug_in_all_015bae48
#undef _DAT_015bae30
#define PTR_s_The_UserMusicArbiter_plug_in_all_015bae48 (*(undefined4 *)GIMG(0x15bae48))
#define _DAT_015bae30 (*(undefined4 *)GIMG(0x15bae30))
undefined ** FUN_011370f0(void)
{
  _DAT_015bae30 = &PTR_s_The_UserMusicArbiter_plug_in_all_015bae48;
  FUN_0112dae0(((int)GIMG(0x15bae10)),0,0);
  return &PTR_s_The_UserMusicArbiter_plug_in_all_015bae48;
}
#undef PTR_s_The_UserMusicArbiter_plug_in_all_015bae48
#undef _DAT_015bae30

// FUN_01137120 @ 0x01137120 (SporeApp(V2).c:2106286)
undefined ** FUN_01137120(void)
{
  return &PTR_s_TimeStretch_015baed8;
}

// FUN_01137130 @ 0x01137130 (SporeApp(V2).c:2106294)
void FUN_01137130(int param_1)
{
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0112c850(*(void **)(param_1 + 4),*(int *)(param_1 + 0x30),(int *)0x0);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}

// rw_audio_core_TimeStretch_CreateInstance @ 0x01137170 (SporeApp(V2).c:2106306)
undefined4 rw_audio_core_TimeStretch_CreateInstance(undefined4 *param_1, float *param_2)
{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  float fVar12;
  undefined4 *local_c;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014a8140;
  }
  param_1[3] = param_1 + 0xe;
  if (param_2 == (float *)0x0) {
    fVar12 = 9.0;
    param_2 = (float *)0x0;
    local_c = (undefined4 *)0x10;
  }
  else {
    fVar12 = *param_2;
    local_c = (undefined4 *)(int)param_2[2];
    param_2 = (float *)(int)param_2[1];
  }
  uVar6 = (uint)(*(float *)((int)param_1[1] + 0xc0) * fVar12 * 0.001);
  uVar2 = uVar6 & 0x80000007;
  bVar11 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar11 = (uVar2 - 1 | 0xfffffff8) == 0xffffffff;
  }
  uVar2 = uVar6;
  if ((!bVar11) && (uVar2 = uVar6 & 0xfffffff8, 4 < (int)(uVar6 - uVar2))) {
    uVar2 = uVar2 + 8;
  }
  uVar1 = ((short)param_1 + 0x87U & 0xfff8) - (short)param_1;
  *(ushort *)((int)param_1 + 0x7e) = uVar1;
  uVar10 = uVar2 * 4 + 0xf & 0xfffffff0;
  uVar9 = uVar2 * 0xc + 0xf & 0xfffffff0;
  iVar3 = 0;
  param_1[0x1e] = uVar10;
  param_1[0x14] = uVar2 * 3;
  param_1[0x1d] = uVar9;
  uVar8 = (uint)*(byte *)((int)param_1 + 0x21);
  for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
    iVar3 = iVar3 + uVar10 * 2 + uVar9;
  }
  if (param_2 == (float *)&DAT_00000001) {
    iVar3 = iVar3 + uVar10 * 2;
  }
  iVar3 = FUN_0112c820((void *)param_1[1],iVar3,"rw::audio::core::TimeStretch - Samples Buffers",
                       0x10,(int *)0x0);
  param_1[0xc] = iVar3;
  if (uVar8 != 0) {
    piVar7 = (int *)((int)param_1 + uVar1 + 0xc);
    piVar5 = (int *)((int)param_1 + uVar1 + 8);
    uVar6 = uVar8;
    do {
      uVar4 = iVar3 + 0xfU & 0xfffffff0;
      piVar5[-1] = uVar4;
      iVar3 = uVar4 + uVar10;
      *piVar5 = iVar3;
      iVar3 = iVar3 + uVar10;
      *piVar7 = iVar3;
      iVar3 = iVar3 + uVar9;
      piVar5 = piVar5 + 7;
      piVar7 = piVar7 + 7;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (param_2 == (float *)&DAT_00000001) {
    uVar6 = iVar3 + 0xfU & 0xfffffff0;
    param_1[10] = uVar6;
    param_1[0xb] = uVar6 + uVar10;
  }
  param_1[0xe] = 0x3f800000;
  param_1[0x13] = uVar2;
  param_1[0x11] = 0x3f800000;
  param_1[0x16] = uVar8;
  param_1[0x12] = fVar12;
  param_1[0x15] = local_c;
  param_1[0x10] = param_2;
  param_1[9] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  if (uVar8 != 0) {
    local_c = (undefined4 *)((int)param_1 + uVar1 + 0x18);
    do {
      local_c[-6] = 0;
      local_c[-1] = 0;
      *local_c = 0;
      local_c = local_c + 7;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  return CONCAT31((int3)((uint)local_c >> 8),1);
}

// FUN_01137370 @ 0x01137370 (SporeApp(V2).c:2106416) [reloc_const]
#undef _DAT_015baef8
#define _DAT_015baef8 (*(undefined4 *)GIMG(0x15baef8))
undefined ** FUN_01137370(void)
{
  _DAT_015baef8 = &PTR_s_The_TimeStretch_plugin_provides_t_015baf44;
  FUN_0112dae0(((int)GIMG(0x15baed8)),((int)GIMG(0x15baff8)),0);
  return &PTR_s_The_TimeStretch_plugin_provides_t_015baf44;
}
#undef _DAT_015baef8

// FUN_011373b0 @ 0x011373b0 (SporeApp(V2).c:2106426)
undefined ** FUN_011373b0(void)
{
  return &PTR_s_SubMix_015bb0e0;
}

// FUN_011373c0 @ 0x011373c0 (SporeApp(V2).c:2106434) [global_type_by_use]
undefined4 * FUN_011373c0(void)
{
  undefined4 *puVar1;
  
  if (DAT_016e6288 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_016e6288 + -0xb;
  DAT_016e6288 = (undefined4 *)*DAT_016e6288;
  return puVar1;
}

// FUN_01137420 @ 0x01137420 (SporeApp(V2).c:2106449)
void FUN_01137420(void *this, undefined4 param_1, int param_2)
{
  *(int *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_2 + 0x24);
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_2 + 0x21);
  *(undefined4 *)this = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)((int)this + 4) = 0;
  if (*(int *)(param_2 + 0x28) != 0) {
    *(void **)(*(int *)(param_2 + 0x28) + 4) = this;
  }
  *(void **)(param_2 + 0x28) = this;
  return;
}

// FUN_01137450 @ 0x01137450 (SporeApp(V2).c:2106466)
void FUN_01137450(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0xc);
  if (iVar2 != 0) {
    if (this == *(undefined4 **)(iVar2 + 0x28)) {
      *(undefined4 *)(iVar2 + 0x28) = **(undefined4 **)(iVar2 + 0x28);
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 4) = *(undefined4 *)this;
    }
    if (*(int *)this != 0) {
      *(undefined4 *)(*(int *)this + 4) = *(undefined4 *)((int)this + 4);
    }
    if (param_1 != 0) {
      *(undefined1 *)(*(int *)((int)this + 0xc) + 0x8f) = 1;
      iVar2 = 0;
      if (*(char *)(*(int *)((int)this + 0xc) + 0x21) != '\0') {
        iVar1 = 0x34;
        do {
          *(float *)(*(int *)((int)this + 0xc) + iVar1) =
               *(float *)(param_1 + -0x34 + iVar1) + *(float *)(*(int *)((int)this + 0xc) + iVar1);
          iVar2 = iVar2 + 1;
          iVar1 = iVar1 + 4;
        } while (iVar2 < (int)(uint)*(byte *)(*(int *)((int)this + 0xc) + 0x21));
      }
    }
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined1 *)((int)this + 0x10) = 0;
  }
  return;
}

// FUN_011374e0 @ 0x011374e0 (SporeApp(V2).c:2106505)
undefined4 FUN_011374e0(int param_1)
{
  short *psVar1;
  
  psVar1 = (short *)(*(int *)(param_1 + 0xc) + 0x8c);
  *psVar1 = *psVar1 + 1;
  return *(undefined4 *)(param_1 + 8);
}

// FUN_01137660 @ 0x01137660 (SporeApp(V2).c:2106519) [reloc_const]
#undef _DAT_015bb100
#define _DAT_015bb100 (*(undefined4 *)GIMG(0x15bb100))
undefined ** FUN_01137660(void)
{
  _DAT_015bb100 = &PTR_s_The_SubMix_PlugIn_behaves_like_a_015bb11c;
  FUN_0112dae0(((int)GIMG(0x15bb0e0)),((int)GIMG(0x15bb120)),0);
  return &PTR_s_The_SubMix_PlugIn_behaves_like_a_015bb11c;
}
#undef _DAT_015bb100

// FUN_01137690 @ 0x01137690 (SporeApp(V2).c:2106529)
undefined4 FUN_01137690(int param_1)
{
  return *(undefined4 *)(param_1 + 0x50);
}

// IsPlaying @ 0x011376a0 (SporeApp(V2).c:2106537)
undefined4 IsPlaying(int param_1_)
{
  char param_1 = (char)param_1_;
  if ((param_1 != '\x04') && (param_1 != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_011376c0 @ 0x011376c0 (SporeApp(V2).c:2106548)
undefined ** FUN_011376c0(void)
{
  return &PTR_s_SndPlayer1_015bb188;
}

// FUN_011376d0 @ 0x011376d0 (SporeApp(V2).c:2106556) [frame]
void FUN_011376d0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar5 = param_1 * 0x50 + *(int *)((int)this + 0x58);
  iVar2 = param_1 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
  local_8 = param_2;
  local_4 = 0;
  rw_audio_core_BitGetter_GetBits(&local_8,4);
  uVar3 = rw_audio_core_BitGetter_GetBits(&local_8,4);
  *(char *)(iVar5 + 0x48) = (char)uVar3;
  uVar3 = rw_audio_core_BitGetter_GetBits(&local_8,6);
  *(char *)((int)this + iVar2 + 0x2b) = (char)uVar3 + '\x01';
  uVar3 = rw_audio_core_BitGetter_GetBits(&local_8,0x12);
  fVar1 = (float)(int)uVar3;
  if ((int)uVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)((int)this + iVar2 + 0x10) = fVar1;
  uVar3 = rw_audio_core_BitGetter_GetBits(&local_8,2);
  *(char *)(iVar5 + 0x49) = (char)uVar3;
  uVar3 = rw_audio_core_BitGetter_GetBits(&local_8,1);
  uVar4 = rw_audio_core_BitGetter_GetBits(&local_8,0x1d);
  *(uint *)((int)this + iVar2 + 0x14) = uVar4;
  if ((char)uVar3 == '\0') {
    *(undefined4 *)((int)this + iVar2 + 0x18) = 0xffffffff;
  }
  else {
    uVar4 = rw_audio_core_BitGetter_GetBits(&local_8,0x20);
    *(uint *)((int)this + iVar2 + 0x18) = uVar4;
  }
  if (*(char *)(iVar5 + 0x49) == '\x02') {
    uVar4 = rw_audio_core_BitGetter_GetBits(&local_8,0x20);
    *(uint *)(iVar5 + 0x10) = uVar4;
  }
  if ((char)uVar3 != '\0') {
    if ((*(char *)(iVar5 + 0x49) == '\x01') ||
       ((*(char *)(iVar5 + 0x49) == '\x02' &&
        (*(int *)(iVar5 + 0x10) <= *(int *)((int)this + iVar2 + 0x18))))) {
      uVar3 = rw_audio_core_BitGetter_GetBits(&local_8,0x20);
      *(uint *)(iVar5 + 0xc) = uVar3;
    }
    else {
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
  }
  *(uint *)(iVar5 + 8) = (local_4 >> 3) + param_2;
  return;
}
#undef local_8
#undef local_4

// FUN_011377f0 @ 0x011377f0 (SporeApp(V2).c:2106615) [frame]
void FUN_011377f0(void *this, int param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar2 = param_1 * 0x50 + *(int *)((int)this + 0x58);
  iVar1 = param_1 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
  if ((0 < param_3) && (param_2 != (char *)0x0)) {
    rw_audio_core_SampleRegions_Reset(&local_20,param_2,param_3);
    *(undefined4 *)((int)this + iVar1 + 0x20) = local_18;
    *(undefined4 *)((int)this + iVar1 + 0x24) = local_1c;
    *(undefined4 *)(iVar2 + 0x3c) = local_14;
    *(undefined4 *)(iVar2 + 0x40) = local_10;
    *(undefined4 *)(iVar2 + 0x38) = local_20;
    *(undefined4 *)(iVar2 + 0x44) = local_c;
    *(undefined1 *)(iVar2 + 0x4c) = local_4;
    *(undefined4 *)((int)this + iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)((int)this + iVar1 + 0x24);
    return;
  }
  *(undefined4 *)((int)this + iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined1 *)(iVar2 + 0x4c) = 1;
  *(undefined4 *)((int)this + iVar1 + 0x1c) = 0;
  *(undefined4 *)((int)this + iVar1 + 0x24) = 0;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_011378a0 @ 0x011378a0 (SporeApp(V2).c:2106655)
int FUN_011378a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x24) + (uint)param_1 * 0x14;
  iVar2 = *(int *)((int)this + iVar1 + 0xc);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1 == *(byte *)((int)this + 0x31)) {
    return iVar2 - *(int *)((int)this + 0x1c);
  }
  return iVar2 - *(int *)((int)this + iVar1 + 8);
}

// FUN_011378e0 @ 0x011378e0 (SporeApp(V2).c:2106674)
undefined4 * FUN_011378e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  sys_gui();
  *(undefined ***)this = &PTR_FUN_014bc0ec;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01137950 @ 0x01137950 (SporeApp(V2).c:2106687) [code_label]
void FUN_01137950(int param_1)
{
  extern uint LAB_011379d9();
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int local_4;
  
  pcVar5 = (char *)(param_1 + 0x69);
  local_4 = 0x14;
  do {
    if (*pcVar5 == '\x02') {
      iVar3 = *(int *)((uint)(byte)pcVar5[1] * 0x30 + 8 +
                      (uint)*(ushort *)(param_1 + 0x1c4) + param_1);
      iVar2 = *(int *)(iVar3 + 0x24) + (uint)(byte)pcVar5[-1] * 0x14;
      iVar4 = *(int *)(iVar2 + 0xc + iVar3);
      if (iVar4 != 0) {
        if (pcVar5[-1] == *(byte *)(iVar3 + 0x31)) {
          iVar2 = *(int *)(iVar3 + 0x1c);
        }
        else {
          iVar2 = *(int *)(iVar2 + iVar3 + 8);
        }
        if (iVar4 != iVar2) goto LAB_011379d9;
      }
      *pcVar5 = '\0';
      if (*(int *)(pcVar5 + -0xd) != 0) {
        piVar1 = (int *)((uint)(byte)pcVar5[1] * 0x50 + *(int *)(param_1 + 0x58) + 0x18);
        *piVar1 = *piVar1 - *(int *)(*(int *)(pcVar5 + -0xd) + 4);
        if (*(void **)(pcVar5 + -9) != (void *)0x0) {
          FUN_011e7c70(*(void **)(pcVar5 + -9),*(int *)(pcVar5 + -0xd));
        }
        pcVar5[-0xffffffff0000000d] = '\0';
        pcVar5[-0xffffffff0000000c] = '\0';
        pcVar5[-0xffffffff0000000b] = '\0';
        pcVar5[-0xffffffff0000000a] = '\0';
      }
    }
LAB_011379d9: ;
    pcVar5 = pcVar5 + 0x10;
    local_4 = local_4 + -1;
    if (local_4 == 0) {
      return;
    }
  } while( true );
}

// FUN_011379f0 @ 0x011379f0 (SporeApp(V2).c:2106738)
undefined4 FUN_011379f0(void *this, uint *param_1)
{
  byte bVar1;
  
  if (*(char *)((uint)*(byte *)((int)this + 0x1cd) * 0x10 + 0x69 + (int)this) == '\0') {
    *param_1 = (uint)*(byte *)((int)this + 0x1cd);
    bVar1 = *(char *)((int)this + 0x1cd) + 1;
    *(byte *)((int)this + 0x1cd) = (bVar1 == 0x14) - 1U & bVar1;
    return 1;
  }
  return 0;
}

// FUN_01137a30 @ 0x01137a30 (SporeApp(V2).c:2106754)
undefined4 FUN_01137a30(int param_1)
{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = 0;
  if (*(byte *)(iVar1 + 0x1ca) != 0) {
    pcVar2 = (char *)(*(ushort *)(iVar1 + 0x1c4) + 0x2a + iVar1);
    do {
      if (((*(float *)(pcVar2 + -0x1e) == *(float *)(param_1 + 0x10)) && (*pcVar2 != '\x04')) &&
         (*pcVar2 != '\0')) {
        if (*(double *)(pcVar2 + -0x2a) <= *(double *)(*(int *)(iVar1 + 4) + 8)) {
          return 0x18;
        }
        *(undefined8 *)(pcVar2 + -0x2a) = *(undefined8 *)(param_1 + 8);
        return 0x18;
      }
      uVar3 = uVar3 + 1;
      pcVar2 = pcVar2 + 0x30;
    } while (uVar3 < *(byte *)(iVar1 + 0x1ca));
  }
  return 0x18;
}

// FUN_01137aa0 @ 0x01137aa0 (SporeApp(V2).c:2106783) [ci_lift, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01137aa0_ghidra(void *this, uint param_1)
{
  void *this_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  uVar3 = param_1;
  this_00 = *(void **)((int)this + 4);
  iVar2 = param_1 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
  iVar4 = param_1 * 0x50 + *(int *)((int)this + 0x58);
  iVar1 = *(int *)((int)this + iVar2 + 8);
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
      (**(code **)(iVar1 + 0xc))(iVar1);
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_0112c850(DAT_016e61a8,*(int *)(iVar1 + 0x10),(int *)0x0);
    }
    FUN_0112c850(DAT_016e61a8,iVar1,(int *)0x0);
    *(undefined4 *)((int)this + iVar2 + 8) = 0;
  }
  piVar5 = (int *)((int)this + 0x5c);
  param_1 = 0x14;
  do {
    if (*(byte *)((int)piVar5 + 0xe) == uVar3) {
      *(undefined1 *)((int)piVar5 + 0xd) = 0;
      if (*piVar5 != 0) {
        *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) - *(int *)(*piVar5 + 4);
        if (*(int *)(iVar4 + 0x24) != 0) {
          FUN_011e7c70(*(void **)(iVar4 + 0x28),*piVar5);
        }
        *piVar5 = 0;
      }
    }
    piVar5 = piVar5 + 4;
    param_1 = param_1 - 1;
  } while (param_1 != 0);
  if (*(int *)(iVar4 + 0x24) != 0) {
    FUN_0112c600((int)this_00);
    FUN_0112e1e0(*(int *)(iVar4 + 0x24));
    FUN_0112c620((int)this_00);
  }
  if (*(int *)(iVar4 + 0x1c) != 0) {
    FUN_0112c850(this_00,*(int *)(iVar4 + 0x1c),(int *)0x0);
  }
  *(undefined1 *)((int)this + iVar2 + 0x2a) = 0;
  if (*(char *)(iVar4 + 0x4b) == '\x01') {
    FUN_0112e450(*(int *)((int)this + 8));
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01137bc0 @ 0x01137bc0 (SporeApp(V2).c:2106841)
void FUN_01137bc0(void *param_1)
{
  char cVar1;
  byte bVar2;
  
  cVar1 = *(char *)((int)param_1 +
                   *(ushort *)((int)param_1 + 0x1c4) + 0x2a +
                   (uint)*(byte *)((int)param_1 + 0x1c8) * 0x30);
  while (cVar1 == '\x04') {
    FUN_01137aa0(param_1,(uint)*(byte *)((int)param_1 + 0x1c8));
    bVar2 = *(char *)((int)param_1 + 0x1c8) + 1;
    bVar2 = (bVar2 == *(byte *)((int)param_1 + 0x1ca)) - 1U & bVar2;
    *(byte *)((int)param_1 + 0x1c8) = bVar2;
    cVar1 = *(char *)((int)param_1 + *(ushort *)((int)param_1 + 0x1c4) + 0x2a + (uint)bVar2 * 0x30);
  }
  return;
}

// FUN_01137c30 @ 0x01137c30 (SporeApp(V2).c:2106862)
void FUN_01137c30(void *param_1)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(char *)((int)param_1 + 0x1ca) != '\0') {
    iVar1 = 0;
    do {
      if (*(char *)((uint)*(ushort *)((int)param_1 + 0x1c4) + iVar1 + 0x2a + (int)param_1) != '\0')
      {
        FUN_01137aa0(param_1,uVar2);
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x30;
    } while (uVar2 < *(byte *)((int)param_1 + 0x1ca));
  }
  *(undefined1 *)((int)param_1 + 0x1c9) = 0;
  *(undefined1 *)((int)param_1 + 0x1c7) = 0;
  *(undefined1 *)((int)param_1 + 0x1c8) = 0;
  return;
}

// FUN_01137c90 @ 0x01137c90 (SporeApp(V2).c:2106888)
void FUN_01137c90(void *param_1)
{
  FUN_01137c30(param_1);
  if (*(char *)((int)param_1 + 0x1cf) == '\x01') {
    FUN_0112dad0(*(void **)((int)param_1 + 4),(int *)((int)param_1 + 0x40));
  }
  if (*(int *)((int)param_1 + 0x1b0) != 0) {
    FUN_0112c850(*(void **)((int)param_1 + 4),*(int *)((int)param_1 + 0x1b0),(int *)0x0);
  }
  return;
}

// FUN_01137d60 @ 0x01137d60 (SporeApp(V2).c:2106903) [ci_lift, regvars]
undefined4 FUN_01137d60_ghidra(char *param_1, uint param_2)
{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *in_stack_0000001c;
  
  uVar2 = param_2;
  if (7 < param_2) {
    cVar1 = *param_1;
    param_2 = CONCAT13(cVar1,CONCAT12(param_1[1],CONCAT11(param_1[2],param_1[3])));
    uVar3 = param_2 & 0x7fffffff;
    if (uVar3 <= uVar2) {
      *in_stack_0000001c = uVar3;
      if (cVar1 < '\0') {
        *param_1 = (char)(uVar3 >> 0x18);
        param_1[2] = (char)(uVar3 >> 8);
        GHIDRA_PART(uchar, param_2, 0) = (char)uVar3;
        param_1[1] = (char)(uVar3 >> 0x10);
        param_1[3] = (char)param_2;
        return 2;
      }
      return 1;
    }
  }
  return 0;
}

// FUN_01137de0 @ 0x01137de0 (SporeApp(V2).c:2106934) [code_label]
uint FUN_01137de0(int param_1)
{
  extern uint LAB_01137f3a();
  char cVar1;
  void *this;
  int iVar2;
  byte bVar3;
  undefined4 *this_00;
  double *pdVar4;
  char *pcVar5;
  void *pvVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  code *pcVar11;
  
  iVar2 = param_1;
  this = *(void **)(param_1 + 4);
  *(undefined4 *)((int)this + 0x1b4) = *(undefined4 *)(param_1 + 0x30);
  pvVar6 = *(void **)((int)this + 4);
  puVar8 = (undefined8 *)
           ((int)this +
           (uint)*(byte *)((int)this + 0x1c7) * 0x30 + (uint)*(ushort *)((int)this + 0x1c4));
  if (*(char *)((int)puVar8 + 0x2a) != '\0') {
    return (uint)*(ushort *)(param_1 + 0x2c);
  }
  puVar9 = (undefined8 *)((uint)*(byte *)((int)this + 0x1c7) * 0x50 + *(int *)((int)this + 0x58));
  *(undefined4 *)((int)puVar8 + 0xc) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(puVar8 + 1) = 0;
  *puVar8 = *(undefined8 *)(param_1 + 8);
  *puVar9 = *(undefined8 *)(param_1 + 0x10);
  *(undefined1 *)((int)puVar9 + 0x4b) = *(undefined1 *)(param_1 + 0x2e);
  *(undefined1 *)((int)puVar8 + 0x2a) = 1;
  *(undefined4 *)((int)puVar9 + 0x14) = 0;
  *(undefined4 *)(puVar9 + 3) = 0;
  *(undefined4 *)((int)puVar9 + 0x24) = 0;
  *(undefined4 *)((int)puVar9 + 0x2c) = 0;
  *(undefined4 *)((int)puVar9 + 0x1c) = 0;
  FUN_011376d0(this,(uint)*(byte *)((int)this + 0x1c7),*(int *)(param_1 + 0x24));
  uVar7 = (uint)ROUND(*(float *)(puVar8 + 2) * (float)*(double *)(param_1 + 0x18));
  uVar7 = ((int)uVar7 < 1) - 1 & uVar7;
  if (uVar7 != 0) {
    if (*(char *)((int)puVar9 + 0x49) == '\x02') {
      uVar7 = 0;
    }
    if (-1 < *(int *)(puVar8 + 3)) {
      uVar7 = 0;
    }
  }
  if ((int)uVar7 < *(int *)((int)puVar8 + 0x14)) {
    FUN_011377f0(this,(uint)*(byte *)((int)this + 0x1c7),*(char **)(param_1 + 0x28),uVar7);
    if ((*(char *)((int)puVar9 + 0x49) == '\x01') || (*(char *)((int)puVar9 + 0x49) == '\x02')) {
      this_00 = FUN_0112df80(*(int *)(param_1 + 0x20));
      *(undefined4 **)(puVar9 + 4) = this_00;
      pdVar4 = FUN_0112dfa0(this_00,*(float *)(*(int *)((int)this + 8) + 0x38),FUN_01137c30,
                            (int)this);
      *(double **)((int)puVar9 + 0x24) = pdVar4;
      if (pdVar4 == (double *)0x0) goto LAB_01137f3a;
      *(undefined4 *)(puVar9 + 5) = *(undefined4 *)((int)pdVar4 + 0x14);
      pcVar5 = (char *)(param_1 + 0x38);
      if (-1 < *(int *)(puVar8 + 3)) {
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        pvVar6 = (void *)FUN_0112c820(pvVar6,pcVar5 + (1 - (param_1 + 0x39)),
                                      "SndPlayer1 StreamLoopFileName",0x10,(int *)0x0);
        *(void **)((int)puVar9 + 0x1c) = pvVar6;
        if (pvVar6 == (void *)0x0) goto LAB_01137f3a;
        memcpy(pvVar6,(void *)(param_1 + 0x38),(size_t)(pcVar5 + (1 - (param_1 + 0x39))));
      }
      if (((*(char *)((int)puVar9 + 0x49) != '\x02') || (*(int *)(puVar8 + 3) < 0)) ||
         (*(int *)(puVar9 + 2) <= *(int *)(puVar8 + 3))) {
        pcVar11 = FUN_01137d60;
        pvVar6 = this;
        uVar10 = FUN_011e0846();
        uVar7 = FUN_011e69d0(*(void **)(puVar9 + 5),(char *)(param_1 + 0x38),(uint)uVar10,
                             (uint)(uVar10 >> 0x20),(uint)pcVar11,(uint)pvVar6);
        *(uint *)((int)puVar9 + 0x2c) = uVar7;
      }
      if ((-1 < *(int *)(puVar8 + 3)) &&
         ((*(char *)((int)puVar9 + 0x49) != '\x02' ||
          (*(int *)(puVar9 + 2) < *(int *)((int)puVar8 + 0x14))))) {
        param_1 = 2;
        do {
          pcVar11 = FUN_01137d60;
          pvVar6 = this;
          uVar10 = FUN_011e0846();
          uVar7 = FUN_011e69d0(*(void **)(puVar9 + 5),(char *)(iVar2 + 0x38),(uint)uVar10,
                               (uint)(uVar10 >> 0x20),(uint)pcVar11,(uint)pvVar6);
          if (*(int *)((int)puVar9 + 0x2c) == 0) {
            *(uint *)((int)puVar9 + 0x2c) = uVar7;
          }
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
    *(undefined1 *)((int)puVar8 + 0x2a) = 1;
    bVar3 = *(char *)((int)this + 0x1c7) + 1;
    *(byte *)((int)this + 0x1c7) = (bVar3 == *(byte *)((int)this + 0x1ca)) - 1U & bVar3;
    *(undefined4 *)((int)this + 0x1b8) = *(undefined4 *)(iVar2 + 0x30);
    return (int)(float)*(ushort *)(iVar2 + 0x2c);
  }
LAB_01137f3a: ;
  *(undefined4 *)((int)puVar8 + 0x14) = 0;
  *(undefined1 *)((int)puVar8 + 0x2a) = 0;
  return (int)(float)*(ushort *)(param_1 + 0x2c);
}

// FUN_01138050 @ 0x01138050 (SporeApp(V2).c:2107046)
undefined1 * FUN_01138050(void *this, undefined1 *param_1, int param_2, int param_3_, int param_4_)
{
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  
  iVar5 = param_2;
  puVar4 = param_1;
  iVar3 = param_2 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
  puVar1 = param_1 + 3;
  puVar2 = param_1 + 2;
  param_1 = (undefined1 *)CONCAT13(*puVar4,CONCAT12(puVar4[1],CONCAT11(*puVar2,*puVar1)));
  iVar8 = iVar5 * 0x50 + *(int *)((int)this + 0x58);
  param_2 = CONCAT13(puVar4[4],CONCAT12(puVar4[5],CONCAT11(puVar4[6],puVar4[7])));
  iVar7 = (uint)*(byte *)(iVar8 + 0x4a) * 0x10;
  *(undefined1 *)((int)this + iVar7 + 0x69) = 1;
  *(undefined4 *)((int)this + iVar7 + 100) = 0;
  *(char *)((int)this + iVar7 + 0x6a) = (char)iVar5;
  *(undefined4 *)((int)this + iVar7 + 0x60) = *(undefined4 *)(iVar8 + 0x28);
  if (param_4 == '\0') {
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
  }
  else {
    *(undefined4 *)((int)this + iVar7 + 100) = *(undefined4 *)((int)this + iVar3 + 0x20);
    uVar11 = (undefined1)*(undefined4 *)(iVar8 + 0x44);
    uVar10 = *(undefined4 *)(iVar8 + 0x38);
    uVar9 = *(undefined4 *)((int)this + iVar3 + 0x20);
  }
  bVar6 = rw_audio_core_Decoder_Feed(*(void **)((int)this + iVar3 + 8),puVar4 + 8,param_2,param_3 == '\0',uVar9,
                       uVar10,uVar11);
  *(byte *)((int)this + iVar7 + 0x68) = bVar6;
  *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + param_2;
  return param_1 + (int)puVar4;
}

// FUN_011384b0 @ 0x011384b0 (SporeApp(V2).c:2107095)
uint FUN_011384b0(void *this, uint param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = param_1 * 0x50 + *(int *)((int)this + 0x58);
  iVar2 = param_1 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
  if (((*(char *)((int)this + iVar2 + 0x2a) == '\x01') && (*(uint *)(iVar7 + 0x2c) != 0)) &&
     (iVar3 = rw_core_filesys_Stream_GetRequestState(*(void **)(iVar7 + 0x28),*(uint *)(iVar7 + 0x2c)), iVar3 == 0)) {
    *(undefined4 *)((int)this + iVar2 + 0x14) = 0;
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_011e6b50(*(int *)(iVar7 + 0x28));
    if (piVar4 != (int *)0x0) {
      bVar1 = *(byte *)((int)this + 0x1cd);
      bVar8 = *(char *)((uint)bVar1 * 0x10 + 0x69 + (int)this) == '\0';
      uVar6 = param_1;
      if (bVar8) {
        *(byte *)((int)this + 0x1cd) = ((byte)(bVar1 + 1) == 0x14) - 1U & bVar1 + 1;
        uVar6 = (uint)bVar1;
      }
      *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x18) + piVar4[1];
      if (bVar8) {
        *(char *)(iVar7 + 0x4a) = (char)uVar6;
        *(int **)(uVar6 * 0x10 + 0x5c + (int)this) = piVar4;
        puVar5 = FUN_01138050(this,(undefined1 *)piVar4[2],param_1,param_2,param_3);
        return CONCAT31((int3)((uint)puVar5 >> 8),1);
      }
    }
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_01138570 @ 0x01138570 (SporeApp(V2).c:2107138)
undefined4 FUN_01138570(void *this, uint param_1)
{
  uint uVar1;
  undefined1 *puVar2;
  void *this_00;
  byte bVar3;
  int iVar4;
  
  uVar1 = param_1;
  iVar4 = param_1 * 0x50 + *(int *)((int)this + 0x58);
  if (*(char *)(iVar4 + 0x49) == '\0') {
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar4 + 0x30);
    bVar3 = *(byte *)((int)this + 0x1cd);
    if (*(char *)((uint)bVar3 * 0x10 + 0x69 + (int)this) == '\0') {
      *(byte *)((int)this + 0x1cd) = ((byte)(bVar3 + 1) == 0x14) - 1U & bVar3 + 1;
    }
    else {
      bVar3 = (byte)param_1;
    }
    *(byte *)(iVar4 + 0x4a) = bVar3;
    puVar2 = FUN_01138050(this,*(undefined1 **)(iVar4 + 0x30),param_1,'\x01','\0');
    *(undefined1 **)(iVar4 + 0x30) = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  if ((*(char *)(iVar4 + 0x49) == '\x01') ||
     (*(int *)(iVar4 + 0x10) <=
      *(int *)((int)this + param_1 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4) + 0x18))) {
    puVar2 = (undefined1 *)FUN_011384b0(this,param_1,'\x01','\0');
    if ((char)puVar2 == '\0') {
      return puVar2;
    }
  }
  else {
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar4 + 0x30);
    FUN_011379f0(this,&param_1);
    *(byte *)(iVar4 + 0x4a) = (byte)param_1;
    puVar2 = FUN_01138050(this_00,*(undefined1 **)(iVar4 + 0x30),uVar1,'\x01','\0');
    *(undefined1 **)(iVar4 + 0x30) = puVar2;
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}

// FUN_01138640 @ 0x01138640 (SporeApp(V2).c:2107183)
undefined4 FUN_01138640(void *this, uint param_1, undefined1 *param_2)
{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  byte bVar4;
  void *this_00;
  int iVar5;
  ulonglong uVar6;
  code *pcVar7;
  void *pvVar8;
  
  puVar2 = (undefined1 *)((uint)*(ushort *)((int)this + 0x1c4) + (int)this);
  iVar5 = param_1 * 0x50 + *(int *)((int)this + 0x58);
  if (*(int *)(puVar2 + param_1 * 0x30 + 0x18) < 0) {
    *param_2 = 1;
    puVar3 = puVar2;
  }
  else {
    *param_2 = 0;
    cVar1 = *(char *)(iVar5 + 0x49);
    puVar3 = (undefined1 *)CONCAT31((int3)((uint)puVar2 >> 8),cVar1);
    if (cVar1 == '\0') {
      if (*(int *)(puVar2 + param_1 * 0x30 + 0x18) == 0) {
        *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 8);
      }
      bVar4 = *(byte *)((int)this + 0x1cd);
      if (*(char *)((uint)bVar4 * 0x10 + 0x69 + (int)this) == '\0') {
        *(byte *)((int)this + 0x1cd) = ((byte)(bVar4 + 1) == 0x14) - 1U & bVar4 + 1;
      }
      else {
        bVar4 = (byte)param_2;
      }
      *(byte *)(iVar5 + 0x4a) = bVar4;
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(puVar2 + param_1 * 0x30 + 0x18);
      puVar2 = FUN_01138050(this,*(undefined1 **)(iVar5 + 0x34),param_1,'\x01','\0');
      *(undefined1 **)(iVar5 + 0x30) = puVar2;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
    if (cVar1 == '\x01') {
      pcVar7 = FUN_01137d60;
      pvVar8 = this;
      uVar6 = FUN_011e0846();
      FUN_011e69d0(*(void **)(iVar5 + 0x28),*(char **)(iVar5 + 0x1c),(uint)uVar6,
                   (uint)(uVar6 >> 0x20),(uint)pcVar7,(uint)pvVar8);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(puVar2 + param_1 * 0x30 + 0x18);
      puVar3 = (undefined1 *)FUN_011384b0(this,param_1,'\x01','\0');
      if ((char)puVar3 == '\0') {
        return puVar3;
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(puVar2 + param_1 * 0x30 + 0x18);
      if (*(int *)(puVar2 + param_1 * 0x30 + 0x18) < *(int *)(iVar5 + 0x10)) {
        if (*(int *)(puVar2 + param_1 * 0x30 + 0x18) == 0) {
          *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 8);
        }
        FUN_011379f0(this,(uint *)&param_2);
        *(byte *)(iVar5 + 0x4a) = (byte)param_2;
        puVar3 = FUN_01138050(this_00,*(undefined1 **)(iVar5 + 0x34),param_1,'\x01','\0');
        *(undefined1 **)(iVar5 + 0x30) = puVar3;
      }
      if (*(int *)(iVar5 + 0x10) < *(int *)(puVar2 + param_1 * 0x30 + 0x14)) {
        pcVar7 = FUN_01137d60;
        pvVar8 = this;
        uVar6 = FUN_011e0846();
        FUN_011e69d0(*(void **)(iVar5 + 0x28),*(char **)(iVar5 + 0x1c),(uint)uVar6,
                     (uint)(uVar6 >> 0x20),(uint)pcVar7,(uint)pvVar8);
        puVar3 = *(undefined1 **)(puVar2 + param_1 * 0x30 + 0x18);
        if (*(int *)(iVar5 + 0x10) <= (int)*(undefined1 **)(puVar2 + param_1 * 0x30 + 0x18)) {
          puVar3 = (undefined1 *)FUN_011384b0(this,param_1,'\x01','\0');
          if ((char)puVar3 == '\0') {
            return puVar3;
          }
        }
      }
    }
  }
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}

// FUN_011387b0 @ 0x011387b0 (SporeApp(V2).c:2107267)
uint FUN_011387b0(void *this, uint param_1)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte bVar8;
  int iVar9;
  
  uVar6 = param_1;
  iVar2 = *(int *)((int)this + 4);
  iVar9 = param_1 * 0x50 + *(int *)((int)this + 0x58);
  iVar3 = param_1 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
  FUN_0112c600(iVar2);
  this_00 = (void *)FUN_0112dc80(*(int *)((int)this + 4));
  puVar4 = FUN_01133ed0(this_00,*(int *)(&DAT_014ab6e8 + (uint)*(byte *)(iVar9 + 0x48) * 4));
  puVar4 = FUN_01133fc0(puVar4,(uint)*(byte *)((int)this + iVar3 + 0x2b),0x14,
                        *(void **)((int)this + 4));
  *(undefined4 **)((int)this + iVar3 + 8) = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
LAB_01138874: ;
    uVar6 = FUN_0112c620(iVar2);
    return uVar6 & 0xffffff00;
  }
  *(undefined2 *)((int)this + iVar3 + 0x28) = *(undefined2 *)(puVar4 + 8);
  if (((*(int *)((int)this + iVar3 + 0x24) != 0) || (*(int *)((int)this + iVar3 + 0x20) != 0)) ||
     (GHIDRA_PART(uchar, param_1, 0) = 0, *(int *)(iVar9 + 0x3c) != 0)) {
    GHIDRA_PART(uchar, param_1, 0) = 1;
  }
  if ((*(char *)(iVar9 + 0x49) == '\0') || (*(char *)(iVar9 + 0x49) == '\x02')) {
    bVar1 = *(byte *)((int)this + 0x1cd);
    bVar8 = (byte)param_1;
    if (*(char *)((uint)bVar1 * 0x10 + 0x69 + (int)this) == '\0') {
      *(byte *)((int)this + 0x1cd) = ((byte)(bVar1 + 1) == 0x14) - 1U & bVar1 + 1;
      bVar8 = bVar1;
    }
    *(byte *)(iVar9 + 0x4a) = bVar8;
    puVar7 = FUN_01138050(this,(undefined1 *)(*(int *)(iVar9 + 0x40) + *(int *)(iVar9 + 8)),uVar6,
                          *(char *)(iVar9 + 0x4c),(byte)param_1);
    *(undefined1 **)(iVar9 + 0x30) = puVar7;
  }
  else {
    uVar5 = FUN_011384b0(this,uVar6,*(char *)(iVar9 + 0x4c),(byte)param_1);
    if ((char)uVar5 == '\0') {
      iVar9 = *(int *)((int)this + iVar3 + 8);
      if (iVar9 != 0) {
        FUN_01133f40(iVar9);
        *(undefined4 *)((int)this + iVar3 + 8) = 0;
      }
      goto LAB_01138874;
    }
  }
  uVar5 = FUN_0112c620(iVar2);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_011388f0 @ 0x011388f0 (SporeApp(V2).c:2107330)
void FUN_011388f0(void *param_1)
{
  int iVar1;
  void *this;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  
  this = param_1;
  if (*(char *)(*(int *)((int)param_1 + 8) + 0x47) != '\x02') {
    FUN_01137950((int)param_1);
    FUN_01137bc0(this);
    bVar5 = *(byte *)((int)this + 0x1c9);
    iVar7 = (uint)bVar5 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
    cVar2 = *(char *)(iVar7 + 0x2a + (int)this);
    iVar7 = iVar7 + (int)this;
    if ((cVar2 == '\x04') || (cVar2 == '\0')) {
      *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x1a0);
      *(undefined8 *)((int)this + 0x38) = 0;
      *(undefined8 *)((int)this + 0x30) = 0;
      return;
    }
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x1a0);
    *(double *)((int)this + 0x38) =
         (double)((float)*(int *)((int)this + 0x1ac) / *(float *)((int)this + 0x1a4));
    *(double *)((int)this + 0x30) =
         (double)((float)*(int *)((int)this + 0x1a8) / *(float *)((int)this + 0x1a4));
    if (*(int *)(iVar7 + 0x14) == 0) {
      do {
        bVar5 = bVar5 + 1 & ((byte)(bVar5 + 1) == *(byte *)((int)this + 0x1ca)) - 1U;
        iVar7 = (uint)bVar5 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
        cVar2 = *(char *)(iVar7 + 0x2a + (int)this);
        iVar7 = iVar7 + (int)this;
        if (cVar2 == '\x04') {
          return;
        }
        if (cVar2 == '\0') {
          return;
        }
      } while (*(int *)(iVar7 + 0x14) == 0);
    }
LAB_011389c0: ;
    do {
      while( true ) {
        if (*(char *)(iVar7 + 0x2a) == '\x04') {
          return;
        }
        if (*(char *)(iVar7 + 0x2a) == '\0') {
          return;
        }
        if (*(char *)((uint)*(byte *)((int)this + 0x1cd) * 0x10 + 0x69 + (int)this) != '\0') {
          return;
        }
        iVar6 = (uint)bVar5 * 0x50 + *(int *)((int)this + 0x58);
        iVar1 = *(int *)(iVar6 + 0x24);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(*(int *)((int)this + 8) + 0x38);
        }
        if (*(char *)(iVar7 + 0x2a) == '\x01') {
          uVar3 = FUN_011387b0(this,(uint)bVar5);
          if ((char)uVar3 == '\0') {
            return;
          }
          *(undefined1 *)(iVar7 + 0x2a) = 2;
        }
        if ((*(char *)(iVar7 + 0x2a) == '\x02') &&
           (*(char *)((uint)*(byte *)((int)this + 0x1cd) * 0x10 + 0x69 + (int)this) == '\0')) break;
        bVar5 = bVar5 + 1 & ((byte)(bVar5 + 1) == *(byte *)((int)this + 0x1ca)) - 1U;
        if (bVar5 == *(byte *)((int)this + 0x1c9)) {
          return;
        }
        iVar7 = (int)this + (uint)*(ushort *)((int)this + 0x1c4) + (uint)bVar5 * 0x30;
      }
      iVar1 = *(int *)(iVar6 + 0x14);
      uVar4 = (uint)bVar5;
      if (iVar1 == *(int *)(iVar7 + 0x18)) {
        uVar3 = FUN_01138570(this,uVar4);
        cVar2 = (char)uVar3;
      }
      else {
        if (iVar1 == *(int *)(iVar7 + 0x14)) {
          uVar3 = FUN_01138640(this,uVar4,(undefined1 *)&param_1);
          if ((char)uVar3 == '\0') {
            return;
          }
          if ((char)param_1 != '\0') {
            *(undefined1 *)(iVar7 + 0x2a) = 3;
            bVar5 = bVar5 + 1 & ((byte)(bVar5 + 1) == *(byte *)((int)this + 0x1ca)) - 1U;
            if (bVar5 == *(byte *)((int)this + 0x1c9)) {
              return;
            }
            iVar7 = (int)this + (uint)*(ushort *)((int)this + 0x1c4) + (uint)bVar5 * 0x30;
          }
          goto LAB_011389c0;
        }
        uVar3 = FUN_011384b0(this,uVar4,'\0','\0');
        cVar2 = (char)uVar3;
      }
    } while (cVar2 != '\0');
  }
  return;
}

// FUN_01138cb0 @ 0x01138cb0 (SporeApp(V2).c:2107441) [reloc_const]
#undef _DAT_015bb1a8
#define _DAT_015bb1a8 (*(undefined4 *)GIMG(0x15bb1a8))
undefined ** FUN_01138cb0(void)
{
  _DAT_015bb1a8 = &PTR_s_The_SndPlayer1_PlugIn_is_the_mai_015bb584;
  FUN_0112dae0(((int)GIMG(0x15bb188)),((int)GIMG(0x15bb5e8)),((int)GIMG(0x15bb588)));
  return &PTR_s_The_SndPlayer1_PlugIn_is_the_mai_015bb584;
}
#undef _DAT_015bb1a8

// FUN_01138cf0 @ 0x01138cf0 (SporeApp(V2).c:2107451)
undefined ** FUN_01138cf0(void)
{
  return &PTR_s_Snd9Service_015bbb00;
}

// FUN_01138d00 @ 0x01138d00 (SporeApp(V2).c:2107459)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01138d00(int param_1)
{
  if (*(char *)(param_1 + 0x68) == '\x01') {
    FUN_0112dad0(*(void **)(param_1 + 4),(int *)(param_1 + 0x24));
  }
  FUN_0113ef00();
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0112c850(DAT_016e61a8,*(int *)(param_1 + 0x3c),(int *)0x0);
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01138d40 @ 0x01138d40 (SporeApp(V2).c:2107474) [frame]
#undef DAT_016e7bf8
#undef DAT_016e7bff
#undef DAT_016e7c00
#define DAT_016e7bf8 (*(undefined4 *)GIMG(0x16e7bf8))
#define DAT_016e7bff (*(byte *)GIMG(0x16e7bff))
#define DAT_016e7c00 (*(undefined4 *)GIMG(0x16e7c00))
void FUN_01138d40(double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(char, 0x3)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  FUN_01142690();
  local_3 = (char)DAT_016e7c00 + DAT_016e7bff;
  local_4 = GHIDRA_PART(uchar, DAT_016e7bf8, 2);
  local_c = (int)ROUND(param_1);
  local_8 = FUN_01141020;
  local_2 = 0;
  MIX_create(&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef local_3
#undef local_2
#undef DAT_016e7bf8
#undef DAT_016e7bff
#undef DAT_016e7c00
#define DAT_016e7bf8 (*(undefined *)GIMG(0x16e7bf8))
#define DAT_016e7bff (*(char *)GIMG(0x16e7bff))
#define DAT_016e7c00 (*(undefined *)GIMG(0x16e7c00))

// FUN_01138d90 @ 0x01138d90 (SporeApp(V2).c:2107495) [frame]
void FUN_01138d90(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = *(int *)(param_1 + 0x40);
  local_14 = *(int *)(param_1 + 0x44);
  local_10 = *(int *)(param_1 + 0x48);
  local_c = *(int *)(param_1 + 0x4c);
  local_8 = *(int *)(param_1 + 0x50);
  local_4 = *(int *)(param_1 + 0x54);
  fVar1 = *(float *)(*(int *)(param_1 + 4) + 0xc0);
  if (fVar1 != *(float *)(param_1 + 0x58)) {
    FUN_01138d40(fVar1);
    *(float *)(param_1 + 0x58) = fVar1;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
  }
  SNDSYS_service();
  iVar4 = 0x100;
  do {
    if (*(int *)(param_1 + 100) < 1) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      FUN_011332c0();
      FUN_01133290();
      uVar3 = (*(int *)(param_1 + 0x5c) * (int)ROUND(fVar1)) / 100 - *(int *)(param_1 + 0x60) &
              0xffffff0;
      *(uint *)(param_1 + 100) = uVar3;
      *(uint *)(param_1 + 0x60) = uVar3 + *(int *)(param_1 + 0x60);
      if (30000 < *(int *)(param_1 + 0x5c)) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
    }
    iVar2 = *(int *)(param_1 + 100);
    iVar5 = iVar2;
    if (iVar4 <= iVar2) {
      iVar5 = iVar4;
    }
    iVar4 = iVar4 - iVar5;
    *(int *)(param_1 + 100) = iVar2 - iVar5;
    MIX_audioslice(&local_18,iVar5);
    FUN_0113f940();
    iVar5 = iVar5 * 4;
    local_18 = local_18 + iVar5;
    local_14 = local_14 + iVar5;
    local_10 = local_10 + iVar5;
    local_c = local_c + iVar5;
    local_8 = local_8 + iVar5;
    local_4 = local_4 + iVar5;
  } while (0 < iVar4);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01138f70 @ 0x01138f70 (SporeApp(V2).c:2107564)
#undef _DAT_015bbb20
#define _DAT_015bbb20 (*(undefined4 *)GIMG(0x15bbb20))
void FUN_01138f70(void)
{
  _DAT_015bbb20 = &PTR_s_The_Snd9Service_PlugIn_executes_t_015bbb38;
  return;
}
#undef _DAT_015bbb20

// FUN_01138f80 @ 0x01138f80 (SporeApp(V2).c:2107573)
undefined ** FUN_01138f80(void)
{
  return &PTR_s_SinePlayer_015bbb98;
}

// FUN_01139060 @ 0x01139060 (SporeApp(V2).c:2107583) [reloc_const]
#undef PTR_s_The_SinePlayer_plug_in_allows_a_s_015bbbd4
#undef _DAT_015bbbb8
#define PTR_s_The_SinePlayer_plug_in_allows_a_s_015bbbd4 (*(undefined4 *)GIMG(0x15bbbd4))
#define _DAT_015bbbb8 (*(undefined4 *)GIMG(0x15bbbb8))
undefined ** FUN_01139060(void)
{
  _DAT_015bbbb8 = &PTR_s_The_SinePlayer_plug_in_allows_a_s_015bbbd4;
  FUN_0112dae0(((int)GIMG(0x15bbb98)),((int)GIMG(0x15bbbd8)),((int)GIMG(0x15bbc38)));
  return &PTR_s_The_SinePlayer_plug_in_allows_a_s_015bbbd4;
}
#undef PTR_s_The_SinePlayer_plug_in_allows_a_s_015bbbd4
#undef _DAT_015bbbb8

// FUN_011390a0 @ 0x011390a0 (SporeApp(V2).c:2107593)
undefined ** FUN_011390a0(void)
{
  return &PTR_DAT_015bbcd0;
}

// FUN_011390b0 @ 0x011390b0 (SporeApp(V2).c:2107601) [frame]
void FUN_011390b0(int param_1)
{
  GHIDRA_FRAME(0x48);
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined1 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined1 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  if (*(byte *)(param_1 + 0x40) != 0) {
    local_30 = local_18;
    local_28 = local_10;
    local_20 = local_8;
    local_2c = local_14;
    local_24 = local_c;
    local_1c = local_4;
    local_48 = (undefined4 *)(param_1 + 0x44);
    local_44 = (undefined4 *)(param_1 + 0x48);
    local_40 = (undefined4 *)(param_1 + 0x4c);
    local_3c = (undefined4 *)(param_1 + 0x50);
    local_38 = (undefined4 *)(param_1 + 0x54);
    local_34 = (undefined4 *)(param_1 + 0x58);
    FUN_0112d590(&local_30,&local_48,1.0,(uint)*(byte *)(param_1 + 0x40),
                 (uint)*(byte *)(param_1 + 0x20),1);
    FUN_01137450((void *)(param_1 + 0x30),(int)local_18);
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    return;
  }
  FUN_01137450((void *)(param_1 + 0x30),0);
  return;
}
#undef local_48
#undef local_44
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

// FUN_011391a0 @ 0x011391a0 (SporeApp(V2).c:2107653) [code_label]
#undef DAT_016e6288
#define DAT_016e6288 (*(undefined4 *)GIMG(0x16e6288))
undefined4 FUN_011391a0(int param_1)
{
  extern uint LAB_011391f0();
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  FUN_011390b0(iVar2);
  DAT_016e6288 = DAT_016e628c;
  puVar3 = FUN_011373c0();
  if (puVar3 == (undefined4 *)0x0) {
LAB_01139218: ;
    return *(undefined4 *)(param_1 + 8);
  }
  do {
    pbVar6 = (byte *)(puVar3 + 0x13);
    pbVar4 = (byte *)(param_1 + 0xc);
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_011391f0: ;
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_011391f5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_011391f0;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_011391f5: ;
    if (iVar5 == 0) {
      FUN_01137420((void *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 8),(int)puVar3);
      goto LAB_01139218;
    }
    puVar3 = FUN_011373c0();
    if (puVar3 == (undefined4 *)0x0) {
      return *(undefined4 *)(param_1 + 8);
    }
  } while( true );
}
#undef DAT_016e6288
#define DAT_016e6288 (*(undefined4 * *)GIMG(0x16e6288))

// FUN_01139350 @ 0x01139350 (SporeApp(V2).c:2107707) [reloc_const]
#undef _DAT_015bbcf0
#define _DAT_015bbcf0 (*(undefined4 *)GIMG(0x15bbcf0))
undefined ** FUN_01139350(void)
{
  _DAT_015bbcf0 = &PTR_s_The_Send_plugin_allows_the_signa_015bbd0c;
  FUN_0112dae0(((int)GIMG(0x15bbcd0)),((int)GIMG(0x15bbd10)),((int)GIMG(0x15bbda0)));
  return &PTR_s_The_Send_plugin_allows_the_signa_015bbd0c;
}
#undef _DAT_015bbcf0

// FUN_01139380 @ 0x01139380 (SporeApp(V2).c:2107717)
undefined ** FUN_01139380(void)
{
  return &PTR_s_SampleCapture_015bbe98;
}

// FUN_011393d0 @ 0x011393d0 (SporeApp(V2).c:2107725) [ci_lift, vcall_unknown_this]
void FUN_011393d0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    memset(*(void **)(param_1 + 0x78),0,*(size_t *)(param_1 + 0x6c));
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  (**(code **)(param_1 + 0x54))
            (*(undefined4 *)(param_1 + 0x78),iVar1,*(undefined4 *)(param_1 + 0x58));
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}

// rw_audio_core_SampleCapture_CreateInstance @ 0x01139410 (SporeApp(V2).c:2107743)
undefined4 * rw_audio_core_SampleCapture_CreateInstance(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  sys_gui();
  *(undefined ***)this = &PTR_FUN_014bc0ec;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_011394b0 @ 0x011394b0 (SporeApp(V2).c:2107756)
void FUN_011394b0(int param_1)
{
  if (*(int *)(param_1 + 0x54) != 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (*(char *)(param_1 + 0x7e) != '\0') {
      FUN_0112dad0(*(void **)(param_1 + 4),(int *)(param_1 + 0x24));
      *(undefined1 *)(param_1 + 0x7e) = 0;
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_0112c850(*(void **)(param_1 + 4),*(int *)(param_1 + 0x78),(int *)0x0);
  }
  return;
}

// FUN_01139500 @ 0x01139500 (SporeApp(V2).c:2107775) [reloc_const, reloc_const_func]
undefined4 FUN_01139500(int param_1)
{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x54) == 0) {
    *(undefined1 *)(iVar1 + 0x7e) = 0;
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(param_1 + 0xc);
    local_8 = (int)(longlong)ROUND(*(float *)(param_1 + 0x14));
    *(int *)(iVar1 + 0x50) = local_8;
    local_8 = (int)(longlong)ROUND(*(float *)(param_1 + 0x10));
    *(int *)(iVar1 + 0x4c) = local_8;
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0x1c);
    if (*(int *)(iVar1 + 0x50) == 0) {
      *(undefined2 *)(iVar1 + 0x76) = 2;
    }
    dVar5 = ceil((double)((*(float *)(iVar1 + 0x48) * 256.0) /
                         *(float *)(*(int *)(iVar1 + 4) + 0xc0)));
    local_8 = (int)(longlong)ROUND(dVar5);
    *(int *)(iVar1 + 0x60) = local_8;
    uVar3 = (uint)*(ushort *)(iVar1 + 0x76) * local_8 * *(int *)(iVar1 + 0x4c) + 0xf & 0xfffffff0;
    *(uint *)(iVar1 + 0x6c) = uVar3;
    iVar4 = FUN_0112c820(*(void **)(iVar1 + 4),uVar3,"rw::audio::core::SampleCapture::mpBuf",0x10,
                         (int *)0x0);
    *(int *)(iVar1 + 0x78) = iVar4;
    if (iVar4 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar1 + 0x5c) = 0xbf800000;
    *(undefined4 *)(iVar1 + 100) = 0;
    *(undefined4 *)(iVar1 + 0x68) = 0;
    *(undefined1 *)(iVar1 + 0x7c) = 0;
    *(undefined1 *)(iVar1 + 0x7d) = 2;
    cVar2 = FUN_0112d8e0((void *)(*(int *)(iVar1 + 4) + 0x60),(int *)(iVar1 + 0x24),((int)FUN_011393d0),iVar1,
                         ((int)GIMG(0x14b1764)),1,1);
    if (cVar2 == '\0') {
      *(undefined1 *)(iVar1 + 0x7e) = 1;
      *(undefined4 *)(iVar1 + 0x40) = 0x3f800000;
    }
  }
  return *(undefined4 *)(param_1 + 8);
}

// FUN_011396e0 @ 0x011396e0 (SporeApp(V2).c:2107830) [reloc_const]
#undef PTR_s_The_SampleCapture_plug_in_will_r_015bbed4
#undef _DAT_015bbeb8
#define PTR_s_The_SampleCapture_plug_in_will_r_015bbed4 (*(undefined4 *)GIMG(0x15bbed4))
#define _DAT_015bbeb8 (*(undefined4 *)GIMG(0x15bbeb8))
undefined ** FUN_011396e0(void)
{
  _DAT_015bbeb8 = &PTR_s_The_SampleCapture_plug_in_will_r_015bbed4;
  FUN_0112dae0(((int)GIMG(0x15bbe98)),((int)GIMG(0x15bbed8)),((int)GIMG(0x15bbfc8)));
  return &PTR_s_The_SampleCapture_plug_in_will_r_015bbed4;
}
#undef PTR_s_The_SampleCapture_plug_in_will_r_015bbed4
#undef _DAT_015bbeb8

// FUN_01139720 @ 0x01139720 (SporeApp(V2).c:2107840)
undefined ** FUN_01139720(void)
{
  return &PTR_s_Route_015bc078;
}

// FUN_01139730 @ 0x01139730 (SporeApp(V2).c:2107848)
void FUN_01139730(int param_1)
{
  FUN_01137450((void *)(param_1 + 0x24),param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}

// FUN_01139770 @ 0x01139770 (SporeApp(V2).c:2107863)
undefined4 FUN_01139770(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  FUN_01137450((void *)(iVar1 + 0x24),iVar1 + 0x38);
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_01137420((void *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 8),*(int *)(param_1 + 8));
    *(char *)(iVar1 + 0x50) = (char)(int)*(float *)(param_1 + 0xc);
    *(char *)(iVar1 + 0x51) = (char)(int)*(float *)(param_1 + 0x10);
    *(char *)(iVar1 + 0x52) = (char)(int)*(float *)(param_1 + 0x14);
  }
  return 0x18;
}

// FUN_01139860 @ 0x01139860 (SporeApp(V2).c:2107889) [reloc_const]
#undef PTR_s_The_route_plug_in_allows_sending_015bc0b4
#undef _DAT_015bc098
#define PTR_s_The_route_plug_in_allows_sending_015bc0b4 (*(undefined4 *)GIMG(0x15bc0b4))
#define _DAT_015bc098 (*(undefined4 *)GIMG(0x15bc098))
undefined ** FUN_01139860(void)
{
  _DAT_015bc098 = &PTR_s_The_route_plug_in_allows_sending_015bc0b4;
  FUN_0112dae0(((int)GIMG(0x15bc078)),((int)GIMG(0x15bc0b8)),((int)GIMG(0x15bc178)));
  return &PTR_s_The_route_plug_in_allows_sending_015bc0b4;
}
#undef PTR_s_The_route_plug_in_allows_sending_015bc0b4
#undef _DAT_015bc098

// rw_audio_core_ReverbModel1_ReleaseEvent @ 0x01139890 (SporeApp(V2).c:2107899)
undefined ** rw_audio_core_ReverbModel1_ReleaseEvent(void)
{
  return &PTR_s_ReverbModel1_015bc1f0;
}

// FUN_01139920 @ 0x01139920 (SporeApp(V2).c:2107907)
int FUN_01139920(int param_1, int *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = 0;
  param_2[5] = 0;
  iVar4 = param_1 - (int)param_2;
  iVar3 = 6;
  do {
    iVar2 = iVar3;
    if (param_3 <= 48000.0) {
      fVar5 = 1.0;
      fVar6 = param_3;
    }
    else {
      fVar5 = param_3 * 2.0833333e-05;
      fVar6 = 48000.0;
    }
    for (; iVar1 < 0x674; iVar1 = iVar1 + 1) {
      if (fVar6 * *(float *)(iVar4 + (int)param_2) * 0.002900232 < (float)(&DAT_014b23d0)[iVar1]) {
        *param_2 = (int)(float)(&DAT_014b23d0)[iVar1];
        iVar1 = iVar1 + 1;
        break;
      }
    }
    if (1.0 < fVar5) {
      *param_2 = (int)((float)*param_2 * fVar5);
    }
    param_2 = param_2 + 1;
    iVar3 = iVar2 + -1;
    if (iVar3 == 0) {
      return iVar2;
    }
  } while( true );
}

// FUN_011399e0 @ 0x011399e0 (SporeApp(V2).c:2107951) [code_label, frame]
undefined4 FUN_011399e0(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x50);
  float param_2 = (float)param_2_;
  extern uint LAB_01139a05();
  int iVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  float fVar6;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_44 GHIDRA_FARR(float, [13], 0x44)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_2 < 50000.0) {
    if (10000.0 < param_2) {
      if (25000.0 < param_2) goto LAB_01139a05;
    }
    else {
      param_2 = 10000.0;
    }
    local_50 = (25000.0 - param_2) * 6.666667e-05;
    iVar4 = 0;
  }
  else {
    param_2 = 50000.0;
LAB_01139a05: ;
    local_50 = (50000.0 - param_2) * 4e-05;
    iVar4 = 1;
  }
  param_2 = 1.0 - local_50;
  memset(local_44,0,0x44);
  iVar5 = iVar4 * 0x48;
  local_44[8] = (float)(&DAT_014b2364)[iVar4 * 0x12] * param_2 +
                *(float *)(&UNK_014b231c + iVar4 * 0x48) * local_50;
  local_44[0] = 12.5;
  local_44[9] = (float)(&DAT_014b2368)[iVar4 * 0x12] * param_2 +
                *(float *)(&UNK_014b2320 + iVar5) * local_50;
  local_44[1] = 25.0;
  local_44[10] = (float)(&DAT_014b236c)[iVar4 * 0x12] * param_2 +
                 *(float *)(&UNK_014b2324 + iVar5) * local_50;
  local_44[2] = 37.5;
  local_44[0xb] =
       (float)(&DAT_014b2370)[iVar4 * 0x12] * param_2 + *(float *)(&UNK_014b2328 + iVar5) * local_50
  ;
  local_44[3] = 50.0;
  local_44[0xc] =
       (float)(&DAT_014b2374)[iVar4 * 0x12] * param_2 + *(float *)(&UNK_014b232c + iVar5) * local_50
  ;
  local_44[4] = 62.5;
  local_10 = (float)(&DAT_014b2378)[iVar4 * 0x12] * param_2 +
             *(float *)(&UNK_014b2330 + iVar5) * local_50;
  local_44[5] = 75.0;
  local_c = (float)(&DAT_014b237c)[iVar4 * 0x12] * param_2 +
            *(float *)(&UNK_014b2334 + iVar5) * local_50;
  local_44[6] = 87.5;
  local_8 = (float)(&DAT_014b2380)[iVar4 * 0x12] * param_2 +
            *(float *)(&UNK_014b2338 + iVar5) * local_50;
  local_44[7] = 100.0;
  local_4 = (float)(&DAT_014b2384)[iVar4 * 0x12] * param_2 +
            *(float *)(&UNK_014b233c + iVar5) * local_50;
  iVar4 = 0;
  pfVar2 = (float *)((int)this + 0x164);
  do {
    iVar5 = 0;
    do {
      iVar1 = iVar5;
      iVar5 = iVar1 + 1;
    } while (local_44[iVar1] < *pfVar2);
    fVar6 = (local_44[iVar1] - *pfVar2) * 0.08;
    *(float *)(param_1 + iVar4 * 4) =
         (1.0 - fVar6) * local_44[iVar1 + 9] + local_44[iVar1 + 8] * fVar6;
    iVar4 = iVar4 + 1;
    pfVar2 = pfVar2 + 1;
  } while (iVar4 < 6);
  if (*(float *)((int)this + 0x38) != *(float *)((int)this + 0x160)) {
    fVar6 = *(float *)(param_1 + 0x14) + 0.001;
    if (*(float *)((int)this + 0x38) < fVar6) {
      *(float *)((int)this + 0x38) = fVar6;
    }
    iVar5 = 0;
    this_00 = (void *)((int)this + 0x2b4);
    piVar3 = (int *)((int)this + 0x17c);
    iVar4 = (int)this + 0x1dc;
    do {
      FUN_0114dca0(iVar4);
      FUN_0114d840(this_00,*piVar3 + 3);
      FUN_0114d9d0(this_00,*piVar3 + 1);
      *(float *)(param_1 + iVar5 * 4) =
           *(float *)(param_1 + iVar5 * 4) / *(float *)((int)this + 0x38);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x24;
      this_00 = (void *)((int)this_00 + 0x3c);
      piVar3 = piVar3 + 1;
    } while (iVar5 < 6);
  }
  return 1;
}
#undef local_50
#undef local_44
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01139d60 @ 0x01139d60 (SporeApp(V2).c:2108055)
undefined4 FUN_01139d60(void *this, float *param_1)
{
  float fVar1;
  
  if (*(float *)((int)this + 0x28) <= 0.366 && *(float *)((int)this + 0x28) != 0.366) {
    *(undefined4 *)((int)this + 0x28) = 0x3ebb645a;
  }
  fVar1 = 1.0 - 0.366 / *(float *)((int)this + 0x28);
  *param_1 = (1.0 - *(float *)((int)this + 0x1ac)) * fVar1;
  param_1[1] = (1.0 - *(float *)((int)this + 0x1b0)) * fVar1;
  param_1[2] = (1.0 - *(float *)((int)this + 0x1b4)) * fVar1;
  param_1[3] = (1.0 - *(float *)((int)this + 0x1b8)) * fVar1;
  param_1[4] = (1.0 - *(float *)((int)this + 0x1bc)) * fVar1;
  param_1[5] = (1.0 - *(float *)((int)this + 0x1c0)) * fVar1;
  return 1;
}

// FUN_01139e10 @ 0x01139e10 (SporeApp(V2).c:2108075)
undefined4 * FUN_01139e10(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_014b3dc4;
  puVar1 = param_1 + 0x10;
  iVar2 = 2;
  do {
    FUN_0114e230(puVar1);
    puVar1 = puVar1 + 6;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar1 = param_1 + 0x22;
  iVar2 = 2;
  do {
    rw_audio_core_DelayLine_DelayLine(puVar1);
    puVar1 = puVar1 + 0xf;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_0112dbb0(param_1 + 0x4f);
  puVar1 = param_1 + 0x77;
  iVar2 = 5;
  do {
    FUN_0114dce0(puVar1);
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar1 = param_1 + 0xad;
  iVar2 = 5;
  do {
    rw_audio_core_DelayLine_DelayLine(puVar1);
    puVar1 = puVar1 + 0xf;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return param_1;
}

// FUN_01139eb0 @ 0x01139eb0 (SporeApp(V2).c:2108116)
void FUN_01139eb0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0x107;
  iVar2 = 5;
  do {
    piVar1 = piVar1 + -0xf;
    FUN_0114d770(piVar1);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  sys_gui();
  piVar1 = param_1 + 0x4f;
  iVar2 = 2;
  do {
    piVar1 = piVar1 + -0xf;
    FUN_0114d770(piVar1);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *param_1 = &PTR_FUN_014bc0ec;
  return;
}

// FUN_01139f00 @ 0x01139f00 (SporeApp(V2).c:2108143)
undefined4 * FUN_01139f00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01139eb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01139f20 @ 0x01139f20 (SporeApp(V2).c:2108155)
void FUN_01139f20(int param_1)
{
  float *pfVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  int local_8;
  float local_4;
  
  fVar5 = 0.0;
  local_4 = 0.0;
  if (*(char *)(param_1 + 0x439) != '\0') {
    uVar2 = (uint)*(byte *)(param_1 + 0x439);
    pfVar1 = (float *)(param_1 + 0x41c);
    do {
      if (fVar5 < *pfVar1) {
        fVar5 = *pfVar1;
      }
      pfVar1 = pfVar1 + 1;
      uVar2 = uVar2 - 1;
      local_4 = fVar5;
    } while (uVar2 != 0);
  }
  iVar4 = 0;
  local_8 = 0;
  if (*(char *)(param_1 + 0x439) != '\0') {
    uVar2 = (uint)*(byte *)(param_1 + 0x439);
    piVar3 = (int *)(param_1 + 0x428);
    do {
      if (iVar4 < *piVar3) {
        iVar4 = *piVar3;
      }
      piVar3 = piVar3 + 1;
      uVar2 = uVar2 - 1;
      local_8 = iVar4;
    } while (uVar2 != 0);
  }
  fVar5 = ((float)*(int *)(param_1 + 400) -
          ((float)*(int *)(param_1 + 400) * 10.0) / (*(float *)(param_1 + 0x1c4) * 0.30103)) +
          ((float)local_8 - ((float)local_8 * 10.0) / (local_4 * 0.30103));
  *(float *)(*(int *)(param_1 + 8) + 0x28) =
       (fVar5 - *(float *)(param_1 + 0x18)) + *(float *)(*(int *)(param_1 + 8) + 0x28);
  *(float *)(param_1 + 0x18) = fVar5;
  return;
}

// FUN_01139fe0 @ 0x01139fe0 (SporeApp(V2).c:2108205) [frame, regvars]
undefined4 FUN_01139fe0(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int *piVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  fVar1 = *(float *)(param_1 + 0xc0);
  fVar12 = *(float *)((int)this + 0x30);
  bVar5 = false;
  bVar4 = false;
  if (fVar12 == *(float *)((int)this + 0x15c)) {
    if (fVar1 == *(float *)((int)this + 0x154)) {
      if (*(float *)((int)this + 0x38) != *(float *)((int)this + 0x160)) {
        FUN_011399e0(this,(int)this + 0x1ac,fVar1);
      }
      FUN_01139d60(this,(float *)((int)this + 0x1c4));
    }
    else {
      FUN_01139920((int)this + 0x164,(int *)((int)this + 0x17c),fVar1);
      FUN_011399e0(this,(int)this + 0x1ac,(float)extraout_ST0_00);
      FUN_01139d60(this,(float *)((int)this + 0x1c4));
      bVar4 = true;
    }
  }
  else {
    uVar10 = 0x42a6999a;
    if ((83.3 < fVar12) || (uVar10 = 0x40000000, fVar12 < 2.0)) {
      *(undefined4 *)((int)this + 0x30) = uVar10;
    }
    fVar12 = *(float *)((int)this + 0x30) * 0.8;
    fVar13 = fVar12 * 1.5;
    if (100.0 < fVar13) {
      fVar12 = 66.666664;
      fVar13 = 100.0;
      *(undefined4 *)((int)this + 0x30) = 0x42a6aaaa;
    }
    fVar9 = (fVar13 - fVar12) * 0.2;
    *(float *)((int)this + 0x168) = fVar9 + fVar12;
    fVar11 = fVar9 + fVar12 + fVar9;
    *(float *)((int)this + 0x16c) = fVar11;
    fVar11 = fVar11 + fVar9;
    *(float *)((int)this + 0x170) = fVar11;
    *(float *)((int)this + 0x164) = fVar12;
    *(float *)((int)this + 0x174) = fVar11 + fVar9;
    *(float *)((int)this + 0x178) = fVar13;
    FUN_01139920((int)this + 0x164,(int *)((int)this + 0x17c),fVar1);
    FUN_011399e0(this,(int)this + 0x1ac,(float)extraout_ST0);
    FUN_01139d60(this,(float *)((int)this + 0x1c4));
    bVar5 = true;
  }
  local_24 = (void *)((int)this + 0x1dc);
  local_20 = 0;
  pvVar6 = (void *)((int)this + 0x2b4);
  piVar8 = (int *)((int)this + 0x17c);
  do {
    iVar3 = *piVar8;
    FUN_0114dcb0(local_24,-(float)piVar8[0xc],piVar8[0x12] ^ 0x80000000,-(float)piVar8[0xc],
                 0x3e2aaaab);
    if (*(int *)((int)pvVar6 + 0x28) != *piVar8 + 1) {
      uVar10 = FUN_0114d840(pvVar6,iVar3 + 3);
      if ((char)uVar10 == '\0') {
        return 0;
      }
      FUN_0114d9d0(pvVar6,*piVar8 + 1);
    }
    local_24 = (void *)((int)local_24 + 0x24);
    local_20 = local_20 + 1;
    piVar8 = piVar8 + 1;
    pvVar6 = (void *)((int)pvVar6 + 0x3c);
  } while (local_20 < 6);
  if ((*(char *)((int)this + 0x438) == '\0') || (bVar4)) {
    cVar2 = *(char *)((int)this + 0x21);
    if (cVar2 == '\x01') {
      *(undefined1 *)((int)this + 0x439) = 1;
      *(undefined4 *)((int)this + 0x41c) = 0x3f333333;
      *(int *)((int)this + 0x428) = (int)ROUND(fVar1 * 0.006);
    }
    else if ((cVar2 == '\x02') || (cVar2 == '\x04')) {
      *(undefined4 *)((int)this + 0x41c) = 0x3f2147ae;
      *(undefined1 *)((int)this + 0x439) = 2;
      *(undefined4 *)((int)this + 0x420) = 0x3f471c72;
      *(int *)((int)this + 0x428) = (int)ROUND(fVar1 * 0.006666667);
      *(int *)((int)this + 0x42c) = (int)ROUND(fVar1 * 0.0053999997);
    }
    else {
      *(undefined4 *)((int)this + 0x41c) = 0x3f2147ae;
      *(undefined1 *)((int)this + 0x439) = 3;
      *(int *)((int)this + 0x428) = (int)ROUND(fVar1 * 0.006666667);
      *(undefined4 *)((int)this + 0x420) = 0x3f333333;
      *(undefined4 *)((int)this + 0x424) = 0x3f471c72;
      *(int *)((int)this + 0x42c) = (int)ROUND(fVar1 * 0.006);
      *(int *)((int)this + 0x430) = (int)ROUND(fVar1 * 0.0053999997);
    }
    piVar8 = (int *)((int)this + 0x428);
    local_18 = 0;
    if (*(char *)((int)this + 0x439) != '\0') {
      local_24 = (void *)((int)this + 0x40);
      pvVar6 = (void *)((int)this + 0x88);
      do {
        SetGains(local_24,piVar8[-3],*(undefined4 *)((int)this + 0x434));
        uVar10 = FUN_0114d840(pvVar6,*piVar8 + 2);
        if ((char)uVar10 == '\0') {
          return 0;
        }
        FUN_0114d9d0(pvVar6,*piVar8);
        local_24 = (void *)((int)local_24 + 0x18);
        local_18 = local_18 + 1;
        piVar8 = piVar8 + 1;
        pvVar6 = (void *)((int)pvVar6 + 0x3c);
      } while (local_18 < (int)(uint)*(byte *)((int)this + 0x439));
    }
    *(undefined1 *)((int)this + 0x438) = 1;
  }
  else if ((bVar5) && (local_18 = 0, *(char *)((int)this + 0x439) != '\0')) {
    pvVar6 = (void *)((int)this + 0x88);
    puVar7 = (undefined4 *)((int)this + 0x428);
    do {
      FUN_0114d9d0(pvVar6,*puVar7);
      local_18 = local_18 + 1;
      puVar7 = puVar7 + 1;
      pvVar6 = (void *)((int)pvVar6 + 0x3c);
    } while (local_18 < (int)(uint)*(byte *)((int)this + 0x439));
  }
  *(undefined4 *)((int)this + 0x158) = *(undefined4 *)((int)this + 0x28);
  *(float *)((int)this + 0x154) = fVar1;
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)((int)this + 0x30);
  *(undefined4 *)((int)this + 0x160) = *(undefined4 *)((int)this + 0x38);
  FUN_01139f20((int)this);
  return 1;
}
#undef local_24
#undef local_20
#undef local_18

// FUN_0113a720 @ 0x0113a720 (SporeApp(V2).c:2108356) [reloc_const]
#undef PTR_s_The_ReverbModel1_plug_in_is_a_pa_015bc22c
#undef _DAT_015bc210
#define PTR_s_The_ReverbModel1_plug_in_is_a_pa_015bc22c (*(undefined4 *)GIMG(0x15bc22c))
#define _DAT_015bc210 (*(undefined4 *)GIMG(0x15bc210))
undefined ** FUN_0113a720(void)
{
  _DAT_015bc210 = &PTR_s_The_ReverbModel1_plug_in_is_a_pa_015bc22c;
  FUN_0112dae0(((int)GIMG(0x15bc1f0)),((int)GIMG(0x15bc230)),0);
  return &PTR_s_The_ReverbModel1_plug_in_is_a_pa_015bc22c;
}
#undef PTR_s_The_ReverbModel1_plug_in_is_a_pa_015bc22c
#undef _DAT_015bc210

// FUN_0113a760 @ 0x0113a760 (SporeApp(V2).c:2108366)
undefined ** FUN_0113a760(void)
{
  return &PTR_s_ReverbIR1_015bc300;
}

// FUN_0113a7a0 @ 0x0113a7a0 (SporeApp(V2).c:2108374)
void FUN_0113a7a0(void *this, int param_1)
{
  int iVar1;
  float fVar2;
  
  if (*(int *)((int)this + param_1 * 0x28 + 0x4c) != 0) {
    FUN_0114e580((int *)(param_1 * 0x94 + 0x50 + (int)this));
  }
  iVar1 = *(int *)((int)this + 0x24) + 0x30;
  *(int *)((int)this + param_1 * 0x28 + 0x4c) = iVar1;
  FUN_0114e5e0((void *)(param_1 * 0x94 + 0x50 + (int)this),0x100,
               *(int *)((int)this + param_1 * 0x28 + 0x3c),
               *(int *)((int)this + param_1 * 0x28 + 0x40),
               *(int *)((int)this + param_1 * 0x28 + 0x44),
               *(int *)((int)this + param_1 * 0x28 + 0x30),
               *(int *)((int)this + param_1 * 0x28 + 0x34),iVar1);
  fVar2 = (float)(*(int *)((int)this + param_1 * 0x28 + 0x3c) + -0x100);
  *(float *)((int)this + 0x14) = fVar2;
  fVar2 = (float)*(int *)((int)this + param_1 * 0x28 + 0x34) + fVar2;
  *(float *)(*(int *)((int)this + 8) + 0x28) =
       (fVar2 - *(float *)((int)this + 0x18)) + *(float *)(*(int *)((int)this + 8) + 0x28);
  *(float *)((int)this + 0x18) = fVar2;
  return;
}

// FUN_0113a840 @ 0x0113a840 (SporeApp(V2).c:2108402)
undefined4 * FUN_0113a840(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0114e340((int *)((int)this + 0x50));
  *(undefined ***)this = &PTR_FUN_014bc0ec;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0113a870 @ 0x0113a870 (SporeApp(V2).c:2108415)
undefined4 FUN_0113a870(undefined4 *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014b492c;
    FUN_0114e300(param_1 + 0x14);
  }
  param_1[0x13] = 0;
  uVar1 = SetChannels_4d15ec(param_1 + 0x14,(uint)*(byte *)(param_1 + 8),
                       (uint)*(byte *)((int)param_1 + 0x21));
  param_1[0x3a] = 0;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0113aaa0 @ 0x0113aaa0 (SporeApp(V2).c:2108435) [reloc_const]
#undef PTR_s_The_ReverbIR1_plug_in_provides_a_015bc33c
#undef _DAT_015bc320
#define PTR_s_The_ReverbIR1_plug_in_provides_a_015bc33c (*(undefined4 *)GIMG(0x15bc33c))
#define _DAT_015bc320 (*(undefined4 *)GIMG(0x15bc320))
undefined ** FUN_0113aaa0(void)
{
  _DAT_015bc320 = &PTR_s_The_ReverbIR1_plug_in_provides_a_015bc33c;
  FUN_0112dae0(((int)GIMG(0x15bc300)),((int)GIMG(0x15bc340)),((int)GIMG(0x15bc370)));
  return &PTR_s_The_ReverbIR1_plug_in_provides_a_015bc33c;
}
#undef PTR_s_The_ReverbIR1_plug_in_provides_a_015bc33c
#undef _DAT_015bc320

// FUN_0113aad0 @ 0x0113aad0 (SporeApp(V2).c:2108445)
undefined ** FUN_0113aad0(void)
{
  return &PTR_s_Resample_015bc3b8;
}

// FUN_0113ab60 @ 0x0113ab60 (SporeApp(V2).c:2108455) [reloc_const]
#undef _DAT_015bc3d8
#define _DAT_015bc3d8 (*(undefined4 *)GIMG(0x15bc3d8))
undefined ** FUN_0113ab60(void)
{
  _DAT_015bc3d8 = &PTR_s_Resample_Help_here_015bc3f4;
  FUN_0112dae0(((int)GIMG(0x15bc3b8)),((int)GIMG(0x15bc3f8)),0);
  return &PTR_s_Resample_Help_here_015bc3f4;
}
#undef _DAT_015bc3d8

// FUN_0113ab90 @ 0x0113ab90 (SporeApp(V2).c:2108465)
undefined4 FUN_0113ab90(void)
{
  return 0x24;
}

// FUN_0113aba0 @ 0x0113aba0 (SporeApp(V2).c:2108473)
undefined ** FUN_0113aba0(void)
{
  return &PTR_s_Rechannel_015bc430;
}

// FUN_0113abb0 @ 0x0113abb0 (SporeApp(V2).c:2108483)
#undef PTR_s_The_Rechannel_plug_in_provides_a_015bc468
#undef _DAT_015bc450
#define PTR_s_The_Rechannel_plug_in_provides_a_015bc468 (*(undefined4 *)GIMG(0x15bc468))
#define _DAT_015bc450 (*(undefined4 *)GIMG(0x15bc450))
void FUN_0113abb0(void)
{
  _DAT_015bc450 = &PTR_s_The_Rechannel_plug_in_provides_a_015bc468;
  return;
}
#undef PTR_s_The_Rechannel_plug_in_provides_a_015bc468
#undef _DAT_015bc450

// FUN_0113abc0 @ 0x0113abc0 (SporeApp(V2).c:2108492)
undefined ** FUN_0113abc0(void)
{
  return &PTR_s_RawPuller2_015bc508;
}

// FUN_0113acc0 @ 0x0113acc0 (SporeApp(V2).c:2108502) [reloc_const]
#undef PTR_s_The_RawPuller_plug_in_allows_pla_015bc544
#undef _DAT_015bc528
#define PTR_s_The_RawPuller_plug_in_allows_pla_015bc544 (*(undefined4 *)GIMG(0x15bc544))
#define _DAT_015bc528 (*(undefined4 *)GIMG(0x15bc528))
undefined ** FUN_0113acc0(void)
{
  _DAT_015bc528 = &PTR_s_The_RawPuller_plug_in_allows_pla_015bc544;
  FUN_0112dae0(((int)GIMG(0x15bc508)),((int)GIMG(0x15bc548)),((int)GIMG(0x15bc608)));
  return &PTR_s_The_RawPuller_plug_in_allows_pla_015bc544;
}
#undef PTR_s_The_RawPuller_plug_in_allows_pla_015bc544
#undef _DAT_015bc528

// FUN_0113ad00 @ 0x0113ad00 (SporeApp(V2).c:2108512)
undefined ** FUN_0113ad00(void)
{
  return &PTR_s_PeakingIir2_015bc690;
}

// FUN_0113ad10 @ 0x0113ad10 (SporeApp(V2).c:2108520)
void FUN_0113ad10(undefined4 *param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014bc0ec;
    puVar1 = param_1 + 0x10;
    iVar2 = 5;
    do {
      FUN_0114f4f0(puVar1);
      puVar1 = puVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  if (param_2 != 0) {
    param_1[3] = param_2 + (int)param_1;
  }
  return;
}

// FUN_0113ad50 @ 0x0113ad50 (SporeApp(V2).c:2108544)
undefined4 FUN_0113ad50(undefined4 *param_1)
{
  int iVar1;
  
  FUN_0113ad10(param_1,0x28);
  iVar1 = param_1[2];
  param_1[10] = 0x47bb8000;
  param_1[0xc] = 0x3f800000;
  param_1[0x2e] = 0x47bb8000;
  param_1[0x2f] = 0x3f800000;
  param_1[0xe] = 0x40400000;
  param_1[0x30] = 0x40400000;
  param_1[0x28] = 0;
  *(float *)(iVar1 + 0x28) = (1500.0 - (float)param_1[6]) + *(float *)(iVar1 + 0x28);
  param_1[6] = 0x44bb8000;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_0113add0 @ 0x0113add0 (SporeApp(V2).c:2108567) [reloc_const]
#undef PTR_s_The_PeakingIir2_plug_in_is_a_rel_015bc6cc
#undef _DAT_015bc6b0
#define PTR_s_The_PeakingIir2_plug_in_is_a_rel_015bc6cc (*(undefined4 *)GIMG(0x15bc6cc))
#define _DAT_015bc6b0 (*(undefined4 *)GIMG(0x15bc6b0))
undefined ** FUN_0113add0(void)
{
  _DAT_015bc6b0 = &PTR_s_The_PeakingIir2_plug_in_is_a_rel_015bc6cc;
  FUN_0112dae0(((int)GIMG(0x15bc690)),((int)GIMG(0x15bc6d0)),0);
  return &PTR_s_The_PeakingIir2_plug_in_is_a_rel_015bc6cc;
}
#undef PTR_s_The_PeakingIir2_plug_in_is_a_rel_015bc6cc
#undef _DAT_015bc6b0

// EA_XML_XmlReader_SourcePath @ 0x0113ae10 (SporeApp(V2).c:2108577)
undefined4 EA_XML_XmlReader_SourcePath(int param_1)
{
  return *(undefined4 *)(param_1 + 0x44);
}

// FUN_0113ae20 @ 0x0113ae20 (SporeApp(V2).c:2108585)
undefined ** FUN_0113ae20(void)
{
  return &PTR_s_Pause_015bc788;
}

// FUN_0113ae50 @ 0x0113ae50 (SporeApp(V2).c:2108593)
void FUN_0113ae50(int param_1)
{
  float10 fVar1;
  
  fVar1 = FUN_0112e440(*(int *)(param_1 + 8));
  *(int *)(param_1 + 0x4c) =
       (int)ROUND((float)(fVar1 * (float10)*(float *)(*(int *)(param_1 + 4) + 0xc0) + (float10)1.0))
  ;
  return;
}

// FUN_0113ae80 @ 0x0113ae80 (SporeApp(V2).c:2108607)
undefined4 * FUN_0113ae80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  sys_gui();
  *(undefined ***)this = &PTR_FUN_014bc0ec;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0113af30 @ 0x0113af30 (SporeApp(V2).c:2108622) [reloc_const]
#undef _DAT_015bc7a8
#define _DAT_015bc7a8 (*(undefined4 *)GIMG(0x15bc7a8))
undefined ** FUN_0113af30(void)
{
  _DAT_015bc7a8 = &PTR_s_The_Pause_plugin_provides_a_mean_015bc7f4;
  FUN_0112dae0(((int)GIMG(0x15bc788)),((int)GIMG(0x15bc7f8)),0);
  return &PTR_s_The_Pause_plugin_provides_a_mean_015bc7f4;
}
#undef _DAT_015bc7a8

// FUN_0113af60 @ 0x0113af60 (SporeApp(V2).c:2108632)
undefined ** FUN_0113af60(void)
{
  return &PTR_s_Pan3D_015bc8c0;
}

// FUN_0113af90 @ 0x0113af90 (SporeApp(V2).c:2108640)
void FUN_0113af90(int param_1)
{
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_0112c850(*(void **)(param_1 + 4),*(undefined4 *)(param_1 + 0x8c),(int *)0x0);
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}

// rw_audio_core_Pan3D_CreateInstance @ 0x0113b060 (SporeApp(V2).c:2108652)
undefined4 rw_audio_core_Pan3D_CreateInstance(undefined4 *param_1, undefined4 *param_2)
{
  float fVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  void *_Dst;
  uint uVar5;
  size_t _Size;
  int local_8;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014b81d4;
    FUN_0114f4f0(param_1 + 0xc);
  }
  param_1[3] = param_1 + 10;
  if (param_2 == (undefined4 *)0x0) {
    param_1[0x16] = 0x3f800000;
    param_1[0x27] = 0;
  }
  else {
    param_1[0x16] = *param_2;
    local_8 = (int)(longlong)ROUND((float)param_2[1]);
    param_1[0x27] = local_8;
  }
  uVar5 = (int)param_1 + 0xcfU & 0xfffffff8;
  uVar3 = uVar5 - (int)param_1;
  *(short *)(param_1 + 0x30) = (short)uVar3;
  memset((void *)((uVar3 & 0xffff) + (int)param_1),0,0x6c);
  uVar2 = ((short)uVar5 + 0x70) - (short)param_1;
  *(ushort *)((int)param_1 + 0xc2) = uVar2;
  memset((void *)((uint)uVar2 + (int)param_1),0,param_1[0x27] * 0x50);
  fVar1 = *(float *)((int)param_1[1] + 0xc0);
  param_1[0x15] = fVar1;
  local_8 = (int)(longlong)ROUND(fVar1 * (float)param_1[0x16]);
  iVar4 = (local_8 + 0xffU & 0xffffff00) + 0x100;
  _Size = iVar4 * 4 + 0x122c;
  param_1[0x2a] = iVar4;
  _Dst = (void *)FUN_0112c820((void *)param_1[1],_Size,
                              "rw::audio::core::Pan3D::Delay line, internal buffer and DSPSettingsLocal"
                              ,0x80,(int *)0x0);
  param_1[0x23] = _Dst;
  memset(_Dst,0,_Size);
  uVar3 = param_1[0x23] + 0x7f & 0xffffff80;
  param_1[0x25] = uVar3;
  param_1[0x24] = uVar3 + 0x1000;
  param_1[0x26] = uVar3 + 0x100f + param_1[0x2a] * 4 & 0xfffffff0;
  param_1[0x21] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0x2c] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)((int)param_1 + 0xc6) = 0;
  param_1[0x17] = 0x3f800000;
  param_1[0x29] = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  fVar1 = (float)(int)param_1[0x2a];
  param_1[0x2f] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  if ((int)param_1[0x2a] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar4 = param_1[2];
  *(float *)(iVar4 + 0x28) = (fVar1 - (float)param_1[6]) + *(float *)(iVar4 + 0x28);
  param_1[6] = fVar1;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

// FUN_0113b2e0 @ 0x0113b2e0 (SporeApp(V2).c:2108730) [reloc_const]
#undef PTR_s_The_Pan3D_plug_in_allows_for_spa_015bc8fc
#undef _DAT_015bc8e0
#define PTR_s_The_Pan3D_plug_in_allows_for_spa_015bc8fc (*(undefined4 *)GIMG(0x15bc8fc))
#define _DAT_015bc8e0 (*(undefined4 *)GIMG(0x15bc8e0))
undefined ** FUN_0113b2e0(void)
{
  _DAT_015bc8e0 = &PTR_s_The_Pan3D_plug_in_allows_for_spa_015bc8fc;
  FUN_0112dae0(((int)GIMG(0x15bc8c0)),((int)GIMG(0x15bc900)),((int)GIMG(0x15bc9c0)));
  return &PTR_s_The_Pan3D_plug_in_allows_for_spa_015bc8fc;
}
#undef PTR_s_The_Pan3D_plug_in_allows_for_spa_015bc8fc
#undef _DAT_015bc8e0

// FUN_0113b320 @ 0x0113b320 (SporeApp(V2).c:2108740)
undefined ** FUN_0113b320(void)
{
  return &PTR_s_Pan2D1_015bcb38;
}

// FUN_0113b330 @ 0x0113b330 (SporeApp(V2).c:2108748)
void FUN_0113b330(int param_1)
{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  
  fVar1 = (float10)fcos((float10)*(float *)(param_1 + 0x7c));
  *(float *)(param_1 + 0x88) = (float)(fVar1 + fVar1);
  fVar1 = (float10)*(float *)(param_1 + 0x7c);
  fVar2 = (float10)fcos(fVar1);
  *(float *)(param_1 + 0x13c) = (float)fVar2;
  fVar1 = (float10)fsin(fVar1);
  *(float *)(param_1 + 0x140) = (float)fVar1;
  fVar1 = (float10)fcos(-(float10)*(float *)(param_1 + 0x7c));
  *(float *)(param_1 + 0x14c) = (float)fVar1;
  fVar1 = (float10)fsin(-(float10)*(float *)(param_1 + 0x7c));
  *(float *)(param_1 + 0x150) = (float)fVar1;
  fVar1 = (float10)fcos((float10)*(float *)(param_1 + 0x80));
  *(float *)(param_1 + 0x154) = (float)fVar1;
  fVar1 = (float10)fsin((float10)*(float *)(param_1 + 0x80));
  *(float *)(param_1 + 0x158) = (float)fVar1;
  fVar1 = (float10)fcos(-(float10)*(float *)(param_1 + 0x80));
  *(float *)(param_1 + 0x15c) = (float)fVar1;
  fVar1 = (float10)fsin(-(float10)*(float *)(param_1 + 0x80));
  *(float *)(param_1 + 0x160) = (float)fVar1;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0x3f800000;
  fVar3 = 1.0 / (*(float *)(param_1 + 0x13c) * *(float *)(param_1 + 0x150) -
                *(float *)(param_1 + 0x140) * *(float *)(param_1 + 0x14c));
  *(float *)(param_1 + 0x8c) = fVar3 * *(float *)(param_1 + 0x13c);
  *(float *)(param_1 + 0x90) = -(fVar3 * *(float *)(param_1 + 0x140));
  *(float *)(param_1 + 0x98) = fVar3 * *(float *)(param_1 + 0x150);
  *(float *)(param_1 + 0x94) = -(fVar3 * *(float *)(param_1 + 0x14c));
  fVar3 = 1.0 / (*(float *)(param_1 + 0x154) * *(float *)(param_1 + 0x140) -
                *(float *)(param_1 + 0x158) * *(float *)(param_1 + 0x13c));
  *(float *)(param_1 + 0xbc) = fVar3 * *(float *)(param_1 + 0x154);
  *(float *)(param_1 + 0xc0) = -(fVar3 * *(float *)(param_1 + 0x158));
  *(float *)(param_1 + 0xc4) = -(fVar3 * *(float *)(param_1 + 0x13c));
  *(float *)(param_1 + 200) = fVar3 * *(float *)(param_1 + 0x140);
  fVar3 = 1.0 / (*(float *)(param_1 + 0x15c) * *(float *)(param_1 + 0x158) -
                *(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x154));
  *(float *)(param_1 + 0xac) = fVar3 * *(float *)(param_1 + 0x15c);
  *(float *)(param_1 + 0xb0) = -(fVar3 * *(float *)(param_1 + 0x160));
  *(float *)(param_1 + 0xb4) = -(fVar3 * *(float *)(param_1 + 0x154));
  *(float *)(param_1 + 0xb8) = fVar3 * *(float *)(param_1 + 0x158);
  fVar3 = 1.0 / (*(float *)(param_1 + 0x14c) * *(float *)(param_1 + 0x160) -
                *(float *)(param_1 + 0x150) * *(float *)(param_1 + 0x15c));
  *(float *)(param_1 + 0x9c) = fVar3 * *(float *)(param_1 + 0x14c);
  *(float *)(param_1 + 0xa0) = -(fVar3 * *(float *)(param_1 + 0x150));
  *(float *)(param_1 + 0xa4) = -(fVar3 * *(float *)(param_1 + 0x15c));
  *(float *)(param_1 + 0xa8) = fVar3 * *(float *)(param_1 + 0x160);
  return;
}

// FUN_0113b700 @ 0x0113b700 (SporeApp(V2).c:2108807) [reloc_const]
#undef PTR_s_The_pan2d_plug_in_allows_for_pan_015bcbb4
#undef _DAT_015bcb58
#define PTR_s_The_pan2d_plug_in_allows_for_pan_015bcbb4 (*(undefined4 *)GIMG(0x15bcbb4))
#define _DAT_015bcb58 (*(undefined4 *)GIMG(0x15bcb58))
undefined ** FUN_0113b700(void)
{
  _DAT_015bcb58 = &PTR_s_The_pan2d_plug_in_allows_for_pan_015bcbb4;
  FUN_0112dae0(((int)GIMG(0x15bcb38)),((int)GIMG(0x15bcbb8)),0);
  return &PTR_s_The_pan2d_plug_in_allows_for_pan_015bcbb4;
}
#undef PTR_s_The_pan2d_plug_in_allows_for_pan_015bcbb4
#undef _DAT_015bcb58

// FUN_0113b740 @ 0x0113b740 (SporeApp(V2).c:2108817)
undefined ** FUN_0113b740(void)
{
  return &PTR_s_Pan2D_015bcdac;
}

// FUN_0113b750 @ 0x0113b750 (SporeApp(V2).c:2108825)
void FUN_0113b750(void *this, int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  
  fVar1 = (float10)fsin((float10)param_2);
  fVar2 = (float10)fcos((float10)param_2);
  fVar3 = (float10)fsin((float10)param_3);
  fVar4 = (float10)fcos((float10)param_3);
  fVar5 = 1.0 / ((float)fVar4 * (float)fVar1 - (float)fVar3 * (float)fVar2);
  *(float *)((int)this + param_1 * 0x10 + 0x7c) = fVar5 * (float)fVar4;
  *(float *)((param_1 + 8) * 0x10 + (int)this) = -(fVar5 * (float)fVar3);
  *(float *)((int)this + param_1 * 0x10 + 0x84) = -(fVar5 * (float)fVar2);
  *(float *)((int)this + param_1 * 0x10 + 0x88) = fVar5 * (float)fVar1;
  return;
}

// FUN_0113b810 @ 0x0113b810 (SporeApp(V2).c:2108848)
void FUN_0113b810(void *param_1)
{
  float fVar1;
  void *this;
  void *this_00;
  void *this_01;
  float10 fVar2;
  float fVar3;
  uint uVar4;
  
  if (*(char *)((int)param_1 + 0xec) == '\0') {
    *(float *)((int)param_1 + 0x6c) = DAT_015bcd9c * 0.017453292;
    fVar3 = DAT_015bcda0;
  }
  else {
    *(float *)((int)param_1 + 0x6c) = *(float *)((int)param_1 + 100) * 0.017453292;
    fVar3 = *(float *)((int)param_1 + 0x68);
  }
  fVar1 = *(float *)((int)param_1 + 0x6c);
  *(float *)((int)param_1 + 0x70) = fVar3 * 0.017453292;
  fVar2 = (float10)fcos((float10)fVar1);
  *(float *)((int)param_1 + 0x74) = (float)(fVar2 * (float10)2.0);
  fVar2 = (float10)fcos((float10)3.1415927 - (float10)*(float *)((int)param_1 + 0x70));
  *(float *)((int)param_1 + 0x78) = (float)(fVar2 * (float10)2.0);
  uVar4 = 0x80000000;
  FUN_0113b750(param_1,0,-fVar1,fVar1);
  FUN_0113b750(this,1,*(float *)((int)this + 0x6c),*(float *)((int)this + 0x70));
  FUN_0113b750(this_00,2,*(float *)((int)this_00 + 0x70),
               (float)((uint)*(float *)((int)this_00 + 0x70) ^ uVar4));
  FUN_0113b750(this_01,3,(float)(*(uint *)((int)this_01 + 0x70) ^ uVar4),
               (float)(*(uint *)((int)this_01 + 0x6c) ^ uVar4));
  return;
}

// FUN_0113b990 @ 0x0113b990 (SporeApp(V2).c:2108887) [reloc_const]
#undef PTR_s_The_pan2d_plug_in_allows_for_pan_015bcec4
#undef _DAT_015bcdcc
#define PTR_s_The_pan2d_plug_in_allows_for_pan_015bcec4 (*(undefined4 *)GIMG(0x15bcec4))
#define _DAT_015bcdcc (*(undefined4 *)GIMG(0x15bcdcc))
undefined ** FUN_0113b990(void)
{
  _DAT_015bcdcc = &PTR_s_The_pan2d_plug_in_allows_for_pan_015bcec4;
  FUN_0112dae0(((int)GIMG(0x15bcdac)),((int)GIMG(0x15bcec8)),0);
  return &PTR_s_The_pan2d_plug_in_allows_for_pan_015bcec4;
}
#undef PTR_s_The_pan2d_plug_in_allows_for_pan_015bcec4
#undef _DAT_015bcdcc

// FUN_0113b9c0 @ 0x0113b9c0 (SporeApp(V2).c:2108897)
undefined ** FUN_0113b9c0(void)
{
  return &PTR_s_PacketPlayer_015bd120;
}

// FUN_0113b9d0 @ 0x0113b9d0 (SporeApp(V2).c:2108905)
void FUN_0113b9d0(int param_1)
{
  if (*(char *)(param_1 + 0x169) != '\0') {
    FUN_0112dad0(*(void **)(param_1 + 4),(int *)(param_1 + 0x30));
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0112c850(*(void **)(param_1 + 4),*(int *)(param_1 + 0x48),(int *)0x0);
  }
  return;
}

// FUN_0113ba00 @ 0x0113ba00 (SporeApp(V2).c:2108919)
undefined4 * FUN_0113ba00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  sys_gui();
  *(undefined ***)this = &PTR_FUN_014bc0ec;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0113bb30 @ 0x0113bb30 (SporeApp(V2).c:2108932) [code_label]
void FUN_0113bb30(int param_1)
{
  extern uint LAB_0113bb7e();
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int local_4;
  
  pcVar4 = (char *)(param_1 + 0x55);
  local_4 = 0x14;
  do {
    if (*pcVar4 == '\x02') {
      iVar2 = *(int *)(param_1 + 0x148);
      iVar1 = *(int *)(iVar2 + 0x24) + (uint)(byte)pcVar4[-1] * 0x14;
      iVar3 = *(int *)(iVar1 + 0xc + iVar2);
      if (iVar3 != 0) {
        if (pcVar4[-1] == *(byte *)(iVar2 + 0x31)) {
          iVar1 = *(int *)(iVar2 + 0x1c);
        }
        else {
          iVar1 = *(int *)(iVar1 + iVar2 + 8);
        }
        if (iVar3 != iVar1) goto LAB_0113bb7e;
      }
      *pcVar4 = '\0';
      pcVar4[-0xffffffff00000009] = '\0';
      pcVar4[-0xffffffff00000008] = '\0';
      pcVar4[-0xffffffff00000007] = '\0';
      pcVar4[-0xffffffff00000006] = '\0';
    }
LAB_0113bb7e: ;
    pcVar4 = pcVar4 + 0xc;
    local_4 = local_4 + -1;
    if (local_4 == 0) {
      return;
    }
  } while( true );
}

// FUN_0113bb90 @ 0x0113bb90 (SporeApp(V2).c:2108974)
undefined4 FUN_0113bb90(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  int *piVar5;
  
  uVar4 = 0;
  iVar1 = *(int *)(param_1 + 0x140);
  while( true ) {
    if (iVar1 == 0) {
      return uVar4;
    }
    bVar3 = *(byte *)(param_1 + 0x167);
    if (*(char *)(param_1 + 0x55 + (uint)bVar3 * 0xc) != '\0') break;
    *(byte *)(param_1 + 0x167) = ((byte)(bVar3 + 1) == 0x14) - 1U & bVar3 + 1;
    piVar2 = *(int **)(param_1 + 0x140);
    piVar5 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar2[3];
      *(int *)(param_1 + 0x140) = iVar1;
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x144) = 0;
      }
      piVar2[3] = 0;
      piVar5 = piVar2;
    }
    piVar2 = *(int **)(param_1 + 0x48);
    *(byte *)((int)piVar2 + 5) = bVar3;
    *(int **)(param_1 + 0x4c + (uint)bVar3 * 0xc) = piVar5;
    iVar1 = param_1 + 0x4c + (uint)*(byte *)((int)piVar2 + 5) * 0xc;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined1 *)(iVar1 + 9) = 1;
    bVar3 = rw_audio_core_Decoder_Feed(*(void **)(param_1 + 0x148),piVar5[2],*piVar5,param_2 != 1,0,0,0);
    *(byte *)(iVar1 + 8) = bVar3;
    *piVar2 = *piVar2 + *piVar5;
    iVar1 = *(int *)(param_1 + 0x140);
    uVar4 = 1;
  }
  return uVar4;
}

// FUN_0113bc60 @ 0x0113bc60 (SporeApp(V2).c:2109020)
undefined4 FUN_0113bc60(int param_1)
{
  int iVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x48);
  FUN_0112c600(iVar1);
  this = (void *)FUN_0112dc80(*(int *)(param_1 + 4));
  puVar3 = FUN_01133ed0(this,*(int *)(&DAT_014bb4f8 + (uint)*(byte *)(iVar2 + 4) * 4));
  puVar3 = FUN_01133fc0(puVar3,(uint)*(byte *)(param_1 + 0x153),0x14,*(void **)(param_1 + 4));
  *(undefined4 **)(param_1 + 0x148) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined2 *)(param_1 + 0x150) = *(undefined2 *)(puVar3 + 8);
    ((undefined4 (*)())FUN_0113bb90)(1);
    uVar4 = FUN_0112c620(iVar1);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar5 = FUN_0112c620(iVar1);
  return uVar5 & 0xffffff00;
}

// FUN_0113bd60 @ 0x0113bd60 (SporeApp(V2).c:2109049) [code_label]
void FUN_0113bd60(int param_1)
{
  extern uint LAB_0113bda0();
  char cVar1;
  undefined4 uVar2;
  
  if (*(char *)(*(int *)(param_1 + 8) + 0x47) != '\x02') {
    FUN_0113bb30(param_1);
    if ((*(char *)(param_1 + 0x152) == '\x04') || (*(char *)(param_1 + 0x152) == '\0')) {
      *(undefined8 *)(param_1 + 0x28) = 0;
      return;
    }
    *(double *)(param_1 + 0x28) =
         (double)((float)*(int *)(param_1 + 0x158) / *(float *)(param_1 + 0x14c));
LAB_0113bda0: ;
    do {
      cVar1 = *(char *)(param_1 + 0x152);
      if (cVar1 == '\x04') {
        return;
      }
      if (cVar1 == '\0') {
        return;
      }
      if (*(char *)(param_1 + 0x55 + (uint)*(byte *)(param_1 + 0x167) * 0xc) != '\0') {
        return;
      }
      if (cVar1 == '\x01') {
        uVar2 = FUN_0113bc60(param_1);
        if ((char)uVar2 == '\0') {
          return;
        }
        *(undefined1 *)(param_1 + 0x152) = 2;
      }
      else if (cVar1 != '\x02') goto LAB_0113bda0;
    } while ((*(char *)(param_1 + 0x55 + (uint)*(byte *)(param_1 + 0x167) * 0xc) != '\0') ||
            (cVar1 = ((undefined4 (*)())FUN_0113bb90)(0), cVar1 != '\0'));
  }
  return;
}

// FUN_0113c010 @ 0x0113c010 (SporeApp(V2).c:2109093) [reloc_const]
#undef _DAT_015bd140
#define _DAT_015bd140 (*(undefined4 *)GIMG(0x15bd140))
undefined ** FUN_0113c010(void)
{
  _DAT_015bd140 = &PTR_s_The_PacketPlayer_PlugIn_is_a_sim_015bd1ac;
  FUN_0112dae0(((int)GIMG(0x15bd120)),((int)GIMG(0x15bd1b0)),((int)GIMG(0x15bd300)));
  return &PTR_s_The_PacketPlayer_PlugIn_is_a_sim_015bd1ac;
}
#undef _DAT_015bd140

// FUN_0113c050 @ 0x0113c050 (SporeApp(V2).c:2109103)
undefined ** FUN_0113c050(void)
{
  return &PTR_s_MatrixPanner_015bd34c;
}

// FUN_0113c0e0 @ 0x0113c0e0 (SporeApp(V2).c:2109113) [reloc_const]
#undef PTR_s_The_matrixpanner_plug_in_is_used_015bd444
#undef _DAT_015bd36c
#define PTR_s_The_matrixpanner_plug_in_is_used_015bd444 (*(undefined4 *)GIMG(0x15bd444))
#define _DAT_015bd36c (*(undefined4 *)GIMG(0x15bd36c))
undefined ** FUN_0113c0e0(void)
{
  _DAT_015bd36c = &PTR_s_The_matrixpanner_plug_in_is_used_015bd444;
  FUN_0112dae0(((int)GIMG(0x15bd34c)),((int)GIMG(0x15bd448)),0);
  return &PTR_s_The_matrixpanner_plug_in_is_used_015bd444;
}
#undef PTR_s_The_matrixpanner_plug_in_is_used_015bd444
#undef _DAT_015bd36c

// rw_audio_core_MapChannels_CreateInstance @ 0x0113c110 (SporeApp(V2).c:2109123)
undefined ** rw_audio_core_MapChannels_CreateInstance(void)
{
  return &PTR_s_MapChannels_015bdd70;
}
