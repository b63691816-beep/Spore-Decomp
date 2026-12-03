/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00deaad0 @ 0x00deaad0 (SporeApp(V2).c:1571605) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00deaad0_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffd0;
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_EBX;
  int *unaff_ESI;
  undefined4 uVar5;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_b GHIDRA_FVAR(undefined1, 0xb)
  
  FUN_00936090(&local_1c,-1);
  local_28 = (undefined4 *)0x0;
  local_2c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar5 = 0xeadc458c;
  cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0xeadc458c,&local_2c);
  if (cVar1 != '\0') {
    FUN_006a0ae0(unaff_ESI,(int *)0x424e4df,(int)&stack0xffffffd0,&local_2c,uVar5);
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x435ba69,&local_28);
      if ((cVar1 != '\0') && (*(short *)((int)local_28 + 0x12) == 0xd)) {
        local_28 = FUN_0041ea70(local_28);
        local_28 = (undefined4 *)*local_28;
      }
    }
    uStack_20 = 0;
    local_1c = 0;
    uStack_18 = 0;
    puStack_14 = (undefined4 *)0x0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_b = 1;
    iVar3 = FUN_00a68fb0(auStack_24,unaff_EBX - 1);
    puStack_14 = local_28;
    uStack_10 = 0x40800000;
    local_2c[iVar3 * 3 + 1] = 0x376840d7;
    piVar4 = (int *)FUN_0067cb10();
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), local_2c + iVar3 * 3,&uStack_20);
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_2c
#undef local_28
#undef auStack_24
#undef uStack_20
#undef local_1c
#undef uStack_18
#undef puStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_b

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

// FUN_00deb770 @ 0x00deb770 (SporeApp(V2).c:1572021) [ci_lift, frame, vcall_this]
void FUN_00deb770_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *piVar6;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar6 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piVar6 = (int *)0x0;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), (int *)(param_1 + 0x4c),&local_4,0,0,0,0);
  if (cVar1 != '\0') {
    iVar3 = FUN_00b3d300();
    pvVar4 = (void *)FUN_00f67d90(iVar3);
    if (piVar6 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x3c609f8);
    }
    FUN_00c7a1f0(pvVar4,iVar3);
    if (*(void **)((int)pvVar4 + 0x10e8) != (void *)0x0) {
      FUN_00598540(*(void **)((int)pvVar4 + 0x10e8),0x465c50ba);
      SP_cCollectableItems_ClearNewFlags(*(int *)((int)pvVar4 + 0x10e8));
    }
    pvVar4 = (void *)FUN_00401090();
    FUN_004df310(pvVar4,(int *)(param_1 + 0x4c));
  }
  pvVar4 = (void *)FUN_00401090();
  uVar5 = FUN_004df420(pvVar4);
  *(undefined4 *)(param_1 + 0x48) = uVar5;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return;
}
#undef local_4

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

// FUN_00deb930 @ 0x00deb930 (SporeApp(V2).c:1572131) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef DAT_015fd928
#undef DAT_016a1344
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00deb930_ghidra(int param_1)
{
  extern uint LAB_00debcaf();
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffdc;
  char cVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  float in_stack_ffffffac;
  
  pvVar2 = (void *)FUN_00b3d300();
  SP_cGameNounManager_CreatePlayer(pvVar2);
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  *(undefined1 *)(DAT_016a1344 + 0x1f0) = 0;
  piVar4 = (int *)FUN_0067dcd0();
  cVar1 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
  if ((cVar1 != '\0') && (cVar1 = FUN_00550970(0), cVar1 != '\0')) {
    switch(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xa4)) {
    case 5: ;
      uVar6 = SP_W1G2_55_FindModelPart((undefined4 *)(*(int *)(param_1 + 0xc) + 0x4c),-0x414ad735);
      *(undefined4 *)(iVar3 + 0x1108) = uVar6;
    case 4: ;
      uVar6 = SP_W1G2_55_FindModelPart((undefined4 *)(*(int *)(param_1 + 0xc) + 0x4c),-0x8e05cef);
      *(undefined4 *)(iVar3 + 0x1104) = uVar6;
    case 2: ;
      uVar6 = SP_W1G2_55_FindModelPart((undefined4 *)(*(int *)(param_1 + 0xc) + 0x4c),-0x52a9f7f4);
      *(undefined4 *)(iVar3 + 0x1100) = uVar6;
    case 1: ;
      in_stack_ffffffac = 2.0454368e-38;
      uVar6 = SP_W1G2_55_FindModelPart((undefined4 *)(*(int *)(param_1 + 0xc) + 0x4c),-0x5bd98cf5);
      *(undefined4 *)(iVar3 + 0x10fc) = uVar6;
    }
  }
  if ((*(int *)(*(int *)(param_1 + 0xc) + 0xa4) == 5) &&
     (uVar5 = FUN_00685520(2), (char)uVar5 != '\0')) {
    iVar7 = *(int *)(param_1 + 0xc);
    uVar6 = *(undefined4 *)(iVar7 + 0x4c);
    puVar10 = *(undefined4 **)(iVar7 + 0x50);
    uVar5 = *(uint *)(iVar7 + 0x54);
    FUN_00401030();
    FUN_00646370(uVar6,puVar10,uVar5);
    FUN_005bf3a0(*(int *)(param_1 + 0xc) + 0x58,(undefined4 *)&DAT_015a3e90);
    FUN_00eebf90((int *)0x0,(void *)(*(int *)(param_1 + 0xc) + 0x20));
    piVar4 = (int *)SP_MessageServer();
    in_stack_ffffffac = 1.4314865e-34;
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  }
  iVar7 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar7 + 0xa8) == 0) {
    *(undefined4 *)(iVar3 + 0x68c) = *(undefined4 *)(iVar7 + 0x4c);
    *(undefined4 *)(iVar3 + 0x690) = *(undefined4 *)(iVar7 + 0x50);
    *(undefined4 *)(iVar3 + 0x694) = *(undefined4 *)(iVar7 + 0x54);
  }
  else if (*(int *)(iVar7 + 0x50) == 0x3d97a8e4) {
    in_stack_ffffffac = 0.0;
    FUN_00e83910(iVar7 + 0x4c,0,0);
  }
  else {
    FUN_00deb770(iVar7);
  }
  pvVar2 = (void *)FUN_00401090();
  uVar6 = FUN_004df420(pvVar2);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x48) = uVar6;
  piVar4 = (int *)FUN_0067dd00();
  cVar1 = (**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  if ((cVar1 != '\0') &&
     (iVar7 = FUN_00de4610(*(int *)(param_1 + 0xc)), *(char *)(iVar7 + 0xac) != '\0')) {
    iVar7 = FUN_00de4610(*(int *)(param_1 + 0xc));
    FUN_00bbaa80(iVar7);
  }
  iVar7 = *(int *)(param_1 + 0xc);
  iVar8 = FUN_00b3d300();
  iVar8 = FUN_00f67d90(iVar8);
  *(undefined4 *)(iVar8 + 0x1150) = *(undefined4 *)(iVar7 + 0x70);
  *(undefined4 *)(iVar8 + 0x1154) = *(undefined4 *)(iVar7 + 0x74);
  *(undefined4 *)(iVar8 + 0x1158) = *(undefined4 *)(iVar7 + 0x78);
  puVar10 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x4c);
  pvVar2 = (void *)FUN_00de4610(*(int *)(param_1 + 0xc));
  iVar8 = 0xdebc08;
  FUN_00bb9b90(pvVar2,puVar10);
  iVar7 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar7 + 0xa4) == 5) {
    puVar10 = (undefined4 *)(iVar3 + 0x1168);
  }
  else {
    if (*(int *)(iVar7 + 0xa4) != 4) goto LAB_00debcaf;
    iVar7 = *(int *)(iVar7 + 0x48);
    FUN_00b6e4b0((float *)&stack0xffffffac,*(float *)(iVar7 + 0x4ec),*(float *)(iVar7 + 0x4f0),
                 *(float *)(iVar7 + 0x4f4),(float *)0x3f000000,0.5);
    FUN_00b6f140((int)in_stack_ffffffac,iVar8,(int)puVar10);
    FUN_00b6f180();
    *(undefined4 *)(iVar3 + 0x1174) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x90);
    iVar7 = *(int *)(param_1 + 0xc);
    puVar10 = (undefined4 *)(iVar3 + 0x115c);
  }
  *puVar10 = *(undefined4 *)(iVar7 + 100);
  puVar10[1] = *(undefined4 *)(iVar7 + 0x68);
  puVar10[2] = *(undefined4 *)(iVar7 + 0x6c);
LAB_00debcaf: ;
  FUN_00deb840(*(int *)(param_1 + 0xc));
  if ((*(int *)(*(int *)(param_1 + 0xc) + 0xa4) == 0) &&
     ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))))) {
    pvVar2 = (void *)FUN_00b3d4d0();
    FUN_00adffd0(pvVar2);
    puVar10 = *(undefined4 **)(param_1 + 0xc);
    FUN_00b3d340();
    FUN_00b27160(puVar10);
    iVar3 = FUN_00de4610(*(int *)(param_1 + 0xc));
    if (*(char *)(iVar3 + 0xac) != '\0') {
      iVar3 = 0;
      pvVar2 = (void *)FUN_00de4610(*(int *)(param_1 + 0xc));
      iVar3 = FUN_00bbaa60(pvVar2,iVar3);
      FUN_00b8d8e0(iVar3);
      puVar10 = *(undefined4 **)(param_1 + 0xc);
      if (puVar10 != (undefined4 *)(iVar3 + 0x18)) {
        FUN_00423650((undefined4 *)(iVar3 + 0x18),(void *)*puVar10,(undefined2 *)puVar10[1]);
      }
      piVar4 = (int *)&DAT_00000001;
      puVar10 = (undefined4 *)&stack0xffffffdc;
      cVar1 = '\0';
      pvVar2 = (void *)FUN_00b3d350();
      FUN_00b8d8a0(pvVar2,puVar10,cVar1,piVar4);
      piVar4 = (int *)FUN_0067dd20();
      (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
      puVar10 = (undefined4 *)0x0;
      cVar1 = '\x01';
      pcVar9 = "GGE2CLG";
      pvVar2 = (void *)FUN_00b3d4d0();
      FUN_00ae0930(pvVar2,(int)pcVar9,cVar1,puVar10);
    }
  }
  else {
    iVar3 = FUN_00de4610(*(int *)(param_1 + 0xc));
    if (*(char *)(iVar3 + 0xac) != '\0') {
      puVar10 = *(undefined4 **)(param_1 + 0xc);
      iVar3 = 0;
      pvVar2 = (void *)FUN_00de4610((int)puVar10);
      iVar3 = FUN_00bbaa60(pvVar2,iVar3);
      if (puVar10 != (undefined4 *)(iVar3 + 0x18)) {
        FUN_00423650((undefined4 *)(iVar3 + 0x18),(void *)*puVar10,(undefined2 *)puVar10[1]);
      }
      piVar4 = (int *)FUN_00b3d340();
      (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    }
  }
  FUN_00dde9e0();
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
#undef DAT_015fd928
#undef DAT_016a1344
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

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

// FUN_00dec020 @ 0x00dec020 (SporeApp(V2).c:1572352) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016a1344
#undef _DAT_015a2df4
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
#define _DAT_015a2df4 (*(undefined4 *)GIMG(0x15a2df4))
void FUN_00dec020_ghidra(int param_1)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  iVar2 = FUN_00b3d360();
  FUN_00b7dec0(iVar2);
  FUN_00de53d0(DAT_016a1344,'\0');
  FUN_00810590(*(void **)(*(int *)(param_1 + 0xc) + 0xb8),0);
  puVar5 = *(undefined4 **)((int)DAT_016a1344 + 0x1d8);
  if (puVar5 != *(undefined4 **)((int)DAT_016a1344 + 0x1dc)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0xc))((void *)(*puVar5));
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)((int)DAT_016a1344 + 0x1dc));
  }
  FUN_00533500((undefined4 *)((int)DAT_016a1344 + 0x1d8),*(int **)((int)DAT_016a1344 + 0x1d8),
               *(int **)((int)DAT_016a1344 + 0x1dc));
  piVar6 = *(int **)((int)DAT_016a1344 + 0x1a4);
  piVar1 = *(int **)((int)DAT_016a1344 + 0x15c);
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)((int)DAT_016a1344 + 0x1a4) = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x61ebc5d1,0);
  if (*(int **)((int)DAT_016a1344 + 0x1a4) != (int *)0x0) {
    (**(code **)(**(int **)((int)DAT_016a1344 + 0x1a4) + 8))((void *)(*(int *)((int)DAT_016a1344 + 0x1a4)), 0);
  }
  puVar5 = (undefined4 *)0x0;
  cVar4 = '\0';
  pcVar3 = "GGE_zoom_modal";
  this = (void *)FUN_00b3d4d0();
  FUN_00ae0930(this,(int)pcVar3,cVar4,puVar5);
  FUN_00dde900(_DAT_015a2df4);
  piVar6 = (int *)0xdc4678a3;
  (**(code **)(**(int **)((int)DAT_016a1344 + 0x15c) + 8))((void *)(*(int *)((int)DAT_016a1344 + 0x15c)), 0xdc4678a3,0,&stack0xfffffff0);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))((void *)(piVar6), 0);
  }
  *(undefined1 *)((int)DAT_016a1344 + 0x1f0) = 1;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return;
}
#undef DAT_016a1344
#undef _DAT_015a2df4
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

// FUN_00dec460 @ 0x00dec460 (SporeApp(V2).c:1572498) [vcall_this]
void FUN_00dec460(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x28),*(int *)((int)&DAT_0147e514 + uVar2),'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x80))((void *)(piVar1), &DAT_013ec468);
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x14);
  return;
}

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

// FUN_00dec500 @ 0x00dec500 (SporeApp(V2).c:1572537) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00dec500_ghidra(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  FUN_00dec460(param_1);
  uVar2 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x28),*(int *)((int)&DAT_0147e4d0 + uVar2),'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x18);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_00dec570 @ 0x00dec570 (SporeApp(V2).c:1572571) [vcall_this]
void FUN_00dec570(int param_1)
{
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x628) + 0xa8)) {
  case 0: ;
  case 1: ;
  case 2: ;
    pvVar1 = (void *)(param_1 + 0x28);
    piVar2 = cSPUILayout_FindWindowByID(pvVar1,0x59461b1,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    piVar2 = cSPUILayout_FindWindowByID(pvVar1,0x59461b0,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    piVar2 = cSPUILayout_FindWindowByID(pvVar1,0x59461b2,'\x01');
    uVar3 = 0;
    break;
  case 3: ;
    goto switchD_00dec589_caseD_3;
  case 4: ;
  case 5: ;
    pvVar1 = (void *)(param_1 + 0x28);
    piVar2 = cSPUILayout_FindWindowByID(pvVar1,0x59461b1,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
    piVar2 = cSPUILayout_FindWindowByID(pvVar1,0x59461b0,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
    piVar2 = cSPUILayout_FindWindowByID(pvVar1,0x59461b2,'\x01');
    uVar3 = 1;
    break;
  default: ;
switchD_00dec589_default: ;
    if (*(int *)(*(int *)(param_1 + 0x628) + 0x4c) == 0) {
      piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x28),0x59461b1,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    if (*(int *)(*(int *)(param_1 + 0x628) + 100) == 0) {
      piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x28),0x59461b0,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    if (*(int *)(*(int *)(param_1 + 0x628) + 0x70) == 0) {
      piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x28),0x59461b2,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    return;
  }
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,uVar3);
switchD_00dec589_caseD_3: ;
  goto switchD_00dec589_default;
}

// FUN_00dec6d0 @ 0x00dec6d0 (SporeApp(V2).c:1572625) [frame, vcall_this]
void FUN_00dec6d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  int iVar1;
  int *piVar2;
  uint uVar3;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  local_14[0] = 0x5b218d1;
  local_14[1] = 0x5b218c9;
  local_14[2] = 0x5adf8e2;
  local_14[3] = 0x5b8a143;
  local_14[4] = 0x5b218d9;
  uVar3 = 0;
  this_00 = (void *)((int)this + 0x28);
  do {
    iVar1 = local_14[uVar3];
    piVar2 = cSPUILayout_FindWindowByID(this_00,iVar1,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = cSPUILayout_FindWindowByID(this_00,iVar1,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 5);
  if (param_1 != 0) {
    piVar2 = cSPUILayout_FindWindowByID(this_00,param_1,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = cSPUILayout_FindWindowByID(this_00,param_1,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
    }
  }
  return;
}
#undef local_14

// FUN_00dec770 @ 0x00dec770 (SporeApp(V2).c:1572662) [vcall_this]
void FUN_00dec770(void *this, undefined4 param_1, undefined4 *param_2)
{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x504) = param_1;
  *(undefined4 *)((int)this + 0x5e4) = 10;
  *(undefined4 *)((int)this + 0x508) = *param_2;
  *(undefined4 *)((int)this + 0x50c) = param_2[1];
  *(undefined4 *)((int)this + 0x510) = param_2[2];
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x5b5c746,0,0,0);
  return;
}

// FUN_00dec7c0 @ 0x00dec7c0 (SporeApp(V2).c:1572679) [ci_lift, regvars, stackref, vcall_this]
void FUN_00dec7c0_ghidra(void *this, int param_1)
{
  undefined4 stack0xffffffec;
  void *this_00;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)((int)this + 0x628);
  if (iVar1 != 0) {
    if (param_1 == -0x6a69b88b) {
      *(undefined4 *)((int)this + 0x5e8) = 0x5404617;
      piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      uVar3 = 0x99e92f05;
    }
    else if (param_1 == -0x6a69b888) {
      *(undefined4 *)((int)this + 0x5e8) = 0x54045e3;
      if (*(int *)(iVar1 + 0xa8) == 5) {
        piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        uVar3 = 0x96b24187;
      }
      else {
        if (*(int *)(iVar1 + 0xa8) != 4) {
          return;
        }
        piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        uVar3 = 0x7d433fad;
      }
    }
    else {
      if (param_1 != -0x6a69b885) {
        return;
      }
      *(undefined4 *)((int)this + 0x5e8) = 0x54045ce;
      this_00 = (void *)((int)this + 0x28);
      if (*(int *)(iVar1 + 0xa8) == 0) {
        piVar2 = cSPUILayout_FindWindowByID(this_00,0x5384881,'\x01');
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        uVar3 = 0xef18a560;
      }
      else if (*(int *)(iVar1 + 0xa8) == 1) {
        piVar2 = cSPUILayout_FindWindowByID(this_00,0x5384881,'\x01');
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        uVar3 = 0xe46c381e;
      }
      else {
        piVar2 = cSPUILayout_FindWindowByID(this_00,0x5384881,'\x01');
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        uVar3 = 0x465c50ba;
      }
    }
    FUN_00dec770(this,uVar3,(undefined4 *)&stack0xffffffec);
  }
  return;
}

// FUN_00dec940 @ 0x00dec940 (SporeApp(V2).c:1572740)
void FUN_00dec940(void *this, int param_1)
{
  if (param_1 == -0x6a69b88c) {
    FUN_00df3be0(this,0x5404617);
    return;
  }
  if (param_1 != -0x6a69b889) {
    if (param_1 == -0x6a69b886) {
      FUN_00df3be0(this,0x54045ce);
      return;
    }
    return;
  }
  FUN_00df3be0(this,0x54045e3);
  return;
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

// FUN_00decad0 @ 0x00decad0 (SporeApp(V2).c:1572819) [vcall_this]
void FUN_00decad0(void *this, int param_1)
{
  void *this_00;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = param_1 * 0xc0;
  this_00 = (void *)((int)this + 0x28);
  piVar2 = cSPUILayout_FindWindowByID(this_00,0x54045ce,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,*(undefined1 *)((int)this + iVar1 + 0x140));
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,*(int *)((int)this + iVar1 + 0x130) != 0);
  }
  iVar4 = 0;
  if (0 < *(int *)((int)this + 0x78)) {
    do {
      piVar2 = cSPUILayout_FindWindowByID(this_00,*(int *)(*(int *)((int)this + 0x7c) + iVar4 * 4),'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)((int)this + 0x78));
  }
  piVar2 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + iVar1 + 0x124),'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,*(int *)(*(int *)((int)this + 0x628) + 0x4c) == 0);
  }
  piVar2 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + iVar1 + 300),'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,*(int *)(*(int *)((int)this + 0x628) + 0x70) == 0);
  }
  piVar2 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + iVar1 + 0x128),'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,*(int *)(*(int *)((int)this + 0x628) + 100) == 0);
  }
  piVar2 = cSPUILayout_FindWindowByID(this_00,0x5404617,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,*(int *)((int)this + iVar1 + 0x134) != 0);
  }
  piVar2 = cSPUILayout_FindWindowByID(this_00,0x54045e3,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,*(int *)((int)this + iVar1 + 0x138) != 0);
  }
  iVar4 = *(int *)((int)this + iVar1 + 0x120);
  if (iVar4 != 0) {
    FUN_00de3d00(this_00,0x5404617,iVar4);
  }
  iVar4 = *(int *)((int)this + iVar1 + 0x118);
  if (iVar4 != 0) {
    FUN_00de3d00(this_00,0x54045ce,iVar4);
  }
  iVar1 = *(int *)((int)this + iVar1 + 0x11c);
  if (iVar1 != 0) {
    FUN_00de3d00(this_00,0x54045e3,iVar1);
  }
  piVar2 = cSPUILayout_FindWindowByID(this_00,0x5404617,'\x01');
  uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
  bVar5 = (uVar3 & 1) == 0;
  param_1 = (int)!bVar5;
  piVar2 = cSPUILayout_FindWindowByID(this_00,0x59434c0,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_1);
  }
  piVar2 = cSPUILayout_FindWindowByID(this_00,0x6451450,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,bVar5);
  }
  FUN_00dec570((int)this);
  return;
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

// FUN_00dece10 @ 0x00dece10 (SporeApp(V2).c:1572952) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00dece10_ghidra(int param_1)
{
  void *this;
  int *piVar1;
  
  this = (void *)(param_1 + 0x28);
  piVar1 = cSPUILayout_FindWindowByID(this,0x5384881,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(this,0x5384881,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    piVar1 = cSPUILayout_FindWindowByID(this,0x5812792,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    piVar1 = cSPUILayout_FindWindowByID(this,0x57f74f6,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    piVar1 = cSPUILayout_FindWindowByID(this,0x5beb40d,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    FUN_00dec500(param_1);
    FUN_00de53d0(DAT_016a1344,'\0');
    FUN_00e20e00((int *)(param_1 + 0x608));
    *(undefined4 *)(param_1 + 0x5ec) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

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

// FUN_00decf70 @ 0x00decf70 (SporeApp(V2).c:1573020) [vcall_this]
void FUN_00decf70(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),*(int *)((int)&DAT_0147e4d0 + uVar2),'\x01');
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,*(int *)((int)&DAT_0147e4d0 + uVar2) == param_1);
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x18);
  return;
}

// FUN_00decfd0 @ 0x00decfd0 (SporeApp(V2).c:1573040) [vcall_this]
void FUN_00decfd0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  uVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  if ((uVar3 & 4) != 0) {
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    return;
  }
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
  return;
}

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

// FUN_00ded140 @ 0x00ded140 (SporeApp(V2).c:1573134) [vcall_this]
void FUN_00ded140(void *this, int param_1_, int param_2_, int param_3_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  void *pvVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(int *)((int)this + 0x628) != 0) {
    iVar2 = *(int *)(*(int *)((int)this + 0x628) + 0xa4) * 0xc0;
    if (param_2 != '\0') {
      pvVar1 = (void *)((int)this + 0x28);
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,0x5b744bc,'\x01');
      piVar3 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x103c1908);
      }
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0,*(undefined4 *)((int)this + 0x618));
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,*(int *)((int)this + iVar2 + 0x124),'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,0x5b69a71,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,0x59461b1,'\x01');
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), (uVar4 >> 2 & 1) != 0)
         ) {
        FUN_00decfd0(this,0x59461b1);
      }
    }
    if (param_1 != '\0') {
      pvVar1 = (void *)((int)this + 0x28);
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,0x5b73f5b,'\x01');
      piVar3 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x103c1908);
      }
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0,*(undefined4 *)((int)this + 0x620));
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,*(int *)((int)this + iVar2 + 300),'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,0x5b69a72,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,0x59461b2,'\x01');
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), (uVar4 >> 2 & 1) != 0)
         ) {
        FUN_00decfd0(this,0x59461b2);
      }
    }
    if (param_3 != '\0') {
      pvVar1 = (void *)((int)this + 0x28);
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,0x5b745cc,'\x01');
      piVar3 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x103c1908);
      }
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0,*(undefined4 *)((int)this + 0x61c));
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,*(int *)((int)this + iVar2 + 0x128),'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,0x5b69a70,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,0x59461b0,'\x01');
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), (uVar4 >> 2 & 1) != 0)
         ) {
        FUN_00decfd0(this,0x59461b0);
      }
    }
  }
  return;
}

// FUN_00ded390 @ 0x00ded390 (SporeApp(V2).c:1573213) [vcall_this]
#undef DAT_016a0db0
#define DAT_016a0db0 (*(undefined4 *)GIMG(0x16a0db0))
void FUN_00ded390(int param_1)
{
  int *piVar1;
  int *piVar2;
  void *this;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_016a0db0 != 0) {
    do {
      piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x28),uVar3 + 0x57f74f6,'\x01');
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
        if (piVar2 == (int *)0x0) {
          this = (void *)0x0;
        }
        else {
          this = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x53eb526);
        }
        FUN_00831760(this,0,*(int **)(param_1 + 0x624));
        (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_016a0db0);
  }
  return;
}
#undef DAT_016a0db0
#define DAT_016a0db0 (*(uint *)GIMG(0x16a0db0))

// FUN_00ded410 @ 0x00ded410 (SporeApp(V2).c:1573244) [vcall_this]
void FUN_00ded410(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)((int)this + 0x628);
  if (iVar1 != 0) {
    if (param_1 == -0x6a69b88d) {
      if (*(int *)(iVar1 + 0x70) != 0) {
        piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        *(undefined4 *)((int)this + 0x5e8) = 0x5404617;
        FUN_00dec770(this,0x99e92f05,(undefined4 *)(*(int *)((int)this + 0x628) + 0x70));
      }
    }
    else if (param_1 == -0x6a69b88a) {
      if (*(int *)(iVar1 + 100) != 0) {
        *(undefined4 *)((int)this + 0x5e8) = 0x54045e3;
        if (*(int *)(iVar1 + 0xa8) == 5) {
          piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
          FUN_00dec770(this,0x96b24187,(undefined4 *)(*(int *)((int)this + 0x628) + 100));
          return;
        }
        if (*(int *)(iVar1 + 0xa8) == 4) {
          piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
          FUN_00dec770(this,0x7d433fad,(undefined4 *)(*(int *)((int)this + 0x628) + 100));
          return;
        }
      }
    }
    else if ((param_1 == -0x6a69b887) && (*(int *)(iVar1 + 0x4c) != 0)) {
      *(undefined4 *)((int)this + 0x5e8) = 0x54045ce;
      piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      iVar1 = *(int *)(*(int *)((int)this + 0x628) + 0xa8);
      puVar3 = (undefined4 *)(*(int *)((int)this + 0x628) + 0x4c);
      if (iVar1 == 0) {
        FUN_00dec770(this,0xef18a560,puVar3);
        return;
      }
      if (iVar1 == 1) {
        FUN_00dec770(this,0xe46c381e,puVar3);
        return;
      }
      FUN_00dec770(this,0x465c50ba,puVar3);
      return;
    }
  }
  return;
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

// FUN_00ded7d0 @ 0x00ded7d0 (SporeApp(V2).c:1573390) [frame]
#undef _DAT_016a0d90
#define _DAT_016a0d90 (*(undefined4 *)GIMG(0x16a0d90))
void FUN_00ded7d0(int param_1)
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
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar1 = FUN_00de4610(*(int *)(param_1 + 0x628));
  if (*(char *)(iVar1 + 0xac) != '\0') {
    FUN_00b3d2a0();
    iVar1 = 0;
    this = (void *)FUN_00de4610(*(int *)(param_1 + 0x628));
    iVar1 = FUN_00bbaa60(this,iVar1);
    puVar2 = (undefined4 *)FUN_00b8d8e0(iVar1);
    local_c = *puVar2;
    local_8 = puVar2[1];
    local_4 = puVar2[2];
    puVar2 = &local_c;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    FUN_00b3d360();
    uVar3 = FUN_00b7d4f0(puVar2);
    if ((char)uVar3 == '\0') {
      FUN_00e20e00((int *)(param_1 + 0x608));
    }
    else {
      puVar2 = &local_18;
      piVar10 = &local_24;
      uVar9 = 0;
      puVar8 = (undefined4 *)0x0;
      puVar7 = (undefined4 *)0x0;
      puVar6 = (undefined4 *)0x0;
      uVar3 = local_c;
      uVar4 = local_8;
      uVar5 = local_4;
      FUN_00b3d360();
      FUN_00b7d440(uVar3,uVar4,uVar5,puVar6,puVar7,puVar8,uVar9,piVar10,puVar2);
      if (local_24 != 0) {
        FUN_0080ea50(*(void **)(param_1 + 0x614));
        if (DAT_016a0dc0 != '\0') {
          local_24 = -0x30a8e4b2;
          local_1c = 0xd94352ed;
          local_18 = 0xcf571b4e;
          local_14 = local_20;
          local_10 = 0xd94352ed;
        }
        FUN_00e21260((void *)(param_1 + 0x608),&local_24,&local_18,*(int **)(param_1 + 0x614));
        FUN_00e20d30((void *)(param_1 + 0x608),_DAT_016a0d90);
      }
    }
    FUN_00e20d60((int *)(param_1 + 0x608));
  }
  return;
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
#undef _DAT_016a0d90

// FUN_00ded920 @ 0x00ded920 (SporeApp(V2).c:1573468) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ded920_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  iVar7 = 0;
  if (*(int *)((int)this + 0x628) == 0) {
    return;
  }
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x2b7a0311;
  uVar2 = FUN_00685520(2);
  if (((char)uVar2 == '\0') || (param_2 != 0)) {
    if (param_2 != 1) {
      return;
    }
    if (param_1 < 0x53f0708) {
      if (param_1 == 0x53f0707) {
        iVar7 = 0x5b218d8;
      }
      else {
        switch(param_1) {
        case 0x53f06e1: ;
          iVar7 = 0x5b218d0;
          break;
        default: ;
          return;
        case 0x53f06ee: ;
          iVar7 = 0x5b218c8;
          break;
        case 0x53f06f5: ;
          iVar7 = 0x5adf8e1;
          break;
        case 0x53f06fc: ;
          iVar7 = 0x5adf8e0;
        }
      }
      pvVar1 = (void *)((int)this + 0x28);
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,iVar7,'\x01');
      if (piVar3 != (int *)0x0) {
        piVar3 = cSPUILayout_FindWindowByID(pvVar1,iVar7,'\x01');
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
      piVar3 = cSPUILayout_FindWindowByID(pvVar1,0x5b82168,'\x01');
      if (piVar3 == (int *)0x0) {
        return;
      }
                    // WARNING: Could not recover jumptable at 0x00dedcc5. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
      return;
    }
    if (param_1 == 0x54045cf) {
      iVar7 = 0x5b69a71;
    }
    else if (param_1 == 0x54045e4) {
      iVar7 = 0x5b69a70;
    }
    else {
      if (param_1 != 0x5404618) {
        return;
      }
      iVar7 = 0x5b69a72;
    }
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),iVar7,'\x01');
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    return;
  }
  if (param_1 < 0x54045cf) {
    if (param_1 != 0x54045ce) {
      switch(param_1) {
      case 0x53f06e1: ;
        param_1 = 0x53f06e1;
        iVar7 = 0x5b218d0;
        local_24 = 0x5b08708;
        local_20 = 0x5b08708;
        local_1c = 0x668e2b7;
        break;
      case 0x53f06ee: ;
        iVar7 = 0x5b218c8;
        local_24 = 0x5b08709;
        local_20 = 0x65f8fbc;
        local_1c = 0x668e2b8;
        break;
      case 0x53f06f5: ;
        iVar7 = 0x5adf8e1;
        local_24 = 0x5b08710;
        local_20 = 0x65f8fc5;
        local_1c = 0x668e2b9;
        break;
      case 0x53f06fc: ;
        iVar7 = 0x5adf8e0;
        local_24 = 0x5b08711;
        local_20 = 0x65f8fd0;
        local_1c = 0x668e2ba;
        break;
      case 0x53f0707: ;
        iVar7 = 0x5b218d8;
        uVar2 = FUN_00685520(2);
        local_20 = 0x65f8fdb;
        if ((char)uVar2 == '\0') {
          local_24 = 0x5b08712;
          local_1c = 0x668e2bb;
        }
        else {
          local_24 = 0x7a7b627;
          local_18 = 0x3dade1bb;
          local_1c = 0x668e2bb;
        }
      }
      goto switchD_00ded999_caseD_53f06e2;
    }
    if (*(int *)(*(int *)((int)this + 0x628) + 0x4c) != 0) {
      iVar8 = 0x5b69a71;
      goto LAB_00deda90;
    }
LAB_00dedb09: ;
    uVar5 = FUN_00435e90();
    uVar9 = 0xd607a5a7;
  }
  else {
    if (0x5951103 < param_1) {
      if ((param_1 < 0x6775e1f) || (0x6775e23 < param_1)) goto switchD_00ded999_caseD_53f06e2;
      goto LAB_00dedb09;
    }
    if (param_1 != 0x5951103) {
      if (param_1 == 0x54045e3) {
        if (*(int *)(*(int *)((int)this + 0x628) + 100) != 0) {
          iVar8 = 0x5b69a70;
LAB_00deda90: ;
          piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),iVar8,'\x01');
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        }
      }
      else {
        if (param_1 != 0x5404617) goto switchD_00ded999_caseD_53f06e2;
        if (*(int *)(*(int *)((int)this + 0x628) + 0x70) != 0) {
          iVar8 = 0x5b69a72;
          goto LAB_00deda90;
        }
      }
      goto LAB_00dedb09;
    }
    if (*(int *)((int)this + 0x74) != 0xb) goto switchD_00ded999_caseD_53f06e2;
    uVar5 = FUN_00435e90();
    uVar9 = 0x5e8e9d0a;
  }
  FUN_00435ed0(uVar9,uVar5);
switchD_00ded999_caseD_53f06e2: ;
  pvVar1 = (void *)((int)this + 0x28);
  piVar3 = cSPUILayout_FindWindowByID(pvVar1,0x5b82168,'\x01');
  if (iVar7 == 0) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      return;
    }
  }
  else {
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    }
    FUN_00435ed0(0xd607a5a7,uVar5);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    bVar6 = 0;
    piVar3 = cSPUILayout_FindWindowByID(pvVar1,param_1,'\x01');
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      bVar6 = (byte)(uVar2 >> 1) & 1;
    }
    piVar3 = cSPUILayout_FindWindowByID(pvVar1,iVar7,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    }
    piVar3 = cSPUILayout_FindWindowByID(pvVar1,local_1c,'\x01');
    if (piVar3 != (int *)0x0) {
      uVar2 = local_18;
      if (bVar6 == 0) {
        uVar2 = 0x2b7a0311;
        local_24 = local_20;
      }
      SP_cString_cString_df0910(auStack_14,uVar2,local_24);
      iVar7 = *piVar3;
      uVar5 = SP_cString_c_str((int)auStack_14);
      (**(code **)(iVar7 + 0x80))(uVar5);
      SP_cString_cString((int *)&local_18);
      return;
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef auStack_14

// FUN_00dedda0 @ 0x00dedda0 (SporeApp(V2).c:1573682) [code_label, frame, vcall_this]
char FUN_00dedda0(void *this, wchar_t *param_1)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_00dee0d2();
  extern uint LAB_00dee13d();
  extern uint LAB_00dee1a8();
  extern uint LAB_00dee211();
  void *this_00;
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  void *this_01;
  uint uVar5;
#define local_c8 GHIDRA_FARR(int, [50], 0xc8)
  
  this_00 = (void *)((int)this + 0x28);
  FUN_00811ad0(this_00,'\x01');
  if (param_1 == (wchar_t *)0x0) {
    return '\0';
  }
  cVar2 = cSPUILayout_Init_fb5740(this_00,param_1,0x40464100,'\x01',0x5b598fa);
  *(bool *)((int)this + 0x80) = cVar2 == '\0';
  local_c8[0] = 0x7d275bb;
  local_c8[1] = 0x7d27876;
  local_c8[2] = 0x5384d05;
  local_c8[3] = 0x5933fe0;
  local_c8[4] = 0x5384eec;
  local_c8[5] = 0x5384fbb;
  local_c8[6] = 0x5385002;
  local_c8[7] = 0x53f00c7;
  local_c8[8] = 0x53f06e1;
  local_c8[9] = 0x53f06ee;
  local_c8[10] = 0x53f06f5;
  local_c8[0xb] = 0x53f06fc;
  local_c8[0xc] = 0x53f0707;
  local_c8[0xd] = 0x684bbe8;
  local_c8[0xe] = 0x5400fa5;
  local_c8[0xf] = 0x54045ce;
  local_c8[0x10] = 0x54045e3;
  local_c8[0x11] = 0x5404617;
  local_c8[0x12] = 0x588ab05;
  local_c8[0x13] = 0x595e0a8;
  local_c8[0x14] = 0x5951103;
  local_c8[0x15] = 0x59434c0;
  local_c8[0x16] = 0x6451450;
  local_c8[0x17] = 0x6451451;
  local_c8[0x18] = 0x59434c1;
  local_c8[0x19] = 0x59461b2;
  local_c8[0x1a] = 0x59461b1;
  local_c8[0x1b] = 0x59461b0;
  local_c8[0x1c] = 0x5a725b4;
  local_c8[0x1d] = 0x5942cd0;
  local_c8[0x1e] = 0x95964773;
  local_c8[0x1f] = 0x95964775;
  local_c8[0x20] = 0x95964774;
  local_c8[0x21] = 0x95964779;
  local_c8[0x22] = 0x9596477b;
  local_c8[0x23] = 0x9596477a;
  local_c8[0x24] = 0x95964776;
  local_c8[0x25] = 0x95964778;
  local_c8[0x26] = 0x95964777;
  local_c8[0x27] = 0x6149007;
  local_c8[0x28] = 0x6149008;
  local_c8[0x29] = 0x6149009;
  local_c8[0x2a] = 0x614c680;
  local_c8[0x2b] = 0x614c681;
  local_c8[0x2c] = 0x614c682;
  local_c8[0x2d] = 0x6775e1f;
  local_c8[0x2e] = 0x6775e20;
  local_c8[0x2f] = 0x6775e22;
  local_c8[0x30] = 0x6775e23;
  local_c8[0x31] = 0x6775e21;
  uVar5 = 0;
  do {
    iVar1 = local_c8[uVar5];
    piVar3 = cSPUILayout_FindWindowByID(this_00,iVar1,'\x01');
    if (piVar3 != (int *)0x0) {
      piVar3 = cSPUILayout_FindWindowByID(this_00,iVar1,'\x01');
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x32);
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x5812792,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5812792,'\x01');
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_0067cad0();
  piVar4 = FUN_0080f730(piVar3);
  piVar3 = *(int **)((int)this + 0x614);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 0x614) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x5812792,'\x01');
  if (piVar3 != (int *)0x0) {
    FUN_0080dda0(*(void **)((int)this + 0x614),piVar3,'\x01');
  }
  FUN_00ded5a0((int)this);
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b744bc,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b744bc,'\x01');
    piVar3 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
    if (piVar3 == (int *)0x0) {
  LAB_00dee0d2: ;
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x103c1908);
      if (piVar3 == (int *)0x0) goto LAB_00dee0d2;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3), 0);
    }
    piVar4 = *(int **)((int)this + 0x618);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x618) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b73f5b,'\x01');
    piVar3 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
    if (piVar3 == (int *)0x0) {
  LAB_00dee13d: ;
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x103c1908);
      if (piVar3 == (int *)0x0) goto LAB_00dee13d;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3), 0);
    }
    piVar4 = *(int **)((int)this + 0x620);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x620) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b745cc,'\x01');
    piVar3 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
    if (piVar3 == (int *)0x0) {
  LAB_00dee1a8: ;
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x103c1908);
      if (piVar3 == (int *)0x0) goto LAB_00dee1a8;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3), 0);
    }
    piVar4 = *(int **)((int)this + 0x61c);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x61c) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x57f74f6,'\x01');
    piVar3 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
    if (piVar3 == (int *)0x0) {
  LAB_00dee211: ;
      piVar3 = (int *)0x0;
    }
    else {
      this_01 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x53eb526);
      if (this_01 == (void *)0x0) goto LAB_00dee211;
      piVar3 = (int *)FUN_00830cf0(this_01,0);
    }
    piVar4 = *(int **)((int)this + 0x624);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x624) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  uVar5 = 0;
  do {
    piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)&DAT_0147e4e8 + uVar5),'\x01');
    if (piVar3 != (int *)0x0) {
      piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)&DAT_0147e4e8 + uVar5),'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x2c);
  return cVar2;
}
#undef local_c8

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

// FUN_00dee770 @ 0x00dee770 (SporeApp(V2).c:1573988) [ci_lift, regvars, stackref, vcall_this]
void FUN_00dee770_ghidra(void *this, float *param_1)
{
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
  int *unaff_EDI;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),(int)param_1,'\x01');
  if (((piVar1 != (int *)0x0) &&
      (piVar2 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1)), piVar2 != (int *)0x0)) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x103c1908), piVar2 != (int *)0x0)) {
    FUN_00806230(param_1,(int *)&stack0x00000000,'\0',-ghidra_nanf,-ghidra_nanf);
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0,0);
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return;
}

// FUN_00dee800 @ 0x00dee800 (SporeApp(V2).c:1574013) [ci_lift, regvars, stackref, vcall_this]
void FUN_00dee800_ghidra(void *this, float *param_1)
{
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
  void *this_00;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),(int)param_1,'\x01');
  if (((piVar1 != (int *)0x0) &&
      (piVar2 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1)), piVar2 != (int *)0x0)) &&
     (this_00 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x53eb526), this_00 != (void *)0x0)) {
    FUN_00806230(param_1,(int *)&stack0x00000000,'\0',-ghidra_nanf,-ghidra_nanf);
    FUN_00831760(this_00,0,(int *)0x0);
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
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

// FUN_00dee9a0 @ 0x00dee9a0 (SporeApp(V2).c:1574096) [ci_lift, frame, regvars, vcall_this]
void FUN_00dee9a0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
#define local_10 GHIDRA_FARR(void *, [2], 0x10)
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  piVar5 = *(int **)((int)this + 0x48);
  if (piVar5 != (int *)((int)this + 0x44)) {
    do {
      piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),piVar5[4],'\x01');
      if (piVar3 != (int *)0x0) {
        bVar1 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        piVar4 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        while ((bVar1 & 1) != 0) {
          if (piVar4 == (int *)0x0) {
            if ((bVar1 & 1) != 0) {
              (**(code **)(*piVar3 + 200))((void *)(piVar3), param_1,param_2,local_10);
              cVar2 = (**(code **)(*piVar3 + 0xbc))((void *)(piVar3), unaff_EBP,unaff_EBX);
              if ((cVar2 == '\0') && ((char)piVar5[5] == '\x01')) {
                FUN_00ded920(this,piVar5[4],1);
                *(undefined1 *)(piVar5 + 5) = 0;
              }
            }
            break;
          }
          bVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
          piVar4 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
        }
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != (int *)((int)this + 0x44));
  }
  piVar5 = *(int **)((int)this + 0x48);
  if (piVar5 != (int *)((int)this + 0x44)) {
    local_10[0] = (void *)((int)this + 0x28);
    do {
      piVar3 = cSPUILayout_FindWindowByID(local_10[0],piVar5[4],'\x01');
      if (piVar3 != (int *)0x0) {
        bVar1 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        piVar4 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        while ((bVar1 & 1) != 0) {
          if (piVar4 == (int *)0x0) {
            if ((bVar1 & 1) != 0) {
              (**(code **)(*piVar3 + 200))((void *)(piVar3), param_1,param_2,auStack_8);
              cVar2 = (**(code **)(*piVar3 + 0xbc))((void *)(piVar3), this,local_10[0]);
              if ((cVar2 != '\0') && ((char)piVar5[5] == '\0')) {
                FUN_00ded920(this,piVar5[4],0);
                *(undefined1 *)(piVar5 + 5) = 1;
              }
            }
            break;
          }
          bVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
          piVar4 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
        }
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != (int *)((int)this + 0x44));
  }
  return;
}
#undef local_10
#undef auStack_8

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

// FUN_00def050 @ 0x00def050 (SporeApp(V2).c:1574418) [code_label, frame]
undefined1 FUN_00def050(undefined2 **param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00def1b8();
  wint_t *pwVar1;
  short *psVar2;
  size_t _Size;
  undefined *_Dst;
  short *psVar3;
  undefined2 *puVar4;
  short **ppsVar5;
  undefined2 *_Dst_00;
  uint uVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  undefined2 *puVar10;
#define local_49 GHIDRA_FVAR(undefined1, 0x49)
#define local_48 GHIDRA_FVAR(short *, 0x48)
#define local_44 GHIDRA_FVAR(short *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FVAR(short *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FARR(undefined2 *, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  pwVar1 = *param_1;
  iVar7 = (int)param_1[1] - (int)pwVar1;
  local_49 = 0;
  while ((iVar7 >> 1 != 0 && (iVar7 = iswctype(*pwVar1,0x107), iVar7 == 0))) {
    puVar4 = *param_1;
    iVar7 = (int)param_1[1] - (int)puVar4 >> 1;
    local_44 = (short *)(iVar7 + -1);
    local_48 = (short *)(iVar7 - 1);
    local_49 = 1;
    iVar7 = (int)puVar4 + (((int)local_44 * 2 + 2) - (int)(puVar4 + 1)) >> 1;
    uVar6 = iVar7 + 1;
    if (uVar6 < 2) {
      _Dst = &_Src_01667bac;
      puVar10 = &DAT_01667bae;
    }
    else {
      uVar6 = uVar6 * 2;
      _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar6,"Simulator",0);
      puVar10 = (undefined2 *)(_Dst + uVar6);
    }
    _Size = iVar7 * 2;
    memcpy(_Dst,puVar4 + 1,_Size);
    *(undefined2 *)(_Dst + _Size) = 0;
    if (local_10 != param_1) {
      FUN_00423650(param_1,_Dst,(undefined2 *)(_Dst + _Size));
    }
    if ((2 < (int)((int)puVar10 - (int)_Dst & 0xfffffffeU)) && (_Dst != (undefined *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
    pwVar1 = *param_1;
    iVar7 = (int)param_1[1] - (int)pwVar1;
  }
  local_30 = (short *)0x0;
  local_2c = 0;
  local_28 = 0;
  FUN_00579a90(&local_30,L".,/?]$[{}\\|;:*\'\"");
  while( true ) {
    psVar9 = param_1[1];
    psVar2 = *param_1;
    if ((int)psVar9 - (int)psVar2 >> 1 == 0) break;
    if (psVar2 != psVar9) {
      psVar8 = psVar2;
      do {
        if (local_30 != local_30 + (local_2c - (int)local_30 >> 1)) {
          psVar3 = local_30;
          do {
            psVar9 = psVar8;
            if (*psVar8 == *psVar3) goto LAB_00def1b8;
            psVar3 = psVar3 + 1;
          } while (psVar3 != local_30 + (local_2c - (int)local_30 >> 1));
        }
        psVar9 = param_1[1];
        psVar8 = psVar8 + 1;
      } while (psVar8 != psVar9);
    }
LAB_00def1b8: ;
    if ((psVar9 == param_1[1]) ||
       (psVar9 = (short *)((int)psVar9 - (int)psVar2 >> 1), psVar9 == (short *)0xffffffff)) break;
    local_48 = (short *)((int)param_1[1] - (int)psVar2 >> 1);
    iVar7 = (int)psVar9 + 1;
    local_44 = (short *)((int)local_48 - iVar7);
    local_49 = 1;
    ppsVar5 = &local_44;
    if (local_48 <= (short *)((int)local_48 - iVar7)) {
      ppsVar5 = &local_48;
    }
    local_44 = psVar2 + iVar7;
    iVar7 = (int)psVar2 + (((int)*ppsVar5 + iVar7) * 2 - (int)local_44) >> 1;
    uVar6 = iVar7 + 1;
    if (uVar6 < 2) {
      puVar4 = (undefined2 *)&_Src_01667bac;
      local_18 = &DAT_01667bae;
    }
    else {
      puVar4 = (undefined2 *)DoAllocateBuckets_e68c90(uVar6 * 2,"Simulator",0);
      local_18 = puVar4 + uVar6;
    }
    memcpy(puVar4,local_44,iVar7 * 2);
    local_1c = puVar4 + iVar7;
    *local_1c = 0;
    puVar10 = *param_1;
    local_44 = (short *)((int)param_1[1] - (int)puVar10 >> 1);
    local_48 = psVar9;
    ppsVar5 = &local_44;
    if (psVar9 <= local_44) {
      ppsVar5 = &local_48;
    }
    local_44 = (short *)((int)*ppsVar5 * 2 >> 1);
    uVar6 = (int)local_44 + 1;
    if (uVar6 < 2) {
      _Dst_00 = (undefined2 *)&_Src_01667bac;
      local_8 = &DAT_01667bae;
    }
    else {
      _Dst_00 = (undefined2 *)DoAllocateBuckets_e68c90(uVar6 * 2,"Simulator",0);
      local_8 = _Dst_00 + uVar6;
    }
    psVar9 = local_44;
    memcpy(_Dst_00,puVar10,(int)local_44 * 2);
    puVar10 = _Dst_00 + (int)psVar9;
    uVar6 = ((int)puVar10 - (int)_Dst_00 >> 1) + ((int)local_1c - (int)puVar4 >> 1) + 1;
    *puVar10 = 0;
    if (uVar6 < 2) {
      local_40 = (undefined2 *)&_Src_01667bac;
      local_38 = &DAT_01667bae;
    }
    else {
      local_40 = (undefined2 *)DoAllocateBuckets_e68c90(uVar6 * 2,"Simulator",0);
      local_38 = local_40 + uVar6;
    }
    *local_40 = 0;
    local_3c = local_40;
    FUN_00429580(&local_40,_Dst_00,puVar10);
    FUN_00429580(&local_40,puVar4,local_1c);
    puVar10 = local_40;
    if (&local_40 != param_1) {
      FUN_00423650(param_1,local_40,local_3c);
    }
    if ((2 < (int)((int)local_38 - (int)puVar10 & 0xfffffffeU)) && (puVar10 != (undefined2 *)0x0)) {
      FUN_00f47380((int)puVar10);
    }
    if ((2 < (int)((int)local_8 - (int)_Dst_00 & 0xfffffffeU)) && (_Dst_00 != (undefined2 *)0x0)) {
      FUN_00f47380((int)_Dst_00);
    }
    if ((2 < (int)((int)local_18 - (int)puVar4 & 0xfffffffeU)) && (puVar4 != (undefined2 *)0x0)) {
      FUN_00f47380((int)puVar4);
    }
  }
  if ((2 < (int)(local_28 - (int)local_30 & 0xfffffffeU)) && (local_30 != (short *)0x0)) {
    FUN_00f47380((int)local_30);
  }
  return local_49;
}
#undef local_49
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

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

// FUN_00def750 @ 0x00def750 (SporeApp(V2).c:1574760) [vcall_this]
void FUN_00def750(void *this, uint param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00ad3da0((void *)((int)this +
                                       *(int *)(*(int *)((int)this + 0x628) + 0xa8) * 0xc0 + 0xc4),
                               &param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),*piVar1,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), param_2);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  return;
}

// FUN_00def7c0 @ 0x00def7c0 (SporeApp(V2).c:1574778) [frame]
undefined1 FUN_00def7c0(undefined2 **param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  longlong lVar2;
  char cVar3;
  undefined2 **ppuVar4;
  undefined4 uVar5;
  short *psVar6;
  short *psVar7;
  bool bVar8;
  undefined1 uVar9;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  bVar8 = false;
  if (DAT_016a0de8 < (uint)((int)param_1[1] - (int)*param_1 >> 1)) {
    bVar8 = true;
    ppuVar4 = (undefined2 **)FUN_00453d20(param_1,local_10,0,DAT_016a0de8);
    if (ppuVar4 != param_1) {
      FUN_00423650(param_1,*ppuVar4,ppuVar4[1]);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
  }
  cVar3 = FUN_00def050(param_1);
  if ((cVar3 != '\0') || (uVar9 = 0, bVar8)) {
    uVar9 = 1;
  }
  uVar5 = FUN_00931460((int *)*param_1,4);
  if ((char)uVar5 != '\0') {
    return uVar9;
  }
  lVar2 = (ulonglong)(((int)param_1[1] - (int)*param_1 >> 1) + 1) * 2;
  psVar6 = (short *)DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,
                                 "Simulator",0);
  FUN_00931250(*param_1,(int)psVar6);
  sVar1 = *psVar6;
  psVar7 = psVar6;
  while (sVar1 != 0) {
    psVar7 = psVar7 + 1;
    sVar1 = *psVar7;
  }
  FUN_00423650(param_1,psVar6,psVar6 + ((int)psVar7 - (int)psVar6 >> 1));
  FUN_00f47380((int)psVar6);
  return 1;
}
#undef local_10
#undef local_8

// FUN_00def8c0 @ 0x00def8c0 (SporeApp(V2).c:1574829) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00def8c0_ghidra(void *param_1)
{
  void *this;
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  int iVar8;
  undefined4 local_c;
  
  this = (void *)((int)param_1 + 0x28);
  piVar2 = cSPUILayout_FindWindowByID(this,0x5933fe0,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
  if (*(int *)((int)param_1 + 0x74) == 1) {
    piVar2 = cSPUILayout_FindWindowByID(this,0x5933fe0,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  }
  if ((*(int *)((int)param_1 + 0x74) == 10) &&
     (*(int *)(*(int *)((int)param_1 + 0x628) + 0x20) ==
      *(int *)(*(int *)((int)param_1 + 0x628) + 0x24))) {
    piVar2 = (int *)FUN_0067dd00();
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
  }
  if (*(int *)((int)param_1 + 0x74) == 2) {
    piVar2 = (int *)FUN_0067dd00();
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
  }
  if (*(int *)((int)param_1 + 0x74) == 3) {
    piVar2 = (int *)FUN_0067dd00();
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
  }
  if ((*(int *)((int)param_1 + 0x74) == 8) || (*(int *)((int)param_1 + 0x74) == 9)) {
    piVar2 = (int *)FUN_0067dd00();
    cVar1 = (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
    if (cVar1 == '\0') {
      FUN_00dec4a0((int)param_1);
    }
  }
  local_c = 1;
  piVar2 = cSPUILayout_FindWindowByID(this,0x59461b0,'\x01');
  if ((((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2)), (uVar3 >> 2 & 1) != 0))
      && (piVar2 = cSPUILayout_FindWindowByID(this,0x59461b2,'\x01'), piVar2 != (int *)0x0)) &&
     (uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2)), (uVar3 >> 2 & 1) != 0)) {
    local_c = 0;
  }
  piVar2 = cSPUILayout_FindWindowByID(this,0x59434c1,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,local_c);
  }
  if ((*(int *)((int)param_1 + 0x628) == 0) || (*(int *)((int)param_1 + 0x74) != 4)) {
    iVar8 = 0x5f0fca5;
  }
  else {
    piVar2 = cSPUILayout_FindWindowByID(this,0x5400fa5,'\x01');
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691);
    }
    uVar4 = FUN_00def400((short *)**(undefined4 **)((int)param_1 + 0x628));
    bVar7 = (char)uVar4 == '\0';
    if (bVar7) {
      (**(code **)(*piVar2 + 0x20))((void *)(piVar2), 0,0xff000000);
      piVar5 = cSPUILayout_FindWindowByID(this,0x5f0fca5,'\x01');
    }
    else {
      (**(code **)(*piVar2 + 0x20))((void *)(piVar2), 0,0xffff0000);
      piVar5 = cSPUILayout_FindWindowByID(this,0x5f0fca5,'\x01');
    }
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,!bVar7);
    iVar6 = (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    iVar8 = 0x6777671;
    if (iVar6 == 0) {
      piVar2 = cSPUILayout_FindWindowByID(this,0x6777671,'\x01');
      uVar4 = 1;
      goto LAB_00defb34;
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(this,iVar8,'\x01');
  uVar4 = 0;
LAB_00defb34: ;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,uVar4);
  iVar8 = FUN_00deefb0(param_1,*(uint *)((int)param_1 + 0x74));
  if (iVar8 != 0) {
    piVar2 = cSPUILayout_FindWindowByID(this,iVar8,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
  }
  piVar2 = cSPUILayout_FindWindowByID(this,0x5944088,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,unaff_EDI);
  piVar2 = cSPUILayout_FindWindowByID(this,0x5384d05,'\x01');
  uVar4 = unaff_EDI;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,unaff_EDI);
  piVar2 = cSPUILayout_FindWindowByID(this,0x5951103,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,unaff_EDI);
  piVar2 = cSPUILayout_FindWindowByID(this,0x684d4d7,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,unaff_EDI);
  piVar2 = cSPUILayout_FindWindowByID(this,0x5933fe0,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,uVar4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_00defc80 @ 0x00defc80 (SporeApp(V2).c:1574969) [frame, vcall_this]
void FUN_00defc80(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(int *)(param_1 + 0x628) != 0) {
    piVar1 = FUN_00defc00(local_10);
    if (piVar1 != *(int **)(param_1 + 0x628)) {
      FUN_00423650(*(int **)(param_1 + 0x628),(void *)*piVar1,(undefined2 *)piVar1[1]);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x28),0x5400fa5,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xcf428691);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1), **(undefined4 **)(param_1 + 0x628),0);
      }
    }
  }
  return;
}
#undef local_10
#undef local_8

// FUN_00defd10 @ 0x00defd10 (SporeApp(V2).c:1574999) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00defd10_ghidra(void *this, undefined4 param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd4;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
#define apuStack_24 GHIDRA_FARR(undefined2 *, [2], 0x24)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  SP_cString_cString_df0910(local_14,0x2b7a0311,param_2);
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x34))((void *)(piVar2), param_3);
  apuStack_24[0] = &DAT_01667bae;
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  iVar1 = *piVar2;
  puVar4 = &stack0xffffffd4;
  uVar3 = SP_cString_c_str((int)auStack_1c);
  (**(code **)(iVar1 + 0x2c))(uVar3,puVar4);
  FUN_00def750(this,uStack_c,0);
  SP_cString_cString((int *)apuStack_24);
  return;
}
#undef apuStack_24
#undef auStack_1c
#undef local_14
#undef uStack_c

// FUN_00defdd0 @ 0x00defdd0 (SporeApp(V2).c:1575037) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00defdd0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0xffffff64;
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
#define auStack_11c GHIDRA_FARR(undefined4, [9], 0x11c)
#define auStack_f8 GHIDRA_FARR(undefined4, [9], 0xf8)
#define auStack_d4 GHIDRA_FARR(undefined4, [5], 0xd4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_8c GHIDRA_FARR(undefined1, [16], 0x8c)
#define auStack_7c GHIDRA_FARR(undefined1, [36], 0x7c)
#define auStack_58 GHIDRA_FARR(undefined1, [36], 0x58)
#define auStack_34 GHIDRA_FARR(undefined1, [52], 0x34)
  
  if (param_1 != 0) {
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x57f74f6,'\x01');
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5beb40d,'\x01');
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    uVar8 = param_1 - 1;
    iVar4 = FUN_0067cb30();
    piVar3 = (int *)(iVar4 + 200);
    if (piVar3 != (int *)0x0) {
      uVar1 = (*(int *)(iVar4 + 0xcc) - *piVar3) / 0x70;
      if (uVar1 <= uVar8) {
        uVar8 = uVar8 - uVar1;
        iVar4 = FUN_0067cb30();
        piVar3 = (int *)(iVar4 + 0xb4);
      }
      if ((piVar3 != (int *)0x0) && (*piVar3 != piVar3[1])) {
        puVar9 = (undefined4 *)(uVar8 * 0x70 + *piVar3);
        if (puVar9[0x1a] == 2) {
          uVar2 = *puVar9;
        }
        else {
          uVar2 = puVar9[6];
        }
        uStack_c0 = 0xdeff18;
        FUN_00defd10(this,6,0x5b08741,uVar2);
        *(undefined4 *)(*(int *)((int)this + 0x628) + 0xb0) = puVar9[0x19];
      }
    }
    if (*(int *)(*(int *)((int)this + 0x628) + 0xb0) != 0) {
      piVar3 = (int *)FUN_0067cb40();
      puVar5 = (undefined4 *)FUN_00558830((int)auStack_34);
      uStack_c0 = 0xdeff71;
      puVar6 = (undefined4 *)FUN_00558a20(auStack_58,0x2dd90af,0,0x366a930d);
      uStack_c0 = 0xdeff92;
      puVar9 = FUN_00558960(auStack_7c,0x3cc89b1,0,*(int *)(*(int *)((int)this + 0x628) + 0xb0));
      iVar4 = *piVar3;
      puVar10 = auStack_d4;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar5 = auStack_f8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar6 = auStack_11c;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar6 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar6 = puVar6 + 1;
      }
      (**(code **)(iVar4 + 0x34))(piVar3,&stack0xffffff64);
      FUN_006066f0((int)auStack_7c);
      FUN_006066f0((int)auStack_58);
      FUN_006066f0((int)auStack_34);
    }
    return;
  }
  *(undefined4 *)(*(int *)((int)this + 0x628) + 0xb0) = 0;
  FUN_00ded390((int)this);
  SP_cString_cString_df0910(local_8c,0x2b7a0311,0x5b08761);
  uVar2 = SP_cString_c_str((int)local_8c);
  FUN_00defd10(this,6,0x5b08741,uVar2);
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x57f74f6,'\x01');
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5beb40d,'\x01');
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  SP_cString_cString((int *)&stack0xffffff64);
  return;
}
#undef auStack_11c
#undef auStack_f8
#undef auStack_d4
#undef uStack_c0
#undef local_8c
#undef auStack_7c
#undef auStack_58
#undef auStack_34

// FUN_00df00b0 @ 0x00df00b0 (SporeApp(V2).c:1575135) [ci_lift, code_label, frame]
void FUN_00df00b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00df014b();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_50 GHIDRA_FARR(int, [5], 0x50)
#define local_3c GHIDRA_FARR(int, [5], 0x3c)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_50);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x628) + 0xa0);
  if (iVar1 == 0) {
    piVar2 = SP_cString_cString_df0910(local_14,0x2b7a0311,0x5b08772);
    FUN_006b5430(local_50,piVar2);
    piVar2 = local_14;
  }
  else if (iVar1 == 1) {
    piVar2 = SP_cString_cString_df0910(local_28,0x2b7a0311,0x5b08773);
    FUN_006b5430(local_50,piVar2);
    piVar2 = local_28;
  }
  else {
    if (iVar1 != 2) goto LAB_00df014b;
    piVar2 = SP_cString_cString_df0910(local_3c,0x2b7a0311,0x5b08774);
    FUN_006b5430(local_50,piVar2);
    piVar2 = local_3c;
  }
  SP_cString_cString(piVar2);
LAB_00df014b: ;
  if ((*(int *)((int)param_1 + 0x628) != 0) &&
     (*(int *)(*(int *)((int)param_1 + 0x628) + 0xa8) != 6)) {
    uVar3 = SP_cString_c_str((int)local_50);
    FUN_00defd10(param_1,5,0x5b08775,uVar3);
  }
  SP_cString_cString(local_50);
  return;
}
#undef local_50
#undef local_3c
#undef local_28
#undef local_14

// FUN_00df0190 @ 0x00df0190 (SporeApp(V2).c:1575177) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00df0190_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00df022b();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_50 GHIDRA_FARR(int, [5], 0x50)
#define local_3c GHIDRA_FARR(int, [5], 0x3c)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_50);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x628) + 0x90);
  if (iVar1 == 0) {
    piVar2 = SP_cString_cString_df0910(local_14,0x2b7a0311,0x5b08730);
    FUN_006b5430(local_50,piVar2);
    piVar2 = local_14;
  }
  else if (iVar1 == 1) {
    piVar2 = SP_cString_cString_df0910(local_28,0x2b7a0311,0x5b08732);
    FUN_006b5430(local_50,piVar2);
    piVar2 = local_28;
  }
  else {
    if (iVar1 != 2) goto LAB_00df022b;
    piVar2 = SP_cString_cString_df0910(local_3c,0x2b7a0311,0x5b08731);
    FUN_006b5430(local_50,piVar2);
    piVar2 = local_3c;
  }
  SP_cString_cString(piVar2);
LAB_00df022b: ;
  if ((*(int *)((int)param_1 + 0x628) != 0) &&
     (iVar1 = *(int *)(*(int *)((int)param_1 + 0x628) + 0xa8), iVar1 != 6)) {
    uVar3 = SP_cString_c_str((int)local_50);
    FUN_00defd10(param_1,7,*(int *)((int)param_1 + iVar1 * 0xc0 + 0x110),uVar3);
  }
  return (undefined4)SP_cString_cString(local_50);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_50
#undef local_3c
#undef local_28
#undef local_14

// FUN_00df0280 @ 0x00df0280 (SporeApp(V2).c:1575219) [ci_lift, code_label, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00df0280_ghidra(void *this, uint param_1)
{
  extern uint LAB_00df0342();
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffe4;
  void *this_00;
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iStack_14;
  
  *(uint *)((int)this + 0x5ec) = param_1;
  this_00 = (void *)((int)this + 0x28);
  uVar5 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)&DAT_0147e4e8 + uVar5),'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)&DAT_0147e4e8 + uVar5),'\x01');
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    }
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x2c);
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x5812792,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x5944300,'\x01');
  if (param_1 == 0x5385d73) {
    iVar6 = 1;
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    piVar1 = cSPUILayout_FindWindowByID(this_00,0x5944089,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
LAB_00df0342: ;
    piVar1 = cSPUILayout_FindWindowByID(this_00,0x669f710,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
  }
  else {
    iVar6 = 1;
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    if (param_1 != 0x66108e1) goto LAB_00df0342;
  }
  if (0x5942b08 < param_1) {
    if (param_1 == 0x5945038) {
      FUN_00decad0(this,*(int *)(*(int *)((int)this + 0x628) + 0xa4));
    }
    else if (param_1 == 0x66108e1) {
      FUN_00decad0(this,*(int *)(*(int *)((int)this + 0x628) + 0xa4));
      FUN_00decd10(this,*(int *)(*(int *)((int)this + 0x628) + 0xa4));
    }
    else if (param_1 == 0x6775b6a) {
      FUN_00decd10(this,*(int *)(*(int *)((int)this + 0x628) + 0xa4));
    }
    goto switchD_00df038b_caseD_5385d5c;
  }
  if (param_1 == 0x5942b08) {
switchD_00df038b_caseD_5385d73: ;
    FUN_00dec500((int)this);
  }
  else {
    switch(param_1) {
    case 0x5385d5b: ;
      if (*(int *)(*(int *)((int)this + 0x628) + 0xb0) == 0) {
        FUN_00ded5a0((int)this);
        SP_cString_cString_df0910(&stack0xffffffd4,0x2b7a0311,0x5b08761);
        uVar2 = SP_cString_c_str((int)&stack0xffffffd4);
        FUN_00defd10(this,6,0x5b08741,uVar2);
        SP_cString_cString((int *)&stack0xffffffd4);
      }
      break;
    case 0x5385d73: ;
      goto switchD_00df038b_caseD_5385d73;
    case 0x5385dc7: ;
      FUN_00df0190(this);
      break;
    case 0x5385e09: ;
      piVar1 = cSPUILayout_FindWindowByID(this_00,0x5400fa5,'\x01');
      if ((piVar1 != (int *)0x0) &&
         (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xcf428691), piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1), **(undefined4 **)((int)this + 0x628),0);
      }
      FUN_00defd10(this,4,0x5b08740,**(undefined4 **)((int)this + 0x628));
    }
  }
switchD_00df038b_caseD_5385d5c: ;
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x5385d73,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(this_00,param_1,'\x01');
  if (piVar1 != piVar3) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &stack0xffffffd4);
  }
  piVar1 = cSPUILayout_FindWindowByID(this_00,iStack_14,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  if ((*(int *)((int)this + 0x628) != 0) &&
     (iVar4 = *(int *)(*(int *)((int)this + 0x628) + 0xa8), iVar4 != 6)) {
    iVar4 = iVar4 * 0xc0;
    sym_1_find_082850((void *)((int)this + iVar4 + 0xa4),(undefined4 *)&stack0xffffffcc,
                 (uint *)&stack0xffffffe4);
    if (iVar6 != *(int *)(*(int *)((int)this + iVar4 + 0xa8) +
                         *(int *)((int)this + iVar4 + 0xac) * 4)) {
      FUN_00decf70(this,*(int *)(iVar6 + 4));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  FUN_00decf70(this,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00df0670 @ 0x00df0670 (SporeApp(V2).c:1575329) [ci_lift, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00df0670_ghidra(void *this, int param_1)
{
  void *this_00;
  int *piVar1;
  
  if (param_1 != *(int *)((int)this + 0x74)) {
    this_00 = (void *)((int)this + 0x28);
    *(int *)((int)this + 0x74) = param_1;
    piVar1 = cSPUILayout_FindWindowByID(this_00,0x5b1ba99,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = cSPUILayout_FindWindowByID(this_00,0x5b1ba99,'\x01');
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    }
    switch(*(undefined4 *)((int)this + 0x74)) {
    case 0: ;
      FUN_00dece10((int)this);
      FUN_00dec6d0(this,0);
      break;
    case 1: ;
      FUN_00df0280(this,0x5385d73);
      FUN_00dec6d0(this,0);
      piVar1 = cSPUILayout_FindWindowByID(this_00,0x5b1ba99,'\x01');
      if (piVar1 != (int *)0x0) {
        piVar1 = cSPUILayout_FindWindowByID(this_00,0x5b1ba99,'\x01');
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      break;
    case 2: ;
      FUN_00df0280(this,0x6775b6a);
      break;
    case 3: ;
      FUN_00df0280(this,0x66108e1);
      break;
    case 4: ;
      FUN_00df0280(this,0x5385e09);
      break;
    case 5: ;
      FUN_00df0280(this,0x6148f13);
      FUN_00df00b0(this);
      break;
    case 6: ;
      FUN_00df0280(this,0x5385d5b);
      break;
    case 7: ;
      FUN_00df0280(this,0x5385dc7);
      FUN_00df0190(this);
      break;
    case 8: ;
    case 9: ;
      FUN_00df0280(this,0x5945038);
      break;
    case 10: ;
      FUN_00df0280(this,0x7d258bb);
      break;
    case 0xb: ;
      FUN_00df0280(this,0x5946370);
      break;
    case 0xc: ;
      if (*(int *)(DAT_016a1344 + 0x198) != 0) {
        FUN_00ddfb50((undefined4 *)(*(int *)((int)this + 0x628) + 0x80));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(this_00,0x5384881,'\x01');
    if (piVar1 != (int *)0x0) {
      FUN_00def8c0(this);
    }
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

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

// FUN_00df0c00 @ 0x00df0c00 (SporeApp(V2).c:1575551)
undefined4 * FUN_00df0c00(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_purecall_0140b5a0;
  param_1[3] = &PTR_FUN_013ef094;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_0147e6c4;
  param_1[1] = &PTR_LAB_0147e6b4;
  param_1[2] = &PTR_FUN_0147e6b0;
  param_1[3] = &PTR_LAB_0147e6ac;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  cSPUILayout_cSPUILayout(param_1 + 10);
  puVar1 = param_1 + 0x11;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *puVar1 = puVar1;
  param_1[0x12] = puVar1;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  iVar2 = 5;
  puVar1 = param_1 + 0x2f;
  do {
    puVar1[-10] = 0x3f800000;
    puVar1[-9] = 0x40000000;
    puVar1[-0xc] = 1;
    puVar1[-0xd] = &DAT_0154df28;
    puVar1[-0xb] = 0;
    puVar1[-8] = 0;
    puVar1[-2] = 0x3f800000;
    puVar1[-1] = 0x40000000;
    puVar1[-4] = 1;
    puVar1[-5] = &DAT_0154df28;
    puVar1[-3] = 0;
    *puVar1 = 0;
    puVar1[6] = 0x3f800000;
    puVar1[7] = 0x40000000;
    puVar1[4] = 1;
    puVar1[3] = &DAT_0154df28;
    puVar1[5] = 0;
    puVar1[8] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1 = puVar1 + 0x30;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  param_1[0x145] = 0;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 0;
  param_1[0x14b] = 0;
  *(undefined1 *)(param_1 + 0x14c) = 0;
  param_1[0x14d] = 0;
  puVar1 = param_1 + 0x149;
  *puVar1 = puVar1;
  param_1[0x14a] = puVar1;
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x152] = 0;
  *(undefined1 *)(param_1 + 0x153) = 0;
  param_1[0x154] = 0;
  puVar1 = param_1 + 0x150;
  *puVar1 = puVar1;
  param_1[0x151] = puVar1;
  param_1[0x158] = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  param_1[0x159] = 0;
  *(undefined1 *)(param_1 + 0x15a) = 0;
  param_1[0x15b] = 0;
  puVar1 = param_1 + 0x157;
  *puVar1 = puVar1;
  param_1[0x158] = puVar1;
  param_1[0x15f] = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x160] = 0;
  *(undefined1 *)(param_1 + 0x161) = 0;
  param_1[0x162] = 0;
  puVar1 = param_1 + 0x15e;
  *puVar1 = puVar1;
  param_1[0x15f] = puVar1;
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  param_1[0x168] = 0;
  param_1[0x167] = 0;
  *(undefined1 *)(param_1 + 0x168) = 0;
  param_1[0x169] = 0;
  puVar1 = param_1 + 0x165;
  *puVar1 = puVar1;
  param_1[0x166] = puVar1;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  param_1[0x16f] = 0;
  puVar1 = param_1 + 0x16c;
  *puVar1 = puVar1;
  param_1[0x16d] = puVar1;
  param_1[0x16e] = 0;
  *(undefined1 *)(param_1 + 0x16f) = 0;
  param_1[0x170] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  puVar1 = param_1 + 0x173;
  param_1[0x176] = 0;
  *puVar1 = puVar1;
  param_1[0x174] = puVar1;
  param_1[0x175] = 0;
  *(undefined1 *)(param_1 + 0x176) = 0;
  param_1[0x177] = 0;
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  FUN_0093a560(param_1 + 0x17c,0,'\0');
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  param_1[0x18a] = 0;
  FUN_0093a1a0(param_1 + 0x17c,4);
  return param_1;
}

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

// FUN_00df10d0 @ 0x00df10d0 (SporeApp(V2).c:1575778) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00df10d0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  int iVar10;
  int iVar11;
  void *pvVar12;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define apuStack_8 GHIDRA_FARR(undefined4 *, [2], 0x8)
  
  pvVar1 = (void *)((int)this + 0x20);
  FUN_005687d0(*(int *)((int)this + 0x24),*(uint *)((int)this + 0x28));
  *(undefined4 *)((int)this + 0x2c) = 0;
  FUN_005687d0(*(int *)((int)this + 4),*(uint *)((int)this + 8));
  *(undefined4 *)((int)this + 0xc) = 0;
  pvVar2 = *(void **)((int)this + 100);
  pvVar12 = *(void **)((int)this + 0x60);
  memcpy(pvVar12,pvVar2,0);
  *(int *)((int)this + 100) = *(int *)((int)this + 100) + ((int)pvVar2 - (int)pvVar12 >> 2) * -4;
  local_14 = (int *)0x0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  piVar5 = (int *)PropertyManager();
  piVar3 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  cVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1,0,&local_14);
  if (cVar4 != '\0') {
    uVar6 = EA_Hash_FNV1_String8((byte *)"ChooseName",0x811c9dc5,1);
    if (((unaff_ESI != (int *)0x0) &&
        (cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), uVar6,apuStack_8), cVar4 != '\0')) &&
       (*(short *)((int)apuStack_8[0] + 0x12) == 1)) {
      puVar7 = FUN_0041e920(apuStack_8[0]);
      apuStack_8[0] = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, apuStack_8[0], 1),*(undefined1 *)puVar7);
    }
    if ((char)apuStack_8[0] != '\0') {
      uVar9 = (&DAT_0147e4d0)[*(int *)((int)this + 0x88)];
      puVar7 = (undefined4 *)FUN_00ad3da0(pvVar1,(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      puVar7 = (undefined4 *)FUN_00ad3da0(this,&DAT_0147e4d0 + *(int *)((int)this + 0x88));
      *puVar7 = 4;
      uVar9 = (&DAT_0147e514)[*(int *)((int)this + 0x88)];
      unaff_EBX = (undefined4 *)&DAT_00000004;
      puVar7 = (undefined4 *)FUN_00ad3da0((void *)((int)this + 0x40),(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1;
    }
    uVar6 = EA_Hash_FNV1_String8((byte *)"ChooseDifficulty",0x811c9dc5,1);
    if (((unaff_ESI != (int *)0x0) &&
        (cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), uVar6,&stack0xffffffe8), cVar4 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_EBX);
      apuStack_8[0] = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, apuStack_8[0], 1),*(undefined1 *)puVar7);
    }
    if ((char)apuStack_8[0] != '\0') {
      uVar9 = (&DAT_0147e4d0)[*(int *)((int)this + 0x88)];
      puVar7 = (undefined4 *)FUN_00ad3da0(pvVar1,(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      puVar7 = (undefined4 *)FUN_00ad3da0(this,&DAT_0147e4d0 + *(int *)((int)this + 0x88));
      *puVar7 = 5;
      uVar9 = (&DAT_0147e514)[*(int *)((int)this + 0x88)];
      unaff_EBX = (undefined4 *)0x5;
      puVar7 = (undefined4 *)FUN_00ad3da0((void *)((int)this + 0x40),(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1;
    }
    uVar6 = EA_Hash_FNV1_String8((byte *)"ChooseTheme",0x811c9dc5,1);
    if (((unaff_ESI != (int *)0x0) &&
        (cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), uVar6,&stack0xffffffe8), cVar4 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_EBX);
      apuStack_8[0] = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, apuStack_8[0], 1),*(undefined1 *)puVar7);
    }
    if ((char)apuStack_8[0] != '\0') {
      uVar9 = (&DAT_0147e4d0)[*(int *)((int)this + 0x88)];
      puVar7 = (undefined4 *)FUN_00ad3da0(pvVar1,(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      puVar7 = (undefined4 *)FUN_00ad3da0(this,&DAT_0147e4d0 + *(int *)((int)this + 0x88));
      *puVar7 = 6;
      uVar9 = (&DAT_0147e514)[*(int *)((int)this + 0x88)];
      unaff_EBX = (undefined4 *)0x6;
      puVar7 = (undefined4 *)FUN_00ad3da0((void *)((int)this + 0x40),(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1;
    }
    uVar6 = EA_Hash_FNV1_String8((byte *)"ChooseSpecialty",0x811c9dc5,1);
    if (((unaff_ESI != (int *)0x0) &&
        (cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), uVar6,&stack0xffffffe8), cVar4 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_EBX);
      apuStack_8[0] = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, apuStack_8[0], 1),*(undefined1 *)puVar7);
    }
    if ((char)apuStack_8[0] != '\0') {
      uVar9 = (&DAT_0147e4d0)[*(int *)((int)this + 0x88)];
      puVar7 = (undefined4 *)FUN_00ad3da0(pvVar1,(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      puVar7 = (undefined4 *)FUN_00ad3da0(this,&DAT_0147e4d0 + *(int *)((int)this + 0x88));
      *puVar7 = 7;
      uVar9 = (&DAT_0147e514)[*(int *)((int)this + 0x88)];
      unaff_EBX = (undefined4 *)&DAT_00000007;
      puVar7 = (undefined4 *)FUN_00ad3da0((void *)((int)this + 0x40),(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1;
    }
    uVar6 = EA_Hash_FNV1_String8((byte *)"ChooseAssets",0x811c9dc5,1);
    if (((unaff_ESI != (int *)0x0) &&
        (cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), uVar6,&stack0xffffffe8), cVar4 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_EBX);
      apuStack_8[0] = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, apuStack_8[0], 1),*(undefined1 *)puVar7);
    }
    if ((char)apuStack_8[0] != '\0') {
      uVar9 = (&DAT_0147e4d0)[*(int *)((int)this + 0x88)];
      puVar7 = (undefined4 *)FUN_00ad3da0(pvVar1,(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      puVar7 = (undefined4 *)FUN_00ad3da0(this,&DAT_0147e4d0 + *(int *)((int)this + 0x88));
      *puVar7 = 8;
      uVar9 = (&DAT_0147e514)[*(int *)((int)this + 0x88)];
      unaff_EBX = (undefined4 *)&DAT_00000008;
      puVar7 = (undefined4 *)FUN_00ad3da0((void *)((int)this + 0x40),(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1;
    }
    uVar6 = EA_Hash_FNV1_String8((byte *)"ChooseCreature",0x811c9dc5,1);
    if (((unaff_ESI != (int *)0x0) &&
        (cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), uVar6,&stack0xffffffe8), cVar4 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_EBX);
      apuStack_8[0] = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, apuStack_8[0], 1),*(undefined1 *)puVar7);
    }
    if ((char)apuStack_8[0] != '\0') {
      uVar9 = (&DAT_0147e4d0)[*(int *)((int)this + 0x88)];
      puVar7 = (undefined4 *)FUN_00ad3da0(pvVar1,(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      puVar7 = (undefined4 *)FUN_00ad3da0(this,&DAT_0147e4d0 + *(int *)((int)this + 0x88));
      *puVar7 = 3;
      uVar9 = (&DAT_0147e514)[*(int *)((int)this + 0x88)];
      unaff_EBX = (undefined4 *)0x3;
      puVar7 = (undefined4 *)FUN_00ad3da0((void *)((int)this + 0x40),(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1;
    }
    uVar6 = EA_Hash_FNV1_String8((byte *)"ChooseDiet",0x811c9dc5,1);
    if (((unaff_ESI != (int *)0x0) &&
        (cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), uVar6,&stack0xffffffe8), cVar4 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_EBX);
      apuStack_8[0] = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, apuStack_8[0], 1),*(undefined1 *)puVar7);
    }
    if ((char)apuStack_8[0] != '\0') {
      uVar9 = (&DAT_0147e4d0)[*(int *)((int)this + 0x88)];
      puVar7 = (undefined4 *)FUN_00ad3da0(pvVar1,(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      puVar7 = (undefined4 *)FUN_00ad3da0(this,&DAT_0147e4d0 + *(int *)((int)this + 0x88));
      *puVar7 = 2;
      uVar9 = (&DAT_0147e514)[*(int *)((int)this + 0x88)];
      unaff_EBX = (undefined4 *)0x2;
      puVar7 = (undefined4 *)FUN_00ad3da0((void *)((int)this + 0x40),(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1;
    }
    uVar6 = EA_Hash_FNV1_String8((byte *)"ChooseCreatureAndAssetsTogether",0x811c9dc5,1);
    if (((unaff_ESI != (int *)0x0) &&
        (cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), uVar6,&stack0xffffffe8), cVar4 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_EBX);
      apuStack_8[0] = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, apuStack_8[0], 1),*(undefined1 *)puVar7);
    }
    if ((char)apuStack_8[0] != '\0') {
      uVar9 = (&DAT_0147e4d0)[*(int *)((int)this + 0x88)];
      puVar7 = (undefined4 *)FUN_00ad3da0(pvVar1,(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      puVar7 = (undefined4 *)FUN_00ad3da0(this,&DAT_0147e4d0 + *(int *)((int)this + 0x88));
      *puVar7 = 9;
      uVar9 = (&DAT_0147e514)[*(int *)((int)this + 0x88)];
      unaff_EBX = (undefined4 *)0x9;
      puVar7 = (undefined4 *)FUN_00ad3da0((void *)((int)this + 0x40),(uint *)&stack0xffffffe8);
      *puVar7 = uVar9;
      *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1;
    }
    uVar6 = FUN_00685520(2);
    if ((char)uVar6 != '\0') {
      uVar6 = EA_Hash_FNV1_String8((byte *)"ChooseCaptainName",0x811c9dc5,1);
      if (((unaff_ESI != (int *)0x0) &&
          (cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), uVar6,&stack0xffffffe8), cVar4 != '\0')) &&
         (*(short *)((int)unaff_EBX + 0x12) == 1)) {
        pbVar8 = (byte *)FUN_0041e920(unaff_EBX);
        apuStack_8[0] = (undefined4 *)(uint)*pbVar8;
      }
      if ((char)apuStack_8[0] != '\0') {
        uVar9 = (&DAT_0147e4d0)[*(int *)((int)this + 0x88)];
        apuStack_8[0] = (undefined4 *)0xa;
        puVar7 = (undefined4 *)FUN_00ad3da0(pvVar1,(uint *)apuStack_8);
        *puVar7 = uVar9;
        puVar7 = (undefined4 *)FUN_00ad3da0(this,&DAT_0147e4d0 + *(int *)((int)this + 0x88));
        *puVar7 = 10;
        uVar9 = (&DAT_0147e514)[*(int *)((int)this + 0x88)];
        apuStack_8[0] = (undefined4 *)0xa;
        puVar7 = (undefined4 *)FUN_00ad3da0((void *)((int)this + 0x40),(uint *)apuStack_8);
        *puVar7 = uVar9;
        *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1;
      }
    }
    apuStack_8[0] = (undefined4 *)&DAT_00000001;
    puVar7 = (undefined4 *)FUN_00ad3da0((void *)((int)this + 0x40),(uint *)apuStack_8);
    *puVar7 = 0x5a72f75;
    if (unaff_ESI != (int *)0x0) {
      cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x7075c07e,apuStack_8);
      if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
        puVar7 = FUN_0041ea00(apuStack_8[0]);
        *(undefined4 *)((int)this + 0x8c) = *puVar7;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xf2f72138,apuStack_8);
        if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
          puVar7 = FUN_0041ea00(apuStack_8[0]);
          *(undefined4 *)((int)this + 0x90) = *puVar7;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x25844b66,apuStack_8);
          if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 1)) {
            puVar7 = FUN_0041e920(apuStack_8[0]);
            *(undefined1 *)((int)this + 0xbc) = *(undefined1 *)puVar7;
          }
          if (unaff_ESI != (int *)0x0) {
            cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x10b6634e,apuStack_8);
            if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
              puVar7 = FUN_0041ea00(apuStack_8[0]);
              *(undefined4 *)((int)this + 0xac) = *puVar7;
            }
            if (unaff_ESI != (int *)0x0) {
              cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xb3ae8587,apuStack_8);
              if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
                puVar7 = FUN_0041ea00(apuStack_8[0]);
                *(undefined4 *)((int)this + 0xb0) = *puVar7;
              }
              if (unaff_ESI != (int *)0x0) {
                cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x525760b1,apuStack_8);
                if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
                  puVar7 = FUN_0041ea00(apuStack_8[0]);
                  *(undefined4 *)((int)this + 0xb4) = *puVar7;
                }
                if (unaff_ESI != (int *)0x0) {
                  cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x182d5e45,apuStack_8);
                  if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
                    puVar7 = FUN_0041ea00(apuStack_8[0]);
                    *(undefined4 *)((int)this + 0x94) = *puVar7;
                  }
                  if (unaff_ESI != (int *)0x0) {
                    cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xaa450b4,apuStack_8);
                    if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
                      puVar7 = FUN_0041ea00(apuStack_8[0]);
                      *(undefined4 *)((int)this + 0x98) = *puVar7;
                    }
                    if (unaff_ESI != (int *)0x0) {
                      cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xd07e6aee,apuStack_8);
                      if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
                        puVar7 = FUN_0041ea00(apuStack_8[0]);
                        *(undefined4 *)((int)this + 0x9c) = *puVar7;
                      }
                      if (unaff_ESI != (int *)0x0) {
                        cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x2a29cc75,apuStack_8);
                        if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
                          puVar7 = FUN_0041ea00(apuStack_8[0]);
                          *(undefined4 *)((int)this + 0xa0) = *puVar7;
                        }
                        if (unaff_ESI != (int *)0x0) {
                          cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x296042c0,apuStack_8);
                          if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
                            puVar7 = FUN_0041ea00(apuStack_8[0]);
                            *(undefined4 *)((int)this + 0xa4) = *puVar7;
                          }
                          if (unaff_ESI != (int *)0x0) {
                            cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xe10ae352,apuStack_8);
                            if ((cVar4 != '\0') && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
                              puVar7 = FUN_0041ea00(apuStack_8[0]);
                              *(undefined4 *)((int)this + 0xa8) = *puVar7;
                            }
                            if (((unaff_ESI != (int *)0x0) &&
                                (cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xd047a893,apuStack_8),
                                cVar4 != '\0')) && (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
                              puVar7 = FUN_0041ea00(apuStack_8[0]);
                              *(undefined4 *)((int)this + 0xb8) = *puVar7;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar9 = FUN_006a0840(unaff_ESI,(int *)0xc06f6c08,(int)&stack0xffffffe4,&local_14,param_1);
    if (((char)uVar9 != '\0') && (iVar10 = 0, 0 < unaff_EBP)) {
      do {
        piVar3 = *(int **)((int)this + 100);
        if (piVar3 < *(int **)((int)this + 0x68)) {
          *(int **)((int)this + 100) = piVar3 + 1;
          if (piVar3 != (int *)0x0) {
            *piVar3 = local_14[iVar10];
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x60),piVar3,local_14 + iVar10);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < unaff_EBP);
    }
    pvVar1 = *(void **)((int)this + 0x78);
    pvVar2 = *(void **)((int)this + 0x74);
    pvVar12 = pvVar2;
    memcpy(pvVar2,pvVar1,0);
    *(int *)((int)this + 0x78) = *(int *)((int)this + 0x78) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
    uVar9 = FUN_006a0bc0(unaff_ESI,(int *)0x578f6aed,(int)&stack0xffffffe4,aiStack_10,pvVar12);
    if (((char)uVar9 != '\0') && (iVar10 = 0, 0 < unaff_EBP)) {
      iVar11 = 0;
      do {
        apuStack_8[0] =
             (undefined4 *)EA_Hash_FNV1_String16(*(ushort **)(iVar11 + aiStack_10[0]),0x811c9dc5,1);
        puVar7 = *(undefined4 **)((int)this + 0x78);
        if (puVar7 < *(undefined4 **)((int)this + 0x7c)) {
          *(undefined4 **)((int)this + 0x78) = puVar7 + 1;
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = apuStack_8[0];
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x74),puVar7,apuStack_8);
        }
        iVar10 = iVar10 + 1;
        iVar11 = iVar11 + 0x10;
      } while (iVar10 < unaff_EBP);
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_14
#undef aiStack_10
#undef apuStack_8

// FUN_00df1ba0 @ 0x00df1ba0 (SporeApp(V2).c:1576141) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
uint FUN_00df1ba0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  uint in_EAX;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define aiStack_38 GHIDRA_FARR(int, [2], 0x38)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define apiStack_10 GHIDRA_FARR(int *, [4], 0x10)
  
  if (param_1 != (int *)0x0) {
    piVar5 = (int *)FUN_0067dd00();
    cVar4 = (**(code **)(*piVar5 + 0x54))((void *)(piVar5));
    if (cVar4 != '\0') {
      piStack_3c = (int *)0x0;
      piVar6 = (int *)PropertyManager();
      piVar5 = piStack_3c;
      if (piStack_3c != (int *)0x0) {
        piStack_3c = (int *)0x0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      cVar4 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), DAT_015a2df8,0,&piStack_3c);
      if (cVar4 != '\0') {
        piVar5 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,DAT_016a0d60);
      }
      (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      _Src = *(void **)(DAT_016a1344 + 0x28);
      _Dst = *(void **)(DAT_016a1344 + 0x24);
      piVar5 = (int *)(DAT_016a1344 + 0x28);
      memcpy(_Dst,_Src,0);
      *piVar5 = *piVar5 + ((int)_Src - (int)_Dst >> 2) * -4;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      piVar5 = (int *)PropertyManager();
      puVar11 = &uStack_20;
      uVar10 = 0xe38475d9;
      (**(code **)(*piVar5 + 0x48))((void *)(piVar5));
      uVar9 = iStack_24 - iStack_28 >> 2;
      uVar12 = 0;
      if (uVar9 != 0) {
        do {
          apiStack_10[0] = (int *)0x0;
          piVar6 = (int *)PropertyManager();
          piVar5 = apiStack_10[0];
          if (apiStack_10[0] != (int *)0x0) {
            apiStack_10[0] = (int *)0x0;
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          cVar4 = (**(code **)(*piVar6 + 0x2c))
                            ((void *)(piVar6), *(undefined4 *)(iStack_28 + uVar12 * 4),0xe38475d9,apiStack_10);
          if (cVar4 != '\0') {
            uVar7 = FUN_006a1400(apiStack_10[0],0x121a6dca,&stack0xffffffb8,uVar10,puVar11);
            if ((char)uVar7 == '\0') {
              FUN_0041e050((undefined4 *)&stack0xffffffb8,L"0x%08d");
            }
            else {
              if ((((apiStack_10[0] != (int *)0x0) &&
                   (cVar4 = (**(code **)(*apiStack_10[0] + 0x24))(0xea288a88,&stack0xffffffb4),
                   cVar4 != '\0')) && (*(short *)((int)unaff_EBP + 0x12) == 1)) &&
                 (pcVar8 = (char *)FUN_0041e920(unaff_EBP), *pcVar8 != '\0')) {
                FUN_0056e2d0(aiStack_38,(undefined4 *)&stack0xffffffb8);
                iVar3 = aiStack_38[0];
                FUN_0041e050((undefined4 *)&stack0xffffffb8,L"* %ls");
                if ((2 < (int)(iStack_30 - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
                  FUN_00f47380(iVar3);
                }
              }
              (**(code **)(*param_1 + 0x20))((void *)(param_1), &_Src_01667bac);
              puVar1 = (undefined4 *)(iStack_28 + uVar12 * 4);
              puVar2 = *(undefined4 **)(DAT_016a1344 + 0x28);
              if (puVar2 < *(undefined4 **)(DAT_016a1344 + 0x2c)) {
                *(undefined4 **)(DAT_016a1344 + 0x28) = puVar2 + 1;
                if (puVar2 != (undefined4 *)0x0) {
                  *puVar2 = *puVar1;
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(DAT_016a1344 + 0x24),puVar2,puVar1);
              }
            }
          }
          if (apiStack_10[0] != (int *)0x0) {
            (**(code **)(*apiStack_10[0] + 4))();
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar9);
      }
      if ((iStack_28 != 0) && (*(int *)(iStack_28 + -4) != 0)) {
        iStack_28 = FUN_00f47380(iStack_28);
      }
      if (unaff_ESI != (int *)0x0) {
        iStack_28 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      return CONCAT31((int3)((uint)iStack_28 >> 8),1);
    }
    piVar5 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    in_EAX = (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1);
  }
  return in_EAX & 0xffffff00;
}
#undef piStack_3c
#undef aiStack_38
#undef iStack_30
#undef iStack_28
#undef iStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef apiStack_10
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00df1e70 @ 0x00df1e70 (SporeApp(V2).c:1576266) [ci_lift, frame, vcall_unknown_this]
void FUN_00df1e70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xd0);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
#define auStack_cc GHIDRA_FARR(undefined4, [9], 0xcc)
#define auStack_a8 GHIDRA_FARR(undefined4, [5], 0xa8)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_48 GHIDRA_FARR(undefined1, [16], 0x48)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
  
  local_5c = (int *)0x0;
  local_58 = (int *)0x0;
  local_54 = 0;
  local_70 = (int *)0x0;
  local_6c = (int *)0x0;
  local_68 = (int *)0x0;
  if (*(int *)(*(int *)((int)this + 0x628) + 0xb0) != 0) {
    piVar2 = (int *)FUN_0067cb40();
    iVar10 = *piVar2;
    puVar3 = (undefined4 *)FUN_00558830((int)local_24);
    uStack_94 = 0xdf1edb;
    puVar4 = FUN_00558960(local_48,0x3cc89b1,0,*(int *)(*(int *)((int)this + 0x628) + 0xb0));
    puVar11 = auStack_a8;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar11 = puVar11 + 1;
    }
    puVar3 = auStack_cc;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    }
    (**(code **)(iVar10 + 0x34))(piVar2,&local_5c);
    for (uVar9 = uStack_38; uVar9 < uStack_34; uVar9 = uVar9 + 0x24) {
      FUN_006066f0(uVar9);
    }
    uVar8 = 0;
    uVar9 = uStack_14;
    if ((uStack_38 != 0) && (*(int *)(uStack_38 - 4) != 0)) {
      FUN_00f47380(uStack_38);
      uVar9 = uStack_14;
    }
    for (; uVar9 < uStack_10; uVar9 = uVar9 + 0x24) {
      FUN_006066f0(uVar9);
    }
    if ((uStack_14 != 0) && (*(int *)(uStack_14 - 4) != 0)) {
      FUN_00f47380(uStack_14);
    }
    iVar10 = *param_1;
    iVar6 = param_1[1] - iVar10 >> 0x1f;
    if ((param_1[1] - iVar10) / 0xc + iVar6 != iVar6) {
      iStack_74 = 0;
      piVar2 = local_58;
      do {
        piVar7 = (int *)(iStack_74 + iVar10);
        piVar1 = local_6c;
        if (local_5c != piVar2) {
          piVar5 = local_5c;
          do {
            if (((*piVar5 == *piVar7) && (piVar5[1] == piVar7[1])) && (piVar5[2] == piVar7[2])) {
              if (piVar5 != piVar2) {
                if (local_6c < local_68) {
                  piVar1 = local_6c + 3;
                  if (local_6c != (int *)0x0) {
                    *local_6c = *piVar7;
                    local_6c[1] = piVar7[1];
                    local_6c[2] = piVar7[2];
                    piVar2 = local_58;
                  }
                }
                else {
                  FUN_004e3e10(&local_70,local_6c,piVar7);
                  piVar2 = local_58;
                  piVar1 = local_6c;
                }
              }
              break;
            }
            piVar5 = piVar5 + 3;
          } while (piVar5 != piVar2);
        }
        local_6c = piVar1;
        iVar10 = *param_1;
        iStack_74 = iStack_74 + 0xc;
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)((param_1[1] - iVar10) / 0xc));
      if (local_70 != local_6c) {
        FUN_006609a0(param_1,(int *)&local_70);
      }
    }
  }
  if ((local_70 != (int *)0x0) && (local_70[-1] != 0)) {
    FUN_00f47380((int)local_70);
  }
  if ((local_5c != (int *)0x0) && (local_5c[-1] != 0)) {
    FUN_00f47380((int)local_5c);
  }
  return;
}
#undef auStack_cc
#undef auStack_a8
#undef uStack_94
#undef iStack_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_5c
#undef local_58
#undef local_54
#undef local_48
#undef uStack_38
#undef uStack_34
#undef local_24
#undef uStack_14
#undef uStack_10

// FUN_00df2080 @ 0x00df2080 (SporeApp(V2).c:1576391) [frame, vcall_this]
void FUN_00df2080(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint *puVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar1 = *(int *)((int)param_1 + 0x628);
  if (iVar1 != 0) {
    uVar5 = 0;
    if (*(int *)(iVar1 + 0xa4) == 0) {
      iVar1 = FUN_00dee890((int *)(iVar1 + 0x4c));
      if (iVar1 == 0) {
        uVar5 = 2;
      }
      else if (iVar1 == 1) {
        uVar5 = 1;
      }
    }
    else {
      puVar2 = (uint *)(iVar1 + 0x4c);
      pvVar3 = (void *)FUN_00401090();
      pvVar3 = FUN_004df550(pvVar3,puVar2);
      if (pvVar3 != (void *)0x0) {
        local_10 = &_Src_01667bac;
        local_c = &_Src_01667bac;
        local_8 = &DAT_01667bae;
        FUN_004da330(pvVar3,(int *)&local_10);
        FUN_00defd10(param_1,8,0x5b08744,local_10);
        if (*(int *)((int)pvVar3 + 0x60c) == 0) {
          uVar5 = 1;
        }
        else if (*(int *)((int)pvVar3 + 0x608) == 0) {
          uVar5 = 2;
        }
        if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) &&
           (local_10 != (undefined *)0x0)) {
          FUN_00f47380((int)local_10);
        }
      }
    }
    piVar4 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x28),0x62f1f94,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,*(int *)((int)param_1 + 0x628) != 0);
    }
    piVar4 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x28),0x62d8b12,'\x01');
    if ((piVar4 != (int *)0x0) && (iVar1 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x106f146), iVar1 != 0)) {
      (**(code **)(*(int *)(iVar1 + 0x20c) + 0x14))((void *)(iVar1 + 0x20c), uVar5);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00df21d0 @ 0x00df21d0 (SporeApp(V2).c:1576451) [ci_lift, frame, vcall_this]
void FUN_00df21d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  float *pfVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = *(int *)((int)this + 0x628);
  pfVar5 = (float *)0x0;
  if (iVar1 == 0) {
    return;
  }
  local_10 = *(int *)(iVar1 + 0xa4) * 0xc0 + 0x84 + (int)this;
  local_14 = 0;
  if (*param_1 == 0) {
    return;
  }
  bVar3 = FUN_00ded0b0(this,(int)param_1);
  if (!bVar3) {
    return;
  }
  iVar2 = *(int *)((int)this + 0x5e8);
  if (iVar2 == 0x54045ce) {
    *(int *)(iVar1 + 0x4c) = *param_1;
    *(int *)(iVar1 + 0x50) = param_1[1];
    *(int *)(iVar1 + 0x54) = param_1[2];
    local_c = *param_1;
    local_4 = param_1[2];
    pfVar5 = (float *)0x5b744bc;
    local_8 = 0x2f7d0004;
    FUN_00dee770(this,(float *)0x65fbfa0);
    local_14 = *(int *)(local_10 + 0xa0);
    FUN_00df2080(this);
    FUN_00ded030((int)this);
  }
  else {
    if (iVar2 == 0x54045e3) {
      *(int *)(iVar1 + 100) = *param_1;
      *(int *)(iVar1 + 0x68) = param_1[1];
      *(int *)(iVar1 + 0x6c) = param_1[2];
      local_14 = *(int *)(local_10 + 0xa4);
      pfVar5 = (float *)0x5b745cc;
      local_8 = 1;
      local_c = 0x5cc02f6;
      FUN_00dec570((int)this);
      piVar4 = (int *)FUN_00401010();
      (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x5cc02f6);
      piVar4 = (int *)FUN_00401010();
      (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), param_1,&local_10);
      goto LAB_00df233b;
    }
    if (iVar2 != 0x5404617) goto LAB_00df233b;
    *(int *)(iVar1 + 0x70) = *param_1;
    *(int *)(iVar1 + 0x74) = param_1[1];
    *(int *)(iVar1 + 0x78) = param_1[2];
    local_14 = *(int *)(local_10 + 0xa8);
    pfVar5 = (float *)0x5b73f5b;
  }
  FUN_00dec570((int)this);
LAB_00df233b: ;
  if ((*(int *)((int)this + 0x5e8) != 0) && (pfVar5 != (float *)0x0)) {
    local_c = *param_1;
    local_4 = param_1[2];
    local_8 = 0x2f7d0004;
    FUN_00dee770(this,pfVar5);
    *(undefined4 *)((int)this + 0x5e8) = 0;
  }
  if (local_14 != 0) {
    piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),local_14,'\x01');
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  FUN_00def8c0(this);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00df23b0 @ 0x00df23b0 (SporeApp(V2).c:1576535) [ci_lift, vcall_this]
#undef DAT_016a1344
#undef DAT_016a1484
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
#define DAT_016a1484 (*(int * *)GIMG(0x16a1484))
void FUN_00df23b0_ghidra(void *this, int param_1)
{
  DWORD *pDVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  void *this_00;
  ulonglong uVar5;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(char *)((int)this + 0x70) == '\0') {
    HelpWFun();
    FUN_00dee9a0(this,local_c,local_10);
    FUN_00e21040((int *)((int)this + 0x608));
    this_00 = (void *)FUN_00b3d490();
    FUN_00ae8510(this_00,param_1);
    if (*(int *)((int)this + 0x74) == 0xc) {
      pDVar1 = (DWORD *)((int)this + 0x5f0);
      if (*(int *)((int)this + 0x5f0) == 0 && *(int *)((int)this + 0x5f4) == 0) {
        FUN_00571e80(pDVar1);
      }
      uVar5 = FUN_0093a5e0(pDVar1);
      if ((float10)1 <
          (-(float10)(longlong)((uVar5 >> 0x20 & 0x80000000) << 0x20) +
          (float10)(uVar5 & 0x7fffffffffffffff)) * (float10)0.004) {
        FUN_0093a2e0(pDVar1);
        if (*(int *)((int)this + 0x514) == 0) {
          FUN_00df0670(this,1);
          return;
        }
        FUN_00df0670(this,**(int **)((int)this + 0x5c));
      }
    }
  }
  else {
    uVar2 = FUN_00dec4a0((int)this);
    if ((char)uVar2 != '\0') {
      piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5812792,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      FUN_00df0670(this,0);
      FUN_00dee2a0((int)this);
      (**(code **)(*DAT_016a1484 + 0x5c))((void *)(DAT_016a1484), *(undefined4 *)((int)this + 0x628));
      FUN_00e20e00((int *)((int)this + 0x608));
      iVar4 = FUN_00b3d360();
      FUN_00b7dec0(iVar4);
      FUN_00de86d0(DAT_016a1344,0xc,'\0');
      *(undefined4 *)((int)this + 0x628) = 0;
      return;
    }
  }
  return;
}
#undef DAT_016a1344
#undef DAT_016a1484
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))
#define DAT_016a1484 (*(undefined4 * *)GIMG(0x16a1484))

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

// FUN_00df2a60 @ 0x00df2a60 (SporeApp(V2).c:1576820) [ci_lift, frame]
void FUN_00df2a60_ghidra(void *this, undefined4 param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0xc8);
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
#define auStack_c4 GHIDRA_FARR(undefined4, [9], 0xc4)
#define auStack_a0 GHIDRA_FARR(undefined4, [5], 0xa0)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define aiStack_68 GHIDRA_FARR(int, [3], 0x68)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_48 GHIDRA_FARR(undefined1, [16], 0x48)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
  
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  piVar2 = (int *)FUN_0067cb40();
  iVar5 = *piVar2;
  puVar3 = (undefined4 *)FUN_00558830((int)local_24);
  uStack_8c = 0xdf2aa9;
  puVar4 = FUN_00558960(local_48,0x2dc9d1e,0,param_2);
  pcVar1 = *(code **)(iVar5 + 0x34);
  puVar7 = auStack_a0;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar3 = auStack_c4;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  (*pcVar1)(piVar2,&local_5c);
  for (uVar6 = uStack_38; uVar6 < uStack_34; uVar6 = uVar6 + 0x24) {
    FUN_006066f0(uVar6);
  }
  uVar6 = uStack_14;
  if ((uStack_38 != 0) && (*(int *)(uStack_38 - 4) != 0)) {
    FUN_00f47380(uStack_38);
    uVar6 = uStack_14;
  }
  for (; uVar6 < uStack_10; uVar6 = uVar6 + 0x24) {
    FUN_006066f0(uVar6);
  }
  if ((uStack_14 != 0) && (*(int *)(uStack_14 - 4) != 0)) {
    FUN_00f47380(uStack_14);
  }
  FUN_00df1e70(this,&local_5c);
  if (local_5c != local_58) {
    uStack_8c = 0xdf2b6b;
    FUN_00de3d40(aiStack_68,&local_5c,param_3);
    if (aiStack_68[0] != 0) {
      *(undefined4 *)((int)this + 0x5e8) = param_1;
      FUN_00df21d0(this,aiStack_68);
    }
  }
  if ((local_5c != 0) && (*(int *)(local_5c + -4) != 0)) {
    FUN_00f47380(local_5c);
  }
  return;
}
#undef auStack_c4
#undef auStack_a0
#undef uStack_8c
#undef aiStack_68
#undef local_5c
#undef local_58
#undef local_54
#undef local_48
#undef uStack_38
#undef uStack_34
#undef local_24
#undef uStack_14
#undef uStack_10

// FUN_00df2bb0 @ 0x00df2bb0 (SporeApp(V2).c:1576897) [ci_lift, frame, vcall_unknown_this]
void FUN_00df2bb0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x110);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
#define auStack_10c GHIDRA_FARR(undefined4, [9], 0x10c)
#define auStack_e8 GHIDRA_FARR(undefined4, [9], 0xe8)
#define auStack_c4 GHIDRA_FARR(undefined4, [5], 0xc4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FARR(undefined1, [36], 0x6c)
#define local_48 GHIDRA_FARR(undefined1, [36], 0x48)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar5 = *(int *)(*(int *)((int)param_1 + 0x628) + 0xa4) * 0xc0;
  iVar1 = *(int *)(iVar5 + 0xf8 + (int)param_1);
  iVar6 = *(int *)((int)param_1 + iVar5 + 0x114);
  if (iVar1 == *(int *)((int)param_1 + iVar5 + 0xfc)) {
    if (iVar6 != 0) {
      local_84 = 0;
      local_80 = 0;
      local_7c = 0;
      piVar2 = (int *)FUN_0067cb40();
      puVar3 = (undefined4 *)FUN_00558830((int)local_24);
      uStack_b0 = 0xdf2c7d;
      local_70 = FUN_00558960(local_48,0x54a32960,0,1);
      uStack_b0 = 0xdf2c92;
      puVar4 = FUN_00558960(local_6c,0x52def3f,0,iVar6);
      iVar1 = *piVar2;
      puVar7 = auStack_c4;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar3 = local_70;
      puVar7 = auStack_e8;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar3 = auStack_10c;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      (**(code **)(iVar1 + 0x34))(piVar2,&local_84);
      FUN_006066f0((int)local_6c);
      FUN_006066f0((int)local_48);
      FUN_006066f0((int)local_24);
      FUN_00df1e70(param_1,&local_84);
      if (local_84 != local_80) {
        uStack_b0 = 0xdf2d1a;
        FUN_00de3d40(&local_90,&local_84,(int *)(*(int *)((int)param_1 + 0x628) + 0x4c));
        if (local_90 != 0) {
          *(undefined4 *)((int)param_1 + 0x5e8) = 0x54045ce;
          FUN_00df21d0(param_1,&local_90);
        }
      }
      if ((local_84 != 0) && (*(int *)(local_84 + -4) != 0)) {
        FUN_00f47380(local_84);
      }
    }
    return;
  }
  local_8c = *(undefined4 *)((int)param_1 + iVar5 + 0x130);
  local_90 = 0;
  local_88 = 0x40616200;
  iVar1 = FUN_00a68fb0(&DAT_01601760,*(int *)((int)param_1 + iVar5 + 0xfc) - iVar1 >> 2);
  local_90 = *(int *)(*(int *)((int)param_1 + iVar5 + 0xf8) + iVar1 * 4);
  *(undefined4 *)((int)param_1 + 0x5e8) = 0x54045ce;
  FUN_00df21d0(param_1,&local_90);
  return;
}
#undef auStack_10c
#undef auStack_e8
#undef auStack_c4
#undef uStack_b0
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_70
#undef local_6c
#undef local_48
#undef local_24

// FUN_00df2d60 @ 0x00df2d60 (SporeApp(V2).c:1576987)
void FUN_00df2d60(void *param_1)
{
  FUN_00df2a60(param_1,0x5404617,-0x6616d0fb,(int *)(*(int *)((int)param_1 + 0x628) + 0x70));
  return;
}

// FUN_00df2d80 @ 0x00df2d80 (SporeApp(V2).c:1576996)
void FUN_00df2d80(void *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x628);
  if (*(int *)(iVar1 + 0xa4) == 4) {
    iVar2 = *(int *)(iVar1 + 0x90);
    if (iVar2 == 0) {
      FUN_00df2a60(param_1,0x54045e3,0x7d433fad,(int *)(iVar1 + 100));
      return;
    }
    if (iVar2 == 1) {
      FUN_00df2a60(param_1,0x54045e3,-0x65282b56,(int *)(iVar1 + 100));
      return;
    }
    if (iVar2 == 2) {
      FUN_00df2a60(param_1,0x54045e3,-0x98f55bd,(int *)(iVar1 + 100));
      return;
    }
  }
  else if (*(int *)(iVar1 + 0xa4) == 5) {
    FUN_00df2a60(param_1,0x54045e3,-0x671fc3f3,(int *)(iVar1 + 100));
    return;
  }
  FUN_00df2a60(param_1,0x54045e3,(int)param_1,(int *)(iVar1 + 100));
  return;
}

// FUN_00df2e20 @ 0x00df2e20 (SporeApp(V2).c:1577028) [ci_lift, regvars, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00df2e20_ghidra(int param_1)
{
  int *piVar1;
  int *unaff_ESI;
  bool bVar2;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x20),0x5384881,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  FUN_00de53d0(DAT_016a1344,'\x01');
  *(undefined1 *)((int)DAT_016a1344 + 0x103) = 1;
  if (*unaff_ESI != 0) {
    bVar2 = *(int *)(param_1 + 0x6c) == 2;
    if ((*(int *)(param_1 + 0x5e0) == 0x54045ce) && ((bVar2 || (DAT_016a0f78 != '\0')))) {
      bVar2 = true;
    }
    FUN_00df21d0((void *)(param_1 + -8),unaff_ESI);
    if (bVar2) {
      FUN_00df2550((void *)(param_1 + -8));
    }
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00df2ea0 @ 0x00df2ea0 (SporeApp(V2).c:1577054) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00df2ea0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00df300d();
  void *this_00;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FARR(int, [10], 0x80)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define aiStack_50 GHIDRA_FARR(int, [5], 0x50)
#define aiStack_3c GHIDRA_FARR(int, [5], 0x3c)
#define aiStack_28 GHIDRA_FARR(int, [5], 0x28)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(int *)((int)this + 0x628) != 0) {
    *(int *)(*(int *)((int)this + 0x628) + 0xa8) = param_1;
    *(int *)(*(int *)((int)this + 0x628) + 0xa4) = param_1;
    iVar6 = *(int *)((int)this + 0x628);
    if (*(undefined2 **)(iVar6 + 0x20) != *(undefined2 **)(iVar6 + 0x24)) {
      **(undefined2 **)(iVar6 + 0x20) = 0;
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar6 + 0x20);
    }
    iVar6 = *(int *)((int)this + 0x628);
    *(undefined4 *)(iVar6 + 0x70) = 0;
    *(undefined4 *)(iVar6 + 0x74) = 0;
    *(undefined4 *)(iVar6 + 0x78) = 0;
    iVar6 = *(int *)((int)this + 0x628);
    *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar6 + 0x70);
    *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)(iVar6 + 0x74);
    *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x78);
    iVar6 = *(int *)((int)this + 0x628);
    *(undefined4 *)(iVar6 + 100) = *(undefined4 *)(iVar6 + 0x4c);
    *(undefined4 *)(iVar6 + 0x68) = *(undefined4 *)(iVar6 + 0x50);
    *(undefined4 *)(iVar6 + 0x6c) = *(undefined4 *)(iVar6 + 0x54);
    FUN_00defdd0(this,0);
  }
  local_80[0] = 0x5a72f76;
  local_80[1] = 0x6149c87;
  local_80[2] = 0x5a72f77;
  local_80[3] = 0x5a72f78;
  local_80[4] = 0x5a72f79;
  uVar5 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),local_80[uVar5],'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 5);
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x62f1f94,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  FUN_006b5060(local_80 + 5);
  iVar3 = param_1 * 0xc0;
  uVar5 = *(uint *)((int)this + iVar3 + 0xac);
  uVar4 = (uint)(8 % (ulonglong)uVar5);
  iVar6 = *(int *)((int)this + iVar3 + 0xa8);
  for (piStack_88 = *(int **)(iVar6 + uVar4 * 4); piStack_88 != (int *)0x0;
      piStack_88 = (int *)piStack_88[2]) {
    if (*piStack_88 == 8) goto LAB_00df300d;
  }
  piStack_88 = *(int **)(iVar6 + uVar5 * 4);
  uVar4 = uVar5;
LAB_00df300d: ;
  iStack_84 = iVar6 + uVar4 * 4;
  iStack_54 = iStack_84;
  if (piStack_88 == *(int **)(iVar6 + *(int *)((int)this + iVar3 + 0xac) * 4)) {
    piStack_88 = (int *)0x3;
    sym_1_find_082850((void *)((int)this + iVar3 + 0xa4),&iStack_58,(uint *)&piStack_88);
    if (iStack_58 == *(int *)(iVar6 + *(int *)((int)this + iVar3 + 0xac) * 4)) {
      FUN_00df2bb0(this);
    }
  }
  switch(param_1) {
  case 0: ;
    piVar1 = SP_cString_cString_df0910(local_80,0x2b7a0311,0x5b08702);
    FUN_006b5430(local_80 + 5,piVar1);
    SP_cString_cString(local_80);
    iVar6 = 0x5b218d1;
    break;
  case 1: ;
    piVar1 = SP_cString_cString_df0910(aiStack_50,0x2b7a0311,0x5b08703);
    FUN_006b5430(local_80 + 5,piVar1);
    SP_cString_cString(aiStack_50);
    iVar6 = 0x5b218c9;
    break;
  case 2: ;
    piVar1 = SP_cString_cString_df0910(aiStack_28,0x2b7a0311,0x5b08704);
    FUN_006b5430(local_80 + 5,piVar1);
    SP_cString_cString(aiStack_28);
    iVar6 = 0x5adf8e2;
    break;
  default: ;
    goto switchD_00df3062_caseD_3;
  case 4: ;
    piVar1 = SP_cString_cString_df0910(aiStack_3c,0x2b7a0311,0x5b08705);
    FUN_006b5430(local_80 + 5,piVar1);
    SP_cString_cString(aiStack_3c);
    iVar6 = 0x5b8a143;
    break;
  case 5: ;
    piVar1 = SP_cString_cString_df0910(aiStack_14,0x2b7a0311,0x5b08706);
    FUN_006b5430(local_80 + 5,piVar1);
    SP_cString_cString(aiStack_14);
    iVar6 = 0x5b218d9;
  }
  FUN_00dec6d0(this,iVar6);
switchD_00df3062_caseD_3: ;
  uVar2 = SP_cString_c_str((int)(local_80 + 5));
  FUN_00defd10(this,1,0x5b08739,uVar2);
  FUN_00df2550(this);
  this_00 = (void *)((int)this + 0x28);
  cSPUILayout_FindWindowByID(this_00,0x5af2b91,'\x01');
  uVar5 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID(this_00,(&DAT_0147e528)[uVar5],'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar5 < *(uint *)((int)this + iVar3 + 0x10c));
    }
    piVar1 = cSPUILayout_FindWindowByID(this_00,(&DAT_0147e4d0)[uVar5],'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar5 < *(uint *)((int)this + iVar3 + 0x10c));
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 5);
  piStack_88 = (int *)0x0;
  if (*(int *)((int)this + iVar3 + 0xe8) - *(int *)((int)this + iVar3 + 0xe4) >> 2 != 0) {
    do {
      iVar6 = (int)piStack_88 * 4;
      piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),
                            *(int *)(*(int *)((int)this + iVar3 + 0xe4) + iVar6),'\x01');
      SP_cString_cString_df0910(local_80,0x2b7a0311,*(int *)(iVar6 + 4 + *(int *)((int)this + iVar3 + 0xe4)));
      if (piVar1 != (int *)0x0) {
        iVar6 = *piVar1;
        uVar2 = SP_cString_c_str((int)local_80);
        (**(code **)(iVar6 + 0x80))(uVar2);
      }
      SP_cString_cString(local_80);
      piStack_88 = (int *)((int)piStack_88 + 2);
    } while (piStack_88 <
             (int *)(*(int *)((int)this + iVar3 + 0xe8) - *(int *)((int)this + iVar3 + 0xe4) >> 2));
  }
  FUN_00ded140(this,'\x01','\x01','\x01');
  SP_cString_cString(local_80 + 5);
  return;
}
#undef piStack_88
#undef iStack_84
#undef local_80
#undef iStack_58
#undef iStack_54
#undef aiStack_50
#undef aiStack_3c
#undef aiStack_28
#undef aiStack_14

// FUN_00df32d0 @ 0x00df32d0 (SporeApp(V2).c:1577208)
void FUN_00df32d0(void *this, int param_1)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)((int)this + 0x628) + 0xa4);
  if (iVar4 == 0) {
    iVar4 = 0;
    if ((param_1 == 0x6775e23) || (param_1 == 0x6775e20)) {
      iVar4 = 1;
    }
    do {
      FUN_00df2bb0(this);
      iVar2 = FUN_00dee890((int *)(*(int *)((int)this + 0x628) + 0x4c));
    } while (iVar2 != iVar4);
    FUN_00df2550(this);
    return;
  }
  pvVar3 = (void *)0x0;
  if ((*(char *)((int)this + 0x81) == '\0') || (iVar4 != 1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  switch(param_1) {
  case 0x6775e1f: ;
  case 0x6775e22: ;
    pvVar3 = (void *)((int)this + 0x53c);
    if (bVar1) {
      pvVar3 = (void *)((int)this + 0x590);
    }
    break;
  case 0x6775e20: ;
  case 0x6775e23: ;
    pvVar3 = (void *)((int)this + 0x558);
    if (bVar1) {
      pvVar3 = (void *)((int)this + 0x5ac);
    }
    break;
  case 0x6775e21: ;
    pvVar3 = (void *)((int)this + 0x574);
    if (bVar1) {
      pvVar3 = (void *)((int)this + 0x5c8);
    }
  }
  *(undefined4 *)((int)this + 0x5e8) = 0x54045ce;
  FUN_00deef20(this,*(int *)(*(int *)((int)this + 0x628) + 0xa8),pvVar3);
  return;
}

// FUN_00df3ab0 @ 0x00df3ab0 (SporeApp(V2).c:1577264) [vcall_this]
void FUN_00df3ab0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *this_00;
  int *piVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 0x628) != 0) {
    this_00 = (void *)((int)this + 0x28);
    piVar1 = cSPUILayout_FindWindowByID(this_00,0x59461b1,'\x01');
    if ((piVar1 == (int *)0x0) || (uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1)), (uVar2 >> 2 & 1) == 0))
    {
      piVar1 = cSPUILayout_FindWindowByID(this_00,0x54045ce,'\x01');
      uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      if (((uVar2 & 1) != 0) &&
         ((param_1 != '\0' || (*(int *)(*(int *)((int)this + 0x628) + 0x4c) == 0)))) {
        FUN_00df2bb0(this);
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(this_00,0x59461b0,'\x01');
    if ((piVar1 == (int *)0x0) || (uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1)), (uVar2 >> 2 & 1) == 0))
    {
      piVar1 = cSPUILayout_FindWindowByID(this_00,0x54045e3,'\x01');
      uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      if (((uVar2 & 1) != 0) &&
         ((param_1 != '\0' || (*(int *)(*(int *)((int)this + 0x628) + 100) == 0)))) {
        FUN_00df2d80(this);
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(this_00,0x59461b2,'\x01');
    if ((piVar1 == (int *)0x0) || (uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1)), (uVar2 >> 2 & 1) == 0))
    {
      piVar1 = cSPUILayout_FindWindowByID(this_00,0x5404617,'\x01');
      uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      if (((uVar2 & 1) != 0) &&
         ((param_1 != '\0' || (*(int *)(*(int *)((int)this + 0x628) + 0x70) == 0)))) {
        FUN_00df2a60(this,0x5404617,-0x6616d0fb,(int *)(*(int *)((int)this + 0x628) + 0x70));
      }
    }
  }
  return;
}

// FUN_00df3be0 @ 0x00df3be0 (SporeApp(V2).c:1577309) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00df3be0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00df3e9a();
  undefined4 stack0xffffffd4;
  extern undefined4 switchD_00df434d_caseD_95964778;
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (param_1 < 0x5a725b5) {
    if (param_1 == 0x5a725b4) {
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 == (int *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      FUN_00435ed0(0x91be3241,uVar1);
      FUN_00defc80((int)this);
      FUN_00defd10(this,4,0x5b08740,**(undefined4 **)((int)this + 0x628));
      FUN_00def8c0(this);
      return;
    }
    if (param_1 < 0x54045e4) {
      if (param_1 == 0x54045e3) {
        *(undefined4 *)((int)this + 0x5e8) = 0x54045e3;
        if (*(int *)(*(int *)((int)this + 0x628) + 0xa8) != 5) {
          piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
          uStack_20 = 0;
          uStack_1c = 0;
          uStack_18 = 0;
          FUN_00de5d00(*(int *)(&DAT_0147e7ec + *(int *)(*(int *)((int)this + 0x628) + 0x90) * 4),
                       (int)this + 8,*(undefined4 *)(*(int *)((int)this + 0x628) + 0xb0),&uStack_20,
                       0,0,(int *)0x0);
          FUN_00def8c0(this);
          return;
        }
        piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        FUN_00de5d00(-0x63a3f9d8,(int)this + 8,*(undefined4 *)(*(int *)((int)this + 0x628) + 0xb0),
                     (undefined4 *)&stack0xffffffd4,0,0,(int *)0x0);
        FUN_00def8c0(this);
        return;
      }
      if (param_1 < 0x53f06f6) {
        if (param_1 == 0x53f06f5) {
          uVar1 = FUN_00435e90();
          FUN_00435ed0(0x8e82b51c,uVar1);
          FUN_00df2ea0(this,2);
          FUN_00def8c0(this);
          return;
        }
        if (param_1 == 0x5384d05) {
          uVar1 = FUN_00435e90();
          FUN_00435ed0(0xed10ce15,uVar1);
          FUN_00df2550(this);
          FUN_00def8c0(this);
          return;
        }
        if (param_1 == 0x53f06e1) {
          uVar1 = FUN_00435e90();
          FUN_00435ed0(0x8e82b51c,uVar1);
          FUN_00df2ea0(this,0);
          FUN_00def8c0(this);
          return;
        }
        if (param_1 == 0x53f06ee) {
          uVar1 = FUN_00435e90();
          FUN_00435ed0(0x8e82b51c,uVar1);
          FUN_00df2ea0(this,1);
          FUN_00def8c0(this);
          return;
        }
      }
      else {
        if (param_1 == 0x53f06fc) {
          uVar1 = FUN_00435e90();
          FUN_00435ed0(0x8e82b51c,uVar1);
          FUN_00df2ea0(this,4);
          FUN_00def8c0(this);
          return;
        }
        if (param_1 == 0x53f0707) {
          uVar1 = FUN_00435e90();
          FUN_00435ed0(0x8e82b51c,uVar1);
          FUN_00df2ea0(this,5);
          FUN_00def8c0(this);
          return;
        }
        if (param_1 == 0x54045ce) {
          *(undefined4 *)((int)this + 0x5e8) = 0x54045ce;
          FUN_00deef20(this,*(int *)(*(int *)((int)this + 0x628) + 0xa8),(void *)((int)this + 0x520)
                      );
          FUN_00def8c0(this);
          return;
        }
      }
    }
    else if (param_1 < 0x59434c2) {
      if (param_1 == 0x59434c1) {
        uVar1 = FUN_00435e90();
        FUN_00435ed0(0x91be3241,uVar1);
        uVar3 = FUN_00dec540(this,0x59461b0);
        if ((char)uVar3 == '\0') {
          piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x54045e3,'\x01');
          uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
          if ((uVar3 & 1) != 0) {
            FUN_00df2d80(this);
          }
        }
        uVar3 = FUN_00dec540(this,0x59461b2);
        if ((char)uVar3 == '\0') {
          piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5404617,'\x01');
          uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
          if ((uVar3 & 1) != 0) {
            FUN_00df2d60(this);
            FUN_00def8c0(this);
            return;
          }
        }
      }
      else {
        if (param_1 == 0x5404617) {
          *(undefined4 *)((int)this + 0x5e8) = 0x5404617;
          piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x5384881,'\x01');
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
          uStack_14 = 0;
          uStack_10 = 0;
          uStack_c = 0;
          FUN_00de5d00(0x695cbb72,(int)this + 8,*(undefined4 *)(*(int *)((int)this + 0x628) + 0xb0),
                       &uStack_14,0,0,(int *)0x0);
          FUN_00def8c0(this);
          return;
        }
        if (param_1 == 0x5933fe0) {
          uVar1 = FUN_00435e90();
          FUN_00435ed0(0xed10ce15,uVar1);
          FUN_00df2660(this);
          FUN_00def8c0(this);
          return;
        }
        if (param_1 == 0x59434c0) goto LAB_00df3e9a;
      }
    }
    else if (param_1 < 0x5951104) {
      if (param_1 == 0x5951103) {
        uVar1 = FUN_00435e90();
        FUN_00435ed0(0xddd740f9,uVar1);
        *(undefined1 *)((int)this + 0x70) = 1;
        FUN_00def8c0(this);
        return;
      }
      if ((0x59461af < param_1) && (param_1 < 0x59461b3)) {
        uVar1 = FUN_00435e90();
        FUN_00435ed0(0xa59524f9,uVar1);
        FUN_00def8c0(this);
        FUN_00def8c0(this);
        return;
      }
    }
    else if (param_1 == 0x595e0a8) {
      if (*(int **)((int)DAT_016a1344 + 0x19c) != (int *)0x0) {
        (**(code **)(**(int **)((int)DAT_016a1344 + 0x19c) + 0xc))((void *)(*(int *)((int)DAT_016a1344 + 0x19c)), 1);
        piVar2 = *(int **)((int)DAT_016a1344 + 0x19c);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)((int)DAT_016a1344 + 0x19c) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      uVar1 = FUN_00435e90();
      FUN_00435ed0(0xb7a63c50,uVar1);
      if (*(int *)((int)DAT_016a1344 + 0x198) != 0) {
        FUN_00dde570();
      }
      FUN_00df0670(this,0);
      FUN_00de86d0(DAT_016a1344,2,'\0');
      FUN_00def8c0(this);
      return;
    }
  }
  else if (param_1 < 0x6775e24) {
    if (0x6775e1e < param_1) {
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 == (int *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      FUN_00435ed0(0xed10ce15,uVar1);
      FUN_00df32d0(this,param_1);
      FUN_00def8c0(this);
      return;
    }
    if (param_1 < 0x6451451) {
      if (param_1 == 0x6451450) {
LAB_00df3e9a: ;
        uVar1 = FUN_00435e90();
        FUN_00435ed0(0x91be3241,uVar1);
        FUN_00df3ab0(this,'\x01');
        FUN_00def8c0(this);
        return;
      }
      if (param_1 < 0x614c683) {
        if (0x614c67f < param_1) {
          uVar1 = FUN_00435e90();
          FUN_00435ed0(0x216a4ce,uVar1);
          FUN_00df2770(this,param_1);
          FUN_00def8c0(this);
          return;
        }
        if ((0x6149006 < param_1) && (param_1 < 0x614900a)) {
          uVar1 = FUN_00435e90();
          FUN_00435ed0(0x216a4ce,uVar1);
          FUN_00df2920(this,param_1);
          FUN_00def8c0(this);
          return;
        }
      }
    }
    else if (param_1 == 0x6451451) {
      uVar1 = FUN_00435e90();
      FUN_00435ed0(0x91be3241,uVar1);
      uVar3 = FUN_00dec540(this,0x59461b1);
      if ((char)uVar3 == '\0') {
        piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x28),0x54045ce,'\x01');
        uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
        if ((uVar3 & 1) != 0) {
          FUN_00df2bb0(this);
          FUN_00def8c0(this);
          return;
        }
      }
    }
  }
  else {
    if (0x95964777 < param_1) {
      switch(param_1) {
      case 0x95964778: ;
      case 0x9596477b: ;
switchD_00df434d_caseD_95964778: ;
        uVar1 = FUN_00435e90();
        FUN_00435ed0(0xe72fd2be,uVar1);
        FUN_00dec7c0(this,param_1);
        FUN_00def8c0(this);
        return;
      case 0x95964779: ;
        goto switchD_00df434d_caseD_95964779;
      case 0x9596477a: ;
        goto switchD_00df434d_caseD_9596477a;
      default: ;
        goto switchD_00df434d_default;
      }
    }
    if (param_1 != 0x95964777) {
      if (0x95964774 < param_1) {
        if (param_1 == 0x95964775) goto switchD_00df434d_caseD_95964778;
        if (param_1 != 0x95964776) {
          FUN_00def8c0(this);
          return;
        }
switchD_00df434d_caseD_95964779: ;
        uVar1 = FUN_00435e90();
        FUN_00435ed0(0xe72fd2be,uVar1);
        FUN_00ded410(this,param_1);
        FUN_00def8c0(this);
        return;
      }
      if (param_1 != 0x95964774) {
        if (param_1 == 0x7d27876) {
          uVar1 = FUN_00435e90();
          FUN_00435ed0(0x91be3241,uVar1);
          FUN_00deede0((int)this);
          FUN_00def8c0(this);
          return;
        }
        if (param_1 != 0x95964773) goto switchD_00df434d_default;
        goto switchD_00df434d_caseD_95964779;
      }
    }
switchD_00df434d_caseD_9596477a: ;
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    }
    FUN_00435ed0(0xe72fd2be,uVar1);
    FUN_00dec940(this,param_1);
  }
switchD_00df434d_default: ;
  FUN_00def8c0(this);
  return;
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef DAT_016a1344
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

// FUN_00df6140 @ 0x00df6140 (SporeApp(V2).c:1578627) [ci_lift, frame, vcall_this]
#undef _DAT_016a0ea8
#undef _DAT_016a0ec8
#define _DAT_016a0ea8 (*(undefined4 *)GIMG(0x16a0ea8))
#define _DAT_016a0ec8 (*(undefined4 *)GIMG(0x16a0ec8))
bool FUN_00df6140_ghidra(double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  fVar1 = param_1;
  if (*(void **)((int)param_1 + 0xb8) == (void *)0x0) {
    return false;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xb8),0x2e5a4a8,'\0');
  if (piVar2 != (int *)0x0) {
    GetMainWindowArea(&local_20);
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fStack_30 = *pfVar3;
    fStack_2c = pfVar3[1];
    fStack_28 = pfVar3[2];
    fStack_24 = pfVar3[3];
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
    fStack_10 = *pfVar3;
    fStack_c = pfVar3[1];
    param_1 = param_2 - (fStack_28 - fStack_30) * 0.5;
    param_2 = param_3 - (fStack_24 - fStack_2c) * 0.5;
    if (*(char *)((int)fVar1 + 0xac) != '\0') {
      param_3 = (fStack_14 - fStack_1c) - _DAT_016a0ec8;
      fStack_38 = (fStack_18 - local_20) - _DAT_016a0ea8;
      fStack_34 = DAT_016a0e98;
      fStack_3c = DAT_016a0eb8;
      pfVar4 = &param_3;
      if (param_2 <= param_3) {
        pfVar4 = &param_2;
      }
      if (*pfVar4 <= DAT_016a0eb8 && DAT_016a0eb8 != *pfVar4) {
        pfVar4 = &fStack_3c;
      }
      param_2 = *pfVar4;
      pfVar4 = &fStack_38;
      if (param_1 <= fStack_38) {
        pfVar4 = &param_1;
      }
      if (*pfVar4 <= DAT_016a0e98 && DAT_016a0e98 != *pfVar4) {
        pfVar4 = &fStack_34;
      }
      param_1 = *pfVar4;
    }
    if ((4.0 < ABS(*pfVar3 - param_1)) || (4.0 < ABS(pfVar3[1] - param_2))) {
      (**(code **)(*piVar2 + 100))((void *)(piVar2), param_1,param_2);
      return piVar2 != (int *)0x0;
    }
  }
  return piVar2 != (int *)0x0;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef _DAT_016a0ea8
#undef _DAT_016a0ec8

// FUN_00df64c0 @ 0x00df64c0 (SporeApp(V2).c:1578697) [frame, vcall_this]
int FUN_00df64c0(void *this, double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar2 = (int *)FUN_0067dd10();
  pvVar3 = (void *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  uVar4 = FUN_007c4510(pvVar3,param_1,param_2,afStack_18,afStack_24);
  if ((char)uVar4 != '\0') {
    iVar5 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8);
    iVar1 = iVar5 >> 0x1f;
    iVar7 = 0;
    uVar8 = 0;
    param_2 = 0.0;
    param_1 = param_3;
    if (iVar5 / 0xbc + iVar1 != iVar1) {
      do {
        fVar6 = (float)(*(int *)((int)this + 8) + iVar7);
        fVar9 = FUN_00698b30((float *)((int)fVar6 + 0x80),afStack_18,afStack_24);
        if (fVar9 < (float10)param_1) {
          param_1 = (float)fVar9;
          param_2 = fVar6;
        }
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 0xbc;
      } while (uVar8 < (uint)((*(int *)((int)this + 0xc) - *(int *)((int)this + 8)) / 0xbc));
      if (param_2 != 0.0) {
        piVar2 = (int *)FUN_0067dd10();
        pvVar3 = (void *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        ProjectPoint(pvVar3,afStack_c,(float *)((int)param_2 + 0x80));
      }
    }
    return (int)param_2;
  }
  return 0;
}
#undef afStack_24
#undef afStack_18
#undef afStack_c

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

// FUN_00df6db0 @ 0x00df6db0 (SporeApp(V2).c:1579041) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00df6db0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0xffffff68;
  undefined4 stack0xffffff74;
  undefined4 stack0xffffff7c;
  char cVar1;
  int in_EAX;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  void *this_00;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_ESI;
  uint unaff_EDI;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined *, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined *, 0x74)
#define apuStack_70 GHIDRA_FARR(undefined2 *, [16], 0x70)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
  
  if (*(int *)((int)this + 0x2c) != param_1) {
    in_EAX = param_1 + -1;
    switch(in_EAX) {
    case 0: ;
      piVar3 = cSPUILayout_FindWindowByID(this,0x2e5a4a8,'\x01');
      in_EAX = 0;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
        pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        fStack_20 = -*pfVar5;
        fStack_1c = -pfVar5[1];
        fStack_28 = fStack_20 + *pfVar5;
        fStack_24 = fStack_1c + pfVar5[1];
        fStack_20 = pfVar5[2] + fStack_20;
        fStack_1c = pfVar5[3] + fStack_1c;
        apuStack_70[2] = (undefined2 *)0x3753f40;
        apuStack_70[3] = (undefined2 *)0x4656452;
        apuStack_70[4] = (undefined2 *)0x46a9ca7;
        piVar3 = cSPUILayout_FindWindowByID(this,0x5b31710,'\x01');
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
        uVar11 = 0;
        do {
          piVar3 = cSPUILayout_FindWindowByID(this,(int)apuStack_70[uVar11],'\x01');
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          FUN_00806d10(piVar3,&fStack_30);
          uVar11 = uVar11 + 1;
        } while (uVar11 < 3);
        if (*(int *)(*(int *)((int)this + 0x30) + 0x3c) == 0) {
          piVar3 = cSPUILayout_FindWindowByID(this,0x2e71340,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          }
          piVar3 = cSPUILayout_FindWindowByID(this,0x46ea568,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          }
          piVar3 = cSPUILayout_FindWindowByID(this,0x68dac20,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
          }
          piVar3 = cSPUILayout_FindWindowByID(this,0x68dac21,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
          }
        }
        else {
          pfVar5 = (float *)cSPUILayout_FindWindowByID(this,0x2e71340,'\x01');
          FUN_00de3f00(pfVar5,(undefined4 *)(*(int *)((int)this + 0x30) + 0x3c));
          pfVar5 = (float *)cSPUILayout_FindWindowByID(this,0x46ea568,'\x01');
          FUN_00de3f00(pfVar5,(undefined4 *)(*(int *)((int)this + 0x30) + 0x3c));
        }
        pfVar5 = (float *)cSPUILayout_FindWindowByID(this,0x46a9a21,'\x01');
        FUN_00de3f00(pfVar5,(undefined4 *)(*(int *)((int)this + 0x30) + 0x30));
        pfVar5 = (float *)cSPUILayout_FindWindowByID(this,0x46ea4b6,'\x01');
        FUN_00de3f00(pfVar5,(undefined4 *)(*(int *)((int)this + 0x30) + 0x30));
        piVar4 = (int *)(*(int *)(*(int *)((int)this + 0x30) + 0xb8) + 0x18);
        uVar2 = 0x37ac490;
        (**(code **)((int)*pfVar5 + 0xb8))(0x37ac490,piVar4);
        FUN_00de3fa0(&fStack_28,*(undefined4 *)(*(int *)((int)this + 0x30) + 0xa8));
        piVar3 = cSPUILayout_FindWindowByID(this,0x594a640,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x80))((void *)(piVar3), fStack_28);
        }
        piVar3 = cSPUILayout_FindWindowByID(this,0x5ff9352,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x80))((void *)(piVar3), fStack_28);
        }
        if (*(int *)(*(int *)((int)this + 0x30) + 0x48) != 0) {
          puStack_78 = &_Src_01667bac;
          puStack_74 = &_Src_01667bac;
          apuStack_70[0] = &DAT_01667bae;
          piVar3 = cSPUILayout_FindWindowByID(this,0x5ff9ad2,'\x01');
          if (piVar3 != (int *)0x0) {
            FUN_004da330(*(void **)(*(int *)((int)this + 0x30) + 0x48),(int *)&puStack_78);
            (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_78);
          }
          piVar3 = cSPUILayout_FindWindowByID(this,0x5ff9d44,'\x01');
          if (piVar3 != (int *)0x0) {
            FUN_004da330(*(void **)(*(int *)((int)this + 0x30) + 0x48),(int *)&puStack_78);
            (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_78);
          }
          FUN_00933960((int *)&puStack_78);
        }
        cVar1 = *(char *)(*(int *)((int)this + 0x30) + 0xac);
        piVar3 = cSPUILayout_FindWindowByID(this,0x5b31710,'\x01');
        FUN_0080dda0(*(void **)((int)this + 0x8c),piVar3,'\x01');
        piVar6 = cSPUILayout_FindWindowByID(this,(-(uint)(cVar1 != '\0') & 0x14de36a) + 0x4656452,'\x01');
        iVar8 = *piVar3;
        uVar7 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6));
        (**(code **)(iVar8 + 0x60))(uVar7);
        iVar8 = FUN_00de4610(*(int *)((int)this + 0x30));
        if (*(char *)(iVar8 + 0xac) != '\0') {
          iVar8 = 0;
          this_00 = (void *)FUN_00de4610(*(int *)((int)this + 0x30));
          iVar8 = FUN_00bbaa60(this_00,iVar8);
          puVar9 = (undefined4 *)FUN_00b8d8e0(iVar8);
          uVar12 = *puVar9;
          uVar13 = puVar9[1];
          unaff_EDI = puVar9[2];
          puVar9 = (undefined4 *)&stack0xffffff68;
          unaff_ESI = 0;
          uStack_7c = 0;
          puStack_78 = (undefined *)0x0;
          puStack_74 = (undefined *)0x0;
          FUN_00b3d360();
          uVar10 = FUN_00b7d4f0(puVar9);
          if ((char)uVar10 != '\0') {
            puVar9 = &uStack_7c;
            puVar17 = (undefined4 *)&stack0xffffff74;
            uVar10 = 0;
            puVar16 = (undefined4 *)0x0;
            puVar15 = (undefined4 *)0x0;
            puVar14 = (undefined4 *)0x0;
            uVar11 = unaff_EDI;
            FUN_00b3d360();
            FUN_00b7d440(uVar12,uVar13,uVar11,puVar14,puVar15,puVar16,uVar10,puVar17,puVar9);
          }
        }
        piVar3 = cSPUILayout_FindWindowByID(this,*(int *)(*(int *)((int)this + 0x30) + 0xa8) + 0x3744ff0,'\x01');
        piVar3 = (int *)FUN_00de3e00(piVar3);
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        pfVar5 = (float *)cSPUILayout_FindWindowByID(this,0x2e713a8,'\x01');
        apuStack_70[1] = (undefined2 *)0x0;
        apuStack_70[2] = (undefined2 *)0x0;
        apuStack_70[3] = (undefined2 *)0x0;
        FUN_00de3f00(pfVar5,apuStack_70 + 1);
        pfVar5 = (float *)cSPUILayout_FindWindowByID(this,0x46ea523,'\x01');
        apuStack_70[4] = (undefined2 *)0x0;
        apuStack_70[5] = (undefined2 *)0x0;
        apuStack_70[6] = (undefined2 *)0x0;
        FUN_00de3f00(pfVar5,apuStack_70 + 4);
        pfVar5 = (float *)cSPUILayout_FindWindowByID(this,0x26e0001,'\x01');
        apuStack_70[7] = (undefined2 *)0x0;
        apuStack_70[8] = (undefined2 *)0x0;
        apuStack_70[9] = (undefined2 *)0x0;
        FUN_00de3f00(pfVar5,apuStack_70 + 7);
        pfVar5 = (float *)cSPUILayout_FindWindowByID(this,0x26e0002,'\x01');
        apuStack_70[10] = (undefined2 *)0x0;
        apuStack_70[0xb] = (undefined2 *)0x0;
        apuStack_70[0xc] = (undefined2 *)0x0;
        FUN_00de3f00(pfVar5,apuStack_70 + 10);
        piVar6 = cSPUILayout_FindWindowByID(this,0x2e712e4,'\x01');
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x80))((void *)(piVar6), **(undefined4 **)((int)this + 0x30));
        }
        piVar6 = cSPUILayout_FindWindowByID(this,0x46ea550,'\x01');
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x80))((void *)(piVar6), **(undefined4 **)((int)this + 0x30));
        }
        if ((*(int *)((int)this + 0x30) != 0) &&
           (iVar8 = FUN_00de4610(*(int *)((int)this + 0x30)), iVar8 != 0)) {
          iVar8 = FUN_00de4610(*(int *)((int)this + 0x30));
          FUN_00de40e0((undefined4 *)&stack0xffffff74,(uint *)(iVar8 + 0x18));
          piVar4 = cSPUILayout_FindWindowByID(this,0x46a9a9b,'\x01');
          (**(code **)(*piVar4 + 0x80))((void *)(piVar4), unaff_ESI);
          piVar4 = cSPUILayout_FindWindowByID(this,0x46ea507,'\x01');
          (**(code **)(*piVar4 + 0x80))((void *)(piVar4), unaff_EDI);
          piVar4 = cSPUILayout_FindWindowByID(this,0x47e3cd3,'\x01');
          iVar8 = *piVar4;
          uStack_7c = 0;
          puStack_78 = (undefined *)0x3f800000;
          uVar11 = FUN_004580c0((float *)&stack0xffffff7c);
          (**(code **)(iVar8 + 0x5c))(uVar11);
          FUN_00933960((int *)&stack0xffffff74);
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3), uVar7,uVar2,piVar4);
        }
        in_EAX = iStack_2c;
        param_1 = iStack_18;
        if ((2 < (int)((int)fStack_24 - iStack_2c & 0xfffffffeU)) && (iStack_2c != 0)) {
          in_EAX = FUN_00f47380(iStack_2c);
          param_1 = iStack_18;
        }
      }
      break;
    case 1: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xd06d9182,uVar2);
      piVar3 = cSPUILayout_FindWindowByID(this,0x46a9ca7,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
      piVar3 = cSPUILayout_FindWindowByID(this,0x4656452,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = cSPUILayout_FindWindowByID(this,0x5b31710,'\x01');
      uVar2 = (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      *(int *)((int)this + 0x2c) = param_1;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    case 2: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xd06d9182,uVar2);
      piVar3 = cSPUILayout_FindWindowByID(this,0x46a9ca7,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
      piVar3 = (int *)WindowManager();
      iVar8 = *piVar3;
      piVar3 = cSPUILayout_FindWindowByID(this,0x46a9ca7,'\x01');
      (**(code **)(iVar8 + 0x4c))(1,piVar3);
      *(int *)((int)this + 0x2c) = param_1;
      piVar3 = cSPUILayout_FindWindowByID(this,0x2e712e4,'\x01');
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), **(undefined4 **)((int)this + 0x30));
      piVar3 = cSPUILayout_FindWindowByID(this,0x46ea550,'\x01');
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), **(undefined4 **)((int)this + 0x30));
      piVar3 = cSPUILayout_FindWindowByID(this,0x5b31710,'\x01');
      uVar2 = (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    case 3: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xd2fc3ad5,uVar2);
      piVar3 = cSPUILayout_FindWindowByID(this,0x4656452,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
      piVar3 = cSPUILayout_FindWindowByID(this,0x5b31710,'\x01');
      uVar2 = (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    case 4: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x6c6da889,uVar2);
      piVar3 = cSPUILayout_FindWindowByID(this,0x4656452,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
      piVar3 = cSPUILayout_FindWindowByID(this,0x46a9ca7,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      piVar3 = cSPUILayout_FindWindowByID(this,0x3753f40,'\x01');
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = cSPUILayout_FindWindowByID(this,0x5b31710,'\x01');
      in_EAX = 0;
      if (piVar3 != (int *)0x0) {
        piVar4 = cSPUILayout_FindWindowByID(this,0x5b34d93,'\x01');
        iVar8 = *piVar3;
        uVar2 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
        (**(code **)(iVar8 + 0x60))(uVar2);
        uVar2 = (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        *(int *)((int)this + 0x2c) = param_1;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      break;
    default: ;
      goto switchD_00df6dd8_default;
    }
    *(int *)((int)this + 0x2c) = param_1;
  }
switchD_00df6dd8_default: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef uStack_7c
#undef puStack_78
#undef puStack_74
#undef apuStack_70
#undef fStack_30
#undef iStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef iStack_18

// FUN_00df76c0 @ 0x00df76c0 (SporeApp(V2).c:1579323) [ci_lift, vcall_this]
char FUN_00df76c0_ghidra(void *this, wchar_t *param_1, undefined4 param_2)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 0x2c) = 0;
  piVar2 = cSPUILayout_FindWindowByID(this,0x46ea4b6,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x37ac490,0);
  }
  FUN_00811ad0(this,'\x01');
  if (param_1 != (wchar_t *)0x0) {
    cVar1 = cSPUILayout_Init_fb5740(this,param_1,0x40464100,'\x01',0x5b598fa);
    piVar2 = (int *)FUN_0067cad0();
    piVar3 = FUN_0080f730(piVar2);
    piVar2 = *(int **)((int)this + 0x8c);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x8c) = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    if (cVar1 != '\0') {
      uVar4 = FUN_00df6db0(this,1);
      if ((char)uVar4 != '\0') {
        piVar2 = cSPUILayout_FindWindowByID(this,0x3753f40,'\x01');
        (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_2);
        piVar2 = cSPUILayout_FindWindowByID(this,0x4656452,'\x01');
        (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_2);
        piVar2 = cSPUILayout_FindWindowByID(this,0x46a9ca7,'\x01');
        (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_2);
        piVar2 = cSPUILayout_FindWindowByID(this,0x638491d,'\x01');
        (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_2);
        if (((*(int *)((int)this + 0x30) != 0) && (*(int *)(*(int *)((int)this + 0x30) + 0xa8) == 5)
            ) && (DAT_016a0f88 == '\0')) {
          piVar2 = cSPUILayout_FindWindowByID(this,0x3c4925e,'\x01');
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
          }
        }
      }
    }
    return cVar1;
  }
  return '\0';
}

// FUN_00df7ce0 @ 0x00df7ce0 (SporeApp(V2).c:1579378) [ci_lift, frame, vcall_this, vcall_unknown_this]
int FUN_00df7ce0_ghidra(void *param_1, int param_2)
{
  GHIDRA_FRAME(0xe0);
  int iVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int **ppiVar11;
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(void *, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define puStack_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define local_bc GHIDRA_FARR(int, [2], 0xbc)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define local_ac GHIDRA_FARR(int, [2], 0xac)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00b26d00(local_bc);
  local_10 = 0;
  local_f = 1;
  iVar3 = FUN_00b3d2a0();
  local_c4 = (int *)FUN_00ba6300(iVar3);
  local_d8 = local_c4[1] - *local_c4 >> 2;
  if (param_2 < local_d8) {
    local_d8 = param_2;
  }
  iVar3 = 0;
  if (0 < local_d8) {
    local_d4 = param_1;
    do {
      iVar1 = *(int *)(*local_c4 + iVar3 * 4);
      pfVar4 = (float *)FUN_005c65e0(iVar1);
      local_34 = pfVar4[2];
      local_3c = *pfVar4;
      local_38 = pfVar4[1];
      local_d0 = (local_3c + 500.0) * 0.001;
      local_cc = (local_38 + 500.0) * 0.001;
      local_c8 = (local_34 + 500.0) * 0.001;
      piVar5 = (int *)FUN_00bb9de0(iVar1);
      if (piVar5 != local_ac) {
        FUN_00423650(local_ac,(void *)*piVar5,(undefined2 *)piVar5[1]);
      }
      iVar10 = iVar1;
      FUN_00b3d2a0();
      local_40 = FUN_00ba6230(iVar10);
      local_dc = (int *)0x0;
      piVar6 = (int *)PropertyManager();
      piVar5 = local_dc;
      if (local_dc != (int *)0x0) {
        local_dc = (int *)0x0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      iVar10 = *piVar6;
      ppiVar11 = &local_dc;
      uVar9 = 0xe38475d9;
      uVar7 = FUN_00989360(iVar1);
      cVar2 = (**(code **)(iVar10 + 0x2c))(uVar7,uVar9,ppiVar11);
      if (cVar2 != '\0') {
        uVar7 = 0;
        if (((local_dc != (int *)0x0) &&
            (cVar2 = (**(code **)(*local_dc + 0x24))((void *)(local_dc), 0x2bd4f5ac,&puStack_c0), cVar2 != '\0')) &&
           (*(short *)((int)puStack_c0 + 0x12) == 10)) {
          puVar8 = puStack_c0;
          if ((*(byte *)(puStack_c0 + 4) & 0x30) != 0) {
            puVar8 = (undefined4 *)*puStack_c0;
          }
          uVar7 = *puVar8;
        }
        uStack_88 = 0x2f7d0004;
        uStack_84 = 0x2e9a2ca;
        uStack_8c = uVar7;
      }
      local_f = 1;
      uStack_14 = 5;
      iStack_8 = iVar3;
      FUN_00b26fb0(local_d4,local_bc);
      if (local_dc != (int *)0x0) {
        (**(code **)(*local_dc + 4))((void *)(local_dc));
      }
      local_d4 = (void *)((int)local_d4 + 0xbc);
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_d8);
  }
  iVar3 = local_d8;
  if ((2 < (int)(local_94 - local_9c & 0xfffffffeU)) && (local_9c != 0)) {
    FUN_00f47380(local_9c);
  }
  if ((2 < (int)(iStack_a4 - local_ac[0] & 0xfffffffeU)) && (local_ac[0] != 0)) {
    FUN_00f47380(local_ac[0]);
  }
  if ((2 < (int)(iStack_b4 - local_bc[0] & 0xfffffffeU)) && (local_bc[0] != 0)) {
    FUN_00f47380(local_bc[0]);
  }
  return iVar3;
}
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef puStack_c0
#undef local_bc
#undef iStack_b4
#undef local_ac
#undef iStack_a4
#undef local_9c
#undef local_94
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef uStack_14
#undef local_10
#undef local_f
#undef iStack_8

// FUN_00df7f60 @ 0x00df7f60 (SporeApp(V2).c:1579499) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef PTR_u__spo_015689a8
#define PTR_u__spo_015689a8 (*(undefined4 *)GIMG(0x15689a8))
int FUN_00df7f60_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xe8);
  int iVar1;
  short *psVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  void *pvVar10;
  int *piVar11;
  undefined4 uVar12;
  void *pvVar13;
  short *psVar14;
  undefined4 uVar15;
  int **ppiVar16;
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(void *, 0xdc)
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define puStack_d0 GHIDRA_FVAR(undefined4 *, 0xd0)
#define local_cc GHIDRA_FARR(int, [2], 0xcc)
#define iStack_c4 GHIDRA_FVAR(int, 0xc4)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(char, 0x20)
#define local_1f GHIDRA_FVAR(undefined1, 0x1f)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define apsStack_10 GHIDRA_FARR(short *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00b26d00(local_cc);
  local_20 = '\x01';
  local_9c = 0x6837044;
  local_98 = 0x2f7d0004;
  local_94 = 0x2605ba3;
  local_24 = 5;
  local_1f = 1;
  iVar5 = FUN_00b3d2a0();
  iVar5 = *(int *)(iVar5 + 0xf4) - *(int *)(iVar5 + 0xf0) >> 2;
  local_e0 = 0;
  if (0 < iVar5) {
    local_dc = param_1;
    do {
      iVar1 = local_e0;
      iVar6 = FUN_00b3d2a0();
      pvVar13 = *(void **)(*(int *)(iVar6 + 0xf0) + iVar1 * 4);
      piVar7 = FUN_00bba790((int)pvVar13);
      if ((int *)*piVar7 != (int *)piVar7[1]) {
        iVar6 = *(int *)*piVar7;
        piVar7 = (int *)(iVar6 + 0x18);
        if (piVar7 != local_cc) {
          FUN_00423650(local_cc,(void *)*piVar7,*(undefined2 **)(iVar6 + 0x1c));
        }
      }
      local_18 = iVar1;
      puVar8 = (undefined4 *)FUN_005c65e0((int)pvVar13);
      local_4c = *puVar8;
      local_48 = puVar8[1];
      local_44 = puVar8[2];
      pvVar10 = pvVar13;
      FUN_00b3d2a0();
      local_50 = FUN_00ba6230((int)pvVar10);
      bVar3 = FUN_00bb9af0(pvVar13,0x80);
      if (bVar3) {
        local_24 = 0;
      }
      else {
        local_24 = FUN_00bb9ae0((int)pvVar13);
      }
      cVar4 = FUN_00bb9b20((int)pvVar13);
      if (cVar4 == '\0') {
        puVar9 = (uint *)FUN_00bb9b80((int)pvVar13);
        local_90 = *puVar9;
        local_8c = puVar9[1];
        local_88 = puVar9[2];
        puVar9 = &local_90;
        pvVar10 = (void *)FUN_00401090();
        local_84 = FUN_004df550(pvVar10,puVar9);
        local_8c = 0x2f7d0004;
      }
      else {
        local_90 = 0;
        local_8c = 0;
        local_88 = 0;
        local_84 = (void *)0x0;
      }
      local_e4 = (int *)0x0;
      piVar11 = (int *)PropertyManager();
      piVar7 = local_e4;
      if (local_e4 != (int *)0x0) {
        local_e4 = (int *)0x0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      iVar1 = *piVar11;
      ppiVar16 = &local_e4;
      uVar15 = 0xe38475d9;
      uVar12 = FUN_00989360((int)pvVar13);
      cVar4 = (**(code **)(iVar1 + 0x2c))(uVar12,uVar15,ppiVar16);
      if (cVar4 != '\0') {
        uVar12 = 0;
        if (((local_e4 != (int *)0x0) &&
            (cVar4 = (**(code **)(*local_e4 + 0x24))((void *)(local_e4), 0x2bd4f5ac,&puStack_d0), cVar4 != '\0')) &&
           (*(short *)((int)puStack_d0 + 0x12) == 10)) {
          puVar8 = puStack_d0;
          if ((*(byte *)(puStack_d0 + 4) & 0x30) != 0) {
            puVar8 = (undefined4 *)*puStack_d0;
          }
          uVar12 = *puVar8;
        }
        local_98 = 0x2f7d0004;
        local_94 = 0x2e9a2ca;
        local_9c = uVar12;
      }
      if (local_20 != '\0') {
        FUN_0057cba0(apsStack_10,local_cc,(short *)PTR_u__spo_015689a8);
        psVar2 = apsStack_10[0];
        piVar7 = &iStack_d4;
        piVar11 = &iStack_d8;
        psVar14 = apsStack_10[0];
        pvVar13 = (void *)FUN_00b3d340();
        bVar3 = FUN_00b275a0(pvVar13,psVar14,piVar11,piVar7);
        if (bVar3) {
          if ((iStack_d8 == 0x25) && (iStack_d4 == 3)) {
            uStack_40 = 0;
          }
          else {
            uStack_40 = 1;
          }
        }
        else if ((iStack_d8 != 0) || (uStack_40 = 3, iStack_d4 != 0)) {
          uStack_40 = 2;
        }
        if ((2 < (int)(iStack_8 - (int)psVar2 & 0xfffffffeU)) && (psVar2 != (short *)0x0)) {
          FUN_00f47380((int)psVar2);
        }
      }
      FUN_00b26fb0(local_dc,local_cc);
      if (local_e4 != (int *)0x0) {
        (**(code **)(*local_e4 + 4))((void *)(local_e4));
      }
      local_dc = (void *)((int)local_dc + 0xbc);
      local_e0 = local_e0 + 1;
    } while (local_e0 < iVar5);
  }
  iVar5 = local_e0;
  if ((2 < (int)(local_a4 - local_ac & 0xfffffffeU)) && (local_ac != 0)) {
    FUN_00f47380(local_ac);
  }
  if ((2 < (int)(iStack_b4 - iStack_bc & 0xfffffffeU)) && (iStack_bc != 0)) {
    FUN_00f47380(iStack_bc);
  }
  if ((2 < (int)(iStack_c4 - local_cc[0] & 0xfffffffeU)) && (local_cc[0] != 0)) {
    FUN_00f47380(local_cc[0]);
  }
  return iVar5;
}
#undef local_e4
#undef local_e0
#undef local_dc
#undef iStack_d8
#undef iStack_d4
#undef puStack_d0
#undef local_cc
#undef iStack_c4
#undef iStack_bc
#undef iStack_b4
#undef local_ac
#undef local_a4
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef uStack_40
#undef local_24
#undef local_20
#undef local_1f
#undef local_18
#undef apsStack_10
#undef iStack_8
#undef PTR_u__spo_015689a8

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

// FUN_00df8330 @ 0x00df8330 (SporeApp(V2).c:1579702) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
uint FUN_00df8330_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00df85a4();
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *unaff_EBP;
  undefined4 *puVar8;
  undefined4 *puVar9;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  FUN_00533500((void *)(DAT_016a1344 + 0x1d8),*(int **)(DAT_016a1344 + 0x1d8),
               *(int **)(DAT_016a1344 + 0x1dc));
  local_44 = 0;
  uVar5 = 0;
  if ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0xbc != 0) {
    local_48 = 0;
    do {
      iVar7 = DAT_016a1344;
      puVar8 = (undefined4 *)(*(int *)(param_1 + 8) + local_48);
      local_3c = (void *)puVar8[0x2e];
      if (*(char *)((int)puVar8 + 0xad) != '\0') {
        local_4c = (int *)0x0;
        if (*(char *)(puVar8 + 0x2b) == '\0') {
          piVar6 = *(int **)(DAT_016a1344 + 0x15c);
          uVar4 = 0xcc1d3eeb;
LAB_00df8407: ;
          (**(code **)(*piVar6 + 8))((void *)(piVar6), uVar4,0,&local_4c);
        }
        else {
          uVar4 = FUN_0087d9a0(puVar8,(undefined4 *)(DAT_016a1344 + 0xd0));
          piVar6 = *(int **)(iVar7 + 0x15c);
          if ((char)uVar4 == '\0') {
            uVar4 = 0xf0eb627c;
            goto LAB_00df8407;
          }
          (**(code **)(*piVar6 + 8))((void *)(piVar6), 0x2283c798,0,&local_4c);
        }
        if (local_4c != (int *)0x0) {
          piStack_40 = local_4c;
          (**(code **)(*local_4c + 0x48))((void *)(local_4c), 8,&piStack_40,1);
          fVar1 = (float)puVar8[0x21];
          fVar2 = (float)puVar8[0x22];
          fVar3 = (float)puVar8[0x20];
          puVar8 = &DAT_016a1674;
          puVar9 = auStack_30;
          for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          uStack_34 = 0x3f800000;
          piStack_40 = (int *)ghidra_f2p((fVar2 * DAT_016a168c + fVar1 * DAT_016a1680 + fVar3 * DAT_016a1674 +
                              DAT_016a1698));
          local_3c = (void *)ghidra_f2p((DAT_016a169c +
                             fVar2 * DAT_016a1690 + fVar1 * DAT_016a1684 + fVar3 * DAT_016a1678));
          fStack_38 = DAT_016a16a0 +
                      fVar2 * DAT_016a1694 + fVar1 * DAT_016a1688 + fVar3 * DAT_016a167c;
          local_44 = 0x10004;
          (**(code **)(*unaff_EBP + 0x18))((void *)(unaff_EBP), &local_44);
          FUN_00df6850(local_3c,local_4c);
          piVar6 = *(int **)(DAT_016a1344 + 0x1dc);
          if (piVar6 < *(int **)(DAT_016a1344 + 0x1e0)) {
            *(int **)(DAT_016a1344 + 0x1dc) = piVar6 + 1;
            if (piVar6 != (int *)0x0) {
              *piVar6 = (int)local_4c;
              if (local_4c == (int *)0x0) goto LAB_00df85a4;
              (**(code **)*local_4c)((void *)(local_4c));
            }
          }
          else {
            FUN_00a0a360((void *)(DAT_016a1344 + 0x1d8),piVar6,(int *)&local_4c);
          }
          if (local_4c != (int *)0x0) {
            (**(code **)(*local_4c + 4))((void *)(local_4c));
          }
        }
      }
LAB_00df85a4: ;
      local_48 = local_48 + 0xbc;
      uVar5 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0xbc;
      local_44 = local_44 + 1;
    } while (local_44 < uVar5);
  }
  return uVar5 & 0xffffff00;
}
#undef local_4c
#undef local_48
#undef local_44
#undef piStack_40
#undef local_3c
#undef fStack_38
#undef uStack_34
#undef auStack_30
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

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

// FUN_00df9230 @ 0x00df9230 (SporeApp(V2).c:1579832) [frame, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00df9230(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  local_18 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0xbc;
  if (local_18 != 0) {
    iVar4 = 0;
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + 0xb8 + iVar4);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00df9190(puVar2);
      }
      iVar6 = *(int *)(param_1 + 8) + iVar4;
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x90,"UI/GGE_game_ui_data",0);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        cSPUILayout_cSPUILayout(puVar2);
        puVar2[6] = &PTR_FUN_0147eb58;
        puVar2[8] = 0;
        puVar2[9] = 0;
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        puVar2[0xc] = iVar6;
        puVar2[0xd] = 0;
        puVar1 = puVar2 + 0x13;
        puVar2[0x12] = puVar1;
        puVar2[0x10] = puVar2 + 0x23;
        puVar2[0xf] = puVar1;
        puVar2[0xe] = puVar1;
        *(undefined2 *)puVar1 = 0;
        puVar2[0x23] = 0;
        puVar2[7] = iVar6;
      }
      *(undefined4 **)(*(int *)(param_1 + 8) + 0xb8 + iVar4) = puVar2;
      if (DAT_016a1344 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = DAT_016a1344 + 4;
      }
      FUN_00df76c0(*(void **)(*(int *)(param_1 + 8) + 0xb8 + iVar4),DAT_016a0d08,iVar6);
      iVar6 = *(int *)(param_1 + 8) + iVar4;
      if (*(char *)(iVar6 + 0xac) != '\0') {
        uVar5 = 0;
        iVar7 = 0x67735d4;
        switch(*(undefined4 *)(iVar6 + 0xa8)) {
        case 1: ;
          uVar5 = 1;
          break;
        case 2: ;
          uVar5 = 2;
          break;
        case 4: ;
          uVar5 = 3;
          break;
        case 5: ;
          iVar7 = 0x67735d5;
          uVar5 = 4;
        }
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(iVar6 + 0xb8),0x26e0001,'\x01');
        if ((piVar3 != (int *)0x0) && (iVar6 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x106f146), iVar6 != 0))
        {
          (**(code **)(*(int *)(iVar6 + 0x20c) + 0x14))((void *)(iVar6 + 0x20c), uVar5);
        }
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(*(int *)(param_1 + 8) + 0xb8 + iVar4),0x26e0002,'\x01');
        if ((piVar3 != (int *)0x0) && (iVar6 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x106f146), iVar6 != 0))
        {
          (**(code **)(*(int *)(iVar6 + 0x20c) + 0x14))((void *)(iVar6 + 0x20c), uVar5);
        }
        if ((DAT_016a0f88 == '\0') &&
           (piVar3 = cSPUILayout_FindWindowByID(*(void **)(*(int *)(param_1 + 8) + 0xb8 + iVar4),0x3c4925e,'\x01')
           , piVar3 != (int *)0x0)) {
          SP_cString_cString_df0910(aiStack_14,0x2b7a0311,iVar7);
          uVar5 = SP_cString_c_str((int)aiStack_14);
          FUN_00806de0(piVar3,(char)uVar5);
          SP_cString_cString(aiStack_14);
        }
      }
      if (*(int *)(*(int *)(param_1 + 8) + 0x8c + iVar4) == 3) {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(*(int *)(param_1 + 8) + iVar4 + 0xb8),0x60a1102,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        }
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(*(int *)(param_1 + 8) + 0xb8 + iVar4),0x60a1103,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        }
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(*(int *)(param_1 + 8) + 0xb8 + iVar4),0x375408c,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,0);
        }
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(*(int *)(param_1 + 8) + 0xb8 + iVar4),0x5944088,'\x01');
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
      iVar4 = iVar4 + 0xbc;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  return;
}
#undef local_18
#undef aiStack_14
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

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

// FUN_00df95d0 @ 0x00df95d0 (SporeApp(V2).c:1579984) [ci_lift]
void FUN_00df95d0_ghidra(int param_1)
{
  int *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  FUN_00df9510(param_1);
  iVar1 = FUN_00b3d2a0();
  iVar4 = *(int *)(iVar1 + 0xf4) - *(int *)(iVar1 + 0xf0) >> 2;
  iVar1 = FUN_00b3d2a0();
  piVar2 = (int *)FUN_00ba6300(iVar1);
  this = (int *)(param_1 + 8);
  uVar3 = (piVar2[1] - *piVar2 >> 2) + iVar4;
  FUN_00de9e20(this,uVar3);
  FUN_00df7ce0((void *)(iVar4 * 0xbc + *this),uVar3 - iVar4);
  FUN_00df7f60((void *)*this);
  FUN_00df9230(param_1);
  FUN_00df8330(param_1);
  return;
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
