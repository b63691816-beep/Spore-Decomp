/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ea4ee0 @ 0x00ea4ee0 (SporeApp(V2).c:1691634)
undefined4 * FUN_00ea4ee0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ea4bd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea4fd0 @ 0x00ea4fd0 (SporeApp(V2).c:1691688) [ci_lift, unknown_ret]
undefined4 FUN_00ea4fd0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01487344;
  param_1[1] = &PTR_LAB_01487340;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea5380 @ 0x00ea5380 (SporeApp(V2).c:1691851) [vcall_this]
void FUN_00ea5380(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00ea9c70(*(int *)(param_1 + 0xc));
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x00ea53a3. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00ea53b0 @ 0x00ea53b0 (SporeApp(V2).c:1691872)
void FUN_00ea53b0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (*(void **)((int)this + 0xc) != (void *)0x0) {
    FUN_00ea9880(*(void **)((int)this + 0xc),param_1);
  }
  return;
}

// FUN_00ea53f0 @ 0x00ea53f0 (SporeApp(V2).c:1691883)
undefined4 FUN_00ea53f0(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00a16f60(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FindNearestMixMode @ 0x00ea5440 (SporeApp(V2).c:1691902) [vcall_this]
int FindNearestMixMode(int *param_1, float *param_2, undefined *param_3)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar5 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar5 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar5;
    cVar3 = (*(code *)param_3)(iVar2);
    if (cVar3 != '\0') {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
      fVar6 = (*pfVar4 - *param_2) * (*pfVar4 - *param_2) +
              (pfVar4[1] - param_2[1]) * (pfVar4[1] - param_2[1]) +
              (pfVar4[2] - param_2[2]) * (pfVar4[2] - param_2[2]);
      if (fVar6 < local_8) {
        local_8 = fVar6;
        local_4 = iVar2;
      }
    }
    piVar5 = piVar5 + 1;
  } while (piVar5 != piVar1);
  return local_4;
}

// FUN_00ea54f0 @ 0x00ea54f0 (SporeApp(V2).c:1691941)
void FUN_00ea54f0(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00a16f60(param_1);
  if ((char)uVar1 == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 9) = 1;
  param_1[10] = 0;
  return;
}

// FUN_00ea5510 @ 0x00ea5510 (SporeApp(V2).c:1691957) [vcall_this]
void FUN_00ea5510(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  float10 fVar6;
  float *pfVar7;
  
  FUN_00a16ed0(this,param_1,param_2);
  piVar1 = (int *)FUN_0067dd10();
  puVar2 = (undefined *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if ((puVar2 == &DAT_01654c05) && (iVar3 = FUN_01021230(), iVar3 != 0)) {
    pfVar4 = (float *)FUN_00b1fdb0(*(int *)(iVar3 + 0x48));
    iVar3 = FUN_01021300();
    pfVar7 = *(float **)(iVar3 + 0x84);
    *(bool *)((int)this + 0x24) = pfVar4 == pfVar7;
    if (pfVar4 == pfVar7) {
      *(undefined4 *)((int)this + 0x28) = 0x41200000;
      return;
    }
    if (((pfVar4 != (float *)0xffffffff) &&
        (puVar2 = (undefined *)FUN_00b5b800(), puVar2 != &DAT_00dbdba1)) &&
       (iVar3 = FUN_00b3d2c0(), iVar3 != 0)) {
      piVar1 = (int *)0x0;
      pvVar5 = (void *)FUN_00b3d2c0();
      fVar6 = FUN_00d00a10(pvVar5,pfVar4,(int *)pfVar7,piVar1);
      *(float *)((int)this + 0x28) = (float)fVar6;
    }
  }
  return;
}

// FUN_00ea55b0 @ 0x00ea55b0 (SporeApp(V2).c:1691994) [ci_lift, unknown_ret]
undefined4 FUN_00ea55b0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487384;
  param_1[1] = &PTR_LAB_01487374;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  param_1[0x11] = 0x40a00000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveSpaceZoom_Id @ 0x00ea5620 (SporeApp(V2).c:1692018)
undefined4 SP_Audio_cPrimitiveSpaceZoom_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"spacezoom",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea5650 @ 0x00ea5650 (SporeApp(V2).c:1692032) [vcall_this]
void FUN_00ea5650(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 4;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x1959007,0xffffd8f1);
  }
  FUN_00a16e70(param_1);
  return;
}

// FUN_00ea56a0 @ 0x00ea56a0 (SporeApp(V2).c:1692054) [vcall_this]
undefined4 FUN_00ea56a0(int *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  uVar1 = FUN_00a16f60(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  piVar2 = (int *)SP_MessageServer();
  uVar1 = 0;
  if (piVar2 != (int *)0x0) {
    if (param_1 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = param_1 + 1;
    }
    uVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), piVar3,0x1959007);
  }
  param_1[0xf] = 0x3f800000;
  param_1[0xe] = 0x3f800000;
  param_1[0x10] = 0;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00ea5830 @ 0x00ea5830 (SporeApp(V2).c:1692084) [ci_lift, unknown_ret]
undefined4 FUN_00ea5830_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_014873cc;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_ac9be0 @ 0x00ea5890 (SporeApp(V2).c:1692108)
undefined4 Id_ac9be0(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"timeofday",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea59b0 @ 0x00ea59b0 (SporeApp(V2).c:1692122) [ci_lift, unknown_ret]
#undef DAT_016c6adc
#undef DAT_016c6ae0
#undef DAT_016c6ae4
#define DAT_016c6adc (*(int *)GIMG(0x16c6adc))
#define DAT_016c6ae0 (*(int *)GIMG(0x16c6ae0))
#define DAT_016c6ae4 (*(int *)GIMG(0x16c6ae4))
undefined4 FUN_00ea59b0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487414;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  param_1[0xe] = DAT_016c6adc;
  param_1[0xf] = DAT_016c6ae0;
  param_1[0x10] = DAT_016c6ae4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c6adc
#undef DAT_016c6ae0
#undef DAT_016c6ae4
#define DAT_016c6adc (*(undefined4 *)GIMG(0x16c6adc))
#define DAT_016c6ae0 (*(undefined4 *)GIMG(0x16c6ae0))
#define DAT_016c6ae4 (*(undefined4 *)GIMG(0x16c6ae4))

// Id @ 0x00ea5a30 (SporeApp(V2).c:1692148)
undefined4 Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"plantcount",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea5b30 @ 0x00ea5b30 (SporeApp(V2).c:1692162) [ci_lift, unknown_ret]
undefined4 FUN_00ea5b30_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_0148745c;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_ac9400 @ 0x00ea5b90 (SporeApp(V2).c:1692185)
undefined4 Id_ac9400(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"planetzoom",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea5cd0 @ 0x00ea5cd0 (SporeApp(V2).c:1692199) [ci_lift, unknown_ret]
undefined4 FUN_00ea5cd0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_014874a4;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_ac9630 @ 0x00ea5d30 (SporeApp(V2).c:1692222)
undefined4 Id_ac9630(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"atplanet",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea5db0 @ 0x00ea5db0 (SporeApp(V2).c:1692236) [ci_lift, unknown_ret]
undefined4 FUN_00ea5db0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_014874ec;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_ac97b0 @ 0x00ea5e10 (SporeApp(V2).c:1692259)
undefined4 Id_ac97b0(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"terraformscore",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea5e90 @ 0x00ea5e90 (SporeApp(V2).c:1692273) [ci_lift, unknown_ret]
undefined4 FUN_00ea5e90_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487538;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_ac9920 @ 0x00ea5ef0 (SporeApp(V2).c:1692296)
undefined4 Id_ac9920(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"AtmosphereScore",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea5f20 @ 0x00ea5f20 (SporeApp(V2).c:1692310) [vcall_this, vcall_this_dataflow]
void FUN_00ea5f20(int *param_1)
{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_01021260();
  if (iVar2 != 0) {
    iVar1 = *param_1;
    fVar3 = FUN_00c709d0(iVar2);
    (**(code **)(iVar1 + 0x34))((void *)(param_1), (float)fVar3);
  }
  return;
}

// FUN_00ea5f50 @ 0x00ea5f50 (SporeApp(V2).c:1692328) [ci_lift, unknown_ret]
undefined4 FUN_00ea5f50_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487584;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_ac9a80 @ 0x00ea5fb0 (SporeApp(V2).c:1692351)
undefined4 Id_ac9a80(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"TemperatureScore",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea5fe0 @ 0x00ea5fe0 (SporeApp(V2).c:1692365) [vcall_this, vcall_this_dataflow]
void FUN_00ea5fe0(int *param_1)
{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_01021260();
  if (iVar2 != 0) {
    iVar1 = *param_1;
    fVar3 = FUN_00c70a20(iVar2);
    (**(code **)(iVar1 + 0x34))((void *)(param_1), (float)fVar3);
  }
  return;
}

// FUN_00ea6010 @ 0x00ea6010 (SporeApp(V2).c:1692383) [ci_lift, unknown_ret]
undefined4 FUN_00ea6010_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_014875d4;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_ac9d80 @ 0x00ea6070 (SporeApp(V2).c:1692406)
undefined4 Id_ac9d80(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"terrainheight",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea61a0 @ 0x00ea61a0 (SporeApp(V2).c:1692420) [ci_lift, unknown_ret]
undefined4 FUN_00ea61a0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487630;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_ac9f90 @ 0x00ea6200 (SporeApp(V2).c:1692443)
undefined4 Id_ac9f90(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"heightatavatar",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea62b0 @ 0x00ea62b0 (SporeApp(V2).c:1692457) [ci_lift, unknown_ret]
undefined4 FUN_00ea62b0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_0148767c;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea6310 @ 0x00ea6310 (SporeApp(V2).c:1692480)
undefined4 FUN_00ea6310(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"spg_thru_core",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea6360 @ 0x00ea6360 (SporeApp(V2).c:1692494) [ci_lift, unknown_ret]
undefined4 FUN_00ea6360_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_014876c8;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_aca140 @ 0x00ea63c0 (SporeApp(V2).c:1692517)
undefined4 Id_aca140(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"ufodrivetype",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea6580 @ 0x00ea6580 (SporeApp(V2).c:1692531) [ci_lift, unknown_ret]
undefined4 FUN_00ea6580_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487724;
  param_1[1] = &PTR_LAB_01487714;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_aca410 @ 0x00ea65e0 (SporeApp(V2).c:1692554)
undefined4 Id_aca410(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"uforadareffectrate",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea6610 @ 0x00ea6610 (SporeApp(V2).c:1692568) [vcall_this]
undefined4 FUN_00ea6610(int *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = FUN_00a16f60(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  piVar2 = (int *)SP_MessageServer();
  uVar1 = 0;
  if (piVar2 != (int *)0x0) {
    if (param_1 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1 + 1,0x5cbe8ff);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    uVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), 0,0x5cbe8ff);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00ea6660 @ 0x00ea6660 (SporeApp(V2).c:1692592) [vcall_this]
void FUN_00ea6660(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 4;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x5cbe8ff,0xffffd8f1);
  }
  FUN_00a16e70(param_1);
  return;
}

// FUN_00ea66d0 @ 0x00ea66d0 (SporeApp(V2).c:1692614) [ci_lift, unknown_ret]
undefined4 FUN_00ea66d0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487774;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_aca610 @ 0x00ea6730 (SporeApp(V2).c:1692637)
undefined4 Id_aca610(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"isunderwater",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea6840 @ 0x00ea6840 (SporeApp(V2).c:1692651) [ci_lift, unknown_ret]
undefined4 FUN_00ea6840_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_014877c0;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_aca7f0 @ 0x00ea68a0 (SporeApp(V2).c:1692674)
undefined4 Id_aca7f0(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"isplanethot",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea6950 @ 0x00ea6950 (SporeApp(V2).c:1692688) [ci_lift, unknown_ret]
undefined4 FUN_00ea6950_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487808;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Id_aca990 @ 0x00ea69b0 (SporeApp(V2).c:1692711)
undefined4 Id_aca990(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"isplanetcold",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea6a50 @ 0x00ea6a50 (SporeApp(V2).c:1692725) [ci_lift, unknown_ret]
undefined4 FUN_00ea6a50_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487864;
  param_1[1] = &PTR_LAB_01487854;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveIsPlanetHabitable_Id @ 0x00ea6ab0 (SporeApp(V2).c:1692748)
undefined4 SP_Audio_cPrimitiveIsPlanetHabitable_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"isplanethabitable",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea6ae0 @ 0x00ea6ae0 (SporeApp(V2).c:1692762) [vcall_this]
undefined4 FUN_00ea6ae0(int *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  uVar1 = FUN_00a16f60(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 1;
  }
  piVar2 = (int *)SP_MessageServer();
  uVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), piVar3,0x248975f);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00ea6b20 @ 0x00ea6b20 (SporeApp(V2).c:1692786) [vcall_this]
void FUN_00ea6b20(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x248975f,0xffffd8f1);
  FUN_00a16e70(param_1);
  return;
}

// FUN_00ea6bb0 @ 0x00ea6bb0 (SporeApp(V2).c:1692806) [ci_lift, unknown_ret]
undefined4 FUN_00ea6bb0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_014878b4;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveTechLevel_Id @ 0x00ea6c10 (SporeApp(V2).c:1692829)
undefined4 SP_Audio_cPrimitiveTechLevel_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"TechLevel",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea6d40 @ 0x00ea6d40 (SporeApp(V2).c:1692843) [ci_lift, unknown_ret]
undefined4 FUN_00ea6d40_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_014878fc;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveTimeFlowRate_Id @ 0x00ea6da0 (SporeApp(V2).c:1692866)
undefined4 SP_Audio_cPrimitiveTimeFlowRate_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"TimeFlowRate",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea6dd0 @ 0x00ea6dd0 (SporeApp(V2).c:1692880) [frame, vcall_this]
void FUN_00ea6dd0(int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  void *this;
  float10 fVar2;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this = (void *)FUN_00b3d380();
  if (this != (void *)0x0) {
    if ((*(byte *)((int)this + 0x48) & 1) != 0) {
      (**(code **)(*param_1 + 0x34))((void *)(param_1), 0);
      return;
    }
    FUN_00b31700(this,&local_14,&local_c,&local_8,&local_4);
    fVar2 = FUN_00b31730((int)this);
    local_10 = (float)fVar2;
    if (fVar2 == (float10)local_14) {
      uVar1 = 0x3f800000;
    }
    else if (local_10 == local_c) {
      uVar1 = 0x40000000;
    }
    else if (local_10 == local_8) {
      uVar1 = 0x40800000;
    }
    else {
      if (local_10 != local_4) {
        return;
      }
      uVar1 = 0x41000000;
    }
    (**(code **)(*param_1 + 0x34))((void *)(param_1), uVar1);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ea6e90 @ 0x00ea6e90 (SporeApp(V2).c:1692923) [ci_lift, unknown_ret]
undefined4 FUN_00ea6e90_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487948;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea6ef0 @ 0x00ea6ef0 (SporeApp(V2).c:1692946)
undefined4 FUN_00ea6ef0(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"PlanetFaunaFlora",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea6f20 @ 0x00ea6f20 (SporeApp(V2).c:1692962) [vcall_this]
void FUN_00ea6f20(int *param_1)
{
  int iVar1;
  
  iVar1 = FUN_01021260();
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x13c), iVar1 != 0)) {
    (**(code **)(*param_1 + 0x34))
              ((void *)(param_1), (float)(byte)((*(int *)(iVar1 + 0xbc) != *(int *)(iVar1 + 0xc0)) * '\x02' |
                            *(int *)(iVar1 + 0xd0) != *(int *)(iVar1 + 0xd4)));
  }
  return;
}

// FUN_00ea6f90 @ 0x00ea6f90 (SporeApp(V2).c:1692978) [ci_lift, unknown_ret]
undefined4 FUN_00ea6f90_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487998;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveNPCCityDistance_Id @ 0x00ea6ff0 (SporeApp(V2).c:1693001)
undefined4 SP_Audio_cPrimitiveNPCCityDistance_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"npc_city_distance",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea7040 @ 0x00ea7040 (SporeApp(V2).c:1693015) [vcall_this]
int FUN_00ea7040(int *param_1, float *param_2, undefined *param_3)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar5 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar5 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar5;
    cVar3 = (*(code *)param_3)(iVar2);
    if (cVar3 != '\0') {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
      fVar6 = (*pfVar4 - *param_2) * (*pfVar4 - *param_2) +
              (pfVar4[1] - param_2[1]) * (pfVar4[1] - param_2[1]) +
              (pfVar4[2] - param_2[2]) * (pfVar4[2] - param_2[2]);
      if (fVar6 < local_8) {
        local_8 = fVar6;
        local_4 = iVar2;
      }
    }
    piVar5 = piVar5 + 1;
  } while (piVar5 != piVar1);
  return local_4;
}

// FUN_00ea7100 @ 0x00ea7100 (SporeApp(V2).c:1693054) [ci_lift, unknown_ret]
undefined4 FUN_00ea7100_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_014879e8;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea7160 @ 0x00ea7160 (SporeApp(V2).c:1693077)
undefined4 FUN_00ea7160(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"distance_to_travel_music",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea7210 @ 0x00ea7210 (SporeApp(V2).c:1693091) [ci_lift, unknown_ret]
undefined4 FUN_00ea7210_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487a44;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea7270 @ 0x00ea7270 (SporeApp(V2).c:1693114)
undefined4 FUN_00ea7270(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"planet_has_player_city",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea7310 @ 0x00ea7310 (SporeApp(V2).c:1693128) [ci_lift, unknown_ret]
undefined4 FUN_00ea7310_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487a9c;
  param_1[1] = &PTR_LAB_01487ae4;
  param_1[2] = &PTR_LAB_01487a98;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &_Src_01667bac;
  param_1[0x10] = &DAT_01667bad;
  param_1[0x12] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveTribeCount_Id @ 0x00ea7370 (SporeApp(V2).c:1693151)
undefined4 SP_Audio_cPrimitiveTribeCount_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"tribecount",0x811c9dc5,1);
    *(uint *)(param_1 + 0x48) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x48);
}

// FUN_00ea73a0 @ 0x00ea73a0 (SporeApp(V2).c:1693165) [ci_lift, unknown_ret]
undefined4 FUN_00ea73a0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487af4;
  param_1[1] = &PTR_LAB_01487ae4;
  param_1[2] = &PTR_LAB_01487a98;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &_Src_01667bac;
  param_1[0x10] = &DAT_01667bad;
  param_1[0x12] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveNPCTribeCount_Id @ 0x00ea7400 (SporeApp(V2).c:1693188)
undefined4 SP_Audio_cPrimitiveNPCTribeCount_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"npctribecount",0x811c9dc5,1);
    *(uint *)(param_1 + 0x48) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x48);
}

// FUN_00ea7440 @ 0x00ea7440 (SporeApp(V2).c:1693202) [ci_lift, unknown_ret]
undefined4 FUN_00ea7440_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487b40;
  param_1[1] = &PTR_LAB_01487ae4;
  param_1[2] = &PTR_LAB_01487a98;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &_Src_01667bac;
  param_1[0x10] = &DAT_01667bad;
  param_1[0x12] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveTribeDistance_Id @ 0x00ea74a0 (SporeApp(V2).c:1693225)
undefined4 SP_Audio_cPrimitiveTribeDistance_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"tribedistance",0x811c9dc5,1);
    *(uint *)(param_1 + 0x48) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x48);
}

// FUN_00ea74d0 @ 0x00ea74d0 (SporeApp(V2).c:1693239) [ci_lift, unknown_ret]
undefined4 FUN_00ea74d0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487b8c;
  param_1[1] = &PTR_LAB_01487ae4;
  param_1[2] = &PTR_LAB_01487a98;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &_Src_01667bac;
  param_1[0x10] = &DAT_01667bad;
  param_1[0x12] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveNPCTribeDistance_Id @ 0x00ea7530 (SporeApp(V2).c:1693262)
undefined4 SP_Audio_cPrimitiveNPCTribeDistance_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"npctribedistance",0x811c9dc5,1);
    *(uint *)(param_1 + 0x48) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x48);
}

// FUN_00ea7560 @ 0x00ea7560 (SporeApp(V2).c:1693276) [ci_lift, unknown_ret]
undefined4 FUN_00ea7560_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487bdc;
  param_1[1] = &PTR_LAB_01487ae4;
  param_1[2] = &PTR_LAB_01487a98;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &_Src_01667bac;
  param_1[0x10] = &DAT_01667bad;
  param_1[0x12] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveTribeRelationship_Id @ 0x00ea75c0 (SporeApp(V2).c:1693299)
undefined4 SP_Audio_cPrimitiveTribeRelationship_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"triberelationship",0x811c9dc5,1);
    *(uint *)(param_1 + 0x48) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x48);
}

// FUN_00ea7600 @ 0x00ea7600 (SporeApp(V2).c:1693313) [ci_lift, unknown_ret]
undefined4 FUN_00ea7600_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487c40;
  param_1[1] = &PTR_LAB_01487c30;
  param_1[2] = &PTR_LAB_01487c2c;
  param_1[0xb] = &_Src_01667bac;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &DAT_01667bad;
  param_1[0xf] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveIsPlayerPlanet_Id @ 0x00ea7660 (SporeApp(V2).c:1693336)
undefined4 SP_Audio_cPrimitiveIsPlayerPlanet_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"isplayerplanet",0x811c9dc5,1);
    *(uint *)(param_1 + 0x3c) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x3c);
}

// FUN_00ea76d0 @ 0x00ea76d0 (SporeApp(V2).c:1693350) [ci_lift, unknown_ret]
undefined4 FUN_00ea76d0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487c8c;
  param_1[1] = &PTR_LAB_01487c30;
  param_1[2] = &PTR_LAB_01487c2c;
  param_1[0xb] = &_Src_01667bac;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &DAT_01667bad;
  param_1[0xf] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveNPCEmpireRelationship_Id @ 0x00ea7730 (SporeApp(V2).c:1693373)
undefined4 SP_Audio_cPrimitiveNPCEmpireRelationship_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"empirerelationship",0x811c9dc5,1);
    *(uint *)(param_1 + 0x3c) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x3c);
}

// FUN_00ea77a0 @ 0x00ea77a0 (SporeApp(V2).c:1693387) [ci_lift, unknown_ret]
undefined4 FUN_00ea77a0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487cdc;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveCameraSpeed_Id @ 0x00ea7800 (SporeApp(V2).c:1693410)
undefined4 SP_Audio_cPrimitiveCameraSpeed_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"cameraspeed",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea7830 @ 0x00ea7830 (SporeApp(V2).c:1693424)
#undef DAT_016c6adc
#undef DAT_016c6ae0
#undef DAT_016c6ae4
#define DAT_016c6adc (*(int *)GIMG(0x16c6adc))
#define DAT_016c6ae0 (*(int *)GIMG(0x16c6ae0))
#define DAT_016c6ae4 (*(int *)GIMG(0x16c6ae4))
undefined4 FUN_00ea7830(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00a16f60(param_1);
  iVar1 = DAT_016c6adc;
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  param_1[0xe] = DAT_016c6adc;
  param_1[0xf] = DAT_016c6ae0;
  param_1[0x10] = DAT_016c6ae4;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}
#undef DAT_016c6adc
#undef DAT_016c6ae0
#undef DAT_016c6ae4
#define DAT_016c6adc (*(undefined4 *)GIMG(0x16c6adc))
#define DAT_016c6ae0 (*(undefined4 *)GIMG(0x16c6ae0))
#define DAT_016c6ae4 (*(undefined4 *)GIMG(0x16c6ae4))

// FUN_00ea7910 @ 0x00ea7910 (SporeApp(V2).c:1693443) [ci_lift, unknown_ret]
undefined4 FUN_00ea7910_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487d24;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveInGrass_Id @ 0x00ea7970 (SporeApp(V2).c:1693466)
undefined4 SP_Audio_cPrimitiveInGrass_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"creature_ingrass",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea7a20 @ 0x00ea7a20 (SporeApp(V2).c:1693480) [ci_lift, unknown_ret]
undefined4 FUN_00ea7a20_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487d84;
  param_1[1] = &PTR_LAB_01487d74;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Audio_cPrimitiveRainDensity_Id @ 0x00ea7a80 (SporeApp(V2).c:1693503)
undefined4 SP_Audio_cPrimitiveRainDensity_Id(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"rain_density",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea7ab0 @ 0x00ea7ab0 (SporeApp(V2).c:1693517) [vcall_this]
void FUN_00ea7ab0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + 1;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), piVar2,0x553fe73);
  FUN_00a16f60(param_1);
  return;
}

// FUN_00ea7ae0 @ 0x00ea7ae0 (SporeApp(V2).c:1693537) [vcall_this]
void FUN_00ea7ae0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x553fe73,0xffffd8f1);
  FUN_00a16e70(param_1);
  return;
}

// FUN_00ea7b50 @ 0x00ea7b50 (SporeApp(V2).c:1693557) [ci_lift, unknown_ret]
undefined4 FUN_00ea7b50_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487dd0;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea7bb0 @ 0x00ea7bb0 (SporeApp(V2).c:1693580)
undefined4 FUN_00ea7bb0(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"cvg_comm_pulsing",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea7c40 @ 0x00ea7c40 (SporeApp(V2).c:1693594) [ci_lift, unknown_ret]
undefined4 FUN_00ea7c40_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487e20;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea7ca0 @ 0x00ea7ca0 (SporeApp(V2).c:1693617)
undefined4 FUN_00ea7ca0(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"spg_comm_pulsing",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea7d20 @ 0x00ea7d20 (SporeApp(V2).c:1693631) [ci_lift, unknown_ret]
undefined4 FUN_00ea7d20_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487e70;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea7d80 @ 0x00ea7d80 (SporeApp(V2).c:1693654)
undefined4 FUN_00ea7d80(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"ufo_health_pulsing",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea7e00 @ 0x00ea7e00 (SporeApp(V2).c:1693668) [ci_lift, unknown_ret]
undefined4 FUN_00ea7e00_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487ec0;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea7e60 @ 0x00ea7e60 (SporeApp(V2).c:1693691)
undefined4 FUN_00ea7e60(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"ufo_energy_pulsing",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea7ee0 @ 0x00ea7ee0 (SporeApp(V2).c:1693705) [ci_lift, unknown_ret]
undefined4 FUN_00ea7ee0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487f10;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea7f40 @ 0x00ea7f40 (SporeApp(V2).c:1693728)
undefined4 FUN_00ea7f40(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"closest_goal",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea8010 @ 0x00ea8010 (SporeApp(V2).c:1693742) [ci_lift, unknown_ret]
undefined4 FUN_00ea8010_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_01487f5c;
  param_1[1] = &PTR_LAB_01487620;
  param_1[2] = &PTR_LAB_01487a40;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bad;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea8070 @ 0x00ea8070 (SporeApp(V2).c:1693765)
undefined4 FUN_00ea8070(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = EA_Hash_FNV1_String8((byte *)"act_remaining_time",0x811c9dc5,1);
    *(uint *)(param_1 + 0x34) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00ea8100 @ 0x00ea8100 (SporeApp(V2).c:1693779) [vcall_this]
undefined4 * FUN_00ea8100(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x24);
  if ((1 < *(int *)((int)this + 0x2c) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 4))((void *)(*(int *)((int)this + 0x18)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea8160 @ 0x00ea8160 (SporeApp(V2).c:1693802) [vcall_this]
undefined4 FUN_00ea8160(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  
  piVar2 = (int *)EA_Audio_GetSystemAT();
  iVar3 = FUN_0067cb00();
  piVar6 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (iVar3 != 0)) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00ea9c70(*(int *)(param_1 + 0xc));
      piVar1 = *(int **)(param_1 + 0xc);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
    }
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"Audio",0);
    if (puVar4 != (undefined4 *)0x0) {
      piVar6 = (int *)FUN_00eaa7c0(puVar4);
    }
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar6 != piVar1) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
      *(int **)(param_1 + 0xc) = piVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
    }
    FUN_00eaa9a0(*(int *)(param_1 + 0xc));
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea5b30(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea5cd0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea5db0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea5e90(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea5f50(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea5830(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea6010(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea61a0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x44,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea59b0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea62b0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea55b0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea6360(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea6580(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea66d0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea6840(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea6950(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea6a50(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea6bb0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea6d40(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea6e90(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea6f90(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7100(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7210(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x4c,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7310(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x4c,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea73a0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x4c,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7440(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x4c,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea74d0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x4c,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7560(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7600(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea76d0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x44,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea77a0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7910(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7a20(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7b50(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7c40(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_00ea7d20(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7e00(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea7ee0(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00ea8010(puVar4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x7dc,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00e9e750(puVar4);
    }
    (**(code **)(*piVar6 + 0x20))((void *)(piVar6), piVar2);
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Audio",0);
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = FUN_00ea4fd0(puVar4);
      uVar5 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), uVar5);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    iVar3 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0);
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_00ea89d0 @ 0x00ea89d0 (SporeApp(V2).c:1694173) [vcall_this]
undefined4 * FUN_00ea89d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x38);
  if ((1 < *(int *)((int)this + 0x40) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 4))((void *)(*(int *)((int)this + 0x18)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea8a30 @ 0x00ea8a30 (SporeApp(V2).c:1694196) [vcall_this]
undefined4 * FUN_00ea8a30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x2c);
  if ((1 < *(int *)((int)this + 0x34) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 4))((void *)(*(int *)((int)this + 0x18)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea8ad0 @ 0x00ea8ad0 (SporeApp(V2).c:1694219) [vcall_this]
void FUN_00ea8ad0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1,0x578f803);
  FUN_00ea8160(param_1);
  return;
}

// FUN_00ea8c30 @ 0x00ea8c30 (SporeApp(V2).c:1694232) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00ea8c30_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00bf6e00();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00ea5420();
  undefined4 stack0xfffffff0;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined *puVar8;
  void *this_00;
  void *pvVar9;
  float *pfVar10;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  float10 fVar14;
  int *piVar15;
  
  FUN_00a16ed0(this,param_1,param_2);
  piVar7 = (int *)FUN_0067dd10();
  puVar8 = (undefined *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
  if (puVar8 == &DAT_01654c02) {
    this_00 = (void *)FUN_00b3d300();
    pvVar9 = (void *)FUN_00b3d2c0();
    if ((this_00 != (void *)0x0) && (pvVar9 != (void *)0x0)) {
      piVar7 = (int *)EA_Audio_GetSystemAT();
      pfVar10 = (float *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7), 0);
      fVar1 = *pfVar10;
      fVar2 = pfVar10[1];
      fVar3 = pfVar10[2];
      pcVar11 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00bf6e00,&LAB_00b1e500,
                             0x1e4daae);
      piVar7 = (int *)FindNearestMixMode((int *)(pcVar11 + 4),(float *)&stack0xfffffff0,&LAB_00ea5420);
      piVar12 = (int *)FUN_00bfc5f0((int)this_00);
      if ((piVar7 != (int *)0x0) && (piVar12 != (int *)0x0)) {
        iVar13 = FUN_00c8f370((int)piVar12);
        fVar4 = (float)iVar13;
        if (iVar13 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        *(float *)((int)this + 0x2c) = fVar4;
        pfVar10 = (float *)(**(code **)(piVar12[0x48] + 0x2c))((void *)(piVar12 + 0x48));
        fVar4 = fVar1 - *pfVar10;
        fVar5 = fVar2 - pfVar10[1];
        fVar6 = fVar3 - pfVar10[2];
        *(float *)((int)this + 0x24) = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
        iVar13 = (**(code **)(*piVar7 + 0x5c))((void *)(piVar7));
        iVar13 = FUN_00c8f370(iVar13);
        fVar4 = (float)iVar13;
        if (iVar13 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        *(float *)((int)this + 0x30) = fVar4;
        pfVar10 = (float *)(**(code **)(piVar7[0xd] + 0x2c))((void *)(piVar7 + 0xd));
        fVar1 = fVar1 - *pfVar10;
        piVar15 = (int *)&DAT_00000001;
        fVar2 = fVar2 - pfVar10[1];
        fVar3 = fVar3 - pfVar10[2];
        *(float *)((int)this + 0x28) = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
        piVar7 = (int *)(**(code **)(*piVar7 + 0x5c))((void *)(piVar7));
        fVar14 = FUN_00d00d60(pvVar9,piVar7,piVar12,piVar15);
        *(float *)((int)this + 0x34) = (float)fVar14;
      }
    }
  }
  return;
}

// FUN_00ea8ec0 @ 0x00ea8ec0 (SporeApp(V2).c:1694304)
undefined1 FUN_00ea8ec0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x71);
}

// FUN_00ea9320 @ 0x00ea9320 (SporeApp(V2).c:1694514) [ci_lift, unknown_ret]
undefined4 FUN_00ea9320_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = param_2;
  *(undefined4 *)((int)this + 0x2c) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined ***)this = &PTR_FUN_01487ff8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01487fe8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01487fe4;
  *(undefined4 *)((int)this + 0x30) = param_4;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined1 *)((int)this + 0x70) = 0;
  *(undefined1 *)((int)this + 0x71) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea93c0 @ 0x00ea93c0 (SporeApp(V2).c:1694549) [ci_lift, vcall_unknown_this]
void FUN_00ea93c0_ghidra(undefined4 *param_1)
{
  if (param_1[0x17] != 0) {
    FUN_00f47380(param_1[0x17]);
  }
  if (param_1[0x12] != 0) {
    FUN_00f47380(param_1[0x12]);
  }
  if (param_1[0xd] != 0) {
    FUN_00f47380(param_1[0xd]);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00ea9420 @ 0x00ea9420 (SporeApp(V2).c:1694572)
undefined4 * FUN_00ea9420(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ea93c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea9440 @ 0x00ea9440 (SporeApp(V2).c:1694584) [ci_lift, unknown_ret]
undefined4 FUN_00ea9440_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  size_t sVar2;
  void *_Dst;
  void *pvVar3;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar2 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar2 >> 2) * -4),param_1,sVar2);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00ea94e0;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00ea94e0: ;
  sVar2 = (int)param_1 - (int)*(void **)this;
  pvVar3 = memcpy(_Dst,*(void **)this,sVar2);
  puVar1 = (undefined4 *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar2 = *(int *)((int)this + 4) - (int)param_1;
  pvVar3 = memcpy(puVar1 + 1,param_1,sVar2);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea97d0 @ 0x00ea97d0 (SporeApp(V2).c:1694758)
void FUN_00ea97d0(void *this, uint param_1)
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
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// FUN_00ea9880 @ 0x00ea9880 (SporeApp(V2).c:1694795) [frame, vcall_this]
void FUN_00ea9880(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar4 = *(int **)((int)this + 0x30);
  iVar5 = *piVar4;
  if (iVar5 == 0) {
    piVar4 = piVar4 + 1;
    iVar5 = *piVar4;
    while (iVar5 == 0) {
      piVar4 = piVar4 + 1;
      iVar5 = *piVar4;
    }
    iVar5 = *piVar4;
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4);
  while (iVar5 != iVar1) {
    if (*(int *)(iVar5 + 8) == 0) {
      fVar6 = param_1 + *(float *)(iVar5 + 0xc);
      *(float *)(iVar5 + 0xc) = fVar6;
      if (fVar6 <= 0.5) {
        iVar5 = *(int *)(iVar5 + 0x10);
        while (iVar5 == 0) {
          piVar3 = piVar4 + 1;
          piVar4 = piVar4 + 1;
          iVar5 = *piVar3;
        }
      }
      else {
        uVar2 = *(undefined4 *)(iVar5 + 4);
        piVar3 = (int *)EA_Audio_GetSystemAT();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x347536b);
          (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,uVar2);
          (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a0,0);
          (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
        }
        uVar2 = *(undefined4 *)(iVar5 + 4);
        piVar3 = (int *)EA_Audio_GetSystemAT();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar2);
        }
        piVar4 = FUN_00b4f930((void *)((int)this + 0x2c),aiStack_8,iVar5,piVar4);
        iVar5 = *piVar4;
        piVar4 = (int *)piVar4[1];
      }
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x10);
      while (iVar5 == 0) {
        piVar3 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        iVar5 = *piVar3;
      }
    }
  }
  return;
}
#undef aiStack_8

// FUN_00ea99a0 @ 0x00ea99a0 (SporeApp(V2).c:1694863) [ci_lift, frame, vcall_this]
void FUN_00ea99a0_ghidra(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  undefined4 uVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00db4780((void *)((int)this + 0x2c),&local_8,&param_1);
  if (*(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4) != local_8) {
    piVar2 = (int *)(local_8 + 8);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      if (param_2 != '\0') {
        FUN_00572020();
        uVar1 = *(undefined4 *)(local_8 + 4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar1);
        }
        FUN_00b4f930((void *)((int)this + 0x2c),&local_8,local_8,local_4);
        return;
      }
      *(undefined4 *)(local_8 + 0xc) = 0;
      FUN_00a37290();
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00ea9a80 @ 0x00ea9a80 (SporeApp(V2).c:1694909) [frame]
void FUN_00ea9a80(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0xc),local_8,&param_1);
  if (*(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4) != local_8[0]) {
    FUN_00ea9260(*(int **)(local_8[0] + 4));
  }
  return;
}
#undef local_8

// FUN_00ea9ac0 @ 0x00ea9ac0 (SporeApp(V2).c:1694923) [ci_lift, frame, regvars, stackref]
undefined1 FUN_00ea9ac0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  undefined1 uVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0xc),local_8,(uint *)&stack0x00000004);
  if (*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4) == local_8[0]) {
    return 0;
  }
  uVar1 = FUN_00ea8ec0(*(int *)(local_8[0] + 4));
  return uVar1;
}
#undef local_8

// FUN_00ea9b00 @ 0x00ea9b00 (SporeApp(V2).c:1694939) [ci_lift, frame, vcall_this]
void FUN_00ea9b00_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int *piVar2;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00db4780((void *)((int)this + 0x2c),local_1c,&param_1);
  if (*(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4) == local_1c[0]) {
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 == (int *)0x0) {
      uStack_c = 0;
    }
    else {
      uStack_c = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    }
    uVar1 = param_1;
    FUN_00435ed0(param_1,uStack_c);
    param_1 = param_1 & 0xffffff00;
    uStack_4 = uStack_14;
    uStack_10 = uVar1;
    uStack_8 = 1;
    FUN_00ad9370((void *)((int)this + 0x2c),local_1c,&uStack_10);
  }
  else {
    *(int *)(local_1c[0] + 8) = *(int *)(local_1c[0] + 8) + 1;
    if (*(int *)(local_1c[0] + 8) == 1) {
      FUN_00a37290();
      return;
    }
  }
  return;
}
#undef local_1c
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ea9bb0 @ 0x00ea9bb0 (SporeApp(V2).c:1695010)
uint * FUN_00ea9bb0(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = FUN_005701b0(*(uint **)this,(int)puVar1,param_1);
  if (((puVar2 == puVar1) || (*param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  return puVar2;
}

// FUN_00ea9c20 @ 0x00ea9c20 (SporeApp(V2).c:1695026)
undefined4 * FUN_00ea9c20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x5c);
  if ((1 < *(int *)((int)this + 100) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x4c));
  FUN_00922130((LPCRITICAL_SECTION)((int)this + 0x10));
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_00eaa7c0 @ 0x00eaa7c0 (SporeApp(V2).c:1695124) [ci_lift, unknown_ret]
undefined4 FUN_00eaa7c0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014880ec;
  param_1[1] = &PTR_LAB_014880dc;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x40000000;
  param_1[5] = 1;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[4] = &DAT_0154df28;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x40000000;
  param_1[0xd] = 1;
  param_1[0xc] = &DAT_0154df28;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cSummaryHandler_Destroy @ 0x00eaa850 (SporeApp(V2).c:1695156)
void cSummaryHandler_Destroy(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    param_1[0x13] = 0;
    FUN_00571db0(piVar1,param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x17]);
  }
  FUN_007611f0(param_1[0xc],param_1[0xd]);
  param_1[0xe] = 0;
  if (1 < (uint)param_1[0xd]) {
    FUN_00f47380(param_1[0xc]);
  }
  FUN_00961d60(param_1[4],param_1[5]);
  param_1[6] = 0;
  if (1 < (uint)param_1[5]) {
    FUN_00f47380(param_1[4]);
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00eaa8f0 @ 0x00eaa8f0 (SporeApp(V2).c:1695183)
undefined4 * FUN_00eaa8f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  cSummaryHandler_Destroy(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eaa910 @ 0x00eaa910 (SporeApp(V2).c:1695195) [frame]
uint * FUN_00eaa910(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar1 = *(uint **)this;
  puVar2 = *(uint **)((int)this + 4);
  puVar4 = FUN_005701b0(puVar1,(int)puVar2,param_1);
  if ((puVar4 == puVar2) || (*param_1 < *puVar4)) {
    uVar3 = *param_1;
    local_8[1] = 0;
    puVar5 = puVar4;
    puVar6 = puVar2;
    if ((puVar4 != puVar2) && (uVar3 < *puVar4)) {
      puVar5 = puVar1;
      puVar6 = puVar4;
    }
    local_8[0] = uVar3;
    puVar4 = FUN_005701b0(puVar5,(int)puVar6,local_8);
    if ((puVar4 == puVar2) || (uVar3 < *puVar4)) {
      puVar4 = (uint *)FUN_00c72d00(this,puVar4,local_8);
    }
  }
  return puVar4 + 1;
}
#undef local_8

// FUN_00eab340 @ 0x00eab340 (SporeApp(V2).c:1695512) [ci_lift, vcall_this]
void FUN_00eab340_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  FUN_00571f80();
  return;
}

// FUN_00eab390 @ 0x00eab390 (SporeApp(V2).c:1695532) [ci_lift]
void FUN_00eab390_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}

// FUN_00eab3b0 @ 0x00eab3b0 (SporeApp(V2).c:1695544) [ci_lift]
void FUN_00eab3b0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if ((*(int *)((int)this + 0x14) != 0) && (param_1 != *(char *)((int)this + 0x18))) {
    FUN_00a37290();
    *(char *)((int)this + 0x18) = param_1;
  }
  return;
}

// FUN_00eab410 @ 0x00eab410 (SporeApp(V2).c:1695556)
undefined4 * FUN_00eab410(void *this, int param_1)
{
  void *this_00;
  undefined4 uVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0148821c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148820c;
  *(int *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  this_00 = (void *)FUN_00b3d500();
  uVar1 = FUN_00eab560(this_00,param_1);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  return this;
}

// FUN_00eab4a0 @ 0x00eab4a0 (SporeApp(V2).c:1695578)
void FUN_00eab4a0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0148821c;
  param_1[1] = &PTR_LAB_0148820c;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}

// FUN_00eab4d0 @ 0x00eab4d0 (SporeApp(V2).c:1695594) [ci_lift]
undefined4 * FUN_00eab4d0_ghidra(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  void *this_00;
  
  *(undefined ***)this = &PTR_FUN_0148821c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148820c;
  iVar1 = FUN_00b3d500();
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + 0xc);
    this_00 = (void *)FUN_00b3d500();
    FUN_00eab690(this_00,iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eab560 @ 0x00eab560 (SporeApp(V2).c:1695618)
undefined4 FUN_00eab560(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  
  iVar3 = param_1 * 0x20;
  piVar2 = *(int **)((int)this + iVar3 + 0x20);
  iVar4 = *piVar2;
  uVar8 = 0;
  param_1 = 0x7fffffff;
  piVar7 = piVar2;
  if (iVar4 == 0) {
    piVar7 = piVar2 + 1;
    iVar4 = piVar2[1];
    while (iVar4 == 0) {
      piVar7 = piVar7 + 1;
      iVar4 = *piVar7;
    }
    iVar4 = *piVar7;
  }
  while (iVar4 != piVar2[*(int *)((int)this + iVar3 + 0x24)]) {
    iVar5 = *(int *)(iVar4 + 4);
    if (iVar5 == param_1) {
      uVar8 = uVar8 + 1;
    }
    else if (iVar5 < param_1) {
      uVar8 = 1;
      param_1 = iVar5;
    }
    iVar4 = *(int *)(iVar4 + 8);
    while (iVar4 == 0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar4 = *piVar1;
    }
  }
  iVar4 = FUN_00a68fb0((void *)((int)this + 0xbc),uVar8);
  piVar2 = *(int **)((int)this + iVar3 + 0x20);
  puVar6 = (undefined4 *)*piVar2;
  piVar7 = piVar2;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = piVar2 + 1;
    iVar5 = piVar2[1];
    while (iVar5 == 0) {
      piVar7 = piVar7 + 1;
      iVar5 = *piVar7;
    }
    puVar6 = (undefined4 *)*piVar7;
  }
  while( true ) {
    if (puVar6 == (undefined4 *)piVar2[*(int *)((int)this + iVar3 + 0x24)]) {
      return 0;
    }
    iVar5 = iVar4;
    if ((puVar6[1] == param_1) && (iVar5 = iVar4 + -1, iVar4 == 0)) break;
    puVar6 = (undefined4 *)puVar6[2];
    while (iVar4 = iVar5, puVar6 == (undefined4 *)0x0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      puVar6 = (undefined4 *)*piVar1;
    }
  }
  puVar6[1] = puVar6[1] + 1;
  return *puVar6;
}

// FUN_00eab650 @ 0x00eab650 (SporeApp(V2).c:1695693) [ci_lift, frame, regvars, stackref]
void FUN_00eab650_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000008;
  void *this_00;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if (param_1 != -1) {
    this_00 = (void *)(param_1 * 0x20 + 0x1c + (int)this);
    sym_1_find_082850(this_00,local_8,(uint *)&stack0x00000008);
    if (*(int *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4) != local_8[0]) {
      *(int *)(local_8[0] + 4) = *(int *)(local_8[0] + 4) + 1;
    }
  }
  return;
}
#undef local_8
