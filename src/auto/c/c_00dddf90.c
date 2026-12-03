/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00dddf90 @ 0x00dddf90 (SporeApp(V2).c:1564210) [ci_lift]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dddf90_ghidra(void *this, undefined4 *param_1)
{
  FUN_0083b9d0((void *)((int)this + 0x14),param_1,*(int **)((int)this + 4));
  if ((*(byte *)((int)this + 0x84) & 1) != 0) {
    *(undefined1 *)(DAT_016a1344 + 0x1f5) = 1;
  }
  if ((*(uint *)((int)this + 0x84) >> 1 & 1) != 0) {
    SP_cSPEditorSpeciesManager_PrefetchMatchingSpeciesProfiles();
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dde2b0 @ 0x00dde2b0 (SporeApp(V2).c:1564225)
#undef DAT_015a308c
#undef DAT_015a3090
#define DAT_015a308c (*(float *)GIMG(0x15a308c))
#define DAT_015a3090 (*(float *)GIMG(0x15a3090))
void FUN_00dde2b0(void *this, undefined4 param_1, undefined4 *param_2)
{
  *(undefined4 *)((int)this + 0x30) = DAT_015a308c;
  *(undefined4 *)((int)this + 0x1c) = DAT_015a3090;
  *(undefined4 *)((int)this + 0x10) = *param_2;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  *(undefined4 *)((int)this + 0x18) = param_2[2];
  *(undefined4 *)((int)this + 0x24) = DAT_015a3094;
  *(undefined4 *)((int)this + 0x2c) = 0x42c80000;
  *(undefined4 *)((int)this + 0x40) = *param_2;
  *(undefined4 *)((int)this + 0x44) = param_2[1];
  *(undefined4 *)((int)this + 0x48) = param_2[2];
  *(undefined4 *)((int)this + 0x34) = DAT_015a3048;
  *(undefined4 *)((int)this + 0x38) = DAT_015a304c;
  *(undefined4 *)((int)this + 0x3c) = DAT_015a3050;
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 500;
  *(undefined4 *)((int)this + 0xc) = 0;
  return;
}
#undef DAT_015a308c
#undef DAT_015a3090
#define DAT_015a308c (*(undefined4 *)GIMG(0x15a308c))
#define DAT_015a3090 (*(undefined4 *)GIMG(0x15a3090))

// FUN_00dde570 @ 0x00dde570 (SporeApp(V2).c:1564254) [ci_lift, unknown_ret]
#undef _DAT_015a30bc
#undef _DAT_015a30c4
#define _DAT_015a30bc (*(undefined4 *)GIMG(0x15a30bc))
#define _DAT_015a30c4 (*(undefined4 *)GIMG(0x15a30c4))
undefined4 FUN_00dde570_ghidra(void)
{
  _DAT_015a30bc = 0;
  _DAT_015a30c4 = 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_015a30bc
#undef _DAT_015a30c4

// FUN_00dde590 @ 0x00dde590 (SporeApp(V2).c:1564264) [ci_lift, vcall_this]
#undef DAT_016a10c8
#define DAT_016a10c8 (*(undefined * * *)GIMG(0x16a10c8))
void FUN_00dde590_ghidra(void)
{
  if (DAT_016a10c8 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00dde59f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_016a10c8 + 4))((void *)(DAT_016a10c8));
    return;
  }
  return;
}
#undef DAT_016a10c8
#define DAT_016a10c8 (*(int * *)GIMG(0x16a10c8))

// FUN_00dde5b0 @ 0x00dde5b0 (SporeApp(V2).c:1564278)
void FUN_00dde5b0(uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  DAT_015a3068 = param_1;
  return;
}

// FUN_00dde5c0 @ 0x00dde5c0 (SporeApp(V2).c:1564289)
#undef _DAT_015a30a8
#define _DAT_015a30a8 (*(undefined4 *)GIMG(0x15a30a8))
float10 FUN_00dde5c0(void)
{
  return (float10)_DAT_015a30a8;
}
#undef _DAT_015a30a8

// FUN_00dde5d0 @ 0x00dde5d0 (SporeApp(V2).c:1564299) [ci_lift]
#undef _DAT_015a3004
#undef _DAT_015a3018
#undef _DAT_015a301c
#define _DAT_015a3004 (*(undefined4 *)GIMG(0x15a3004))
#define _DAT_015a3018 (*(undefined4 *)GIMG(0x15a3018))
#define _DAT_015a301c (*(undefined4 *)GIMG(0x15a301c))
void FUN_00dde5d0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float local_c;
  
  fVar3 = (*(float *)((int)this + 0x40) - *(float *)((int)this + 0x4c)) * _DAT_015a3004;
  fVar2 = (float10)ghidra_CIpow();
  fVar2 = fVar2 * (float10)*(float *)((int)this + 0x58) + (float10)fVar3 * (float10)param_1;
  *(float *)((int)this + 0x58) = (float)fVar2;
  fVar3 = (float)fVar2 * param_1 + *(float *)((int)this + 0x4c);
  *(float *)((int)this + 0x4c) = fVar3;
  if (fVar3 < *(float *)((int)this + 0x38)) {
    *(float *)((int)this + 0x4c) = *(float *)((int)this + 0x38);
  }
  if (*(float *)((int)this + 0x3c) < *(float *)((int)this + 0x4c)) {
    *(float *)((int)this + 0x4c) = *(float *)((int)this + 0x3c);
  }
  fVar3 = *(float *)((int)this + 0x5c);
  if (-0.1 <= fVar3 * *(float *)((int)this + 0x60)) {
    fVar2 = (float10)ghidra_CIpow();
    if (*(char *)((int)this + 0x20) != '\0') {
      fVar2 = fVar2 * (float10)_DAT_015a301c;
    }
  }
  else {
    fVar2 = (float10)ghidra_CIpow();
    fVar2 = fVar2 * (float10)_DAT_015a3018;
  }
  fVar3 = fVar3 * param_1 + (float)fVar2 * *(float *)((int)this + 0x60);
  *(float *)((int)this + 0x60) = fVar3;
  fVar4 = fVar3 * param_1 + *(float *)((int)this + 0x44);
  *(float *)((int)this + 0x44) = fVar4;
  fVar3 = *(float *)((int)this + 0x48);
  local_c = 0.0;
  if (((((fVar3 < 0.0) || (*(float *)((int)this + 0x24) <= fVar3)) ||
       (*(float *)((int)this + 100) < 0.0)) ||
      (fVar1 = *(float *)((int)this + 0x28),
      *(float *)((int)this + 0x28) <= *(float *)((int)this + 100))) &&
     ((fVar1 = local_c, fVar3 <= 0.0 && (-*(float *)((int)this + 0x24) < fVar3)))) {
    if ((-*(float *)((int)this + 0x28) < *(float *)((int)this + 100)) &&
       (*(float *)((int)this + 100) <= 0.0)) {
      fVar1 = -*(float *)((int)this + 0x28);
    }
  }
  local_c = fVar1;
  fVar2 = (float10)ghidra_CIpow();
  fVar2 = ((float10)*(float *)((int)this + 100) + (float10)local_c) * (float10)param_1 +
          fVar2 * (float10)*(float *)((int)this + 0x68);
  *(float *)((int)this + 0x68) = (float)fVar2;
  fVar3 = (float)fVar2 * param_1 + *(float *)((int)this + 0x48);
  *(float *)((int)this + 0x48) = fVar3;
  if ((*(float *)((int)this + 0x34) < fVar3) &&
     (*(float *)((int)this + 0x48) = *(float *)((int)this + 0x34),
     0.0 < *(float *)((int)this + 0x68))) {
    *(undefined4 *)((int)this + 0x68) = 0;
  }
  fVar3 = *(float *)((int)this + 0x30);
  if ((*(float *)((int)this + 0x48) <= fVar3 && fVar3 != *(float *)((int)this + 0x48)) &&
     (*(float *)((int)this + 0x48) = fVar3,
     *(float *)((int)this + 0x68) <= 0.0 && *(float *)((int)this + 0x68) != 0.0)) {
    *(undefined4 *)((int)this + 0x68) = 0;
  }
  fVar3 = DAT_016a10d8;
  if (DAT_016a10d8 < fVar4) {
    *(float *)((int)this + 0x44) = fVar4 - DAT_016a10d8;
  }
  if (*(float *)((int)this + 0x44) < 0.0) {
    *(float *)((int)this + 0x44) = *(float *)((int)this + 0x44) + fVar3;
  }
  return;
}
#undef _DAT_015a3004
#undef _DAT_015a3018
#undef _DAT_015a301c

// FUN_00dde7f0 @ 0x00dde7f0 (SporeApp(V2).c:1564377)
float10 FUN_00dde7f0(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  
  fVar1 = (float10)1;
  fVar3 = param_1 * 2.0;
  if (fVar3 < 1.0) {
    fVar1 = SQRT(fVar1 / (float10)param_2) * (float10)fVar3;
    return fVar1 * fVar1 * (float10)param_2 * (float10)0.5;
  }
  fVar2 = ((float10)2.0 - (float10)fVar3) * SQRT(fVar1 / (float10)param_2);
  return fVar1 - fVar2 * fVar2 * (float10)param_2 * (float10)0.5;
}

// FUN_00dde900 @ 0x00dde900 (SporeApp(V2).c:1564398)
#undef DAT_016a10c8
#undef _DAT_015a3114
#undef _DAT_015a3118
#undef _DAT_015a311c
#undef _DAT_015a3120
#undef _DAT_015a3124
#undef _DAT_015a3128
#undef _DAT_015a312c
#undef _DAT_015a3130
#define DAT_016a10c8 (*(undefined * * *)GIMG(0x16a10c8))
#define _DAT_015a3114 (*(undefined4 *)GIMG(0x15a3114))
#define _DAT_015a3118 (*(undefined4 *)GIMG(0x15a3118))
#define _DAT_015a311c (*(undefined4 *)GIMG(0x15a311c))
#define _DAT_015a3120 (*(undefined4 *)GIMG(0x15a3120))
#define _DAT_015a3124 (*(undefined4 *)GIMG(0x15a3124))
#define _DAT_015a3128 (*(undefined4 *)GIMG(0x15a3128))
#define _DAT_015a312c (*(undefined4 *)GIMG(0x15a312c))
#define _DAT_015a3130 (*(undefined4 *)GIMG(0x15a3130))
void FUN_00dde900(double param_1_)
{
  float param_1 = (float)param_1_;
  _DAT_015a3118 = 0;
  _DAT_015a3114 = (int)ROUND(param_1 * 1000.0);
  _DAT_015a311c = DAT_015a3094;
  _DAT_015a3120 = DAT_015a3094;
  _DAT_015a3124 = 0x42480000;
  _DAT_015a3128 = DAT_015a30ec;
  _DAT_015a312c = DAT_015a30f0;
  _DAT_015a3130 = DAT_015a30f4;
  DAT_016a10c8 = &PTR_PTR_015a3110;
  return;
}
#undef DAT_016a10c8
#undef _DAT_015a3114
#undef _DAT_015a3118
#undef _DAT_015a311c
#undef _DAT_015a3120
#undef _DAT_015a3124
#undef _DAT_015a3128
#undef _DAT_015a312c
#undef _DAT_015a3130
#define DAT_016a10c8 (*(int * *)GIMG(0x16a10c8))

// FUN_00dde9e0 @ 0x00dde9e0 (SporeApp(V2).c:1564415)
#undef DAT_016a10c8
#define DAT_016a10c8 (*(undefined * * *)GIMG(0x16a10c8))
void FUN_00dde9e0(void)
{
  DAT_015a3054 = 0;
  DAT_015a3058 = 0;
  DAT_015a305c = 0xc2c80000;
  DAT_015a3048 = 0;
  DAT_015a304c = 0;
  DAT_015a3050 = 0xc2c80000;
  DAT_016a10c8 = &PTR_PTR_015a30b4;
  return;
}
#undef DAT_016a10c8
#define DAT_016a10c8 (*(int * *)GIMG(0x16a10c8))

// FUN_00ddea40 @ 0x00ddea40
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'undefined4 *' {aka 'unsigned int *'} from type 'float' @@ puStack_28 = DAT_015a308c; */
void FUN_00ddea40_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00ddea40_ghidra");
}
#if 0
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  *(undefined4 *)(param_1 + 0x34) = 0x3a83126f;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x30) = 0x14;
  DAT_015a3048 = 0;
  DAT_015a304c = 0;
  DAT_015a3050 = 0xc2c80000;
  _DAT_015a3064 = 0x3c23d70a;
  DAT_015a3054 = 0;
  DAT_015a3058 = 0;
  DAT_015a305c = 0xc2c80000;
  _DAT_015a3060 = 0x14;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  puStack_28 = (undefined4 *)0x4a2f63fe;
  puStack_2c = (undefined4 *)0xddeb29;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar2 != '\0') {
    puStack_2c = (undefined4 *)0x4a2f63fe;
    puStack_30 = (undefined4 *)0xddeb43;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        puVar3 = (undefined4 *)*puVar3;
      }
    }
    else {
      puVar3 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x18) = *puVar3;
  }
  puStack_2c = (undefined4 *)0xa8fa45ba;
  puStack_30 = (undefined4 *)0xddeb7f;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar2 != '\0') {
    puStack_30 = (undefined4 *)0xa8fa45ba;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        puVar3 = (undefined4 *)*puVar3;
      }
    }
    else {
      puVar3 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x1c) = *puVar3;
  }
  puStack_30 = (undefined4 *)&DAT_015e688f;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(&DAT_015e688f);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        puVar3 = (undefined4 *)*puVar3;
      }
    }
    else {
      puVar3 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x14) = *puVar3;
  }
  fVar6 = 1.8345927e-38;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0xc7c4fb);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        puVar3 = (undefined4 *)*puVar3;
      }
    }
    else {
      puVar3 = &DAT_015d1168;
    }
    DAT_015a3088 = *puVar3;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0xc7c4fb);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        puVar3 = (undefined4 *)*puVar3;
      }
    }
    else {
      puVar3 = &DAT_015d1168;
    }
    DAT_015a3094 = *puVar3;
  }
  puVar3 = (undefined4 *)0xc7c4fc;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar2 != '\0') {
    puStack_28 = DAT_015a308c;
    puStack_2c = DAT_015a3090;
    puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0xc7c4fc);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        pfVar5 = (float *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        pfVar5 = (float *)*puVar4;
      }
    }
    else {
      pfVar5 = &DAT_015d1168;
    }
    DAT_015a3090 = (undefined4 *)(*pfVar5 * 0.017453292);
    DAT_015a308c = puStack_28;
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0xc7c4fd);
  if (cVar2 != '\0') {
    puStack_2c = DAT_015a308c;
    puStack_30 = DAT_015a3090;
    puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0xc7c4fd);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        pfVar5 = (float *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        pfVar5 = (float *)*puVar4;
      }
    }
    else {
      pfVar5 = &DAT_015d1168;
    }
    DAT_015a308c = (undefined4 *)(*pfVar5 * 0.017453292);
    DAT_015a3090 = puStack_30;
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0xfe243b);
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0xfe243b);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        pfVar5 = (float *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        pfVar5 = (float *)*puVar4;
      }
    }
    else {
      pfVar5 = &DAT_015d1168;
    }
    puStack_2c = (undefined4 *)(*pfVar5 * 0.017453292);
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0xfe243f);
  puVar4 = puStack_30;
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0xfe243f);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(*(float *)(-(uint)(sVar1 != 0) & (uint)puVar4) * 0.017453292);
      }
      else {
        puVar4 = (undefined4 *)(*(float *)*puVar4 * 0.017453292);
      }
    }
    else {
      puVar4 = (undefined4 *)(DAT_015d1168 * 0.017453292);
    }
  }
  _DAT_015a3078 = puStack_30;
  _DAT_015a30ac = 0;
  _DAT_015a307c = puVar4;
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x6712adaa,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    _DAT_015a3000 = *puVar4;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x1fa53607,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    _DAT_015a3004 = *puVar4;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0xa62b9ae7,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    _DAT_015a3008 = *puVar4;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0xef6ba08a,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    DAT_016a10dc = *puVar4;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x117596fe,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    _DAT_015a300c = *puVar4;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x1f5e6d86,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    _DAT_015a3010 = *puVar4;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x8d59f19f,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    _DAT_015a3014 = *puVar4;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x334db042,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    _DAT_015a3018 = *puVar4;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x3510083b,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    _DAT_015a301c = *puVar4;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x327c1cab,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    _DAT_015a3020 = *puVar4;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x1102b20,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x38) = *puVar4;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x1102b2f,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x3c) = *puVar4;
  }
  _DAT_015a3080 = 0x44480000;
  _DAT_015a3084 = 0x447a0000;
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x12d3da88,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    pfVar5 = (float *)FUN_0041ea70(puStack_30);
    fVar6 = *pfVar5;
  }
  puVar4 = puVar3;
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x6755710f,&puStack_30),
      puVar4 = puVar3, cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    pfVar5 = (float *)FUN_0041ea70(puStack_30);
    puVar3 = (undefined4 *)*pfVar5;
  }
  _DAT_015a3070 = (float)puVar3 * 0.017453292;
  _DAT_015a306c = fVar6 * 0.017453292;
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x23970b2e,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(puStack_30);
    _DAT_015a3024 = *puVar3;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0xaa8d130b,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(puStack_30);
    _DAT_015a3028 = *puVar3;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0xab7ecaa,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(puStack_30);
    _DAT_015a302c = *puVar3;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x23e13c2e,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(puStack_30);
    _DAT_015a3030 = *puVar3;
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0xb7cc369a,&puStack_30),
      cVar2 != '\0')) && (*(short *)((int)puVar4 + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(puVar4);
    _DAT_016a10c4 = *puVar3;
  }
  return;
#endif

// FUN_00ddf660 @ 0x00ddf660 (SporeApp(V2).c:1564752) [ci_lift]
#undef DAT_015a3090
#define DAT_015a3090 (*(float *)GIMG(0x15a3090))
void FUN_00ddf660_ghidra(void *this, ushort *param_1)
{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = DAT_015a3090;
  pfVar3 = (float *)&DAT_016a10e0;
  pfVar4 = (float *)(param_1 + 10);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  param_1[8] = 0;
  param_1[9] = 0x3f80;
  *(undefined4 *)(param_1 + 2) = DAT_016a10cc;
  *(undefined4 *)(param_1 + 4) = DAT_016a10d0;
  uVar1 = DAT_016a10d4;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 6) = uVar1;
  *param_1 = 0;
  FUN_004099b0(param_1);
  FUN_005a2d90(param_1,fVar5);
  fVar6 = *(float *)(param_1 + 8) * 0.0;
  fVar5 = *(float *)(param_1 + 8) * -*(float *)((int)this + 0x10);
  *(float *)(param_1 + 4) =
       *(float *)(param_1 + 4) +
       *(float *)(param_1 + 0x18) * fVar6 + *(float *)(param_1 + 0x12) * fVar5 +
       *(float *)(param_1 + 0xc) * fVar6;
  *(float *)(param_1 + 2) =
       *(float *)(param_1 + 2) +
       *(float *)(param_1 + 0x16) * fVar6 + *(float *)(param_1 + 0x10) * fVar5 +
       *(float *)(param_1 + 10) * fVar6;
  *(float *)(param_1 + 6) =
       *(float *)(param_1 + 6) +
       *(float *)(param_1 + 0x1a) * fVar6 + *(float *)(param_1 + 0x14) * fVar5 +
       *(float *)(param_1 + 0xe) * fVar6;
  *param_1 = *param_1 | 4;
  param_1[1] = param_1[1] + 1;
  fVar5 = *(float *)((int)this + 0x1c);
  fVar6 = *(float *)((int)this + 0x20);
  *(float *)(param_1 + 2) = *(float *)(param_1 + 2) + *(float *)((int)this + 0x18);
  *(float *)(param_1 + 4) = fVar5 + *(float *)(param_1 + 4);
  *(float *)(param_1 + 6) = fVar6 + *(float *)(param_1 + 6);
  *param_1 = *param_1 | 4;
  param_1[1] = param_1[1] + 1;
  return;
}
#undef DAT_015a3090
#define DAT_015a3090 (*(undefined4 *)GIMG(0x15a3090))

// FUN_00ddf990 @ 0x00ddf990 (SporeApp(V2).c:1564810) [vcall_this]
#undef _DAT_015a3060
#undef _DAT_015a3064
#define _DAT_015a3060 (*(undefined4 *)GIMG(0x15a3060))
#define _DAT_015a3064 (*(undefined4 *)GIMG(0x15a3064))
undefined4 * FUN_00ddf990(void *this, undefined4 *param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_0147dae0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147dad0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147dacc;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x14) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x38) = 0xbf800000;
  *(undefined4 *)((int)this + 0x3c) = 0xbf800000;
  *(undefined4 *)((int)this + 0x2c) = 0xbf800000;
  *(undefined4 *)((int)this + 0x28) = 0xbf800000;
  *(undefined4 *)((int)this + 0x34) = 0x3a83126f;
  *(undefined1 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x30) = 0x14;
  _DAT_015a3064 = 0x3c23d70a;
  DAT_015a3048 = DAT_016a10cc;
  DAT_015a304c = DAT_016a10d0;
  DAT_015a3050 = DAT_016a10d4;
  DAT_015a3054 = DAT_016a10cc;
  DAT_015a3058 = DAT_016a10d0;
  DAT_015a305c = DAT_016a10d4;
  _DAT_015a3060 = 0x14;
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_00ddea40((int)this);
  }
  return this;
}
#undef _DAT_015a3060
#undef _DAT_015a3064

// FUN_00ddfaa0 @ 0x00ddfaa0 (SporeApp(V2).c:1564849) [vcall_this]
undefined4 * FUN_00ddfaa0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147dae0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147dad0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147dacc;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ddfb50 @ 0x00ddfb50 (SporeApp(V2).c:1564869) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016a10c8
#define DAT_016a10c8 (*(undefined * * *)GIMG(0x16a10c8))
void FUN_00ddfb50_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 extraout_ECX;
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = DAT_016a10cc;
  local_30 = DAT_016a10d0;
  local_36 = 0;
  local_2c = DAT_016a10d4;
  local_38 = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_016a10e0);
  if (DAT_016a10c8 != (int *)0x0) {
    (**(code **)(*DAT_016a10c8 + 4))((void *)(DAT_016a10c8), &local_38);
  }
  FUN_00dde2b0(&PTR_PTR_015a30b8,&local_34,param_1);
  DAT_016a10c8 = (int *)extraout_ECX;
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016a10c8
#define DAT_016a10c8 (*(int * *)GIMG(0x16a10c8))

// FUN_00ddfbe0 @ 0x00ddfbe0 (SporeApp(V2).c:1564900) [frame, vcall_this]
#undef DAT_016a10c8
#undef _DAT_015a300c
#undef _DAT_015a3010
#undef _DAT_015a30a4
#undef _DAT_015a30ac
#define DAT_016a10c8 (*(undefined * * *)GIMG(0x16a10c8))
#define _DAT_015a300c (*(undefined4 *)GIMG(0x15a300c))
#define _DAT_015a3010 (*(undefined4 *)GIMG(0x15a3010))
#define _DAT_015a30a4 (*(undefined4 *)GIMG(0x15a30a4))
#define _DAT_015a30ac (*(undefined4 *)GIMG(0x15a30ac))
void FUN_00ddfbe0(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  float fVar2;
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [32], 0x24)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_016a10c8 != (int *)0x0) {
    (**(code **)*DAT_016a10c8)((void *)(DAT_016a10c8), param_1,param_2);
  }
  fVar2 = (float)param_1;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)((int)this + 0x20) =
       (DAT_016a10c0 - *(float *)((int)this + 0x20)) * fVar2 * 0.001 + *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x24) =
       (DAT_016a10bc - *(float *)((int)this + 0x24)) * fVar2 * 0.01 + *(float *)((int)this + 0x24);
  if (*(char *)((int)this + 0x40) != '\0') {
    _DAT_015a30a4 = (DAT_016a10c0 - *(float *)((int)this + 0x20)) * _DAT_015a300c * 0.0025;
    _DAT_015a30ac = -((DAT_016a10bc - *(float *)((int)this + 0x24)) * _DAT_015a3010 * 0.0025);
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3cdd1a9);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,0x6f62c88d);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,uStack_4);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  if (0.0 < *(float *)((int)this + 0x28)) {
    FUN_007c5350(param_2,*(float *)((int)this + 0x28) * 57.29578);
  }
  if (0.0 < *(float *)((int)this + 0x38)) {
    FUN_007c4ba0(param_2,*(float *)((int)this + 0x38));
  }
  if (0.0 < *(float *)((int)this + 0x3c)) {
    FUN_007c4bc0(param_2,*(float *)((int)this + 0x3c));
  }
  uStack_34 = DAT_016a10cc;
  uStack_30 = DAT_016a10d0;
  uStack_36 = 0;
  uStack_2c = DAT_016a10d4;
  uStack_38 = 0;
  uStack_28 = 0x3f800000;
  FUN_0041cb40(auStack_24,&DAT_016a10e0);
  if (DAT_016a10c8 != (int *)0x0) {
    (**(code **)(*DAT_016a10c8 + 4))((void *)(DAT_016a10c8), &uStack_38);
  }
  FUN_007c4d00(param_2,&uStack_38);
  fVar2 = *(float *)((int)this + 0x28);
  if ((fVar2 == -1.0) && (0.0 < *(float *)((int)this + 0x2c))) {
    *(float *)((int)this + 0x28) = *(float *)((int)this + 0x2c);
    return;
  }
  if ((*(float *)((int)this + 0x2c) == -1.0) && (0.0 < fVar2)) {
    *(float *)((int)this + 0x2c) = fVar2;
    return;
  }
  fVar2 = *(float *)((int)this + 0x2c) - *(float *)((int)this + 0x28);
  if (ABS(fVar2) < *(float *)((int)this + 0x34)) {
    *(float *)((int)this + 0x28) = *(float *)((int)this + 0x2c);
    return;
  }
  *(float *)((int)this + 0x28) = fVar2 * 0.1 + *(float *)((int)this + 0x28);
  return;
}
#undef uStack_38
#undef uStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef uStack_4
#undef DAT_016a10c8
#undef _DAT_015a300c
#undef _DAT_015a3010
#undef _DAT_015a30a4
#undef _DAT_015a30ac
#define DAT_016a10c8 (*(int * *)GIMG(0x16a10c8))

// FUN_00de00e0 @ 0x00de00e0 (SporeApp(V2).c:1564978) [frame, vcall_this]
#undef DAT_016a10c8
#undef _DAT_015a3190
#define DAT_016a10c8 (*(undefined * * *)GIMG(0x16a10c8))
#define _DAT_015a3190 (*(undefined4 *)GIMG(0x15a3190))
void FUN_00de00e0(void *this, int param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  float fVar2;
  float fVar3;
#define local_50 GHIDRA_FVAR(undefined **, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
  
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1;
  fVar2 = (float)*(int *)((int)this + 4);
  if (*(int *)((int)this + 4) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = fVar2 / ((SQRT(1.0 / _DAT_015a3190) + SQRT(1.0 / _DAT_015a3190)) * 1000.0);
  if ((*(int *)((int)this + 0x24) == 0) && (1.0 < fVar2)) {
    *(undefined4 *)((int)this + 0x24) = 1;
    local_20 = 0;
    LOCK();
    local_4c = 0;
    UNLOCK();
    local_50 = &PTR_FUN_013eb844;
    local_18 = 0;
    local_48 = 2;
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7be7df5,&local_50,0);
    FUN_00421cf0(&local_50);
    fVar2 = 1.0;
  }
  if (*(int *)((int)this + 0x24) == 1) {
    fVar2 = 1.0;
  }
  if (*(int *)((int)this + 0x24) == 2) {
    if (1.0 < fVar2) {
      local_20 = 0;
      LOCK();
      local_4c = 0;
      UNLOCK();
      local_50 = &PTR_FUN_013eb844;
      local_18 = 0;
      local_48 = 4;
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7be7df5,&local_50,0);
      DAT_016a10c8 = &PTR_PTR_015a30b4;
      FUN_00421cf0(&local_50);
      fVar2 = 1.0;
    }
    fVar2 = 1.0 - fVar2;
  }
  fVar2 = fVar2 * 2.0;
  if (1.0 <= fVar2) {
    fVar2 = (2.0 - fVar2) * SQRT(1.0 / _DAT_015a3190);
    fVar2 = 1.0 - fVar2 * _DAT_015a3190 * fVar2 * 0.5;
  }
  else {
    fVar2 = SQRT(1.0 / _DAT_015a3190) * fVar2;
    fVar2 = fVar2 * _DAT_015a3190 * fVar2 * 0.5;
  }
  if (*(int *)((int)this + 0x24) == 2) {
    if (DAT_015a318c <= 1.0 - fVar2) {
      if (DAT_016a1105 == '\0') {
        DAT_016a1105 = '\x01';
        local_20 = 0;
        LOCK();
        local_4c = 0;
        UNLOCK();
        local_50 = &PTR_FUN_013eb844;
        local_18 = 0;
        local_48 = 5;
        piVar1 = (int *)SP_MessageServer();
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7be7df5,&local_50,0);
        FUN_00421cf0(&local_50);
      }
    }
    else {
      DAT_016a1105 = '\0';
    }
  }
  if (*(int *)((int)this + 0x24) == 0) {
    if (DAT_015a318c <= fVar2) {
      if (DAT_016a1104 == '\0') {
        DAT_016a1104 = '\x01';
        local_20 = 0;
        LOCK();
        local_4c = 0;
        UNLOCK();
        local_50 = &PTR_FUN_013eb844;
        local_18 = 0;
        local_48 = 1;
        piVar1 = (int *)SP_MessageServer();
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7be7df5,&local_50,0);
        FUN_00421cf0(&local_50);
      }
    }
    else {
      DAT_016a1104 = '\0';
    }
  }
  if (*(int *)((int)this + 0x24) != 1) {
    fVar3 = fVar2 * 3.0;
    if (fVar2 * 3.0 <= 0.0) {
      fVar3 = 0.0;
    }
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    *(float *)((int)this + 8) =
         (*(float *)((int)this + 0x10) - *(float *)((int)this + 0xc)) * fVar2 +
         *(float *)((int)this + 0xc);
    *(float *)((int)this + 0x14) =
         (-DAT_015a303c - *(float *)((int)this + 0x18)) * fVar3 + *(float *)((int)this + 0x18);
    *(float *)((int)this + 0x1c) = (1.0 - fVar2) * *(float *)((int)this + 0x20);
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_20
#undef local_18
#undef DAT_016a10c8
#undef _DAT_015a3190
#define DAT_016a10c8 (*(int * *)GIMG(0x16a10c8))

// FUN_00de0670 @ 0x00de0670 (SporeApp(V2).c:1565101) [ci_lift, frame, vcall_this]
#undef DAT_015a308c
#undef DAT_015a3090
#undef DAT_016a10c8
#undef _DAT_015a3160
#undef _DAT_015a3164
#undef _DAT_015a3168
#undef _DAT_015a316c
#undef _DAT_015a3170
#undef _DAT_015a3174
#undef _DAT_015a317c
#undef _DAT_015a3180
#undef _DAT_015a3184
#undef _DAT_015a319c
#define DAT_015a308c (*(float *)GIMG(0x15a308c))
#define DAT_015a3090 (*(float *)GIMG(0x15a3090))
#define DAT_016a10c8 (*(undefined * * *)GIMG(0x16a10c8))
#define _DAT_015a3160 (*(undefined4 *)GIMG(0x15a3160))
#define _DAT_015a3164 (*(undefined4 *)GIMG(0x15a3164))
#define _DAT_015a3168 (*(undefined4 *)GIMG(0x15a3168))
#define _DAT_015a316c (*(undefined4 *)GIMG(0x15a316c))
#define _DAT_015a3170 (*(undefined4 *)GIMG(0x15a3170))
#define _DAT_015a3174 (*(undefined4 *)GIMG(0x15a3174))
#define _DAT_015a317c (*(undefined4 *)GIMG(0x15a317c))
#define _DAT_015a3180 (*(undefined4 *)GIMG(0x15a3180))
#define _DAT_015a3184 (*(undefined4 *)GIMG(0x15a3184))
#define _DAT_015a319c (*(undefined4 *)GIMG(0x15a319c))
void FUN_00de0670_ghidra(int param_1_, int param_2_)
{
  GHIDRA_FRAME(0x50);
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  int *piVar1;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_2 != '\0') {
    local_48 = (undefined4)
               (longlong)ROUND((SQRT(1.0 / _DAT_015a319c) + SQRT(1.0 / _DAT_015a319c)) * 1000.0);
    _DAT_015a3160 = local_48;
    return;
  }
  _DAT_015a3168 = DAT_015a308c;
  _DAT_015a3164 = DAT_015a308c;
  _DAT_015a316c = DAT_015a308c;
  _DAT_015a3174 = DAT_015a3090;
  _DAT_015a3170 = DAT_015a3090;
  _DAT_015a3184 = (param_1 != '\0') - 1 & 2;
  _DAT_015a317c = DAT_015a3094;
  _DAT_015a3160 = 0;
  _DAT_015a3180 = DAT_015a3198;
  local_10 = 0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_38 = (param_1 != '\0') - 1 & 3;
  uStack_4c = 0xde076a;
  piVar1 = (int *)SP_MessageServer();
  uStack_4c = 0;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7c3cd3d,&local_40);
  DAT_016a10c8 = &PTR_PTR_015a315c;
  FUN_00421cf0(&uStack_4c);
  return;
}
#undef uStack_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8
#undef DAT_015a308c
#undef DAT_015a3090
#undef DAT_016a10c8
#undef _DAT_015a3160
#undef _DAT_015a3164
#undef _DAT_015a3168
#undef _DAT_015a316c
#undef _DAT_015a3170
#undef _DAT_015a3174
#undef _DAT_015a317c
#undef _DAT_015a3180
#undef _DAT_015a3184
#undef _DAT_015a319c
#define DAT_015a308c (*(undefined4 *)GIMG(0x15a308c))
#define DAT_015a3090 (*(undefined4 *)GIMG(0x15a3090))
#define DAT_016a10c8 (*(int * *)GIMG(0x16a10c8))

// FUN_00de07a0 @ 0x00de07a0 (SporeApp(V2).c:1565148) [ci_lift, frame, vcall_this]
#undef DAT_015a308c
#undef DAT_015a3090
#undef DAT_016a10c8
#undef _DAT_015a30a4
#undef _DAT_015a3138
#undef _DAT_015a313c
#undef _DAT_015a3140
#undef _DAT_015a3144
#undef _DAT_015a3148
#undef _DAT_015a314c
#undef _DAT_015a3154
#undef _DAT_015a3158
#define DAT_015a308c (*(float *)GIMG(0x15a308c))
#define DAT_015a3090 (*(float *)GIMG(0x15a3090))
#define DAT_016a10c8 (*(undefined * * *)GIMG(0x16a10c8))
#define _DAT_015a30a4 (*(undefined4 *)GIMG(0x15a30a4))
#define _DAT_015a3138 (*(undefined4 *)GIMG(0x15a3138))
#define _DAT_015a313c (*(undefined4 *)GIMG(0x15a313c))
#define _DAT_015a3140 (*(undefined4 *)GIMG(0x15a3140))
#define _DAT_015a3144 (*(undefined4 *)GIMG(0x15a3144))
#define _DAT_015a3148 (*(undefined4 *)GIMG(0x15a3148))
#define _DAT_015a314c (*(undefined4 *)GIMG(0x15a314c))
#define _DAT_015a3154 (*(undefined4 *)GIMG(0x15a3154))
#define _DAT_015a3158 (*(undefined4 *)GIMG(0x15a3158))
void FUN_00de07a0_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define pppuStack_4c GHIDRA_FVAR(undefined ***, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  _DAT_015a30a4 = 0;
  _DAT_015a3138 = 0;
  _DAT_015a3140 = DAT_015a308c;
  _DAT_015a313c = DAT_015a308c;
  if ((DAT_015a308c < DAT_015a303c) || (DAT_015a3040 + DAT_015a303c < DAT_015a308c)) {
    _DAT_015a3144 = DAT_015a3040;
  }
  else {
    _DAT_015a3144 = 0.0;
  }
  _DAT_015a314c = DAT_015a3090;
  _DAT_015a3148 = DAT_015a3090;
  _DAT_015a3158 = 0;
  _DAT_015a3154 = DAT_015a3094;
  DAT_016a10c8 = &PTR_PTR_015a3134;
  local_10 = 0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_38 = 0;
  uStack_48 = 0xde0863;
  piVar1 = (int *)SP_MessageServer();
  uStack_48 = 0;
  pppuStack_4c = &local_40;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7be7df5);
  FUN_00421cf0(&pppuStack_4c);
  return;
}
#undef pppuStack_4c
#undef uStack_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8
#undef DAT_015a308c
#undef DAT_015a3090
#undef DAT_016a10c8
#undef _DAT_015a30a4
#undef _DAT_015a3138
#undef _DAT_015a313c
#undef _DAT_015a3140
#undef _DAT_015a3144
#undef _DAT_015a3148
#undef _DAT_015a314c
#undef _DAT_015a3154
#undef _DAT_015a3158
#define DAT_015a308c (*(undefined4 *)GIMG(0x15a308c))
#define DAT_015a3090 (*(undefined4 *)GIMG(0x15a3090))
#define DAT_016a10c8 (*(int * *)GIMG(0x16a10c8))

// FUN_00de0890 @ 0x00de0890 (SporeApp(V2).c:1565195) [ci_lift, frame, vcall_this]
#undef _DAT_015a3138
#undef _DAT_015a3158
#define _DAT_015a3138 (*(undefined4 *)GIMG(0x15a3138))
#define _DAT_015a3158 (*(undefined4 *)GIMG(0x15a3158))
void FUN_00de0890_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_38 = 3;
  _DAT_015a3158 = 2;
  _DAT_015a3138 = 0;
  uStack_44 = 0xde08da;
  piVar1 = (int *)SP_MessageServer();
  uStack_44 = 0;
  uStack_4c = 0x7be7df5;
  puStack_48 = (undefined1 *)&local_40;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  FUN_00421cf0(&uStack_4c);
  return;
}
#undef uStack_4c
#undef puStack_48
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8
#undef _DAT_015a3138
#undef _DAT_015a3158

// FUN_00de0910 @ 0x00de0910 (SporeApp(V2).c:1565229) [frame, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00de0910(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_24 = 0x7d433fad;
  local_20 = 0x8f963dcb;
  local_1c = 0x441cd3e6;
  local_c = 0x9ad7d4aa;
  local_8 = 0x1f2a25b6;
  local_4 = 0x449c040f;
  local_18 = 0xf670aa43;
  local_14 = 0x2a5147a9;
  local_10 = 0x1a4e0708;
  puVar4 = (undefined4 *)0x0;
  piVar2 = FUN_00e012b0(*(void **)(DAT_016a1344 + 0x184),0x614c680);
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2)), (uVar3 >> 2 & 1) != 0)) {
    puVar4 = &local_24;
  }
  piVar2 = FUN_00e012b0(*(void **)(DAT_016a1344 + 0x184),0x614c681);
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2)), (uVar3 >> 2 & 1) != 0)) {
    puVar4 = &local_18;
  }
  piVar2 = FUN_00e012b0(*(void **)(DAT_016a1344 + 0x184),0x614c682);
  if ((piVar2 == (int *)0x0) || (uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2)), (uVar3 >> 2 & 1) == 0)) {
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
  }
  else {
    puVar4 = &local_c;
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0x1628565e) {
    return *puVar4;
  }
  if (iVar1 == 0x1628565f) {
    return puVar4[1];
  }
  if (iVar1 != 0x16285660) {
    return 0;
  }
  return puVar4[2];
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de0a30 @ 0x00de0a30 (SporeApp(V2).c:1565288)
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00de0a30(void *this, uint param_1, int param_2)
{
  if ((*(uint *)(&DAT_016a1848 + (param_1 >> 5) * 4) >> ((byte)param_1 & 0x1f) & 1) == 0) {
    FUN_00e00670(this,param_1,param_2);
    if (param_1 == 0x1b) {
      FUN_00de86d0(DAT_016a1344,2,'\0');
    }
    FUN_00e00650(param_1);
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de0a90 @ 0x00de0a90 (SporeApp(V2).c:1565303) [ci_lift, unknown_ret]
undefined4 FUN_00de0a90_ghidra(void *this, undefined4 param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0147dbfc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0149bac8;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined1 *)((int)this + 0x10) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00de0ae0 @ 0x00de0ae0 (SporeApp(V2).c:1565317) [ci_lift, regvars, stackref, vcall_this]
void FUN_00de0ae0_ghidra(int param_1)
{
  undefined4 stack0xfffffff0;
  undefined8 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 uStack_4;
  
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3475365);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475381,0x41a43586);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar3);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_00df5f40();
  (**(code **)(*piVar2 + 0x60))((void *)(piVar2), 0,1);
  *(undefined4 *)(param_1 + 0x38) = uStack_4;
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0xac);
  if (*(int *)(param_1 + 200) == 1) {
    uVar1 = rdtsc();
    unaff_EBX = (undefined4)((ulonglong)uVar1 >> 0x20);
    *(int *)(param_1 + 0xb8) = (int)uVar1;
  }
  else {
    QueryPerformanceCounter((LARGE_INTEGER *)&stack0xfffffff0);
    *(undefined4 *)(param_1 + 0xb8) = unaff_EBP;
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xbc) = unaff_EBX;
  return;
}

// FUN_00de0bc0 @ 0x00de0bc0 (SporeApp(V2).c:1565362) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#undef DAT_016a1344
#define DAT_015da784 (*(int *)GIMG(0x15da784))
#define DAT_015da788 (*(int *)GIMG(0x15da788))
#define DAT_015da78c (*(int *)GIMG(0x15da78c))
#define DAT_015da790 (*(int *)GIMG(0x15da790))
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00de0bc0_ghidra(void *this, int param_1, undefined4 *param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *local_8;
  
  if (param_1 == *(int *)((int)this + 0xd4)) {
    *(undefined4 *)((int)this + 0x38) = 0x156276d1;
  }
  else if (param_1 == *(int *)((int)this + 0xd8)) {
    *(undefined4 *)((int)this + 0x38) = 0x9adf00a9;
  }
  else if (param_1 == *(int *)((int)this + 0xdc)) {
    *(undefined4 *)((int)this + 0x38) = 0x37e82da1;
  }
  else {
    if (param_1 != *(int *)((int)this + 0xe0)) {
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)((int)this + 0x38) = 0xa56567f7;
  }
  *(int *)((int)this + 0x3c) = param_1;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_005a9080(puVar2);
  }
  piVar3[3] = *(int *)((int)this + 0x38);
  piVar3[0x24] = 0;
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x14,"Sporepedia",0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4[1] = (int)&PTR_FUN_013ec458;
    piVar4[2] = 0;
    *piVar4 = (int)&PTR_FUN_0147dbfc;
    piVar4[1] = (int)&PTR_LAB_0149bac8;
    piVar4[3] = (int)this;
    *(undefined1 *)(piVar4 + 4) = 1;
  }
  piVar1 = (int *)piVar3[0x25];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar3[0x25] = (int)piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar3[9] = DAT_015da784;
  piVar3[10] = DAT_015da788;
  piVar3[0xb] = DAT_015da78c;
  piVar3[0xc] = DAT_015da790;
  *(undefined1 *)(piVar3 + 0xd) = 0;
  *(undefined1 *)((int)piVar3 + 0x36) = 1;
  *(undefined1 *)((int)piVar3 + 0x37) = 1;
  *(undefined1 *)(piVar3 + 0xe) = 1;
  *(undefined1 *)((int)piVar3 + 0x3a) = 1;
  *(undefined1 *)((int)piVar3 + 0x3d) = 0;
  *(undefined1 *)(piVar3 + 0xf) = 1;
  *(undefined1 *)(piVar3 + 0x19) = 1;
  *(undefined1 *)((int)piVar3 + 0x6d) = 0;
  *(undefined1 *)((int)piVar3 + 0x6e) = 0;
  *(undefined1 *)((int)piVar3 + 0x6f) = 1;
  *(undefined1 *)(piVar3 + 0x1b) = 1;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_005a9080(puVar2);
  }
  piVar4[3] = 0x465c50ba;
  piVar4[0x24] = 0;
  local_8 = (int *)DoAllocateBuckets_e68c90(0x14,"Sporepedia",0);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8[1] = (int)&PTR_FUN_013ec458;
    local_8[2] = 0;
    *local_8 = (int)&PTR_FUN_0147dbfc;
    local_8[1] = (int)&PTR_LAB_0149bac8;
    local_8[3] = (int)this;
    *(undefined1 *)(local_8 + 4) = 1;
  }
  piVar1 = (int *)piVar4[0x25];
  if (local_8 != piVar1) {
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)((void *)(local_8));
    }
    piVar4[0x25] = (int)local_8;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar4[9] = DAT_015da784;
  piVar4[10] = DAT_015da788;
  piVar4[0xb] = DAT_015da78c;
  piVar4[0xc] = DAT_015da790;
  *(undefined1 *)(piVar4 + 0xd) = 0;
  *(undefined1 *)((int)piVar4 + 0x36) = 1;
  *(undefined1 *)((int)piVar4 + 0x37) = 1;
  *(undefined1 *)(piVar4 + 0xe) = 1;
  *(undefined1 *)((int)piVar4 + 0x3a) = 1;
  *(undefined1 *)((int)piVar4 + 0x3d) = 0;
  *(undefined1 *)(piVar4 + 0xf) = 0;
  *(undefined1 *)(piVar4 + 0x19) = 1;
  *(undefined1 *)((int)piVar4 + 0x6d) = 0;
  *(undefined1 *)((int)piVar4 + 0x6e) = 0;
  *(undefined1 *)((int)piVar4 + 0x6f) = 1;
  piVar1 = (int *)piVar4[0x26];
  if (piVar3 != piVar1) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    piVar4[0x26] = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = &PTR_FUN_013ec458;
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0147dbfc;
    puVar2[1] = &PTR_LAB_0149bac8;
    puVar2[3] = this;
    *(undefined1 *)(puVar2 + 4) = 1;
  }
  return (undefined4)FUN_00de5d00(param_1,DAT_016a1344,0,param_2,param_3,puVar2,piVar4);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#undef DAT_016a1344
#define DAT_015da784 (*(undefined4 *)GIMG(0x15da784))
#define DAT_015da788 (*(undefined4 *)GIMG(0x15da788))
#define DAT_015da78c (*(undefined4 *)GIMG(0x15da78c))
#define DAT_015da790 (*(undefined4 *)GIMG(0x15da790))
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de0e90 @ 0x00de0e90 (SporeApp(V2).c:1565506) [frame, vcall_this]
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#undef DAT_016a1344
#define DAT_015da784 (*(int *)GIMG(0x15da784))
#define DAT_015da788 (*(int *)GIMG(0x15da788))
#define DAT_015da78c (*(int *)GIMG(0x15da78c))
#define DAT_015da790 (*(int *)GIMG(0x15da790))
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00de0e90(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  int *piVar4;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = DAT_016a1344;
  *(int *)(DAT_016a1344 + 0x188) = *param_2;
  *(int *)(iVar1 + 0x18c) = param_2[1];
  *(int *)(iVar1 + 400) = param_2[2];
  FUN_006b5060(local_14);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_005a9080(puVar2);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3[3] = param_1;
  piVar3[4] = *param_2;
  piVar3[5] = param_2[1];
  piVar3[6] = param_2[2];
  *(undefined1 *)(piVar3 + 0xd) = 1;
  *(undefined1 *)((int)piVar3 + 0x36) = 1;
  *(undefined1 *)(piVar3 + 0xe) = 1;
  *(undefined1 *)((int)piVar3 + 0x37) = 1;
  *(undefined1 *)((int)piVar3 + 0x39) = 1;
  *(undefined1 *)((int)piVar3 + 0x3a) = 1;
  *(undefined1 *)(piVar3 + 0xf) = 0;
  *(undefined1 *)((int)piVar3 + 0x3d) = 0;
  *(undefined1 *)(piVar3 + 0x19) = 1;
  *(undefined1 *)((int)piVar3 + 0x35) = 0;
  piVar3[9] = DAT_015da784;
  piVar3[10] = DAT_015da788;
  piVar3[0xb] = DAT_015da78c;
  piVar3[0xc] = DAT_015da790;
  *(undefined1 *)((int)piVar3 + 0x6d) = 0;
  *(undefined1 *)((int)piVar3 + 0x6e) = 0;
  *(undefined1 *)((int)piVar3 + 0x6f) = 1;
  piVar4 = piVar3;
  this = (void *)FUN_00b3d320();
  FUN_00b1dee0(this,piVar4);
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#undef DAT_016a1344
#define DAT_015da784 (*(undefined4 *)GIMG(0x15da784))
#define DAT_015da788 (*(undefined4 *)GIMG(0x15da788))
#define DAT_015da78c (*(undefined4 *)GIMG(0x15da78c))
#define DAT_015da790 (*(undefined4 *)GIMG(0x15da790))
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de11a0 @ 0x00de11a0 (SporeApp(V2).c:1565562) [ci_lift, frame, global_type_by_use, unknown_ret, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00de11a0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar4 = DAT_015fd91c;
  cVar5 = '\0';
  if (DAT_015fd91c != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x80d8460,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      pcVar2 = (char *)FUN_0041e920(local_4);
      cVar5 = *pcVar2;
    }
  }
  piVar3 = FUN_00e012b0(*(void **)(DAT_016a1344 + 0x184),0x7a7ee50);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,cVar5 == '\0');
  }
  cVar5 = '\0';
  if (piVar4 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x80d8470,&local_4);
    if ((cVar1 != '\0') && (cVar5 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar2 = (char *)FUN_0041e920(local_4);
      cVar5 = *pcVar2;
    }
  }
  piVar4 = FUN_00e012b0(*(void **)(DAT_016a1344 + 0x184),0x809b111);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,cVar5 == '\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de1270 @ 0x00de1270 (SporeApp(V2).c:1565602)
void FUN_00de1270(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[6];
        puVar1[6] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00de13d0 @ 0x00de13d0 (SporeApp(V2).c:1565639) [frame]
void FUN_00de13d0(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (param_1 == 0) {
    return;
  }
  if (param_1 < 0x628565f) {
    if (param_1 == 0x628565e) {
      *(undefined4 *)((int)this + 0x38) = 0x7d433fad;
      goto switchD_00de147e_default;
    }
    if (0x625cd50 < param_1) {
      switch(param_1) {
      case 0x625cd51: ;
        *(undefined4 *)((int)this + 0x38) = 0x465c50ba;
        break;
      case 0x625cd52: ;
        FUN_00de0bc0(this,*(int *)((int)this + 0xd4),param_2,0);
        return;
      case 0x625cd53: ;
        FUN_00de0bc0(this,*(int *)((int)this + 0xd8),param_2,0);
        return;
      case 0x625cd54: ;
        FUN_00de0bc0(this,*(int *)((int)this + 0xdc),param_2,0);
        return;
      }
      goto switchD_00de147e_default;
    }
    uVar2 = DAT_016a0e58;
    if (param_1 != 0x625cd50) {
      if (param_1 < 0x4096dd8) {
        if (param_1 == 0x4096dd7) {
          *(undefined4 *)((int)this + 0x38) = 0x8707be7d;
        }
        else if (param_1 == 0x4096dd0) {
          *(undefined4 *)((int)this + 0x38) = 0x99e92f05;
        }
        else if (param_1 == 0x4096dd3) {
          *(undefined4 *)((int)this + 0x38) = 0x4e3f7777;
        }
      }
      else if (param_1 == 0x4096dda) {
        *(undefined4 *)((int)this + 0x38) = 0x72c49181;
      }
      else if (param_1 == 0x4656452) {
        *(undefined4 *)((int)this + 0x38) = 0x96b24187;
      }
      goto switchD_00de147e_default;
    }
  }
  else {
    if (param_1 < 0x62afb0e) {
      if (param_1 == 0x62afb0d) {
        *(undefined4 *)((int)this + 0x38) = 0x441cd3e6;
      }
      else if (param_1 < 0x629c447) {
        if (param_1 == 0x629c446) {
          *(undefined4 *)((int)this + 0x38) = 0x8f963dcb;
        }
        else if (param_1 == 0x628565f) {
          *(undefined4 *)((int)this + 0x38) = 0xf670aa43;
        }
        else if (param_1 == 0x6285660) {
          *(undefined4 *)((int)this + 0x38) = 0x9ad7d4aa;
        }
      }
      else if (param_1 == 0x629c447) {
        *(undefined4 *)((int)this + 0x38) = 0x2a5147a9;
      }
      else if (param_1 == 0x629c448) {
        *(undefined4 *)((int)this + 0x38) = 0x1f2a25b6;
      }
      goto switchD_00de147e_default;
    }
    if (param_1 < 0x6526b7e) {
      if (param_1 == 0x6526b7d) {
        *(undefined4 *)((int)this + 0x38) = 0xe46c381e;
      }
      else if (param_1 == 0x62afb1c) {
        *(undefined4 *)((int)this + 0x38) = 0x1a4e0708;
      }
      else if (param_1 == 0x62afb2b) {
        *(undefined4 *)((int)this + 0x38) = 0x449c040f;
      }
      goto switchD_00de147e_default;
    }
    if (param_1 == 0x7291fb7) {
      FUN_00de0bc0(this,*(int *)((int)this + 0xe0),param_2,0);
      return;
    }
    if ((param_1 < 0x1628565e) || (0x16285660 < param_1)) goto switchD_00de147e_default;
    uVar2 = FUN_00de0910((int)this);
  }
  *(undefined4 *)((int)this + 0x38) = uVar2;
switchD_00de147e_default: ;
  iVar1 = *(int *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_00de0e90(iVar1,local_c);
  return;
}
#undef local_c

// FUN_00de1600 @ 0x00de1600 (SporeApp(V2).c:1565750) [ci_lift]
#undef DAT_016a1344
#undef DAT_016c7aa4
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00de1600_ghidra(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  char cVar5;
  undefined *puVar6;
  char cVar7;
  
  if (*(int *)((int)this + 0x38) == 0x7a7f799) {
    if (*param_1 == 0) goto LAB_00de165e;
    *(int *)((int)this + 0x24) = *param_1;
    *(int *)((int)this + 0x28) = param_1[1];
    *(int *)((int)this + 0x2c) = param_1[2];
    pvVar4 = *(void **)(DAT_016c7aa4 + 0x1c);
    *(undefined1 *)((int)this + 0xd0) = 1;
    uVar2 = FUN_00ec5a60(pvVar4,(undefined4 *)((int)this + 0x24));
    if ((char)uVar2 == '\0') {
      *(undefined4 *)((int)this + 0x24) = 0;
      *(undefined4 *)((int)this + 0x28) = 0;
      *(undefined1 *)((int)this + 0xd0) = 0;
      *(undefined4 *)((int)this + 0x2c) = 0;
      goto LAB_00de165e;
    }
  }
  if (*(int *)((int)this + 0x38) == 0x7a7f798) {
    if (*param_1 == 0) {
LAB_00de165e: ;
      *(undefined4 *)((int)this + 0x38) = 0;
      return;
    }
    puVar3 = FUN_00ef19f0();
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = *param_1;
    puVar3[4] = param_1[1];
    puVar3[5] = param_1[2];
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    *(int *)((int)this + 0x24) = *param_1;
    cVar7 = '\x01';
    *(int *)((int)this + 0x28) = param_1[1];
    puVar6 = &DAT_01654c10;
    cVar5 = '\x01';
    *(int *)((int)this + 0x2c) = param_1[2];
    *(undefined4 *)((int)this + 0x30) = 10;
    pvVar4 = (void *)FUN_00b3d410();
    FUN_00e3e350(pvVar4,cVar5,puVar6,cVar7);
  }
  if ((*(int *)(DAT_016a1344 + 0x108) == 3) || (*(int *)(DAT_016a1344 + 0x108) == 0xd)) {
    iVar1 = *(int *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
    if (*param_1 != 0) {
      FUN_00de0e90(iVar1,param_1);
    }
  }
  return;
}
#undef DAT_016a1344
#undef DAT_016c7aa4
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00de1710 @ 0x00de1710 (SporeApp(V2).c:1565816) [code_label, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00de1710(int param_1)
{
  extern uint LAB_00de1924();
  extern uint LAB_00de1971();
  int *piVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  void *this;
  undefined4 *puVar7;
  int iVar8;
  undefined1 uVar9;
  LARGE_INTEGER LStack_8;
  
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_00de0670('\x01','\0');
  FUN_00de5330(DAT_016a1344,'\0');
  FUN_00de5260((int)DAT_016a1344);
  piVar3 = (int *)FUN_0067cb10();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 1);
  }
  FUN_00de5300((int)DAT_016a1344);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)DAT_016a1344 + 0x144),0x615a5ff,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  FUN_00e01350(*(void **)((int)DAT_016a1344 + 0x184),1);
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_0093a1a0((DWORD *)(param_1 + 8),4);
  if (*(int *)(param_1 + 0x18) == 1) {
    uVar2 = rdtsc();
    LStack_8.s.LowPart = (DWORD)uVar2;
    *(int *)(param_1 + 0xc) = (int)((ulonglong)uVar2 >> 0x20);
  }
  else {
    QueryPerformanceCounter(&LStack_8);
    *(LONG *)(param_1 + 0xc) = LStack_8.s.HighPart;
  }
  *(DWORD *)(param_1 + 8) = LStack_8.s.LowPart;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3475365);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475381,0x981429e1);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,uVar4);
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  }
  piVar3 = (int *)(param_1 + 0x34);
  *(undefined1 *)((int)DAT_016a1344 + 0x103) = 1;
  if ((int *)*piVar3 != (int *)0x0) {
    (**(code **)(*(int *)*piVar3 + 0xc))((void *)(*piVar3), 0);
    piVar6 = (int *)*piVar3;
    if (piVar6 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  puVar7 = *(undefined4 **)((int)DAT_016a1344 + 0x1d8);
  if (puVar7 != *(undefined4 **)((int)DAT_016a1344 + 0x1dc)) {
    do {
      (**(code **)(*(int *)*puVar7 + 0x2c))((void *)(*puVar7), 1);
      puVar7 = puVar7 + 1;
    } while (puVar7 != *(undefined4 **)((int)DAT_016a1344 + 0x1dc));
  }
  piVar6 = (int *)*piVar3;
  piVar1 = *(int **)((int)DAT_016a1344 + 0x15c);
  if (piVar6 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  (**(code **)(*piVar1 + 8))((void *)(piVar1), 0xb0237cdc,0,piVar3);
  if ((int *)*piVar3 != (int *)0x0) {
    (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3), 0);
  }
  uVar5 = FUN_00685520(2);
  if ((char)uVar5 != '\0') {
    piVar3 = FUN_00e012b0(*(void **)((int)DAT_016a1344 + 0x184),0x7a7ec60);
    if (piVar3 != (int *)0x0) {
      if (*(int *)((int)DAT_016a1344 + 0x1f8) == 0) {
        piVar6 = (int *)FUN_0067dd00();
        uVar4 = (**(code **)(*piVar6 + 0x54))((void *)(piVar6));
        if ((char)uVar4 != '\0') goto LAB_00de1924;
      }
      else {
  LAB_00de1924: ;
        uVar4 = 1;
      }
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,uVar4);
    }
    piVar3 = FUN_00e012b0(*(void **)((int)DAT_016a1344 + 0x184),0x7291fb7);
    if (piVar3 != (int *)0x0) {
      if (*(int *)((int)DAT_016a1344 + 0x1f8) == 0) {
        piVar6 = (int *)FUN_0067dd00();
        uVar4 = (**(code **)(*piVar6 + 0x54))((void *)(piVar6));
        if ((char)uVar4 != '\0') goto LAB_00de1971;
      }
      else {
    LAB_00de1971: ;
        uVar4 = 1;
      }
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,uVar4);
    }
  }
  FUN_00de11a0();
  uVar9 = 0;
  iVar8 = 2;
  this = (void *)FUN_00dd9190();
  FUN_00dda090(this,iVar8,uVar9);
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de19a0 @ 0x00de19a0 (SporeApp(V2).c:1565941) [frame]
void FUN_00de19a0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        FUN_006b56f0(puVar5 + 1,(int *)(param_2 + 1));
      }
      puVar5[6] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00de1270(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[6] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[6];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00de1a90 @ 0x00de1a90 (SporeApp(V2).c:1565992) [vcall_this]
void FUN_00de1a90(void *this, undefined4 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x38) != 0) {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    }
    FUN_00435ed0(0x8e82b51c,uVar2);
    FUN_00de13d0(this,*(uint *)((int)this + 0x38),param_1);
  }
  return;
}

// FUN_00de1e50 @ 0x00de1e50 (SporeApp(V2).c:1566014) [frame, vcall_this]
void FUN_00de1e50(void *this, undefined4 param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  *(undefined1 *)((int)this + 0x60) = 0;
  local_14 = 0;
  if (*(int *)((int)this + 0x70) != 0) {
    local_c = *(int **)((int)this + 0x24);
    piVar5 = (int *)*local_c;
    if (piVar5 == (int *)0x0) {
      local_c = local_c + 1;
      iVar1 = *local_c;
      while (iVar1 == 0) {
        local_c = local_c + 1;
        iVar1 = *local_c;
      }
      piVar5 = (int *)*local_c;
    }
    if (piVar5 != *(int **)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x28) * 4)) {
      do {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x70),*piVar5,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 200))((void *)(piVar3), param_1,param_2,local_8);
          cVar2 = (**(code **)(*piVar3 + 0xbc))((void *)(piVar3), local_14,uStack_10);
          if ((cVar2 == '\0') || (*(char *)((int)this + 0x60) != '\0')) {
            uVar7 = 0;
            uVar4 = piVar5[2] - piVar5[1] >> 2;
            if (uVar4 != 0) {
              do {
                piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x70),*(int *)(piVar5[1] + uVar7 * 4),
                                      '\x01');
                if (piVar3 != (int *)0x0) {
                  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar4);
            }
          }
          else {
            uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
            if ((uVar4 & 1) != 0) {
              local_14 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
            }
            uVar4 = 0;
            uVar7 = piVar5[2] - piVar5[1] >> 2;
            if (uVar7 != 0) {
              do {
                if ((*(int *)(piVar5[1] + uVar4 * 4) != 0) &&
                   (piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x70),
                                          *(int *)(piVar5[1] + uVar4 * 4),'\x01'),
                   piVar3 != (int *)0x0)) {
                  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
                  *(undefined1 *)((int)this + 0x60) = 1;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < uVar7);
            }
          }
        }
        for (piVar5 = (int *)piVar5[6]; piVar5 == (int *)0x0; piVar5 = (int *)*piVar5) {
          piVar5 = local_c + 1;
          local_c = local_c + 1;
        }
      } while (piVar5 != *(int **)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x28) * 4));
    }
    if (((*(char *)((int)this + 0x60) == '\0') && (param_3 != 0)) &&
       (FUN_00aea1b0((void *)((int)this + 0x20),local_8,&param_3),
       local_8[0] != *(int *)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x28) * 4))) {
      uVar4 = 0;
      uVar7 = *(int *)(local_8[0] + 8) - *(int *)(local_8[0] + 4) >> 2;
      if (uVar7 != 0) {
        do {
          piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x70),
                                *(int *)(*(int *)(local_8[0] + 4) + uVar4 * 4),'\x01');
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
            *(undefined1 *)((int)this + 0x60) = 1;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar7);
      }
    }
  }
  if ((local_14 != *(int *)((int)this + 100)) && (local_14 != 0)) {
    piVar5 = (int *)EA_Audio_GetSystemAT();
    if (piVar5 == (int *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    }
    piVar5 = (int *)EA_Audio_GetSystemAT();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x38))((void *)(piVar5), 0x3475365);
      (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x3475381,0xd607a5a7);
      (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x3475385,uVar6);
      (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
    }
  }
  *(int *)((int)this + 100) = local_14;
  return;
}
#undef local_14
#undef uStack_10
#undef local_c
#undef local_8

// FUN_00de20e0 @ 0x00de20e0 (SporeApp(V2).c:1566130) [vcall_this]
void FUN_00de20e0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(int *)((int)this + 0x70) != 0) {
    piVar4 = *(int **)((int)this + 0x24);
    piVar3 = (int *)*piVar4;
    if (piVar3 == (int *)0x0) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
      while (iVar1 == 0) {
        piVar4 = piVar4 + 1;
        iVar1 = *piVar4;
      }
      piVar3 = (int *)*piVar4;
    }
    if (piVar3 != *(int **)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x28) * 4)) {
      do {
        piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x70),*piVar3,'\x01');
        if ((piVar2 != (int *)0x0) &&
           (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0)) {
          (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,*piVar3 == param_1);
        }
        for (piVar3 = (int *)piVar3[6]; piVar3 == (int *)0x0; piVar3 = (int *)*piVar3) {
          piVar3 = piVar4 + 1;
          piVar4 = piVar4 + 1;
        }
      } while (piVar3 != *(int **)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x28) * 4));
    }
  }
  return;
}

// FUN_00de2180 @ 0x00de2180 (SporeApp(V2).c:1566169) [ci_lift, frame, regvars, vcall_this]
void FUN_00de2180_ghidra(void *this, undefined4 param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_EBX;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  FUN_00de1e50(this,param_1,param_2,param_3);
  FUN_00de20e0(this,param_3);
  param_3 = 0;
  if (*(int *)((int)this + 0x70) != 0) {
    piVar3 = *(int **)((int)this + 4);
    piVar4 = (int *)*piVar3;
    local_c = piVar3;
    if (piVar4 == (int *)0x0) {
      local_c = piVar3 + 1;
      iVar1 = *local_c;
      while (iVar1 == 0) {
        local_c = local_c + 1;
        iVar1 = *local_c;
      }
      piVar4 = (int *)*local_c;
    }
    uVar5 = 0;
    piVar7 = local_c;
    if (piVar4 != (int *)piVar3[*(int *)((int)this + 8)]) {
      do {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x70),*piVar4,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 200))((void *)(piVar3), param_1,param_2,local_8);
          cVar2 = (**(code **)(*piVar3 + 0xbc))((void *)(piVar3), unaff_EBX,uStack_10);
          if (cVar2 == '\0') {
            uVar5 = 0;
            uVar6 = piVar4[2] - piVar4[1] >> 2;
            piVar7 = local_c;
            if (uVar6 != 0) {
              do {
                piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x70),*(int *)(piVar4[1] + uVar5 * 4),
                                      '\x01');
                if (piVar3 != (int *)0x0) {
                  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar6);
            }
          }
          else if (piVar4[2] - piVar4[1] >> 2 != 0) {
            piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x70),*(int *)piVar4[1],'\x01');
            uVar5 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
            if ((uVar5 & 1) != 0) {
              param_3 = *(uint *)piVar4[1];
              *(uint *)((int)this + 0x6c) = param_3;
            }
          }
        }
        for (piVar4 = (int *)piVar4[6]; piVar4 == (int *)0x0; piVar4 = (int *)*piVar4) {
          piVar4 = piVar7 + 1;
          piVar7 = piVar7 + 1;
          local_c = piVar7;
        }
        uVar5 = param_3;
      } while (piVar4 != *(int **)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4));
    }
    if ((*(int *)((int)this + 0x68) != 0) &&
       (piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x70),*(int *)((int)this + 0x68),'\x01'),
       piVar4 != (int *)0x0)) {
      if ((uVar5 == 0) || (uVar5 == *(uint *)((int)this + 0x68))) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar8);
    }
  }
  return;
}
#undef uStack_10
#undef local_c
#undef local_8

// FUN_00de2350 @ 0x00de2350 (SporeApp(V2).c:1566258)
void FUN_00de2350(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x18);
        SP_cString_cString((int *)(iVar2 + 4));
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00de23a0 @ 0x00de23a0 (SporeApp(V2).c:1566286) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016a1344
#undef _DAT_016a0ed8
#undef _DAT_016a0f48
#undef _DAT_016a0f58
#undef _DAT_016a118c
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
#define _DAT_016a0ed8 (*(undefined4 *)GIMG(0x16a0ed8))
#define _DAT_016a0f48 (*(undefined4 *)GIMG(0x16a0f48))
#define _DAT_016a0f58 (*(undefined4 *)GIMG(0x16a0f58))
#define _DAT_016a118c (*(undefined4 *)GIMG(0x16a118c))
void FUN_00de23a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00de2852();
  char cVar1;
  float fVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  longlong lVar11;
  undefined4 uVar12;
#define local_58 GHIDRA_FVAR(ulonglong, 0x58)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(int, [4], 0x48)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if ((*(int *)(param_1 + 0x30) != 0) &&
     (iVar5 = *(int *)(param_1 + 0x30) + -1, *(int *)(param_1 + 0x30) = iVar5, iVar5 == 0)) {
    if ((*(int *)(param_1 + 0x38) == 0x7a7f799) &&
       (*(undefined4 *)(param_1 + 0x38) = 0, *(int *)(param_1 + 0x24) != 0)) {
      puVar6 = FUN_00ef19f0();
      *puVar6 = *(undefined4 *)(param_1 + 0x24);
      puVar6[1] = *(undefined4 *)(param_1 + 0x28);
      puVar6[2] = *(undefined4 *)(param_1 + 0x2c);
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
LAB_00de23f7: ;
      puVar6[6] = 0;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[9] = 1;
      puVar6[10] = 0;
      piVar7 = (int *)FUN_0067dd20();
      (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x21851ebe);
      return;
    }
    if ((*(int *)(param_1 + 0x38) == 0x7a7f798) &&
       (*(undefined4 *)(param_1 + 0x38) = 0, *(int *)(param_1 + 0x24) != 0)) {
      puVar6 = FUN_00ef19f0();
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = *(undefined4 *)(param_1 + 0x24);
      puVar6[4] = *(undefined4 *)(param_1 + 0x28);
      puVar6[5] = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_00de23f7;
    }
  }
  if (*(int *)(param_1 + 0xb8) != 0 || *(int *)(param_1 + 0xbc) != 0) {
    local_48[0] = 0x7a7f799;
    local_48[1] = 0x7a7f798;
    local_48[2] = 0x5943b78;
    local_48[3] = 0x6260bc8;
    lVar11 = FUN_0093a3a0((uint *)(param_1 + 0xb8));
    uVar8 = 0;
    fVar2 = ((float)lVar11 * *(float *)(param_1 + 0xcc)) / (_DAT_016a0f48 * 1000.0);
    local_58 = (ulonglong)(uint)fVar2;
    do {
      piVar7 = FUN_00e012b0(*(void **)((int)DAT_016a1344 + 0x184),local_48[uVar8]);
      if (piVar7 != (int *)0x0) {
        if (1.0 <= fVar2) {
          FUN_00808190(piVar7,0x3f800000,0x3f800000);
          FUN_0093a2e0((uint *)(param_1 + 0xb8));
        }
        else {
          fVar10 = (float10)fsin((float10)DAT_016a114c * (float10)fVar2);
          fVar10 = fVar10 * ((float10)1 - (float10)fVar2) * (float10)_DAT_016a0f58 + (float10)1;
          FUN_00808190(piVar7,(int)(float)fVar10,(int)(float)fVar10);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 4);
  }
  FUN_00de5260((int)DAT_016a1344);
  iVar5 = FUN_00401030();
  cVar1 = *(char *)(iVar5 + 0x1c);
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x21) != '\0')) {
    FUN_00de53d0(DAT_016a1344,'\0');
    FUN_00de53d0(DAT_016a1344,'\x01');
    if (*(int *)((int)DAT_016a1344 + 0x108) == 3) {
      FUN_00de86d0(DAT_016a1344,5,'\0');
    }
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  piVar7 = *(int **)(param_1 + 0x34);
  *(char *)(param_1 + 0x21) = cVar1;
  if (piVar7 != (int *)0x0) {
    puVar6 = &DAT_016a1184;
    puVar9 = local_24;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    local_28 = 0x3f800000;
    local_34 = ((DAT_016a119c + DAT_016a1184) * 0.0 - DAT_016a1190 * 10.0) + DAT_016a11a8;
    local_30 = DAT_016a11ac + ((DAT_016a11a0 + DAT_016a1188) * 0.0 - DAT_016a1194 * 10.0);
    local_36 = 1;
    local_2c = DAT_016a11b0 + ((DAT_016a11a4 + _DAT_016a118c) * 0.0 - DAT_016a1198 * 10.0);
    local_38 = 4;
    (**(code **)(*piVar7 + 0x18))((void *)(piVar7), &local_38);
  }
  if (*(int *)(param_1 + 8) != 0 || *(int *)(param_1 + 0xc) != 0) {
    lVar11 = FUN_0093a3a0((uint *)(param_1 + 8));
    if ((float)lVar11 * *(float *)(param_1 + 0x1c) <= _DAT_016a0ed8) {
      return;
    }
    FUN_0093a2e0((uint *)(param_1 + 8));
    return;
  }
  piVar7 = FUN_00e012b0(*(void **)((int)DAT_016a1344 + 0x184),0x3685038);
  if (piVar7 != (int *)0x0) {
    bVar4 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7));
    if (((((*(char *)((int)DAT_016a1344 + 0x101) == '\0') && (cVar1 == '\0')) &&
         (*(char *)(param_1 + 4) == '\0')) &&
        ((*(char *)(param_1 + 0x20) == '\0' && (*(char *)((int)DAT_016a1344 + 0x270) == '\0')))) &&
       (*(char *)((int)DAT_016a1344 + 0x102) == '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if ((bVar4 & 1) == 0) {
      if (bVar3) {
        FUN_00de53d0(DAT_016a1344,'\x01');
        uVar12 = 1;
        goto LAB_00de2777;
      }
    }
    else if (!bVar3) {
      FUN_00de53d0(DAT_016a1344,'\0');
      uVar12 = 0;
LAB_00de2777: ;
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,uVar12);
    }
  }
  if (DAT_016a0e68 == '\0') {
    return;
  }
  if (*(char *)((int)DAT_016a1344 + 0x1f1) != '\0') {
    return;
  }
  HelpWFun();
  iVar5 = FUN_00401030();
  if ((iVar5 == 0) || (*(char *)(iVar5 + 0x1c) == '\0')) {
    uVar12 = rw_movie_BufferedWriter_GetBuffer(*(int *)((int)DAT_016a1344 + 0x184));
    *(undefined4 *)(param_1 + 0xb0) = uVar12;
    FUN_00de2180((void *)(param_1 + 0x40),uStack_4c,uStack_50,*(uint *)(param_1 + 0x38));
  }
  piVar7 = FUN_00e012b0(*(void **)((int)DAT_016a1344 + 0x184),DAT_016a0e88);
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,*(char *)(param_1 + 0xa0) == '\0');
  }
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x38) != 0x7a7ec60)) {
    local_58 = CONCAT71(GHIDRA_PART(uint7, local_58, 1),1);
    if (*(char *)((int)DAT_016a1344 + 0x270) == '\0') goto LAB_00de2852;
  }
  local_58 = local_58 & 0xffffffffffffff00;
LAB_00de2852: ;
  piVar7 = FUN_00e012b0(*(void **)((int)DAT_016a1344 + 0x184),0x689a975);
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,(undefined4)local_58);
  }
  local_58 = CONCAT71(GHIDRA_PART(uint7, local_58, 1),*(int *)(param_1 + 0x38) == 0x7a7ec60);
  local_48[0] = 0x7a7f799;
  local_48[1] = 0x7a7f798;
  uVar8 = FUN_00685520(2);
  if ((char)uVar8 != '\0') {
    uVar8 = 0;
    do {
      piVar7 = FUN_00e012b0(*(void **)((int)DAT_016a1344 + 0x184),local_48[uVar8]);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,(undefined4)local_58);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 2);
  }
  return;
}
#undef local_58
#undef uStack_50
#undef uStack_4c
#undef local_48
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016a1344
#undef _DAT_016a0ed8
#undef _DAT_016a0f48
#undef _DAT_016a0f58
#undef _DAT_016a118c
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de28f0 @ 0x00de28f0 (SporeApp(V2).c:1566483) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00de28f0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb8;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *unaff_EDI;
#define local_40 GHIDRA_FARR(int *, [14], 0x40)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_40[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_40[0];
  if (local_40[0] != (int *)0x0) {
    local_40[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0,local_40);
  if (cVar2 != '\0') {
    uStack_8 = 0;
    FUN_006a0840(unaff_EDI,piStack_4,(int)&stack0xffffffb8,&uStack_8,param_1);
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_40
#undef uStack_8
#undef piStack_4

// FUN_00de29f0 @ 0x00de29f0 (SporeApp(V2).c:1566514)
void FUN_00de29f0(int param_1)
{
  FUN_00aeb030(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00aeb030(*(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_00de2350(*(int *)(param_1 + 0x44),*(uint *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}

// FUN_00de2a50 @ 0x00de2a50 (SporeApp(V2).c:1566528)
void FUN_00de2a50(int param_1)
{
  FUN_00de2350(*(int *)(param_1 + 0x44),*(uint *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (1 < *(uint *)(param_1 + 0x48)) {
    FUN_00f47380(*(int *)(param_1 + 0x44));
  }
  FUN_00aeb030(*(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (1 < *(uint *)(param_1 + 0x28)) {
    FUN_00f47380(*(int *)(param_1 + 0x24));
  }
  FUN_00aeb030(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00de2ae0 @ 0x00de2ae0 (SporeApp(V2).c:1566551) [frame]
void FUN_00de2ae0(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  void *_Src;
  size_t _Size;
  int iVar2;
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  FUN_00aea1b0((void *)((int)this + 0x20),&local_2c,&param_1);
  if (local_2c == *(void **)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x28) * 4)) {
    local_2c = (void *)0x0;
    local_28 = 0;
    local_24 = 0;
    eastl_sp_vector_allocator_DoInsertValue_012f30(&local_2c,(undefined4 *)0x0,&param_2);
    _Src = local_2c;
    _Size = local_28 - (int)local_2c;
    iVar2 = (int)_Size >> 2;
    local_18 = param_1;
    FUN_004aa350(&local_14,iVar2);
    local_10 = memcpy(local_14,_Src,_Size);
    local_10 = (void *)((int)local_10 + iVar2 * 4);
    param_2 = param_2 & 0xffffff00;
    FUN_00aeb960((void *)((int)this + 0x20),&local_2c,&local_18);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
    if ((_Src != (void *)0x0) && (*(int *)((int)_Src + -4) != 0)) {
      FUN_00f47380((int)_Src);
    }
  }
  else {
    puVar1 = *(uint **)((int)local_2c + 8);
    if (*(uint **)((int)local_2c + 0xc) <= puVar1) {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)local_2c + 4),puVar1,&param_2);
      return;
    }
    *(uint **)((int)local_2c + 8) = puVar1 + 1;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = param_2;
      return;
    }
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10

// FUN_00de2bf0 @ 0x00de2bf0 (SporeApp(V2).c:1566604) [frame]
void FUN_00de2bf0(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  void *_Src;
  size_t _Size;
  int iVar2;
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  FUN_00aea1b0(this,&local_2c,&param_1);
  if (local_2c == *(void **)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_2c = (void *)0x0;
    local_28 = 0;
    local_24 = 0;
    eastl_sp_vector_allocator_DoInsertValue_012f30(&local_2c,(undefined4 *)0x0,&param_2);
    _Src = local_2c;
    _Size = local_28 - (int)local_2c;
    iVar2 = (int)_Size >> 2;
    local_18 = param_1;
    FUN_004aa350(&local_14,iVar2);
    local_10 = memcpy(local_14,_Src,_Size);
    local_10 = (void *)((int)local_10 + iVar2 * 4);
    param_2 = param_2 & 0xffffff00;
    FUN_00aeb960(this,&local_2c,&local_18);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
    if ((_Src != (void *)0x0) && (*(int *)((int)_Src + -4) != 0)) {
      FUN_00f47380((int)_Src);
    }
  }
  else {
    puVar1 = *(uint **)((int)local_2c + 8);
    if (*(uint **)((int)local_2c + 0xc) <= puVar1) {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)local_2c + 4),puVar1,&param_2);
      return;
    }
    *(uint **)((int)local_2c + 8) = puVar1 + 1;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = param_2;
      return;
    }
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10

// FUN_00de2d00 @ 0x00de2d00 (SporeApp(V2).c:1566657)
undefined4 * FUN_00de2d00(undefined4 *param_1)
{
  FUN_00e00630(param_1);
  *param_1 = &PTR_pfnAPC_010829f0_0147dc10;
  FUN_0093a560(param_1 + 2,0,'\0');
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x40000000;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x12] = 1;
  param_1[0x11] = &DAT_0154df28;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0x40000000;
  param_1[0x1a] = 1;
  param_1[0x19] = &DAT_0154df28;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x24] = 0x3f800000;
  param_1[0x25] = 0x40000000;
  param_1[0x22] = 1;
  param_1[0x21] = &DAT_0154df28;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  FUN_0093a560(param_1 + 0x2e,0,'\0');
  *(undefined1 *)(param_1 + 0x34) = 0;
  return param_1;
}

// FUN_00de2de0 @ 0x00de2de0 (SporeApp(V2).c:1566697) [vcall_this]
undefined4 * FUN_00de2de0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00de2a50((int)this + 0x40);
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 4))((void *)(*(int *)((int)this + 0x34)));
  }
  *(undefined ***)this = &PTR_pfnAPC_010829f0_0147dba0;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00de2e20 @ 0x00de2e20 (SporeApp(V2).c:1566713) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00de2e20_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EDI;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_8 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0,&local_8);
  if (cVar2 != '\0') {
    local_8 = (int *)0x0;
    FUN_006a0840(unaff_EDI,piStack_4,(int)&local_8,&stack0xfffffff0,param_1);
    iVar4 = 0;
    if (0 < (int)local_8) {
      do {
        FUN_00de2ae0(this,*(uint *)(iVar4 * 4),*(uint *)(iVar4 * 4 + 4));
        iVar4 = iVar4 + 2;
      } while (iVar4 < (int)local_8);
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_8
#undef piStack_4

// FUN_00de2ed0 @ 0x00de2ed0 (SporeApp(V2).c:1566751) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00de2ed0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EDI;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_8 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0,&local_8);
  if (cVar2 != '\0') {
    local_8 = (int *)0x0;
    FUN_006a0840(unaff_EDI,piStack_4,(int)&local_8,&stack0xfffffff0,param_1);
    iVar4 = 0;
    if (0 < (int)local_8) {
      do {
        FUN_00de2bf0(this,*(uint *)(iVar4 * 4),*(uint *)(iVar4 * 4 + 4));
        iVar4 = iVar4 + 2;
      } while (iVar4 < (int)local_8);
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_8
#undef piStack_4

// FUN_00de2f80 @ 0x00de2f80 (SporeApp(V2).c:1566789) [ci_lift, frame, regvars, reloc_const, reloc_const_scaled, stackref, vcall_this, vcall_this_arr]
void FUN_00de2f80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  void *this;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int **ppiVar8;
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  this = (void *)(param_1 + 0x40);
  FUN_00de2ed0(this,0xb33d24db);
  FUN_00de2e20(this,0xb33d24db);
  FUN_00de28f0(this,0xb33d24db);
  FUN_0093a1a0((void *)(param_1 + 0xb8),4);
  local_14[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_14[0];
  if (local_14[0] != (int *)0x0) {
    local_14[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiVar8 = local_14;
  uVar7 = 0;
  uVar6 = DAT_015a2df8;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    local_14[0] = (int *)&DAT_01667bae;
    uVar4 = FUN_006a1400((int *)ppiVar8,0xb08e885a,&stack0xffffffe4,uVar6,uVar7);
    if ((char)uVar4 != '\0') {
      uVar5 = EA_Hash_FNV1_String16((ushort *)&_Src_01667bac,0x811c9dc5,1);
      *(uint *)(param_1 + 0xd4) = uVar5;
    }
    uVar4 = FUN_006a1400((int *)ppiVar8,0xc3398948,&stack0xffffffe4,uVar6,uVar7);
    if ((char)uVar4 != '\0') {
      uVar5 = EA_Hash_FNV1_String16((ushort *)&_Src_01667bac,0x811c9dc5,1);
      *(uint *)(param_1 + 0xd8) = uVar5;
    }
    uVar4 = FUN_006a1400((int *)ppiVar8,0x5ad618b8,&stack0xffffffe4,uVar6,uVar7);
    if ((char)uVar4 != '\0') {
      uVar5 = EA_Hash_FNV1_String16((ushort *)&_Src_01667bac,0x811c9dc5,1);
      *(uint *)(param_1 + 0xdc) = uVar5;
    }
    uVar6 = FUN_006a1400((int *)ppiVar8,0xd74f5e46,&stack0xffffffe4,uVar6,uVar7);
    if ((char)uVar6 != '\0') {
      uVar5 = EA_Hash_FNV1_String16((ushort *)&_Src_01667bac,0x811c9dc5,1);
      *(uint *)(param_1 + 0xe0) = uVar5;
    }
    if (2 < (int)((uint)(local_14[0] + -(int)((uint)GIMG(0x1667bac) / 4u)) & 0xfffffffe)) {
      FUN_00f47380(((int)GIMG(0x1667bac)));
    }
  }
  if (ppiVar8 != (int **)0x0) {
    (*(code *)(*ppiVar8)[1])((void *)(ppiVar8));
  }
  return;
}
#undef local_14

// FUN_00de3130 @ 0x00de3130 (SporeApp(V2).c:1566853) [vcall_this]
void FUN_00de3130(int *param_1)
{
  uint *puVar1;
  int iVar2;
  void *pvVar3;
  int *****pppppiVar4;
  int *piVar5;
  longlong lVar6;
  int ****ppppiVar7;
  uint uVar8;
  
  if ((0 < param_1[0x10]) && (iVar2 = param_1[0x10] + -1, param_1[0x10] = iVar2, iVar2 < 1)) {
    ppppiVar7 = (int ****)param_1[0x12];
    param_1[0x10] = 0;
    pvVar3 = (void *)FUN_00b3d340();
    FUN_00b28850(pvVar3,ppppiVar7);
    (**(code **)(*param_1 + 0x5c))((void *)(param_1));
    pppppiVar4 = (int *****)FUN_00b3d2a0();
    FUN_00bb6040(pppppiVar4);
    pvVar3 = (void *)FUN_00b3d2a0();
    FUN_00bb7620(pvVar3);
    uVar8 = param_1[0x11];
    pvVar3 = (void *)FUN_0067cab0();
    FUN_00801bb0(pvVar3,uVar8);
  }
  puVar1 = (uint *)(param_1 + 2);
  if (param_1[2] != 0 || param_1[3] != 0) {
    lVar6 = FUN_0093a3a0(puVar1);
    if (200.0 < (float)lVar6 * (float)param_1[7]) {
      FUN_00df6850(*(void **)(param_1[0x12] + 0xb8),(int *)0x0);
    }
    lVar6 = FUN_0093a3a0(puVar1);
    if (2000.0 < (float)lVar6 * (float)param_1[7]) {
      piVar5 = (int *)FUN_0067de40();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
      (**(code **)(*piVar5 + 0x34))((void *)(piVar5), param_1[8],0);
      FUN_00809db0(param_1,(undefined4 *)&DAT_015a3328);
      FUN_0093a2e0(puVar1);
      *puVar1 = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
    }
  }
  return;
}

// FUN_00de3300 @ 0x00de3300 (SporeApp(V2).c:1566903) [ci_lift, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00de3300_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00df5f40();
  (**(code **)(*piVar1 + 0x60))((void *)(piVar1), 0,1);
  piVar1 = (int *)FUN_00df5f40();
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0);
  FUN_00de5470(DAT_016a1344,'\0');
  FUN_00de5470(DAT_016a1344,'\x01');
  FUN_00dde570();
  *(undefined4 *)(param_1 + 0x48) = 0;
  iVar2 = FUN_00df5f40();
  FUN_00df95d0(iVar2);
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de3370 @ 0x00de3370 (SporeApp(V2).c:1566924)
#undef DAT_016a11b4
#define DAT_016a11b4 (*(undefined4 *)GIMG(0x16a11b4))
undefined4 * FUN_00de3370(undefined4 *param_1)
{
  FUN_00e00630(param_1);
  *param_1 = &PTR_pfnAPC_010829f0_0147dcf8;
  FUN_0093a560(param_1 + 2,0,'\0');
  param_1[8] = &_Src_01667bac;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &DAT_01667bae;
  param_1[0xe] = &DAT_01667bae;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &_Src_01667bac;
  param_1[0x12] = 0;
  FUN_0093a1a0(param_1 + 2,4);
  DAT_016a11b4 = param_1;
  return param_1;
}
#undef DAT_016a11b4
#define DAT_016a11b4 (*(undefined4 * *)GIMG(0x16a11b4))

// FUN_00de33e0 @ 0x00de33e0 (SporeApp(V2).c:1566944) [frame, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00de33e0(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  void *this_00;
  uint uVar4;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00de53d0(DAT_016a1344,'\0');
  if (*(int *)((int)this + 0x48) == 0) {
    FUN_00de86d0(DAT_016a1344,2,'\0');
    return;
  }
  uVar4 = 0;
  if (*(int *)((int)DAT_016a1344 + 0x1dc) - *(int *)((int)DAT_016a1344 + 0x1d8) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)((int)DAT_016a1344 + 0x1d8) + uVar4 * 4) + 0x30))((void *)(*(int *)(*(int *)((int)DAT_016a1344 + 0x1d8) + uVar4 * 4)), 0);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)((int)DAT_016a1344 + 0x1dc) -
                            *(int *)((int)DAT_016a1344 + 0x1d8) >> 2));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (param_2 == 0x5107b1a) {
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    }
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
      (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0xb7d87b0c);
      (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
      (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    }
    *(undefined4 *)((int)this + 0x40) = DAT_016a0f18;
    iVar3 = FUN_0067cab0();
    uVar2 = cSPUICursorManager_GetLocalCursor(iVar3);
    uVar4 = 0x1003;
    *(undefined4 *)((int)this + 0x44) = uVar2;
    this_00 = (void *)FUN_0067cab0();
    FUN_00801bb0(this_00,uVar4);
    return;
  }
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0x6bd55b2e);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x48) = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  if (*(int *)((int)DAT_016a1344 + 0x198) != 0) {
    (**(code **)(*(int *)(*(int *)((int)DAT_016a1344 + 0x198) + 4) + 4))((void *)(*(int *)((int)DAT_016a1344 + 0x198) + 4), 0x2ca298e9,&uStack_c);
  }
  FUN_00de86d0(DAT_016a1344,2,'\0');
  return;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de35d0 @ 0x00de35d0 (SporeApp(V2).c:1567019)
#undef DAT_016a11b4
#define DAT_016a11b4 (*(undefined4 *)GIMG(0x16a11b4))
void FUN_00de35d0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_pfnAPC_010829f0_0147dcf8;
  DAT_016a11b4 = 0;
  iVar1 = param_1[0xc];
  if ((2 < (int)(param_1[0xe] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[8];
  if ((2 < (int)(param_1[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_pfnAPC_010829f0_0147dba0;
  return;
}
#undef DAT_016a11b4
#define DAT_016a11b4 (*(undefined4 * *)GIMG(0x16a11b4))

// FUN_00de3630 @ 0x00de3630 (SporeApp(V2).c:1567040)
undefined4 * FUN_00de3630(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00de35d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00de3650 @ 0x00de3650
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ (*pcRam00000018)(&uStack_44); */
void FUN_00de3650_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00de3650_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float afStack_30 [12];
  
  if (*(int *)(param_1 + 0x48) != 0) {
    (**(code **)(**(int **)(DAT_016a1344 + 0x15c) + 8))(0x339dccf3);
    if (&stack0x00000000 != (undefined1 *)0x54) {
      fStack_40 = DAT_016a1250;
      fStack_3c = DAT_016a1254;
      uStack_42 = 0;
      fStack_38 = DAT_016a1258;
      uStack_44 = 0;
      uStack_34 = 0x3f800000;
      FUN_0041cb40(afStack_30,&DAT_016a122c);
      pfVar6 = &DAT_016a122c;
      pfVar7 = afStack_30;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar7 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar7 = pfVar7 + 1;
      }
      uStack_34 = 0x3f800000;
      iVar5 = *(int *)(param_1 + 0x48);
      fVar1 = *(float *)(iVar5 + 0x84);
      fVar2 = *(float *)(iVar5 + 0x88);
      fVar3 = *(float *)(iVar5 + 0x80);
      fStack_40 = fVar1 * _DAT_016a1238 + fVar2 * _DAT_016a1244 + DAT_016a122c * fVar3 +
                  DAT_016a1250;
      fStack_3c = DAT_016a1254 +
                  fVar1 * _DAT_016a123c + fVar2 * _DAT_016a1248 + DAT_016a1230 * fVar3;
      uStack_44 = 4;
      fStack_38 = DAT_016a1258 +
                  fVar1 * _DAT_016a1240 + fVar2 * _DAT_016a124c + DAT_016a1234 * fVar3;
      uStack_42 = 1;
      (*pcRam00000018)(&uStack_44);
      (**(code **)(_DAT_00000000 + 8))(0);
    }
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    if (*(int *)(DAT_016a1344 + 0x198) != 0) {
      (**(code **)(*(int *)(*(int *)(DAT_016a1344 + 0x198) + 4) + 4))(0x2ca298e9,&uStack_50);
    }
    FUN_00571e80((DWORD *)(param_1 + 8));
    puVar4 = *(undefined4 **)(param_1 + 0x48);
    if (puVar4 != (undefined4 *)(param_1 + 0x20)) {
      FUN_00423650((undefined4 *)(param_1 + 0x20),(void *)*puVar4,(undefined2 *)puVar4[1]);
    }
    if (&stack0x00000000 != (undefined1 *)0x54) {
      (*_DAT_00000004)();
    }
  }
  return;
#endif

// FUN_00de38b0 @ 0x00de38b0 (SporeApp(V2).c:1567129) [ci_lift, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00de38b0_ghidra(uint param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(uint *)(&DAT_016a1848 + (param_1 >> 5) * 4) >> ((byte)param_1 & 0x1f) & 1) == 0) {
    if ((param_1 == 0x1b) && (*(char *)(DAT_016a1344 + 0x1f1) == '\0')) {
      piVar1 = (int *)EA_Audio_GetSystemAT();
      if (piVar1 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      }
      FUN_00435ed0(0x5da7b944,uVar2);
      FUN_00de52d0(DAT_016a1344);
    }
    FUN_00e00650(param_1);
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de3be0 @ 0x00de3be0 (SporeApp(V2).c:1567154) [ci_lift]
void FUN_00de3be0_ghidra(int param_1)
{
  void *pvVar1;
  char cVar2;
  undefined *puVar3;
  char cVar4;
  
  switch(*(undefined4 *)(param_1 + 0xa4)) {
  case 1: ;
    cVar4 = '\x01';
    puVar3 = &DAT_01654c01;
    cVar2 = '\x01';
    pvVar1 = (void *)FUN_00b3d410();
    FUN_00e3e350(pvVar1,cVar2,puVar3,cVar4);
    return;
  case 2: ;
    cVar4 = '\x01';
    puVar3 = &DAT_01654c02;
    cVar2 = '\x01';
    pvVar1 = (void *)FUN_00b3d410();
    FUN_00e3e350(pvVar1,cVar2,puVar3,cVar4);
    return;
  case 4: ;
    cVar4 = '\x01';
    puVar3 = &DAT_01654c04;
    cVar2 = '\x01';
    pvVar1 = (void *)FUN_00b3d410();
    FUN_00e3e350(pvVar1,cVar2,puVar3,cVar4);
    return;
  case 5: ;
    cVar4 = '\x01';
    puVar3 = &DAT_01654c05;
    cVar2 = '\x01';
    pvVar1 = (void *)FUN_00b3d410();
    FUN_00e3e350(pvVar1,cVar2,puVar3,cVar4);
  }
  return;
}

// FUN_00de3c70 @ 0x00de3c70 (SporeApp(V2).c:1567196) [frame, vcall_this]
void FUN_00de3c70(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *this;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  ProjectPoint(this,&fStack_1c,param_1);
  GetMainWindowArea(&fStack_10);
  *param_2 = (fStack_8 - fStack_10) * (fStack_1c + 1.0) * 0.5;
  *param_3 = (1.0 - (fStack_18 + 1.0) * 0.5) * (fStack_4 - fStack_c);
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00de3d00 @ 0x00de3d00 (SporeApp(V2).c:1567219)
uint FUN_00de3d00(void *param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = FUN_008061c0(param_1,param_3);
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = cSPUILayout_FindWindowByID(param_1,param_2,'\x01');
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      uVar3 = FUN_008068d0(piVar2,iVar1,0);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00de3d40 @ 0x00de3d40 (SporeApp(V2).c:1567240)
void FUN_00de3d40(undefined4 *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*param_2;
  if (puVar5 == (undefined4 *)param_2[1]) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  if ((param_2[1] - (int)puVar5) / 0xc == 1) {
    uVar2 = puVar5[1];
    *param_1 = *puVar5;
    uVar3 = puVar5[2];
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    return;
  }
  do {
    iVar4 = FUN_00a68fb0(&DAT_01601760,(param_2[1] - (int)puVar5) / 0xc);
    puVar5 = (undefined4 *)*param_2;
    piVar1 = puVar5 + iVar4 * 3;
    if ((*piVar1 != *param_3) || (piVar1[1] != param_3[1])) break;
  } while (piVar1[2] == param_3[2]);
  puVar5 = puVar5 + iVar4 * 3;
  *param_1 = *puVar5;
  uVar2 = puVar5[2];
  param_1[1] = puVar5[1];
  param_1[2] = uVar2;
  return;
}

// FUN_00de3e00 @ 0x00de3e00 (SporeApp(V2).c:1567280) [vcall_this]
undefined4 FUN_00de3e00(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xef3c47cf);
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00de3e2f. Too many branches
                    // WARNING: Treating indirect jump as call
        uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
        return uVar2;
      }
    }
  }
  return 0;
}

// FUN_00de3e40 @ 0x00de3e40 (SporeApp(V2).c:1567305) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00de3e40_ghidra(void)
{
  undefined4 stack0xffffffe4;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uStack_8;
  
  piVar2 = (int *)PropertyManager();
  piVar4 = (int *)0x0;
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), DAT_015a2df8);
  if (cVar1 != '\0') {
    puVar5 = &_Src_01667bac;
    uVar3 = FUN_006a1400(piVar4,uStack_8,&stack0xffffffe4,piVar4,&_Src_01667bac);
    if ((char)uVar3 != '\0') {
      piVar2 = (int *)FUN_0067dd00();
      (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), puVar5);
    }
    if ((2 < (int)((int)&DAT_01667bae - (int)puVar5 & 0xfffffffeU)) && (puVar5 != (undefined *)0x0))
    {
      FUN_00f47380((int)puVar5);
    }
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00de3f00 @ 0x00de3f00 (SporeApp(V2).c:1567338) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00de3f00_ghidra(float *param_1, undefined4 *param_2)
{
  extern uint LAB_00de3f6c();
  undefined4 stack0x00000000;
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  int *unaff_ESI;
  
  if (param_1 != (float *)0x0) {
    piVar1 = (int *)(**(code **)((int)*param_1 + 0xa8))();
    in_EAX = 0;
    if (piVar1 == (int *)0x0) return in_EAX & 0xffffff00;
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xef3c47cf);
    in_EAX = 0;
    if (piVar1 == (int *)0x0) return in_EAX & 0xffffff00;
    if (param_2 != (undefined4 *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
      if (param_2 != (undefined4 *)0x0) goto LAB_00de3f6c;
    }
    FUN_00806230(param_1,(int *)&stack0x00000000,'\0',-ghidra_nanf,-ghidra_nanf);
    in_EAX = 0;
    if (param_2 != (undefined4 *)0x0) {
LAB_00de3f6c: ;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_2);
      uVar2 = (**(code **)((int)*param_1 + 0x90))();
      if (unaff_ESI != (int *)0x0) {
        uVar2 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00de3fa0 @ 0x00de3fa0 (SporeApp(V2).c:1567375) [frame]
undefined4 * FUN_00de3fa0(undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  short *psVar2;
#define local_78 GHIDRA_FARR(int, [5], 0x78)
#define local_64 GHIDRA_FARR(int, [5], 0x64)
#define local_50 GHIDRA_FARR(int, [5], 0x50)
#define local_3c GHIDRA_FARR(int, [5], 0x3c)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_78);
  switch(param_2) {
  case 0: ;
    piVar1 = SP_cString_cString_df0910(local_64,0x2b7a0311,0x5b08702);
    FUN_006b5430(local_78,piVar1);
    piVar1 = local_64;
    break;
  case 1: ;
    piVar1 = SP_cString_cString_df0910(local_50,0x2b7a0311,0x5b08703);
    FUN_006b5430(local_78,piVar1);
    piVar1 = local_50;
    break;
  case 2: ;
    piVar1 = SP_cString_cString_df0910(local_3c,0x2b7a0311,0x5b08704);
    FUN_006b5430(local_78,piVar1);
    piVar1 = local_3c;
    break;
  default: ;
    goto switchD_00de3fbb_caseD_3;
  case 4: ;
    piVar1 = SP_cString_cString_df0910(local_28,0x2b7a0311,0x5b08705);
    FUN_006b5430(local_78,piVar1);
    piVar1 = local_28;
    break;
  case 5: ;
    piVar1 = SP_cString_cString_df0910(local_14,0x2b7a0311,0x5b08706);
    FUN_006b5430(local_78,piVar1);
    piVar1 = local_14;
  }
  SP_cString_cString(piVar1);
switchD_00de3fbb_caseD_3: ;
  psVar2 = (short *)SP_cString_c_str((int)local_78);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00579a90(param_1,psVar2);
  SP_cString_cString(local_78);
  return param_1;
}
#undef local_78
#undef local_64
#undef local_50
#undef local_3c
#undef local_28
#undef local_14

// FUN_00de40e0 @ 0x00de40e0 (SporeApp(V2).c:1567429) [frame]
undefined4 * FUN_00de40e0(undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x208);
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
#define local_208 GHIDRA_FARR(undefined1, [8], 0x208)
#define local_200 GHIDRA_FARR(wchar_t, [256], 0x200)
  
  FUN_0092e3d0(local_208,2);
  FUN_0092e440(param_2,local_208);
  uVar1 = FUN_0092df80(local_208,6);
  uVar2 = FUN_0092df80(local_208,2);
  uVar3 = FUN_0092df80(local_208,1);
  FUN_00881720((long)uVar1,(long)uVar2,(int)uVar3,local_200,0xff,0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00579a90(param_1,local_200);
  return param_1;
}
#undef local_208
#undef local_200

// FUN_00de41b0 @ 0x00de41b0 (SporeApp(V2).c:1567453) [ci_lift, frame, regvars, vcall_this]
void FUN_00de41b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  float *pfVar2;
  float unaff_ESI;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  if ((*(void **)(param_1 + 0x184) != (void *)0x0) &&
     (piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x184),0x469975e), piVar1 != (int *)0x0)) {
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    fStack_14 = pfVar2[3] - pfVar2[1];
    fStack_18 = pfVar2[2] - *pfVar2;
    FUN_00806e40(piVar1,0);
    (**(code **)(*piVar1 + 0x74))((void *)(piVar1), fStack_18,fStack_14);
    if (0.0 < unaff_ESI) {
      piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x184),0x10ed874);
      if (piVar1 != (int *)0x0) {
        pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        fStack_18 = *pfVar2 - unaff_ESI * 0.5;
        fStack_14 = pfVar2[1];
        fStack_c = pfVar2[3];
        fStack_10 = (pfVar2[2] - *pfVar2) + fStack_18 + unaff_ESI;
        (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &fStack_18);
      }
      piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x184),0x447060a);
      FUN_00806ee0(piVar1);
      piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x184),0x469975e);
      FUN_00806ee0(piVar1);
      piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x184),0x43b72d0);
      FUN_00806ee0(piVar1);
      piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x184),0x10f366d);
      FUN_00806ee0(piVar1);
    }
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_00de4380 @ 0x00de4380 (SporeApp(V2).c:1567496)
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00de4380(void)
{
  undefined3 uVar1;
  
  uVar1 = (undefined3)((uint)DAT_016a1344 >> 8);
  if ((*(char *)(DAT_016a1344 + 0xc9) != '\0') && (*(int *)(DAT_016a1344 + 0x108) == 2)) {
    return CONCAT31(uVar1,*(char *)(DAT_016a1344 + 200) == '\0');
  }
  return CONCAT31(uVar1,1);
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de4450 @ 0x00de4450 (SporeApp(V2).c:1567510) [vcall_this]
uint FUN_00de4450(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0x10c);
  if (uVar1 != *(uint *)((int)this + 0x108)) {
    return uVar1 & 0xffffff00;
  }
  if (*(int *)((int)this + 0x38) != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0x28))((void *)(*(int *)((int)this + 0x38)), param_1,param_2,param_3,param_4);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00de44a0 @ 0x00de44a0 (SporeApp(V2).c:1567528) [vcall_this]
uint FUN_00de44a0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0x10c);
  if (uVar1 != *(uint *)((int)this + 0x108)) {
    return uVar1 & 0xffffff00;
  }
  if (*(int *)((int)this + 0x38) != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0x24))((void *)(*(int *)((int)this + 0x38)), param_1,param_2,param_3,param_4);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00de44f0 @ 0x00de44f0 (SporeApp(V2).c:1567546) [code_label, vcall_this]
uint FUN_00de44f0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = *(uint *)((int)this + 0x10c);
  if (uVar3 != *(uint *)((int)this + 0x108)) {
    return uVar3 & 0xffffff00;
  }
  if (*(int *)((int)this + 0x38) != 0) {
    (**(code **)(**(int **)((int)this + 0x38) + 0x20))((void *)(*(int *)((int)this + 0x38)), param_1,param_2,param_3);
  }
  iVar1 = FUN_00b3d4d0();
  uVar3 = *(uint *)(iVar1 + 0x2c);
  if ((uVar3 != 1) && (uVar3 != 2)) {
    piVar2 = (int *)FUN_0067cb10();
    uVar3 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    if (((char)uVar3 == '\0') && (*(int *)((int)this + 0x1ec) != 1)) return uVar3 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_00de4610 @ 0x00de4610 (SporeApp(V2).c:1567573) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00de4610_ghidra(int param_1)
{
  void *this;
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x7c);
  this = (void *)FUN_00b3d2a0();
  return (undefined4)FUN_00ba6d80(this,uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00de4630 @ 0x00de4630 (SporeApp(V2).c:1567587)
void FUN_00de4630(int param_1)
{
  bool bVar1;
  
  bVar1 = FUN_00e205d0(*(int *)(param_1 + 0xf0));
  if (bVar1) {
    if (*(char *)(param_1 + 0xef) != '\0') {
      *(undefined1 *)(param_1 + 0xed) = 1;
      return;
    }
    if (*(char *)(param_1 + 0x1f1) == '\0') {
      *(undefined1 *)(param_1 + 0xec) = 1;
      *(undefined4 *)(param_1 + 0xe8) = 2;
      FUN_00809db0(&PTR_PTR_015a41d4,(undefined4 *)&DAT_015a3860);
      return;
    }
    if (*(char *)(param_1 + 0x1f1) != '\0') {
      *(undefined1 *)(param_1 + 0xee) = 1;
    }
  }
  return;
}

// FUN_00de46c0 @ 0x00de46c0 (SporeApp(V2).c:1567613) [vcall_this]
undefined4 FUN_00de46c0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xf5e905cd);
    return uVar1;
  }
  return 0;
}

// FUN_00de46e0 @ 0x00de46e0 (SporeApp(V2).c:1567627)
undefined4 FUN_00de46e0(int param_1)
{
  if ((*(int **)(param_1 + 0x20) == (int *)(param_1 + 0x20)) && (*(int *)(param_1 + 0x34) == 0)) {
    return 1;
  }
  return 0;
}

// OnActivate @ 0x00de4720 (SporeApp(V2).c:1567638) [vcall_this]
#undef DAT_016a1348
#define DAT_016a1348 (*(char *)GIMG(0x16a1348))
void OnActivate(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  
  FUN_00ddd970();
  DAT_016a1348 = 1;
  if (*(int *)(param_1 + 0x15c) == 0) {
    piVar1 = (int *)FUN_0067ddd0();
    piVar2 = (int *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0x2dda976,"GGE effects world");
    piVar1 = *(int **)(param_1 + 0x15c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x15c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x98))((void *)(piVar1), 10,1);
  iVar3 = FUN_0067cad0();
  uVar4 = FUN_0080dc90(iVar3);
  *(undefined4 *)(param_1 + 0xcc) = uVar4;
  iVar3 = FUN_0067cad0();
  FUN_0080dc50(iVar3);
  if (*(int **)(param_1 + 0x168) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x168) + 0xc))((void *)(*(int *)(param_1 + 0x168)), 1);
  }
  uVar4 = 0x780786fd;
  FUN_00b3d230();
  FUN_00b5cde0(uVar4);
  if (*(int *)(param_1 + 0x198) == 0) {
    piVar1 = (int *)FUN_0067dd10();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
    piVar2 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    piVar1 = *(int **)(param_1 + 0x198);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x198) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  iVar3 = FUN_00b3d4d0();
  FUN_00ad7dc0(iVar3);
  iVar3 = FUN_00b3d4d0();
  FUN_00ad7d40(iVar3);
  pvVar5 = (void *)FUN_00b3d4d0();
  FUN_00adffd0(pvVar5);
  return;
}
#undef DAT_016a1348
#define DAT_016a1348 (*(undefined1 *)GIMG(0x16a1348))

// FUN_00de4850 @ 0x00de4850 (SporeApp(V2).c:1567702) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00de4850_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0xa20);
  int *piVar1;
#define auStack_a20 GHIDRA_FARR(undefined4, [2], 0xa20)
#define piStack_a18 GHIDRA_FVAR(int *, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = FUN_00688fa0(L"GGEUserData.dat.tmp");
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    FUN_00693d60(auStack_a20,piVar1,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
    SP_cPrivateObjectDatabaseOStream_IsOpen((int)auStack_a20);
    FUN_00692f90(auStack_a14,param_1,((int)GIMG(0x15a38b8)),0x1a80d26);
    FUN_00692900(auStack_a14,piStack_a18);
    FUN_00693900(auStack_a20);
  }
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  (**(code **)(piVar1[1] + 0x1c))((void *)(piVar1 + 1));
  (**(code **)(piVar1[1] + 8))((void *)(piVar1 + 1));
  FUN_006891f0(L"GGEUserData.dat.tmp",L"GGEUserData.dat");
                    // WARNING: Could not recover jumptable at 0x00de4902. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}
#undef auStack_a20
#undef piStack_a18
#undef auStack_a14

// FUN_00de4910 @ 0x00de4910 (SporeApp(V2).c:1567731) [frame, vcall_this]
void FUN_00de4910(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = *(int *)(param_1 + 0x108);
  iVar4 = 0x61dd69b;
  if (iVar1 == 5) {
    iVar4 = 0x615b966;
  }
  else {
    if (iVar1 == 6) {
      return;
    }
    if (iVar1 == 0xd) {
      iVar4 = 0x70d74e7;
    }
  }
  uVar3 = 0;
  local_14[0] = 0x61dd69b;
  local_14[1] = 0x615b966;
  local_14[2] = 0x615b616;
  local_14[3] = 0x70d74e7;
  local_14[4] = 0x70d7509;
  do {
    iVar1 = local_14[uVar3];
    piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x144),iVar1,'\x01');
    if ((piVar2 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,iVar4 == iVar1);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 2,0);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 8,0);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x10,0);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  uVar3 = FUN_00685520(2);
  if ((char)uVar3 != '\0') {
    uVar3 = 3;
    do {
      iVar1 = local_14[uVar3];
      piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x144),iVar1,'\x01');
      if ((piVar2 != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,iVar4 == iVar1);
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 2,0);
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 8,0);
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x10,0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 5);
  }
  return;
}
#undef local_14

// FUN_00de4a70 @ 0x00de4a70 (SporeApp(V2).c:1567792) [ci_lift, vcall_this]
void FUN_00de4a70_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x28,4,"UI/cDownloadDialog",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00df5c80(puVar3);
  }
  piVar1 = DAT_016a15f8;
  if (piVar2 != DAT_016a15f8) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    DAT_016a15f8 = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar4 = FUN_00df5830((int)DAT_016a15f8);
  if ((char)uVar4 == '\0') {
    return;
  }
  FUN_00df5540((int)DAT_016a15f8);
  return;
}

// FUN_00de4b00 @ 0x00de4b00 (SporeApp(V2).c:1567828) [vcall_this]
void FUN_00de4b00(void)
{
  int *piVar1;
  
  if (DAT_016a15f8 != (int *)0x0) {
    FUN_00df58f0((int)DAT_016a15f8);
    piVar1 = DAT_016a15f8;
    if (DAT_016a15f8 != (int *)0x0) {
      DAT_016a15f8 = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x00de4b28. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00de4b30 @ 0x00de4b30 (SporeApp(V2).c:1567849) [ci_lift, vcall_this]
#undef DAT_016a15f4
#define DAT_016a15f4 (*(undefined * *)GIMG(0x16a15f4))
void FUN_00de4b30_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x6c,4,"UI/cDownloadDialog",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00df5940(puVar3);
  }
  piVar1 = DAT_016a15f4;
  if (piVar2 != DAT_016a15f4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    DAT_016a15f4 = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar4 = FUN_00df59c0(DAT_016a15f4);
  if ((char)uVar4 != '\0') {
    FUN_00df55b0((int)DAT_016a15f4);
  }
  return;
}
#undef DAT_016a15f4
#define DAT_016a15f4 (*(int * *)GIMG(0x16a15f4))

// FUN_00de4bc0 @ 0x00de4bc0 (SporeApp(V2).c:1567884) [vcall_this]
#undef DAT_016a15f4
#define DAT_016a15f4 (*(undefined * *)GIMG(0x16a15f4))
void FUN_00de4bc0(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (DAT_016a15f4 != (int *)0x0) {
    FUN_00df5aa0(DAT_016a15f4,param_1);
    piVar1 = DAT_016a15f4;
    if (DAT_016a15f4 != (int *)0x0) {
      DAT_016a15f4 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef DAT_016a15f4
#define DAT_016a15f4 (*(int * *)GIMG(0x16a15f4))

// FUN_00de4c00 @ 0x00de4c00 (SporeApp(V2).c:1567902)
#undef DAT_016a15f4
#define DAT_016a15f4 (*(undefined * *)GIMG(0x16a15f4))
undefined1 FUN_00de4c00(void)
{
  undefined1 uVar1;
  
  if (DAT_016a15f4 != 0) {
    uVar1 = FUN_00df5420(DAT_016a15f4);
    return uVar1;
  }
  return 1;
}
#undef DAT_016a15f4
#define DAT_016a15f4 (*(int * *)GIMG(0x16a15f4))

// FUN_00de4c20 @ 0x00de4c20 (SporeApp(V2).c:1567916) [ci_lift]
#undef DAT_016a15f4
#define DAT_016a15f4 (*(undefined * *)GIMG(0x16a15f4))
void FUN_00de4c20_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  
  if (DAT_016a15f4 != (void *)0x0) {
    FUN_00df5670(DAT_016a15f4,param_1);
    iVar1 = *(int *)((int)this + 0xf0);
    if (param_1 == '\0') {
      if (*(int *)(iVar1 + 0x3c) != 2) {
        *(undefined4 *)(iVar1 + 0x3c) = 6;
      }
    }
    else if (*(int *)(iVar1 + 0x3c) != 5) {
      *(undefined4 *)(iVar1 + 0x3c) = 4;
      FUN_00e20860(*(int *)((int)this + 0xf0));
      return;
    }
    FUN_00e20860(*(int *)((int)this + 0xf0));
  }
  return;
}
#undef DAT_016a15f4
#define DAT_016a15f4 (*(int * *)GIMG(0x16a15f4))

// FUN_00de4c80 @ 0x00de4c80 (SporeApp(V2).c:1567941) [vcall_this]
void FUN_00de4c80(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[4];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00de4d0d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00de4d90 @ 0x00de4d90 (SporeApp(V2).c:1567970) [vcall_this]
void FUN_00de4d90(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    FUN_00ae2e40(param_1,(uint *)(piVar3 + 4));
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    FUN_00ae2e40(param_1,(uint *)(piVar3 + 7));
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00de4e15. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00de4e20 @ 0x00de4e20 (SporeApp(V2).c:1567997) [ci_lift, unknown_ret]
undefined4 FUN_00de4e20_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_1[1];
    *(undefined4 *)(iVar1 + 0x18) = param_1[2];
    *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
    *(undefined4 *)(iVar1 + 0x20) = param_1[4];
    *(undefined4 *)(iVar1 + 0x24) = param_1[5];
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00de4e70 @ 0x00de4e70 (SporeApp(V2).c:1568016) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_00de4e70_ghidra(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 *unaff_ESI;
  int iVar5;
  int *unaff_EDI;
  int iVar6;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  iVar6 = 0;
  cVar4 = '\0';
  local_8[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,param_2,local_8);
  if (cVar1 != '\0') {
    if (((unaff_EDI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x22e7847,&stack0xfffffff0), cVar1 != '\0')) &&
       (*(short *)((int)unaff_ESI + 0x12) == 9)) {
      piVar3 = FUN_0041e990(unaff_ESI);
      iVar6 = *piVar3;
    }
    iVar5 = 0;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x22e785c,&stack0xfffffff0), cVar1 != '\0')) &&
       (*(short *)((int)unaff_ESI + 0x12) == 9)) {
      piVar3 = FUN_0041e990(unaff_ESI);
      iVar5 = *piVar3;
    }
    if (iVar6 < 1) {
      if (0 < iVar5) {
        cVar4 = '\x01';
      }
    }
    else {
      cVar4 = (iVar5 < 1) * '\x02' + '\x02';
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return cVar4;
}
#undef local_8

// FUN_00de4f50 @ 0x00de4f50 (SporeApp(V2).c:1568070) [ci_lift, frame, regvars]
void FUN_00de4f50_ghidra(void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  char cVar2;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar3 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_00596900(param_1,&local_14,(byte *)0x0,(uint *)0x0);
  uVar4 = 0;
  if (local_10 - local_14 >> 3 != 0) {
    do {
      FUN_00596da0(param_1,*(uint *)(local_14 + uVar4 * 8),*(undefined4 *)(local_14 + 4 + uVar4 * 8)
                   ,0);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(local_10 - local_14 >> 3));
  }
  FUN_00596fc0(param_1,&local_14,-0x77836e45);
  uVar4 = local_10 - local_14 >> 3;
  if (uVar4 != 0) {
    do {
      uVar1 = *(undefined4 *)(local_14 + uVar3 * 8);
      uVar5 = __aullshr(0x20,*(uint *)(local_14 + 4 + uVar3 * 8));
      cVar2 = FUN_00de4e70(uVar1,(int)uVar5);
      if ((param_2 & CONCAT31(extraout_var,cVar2)) != 0) {
        FUN_00596d70((int)param_1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  SP_cCollectableItems_ClearNewFlags((int)param_1);
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00de5040 @ 0x00de5040 (SporeApp(V2).c:1568118) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00de5040_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  BADSPACEBASE *register0x00000010 = 0;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  float unaff_EDI;
  int iVar8;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  piVar2 = FUN_00e012b0(*(void **)((int)this + 0x184),0x4810f47);
  piVar3 = (int *)FUN_00607a60();
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (piVar3 != (int *)0x0) {
    if (((param_1 == '\0') || (cVar1 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3)), cVar1 == '\0')) ||
       (cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3)), cVar1 != '\0')) {
      FUN_006b5060(local_14);
      cVar1 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      if (cVar1 == '\0') {
        iVar8 = 0x562d9e4;
      }
      else {
        iVar8 = 0x662d9ea;
      }
      FUN_006b54b0(local_14,0xb7bcef68,iVar8);
      iVar8 = *piVar2;
      uVar5 = SP_cString_c_str((int)local_14);
      (**(code **)(iVar8 + 0x80))(uVar5);
      SP_cString_cString(&iStack_18);
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      FUN_0093c6d0(local_14,puVar4);
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), local_14[0]);
      FUN_00933960(&iStack_18);
    }
    pfVar6 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    FUN_00806e40(piVar2,0);
    pfVar7 = (float *)((int)this + 0x194);
    if (*pfVar7 <= pfVar6[2] - *pfVar6 && pfVar6[2] - *pfVar6 != *pfVar7) {
      pfVar7 = (float *)register0x00000010;
    }
    (**(code **)(*piVar2 + 0x74))((void *)(piVar2), *pfVar7,pfVar6[3] - pfVar6[1]);
    fStack_8 = fStack_8 - unaff_EDI;
    if (fStack_8 != 0.0) {
      piVar2 = FUN_00e012b0(*(void **)((int)this + 0x184),0x48102ca);
      if (piVar2 != (int *)0x0) {
        pfVar7 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x74))((void *)(piVar2), (pfVar7[2] - *pfVar7) + fStack_8,pfVar7[3] - pfVar7[1]);
      }
      piVar2 = FUN_00e012b0(*(void **)((int)this + 0x184),0x695ea48);
      if (piVar2 != (int *)0x0) {
        pfVar7 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x74))((void *)(piVar2), (pfVar7[2] - *pfVar7) + fStack_8,pfVar7[3] - pfVar7[1]);
      }
    }
    return;
  }
  return;
}
#undef iStack_18
#undef local_14
#undef fStack_8

// FUN_00de5260 @ 0x00de5260 (SporeApp(V2).c:1568189)
void FUN_00de5260(int param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  
  if (*(char *)(param_1 + 0x1f5) == '\0') {
    iVar3 = FUN_00675250();
    cVar1 = FUN_005c0dd0(iVar3);
    if (cVar1 == '\0') {
      for (piVar5 = *(int **)(param_1 + 0x25c); piVar5 != (int *)(param_1 + 600);
          piVar5 = eastl_RBTreeIncrement(piVar5)) {
        uVar6 = piVar5[4];
        pvVar4 = (void *)FUN_00675250();
        bVar2 = FUN_00675e80(pvVar4,uVar6);
        if (!bVar2) {
          uVar6 = piVar5[4];
          pvVar4 = (void *)FUN_00675250();
          FUN_00676710(pvVar4,uVar6);
        }
      }
    }
  }
  return;
}

// FUN_00de52d0 @ 0x00de52d0 (SporeApp(V2).c:1568221) [ci_lift, unknown_ret]
undefined4 FUN_00de52d0_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x110) != *(int *)(param_1 + 0x114)) {
    *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(*(int *)(param_1 + 0x114) + -4);
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + -4;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)(param_1 + 0x10c) = 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00de5300 @ 0x00de5300 (SporeApp(V2).c:1568235)
void FUN_00de5300(int param_1)
{
  if (*(int *)(param_1 + 0x110) != *(int *)(param_1 + 0x114)) {
    do {
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + -4;
    } while (*(int *)(param_1 + 0x110) != *(int *)(param_1 + 0x114));
  }
  return;
}

// FUN_00de5330 @ 0x00de5330 (SporeApp(V2).c:1568248) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00de5330_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  
  if (param_1 == '\0') {
    if (*(int **)((int)this + 0x174) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x174) + 0xc))((void *)(*(int *)((int)this + 0x174)), 0);
      piVar1 = *(int **)((int)this + 0x174);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x174) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  else {
    piVar1 = (int *)((int)this + 0x174);
    if (*(int *)((int)this + 0x174) == 0) {
      piVar2 = (int *)*piVar1;
      piVar3 = *(int **)((int)this + 0x15c);
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), 0x11e401e1,0,piVar1);
      if (cVar4 != '\0') {
                    // WARNING: Could not recover jumptable at 0x00de5389. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00de53d0 @ 0x00de53d0 (SporeApp(V2).c:1568290) [vcall_this]
void FUN_00de53d0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  
  if (param_1 == '\0') {
    if (*(int **)((int)this + 0x1b0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1b0) + 0xc))((void *)(*(int *)((int)this + 0x1b0)), 0);
      piVar1 = *(int **)((int)this + 0x1b0);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x1b0) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
  }
  else {
    piVar1 = (int *)((int)this + 0x1b0);
    if ((*(int *)((int)this + 0x1b0) == 0) &&
       (piVar2 = *(int **)((int)this + 0x15c), piVar2 != (int *)0x0)) {
      piVar3 = (int *)*piVar1;
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      cVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0x4c4ba0a9,0,piVar1);
      if (cVar4 != '\0') {
                    // WARNING: Could not recover jumptable at 0x00de542d. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
        return;
      }
    }
  }
  return;
}

// FUN_00de5470 @ 0x00de5470 (SporeApp(V2).c:1568332) [ci_lift, frame, regvars, vcall_this]
void FUN_00de5470_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x58);
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float unaff_EBX;
  float unaff_ESI;
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
  
  if (param_1 == '\0') {
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1a0) + 0xc))((void *)(*(int *)((int)this + 0x1a0)));
    }
    if (*(int **)((int)this + 0x164) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x164) + 0xc))((void *)(*(int *)((int)this + 0x164)));
    }
    if (*(int **)((int)this + 0x160) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x160) + 0xc))((void *)(*(int *)((int)this + 0x160)));
    }
    if (*(int **)((int)this + 0x16c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x16c) + 0xc))((void *)(*(int *)((int)this + 0x16c)));
    }
    if (*(int **)((int)this + 0x170) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x170) + 0xc))((void *)(*(int *)((int)this + 0x170)));
    }
    iVar4 = FUN_00df5f40();
    FUN_00df9510(iVar4);
  }
  else if (*(char *)((int)this + 0x100) == '\0') {
    piVar2 = *(int **)((int)this + 0x160);
    piVar3 = *(int **)((int)this + 0x15c);
    piVar1 = (int *)((int)this + 0x160);
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      piStack_4c = (int *)0xde54b5;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    fStack_50 = 0.0;
    uStack_54 = 0xef572ebb;
    piStack_4c = piVar1;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
    }
    piVar2 = *(int **)((int)this + 0x1a0);
    piVar3 = *(int **)((int)this + 0x15c);
    piVar1 = (int *)((int)this + 0x1a0);
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar3 + 8))((void *)(piVar3), 0xf07cd744,0,piVar1);
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      FUN_00434040((undefined2 *)&uStack_54);
      FUN_00832dc0((undefined2 *)&uStack_54);
      fStack_50 = fStack_50 + ((unaff_ESI + fStack_34) * 0.0 - fStack_28 * 60.0);
      piStack_4c = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_4c)) + ((unaff_EBX + fStack_30) * 0.0 - fStack_24 * 60.0)));
      uStack_54 = CONCAT22(GHIDRA_PART(ushort, uStack_54, 2) + 2,(undefined2)uStack_54) | 4;
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_54);
    }
    piVar1 = *(int **)((int)this + 0x16c);
    piVar2 = *(int **)((int)this + 0x15c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x16c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0xedd3f703,0,(undefined4 *)((int)this + 0x16c));
    piVar1 = *(int **)((int)this + 0x170);
    piVar2 = *(int **)((int)this + 0x15c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x170) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0xa97afd43,0,(undefined4 *)((int)this + 0x170));
    *(char *)((int)this + 0x100) = param_1;
    return;
  }
  *(char *)((int)this + 0x100) = param_1;
  return;
}
#undef uStack_54
#undef fStack_50
#undef piStack_4c
#undef fStack_34
#undef fStack_30
#undef fStack_28
#undef fStack_24

// FUN_00de56f0 @ 0x00de56f0 (SporeApp(V2).c:1568424) [ci_lift, unknown_ret]
undefined4 FUN_00de56f0_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint uVar1;
  
  FUN_00a21dc0((void *)((int)this + 0x38),(int *)&param_2,param_2);
  if (param_2 != (uint *)((int)this + 0x3c)) {
    *param_1 = param_2[7];
    uVar1 = param_2[9];
    param_1[1] = param_2[8];
    param_1[2] = uVar1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00de5740 @ 0x00de5740 (SporeApp(V2).c:1568445)
void FUN_00de5740(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar3 = *param_3 < (uint)param_2[4];
    if ((*param_3 == param_2[4]) &&
       (bVar3 = param_3[2] < (uint)param_2[6], param_3[2] == param_2[6])) {
      bVar3 = param_3[1] < (uint)param_2[5];
    }
    if (!bVar3) {
      iVar2 = 1;
      goto LAB_00de5785;
    }
  }
  iVar2 = 0;
LAB_00de5785: ;
  piVar1 = (int *)FUN_00de4e20(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00de57b0 @ 0x00de57b0 (SporeApp(V2).c:1568475) [ci_lift, unknown_ret]
undefined4 FUN_00de57b0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00de5830 @ 0x00de5830 (SporeApp(V2).c:1568502) [code_label]
undefined4 * FUN_00de5830(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00de5885();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00de5885;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00de5885: ;
  FUN_00de57b0(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00de58c0 @ 0x00de58c0 (SporeApp(V2).c:1568545)
int FUN_00de58c0(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_1[8];
    if ((2 < (int)(param_1[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[4];
    if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x2f;
    param_3 = param_3 + 0xbc;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00de5950 @ 0x00de5950 (SporeApp(V2).c:1568574) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
void FUN_00de5950_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  void *this;
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  wchar_t *pwVar10;
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define auStack_20 GHIDRA_FARR(uint, [8], 0x20)
  
  uVar2 = FUN_00685520(2);
  this = (void *)((int)param_1 + 0x144);
  pwVar10 = DAT_016a0d34;
  if ((char)uVar2 != '\0') {
    pwVar10 = DAT_016a0d44;
  }
  cSPUILayout_Init_fb5740(this,pwVar10,0x40464100,'\x01',0x5b598fa);
  auStack_20[3] = 0x615b966;
  auStack_20[4] = 0x61dd69b;
  auStack_20[5] = 0x615b616;
  auStack_20[6] = 0x70d74e7;
  auStack_20[7] = 0x70d7509;
  uVar2 = 0;
  do {
    if (param_1 == (void *)0x0) {
      iVar9 = 0;
    }
    else {
      iVar9 = (int)param_1 + 4;
    }
    piVar3 = cSPUILayout_FindWindowByID(this,auStack_20[uVar2 + 3],'\x01');
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar9);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  uVar2 = FUN_00685520(2);
  if ((char)uVar2 != '\0') {
    uVar2 = 3;
    do {
      if (param_1 == (void *)0x0) {
        iVar9 = 0;
      }
      else {
        iVar9 = (int)param_1 + 4;
      }
      piVar3 = cSPUILayout_FindWindowByID(this,auStack_20[uVar2 + 3],'\x01');
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar9);
      piVar3 = DAT_015fd91c;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 5);
    *(undefined1 *)((int)param_1 + 0x271) = 1;
    if (((piVar3 != (int *)0x0) &&
        (cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x8069a6c,&puStack_24), cVar1 != '\0')) &&
       (*(short *)((int)puStack_24 + 0x12) == 1)) {
      if ((*(byte *)(puStack_24 + 4) & 0x30) != 0) {
        puStack_24 = (undefined4 *)*puStack_24;
      }
      *(undefined1 *)((int)param_1 + 0x271) = *(undefined1 *)puStack_24;
    }
    if (*(char *)((int)param_1 + 0x271) != '\0') {
      auStack_20[7] = 0x10000;
      auStack_20[3] = auStack_20[3] & 0xffffff00;
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8069a6c,auStack_20 + 3);
      if ((auStack_20[7] & 4) != 0) {
        FUN_0093db80(auStack_20 + 3,'\0');
      }
      cVar1 = '\0';
      puVar4 = FUN_006b1f90();
      FUN_006b1d50(piVar3,(int)puVar4,cVar1);
    }
  }
  FUN_00de4910((int)param_1);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"UI/GGE/GlobalUI",0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00e03ab0(puVar5);
  }
  *(undefined4 **)((int)param_1 + 0x184) = puVar5;
  *(undefined1 *)((int)param_1 + 0x103) = 1;
  auStack_20[0] = EA_Hash_FNV1_String16(DAT_016a0d24,0x811c9dc5,1);
  auStack_20[1] = 0x510a95b;
  auStack_20[2] = 0x40464100;
  cVar1 = (**(code **)(**(int **)((int)param_1 + 0x184) + 8))((void *)(*(int *)((int)param_1 + 0x184)), auStack_20);
  if (cVar1 != '\0') {
    piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),-1);
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)param_1 + 4);
    piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),0x36c4a10);
    if (piVar3 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      (**(code **)(*piVar6 + 0xe0))((void *)(piVar6), piVar3);
    }
  }
  FUN_00de5040(param_1,'\x01');
  FUN_00de41b0((int)param_1);
  piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),0x4810f47);
  if (piVar3 != (int *)0x0) {
    pfVar7 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    *(float *)((int)param_1 + 0x194) = pfVar7[2] - *pfVar7;
  }
  piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),0x10ed852);
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a), piVar3 != (int *)0x0)) {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"UI/NetworkActivityProc",0);
    if (puVar5 == (undefined4 *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_00e01690(puVar5);
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), uVar8);
  }
  piVar3 = (int *)WindowManager();
  piVar6 = (int *)WindowManager();
  iVar9 = *piVar6;
  uVar8 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  (**(code **)(iVar9 + 0x4c))(1,uVar8);
  piVar3 = (int *)FUN_0067dd00();
  cVar1 = (**(code **)(*piVar3 + 0x54))((void *)(piVar3));
  if ((cVar1 == '\0') &&
     (piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),0x3e30d88), piVar3 != (int *)0x0)) {
    piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),0x3e30d88);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  return;
}
#undef puStack_24
#undef auStack_20
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_00de5cb0 @ 0x00de5cb0 (SporeApp(V2).c:1568711) [frame]
bool FUN_00de5cb0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  void *this_00;
  int *piVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar3 = param_1;
  local_4 = this;
  this_00 = (void *)FUN_00675250();
  bVar1 = FUN_00675e80(this_00,uVar3);
  if (bVar1) {
    return true;
  }
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x254),(int *)&local_4,&param_1);
  return *piVar2 != (int)this + 600;
}
#undef local_4

// FUN_00de5df0 @ 0x00de5df0 (SporeApp(V2).c:1568789) [frame]
void FUN_00de5df0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(8,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
      }
      puVar5[1] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00c764f0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[1] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar4 + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[1];
  }
  *param_1 = puVar5;
  param_1[1] = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_00de5ee0 @ 0x00de5ee0 (SporeApp(V2).c:1568839)
void FUN_00de5ee0(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x2f) {
    iVar1 = param_1[8];
    if ((2 < (int)(param_1[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[4];
    if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00de5f60 @ 0x00de5f60 (SporeApp(V2).c:1568863)
undefined4 * FUN_00de5f60(void *this, undefined4 *param_1, uint *param_2)
{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar6 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar6 = *param_2 < (uint)piVar3[4];
      if ((*param_2 == piVar3[4]) && (bVar6 = param_2[2] < (uint)piVar3[6], param_2[2] == piVar3[6])
         ) {
        bVar6 = param_2[1] < (uint)piVar3[5];
      }
      if (bVar6) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar6) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_00de5740(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  uVar1 = *puVar2;
  bVar6 = (uint)piVar4[4] < uVar1;
  if ((piVar4[4] == uVar1) && (bVar6 = (uint)piVar4[6] < puVar2[2], piVar4[6] == puVar2[2])) {
    bVar6 = (uint)piVar4[5] < puVar2[1];
  }
  if (!bVar6) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  if (piVar3 != (int *)((int)this + 4)) {
    bVar6 = uVar1 < (uint)piVar3[4];
    if ((uVar1 == piVar3[4]) && (bVar6 = puVar2[2] < (uint)piVar3[6], puVar2[2] == piVar3[6])) {
      bVar6 = puVar2[1] < (uint)piVar3[5];
    }
    if (!bVar6) {
      iVar5 = 1;
      goto LAB_00de602e;
    }
  }
  iVar5 = 0;
LAB_00de602e: ;
  piVar4 = (int *)FUN_00de4e20(puVar2);
  eastl_RBTreeInsert(piVar4,piVar3,(undefined4 *)((int)this + 4),iVar5);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00de6070 @ 0x00de6070 (SporeApp(V2).c:1568935)
void * FUN_00de6070(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00b26fb0(param_3,param_1);
    param_1 = param_1 + 0x2f;
    param_3 = (void *)((int)param_3 + 0xbc);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00de60b0 @ 0x00de60b0 (SporeApp(V2).c:1568951)
void * FUN_00de60b0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x2f;
    param_3 = (void *)((int)param_3 + -0xbc);
    FUN_00b26fb0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00de60f0 @ 0x00de60f0 (SporeApp(V2).c:1568967)
undefined4 * FUN_00de60f0(void *this, undefined4 *param_1)
{
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined2 **)((int)this + 8) = &DAT_01667bae;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x18) = &DAT_01667bae;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x28) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  FUN_00b26fb0(this,param_1);
  return this;
}

// FUN_00de6170 @ 0x00de6170 (SporeApp(V2).c:1569003) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00de6170_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_LAB_0147e0f4;
  param_1[1] = &PTR_LAB_0147e0d8;
  param_1[2] = &PTR_LAB_0147e0c8;
  param_1[3] = &PTR_LAB_0147e0bc;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x98]);
  if ((int *)param_1[0x94] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x94] + 8))();
  }
  piVar3 = param_1 + 0x76;
  FUN_004b5440(piVar3);
  iVar2 = 8;
  do {
    piVar1 = piVar3 + -1;
    piVar3 = piVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 4))();
  }
  if ((int *)param_1[0x6b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6b] + 4))();
  }
  if ((int *)param_1[0x6a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6a] + 4))();
  }
  if ((int *)param_1[0x69] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x69] + 4))();
  }
  if ((int *)param_1[0x68] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x68] + 4))();
  }
  if ((int *)param_1[0x67] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x67] + 4))();
  }
  if ((int *)param_1[0x66] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x66] + 4))();
  }
  if ((int *)param_1[0x5d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5d] + 4))();
  }
  if ((int *)param_1[0x5c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5c] + 4))();
  }
  if ((int *)param_1[0x5b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5b] + 4))();
  }
  if ((int *)param_1[0x5a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5a] + 4))();
  }
  if ((int *)param_1[0x59] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x59] + 4))();
  }
  if ((int *)param_1[0x58] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x58] + 4))();
  }
  if ((int *)param_1[0x57] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x57] + 4))();
  }
  FUN_00811fe0(param_1 + 0x51);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x4c]);
  iVar2 = param_1[0x44];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x34];
  if ((2 < (int)(param_1[0x36] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x2e]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x27]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x20]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x19]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x12]);
  iVar2 = param_1[9];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  piVar3 = (int *)param_1[4];
  if (piVar3 != (int *)0x0) {
    param_1[4] = 0;
    FUN_00571db0(piVar3,param_1[5],param_1[6],param_1[7],param_1[8]);
  }
  param_1[1] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013eb394;
  return;
}

// FUN_00de63e0 @ 0x00de63e0 (SporeApp(V2).c:1569104) [ci_lift, frame, regvars, reloc_const, vcall_this]
void FUN_00de63e0_ghidra(void)
{
  GHIDRA_FRAME(0xa60);
  int *piVar1;
  size_t _Size;
  void *_Src;
  char cVar2;
  int *piVar3;
  short *psVar4;
  void **ppvVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int unaff_ESI;
  int iVar8;
#define puStack_a5c GHIDRA_FVAR(undefined4 *, 0xa5c)
#define pvStack_a58 GHIDRA_FVAR(void *, 0xa58)
#define puStack_a54 GHIDRA_FVAR(undefined2 *, 0xa54)
#define uStack_a50 GHIDRA_FVAR(undefined4, 0xa50)
#define iStack_a4c GHIDRA_FVAR(int, 0xa4c)
#define pvStack_a48 GHIDRA_FVAR(void *, 0xa48)
#define iStack_a44 GHIDRA_FVAR(int, 0xa44)
#define iStack_a40 GHIDRA_FVAR(int, 0xa40)
#define local_a38 GHIDRA_FVAR(int, 0xa38)
#define local_a34 GHIDRA_FARR(int, [3], 0xa34)
#define piStack_a28 GHIDRA_FVAR(int *, 0xa28)
#define iStack_a24 GHIDRA_FVAR(int, 0xa24)
#define auStack_a20 GHIDRA_FARR(undefined1, [4], 0xa20)
#define iStack_a1c GHIDRA_FVAR(int, 0xa1c)
  
  local_a34[0] = 0;
  local_a34[1] = 0;
  local_a34[2] = 0;
  FUN_00579a90(local_a34,L"GGEUserData.dat");
  piVar3 = (int *)FUN_006b1f90();
  psVar4 = (short *)(**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  pvStack_a48 = (void *)0x0;
  iStack_a44 = 0;
  iStack_a40 = 0;
  FUN_00579a90(&pvStack_a48,psVar4);
  _Src = pvStack_a48;
  iVar8 = iStack_a44 - (int)pvStack_a48 >> 1;
  pvStack_a58 = (void *)0x0;
  puStack_a54 = (undefined2 *)0x0;
  uStack_a50 = 0;
  FUN_00429760(&pvStack_a58,iVar8 + 1);
  pvVar7 = pvStack_a58;
  _Size = iVar8 * 2;
  memcpy(pvStack_a58,_Src,_Size);
  puStack_a54 = (undefined2 *)(_Size + (int)pvVar7);
  *puStack_a54 = 0;
  ppvVar5 = (void **)FUN_00688f00(&iStack_a24,(int *)&pvStack_a58,local_a34);
  if (ppvVar5 != &pvStack_a58) {
    FUN_00423650(&pvStack_a58,*ppvVar5,ppvVar5[1]);
    pvVar7 = pvStack_a58;
  }
  if ((2 < (int)(iStack_a1c - iStack_a24 & 0xfffffffeU)) && (iStack_a24 != 0)) {
    FUN_00f47380(iStack_a24);
  }
  puVar6 = FUN_00926020(0x388,"Simulator",0);
  if (puVar6 == (undefined4 *)0x0) {
    puStack_a5c = (undefined4 *)0x0;
  }
  else {
    puStack_a5c = FUN_008d9f80(puVar6,(short *)0x0,0);
    if (puStack_a5c != (undefined4 *)0x0) {
      (**(code **)puStack_a5c[1])((void *)(puStack_a5c + 1));
    }
  }
  puVar6 = FUN_00926020(0x24,"Simulator",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0069fa60(puVar6,(int)puStack_a5c);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  piVar1 = piVar3 + 1;
  (**(code **)(piVar3[1] + 4))((void *)(piVar3 + 1));
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), pvVar7);
  cVar2 = (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 1,0);
  if (cVar2 != '\0') {
    FUN_00693cd0(local_a34 + 1,piVar3,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
    FUN_00692f90(auStack_a20,iStack_a44,((int)GIMG(0x15a38b8)),0x1a80d26);
    FUN_00693e10(auStack_a20,piStack_a28);
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    FUN_00693900(local_a34 + 1);
  }
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  if (unaff_ESI != 0) {
    (**(code **)(*(int *)(unaff_ESI + 4) + 4))((void *)(unaff_ESI + 4));
  }
  if ((2 < (int)((int)puStack_a5c - (int)pvVar7 & 0xfffffffeU)) && (pvVar7 != (void *)0x0)) {
    FUN_00f47380((int)pvVar7);
  }
  if ((2 < (int)(iStack_a4c - (int)puStack_a54 & 0xfffffffeU)) && (puStack_a54 != (undefined2 *)0x0)
     ) {
    FUN_00f47380((int)puStack_a54);
  }
  if ((2 < (int)(local_a38 - iStack_a40 & 0xfffffffeU)) && (iStack_a40 != 0)) {
    FUN_00f47380(iStack_a40);
  }
  return;
}
#undef puStack_a5c
#undef pvStack_a58
#undef puStack_a54
#undef uStack_a50
#undef iStack_a4c
#undef pvStack_a48
#undef iStack_a44
#undef iStack_a40
#undef local_a38
#undef local_a34
#undef piStack_a28
#undef iStack_a24
#undef auStack_a20
#undef iStack_a1c

// FUN_00de6650 @ 0x00de6650 (SporeApp(V2).c:1569213) [ci_lift, vcall_this]
void FUN_00de6650_ghidra(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  char cVar7;
  undefined *puVar8;
  char cVar9;
  
  iVar2 = (int)ROUND(param_2 * 1000.0);
  iVar3 = FUN_00b3d360();
  if ((*(int **)(iVar3 + 0x20) == (int *)(iVar3 + 0x20)) && (*(int *)(iVar3 + 0x34) == 0)) {
    if (DAT_016a140c == '\0') {
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 100));
      iVar2 = (int)this + 0x5c;
      *(int *)iVar2 = iVar2;
      *(int *)((int)this + 0x60) = iVar2;
      *(undefined4 *)((int)this + 100) = 0;
      *(undefined1 *)((int)this + 0x68) = 0;
      *(undefined4 *)((int)this + 0x6c) = 0;
    }
    else {
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 100));
      iVar2 = (int)this + 0x5c;
      *(int *)iVar2 = iVar2;
      *(int *)((int)this + 0x60) = iVar2;
      *(undefined4 *)((int)this + 100) = 0;
      *(undefined1 *)((int)this + 0x68) = 0;
      *(undefined4 *)((int)this + 0x6c) = 0;
      DAT_016a140c = '\0';
      if (DAT_016a0e18 != '\0') {
        cVar9 = '\0';
        puVar8 = &DAT_01654c05;
        cVar7 = '\0';
        pvVar5 = (void *)FUN_00b3d410();
        FUN_00e3e350(pvVar5,cVar7,puVar8,cVar9);
        return;
      }
    }
  }
  else if (DAT_016a0e08 == '\0') {
    if ((DAT_016a140c != '\0') && (DAT_016a140c = '\0', DAT_016a0e18 != '\0')) {
      cVar9 = '\0';
      puVar8 = (undefined *)0x2ccd1d2;
      cVar7 = '\0';
      pvVar5 = (void *)FUN_00b3d410();
      FUN_00e3e350(pvVar5,cVar7,puVar8,cVar9);
      return;
    }
  }
  else {
    DAT_016a140c = '\x01';
    iVar4 = FUN_00b3d360();
    iVar3 = 0;
    for (puVar1 = *(undefined4 **)(iVar4 + 0x20); puVar1 != (undefined4 *)(iVar4 + 0x20);
        puVar1 = (undefined4 *)*puVar1) {
      iVar3 = iVar3 + 1;
    }
    iVar4 = FUN_00b3d360();
    (**(code **)(*(int *)(iVar4 + 4) + 0x3c))((void *)(iVar4 + 4), iVar2,(int)ROUND(param_1 * 1000.0));
    iVar4 = 0;
    uVar6 = 0;
    pvVar5 = (void *)FUN_00b3d350();
    FUN_00b8c330(pvVar5,iVar2,uVar6,iVar4);
    if (iVar3 != DAT_016a1408) {
      DAT_016a1408 = iVar3;
      return;
    }
  }
  return;
}

// FUN_00de67b0 @ 0x00de67b0 (SporeApp(V2).c:1569291)
void FUN_00de67b0(int param_1)
{
  int iVar1;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar1 = param_1 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 8) = iVar1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar1 = param_1 + 0x20;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x24) = iVar1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  iVar1 = param_1 + 0x3c;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x40) = iVar1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  iVar1 = param_1 + 0x58;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x5c) = iVar1;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  iVar1 = param_1 + 0x74;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x78) = iVar1;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}

// FUN_00de6840 @ 0x00de6840 (SporeApp(V2).c:1569346) [frame, vcall_this]
void FUN_00de6840(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this;
  int *piVar2;
  void *pvVar3;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this = param_2;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)this + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  param_2 = (void *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  pvVar3 = (void *)0x0;
  if (param_2 != (void *)0x0) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_c,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00a17a70(this,auStack_8,&uStack_c);
      pvVar3 = (void *)((int)pvVar3 + 1);
    } while (pvVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00de68fb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_c
#undef auStack_8

// FUN_00de6900 @ 0x00de6900 (SporeApp(V2).c:1569387) [frame]
undefined4 * FUN_00de6900(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      bVar4 = (uint)piVar2[4] < *param_3;
      if ((piVar2[4] == *param_3) && (bVar4 = (uint)piVar2[6] < param_3[2], piVar2[6] == param_3[2])
         ) {
        bVar4 = (uint)piVar2[5] < param_3[1];
      }
      if (bVar4) {
        FUN_00de5740(this,param_1,piVar2,param_3,'\0');
        return param_1;
      }
    }
    FUN_00de5f60(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar1 = *param_3;
  bVar4 = (uint)param_2[4] < uVar1;
  if ((param_2[4] == uVar1) && (bVar4 = (uint)param_2[6] < param_3[2], param_2[6] == param_3[2])) {
    bVar4 = (uint)param_2[5] < param_3[1];
  }
  if (bVar4) {
    bVar4 = uVar1 < (uint)piVar2[4];
    if ((uVar1 == piVar2[4]) && (bVar4 = param_3[2] < (uint)piVar2[6], param_3[2] == piVar2[6])) {
      bVar4 = param_3[1] < (uint)piVar2[5];
    }
    if (bVar4) {
      if (*param_2 != 0) {
        piVar3 = (int *)FUN_00de4e20(param_3);
        eastl_RBTreeInsert(piVar3,piVar2,(undefined4 *)((int)this + 4),0);
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
        *param_1 = piVar3;
        return param_1;
      }
      FUN_00de5740(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00de5f60(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00de6a60 @ 0x00de6a60 (SporeApp(V2).c:1569443) [frame]
undefined4 * FUN_00de6a60(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (piVar1[4] < *param_3)) {
      FUN_00de57b0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if ((param_2[4] < *param_3) && (*param_3 < piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00de57b0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00de57b0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00de5830(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00de6b30 @ 0x00de6b30 (SporeApp(V2).c:1569474)
void FUN_00de6b30(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0xbc)) {
    FUN_00b26fb0(param_1,param_3);
  }
  return;
}

// FUN_00de6b60 @ 0x00de6b60 (SporeApp(V2).c:1569485)
int * FUN_00de6b60(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x2f) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00de60f0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0xbc;
  }
  return param_1;
}

// FUN_00de6ba0 @ 0x00de6ba0 (SporeApp(V2).c:1569500)
void * FUN_00de6ba0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00de60f0(param_3,param_1);
    }
    param_1 = param_1 + 0x2f;
    param_3 = (void *)((int)param_3 + 0xbc);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00de6be0 @ 0x00de6be0 (SporeApp(V2).c:1569518)
undefined4 * FUN_00de6be0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013eb384;
  *param_1 = &PTR_LAB_0147e0f4;
  param_1[1] = &PTR_LAB_0147e0d8;
  param_1[2] = &PTR_LAB_0147e0c8;
  param_1[3] = &PTR_LAB_0147e0bc;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  FUN_00de67b0((int)(param_1 + 0xf));
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x32) = 1;
  param_1[0x36] = &DAT_01667bae;
  param_1[0x34] = &_Src_01667bac;
  param_1[0x35] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x39) = 1;
  *(undefined1 *)((int)param_1 + 0x103) = 1;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined1 *)((int)param_1 + 0xed) = 0;
  *(undefined1 *)((int)param_1 + 0xee) = 0;
  *(undefined1 *)((int)param_1 + 0xef) = 0;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined1 *)((int)param_1 + 0x101) = 0;
  *(undefined1 *)((int)param_1 + 0x102) = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 9;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  puVar1 = param_1 + 0x4a;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  *puVar1 = puVar1;
  param_1[0x4b] = puVar1;
  param_1[0x4c] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x4e] = 0;
  cSPUILayout_cSPUILayout(param_1 + 0x51);
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x7b] = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)((int)param_1 + 0x1f1) = 0;
  *(undefined1 *)((int)param_1 + 0x1f5) = 0;
  *(undefined1 *)((int)param_1 + 0x1f6) = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  *(undefined1 *)(param_1 + 0x93) = 0;
  *(undefined1 *)((int)param_1 + 0x24d) = 0;
  param_1[0x94] = 0;
  puVar1 = param_1 + 0x96;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x97] = puVar1;
  param_1[0x98] = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  param_1[0x9a] = 0;
  *puVar1 = puVar1;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)((int)param_1 + 0x271) = 0;
  return param_1;
}

// FUN_00de6e60 @ 0x00de6e60 (SporeApp(V2).c:1569635)
undefined4 * FUN_00de6e60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00de6170(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00de6e80 @ 0x00de6e80 (SporeApp(V2).c:1569647) [code_label, frame]
void FUN_00de6e80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_011989b7();
  int *piVar1;
#define local_14 GHIDRA_FARR(int *, [2], 0x14)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = param_1;
  local_8 = &LAB_011989b7;
  local_4 = 0x4084a100;
  piVar1 = (int *)FUN_00a21dc0((void *)((int)this + 0x70),(int *)local_14,&local_c);
  if (*piVar1 != (int)this + 0x74) {
    local_14[0] = (int *)((uint)local_14[0] & 0xffffff00);
    FUN_00a17a70(this,local_14,&param_1);
  }
  sym_1_find_5c3d00((void *)((int)this + 0x1c),(int *)local_14,&param_1);
  piVar1 = local_14[0];
  if (local_14[0] != (int *)((int)this + 0x20)) {
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
    eastl_RBTreeIncrement(local_14[0]);
    RBTreeErase(piVar1,(int *)((int)this + 0x20));
    FUN_00f47380((int)piVar1);
  }
  return;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00de6f20 @ 0x00de6f20 (SporeApp(V2).c:1569677) [ci_lift, frame]
void FUN_00de6f20_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int *this_00;
  uint uVar6;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar1 = param_2;
  piVar2 = (int *)sym_1_find_5c3d00(this,(int *)&param_2,param_2);
  if (*piVar2 == (int)this + 4) {
    uVar6 = 0;
    pvVar3 = (void *)FUN_00b3d2a0();
    pvVar3 = (void *)FUN_00ba6d80(pvVar3,uVar6);
    iVar4 = FUN_00bbaa60(pvVar3,0);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x1b0,"Simulator/GGE",0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00b8e180(puVar5);
    }
    FUN_00b8f030(piVar2,iVar4);
    FUN_00b8dde0(piVar2,(int *)puVar1);
    FUN_00b8da30(piVar2,param_1);
    param_2 = (uint *)((uint)param_2 & 0xffffff00);
    FUN_00a17a70((void *)((int)this + 0x1c),local_8,puVar1);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c8,"Simulator/GGE",0);
    if (puVar5 == (undefined4 *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = FUN_00c725a0(puVar5);
    }
    FUN_00c71750(this_00,piVar2);
    FUN_00b3d360();
    FUN_00b7daf0(this_00);
  }
  return;
}
#undef local_8

// FUN_00de7010 @ 0x00de7010 (SporeApp(V2).c:1569724) [frame]
void FUN_00de7010(void *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = FUN_00b3d360();
  if ((*(int **)(iVar2 + 0x20) == (int *)(iVar2 + 0x20)) && (*(int *)(iVar2 + 0x34) == 0)) {
    piVar5 = *(int **)((int)param_1 + 0x40);
    iVar2 = 0;
    if (piVar5 != (int *)((int)param_1 + 0x3c)) {
      do {
        if (9 < iVar2) {
          return;
        }
        puVar1 = (uint *)(piVar5 + 7);
        puVar6 = puVar1;
        FUN_00b3d360();
        uVar3 = FUN_00b7d4f0(puVar6);
        if (((char)uVar3 == '\0') ||
           ((piVar4 = (int *)sym_1_find_5c3d00(param_1,&local_8,puVar1), *piVar4 == (int)param_1 + 4 &&
            (piVar4 = (int *)sym_1_find_5c3d00((void *)((int)param_1 + 0x1c),&local_4,puVar1),
            *piVar4 == (int)param_1 + 0x20)))) {
          iVar2 = iVar2 + 1;
          FUN_00de6f20(param_1,piVar5 + 4,puVar1);
        }
        piVar5 = eastl_RBTreeIncrement(piVar5);
      } while (piVar5 != (int *)((int)param_1 + 0x3c));
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00de7200 @ 0x00de7200 (SporeApp(V2).c:1569765) [frame, vcall_this]
void FUN_00de7200(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  void *this;
  int *piVar2;
  void *pvVar3;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define cStack_34 GHIDRA_FVAR(char, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_2;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)this + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  param_2 = (void *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  pvVar3 = (void *)0x0;
  if (param_2 != (void *)0x0) {
    do {
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      FUN_00ae2ed0(param_1,&uStack_24);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00ae2ed0(param_1,&uStack_30);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_18 = uStack_24;
      uStack_14 = uStack_20;
      uStack_c = uStack_30;
      uStack_10 = uStack_1c;
      uStack_8 = uStack_2c;
      uStack_4 = uStack_28;
      FUN_00de5f60(this,&iStack_38,&uStack_18);
      if (cStack_34 == '\0') {
        *(uint *)(iStack_38 + 0x1c) = uStack_30;
        *(undefined4 *)(iStack_38 + 0x20) = uStack_2c;
        *(undefined4 *)(iStack_38 + 0x24) = uStack_28;
      }
      pvVar3 = (void *)((int)pvVar3 + 1);
    } while (pvVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00de7328. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef iStack_38
#undef cStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00de7330 @ 0x00de7330 (SporeApp(V2).c:1569835) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00de7330_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00de7434();
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar5;
  undefined *puVar6;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = 1;
  if (*(int *)(param_3 + 0x14) != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar4 = &local_30;
    }
    else {
      piVar4 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar4);
    if (((bVar5) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar1 = local_20;
    puVar6 = local_20;
    if (local_20 == local_1c) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar6);
    for (piVar4 = *(int **)(param_3 + 8); piVar4 != (int *)(param_3 + 4);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00de7434: ;
        unaff_EBP = 0;
      }
      else {
        cVar2 = FUN_00ae5530(param_1,(LPCWSTR)0x0,piVar4 + 7,((int)GIMG(0x145ba38)));
        unaff_EBP = 0x1000000;
        if (cVar2 == '\0') goto LAB_00de7434;
      }
    }
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar6 = puVar1;
    if (puVar1 == local_20) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar6);
    if ((2 < (int)((int)local_20 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
  }
  return uVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00de7490 @ 0x00de7490 (SporeApp(V2).c:1569907)
void FUN_00de7490(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00de60f0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0xbc);
  }
  return;
}

// FUN_00de74c0 @ 0x00de74c0 (SporeApp(V2).c:1569921)
void FUN_00de74c0(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = param_1;
  sym_1_find_5c3d00(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
    eastl_RBTreeIncrement((int *)param_1);
    RBTreeErase((int *)puVar2,(int *)((int)this + 4));
    FUN_00f47380((int)puVar2);
  }
  FUN_00a21dc0((void *)((int)this + 0x70),(int *)&param_1,puVar1);
  if (param_1 != (uint *)((int)this + 0x74)) {
    FUN_00de6f20(this,param_1 + 7,puVar1);
  }
  return;
}

// FUN_00de7530 @ 0x00de7530 (SporeApp(V2).c:1569945)
void FUN_00de7530(void *this, void *param_1)
{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)((int)this + 0x40); piVar2 != (int *)((int)this + 0x3c);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    piVar1 = *(int **)((int)param_1 + 4);
    if (piVar1 < *(int **)((int)param_1 + 8)) {
      *(int **)((int)param_1 + 4) = piVar1 + 3;
      if (piVar1 != (int *)0x0) {
        *piVar1 = piVar2[7];
        piVar1[1] = piVar2[8];
        piVar1[2] = piVar2[9];
      }
    }
    else {
      FUN_004e3e10(param_1,piVar1,piVar2 + 7);
    }
  }
  return;
}

// FUN_00de7590 @ 0x00de7590 (SporeApp(V2).c:1569971) [code_label, frame]
uint * FUN_00de7590(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00de761d();
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  FUN_00c7f560(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    bVar3 = *puVar1 < param_1[4];
    if ((*puVar1 == param_1[4]) && (bVar3 = puVar1[2] < param_1[6], puVar1[2] == param_1[6])) {
      bVar3 = puVar1[1] < param_1[5];
    }
    if (!bVar3) goto LAB_00de761d;
  }
  local_18 = *puVar1;
  local_8 = 0;
  local_c = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_14 = puVar1[1];
  local_10 = puVar1[2];
  local_4 = 0;
  FUN_00de6900(this,&param_1,(int *)puVar2,&local_18);
LAB_00de761d: ;
  return param_1 + 7;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00de7630 @ 0x00de7630 (SporeApp(V2).c:1570008) [frame]
int * FUN_00de7630(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && (piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_00de6a60(this,&param_1,piVar4,local_8);
  return param_1 + 5;
}
#undef local_8

// FUN_00de76b0 @ 0x00de76b0 (SporeApp(V2).c:1570044) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_016a1344
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00de76b0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puStack_4 = param_1;
  FUN_00de63e0();
  param_1[0x7b] = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00dea500(puVar2);
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  puVar2 = param_1 + 0x49;
  puStack_4 = (undefined4 *)0x0;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  puStack_4 = (undefined4 *)0x1;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  puStack_4 = (undefined4 *)0x8;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  puStack_4 = (undefined4 *)0x9;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,"Simulator",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e008e0(puVar5);
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  puStack_4 = (undefined4 *)0x2;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe8,"Simulator",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00de2d00(puVar5);
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  puStack_4 = (undefined4 *)0x3;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  puStack_4 = (undefined4 *)0x5;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  piVar3 = (int *)DoAllocateBuckets_e68c90(8,"Simulator",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00e00630(piVar3);
    *piVar3 = (int)&PTR_pfnAPC_010829f0_0147dec0;
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  puStack_4 = (undefined4 *)0x6;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  piVar3 = (int *)DoAllocateBuckets_e68c90(8,"Simulator",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00e00630(piVar3);
    *piVar3 = (int)&PTR_pfnAPC_010829f0_0147df30;
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  puStack_4 = (undefined4 *)0x7;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  piVar3 = (int *)DoAllocateBuckets_e68c90(8,"Simulator",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00e00630(piVar3);
    *piVar3 = (int)&PTR_pfnAPC_010829f0_0147dfb8;
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  puStack_4 = (undefined4 *)0xa;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"Simulator",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00de3370(puVar5);
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  puStack_4 = (undefined4 *)0xb;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00deb670(puVar5);
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  puStack_4 = (undefined4 *)0xc;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00dee320(puVar5);
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  puStack_4 = (undefined4 *)&DAT_00000004;
  piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
  *piVar4 = (int)piVar3;
  uVar6 = FUN_00685520(2);
  if ((char)uVar6 != '\0') {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x178,"Simulator",0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00dfb9c0(puVar5);
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    puStack_4 = (undefined4 *)0xd;
    piVar4 = FUN_00de7630(puVar2,(int *)&puStack_4);
    *piVar4 = (int)piVar3;
  }
  piVar3 = param_1 + 0x6d;
  iVar8 = 3;
  do {
    iVar7 = 3;
    do {
      piVar4 = (int *)*piVar3;
      if (piVar4 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      piVar3 = piVar3 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00597e00(puVar2);
  }
  piVar4 = (int *)param_1[0x73];
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x73] = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00599440((void *)param_1[0x73],(int *)0xad56080c,0x4a5c4493,0x40626000);
  FUN_00de4f50((void *)param_1[0x73],3);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00597e00(puVar2);
  }
  piVar4 = (int *)param_1[0x74];
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x74] = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00599440((void *)param_1[0x74],(int *)0xad56080c,0x4a5c4493,0x40626000);
  FUN_00de4f50((void *)param_1[0x74],6);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00597e00(puVar2);
  }
  piVar4 = (int *)param_1[0x75];
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x75] = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00599440((void *)param_1[0x75],(int *)0xad56080c,0x4a5c4493,0x40626000);
  FUN_00de4f50((void *)param_1[0x75],5);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00597e00(puVar2);
  }
  piVar4 = (int *)param_1[0x70];
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x70] = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00599440((void *)param_1[0x70],(int *)0x0,0,0x40616000);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00597e00(puVar2);
  }
  piVar4 = (int *)param_1[0x70];
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x70] = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00599440((void *)param_1[0x70],(int *)0x0,0,0x40616000);
  iVar8 = param_1[0x70];
  SP_MakeItemId(0x40626000,0x32ac9620);
  FUN_00596d70(iVar8);
  iVar8 = param_1[0x70];
  SP_MakeItemId(0x40626000,0x3a3c49a5);
  FUN_00596d70(iVar8);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00597e00(puVar2);
  }
  piVar4 = (int *)param_1[0x71];
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x71] = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00599440((void *)param_1[0x71],(int *)0x0,0,0x40616000);
  iVar8 = param_1[0x71];
  SP_MakeItemId(0x40626000,0x32ac9620);
  FUN_00596d70(iVar8);
  iVar8 = param_1[0x71];
  SP_MakeItemId(0x40626000,0xfe534766);
  FUN_00596d70(iVar8);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00597e00(puVar2);
  }
  piVar4 = (int *)param_1[0x72];
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x72] = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00599440((void *)param_1[0x72],(int *)0x0,0,0x40616000);
  iVar8 = param_1[0x72];
  SP_MakeItemId(0x40626000,0xfe534766);
  FUN_00596d70(iVar8);
  iVar8 = param_1[0x72];
  SP_MakeItemId(0x40626000,0x3a3c49a5);
  FUN_00596d70(iVar8);
  if (DAT_015fd918 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x64a44a8,&puStack_4);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar2 = puStack_4;
      if ((*(byte *)(puStack_4 + 4) & 0x30) != 0) {
        puVar2 = (undefined4 *)*puStack_4;
      }
      *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)puVar2;
    }
  }
  if (DAT_016a1344 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = DAT_016a1344 + 8;
  }
  piVar3 = (int *)SP_MessageServer();
  param_1[4] = piVar3;
  param_1[5] = iVar8;
  param_1[6] = &DAT_015a3b90;
  param_1[7] = 0x25;
  param_1[8] = 0;
  if ((piVar3 != (int *)0x0) && (iVar8 != 0)) {
    uVar6 = 0;
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar8,*(undefined4 *)((int)&DAT_015a3b90 + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x94);
  }
  piVar3 = (int *)FUN_0067cb20();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x5807346,0);
  piVar3 = (int *)FUN_0067cb20();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x5807345,0);
  return;
}
#undef puStack_4
#undef DAT_015fd918
#undef DAT_016a1344
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00de7eb0 @ 0x00de7eb0 (SporeApp(V2).c:1570389) [frame, vcall_this]
void FUN_00de7eb0(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
#define auStack_2c GHIDRA_FARR(undefined4, [3], 0x2c)
#define auStack_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00de4850(param_1);
  piVar3 = *(int **)(param_1 + 0x174);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x174) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  iVar2 = FUN_00df5f40();
  if (iVar2 != 0) {
    iVar2 = FUN_00df5f40();
    FUN_00df9510(iVar2);
  }
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),
                 *(uint *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  }
  piVar3 = *(int **)(param_1 + 0x160);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x160) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x164);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x164) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x168);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x168) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x16c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x16c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x170);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x170) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x250);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x250) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 300);
  uStack_10 = 0x3f800000;
  uStack_c = 0x40000000;
  uStack_18 = 1;
  piStack_1c = &DAT_0154df28;
  iStack_14 = 0;
  uStack_8 = 0;
  for (; piVar3 != (int *)(param_1 + 0x128); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    FUN_00de5df0(auStack_20,auStack_2c,(uint *)(piVar3 + 5));
  }
  piVar5 = (int *)*piStack_1c;
  piVar3 = piStack_1c;
  if (piVar5 == (int *)0x0) {
    piVar3 = piStack_1c + 1;
    iVar2 = piStack_1c[1];
    while (iVar2 == 0) {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    }
    piVar5 = (int *)*piVar3;
  }
  if (piVar5 != (int *)piStack_1c[uStack_18]) {
    do {
      (**(code **)(*(int *)*piVar5 + 0x30))((void *)(*piVar5));
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5), 1);
      }
      for (piVar5 = (int *)piVar5[1]; piVar5 == (int *)0x0; piVar5 = (int *)*piVar5) {
        piVar5 = piVar3 + 1;
        piVar3 = piVar3 + 1;
      }
    } while (piVar5 != (int *)piStack_1c[uStack_18]);
  }
  piVar3 = *(int **)(param_1 + 0x198);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x198) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x19c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x19c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x1a0);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x1a4);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x1a8);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x1d8);
  piVar5 = *(int **)(param_1 + 0x1dc);
  piVar4 = FUN_0042f530(piVar5,piVar5,piVar3);
  piVar1 = *(int **)(param_1 + 0x1dc);
  for (; piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
  }
  *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + ((int)piVar5 - (int)piVar3 >> 2) * -4;
  piVar3 = *(int **)(param_1 + 0x1b0);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)(param_1 + 0x1b4);
  iVar2 = 3;
  do {
    iVar6 = 3;
    do {
      piVar5 = (int *)*piVar3;
      if (piVar5 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      piVar3 = piVar3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_006b6570((int)piStack_1c,uStack_18);
  if (1 < uStack_18) {
    iStack_14 = iVar2;
    FUN_00f47380((int)piStack_1c);
  }
  return;
}
#undef auStack_2c
#undef auStack_20
#undef piStack_1c
#undef uStack_18
#undef iStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00de86d0 @ 0x00de86d0 (SporeApp(V2).c:1570552)
void FUN_00de86d0(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == '\0') {
    *(undefined4 *)((int)this + 0x10c) = param_1;
    return;
  }
  iVar2 = *(int *)((int)this + 0x108);
  puVar1 = (undefined4 *)((int)this + 0x108);
  if ((((iVar2 == 1) || (iVar2 == 0)) || (iVar2 == 8)) || (iVar2 == 9)) {
    *puVar1 = 2;
  }
  puVar3 = *(undefined4 **)((int)this + 0x114);
  if (puVar3 < *(undefined4 **)((int)this + 0x118)) {
    *(undefined4 **)((int)this + 0x114) = puVar3 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar1;
    }
    *(undefined4 *)((int)this + 0x10c) = param_1;
    return;
  }
  FUN_00b96600((void *)((int)this + 0x110),puVar3,puVar1);
  *(undefined4 *)((int)this + 0x10c) = param_1;
  return;
}

// FUN_00de8760 @ 0x00de8760 (SporeApp(V2).c:1570586) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016a1348
#undef _DAT_016a0f68
#define DAT_016a1348 (*(char *)GIMG(0x16a1348))
#define _DAT_016a0f68 (*(undefined4 *)GIMG(0x16a0f68))
void FUN_00de8760_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int *piVar1;
  char cVar2;
  void *pvVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined2 in_FPUControlWord;
  float10 fVar9;
  float unaff_retaddr;
  uint *puVar10;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(longlong, 0x1c)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if (DAT_016a1348 != '\0') {
    cVar2 = '\0';
    pvVar3 = (void *)FUN_00dd9190();
    FUN_00dda3b0(pvVar3,cVar2);
    cVar2 = '\x01';
    pvVar3 = (void *)FUN_00dd9190();
    FUN_00dda3b0(pvVar3,cVar2);
    DAT_016a1348 = '\0';
  }
  cVar2 = DAT_016a0fa8;
  pvVar3 = (void *)FUN_00dd9190();
  FUN_00dda3b0(pvVar3,cVar2);
  if (*(char *)((int)this + 0x1f6) != '\0') {
    pvVar3 = (void *)FUN_00b3d2a0();
    FUN_00bb7620(pvVar3);
    *(undefined1 *)((int)this + 0x1f6) = 0;
  }
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x38) + 0x14))((void *)(*(int *)((int)this + 0x38)), param_1);
  }
  local_20 = (float)CONCAT22(GHIDRA_PART(ushort, local_20, 2),in_FPUControlWord);
  local_1c = (longlong)ROUND(param_2 * 1000.0);
  iVar6 = (int)(float)local_1c;
  pvVar3 = (void *)FUN_00dd9190();
  FUN_00ddc6d0(pvVar3,iVar6);
  if (*(char *)((int)this + 0x103) != '\0') {
    *(undefined1 *)((int)this + 0x103) = 0;
    piVar4 = (int *)FUN_0067dd10();
    puVar10 = &uStack_10;
    pvVar3 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    FUN_007c4010(pvVar3,puVar10);
    local_20 = (float)((int)(iStack_8 - uStack_10) / 2);
    local_1c = CONCAT44(GHIDRA_PART(uint, local_1c, 4),(float)((iStack_4 - iStack_c) / 2));
    piVar4 = FUN_00e012b0(*(void **)((int)this + 0x184),0x3685038);
    if (piVar4 != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      (**(code **)(*piVar4 + 100))
                ((void *)(piVar4), local_20 - (pfVar5[2] - *pfVar5) * 0.5,
                 (float)local_1c - (pfVar5[3] - pfVar5[1]) * 0.5);
    }
  }
  iVar6 = FUN_00401030();
  (**(code **)(**(int **)((int)this + 0x15c) + 0xc))((void *)(*(int *)((int)this + 0x15c)), *(char *)(iVar6 + 0x1c) != '\0');
  FUN_00de6650(this,unaff_retaddr,param_1);
  fVar9 = FUN_00dde5c0();
  param_1 = (float)fVar9;
  uVar7 = FUN_008d3200(0x11,0x3ff);
  if (((char)uVar7 == '\0') || (uVar7 = FUN_008d3200(0x10,0x3ff), (char)uVar7 == '\0')) {
    if ((*(int **)((int)this + 0x16c) != (int *)0x0) &&
       ((_DAT_016a0f68 < ABS(param_1) &&
        (cVar2 = (**(code **)(**(int **)((int)this + 0x16c) + 0x10))((void *)(*(int *)((int)this + 0x16c))), cVar2 == '\0')))) {
      piVar4 = *(int **)((int)this + 0x16c);
      goto LAB_00de89a9;
    }
  }
  else if (((*(int **)((int)this + 0x170) != (int *)0x0) && (_DAT_016a0f68 < ABS(param_1))) &&
          (cVar2 = (**(code **)(**(int **)((int)this + 0x170) + 0x10))((void *)(*(int *)((int)this + 0x170))), cVar2 == '\0')) {
    piVar4 = *(int **)((int)this + 0x170);
LAB_00de89a9: ;
    (**(code **)(*piVar4 + 8))((void *)(piVar4), 0);
  }
  iVar6 = *(int *)((int)this + 0x108);
  iVar8 = *(int *)((int)this + 0x10c);
  piVar4 = (int *)((int)this + 0x108);
  if (iVar6 != iVar8) {
    if (iVar6 == 0) {
      if (*(int *)((int)this + 0x1ec) != 6) goto LAB_00de8a3d;
      iVar6 = FUN_00b3d340();
      if ((*(char *)(iVar6 + 0x47) != '\0') || (DAT_016a0e78 != '\0')) {
        local_20 = ghidra_nanf;
        local_1c = -0xa090217ff4e4efc;
        FUN_00809db0((int)this + 0xc,&local_20);
        *(undefined4 *)((int)this + 0x10c) = 0;
        *piVar4 = 0;
        iVar6 = FUN_00b3d340();
        *(undefined1 *)(iVar6 + 0x47) = 0;
        goto LAB_00de8a3d;
      }
      iVar8 = *(int *)((int)this + 0x10c);
      *piVar4 = iVar8;
    }
    else if (iVar6 != 1) {
      *piVar4 = iVar8;
      goto LAB_00de8a3d;
    }
    *piVar4 = iVar8;
    FUN_00de5470(this,'\x01');
  }
LAB_00de8a3d: ;
  piVar4 = FUN_00de7630((void *)((int)this + 0x124),piVar4);
  piVar4 = (int *)*piVar4;
  if (*(int *)((int)this + 0x1ec) - 1U < 5) {
    param_1 = 1.4013e-45;
    piVar4 = FUN_00de7630((void *)((int)this + 0x124),(int *)&param_1);
    piVar4 = (int *)*piVar4;
  }
  piVar1 = *(int **)((int)this + 0x38);
  if (piVar4 != piVar1) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    }
    *(int **)((int)this + 0x38) = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    }
    HelpWFun();
    FUN_00de44f0(this,unaff_retaddr,param_1,0);
    FUN_00de4910((int)this);
  }
  return;
}
#undef local_20
#undef local_1c
#undef uStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
#undef DAT_016a1348
#undef _DAT_016a0f68
#define DAT_016a1348 (*(undefined1 *)GIMG(0x16a1348))

// FUN_00de95a0 @ 0x00de95a0 (SporeApp(V2).c:1570721) [vcall_this]
void FUN_00de95a0(void *param_1)
{
  bool bVar1;
  int *piVar2;
  
  bVar1 = FUN_00e205d0(*(int *)((int)param_1 + 0xf0));
  if (bVar1) {
    *(undefined4 *)((int)param_1 + 0xe8) = 1;
    FUN_00809db0(&PTR_PTR_015a41d4,(undefined4 *)&DAT_015a38a8);
  }
  else {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xce7afa41,0,0);
  }
  if (*(int *)((int)param_1 + 0x10c) != 10) {
    FUN_00de86d0(param_1,10,'\x01');
  }
  return;
}

// FUN_00de9600 @ 0x00de9600 (SporeApp(V2).c:1570744) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00de9600_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_011989b7();
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffd0;
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  uint unaff_EBP;
  uint unaff_ESI;
  int *piVar9;
  undefined4 uVar10;
#define ppiStack_4c GHIDRA_FVAR(int **, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
  
  local_2c = (int *)0x0;
  uStack_3c = 0xde9615;
  piVar5 = (int *)FUN_0067dcd0();
  piVar9 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    uStack_3c = 0xde962a;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  uStack_3c = 0;
  iStack_40 = 0;
  piStack_44 = (int *)0x0;
  uStack_48 = 0;
  ppiStack_4c = &local_2c;
  cVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
  piVar9 = piStack_44;
  if (cVar4 != '\0') {
    if (piStack_44 == (int *)0x0) {
      return;
    }
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator/GGE",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_006a1c40(puVar6);
    }
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    FUN_006a1710(piVar5,(int *)piVar9[0x12]);
    iStack_40 = 0;
    uStack_3c = 0;
    piVar7 = (int *)FUN_0067de60();
    uVar10 = 0x4084a100;
    piVar9 = &iStack_40;
    (**(code **)(*piVar7 + 8))((void *)(piVar7), piVar9,&LAB_011989b7,0x4084a100);
    piVar7 = (int *)PropertyManager();
    (**(code **)(*piVar7 + 0x34))((void *)(piVar7), piVar5,ppiStack_4c,piStack_44);
    FUN_006a3dd0(piVar7,piVar5);
    ppiStack_4c = (int **)0x0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    piVar5 = (int *)FUN_0067de60();
    (**(code **)(*piVar5 + 8))((void *)(piVar5), &ppiStack_4c,&LAB_011989b7,0x4084a100);
    piVar5 = (int *)FUN_00f48a80();
    (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &stack0xffffffa8,piVar9,uVar10);
    iVar3 = iStack_40;
    puVar8 = FUN_00de7590((void *)(iStack_40 + 0x38),param_1);
    *puVar8 = unaff_EBP;
    puVar8[1] = (uint)local_2c;
    puVar8[2] = local_28;
    puVar8 = FUN_00de7590((void *)(iVar3 + 0x54),param_1);
    *puVar8 = uStack_3c;
    puVar8[1] = 0;
    puVar8[2] = unaff_ESI;
    uStack_20 = param_1[1];
    uVar1 = *param_1;
    uVar2 = param_1[2];
    puVar8 = FUN_00de7590((void *)(iVar3 + 0x70),(uint *)&stack0xffffffd0);
    *puVar8 = uVar1;
    puVar8[1] = uStack_20;
    puVar8[2] = uVar2;
  }
  if (piStack_44 != (int *)0x0) {
    (**(code **)(*piStack_44 + 4))((void *)(piStack_44));
  }
  return;
}
#undef ppiStack_4c
#undef uStack_48
#undef piStack_44
#undef iStack_40
#undef uStack_3c
#undef local_2c
#undef local_28
#undef uStack_20

// FUN_00de97a0 @ 0x00de97a0 (SporeApp(V2).c:1570838)
void * FUN_00de97a0(void *this, void *param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00de6070(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00de5ee0(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x51b3bea3) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 7) - (iVar2 >> 0x1f)) * 0xbc;
  return param_1;
}

// FUN_00de97f0 @ 0x00de97f0 (SporeApp(V2).c:1570854) [frame]
void FUN_00de97f0(void *this, int *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xc8);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
#define local_c8 GHIDRA_FVAR(int *, 0xc8)
#define local_c4 GHIDRA_FVAR(void *, 0xc4)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FARR(int, [47], 0xbc)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xbc) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0xbc;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    local_c0 = iVar1 + param_2;
    if (local_c0 < uVar3) {
      local_c0 = uVar3;
    }
    if (local_c0 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(local_c0 * 0xbc,"Simulator",0);
    }
    local_c8 = *(int **)this;
    local_c4 = FUN_00de6ba0(local_c8,param_1,pvVar2);
    FUN_00de58c0(local_c8,param_1,(int)pvVar2);
    FUN_00de7490(local_c4,param_2,param_3);
    pvVar4 = (void *)(param_2 * 0xbc + (int)local_c4);
    local_c8 = *(int **)((int)this + 4);
    local_c4 = FUN_00de6ba0(param_1,local_c8,pvVar4);
    FUN_00de58c0(param_1,local_c8,(int)pvVar4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar2;
    *(void **)((int)this + 4) = local_c4;
    *(void **)((int)this + 8) = (void *)(local_c0 * 0xbc + (int)pvVar2);
  }
  else if (param_2 != 0) {
    FUN_00de60f0(local_bc,param_3);
    piVar5 = *(int **)((int)this + 4);
    uVar3 = (*(int *)((int)this + 4) - (int)param_1) / 0xbc;
    if (param_2 < uVar3) {
      FUN_00de6b60((int *)&local_c8,piVar5 + param_2 * -0x2f,piVar5,(int)piVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0xbc;
      FUN_00de60b0(param_1,piVar5 + param_2 * -0x2f,piVar5);
      piVar5 = param_1 + param_2 * 0x2f;
    }
    else {
      FUN_00de7490(piVar5,param_2 - uVar3,local_bc);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0xbc;
      FUN_00de6b60((int *)&local_c8,param_1,piVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0xbc;
    }
    FUN_00de6b30(param_1,piVar5,local_bc);
    cSPUIStringConfig_dtor_cSPUIStringConfig(local_bc);
    return;
  }
  return;
}
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc

// FUN_00de9a00 @ 0x00de9a00 (SporeApp(V2).c:1570924) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd91c
#undef DAT_016c7aa4
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00de9a00_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00de9ac3();
  extern uint LAB_00de9c3c();
  undefined4 *puVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined *puVar7;
  char cVar8;
#define auStack_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define bStack_4 GHIDRA_FVAR(byte, 0x4)
  
  if (*(int *)((int)this + 0x174) != 0) return in_EAX & 0xffffff00;
  bVar2 = FUN_00ec4320(*(int *)(DAT_016c7aa4 + 0x1c));
  puVar1 = param_2;
  in_EAX = CONCAT31(extraout_var,bVar2);
  if (bVar2) return in_EAX & 0xffffff00;
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0x34) + 0x58))((void *)(*(int *)((int)this + 0x34)), param_1,param_2);
  }
  if (puVar1[2] != 0x287259f6) return in_EAX & 0xffffff00;
  in_EAX = (**(code **)(*(int *)*puVar1 + 0x1c))((void *)(*puVar1));
  if (in_EAX < 0x595e0a9) {
    if (in_EAX == 0x595e0a8) {
      uVar4 = FUN_00de52d0((int)this + -4);
      return uVar4 & 0xffffff00;
    }
    if (0x447060a < in_EAX) {
      if (in_EAX == 0x469975e) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0x66be5739,uVar5);
        piVar3 = (int *)FUN_00df5f40();
        (**(code **)(*piVar3 + 0x60))((void *)(piVar3), 0,1);
        uVar4 = FUN_00de3e40();
        return uVar4 & 0xffffff00;
      }
      if (in_EAX == 0x4699799) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0xd094b811,uVar5);
        piVar3 = (int *)FUN_00df5f40();
        (**(code **)(*piVar3 + 0x60))((void *)(piVar3), 0,1);
        uVar4 = FUN_0064bc50(0x55bdb30f,0,0);
        return uVar4 & 0xffffff00;
      }
      in_EAX = in_EAX + 0xfb7efd36;
      if (in_EAX == 0) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0x8cbe8393,uVar5);
        piVar3 = (int *)FUN_00df5f40();
        (**(code **)(*piVar3 + 0x60))((void *)(piVar3), 0,1);
        piVar3 = (int *)FUN_00607a60();
        in_EAX = 0;
        if (piVar3 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 0x44))((void *)(piVar3));
          return uVar4 & 0xffffff00;
        }
      }
      return in_EAX & 0xffffff00;
    }
    if (in_EAX == 0x447060a) goto LAB_00de9ac3;
    if (in_EAX < 0x36c4a11) {
      if (in_EAX == 0x36c4a10) {
        piVar3 = (int *)FUN_00df5f40();
        (**(code **)(*piVar3 + 0x60))((void *)(piVar3), 0,1);
        piVar3 = (int *)FUN_0067dd20();
        uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 1);
        return uVar4 & 0xffffff00;
      }
      if (in_EAX == 0x2f1cd64) goto LAB_00de9c3c;
      bVar2 = in_EAX == 0x36850d4;
    }
    else {
      bVar2 = in_EAX == 0x43b72d0;
    }
    if (bVar2) {
LAB_00de9ac3: ;
      piVar3 = (int *)FUN_00df5f40();
      uVar4 = (**(code **)(*piVar3 + 0x60))((void *)(piVar3), 0,1);
      return uVar4 & 0xffffff00;
    }
  }
  else {
    if (0x62d88e9 < in_EAX) {
      if (in_EAX == 0x6709a13) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0xb7a63c50,uVar5);
        piVar3 = (int *)FUN_00df5f40();
        (**(code **)(*piVar3 + 0x60))((void *)(piVar3), 0,1);
        in_EAX = FUN_00dde570();
      }
      else if (in_EAX == 0x70d74e7) {
        in_EAX = FUN_00685520(2);
        piVar3 = DAT_015fd91c;
        if ((char)in_EAX != '\0') {
          param_2 = (undefined4 *)((uint)param_2 & 0xffffff00);
          FUN_00407190(DAT_015fd91c,0x80d7de1,(undefined1 *)&param_2);
          if ((char)param_2 == '\0') {
            piVar6 = cSPUILayout_FindWindowByID((void *)((int)this + 0x140),0x806a310,'\x01');
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
            }
            param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
            FUN_005dd750(auStack_14,(undefined1 *)&param_1);
            (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x80d7de1,auStack_14);
            if ((bStack_4 & 4) != 0) {
              FUN_0093db80(auStack_14,'\0');
            }
            cVar8 = '\0';
            puVar7 = FUN_006b1f90();
            FUN_006b1d50(piVar3,(int)puVar7,cVar8);
          }
          uVar5 = FUN_00435e90();
          FUN_00435ed0(0x6cd343dc,uVar5);
          *(undefined4 *)((int)this + 0x108) = 0xd;
          *(undefined4 *)((int)this + 0x104) = 0xd;
          return 0;
        }
      }
      else if (in_EAX == 0x7bfb76e) {
        uVar5 = FUN_00435e90();
        uVar4 = FUN_00435ed0(0xebadb118,uVar5);
        *(undefined4 *)((int)this + 0x108) = 2;
        return uVar4 & 0xffffff00;
      }
      return in_EAX & 0xffffff00;
    }
    if (in_EAX == 0x62d88e9) {
LAB_00de9bf3: ;
      *(undefined4 *)((int)this + 0x104) = 2;
      *(undefined4 *)((int)this + 0x108) = 2;
      return 0;
    }
    if (in_EAX != 0x615b616) {
      if (in_EAX == 0x615b966) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0x2ccf3a4d,uVar5);
        *(undefined4 *)((int)this + 0x104) = 5;
        *(undefined4 *)((int)this + 0x108) = 5;
        return 0;
      }
      if (in_EAX != 0x61dd69b) return in_EAX & 0xffffff00;
      goto LAB_00de9bf3;
    }
LAB_00de9c3c: ;
    if (*(void **)((int)this + 0x34) != (void *)0x0) {
      uVar4 = FUN_00e00670(*(void **)((int)this + 0x34),0x42,0);
      return uVar4 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef auStack_14
#undef bStack_4
#undef DAT_015fd91c
#undef DAT_016c7aa4
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00de9dc0 @ 0x00de9dc0 (SporeApp(V2).c:1571083) [ci_lift]
void FUN_00de9dc0_ghidra(void *this, uint *param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  
  puVar1 = param_1;
  FUN_00a21dc0((void *)((int)this + 0x38),(int *)&param_1,param_1);
  puVar3 = param_1;
  if (param_1 == (uint *)((int)this + 0x3c)) {
    FUN_00de9600(puVar1);
    piVar2 = (int *)FUN_00a21dc0((void *)((int)this + 0x38),(int *)&param_1,puVar1);
    puVar3 = (uint *)*piVar2;
    if (puVar3 == (uint *)((int)this + 0x3c)) {
      return;
    }
  }
  FUN_00de6f20(this,puVar1,puVar3 + 7);
  return;
}

// FUN_00de9e20 @ 0x00de9e20 (SporeApp(V2).c:1571107) [frame]
void FUN_00de9e20(void *this, uint param_1)
{
  GHIDRA_FRAME(0xc0);
  undefined4 *puVar1;
#define local_bc GHIDRA_FARR(int, [47], 0xbc)
  
  if ((uint)(((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xbc) < param_1) {
    puVar1 = (undefined4 *)FUN_00b26d00(local_bc);
    FUN_00de97f0(this,*(int **)((int)this + 4),
                 param_1 - ((int)*(int **)((int)this + 4) - *(int *)this) / 0xbc,puVar1);
    cSPUIStringConfig_dtor_cSPUIStringConfig(local_bc);
    return;
  }
  FUN_00de97a0(this,(void *)(param_1 * 0xbc + *(int *)this),*(undefined4 **)((int)this + 4));
  return;
}
#undef local_bc

// FUN_00de9ec0 @ 0x00de9ec0 (SporeApp(V2).c:1571126) [ci_lift, frame]
void FUN_00de9ec0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (DAT_016a1088 != 0) {
    iVar7 = 2;
    pvVar2 = (void *)FUN_00dd9190();
    FUN_00ddc820(pvVar2,iVar7);
    FUN_00df5f40();
    uVar3 = FUN_00df66e0();
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = 0;
    FUN_00de9e20(&local_14,uVar3);
    piVar1 = local_14;
    piVar5 = local_14;
    FUN_00df5f40();
    FUN_00df7f60(piVar5);
    local_18 = ((int)local_10 - (int)piVar1) / 0xbc;
    puVar4 = &local_18;
    if (DAT_016a1088 <= local_18) {
      puVar4 = &DAT_016a1088;
    }
    uVar3 = *puVar4;
    if (uVar3 != 0) {
      puVar4 = (uint *)(piVar1 + 0x1f);
      do {
        if (puVar4[0xb] != 0) {
          uVar6 = *puVar4;
          pvVar2 = (void *)FUN_00b3d2a0();
          iVar7 = FUN_00ba6d80(pvVar2,uVar6);
          pvVar2 = (void *)FUN_00dd9190();
          FUN_00ddb9f0(pvVar2,iVar7);
        }
        puVar4 = puVar4 + 0x2f;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    FUN_00de5ee0(piVar1,local_10);
    if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
      FUN_00f47380((int)piVar1);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00de9fc0 @ 0x00de9fc0 (SporeApp(V2).c:1571185) [ci_lift, frame, regvars, vcall_this]
void FUN_00de9fc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *unaff_EBP;
  void *pvVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define pvStack_54 GHIDRA_FVAR(void *, 0x54)
#define pvStack_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  iVar6 = 0;
  local_4c = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  local_60 = param_1;
  puVar2 = FUN_00558960(local_24,0x2dd90af,0,0x366a930d);
  puVar1 = local_48;
  if (local_48 < local_44) {
    puVar4 = local_48 + 9;
    bVar8 = local_48 != (undefined4 *)0x0;
    local_48 = puVar4;
    if (bVar8) {
      FUN_00606880(puVar1,puVar2);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar2);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar2 = FUN_00558960(local_24,0x3cc89b1,0,-0x6ec4dc42);
  puVar1 = local_48;
  if (local_48 < local_44) {
    puVar4 = local_48 + 9;
    bVar8 = local_48 != (undefined4 *)0x0;
    local_48 = puVar4;
    if (bVar8) {
      FUN_00606880(puVar1,puVar2);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar2);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar2 = FUN_00558960(local_24,0x54a32960,0,1);
  puVar1 = local_48;
  if (local_48 < local_44) {
    puVar4 = local_48 + 9;
    bVar8 = local_48 != (undefined4 *)0x0;
    local_48 = puVar4;
    if (bVar8) {
      FUN_00606880(puVar1,puVar2);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar2);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar3 = (int *)FUN_0067cb40();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &local_38,&local_4c);
  iVar9 = (iStack_3c - iStack_40) / 0xc;
  pvVar5 = param_1;
  if (iVar9 != 0) {
    iVar7 = iStack_40;
    do {
      local_60 = *(void **)(iVar6 + iVar7);
      uStack_5c = *(undefined4 *)(iVar6 + 4 + iVar7);
      uStack_58 = *(undefined4 *)(iVar6 + 8 + iVar7);
      piVar3 = (int *)FUN_00a21dc0((void *)((int)param_1 + 0x38),&iStack_64,(uint *)&local_60);
      if (*piVar3 == (int)param_1 + 0x3c) {
        FUN_00de9600((uint *)&local_60);
        iVar7 = iStack_40;
      }
      iVar6 = iVar6 + 0xc;
      iVar9 = iVar9 + -1;
      pvVar5 = unaff_EBP;
    } while (iVar9 != 0);
  }
  FUN_00de7010(pvVar5);
  if ((iStack_40 != 0) && (*(int *)(iStack_40 + -4) != 0)) {
    FUN_00f47380(iStack_40);
  }
  FUN_004e39a0(pvStack_54,pvStack_50);
  if ((pvStack_54 != (void *)0x0) && (*(int *)((int)pvStack_54 + -4) != 0)) {
    FUN_00f47380((int)pvStack_54);
  }
  return;
}
#undef iStack_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef pvStack_54
#undef pvStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef iStack_40
#undef iStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10

// FUN_00dea200 @ 0x00dea200 (SporeApp(V2).c:1571308) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00dea200_ghidra(void *param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined *puVar5;
  char cVar6;
  
  *(undefined1 *)((int)param_1 + 0xc9) = 1;
  OnActivate((int)param_1);
  FUN_00de5950(param_1);
  FUN_00de5470(param_1,'\x01');
  *(undefined1 *)((int)param_1 + 0x140) = 0;
  *(undefined1 *)((int)param_1 + 0x1f6) = 1;
  iVar1 = FUN_00b3d360();
  if ((((*(int **)(iVar1 + 0x20) != (int *)(iVar1 + 0x20)) || (*(int *)(iVar1 + 0x34) != 0)) &&
      (DAT_016a0e08 != '\0')) && (DAT_016a0e18 != '\0')) {
    cVar6 = '\0';
    puVar5 = (undefined *)0x2ccd1d2;
    cVar4 = '\x01';
    this = (void *)FUN_00b3d410();
    FUN_00e3e350(this,cVar4,puVar5,cVar6);
  }
  iVar1 = FUN_00b3d380();
  FUN_00b32110(iVar1);
  iVar1 = FUN_00b3d250();
  *(undefined4 *)(iVar1 + 0x110) = 0;
  FUN_00de9fc0((void *)((int)param_1 + 0x3c));
  if (*(int *)((int)param_1 + 0x108) == 1) {
    *(undefined4 *)((int)param_1 + 0x10c) = 2;
  }
  iVar1 = (int)param_1 + 8;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x4360e14);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x56bbd7f);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x44db12e);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x5bd6378);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x5dd52c7);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x6203fdc);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x4519b5f);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x625d27d);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x67c75bd6);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x634297ad);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x275a9c8c);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0xeda117de);
  piVar2 = (int *)SP_MessageServer();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x8085c4c);
  piVar2 = *(int **)((int)param_1 + 0x38);
  if (*(char *)((int)param_1 + 0x24c) == '\0') {
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
    }
  }
  else {
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), *(undefined4 *)((int)param_1 + 0x250));
    }
    *(undefined1 *)((int)param_1 + 0x24c) = 0;
    piVar2 = *(int **)((int)param_1 + 0x250);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x250) = 0;
      piVar3 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    *(undefined1 *)((int)param_1 + 0x24d) = 0;
  }
  piVar2 = *(int **)((int)param_1 + 300);
  while (piVar2 != (int *)((int)param_1 + 0x128)) {
    (**(code **)(*(int *)piVar2[5] + 0x38))();
    piVar2 = eastl_RBTreeIncrement(piVar2);
    piVar3 = piVar2;
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_00dea420 @ 0x00dea420 (SporeApp(V2).c:1571398) [vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dea420(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067de20();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 1);
  }
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x67c75bd6,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x634297ad,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x275a9c8c,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0xeda117de,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x8085c4c,0xffffd8f1);
  }
  FUN_00810590((void *)(DAT_016a1344 + 0x144),1);
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dea500 @ 0x00dea500 (SporeApp(V2).c:1571452)
undefined4 * FUN_00dea500(undefined4 *param_1)
{
  FUN_00e00630(param_1);
  param_1[2] = &PTR_FUN_013eb394;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *param_1 = &PTR_pfnAPC_010829f0_0147e280;
  param_1[2] = &PTR_LAB_0147e278;
  param_1[5] = 0;
  param_1[10] = 0xffffffff;
  return param_1;
}

// FUN_00dea560 @ 0x00dea560 (SporeApp(V2).c:1571472) [vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dea560(int param_1)
{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x24) = 6;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(char *)(DAT_016a1344 + 499) != '\0') {
    *(undefined1 *)(DAT_016a1344 + 499) = 0;
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x66f6b6f,0,0,0);
  }
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x6776fe0,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x6776fe1,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    FUN_00811ad0(*(void **)(param_1 + 0x14),'\x01');
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x00dea5f7. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dea730 @ 0x00dea730 (SporeApp(V2).c:1571504) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00dea730_ghidra(char *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  uint in_EAX;
  int iVar3;
  char *pcVar4;
  undefined3 uVar5;
  undefined4 *unaff_EDI;
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    local_4 = param_1;
    if (piVar2[0xc] == 0) {
      in_EAX = 0;
    }
    else {
      in_EAX = FUN_006237a0(piVar2[0xc]);
    }
    if (*(int *)(param_1 + 0xc) != piVar2[0xd] + in_EAX) {
      if (piVar2[0xc] == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_006237a0(piVar2[0xc]);
      }
      *(int *)(param_1 + 0xc) = piVar2[0xd] + iVar3;
      in_EAX = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), *(undefined4 *)(param_1 + 8),&local_4);
      if ((char)in_EAX != '\0') {
        pcVar4 = (char *)FUN_004e42a0(unaff_EDI);
        cVar1 = *pcVar4;
        uVar5 = (undefined3)((uint)pcVar4 >> 8);
        in_EAX = CONCAT31(uVar5,cVar1);
        if (*param_1 != cVar1) {
          *param_1 = cVar1;
          return CONCAT31(uVar5,1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_4

// FUN_00dea7b0 @ 0x00dea7b0 (SporeApp(V2).c:1571551) [ci_lift, regvars, vcall_this]
#undef DAT_015d9c70
#define DAT_015d9c70 (*(char *)GIMG(0x15d9c70))
void FUN_00dea7b0_ghidra(void *this, int *param_1)
{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  
  cVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 8),&param_1);
  if (cVar3 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 1) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar4 = (undefined1 *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar4 = (undefined1 *)*unaff_ESI;
      }
    }
    else {
      puVar4 = &DAT_015d9c70;
    }
    *(undefined1 *)this = *puVar4;
  }
  iVar2 = *(int *)((int)this + 4);
  if (*(int *)(iVar2 + 0x30) != 0) {
    iVar5 = FUN_006237a0(*(int *)(iVar2 + 0x30));
    *(int *)((int)this + 0xc) = *(int *)(iVar2 + 0x34) + iVar5;
    return;
  }
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(iVar2 + 0x34);
  return;
}
#undef DAT_015d9c70
#define DAT_015d9c70 (*(undefined1 *)GIMG(0x15d9c70))

// FUN_00dea830 @ 0x00dea830 (SporeApp(V2).c:1571589) [vcall_this]
undefined4 * FUN_00dea830(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 8))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_pfnAPC_010829f0_0147dba0;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
