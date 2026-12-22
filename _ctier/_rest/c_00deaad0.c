/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00deac20 @ 0x00deac20 (SporeApp(V2).c:1571668) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_016a1344
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00deac20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FARR(char, [4], 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = DAT_015fd918;
  local_10[0] = '\0';
  local_c = DAT_015fd918;
  if (DAT_015fd918 != (int *)0x0) {
    (**(code **)*DAT_015fd918)((void *)(DAT_015fd918));
  }
  local_8 = 0xc14680ef;
  local_4 = 0;
  if (piVar1 != (int *)0x0) {
    FUN_00dea7b0(local_10,piVar1);
  }
  FUN_00dea730(local_10);
  if (local_10[0] == '\0') {
    FUN_00dea560(param_1);
    *(undefined4 *)(DAT_016a1344 + 0x1ec) = 6;
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x66f8f25,0,0,0);
  }
  else {
    FUN_00deaad0();
    *(undefined4 *)(DAT_016a1344 + 0x1ec) = 2;
  }
  if (local_c != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00deacc8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*local_c + 4))((void *)(local_c));
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015fd918
#undef DAT_016a1344
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00deacd0 @ 0x00deacd0 (SporeApp(V2).c:1571710) [code_label, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00deacd0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00deadb1();
  byte bVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (*(int *)((int)this + 0x14) == 0) {
    return;
  }
  switch(*(undefined4 *)(DAT_016a1344 + 0x200)) {
  case 1: ;
    cVar3 = FUN_00805180();
    if (cVar3 != '\0') {
      *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) - param_1;
    }
    if (0.0 < *(float *)((int)this + 0x1c)) {
      return;
    }
    if (*(char *)(DAT_016a1344 + 0x1f2) == '\0') {
      return;
    }
    *(undefined1 *)(DAT_016a1344 + 0x1f2) = 0;
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),
                          *(int *)(DAT_016a1344 + (*(byte *)((int)this + 0x24) + 0x2b) * 0xc),'\x01'
                         );
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,*(char *)((int)this + 0x24) != '\x02');
    }
    if (*(char *)((int)this + 0x24) == '\0') {
      piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x67763d0,'\x01');
      uVar5 = 1;
    }
    else {
      if (*(char *)((int)this + 0x24) != '\x02') goto LAB_00deadb1;
      piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x67763d0,'\x01');
      uVar5 = 0;
    }
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar5);
LAB_00deadb1: ;
    if (*(char *)((int)this + 0x24) == '\x05') {
      *(undefined1 *)(DAT_016a1344 + 500) = 1;
    }
    *(undefined4 *)(DAT_016a1344 + 0x200) = 2;
    return;
  case 2: ;
    if (*(char *)(DAT_016a1344 + 500) != '\0') {
      piVar4 = (int *)FUN_0067cb10();
      cVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
      if (cVar3 == '\0') {
        FUN_00dea560((int)this);
        *(undefined4 *)(DAT_016a1344 + 0x200) = 0;
      }
    }
    cVar3 = FUN_00805180();
    if (cVar3 != '\0') {
      *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) - param_1;
    }
    if ((*(float *)((int)this + 0x18) <= 0.0 && *(float *)((int)this + 0x18) != 0.0) &&
       (bVar1 = *(byte *)((int)this + 0x24), bVar1 < 6)) {
      if ((bVar1 != 0) &&
         (piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),
                                *(int *)(DAT_016a1344 + (bVar1 + 0x2b) * 0xc),'\x01'),
         piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      }
      if (*(char *)((int)this + 0x24) == '\x02') {
        *(undefined1 *)((int)this + 0x24) = 6;
        *(undefined1 *)(DAT_016a1344 + 499) = 1;
      }
      else {
        *(char *)((int)this + 0x24) = *(char *)((int)this + 0x24) + '\x01';
      }
      *(undefined4 *)(DAT_016a1344 + 0x200) = 3;
      return;
    }
    break;
  case 3: ;
    if ((0.0 < *(float *)((int)this + 0x20)) && (cVar3 = FUN_00805180(), cVar3 != '\0')) {
      *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) - param_1;
      return;
    }
    *(undefined4 *)(DAT_016a1344 + 0x200) = 4;
    return;
  case 4: ;
    if (*(char *)((int)this + 0x24) == '\x06') {
      piVar4 = (int *)FUN_0067cb10();
      cVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
      if (cVar3 == '\0') {
        FUN_00dea560((int)this);
        *(undefined4 *)(DAT_016a1344 + 0x200) = 0;
        return;
      }
    }
    if (*(byte *)((int)this + 0x24) < 6) {
      iVar2 = (uint)*(byte *)((int)this + 0x24) * 0xc;
      *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar2 + 0x20c + DAT_016a1344);
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar2 + 0x208 + DAT_016a1344);
      *(undefined1 *)(DAT_016a1344 + 0x1f2) = 1;
      if (*(char *)((int)this + 0x24) == '\x01') {
        *(undefined4 *)((int)this + 0x20) = 0x3f800000;
      }
      if (*(char *)((int)this + 0x24) == '\x05') {
        piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x5bfe3a8,'\x01');
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        FUN_00deac20((int)this);
      }
      *(undefined4 *)(DAT_016a1344 + 0x200) = 1;
    }
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00deb0b0 @ 0x00deb0b0 (SporeApp(V2).c:1571829) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00deb0b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0x00000000;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int *piVar7;
  LCID aLStack_48 [2];
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define puStack_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define auStack_20 GHIDRA_FARR(undefined2, [16], 0x20)
  
  *(undefined4 *)(DAT_016a1344 + 0x208) = 0;
  *(undefined4 *)(DAT_016a1344 + 0x20c) = 0x3dcccccd;
  *(undefined4 *)(DAT_016a1344 + 0x204) = 0x670a3f8;
  *(undefined4 *)(DAT_016a1344 + 0x214) = 0;
  *(undefined4 *)(DAT_016a1344 + 0x218) = 0x40833333;
  *(undefined4 *)(DAT_016a1344 + 0x210) = 0x5b82b38;
  *(undefined4 *)(DAT_016a1344 + 0x220) = 0;
  *(undefined4 *)(DAT_016a1344 + 0x224) = 0x3f000000;
  *(undefined4 *)(DAT_016a1344 + 0x21c) = 0x670a3f8;
  *(undefined4 *)(DAT_016a1344 + 0x22c) = 0;
  *(undefined4 *)(DAT_016a1344 + 0x230) = 0x40900000;
  *(undefined4 *)(DAT_016a1344 + 0x228) = 0x5bfdc38;
  *(undefined4 *)(DAT_016a1344 + 0x238) = 0;
  *(undefined4 *)(DAT_016a1344 + 0x23c) = 0x40900000;
  *(undefined4 *)(DAT_016a1344 + 0x234) = 0x5bfdc68;
  *(undefined4 *)(DAT_016a1344 + 0x244) = 0x41280000;
  *(undefined4 *)(DAT_016a1344 + 0x248) = 0x40900000;
  *(undefined4 *)(DAT_016a1344 + 0x240) = 0x66f3c30;
  uVar2 = FUN_00e01380(*(int *)(DAT_016a1344 + 0x184));
  if ((char)uVar2 != '\0') {
    FUN_00e01350(*(void **)(DAT_016a1344 + 0x184),0);
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/SporeTitleSeq",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar7 = *(int **)(param_1 + 0x14);
  if (piVar4 != piVar7) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)(param_1 + 0x14) = piVar4;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    cSPUILayout_Init_fb5740(*(void **)(param_1 + 0x14),L"SporeTitleSeq",0x40464100,'\x01',0x5b598fa);
  }
  piVar4 = (int *)FUN_0067de40();
  pwVar6 = L"zh-cn";
  puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  uVar5 = IsTracing(puVar3,(int *)pwVar6);
  if ((char)uVar5 == '\0') {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 3;
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x5bfe3a8,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = (uint)*(byte *)(param_1 + 0x24) * 0xc;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar1 + 0x20c + DAT_016a1344);
    uVar5 = *(undefined4 *)(iVar1 + 0x208 + DAT_016a1344);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    *(undefined1 *)(DAT_016a1344 + 499) = 0;
    *(undefined1 *)(DAT_016a1344 + 500) = 0;
    *(undefined1 *)(DAT_016a1344 + 0x1f2) = 1;
    *(undefined4 *)(DAT_016a1344 + 0x200) = 1;
    afStack_40[0] = 0.00011693097;
    afStack_40[1] = 2.3010222e-10;
    afStack_40[2] = -1.2127481e-32;
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x79035d0,'\x01');
    if (piVar4 != (int *)0x0) {
      FUN_00807bb0(piVar4,afStack_40,0xffffffff);
    }
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x79035c8,'\x01');
    if (piVar4 != (int *)0x0) {
      FUN_00807bb0(piVar4,afStack_40,0xffffffff);
    }
    if (*(char *)(param_1 + 0x24) == '\x05') {
      FUN_00deac20(param_1);
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      auStack_20[0] = 0;
      puStack_34 = auStack_20;
      puStack_30 = auStack_20;
      uVar2 = FUN_0087da90(aLStack_48,&PTR_DAT_015a3cb0);
      if ((char)uVar2 != '\0') {
        uVar5 = FUN_0087e130((int)aLStack_48,&puStack_34);
        if ((char)uVar5 != '\0') {
          uVar5 = IsTracing(&puStack_34,(int *)&_Source_013f5a88);
          if ((char)uVar5 != '\0') {
            piVar4 = (int *)FUN_0067de40();
            piVar7 = (int *)&_Source_013f5a88;
            puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x14))((void *)(piVar4));
            uVar5 = IsTracing(puVar3,piVar7);
            if ((char)uVar5 != '\0') {
              piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x5b8bd48,'\x01');
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
              }
              piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x66f6ef0,'\x01');
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
              }
            }
          }
        }
      }
      if (((2 < (int)((int)&stack0x00000000 - (int)puStack_34 & 0xfffffffeU)) &&
          (puStack_34 != (undefined2 *)0x0)) && (puStack_34 != auStack_20)) {
        FUN_00f47380((int)puStack_34);
      }
    }
  }
  return;
}
#undef afStack_40
#undef puStack_34
#undef puStack_30
#undef auStack_20
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00deb5d0 @ 0x00deb5d0 (SporeApp(V2).c:1571963) [ci_lift]
void FUN_00deb5d0_ghidra(int param_1)
{
  int *piVar1;
  void *pvVar2;
  char cVar3;
  undefined *puVar4;
  char cVar5;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xa8)) {
  case 0: ;
    piVar1 = (int *)FUN_00b3d240();
    FUN_00b33d20(piVar1);
    return;
  case 1: ;
    cVar5 = '\x01';
    puVar4 = &DAT_01654c01;
    cVar3 = '\x01';
    pvVar2 = (void *)FUN_00b3d410();
    FUN_00e3e350(pvVar2,cVar3,puVar4,cVar5);
    return;
  case 2: ;
    cVar5 = '\x01';
    puVar4 = &DAT_01654c02;
    cVar3 = '\x01';
    pvVar2 = (void *)FUN_00b3d410();
    FUN_00e3e350(pvVar2,cVar3,puVar4,cVar5);
    return;
  case 4: ;
    cVar5 = '\x01';
    puVar4 = &DAT_01654c04;
    cVar3 = '\x01';
    pvVar2 = (void *)FUN_00b3d410();
    FUN_00e3e350(pvVar2,cVar3,puVar4,cVar5);
    return;
  case 5: ;
    cVar5 = '\x01';
    puVar4 = &DAT_01654c05;
    cVar3 = '\x01';
    pvVar2 = (void *)FUN_00b3d410();
    FUN_00e3e350(pvVar2,cVar3,puVar4,cVar5);
  }
  return;
}

// FUN_00deb670 @ 0x00deb670 (SporeApp(V2).c:1572010)
#undef DAT_016a1484
#define DAT_016a1484 (*(int * *)GIMG(0x16a1484))
undefined4 * FUN_00deb670(undefined4 *param_1)
{
  FUN_00e00630(param_1);
  *param_1 = &PTR_pfnAPC_010829f0_0147e3a8;
  DAT_016a1484 = param_1;
  return param_1;
}
#undef DAT_016a1484
#define DAT_016a1484 (*(undefined4 * *)GIMG(0x16a1484))

// FUN_00deb840 @ 0x00deb840 (SporeApp(V2).c:1572069) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00deb840_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  
  if (param_1 != 0) {
    puVar4 = (undefined *)0xffffffff;
    switch(*(undefined4 *)(param_1 + 0xa4)) {
    case 0: ;
      puVar4 = &DAT_01654c00;
      break;
    case 1: ;
      puVar4 = &DAT_01654c01;
      break;
    case 2: ;
      puVar4 = &DAT_01654c02;
      break;
    case 3: ;
    case 4: ;
      puVar4 = &DAT_01654c04;
      break;
    case 5: ;
      puVar4 = &DAT_01654c05;
    }
    piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[0xc] = 0;
      *piVar1 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar1[1] = 0;
      UNLOCK();
      *piVar1 = (int)&PTR_FUN_013eb844;
      piVar1[0xe] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1[0xc] = 0x4b719d4;
    piVar1[2] = (int)puVar4;
    iVar2 = FUN_00de4610(param_1);
    iVar2 = FUN_00989360(iVar2);
    piVar1[4] = iVar2;
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x18))((void *)(piVar3), piVar1[0xc],piVar1,0,0);
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00debec0 @ 0x00debec0 (SporeApp(V2).c:1572289) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016a1344
#undef PTR_u__spo_015689a8
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
#define PTR_u__spo_015689a8 (*(undefined4 *)GIMG(0x15689a8))
void FUN_00debec0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  short **ppsVar1;
  int *piVar2;
  void *pvVar3;
  int unaff_EBX;
  int iVar4;
  short *psVar5;
  short *psVar6;
#define local_30 GHIDRA_FVAR(short *, 0x30)
#define local_2c GHIDRA_FVAR(short *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  pvVar3 = (void *)*param_1;
  iVar4 = param_1[1] - (int)pvVar3 >> 1;
  local_30 = (short *)0x0;
  local_2c = (short *)0x0;
  local_28 = 0;
  FUN_00429760(&local_30,iVar4 + 1);
  psVar5 = local_30;
  memcpy(local_30,pvVar3,iVar4 * 2);
  local_2c = psVar5 + iVar4;
  *local_2c = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  FUN_00579a90(local_20,(short *)PTR_u__spo_015689a8);
  ppsVar1 = (short **)FUN_00688f00(local_10,(int *)&local_30,local_20);
  if (ppsVar1 != &local_30) {
    FUN_00423650(&local_30,*ppsVar1,ppsVar1[1]);
    psVar5 = local_30;
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if ((2 < (int)(local_20[2] - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x680c633,psVar5,0);
  iVar4 = FUN_00b3d360();
  FUN_00b7dec0(iVar4);
  psVar6 = psVar5;
  pvVar3 = (void *)FUN_00b3d340();
  FUN_00b27ee0(pvVar3,psVar6);
  FUN_00dde9e0();
  if (*(char *)(DAT_016a1344 + 0xf4) == '\0') {
    FUN_00deb5d0((int)this);
  }
  if ((2 < (int)(unaff_EBX - (int)psVar5 & 0xfffffffeU)) && (psVar5 != (short *)0x0)) {
    FUN_00f47380((int)psVar5);
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_10
#undef local_8
#undef DAT_016a1344
#undef PTR_u__spo_015689a8
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dec170 @ 0x00dec170 (SporeApp(V2).c:1572406) [ci_lift, frame, vcall_this]
#undef DAT_016a1344
#undef PTR_u__spo_015689a8
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
#define PTR_u__spo_015689a8 (*(undefined4 *)GIMG(0x15689a8))
void FUN_00dec170_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *this;
  undefined4 uStack00000004;
  short *psVar7;
  int *piVar8;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(short *, [4], 0x20)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  iVar4 = *(int *)((int)param_1 + 0xc);
  if ((iVar4 != 0) && (*(char *)((int)DAT_016a1344 + 0x1f0) == '\0')) {
    iVar1 = *(int *)((int)param_1 + 8);
    if (0 < iVar1) {
      if (*(char *)(iVar4 + 0xac) == '\0') {
        if (iVar1 == 2) {
          FUN_00de3be0(iVar4);
          *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + -1;
          return;
        }
      }
      else if (iVar1 == 2) {
        FUN_00deb5d0((int)param_1);
        *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + -1;
        return;
      }
      if (((iVar1 == 1) && (*(char *)((int)DAT_016a1344 + 0x140) == '\0')) &&
         (*(int *)(iVar4 + 0xa8) != 0)) {
        iVar4 = FUN_00b3d410();
        cVar2 = FUN_00e36e00(iVar4);
        if (cVar2 == '\0') {
          *(undefined4 *)((int)param_1 + 8) = 2;
        }
      }
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + -1;
      return;
    }
    if (*(char *)((int)DAT_016a1344 + 0x140) != '\0') {
      FUN_00de86d0(DAT_016a1344,2,'\0');
      piVar5 = (int *)FUN_00b3d340();
      uStack00000004 = *(undefined4 *)((int)param_1 + 0xc);
                    // WARNING: Could not recover jumptable at 0x00dec233. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
      return;
    }
    if (*(char *)(iVar4 + 0xac) != '\0') {
      FUN_00deb840(iVar4);
      FUN_0041df50(local_20,(short *)**(undefined4 **)((int)param_1 + 0xc));
      puVar6 = FUN_0057cba0(local_10,(int *)local_20,(short *)PTR_u__spo_015689a8);
      FUN_0057cb60(local_20,puVar6);
      FUN_00933960(local_10);
      piVar5 = &local_24;
      piVar8 = &local_28;
      psVar7 = local_20[0];
      this = (void *)FUN_00b3d340();
      bVar3 = FUN_00b275a0(this,psVar7,piVar8,piVar5);
      if (((!bVar3) && (local_28 == 0)) && (local_24 == 0)) {
        *(undefined4 *)(*(int *)((int)param_1 + 0xc) + 0x8c) = 3;
      }
      if ((*(undefined4 **)((int)param_1 + 0xc))[0x23] == 3) {
        piVar5 = (int *)FUN_0067de40();
        piVar5 = (int *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
        (**(code **)(*piVar5 + 0x34))((void *)(piVar5), local_20[0],0);
        FUN_00809db0(0,(undefined4 *)&DAT_015a3dc8);
        FUN_00de86d0(DAT_016a1344,2,'\0');
        FUN_00933960(&local_28);
        return;
      }
      FUN_00debec0(param_1,*(undefined4 **)((int)param_1 + 0xc));
      FUN_00933960((int *)local_20);
      return;
    }
    if (*(int *)(iVar4 + 0xa8) != 0) {
      FUN_00deb930((int)param_1);
      return;
    }
    FUN_00dec020((int)param_1);
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_10
#undef DAT_016a1344
#undef PTR_u__spo_015689a8
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dec4a0 @ 0x00dec4a0 (SporeApp(V2).c:1572517) [regvars]
uint FUN_00dec4a0(int param_1)
{
  int iVar1;
  uint in_EAX;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x628);
  if (((((iVar1 != 0) && (in_EAX = *(uint *)(iVar1 + 0xa4), in_EAX != 6)) &&
       ((iVar2 = in_EAX * 0xc0, in_EAX = iVar2 + 0x84 + param_1,
        *(int *)(iVar2 + 0x130 + param_1) == 0 || (*(int *)(iVar1 + 0x4c) != 0)))) &&
      ((*(int *)(in_EAX + 0xb0) == 0 || (*(int *)(iVar1 + 0x70) != 0)))) &&
     ((*(int *)(in_EAX + 0xb4) == 0 || (*(int *)(iVar1 + 100) != 0)))) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00dec540 @ 0x00dec540 (SporeApp(V2).c:1572555) [vcall_this]
uint FUN_00dec540(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),param_1,'\x01');
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    return uVar2 >> 2 & 1;
  }
  return 0;
}

// FUN_00dec990 @ 0x00dec990 (SporeApp(V2).c:1572760) [ci_lift, regvars, vcall_this]
char FUN_00dec990_ghidra(void)
{
  char cVar1;
  int in_EAX;
  int *piVar2;
  
  piVar2 = (int *)FUN_00401010();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))
                            ((void *)(piVar2), *(undefined4 *)(in_EAX + 0x88),*(undefined4 *)(in_EAX + 0x84));
  if (piVar2 == (int *)0x0) {
    return '\x01';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x100f0f5a);
  if (cVar1 != '\0') {
    return '\f';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a74);
  if (cVar1 != '\0') {
    return '\x02';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a70);
  if (cVar1 != '\0') {
    return '\x03';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x32f92e6);
  if (cVar1 != '\0') {
    return '\t';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a72);
  if (cVar1 != '\0') {
    return '\n';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a71);
  if (cVar1 != '\0') {
    return '\a';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a78);
  if (cVar1 != '\0') {
    return '\x04';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a75);
  if (cVar1 != '\0') {
    return '\x06';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a76);
  if (cVar1 != '\0') {
    return '\x05';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a77);
  if (cVar1 != '\0') {
    return '\b';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a73);
  return (-(cVar1 != '\0') & 10U) + 1;
}

// FUN_00decd10 @ 0x00decd10 (SporeApp(V2).c:1572896) [code_label, frame, vcall_this]
void FUN_00decd10(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00decdd1();
  void *this_00;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  local_18[0] = 0x677345c;
  local_18[1] = 0x67731fa;
  local_18[2] = 0x6773513;
  local_18[3] = 0x65fbfa0;
  local_18[4] = 0x6775ebb;
  local_18[5] = 0x6775ebc;
  uVar3 = 0;
  this_00 = (void *)((int)this + 0x28);
  do {
    piVar1 = cSPUILayout_FindWindowByID(this_00,local_18[uVar3],'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x669f710,'\x01');
  if (piVar1 != (int *)0x0) {
    iVar4 = *(int *)((int)this + param_1 * 0xc0 + 0x13c);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      piVar2 = cSPUILayout_FindWindowByID(this_00,iVar4,'\x01');
      if (piVar2 == (int *)0x0) goto LAB_00decdd1;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      uVar5 = 1;
    }
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar5);
  }
LAB_00decdd1: ;
  if (param_1 == 0) {
    iVar4 = 0x6775ebb;
  }
  else {
    iVar4 = 0x6775ebc;
  }
  piVar1 = cSPUILayout_FindWindowByID(this_00,iVar4,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  return;
}
#undef local_18

// FUN_00deced0 @ 0x00deced0 (SporeApp(V2).c:1572979) [vcall_this]
undefined4 FUN_00deced0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x106f146);
    return uVar1;
  }
  return 0;
}

// FUN_00decf20 @ 0x00decf20 (SporeApp(V2).c:1572993) [vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00decf20(int *param_1, int param_2)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar1 = *(int *)(DAT_016a1344 + 0x28) - *(int *)(DAT_016a1344 + 0x24) >> 2;
  if (uVar1 != 0) {
    piVar2 = *(int **)(DAT_016a1344 + 0x24);
    do {
      if (*piVar2 == param_2) {
                    // WARNING: Could not recover jumptable at 0x00decf66. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x44))((void *)(param_1));
        return;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00ded030 @ 0x00ded030 (SporeApp(V2).c:1573065) [frame]
void FUN_00ded030(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  char cVar9;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_016a0ee8 != '\0') {
    cSPUILayout_FindWindowByID((void *)(param_1 + 0x28),0x657ce07,'\x01');
    piVar7 = (int *)0x0;
    fVar5 = 0.0;
    puVar4 = &local_c;
    iVar2 = *(int *)(param_1 + 0x628) + 0x4c;
    uVar3 = 0x4d594c50;
    local_c = 0x3f800000;
    local_8 = 0x3f800000;
    local_4 = 0x3f800000;
    pvVar1 = (void *)FUN_00b3d490();
    FUN_00ae8d00(pvVar1,iVar2,uVar3,ghidra_p2f((void *)(puVar4)),fVar5,piVar7);
    cVar9 = '\0';
    iVar8 = 0;
    iVar6 = 0;
    iVar2 = 0;
    pvVar1 = (void *)FUN_00b3d490();
    FUN_00ae7e10(pvVar1,iVar2,iVar6,iVar8,cVar9);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ded0b0 @ 0x00ded0b0 (SporeApp(V2).c:1573105)
bool FUN_00ded0b0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_016a0e48 == '\0') {
    return true;
  }
  iVar3 = *(int *)(*(int *)((int)this + 0x628) + 0xa4) * 0xc0;
  iVar1 = *(int *)((int)this + 0x5e8);
  iVar2 = 0;
  if (iVar1 == 0x54045ce) {
    iVar2 = *(int *)((int)this + iVar3 + 0x130);
  }
  else {
    if (iVar1 == 0x54045e3) {
      return *(int *)(param_1 + 4) == *(int *)((int)this + iVar3 + 0x138);
    }
    if (iVar1 == 0x5404617) {
      return *(int *)(param_1 + 4) == *(int *)((int)this + iVar3 + 0x134);
    }
  }
  return *(int *)(param_1 + 4) == iVar2;
}

// FUN_00ded5a0 @ 0x00ded5a0 (SporeApp(V2).c:1573301) [ci_lift, frame, vcall_this]
undefined4 FUN_00ded5a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  undefined4 *this;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
#define aiStack_50 GHIDRA_FARR(int, [14], 0x50)
#define aiStack_18 GHIDRA_FARR(int, [6], 0x18)
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x28),0x684bbe8,'\x01');
  if (piVar1 != (int *)0x0) {
    this = (undefined4 *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058d5);
    if (this != (undefined4 *)0x0) {
      FUN_0081cce0(this);
      SP_cString_cString_df0910(aiStack_18,0x2b7a0311,0x5b08761);
      aiStack_50[0] = -0x5ef27bb6;
      aiStack_50[1] = 0x510a95b;
      aiStack_50[2] = 0x40464100;
      SP_cString_c_str((int)aiStack_18);
      iVar2 = FUN_0081b6a0(this,aiStack_50,0);
      iVar3 = FUN_0067cb30();
      iVar7 = (*(int *)(iVar3 + 0xcc) - *(int *)(iVar3 + 200)) / 0x70;
      if ((iVar7 != 0) && (iVar7 != 0)) {
        iVar4 = 0;
        do {
          if (*(int *)(*(int *)(iVar3 + 200) + iVar4 + 0x68) == 2) {
            piVar1 = aiStack_50 + 3;
            aiStack_50[3] = 0xa10d844a;
            aiStack_50[4] = 0x510a95b;
            aiStack_50[5] = 0x40464100;
          }
          else {
            piVar1 = aiStack_50 + 6;
            aiStack_50[6] = 0xa10d844a;
            aiStack_50[7] = 0x510a95b;
            aiStack_50[8] = 0x40464100;
          }
          FUN_0081b6a0(this,piVar1,0);
          iVar4 = iVar4 + 0x70;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      iVar3 = FUN_0067cb30();
      iVar7 = (*(int *)(iVar3 + 0xb8) - *(int *)(iVar3 + 0xb4)) / 0x70;
      if ((iVar7 != 0) && (iVar7 != 0)) {
        iVar4 = 0;
        do {
          if (*(int *)(*(int *)(iVar3 + 0xb4) + iVar4 + 0x68) == 7) {
            FUN_006b5060(aiStack_50 + 9);
            FUN_006b54b0(aiStack_50 + 9,0x21671745,0x10002);
            aiStack_50[6] = 0xa10d844a;
            aiStack_50[7] = 0x510a95b;
            aiStack_50[8] = 0x40464100;
            SP_cString_c_str((int)(aiStack_50 + 9));
            FUN_0081b6a0(this,aiStack_50 + 6,0);
            SP_cString_cString(aiStack_50 + 9);
          }
          else {
            aiStack_50[3] = 0xa10d844a;
            aiStack_50[4] = 0x510a95b;
            aiStack_50[5] = 0x40464100;
            FUN_0081b6a0(this,aiStack_50 + 3,0);
          }
          iVar4 = iVar4 + 0x70;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      OnMenuItemSelected(this,0,iVar2);
      uVar6 = 1;
      piVar1 = this + 1;
      uVar5 = 1;
      FUN_0067cad0();
      FUN_0080d710(piVar1,uVar5,uVar6);
      uVar5 = SP_cString_cString(aiStack_18);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return 0;
}
#undef aiStack_50
#undef aiStack_18

// FUN_00dee2a0 @ 0x00dee2a0 (SporeApp(V2).c:1573884) [vcall_this]
void FUN_00dee2a0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x618);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x618) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x61c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x61c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x620);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x620) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x624);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x624) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined1 *)(param_1 + 0x80) = 1;
  FUN_00811ad0((void *)(param_1 + 0x28),'\x01');
  return;
}

// FUN_00dee320 @ 0x00dee320 (SporeApp(V2).c:1573916)
#undef DAT_016a1570
#define DAT_016a1570 (*(undefined4 *)GIMG(0x16a1570))
undefined4 * FUN_00dee320(undefined4 *param_1)
{
  FUN_00e00630(param_1);
  *param_1 = &PTR_pfnAPC_010829f0_0147e610;
  param_1[5] = 0;
  param_1[2] = 0;
  DAT_016a1570 = param_1;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return param_1;
}
#undef DAT_016a1570
#define DAT_016a1570 (*(undefined4 * *)GIMG(0x16a1570))

// FUN_00dee360 @ 0x00dee360 (SporeApp(V2).c:1573931) [frame, global_type_by_use, vcall_this]
void FUN_00dee360(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char *pcVar2;
  int *piVar3;
  char cVar4;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  cVar4 = '\0';
  local_4 = param_1;
  if (DAT_015fd91c != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x80eaa93,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      pcVar2 = (char *)FUN_0041e920(local_4);
      cVar4 = *pcVar2;
    }
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1[2] + 0x28),0x809b720,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,cVar4 == '\0');
  }
  return;
}
#undef local_4

// FUN_00dee3d0 @ 0x00dee3d0 (SporeApp(V2).c:1573958) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00dee3d0_ghidra(int *param_1)
{
  undefined4 *puVar1;
  
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 8))();
  }
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    if (1 < (int)puVar1[0x10]) {
      puVar1[0x10] = puVar1[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
  }
  return;
}

// FUN_00dee890 @ 0x00dee890 (SporeApp(V2).c:1574033) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00dee890_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  char cVar2;
  int **ppiVar3;
  undefined3 extraout_var;
  int *piVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  int iVar4;
  
  local_8 = (int *)0x0;
  FUN_004bafc0(param_1,(int *)&local_8);
  if (local_8 == (int *)0x0) {
    return 2;
  }
  local_4 = (int *)((local_8[0x27] - local_8[0x26]) / 0x8c);
  ppiVar3 = &param_1;
  if ((int)local_4 < 0x41) {
    ppiVar3 = &local_4;
  }
  piVar5 = *ppiVar3;
  bVar1 = false;
  param_1 = (int *)0x0;
  if (0 < (int)piVar5) {
    do {
      cVar2 = FUN_00dec990();
      iVar4 = CONCAT31(extraout_var,cVar2);
      if (iVar4 == 2) {
LAB_00dee931: ;
        bVar1 = true;
      }
      else if (iVar4 == 3) {
        param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
      }
      else if (iVar4 == 4) {
        param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
        goto LAB_00dee931;
      }
      piVar5 = (int *)((int)piVar5 + -1);
    } while (piVar5 != (int *)0x0);
    if (bVar1) {
      if ((char)param_1 == '\0') {
        if (local_8 != (int *)0x0) {
          (**(code **)(*local_8 + 4))((void *)(local_8));
        }
        return 1;
      }
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))((void *)(local_8));
      }
      return 2;
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00deebc0 @ 0x00deebc0 (SporeApp(V2).c:1574167) [vcall_this]
#undef DAT_016a1570
#define DAT_016a1570 (*(undefined4 *)GIMG(0x16a1570))
undefined4 * FUN_00deebc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_pfnAPC_010829f0_0147e610;
  DAT_016a1570 = 0;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)this = &PTR_pfnAPC_010829f0_0147dba0;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_016a1570
#define DAT_016a1570 (*(undefined4 * *)GIMG(0x16a1570))

// FUN_00deec30 @ 0x00deec30 (SporeApp(V2).c:1574184)
void FUN_00deec30(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[5];
        puVar2[5] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00deed00 @ 0x00deed00 (SporeApp(V2).c:1574233) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00deed00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x20),local_8,(uint *)&stack0x00000004);
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x24) >> 8),
                  local_8[0] != *(int *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x28) * 4));
}
#undef local_8

// FUN_00deed40 @ 0x00deed40 (SporeApp(V2).c:1574245) [vcall_this]
void FUN_00deed40(int param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_00e20e80((int *)(param_1 + 0x608));
  FUN_00dee2a0(param_1);
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x1c),
                 *(uint *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  }
  piVar2 = *(int **)(param_1 + 0x614);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x614) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x52c));
  iVar1 = param_1 + 0x524;
  *(int *)(param_1 + 0x528) = iVar1;
  *(undefined4 *)(param_1 + 0x52c) = 0;
  *(undefined1 *)(param_1 + 0x530) = 0;
  *(undefined4 *)(param_1 + 0x534) = 0;
  *(int *)iVar1 = iVar1;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x4c));
  iVar1 = param_1 + 0x44;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(int *)(param_1 + 0x48) = iVar1;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_00deede0 @ 0x00deede0 (SporeApp(V2).c:1574283) [frame, vcall_this]
void FUN_00deede0(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  int *this_00;
  int iVar2;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar1 = local_10;
  if (*(int *)(param_1 + 0x628) != 0) {
    iVar2 = 0x51aa76bb;
    this = (void *)FUN_004010a0();
    piVar1 = FUN_005ecf80(this,piVar1,iVar2);
    this_00 = (int *)(*(int *)(param_1 + 0x628) + 0x20);
    if (piVar1 != this_00) {
      FUN_00423650(this_00,(void *)*piVar1,(undefined2 *)piVar1[1]);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x28),0x7d275bb,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xcf428691);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1), *(undefined4 *)(*(int *)(param_1 + 0x628) + 0x20),0);
      }
    }
  }
  return;
}
#undef local_10
#undef local_8

// FUN_00deee80 @ 0x00deee80 (SporeApp(V2).c:1574318) [code_label, frame, regvars]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
uint FUN_00deee80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00deef09();
  int iVar1;
  uint uVar2;
  bool bVar3;
  int *in_EAX;
  undefined3 extraout_var;
  int iVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  uVar2 = param_1;
  if ((param_1 != 0xb) && (param_1 != 1)) {
    if (*(char *)((int)DAT_016a1344 + 0x1f5) == '\0') {
      bVar3 = FUN_00de5cb0(DAT_016a1344,0x26b05664);
      in_EAX = (int *)CONCAT31(extraout_var,bVar3);
      if (((!bVar3) && (uVar2 == 6)) && (DAT_016a0f08 != '\0')) return (uint)in_EAX & 0xffffff00;
    }
    in_EAX = (int *)0x0;
    if (*(int *)((int)this + 0x628) != 0) {
      iVar4 = *(int *)(*(int *)((int)this + 0x628) + 0xa8) * 0xc0;
      iVar1 = *(int *)(*(int *)((int)this + iVar4 + 0xa8) + *(int *)((int)this + iVar4 + 0xac) * 4);
      param_1 = uVar2;
      in_EAX = (int *)sym_1_find_082850((void *)((int)this + iVar4 + 0xa4),local_8,&param_1);
      if (*in_EAX != iVar1) goto LAB_00deef09;
    }
    return (uint)in_EAX & 0xffffff00;
  }
LAB_00deef09: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_8
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00deef20 @ 0x00deef20 (SporeApp(V2).c:1574353) [ci_lift, regvars, stackref, vcall_this]
void FUN_00deef20_ghidra(void *this, int param_1, void *param_2)
{
  undefined4 stack0xffffffec;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  
  pvVar2 = param_2;
  piVar3 = (int *)FUN_00e39fb0(param_2,(int *)&param_2,&param_1);
  iVar1 = *piVar3;
  if (iVar1 != (int)pvVar2 + 4) {
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    if (this == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)this + 8;
    }
    FUN_00de5d00(*(int *)(iVar1 + 0x14),iVar4,*(undefined4 *)(*(int *)((int)this + 0x628) + 0xb0),
                 (undefined4 *)&stack0xffffffec,0,param_1,(int *)0x0);
  }
  return;
}

// FUN_00deefb0 @ 0x00deefb0 (SporeApp(V2).c:1574381) [frame]
undefined4 FUN_00deefb0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if ((*(int *)((int)this + 0x628) != 0) &&
     (iVar1 = *(int *)(*(int *)((int)this + 0x628) + 0xa8), iVar1 != 6)) {
    sym_1_find_082850((void *)((int)this + iVar1 * 0xc0 + 0xa4),local_8,&param_1);
    if (local_8[0] !=
        *(int *)(*(int *)((int)this + iVar1 * 0xc0 + 0xa8) +
                *(int *)((int)this + iVar1 * 0xc0 + 0xac) * 4)) {
      return *(undefined4 *)(local_8[0] + 4);
    }
  }
  return 0;
}
#undef local_8

// FUN_00def020 @ 0x00def020 (SporeApp(V2).c:1574401) [vcall_this]
void FUN_00def020(int param_1)
{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00deed40(*(int *)(param_1 + 8));
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 8))((void *)(*(int *)(param_1 + 8)), 1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

// FUN_00def400 @ 0x00def400 (SporeApp(V2).c:1574584) [frame, regvars]
uint FUN_00def400(short *param_1)
{
  GHIDRA_FRAME(0x20);
  void *_Src;
  size_t _Size;
  wint_t wVar1;
  int iVar2;
  short *psVar3;
  undefined2 extraout_var;
  int *piVar4;
  undefined *_Dst;
  undefined4 uVar5;
  short *psVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar2 = FUN_00b3d2a0();
  uVar8 = 0;
  psVar6 = (short *)(*(int *)(iVar2 + 0xf4) - *(int *)(iVar2 + 0xf0) >> 2);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  psVar3 = (short *)FUN_00579a90(&local_20,param_1);
  iVar2 = local_20;
  uVar9 = local_1c - local_20 >> 1;
  if (uVar9 != 0) {
    do {
      wVar1 = towlower(*(wint_t *)(iVar2 + uVar8 * 2));
      psVar3 = (short *)CONCAT22(extraout_var,wVar1);
      *(wint_t *)(iVar2 + uVar8 * 2) = wVar1;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar9);
  }
  param_1 = (short *)0x0;
  if (psVar6 != (short *)0x0) {
    do {
      iVar2 = FUN_00b3d2a0();
      piVar4 = FUN_00bba790(*(int *)(*(int *)(iVar2 + 0xf0) + (int)param_1 * 4));
      _Src = *(void **)(*(int *)*piVar4 + 0x18);
      iVar2 = *(int *)(*(int *)*piVar4 + 0x1c) - (int)_Src >> 1;
      uVar8 = iVar2 + 1;
      if (uVar8 < 2) {
        _Dst = &_Src_01667bac;
        puVar7 = &DAT_01667bae;
      }
      else {
        uVar8 = uVar8 * 2;
        _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar8,"Simulator",0);
        puVar7 = (undefined2 *)(_Dst + uVar8);
      }
      _Size = iVar2 * 2;
      local_10 = _Dst;
      local_8 = puVar7;
      memcpy(_Dst,_Src,_Size);
      local_c = (undefined2 *)(_Dst + _Size);
      *local_c = 0;
      uVar9 = 0;
      uVar8 = (int)local_c - (int)_Dst >> 1;
      if (uVar8 != 0) {
        do {
          wVar1 = towlower(*(wint_t *)(_Dst + uVar9 * 2));
          *(wint_t *)(_Dst + uVar9 * 2) = wVar1;
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar8);
      }
      if ((piVar4[1] - *piVar4 >> 2 != 0) &&
         (uVar5 = FUN_0087d9a0(&local_10,&local_20), (char)uVar5 != '\0')) {
        if ((2 < (int)((int)puVar7 - (int)_Dst & 0xfffffffeU)) && (_Dst != (undefined *)0x0)) {
          FUN_00f47380((int)_Dst);
        }
        if ((2 < (int)(local_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
          local_20 = FUN_00f47380(local_20);
        }
        return CONCAT31((int3)((uint)local_20 >> 8),1);
      }
      if ((2 < (int)((int)puVar7 - (int)_Dst & 0xfffffffeU)) && (_Dst != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      psVar3 = (short *)((int)param_1 + 1);
      iVar2 = local_20;
      param_1 = psVar3;
    } while (psVar3 < psVar6);
  }
  if ((2 < (int)(local_18 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    psVar3 = (short *)FUN_00f47380(iVar2);
  }
  return (uint)psVar3 & 0xffffff00;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00def5f0 @ 0x00def5f0 (SporeApp(V2).c:1574682) [code_label]
void FUN_00def5f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_00def65d();
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  undefined4 *local_8;
  int local_4;
  
  puVar5 = (ushort *)*param_2;
  uVar3 = 0x811c9dc5;
  uVar1 = *puVar5;
  while (uVar1 != 0) {
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar3 = uVar3 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(undefined4 **)(local_4 + uVar3 * 4);
  do {
    if (local_8 == (undefined4 *)0x0) {
LAB_00def64f: ;
      local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
      uVar3 = uVar2;
LAB_00def65d: ;
      local_4 = local_4 + uVar3 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    uVar4 = FUN_0087d9a0(param_2,local_8);
    if ((char)uVar4 != '\0') {
      if (local_8 != (undefined4 *)0x0) goto LAB_00def65d;
      goto LAB_00def64f;
    }
    local_8 = (undefined4 *)local_8[5];
  } while( true );
}

// FUN_00def690 @ 0x00def690 (SporeApp(V2).c:1574727)
void FUN_00def690(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005687d0(*(int *)(param_1 + 0x44),*(uint *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (1 < *(uint *)(param_1 + 0x48)) {
    FUN_00f47380(*(int *)(param_1 + 0x44));
  }
  FUN_005687d0(*(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (1 < *(uint *)(param_1 + 0x28)) {
    FUN_00f47380(*(int *)(param_1 + 0x24));
  }
  FUN_005687d0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00defc00 @ 0x00defc00 (SporeApp(V2).c:1574938) [frame]
int * FUN_00defc00(int *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = (int)&_Src_01667bac;
  param_1[2] = (int)&DAT_01667bae;
  do {
    piVar1 = local_10;
    iVar3 = 0x7e1310a;
    this = (void *)FUN_004010a0();
    piVar1 = FUN_005ecf80(this,piVar1,iVar3);
    if (piVar1 != param_1) {
      FUN_00423650(param_1,(void *)*piVar1,(undefined2 *)piVar1[1]);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    uVar2 = FUN_00def400((short *)*param_1);
  } while ((char)uVar2 != '\0');
  return param_1;
}
#undef local_10
#undef local_8

// FUN_00df0830 @ 0x00df0830 (SporeApp(V2).c:1575402) [ci_lift, code_label]
void FUN_00df0830_ghidra(void *this, int *param_1)
{
  extern uint LAB_00df0970();
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  char cVar5;
  
  if (*(int *)((int)this + 0x74) == 0) {
    return;
  }
  iVar2 = *(int *)((int)this + 0x628);
  if (iVar2 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar2 + 0xa4) * 0xc0 + 0x84 + (int)this;
  if (((*(int *)(iVar2 + 0x4c) == *param_1) && (*(int *)(iVar2 + 0x50) == param_1[1])) &&
     (*(int *)(iVar2 + 0x54) == param_1[2])) {
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x50) = 0;
    *(undefined4 *)(iVar2 + 0x54) = 0;
    FUN_00ded140(this,'\0','\x01','\0');
    uVar4 = FUN_00deed00(iVar1);
    if ((char)uVar4 != '\0') {
      FUN_00df0670(this,2);
      FUN_00def8c0(this);
      return;
    }
    uVar4 = FUN_00deed00(iVar1);
    if ((char)uVar4 != '\0') {
      FUN_00df0670(this,3);
      FUN_00def8c0(this);
      return;
    }
  }
  else {
    if (((*(int *)(iVar2 + 100) == *param_1) && (*(int *)(iVar2 + 0x68) == param_1[1])) &&
       (*(int *)(iVar2 + 0x6c) == param_1[2])) {
      cVar5 = '\x01';
      *(undefined4 *)(iVar2 + 100) = 0;
      *(undefined4 *)(iVar2 + 0x68) = 0;
      *(undefined4 *)(iVar2 + 0x6c) = 0;
      cVar3 = '\0';
    }
    else {
      cVar3 = FUN_004eb930((int *)(iVar2 + 0x70),param_1);
      if (cVar3 == '\0') goto LAB_00df0970;
      cVar5 = '\0';
      *(int *)(iVar2 + 0x70) = 0;
      *(undefined4 *)(iVar2 + 0x74) = 0;
      *(undefined4 *)(iVar2 + 0x78) = 0;
      cVar3 = '\x01';
    }
    FUN_00ded140(this,cVar3,'\0',cVar5);
    uVar4 = FUN_00deed00(iVar1);
    if ((char)uVar4 != '\0') {
      FUN_00df0670(this,8);
      FUN_00def8c0(this);
      return;
    }
    uVar4 = FUN_00deed00(iVar1);
    if ((char)uVar4 != '\0') {
      FUN_00df0670(this,9);
    }
  }
LAB_00df0970: ;
  FUN_00def8c0(this);
  return;
}

// FUN_00df0980 @ 0x00df0980 (SporeApp(V2).c:1575475)
void FUN_00df0980(int param_1)
{
  FUN_00df0670(*(void **)(param_1 + 8),0);
  FUN_00dee2a0(*(int *)(param_1 + 8));
  return;
}

// FUN_00df0ad0 @ 0x00df0ad0 (SporeApp(V2).c:1575485) [frame]
void FUN_00df0ad0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  void *this_00;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar7 = uVar8 % *(uint *)((int)this + 8);
  puVar3 = *(undefined4 **)(*(int *)((int)this + 4) + uVar7 * 4);
  local_8 = *(int *)((int)this + 4) + uVar7 * 4;
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_00df0b43: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
      if (this_00 != (void *)0x0) {
        FUN_009337f0(this_00,param_2);
      }
      *(undefined4 *)((int)this_00 + 0x14) = 0;
      if ((char)local_8 != '\0') {
        uVar7 = uVar8 % local_4;
        FUN_00deec30(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)((int)this_00 + 0x14) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = this_00;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    uVar5 = FUN_0087d9a0(param_2,puVar3);
    if ((char)uVar5 != '\0') {
      if (puVar3 != (undefined4 *)0x0) {
        *param_1 = puVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_00df0b43;
    }
    puVar3 = (undefined4 *)puVar3[5];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00df0f20 @ 0x00df0f20 (SporeApp(V2).c:1575706) [ci_lift, vcall_unknown_this]
void FUN_00df0f20_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_LAB_0147e6c4;
  param_1[1] = &PTR_LAB_0147e6b4;
  param_1[2] = &PTR_FUN_0147e6b0;
  param_1[3] = &PTR_LAB_0147e6ac;
  if ((int *)param_1[0x189] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x189] + 4))();
  }
  if ((int *)param_1[0x188] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x188] + 4))();
  }
  if ((int *)param_1[0x187] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x187] + 4))();
  }
  if ((int *)param_1[0x186] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x186] + 4))();
  }
  if ((int *)param_1[0x185] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x185] + 8))();
  }
  FUN_00dee3d0(param_1 + 0x182);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x175]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x16e]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x167]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x160]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x159]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x152]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x14b]);
  puVar3 = param_1 + 0x141;
  iVar2 = 5;
  do {
    puVar3 = puVar3 + -0x30;
    FUN_00def690((int)puVar3);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = param_1[0x17];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x13]);
  FUN_00811fe0(param_1 + 10);
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    param_1[5] = 0;
    FUN_00571db0(piVar1,param_1[6],param_1[7],param_1[8],param_1[9]);
  }
  param_1[3] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00df10b0 @ 0x00df10b0 (SporeApp(V2).c:1575766)
undefined4 * FUN_00df10b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00df0f20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00df2550 @ 0x00df2550 (SporeApp(V2).c:1576594) [vcall_this]
void FUN_00df2550(void *param_1)
{
  void *this;
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (*(int *)((int)param_1 + 0x74) != 1) {
    if (*(int *)((int)param_1 + 0x60) - *(int *)((int)param_1 + 0x5c) >> 2 != 0) {
      piVar3 = *(int **)((int)param_1 + 0x5c);
      do {
        if (*piVar3 == *(int *)((int)param_1 + 0x74)) break;
        uVar1 = uVar1 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar1 < (uint)(*(int *)((int)param_1 + 0x60) - *(int *)((int)param_1 + 0x5c) >> 2));
    }
    if (uVar1 == *(int *)((int)param_1 + 0x60) - *(int *)((int)param_1 + 0x5c) >> 2) {
      return;
    }
    uVar1 = uVar1 + 1;
  }
  if (uVar1 < (uint)(*(int *)((int)param_1 + 0x60) - *(int *)((int)param_1 + 0x5c) >> 2)) {
    while (uVar2 = FUN_00deee80(param_1,*(uint *)(*(int *)((int)param_1 + 0x5c) + uVar1 * 4)),
          (char)uVar2 == '\0') {
      uVar1 = uVar1 + 1;
      if ((uint)(*(int *)((int)param_1 + 0x60) - *(int *)((int)param_1 + 0x5c) >> 2) <= uVar1) {
        return;
      }
    }
    FUN_00df0670(param_1,*(int *)(*(int *)((int)param_1 + 0x5c) + uVar1 * 4));
    this = (void *)((int)param_1 + 0x28);
    piVar3 = cSPUILayout_FindWindowByID(this,0x5384881,'\x01');
    (**(code **)(*piVar3 + 0x90))((void *)(piVar3));
    piVar3 = cSPUILayout_FindWindowByID(this,0x5944089,'\x01');
    if (piVar3 != (int *)0x0) {
      if (uVar1 == (*(int *)((int)param_1 + 0x60) - *(int *)((int)param_1 + 0x5c) >> 2) - 1U) {
        piVar3 = cSPUILayout_FindWindowByID(this,0x5944089,'\x01');
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
        return;
      }
      piVar3 = cSPUILayout_FindWindowByID(this,0x5944089,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    }
  }
  return;
}

// FUN_00df2660 @ 0x00df2660 (SporeApp(V2).c:1576645) [vcall_this]
void FUN_00df2660(void *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  void *this;
  
  uVar2 = 0;
  if (*(int *)((int)param_1 + 0x60) - *(int *)((int)param_1 + 0x5c) >> 2 != 0) {
    iVar1 = *(int *)((int)param_1 + 0x74);
    piVar4 = *(int **)((int)param_1 + 0x5c);
    do {
      if (*piVar4 == iVar1) break;
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar2 < (uint)(*(int *)((int)param_1 + 0x60) - *(int *)((int)param_1 + 0x5c) >> 2));
    if (((uVar2 != 0) && (iVar1 != 2)) && (iVar1 != 3)) {
      if (uVar2 != *(int *)((int)param_1 + 0x60) - *(int *)((int)param_1 + 0x5c) >> 2) {
        do {
          uVar2 = uVar2 - 1;
          if ((int)uVar2 < 0) {
            return;
          }
          uVar3 = FUN_00deee80(param_1,*(uint *)(*(int *)((int)param_1 + 0x5c) + uVar2 * 4));
        } while ((char)uVar3 == '\0');
        FUN_00df0670(param_1,*(int *)(*(int *)((int)param_1 + 0x5c) + uVar2 * 4));
        this = (void *)((int)param_1 + 0x28);
        piVar4 = cSPUILayout_FindWindowByID(this,0x5384881,'\x01');
        (**(code **)(*piVar4 + 0x90))((void *)(piVar4));
        piVar4 = cSPUILayout_FindWindowByID(this,0x5944089,'\x01');
        if (piVar4 != (int *)0x0) {
          piVar4 = cSPUILayout_FindWindowByID(this,0x5944089,'\x01');
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
          return;
        }
      }
      return;
    }
  }
  FUN_00df0670(param_1,1);
  piVar4 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x28),0x5384881,'\x01');
                    // WARNING: Could not recover jumptable at 0x00df275f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 0x90))((void *)(piVar4));
  return;
}

// FUN_00df2770 @ 0x00df2770 (SporeApp(V2).c:1576696) [frame, vcall_this]
void FUN_00df2770(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  iVar1 = *(int *)(*(int *)((int)this + 0x628) + 0x90);
  local_18[0] = 0x614c680;
  local_18[1] = 0x614c681;
  local_18[2] = 0x614c682;
  local_18[3] = 0;
  local_18[4] = 2;
  local_18[5] = 1;
  this_00 = (void *)((int)this + 0x28);
  uVar5 = 0;
  do {
    iVar2 = *(int *)((int)local_18 + uVar5);
    piVar4 = cSPUILayout_FindWindowByID(this_00,iVar2,'\x01');
    if ((piVar4 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a), piVar4 != (int *)0x0)) {
      if (iVar2 == param_1) {
        *(undefined4 *)(*(int *)((int)this + 0x628) + 0x90) =
             *(undefined4 *)((int)local_18 + uVar5 + 0xc);
      }
      (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,iVar2 == param_1);
    }
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0xc);
  iVar2 = *(int *)((int)this + 0x628);
  if (((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0xa4), iVar3 != 6)) &&
     (iVar1 != *(int *)(iVar2 + 0x90))) {
    *(undefined4 *)(iVar2 + 100) = 0;
    *(undefined4 *)(iVar2 + 0x68) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x5b745cc,'\x01');
    piVar4 = (int *)(**(code **)(*piVar4 + 0xa8))((void *)(piVar4));
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x103c1908);
    }
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0,*(undefined4 *)((int)this + 0x61c));
    piVar4 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + iVar3 * 0xc0 + 0x128),'\x01');
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x5b69a70,'\x01');
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x59461b0,'\x01');
    if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4)), (uVar5 >> 2 & 1) != 0))
    {
      FUN_00decfd0(this,0x59461b0);
    }
  }
  FUN_00df0190(this);
  return;
}
#undef local_18

// FUN_00df2920 @ 0x00df2920 (SporeApp(V2).c:1576760) [frame, vcall_this]
void FUN_00df2920(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  uint uVar3;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  uVar3 = 0;
  local_18[0] = 0x6149007;
  local_18[1] = 0x6149008;
  local_18[2] = 0x6149009;
  local_18[3] = 0;
  local_18[4] = 1;
  local_18[5] = 2;
  do {
    iVar1 = *(int *)((int)local_18 + uVar3);
    piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),iVar1,'\x01');
    if ((piVar2 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0)) {
      if (iVar1 == param_1) {
        *(undefined4 *)(*(int *)((int)this + 0x628) + 0xa0) =
             *(undefined4 *)((int)local_18 + uVar3 + 0xc);
      }
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,iVar1 == param_1);
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0xc);
  FUN_00df00b0(this);
  return;
}
#undef local_18

// FUN_00df29d0 @ 0x00df29d0 (SporeApp(V2).c:1576794)
#undef DAT_016a0cf8
#undef DAT_016a1344
#define DAT_016a0cf8 (*(ushort * *)GIMG(0x16a0cf8))
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00df29d0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  void *this_00;
  int iVar1;
  undefined4 local_8;
  
  this_00 = *(void **)((int)this + 8);
  if ((this_00 != (void *)0x0) && (*(char *)((int)this_00 + 0x80) != '\0')) {
    FUN_00dedda0(this_00,DAT_016a0cf8);
  }
  if (*(char *)((int)this + 0x10) != '\0') {
    iVar1 = FUN_00401040();
    if (*(char *)(iVar1 + 0x1c) == '\0') {
      *(undefined1 *)((int)this + 0x10) = 0;
      FUN_00de53d0(DAT_016a1344,'\0');
      FUN_00de53d0(DAT_016a1344,'\x01');
    }
  }
  local_8 = (int)(longlong)ROUND(param_1 * 1000.0);
  FUN_00df23b0(*(void **)((int)this + 8),local_8);
  return;
}
#undef DAT_016a0cf8
#undef DAT_016a1344
#define DAT_016a0cf8 (*(wchar_t * *)GIMG(0x16a0cf8))
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00df47b0 @ 0x00df47b0 (SporeApp(V2).c:1577613) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016a0cf8
#undef DAT_016a1344
#define DAT_016a0cf8 (*(ushort * *)GIMG(0x16a0cf8))
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00df47b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00df52d1();
  extern uint LAB_00df5306();
  undefined4 stack0xffffff84;
  undefined2 *puVar1;
  void *_Dst;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  void *pvVar10;
  float *pfVar11;
  int *unaff_EBP;
  uint uVar12;
  int iVar13;
  ushort *puVar14;
  int **ppiVar15;
  int iVar16;
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define apiStack_74 GHIDRA_FARR(int *, [2], 0x74)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
  LARGE_INTEGER LStack_68;
#define aiStack_60 GHIDRA_FARR(int, [4], 0x60)
#define auStack_50 GHIDRA_FARR(undefined1, [12], 0x50)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define auStack_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(int *)((int)this + 0x628) = param_1;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  iVar16 = *(int *)((int)this + 0x628);
  *(undefined1 *)((int)this + 0x70) = 0;
  puVar1 = *(undefined2 **)(iVar16 + 0x20);
  if (puVar1 != *(undefined2 **)(iVar16 + 0x24)) {
    *puVar1 = 0;
    *(undefined4 *)(iVar16 + 0x24) = *(undefined4 *)(iVar16 + 0x20);
  }
  FUN_00dec460((int)this);
  if (*(int *)((int)this + 0x628) != 0) {
    piVar6 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5944089,'\x01');
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
    }
    FUN_00defc80((int)this);
    apiStack_74[0] = (int *)0x0;
    piVar7 = (int *)PropertyManager();
    piVar6 = apiStack_74[0];
    if (apiStack_74[0] != (int *)0x0) {
      apiStack_74[0] = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    ppiVar15 = apiStack_74;
    cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), DAT_015a2df8,0);
    if (cVar3 != '\0') {
      pvVar10 = *(void **)((int)this + 0x60);
      _Dst = *(void **)((int)this + 0x5c);
      memcpy(_Dst,pvVar10,0);
      uStack_1c = 0x3f800000;
      *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + ((int)pvVar10 - (int)_Dst >> 2) * -4
      ;
      uStack_18 = 0x40000000;
      uStack_24 = 1;
      puStack_28 = &DAT_0154df28;
      uStack_20 = 0;
      uStack_14 = 0;
      aiStack_60[0] = 0;
      aiStack_60[1] = 0;
      aiStack_60[2] = 0;
      FUN_00579a90(aiStack_60,L"level");
      puVar8 = FUN_008d6580(&iStack_40,aiStack_60,(undefined4 *)&stack0xffffff84);
      FUN_00df0ad0(auStack_2c,&fStack_6c,puVar8);
      if ((2 < (int)(iStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
        FUN_00f47380(iStack_40);
      }
      if ((2 < (int)(aiStack_60[2] - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) {
        FUN_00f47380(aiStack_60[0]);
      }
      aiStack_60[0] = 0;
      aiStack_60[1] = 0;
      aiStack_60[2] = 0;
      FUN_00579a90(aiStack_60,L"diet");
      puVar8 = FUN_008d6580(&iStack_40,aiStack_60,(undefined4 *)&stack0xffffff84);
      FUN_00df0ad0(auStack_2c,&fStack_6c,puVar8);
      if ((2 < (int)(iStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
        FUN_00f47380(iStack_40);
      }
      if ((2 < (int)(aiStack_60[2] - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) {
        FUN_00f47380(aiStack_60[0]);
      }
      aiStack_60[0] = 0;
      aiStack_60[1] = 0;
      aiStack_60[2] = 0;
      FUN_00579a90(aiStack_60,L"creature");
      puVar8 = FUN_008d6580(&iStack_40,aiStack_60,(undefined4 *)&stack0xffffff84);
      FUN_00df0ad0(auStack_2c,&fStack_6c,puVar8);
      if ((2 < (int)(iStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
        FUN_00f47380(iStack_40);
      }
      if ((2 < (int)(aiStack_60[2] - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) {
        FUN_00f47380(aiStack_60[0]);
      }
      aiStack_60[0] = 0;
      aiStack_60[1] = 0;
      aiStack_60[2] = 0;
      FUN_00579a90(aiStack_60,&DAT_013f3868);
      puVar8 = FUN_008d6580(&iStack_40,aiStack_60,(undefined4 *)&stack0xffffff84);
      FUN_00df0ad0(auStack_2c,&fStack_6c,puVar8);
      if ((2 < (int)(iStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
        FUN_00f47380(iStack_40);
      }
      if ((2 < (int)(aiStack_60[2] - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) {
        FUN_00f47380(aiStack_60[0]);
      }
      aiStack_60[0] = 0;
      aiStack_60[1] = 0;
      aiStack_60[2] = 0;
      FUN_00579a90(aiStack_60,L"difficulty");
      puVar8 = FUN_008d6580(&iStack_40,aiStack_60,(undefined4 *)&stack0xffffff84);
      FUN_00df0ad0(auStack_2c,&fStack_6c,puVar8);
      if ((2 < (int)(iStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
        FUN_00f47380(iStack_40);
      }
      if ((2 < (int)(aiStack_60[2] - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) {
        FUN_00f47380(aiStack_60[0]);
      }
      aiStack_60[0] = 0;
      aiStack_60[1] = 0;
      aiStack_60[2] = 0;
      FUN_00579a90(aiStack_60,L"theme");
      puVar8 = FUN_008d6580(&iStack_40,aiStack_60,(undefined4 *)&stack0xffffff84);
      FUN_00df0ad0(auStack_2c,&fStack_6c,puVar8);
      if ((2 < (int)(iStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
        FUN_00f47380(iStack_40);
      }
      if ((2 < (int)(aiStack_60[2] - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) {
        FUN_00f47380(aiStack_60[0]);
      }
      aiStack_60[0] = 0;
      aiStack_60[1] = 0;
      aiStack_60[2] = 0;
      FUN_00579a90(aiStack_60,L"specialty");
      puVar8 = FUN_008d6580(&iStack_40,aiStack_60,(undefined4 *)&stack0xffffff84);
      FUN_00df0ad0(auStack_2c,&fStack_6c,puVar8);
      if ((2 < (int)(iStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
        FUN_00f47380(iStack_40);
      }
      if ((2 < (int)(aiStack_60[2] - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) {
        FUN_00f47380(aiStack_60[0]);
      }
      aiStack_60[0] = 0;
      aiStack_60[1] = 0;
      aiStack_60[2] = 0;
      FUN_00579a90(aiStack_60,L"assets");
      puVar8 = FUN_008d6580(&iStack_40,aiStack_60,(undefined4 *)&stack0xffffff84);
      FUN_00df0ad0(auStack_2c,&fStack_6c,puVar8);
      if ((2 < (int)(iStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
        FUN_00f47380(iStack_40);
      }
      if ((2 < (int)(aiStack_60[2] - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) {
        FUN_00f47380(aiStack_60[0]);
      }
      aiStack_60[0] = 0;
      aiStack_60[1] = 0;
      aiStack_60[2] = 0;
      FUN_00579a90(aiStack_60,L"assets and creature");
      puVar8 = FUN_008d6580(&iStack_40,aiStack_60,(undefined4 *)&stack0xffffff84);
      FUN_00df0ad0(auStack_2c,&fStack_6c,puVar8);
      if ((2 < (int)(iStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
        FUN_00f47380(iStack_40);
      }
      if ((2 < (int)(aiStack_60[2] - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) {
        FUN_00f47380(aiStack_60[0]);
      }
      aiStack_60[0] = 0;
      aiStack_60[1] = 0;
      aiStack_60[2] = 0;
      FUN_00579a90(aiStack_60,L"captain name");
      puVar8 = FUN_008d6580(&iStack_40,aiStack_60,(undefined4 *)&stack0xffffff84);
      FUN_00df0ad0(auStack_2c,&fStack_6c,puVar8);
      if ((2 < (int)(iStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
        FUN_00f47380(iStack_40);
      }
      if ((2 < (int)(aiStack_60[2] - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) {
        FUN_00f47380(aiStack_60[0]);
      }
      aiStack_60[0] = 0;
      aiStack_60[1] = 0;
      aiStack_60[2] = 0;
      FUN_00579a90(aiStack_60,L"start");
      puVar8 = FUN_008d6580(&iStack_40,aiStack_60,(undefined4 *)&stack0xffffff84);
      FUN_00df0ad0(auStack_2c,&fStack_6c,puVar8);
      if ((2 < (int)(iStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
        FUN_00f47380(iStack_40);
      }
      if ((2 < (int)(aiStack_60[2] - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) {
        FUN_00f47380(aiStack_60[0]);
      }
      puVar14 = DAT_016a0cf8;
      piVar6 = (int *)EA_Hash_FNV1_String16(DAT_016a0cf8,0x811c9dc5,1);
      uVar9 = FUN_006a0bc0(unaff_EBP,piVar6,(int)&uStack_78,apiStack_74,puVar14);
      if (((char)uVar9 != '\0') && (iVar16 = 0, 0 < (int)uStack_78)) {
        iVar13 = 0;
        do {
          FUN_00def5f0(auStack_2c,&fStack_6c,(undefined4 *)((int)apiStack_74[0] + iVar13));
          if (fStack_6c != (float)puStack_28[uStack_24]) {
            puVar8 = *(undefined4 **)((int)this + 0x60);
            if (puVar8 < *(undefined4 **)((int)this + 100)) {
              *(undefined4 **)((int)this + 0x60) = puVar8 + 1;
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = *(undefined4 *)((int)fStack_6c + 0x10);
              }
            }
            else {
              FUN_00b96600((void *)((int)this + 0x5c),puVar8,(undefined4 *)((int)fStack_6c + 0x10));
            }
          }
          iVar16 = iVar16 + 1;
          iVar13 = iVar13 + 0x10;
        } while (iVar16 < (int)uStack_78);
      }
      FUN_007c7050((int)puStack_28,uStack_24);
      uStack_20 = 0;
      if (1 < uStack_24) {
        FUN_00f47380((int)puStack_28);
      }
    }
    FUN_00df2920(this,0x6149007);
    FUN_00df2770(this,0x614c680);
    piVar6 = (int *)FUN_00de4610(*(int *)((int)this + 0x628));
    pvVar10 = (void *)FUN_00b3d2a0();
    FUN_00bb7510(pvVar10,piVar6);
    iVar16 = FUN_00de4610(*(int *)((int)this + 0x628));
    FUN_00bbaa80(iVar16);
    iVar16 = *(int *)((int)this + 0x628);
    *(undefined4 *)(iVar16 + 0x70) = 0;
    *(undefined4 *)(iVar16 + 0x74) = 0;
    *(undefined4 *)(iVar16 + 0x78) = 0;
    iVar16 = *(int *)((int)this + 0x628);
    *(undefined4 *)(iVar16 + 0x4c) = *(undefined4 *)(iVar16 + 0x70);
    *(undefined4 *)(iVar16 + 0x50) = *(undefined4 *)(iVar16 + 0x74);
    *(undefined4 *)(iVar16 + 0x54) = *(undefined4 *)(iVar16 + 0x78);
    iVar16 = *(int *)((int)this + 0x628);
    *(undefined4 *)(iVar16 + 100) = *(undefined4 *)(iVar16 + 0x4c);
    *(undefined4 *)(iVar16 + 0x68) = *(undefined4 *)(iVar16 + 0x50);
    *(undefined4 *)(iVar16 + 0x6c) = *(undefined4 *)(iVar16 + 0x54);
    iVar16 = *(int *)((int)this + 0x628);
    *(undefined4 *)((int)this + 0x514) = *(undefined4 *)(iVar16 + 100);
    *(undefined4 *)((int)this + 0x518) = *(undefined4 *)(iVar16 + 0x68);
    *(undefined4 *)((int)this + 0x51c) = *(undefined4 *)(iVar16 + 0x6c);
    *(undefined4 *)(iVar16 + 0xa8) = 6;
    *(undefined4 *)(*(int *)((int)this + 0x628) + 0xa4) = 6;
    *(undefined4 *)(*(int *)((int)this + 0x628) + 0xa0) = 0;
    piVar6 = (int *)FUN_0067dd10();
    pvVar10 = (void *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6), auStack_50);
    FUN_007c4010(pvVar10,(uint *)ppiVar15);
    fStack_6c = (float)((iStack_3c - iStack_44) / 2);
    LStack_68.s.LowPart = (DWORD)(float)((iStack_38 - iStack_40) / 2);
    piVar6 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
    if (piVar6 != (int *)0x0) {
      pfVar11 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      (**(code **)(*piVar6 + 100))
                ((void *)(piVar6), fStack_6c - (pfVar11[2] - *pfVar11) * 0.5,
                 (float)LStack_68.s.LowPart - (pfVar11[3] - pfVar11[1]) * 0.5);
    }
    puVar8 = (undefined4 *)FUN_00b6f0c0();
    iVar16 = *(int *)((int)this + 0x628);
    *(undefined4 *)(iVar16 + 0x94) = *puVar8;
    *(undefined4 *)(iVar16 + 0x98) = puVar8[1];
    *(undefined4 *)(iVar16 + 0x9c) = puVar8[2];
    if (apiStack_74[0] != (int *)0x0) {
      (**(code **)(*apiStack_74[0] + 4))();
    }
  }
  FUN_00df0670(this,0);
  FUN_00df0670(this,0xc);
  *(int *)((int)this + 0x628) = param_1;
  FUN_00ded7d0((int)this);
  if (*(int *)((int)this + 0x600) == 1) {
    uVar2 = rdtsc();
    *(int *)((int)this + 0x5f4) = (int)((ulonglong)uVar2 >> 0x20);
    uVar9 = (float)uVar2;
  }
  else {
    QueryPerformanceCounter(&LStack_68);
    *(LONG *)((int)this + 0x5f4) = LStack_68.s.HighPart;
    uVar9 = LStack_68.s.LowPart;
  }
  *(undefined4 *)((int)this + 0x5f0) = uVar9;
  *(undefined4 *)((int)this + 0x5f8) = 0;
  *(undefined4 *)((int)this + 0x5fc) = 0;
  pvVar10 = (void *)((int)this + 0x28);
  *(undefined4 *)(*(int *)((int)this + 0x628) + 0xb0) = 0;
  piVar6 = cSPUILayout_FindWindowByID(pvVar10,0x657ce07,'\x01');
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,DAT_016a0ee8);
  }
  piVar6 = cSPUILayout_FindWindowByID(pvVar10,0x5b744bc,'\x01');
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,DAT_016a0ee8 == '\0');
  }
  piVar6 = cSPUILayout_FindWindowByID(pvVar10,0x4ec1b8d8,'\x01');
  if (piVar6 != (int *)0x0) {
    piVar7 = (int *)FUN_0067dd00();
    cVar3 = (**(code **)(*piVar7 + 0x54))((void *)(piVar7));
    if (cVar3 == '\0') {
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    }
    else {
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,DAT_016a0d60);
    }
  }
  piVar6 = cSPUILayout_FindWindowByID(pvVar10,0x588ab05,'\x01');
  if (piVar6 != (int *)0x0) {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x2f5528d9);
    if (piVar6 != (int *)0x0) {
      FUN_00df1ba0(piVar6);
      if (*(int *)((int)this + 0x628) != 0) {
        iVar16 = FUN_00de4610(*(int *)((int)this + 0x628));
        if (iVar16 != 0) {
          iVar16 = FUN_00de4610(*(int *)((int)this + 0x628));
          iVar16 = FUN_00989360(iVar16);
          FUN_00decf20(piVar6,iVar16);
        }
      }
    }
  }
  if (*(char *)((int)DAT_016a1344 + 0x1f5) == '\0') {
    piVar6 = (int *)FUN_0067dd00();
    cVar3 = (**(code **)(*piVar6 + 0x54))((void *)(piVar6));
    uStack_78 = uStack_78 & 0xffffff;
    if (cVar3 == '\0') goto LAB_00df52d1;
  }
  uStack_78 = CONCAT13(1,(undefined3)uStack_78);
LAB_00df52d1: ;
  uVar12 = 0;
  do {
    piVar6 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),*(int *)((int)&DAT_0147e808 + uVar12),'\x01');
    if (piVar6 != (int *)0x0) {
      if (GHIDRA_PART(uchar, uStack_78, 3) == '\0') {
        bVar4 = FUN_00de5cb0(DAT_016a1344,*(uint *)((int)&DAT_0147e7f8 + uVar12));
        uVar5 = 0;
        if (bVar4) goto LAB_00df5306;
      }
      else {
LAB_00df5306: ;
        uVar5 = 1;
      }
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 2,uVar5);
    }
    uVar12 = uVar12 + 4;
    if (0xf < uVar12) {
      FUN_00def8c0(this);
      return;
    }
  } while( true );
}
#undef uStack_78
#undef apiStack_74
#undef fStack_6c
#undef aiStack_60
#undef auStack_50
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef auStack_2c
#undef puStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_016a0cf8
#undef DAT_016a1344
#define DAT_016a0cf8 (*(wchar_t * *)GIMG(0x16a0cf8))
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00df53d0 @ 0x00df53d0 (SporeApp(V2).c:1577983) [vcall_this]
void FUN_00df53d0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x54),0x431e538,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
    if ((char)param_1 != '\0') {
      FUN_008099a0(piVar1,0,'\x01');
      return;
    }
    FUN_00809c50(piVar1,0);
  }
  return;
}

// FUN_00df5420 @ 0x00df5420 (SporeApp(V2).c:1578002)
undefined1 FUN_00df5420(int param_1)
{
  return *(undefined1 *)(param_1 + 0x2c);
}

// anon_cConnectingDialog_GetEventMask @ 0x00df5430 (SporeApp(V2).c:1578010) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00df5430_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00df54b1();
  undefined4 stack0xffffffdc;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  iStack_28 = 0xdf5446;
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x54),0x5d2bdf8,'\x01');
  iStack_28 = 0xdf5455;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  iStack_28 = 1;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2);
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x54),0x5006000,'\x01');
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_006b5060((undefined4 *)&stack0xffffffdc);
  if (iStack_c == 0) {
    iVar3 = 0x5d65f2c;
  }
  else {
    if (iStack_c != 1) goto LAB_00df54b1;
    iVar3 = 0x5ee1440;
  }
  FUN_006b54b0(&stack0xffffffdc,0xd7f9d626,iVar3);
LAB_00df54b1: ;
  iVar3 = *piVar1;
  uVar2 = SP_cString_c_str((int)&stack0xffffffdc);
  (**(code **)(iVar3 + 0x80))(uVar2);
  SP_cString_cString(&iStack_28);
  return;
}
#undef iStack_28
#undef iStack_c

// FUN_00df54f0 @ 0x00df54f0 (SporeApp(V2).c:1578048)
float10 FUN_00df54f0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 == 0) {
    return (float10)0;
  }
  fVar2 = (float10)*(int *)(param_1 + 0x50);
  if (*(int *)(param_1 + 0x50) < 0) {
    fVar2 = fVar2 + (float10)4.2949673e+09;
  }
  fVar3 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  return ((float10)1 / fVar3) * (fVar2 + (float10)param_2);
}

// FUN_00df5540 @ 0x00df5540 (SporeApp(V2).c:1578072)
void FUN_00df5540(int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6383590,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,0,'\x01');
  }
  return;
}

// FUN_00df55b0 @ 0x00df55b0 (SporeApp(V2).c:1578086) [ci_lift, vcall_this]
void FUN_00df55b0_ghidra(int param_1)
{
  int *piVar1;
  
  anon_cConnectingDialog_GetEventMask(param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x54),0x42e2e38,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), &DAT_013ec468);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x54),0x431e538,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,0,'\x01');
  }
  return;
}

// FUN_00df5610 @ 0x00df5610 (SporeApp(V2).c:1578105) [frame, vcall_this]
void FUN_00df5610(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    local_c = *(undefined4 *)((int)this + 0x38);
    local_10 = *(float *)((int)this + 0x34);
    local_4 = *(undefined4 *)((int)this + 0x40);
    local_8 = (*(float *)((int)this + 0x3c) - local_10) * param_1 + local_10;
    (**(code **)(**(int **)((int)this + 0x30) + 0x60))((void *)(*(int *)((int)this + 0x30)), &local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00df5670 @ 0x00df5670 (SporeApp(V2).c:1578125) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00df5670_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe8;
  void *this_00;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  *(char *)((int)this + 0x2c) = param_1;
  if (param_1 == '\0') {
    anon_cConnectingDialog_GetEventMask((int)this);
    piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x54),0x5d66f78,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_006b5060(local_14);
      FUN_006b54b0(local_14,0xd7f9d626,0x61f1d7f);
      iVar1 = *piVar2;
      SP_cString_c_str((int)local_14);
      (**(code **)(iVar1 + 0x80))();
      SP_cString_cString((int *)&stack0xffffffe8);
    }
  }
  else {
    this_00 = (void *)((int)this + 0x54);
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x5d2bdf8,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2);
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x5006000,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_006b5060((undefined4 *)&stack0xffffffdc);
      FUN_006b54b0(&stack0xffffffdc,0xd7f9d626,0x5ee1440);
      iVar1 = *piVar2;
      uVar3 = SP_cString_c_str((int)&stack0xffffffdc);
      (**(code **)(iVar1 + 0x80))(uVar3);
      SP_cString_cString((int *)&stack0xffffffdc);
    }
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x5d66f78,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_006b5060((undefined4 *)&stack0xffffffdc);
      FUN_006b54b0(&stack0xffffffdc,0xd7f9d626,0x64bf9e1);
      iVar1 = *piVar2;
      uVar3 = SP_cString_c_str((int)&stack0xffffffdc);
      (**(code **)(iVar1 + 0x80))(uVar3);
      SP_cString_cString((int *)&stack0xffffffd8);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_00df57d0 @ 0x00df57d0 (SporeApp(V2).c:1578177) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00df57d0_ghidra(int param_1)
{
  int *piVar1;
  
  FUN_00809c50(*(int **)(param_1 + 0xc),0);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x108))((void *)(*(int *)(param_1 + 0xc)), param_1);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return (undefined4)FUN_00811ad0((void *)(param_1 + 0x54),'\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00df5830 @ 0x00df5830 (SporeApp(V2).c:1578200) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00df5830_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *unaff_retaddr;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0xc);
  local_c[0] = -0x8f7ddbf;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar2 = cSPUILayout_Init(this,local_c,'\x01',0x5b598fa);
  if ((char)uVar2 != '\0') {
    piVar3 = cSPUILayout_FindWindowByID(this,0x6383590,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), param_1);
      piVar1 = *(int **)(param_1 + 0x24);
      if (piVar3 != piVar1) {
        (**(code **)*piVar3)((void *)(piVar3));
        *(int **)(param_1 + 0x24) = piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar3 = cSPUILayout_FindWindowByID(this,0x6393e18,'\x01');
      uVar4 = (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *unaff_retaddr);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    uVar2 = FUN_00811ad0(this,'\x01');
  }
  return uVar2 & 0xffffff00;
}
#undef local_c

// FUN_00df58f0 @ 0x00df58f0 (SporeApp(V2).c:1578239) [vcall_this]
void FUN_00df58f0(int param_1)
{
  int *piVar1;
  
  FUN_00809c50(*(int **)(param_1 + 0x24),0);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x108))((void *)(*(int *)(param_1 + 0x24)), param_1);
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00811ad0((void *)(param_1 + 0xc),'\x01');
  return;
}

// FUN_00df5940 @ 0x00df5940 (SporeApp(V2).c:1578257)
undefined4 * FUN_00df5940(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0147e9c8;
  param_1[1] = &PTR_LAB_0147e9ac;
  param_1[3] = 0;
  param_1[5] = 0x40200000;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0x3f800000;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 1;
  param_1[0x14] = 0;
  cSPUILayout_cSPUILayout(param_1 + 0x15);
  return param_1;
}

// FUN_00df59c0 @ 0x00df59c0 (SporeApp(V2).c:1578283) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00df59c0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_retaddr;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)((int)param_1 + 0x54);
  local_c[0] = -0x22916fc5;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(this,local_c,'\x01',0x5b598fa);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,0x431e538,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
      piVar2 = cSPUILayout_FindWindowByID(this,0x5d68ee8,'\x01');
      if (piVar2 != (int *)0x0) {
        puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
        *(undefined4 *)((int)param_1 + 0x34) = *puVar3;
        *(undefined4 *)((int)param_1 + 0x38) = puVar3[1];
        *(undefined4 *)((int)param_1 + 0x3c) = puVar3[2];
        *(undefined4 *)((int)param_1 + 0x40) = puVar3[3];
        FUN_00b5f950((void *)((int)param_1 + 0x30),piVar2);
        *(undefined4 *)((int)param_1 + 0x44) = 0;
        FUN_00df5610(param_1,0.0);
      }
      *(int *)((int)param_1 + 0x48) = unaff_retaddr;
      *(undefined4 *)((int)param_1 + 0x4c) = *(undefined4 *)(unaff_retaddr + 0x58);
      return CONCAT31((int3)((uint)unaff_retaddr >> 8),1);
    }
    uVar1 = FUN_00811ad0(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}
#undef local_c

// FUN_00df5aa0 @ 0x00df5aa0 (SporeApp(V2).c:1578324)
void FUN_00df5aa0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(undefined1 *)((int)this + 0x18) = 1;
    return;
  }
  FUN_00df57d0((int)this);
  return;
}

// FUN_00df5ac0 @ 0x00df5ac0 (SporeApp(V2).c:1578337) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00df5ac0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_EAX_00;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    fVar3 = FUN_00805080();
    in_EAX = extraout_EAX;
    if ((float10)*(float *)(param_1 + 0x14) < fVar3 - (float10)*(float *)(param_1 + 0x10)) {
      if (*(char *)(param_1 + 0x19) == '\0') {
        *(undefined1 *)(param_1 + 0x19) = 1;
        fVar3 = FUN_00805080();
        *(float *)(param_1 + 0x10) = (float)fVar3;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        pfVar6 = (float *)0x43322c0;
        piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)), 0x43322c0,1,param_1 + 0x1c);
        uVar2 = FUN_00808230(piVar1,pfVar6);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      uVar2 = FUN_00df57d0(param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  if ((*(char *)(param_1 + 0x19) == '\0') && (*(char *)(param_1 + 0x2c) == '\0')) {
    fVar3 = FUN_00805080();
    pfVar6 = (float *)0x43322c0;
    *(float *)(param_1 + 0x28) =
         (float)((fVar3 - (float10)*(float *)(param_1 + 0x10)) * (float10)-4.1887903);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)), 0x43322c0,1,param_1 + 0x1c);
    FUN_00808230(piVar1,pfVar6);
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_00e20860(*(int *)(param_1 + 0x48));
      *(float *)(param_1 + 0x44) = (float)*(int *)(*(int *)(param_1 + 0x48) + 100) * 0.01;
    }
    fVar5 = 1.0;
    fVar4 = 0.0;
    if (0.0 <= *(float *)(param_1 + 0x44)) {
      fVar4 = *(float *)(param_1 + 0x44);
    }
    if (1.0 <= fVar4) {
      fVar4 = 1.0;
    }
    *(float *)(param_1 + 0x44) = fVar4;
    if (1.0 <= fVar4) {
      if (*(uint *)(param_1 + 0x50) < *(int *)(param_1 + 0x4c) - 1U) {
        *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) + 1;
      }
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    fVar3 = FUN_00df54f0(param_1,*(float *)(param_1 + 0x44));
    fVar4 = 0.0;
    if (0.0 <= (float)fVar3) {
      fVar4 = (float)fVar3;
    }
    if (fVar5 <= fVar4) {
      fVar4 = fVar5;
    }
    in_EAX = extraout_EAX_00;
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      uStack_14 = *(undefined4 *)(param_1 + 0x38);
      fStack_18 = *(float *)(param_1 + 0x34);
      uStack_c = *(undefined4 *)(param_1 + 0x40);
      fStack_10 = (*(float *)(param_1 + 0x3c) - fStack_18) * fVar4 + fStack_18;
      in_EAX = (**(code **)(**(int **)(param_1 + 0x30) + 0x60))((void *)(*(int *)(param_1 + 0x30)), &fStack_18);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef fStack_18
#undef uStack_14
#undef fStack_10
#undef uStack_c

// FUN_00df5c80 @ 0x00df5c80 (SporeApp(V2).c:1578421)
undefined4 * FUN_00df5c80(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0147ea68;
  param_1[1] = &PTR_LAB_0147ea4c;
  cSPUILayout_cSPUILayout(param_1 + 3);
  param_1[9] = 0;
  return param_1;
}

// FUN_00df5cd0 @ 0x00df5cd0 (SporeApp(V2).c:1578435) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00df5cd0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0147ea68;
  param_1[1] = &PTR_LAB_0147ea4c;
  if ((int *)param_1[9] != (int *)0x0) {
    FUN_00809c50((int *)param_1[9],0);
    piVar1 = (int *)param_1[9];
    if (piVar1 != (int *)0x0) {
      param_1[9] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  FUN_00811fe0(param_1 + 3);
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00df5d30 @ 0x00df5d30 (SporeApp(V2).c:1578461) [vcall_this]
undefined4 * FUN_00df5d30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147e9c8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147e9ac;
  FUN_00811fe0((undefined4 *)((int)this + 0x54));
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x30) + 4))((void *)(*(int *)((int)this + 0x30)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00df5d90 @ 0x00df5d90 (SporeApp(V2).c:1578483) [ci_lift, vcall_this]
undefined4 FUN_00df5d90_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = param_2[2];
  if (uVar4 == 0x287259f6) {
    iVar1 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (iVar1 == 0x5d2bdf8) {
      piVar2 = (int *)SP_MessageServer();
      uVar3 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5d663cd,0,0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar4 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (uVar4 == 0x5d66f78) {
      piVar2 = (int *)SP_MessageServer();
      uVar3 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5d6714b,0,0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    if (uVar4 == 0xc) {
      uVar3 = FUN_00df5ac0((int)this);
      return uVar3;
    }
    if (uVar4 == 0x11) {
      uVar3 = (**(code **)(*(int *)this + 0x80))((void *)(this), param_1);
      return uVar3;
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_00df5e30 @ 0x00df5e30 (SporeApp(V2).c:1578521)
undefined4 * FUN_00df5e30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00df5cd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00df5f40 @ 0x00df5f40 (SporeApp(V2).c:1578533)
undefined4 FUN_00df5f40(void)
{
  return DAT_016a15fc;
}

// FUN_00df5f50 @ 0x00df5f50 (SporeApp(V2).c:1578541)
float * FUN_00df5f50(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar1 = *param_2;
  fVar2 = param_2[3];
  fVar3 = FUN_009360d0((int *)&DAT_01601760);
  fVar4 = (float10)fVar2;
  fVar5 = (float10)fVar1;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < fVar5)) {
    fVar4 = fVar5;
  }
  *param_1 = (float)fVar4;
  fVar1 = param_2[1];
  fVar2 = param_2[4];
  fVar3 = FUN_009360d0((int *)&DAT_01601760);
  fVar4 = (float10)fVar2;
  fVar5 = (float10)fVar1;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < fVar5)) {
    fVar4 = fVar5;
  }
  param_1[1] = (float)fVar4;
  fVar1 = param_2[2];
  fVar2 = param_2[5];
  fVar3 = FUN_009360d0((int *)&DAT_01601760);
  fVar4 = (float10)fVar2;
  fVar5 = (float10)fVar1;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar5, fVar5 <= fVar3)) {
    param_1[2] = (float)fVar3;
    return param_1;
  }
  param_1[2] = (float)fVar4;
  return param_1;
}

// FUN_00df6040 @ 0x00df6040 (SporeApp(V2).c:1578588) [frame, vcall_this]
#undef _DAT_016a16a4
#undef _DAT_016a16a8
#define _DAT_016a16a4 (*(undefined4 *)GIMG(0x16a16a4))
#define _DAT_016a16a8 (*(undefined4 *)GIMG(0x16a16a8))
void FUN_00df6040(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  int iVar3;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar3 = param_1[3] - param_1[2] >> 0x1f;
  uVar2 = 0;
  if ((param_1[3] - param_1[2]) / 0xbc + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      iVar1 = param_1[2];
      FUN_00de3c70((float *)(iVar1 + iVar3 + 0x80),&local_14,&local_10);
      (**(code **)(*param_1 + 100))((void *)(param_1), iVar1 + iVar3,local_14,local_10);
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xbc;
    } while (uVar2 < (uint)((param_1[3] - param_1[2]) / 0xbc));
  }
  local_c[0] = 0.0;
  local_c[1] = 0.0;
  local_c[2] = 0.0;
  FUN_00de3c70(local_c,&local_14,&local_10);
  if (5.0 < ABS(_DAT_016a16a8 - local_14)) {
    _DAT_016a16a8 = local_14;
  }
  if (5.0 < ABS(_DAT_016a16a4 - local_10)) {
    _DAT_016a16a4 = local_10;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef _DAT_016a16a4
#undef _DAT_016a16a8

// FUN_00df66e0 @ 0x00df66e0 (SporeApp(V2).c:1578747)
int FUN_00df66e0(void)
{
  int iVar1;
  
  iVar1 = FUN_00b3d2a0();
  return *(int *)(iVar1 + 0xf4) - *(int *)(iVar1 + 0xf0) >> 2;
}

// FUN_00df6700 @ 0x00df6700 (SporeApp(V2).c:1578758) [vcall_this]
void FUN_00df6700(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x8c) != 0) {
    iVar1 = Type_0b52a0(*(int *)((int)this + 0x8c));
    if (iVar1 != 0) {
      piVar2 = (int *)Type_0b52a0(*(int *)((int)this + 0x8c));
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_1);
    }
  }
  return;
}

// FUN_00df6740 @ 0x00df6740 (SporeApp(V2).c:1578778) [frame]
#undef _DAT_016a0da0
#define _DAT_016a0da0 (*(undefined4 *)GIMG(0x16a0da0))
void FUN_00df6740(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  if (*(int *)(param_1 + 0x8c) != 0) {
    iVar1 = FUN_00de4610(*(int *)(param_1 + 0x30));
    if (*(char *)(iVar1 + 0xac) != '\0') {
      iVar1 = 0;
      this = (void *)FUN_00de4610(*(int *)(param_1 + 0x30));
      iVar1 = FUN_00bbaa60(this,iVar1);
      puVar2 = (undefined4 *)FUN_00b8d8e0(iVar1);
      local_24 = *puVar2;
      local_20 = puVar2[1];
      local_1c = puVar2[2];
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0;
      local_18[3] = 0;
      local_18[4] = 0;
      local_18[5] = 0;
      FUN_0080ea50(*(void **)(param_1 + 0x8c));
      puVar2 = &local_24;
      FUN_00b3d360();
      uVar3 = FUN_00b7d4f0(puVar2);
      if ((char)uVar3 != '\0') {
        piVar10 = local_18 + 3;
        piVar9 = local_18;
        uVar8 = 0;
        puVar7 = (undefined4 *)0x0;
        puVar6 = (undefined4 *)0x0;
        puVar2 = (undefined4 *)0x0;
        uVar3 = local_24;
        uVar4 = local_20;
        uVar5 = local_1c;
        FUN_00b3d360();
        FUN_00b7d440(uVar3,uVar4,uVar5,puVar2,puVar6,puVar7,uVar8,piVar9,piVar10);
        if (local_18[0] != 0) {
          piVar10 = (int *)(param_1 + 0x20);
          FUN_00e21260(piVar10,local_18,local_18 + 3,*(int **)(param_1 + 0x8c));
          FUN_00e20d60(piVar10);
          FUN_00e20d30(piVar10,_DAT_016a0da0);
        }
      }
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef _DAT_016a0da0

// FUN_00df6850 @ 0x00df6850 (SporeApp(V2).c:1578843) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00df6850_ghidra(void *this, int *param_1)
{
  undefined4 stack0x00000000;
  int *piVar1;
  undefined4 in_EAX;
  
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0x34) + 0xc))((void *)(*(int *)((int)this + 0x34)), 1);
  }
  piVar1 = *(int **)((int)this + 0x34);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x34) = param_1;
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 8))((void *)(*(int *)((int)this + 0x34)), 0);
    in_EAX = (**(code **)(**(int **)((int)this + 0x34) + 0x48))((void *)(*(int *)((int)this + 0x34)), 9,&stack0x00000000,1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00df6980 @ 0x00df6980 (SporeApp(V2).c:1578871) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00df6980_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  int iVar5;
  int *unaff_EBX;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(LARGE_INTEGER, 0x40)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (*(int *)(param_1 + 0x20) == 0 && *(int *)(param_1 + 0x24) == 0) {
    iVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
    iVar6 = iVar5 >> 0x1f;
    local_40.s.LowPart = 0;
    if (iVar5 / 0xbc + iVar6 != iVar6) {
      local_44 = 0;
      do {
        iVar6 = *(int *)(param_1 + 8) + local_44;
        if (*(char *)(iVar6 + 0xad) != '\0') {
          local_48 = (int *)0x0;
          if (*(char *)(iVar6 + 0xac) == '\0') {
            (**(code **)(**(int **)(DAT_016a1344 + 0x15c) + 8))((void *)(*(int *)(DAT_016a1344 + 0x15c)), 0x37cf81e6,0,&local_48);
          }
          else {
            (**(code **)(**(int **)(DAT_016a1344 + 0x15c) + 8))((void *)(*(int *)(DAT_016a1344 + 0x15c)), 0xa77c6b11,0,&local_48);
          }
          if (local_48 != (int *)0x0) {
            fStack_34 = DAT_016a1698;
            fStack_30 = DAT_016a169c;
            uStack_36 = 0;
            fStack_2c = DAT_016a16a0;
            uStack_38 = 0;
            uStack_28 = 0x3f800000;
            FUN_0041cb40(auStack_24,&DAT_016a1674);
            fVar1 = *(float *)(iVar6 + 0x80);
            fVar2 = *(float *)(iVar6 + 0x84);
            fVar3 = *(float *)(iVar6 + 0x88);
            puVar7 = &DAT_016a1674;
            puVar8 = auStack_24;
            for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
            uStack_28 = 0x3f800000;
            fStack_34 = DAT_016a1674 * fVar1 + DAT_016a1680 * fVar2 + DAT_016a168c * fVar3 +
                        DAT_016a1698;
            fStack_30 = DAT_016a1678 * fVar1 + DAT_016a1684 * fVar2 + DAT_016a1690 * fVar3 +
                        DAT_016a169c;
            fStack_2c = DAT_016a167c * fVar1 + DAT_016a1688 * fVar2 + DAT_016a1694 * fVar3 +
                        DAT_016a16a0;
            uStack_38 = 4;
            uStack_36 = 1;
            (**(code **)(*local_48 + 0x18))((void *)(local_48), &uStack_38);
            (**(code **)(*unaff_EBX + 8))((void *)(unaff_EBX), 0);
            if (local_48 != (int *)0x0) {
              (**(code **)(*local_48 + 4))((void *)(local_48));
            }
          }
        }
        local_44 = local_44 + 0xbc;
        local_40.s.LowPart = local_40.s.LowPart + 1;
      } while (local_40.s.LowPart < (uint)((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0xbc)
              );
    }
    if (*(int *)(param_1 + 0x30) == 1) {
      uVar4 = rdtsc();
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      *(int *)(param_1 + 0x24) = (int)((ulonglong)uVar4 >> 0x20);
      return;
    }
    QueryPerformanceCounter(&local_40);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(DWORD *)(param_1 + 0x20) = local_40.s.LowPart;
    *(LONG *)(param_1 + 0x24) = local_40.s.HighPart;
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef uStack_38
#undef uStack_36
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// SP_cColladaExportHelper_dtor_cColladaExportHelper @ 0x00df6c40 (SporeApp(V2).c:1578968) [ci_lift, frame, global_type_by_use, partial_var, regvars, stackref, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00df6c40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  int *piVar1;
  undefined8 uVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  int *piVar6;
  undefined *puVar7;
  int unaff_EBX;
#define uStack_20 GHIDRA_FVAR(undefined3, 0x20)
#define uStack_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FARR(undefined4 *, [2], 0x1c)
#define auStack_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define uStack_4 GHIDRA_FVAR(undefined2, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar1 = DAT_015fd91c;
  cVar4 = '\0';
  if (((DAT_015fd91c != (int *)0x0) &&
      (cVar3 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x80d7de1,local_1c), cVar3 != '\0')) &&
     (*(short *)((int)local_1c[0] + 0x12) == 1)) {
    pcVar5 = (char *)FUN_0041e920(local_1c[0]);
    cVar4 = *pcVar5;
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)(DAT_016a1344 + 0x144),0x806a310,'\x01');
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,cVar4 == '\0');
  }
  if (((piVar1 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x80d97fe,local_1c), cVar4 != '\0')) &&
     ((*(short *)((int)local_1c[0] + 0x12) == 1 &&
      (pcVar5 = (char *)FUN_0041e920(local_1c[0]), *pcVar5 != '\0')))) {
    return;
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)(DAT_016a1344 + 0x144),0x806aa00,'\x01');
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
  }
  uStack_4 = 0;
  uStack_1d = 1;
  uStack_2 = 0;
  FUN_00422e20(auStack_14,&uStack_1d);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x80d97fe,auStack_14);
  if ((bStack_c & 4) != 0) {
    FUN_0093db80(local_1c,'\0');
  }
  cVar4 = '\0';
  puVar7 = FUN_006b1f90();
  FUN_006b1d50(piVar1,(int)puVar7,cVar4);
  piVar1 = (int *)(param_1 + 0x38);
  FUN_0093a1a0(piVar1,4);
  if (*piVar1 == 0 && *(int *)(param_1 + 0x3c) == 0) {
    if (*(int *)(param_1 + 0x48) == 1) {
      uVar2 = rdtsc();
      *piVar1 = (int)uVar2;
      *(int *)(param_1 + 0x3c) = (int)((ulonglong)uVar2 >> 0x20);
      return;
    }
    QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffdc);
    *piVar1 = unaff_EBX;
    *(undefined4 *)(param_1 + 0x3c) = uStack_20;
  }
  return;
}
#undef uStack_20
#undef uStack_1d
#undef local_1c
#undef auStack_14
#undef bStack_c
#undef uStack_4
#undef uStack_2
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00df82d0 @ 0x00df82d0 (SporeApp(V2).c:1579678) [ci_lift, vcall_unknown_this]
void FUN_00df82d0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 8))();
  }
  iVar1 = param_1[0xe];
  if (((2 < (int)(param_1[0x10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x12])
     ) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  FUN_00dee3d0(param_1 + 8);
  param_1[6] = &PTR_purecall_013eb938;
  FUN_00811fe0(param_1);
  return;
}

// FUN_00df9190 @ 0x00df9190 (SporeApp(V2).c:1579802) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00df9190_ghidra(undefined4 *param_1)
{
  undefined4 stack0x00000000;
  int *piVar1;
  
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 0xc))(1);
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    param_1[0xd] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))(0);
    (**(code **)(*(int *)param_1[0xd] + 0x48))(9,&stack0x00000000,1);
  }
  param_1[0xb] = 0;
  piVar1 = cSPUILayout_FindWindowByID(param_1,0x46ea4b6,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0x37ac490,0);
  }
  FUN_00811ad0(param_1,'\x01');
  FUN_00df82d0(param_1);
  FUN_00f47380((int)param_1);
  return;
}

// FUN_00df9510 @ 0x00df9510 (SporeApp(V2).c:1579948)
undefined4 FUN_00df9510(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)(param_1 + 8);
  iVar4 = (*(int *)(param_1 + 0xc) - *piVar1) / 0xbc;
  if (iVar4 != 0) {
    iVar5 = 0;
    do {
      puVar2 = *(undefined4 **)(iVar5 + 0xb8 + *piVar1);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00df9190(puVar2);
      }
      *(undefined4 *)(iVar5 + 0xb4 + *piVar1) = 0;
      *(undefined4 *)(iVar5 + 0xb8 + *piVar1) = 0;
      iVar5 = iVar5 + 0xbc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)*piVar1;
  FUN_00de5ee0(piVar1,*(int **)(param_1 + 0xc));
  iVar4 = iVar4 - (int)piVar1;
  lVar3 = (longlong)iVar4 * 0x51b3bea3;
  iVar4 = (int)((ulonglong)lVar3 >> 0x20) - iVar4;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((iVar4 >> 7) - (iVar4 >> 0x1f)) * 0xbc;
  return (int)lVar3;
}

// FUN_00df9770 @ 0x00df9770 (SporeApp(V2).c:1580010) [ci_lift, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00df9770_ghidra(int param_1)
{
  int *piVar1;
  
  FUN_00e00640();
  if (*(int *)(DAT_016a1344 + 0x108) == 2) {
    piVar1 = cSPUILayout_FindWindowByID((void *)(DAT_016a1344 + 0x144),0x615a5ff,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    }
    FUN_00e01350(*(void **)(DAT_016a1344 + 0x184),1);
    FUN_00df95d0(param_1);
    SP_cColladaExportHelper_dtor_cColladaExportHelper(param_1);
    return;
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00df97e0 @ 0x00df97e0 (SporeApp(V2).c:1580031) [frame, vcall_this]
void FUN_00df97e0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = 0x7bfb2a0;
  local_10[1] = 0x7bfb2a1;
  local_10[2] = 0x7bfb2a2;
  local_10[3] = 0x7bfb2a3;
  uVar2 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),local_10[uVar2],'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return;
}
#undef local_10

// FUN_00df9850 @ 0x00df9850 (SporeApp(V2).c:1580055) [ci_lift, regvars, stackref, vcall_unknown_this]
void FUN_00df9850_ghidra(void *this, int param_1)
{
  undefined4 stack0xffffffec;
  int iVar1;
  float *pfVar2;
  
  iVar1 = *(int *)((int)this + param_1 * 0x38 + 0xc0);
  pfVar2 = (float *)cSPUILayout_FindWindowByID((void *)((int)this + 0x48),(&DAT_0147ebcc)[param_1],'\x01');
  if (pfVar2 != (float *)0x0) {
    if (iVar1 == 0) {
      (**(code **)((int)*pfVar2 + 0x7c))(1,0);
      return;
    }
    (**(code **)((int)*pfVar2 + 0x7c))(1,1);
    FUN_00de3f00(pfVar2,(undefined4 *)&stack0xffffffec);
  }
  return;
}

// FUN_00df98f0 @ 0x00df98f0 (SporeApp(V2).c:1580076) [ci_lift, frame, vcall_unknown_this]
void FUN_00df98f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    local_c = *(undefined4 *)(param_1 + 0xa4);
    local_4 = *(undefined4 *)(param_1 + 0xac);
    local_8 = 0x2f7d0004;
    pfVar1 = (float *)cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x7ca46c1,'\x01');
    if (pfVar1 != (float *)0x0) {
      (**(code **)((int)*pfVar1 + 0x7c))(1,1);
      FUN_00de3f00(pfVar1,&local_c);
    }
    pfVar1 = (float *)cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x65fbfa0,'\x01');
    if (pfVar1 != (float *)0x0) {
      FUN_00de3f00(pfVar1,&local_c);
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00df9990 @ 0x00df9990 (SporeApp(V2).c:1580103) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00df9990_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00ad0e52();
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_37 GHIDRA_FVAR(undefined1, 0x37)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  FUN_00de53d0(DAT_016a1344,'\0');
  FUN_00644b10(&local_48);
  if (param_1 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = param_1 + 8;
  }
  local_48 = 0x7edf94a2;
  local_18 = &LAB_00ad0e52;
  local_37 = 1;
  local_44 = param_1;
  FUN_0064a990(&local_48);
  return (undefined4)FUN_00644b60((int)&local_48);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44
#undef local_37
#undef local_18
#undef local_10
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00df9a00 @ 0x00df9a00 (SporeApp(V2).c:1580131) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00df9a00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00ad0e52();
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_37 GHIDRA_FVAR(undefined1, 0x37)
#define local_36 GHIDRA_FVAR(undefined1, 0x36)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  FUN_00de53d0(DAT_016a1344,'\0');
  FUN_00644b10(&local_48);
  if (param_1 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = param_1 + 8;
  }
  local_48 = 0x7edf94a2;
  local_18 = &LAB_00ad0e52;
  local_37 = 0;
  local_36 = 1;
  local_44 = param_1;
  FUN_0064a990(&local_48);
  return (undefined4)FUN_00644b60((int)&local_48);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44
#undef local_37
#undef local_36
#undef local_18
#undef local_10
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00df9a70 @ 0x00df9a70 (SporeApp(V2).c:1580161) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00df9a70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00ad0e52();
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  FUN_00de53d0(DAT_016a1344,'\0');
  FUN_00644b10(&local_48);
  if (param_1 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = param_1 + 8;
  }
  local_48 = -0x709bbc4e;
  local_18 = &LAB_00ad0e52;
  local_44 = param_1;
  FUN_0064a990(&local_48);
  return (undefined4)FUN_00644b60((int)&local_48);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44
#undef local_18
#undef local_10
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00df9ad0 @ 0x00df9ad0 (SporeApp(V2).c:1580187) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00df9ad0_ghidra(int param_1)
{
  int *piVar1;
  
  FUN_00df97e0(param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x7ca16b4,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x7bfce80,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00df9b30 @ 0x00df9b30 (SporeApp(V2).c:1580207) [frame, vcall_this]
void FUN_00df9b30(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  uint uVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  local_14[0] = 0x5384d05;
  local_14[1] = 0x5384d06;
  local_14[2] = 0x5384d07;
  local_14[3] = 0x5951103;
  local_14[4] = 0x5951104;
  uVar2 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x48),local_14[uVar2],'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 5);
  local_14[0] = 0x7ccda83;
  local_14[1] = 0x7ccda8d;
  local_14[2] = 0x7ccdaaa;
  uVar2 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x48),local_14[uVar2],'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  return;
}
#undef local_14

// FUN_00df9be0 @ 0x00df9be0 (SporeApp(V2).c:1580243) [frame]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00df9be0(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined8 uVar1;
  int iVar2;
  void *this;
  uint *puVar3;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  iVar2 = FUN_00b3d360();
  FUN_00b7dec0(iVar2);
  if (*(int *)(param_1 + 0x20) == 10) {
    FUN_00de9dc0((void *)(DAT_016a1344 + 0x3c),(uint *)(param_1 + 0x8c));
  }
  if (*(int *)(param_1 + 0x20) == 9) {
    FUN_00de9dc0((void *)(DAT_016a1344 + 0x3c),(uint *)(param_1 + 0xb0));
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (*(int *)(param_1 + 0x70) == 1) {
    uVar1 = rdtsc();
    local_8.s.LowPart = (DWORD)uVar1;
    *(int *)(param_1 + 100) = (int)((ulonglong)uVar1 >> 0x20);
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(LONG *)(param_1 + 100) = local_8.s.HighPart;
  }
  *(undefined4 *)(param_1 + 0x60) = local_8.s.LowPart;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  puVar3 = (uint *)(param_1 + 0x8c);
  this = (void *)FUN_00dd9190();
  FUN_00ddbad0(this,puVar3);
  return;
}
#undef local_8
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00df9c80 @ 0x00df9c80 (SporeApp(V2).c:1580281) [vcall_this]
void FUN_00df9c80(void *this, int param_1)
{
  void *this_00;
  int *piVar1;
  
  this_00 = (void *)((int)this + 0x48);
  piVar1 = cSPUILayout_FindWindowByID(this_00,param_1,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  if (param_1 == 0x7bfb2a2) {
    piVar1 = cSPUILayout_FindWindowByID(this_00,0x5400fa5,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xcf428691);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1), *(undefined4 *)((int)this + 0x168),0);
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(this_00,0x7cce848,'\x01');
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00df9d0e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x80))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00df9d20 @ 0x00df9d20 (SporeApp(V2).c:1580313)
void FUN_00df9d20(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  char cVar2;
  
  if (*(int *)((int)this + 0x20) == 4) {
    puVar1 = (undefined4 *)((int)this + *(int *)((int)this + 0x34) * 0x38 + 0xc0);
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    FUN_00df9850(this,*(int *)((int)this + 0x34));
  }
  if (*(int *)((int)this + 0x20) == 2) {
    *(undefined4 *)((int)this + 0xa4) = *param_1;
    *(undefined4 *)((int)this + 0xa8) = param_1[1];
    *(undefined4 *)((int)this + 0xac) = param_1[2];
    if (*(undefined2 **)((int)this + 0x168) != *(undefined2 **)((int)this + 0x16c)) {
      **(undefined2 **)((int)this + 0x168) = 0;
      *(undefined4 *)((int)this + 0x16c) = *(undefined4 *)((int)this + 0x168);
    }
    cVar2 = FUN_00eed920((undefined4 *)((int)this + 0xa4),(undefined4 *)((int)this + 0x168));
    *(bool *)((int)this + 0x7f) = cVar2 == '\0';
    FUN_00df98f0((int)this);
  }
  return;
}
