/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a4c670 @ 0x00a4c670 (SporeApp(V2).c:1015310)
void FUN_00a4c670(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(*param_1 + 0x3c) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*param_1 + 0x3c) + 8),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00a4c688. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

// FUN_00a4c6b0 @ 0x00a4c6b0 (SporeApp(V2).c:1015346)
void FUN_00a4c6b0(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(*param_1 + 0x3c) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*param_1 + 0x3c) + 0x10),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00a4c6c8. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

// FUN_00a4d070 @ 0x00a4d070 (SporeApp(V2).c:1015837)
#undef DAT_016754d0
#define DAT_016754d0 (*(int *)GIMG(0x16754d0))
undefined4 FUN_00a4d070(void)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00a46c50(DAT_016754d0);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef DAT_016754d0
#define DAT_016754d0 (*(undefined4 * *)GIMG(0x16754d0))

// FUN_00a4d280 @ 0x00a4d280 (SporeApp(V2).c:1015956) [code_label]
undefined4 FUN_00a4d280(int param_1)
{
  extern uint LAB_00a4d2a3();
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_015542b8;
  do {
    if (param_1 < (int)puVar1[6]) goto LAB_00a4d2a3;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (uVar2 < 5);
  puVar1 = &DAT_01554330;
LAB_00a4d2a3: ;
  return *puVar1;
}

// FUN_00a4d2b0 @ 0x00a4d2b0 (SporeApp(V2).c:1015976) [code_label]
undefined4 FUN_00a4d2b0(int param_1)
{
  extern uint LAB_00a4d2d3();
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_015542b8;
  do {
    if (param_1 < (int)puVar1[6]) goto LAB_00a4d2d3;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (uVar2 < 5);
  puVar1 = &DAT_01554330;
LAB_00a4d2d3: ;
  return puVar1[3];
}

// FUN_00a4d2e0 @ 0x00a4d2e0 (SporeApp(V2).c:1015996) [code_label]
undefined4 FUN_00a4d2e0(int param_1)
{
  extern uint LAB_00a4d303();
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_015542b8;
  do {
    if (param_1 < (int)puVar1[6]) goto LAB_00a4d303;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (uVar2 < 5);
  puVar1 = &DAT_01554330;
LAB_00a4d303: ;
  return puVar1[4];
}

// FUN_00a4d310 @ 0x00a4d310 (SporeApp(V2).c:1016016) [code_label]
undefined4 FUN_00a4d310(int param_1)
{
  extern uint LAB_00a4d333();
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_015542b8;
  do {
    if (param_1 < (int)puVar1[6]) goto LAB_00a4d333;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (uVar2 < 5);
  puVar1 = &DAT_01554330;
LAB_00a4d333: ;
  return puVar1[5];
}

// FUN_00a4de30 @ 0x00a4de30 (SporeApp(V2).c:1016598)
undefined4 FUN_00a4de30(void)
{
  undefined4 uVar1;
  
  uVar1 = EA_Audio_Eapd_class_setwidget(DAT_01675490,&PTR_FUN_01554348);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// EA_Audio_Eapd_rtext_gettext @ 0x00a4e9a0 (SporeApp(V2).c:1017135)
void EA_Audio_Eapd_rtext_gettext(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  *param_2 = *param_1;
  *param_3 = param_1[1];
  return;
}

// FUN_00a52020 @ 0x00a52020 (SporeApp(V2).c:1019115)
float10 FUN_00a52020(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float10 fVar2;
  
  if (param_1 <= -1500.0) {
    return (float10)0;
  }
  if (1499.0 < param_1) {
    fVar1 = FUN_00a52020(1499.0);
    return fVar1;
  }
  fVar2 = (float10)1.4426950408889634 * (float10)param_1 * (float10)0.057762265;
  fVar1 = ROUND(fVar2);
  fVar2 = (float10)f2xm1(fVar2 - fVar1);
  fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
  return fVar1 * (float10)8.175799;
}

// FUN_00a52780 @ 0x00a52780 (SporeApp(V2).c:1019196) [vcall_this]
#undef DAT_0167589c
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a52780(int param_1)
{
  undefined1 uVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x28) != DAT_0167589c) {
    piVar2 = (int *)sys_getvoicemanager();
    uVar1 = (**(code **)(*piVar2 + 0x14))
                      ((void *)(piVar2), *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                       param_1 + 0x30);
    *(undefined1 *)(param_1 + 0x34) = uVar1;
  }
  return;
}
#undef DAT_0167589c
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a52840 @ 0x00a52840 (SporeApp(V2).c:1019214) [vcall_this]
void FUN_00a52840(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  int *piVar1;
  
  if ((param_4 == 1) && (*(char *)(param_1 + 0x34) != '\0')) {
    piVar1 = (int *)sys_getvoicemanager();
    if (*param_5 == 1) {
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x30),param_2,param_3,param_5[1]);
    }
    else if (*param_5 == 2) {
      (**(code **)(*piVar1 + 0x18))
                ((void *)(piVar1), *(undefined4 *)(param_1 + 0x30),param_2,param_3,param_5[1],param_5[2]);
      return;
    }
  }
  return;
}

// FUN_00a529c0 @ 0x00a529c0 (SporeApp(V2).c:1019262) [ci_lift, unknown_ret]
undefined4 FUN_00a529c0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 0x1c);
  *param_1 = *(undefined4 *)((int)this + 0x18);
  param_1[1] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a52af0 @ 0x00a52af0 (SporeApp(V2).c:1019275) [code_label, regvars, vcall_this]
void FUN_00a52af0(int *param_1)
{
  extern uint LAB_0121a12b();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a12b;
  local_c = ExceptionList;
  local_4 = 0;
  if (*param_1 != 0) {
    ExceptionList = &local_c;
    (**(code **)(param_1[3] + 0xc))((void *)(param_1 + 3), *param_1);
  }
  param_1[3] = (int)&PTR_LAB_01403934;
  ExceptionList = local_c;
  return;
}

// FUN_00a52b70 @ 0x00a52b70 (SporeApp(V2).c:1019296) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00a52b70_ghidra(void *this, undefined4 param_1)
{
  (**(code **)(*(int *)this + 4))((void *)(this), param_1,*(undefined4 *)((int)this + 8));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a52bb0 @ 0x00a52bb0 (SporeApp(V2).c:1019305)
int FUN_00a52bb0(int *param_1)
{
  return param_1[1] - *param_1 >> 3;
}

// FUN_00a52da0 @ 0x00a52da0 (SporeApp(V2).c:1019357)
void FUN_00a52da0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}

// FUN_00a52dd0 @ 0x00a52dd0 (SporeApp(V2).c:1019369) [frame, vcall_this]
void FUN_00a52dd0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*(int *)((int)this + 0xc) + 8))((void *)((int)this + 0xc), param_2 * 8);
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    if (*(int *)this != 0) {
      (**(code **)(*(int *)((int)this + 0xc) + 0xc))((void *)((int)this + 0xc), *(int *)this);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_2 < param_3) {
      iVar7 = param_2 * 8;
      param_3 = puVar6 + param_2 * -2;
      FUN_0076ffd0(&param_1,param_3,puVar6,puVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_0073fe50((int)puVar2,(int)param_3,puVar6);
      FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
      return;
    }
    iVar7 = param_2 - (int)param_3;
    FUN_006ac440(puVar6,iVar7,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
    FUN_0076ffd0(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
    FUN_00a52da0(puVar2,puVar6,&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00a52f70 @ 0x00a52f70 (SporeApp(V2).c:1019445) [ci_lift, unknown_ret]
undefined4 FUN_00a52f70_ghidra(void *this, int param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(char **)((int)this + 0x14) = "EAPd/Group";
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a52fa0 @ 0x00a52fa0 (SporeApp(V2).c:1019462) [frame]
void FUN_00a52fa0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)((int)puVar2 - iVar1 >> 3) < param_1) {
    FUN_00a52dd0(this,puVar2,param_1 - ((int)puVar2 - iVar1 >> 3),local_8);
    return;
  }
  erase_0a5f80(this,(undefined4 *)(iVar1 + param_1 * 8),puVar2);
  return;
}
#undef local_8

// FUN_00a531b0 @ 0x00a531b0 (SporeApp(V2).c:1019572) [code_label, regvars, vcall_this]
void FUN_00a531b0(int *param_1)
{
  extern uint LAB_0121a153();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a153;
  local_c = ExceptionList;
  local_4 = 1;
  if (param_1[7] != 0) {
    ExceptionList = &local_c;
    (**(code **)(*param_1 + 0xc))((void *)(param_1), param_1[7]);
  }
  *param_1 = (int)&PTR_LAB_01403934;
  param_1[3] = (int)&PTR_LAB_01403934;
  ExceptionList = local_c;
  return;
}

// FUN_00a53210 @ 0x00a53210 (SporeApp(V2).c:1019594) [vcall_this]
bool FUN_00a53210(void *this, uint param_1, int param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x1c) != 0) {
    (**(code **)(*(int *)this + 0xc))((void *)(this), *(int *)((int)this + 0x1c));
    *(undefined4 *)((int)this + 0x1c) = 0;
  }
  if (3 < param_1) {
    *(uint *)((int)this + 0x18) = param_1;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_4 + 4);
    puVar2 = (undefined4 *)(**(code **)(*(int *)this + 8))((void *)(this), param_1 * param_2);
    puVar1 = (undefined4 *)((int)puVar2 + param_1 * param_2);
    *(undefined4 **)((int)this + 0x1c) = puVar2;
    *(undefined4 **)((int)this + 0x20) = puVar1;
    *(undefined4 *)((int)this + 0x28) = 0;
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    if ((puVar2 != (undefined4 *)0x0) && (param_2 != 0)) {
      *(undefined4 **)((int)this + 0x24) = puVar2;
      while (puVar2 < (undefined4 *)((int)puVar1 - param_1)) {
        *puVar2 = (undefined4 *)((int)puVar2 + param_1);
        puVar2 = (undefined4 *)((int)puVar2 + param_1);
      }
      *puVar2 = 0;
    }
  }
  return *(int *)((int)this + 0x1c) != 0;
}

// FUN_00a532b0 @ 0x00a532b0 (SporeApp(V2).c:1019629) [vcall_this]
void FUN_00a532b0(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)
             (**(code **)(*(int *)(param_1 + 0xc) + 8))((void *)(param_1 + 0xc), *(undefined4 *)(param_1 + 0x18));
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    if (*(uint *)(param_1 + 0x2c) < *(uint *)(param_1 + 0x28)) {
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x28);
    }
  }
  return;
}

// FUN_00a532f0 @ 0x00a532f0 (SporeApp(V2).c:1019653)
void FUN_00a532f0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014357e4;
  return;
}

// FUN_00a53300 @ 0x00a53300 (SporeApp(V2).c:1019662)
#undef DAT_01675560
#define DAT_01675560 (*(int *)GIMG(0x1675560))
void FUN_00a53300(undefined4 param_1)
{
  DAT_01675560 = param_1;
  return;
}
#undef DAT_01675560
#define DAT_01675560 (*(undefined4 *)GIMG(0x1675560))

// FUN_00a53350 @ 0x00a53350 (SporeApp(V2).c:1019671) [code_label, regvars, vcall_this]
void FUN_00a53350(int *param_1)
{
  extern uint LAB_0121a153();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0121a153;
  pvStack_c = ExceptionList;
  uStack_4 = 1;
  if (param_1[7] != 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0xc))((void *)(param_1), param_1[7]);
  }
  *param_1 = (int)&PTR_LAB_01403934;
  param_1[3] = (int)&PTR_LAB_01403934;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a53360 @ 0x00a53360 (SporeApp(V2).c:1019693) [ci_lift, vcall_this]
bool FUN_00a53360_ghidra(void *this, int param_1, int param_2, int param_3)
{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 local_8;
  
  if (*(int *)((int)this + 0x34) != 0) {
    (**(code **)(*(int *)this + 0xc))((void *)(this), *(int *)((int)this + 0x34));
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = (uint)(longlong)ROUND(fVar1 * 1.3333334);
  *(uint *)((int)this + 0x30) = local_8;
  if (local_8 < 3) {
    *(undefined4 *)((int)this + 0x30) = 3;
  }
  else {
    iVar3 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
    *(int *)((int)this + 0x30) = iVar3 + 1;
  }
  if ((*(uint *)((int)this + 0x30) & 0x3fffffff) == 6) {
    bVar2 = FUN_00a53210(this,0x18,param_1 + 1,param_2,param_3);
    return bVar2;
  }
  bVar2 = FUN_00a53210(this,0x18,param_1,param_2,param_3);
  if (bVar2) {
    iVar3 = (**(code **)(*(int *)this + 8))((void *)(this), *(int *)((int)this + 0x30) * 4);
    *(int *)((int)this + 0x34) = iVar3;
    return iVar3 != 0;
  }
  return false;
}

// VoiceList_Clear @ 0x00a53450 (SporeApp(V2).c:1019733) [vcall_this]
void VoiceList_Clear(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    param_1[0xc] = param_1[0xc] + -1;
    if ((puVar2 < (undefined4 *)param_1[9]) || ((undefined4 *)param_1[10] <= puVar2)) {
      (**(code **)(param_1[5] + 0xc))((void *)(param_1 + 5), puVar2);
      puVar2 = puVar1;
    }
    else {
      *puVar2 = param_1[0xb];
      param_1[0xb] = puVar2;
      puVar2 = puVar1;
    }
  }
  return;
}

// FUN_00a53490 @ 0x00a53490 (SporeApp(V2).c:1019758) [vcall_this]
void FUN_00a53490(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[5];
        if (puVar2 != *(undefined4 **)((int)this + 0x50)) {
          *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
          if ((puVar2 < *(undefined4 **)((int)this + 0x38)) ||
             (*(undefined4 **)((int)this + 0x3c) <= puVar2)) {
            (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x40);
            *(undefined4 **)((int)this + 0x40) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// Pause_405c30 @ 0x00a53500 (SporeApp(V2).c:1019792) [vcall_this]
void Pause_405c30(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  
  if (*(char *)((int)this + 0xaa) != (char)param_1) {
    puVar1 = *(undefined4 **)this;
    *(char *)((int)this + 0xaa) = (char)param_1;
    for (; puVar1 != this; puVar1 = (undefined4 *)*puVar1) {
      uVar2 = puVar1[2];
      cVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x20))((void *)(*(int *)((int)this + 0x98)), uVar2);
      if (cVar3 != '\0') {
        (**(code **)(**(int **)((int)this + 0x98) + 0x10))((void *)(*(int *)((int)this + 0x98)), uVar2,param_1);
      }
    }
  }
  return;
}

// VoiceList_PopFront @ 0x00a535a0 (SporeApp(V2).c:1019815) [vcall_this]
void VoiceList_PopFront(uint *param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)*param_1;
  *(uint *)puVar1[1] = *puVar1;
  *(uint *)(*puVar1 + 4) = puVar1[1];
  param_1[0xc] = param_1[0xc] - 1;
  if (((uint *)param_1[9] <= puVar1) && (puVar1 < (uint *)param_1[10])) {
    *puVar1 = param_1[0xb];
    param_1[0xb] = (uint)puVar1;
    return;
  }
  (**(code **)(param_1[5] + 0xc))((void *)(param_1 + 5), puVar1);
  return;
}

// FUN_00a535e0 @ 0x00a535e0 (SporeApp(V2).c:1019835) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00a535e0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)
             (**(code **)(*(int *)((int)this + 0x28) + 8))((void *)((int)this + 0x28), *(undefined4 *)((int)this + 0x34));
  }
  else {
    *(undefined4 *)((int)this + 0x40) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
    if (*(uint *)((int)this + 0x48) < *(uint *)((int)this + 0x44)) {
      *(uint *)((int)this + 0x48) = *(uint *)((int)this + 0x44);
    }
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

// FUN_00a53640 @ 0x00a53640 (SporeApp(V2).c:1019865)
void FUN_00a53640(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_LAB_01454fcc;
  piVar2 = *(int **)(param_1 + 4);
  iVar3 = *piVar2;
  *(int *)((int)this + 4) = iVar3;
  *(int **)((int)this + 8) = piVar2;
  if (iVar3 == 0) {
    *(int **)((int)this + 8) = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + 4;
      iVar3 = **(int **)((int)this + 8);
    }
    *(undefined4 *)((int)this + 4) = **(undefined4 **)((int)this + 8);
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4);
  *(undefined4 *)((int)this + 0xc) = *puVar1;
  *(undefined4 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 0x14) = param_1;
  return;
}

// FUN_00a53730 @ 0x00a53730 (SporeApp(V2).c:1019895) [code_label]
void FUN_00a53730(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a53769();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[5]
      ) {
    if (*local_8 == *param_2) goto LAB_00a53769;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00a53769: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00a53790 @ 0x00a53790 (SporeApp(V2).c:1019920) [code_label, regvars]
void FUN_00a53790(undefined4 *param_1)
{
  extern uint LAB_0121a16b();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a16b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  VoiceList_Clear(param_1);
  local_4 = 0xffffffff;
  FUN_00a531b0(param_1 + 2);
  ExceptionList = local_c;
  return;
}
