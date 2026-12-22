/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d007f0 @ 0x00d007f0 (SporeApp(V2).c:1445383) [code_label]
float10 FUN_00d007f0(double param_1_, int *param_2)
{
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  
  fVar1 = param_1;
  if ((*(char *)((int)param_1 + 0x8a) != '\0') || (*(char *)((int)param_2 + 0x8a) != '\0')) {
    return (float10)0;
  }
  iVar2 = FUN_00bf01e0((int)param_2);
  param_1 = -((float)(iVar2 + -1) * 0.4);
  iVar2 = FUN_00bf01e0((int)param_2);
  if (1 < iVar2) {
    iVar2 = FUN_00bf7150(param_2);
    param_1 = param_1 - (float)iVar2 * 0.2;
  }
  if (*(char *)((int)fVar1 + 0x89) == '\0') {
    if (*(char *)((int)param_2 + 0x89) == '\0') {
      param_1 = param_1 - 3.0;
      goto LAB_00d0088a;
    }
  }
  else {
LAB_00d0088a: ;
    if (*(char *)((int)param_2 + 0x89) == '\0') return (float10)param_1;
  }
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  iVar2 = FUN_00c75420(iVar2);
  if (iVar2 == 0) {
    param_1 = param_1 * 0.33;
  }
  else if (iVar2 == 2) {
    return (float10)(param_1 * 1.5);
  }
  return (float10)param_1;
}

// FUN_00d00a10 @ 0x00d00a10 (SporeApp(V2).c:1445494)
float10 FUN_00d00a10(void *param_1, float *param_2, int *param_3, int *param_4)
{
  float10 fVar1;
  float fVar2;
  
  fVar1 = FUN_00d05a20(param_1,param_2,param_3,param_4);
  fVar2 = (float)fVar1;
  if ((float)fVar1 <= -10.0) {
    fVar2 = -10.0;
  }
  if (10.0 <= fVar2) {
    fVar2 = 10.0;
  }
  return (float10)fVar2;
}

// FUN_00d00a70 @ 0x00d00a70 (SporeApp(V2).c:1445513)
undefined4 FUN_00d00a70(void *this, float *param_1, int *param_2, int *param_3)
{
  float10 fVar1;
  float fVar2;
  
  fVar1 = FUN_00d05a20(this,param_1,param_2,param_3);
  fVar2 = (float)fVar1;
  if ((float)fVar1 <= -10.0) {
    fVar2 = -10.0;
  }
  if (10.0 <= fVar2) {
    fVar2 = 10.0;
  }
  if ((*(float *)((int)this + 0x14) < fVar2) && (fVar2 < *(float *)((int)this + 0x18))) {
    return 2;
  }
  if ((*(float *)((int)this + 0x18) <= fVar2) && (fVar2 < *(float *)((int)this + 0x1c))) {
    return 3;
  }
  if (*(float *)((int)this + 0x1c) <= fVar2) {
    return 4;
  }
  if ((fVar2 <= *(float *)((int)this + 0x14)) &&
     (*(float *)((int)this + 0x10) <= fVar2 && fVar2 != *(float *)((int)this + 0x10))) {
    return 1;
  }
  return 0;
}

// FUN_00d00b40 @ 0x00d00b40 (SporeApp(V2).c:1445545)
float10 FUN_00d00b40(int param_1, int param_2)
{
  int iVar1;
  float local_4;
  
  local_4 = 0.0;
  if (*(int *)(param_2 + 0x46c) == param_1) {
    iVar1 = FUN_00bf0f40(param_2);
    if (iVar1 == 0) {
      local_4 = -4.0;
    }
    else if (iVar1 == 1) {
      local_4 = -2.0;
    }
    else if (iVar1 == 2) {
      local_4 = -3.0;
    }
  }
  if (*(char *)(param_2 + 0x89) != '\0') {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    iVar1 = FUN_00c75420(iVar1);
    if (1 < iVar1) {
      return (float10)(local_4 * 2.0);
    }
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    iVar1 = FUN_00c75420(iVar1);
    if (0 < iVar1) {
      local_4 = local_4 * 1.5;
    }
  }
  return (float10)local_4;
}

// FUN_00d01bb0 @ 0x00d01bb0 (SporeApp(V2).c:1446334) [ci_lift, frame]
undefined4 * FUN_00d01bb0_ghidra(void *this, undefined4 *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x30);
  void *this_00;
  uint uVar1;
  uint *puVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  this_00 = (void *)FUN_00b3d300();
  pfVar4 = param_2;
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bad;
  if (param_2 == param_3) {
    uVar1 = FUN_00b20790(this_00,(uint)param_2);
    FUN_00b20ee0(&local_30,uVar1);
    pfVar6 = param_3;
    puVar2 = FUN_00d01ab0(this,(uint)pfVar4,(uint)param_3);
    iVar3 = FUN_00d01410(puVar2,(uint)pfVar4,(uint)pfVar6);
    if (iVar3 == 0) {
      FUN_00472fe0(param_1,"%s 0x%08x -> self = none");
    }
    else {
      FUN_00472fe0(param_1,"%s 0x%08x -> self = %.1f");
    }
    if ((1 < (int)local_28 - (int)local_30) && (local_30 != (undefined *)0x0)) {
      FUN_00f47380((int)local_30);
    }
    return param_1;
  }
  FUN_00d009a0((uint *)&param_2,(uint *)&param_3);
  pfVar4 = param_2;
  uVar1 = FUN_00b20790(this_00,(uint)param_2);
  FUN_00b20ee0(local_10,uVar1);
  pfVar6 = param_3;
  uVar1 = FUN_00b20790(this_00,(uint)param_3);
  FUN_00b20ee0(local_20,uVar1);
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &DAT_01667bad;
  pfVar5 = pfVar4;
  pfVar7 = pfVar6;
  puVar2 = FUN_00d01ab0(this,(uint)pfVar4,(uint)pfVar6);
  iVar3 = FUN_00d01410(puVar2,(uint)pfVar5,(uint)pfVar7);
  if (iVar3 == 0) {
    FUN_00454cb0(&local_30,&DAT_01411ba8,&DAT_01411bac);
  }
  else {
    FUN_00d00a10(this,pfVar4,(int *)pfVar6,(int *)&DAT_00000001);
    FUN_00472fe0(&local_30,&DAT_01478dcc);
  }
  FUN_00472fe0(param_1,"%s 0x%08x -> %s 0x%08x = %s");
  if ((1 < (int)local_28 - (int)local_30) && (local_30 != (undefined *)0x0)) {
    FUN_00f47380((int)local_30);
  }
  if ((1 < local_18 - local_20[0]) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00d01db0 @ 0x00d01db0 (SporeApp(V2).c:1446411) [vcall_this]
undefined4 * FUN_00d01db0(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  undefined1 *_Dst;
  float *pfVar1;
  float *pfVar2;
  
  if ((param_2 != (int *)0x0) && (param_3 != (int *)0x0)) {
    pfVar1 = (float *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
    pfVar2 = (float *)(**(code **)(*param_3 + 0x4c))((void *)(param_3));
    FUN_00d01bb0(this,param_1,pfVar1,pfVar2);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00475ab0(param_1,1);
  _Dst = (undefined1 *)*param_1;
  memcpy(_Dst,&_Source_013ec47c,0);
  param_1[1] = _Dst;
  *_Dst = 0;
  return param_1;
}

// FUN_00d01e30 @ 0x00d01e30 (SporeApp(V2).c:1446437) [frame, vcall_this]
void FUN_00d01e30(void *this, void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x40);
  void *pvVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  pvVar1 = (void *)FUN_01021300();
  if (param_2 == (void *)0x0) {
    param_2 = pvVar1;
  }
  uVar6 = *(uint *)((int)param_2 + 0x84);
  uVar8 = *(uint *)((int)param_1 + 0x84);
  uVar5 = uVar8;
  uVar7 = uVar6;
  puVar2 = FUN_00d01ab0(this,uVar8,uVar6);
  iVar3 = FUN_00d01410(puVar2,uVar5,uVar7);
  if (iVar3 != 0) {
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffffd;
  }
  if (param_2 != pvVar1) {
    puVar2 = FUN_00d01ab0(this,uVar6,uVar8);
    iVar3 = FUN_00d01410(puVar2,uVar6,uVar8);
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffffd;
    }
  }
  FUN_00c32830(param_1,(int)param_2);
  FUN_00c32830(param_2,(int)param_1);
  if (param_2 == pvVar1) {
    local_10 = 0;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_38 = param_1;
    local_30 = param_2;
    piVar4 = (int *)GetServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x4445d44,&local_40,0);
    FUN_00421cf0(&local_40);
  }
  FUN_00c31c50((int)param_1);
  FUN_00c31c50((int)param_2);
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_10
#undef local_8

// FUN_00d01f20 @ 0x00d01f20 (SporeApp(V2).c:1446497)
uint FUN_00d01f20(void *this, uint param_1, uint param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00d01ab0(this,param_1,param_2);
  iVar2 = FUN_00d01410(puVar1,param_1,param_2);
  if (iVar2 != 0) {
    return CONCAT31((int3)((uint)iVar2 >> 8),*(undefined1 *)(iVar2 + 4)) & 0xffffff01;
  }
  return 0;
}

// FUN_00d01f50 @ 0x00d01f50 (SporeApp(V2).c:1446513)
uint FUN_00d01f50(void *this, int param_1, int param_2)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = FUN_01021300();
  iVar3 = param_2;
  iVar4 = param_1;
  if (((param_1 == iVar1) && (iVar3 = iVar1, iVar4 = param_2, param_2 == 0)) ||
     (param_1 = iVar4, iVar3 == 0)) {
    iVar3 = iVar1;
  }
  uVar6 = *(uint *)(iVar3 + 0x84);
  uVar5 = *(uint *)(param_1 + 0x84);
  puVar2 = FUN_00d01ab0(this,uVar5,uVar6);
  iVar3 = FUN_00d01410(puVar2,uVar5,uVar6);
  if (iVar3 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)(iVar3 + 4)) & 0xffffff01;
}

// FUN_00d01fb0 @ 0x00d01fb0 (SporeApp(V2).c:1446542)
uint FUN_00d01fb0(void *this, uint param_1, uint param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00d01ab0(this,param_1,param_2);
  iVar2 = FUN_00d01410(puVar1,param_1,param_2);
  if (iVar2 != 0) {
    return CONCAT31((uint3)(*(uint *)(iVar2 + 4) >> 9),(char)(*(uint *)(iVar2 + 4) >> 1)) &
           0xffffff01;
  }
  return 0;
}

// FUN_00d01ff0 @ 0x00d01ff0 (SporeApp(V2).c:1446559)
uint FUN_00d01ff0(void *this, int param_1, int param_2)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = FUN_01021300();
  iVar3 = param_2;
  iVar4 = param_1;
  if (((param_1 == iVar1) && (iVar3 = iVar1, iVar4 = param_2, param_2 == 0)) ||
     (param_1 = iVar4, iVar3 == 0)) {
    iVar3 = iVar1;
  }
  uVar6 = *(uint *)(iVar3 + 0x84);
  uVar5 = *(uint *)(param_1 + 0x84);
  puVar2 = FUN_00d01ab0(this,uVar5,uVar6);
  iVar3 = FUN_00d01410(puVar2,uVar5,uVar6);
  if (iVar3 == 0) {
    return 0;
  }
  return CONCAT31((uint3)(*(uint *)(iVar3 + 4) >> 9),(char)(*(uint *)(iVar3 + 4) >> 1)) & 0xffffff01
  ;
}

// FUN_00d02050 @ 0x00d02050 (SporeApp(V2).c:1446589) [code_label, frame, vcall_this]
float10 FUN_00d02050(void *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d0217c();
  int *piVar1;
  uint *puVar2;
  int iVar3;
  float10 fVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = param_2;
  pvStack_4 = param_1;
  if (*(char *)((int)param_2 + 0x8a) != '\0') {
    pvStack_4 = (void *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
    param_2 = (int *)(**(code **)(*param_3 + 0x4c))((void *)(param_3));
    FUN_00d009a0((uint *)&pvStack_4,(uint *)&param_2);
    pvVar6 = pvStack_4;
    piVar8 = param_2;
    uVar9 = 0x526e501;
    pvVar5 = pvStack_4;
    piVar7 = param_2;
    puVar2 = FUN_00d01ab0(param_1,(uint)pvStack_4,(uint)param_2);
    fVar4 = FUN_00d01470(puVar2,(uint)pvVar5,(uint)piVar7,uVar9);
    if (fVar4 <= (float10)0) {
      uVar9 = 0x526e504;
      puVar2 = FUN_00d01ab0(param_1,(uint)pvVar6,(uint)piVar8);
      fVar4 = FUN_00d01470(puVar2,(uint)pvVar6,(uint)piVar8,uVar9);
      if (fVar4 <= (float10)0) {
        return (float10)3.0;
      }
    }
    if (*(char *)((int)piVar1 + 0x8a) != '\0') return (float10)0;
  }
  piVar8 = param_3;
  if (*(char *)((int)param_3 + 0x8a) != '\0') {
    return (float10)0;
  }
  param_3 = (int *)0x0;
  iVar3 = FUN_00bf0f40((int)piVar1);
  if (iVar3 == 0) {
    iVar3 = FUN_00bf0f40((int)piVar8);
    if (iVar3 == 0) {
      param_3 = (int *)0xc0000000;
      goto LAB_00d021b4;
    }
    if (iVar3 == 1) goto LAB_00d0217c;
    if (iVar3 != 2) goto LAB_00d021b4;
  }
  else {
    if (iVar3 == 1) {
      iVar3 = FUN_00bf0f40((int)piVar8);
      if (iVar3 != 0) {
        if (iVar3 == 1) {
          param_3 = (int *)0x40800000;
        }
        else if (iVar3 == 2) {
          param_3 = (int *)0x40400000;
        }
        goto LAB_00d021b4;
      }
LAB_00d0217c: ;
      param_3 = (int *)0x3f800000;
      goto LAB_00d021b4;
    }
    if (iVar3 != 2) goto LAB_00d021b4;
    iVar3 = FUN_00bf0f40((int)piVar8);
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        param_3 = (int *)0x40000000;
      }
      else if (iVar3 == 2) {
        param_3 = (int *)0x0;
      }
      goto LAB_00d021b4;
    }
  }
  param_3 = (int *)0xbf800000;
LAB_00d021b4: ;
  if (*(char *)((int)piVar8 + 0x89) != '\0') {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00f67d90(iVar3);
    iVar3 = FUN_00c75420(iVar3);
    if (iVar3 == 0) {
      param_3 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_3)) + 2.0));
    }
    else if (iVar3 == 2) {
      param_3 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_3)) - 1.0));
      iVar3 = FUN_00bf0f40((int)piVar8);
      if (iVar3 == 1) {
        return (float10)(ghidra_p2f((void *)(param_3)) - 1.0);
      }
    }
  }
  return (float10)ghidra_p2f((void *)(param_3));
}
#undef pvStack_4

// FUN_00d026d0 @ 0x00d026d0 (SporeApp(V2).c:1446931) [frame, global_type_by_use]
#undef DAT_0169d410
#define DAT_0169d410 (*(undefined * *)GIMG(0x169d410))
undefined4 * FUN_00d026d0(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = DAT_0169d414;
  if (DAT_0169d410 == DAT_0169d414) {
    FUN_00d01790(&DAT_0169d410,0x40);
    local_4 = 0x526e4e5;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4e5;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4ee;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4ee;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4f2;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4f2;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4f5;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4f5;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4f8;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4f8;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4fb;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4fb;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e4fe;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e4fe;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e501;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e501;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e504;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e504;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e50a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e50a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e50e;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e50e;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e512;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e512;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5adb0aa;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5adb0aa;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5776d99;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5776d99;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5da8036;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5da8036;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf00;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf00;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf01;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf01;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf02;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf02;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf03;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf03;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf04;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf04;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf05;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf05;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf06;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf06;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf07;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf07;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf08;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf08;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf09;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf09;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf0a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf0a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x530cf0b;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x530cf0b;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x54eab4b3;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x54eab4b3;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e519;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e519;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e51c;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e51c;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e51d;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e51d;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e51e;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e51e;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e51f;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e51f;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e521;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e521;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e524;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e524;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5f8a1ad;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5f8a1ad;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e527;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e527;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e52a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e52a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x667af08;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x667af08;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e52d;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e52d;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e531;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e531;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e535;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e535;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e537;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e537;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e53c;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e53c;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e542;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e542;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e545;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e545;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e56a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e56a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5cf;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5cf;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5d4;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5d4;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5d8;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5d8;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5dc;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5dc;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5f3;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5f3;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x55165f5;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x55165f5;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5590199;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5590199;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x55901b3;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x55901b3;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5661a77;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5661a77;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5661a7c;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5661a7c;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x577909a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x577909a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x577909b;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x577909b;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x57b9100;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x57b9100;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x57b4514;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x57b4514;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x57e4fe3;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x57e4fe3;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x580e23b;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x580e23b;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x591f833;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x591f833;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x594afff;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x594afff;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x594b017;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x594b017;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5b6fcc9;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5b6fcc9;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5b6fcd4;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5b6fcd4;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5b942d0;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5b942d0;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5b6cf09;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5b6cf09;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5f62736;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5f62736;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5b6ce81;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5b6ce81;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x526e5f4;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x526e5f4;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5ff85b3;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5ff85b3;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x5ff85b2;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x5ff85b2;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x601df2a;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x601df2a;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x68b2938;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x68b2938;
        DAT_0169d414 = puVar1;
        puVar1 = DAT_0169d414;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
    DAT_0169d414 = puVar1;
    local_4 = 0x68b2971;
    if (DAT_0169d414 < DAT_0169d418) {
      puVar1 = DAT_0169d414 + 1;
      if (DAT_0169d414 != (undefined4 *)0x0) {
        *DAT_0169d414 = 0x68b2971;
        DAT_0169d414 = puVar1;
        return &DAT_0169d410;
      }
    }
    else {
      FUN_00b96600(&DAT_0169d410,DAT_0169d414,&local_4);
      puVar1 = DAT_0169d414;
    }
  }
  DAT_0169d414 = puVar1;
  return &DAT_0169d410;
}
#undef local_4
#undef DAT_0169d410
#define DAT_0169d410 (*(undefined4 *)GIMG(0x169d410))

// FUN_00d038e0 @ 0x00d038e0 (SporeApp(V2).c:1448074)
void FUN_00d038e0(void *this, void *param_1, void *param_2)
{
  void *pvVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  void *this_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  pvVar1 = (void *)FUN_01021300();
  if (param_2 == (void *)0x0) {
    param_2 = pvVar1;
  }
  uVar2 = FUN_00d01f50(this,(int)param_1,(int)param_2);
  if ((char)uVar2 != '\0') {
    uVar2 = *(uint *)((int)param_1 + 0x84);
    uVar6 = *(uint *)((int)param_2 + 0x84);
    uVar5 = uVar2;
    uVar7 = uVar6;
    puVar3 = FUN_00d01ab0(this,uVar2,uVar6);
    iVar4 = FUN_00d01410(puVar3,uVar5,uVar7);
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
    }
    if (param_2 != pvVar1) {
      puVar3 = FUN_00d01ab0(this,uVar6,uVar2);
      iVar4 = FUN_00d01410(puVar3,uVar6,uVar2);
      if (iVar4 != 0) {
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
      }
    }
    FUN_00c327a0(param_1,(int)param_2);
    FUN_00c327a0(param_2,(int)param_1);
    if (param_2 == pvVar1) {
      pvVar1 = param_1;
      iVar4 = FUN_00b3d300();
      this_00 = (void *)FUN_00f67d90(iVar4);
      FUN_00c78450(this_00,(uint)pvVar1);
    }
  }
  FUN_00c31c50((int)param_1);
  FUN_00c31c50((int)param_2);
  return;
}

// FUN_00d03b80 @ 0x00d03b80 (SporeApp(V2).c:1448234) [ci_lift, frame, regvars, vcall_this]
int * FUN_00d03b80_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EDI;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  sym_1_find_5c3d00(&DAT_01581f30,(int *)&local_4,&param_1);
  if (local_4 == &PTR_LOOP_01581f34) {
    local_8 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar1 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x568de14,&local_8);
    piVar3 = FUN_00dd85c0(&DAT_01581f30,(uint *)&local_8);
    piVar1 = (int *)*piVar3;
    piVar2 = unaff_EDI;
    if (unaff_EDI != piVar1) {
      if (unaff_EDI != (int *)0x0) {
        (**(code **)*unaff_EDI)((void *)(unaff_EDI));
      }
      *piVar3 = (int)unaff_EDI;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    return piVar2;
  }
  return (int *)local_4[5];
}
#undef local_8
#undef local_4

// FUN_00d03c40 @ 0x00d03c40 (SporeApp(V2).c:1448276) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d03c40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xfffffffc;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 uVar8;
#define puStack_40 GHIDRA_FVAR(uint *, 0x40)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_24 GHIDRA_FVAR(uint *, 0x24)
#define puStack_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  puStack_40 = (uint *)&stack0xfffffffc;
  local_28 = param_1;
  FUN_00d00db0((int)param_1);
  piVar3 = (int *)PropertyManager();
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar8 = 0x568de14;
  (**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0x568de14,&local_1c);
  piVar3 = FUN_00d026d0();
  puVar7 = puStack_24;
  if (puStack_24 != puStack_20) {
    do {
      uVar1 = *puVar7;
      piStack_34 = FUN_00d03b80(uVar1);
      puVar6 = (undefined4 *)*piVar3;
      if (puVar6 != (undefined4 *)piVar3[1]) {
        do {
          piVar2 = (int *)*puVar6;
          uStack_38 = 0;
          puStack_40 = (uint *)0x0;
          uVar4 = FUN_006a08b0(piStack_34,piVar2,(int)&uStack_38,&puStack_40,uVar8);
          if ((char)uVar4 != '\0') {
            uStack_2c = uVar1;
            local_28 = piVar2;
            puVar5 = FUN_00d039a0((void *)(iStack_30 + 0xe4),&uStack_2c);
            *puVar5 = *puStack_40;
            puVar5[1] = puStack_40[1];
            puVar5[2] = puStack_40[2];
            puVar5[3] = puStack_40[3];
            puVar5[4] = puStack_40[4];
            puVar5[5] = puStack_40[5];
          }
          puVar6 = puVar6 + 1;
        } while (puVar6 != (undefined4 *)piVar3[1]);
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != puStack_20);
  }
  if ((puStack_24 != (uint *)0x0) && (puStack_24[-1] != 0)) {
    FUN_00f47380((int)puStack_24);
  }
  return;
}
#undef puStack_40
#undef uStack_38
#undef piStack_34
#undef iStack_30
#undef uStack_2c
#undef local_28
#undef puStack_24
#undef puStack_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00d03d70 @ 0x00d03d70 (SporeApp(V2).c:1448346) [ci_lift, frame, unknown_ret]
undefined4 FUN_00d03d70_ghidra(void *this, double param_1_, double param_2_, uint param_3)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  undefined *puVar1;
  void *this_00;
  int iVar2;
  float *pfVar3;
  uint *puVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_00d009a0((uint *)&param_1,(uint *)&param_2);
  uVar5 = 0x4e5855b9;
  puVar1 = (undefined *)FUN_00b5b800();
  fVar6 = param_1;
  if (puVar1 == &DAT_01654c05) {
    fVar7 = param_1;
    this_00 = (void *)FUN_00b3d2a0();
    iVar2 = FUN_00ba9370(this_00,(uint)fVar7);
    if (iVar2 != 0) {
      uVar5 = FUN_00c30e80(iVar2);
    }
  }
  uVar8 = param_3;
  local_4 = param_3;
  local_8 = uVar5;
  pfVar3 = (float *)FUN_00d039a0((void *)((int)this + 0xe4),&local_8);
  fVar7 = param_2;
  puVar4 = FUN_00d01ab0(this,(uint)fVar6,(uint)param_2);
  FUN_00d015d0(puVar4,fVar6,fVar7,uVar8,pfVar3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00d04320 @ 0x00d04320 (SporeApp(V2).c:1448708) [ci_lift, code_label, frame, regvars, vcall_this]
float10 FUN_00d04320_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00acdff0();
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  float *pfVar11;
  undefined2 extraout_var;
  int **ppiVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  float fVar16;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  piVar13 = param_1;
  if ((*(char *)((int)param_1 + 0x8a) != '\0') || (*(char *)((int)param_2 + 0x8a) != '\0')) {
    return (float10)0;
  }
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar14 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
  if (iVar14 != 0) {
    FUN_00bef6c0((int)piVar13);
    local_28 = 0;
    local_1c = 0;
    local_10 = 0;
    local_18 = 0;
    local_14 = 0;
    local_20 = 0;
    if (0 < iVar14) {
      do {
        piVar1 = *(int **)(*(int *)(pcVar5 + 4) + local_20 * 4);
        iVar6 = FUN_00bd8210(piVar1);
        iVar7 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        iVar8 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
        if (iVar7 == iVar8) {
          iVar7 = 0;
          do {
            piVar13 = *(int **)(*(int *)(pcVar5 + 4) + iVar7 * 4);
            iVar8 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
            iVar9 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
            if (iVar9 == iVar8) {
              iVar8 = FUN_00bd8210(piVar13);
              if (iVar8 == iVar6) {
                local_28 = local_28 + 1;
              }
              local_1c = local_1c + 1;
            }
            iVar8 = FUN_00bd9bf0((int)piVar13);
            if ((*(char *)(iVar8 + 0x8a) != '\0') && (iVar8 = FUN_00bd8210(piVar13), iVar8 == iVar6)
               ) {
              local_10 = local_10 + 1;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar14);
          pvVar4 = (void *)FUN_00b3d300();
          pcVar10 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,
                                 0x403df5c);
          piVar2 = *(int **)(pcVar10 + 8);
          piVar13 = param_1;
          for (piVar15 = *(int **)(pcVar10 + 4); param_1 = piVar13, piVar15 != piVar2;
              piVar15 = piVar15 + 1) {
            piVar13 = (int *)*piVar15;
            pfVar11 = (float *)(**(code **)(piVar13[0xd] + 0x2c))((void *)(piVar13 + 0xd));
            pvVar4 = (void *)FUN_00b3d350();
            uVar3 = FUN_00b88590(pvVar4,pfVar11);
            iVar6 = FUN_00bd8210(piVar1);
            if (CONCAT22(extraout_var,uVar3) == iVar6) {
              iVar6 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
              iVar7 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
              if (iVar6 == iVar7) {
                local_18 = local_18 + 1;
              }
              local_14 = local_14 + 1;
            }
            piVar13 = param_1;
          }
        }
        piVar1 = param_2;
        local_20 = local_20 + 1;
      } while (local_20 < iVar14);
      if ((0 < local_1c) && ((iVar14 = FUN_00bf01e0((int)param_2), 1 < iVar14 || (1 < local_28)))) {
        fVar16 = 0.0;
        if (0 < local_28) {
          fVar16 = -0.5;
        }
        param_2 = (int *)((local_1c + 1) / 2);
        param_1 = (int *)0x3;
        ppiVar12 = &param_2;
        if (2 < (int)param_2) {
          ppiVar12 = &param_1;
        }
        param_2 = (int *)ghidra_f2p((fVar16 - (float)(((int)*ppiVar12 * local_28) / local_1c)));
        if (1 < local_18) {
          if (local_14 / 2 < local_18) {
            param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) - 1.0));
          }
          else {
            param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) - 0.5));
          }
        }
        if ((ghidra_p2f((void *)(param_2)) < 0.0) && (local_10 == 0)) {
          param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) - 1.0));
        }
        iVar14 = FUN_00bf0f40((int)piVar13);
        if (iVar14 != 0) {
          if (iVar14 == 1) {
            param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) * 0.5));
          }
          else if (iVar14 == 2) {
            param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) * (float)0x3f333333));
          }
        }
        if (*(char *)((int)piVar1 + 0x89) != '\0') {
          iVar14 = FUN_00b3d300();
          iVar14 = FUN_00f67d90(iVar14);
          iVar14 = FUN_00c75420(iVar14);
          if (iVar14 == 0) {
            param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) * 0.66));
          }
          else if (iVar14 == 2) {
            return (float10)(ghidra_p2f((void *)(param_2)) * 1.33);
          }
        }
        return (float10)ghidra_p2f((void *)(param_2));
      }
    }
  }
  return (float10)0;
}
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00d05140 @ 0x00d05140 (SporeApp(V2).c:1449386)
void FUN_00d05140(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00d04cd0(puVar1,puVar2,puVar4);
    FUN_00d041d0((int)puVar1,(int)puVar2,(int)puVar4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 5) * 8;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 8;
  }
  return;
}

// FUN_00d05830 @ 0x00d05830 (SporeApp(V2).c:1449729)
void FUN_00d05830(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  FUN_00d009a0(&param_1,&param_2);
  uVar2 = param_2;
  uVar1 = param_1;
  puVar3 = FUN_00d01ab0(this,param_1,param_2);
  puVar4 = (uint *)FUN_00d01410(puVar3,uVar1,uVar2);
  if (puVar4 == (uint *)0x0) {
    puVar4 = FUN_00d05730(this,puVar3,uVar1,uVar2);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)puVar4[5]);
  puVar3 = puVar4 + 3;
  puVar4[4] = (uint)puVar3;
  *puVar3 = (uint)puVar3;
  puVar4[5] = 0;
  *(undefined1 *)(puVar4 + 6) = 0;
  puVar4[7] = 0;
  return;
}

// FUN_00d05a20 @ 0x00d05a20 (SporeApp(V2).c:1449757) [frame]
float10 FUN_00d05a20(void *param_1, float *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  float *pfVar2;
  int *piVar3;
  char cVar4;
  uint *puVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined *puVar11;
  float *pfVar12;
  undefined **ppuVar13;
  uint *puVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00d009a0((uint *)&param_2,(uint *)&param_3);
  piVar3 = param_3;
  pfVar2 = param_2;
  local_1c = 0.0;
  if (param_2 == (float *)param_3) {
    return (float10)10.0;
  }
  puVar5 = FUN_00d01ab0(param_1,(uint)param_2,(uint)param_3);
  param_2 = (float *)FUN_00d01410(puVar5,(uint)pfVar2,(uint)piVar3);
  pfVar12 = pfVar2;
  pvVar6 = (void *)FUN_00b3d300();
  piVar7 = FUN_00b25f40(pvVar6,(int)pfVar12);
  piVar8 = piVar3;
  local_4 = piVar7;
  pvVar6 = (void *)FUN_00b3d300();
  piVar8 = FUN_00b25f40(pvVar6,(int)piVar8);
  if ((piVar7 != (int *)0x0) && (piVar8 != (int *)0x0)) {
    if (*(char *)((int)piVar7 + 0x89) != '\0') {
      fVar15 = FUN_00d00a10(param_1,(float *)piVar3,(int *)pfVar2,param_4);
      return fVar15;
    }
    if ((((char)param_4 != '\0') && (param_2 != (float *)0x0)) &&
       (param_3 = (int *)ghidra_f2p(*param_2), ghidra_p2f((void *)(param_3)) != 3.4028235e+38)) goto LAB_00d05c01;
    fVar15 = FUN_00d02050(param_1,piVar7,piVar8);
    fVar16 = FUN_00d007f0(ghidra_p2f((void *)(piVar7)),piVar8);
    fVar17 = FUN_00d04320(piVar7,piVar8);
    fVar18 = FUN_00d00b40((int)piVar7,(int)piVar8);
    fVar19 = FUN_00d00ee0(param_1,piVar7,piVar8);
    local_1c = (float)(fVar19 + (float10)(float)(fVar18 + (float10)(float)(fVar17 + (float10)(float)
                                                  (fVar16 + (float10)(float)fVar15))));
  }
  pfVar12 = pfVar2;
  pvVar6 = (void *)FUN_00b3d300();
  piVar9 = FUN_00b23a40(pvVar6,(int)pfVar12);
  piVar7 = piVar3;
  pvVar6 = (void *)FUN_00b3d300();
  local_c = FUN_00b23a40(pvVar6,(int)piVar7);
  if ((piVar9 != (int *)0x0) && (local_c != (int *)0x0)) {
    if (((char)param_4 != '\0') &&
       ((param_2 != (float *)0x0 && (param_3 = (int *)ghidra_f2p(*param_2), ghidra_p2f((void *)(param_3)) != 3.4028235e+38))))
    goto LAB_00d05c01;
    iVar10 = FUN_00b3d300();
    piVar7 = (int *)FUN_00bfc5f0(iVar10);
    if (piVar7 == local_c) {
      fVar15 = FUN_00c8ead0((int)piVar9);
      local_1c = (float)(fVar15 + (float10)local_1c);
    }
  }
  puVar11 = (undefined *)FUN_00b5b800();
  if (puVar11 == &DAT_01654c05) {
    if ((((char)param_4 != '\0') && (param_2 != (float *)0x0)) &&
       (param_3 = (int *)ghidra_f2p(*param_2), ghidra_p2f((void *)(param_3)) != 3.4028235e+38)) {
LAB_00d05c01: ;
      return (float10)ghidra_p2f((void *)(param_3));
    }
    iVar10 = FUN_00b3d2a0();
    pfVar12 = (float *)FUN_00885c90(iVar10);
    if ((pfVar2 == pfVar12) || ((float *)piVar3 == pfVar12)) {
      ppuVar13 = FUN_010407c0();
      local_1c = ghidra_p2f((void *)(ppuVar13[0x18])) + local_1c;
    }
  }
  param_4 = (int *)0x4e5855b9;
  puVar11 = (undefined *)FUN_00b5b800();
  if (puVar11 == &DAT_01654c05) {
    pfVar12 = pfVar2;
    pvVar6 = (void *)FUN_00b3d2a0();
    iVar10 = FUN_00ba9370(pvVar6,(uint)pfVar12);
    if (iVar10 != 0) {
      param_4 = (int *)FUN_00c30e80(iVar10);
    }
  }
  param_3 = FUN_00d026d0();
  puVar14 = (uint *)*param_3;
  if (puVar14 != (uint *)param_3[1]) {
    local_c = param_4;
    do {
      uVar1 = *puVar14;
      local_8 = uVar1;
      pfVar12 = (float *)FUN_00d039a0((void *)((int)param_1 + 0xe4),(uint *)&local_c);
      fVar15 = FUN_00d015d0(puVar5,ghidra_p2f((void *)(pfVar2)),ghidra_p2f((void *)(piVar3)),uVar1,pfVar12);
      puVar14 = puVar14 + 1;
      local_1c = (float)(fVar15 + (float10)local_1c);
    } while (puVar14 != (uint *)param_3[1]);
  }
  if (((local_4 != (int *)0x0) && (piVar8 != (int *)0x0)) &&
     ((0 < local_4[0x12e] && (*(char *)((int)piVar8 + 0x89) != '\0')))) {
    local_1c = *(float *)((int)param_1 + 0x18);
  }
  puVar11 = (undefined *)FUN_00b5b800();
  if ((puVar11 == &DAT_01654c05) &&
     ((pfVar12 = (float *)FUN_01021090(), pfVar2 == pfVar12 ||
      (piVar8 = (int *)FUN_01021090(), piVar3 == piVar8)))) {
    iVar10 = FUN_00b3d2a0();
    pfVar12 = (float *)FUN_00885c90(iVar10);
    if (pfVar2 != pfVar12) {
      iVar10 = FUN_00b3d2a0();
      piVar8 = (int *)FUN_00885c90(iVar10);
      if (piVar3 != piVar8) {
        iVar10 = FUN_00b3d300();
        iVar10 = FUN_00f67d90(iVar10);
        cVar4 = FUN_00c75650(iVar10);
        if ((cVar4 != '\0') && (local_1c < 0.0)) {
          local_1c = 0.0;
        }
      }
    }
  }
  if (param_2 == (float *)0x0) {
    param_2 = (float *)FUN_00d05730(param_1,puVar5,(uint)pfVar2,(uint)piVar3);
  }
  *param_2 = local_1c;
  return (float10)local_1c;
}
#undef local_1c
#undef local_c
#undef local_8
#undef local_4

// FUN_00d05d90 @ 0x00d05d90 (SporeApp(V2).c:1449901) [frame, vcall_this]
float10 FUN_00d05d90(void *param_1, void *param_2, float *param_3, float *param_4, uint param_5, double param_6_)
{
  GHIDRA_FRAME(0x10);
  float param_6 = (float)param_6_;
  uint *this;
  uint uVar1;
  uint *puVar2;
  undefined *puVar3;
  void *pvVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  void *pvVar9;
  uint uVar10;
  undefined **ppuVar11;
  int *piVar12;
  float fVar13;
  float10 fVar14;
  float10 fVar15;
#define puStack_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_6 == 0.0) {
    return (float10)0;
  }
  local_c = param_1;
  puVar2 = (uint *)FUN_00d01410(param_2,(uint)param_3,(uint)param_4);
  if (puVar2 == (uint *)0x0) {
    puVar2 = FUN_00d05730(param_1,param_2,(uint)param_3,(uint)param_4);
  }
  fVar13 = 9.0737414e+08;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    pfVar6 = param_3;
    pvVar4 = (void *)FUN_00b3d2a0();
    iVar5 = FUN_00ba9370(pvVar4,(uint)pfVar6);
    if (iVar5 != 0) {
      fVar13 = (float)FUN_00c30e80(iVar5);
    }
  }
  uVar1 = param_5;
  local_4 = param_5;
  local_8 = fVar13;
  pfVar6 = (float *)FUN_00d039a0((void *)((int)param_1 + 0xe4),(uint *)&local_8);
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c02) {
    *puVar2 = 0x7f7fffff;
    piVar7 = (int *)FUN_00cd3440();
    (**(code **)(*piVar7 + 0x28))((void *)(piVar7), param_3);
  }
  fVar14 = FUN_00d015d0(param_2,ghidra_p2f((void *)(param_3)),ghidra_p2f((void *)(param_4)),uVar1,pfVar6);
  local_8 = (float)fVar14;
  this = puVar2 + 2;
  param_5 = uVar1;
  sym_1_find_5c3d00(this,(int *)&puStack_10,&param_5);
  if (puStack_10 == puVar2 + 3) {
    param_5 = uVar1;
    pfVar8 = (float *)FUN_00c8c550(this,&param_5);
    *pfVar8 = param_6;
  }
  else {
    param_6 = (float)puStack_10[5] + param_6;
    puStack_10[5] = (uint)param_6;
    if (ABS(param_6) < 0.01) {
      FUN_008dae70(this,&param_6,(int *)puStack_10);
    }
  }
  pvVar4 = local_c;
  fVar14 = FUN_00d015d0(param_2,ghidra_p2f((void *)(param_3)),ghidra_p2f((void *)(param_4)),uVar1,pfVar6);
  puVar3 = (undefined *)FUN_00b5b800();
  if (((puVar3 == &DAT_01654c05) && (param_3 != param_4)) &&
     (pfVar6 = (float *)FUN_01021090(), param_4 == pfVar6)) {
    pfVar6 = param_3;
    pvVar9 = (void *)FUN_00b3d300();
    uVar10 = FUN_00b20790(pvVar9,(uint)pfVar6);
    if (uVar10 == 5) {
      fVar13 = (float)fVar14;
      ppuVar11 = FUN_010407c0();
      fVar15 = FUN_01040820((int)ppuVar11,fVar13);
      if ((float10)1 <= fVar15) {
        piVar7 = (int *)SP_MessageServer();
        (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x5fa2448,0,0);
      }
    }
  }
  if ((int)uVar1 < 0x526e4ff) {
    if (uVar1 != 0x526e4fe) {
      switch(uVar1) {
      case 0x526e4e5: ;
      case 0x526e4f2: ;
      case 0x526e4f5: ;
      case 0x526e4f8: ;
        break;
      default: ;
        goto switchD_00d05f88_caseD_526e4e6;
      }
    }
  }
  else if ((int)uVar1 < 0x526e513) {
    if (((uVar1 != 0x526e512) && (uVar1 != 0x526e50a)) && (uVar1 != 0x526e50e))
    goto switchD_00d05f88_caseD_526e4e6;
  }
  else if (uVar1 != 0x5adb0aa) goto switchD_00d05f88_caseD_526e4e6;
  pfVar6 = param_3;
  pvVar9 = (void *)FUN_00b3d300();
  piVar7 = FUN_00b25f40(pvVar9,(int)pfVar6);
  pfVar6 = param_4;
  pvVar9 = (void *)FUN_00b3d300();
  piVar12 = FUN_00b25f40(pvVar9,(int)pfVar6);
  if ((piVar7 != (int *)0x0) && (piVar12 != (int *)0x0)) {
    FUN_00d05a20(pvVar4,param_3,(int *)param_4,(int *)0x0);
  }
switchD_00d05f88_caseD_526e4e6: ;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c02) {
    FUN_00d05a20(pvVar4,param_3,(int *)param_4,(int *)0x0);
  }
  return (float10)(float)fVar14 - (float10)local_8;
}
#undef puStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d06030 @ 0x00d06030 (SporeApp(V2).c:1450026) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00d06030_ghidra(void *this, void *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00d060b4();
  extern uint LAB_00d06213();
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  undefined *puVar6;
  float *pfVar7;
  uint uVar8;
  void *this_00;
  int iVar9;
  uint *puVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = FUN_00d026d0();
  pfVar4 = param_2;
  pfVar11 = (float *)*piVar5;
  if (pfVar11 != (float *)piVar5[1]) {
    do {
      pfVar13 = param_3;
      fVar2 = *pfVar11;
      puVar6 = (undefined *)FUN_00b5b800();
      pfVar12 = pfVar4;
      if (puVar6 == &DAT_01654c02) {
        FUN_00b3d300();
        pfVar7 = (float *)FUN_00b1f9d0();
        if (pfVar4 == pfVar7) goto LAB_00d060b4;
      }
      else if ((((puVar6 == &DAT_01654c05) && (pfVar7 = (float *)FUN_01021090(), pfVar4 == pfVar7))
               && (uVar8 = FUN_00ba6650((uint)pfVar4), (char)uVar8 != '\0')) &&
              (uVar8 = FUN_00ba6650((uint)pfVar13), (char)uVar8 != '\0')) {
LAB_00d060b4: ;
        pfVar12 = pfVar13;
        pfVar13 = pfVar4;
      }
      local_10 = pfVar12;
      local_c = pfVar13;
      FUN_00d00f80(param_1,(int *)&param_2,(uint *)&local_10);
      if ((param_2 != (float *)((int)param_1 + 4)) && (param_2 != (float *)0xffffffe8)) {
        pfVar13 = param_2 + 9;
        pfVar7 = (float *)ghidra_f2p(param_2[0xb]);
        pfVar12 = pfVar13;
        while (pfVar3 = pfVar7, pfVar3 != (float *)0x0) {
          if ((uint)pfVar3[4] < (uint)fVar2) {
            pfVar7 = (float *)ghidra_f2p(*pfVar3);
          }
          else {
            pfVar7 = (float *)ghidra_f2p(pfVar3[1]);
            pfVar12 = pfVar3;
          }
        }
        if ((pfVar12 == pfVar13) || ((uint)fVar2 < (uint)pfVar12[4])) {
          pfVar12 = pfVar13;
        }
        if ((pfVar12 != param_2 + 9) && (fVar1 = pfVar12[5], fVar1 != 0.0)) {
          uVar8 = 0x4e5855b9;
          puVar6 = (undefined *)FUN_00b5b800();
          if (puVar6 == &DAT_01654c05) {
            pfVar13 = pfVar4;
            this_00 = (void *)FUN_00b3d2a0();
            iVar9 = FUN_00ba9370(this_00,(uint)pfVar13);
            if (iVar9 != 0) {
              uVar8 = FUN_00c30e80(iVar9);
            }
          }
          local_8 = uVar8;
          local_4 = fVar2;
          puVar10 = FUN_00d039a0((void *)((int)this + 0xe4),&local_8);
          fVar14 = (float)puVar10[4];
          if (fVar14 != 0.0) {
            if (fVar1 <= 0.0) {
              if (0.0 <= fVar1) goto LAB_00d06213;
              if (fVar14 <= fVar1) {
                fVar14 = -fVar1;
              }
              else {
                fVar14 = -fVar14;
              }
            }
            else if (fVar1 <= -fVar14) {
              fVar14 = -fVar1;
            }
            FUN_00d05d90(this,param_1,pfVar4,param_3,(uint)fVar2,fVar14);
          }
        }
      }
LAB_00d06213: ;
      pfVar11 = pfVar11 + 1;
    } while (pfVar11 != (float *)piVar5[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d06270 @ 0x00d06270 (SporeApp(V2).c:1450142) [vcall_this]
void FUN_00d06270(void *this, float *param_1, float *param_2, uint param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  uint *puVar8;
  int iVar9;
  float10 fVar10;
  float fVar11;
  float *pfVar12;
  uint uVar13;
  undefined4 uVar14;
  
  pfVar12 = param_1;
  if (0.0 < param_4) {
    piVar2 = (int *)FUN_00b3d300();
    piVar2 = FUN_00b25fb0(piVar2);
    if ((piVar2 != (int *)0x0) &&
       (pfVar3 = (float *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2)), pfVar3 == param_2)) {
      pvVar4 = (void *)FUN_00b3d300();
      piVar2 = (int *)FUN_00b25ca0(pvVar4);
      iVar9 = piVar2[1] - *piVar2 >> 2;
      param_1 = (float *)0x0;
      if (0 < iVar9) {
        do {
          piVar1 = *(int **)(*piVar2 + (int)param_1 * 4);
          pfVar3 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          if ((pfVar3 != pfVar12) &&
             (pfVar3 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1)), pfVar3 != param_2)) {
            uVar14 = 1;
            pfVar3 = pfVar12;
            uVar5 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            iVar6 = FUN_00d00a70(this,uVar5,pfVar3,uVar14);
            if (iVar6 < 1) {
              uVar5 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
              iVar6 = FUN_00d00a70(this,uVar5,param_2,1);
              if (1 < iVar6) {
                uVar13 = 0x5da8036;
                pfVar3 = param_2;
                fVar11 = param_4;
                pfVar7 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
                FUN_00d06240(this,pfVar7,pfVar3,uVar13,fVar11);
              }
            }
          }
          param_1 = (float *)((int)param_1 + 1);
        } while ((int)param_1 < iVar9);
      }
      uVar13 = 0x5da8036;
      pfVar3 = pfVar12;
      pfVar7 = param_2;
      puVar8 = FUN_00d01ab0(this,(uint)pfVar12,(uint)param_2);
      fVar10 = FUN_00d01470(puVar8,(uint)pfVar3,(uint)pfVar7,uVar13);
      if ((float10)0 < fVar10) {
        fVar11 = param_4;
        if ((float)fVar10 < param_4) {
          fVar11 = (float)fVar10;
        }
        fVar11 = -fVar11;
        uVar13 = 0x5da8036;
        pfVar3 = pfVar12;
        pfVar7 = param_2;
        puVar8 = FUN_00d01ab0(this,(uint)pfVar12,(uint)param_2);
        FUN_00d05d90(this,puVar8,pfVar3,pfVar7,uVar13,fVar11);
      }
    }
  }
  puVar8 = FUN_00d01ab0(this,(uint)pfVar12,(uint)param_2);
  FUN_00d05d90(this,puVar8,pfVar12,param_2,param_3,param_4);
  return;
}

// FUN_00d065a0 @ 0x00d065a0 (SporeApp(V2).c:1450309) [code_label]
void FUN_00d065a0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_00d066da();
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float fVar12;
  
  piVar1 = (int *)FUN_01021300();
  if (param_2 == (int *)0x0) {
    param_2 = piVar1;
  }
  uVar2 = FUN_00d01f50(this,(int)param_1,(int)param_2);
  if ((char)uVar2 != '\0') {
    return;
  }
  pfVar8 = (float *)param_1[0x21];
  pfVar10 = (float *)param_2[0x21];
  pfVar7 = pfVar8;
  pfVar9 = pfVar10;
  puVar3 = FUN_00d01ab0(this,(uint)pfVar8,(uint)pfVar10);
  iVar4 = FUN_00d01410(puVar3,(uint)pfVar7,(uint)pfVar9);
  if (iVar4 != 0) {
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
  }
  pfVar7 = pfVar8;
  pfVar9 = pfVar10;
  puVar3 = FUN_00d01ab0(this,(uint)pfVar8,(uint)pfVar10);
  iVar4 = FUN_00d01410(puVar3,(uint)pfVar7,(uint)pfVar9);
  if (iVar4 != 0) {
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffd;
  }
  if (param_2 != piVar1) {
    pfVar7 = pfVar10;
    pfVar9 = pfVar8;
    puVar3 = FUN_00d01ab0(this,(uint)pfVar10,(uint)pfVar8);
    iVar4 = FUN_00d01410(puVar3,(uint)pfVar7,(uint)pfVar9);
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
    }
    pfVar7 = pfVar10;
    pfVar9 = pfVar8;
    puVar3 = FUN_00d01ab0(this,(uint)pfVar10,(uint)pfVar8);
    iVar4 = FUN_00d01410(puVar3,(uint)pfVar7,(uint)pfVar9);
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffd;
    }
  }
  FUN_00c345f0(param_1,param_2);
  FUN_00c345f0(param_2,param_1);
  FUN_00c31c50((int)param_1);
  FUN_00c31c50((int)param_2);
  if (param_2 == piVar1) {
    piVar1 = param_1;
    iVar4 = FUN_00b3d300();
    pvVar5 = (void *)FUN_00f67d90(iVar4);
    FUN_00c7bd40(pvVar5,piVar1);
    param_2 = param_1;
  }
  else {
    fVar12 = 1.0;
    uVar2 = 0x5f8a1ad;
    pfVar7 = pfVar10;
    pfVar9 = pfVar8;
    puVar3 = FUN_00d01ab0(this,(uint)pfVar10,(uint)pfVar8);
    FUN_00d05d90(this,puVar3,pfVar7,pfVar9,uVar2,fVar12);
    if (param_1 != piVar1) goto LAB_00d066da;
  }
  iVar4 = FUN_00c30c80((int)param_2);
  puVar6 = (undefined4 *)(iVar4 + 0x504);
  puVar11 = (undefined4 *)0xc09edaac;
  pvVar5 = (void *)FUN_0067cb30();
  FUN_0060d860(pvVar5,puVar11,puVar6);
LAB_00d066da: ;
  fVar12 = 1.0;
  uVar2 = 0x5f8a1ad;
  puVar3 = FUN_00d01ab0(this,(uint)pfVar8,(uint)pfVar10);
  FUN_00d05d90(this,puVar3,pfVar8,pfVar10,uVar2,fVar12);
  return;
}

// FUN_00d06920 @ 0x00d06920 (SporeApp(V2).c:1450507) [frame, vcall_this]
void FUN_00d06920(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = (int *)FUN_01021300();
  if (param_2 == (int *)0x0) {
    param_2 = piVar1;
  }
  FUN_00d038e0(this,param_1,param_2);
  uVar7 = param_2[0x21];
  uVar9 = param_1[0x21];
  uVar6 = uVar9;
  uVar8 = uVar7;
  puVar2 = FUN_00d01ab0(this,uVar9,uVar7);
  iVar3 = FUN_00d01410(puVar2,uVar6,uVar8);
  if (iVar3 != 0) {
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 2;
  }
  if (param_2 != piVar1) {
    puVar2 = FUN_00d01ab0(this,uVar7,uVar9);
    iVar3 = FUN_00d01410(puVar2,uVar7,uVar9);
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 2;
    }
  }
  FUN_00c34680(param_1,param_2);
  FUN_00c34680(param_2,param_1);
  if (param_2 == piVar1) {
    local_10 = 0;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_38 = param_1;
    local_30 = param_2;
    piVar4 = (int *)GetServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x4445d43,&local_40,0);
    FUN_00421cf0(&local_40);
  }
  FUN_00c31c50((int)param_1);
  FUN_00c31c50((int)param_2);
  iVar3 = param_1[0x21];
  iVar5 = FUN_00b3d2a0();
  iVar5 = FUN_00885c90(iVar5);
  if (iVar3 == iVar5) {
    FUN_00d068c0(this,(float *)piVar1[0x21],0x68b2938,1.0);
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_10
#undef local_8

// FUN_00e2cce0 @ 0x00e2cce0 (SporeApp(V2).c:1616251) [frame]
void * FUN_00e2cce0(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  float fVar2;
  int *piVar3;
  void *this_00;
  float *pfVar4;
  uint *puVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  void *pvVar9;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  fVar2 = param_2;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  local_4 = this;
  piVar3 = FUN_00d026d0();
  puVar5 = (uint *)*piVar3;
  if (puVar5 != (uint *)piVar3[1]) {
    do {
      pvVar9 = (void *)*puVar5;
      local_4 = pvVar9;
      if (param_1 == fVar2) {
        param_2 = 0.0;
      }
      else {
        fVar7 = param_1;
        fVar8 = fVar2;
        this_00 = (void *)FUN_00b3d2c0();
        fVar6 = (float10)FUN_00d03d70(this_00,fVar7,fVar8,(uint)pvVar9);
        param_2 = (float)fVar6;
      }
      pfVar4 = (float *)FUN_00be0790(this,(int *)&local_4);
      puVar5 = puVar5 + 1;
      *pfVar4 = param_2;
    } while (puVar5 != (uint *)piVar3[1]);
  }
  return this;
}
#undef local_4

// FUN_013621a0 @ 0x013621a0 (SporeApp(V2).c:2465071) [code_label, frame]
void FUN_013621a0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00d00c00();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mRelationships";
  local_3c[1] = (char *)0x56920ba;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00d04aa0;
  local_14 = FUN_00d00ff0;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = (code *)&LAB_00d00c00;
  local_4 = FUN_00d022e0;
  local_3c[2] = (char *)0x24;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01581f50;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEmpiresToDecayPending";
  local_3c[1] = (char *)0x6538767;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00d03a40;
  local_14 = FUN_00c761c0;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00eafe40;
  local_3c[2] = (char *)0x60;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01581f8c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
