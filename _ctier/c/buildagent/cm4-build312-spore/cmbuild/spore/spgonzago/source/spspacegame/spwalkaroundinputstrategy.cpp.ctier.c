/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_0107bf40 @ 0x0107bf40 (SporeApp(V2).c:1985906) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0107bf40_ghidra(void *this, uint param_1, int *param_2)
{
  extern uint LAB_0107bfc9();
  extern uint LAB_0107c098();
  char cVar1;
  int iVar2;
  undefined3 extraout_var;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  float *pfVar7;
  
  iVar2 = FUN_01015df0();
  cVar1 = FUN_00a98020(iVar2);
  if (cVar1 == '\0') {
    return CONCAT31(extraout_var,cVar1);
  }
  if ((param_2 == (int *)0x0) ||
     (piVar3 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2)), piVar3 == (int *)0x0)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 0);
  }
  if (0x2df01f2 < param_1) {
    if (param_1 != 0x3f3eb2c) {
LAB_0107c098: ;
      uVar6 = FUN_00d35190(this,param_1,param_2);
      return uVar6;
    }
    return (uint)piVar3 & 0xffffff00;
  }
  if (param_1 != 0x2df01f2) {
    if ((param_1 != 0x17dab3f) && (param_1 != 0x1a53705)) goto LAB_0107c098;
    return (uint)piVar3 & 0xffffff00;
  }
  pfVar5 = (float *)0x0;
  if (piVar3 == (int *)0x0) return (uint)pfVar5 & 0xffffff00;
  if ((*(byte *)(piVar3 + 4) & 0x30) == 0) {
    if (*(short *)((int)piVar3 + 0x12) != 0) goto LAB_0107bfc9;
LAB_0107c07d: ;
    pfVar7 = (float *)0x0;
  }
  else {
    piVar3 = (int *)*piVar3;
LAB_0107bfc9: ;
    if ((piVar3 == (int *)0x0) ||
       (pfVar4 = (float *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x17f243b), pfVar4 == (float *)0x0))
    goto LAB_0107c07d;
    pfVar5 = (float *)(**(code **)((int)*pfVar4 + 0xc))(0x2dd8c33);
    pfVar7 = pfVar5;
    if (pfVar5 != pfVar4) return (uint)pfVar5 & 0xffffff00;
  }
  iVar2 = FUN_01015df0();
  iVar2 = FUN_00ff0420(iVar2);
  pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
  pfVar5 = (float *)(**(code **)((int)pfVar7[0xd] + 0x2c))();
  if (SQRT((pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
           (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
           (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4)) < 10.0) {
    piVar3 = FUN_00b5f950((int *)((int)this + 0xd4),(int *)pfVar7);
    *(undefined4 *)(*(int *)((int)this + 0xd4) + 0x660) = 0x3f800000;
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  return (uint)pfVar5 & 0xffffff00;
}

// FUN_0107c160 @ 0x0107c160 (SporeApp(V2).c:1985997) [ci_lift, vcall_unknown_this]
void FUN_0107c160_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0149c724;
  param_1[0xf] = &PTR_LAB_0149c70c;
  param_1[0x11] = &PTR_LAB_0149c6f0;
  param_1[0x12] = &PTR_LAB_0149c6e0;
  param_1[0x13] = &PTR_LAB_0149c6d0;
  if ((int *)param_1[0x47] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47] + 4))();
  }
  piVar1 = (int *)param_1[0x42];
  if (piVar1 != (int *)0x0) {
    param_1[0x42] = 0;
    FUN_00571db0(piVar1,param_1[0x43],param_1[0x44],param_1[0x45],param_1[0x46]);
  }
  FUN_00d37b60(param_1);
  return;
}

// FUN_0107c1e0 @ 0x0107c1e0 (SporeApp(V2).c:1986021) [ci_lift, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0107c1e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar6 = *(void **)((int)this + 0x11c);
  if (pvVar6 != (void *)0x0) {
    fVar2 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)((int)pvVar6 + 0x660) = *(float *)((int)pvVar6 + 0x660) - fVar2 * 0.001;
    if (*(float *)((int)pvVar6 + 0x660) <= 0.0 && *(float *)((int)pvVar6 + 0x660) != 0.0) {
      *(undefined4 *)((int)pvVar6 + 0x660) = 0xbf800000;
      if ((((*(int *)((int)pvVar6 + 0x64c) != DAT_016e395c) ||
           (*(int *)((int)pvVar6 + 0x650) != DAT_016e3960)) ||
          (*(int *)((int)pvVar6 + 0x654) != DAT_016e3964)) && (*(int *)((int)pvVar6 + 0x638) != 0))
      {
        if (*(int *)((int)pvVar6 + 0x658) == 4) {
          uVar8 = 0;
          FUN_00b3d3d0();
          FUN_0103fe90(uVar8,(int)pvVar6);
        }
        else {
          param_1 = (int *)0x0;
          if (*(int *)((int)pvVar6 + 0x658) == 5) {
            FUN_00ad2620(pvVar6,&local_c);
            piVar3 = FUN_00c463d0((int *)&param_1);
            FUN_00c878d0(piVar3);
            if (param_1 != (int *)0x0) {
              iVar5 = FUN_01002bd0();
              piVar3 = (int *)FUN_00a1ad60(iVar5);
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3), param_1,0,1);
              if (param_1 != (int *)0x0) {
                (**(code **)(*param_1 + 8))((void *)(param_1));
              }
            }
          }
          else {
            FUN_00c463d0((int *)&param_1);
            puVar4 = (undefined4 *)FUN_00ad2620(pvVar6,&local_c);
            FUN_00b3d390();
            uVar8 = FUN_0104e340(puVar4);
            if ((char)uVar8 != '\0') {
              param_1[0x1f] = *(int *)(*(int *)((int)this + 0x11c) + 0x638);
              iVar5 = FUN_01002bd0();
              piVar3 = (int *)FUN_00a1ad60(iVar5);
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3), param_1,0,1);
              puVar4 = (undefined4 *)&DAT_0000000f;
              pvVar6 = (void *)FUN_01002bd0();
              pvVar6 = FUN_01005180(pvVar6,puVar4);
              FUN_007eb820(pvVar6,9);
              puVar4 = (undefined4 *)(**(code **)(*local_8 + 0x18))((void *)(local_8));
              *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x1c) = *puVar4;
              *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x20) = 5;
              *(int *)(DAT_016e0d08 + 0x3c) = param_1[0x1f];
              uVar7 = 0x131a9f54;
              uVar8 = 0xc417e56d;
              *(int **)(DAT_016e0d08 + 0x14) = param_1;
              pvVar6 = (void *)FUN_00b3d3e0();
              FUN_00dd8640(pvVar6,uVar8,uVar7);
            }
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 8))((void *)(param_1));
            }
          }
        }
      }
      iVar5 = FUN_01021260();
      if (iVar5 != 0) {
        iVar1 = *(int *)((int)this + 0x11c);
        local_c = *(int *)(iVar1 + 0x64c);
        local_8 = *(int **)(iVar1 + 0x650);
        local_4 = *(undefined4 *)(iVar1 + 0x654);
        FUN_00c71160(*(int *)(iVar5 + 0x13c),&local_c,(short)*(undefined4 *)(iVar1 + 0x638));
      }
      piVar3 = *(int **)((int)this + 0x11c);
      pvVar6 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar6,piVar3);
      piVar3 = *(int **)((int)this + 0x11c);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x11c) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  FUN_00d32fb0(this);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0107c4b0 @ 0x0107c4b0 (SporeApp(V2).c:1986135) [frame, reloc_const, vcall_this]
void FUN_0107c4b0(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FARR(undefined *, [2], 0x30)
#define local_28 GHIDRA_FARR(undefined1, [12], 0x28)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  FUN_00b198d0(local_28,param_1 + 4);
  FUN_00b1c080(local_28,0,"Walk around: neutral");
  FUN_00b1c080(local_28,1,"Walk around: mouse moving");
  FUN_00b1c080(local_28,2,"Walk around: ban");
  FUN_00b1c080(local_28,3,"Walk around: inspect");
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0,10,0x3ff,0x16,0,0,0x19edcf3,0,1,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,1,0xb,0x3ff,0x16,0xffffffff,0,0xd02dcc68,0,0,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0,0xb,0x3ff,0x12345678,0xffffffff,0,0xd02dcc68,0,0,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0xd0036e08,2,0x1a53705,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0x4f176642,0,0x1a53705,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0x3ed590d,0,0x3f3eb2c,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0xd0036e08,1,0x17dab3f,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0x2dd8c33,0,0x2df01f2,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0xffffffff,0,0x1c38e3b,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x16,0xffffffff,0,0x1c38e3b,0,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x18,0xffffffff,0,0x35f7b83,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x18,0xffffffff,0,0x35f7b83,0,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,1,0x3ff,0x3ea,0xffffffff,0,0x6493c83,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,3,0x3ff,0x3ea,0xffffffff,0,0x6493c83,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,1,0x3ff,0x3e9,0xffffffff,0,0x6493c83,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,3,0x3ff,0x3e9,0xffffffff,0,0x6493c83,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x14,0xffffffff,0,0x50567351,1,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,1,0xffffffff,0,0x27c7119,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,2,0xffffffff,0,0x27c7119,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,3,0xffffffff,0,0x27c67ea,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,4,0xffffffff,0,0x27c67ea,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x10,0xffffffff,0,0x705673e1,1,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x10,0xffffffff,0,0x705673e1,0,0xfffffffe,0,&local_38,0
              );
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x11,0xffffffff,0,0x705673e9,1,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x11,0xffffffff,0,0x705673e9,0,0xfffffffe,0,&local_38,0
              );
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x13,0xffffffff,0,0x25db76f,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x13,0xffffffff,0,0x25db76f,0,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x12,0xffffffff,0,0x25db76a,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x12,0xffffffff,0,0x25db76a,0,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0xffffffff,0,0x2c4bfde,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x16,0xffffffff,0,0x2c4bfde,0,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x15,0xffffffff,0,0x1c41da1,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,2,1,0x3ff,1000,0xffffffff,0,0xb332763d,0xffffffff,2,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,2,4,0x3ff,0x1b,0xffffffff,0,0xf3327645,0,0,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,2,6,0x3ff,0xffffffff,0xffffffff,0,0x639939b,0xffffffff,2,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,2,1,0x3ff,0x3ea,0xffffffff,0,0x6493c83,1,2,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,2,3,0x3ff,0x3ea,0xffffffff,0,0x6493c83,0,2,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,3,1,0x3ff,1000,0xffffffff,0,0x62663dc,0xffffffff,3,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,3,4,0x3ff,0x1b,0xffffffff,0,0x62663dd,0,0,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,3,1,0x3ff,0x3ea,0xffffffff,0,0x6493c83,1,3,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,3,3,0x3ff,0x3ea,0xffffffff,0,0x6493c83,0,3,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x99999992,0xffffffff,0,0x274847c,0x29a,0xfffffffe,0,
               &local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  piVar2 = (int *)GetServer();
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 0x48;
  }
  FUN_004db620((void *)(param_1 + 0x108),piVar2,iVar3,((int)GIMG(0x149c740)),0x15);
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_38 = (undefined *)0x23a6ccd;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x64;
  FUN_00b535d0(&local_14,(undefined4 *)0x0,&local_38);
  local_38 = (undefined *)0x23a7919;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x64;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x23a7919;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_38);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_38 = (undefined *)0x2dd8c33;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x64;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x2dd8c33;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_38);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_38 = (undefined *)0x116d858;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x64;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x116d858;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_38);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_38 = (undefined *)0x23a6cc8;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x64;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x23a6cc8;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_38);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &local_14,1);
  if ((iStack_1c != 0) && (*(int *)(iStack_1c + -4) != 0)) {
    FUN_00f47380(iStack_1c);
  }
  FUN_0083c750(local_30);
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef iStack_1c
#undef local_14
#undef local_10
#undef local_c
