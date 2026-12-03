/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e78570 @ 0x00e78570 (SporeApp(V2).c:1666365) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e78570(int param_1, float *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = param_4;
  puVar3 = (uint *)SP_StaticResourceHandle(0xe);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    piVar4 = &DAT_01483e58;
  }
  else {
    iVar8 = 0;
    if (-1 < iVar1) {
      piVar4 = &DAT_01483c2c;
      do {
        piVar4 = piVar4 + 7;
        iVar8 = iVar8 + 1;
      } while (*piVar4 <= iVar1);
    }
    piVar4 = &DAT_01483c0c + iVar8 * 7;
  }
  iVar1 = *piVar4;
  uVar5 = FUN_00e74a20(param_1,param_2,0,puVar3,param_4,1.0,0.0,1.4013e-45,&DAT_015a7c4c,-1);
  if (iVar1 <= param_4) {
    param_4 = 8;
    uVar9 = uVar5;
    do {
      puVar6 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar9);
      FUN_009360d0((int *)&DAT_01601760);
      FUN_00e61370(local_c,(byte *)(puVar6 + 0x12));
      uVar7 = FUN_00e76d70(puVar6,'\x01',local_c,iVar2,puVar3,uVar9);
      FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar7);
      if (iVar1 < iVar2) {
        uVar9 = uVar7;
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return uVar5;
}
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e786b0 @ 0x00e786b0 (SporeApp(V2).c:1666418) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e786b0(int param_1, float *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar2 = (uint *)SP_StaticResourceHandle(0x10);
  puVar3 = (uint *)SP_StaticResourceHandle(0x11);
  puVar4 = (uint *)SP_StaticResourceHandle(0x12);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    piVar5 = &DAT_01483e58;
  }
  else {
    iVar8 = 0;
    if (-1 < iVar1) {
      piVar5 = &DAT_01483c2c;
      do {
        piVar5 = piVar5 + 7;
        iVar8 = iVar8 + 1;
      } while (*piVar5 <= iVar1);
    }
    piVar5 = &DAT_01483c0c + iVar8 * 7;
  }
  iVar1 = *piVar5;
  uVar6 = FUN_00e74a20(param_1,param_2,0,puVar2,param_4,1.0,0.0,1.4013e-45,&DAT_015a7c4c,-1);
  puVar7 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar6);
  if (iVar1 <= param_4) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      FUN_00e61370(local_18,(byte *)(puVar7 + 0x12));
      uVar9 = FUN_00e76d70(puVar7,'\x01',local_18,param_4 + -1,puVar3,uVar6);
      puVar10 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar9);
      if (iVar1 < param_4) {
        iVar11 = 3;
        do {
          FUN_00e61370(local_c,(byte *)(puVar10 + 0x12));
          FUN_00e76d70(puVar10,'\x01',local_c,param_4 + -2,puVar4,uVar6);
          iVar11 = iVar11 + 1;
        } while (iVar11 < 8);
      }
    } while (iVar8 < 5);
  }
  return uVar6;
}
#undef local_18
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78b20 @ 0x00e78b20 (SporeApp(V2).c:1666574) [frame]
void FUN_00e78b20(float *param_1, int param_2, double param_3_, uint param_4)
{
  GHIDRA_FRAME(0x800);
  float param_3 = (float)param_3_;
  int iVar1;
  int iVar2;
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  iVar1 = FUN_00e87260(param_2,param_1,param_3,(int)local_800,0x200,(undefined4 *)0x0);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (local_800[iVar2] != param_4) {
        FUN_00e780a0(local_800[iVar2],'\0',0.0,'\0');
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}
#undef local_800

// FUN_00e78b80 @ 0x00e78b80 (SporeApp(V2).c:1666596) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e78b80_ghidra(float *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x800);
  float param_3 = (float)param_3_;
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint unaff_EDI;
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  iVar1 = FUN_00e87260(param_2,param_1,param_3,(int)local_800,0x200,(undefined4 *)0x0);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),local_800[iVar3]);
      if ((*puVar2 != unaff_EDI) && (puVar2[0x3f] != 0)) {
        FUN_00e780a0(*puVar2,'\0',0.0,'\0');
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78c00 @ 0x00e78c00 (SporeApp(V2).c:1666621) [ci_lift]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e78c00_ghidra(uint *param_1, int param_2)
{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = FUN_00e5cde0();
  uVar2 = *(uint *)(param_2 + 0xb4);
  if (((uVar2 == 5) && (bVar1)) ||
     ((uVar2 == 6 &&
      (*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x34 + *(int *)(param_2 + 0xb8) * 4) != 0)))) {
    uVar2 = FUN_00e780a0(*param_1,'\0',0.0,'\0');
    return uVar2 & 0xffffff00;
  }
  if (bVar1) {
    if (param_1[0x92] != 0) {
      uVar2 = FUN_00e66010('\0');
    }
  }
  else {
    if (uVar2 == 6) {
      uVar2 = FUN_00e5d340();
      if ((char)uVar2 != '\0') {
        uVar2 = *param_1;
        if (*(uint *)(DAT_016b3c04 + 0x516c) != uVar2) {
          uVar2 = FUN_00e780a0(uVar2,'\0',0.0,'\0');
          return uVar2 & 0xffffff00;
        }
      }
    }
    if ((*(int *)(param_2 + 0xb4) == 6) &&
       (uVar2 = *(uint *)(DAT_016b3c04 + 0x516c), uVar2 != *param_1)) {
      FUN_00e780a0(uVar2,'\0',0.0,'\0');
      uVar2 = *param_1;
      *(uint *)(DAT_016b3c04 + 0x516c) = uVar2;
    }
    if (param_1[0x92] == 0) {
      uVar3 = FUN_00e6d8f0(*param_1,'\0');
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78d10 @ 0x00e78d10 (SporeApp(V2).c:1666668) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e78d10(void)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x51d4));
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if ((uVar1 != 0) && (uVar2 != 0)) {
    FUN_00743b50(&local_8);
    iVar3 = FUN_00e4ce40(&local_8);
    local_4 = *(float *)(iVar3 + 0x10c);
    FUN_00e82130(&local_8);
    fVar4 = *(float *)(uVar1 + 0x4c) - *(float *)(uVar2 + 0x4c);
    fVar5 = *(float *)(uVar1 + 0x50) - *(float *)(uVar2 + 0x50);
    fVar6 = *(float *)(uVar1 + 0x54) - *(float *)(uVar2 + 0x54);
    if (fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6 <= local_4 * local_4) {
      FUN_00e75ea0();
      return;
    }
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78de0 @ 0x00e78de0 (SporeApp(V2).c:1666700) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e78de0_ghidra(void)
{
  void *this;
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar2);
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 0;
  *(undefined1 *)(DAT_016b3c0c + 0xe4) = 0;
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  *(undefined1 *)(DAT_016b3c04 + 0x51dc) = 0;
  if (uVar1 != 0) {
    FUN_00e77930();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e78e40 @ 0x00e78e40 (SporeApp(V2).c:1666722) [ci_lift]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e78e40_ghidra(void)
{
  uint uVar1;
  
  SP_cGameTimeManager_UpdatePauseState();
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar1 != 0) {
    FUN_00e77930();
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78fc0 @ 0x00e78fc0 (SporeApp(V2).c:1666737) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e78fc0_ghidra(uint *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  extern uint LAB_00e7918c();
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float fVar8;
  undefined4 *puVar9;
  int iVar10;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar1 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_4);
  if (0.0 < (float)param_1[0x7c]) {
    fVar5 = (float)param_1[0x7c] - param_2;
    param_1[0x7c] = (uint)fVar5;
    if (fVar5 < 0.0) {
      piVar2 = FUN_00e52910(iVar1);
      if (piVar2[0x18] == 0) {
        uVar4 = *param_1;
        cVar7 = '\x01';
      }
      else {
        piVar2 = FUN_00e52910(iVar1);
        iVar3 = sLevelAdd(param_1[0xd6],piVar2[0x27]);
        uVar4 = FUN_00e56f20(iVar3);
        if ((char)uVar4 == '\0') {
          piVar2 = FUN_00e52910(iVar1);
          param_1[0x7c] = piVar2[0x28];
          return (undefined4)FUN_00e82130(&local_4);
        }
        iVar10 = 0;
        puVar9 = (undefined4 *)0x0;
        fVar8 = 0.0;
        fVar6 = 0.0;
        fVar5 = 1.0;
        piVar2 = FUN_00e52910(iVar1);
        FUN_00e74a20(param_1[0xd7],(float *)(param_1 + 0x13),param_1[0x20],(uint *)piVar2[0x18],
                     iVar3,fVar5,fVar6,fVar8,puVar9,iVar10);
        FUN_00e61d90((int)param_1,3);
        uVar4 = *param_1;
        param_2 = 0.0;
        cVar7 = '\0';
      }
      FUN_00e780a0(uVar4,cVar7,param_2,'\0');
    }
    return (undefined4)FUN_00e82130(&local_4);
  }
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar4 != 0) {
    fVar5 = *(float *)(uVar4 + 0x4c) - (float)param_1[0x13];
    fVar6 = *(float *)(uVar4 + 0x50) - (float)param_1[0x14];
    fVar8 = *(float *)(uVar4 + 0x54) - (float)param_1[0x15];
    piVar2 = FUN_00e52910(iVar1);
    if ((float)piVar2[1] * (float)piVar2[1] < fVar8 * fVar8 + fVar5 * fVar5 + fVar6 * fVar6) {
      piVar2 = FUN_00e52910(iVar1);
      if (piVar2[0x18] != 0) goto LAB_00e7918c;
    }
    FUN_00e61d90((int)param_1,4);
    piVar2 = FUN_00e52910(iVar1);
    param_1[0x7c] = piVar2[0x28];
  }
LAB_00e7918c: ;
  return (undefined4)FUN_00e82130(&local_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e791a0 @ 0x00e791a0 (SporeApp(V2).c:1666812) [ci_lift, regvars, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e791a0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  uint *in_EAX;
  int *unaff_ESI;
  
  if (*unaff_ESI == *(int *)(DAT_016b3c04 + 0x411c)) {
    FUN_00e514c0();
  }
  if ((in_EAX[0x92] != 0) && (unaff_ESI[0x92] != 0)) {
    FUN_00e780a0(*in_EAX,'\x01',param_1,'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e791f0 @ 0x00e791f0 (SporeApp(V2).c:1666829) [frame]
void FUN_00e791f0(int param_1, uint *param_2, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float fVar1;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_2 != (uint *)0x0) {
    FUN_00e5eb20(&local_18,param_1);
    fVar1 = *(float *)(param_1 + 0x58);
    local_c = *(float *)(param_1 + 0x4c) + local_18 * fVar1;
    local_8 = *(float *)(param_1 + 0x50) + local_14 * fVar1;
    local_4 = *(float *)(param_1 + 0x54) + local_10 * fVar1;
    FUN_00e771d0(*(int *)(param_1 + 0x108),(int *)(param_1 + 0xfc),*(int *)(param_1 + 0x35c),
                 &local_c,(uint *)ghidra_f2p((fVar1 * 0.25)),*(int *)(param_1 + 0x358),param_2,param_3,0,
                 (int *)0x0);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e792b0 @ 0x00e792b0 (SporeApp(V2).c:1666855) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e792b0_ghidra(uint param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  uint uVar1;
  int iVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    FUN_00743b50(&local_4);
    iVar2 = thunk_FUN_00e823a0(*(uint **)(uVar1 + 0x108),&local_4);
    piVar3 = FUN_00e52910(iVar2);
    FUN_00e791f0(uVar1,(uint *)piVar3[0x1e],param_2);
    FUN_00e82130(&local_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e79320 @ 0x00e79320 (SporeApp(V2).c:1666876) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e79320_ghidra(uint *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_3 = (float)param_3_;
  extern uint LAB_00e79385();
  extern uint LAB_00e793e2();
  extern uint LAB_00e79445();
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int extraout_EDX;
  int extraout_EDX_00;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar3 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_4);
  param_1[0x90] = param_1[0x90] + 1;
  uVar1 = param_1[0x90];
  iVar2 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar2 == 0) {
    piVar4 = (int *)(iVar3 + 0x248);
LAB_00e79380: ;
    if (*piVar4 == -1) goto LAB_00e79385;
  }
  else {
    if ((iVar2 != 1) && (iVar2 == 2)) {
      piVar4 = (int *)(iVar3 + 0x194);
      goto LAB_00e79380;
    }
LAB_00e79385: ;
    piVar4 = (int *)(iVar3 + 0xe0);
  }
  if ((piVar4[0x1b] < 1) ||
     (piVar4 = FUN_00e52910(iVar3), iVar3 = extraout_EDX, piVar4[0x1b] != uVar1)) {
    if (iVar2 == 0) {
      piVar4 = (int *)(iVar3 + 0x248);
LAB_00e793dd: ;
      if (*piVar4 == -1) goto LAB_00e793e2;
    }
    else {
      if ((iVar2 != 1) && (iVar2 == 2)) {
        piVar4 = (int *)(iVar3 + 0x194);
        goto LAB_00e793dd;
      }
LAB_00e793e2: ;
      piVar4 = (int *)(iVar3 + 0xe0);
    }
    if ((int)uVar1 < piVar4[0x1c]) goto LAB_00e79445;
    piVar4 = FUN_00e52910(iVar3);
    if ((float)piVar4[0x1d] <= 0.0) {
      piVar4 = FUN_00e52910(extraout_EDX_00);
      FUN_00e791f0((int)param_1,(uint *)piVar4[0x1e],param_3);
    }
    else {
      piVar4 = FUN_00e52910(extraout_EDX_00);
      FUN_00e57260(param_1,param_2,piVar4[0x1d]);
    }
  }
  else {
    FUN_00e57170((float)param_1[0x16] * 2.1544347);
  }
  param_1[0x90] = 0;
LAB_00e79445: ;
  return (undefined4)FUN_00e82130(&local_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e79460 @ 0x00e79460 (SporeApp(V2).c:1666942) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e79460_ghidra(float *param_1, int param_2, double param_3_, uint param_4)
{
  GHIDRA_FRAME(0x800);
  float param_3 = (float)param_3_;
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  iVar2 = FUN_00e87260(param_2,param_1,param_3,(int)local_800,0x200,(undefined4 *)0x0);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),local_800[iVar4]);
      if (((*puVar3 != param_4) && (puVar3[0x3f] != 0)) && (bVar1 = FUN_00e5cde0(), bVar1)) {
        FUN_00e780a0(*puVar3,'\0',0.0,'\0');
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e794f0 @ 0x00e794f0 (SporeApp(V2).c:1666967) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e794f0_ghidra(uint param_1, uint param_2, double param_3_, int param_4_)
{
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = *(int *)(DAT_016b3c04 + 0x5190);
  *(undefined4 *)(iVar2 + 0x90) = 1;
  *(undefined4 *)(iVar2 + 0x94) = 0;
  *(undefined4 *)(iVar2 + 0x98) = 0;
  *(undefined4 *)(iVar2 + 0x9c) = 0;
  iVar2 = FUN_00b3d4d0();
  FUN_00ad7df0(iVar2);
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar3 != 0) {
    *(undefined4 *)(DAT_016b3c0c + 0xe0) = 0;
    *(undefined4 *)(DAT_016b3c0c + 0xf4) = 0x40600000;
    uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
    if (uVar4 != 0) {
      *(undefined1 *)(uVar4 + 0x354) = 0;
    }
    puVar5 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
    if (puVar5 != (uint *)0x0) {
      bVar1 = FUN_00e5cde0();
      if (bVar1) {
        FUN_00e5f010(*puVar5,*(uint *)(DAT_016b3c04 + 0x411c),4.5,'\0');
      }
      FUN_00e780a0(param_1,'\x01',param_3,'\0');
    }
    FUN_00e79460((float *)(uVar3 + 0x4c),*(int *)(DAT_016b3c04 + 0x40fc),10.0,
                 *(uint *)(DAT_016b3c04 + 0x411c));
    if (param_4 == '\0') {
      *(undefined4 *)(uVar3 + 0x170) = *(undefined4 *)(DAT_016b3c04 + 0x516c);
      *(undefined4 *)(DAT_016b3c0c + 0xe0) = *(undefined4 *)(DAT_016b3c04 + 0x411c);
      *(undefined4 *)(DAT_016b3c0c + 0xf4) = 0x40a00000;
      *(undefined4 *)(DAT_016b3c0c + 0x80) = 0x41a00000;
      uVar3 = *(uint *)(DAT_016b3c04 + 0x411c);
      uVar4 = *(uint *)(DAT_016b3c04 + 0x516c);
    }
    else {
      *(undefined4 *)(DAT_016b3c0c + 0x80) = 0x41a00000;
      iVar2 = DAT_016b3c0c;
      *(float *)(DAT_016b3c0c + 0x48) = *(float *)(uVar3 + 0x4c);
      *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(uVar3 + 0x50);
      *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(uVar3 + 0x54);
      iVar2 = DAT_016b3c0c;
      *(undefined4 *)(DAT_016b3c0c + 0x54) = *(undefined4 *)(DAT_016b3c0c + 0x48);
      *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 0x4c);
      *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x50);
      iVar2 = DAT_016b3c0c;
      *(undefined4 *)(DAT_016b3c0c + 0x60) = *(undefined4 *)(DAT_016b3c0c + 0x48);
      *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar2 + 0x4c);
      *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(iVar2 + 0x50);
      uVar3 = *(uint *)(DAT_016b3c04 + 0x516c);
      uVar4 = *(uint *)(DAT_016b3c04 + 0x411c);
    }
    FUN_00e5f010(uVar3,uVar4,4.5,'\0');
    *(undefined1 *)(DAT_016b3c04 + 0x518c) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e79720 @ 0x00e79720 (SporeApp(V2).c:1667034) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e79720_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  uint *puVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  void *this;
  float *pfVar6;
  int iVar7;
  char *pcVar8;
  char cVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  undefined4 *puVar14;
  float *pfVar15;
  int iVar16;
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((*(char *)(DAT_016b3c04 + 0x410c) == '\0') &&
     (uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c)),
     uVar1 != 0)) {
    *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x68) = 1;
    puVar2 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x516c));
    if (puVar2 != (uint *)0x0) {
      FUN_00e780a0(*puVar2,'\0',0.0,'\0');
    }
    pfVar15 = local_18;
    pfVar13 = local_24;
    pfVar6 = (float *)(DAT_016b3c0c + 0x48);
    pfVar3 = (float *)FUN_00e5eb20(local_c,uVar1);
    FUN_00e577a0(uVar1 + 0x4c,pfVar3,pfVar6,pfVar13,pfVar15);
    FUN_00e78b20(local_24,*(int *)(DAT_016b3c04 + 0x40fc),5.0,*(uint *)(DAT_016b3c04 + 0x411c));
    FUN_00e78b20(local_18,*(int *)(DAT_016b3c04 + 0x40fc),15.0,*(uint *)(DAT_016b3c04 + 0x411c));
    iVar16 = 0;
    puVar14 = (undefined4 *)0x0;
    fVar12 = 1.4013e-45;
    fVar11 = 0.0;
    fVar10 = 1.0;
    iVar7 = 2;
    puVar2 = (uint *)SP_StaticResourceHandle(1);
    uVar1 = FUN_00e74a20(*(int *)(DAT_016b3c04 + 0x40fc),local_24,0,puVar2,iVar7,fVar10,fVar11,
                         fVar12,puVar14,iVar16);
    iVar16 = 0;
    puVar14 = (undefined4 *)0x0;
    fVar12 = 1.4013e-45;
    fVar11 = 0.0;
    fVar10 = 1.0;
    iVar7 = 3;
    puVar2 = (uint *)SP_StaticResourceHandle(2);
    uVar4 = FUN_00e74a20(*(int *)(DAT_016b3c04 + 0x40fc),local_18,0,puVar2,iVar7,fVar10,fVar11,
                         fVar12,puVar14,iVar16);
    *(undefined1 *)(DAT_016b3c04 + 0x518c) = 1;
    iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar1);
    *(undefined1 *)(iVar7 + 0x354) = 1;
    iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar4);
    *(undefined4 *)(iVar7 + 0x230) = 0x447a0000;
    *(undefined1 *)(iVar7 + 0x354) = 1;
    *(uint *)(iVar7 + 0x22c) = uVar1;
    *(uint *)(DAT_016b3c0c + 0xe0) = uVar1;
    *(undefined4 *)(DAT_016b3c0c + 0xf4) = 0x41200000;
    uVar5 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar5);
    *(undefined4 *)(iVar7 + 0x1c) = 0x41700000;
    *(undefined4 *)(iVar7 + 0x20) = 0x41700000;
    *(undefined4 *)(iVar7 + 0x24) = 0x24;
    *(uint *)(iVar7 + 0x28) = uVar1;
    *(uint *)(iVar7 + 0x2c) = uVar4;
    *(undefined4 *)(iVar7 + 0x38) = 0;
    *(undefined4 *)(iVar7 + 0x3c) = 0;
    *(undefined4 *)(iVar7 + 0x40) = 0;
    *(undefined4 *)(iVar7 + 0x44) = 0;
    *(undefined4 *)(iVar7 + 0x30) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar7 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar7 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar7 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar7 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar7 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar7 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar7 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar7 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar7 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar7 + 0x70) = 0;
    *(undefined1 *)(iVar7 + 0x74) = 0;
    *(undefined4 *)(iVar7 + 0x78) = 0;
    *(undefined4 *)(iVar7 + 4) = 0;
    *(undefined1 *)(iVar7 + 8) = 0;
    *(uint *)(DAT_016b3c04 + 0x5194) = uVar5;
    *(uint *)(DAT_016b3c04 + 0x5198) = uVar5;
    puVar14 = (undefined4 *)0x0;
    cVar9 = '\0';
    pcVar8 = "goldies_demise";
    this = (void *)FUN_00b3d4d0();
    FUN_00ae0930(this,(int)pcVar8,cVar9,puVar14);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_18
#undef local_c
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e79af0 @ 0x00e79af0 (SporeApp(V2).c:1667141) [code_label]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e79af0(uint *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_00e79a00();
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  
  if (((*(char *)((int)param_1 + 0x112) == '\0') && (*(char *)((int)param_1 + 0x113) == '\0')) &&
     ((char)param_1[0x60] == '\0')) {
    puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar5 = FUN_00e6d200(puVar2,0,0x2a,puVar2[0x6c]);
    uVar1 = *param_1;
    uVar3 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar3);
    *(float *)(iVar4 + 0x1c) = (float)fVar5;
    *(undefined4 *)(iVar4 + 0x40) = param_3;
    *(float *)(iVar4 + 0x20) = (float)fVar5;
    *(undefined4 *)(iVar4 + 0x24) = 0x32;
    *(uint *)(iVar4 + 0x28) = uVar1;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x44) = param_4;
    *(undefined4 *)(iVar4 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar4 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar4 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar4 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar4 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar4 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar4 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar4 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar4 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar4 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar4 + 0x70) = param_2;
    *(undefined1 *)(iVar4 + 0x74) = 0;
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined1 *)(iVar4 + 8) = 0;
    iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar3);
    *(undefined1 **)(iVar4 + 4) = &LAB_00e79a00;
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e79c30 @ 0x00e79c30 (SporeApp(V2).c:1667191) [code_label, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e79c30(uint *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  extern uint LAB_00e79c70();
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char cVar12;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  iVar11 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar11 == 0) {
    piVar3 = (int *)(param_2 + 0x248);
LAB_00e79c65: ;
    if (*piVar3 != -1) goto LAB_00e79c70;
  }
  else if ((iVar11 != 1) && (iVar11 == 2)) {
    piVar3 = (int *)(param_2 + 0x194);
    goto LAB_00e79c65;
  }
  piVar3 = (int *)(param_2 + 0xe0);
LAB_00e79c70: ;
  local_10 = (float)piVar3[7];
  if (local_10 == 0.0) {
    local_10 = (float)piVar3[6];
  }
  local_c = (float)piVar3[8];
  if (local_c == 0.0) {
    local_c = (float)piVar3[6];
  }
  local_8 = (float)piVar3[9];
  if (local_8 == 0.0) {
    local_8 = (float)piVar3[6];
  }
  if ((*(char *)(DAT_016b3c04 + 0x51dc) != '\0') &&
     (uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c)),
     uVar2 != 0)) {
    fVar6 = *(float *)(uVar2 + 0x54) - (float)param_1[0x15];
    fVar5 = *(float *)(uVar2 + 0x50) - (float)param_1[0x14];
    fVar8 = *(float *)(uVar2 + 0x4c) - (float)param_1[0x13];
    fVar7 = 1.0 / SQRT(fVar8 * fVar8 + fVar5 * fVar5 + fVar6 * fVar6 + 1e-08);
    local_20 = (float)param_1[0x13] - fVar7 * fVar8 * 10.0;
    local_1c = (float)param_1[0x14] - fVar5 * fVar7 * 10.0;
    local_18 = (float)param_1[0x15] - fVar6 * fVar7 * 10.0;
    piVar3 = FUN_00e52910(param_2);
    cVar12 = (char)piVar3[0x11];
    uVar10 = 0;
    uVar2 = FUN_00e67c40((int)param_1,param_2);
    piVar3 = FUN_00e52910(param_2);
    FUN_00e6f660((int)param_1,&local_20,param_3,local_c,(float)piVar3[0x10],uVar2,uVar10,cVar12);
    return;
  }
  fVar7 = 0.0;
  if (0.0 < (float)param_1[0x89]) {
    param_1[0x89] = (uint)((float)param_1[0x89] - param_3);
    return;
  }
  if ((float)param_1[0x8a] <= 0.0) {
    if ((float)param_1[0x87] <= 0.0) {
      if ((float)param_1[0x8c] <= 0.0) {
        piVar3 = FUN_00e52910(param_2);
        if ((fVar7 < (float)piVar3[0x12]) &&
           (fVar5 = (float)param_1[0x8d], param_1[0x8d] = (uint)(fVar5 - param_3),
           fVar5 - param_3 <= fVar7)) {
          piVar3 = FUN_00e52910(param_2);
          iVar11 = piVar3[0x13];
          piVar3 = FUN_00e52910(param_2);
          iVar9 = piVar3[0x12];
          piVar3 = FUN_00e52910(param_2);
          FUN_00e79af0(param_1,piVar3[0x14],iVar9,iVar11);
        }
        param_1[0x88] = 0;
        param_1[0x8b] = 0;
        piVar3 = FUN_00e52910(param_2);
        cVar12 = (char)piVar3[0x24];
        uVar2 = FUN_00e67c40((int)param_1,param_2);
        piVar3 = FUN_00e52910(param_2);
        FUN_00e6ff60((int)param_1,local_c,(float)piVar3[0x10],uVar2,cVar12,param_3);
      }
      else {
        FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1[0x8b]);
        bVar1 = FUN_00e57ce0((int)param_1);
        uVar4 = (uint)bVar1;
        piVar3 = FUN_00e52910(param_2);
        cVar12 = (char)piVar3[0x11];
        uVar2 = FUN_00e67c40((int)param_1,param_2);
        piVar3 = FUN_00e52910(param_2);
        FUN_00e6f800((int)param_1,param_1[0x8b],param_3,local_10,(float)piVar3[0x10],uVar2,uVar4,
                     cVar12);
        if (param_1[0x8b] == *(uint *)(DAT_016b3c04 + 0x411c)) {
          *(undefined1 *)(DAT_016b3c04 + 0x4120) = 1;
        }
        fVar7 = (float)param_1[0x8c];
        uVar2 = 0;
        param_1[0x8c] = (uint)(fVar7 - param_3);
        if (fVar7 - param_3 <= 0.0) {
          piVar3 = FUN_00e52910(param_2);
          param_1[0x89] = piVar3[0x22];
          param_1[0x8e] = uVar2;
          return;
        }
      }
    }
    else {
      param_1[0x87] = (uint)((float)param_1[0x87] - param_3);
      piVar3 = FUN_00e52910(param_2);
      cVar12 = (char)piVar3[0x11];
      uVar2 = FUN_00e67c40((int)param_1,param_2);
      piVar3 = FUN_00e52910(param_2);
      FUN_00e6f940((int)param_1,param_1[0x88],local_8,(float)piVar3[0x10],uVar2,cVar12,param_3);
      uVar2 = 0;
      if ((float)param_1[0x87] <= 0.0) {
        piVar3 = FUN_00e52910(param_2);
        param_1[0x89] = piVar3[0x20];
        param_1[0x8e] = uVar2;
        return;
      }
    }
  }
  else {
    fVar7 = (float)param_1[0x8a] - param_3;
    *(undefined1 *)(param_1 + 0x5e) = 1;
    param_1[0x8a] = (uint)fVar7;
    if (fVar7 <= 0.0) {
      piVar3 = FUN_00e52910(param_2);
      FUN_00e791f0((int)param_1,(uint *)piVar3[0x1e],param_3);
      return;
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7a0a0 @ 0x00e7a0a0 (SporeApp(V2).c:1667337) [ci_lift, unknown_ret]
undefined4 FUN_00e7a0a0_ghidra(uint *param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  FUN_00e70e30(param_1,param_2,param_3);
  FUN_00e79c30(param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e7a0d0 @ 0x00e7a0d0 (SporeApp(V2).c:1667347) [ci_lift, regvars, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7a0d0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  uint *unaff_ESI;
  
  unaff_ESI[0x52] = (uint)(param_1 + (float)unaff_ESI[0x52]);
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),unaff_ESI[0x53]);
  if (((uVar1 == 0) || (*(char *)(uVar1 + 0x113) != '\0')) || (*(char *)(uVar1 + 0x112) != '\0')) {
    FUN_00e780a0(*unaff_ESI,'\0',param_1,'\0');
  }
  else if (4.0 < (float)unaff_ESI[0x52]) {
    return (undefined4)FUN_00e780a0(*unaff_ESI,'\0',param_1,'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7a160 @ 0x00e7a160 (SporeApp(V2).c:1667367) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7a160_ghidra(uint param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    FUN_00e780a0(param_1,'\0',0.0,'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7a190 @ 0x00e7a190 (SporeApp(V2).c:1667381) [ci_lift, code_label, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7a190_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00e7a1d0();
  int iVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  int extraout_EDX;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  char cVar7;
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(in_EAX + 0x248);
LAB_00e7a1c5: ;
    if (*piVar2 != -1) goto LAB_00e7a1d0;
  }
  else if ((iVar1 != 1) && (iVar1 == 2)) {
    piVar2 = (int *)(in_EAX + 0x194);
    goto LAB_00e7a1c5;
  }
  piVar2 = (int *)(in_EAX + 0xe0);
LAB_00e7a1d0: ;
  if ((*piVar2 != 0) || (*(int *)this == *(int *)(DAT_016b3c04 + 0x411c))) {
    FUN_00e76a80(in_EAX,param_1);
    if ((*(char *)((int)this + 0x112) != '\0') && (*(int *)((int)this + 0x18c) != 8)) {
      *(undefined4 *)((int)this + 0x18c) = 10;
      return;
    }
    if ((*(char *)((int)this + 0x16c) == '\0') &&
       ((*(char *)(DAT_016b3c04 + 0x51db) != '\x01' ||
        (*(int *)(DAT_016b3c04 + 0x411c) != *(int *)this)))) {
      iVar1 = *(int *)this;
      iVar4 = DAT_016b3c04;
      if (iVar1 == *(int *)(DAT_016b3c04 + 0x51b0)) {
        piVar2 = FUN_00e52910(in_EAX);
        fVar5 = (float)piVar2[7];
        if (fVar5 == 0.0) {
          fVar5 = (float)piVar2[6];
        }
        iVar4 = extraout_EDX;
        if (*(int *)(extraout_EDX + 0x51b4) == 3) {
          piVar2 = FUN_00e52910(in_EAX);
          cVar7 = (char)piVar2[0x11];
          uVar6 = 1;
          uVar3 = FUN_00e67c40((int)this,in_EAX);
          piVar2 = FUN_00e52910(in_EAX);
          FUN_00e6f800((int)this,*(uint *)(DAT_016b3c04 + 0x411c),param_1,fVar5,(float)piVar2[0x10],
                       uVar3,uVar6,cVar7);
          return;
        }
      }
      if (iVar1 == *(int *)(iVar4 + 0x51d4)) {
        FUN_00e71c00((int)this,in_EAX,param_1);
        return;
      }
      if (iVar1 == *(int *)(iVar4 + 0x411c)) {
        FUN_00e6f5b0(param_1);
        return;
      }
      piVar2 = FUN_00e52910(in_EAX);
      switch(*piVar2) {
      case 0x1001: ;
        FUN_00e71300(param_1);
        break;
      case 0x1003: ;
        FUN_00e70650(param_1);
        return;
      case 0x1004: ;
        FUN_00e704b0((int)this,in_EAX,param_1);
        return;
      case 0x1005: ;
        FUN_00e702d0((int)this,in_EAX,param_1);
        return;
      case 0x1006: ;
        FUN_00e7a0a0(this,in_EAX,param_1);
        return;
      case 0x1007: ;
        FUN_00e6f990(ghidra_p2f((void *)(this)),param_1);
        return;
      case 0x1008: ;
        FUN_00e78fc0(this,param_1);
        return;
      case 0x1009: ;
        FUN_00e707d0((int)this,param_1);
        return;
      case 0x100b: ;
        FUN_00e6fbb0((int)this,param_1);
        return;
      case 0x100c: ;
        FUN_00e6fd70((int)this,param_1);
        return;
      case 0x100d: ;
        FUN_00e6fce0((int)this,param_1);
        return;
      case 0x100e: ;
        FUN_00e7a0d0(param_1);
        return;
      }
    }
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7aa20 @ 0x00e7aa20 (SporeApp(V2).c:1667701) [frame]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
void FUN_00e7aa20(uint *param_1)
{
  GHIDRA_FRAME(0x80);
  ushort *this;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  void *this_00;
  int *piVar14;
  float10 fVar15;
  ushort *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_70 GHIDRA_FARR(ushort, [2], 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FARR(undefined1, [56], 0x38)
  
  uVar11 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1[1]);
  if (uVar11 != 0) {
    uVar12 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1[3]);
    if (uVar12 == 0) {
      FUN_00e59200(*param_1);
      return;
    }
    local_6c = DAT_016b3c28;
    local_68 = DAT_016b3c2c;
    local_70[1] = 0;
    local_64 = DAT_016b3c30;
    local_70[0] = 0;
    local_60 = 0x3f800000;
    FUN_0041cb40(local_5c,&DAT_016b3dac);
    FUN_00e68000(uVar11,param_1[2],local_70);
    this = (ushort *)(uVar12 + 0x48);
    FUN_0040ce80(local_38,this);
    uVar18 = *(undefined4 *)(uVar12 + 0x58);
    FUN_00537dc0(this,local_70);
    FUN_0040ccb0(this,(ushort *)(param_1 + 4));
    *(undefined4 *)(uVar12 + 0x58) = uVar18;
    *(short *)(uVar12 + 0x4a) = *(short *)(uVar12 + 0x4a) + 1;
    *this = *this | 4;
    *(short *)(uVar12 + 0x4a) = *(short *)(uVar12 + 0x4a) + 1;
    *(undefined4 *)(uVar12 + 0x4c) = *(undefined4 *)(uVar12 + 0x4c);
    *(undefined4 *)(uVar12 + 0x50) = *(undefined4 *)(uVar12 + 0x50);
    *(undefined4 *)(uVar12 + 0x54) = 0;
    if (((*(int *)(uVar12 + 0x248) != 0) && (1 < *(int *)(uVar12 + 0x250))) &&
       (local_80 = 0, 0 < *(int *)(uVar12 + 0x250))) {
      piVar14 = (int *)(uVar12 + 0x254);
      do {
        pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 4 + *piVar14 * 0xc);
        FUN_004ff6d0(local_38,pfVar1);
        if ((*(byte *)this & 2) != 0) {
          fVar2 = pfVar1[2];
          fVar3 = pfVar1[1];
          fVar4 = *pfVar1;
          fVar5 = *(float *)(uVar12 + 0x78);
          fVar6 = *(float *)(uVar12 + 0x6c);
          fVar7 = *(float *)(uVar12 + 0x60);
          fVar8 = *(float *)(uVar12 + 0x70);
          fVar9 = *(float *)(uVar12 + 0x7c);
          fVar10 = *(float *)(uVar12 + 100);
          *pfVar1 = *(float *)(uVar12 + 0x68) * fVar3 + *(float *)(uVar12 + 0x74) * fVar2 +
                    *(float *)(uVar12 + 0x5c) * fVar4;
          pfVar1[1] = fVar6 * fVar3 + fVar5 * fVar2 + fVar7 * fVar4;
          pfVar1[2] = fVar8 * fVar3 + fVar9 * fVar2 + fVar10 * fVar4;
        }
        fVar2 = *(float *)(uVar12 + 0x58);
        fVar3 = *pfVar1;
        fVar4 = pfVar1[1];
        pfVar1[1] = fVar2 * fVar4;
        fVar5 = pfVar1[2];
        pfVar1[2] = fVar2 * fVar5;
        *pfVar1 = fVar3 * fVar2;
        fVar6 = *(float *)(uVar12 + 0x50);
        fVar7 = *(float *)(uVar12 + 0x54);
        local_80 = local_80 + 1;
        *pfVar1 = fVar3 * fVar2 + *(float *)(uVar12 + 0x4c);
        pfVar1[1] = fVar6 + fVar2 * fVar4;
        pfVar1[2] = fVar7 + fVar2 * fVar5;
        piVar14 = piVar14 + 1;
      } while (local_80 < *(int *)(uVar12 + 0x250));
    }
    uVar11 = *(uint *)(uVar12 + 0x248);
    if (uVar11 != 0) {
      iVar13 = FUN_00e516c0(uVar12);
      this_00 = (void *)FUN_00b72210((void *)(DAT_016b3c08 + 0x168),uVar11);
      uVar18 = *(undefined4 *)(uVar12 + 0x24c);
      uVar17 = *(undefined4 *)(uVar12 + 0x18c);
      iVar19 = *(int *)(uVar12 + 0x35c);
      puVar16 = (ushort *)(uVar12 + 0xc0);
      fVar15 = FUN_00e6d6d0(uVar12);
      FUN_00e62b80(this_00,this,*(undefined4 *)(uVar12 + 0xa0),*(float *)(uVar12 + 0x80),
                   (float)fVar15,puVar16,uVar17,uVar18,iVar13,iVar19);
    }
    return;
  }
  if ((char)param_1[0x12] != '\0') {
    FUN_00e780a0(param_1[3],'\0',0.0,'\0');
    return;
  }
  FUN_00e59200(*param_1);
  return;
}
#undef local_80
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e7ad70 @ 0x00e7ad70 (SporeApp(V2).c:1667822) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7ad70_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  puVar1 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x8c),&local_4);
  while (puVar1 != (uint *)0x0) {
    FUN_00e7aa20(puVar1);
    puVar1 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x8c),&local_4);
  }
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7add0 @ 0x00e7add0 (SporeApp(V2).c:1667839) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7add0(uint param_1, int param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  float param_3 = (float)param_3_;
  uint uVar1;
  uint *puVar2;
  int *piVar3;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    FUN_00743b50(local_10);
    thunk_FUN_00e823a0(*(uint **)(uVar1 + 0x108),local_10);
    if (*(int *)(uVar1 + 0x358) != 0) {
      local_10[2] = *(int *)(uVar1 + 0x358) + -1;
      local_10[3] = 0x13;
      local_10[1] = 0;
      piVar3 = local_10 + 1;
      if (-1 < local_10[2]) {
        piVar3 = local_10 + 2;
      }
      if (0x13 < *piVar3) {
        piVar3 = local_10 + 3;
      }
      puVar2 = (uint *)SP_StaticResourceHandle(7);
      FUN_00e771d0(*(int *)(uVar1 + 0x108),(int *)(uVar1 + 0xfc),*(int *)(uVar1 + 0x35c),
                   (float *)(uVar1 + 0x4c),*(uint **)(uVar1 + 0x58),*piVar3,puVar2,param_3,0,
                   (int *)0x0);
    }
    if (param_1 == *(uint *)(DAT_016b3c04 + 0x411c)) {
      FUN_00e72200(param_2);
      FUN_00e82130(local_10);
      return;
    }
    FUN_00e780a0(param_1,'\x01',param_3,'\0');
    FUN_00e82130(local_10);
  }
  return;
}
#undef local_10
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7aee0 @ 0x00e7aee0 (SporeApp(V2).c:1667880) [ci_lift]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e7aee0_ghidra(uint *param_1, int *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  
  uVar2 = param_1[99];
  if ((((uVar2 != 7) && (uVar2 != 8)) && (uVar2 != 9)) && ((char)param_1[0x5f] == '\0')) {
    uVar2 = EA_Hash_FNV1_String8((byte *)"cell_death_break",0x811c9dc5,1);
    FUN_00e66840((int)param_1,uVar2);
    if (param_1[0x3f] == 0) {
      FUN_00e7add0(*param_1,'\0',param_3);
      return;
    }
    if ((*param_2 == *(int *)(DAT_016b3c04 + 0x411c)) && (*(char *)((int)param_1 + 0x112) == '\0'))
    {
      FUN_00e514c0();
      piVar1 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x6c);
      *piVar1 = *piVar1 + 1;
    }
    if (*param_1 == *(uint *)(DAT_016b3c04 + 0x411c)) {
      FUN_00e5c8e0();
      piVar1 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x70);
      *piVar1 = *piVar1 + 1;
    }
    puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar6 = FUN_00e6d200(puVar3,0,8,puVar3[0x6c]);
    uVar2 = *param_1;
    uVar4 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar4);
    *(float *)(iVar5 + 0x1c) = (float)fVar6;
    *(float *)(iVar5 + 0x20) = (float)fVar6;
    *(undefined4 *)(iVar5 + 0x24) = 5;
    *(uint *)(iVar5 + 0x28) = uVar2;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined4 *)(iVar5 + 0x38) = 0;
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    *(undefined4 *)(iVar5 + 0x40) = 0;
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar5 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar5 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar5 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar5 + 0x70) = 0;
    *(undefined1 *)(iVar5 + 0x74) = 0;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined1 *)(iVar5 + 8) = 0;
    FUN_00e59260(*param_1);
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e7b240 @ 0x00e7b240 (SporeApp(V2).c:1668005) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7b240_ghidra(uint param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_00e7a4a0(puVar1,0,0,'\x01',3,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7b410 @ 0x00e7b410 (SporeApp(V2).c:1668019)
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e7b410(uint param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  void *this;
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == *(uint *)(DAT_016b3c04 + 0x411c)) {
    this = (void *)FUN_00b3d4d0();
    FUN_00ad7e40(this,uVar1);
    *(undefined1 *)(DAT_016b3c0c + 0x936) = 0;
    *(undefined1 *)(DAT_016b3c04 + 0x51d8) = 1;
    *(undefined1 *)(DAT_016b3c04 + 0x51d9) = param_2;
    return;
  }
  FUN_00e780a0(param_1,'\x01',0.0,'\0');
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e7b470 @ 0x00e7b470 (SporeApp(V2).c:1668040) [ci_lift, code_label, regvars, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7b470_ghidra(uint *param_1, int param_2, undefined4 *param_3)
{
  extern uint LAB_00e7b280();
  undefined4 *in_EAX;
  undefined4 uVar1;
  uint *puVar2;
  uint *unaff_ESI;
  float10 fVar3;
  
  if (((((char)param_1[0x5f] == '\0') && (*(char *)((int)param_1 + 0x17b) == '\0')) &&
      ((char)unaff_ESI[0x5e] == '\0')) && (*(char *)((int)unaff_ESI + 0x17f) == '\0')) {
    uVar1 = FUN_00e57460((int)unaff_ESI,(int *)param_1);
    if ((char)uVar1 == '\0') {
      puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
      fVar3 = FUN_00e6d200(puVar2,0,5,puVar2[0x6c]);
      FUN_00e51ee0(4,(float)fVar3,*unaff_ESI,*param_1,param_2,0xffffffff,0,0,0,0,in_EAX,param_3,
                   (undefined4 *)0x0,0,0,0);
      FUN_00e528d0(&LAB_00e7b280);
      FUN_00e59560(*param_1,param_2);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7b540 @ 0x00e7b540 (SporeApp(V2).c:1668066)
undefined4 FUN_00e7b540(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x24)) {
  case 10: ;
    if (param_2 == 0) {
      uVar2 = FUN_00e7b0a0(*(uint *)(param_1 + 0x28),*(uint *)(param_1 + 0x2c),
                           (float *)(param_1 + 0x48),(uint *)(param_1 + 0x54),
                           *(undefined4 *)(param_1 + 0x38),param_3);
      return uVar2;
    }
    break;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
    iVar1 = param_2;
    if (param_2 != 0) {
      iVar1 = param_2 + -1;
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_00e7b5d0 @ 0x00e7b5d0 (SporeApp(V2).c:1668095) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e7b5d0_ghidra(int param_1, uint *param_2)
{
  uint *puVar1;
  
  if ((*(char *)(param_1 + 0x112) != '\x01') && (*(char *)(param_1 + 0x113) != '\x01')) {
    FUN_00743b50(&param_1);
    puVar1 = param_2;
    thunk_FUN_00e823a0((uint *)param_2[0x42],&param_1);
    FUN_00e780a0(*puVar1,'\x01',0.0,'\0');
    return (undefined4)FUN_00e82130(&param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e7b630 @ 0x00e7b630 (SporeApp(V2).c:1668113) [ci_lift, frame, regvars, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e7b630_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *unaff_ESI;
  float10 fVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((((*(char *)((int)unaff_ESI + 0x112) != '\x01') &&
       (*(char *)((int)unaff_ESI + 0x113) != '\x01')) && ((char)unaff_ESI[0x5e] == '\0')) &&
     ((*(char *)((int)unaff_ESI + 0x17f) == '\0' && (*(char *)((int)param_1 + 0x17b) == '\0')))) {
    puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
    fVar5 = FUN_00e6d200(puVar2,0,0x31,puVar2[0x6c]);
    local_4 = (float)fVar5;
    uVar1 = *unaff_ESI;
    uVar3 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar3);
    *(float *)(iVar4 + 0x1c) = local_4;
    *(float *)(iVar4 + 0x20) = local_4;
    *(undefined4 *)(iVar4 + 0x24) = 0x20;
    *(uint *)(iVar4 + 0x28) = uVar1;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x40) = 0;
    *(undefined4 *)(iVar4 + 0x44) = 0;
    *(undefined4 *)(iVar4 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar4 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar4 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar4 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar4 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar4 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar4 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar4 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar4 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar4 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar4 + 0x70) = 0;
    *(undefined1 *)(iVar4 + 0x74) = 0;
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined1 *)(iVar4 + 8) = 0;
    FUN_00743b50(&local_8);
    iVar4 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_8);
    FUN_00e5d7b0(*(void **)(iVar4 + 0xb8),(int)*(void **)(iVar4 + 0xb8));
    FUN_00e780a0(*param_1,'\x01',0.0,'\0');
    FUN_00e59a70();
    FUN_00e82130(&local_8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e7b7c0 @ 0x00e7b7c0 (SporeApp(V2).c:1668172) [ci_lift, frame, regvars, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7b7c0_ghidra(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  void *in_EAX;
  uint *puVar1;
  int iVar2;
  uint *unaff_ESI;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = KeyMap4_operatorIndex(in_EAX,unaff_ESI);
  *puVar1 = *unaff_ESI;
  if (*unaff_ESI != *(uint *)(DAT_016b3c04 + 0x516c)) {
    if (unaff_ESI[0x3f] == 0) {
      FUN_00743b50(&local_4);
      iVar2 = thunk_FUN_00e823a0((uint *)unaff_ESI[0x42],&local_4);
      FUN_00e77ac0(*(uint **)(iVar2 + 0xd8),param_1,param_2);
      FUN_00e82130(&local_4);
    }
    else {
      puVar1 = (uint *)SP_StaticResourceHandle(7);
      FUN_00e77ac0(puVar1,param_1,param_2);
    }
    local_4 = -0x9dfbfe4;
    FUN_00e61b90(unaff_ESI[0xd7],&local_4,
                 (uint)(unaff_ESI[0xd7] != *(uint *)(DAT_016b3c04 + 0x40fc)),(float *)0x0);
    FUN_00e780a0(*unaff_ESI,'\x01',param_2,'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7b8a0 @ 0x00e7b8a0 (SporeApp(V2).c:1668204) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7b8a0_ghidra(int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x808);
  float param_2 = (float)param_2_;
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  float in_XMM0_Da;
  float *pfVar7;
  float fVar8;
#define local_808 GHIDRA_FVAR(int, 0x808)
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  puVar3 = (uint *)FUN_00e87260(*param_1,(float *)(param_1 + 1),
                                (0.5 - (in_XMM0_Da + param_2)) * 15.0,(int)local_800,0x200,
                                (undefined4 *)0x0);
  local_808 = 0;
  puVar4 = puVar3;
  if (0 < (int)puVar3) {
    do {
      puVar1 = (uint *)param_1[5];
      puVar6 = (uint *)param_1[4];
      uVar2 = local_800[local_808];
      puVar5 = (uint *)((int)puVar1 - (int)puVar6 >> 3);
      while (puVar4 = puVar5, 0 < (int)puVar4) {
        puVar5 = (uint *)((int)puVar4 >> 1);
        if (puVar6[(int)puVar5 * 2] < uVar2) {
          puVar6 = puVar6 + (int)puVar5 * 2 + 2;
          puVar5 = (uint *)((int)puVar4 + (-1 - (int)puVar5));
        }
      }
      if (((puVar6 == puVar1) || (uVar2 < *puVar6)) || (puVar4 = puVar6 + 2, puVar6 == puVar4)) {
        puVar6 = puVar1;
      }
      if (puVar6 == (uint *)param_1[5]) {
        pfVar7 = (float *)(param_1 + 1);
        fVar8 = param_2;
        FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar2);
        puVar4 = (uint *)FUN_00e7b7c0(pfVar7,fVar8);
      }
      local_808 = local_808 + 1;
    } while (local_808 < (int)puVar3);
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_808
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7b9b0 @ 0x00e7b9b0 (SporeApp(V2).c:1668254) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7b9b0_ghidra(uint param_1, uint param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  uint uVar1;
  
  FUN_00e780a0(param_2,'\x01',param_3,'\0');
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    if (*(uint *)(uVar1 + 0x168) != 0) {
      FUN_00e59200(*(uint *)(uVar1 + 0x168));
      *(undefined4 *)(uVar1 + 0x168) = 0;
    }
    *(undefined4 *)(uVar1 + 0x220) = *(undefined4 *)(DAT_016b3c04 + 0x411c);
    *(undefined4 *)(uVar1 + 0x21c) = 0x43960000;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7ba30 @ 0x00e7ba30 (SporeApp(V2).c:1668274) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e7ba30_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  uint uVar2;
  int in_EAX;
  
  switch(*(undefined4 *)(in_EAX + 0x24)) {
  case 1: ;
    uVar2 = FUN_00e69a90(*(void **)(in_EAX + 0x30),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x38),
                         *(float *)(in_EAX + 0xc),param_1);
    return uVar2;
  case 2: ;
    uVar2 = FUN_00e59010(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c),
                         *(undefined4 *)(in_EAX + 0x38),*(float *)(in_EAX + 0xc) <= 0.0,
                         *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c),
                         (uint *)(in_EAX + 0x48));
    return uVar2;
  case 3: ;
    uVar2 = FUN_00e76360((uint *)(in_EAX + 0x28),*(uint **)(in_EAX + 0x38),*(int *)(in_EAX + 0x70),
                         *(int *)(in_EAX + 0x3c),(float *)(in_EAX + 0x48),(float *)(in_EAX + 0x54),
                         (undefined4 *)(in_EAX + 0x60),*(undefined4 *)(in_EAX + 0x40),
                         *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c),
                         *(float *)(in_EAX + 0x44),*(int *)(in_EAX + 0x78),param_1);
    return uVar2;
  case 4: ;
    uVar2 = FUN_00e59560(*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30));
    return uVar2;
  case 5: ;
    uVar2 = FUN_00e59260(*(uint *)(in_EAX + 0x28));
    return uVar2;
  case 6: ;
    uVar2 = FUN_00e59170(*(uint *)(in_EAX + 0x28));
    return uVar2;
  case 7: ;
    uVar2 = FUN_00e59500(*(uint *)(in_EAX + 0x28));
    return uVar2;
  case 8: ;
    uVar2 = FUN_00e57c30(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),
                         *(undefined4 *)(in_EAX + 0x38));
    return uVar2;
  case 9: ;
    uVar2 = FUN_00e57a60(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30),
                         *(undefined4 *)(in_EAX + 0x38),(uint *)(in_EAX + 0x48));
    return uVar2;
  case 10: ;
    uVar2 = FUN_00e592f0(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c),
                         *(int *)(in_EAX + 0x30),in_EAX + 0x48,(undefined4 *)(in_EAX + 0x54));
    return uVar2;
  case 0xb: ;
    uVar2 = FUN_00e57b50(*(uint *)(in_EAX + 0x28),*(int *)(in_EAX + 0x30),
                         *(undefined4 *)(in_EAX + 0x38),(uint *)(in_EAX + 0x48));
    return uVar2;
  case 0xc: ;
    uVar2 = FUN_00e579c0(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c));
    return uVar2;
  case 0xd: ;
    uVar2 = FUN_00e57c90(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c));
    return uVar2;
  case 0xe: ;
    uVar2 = FUN_00e593b0(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c),
                         *(int *)(in_EAX + 0x30),(undefined4 *)(in_EAX + 0x48));
    return uVar2;
  case 0xf: ;
    uVar2 = FUN_00e599b0();
    return uVar2;
  case 0x10: ;
    uVar2 = FUN_00e7b8a0(*(int **)(in_EAX + 0x70),param_1);
    return uVar2;
  case 0x11: ;
    uVar2 = FUN_00e58890(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30));
    return uVar2;
  case 0x12: ;
    uVar2 = FUN_00e69e00(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30),
                         *(float *)(in_EAX + 0xc),param_1);
    return uVar2;
  case 0x13: ;
    uVar2 = FUN_00e69c10(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30),
                         *(float *)(in_EAX + 0xc),param_1);
    return uVar2;
  case 0x14: ;
    uVar2 = FUN_00e59710(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30),
                         *(undefined4 *)(in_EAX + 0xc),*(float *)(in_EAX + 0x10));
    return uVar2;
  case 0x15: ;
    uVar2 = FUN_00e59640(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c),
                         *(int *)(in_EAX + 0x30),*(undefined4 *)(in_EAX + 0x38),
                         (undefined4 *)(in_EAX + 0x48));
    return uVar2;
  default: ;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  case 0x19: ;
    break;
  case 0x1a: ;
    uVar2 = FUN_00e58bf0(*(uint *)(in_EAX + 0x28),
                         *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c),
                         *(float *)(in_EAX + 0x20));
    return uVar2;
  case 0x1b: ;
    uVar2 = FUN_00e5ec70(*(float *)(in_EAX + 0x1c));
    return uVar2;
  case 0x1c: ;
    uVar2 = FUN_00e5ec10();
    return uVar2;
  case 0x1d: ;
    uVar2 = FUN_00e591c0(*(uint *)(in_EAX + 0x28));
    return uVar2;
  case 0x1e: ;
    uVar2 = FUN_00e598e0(*(float *)(in_EAX + 0x1c));
    return uVar2;
  case 0x1f: ;
    uVar2 = FUN_00e59a30();
    return uVar2;
  case 0x20: ;
    uVar2 = FUN_00e59a70();
    return uVar2;
  case 0x21: ;
    uVar2 = FUN_00e571f0(*(uint *)(in_EAX + 0x28),*(int *)(in_EAX + 0x38));
    return uVar2;
  case 0x22: ;
    uVar2 = FUN_00e5ed50(*(uint *)(in_EAX + 0x28),(float *)(in_EAX + 0x48),(float *)(in_EAX + 0x60),
                         *(float *)(in_EAX + 0x1c),*(float *)(in_EAX + 0x20));
    return uVar2;
  case 0x24: ;
    uVar2 = FUN_00e5f160(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),in_EAX,param_1);
    return uVar2;
  case 0x26: ;
    uVar2 = FUN_00e59b50(*(uint *)(in_EAX + 0x28),*(int *)(in_EAX + 0x30),
                         (undefined4 *)(in_EAX + 0x48));
    return uVar2;
  case 0x27: ;
    uVar2 = FUN_00e59af0(*(uint *)(in_EAX + 0x28),*(int *)(in_EAX + 0x30));
    return uVar2;
  case 0x28: ;
    uVar2 = FUN_00e59af0(*(uint *)(in_EAX + 0x28),*(int *)(in_EAX + 0x30));
    return uVar2;
  case 0x29: ;
    uVar2 = FUN_00e6a090(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30),
                         *(float *)(in_EAX + 0xc),param_1);
    return uVar2;
  case 0x2a: ;
    uVar2 = FUN_00e59470(*(uint *)(in_EAX + 0x28));
    return uVar2;
  case 0x2b: ;
    uVar2 = FUN_00e532e0((char *)(in_EAX + 0x74),
                         *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c));
    return uVar2;
  case 0x2c: ;
    uVar2 = FUN_00e56820(*(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c));
    return uVar2;
  case 0x2d: ;
    uVar2 = FUN_00e75c30(param_1);
    return uVar2;
  case 0x2e: ;
    uVar2 = FUN_00e53d50(*(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c),
                         *(float *)(in_EAX + 0xc));
    return uVar2;
  case 0x2f: ;
    uVar2 = FUN_00e53c70(*(float *)(in_EAX + 0x1c));
    return uVar2;
  case 0x30: ;
    uVar2 = FUN_00e569b0();
    return uVar2;
  case 0x31: ;
    uVar2 = FUN_00e569b0();
    return uVar2;
  case 0x32: ;
    uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(in_EAX + 0x28));
    if (uVar2 == 0) {
      return 0;
    }
    iVar1 = *(int *)(uVar2 + 0x18c);
    *(undefined1 *)(uVar2 + 0x180) = 1;
    if (((iVar1 == 0) || (iVar1 == 0x12)) || (iVar1 == 0x30)) {
      *(undefined4 *)(uVar2 + 0x18c) = 0x2a;
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(in_EAX + 0x28));
  if (uVar2 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(uVar2 + 0x18c)) {
  case 0: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x1d: ;
  case 0x28: ;
  case 0x30: ;
    *(undefined4 *)(uVar2 + 0x18c) = 0x28;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7bfb0 @ 0x00e7bfb0 (SporeApp(V2).c:1668473)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e7bfb0(uint *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  
  puVar5 = param_1;
  fVar4 = param_2 * 1000.0;
  pfVar1 = (float *)(param_1 + 0x2a);
  pfVar2 = (float *)(param_1 + 0x2b);
  pfVar3 = (float *)(param_1 + 0x2d);
  param_1 = (uint *)param_1[0x16];
  FUN_01042570((float *)&param_1,pfVar1,*pfVar3,*pfVar2,2e-06,fVar4);
  if ((ghidra_p2f((void *)(param_1)) < 1.5258789e-05) && (*puVar5 != *(uint *)(DAT_016b3c04 + 0x411c))) {
    uVar6 = FUN_00e780a0(*puVar5,'\0',param_2,'\0');
    return uVar6 & 0xffffff00;
  }
  *(short *)((int)puVar5 + 0x4a) = *(short *)((int)puVar5 + 0x4a) + 1;
  puVar5[0x16] = (uint)param_1;
  uVar7 = FUN_01042500((float *)(puVar5 + 0x28),(float)puVar5[0x29],0.001,fVar4);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7c080 @ 0x00e7c080 (SporeApp(V2).c:1668503) [ci_lift, code_label, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7c080_ghidra(uint *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x28);
  float param_3 = (float)param_3_;
  extern uint LAB_00e7c383();
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  int iVar7;
  void *this;
  uint *puVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar5 = param_1;
  param_1[0x21] = param_1[0x13];
  param_1[0x22] = param_1[0x14];
  param_1[0x23] = param_1[0x15];
  local_24 = (float)param_1[0x21];
  local_20 = (float)param_1[0x22];
  local_1c = (float)param_1[0x23];
  if ((param_1[0x92] == 0) || ((int)param_1[0x94] < 2)) {
    if (*(int *)(param_2 + 0xb4) == 0) goto LAB_00e7c383;
    param_1[0x26] = 0;
    param_1[0x73] = 0;
    if (param_1[0x92] != 0) {
      FUN_00e4e3c0(&local_18,*(int *)(DAT_016b3c04 + 0x4108),(float *)(param_1 + 0x13));
      fVar9 = ROUND((float10)1.4426950408889634 * -(float10)param_3);
      fVar10 = (float10)f2xm1((float10)1.4426950408889634 * -(float10)param_3 - fVar9);
      fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
      param_1 = (uint *)ghidra_f2p((float)((float10)1 - fVar9));
      puVar5[0x24] = (uint)((local_18 - (float)puVar5[0x24]) * ghidra_p2f((void *)(param_1)) + (float)puVar5[0x24])
      ;
      puVar5[0x25] = (uint)((float)puVar5[0x25] + (local_14 - (float)puVar5[0x25]) * ghidra_p2f((void *)(param_1)))
      ;
      puVar5[0x26] = (uint)((float)puVar5[0x26] + -(float)puVar5[0x26] * ghidra_p2f((void *)(param_1)));
    }
    fVar11 = (float)puVar5[0x24] + (float)puVar5[0x71] * param_3;
    puVar5[0x25] = (uint)((float)puVar5[0x25] + (float)puVar5[0x72] * param_3);
    puVar5[0x26] = (uint)((float)puVar5[0x26] + (float)puVar5[0x73] * param_3);
    puVar5[0x24] = (uint)fVar11;
    local_24 = fVar11 * param_3 + local_24;
    local_20 = (float)puVar5[0x25] * param_3 + local_20;
    local_1c = (float)puVar5[0x26] * param_3;
    puVar5[0x13] = (uint)local_24;
    puVar5[0x14] = (uint)local_20;
    puVar5[0x15] = (uint)local_1c;
  }
  else {
    param_1[0x73] = 0;
    fVar11 = (float)param_1[0x71];
    fVar2 = (float)param_1[0x72];
    fVar3 = (float)param_1[0x73];
    iVar7 = 0;
    if (0 < (int)param_1[0x94]) {
      iVar4 = *(int *)(DAT_016b3c04 + 0x4108);
      puVar8 = param_1 + 0x95;
      do {
        pfVar1 = (float *)(iVar4 + 0x4654 + *puVar8 * 0xc);
        *pfVar1 = *(float *)(iVar4 + 0x4654 + *puVar8 * 0xc) + fVar11 * param_3;
        pfVar1[1] = pfVar1[1] + fVar2 * param_3;
        iVar7 = iVar7 + 1;
        pfVar1[2] = pfVar1[2] + fVar3 * param_3;
        puVar8 = puVar8 + 1;
      } while (iVar7 < (int)param_1[0x94]);
    }
    iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    FUN_00e553a0(&local_24,*(int *)(iVar7 + 0x250),(int)(puVar5 + 0x95));
    puVar5[0x26] = 0;
    local_1c = 0.0;
    puVar5[0x13] = (uint)local_24;
    puVar5[0x14] = (uint)local_20;
    puVar5[0x15] = 0;
  }
  *(ushort *)(puVar5 + 0x12) = (ushort)puVar5[0x12] | 4;
  *(short *)((int)puVar5 + 0x4a) = *(short *)((int)puVar5 + 0x4a) + 1;
LAB_00e7c383: ;
  FUN_00e6d790((float *)&param_1);
  FUN_00e87040(puVar5[0xd7],(float *)puVar5[0xd8],local_c,ghidra_p2f((void *)(param_1)));
  bVar6 = FUN_00e5f8c0(this,(int)puVar5);
  if ((bVar6) && ((char)puVar5[0xd5] == '\0')) {
    if (*puVar5 != *(uint *)(DAT_016b3c04 + 0x51b0)) {
      FUN_00e780a0(*puVar5,'\0',param_3,'\0');
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7c3f0 @ 0x00e7c3f0 (SporeApp(V2).c:1668601)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7c3f0(int param_1, float *param_2, undefined4 param_3, int param_4, int param_5, int param_6_)
{
  char param_6 = (char)param_6_;
  int iVar1;
  int iVar2;
  float10 fVar3;
  uint *puVar4;
  char cVar5;
  
  if (param_4 == 1) {
    iVar2 = *(int *)(DAT_016b3c04 + 0x4100);
  }
  else {
    iVar2 = *(int *)(DAT_016b3c04 + 0x40fc);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    puVar4 = *(uint **)(param_1 + 0x18);
    fVar3 = FUN_00e5a9c0(param_1,param_5);
    FUN_00e75900(iVar2,param_2,*(float *)(param_1 + 0xc),*(float *)(param_1 + 0x10),(float)fVar3,
                 puVar4,param_5,param_3,param_6);
  }
  else {
    if (iVar1 == 1) {
      cVar5 = *(char *)(param_1 + 0x44);
      puVar4 = *(uint **)(param_1 + 0x1c);
      fVar3 = FUN_00e5a9c0(param_1,param_5);
      FUN_00e75350(iVar2,param_2,*(float *)(param_1 + 0xc),*(float *)(param_1 + 0x10),
                   *(int *)(param_1 + 0x40),(float)fVar3,puVar4,cVar5,param_5,param_3,param_6);
      return;
    }
    if (iVar1 == 2) {
      fVar3 = FUN_00e5a9c0(param_1,param_5);
      FUN_00e78830(*(undefined4 *)(param_1 + 0x24),iVar2,param_2,*(float *)(param_1 + 0xc),
                   *(float *)(param_1 + 0x10),(float)fVar3,param_5,param_3,param_6);
      return;
    }
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7c6c0 @ 0x00e7c6c0 (SporeApp(V2).c:1668719) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7c6c0(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar14 = 0.0;
  local_14 = 3.4028235e+38;
  local_20 = 0xff7fffff;
  local_8 = -3.4028235e+38;
  local_10 = 3.4028235e+38;
  local_1c = 0xff7fffff;
  local_18 = 3.4028235e+38;
  local_24 = 0xff7fffff;
  local_4 = -3.4028235e+38;
  local_c = -3.4028235e+38;
  iVar6 = *(int *)(param_1 + 8);
  fVar2 = *(float *)(&DAT_01483bc8 + iVar6 * 4);
  fVar10 = (float)iVar6 * 0.0;
  fVar13 = (float)*(int *)(param_1 + 0xc) * fVar2 + fVar10;
  fVar11 = (float)*(int *)(param_1 + 0x10) * fVar2 + fVar10;
  fVar12 = (float)(*(int *)(param_1 + 0xc) + 1) * fVar2 - fVar10;
  fVar10 = (float)(*(int *)(param_1 + 0x10) + 1) * fVar2 - fVar10;
  fVar9 = FUN_00e51ff0(iVar6);
  local_4 = 1.0 / (*(float *)(DAT_016b3c04 + 0x514c) / (float)(fVar9 * (float10)0.85));
  local_14 = fVar11 * local_4;
  local_10 = local_4 * fVar14;
  local_c = fVar12 * local_4;
  local_8 = fVar10 * local_4;
  local_18 = local_4 * fVar13;
  local_4 = local_4 * fVar14;
  if (*(int *)(param_1 + 4) == 1) {
    uVar3 = *(undefined4 *)(DAT_016b3c04 + 0x4100);
    puVar8 = *(uint **)(DAT_016b3c04 + 0x4118);
  }
  else {
    uVar3 = *(undefined4 *)(DAT_016b3c04 + 0x40fc);
    puVar8 = *(uint **)(DAT_016b3c04 + 0x4114);
  }
  local_28 = FUN_00e4ee60(*(int *)(param_1 + 4),*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  FUN_00743b50(&local_2c);
  piVar5 = (int *)thunk_FUN_00e823a0(puVar8,&local_2c);
  iVar6 = 0;
  if (0 < *piVar5) {
    iVar7 = 0;
    do {
      puVar1 = (undefined4 *)(piVar5[1] + iVar7);
      if ((*(char *)(param_1 + 0x14) == *(char *)(piVar5[1] + 4 + iVar7)) &&
         ((iVar4 = puVar1[2], iVar4 == -1 || (iVar4 == local_28)))) {
        FUN_00e7c500(1.0,*(int *)(param_1 + 4),*(int *)(param_1 + 8),uVar3,&local_18,(uint *)*puVar1
                     ,param_2);
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar6 < *piVar5);
  }
  FUN_00e82130(&local_2c);
  return;
}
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
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7c8c0 @ 0x00e7c8c0 (SporeApp(V2).c:1668804) [frame]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e7c8c0(double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  uint uVar1;
  uint *this;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = FUN_00e31100();
  this = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_10);
  while (this != (uint *)0x0) {
    uVar1 = *this;
    FUN_00743b50(&local_14);
    puVar2 = (undefined4 *)thunk_FUN_00e823a0((uint *)this[0x42],&local_14);
    uVar3 = FUN_00e78c00(this,(int)puVar2);
    if ((char)uVar3 != '\0') {
      if (this[0xd7] == *(uint *)(DAT_016b3c04 + 0x4100)) {
        local_c = (float)this[0x24] * param_1 + (float)this[0x13];
        local_8 = (float)this[0x14] + (float)this[0x25] * param_1;
        *(ushort *)(this + 0x12) = (ushort)this[0x12] | 4;
        *(short *)((int)this + 0x4a) = *(short *)((int)this + 0x4a) + 1;
        this[0x13] = (uint)local_c;
        local_4 = (float)this[0x15] + (float)this[0x26] * param_1;
        this[0x14] = (uint)local_8;
        this[0x15] = (uint)local_4;
        iVar5 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
        if (iVar5 == 1000) {
          piVar4 = &DAT_01483e58;
        }
        else {
          iVar6 = 0;
          if (-1 < iVar5) {
            piVar4 = &DAT_01483c2c;
            do {
              piVar4 = piVar4 + 7;
              iVar6 = iVar6 + 1;
            } while (*piVar4 <= iVar5);
          }
          piVar4 = &DAT_01483c0c + iVar6 * 7;
        }
        if ((int)this[0xd6] < *piVar4) {
          this[0x2d] = 0;
          this[0x2b] = 0x3a1d4952;
        }
        FUN_00e7bfb0(this,param_1);
        FUN_00e6d340(this,(int)puVar2,param_1);
      }
      else {
        FUN_00e7a190(this,param_1);
        if (*this == uVar1) {
          FUN_00e6d340(this,(int)puVar2,param_1);
          FUN_00e5a430((int)this,puVar2,param_1);
          if (((puVar2[0x2e] != 0) && ((*(byte *)(puVar2 + 0x2c) & 2) != 0)) &&
             (iVar5 = FUN_00e57340((int)this), iVar5 < 2)) {
            this[0x2d] = 0;
          }
          if (((*this != *(uint *)(DAT_016b3c04 + 0x411c)) &&
              (this[0x3f] == *(uint *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10))) &&
             (iVar5 = FUN_00e57340((int)this), iVar5 < 2)) {
            this[0x2d] = 0;
          }
          uVar3 = FUN_00e7bfb0(this,param_1);
          if ((char)uVar3 != '\0') {
            FUN_00e7c080(this,(int)puVar2,param_1);
            if (this[0x3f] != 0) {
              FUN_00e6b370(this);
              FUN_00e5ac10((int)this);
            }
            if (*this == uVar1) {
              FUN_00e6dae0();
              FUN_00e5ae80((int *)this);
              this[0x71] = DAT_016b3c28;
              this[0x72] = DAT_016b3c2c;
              this[0x73] = DAT_016b3c30;
            }
          }
        }
      }
    }
    FUN_00e82130(&local_14);
    this = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_10);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e7cb90 @ 0x00e7cb90 (SporeApp(V2).c:1668899) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7cb90_ghidra(void)
{
  if (*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x69) == '\0') {
    return (undefined4)FUN_00e79720();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7cbb0 @ 0x00e7cbb0 (SporeApp(V2).c:1668911) [ci_lift, regvars, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c10
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c10 (*(uint *)GIMG(0x16b3c10))
undefined4 FUN_00e7cbb0_ghidra(int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  char cVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  cVar1 = param_1;
  iVar2 = FUN_00b3d4d0();
  FUN_00ad7dc0(iVar2);
  if (cVar1 != '\0') {
    (**(code **)(*in_EAX + 0xc))((void *)(in_EAX), 1);
  }
  (**(code **)(*in_EAX + 4))((void *)(in_EAX));
  if (param_2 != '\x01') {
    FUN_00743b50((undefined4 *)&param_1);
    iVar2 = FUN_00e4ce40((undefined4 *)&param_1);
    iVar2 = *(int *)(iVar2 + 0xdc);
    FUN_00e82130((int *)&param_1);
    if (iVar2 != 1) {
      FUN_00743b50((undefined4 *)&param_1);
      iVar2 = FUN_00e4ce40((undefined4 *)&param_1);
      iVar2 = *(int *)(iVar2 + 0xdc);
      FUN_00e82130((int *)&param_1);
      if (iVar2 != 2) {
        iVar2 = FUN_00e4fca0();
        if (iVar2 != 0) {
          return GHIDRA_UNKNOWN_RET;
        }
        uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x54),DAT_016b3c10);
        if (cVar1 == '\0') {
          return GHIDRA_UNKNOWN_RET;
        }
        if (uVar3 == 0) {
          uVar3 = FUN_00e56870();
        }
        return (undefined4)FUN_00e7ba30(*(float *)(uVar3 + 0x1c) - 4.0);
      }
    }
    if (cVar1 != '\0') {
      FUN_00e53660(2,'\x01');
      *(undefined1 *)(DAT_016b3c0c + 0x938) = 1;
      puVar4 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"CAllout_CLG_Opening",0x811c9dc5,1);
      FUN_00e50450(puVar4);
      puVar4 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"CAllout_CLG_ProgressBar",0x811c9dc5,1);
      FUN_00e50450(puVar4);
      return GHIDRA_UNKNOWN_RET;
    }
    piVar5 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x4ea96cb);
    if (iVar2 != 0) {
      FUN_00e56a10();
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c10
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c10 (*(undefined4 *)GIMG(0x16b3c10))

// FUN_00e7cd10 @ 0x00e7cd10 (SporeApp(V2).c:1668975) [code_label, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7cd10(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e7cda4();
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  puVar2 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_4);
  do {
    if (puVar2 == (uint *)0x0) {
      local_4 = FUN_00e31100();
      iVar5 = FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_4);
      while (iVar5 != 0) {
        FUN_00e7c6c0(iVar5,0);
        iVar5 = FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_4);
      }
      return;
    }
    bVar1 = FUN_00e5cde0();
    if ((bVar1) && (puVar2[0xd6] != 0xffffffff)) {
      puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),puVar2[0xdb]);
      if (puVar3 != (uint *)0x0) {
        do {
          puVar4 = puVar3;
          puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),puVar4[0xdb]);
        } while (puVar3 != (uint *)0x0);
        if (puVar4 != puVar2) goto LAB_00e7cda4;
      }
      FUN_00e780a0(*puVar2,'\0',0.0,'\0');
    }
LAB_00e7cda4: ;
    puVar2 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_4);
  } while( true );
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7ce10 @ 0x00e7ce10 (SporeApp(V2).c:1669016) [ci_lift, regvars, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7ce10_ghidra(double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar4;
  undefined4 extraout_ECX_03;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float in_XMM0_Da;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar3 = *(int *)(DAT_016b3c04 + 0x5190);
  if (((*(char *)(iVar3 + 0x68) == '\0') && (0x77 < *(int *)(iVar3 + 0x1c))) &&
     (*(int *)(iVar3 + 0x1c) < 0x97)) {
    iVar6 = 0;
    piVar1 = (int *)(iVar3 + 0x34);
    iVar5 = 0xd;
    do {
      if (*piVar1 != 0) {
        iVar6 = iVar6 + 1;
      }
      piVar1 = piVar1 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if ((iVar6 + -4 < 1) && (*(int *)(iVar3 + 0x7c) != 2)) {
      FUN_00e79720();
    }
  }
  iVar3 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  piVar1 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  *piVar1 = *piVar1 + (int)param_1;
  piVar2 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  piVar1 = &DAT_01483c24;
  if (*piVar2 < 0x3e9) {
    piVar1 = piVar2;
  }
  *piVar2 = *piVar1;
  iVar5 = *(int *)(DAT_016b3c04 + 0x5190);
  iVar6 = (iVar3 - *(int *)(iVar5 + 0x1c)) + (int)param_1;
  if (0 < iVar6) {
    if (param_2 == '\0') {
      *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + iVar6;
    }
    else {
      *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + iVar6;
    }
  }
  iVar5 = *(int *)(DAT_016b3c04 + 0x5190);
  if (iVar3 != *(int *)(iVar5 + 0x1c)) {
    if (param_2 != '\0') {
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + (*(int *)(iVar5 + 0x1c) - iVar3);
    }
    FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    FUN_00e51430(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    FUN_00e51430(iVar3);
    FUN_00e648d0();
    FUN_00e4eea0(extraout_ECX,iVar3);
    iVar5 = DAT_016b3c04;
    fVar8 = in_XMM0_Da;
    fVar11 = in_XMM0_Da;
    FUN_00e4eea0(extraout_ECX_00,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    uVar4 = extraout_ECX_01;
    param_1 = fVar8;
    if (fVar11 != fVar8) {
      *(float *)(iVar5 + 0x5150) = fVar8;
      FUN_00e7cd10();
      uVar4 = extraout_ECX_02;
      iVar5 = DAT_016b3c04;
      fVar11 = in_XMM0_Da;
    }
    fVar10 = param_1;
    FUN_00e4eef0(uVar4,iVar3);
    fVar9 = fVar8;
    fVar12 = fVar8;
    FUN_00e4eef0(extraout_ECX_03,*(int *)(*(int *)(iVar5 + 0x5190) + 0x1c));
    if ((fVar11 != fVar10) || (fVar12 != fVar9)) {
      FUN_00b72210((void *)(iVar5 + 0x1c),*(uint *)(iVar5 + 0x411c));
      if ((fVar8 < fVar9) || (in_XMM0_Da < param_1)) {
        FUN_00e72b40();
      }
      else {
        FUN_00e57170(fVar9);
      }
      fVar7 = FUN_00e52b70();
      *(float *)(DAT_016b3c04 + 0x51bc) = (float)fVar7;
      *(undefined1 *)(DAT_016b3c04 + 0x51c0) = 0;
      iVar5 = DAT_016b3c04;
    }
    if (*(int *)(*(int *)(iVar5 + 0x5190) + 0x1c) == 1000) {
      FUN_00743b50(&param_1);
      iVar3 = FUN_00e4ce40(&param_1);
      iVar3 = *(int *)(iVar3 + 0xdc);
      FUN_00e82130((int *)&param_1);
      if ((iVar3 == 1) || (iVar3 = FUN_00e4fca0(), iVar3 == 2)) {
        FUN_00e6e8c0('\0');
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7d070 @ 0x00e7d070 (SporeApp(V2).c:1669130) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7d070_ghidra(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00e7d248();
  extern uint LAB_00e7d26e();
  extern uint LAB_00e7d2aa();
  extern uint LAB_00e7d2b7();
  float *pfVar1;
  uint uVar2;
  float fVar3;
  uint *in_EAX;
  uint *puVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(uint, [9], 0x24)
  
  if (*(uint *)(DAT_016b3c04 + 0x411c) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  FUN_00743b50(&local_2c);
  iVar9 = 0;
  if ((in_EAX != DAT_016b3c14) && (iVar9 = thunk_FUN_00e823a0(in_EAX,&local_2c), iVar9 != 0)) {
    if (*(char *)(iVar9 + 0x314) != '\0') {
      FUN_00e671c0(puVar4);
    }
    if (*(char *)(iVar9 + 0x315) != '\0') {
      FUN_00e77d50(param_2);
    }
  }
  uVar2 = puVar4[0x91];
  pfVar1 = (float *)(puVar4 + 0x91);
  if ((int)uVar2 < 6) {
    if (iVar9 == 0) {
      if (*(uint *)(DAT_016b3c04 + 0x411c) == *puVar4) {
        FUN_00e62340(puVar4,uVar2);
      }
      *pfVar1 = (float)((int)*pfVar1 + 2);
    }
    else if (0 < *(int *)(iVar9 + 0x310)) {
      if (*(uint *)(DAT_016b3c04 + 0x411c) == *puVar4) {
        FUN_00e62340(puVar4,uVar2);
      }
      if (*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c) == 0) {
        *pfVar1 = (float)((int)*pfVar1 + *(int *)(iVar9 + 0x310) * 2);
      }
      else {
        *pfVar1 = (float)((int)*pfVar1 + *(int *)(iVar9 + 0x310));
      }
    }
  }
  local_28 = 8.40779e-45;
  pfVar5 = pfVar1;
  if (5 < (int)*pfVar1) {
    pfVar5 = &local_28;
  }
  *pfVar1 = *pfVar5;
  if (iVar9 == 0) {
    local_28 = 1.4013e-44;
    fVar3 = local_28;
  }
  else {
    fVar3 = *(float *)(iVar9 + 0x30c);
    if (*(float *)(iVar9 + 0x30c) == 0.0) {
      return (undefined4)FUN_00e82130(&local_2c);
    }
  }
  local_28 = fVar3;
  *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe1) = 1;
  FUN_00e51650();
  iVar7 = *(int *)(DAT_016b3c04 + 0x5190);
  if ((*(char *)(iVar7 + 0x69) == '\0') && (0x95 < *(int *)(iVar7 + 0x1c))) {
    *(undefined4 *)(DAT_016b3c04 + 0x51d0) = 0x40c00000;
    *(undefined1 *)(iVar7 + 0x69) = 1;
  }
  iVar7 = *(int *)(DAT_016b3c04 + 0x5190);
  if (*(int *)(iVar7 + 0x80) == 1) {
    piVar6 = (int *)(iVar7 + 0x84);
    local_30 = 5;
    if (*(int *)(iVar7 + 0x84) != 5) {
      iVar7 = *(int *)(iVar7 + 0x84) + 1;
      *piVar6 = iVar7;
      piVar8 = &local_30;
      if (iVar7 < 6) {
        piVar8 = piVar6;
      }
      iVar7 = *piVar8;
      *piVar6 = iVar7;
      if (iVar7 == 5) {
        FUN_00e53460();
      }
    }
  }
  if (iVar9 == 0) {
LAB_00e7d248: ;
    local_30 = CONCAT31(GHIDRA_PART(uint3, local_30, 1),1);
  }
  else if ((*(byte *)(iVar9 + 0xb0) & 1) == 0) {
LAB_00e7d26e: ;
    local_30 = CONCAT31(GHIDRA_PART(uint3, local_30, 1),*(int *)(iVar9 + 0xb4) == 3);
  }
  else {
    if (param_1 != 2) {
      if (param_1 == 3) goto LAB_00e7d248;
      if (param_1 != 4) goto LAB_00e7d26e;
    }
    local_30 = (uint)GHIDRA_PART(uint3, local_30, 1) << 8;
  }
  FUN_00e7ce10(local_28,(char)local_30);
  if (iVar9 == 0) {
LAB_00e7d2b7: ;
    puVar4 = local_24;
    iVar9 = *(int *)(DAT_016b3c04 + 0x5190);
    puVar11 = local_24 + 6;
    uVar10 = 0x9ef61113;
  }
  else {
    if ((*(byte *)(iVar9 + 0xb0) & 1) == 0) {
LAB_00e7d2aa: ;
      if (*(int *)(iVar9 + 0xb4) == 3) goto LAB_00e7d2b7;
    }
    else if (param_1 != 2) {
      if (param_1 == 3) goto LAB_00e7d2b7;
      if (param_1 != 4) goto LAB_00e7d2aa;
    }
    puVar4 = local_24 + 6;
    iVar9 = *(int *)(DAT_016b3c04 + 0x5190);
    puVar11 = local_24;
    uVar10 = 0xac7161b5;
  }
  local_24[8] = 0;
  local_24[7] = 0;
  local_24[6] = 0;
  local_24[5] = 0;
  local_24[4] = 0;
  local_24[3] = 0;
  local_24[2] = 0;
  local_24[1] = 0;
  local_24[0] = 0;
  FUN_00e394f0(uVar10,(uint *)(iVar9 + 0x10),puVar11,local_24 + 3,puVar4);
  return (undefined4)FUN_00e82130(&local_2c);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7d370 @ 0x00e7d370 (SporeApp(V2).c:1669283) [ci_lift, frame, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7d370_ghidra(void *param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x2820);
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
#define local_281c GHIDRA_FVAR(uint, 0x281c)
#define local_2818 GHIDRA_FVAR(uint, 0x2818)
#define local_2814 GHIDRA_FVAR(int, 0x2814)
#define local_2810 GHIDRA_FVAR(int, 0x2810)
#define local_280c GHIDRA_FVAR(uint, 0x280c)
#define local_2808 GHIDRA_FVAR(uint, 0x2808)
#define local_2804 GHIDRA_FVAR(int, 0x2804)
#define local_27f8 GHIDRA_FARR(uint, [2557], 0x27f8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xe7d37a;
  iVar16 = *param_2;
  if (iVar16 != param_2[1]) {
    puVar14 = (undefined4 *)(iVar16 + 8);
    do {
      uVar15 = puVar14[-1];
      iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x38),uVar15);
      if (*(int *)(iVar7 + 8) != -1) {
        uVar8 = FUN_00e5f810(iVar7 + 4);
        if ((char)uVar8 == '\0') {
          iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x38),uVar15);
          if (*(int **)(iVar7 + 0x300) != (int *)0x0) {
            (**(code **)(**(int **)(iVar7 + 0x300) + 0xc))((void *)(*(int *)(iVar7 + 0x300)), 1);
            piVar17 = *(int **)(iVar7 + 0x300);
            if (piVar17 != (int *)0x0) {
              *(undefined4 *)(iVar7 + 0x300) = 0;
              (**(code **)(*piVar17 + 4))((void *)(piVar17));
            }
          }
          FUN_00b72260((void *)(DAT_016b3c04 + 0x38),uVar15);
          puVar1 = *(undefined4 **)(DAT_016b3c04 + 0x412c);
          piVar17 = (int *)(DAT_016b3c04 + 0x412c);
          if (puVar14 < puVar1) {
            puVar13 = puVar14 + -2;
            puVar9 = puVar14;
            do {
              *puVar13 = *puVar9;
              puVar13[1] = puVar9[1];
              puVar9 = puVar9 + 2;
              puVar13 = puVar13 + 2;
            } while (puVar9 != puVar1);
          }
          *piVar17 = *piVar17 + -8;
        }
        else {
          iVar16 = iVar16 + 8;
          puVar14 = puVar14 + 2;
        }
      }
    } while (iVar16 != param_2[1]);
  }
  local_2804 = FUN_00e5fa80(param_1);
  local_2810 = 0;
  local_2814 = 0;
  if (0 < local_2804) {
    puVar18 = local_27f8;
    do {
      piVar17 = (int *)*param_2;
      piVar2 = (int *)param_2[1];
      uVar15 = (((uint)(byte)puVar18[-1] | puVar18[-2] << 8) << 8 | (uint)(byte)*puVar18) << 8 |
               (uint)(byte)puVar18[1];
      iVar16 = (int)piVar2 - (int)piVar17 >> 3;
      while (iVar7 = iVar16, 0 < iVar7) {
        iVar16 = iVar7 >> 1;
        if (piVar17[iVar16 * 2] < (int)uVar15) {
          piVar17 = piVar17 + iVar16 * 2 + 2;
          iVar16 = iVar7 + (-1 - iVar16);
        }
      }
      if (((piVar17 == piVar2) || ((int)uVar15 < *piVar17)) || (piVar17 == piVar17 + 2)) {
        piVar17 = piVar2;
      }
      if (piVar17 == piVar2) {
        if (((char)param_3 == '\0') || (puVar18[-2] != 0)) {
          bVar6 = 0;
        }
        else {
          bVar6 = 1;
        }
        *(byte *)(puVar18 + 2) = bVar6;
        uVar10 = FUN_00b72160((int *)(DAT_016b3c04 + 0x38));
        puVar11 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x38),uVar10);
        uVar10 = *puVar18;
        uVar3 = puVar18[-1];
        puVar11[1] = puVar18[-2];
        uVar4 = puVar18[1];
        puVar11[2] = uVar3;
        uVar3 = puVar18[2];
        puVar11[3] = uVar10;
        puVar11[4] = uVar4;
        puVar11[5] = uVar3;
        FUN_00e7c6c0((int)puVar11,param_3);
        local_280c = *puVar11;
        puVar5 = (uint *)param_2[1];
        local_2808 = uVar15;
        puVar11 = (uint *)FUN_00b41ea0(*param_2,(int)puVar5,(int *)&local_2808);
        if ((puVar11 == puVar5) || ((int)uVar15 < (int)*puVar11)) {
          local_2818 = 0;
          puVar12 = puVar11;
          puVar19 = puVar5;
          if ((puVar11 != puVar5) && ((int)uVar15 < (int)*puVar11)) {
            puVar12 = (uint *)*param_2;
            puVar19 = puVar11;
          }
          local_281c = uVar15;
          puVar11 = (uint *)FUN_00b41ea0((int)puVar12,(int)puVar19,(int *)&local_281c);
          if ((puVar11 == puVar5) || ((int)uVar15 < (int)*puVar11)) {
            iVar16 = *param_2;
            if ((puVar11 == puVar5) && (puVar5 != (uint *)param_2[2])) {
              param_2[1] = (int)(puVar5 + 2);
              if (puVar5 != (uint *)0x0) {
                *puVar5 = local_281c;
                puVar5[1] = local_2818;
              }
            }
            else {
              FUN_00e63d60(param_2,puVar11,&local_281c);
            }
            puVar11 = (uint *)(*param_2 + ((int)puVar11 - iVar16 >> 3) * 8);
          }
        }
        puVar11[1] = local_280c;
        local_2810 = local_2810 + 1;
        if ((0x32 < local_2810) && ((char)param_3 == '\0')) {
          return;
        }
      }
      local_2814 = local_2814 + 1;
      puVar18 = puVar18 + 5;
    } while (local_2814 < local_2804);
  }
  return;
}
#undef local_281c
#undef local_2818
#undef local_2814
#undef local_2810
#undef local_280c
#undef local_2808
#undef local_2804
#undef local_27f8
#undef uStack_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7d720 @ 0x00e7d720 (SporeApp(V2).c:1669441) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e7d720_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 == '\0') {
    FUN_00e7ce10(7.00649e-44,'\x01');
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5af4ae3,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e7d760 @ 0x00e7d760 (SporeApp(V2).c:1669458) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7d760_ghidra(undefined4 param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
  uint *unaff_ESI;
  int unaff_EDI;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*unaff_ESI == *(uint *)(DAT_016b3c04 + 0x411c)) {
    FUN_00e7d070(unaff_EDI,param_2);
    return;
  }
  FUN_00743b50(&local_4);
  iVar1 = thunk_FUN_00e823a0((uint *)unaff_ESI[0x42],&local_4);
  piVar2 = FUN_00e52910(iVar1);
  switch(*piVar2) {
  case 0x1006: ;
    FUN_00e79320(unaff_ESI,unaff_EDI,param_2);
  }
  FUN_00e82130(&local_4);
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7d800 @ 0x00e7d800 (SporeApp(V2).c:1669484) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7d800_ghidra(uint param_1, undefined4 param_2, int param_3, int param_4_, double param_5_)
{
  char param_4 = (char)param_4_;
  float param_5 = (float)param_5_;
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if ((puVar1 != (uint *)0x0) && (param_4 != '\0')) {
    FUN_00e7d760(param_3,param_5);
    iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
    iVar3 = SP_StaticResourceHandle(0x17);
    if (*(int *)(iVar2 + 0x108) == iVar3) {
      iVar2 = SP_StaticResourceHandle(0x16);
      if (param_3 == iVar2) {
        FUN_00e72430(puVar1);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7d880 @ 0x00e7d880 (SporeApp(V2).c:1669508) [ci_lift, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e7d880_ghidra(int *param_1, uint *param_2, int param_3)
{
  int *piVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  void *this;
  undefined4 extraout_ECX;
  float10 fVar8;
  float in_XMM0_Da;
  float fVar9;
  undefined4 uVar10;
  
  puVar2 = param_2;
  if (*param_2 == *(uint *)(DAT_016b3c04 + 0x411c)) {
    if (*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe8) != '\0') {
      *(int *)(DAT_016b3c04 + 0x411c) = *param_1;
      iVar4 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
      piVar1 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
      *piVar1 = *piVar1 + 0x96;
      FUN_00e4eea0(*(int *)(DAT_016b3c04 + 0x5190),*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c))
      ;
      fVar9 = in_XMM0_Da;
      FUN_00e4eea0(extraout_ECX,iVar4);
      if (in_XMM0_Da != fVar9) {
        *(float *)(DAT_016b3c04 + 0x5150) = fVar9;
        FUN_00e7cd10();
      }
      FUN_00e780a0(*puVar2,'\x01',0.0,'\0');
      iVar4 = *(int *)(DAT_016b3c04 + 0x5190);
      *(int *)(iVar4 + 0x10) = param_1[0x3f];
      *(int *)(iVar4 + 0x14) = param_1[0x40];
      *(int *)(iVar4 + 0x18) = param_1[0x41];
      return;
    }
    *(int *)(DAT_016b3c0c + 0xe0) = *param_1;
    iVar4 = DAT_016b3c0c;
    *(undefined4 *)(DAT_016b3c0c + 0x54) = *(undefined4 *)(DAT_016b3c0c + 0x48);
    *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar4 + 0x4c);
    *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x50);
    iVar4 = DAT_016b3c0c;
    *(undefined4 *)(DAT_016b3c0c + 0x60) = *(undefined4 *)(DAT_016b3c0c + 0x48);
    *(undefined4 *)(iVar4 + 100) = *(undefined4 *)(iVar4 + 0x4c);
    *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(iVar4 + 0x50);
  }
  *(undefined1 *)(param_2 + 0x45) = 1;
  if ((*param_1 == *(int *)(DAT_016b3c04 + 0x411c)) && (*(char *)((int)param_2 + 0x112) == '\0')) {
    FUN_00e514c0();
    FUN_00743b50(&param_2);
    iVar4 = thunk_FUN_00e823a0((uint *)puVar2[0x42],&param_2);
    bVar3 = FUN_00e509d0(param_3,iVar4);
    if (!bVar3) {
      piVar1 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x6c);
      *piVar1 = *piVar1 + 1;
    }
    FUN_00e82130((int *)&param_2);
  }
  if (*puVar2 == *(uint *)(DAT_016b3c04 + 0x411c)) {
    FUN_00e5c8e0();
  }
  if (puVar2[0x3f] == 0) {
    FUN_00e780a0(*puVar2,'\x01',0.0,'\0');
    return;
  }
  uVar5 = EA_Hash_FNV1_String8((byte *)"cell_death_eaten",0x811c9dc5,1);
  FUN_00e66840((int)puVar2,uVar5);
  puVar6 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*puVar2);
  fVar8 = FUN_00e6d200(puVar6,0,9,puVar6[0x6c]);
  param_2 = (uint *)ghidra_f2p((float)fVar8);
  uVar5 = *puVar2;
  uVar7 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar7);
  *(uint **)(iVar4 + 0x1c) = param_2;
  *(uint **)(iVar4 + 0x20) = param_2;
  *(undefined4 *)(iVar4 + 0x24) = 7;
  *(uint *)(iVar4 + 0x28) = uVar5;
  *(undefined4 *)(iVar4 + 0x2c) = 0;
  *(undefined4 *)(iVar4 + 0x38) = 0;
  *(undefined4 *)(iVar4 + 0x3c) = 0;
  *(undefined4 *)(iVar4 + 0x40) = 0;
  *(undefined4 *)(iVar4 + 0x44) = 0;
  *(undefined4 *)(iVar4 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar4 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar4 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar4 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar4 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar4 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar4 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar4 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar4 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar4 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar4 + 0x70) = 0;
  *(undefined1 *)(iVar4 + 0x74) = 0;
  *(undefined4 *)(iVar4 + 0x78) = 0;
  *(undefined4 *)(iVar4 + 4) = 0;
  *(undefined1 *)(iVar4 + 8) = 0;
  if (*(uint *)(DAT_016b3c04 + 0x411c) == *puVar2) {
    uVar10 = 1;
    this = (void *)FUN_00b3d4d0();
    FUN_00ad7e40(this,uVar10);
    *(undefined1 *)(DAT_016b3c0c + 0x936) = 1;
    *(uint *)(DAT_016b3c04 + 0x5194) = uVar7;
  }
  FUN_00e59500(*puVar2);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e7dbd0 @ 0x00e7dbd0 (SporeApp(V2).c:1669623) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7dbd0_ghidra(uint param_1, uint param_2, int param_3, undefined4 param_4, double param_5_)
{
  GHIDRA_FRAME(0x10);
  float param_5 = (float)param_5_;
  float *pfVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  float *pfVar5;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = (int *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (piVar2 != (int *)0x0) {
    FUN_00e7d760(param_4,param_5);
    if (piVar2[0x5a] != 0) {
      FUN_00e59200(piVar2[0x5a]);
      piVar2[0x5a] = 0;
    }
    puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
    if (puVar3 != (uint *)0x0) {
      if (puVar3[0x5a] != 0) {
        FUN_00e59200(puVar3[0x5a]);
        piVar2[0x5a] = 0;
      }
      if ((((*(uint *)(DAT_016b3c04 + 0x411c) == param_1) ||
           (*(uint *)(DAT_016b3c04 + 0x411c) == param_2)) &&
          (local_10 = (float)(int)puVar3[0x91] * 0.16666667, puVar3[0x92] != 0)) &&
         (iVar4 = FUN_00e62200(*puVar3,local_10), iVar4 != 0)) {
        *(undefined4 *)(iVar4 + 0x24) = 0x3f000000;
      }
      pfVar1 = (float *)(puVar3 + 0x91);
      iVar4 = FUN_00e58980(piVar2,(int *)puVar3);
      *pfVar1 = (float)((int)*pfVar1 - iVar4);
      local_10 = 0.0;
      pfVar5 = pfVar1;
      if ((int)*pfVar1 < 1) {
        pfVar5 = &local_10;
      }
      *pfVar1 = *pfVar5;
      FUN_00e576f0(param_1);
      FUN_00e7a770(param_2,*piVar2,piVar2[0x42],*(uint *)(DAT_016b3c04 + 0x411c) == param_1,6,
                   param_5);
      FUN_00e67d30(&local_c,(int)piVar2,param_3);
      local_c = local_c * 2.0;
      local_8 = local_8 * 2.0;
      local_4 = local_4 * 2.0;
      FUN_00e72530(puVar3,param_3,&local_c);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7dd90 @ 0x00e7dd90 (SporeApp(V2).c:1669679) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7dd90_ghidra(uint param_1, uint param_2, int param_3, undefined4 param_4, double param_5_)
{
  GHIDRA_FRAME(0x10);
  float param_5 = (float)param_5_;
  float *pfVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  float *pfVar5;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar2 = (int *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (piVar2 != (int *)0x0) {
    FUN_00e7d760(param_4,param_5);
    if (piVar2[0x5a] != 0) {
      FUN_00e59200(piVar2[0x5a]);
      piVar2[0x5a] = 0;
    }
    puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
    if (puVar3 != (uint *)0x0) {
      if ((((*(uint *)(DAT_016b3c04 + 0x411c) == param_1) ||
           (*(uint *)(DAT_016b3c04 + 0x411c) == param_2)) &&
          (local_10 = (float)(int)puVar3[0x91] * 0.16666667, puVar3[0x92] != 0)) &&
         (iVar4 = FUN_00e62200(*puVar3,local_10), iVar4 != 0)) {
        *(undefined4 *)(iVar4 + 0x24) = 0x3f000000;
      }
      pfVar1 = (float *)(puVar3 + 0x91);
      iVar4 = FUN_00e58980(piVar2,(int *)puVar3);
      *pfVar1 = (float)((int)*pfVar1 - iVar4);
      local_10 = 0.0;
      pfVar5 = pfVar1;
      if ((int)*pfVar1 < 1) {
        pfVar5 = &local_10;
      }
      *pfVar1 = *pfVar5;
      FUN_00e576f0(param_1);
      FUN_00e7a770(param_2,*piVar2,piVar2[0x42],*(uint *)(DAT_016b3c04 + 0x411c) == param_1,6,
                   param_5);
      FUN_00e67d30(&local_c,(int)piVar2,param_3);
      FUN_00e72530(puVar3,param_3,&local_c);
      local_c = -local_c;
      local_8 = local_8 ^ 0x80000000;
      local_4 = local_4 ^ 0x80000000;
      FUN_00e72530(piVar2,-1,&local_c);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7df40 @ 0x00e7df40 (SporeApp(V2).c:1669732) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7df40_ghidra(uint param_1, uint param_2, undefined4 param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar2 != 0) {
    FUN_00e7d760(param_3,param_4);
    if (*(uint *)(uVar2 + 0x168) != 0) {
      FUN_00e59200(*(uint *)(uVar2 + 0x168));
      *(undefined4 *)(uVar2 + 0x168) = 0;
    }
  }
  puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
  if (puVar3 != (uint *)0x0) {
    uVar1 = puVar3[0xd6];
    uVar2 = uVar1 - 1;
    uVar4 = FUN_00e56f20(uVar2);
    if ((char)uVar4 == '\0') {
      return (undefined4)FUN_00e780a0(*puVar3,'\x01',0.0,'\0');
    }
    puVar3[0x2d] = (uint)((*(float *)(&DAT_01483bc8 + uVar2 * 4) /
                          *(float *)(&DAT_01483bc8 + uVar1 * 4)) * (float)puVar3[0x2d]);
    puVar3[0xd6] = uVar2;
    if (0.0 < (float)puVar3[0x7c]) {
      puVar3[0x7c] = 0;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7e020 @ 0x00e7e020 (SporeApp(V2).c:1669769) [ci_lift, code_label, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e7e020_ghidra(uint *param_1, void *param_2, int param_3)
{
  extern uint LAB_00e7db80();
  uint in_EAX;
  uint *puVar1;
  uint *unaff_ESI;
  uint uVar2;
  float10 fVar3;
  
  if (*(char *)((int)unaff_ESI + 0x179) == '\0') {
    if ((((*(char *)((int)unaff_ESI + 0x111) == '\x01') ||
         (*(char *)((int)unaff_ESI + 0x17b) != '\0')) || ((char)param_1[0x5e] != '\0')) ||
       (in_EAX = FUN_00e57460((int)param_1,(int *)unaff_ESI), (char)in_EAX != '\0')) {
      return in_EAX & 0xffffff00;
    }
    uVar2 = 0xb;
    if (param_3 == 2) {
      uVar2 = 0xc;
    }
    puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar3 = FUN_00e6d200(puVar1,0,uVar2,puVar1[0x6c]);
    FUN_00e51ee0(1,(float)fVar3,*param_1,*unaff_ESI,param_2,0xffffffff,param_3,unaff_ESI[0x42],0,0,
                 (undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0,0,0,0);
    FUN_00e528d0(&LAB_00e7db80);
    FUN_00e528f0(0,(float)((float10)0.33333334 * fVar3));
    in_EAX = FUN_00e69a90(param_2,*unaff_ESI,param_3,(float)((float10)0.33333334 * fVar3),0.0);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7e130 @ 0x00e7e130 (SporeApp(V2).c:1669801) [ci_lift, regvars, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7e130_ghidra(double param_1_, int param_2_, int param_3_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  uint uVar1;
  int iVar2;
  uint *unaff_EDI;
  
  if ((((char)unaff_EDI[2] == '\0') && ((code *)unaff_EDI[1] != (code *)0x0)) && (param_3 == '\0'))
  {
    (*(code *)unaff_EDI[1])();
    *(undefined1 *)(unaff_EDI + 2) = 1;
  }
  switch(unaff_EDI[9]) {
  case 1: ;
    FUN_00e7d800(unaff_EDI[10],unaff_EDI[0xe],unaff_EDI[0xf],(char)unaff_EDI[2],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 2: ;
    FUN_00e7a770(unaff_EDI[10],unaff_EDI[0xb],unaff_EDI[0xf],(char)unaff_EDI[0x1d],unaff_EDI[0xe],
                 param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  default: ;
    break;
  case 5: ;
    uVar1 = unaff_EDI[10];
    FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
    FUN_00e7add0(uVar1,param_2,param_1);
    return GHIDRA_UNKNOWN_RET;
  case 6: ;
    FUN_00e59150(unaff_EDI[10]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 7: ;
    uVar1 = unaff_EDI[10];
    FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
    FUN_00e7b410(uVar1,param_2);
    return GHIDRA_UNKNOWN_RET;
  case 0xf: ;
    FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),unaff_EDI[10]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x10: ;
    uVar1 = unaff_EDI[0x1c];
    if (uVar1 != 0) {
      iVar2 = *(int *)(uVar1 + 0x10);
      if ((iVar2 != 0) && (iVar2 != *(int *)(uVar1 + 0x20))) {
        FUN_00f47380(iVar2);
      }
      FUN_00f47380(uVar1);
      return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
    }
    break;
  case 0x12: ;
    FUN_00e7df40(unaff_EDI[10],unaff_EDI[0xb],unaff_EDI[0xf],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x13: ;
    FUN_00e7dd90(unaff_EDI[10],unaff_EDI[0xb],unaff_EDI[0xc],unaff_EDI[0xf],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x14: ;
    FUN_00e7dbd0(unaff_EDI[10],unaff_EDI[0xb],unaff_EDI[0xc],unaff_EDI[0xf],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x1a: ;
    FUN_00e7a160(unaff_EDI[10]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x1b: ;
    FUN_00e7cbb0(param_2,param_3);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x1c: ;
    FUN_00e50400(param_2);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x1d: ;
    FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
    FUN_00e50940(param_1,param_2);
    return GHIDRA_UNKNOWN_RET;
  case 0x1e: ;
    FUN_00e72ac0();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x1f: ;
    FUN_00e62440();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x21: ;
    FUN_00e792b0(unaff_EDI[10],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x22: ;
    FUN_00e5ed20(unaff_EDI[10],(float *)(unaff_EDI + 0x18));
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x24: ;
    FUN_00e794f0(unaff_EDI[10],unaff_EDI[0xb],param_1,param_2);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x25: ;
    FUN_00e7cb90();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x28: ;
    FUN_00e59ab0(unaff_EDI[10]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x29: ;
    FUN_00e7b9b0(unaff_EDI[10],unaff_EDI[0xb],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x2a: ;
    FUN_00e7b240(unaff_EDI[10],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x2b: ;
    FUN_00e7d720((char)unaff_EDI[0x1d]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x2c: ;
    FUN_00e567c0();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x2d: ;
    FUN_00e78de0();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x2f: ;
    FUN_00e53c20();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x30: ;
    FUN_00e5daf0();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x31: ;
    FUN_00e56950();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x32: ;
    FUN_00e57d10(unaff_EDI[10],(float)unaff_EDI[0x10],(float)unaff_EDI[0x11]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  }
  return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7e6c0 @ 0x00e7e6c0 (SporeApp(V2).c:1669954) [ci_lift, code_label, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7e6c0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00e7e782();
  int *in_EAX;
  undefined4 uVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  
  in_EAX[7] = (int)((float)in_EAX[7] - param_1);
  uVar1 = FUN_00e59c10((int)in_EAX,param_1);
  if ((char)uVar1 == '\0') {
    FUN_00e7e130(param_1,'\0','\0');
    return;
  }
  iVar4 = 0;
  pfVar3 = (float *)(in_EAX + 3);
  do {
    if ((0.0 < *pfVar3) && (fVar5 = *pfVar3 - param_1, *pfVar3 = fVar5, fVar5 < 0.0)) {
      *pfVar3 = 0.0;
      uVar1 = FUN_00e7b540((int)in_EAX,iVar4,param_1);
      if ((char)uVar1 == '\0') goto LAB_00e7e782;
    }
    iVar4 = iVar4 + 1;
    pfVar3 = pfVar3 + 1;
  } while (iVar4 < 4);
  if ((0.0 < (float)in_EAX[7]) || (*(int *)(DAT_016b3c04 + 0x5198) == *in_EAX)) {
    uVar2 = FUN_00e7ba30(param_1);
    if ((char)uVar2 != '\0') {
      return;
    }
  }
  else {
    in_EAX[7] = 0;
  }
LAB_00e7e782: ;
  FUN_00e7e130(param_1,'\0','\0');
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7e7a0 @ 0x00e7e7a0 (SporeApp(V2).c:1669997) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7e7a0(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  iVar1 = FUN_00b72230((void *)(DAT_016b3c04 + 0x54),&local_4);
  while (iVar1 != 0) {
    FUN_00e7e6c0(param_1);
    iVar1 = FUN_00b72230((void *)(DAT_016b3c04 + 0x54),&local_4);
  }
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7e7f0 @ 0x00e7e7f0 (SporeApp(V2).c:1670014) [ci_lift, code_label, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7e7f0_ghidra(uint *param_1, double param_2_)
{
  GHIDRA_FRAME(0x48);
  float param_2 = (float)param_2_;
  extern uint LAB_00e7db80();
  uint uVar1;
  char cVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FARR(ushort, [28], 0x38)
  undefined4 uVar5;
  
  puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1[1]);
  switch(param_1[2]) {
  case 2: ;
    puVar6 = puVar4;
    if ((float)puVar3[0x2e] < (float)puVar4[0x2e] || (float)puVar3[0x2e] == (float)puVar4[0x2e]) {
      puVar6 = puVar3;
    }
    fVar12 = (float)puVar6[0x2e];
    fVar9 = (float)param_1[10];
    fVar10 = (float)param_1[0xb];
    puVar3[0x71] = (uint)((float)puVar3[0x71] - (float)param_1[9] * 3.0 * fVar12);
    puVar3[0x72] = (uint)((float)puVar3[0x72] - fVar9 * 3.0 * fVar12);
    puVar3[0x73] = (uint)((float)puVar3[0x73] - fVar10 * 3.0 * fVar12);
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[0xb];
    puVar4[0x72] = (uint)((float)param_1[10] * 3.0 * fVar12 + (float)puVar4[0x72]);
    puVar4[0x73] = (uint)(fVar10 * 3.0 * fVar12 + (float)puVar4[0x73]);
    puVar4[0x71] = (uint)((float)puVar4[0x71] + fVar9 * 3.0 * fVar12);
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 3: ;
    FUN_00e791a0(param_2);
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 4: ;
    uVar13 = 0x1a;
    goto LAB_00e7ec8a;
  case 5: ;
    uVar13 = 0x1b;
LAB_00e7ec8a: ;
    FUN_00e70b20(puVar3,puVar4,param_1[3],param_1 + 9,uVar13);
    fVar12 = (float)param_1[5];
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[10];
    fVar11 = (float)param_1[0xb];
    goto LAB_00e7e876;
  case 6: ;
    FUN_00e777a0(puVar3,puVar4,param_1[3],(float *)(param_1 + 6),param_1 + 9);
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 7: ;
    FUN_00e7b470(puVar4,param_1[3],param_1 + 6);
    fVar12 = (float)param_1[5];
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[10];
    fVar11 = (float)param_1[0xb];
    goto LAB_00e7e876;
  case 8: ;
    FUN_00e72360(puVar3,(int *)puVar4,param_1[3],param_1 + 6,param_1 + 9,1);
    fVar12 = (float)param_1[5];
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[10];
    fVar11 = (float)param_1[0xb];
    goto LAB_00e7e876;
  case 9: ;
    uVar13 = param_1[3];
    if (*(char *)((int)puVar4 + 0x179) != '\0') {
      return;
    }
    if ((((*(char *)((int)puVar4 + 0x111) != '\x01') && (*(char *)((int)puVar4 + 0x17b) == '\0')) &&
        ((char)puVar3[0x5e] == '\0')) &&
       (uVar5 = FUN_00e57460((int)puVar3,(int *)puVar4), (char)uVar5 == '\0')) {
      puVar6 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*puVar3);
      fVar8 = FUN_00e6d200(puVar6,0,0xb,puVar6[0x6c]);
      fVar12 = (float)((float10)0.33333334 * fVar8);
      FUN_00e51ee0(1,(float)fVar8,*puVar3,*puVar4,uVar13,0xffffffff,3,puVar4[0x42],0,0,
                   (undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0,0,0,0);
      FUN_00e528d0(&LAB_00e7db80);
      FUN_00e528f0(0,fVar12);
      uVar1 = *puVar4;
      puVar7 = (undefined4 *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*puVar3);
      if (puVar7 == (undefined4 *)0x0) {
        return;
      }
      if (*(char *)((int)puVar7 + 0x112) != '\0') {
        return;
      }
      switch(puVar7[99]) {
      case 0: ;
      case 1: ;
      case 2: ;
      case 3: ;
      case 0x12: ;
      case 0x13: ;
      case 0x14: ;
      case 0x15: ;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
      case 0x1d: ;
      case 0x28: ;
      case 0x30: ;
      case 0x32: ;
      case 0x33: ;
        puVar7[99] = 0xb;
        FUN_00e57a10((int)puVar7,uVar13);
      }
      puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),uVar1);
      if (puVar3 == (uint *)0x0) {
        return;
      }
      *(undefined1 *)(puVar7 + 0x5e) = 1;
      *(undefined1 *)((int)puVar3 + 0x179) = 1;
      *(undefined1 *)((int)puVar3 + 0x17f) = 1;
      FUN_00409930(local_38);
      FUN_00e68000((int)puVar7,uVar13,local_38);
      if (fVar12 <= 0.0) {
        *(undefined1 *)(puVar3 + 1) = 1;
        FUN_00e62380(puVar7,uVar13,puVar3,local_38);
        return;
      }
      if (puVar3[0xdc] != 0) {
        FUN_00e59200(puVar3[0xdc]);
      }
      *(undefined1 *)(puVar3 + 1) = 1;
      FUN_00e5f4d0(*puVar3,0.0,fVar12);
      puVar7[0x5c] = uVar1;
      return;
    }
    goto LAB_00e7ef08;
  case 10: ;
    uVar5 = FUN_00e7e020(puVar3,(void *)param_1[3],2);
    if ((char)uVar5 != '\0') {
      return;
    }
LAB_00e7ef08: ;
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 0xb: ;
    uVar5 = FUN_00e72910(puVar3,param_1[3]);
    cVar2 = (char)uVar5;
    break;
  case 0xc: ;
    uVar5 = FUN_00e727e0(param_1[3]);
    cVar2 = (char)uVar5;
    break;
  case 0xd: ;
    uVar5 = FUN_00e725c0(param_1[3]);
    cVar2 = (char)uVar5;
    break;
  case 0xe: ;
    uVar5 = FUN_00e57460((int)puVar3,(int *)puVar4);
    if ((char)uVar5 == '\0') {
      FUN_00e70a90(puVar3,param_1[3],0x25,param_1 + 9);
      local_44 = param_1[9] ^ 0x80000000;
      local_40 = param_1[10] ^ 0x80000000;
      local_3c = param_1[0xb] ^ 0x80000000;
      FUN_00e70a90(puVar4,param_1[4],0x25,&local_44);
    }
    goto LAB_00e7e84d;
  case 0xf: ;
    uVar5 = FUN_00e57460((int)puVar3,(int *)puVar4);
    if ((char)uVar5 == '\0') {
      FUN_00e70a90(puVar3,param_1[3],0x26,param_1 + 9);
      local_44 = param_1[9] ^ 0x80000000;
      local_40 = param_1[10] ^ 0x80000000;
      local_3c = param_1[0xb] ^ 0x80000000;
      FUN_00e70a90(puVar4,param_1[4],0x26,&local_44);
    }
  case 1: ;
    fVar12 = (float)param_1[5];
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[10];
    fVar11 = (float)param_1[0xb];
    goto LAB_00e7e8be;
  case 0x10: ;
    uVar5 = FUN_00e57460((int)puVar3,(int *)puVar4);
    if ((char)uVar5 == '\0') {
      FUN_00e70a90(puVar3,param_1[3],0x27,param_1 + 9);
      local_44 = param_1[9] ^ 0x80000000;
      local_40 = param_1[10] ^ 0x80000000;
      local_3c = param_1[0xb] ^ 0x80000000;
      FUN_00e70a90(puVar4,param_1[4],0x27,&local_44);
    }
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 0x11: ;
    uVar13 = *(uint *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
    if ((int)uVar13 <= (int)(puVar4[0x51] + 2000)) {
      return;
    }
    puVar4[0x51] = uVar13;
    local_44 = param_1[9] ^ 0x80000000;
    local_40 = param_1[10] ^ 0x80000000;
    local_3c = param_1[0xb] ^ 0x80000000;
    FUN_00e7a7c0(puVar3,puVar4,&local_44,3,1,param_2);
    return;
  case 0x12: ;
    FUN_00e7b630(puVar4);
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 0x13: ;
    FUN_00e7b5d0((int)puVar3,puVar4);
    return;
  case 0x14: ;
    FUN_00e732d0(puVar3,puVar4,param_1[3],param_1[4],param_1 + 9);
    fVar12 = (float)param_1[5];
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[10];
    fVar11 = (float)param_1[0xb];
LAB_00e7e8be: ;
    FUN_00e67100(*param_1,param_1 + 6,fVar9,fVar10,fVar11,fVar12,param_2);
    return;
  case 0x15: ;
    uVar5 = FUN_00e73140(puVar3,puVar4,param_1[3]);
    cVar2 = (char)uVar5;
    break;
  default: ;
    goto switchD_00e7e830_default;
  }
  if (cVar2 != '\0') {
switchD_00e7e830_default: ;
    return;
  }
LAB_00e7e84d: ;
  fVar12 = (float)param_1[5];
  fVar9 = (float)param_1[9];
  fVar10 = (float)param_1[10];
  fVar11 = (float)param_1[0xb];
LAB_00e7e876: ;
  FUN_00e67100(*param_1,param_1 + 6,fVar9,fVar10,fVar11,fVar12,param_2);
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7f140 @ 0x00e7f140 (SporeApp(V2).c:1670270) [frame]
void FUN_00e7f140(uint *param_1, uint *param_2, double param_3_)
{
  GHIDRA_FRAME(0x30);
  float param_3 = (float)param_3_;
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
#define local_30 GHIDRA_FARR(uint, [12], 0x30)
  
  puVar2 = param_2;
  puVar1 = param_1;
  if (*param_1 == *param_2) {
    return;
  }
  FUN_00743b50(&param_1);
  iVar3 = thunk_FUN_00e823a0((uint *)puVar1[0x42],&param_1);
  FUN_00743b50(&param_2);
  iVar4 = thunk_FUN_00e823a0((uint *)puVar2[0x42],&param_2);
  if ((*(int *)(iVar3 + 0xb4) != 0) && (*(int *)(iVar4 + 0xb4) != 0)) {
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    local_30[4] = 0;
    local_30[5] = 0;
    FUN_00e73dd0((int *)local_30,puVar1,puVar2,iVar3,iVar4);
    FUN_00e73dd0((int *)local_30,puVar2,puVar1,iVar4,iVar3);
    if ((local_30[2] != 0) && (local_30[2] != 0x16)) {
      FUN_00e7e7f0(local_30,param_3);
      FUN_00e82130((int *)&param_2);
      FUN_00e82130((int *)&param_1);
      return;
    }
    FUN_00e82130((int *)&param_2);
    FUN_00e82130((int *)&param_1);
    return;
  }
  FUN_00e82130((int *)&param_2);
  FUN_00e82130((int *)&param_1);
  return;
}
#undef local_30

// FUN_00e7f260 @ 0x00e7f260 (SporeApp(V2).c:1670314) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7f260_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  uint *puVar1;
  uint *puVar2;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_24 = StarGridCount(*(int *)(DAT_016b3c04 + 0x4104));
  puVar1 = (uint *)FUN_00bbbe20(*(int *)(DAT_016b3c04 + 0x4104),&local_24);
  while (puVar1 != (uint *)0x0) {
    puVar2 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*puVar1);
    if ((puVar2 != (uint *)0x0) &&
       (puVar1 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),puVar1[1]),
       puVar1 != (uint *)0x0)) {
      FUN_00e6d790(&local_1c);
      FUN_00e6d790(&local_20);
      if ((local_10 - local_4) * (local_10 - local_4) + (local_14 - local_8) * (local_14 - local_8)
          + (local_18 - local_c) * (local_18 - local_c) <
          (local_20 + local_1c) * (local_20 + local_1c)) {
        FUN_00e7f140(puVar2,puVar1,param_1);
      }
    }
    puVar1 = (uint *)FUN_00bbbe20(*(int *)(DAT_016b3c04 + 0x4104),&local_24);
  }
  FUN_00e654d0();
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
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7f3a0 @ 0x00e7f3a0 (SporeApp(V2).c:1670352) [ci_lift]
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(undefined4 *)GIMG(0x16b3dd0))
void FUN_00e7f3a0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  
  FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  *(undefined1 *)(DAT_016b3c04 + 0x51da) = 0;
  FUN_00e5ff70(param_1);
  pfVar1 = (float *)(DAT_016b3c04 + 0x14);
  if (*(float *)(DAT_016b3c04 + 0x14) == 0.0) {
    *(undefined4 *)(DAT_016b3c04 + 8) = *(undefined4 *)(DAT_016b3c04 + 0xc);
  }
  else {
    pfVar2 = (float *)(DAT_016b3c04 + 0x18);
    *pfVar2 = *(float *)(DAT_016b3c04 + 0x18) + param_1;
    fVar8 = *pfVar1;
    if (fVar8 < *pfVar2) {
      do {
        fVar9 = *pfVar2 - fVar8;
        *pfVar2 = fVar9;
        fVar8 = *pfVar1;
      } while (fVar8 < fVar9);
    }
    fVar7 = (float10)fsin(((float10)*pfVar2 / (float10)*pfVar1) * (float10)DAT_016b3dd0);
    *(float *)(DAT_016b3c04 + 8) =
         (float)(fVar7 * (float10)*(float *)(DAT_016b3c04 + 0x10) +
                (float10)*(float *)(DAT_016b3c04 + 0xc));
  }
  FUN_00e73e50(param_1);
  FUN_00e50810();
  FUN_00e59ee0(param_1);
  iVar3 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar3 == 1000) {
    puVar4 = &DAT_01483e58;
  }
  else {
    iVar6 = 0;
    if (-1 < iVar3) {
      piVar5 = &DAT_01483c2c;
      do {
        piVar5 = piVar5 + 7;
        iVar6 = iVar6 + 1;
      } while (*piVar5 <= iVar3);
    }
    puVar4 = &DAT_01483c0c + iVar6 * 7;
  }
  FUN_00e7d370((void *)*puVar4,(int *)(DAT_016b3c04 + 0x4128),0);
  FUN_00e87000();
  thunk_FUN_00bbb2e0(*(int **)(DAT_016b3c04 + 0x4104));
  FUN_00e52ae0();
  FUN_00e59e80();
  FUN_00e7e7a0(param_1);
  FUN_00e7c8c0(param_1);
  FUN_00e5af30();
  FUN_00e7ad70();
  FUN_00e7f260(param_1);
  FUN_00e5d5b0(param_1);
  FUN_00e78d10();
  FUN_00e697e0(param_1);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(float *)GIMG(0x16b3dd0))

// FUN_00e7f550 @ 0x00e7f550 (SporeApp(V2).c:1670424) [ci_lift]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
bool FUN_00e7f550_ghidra(void)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x54),*(uint *)(DAT_016b3c04 + 0x5194));
  *(undefined4 *)(DAT_016b3c04 + 0x5194) = 0;
  if (uVar1 != 0) {
    FUN_00e7e130(0.0,'\x01','\0');
    FUN_00e7f550();
  }
  return uVar1 != 0;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7f5a0 @ 0x00e7f5a0 (SporeApp(V2).c:1670440) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e7f5a0_ghidra(void)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x54),*(uint *)(DAT_016b3c04 + 0x5194));
  *(undefined4 *)(DAT_016b3c04 + 0x5194) = 0;
  if (uVar1 != 0) {
    FUN_00e7e130(0.0,'\x01','\0');
    return (undefined4)FUN_00e7f550();
  }
  iVar2 = FUN_00b3d4d0();
  if (((*(int *)(iVar2 + 0x2c) != 1) && (*(int *)(iVar2 + 0x2c) != 2)) &&
     (*(char *)(DAT_016b3c0c + 0x936) == '\0')) {
    FUN_00e02e80(*(void **)(DAT_016b3c0c + 0x98));
    uVar1 = FUN_00e00ac0();
    FUN_00e53660(2,(char)uVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e7f630 @ 0x00e7f630 (SporeApp(V2).c:1670465) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
uint FUN_00e7f630_ghidra(int param_1, uint param_2)
{
  extern uint LAB_00e7f696();
  bool bVar1;
  char cVar2;
  uint in_EAX;
  void *pvVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar4;
  int iVar5;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  int *piVar6;
  undefined3 extraout_var_04;
  uint uVar7;
  undefined3 extraout_var_05;
  
  if ((param_2 & 0x40) != 0) {
switchD_00e7f656_caseD_9: ;
    return in_EAX & 0xffffff00;
  }
  in_EAX = 0;
  switch(param_1) {
  case 8: ;
    in_EAX = thunk_FUN_00809970();
    if ((char)in_EAX == '\0') {
      bVar1 = FUN_00e50f30();
      in_EAX = CONCAT31(extraout_var_05,bVar1);
      if (!bVar1) {
        in_EAX = FUN_00e76320();
      }
    }
    break;
  default: ;
    goto switchD_00e7f656_caseD_9;
  case 0x1b: ;
    uVar4 = FUN_00e7f5a0();
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x31: ;
  case 0x32: ;
    uVar4 = FUN_00e61320(param_1 + -0x31);
    return uVar4;
  case 0x42: ;
    cVar2 = FUN_00e82cc0();
    if (cVar2 != '\0') {
      piVar6 = (int *)SP_MessageServer();
      uVar4 = (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x574f0a6,0,0);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    in_EAX = thunk_FUN_00809970();
    if (((char)in_EAX == '\0') && (in_EAX = FUN_00e00ac0(), (char)in_EAX == '\0')) {
      bVar1 = FUN_00e50f30();
      in_EAX = CONCAT31(extraout_var_03,bVar1);
      if (!bVar1) {
        uVar4 = FUN_00e538b0('\x01');
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    break;
  case 0x48: ;
  case 0xbf: ;
    if (param_2 == 0) {
      if ((param_1 != 0x48) && (param_1 != 0xbf)) {
        return 1;
      }
    }
    else if ((param_2 != 1) || (param_1 != 0xbf)) break;
    cVar2 = FUN_00e82cd0();
    if (cVar2 != '\0') {
      piVar6 = (int *)SP_MessageServer();
      uVar4 = (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x5b9ba6c,0,0);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    in_EAX = thunk_FUN_00809970();
    if (((char)in_EAX == '\0') && (in_EAX = FUN_00e00ac0(), (char)in_EAX == '\0')) {
      bVar1 = FUN_00e50f30();
      in_EAX = CONCAT31(extraout_var_04,bVar1);
      if (!bVar1) {
        uVar7 = FUN_00e00ac0();
        if ((char)uVar7 == '\0') {
          FUN_00e53660(2,'\x01');
        }
        uVar4 = FUN_00e02200();
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    break;
  case 0x4c: ;
    iVar5 = 0;
    pvVar3 = (void *)FUN_00b3d3f0();
    uVar7 = FUN_00e18c70(pvVar3,iVar5);
    if ((char)uVar7 != '\0') {
LAB_00e7f696: ;
      iVar5 = 0;
      pvVar3 = (void *)FUN_00b3d3f0();
      uVar7 = FUN_00e18c70(pvVar3,iVar5);
      uVar4 = FUN_00e53860((char)uVar7 == '\0');
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    in_EAX = thunk_FUN_00809970();
    if ((char)in_EAX == '\0') {
      bVar1 = FUN_00e50f30();
      in_EAX = CONCAT31(extraout_var,bVar1);
      if (!bVar1) goto LAB_00e7f696;
    }
    break;
  case 0x50: ;
  case 0xc0: ;
    in_EAX = thunk_FUN_00809970();
    if (((char)in_EAX == '\0') && (in_EAX = FUN_00e00ac0(), (char)in_EAX == '\0')) {
      bVar1 = FUN_00e50f30();
      in_EAX = CONCAT31(extraout_var_01,bVar1);
      if (!bVar1) {
        uVar4 = FUN_00e53920();
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    break;
  case 0x53: ;
    if ((param_2 == 2) && (in_EAX = DAT_016b3c0c, *(char *)(DAT_016b3c0c + 0x937) == '\0')) {
      bVar1 = FUN_00e50f30();
      in_EAX = CONCAT31(extraout_var_00,bVar1);
      if ((!bVar1) && (in_EAX = FUN_00e00ac0(), (char)in_EAX == '\0')) {
        piVar6 = (int *)SP_MessageServer();
        uVar4 = (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x1cd20f0,0,0);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    break;
  case 0x54: ;
    iVar5 = FUN_00b3d410();
    in_EAX = FUN_00e393b0(iVar5);
    if ((((char)in_EAX == '\0') && (in_EAX = thunk_FUN_00809970(), (char)in_EAX == '\0')) &&
       (in_EAX = FUN_00e00ac0(), (char)in_EAX == '\0')) {
      bVar1 = FUN_00e50f30();
      in_EAX = CONCAT31(extraout_var_02,bVar1);
      if (!bVar1) {
        uVar4 = FUN_00e53950('\x01');
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e7f9b0 @ 0x00e7f9b0 (SporeApp(V2).c:1670614) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7f9b0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e75c20();
  int *piVar1;
  int iVar2;
  int *piVar3;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  DAT_016b3c04[0x1047] = 0;
  piVar3 = (int *)*DAT_016b3c04;
  if (piVar3 != (int *)0x0) {
    *DAT_016b3c04 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  thunk_FUN_00f47380(DAT_016b3c04[0x1042]);
  piVar1 = DAT_016b3c04;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)DAT_016b3c04[0x145f]);
  piVar3 = piVar1 + 0x145d;
  *piVar3 = (int)piVar3;
  piVar1[0x145e] = (int)piVar3;
  piVar1[0x145f] = 0;
  *(undefined1 *)(piVar1 + 0x1460) = 0;
  piVar1[0x1461] = 0;
  FUN_00b720e0(DAT_016b3c04 + 0x2a);
  FUN_00b720e0(DAT_016b3c04 + 0x31);
  erase_0a5f80(DAT_016b3c04 + 0x38,(undefined4 *)DAT_016b3c04[0x38],(undefined4 *)DAT_016b3c04[0x39]
              );
  piVar1 = DAT_016b3c04;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)DAT_016b3c04[0x1f]);
  piVar3 = piVar1 + 0x1d;
  *piVar3 = (int)piVar3;
  piVar1[0x1e] = (int)piVar3;
  piVar1[0x1f] = 0;
  *(undefined1 *)(piVar1 + 0x20) = 0;
  piVar1[0x21] = 0;
  FUN_00b720e0(DAT_016b3c04 + 0x23);
  uStack_8 = FUN_00e31100();
  iVar2 = FUN_00b72230(DAT_016b3c04 + 0x15,&uStack_8);
  while (iVar2 != 0) {
    FUN_00e7e130(0.0,'\0','\x01');
    iVar2 = FUN_00b72230(DAT_016b3c04 + 0x15,&uStack_8);
  }
  FUN_00b720e0(DAT_016b3c04 + 0x15);
  uStack_4 = FUN_00e31100();
  iVar2 = FUN_00b72230(DAT_016b3c04 + 0xe,&uStack_4);
  while (iVar2 != 0) {
    if (*(int **)(iVar2 + 0x300) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x300) + 0xc))((void *)(*(int *)(iVar2 + 0x300)), 1);
      piVar3 = *(int **)(iVar2 + 0x300);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 0x300) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    iVar2 = FUN_00b72230(DAT_016b3c04 + 0xe,&uStack_4);
  }
  FUN_00b720e0(DAT_016b3c04 + 0xe);
  FUN_00b720e0(DAT_016b3c04 + 7);
  erase_0a5f80(DAT_016b3c04 + 0x104a,(undefined4 *)DAT_016b3c04[0x104a],
               (undefined4 *)DAT_016b3c04[0x104b]);
  thunk_FUN_00bbad00(DAT_016b3c04[0x1041]);
  FUN_00e86ae0();
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x30))((void *)(piVar3), &LAB_00e75c20,0x4471c60,0xffffd8f1);
  piVar3 = (int *)DAT_016b3c04[0x1459];
  if (piVar3 != (int *)0x0) {
    DAT_016b3c04[0x1459] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return;
}
#undef uStack_8
#undef uStack_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e80660 @ 0x00e80660 (SporeApp(V2).c:1670936) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e80660_ghidra(undefined4 param_1)
{
  int iVar1;
  
  if (*(char *)(DAT_016b3c04 + 0x410c) != '\0') {
    return (undefined4)FUN_00e7fd00(0,0,0,0,'\x01',param_1,'\0');
  }
  iVar1 = SP_sGetFoodProgressionByNumber(param_1);
  return (undefined4)FUN_00e7fd00(iVar1,iVar1,0,0,'\0',0,'\0');
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e806b0 @ 0x00e806b0 (SporeApp(V2).c:1670952) [ci_lift, regvars, reloc_const, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e806b0_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  char cVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float unaff_ESI;
  float fVar5;
  float local_8;
  
  FUN_00e84bf0();
  iVar3 = *(int *)(DAT_016b3c04 + 0x51e0);
  if (iVar3 == 0) {
    if ((*(int *)(DAT_016b3c04 + 0x515c) == 0) && (param_1 != 0.0)) {
      *(int *)(DAT_016b3c04 + 0x5160) = *(int *)(DAT_016b3c04 + 0x5160) + 1;
      fVar5 = param_2 * 1000.0;
      FUN_00e82de0((int)ROUND(fVar5),(int)ROUND(param_1 * 1000.0));
      iVar3 = FUN_00b3d4d0();
      fVar4 = (float)(int)ROUND(param_1 * 1000.0);
      fVar5 = (float)(int)ROUND(fVar5);
      (**(code **)(*(int *)(iVar3 + 4) + 0x38))((void *)(iVar3 + 4));
      iVar3 = FUN_00b3d3f0();
      (**(code **)(*(int *)(iVar3 + 4) + 0x38))((void *)(iVar3 + 4), (int)ROUND(fVar4),(int)ROUND(unaff_ESI));
      piVar2 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
      *piVar2 = *piVar2 + (int)ROUND(fVar5);
      FUN_00e5b790(fVar4);
      FUN_00e7f3a0(fVar4);
      if (*(char *)(DAT_016b3c04 + 0x51d8) == '\x01') {
        iVar3 = *(int *)(DAT_016b3c04 + 0x5190);
        cVar1 = *(char *)(DAT_016b3c04 + 0x51d9);
        FUN_00e7fd00(*(int *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20),
                     *(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28),
                     *(char *)(DAT_016b3c04 + 0x410c),*(undefined4 *)(DAT_016b3c04 + 0x4110),'\0');
        if (cVar1 == '\x01') {
          FUN_00e7f550();
        }
        FUN_00e7f3a0(fVar4);
      }
      FUN_00e73f60();
      FUN_00e53b00(fVar4);
      FUN_00e600a0(fVar4,'\0');
      FUN_00e6c9f0(fVar4);
      return;
    }
    iVar3 = FUN_00b3d4d0();
    fVar4 = (float)(int)ROUND(param_2 * 1000.0);
    (**(code **)(*(int *)(iVar3 + 4) + 0x38))((void *)(iVar3 + 4), fVar4,0,param_2 * 1000.0);
    iVar3 = FUN_00b3d3f0();
    (**(code **)(*(int *)(iVar3 + 4) + 0x38))((void *)(iVar3 + 4), (int)ROUND(fVar4),0);
    FUN_006ffe00(&DAT_016b3cb8,((int)GIMG(0x16b4378)));
    FUN_00e600a0(local_8,'\x01');
    FUN_00e6c9f0(local_8);
  }
  else if (param_1 != 0.0) {
    if (iVar3 == 1) {
      cVar1 = FUN_00e82c70();
      if (cVar1 != '\0') {
        piVar2 = (int *)FUN_0067dd20();
                    // WARNING: Could not recover jumptable at 0x00e8072f. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 0x40))((void *)(piVar2));
        return;
      }
    }
    else if (iVar3 == 2) {
      cVar1 = FUN_00e82c70();
      if (cVar1 != '\0') {
        piVar2 = (int *)FUN_0067de20();
        (**(code **)(*piVar2 + 0x20))((void *)(piVar2), &DAT_014137f8);
        return;
      }
    }
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e809a0 @ 0x00e809a0 (SporeApp(V2).c:1671031) [code_label, frame, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e809a0(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00e80ac8();
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
#define local_39 GHIDRA_FVAR(char, 0x39)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  uVar1 = FUN_00e82c80(param_2,&local_38,&local_39,&local_34,&local_30);
  if (local_38 == 0x1100000) {
    if (local_39 == '\0') {
      iVar2 = FUN_00e51430(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
      *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x2c) = iVar2 - local_34;
      *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe2) = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c[0] = 0;
      local_c[1] = 0;
      local_c[2] = 0;
      FUN_00e394f0(0xdbd1b537,&local_30,local_c,&local_18,&local_24);
      iVar2 = 7;
      uVar1 = 7;
      pvVar3 = (void *)FUN_0067de90();
      puVar4 = FUN_00ba5410(pvVar3,uVar1,iVar2);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
        uVar6 = 7;
        pvVar3 = (void *)FUN_0067de90();
        puVar4 = (undefined4 *)FUN_007ec160(pvVar3,uVar6,puVar4);
        if (puVar4 == (undefined4 *)0x0) goto LAB_00e80ac8;
        FUN_007eb820(puVar4,0xc);
        *(undefined4 *)(puVar4[3] + 0x10) = 7;
      }
      *(undefined4 *)(puVar4[3] + 4) = local_2c;
      *(uint *)(puVar4[3] + 8) = local_30;
      *(undefined4 *)(puVar4[3] + 0xc) = local_28;
    }
  LAB_00e80ac8: ;
    FUN_00e624b0(local_30);
    FUN_00e4fbb0();
    iVar2 = *(int *)(DAT_016b3c04 + 0x5190);
    *(uint *)(iVar2 + 0x10) = local_30;
    *(undefined4 *)(iVar2 + 0x14) = local_2c;
    *(undefined4 *)(iVar2 + 0x18) = local_28;
    iVar2 = FUN_00e51430(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x30) = iVar2;
    iVar2 = *(int *)(DAT_016b3c04 + 0x5190);
    FUN_00e7fd00(*(int *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
                 *(undefined4 *)(iVar2 + 0x28),*(char *)(DAT_016b3c04 + 0x410c),
                 *(undefined4 *)(DAT_016b3c04 + 0x4110),'\0');
    piVar5 = (int *)SP_MessageServer();
    uVar1 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x6579712,0x26b05664,0);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_39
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
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e80ba0 @ 0x00e80ba0 (SporeApp(V2).c:1671111) [ci_lift, code_label, frame, global_type_by_use, vcall_this]
#undef DAT_015a7d3c
#undef DAT_015a7d40
#undef DAT_015a7d44
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_015a7d3c (*(float *)GIMG(0x15a7d3c))
#define DAT_015a7d40 (*(float *)GIMG(0x15a7d40))
#define DAT_015a7d44 (*(float *)GIMG(0x15a7d44))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e80ba0_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00e75c20();
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  void *this;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 uVar7;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
  
  iStack_30 = 0xe80bac;
  piVar1 = (int *)SP_MessageServer();
  iStack_30 = 0xe80bb5;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  iStack_30 = 0xe80bba;
  piVar1 = (int *)SP_MessageServer();
  iStack_30 = 0;
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), &LAB_00e75c20,0,0x4471c60,0);
  *(undefined4 *)(DAT_016b3c04 + 0x5194) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x5198) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x5168) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x5169) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x515c) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x5160) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x516c) = 0;
  FUN_00e86ad0();
  iVar2 = FUN_00e86a50();
  *(int *)(DAT_016b3c04 + 0x40fc) = iVar2;
  iVar2 = FUN_00e86a50();
  *(int *)(DAT_016b3c04 + 0x4100) = iVar2;
  puVar3 = thunk_FUN_00bbb400(0x1000,0x1000);
  *(uint **)(DAT_016b3c04 + 0x4104) = puVar3;
  *(undefined1 *)(DAT_016b3c04 + 0x5148) = 0;
  iVar2 = DAT_016b3c04;
  *(undefined4 *)(DAT_016b3c04 + 0x514c) = 0x3f000000;
  *(undefined4 *)(DAT_016b3c04 + 0x5154) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x5150) = *(undefined4 *)(iVar2 + 0x514c);
  *(undefined1 *)(DAT_016b3c04 + 0x518c) = 0;
  FUN_00b72080((void *)(DAT_016b3c04 + 0x8c),0x4c,0x800);
  FUN_00b72080((void *)(DAT_016b3c04 + 0x1c),0x398,0x1000);
  FUN_00b72080((void *)(DAT_016b3c04 + 0x38),0x304,0x200);
  FUN_00b72080((void *)(DAT_016b3c04 + 0x54),0x7c,0x200);
  FUN_00b72080((void *)(DAT_016b3c04 + 0xc4),0x40,0x800);
  FUN_00b72080((void *)(DAT_016b3c04 + 0xa8),0x48,0x200);
  piVar1 = DAT_016b3de0;
  if (DAT_016b3de0 == (int *)0x0) {
    piVar4 = FUN_00e61630();
    piVar1 = *(int **)(DAT_016b3c04 + 0x5190);
    puVar5 = (undefined4 *)(DAT_016b3c04 + 0x5190);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *puVar5 = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  else {
    piVar4 = *(int **)(DAT_016b3c04 + 0x5190);
    puVar5 = (undefined4 *)(DAT_016b3c04 + 0x5190);
    if (DAT_016b3de0 != piVar4) {
      (**(code **)*DAT_016b3de0)((void *)(DAT_016b3de0));
      *puVar5 = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    *(undefined1 *)(DAT_016b3c04 + 0x51da) = 1;
  }
  piVar1 = DAT_016b3de0;
  if (DAT_016b3de0 != (int *)0x0) {
    DAT_016b3de0 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e5d500((undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10));
  if (*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe9) == '\0') {
    FUN_00e52c00();
    *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe9) = 1;
  }
  FUN_00743b50(&iStack_30);
  iVar2 = FUN_00e4ce40(&iStack_30);
  *(undefined4 *)(DAT_016b3c04 + 0x4114) = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(DAT_016b3c04 + 0x4118) = *(undefined4 *)(iVar2 + 0x18);
  FUN_00e5f360();
  DAT_016b3c94 = DAT_015a7d3c + 10.0;
  DAT_016b3c88 = DAT_015a7d3c - 10.0;
  DAT_016b3c98 = DAT_015a7d40 + 7.5;
  DAT_016b3c8c = DAT_015a7d40 + -7.5;
  DAT_016b3c90 = DAT_015a7d44 + 0.0;
  DAT_016b3c9c = DAT_015a7d44 + 0.0;
  iVar2 = FUN_00e4ecc0();
  *(int *)(DAT_016b3c04 + 0x4108) = iVar2;
  iVar2 = *(int *)(DAT_016b3c04 + 0x5190);
  FUN_00e7fd00(*(int *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
               *(undefined4 *)(iVar2 + 0x28),*(char *)(DAT_016b3c04 + 0x410c),
               *(undefined4 *)(DAT_016b3c04 + 0x4110),*(int *)(iVar2 + 0x1c) == 0);
  *(undefined4 *)(DAT_016b3c04 + 0x4124) = 0x14;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator/cCollectableItems",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00597e00(puVar5);
  }
  FUN_00599440(piVar1,(int *)0x0,0,DAT_0150d6d8);
  *(undefined1 *)(piVar1 + 3) = 0;
  piVar4 = *(int **)(DAT_016b3c04 + 0x5164);
  puVar5 = (undefined4 *)(DAT_016b3c04 + 0x5164);
  if (piVar1 != piVar4) {
    (**(code **)*piVar1)((void *)(piVar1));
    *puVar5 = piVar1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00e4fac0(*(int *)(DAT_016b3c04 + 0x5190) + 0x34);
  *(undefined4 *)(DAT_016b3c04 + 0x51b0) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51b4) = 0xffffffff;
  *(undefined4 *)(DAT_016b3c04 + 0x51b8) = 0;
  fVar6 = FUN_00e52b70();
  *(float *)(DAT_016b3c04 + 0x51bc) = (float)fVar6;
  *(undefined1 *)(DAT_016b3c04 + 0x51c0) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51c4) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51c8) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51d0) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51cc) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x51db) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x51dc) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51e0) = 0;
  FUN_00810590(*(void **)(DAT_016b3c0c + 0x90),1);
  iVar2 = FUN_00b3d400();
  if (iVar2 != 0) {
    uVar7 = 1;
    this = (void *)FUN_00b3d400();
    FUN_00e14c10(this,uVar7);
  }
  FUN_00e82130(&iStack_30);
  return;
}
#undef iStack_30
#undef DAT_015a7d3c
#undef DAT_015a7d40
#undef DAT_015a7d44
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_015a7d3c (*(undefined4 *)GIMG(0x15a7d3c))
#define DAT_015a7d40 (*(undefined4 *)GIMG(0x15a7d40))
#define DAT_015a7d44 (*(undefined4 *)GIMG(0x15a7d44))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e81120 @ 0x00e81120 (SporeApp(V2).c:1671258) [ci_lift, code_label, frame, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3de0
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3de0 (*(int *)GIMG(0x16b3de0))
uint FUN_00e81120_ghidra(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x40);
  byte param_2 = (byte)param_2_;
  extern uint LAB_00e816b5();
  char cVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  undefined3 uVar8;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint uVar7;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined4 extraout_ECX;
  void *this;
  undefined4 extraout_EDX;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 *puVar12;
  int iVar13;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  if ((param_2 & 0x40) != 0) {
LAB_00e8112d: ;
    return in_EAX & 0xffffff00;
  }
  cVar1 = FUN_00b1fbf0();
  in_EAX = CONCAT31(extraout_var,cVar1);
  if ((cVar1 == '\x01') ||
     ((cVar1 = FUN_00e82760(), cVar1 == '\0' && (in_EAX = param_2 & 6, (char)in_EAX != '\x06'))))
  goto LAB_00e8112d;
  uVar5 = param_1 - 9;
  uVar8 = (undefined3)((uint)DAT_016b3c08 >> 8);
  switch(param_1) {
  case 9: ;
    goto LAB_00e815cb;
  default: ;
    goto switchD_00e81168_caseD_a;
  case 0x20: ;
    *(bool *)(DAT_016b3c08 + 0x16204) = *(char *)(DAT_016b3c08 + 0x16204) == '\0';
    return CONCAT31(uVar8,1);
  case 0x21: ;
    bVar2 = FUN_00e50f30();
    uVar5 = CONCAT31(extraout_var_04,bVar2);
    if (!bVar2) {
      if ((param_2 & 1) == 0) {
        uVar6 = FUN_00e50f60(1);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
LAB_00e816b5: ;
      uVar6 = FUN_00e7d070(3,0);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    break;
  case 0x22: ;
    if ((param_2 & 1) == 0) {
      uVar5 = FUN_00e50f60(-1);
    }
    break;
  case 0x26: ;
    bVar2 = FUN_00e50f30();
    uVar5 = CONCAT31(extraout_var_02,bVar2);
    if ((!bVar2) && ((param_2 & 2) != 0)) {
      uVar6 = FUN_00e7ce10(7.00649e-44,'\x01');
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    break;
  case 0x28: ;
    bVar2 = FUN_00e50f30();
    uVar5 = CONCAT31(extraout_var_03,bVar2);
    if ((!bVar2) && ((param_2 & 2) != 0)) {
      uVar6 = FUN_00e7ce10(-ghidra_nanf,'\x01');
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    break;
  case 0x30: ;
    if (*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xc) == 1) {
      uVar6 = FUN_00e629a0();
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    FUN_00e5da10();
    uVar6 = FUN_00e61140();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
  case 0x34: ;
  case 0x35: ;
  case 0x36: ;
    uVar6 = FUN_00e80660(param_1 + -0x31);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x38: ;
    uVar6 = FUN_00e6e8c0('\x01');
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x39: ;
  case 0x54: ;
    FUN_00e5da10();
    uVar6 = FUN_00e72c80();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x42: ;
  case 0x4d: ;
    bVar2 = FUN_00e50f30();
    uVar5 = CONCAT31(extraout_var_01,bVar2);
    if (!bVar2) {
      FUN_00e82d30();
      iVar13 = 0x14;
      do {
        uVar6 = FUN_00e7d070(3,0);
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    break;
  case 0x43: ;
    if ((param_2 & 6) == 6) {
      uVar6 = FUN_00e79720();
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    goto switchD_00e81168_caseD_a;
  case 0x45: ;
    uVar6 = FUN_00e59800(1);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x46: ;
    FUN_00e82d10(0x83932384);
    FUN_00e82d10(0xde776d90);
    FUN_00e82d10(0xd0d8ca6);
    FUN_00e82d10(0x662732af);
    uVar6 = FUN_00e82d10(0x345fbd9f);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x47: ;
    uVar6 = FUN_00e675f0();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x48: ;
    bVar2 = FUN_00e50f30();
    uVar5 = CONCAT31(extraout_var_00,bVar2);
    if (!bVar2) goto LAB_00e816b5;
    break;
  case 0x4a: ;
    *(bool *)(DAT_016b3c08 + 0x16205) = *(char *)(DAT_016b3c08 + 0x16205) == '\0';
    return CONCAT31(uVar8,1);
  case 0x4b: ;
    puVar4 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    uVar5 = 0;
    if (puVar4 != (uint *)0x0) {
      uVar6 = FUN_00e7a4a0(puVar4,0,puVar4[0x42],'\x01',0,0.01);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    break;
  case 0x51: ;
    iVar13 = FUN_00e4ee60(param_1,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    uVar5 = iVar13 - 4;
    switch(uVar5) {
    case 0: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x13);
      iVar13 = 6;
      break;
    case 1: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x14);
      iVar13 = 7;
      break;
    case 2: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x15);
      iVar13 = 8;
      break;
    case 3: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x16);
      iVar13 = 9;
      break;
    case 4: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x17);
      iVar13 = 10;
      break;
    case 5: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x19);
      iVar13 = 0xb;
      break;
    case 6: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x19);
      iVar13 = 0xc;
      break;
    default: ;
      goto switchD_00e81168_caseD_a;
    }
    uVar7 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    uVar5 = 0;
    if (uVar7 != 0) {
      fStack_3c = *(float *)(uVar7 + 0x4c);
      fStack_38 = *(float *)(uVar7 + 0x50);
      fStack_34 = *(float *)(uVar7 + 0x54);
      FUN_00e78b20(&fStack_3c,*(int *)(DAT_016b3c04 + 0x40fc),100.0,*(uint *)(DAT_016b3c04 + 0x411c)
                  );
      fStack_30 = DAT_015a7c28 * 8.0 + fStack_3c;
      fStack_2c = DAT_015a7c2c * 8.0 + fStack_38;
      fStack_28 = DAT_015a7c30 * 8.0 + fStack_34;
      iVar13 = FUN_00e74a20(*(int *)(DAT_016b3c04 + 0x40fc),&fStack_30,0,puVar4,iVar13,1.0,0.0,
                            1.4013e-45,(undefined4 *)0x0,0);
      return CONCAT31((int3)((uint)iVar13 >> 8),1);
    }
    goto switchD_00e81168_caseD_a;
  case 0x52: ;
    *(bool *)(DAT_016b3c04 + 0x410c) = *(char *)(DAT_016b3c04 + 0x410c) == '\0';
    *(undefined4 *)(DAT_016b3c04 + 0x4110) = 0;
LAB_00e815cb: ;
    SP_cGameTimeManager_UpdatePauseState();
    FUN_00e63d10(*(int *)(DAT_016b3c04 + 0x5190));
    *(undefined1 *)(DAT_016b3de0 + 0x69) = 0;
    *(undefined1 *)(DAT_016b3de0 + 0x68) = 0;
    FUN_00e4fcd0((void *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x34));
    memset((void *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x80),0,0x60);
    FUN_00e3c760();
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    auStack_c[0] = 0;
    auStack_c[1] = 0;
    auStack_c[2] = 0;
    FUN_00e394f0(0x3e2a3040,(uint *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10),auStack_c,&uStack_18,
                 &uStack_24);
    FUN_00e64a00();
    FUN_00e7f9b0();
    FUN_00e66980();
    FUN_00e548d0();
    FUN_00e54270();
    FUN_00e5dba0();
    FUN_00e80ba0();
    uVar6 = FUN_00e55120();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x55: ;
    iVar13 = 2;
    do {
      uVar6 = FUN_00e52b40(iVar13);
      if ((char)uVar6 == '\0') {
        uVar6 = FUN_00e5d7b0(this,iVar13);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < 0xc);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x58: ;
    uVar7 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    iVar13 = DAT_016b3c04;
    uVar5 = 0;
    if (uVar7 != 0) {
      iVar3 = FUN_00e4ee60(extraout_ECX,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
      fStack_3c = *(float *)(uVar7 + 0x4c);
      fStack_38 = *(float *)(uVar7 + 0x50);
      fStack_34 = *(float *)(uVar7 + 0x54);
      iVar3 = iVar3 + 1;
      FUN_00e78b20(&fStack_3c,*(int *)(iVar13 + 0x40fc),100.0,*(uint *)(iVar13 + 0x411c));
      iVar13 = 0;
      puVar12 = (undefined4 *)0x0;
      fVar11 = 1.4013e-45;
      fVar10 = 0.0;
      fStack_30 = DAT_015a7c28 * 8.0 + fStack_3c;
      fVar9 = 1.0;
      fStack_2c = DAT_015a7c2c * 8.0 + fStack_38;
      fStack_28 = DAT_015a7c30 * 8.0 + fStack_34;
      puVar4 = (uint *)SP_StaticResourceHandle(0x13);
      FUN_00e74a20(*(int *)(DAT_016b3c04 + 0x40fc),&fStack_30,0,puVar4,iVar3,fVar9,fVar10,fVar11,
                   puVar12,iVar13);
      *(undefined1 *)(DAT_016b3c04 + 0x51c0) = 1;
      FUN_00e53250();
      *(undefined4 *)(DAT_016b3c04 + 0x51b4) = 3;
      iVar13 = DAT_016b3c04;
      *(undefined4 *)(DAT_016b3c04 + 0x51b0) = extraout_EDX;
      *(undefined4 *)(DAT_016b3c04 + 0x51b8) = 0x41700000;
      return CONCAT31((int3)((uint)iVar13 >> 8),1);
    }
switchD_00e81168_caseD_a: ;
    return uVar5 & 0xffffff00;
  case 0x5a: ;
    uVar7 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    uVar5 = 0;
    if (uVar7 != 0) {
      *(bool *)(uVar7 + 0x111) = *(char *)(uVar7 + 0x111) == '\0';
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef auStack_c
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3de0
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3de0 (*(int * *)GIMG(0x16b3de0))

// FUN_00e819b0 @ 0x00e819b0 (SporeApp(V2).c:1671561) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3de0
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3de0 (*(int *)GIMG(0x16b3de0))
void FUN_00e819b0_ghidra(int param_1_)
{
  GHIDRA_FRAME(0x30);
  char param_1 = (char)param_1_;
  extern uint LAB_00e7f960();
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define pwStack_28 GHIDRA_FVAR(wchar_t *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pcStack_20 GHIDRA_FVAR(char *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pcStack_14 GHIDRA_FVAR(char *, 0x14)
  
  *(undefined1 *)(DAT_016b3c04 + 0x4121) = 1;
  pcStack_14 = (char *)0xe819c9;
  FUN_00e4cde0();
  pcStack_14 = (char *)0xe819ce;
  FUN_00e5dba0();
  pcStack_14 = (char *)0xe819d3;
  piVar1 = (int *)FUN_0067ddd0();
  pcStack_14 = "CellPreloadedEffectsWorld";
  uStack_18 = 0x1010051;
  uStack_1c = 0xe819e6;
  piVar2 = (int *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
  piVar1 = *(int **)(DAT_016b3c08 + 0x50);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x50);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      uStack_1c = 0xe81a04;
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar4 = piVar2;
    if (piVar1 != (int *)0x0) {
      uStack_1c = 0xe81a14;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uStack_1c = 0xe81a19;
  piVar1 = (int *)SP_ModelManager();
  uStack_1c = 0;
  pcStack_20 = "CellPreloadedModelWorld";
  uStack_24 = 0x1010050;
  pwStack_28 = (wchar_t *)0xe81a2e;
  piVar2 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  piVar1 = *(int **)(DAT_016b3c08 + 0x54);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x54);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      pwStack_28 = (wchar_t *)0xe81a4c;
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar4 = piVar2;
    if (piVar1 != (int *)0x0) {
      pwStack_28 = (wchar_t *)0xe81a5c;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  pwStack_28 = (wchar_t *)0xe81a61;
  piVar1 = (int *)FUN_0067cb20();
  pwStack_28 = L"CellGame-Preloaded";
  iStack_2c = 0xe81a6f;
  piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  piVar1 = *(int **)(DAT_016b3c08 + 0x58);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x58);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      iStack_2c = 0xe81a8d;
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar4 = piVar2;
    if (piVar1 != (int *)0x0) {
      iStack_2c = 0xe81a9d;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iStack_2c = 0;
  (**(code **)(**(int **)(DAT_016b3c08 + 0x58) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x58)), *(undefined4 *)(DAT_016b3c08 + 0x54),1,0,0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x58) + 0x18))((void *)(*(int *)(DAT_016b3c08 + 0x58)), *(undefined4 *)(DAT_016b3c08 + 0x50));
  FUN_00e666f0();
  FUN_00e511b0();
  FUN_00743b50(&iStack_2c);
  iVar3 = FUN_00e4ce40(&iStack_2c);
  FUN_00e67610(*(uint **)(iVar3 + 0x3c));
  FUN_00e67610(*(uint **)(iVar3 + 0x40));
  FUN_00e82130(&iStack_2c);
  FUN_00e67670();
  piVar1 = DAT_016b3de0;
  if (param_1 != '\0') {
    piVar2 = *(int **)(DAT_016b3c04 + 0x5190);
    if (piVar2 != DAT_016b3de0) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      DAT_016b3de0 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_00e54270();
  FUN_00e80ba0();
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), FUN_00e809a0,0,0x30c11c7,0,0);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), &LAB_00e7f960,0,0x445f729,0,0);
  return;
}
#undef iStack_2c
#undef pwStack_28
#undef uStack_24
#undef pcStack_20
#undef uStack_1c
#undef uStack_18
#undef pcStack_14
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3de0
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3de0 (*(int * *)GIMG(0x16b3de0))

// FUN_00e81ba0 @ 0x00e81ba0 (SporeApp(V2).c:1671673) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e81ba0_ghidra(void)
{
  extern uint LAB_00e7f960();
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &LAB_00e7f960,0x445f729,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), FUN_00e809a0,0x30c11c7,0xffffd8f1);
  FUN_00e7f9b0();
  FUN_00e548d0();
  FUN_00e66980();
  FUN_00e661c0(DAT_016b3c08);
  (**(code **)(*(int *)DAT_016b3c08[0x16] + 0x20))();
  piVar1 = (int *)DAT_016b3c08[0x16];
  if (piVar1 != (int *)0x0) {
    DAT_016b3c08[0x16] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x1010051);
  piVar1 = (int *)DAT_016b3c08[0x14];
  if (piVar1 != (int *)0x0) {
    DAT_016b3c08[0x14] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)SP_ModelManager();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x1010050);
  piVar1 = (int *)DAT_016b3c08[0x15];
  if (piVar1 != (int *)0x0) {
    DAT_016b3c08[0x15] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e4ce20();
  *(undefined1 *)(DAT_016b3c04 + 0x4121) = 0;
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e82130 @ 0x00e82130 (SporeApp(V2).c:1671713) [ci_lift, unknown_ret]
undefined4 FUN_00e82130_ghidra(int *param_1)
{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + 0xc);
    *piVar1 = *piVar1 + -1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e82140 @ 0x00e82140 (SporeApp(V2).c:1671727) [ci_lift, frame, ramvar, vcall_this, vcall_unknown_this]
undefined1 FUN_00e82140_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern undefined4 uRam00000014;
  char cVar1;
  int *piVar2;
  int iVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = *(undefined4 *)(param_1 + 8);
  local_c = 0x7a638526;
  local_4 = 0;
  piVar2 = (int *)FUN_0067dcd0();
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), &local_c,param_2,0,0,0,0);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    if ((int *)*param_2 != (int *)0x0) {
      iVar3 = (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0x2269ed1);
      (**(code **)(param_1 + 0x20))(*(undefined4 *)(iVar3 + 0x14));
      return 1;
    }
    (**(code **)(param_1 + 0x20))(uRam00000014);
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00e821d0 @ 0x00e821d0 (SporeApp(V2).c:1671758) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00e821d0_ghidra(uint param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  int iVar3;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != 0) && (param_1 != 0xffffffff)) {
    local_c = param_1;
    local_8 = *(undefined4 *)(param_2 + 8);
    local_4 = 0;
    piVar2 = (int *)FUN_0067dcd0();
    cVar1 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), &local_c,param_3);
    if (cVar1 == '\0') {
      piVar2 = (int *)FUN_0067dcd0();
      cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &stack0xffffffec,param_3,0,0,0,0);
      if (cVar1 == '\0') {
        return 0;
      }
      if ((int *)*param_3 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(*(int *)*param_3 + 0xc))((void *)(*param_3), 0x2269ed1);
      }
      if (*(code **)(param_2 + 0x20) != (code *)0x0) {
        (**(code **)(param_2 + 0x20))(*(undefined4 *)(iVar3 + 0x14));
      }
    }
    return 1;
  }
  return 0;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00e82280 @ 0x00e82280 (SporeApp(V2).c:1671797) [global_type_by_use, vcall_this]
void FUN_00e82280(void)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_016b44f0;
  if (piVar2 != DAT_016b44f0) {
    do {
      piVar1 = (int *)piVar2[4];
      if (piVar1 != (int *)0x0) {
        piVar2[4] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != DAT_016b44f0);
  }
  return;
}

// SP_LoadResource @ 0x00e822c0 (SporeApp(V2).c:1671819) [ci_lift, vcall_this]
void SP_LoadResource_ghidra(uint *param_1)
{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  
  piVar2 = (int *)param_1[2];
  puVar1 = param_1 + 2;
  if (piVar2 != (int *)0x0) {
    *puVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = FUN_00e821d0(*param_1,param_1[1],(int *)puVar1);
  if (cVar3 == '\0') {
    FUN_00e4bf30(*param_1);
    FUN_00e84e40("cannot load asset id:%s (0x%X), type:%s");
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      *puVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    FUN_00e82140(param_1[1],(int *)puVar1);
  }
  return;
}

// FUN_00e82340 @ 0x00e82340 (SporeApp(V2).c:1671848) [vcall_this]
int FUN_00e82340(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if ((undefined4 *)(iVar2 + 8) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 8) = *param_1;
    *(undefined4 *)(iVar2 + 0xc) = param_1[1];
    puVar1 = (undefined4 *)param_1[2];
    *(undefined4 **)(iVar2 + 0x10) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(undefined4 *)(iVar2 + 0x14) = param_1[3];
  }
  return iVar2;
}

// FUN_00e823a0 @ 0x00e823a0
/* GHIDRA-STUB: body failed to compile as C: 'uRam00000014' undeclared (first use in this function); did you mean 'UNK_00000014'? @@ return uRam00000014; */
undefined4 FUN_00e823a0_ghidra(uint *param_1, undefined4 *param_2)
{
  ghidra_unimplemented("FUN_00e823a0_ghidra");
  return (undefined4)0;
}
#if 0
  int iVar1;
  
  *param_2 = param_1;
  param_1[3] = param_1[3] + 1;
  if (param_1[2] == 0) {
    SP_LoadResource(param_1);
  }
  if ((int *)param_1[2] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[2] + 0xc))(0x2269ed1);
    return *(undefined4 *)(iVar1 + 0x14);
  }
  return uRam00000014;
#endif

// FUN_00e823e0 @ 0x00e823e0 (SporeApp(V2).c:1671889) [ci_lift, vcall_unknown_this]
void FUN_00e823e0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[4] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[4] + 4))();
    }
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_00e82420 @ 0x00e82420 (SporeApp(V2).c:1671909) [frame, global_type_by_use]
undefined4 * FUN_00e82420(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = DAT_016b44f0;
  puVar2 = (undefined4 *)*DAT_016b44f0;
  do {
    if (puVar2 == DAT_016b44f0) {
LAB_00e8244f: ;
      local_c = param_2;
      local_8 = 0;
      local_10 = param_1;
      local_4 = 0;
      puVar2 = (undefined4 *)FUN_00e82340(&local_10);
      *puVar2 = puVar1;
      puVar2[1] = puVar1[1];
      *(undefined4 **)puVar1[1] = puVar2;
      puVar1[1] = puVar2;
      return puVar2 + 2;
    }
    if ((puVar2[2] == param_1) && (puVar2[3] == param_2)) {
      if (puVar2 + 2 != (undefined4 *)0x0) {
        return puVar2 + 2;
      }
      goto LAB_00e8244f;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e82490 @ 0x00e82490 (SporeApp(V2).c:1671947)
#undef DAT_016b44f0
#define DAT_016b44f0 (*(int *)GIMG(0x16b44f0))
void FUN_00e82490(void)
{
  DAT_016b44f0 = DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (DAT_016b44f0 != 0) {
    *(int *)DAT_016b44f0 = DAT_016b44f0;
    *(int *)(DAT_016b44f0 + 4) = DAT_016b44f0;
    return;
  }
  DAT_016b44f0 = 0;
  return;
}
#undef DAT_016b44f0
#define DAT_016b44f0 (*(int * *)GIMG(0x16b44f0))

// FUN_00e824d0 @ 0x00e824d0 (SporeApp(V2).c:1671962)
#undef DAT_016b44f0
#define DAT_016b44f0 (*(int *)GIMG(0x16b44f0))
void FUN_00e824d0(void)
{
  undefined4 *puVar1;
  
  FUN_00e82280();
  puVar1 = DAT_016b44f0;
  if (DAT_016b44f0 != (undefined4 *)0x0) {
    FUN_00e823e0(DAT_016b44f0);
    FUN_00f47380((int)puVar1);
  }
  return;
}
#undef DAT_016b44f0
#define DAT_016b44f0 (*(int * *)GIMG(0x16b44f0))

// FUN_00e82500 @ 0x00e82500 (SporeApp(V2).c:1671978)
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00e82500(uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006a17e0(DAT_015fd918,0x28,param_1);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00e82520 @ 0x00e82520 (SporeApp(V2).c:1671987) [regvars]
uint FUN_00e82520(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float in_XMM0_Da;
  float fVar1;
  float fVar2;
  float fVar3;
  float in_XMM1_Da;
  float fVar4;
  float in_XMM2_Da;
  
  fVar4 = in_XMM1_Da - in_XMM2_Da;
  fVar1 = (in_XMM0_Da - in_XMM2_Da) / fVar4;
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  fVar3 = (param_1 - in_XMM2_Da) / fVar4;
  fVar1 = 0.0;
  if (0.0 <= fVar3) {
    fVar1 = fVar3;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  fVar4 = (param_2 - in_XMM2_Da) / fVar4;
  fVar3 = 0.0;
  if (0.0 <= fVar4) {
    fVar3 = fVar4;
  }
  if (1.0 <= fVar3) {
    fVar3 = 1.0;
  }
  return (((int)ROUND(fVar2 * 255.0) | 0xffffff00U) << 8 | (int)ROUND(fVar1 * 255.0)) << 8 |
         (int)ROUND(fVar3 * 255.0);
}

// FUN_00e82620 @ 0x00e82620 (SporeApp(V2).c:1672029) [ci_lift, vcall_this]
undefined4 FUN_00e82620_ghidra(byte *param_1, int param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  if (param_2 != 0) {
    FUN_00571f80();
    return uVar3;
  }
  FUN_00435ed0(uVar1,uVar3);
  return uVar3;
}

// FUN_00e82690 @ 0x00e82690 (SporeApp(V2).c:1672054) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e82690_ghidra(void)
{
  return (undefined4)FUN_005ca880();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e826b0 @ 0x00e826b0 (SporeApp(V2).c:1672063)
void FUN_00e826b0(int param_1, undefined4 param_2, undefined4 param_3)
{
  if (param_1 != 0) {
    FUN_00435f40(param_1,param_2,param_3,0);
  }
  return;
}

// FUN_00e826e0 @ 0x00e826e0 (SporeApp(V2).c:1672074) [ci_lift]
void FUN_00e826e0_ghidra(int param_1)
{
  if (param_1 != 0) {
    FUN_00572020();
  }
  return;
}

// FUN_00e82700 @ 0x00e82700 (SporeApp(V2).c:1672085) [ci_lift]
void FUN_00e82700_ghidra(int param_1)
{
  if (param_1 != 0) {
    FUN_009fbc50();
  }
  return;
}

// FUN_00e82730 @ 0x00e82730 (SporeApp(V2).c:1672096) [vcall_this]
int * FUN_00e82730(undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_006eea10();
  (**(code **)(*piVar1 + 0x78))((void *)(piVar1), param_1);
  return piVar1;
}

// FUN_00e82750 @ 0x00e82750 (SporeApp(V2).c:1672108) [vcall_this]
void FUN_00e82750(int *param_1)
{
                    // WARNING: Could not recover jumptable at 0x00e82759. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x7c))((void *)(param_1));
  return;
}

// FUN_00e82760 @ 0x00e82760 (SporeApp(V2).c:1672119) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e82760_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd00();
                    // WARNING: Could not recover jumptable at 0x00e8276c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e82770 @ 0x00e82770 (SporeApp(V2).c:1672133) [vcall_this]
char FUN_00e82770(int param_1)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00401010();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))
                            ((void *)(piVar2), *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x84));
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

// FUN_00e828c0 @ 0x00e828c0 (SporeApp(V2).c:1672191)
void FUN_00e828c0(void)
{
  void *this;
  undefined *puVar1;
  
  puVar1 = &DAT_01654c01;
  this = (void *)FUN_00b3d320();
  FUN_00b1e410(this,puVar1);
  return;
}

// FUN_00e82900 @ 0x00e82900 (SporeApp(V2).c:1672205) [vcall_this]
bool FUN_00e82900(undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar2 + 0x44))((void *)(piVar2), param_1,param_2);
  return cVar1 != '\0';
}

// FUN_00e82920 @ 0x00e82920 (SporeApp(V2).c:1672218)
undefined4 * FUN_00e82920(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  if (iVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  *param_1 = *(undefined4 *)(iVar2 + 0x68c);
  uVar1 = *(undefined4 *)(iVar2 + 0x694);
  param_1[1] = *(undefined4 *)(iVar2 + 0x690);
  param_1[2] = uVar1;
  return param_1;
}

// FUN_00e82970 @ 0x00e82970 (SporeApp(V2).c:1672243)
undefined4 FUN_00e82970(void)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  uVar2 = FUN_00c75420(iVar1);
  return uVar2;
}

// FUN_00e829a0 @ 0x00e829a0 (SporeApp(V2).c:1672262) [ci_lift, regvars, stackref]
void FUN_00e829a0_ghidra(void)
{
  undefined4 stack0x00000004;
  void *this;
  int *piVar1;
  
  piVar1 = (int *)&stack0x00000004;
  this = (void *)FUN_00401090();
  FUN_004df310(this,piVar1);
  return;
}

// FUN_00e829c0 @ 0x00e829c0 (SporeApp(V2).c:1672276) [ci_lift, unknown_ret]
undefined4 FUN_00e829c0_ghidra(uint param_1, undefined4 param_2)
{
  void *this;
  uint uVar1;
  
  this = (void *)thunk_FUN_0080fee0();
  uVar1 = GetWorldVisibility(this,param_1);
  while ((uVar1 & 0xff) == (uint)((char)param_2 == '\0')) {
    FUN_00810660(this,param_1,param_2);
    uVar1 = GetWorldVisibility(this,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cGonzagoSystem_UpdateForUI @ 0x00e82a10 (SporeApp(V2).c:1672293)
void SP_cGonzagoSystem_UpdateForUI(undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char cVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  
  pvVar2 = (void *)thunk_FUN_0080fee0();
  uVar3 = GetWorldVisibility(pvVar2,0x5b598f8);
  cVar1 = (char)uVar3;
  while (cVar1 == '\0') {
    FUN_00810660(pvVar2,0x5b598f8,1);
    uVar3 = GetWorldVisibility(pvVar2,0x5b598f8);
    cVar1 = (char)uVar3;
  }
  switch(param_1) {
  case 0: ;
    FUN_00e829c0(0x5f1bfc10,0);
    FUN_00e829c0(0x2edd95ca,0);
    FUN_00e829c0(0xec2fd2c3,0);
    FUN_00e829c0(0xa01a43c8,0);
    FUN_00e829c0(0xcbdf6e1d,0);
    goto switchD_00e82a5b_default;
  case 1: ;
  case 3: ;
    FUN_00e829c0(0x5b598f6,0);
    uVar4 = 0;
    uVar3 = 0x5f1bfc10;
    goto LAB_00e82a75;
  case 2: ;
    FUN_00e829c0(0x5f1bfc10,1);
    uVar4 = 1;
    uVar3 = 0x5b598f6;
LAB_00e82a75: ;
    FUN_00e829c0(uVar3,uVar4);
    FUN_00e829c0(0x2edd95ca,0);
    FUN_00e829c0(0xec2fd2c3,0);
    FUN_00e829c0(0xa01a43c8,0);
    uVar4 = 0;
    break;
  case 4: ;
    FUN_00e829c0(0xa01a43c8,1);
    FUN_00e829c0(0x5b598f6,1);
    FUN_00e829c0(0x5f1bfc10,1);
    FUN_00e829c0(0x2edd95ca,1);
    FUN_00e829c0(0xec2fd2c3,1);
    uVar4 = 1;
    break;
  case 5: ;
    FUN_00e829c0(0xa01a43c8,1);
    FUN_00e829c0(0x5b598f6,1);
    FUN_00e829c0(0x5f1bfc10,1);
    FUN_00e829c0(0x2edd95ca,1);
    FUN_00e829c0(0xec2fd2c3,1);
    uVar4 = 0;
    break;
  default: ;
    goto switchD_00e82a5b_default;
  }
  FUN_00e829c0(0xcbdf6e1d,uVar4);
switchD_00e82a5b_default: ;
  if (param_2 != '\0') {
    pvVar2 = (void *)thunk_FUN_0080fee0();
    uVar3 = GetWorldVisibility(pvVar2,0xa01a43c8);
    cVar1 = (char)uVar3;
    while (cVar1 == '\x01') {
      FUN_00810660(pvVar2,0xa01a43c8,0);
      uVar3 = GetWorldVisibility(pvVar2,0xa01a43c8);
      cVar1 = (char)uVar3;
    }
  }
  return;
}

// FUN_00e82be0 @ 0x00e82be0 (SporeApp(V2).c:1672370)
void FUN_00e82be0(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  void *pvVar1;
  char cVar2;
  
  if (param_2 != '\0') {
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar1,param_1);
    return;
  }
  cVar2 = '\0';
  pvVar1 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar1,param_1,cVar2);
  return;
}

// FUN_00e82c10 @ 0x00e82c10 (SporeApp(V2).c:1672389) [ci_lift]
void FUN_00e82c10_ghidra(undefined4 *param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)0x20f60c49;
  puVar3 = param_1;
  pvVar1 = (void *)FUN_0067cb30();
  FUN_0060f370(pvVar1,puVar2,puVar3);
  puVar2 = (undefined4 *)0xf43a2c4b;
  puVar3 = param_1;
  pvVar1 = (void *)FUN_0067cb30();
  FUN_0060f370(pvVar1,puVar2,puVar3);
  puVar3 = (undefined4 *)0x3f2955cd;
  pvVar1 = (void *)FUN_0067cb30();
  FUN_0060f370(pvVar1,puVar3,param_1);
  return;
}

// FUN_00e82c70 @ 0x00e82c70 (SporeApp(V2).c:1672412) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e82c70_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d340();
                    // WARNING: Could not recover jumptable at 0x00e82c7c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e82cc0 @ 0x00e82cc0 (SporeApp(V2).c:1672442)
undefined1 FUN_00e82cc0(void)
{
  int iVar1;
  
  iVar1 = FUN_00401030();
  return *(undefined1 *)(iVar1 + 0x1c);
}

// FUN_00e82cd0 @ 0x00e82cd0 (SporeApp(V2).c:1672453)
undefined1 FUN_00e82cd0(void)
{
  int iVar1;
  
  iVar1 = FUN_00401040();
  return *(undefined1 *)(iVar1 + 0x1c);
}

// FUN_00e82ce0 @ 0x00e82ce0 (SporeApp(V2).c:1672464) [ci_lift]
void FUN_00e82ce0_ghidra(undefined4 param_1)
{
  FUN_0102c7f0(param_1,'\x01');
  return;
}

// FUN_00e82cf0 @ 0x00e82cf0 (SporeApp(V2).c:1672473)
void FUN_00e82cf0(uint param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  void *this;
  
  this = (void *)FUN_00675250();
  FUN_00676ed0(this,param_1,param_2,param_3);
  return;
}

// FUN_00e82d10 @ 0x00e82d10 (SporeApp(V2).c:1672485) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e82d10_ghidra(uint param_1)
{
  void *this;
  
  this = (void *)FUN_00675250();
  return (undefined4)FUN_00676710(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e82d30 @ 0x00e82d30 (SporeApp(V2).c:1672497)
void FUN_00e82d30(void)
{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_00675250();
  FUN_00676f20(pvVar1);
  return;
}

// FUN_00e82d40 @ 0x00e82d40 (SporeApp(V2).c:1672509)
void FUN_00e82d40(void)
{
  int iVar1;
  
  iVar1 = FUN_0067caf0();
  FUN_0067a120(iVar1);
  return;
}

// FUN_00e82d50 @ 0x00e82d50 (SporeApp(V2).c:1672521)
void FUN_00e82d50(undefined4 *param_1, undefined4 param_2)
{
  void *this;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  
  uVar1 = *param_1;
  piVar9 = (int *)0x0;
  uVar8 = 0;
  uVar7 = 0;
  uVar6 = 0xbf800000;
  uVar5 = 0xbf800000;
  piVar4 = (int *)0x0;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  this = (void *)FUN_0067caf0();
  FUN_0067aaf0(this,uVar1,uVar2,uVar3,param_2,piVar4,uVar5,uVar6,uVar7,uVar8,piVar9);
  return;
}

// thunk_FUN_00809970 @ 0x00e82da0 (SporeApp(V2).c:1672551) [vcall_this]
undefined4 thunk_FUN_00809970(void)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = WindowManager();
  if (iVar1 != 0) {
    piVar2 = (int *)WindowManager();
    iVar1 = (**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

// thunk_FUN_00809db0 @ 0x00e82db0 (SporeApp(V2).c:1672570) [ci_lift, vcall_this]
char thunk_FUN_00809db0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  char cVar1;
  void *this;
  int *this_00;
  
  this = (void *)DoAllocateBuckets_e68c90(0x78,"UI/cSPUIMessageBox",0);
  if (this == (void *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_00816cb0(this,param_1);
  }
  if (this_00 != (int *)0x0) {
    (**(code **)*this_00)((void *)(this_00));
  }
  cVar1 = FUN_00817040(this_00,param_2,1);
  if (cVar1 != '\0') {
    FUN_00816a20((int)this_00);
  }
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 4))((void *)(this_00));
  }
  return cVar1;
}

// FUN_00e82dc0 @ 0x00e82dc0 (SporeApp(V2).c:1672599) [ci_lift]
void FUN_00e82dc0_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d4f0();
  FUN_00e30d20(piVar1);
  return;
}

// FUN_00e82de0 @ 0x00e82de0 (SporeApp(V2).c:1672611) [vcall_this]
void FUN_00e82de0(undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d4f0();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_1,param_2);
  return;
}

// FUN_00e82e00 @ 0x00e82e00
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary * (have 'undefined *' {aka 'unsigned char *'} and 'int') @@ puVar5 = (undefined1 *)((DAT_016b44f8 + -1) * iStack_2c + aiStack_38[0]); */
void FUN_00e82e00_ghidra(int *param_1, int *param_2, int param_3)
{
  ghidra_unimplemented("FUN_00e82e00_ghidra");
}
#if 0
  int iVar1;
  int *piVar2;
  void *this;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  uint uVar11;
  byte bVar12;
  float *pfStack_5c;
  int iStack_58;
  float fStack_54;
  int aiStack_38 [3];
  int iStack_2c;
  int aiStack_1c [3];
  int iStack_10;
  
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x34))(param_1);
    }
    if ((*param_1 != 0) && (param_2 != (int *)0x0)) {
      if ((*(byte *)(param_2 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))(param_2);
      }
      if (*param_2 != 0) {
        bVar12 = 0;
        uVar11 = 2;
        this = (void *)FUN_0046f260(param_1);
        FUN_011ef750(this,uVar11,bVar12);
        iVar1 = DAT_016b44f4;
        pfStack_5c = (float *)(DAT_016b44f4 * 4 + 0xc + param_3);
        puVar5 = (undefined1 *)((DAT_016b44f8 + -1) * iStack_2c + aiStack_38[0]);
        iStack_58 = 0;
        iVar3 = DAT_016b44f4;
        iVar4 = DAT_016b44f8;
        if (0 < DAT_016b44f8) {
          do {
            iVar6 = 0;
            if (0 < iVar3) {
              fStack_54 = 1.0;
              puVar7 = puVar5;
              pfVar8 = pfStack_5c;
              do {
                fVar9 = SP_ilerp(4.0,7.0,*pfVar8);
                fVar10 = 0.0;
                if (0.0 <= (float)fVar9) {
                  fVar10 = (float)fVar9;
                }
                if (1.0 <= fVar10) {
                  fVar10 = fStack_54;
                }
                *puVar7 = (char)(int)ROUND(fVar10 * 255.0);
                iVar6 = iVar6 + 1;
                puVar7 = puVar7 + 1;
                pfVar8 = pfVar8 + 1;
                iVar3 = DAT_016b44f4;
                iVar4 = DAT_016b44f8;
              } while (iVar6 < DAT_016b44f4);
            }
            puVar5 = puVar5 + -iStack_2c;
            pfStack_5c = pfStack_5c + iVar1 + 2;
            iStack_58 = iStack_58 + 1;
          } while (iStack_58 < iVar4);
        }
        if ((*(byte *)(param_2 + 1) & 1) == 0) {
          piVar2 = (int *)FUN_0067dd60();
          (**(code **)(*piVar2 + 0x34))(param_2);
        }
        FUN_011ef750((void *)*param_2,2,0);
        if ((_DAT_016c457c & 1) == 0) {
          _DAT_016c457c = _DAT_016c457c | 1;
          FUN_007c24a0(&DAT_016b4578,5.0);
        }
        FUN_007c2540(aiStack_1c[0],iStack_10,aiStack_38[0],iStack_2c,DAT_016b44f4,DAT_016b44f8,
                     (float *)&DAT_016b4578);
        if ((*(byte *)(param_2 + 1) & 1) == 0) {
          piVar2 = (int *)FUN_0067dd60();
          (**(code **)(*piVar2 + 0x34))(param_2);
        }
        rw_graphics_Raster_Unlock((void *)*param_2,(int)aiStack_1c);
        if ((*(byte *)(param_1 + 1) & 1) == 0) {
          piVar2 = (int *)FUN_0067dd60();
          (**(code **)(*piVar2 + 0x34))(param_1);
        }
        rw_graphics_Raster_Unlock((void *)*param_1,(int)aiStack_38);
        return;
      }
    }
  }
  piVar2 = (int *)FUN_0067dd00();
  (**(code **)(*piVar2 + 0x54))();
  return;
#endif

// FUN_00e83040 @ 0x00e83040
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary * (have 'undefined *' {aka 'unsigned char *'} and 'int') @@ puVar6 = (uint *)((DAT_016b44f8 + -1) * iStack_10 + aiStack_1c[0]); */
void FUN_00e83040_ghidra(int *param_1, int param_2)
{
  ghidra_unimplemented("FUN_00e83040_ghidra");
}
#if 0
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  float *pfVar8;
  uint *puVar9;
  int iStack_28;
  int iStack_24;
  int aiStack_1c [3];
  int iStack_10;
  
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x34))(param_1);
    }
    if (*param_1 != 0) {
      if ((*(byte *)(param_1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))(param_1);
      }
      FUN_011ef750((void *)*param_1,2,0);
      iStack_28 = param_2 + (DAT_016b44f4 * 3 + 9) * 4;
      puVar6 = (uint *)((DAT_016b44f8 + -1) * iStack_10 + aiStack_1c[0]);
      iStack_24 = 0;
      if (0 < DAT_016b44f8) {
        iVar1 = DAT_016b44f4 * 3;
        iVar4 = DAT_016b44f4;
        iVar5 = DAT_016b44f8;
        do {
          iVar7 = 0;
          if (0 < iVar4) {
            pfVar8 = (float *)(iStack_28 + 4);
            puVar9 = puVar6;
            do {
              uVar3 = FUN_00e82520(*pfVar8,pfVar8[1]);
              *puVar9 = uVar3;
              iVar7 = iVar7 + 1;
              puVar9 = puVar9 + 1;
              pfVar8 = pfVar8 + 3;
              iVar4 = DAT_016b44f4;
              iVar5 = DAT_016b44f8;
            } while (iVar7 < DAT_016b44f4);
          }
          puVar6 = (uint *)((int)puVar6 - iStack_10);
          iStack_28 = iStack_28 + (iVar1 + 6) * 4;
          iStack_24 = iStack_24 + 1;
        } while (iStack_24 < iVar5);
      }
      if ((*(byte *)(param_1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))(param_1);
      }
      rw_graphics_Raster_Unlock((void *)*param_1,(int)aiStack_1c);
      return;
    }
  }
  piVar2 = (int *)FUN_0067dd00();
  (**(code **)(*piVar2 + 0x54))();
  return;
#endif

// FUN_00e831a0 @ 0x00e831a0 (SporeApp(V2).c:1672801)
void FUN_00e831a0(undefined4 *param_1, int param_2, int param_3)
{
  FUN_00e82e00((int *)*param_1,(int *)param_1[1],param_3);
  FUN_00e83040((int *)param_1[2],param_2);
  return;
}

// FUN_00e831d0 @ 0x00e831d0 (SporeApp(V2).c:1672813) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00e831d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int unaff_retaddr;
#define aiStack_28 GHIDRA_FARR(int, [3], 0x28)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  piVar3 = (int *)FUN_0067dd60();
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3), param_1,0,2);
  if (puVar4 != (undefined4 *)0x0) {
    if ((*(byte *)(puVar4 + 1) & 1) == 0) {
      piVar3 = (int *)FUN_0067dd60();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar4);
    }
    FUN_011ef750((void *)*puVar4,1,0);
    puVar7 = (uint *)((param_1 + -1) * iStack_1c + aiStack_28[0]);
    if (0 < param_1) {
      do {
        pfVar5 = pfStack_4;
        puVar6 = puVar7;
        iVar8 = unaff_retaddr;
        if (0 < unaff_retaddr) {
          do {
            uVar1 = *puVar6;
            fVar2 = (float)(uVar1 >> 0x18) * 0.003921569;
            puVar6 = puVar6 + 1;
            iVar8 = iVar8 + -1;
            *pfVar5 = ((float)(uVar1 >> 0x10 & 0xff) * 0.003921569 - 0.5) * fVar2;
            pfVar5[1] = ((float)(uVar1 >> 8 & 0xff) * 0.003921569 - 0.5) * fVar2;
            pfVar5[2] = 0.0;
            pfVar5 = pfVar5 + 3;
          } while (iVar8 != 0);
        }
        puVar7 = (uint *)((int)puVar7 - iStack_1c);
        pfStack_4 = pfStack_4 + unaff_retaddr * 3;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    if ((*(byte *)(puVar4 + 1) & 1) == 0) {
      piVar3 = (int *)FUN_0067dd60();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar4);
    }
    iVar8 = rw_graphics_Raster_Unlock((void *)*puVar4,(int)aiStack_28);
    return CONCAT31((int3)((uint)iVar8 >> 8),1);
  }
  return 0;
}
#undef aiStack_28
#undef iStack_1c
#undef pfStack_4

// FUN_00e83350 @ 0x00e83350 (SporeApp(V2).c:1672872) [ci_lift, unknown_ret]
undefined4 FUN_00e83350_ghidra(undefined4 *param_1, int param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x17c);
  *param_1 = *(undefined4 *)(iVar1 + 0x18);
  param_1[1] = *(undefined4 *)(iVar1 + 0x1c);
  param_1[2] = *(undefined4 *)(iVar1 + 0x20);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e83380 @ 0x00e83380 (SporeApp(V2).c:1672886)
uint FUN_00e83380(int param_1, int param_2, float *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x17c) + 0x2e4);
  iVar2 = *(int *)(iVar1 + 0xa0);
  iVar3 = 0;
  if (0 < iVar2) {
    piVar4 = (int *)(iVar1 + 0xa4);
    do {
      if (*piVar4 == param_2) {
        *param_3 = (float)piVar4[2] / ((float)piVar4[4] + 1e-08);
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 5;
    } while (iVar3 < iVar2);
  }
  *param_3 = 0.0;
  return (uint)param_3 & 0xffffff00;
}

// FUN_00e833f0 @ 0x00e833f0 (SporeApp(V2).c:1672914)
void FUN_00e833f0(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  undefined4 *this;
  
  uVar1 = DAT_016c4580;
  DAT_016c4580 = DAT_016c4580 + 1;
  this = FUN_009cb300(*(void **)(param_2 + 0x17c),uVar1,0,(int *)0x0);
  FUN_009caa40(this,param_1,param_3,0);
  return;
}

// FUN_00e83430 @ 0x00e83430 (SporeApp(V2).c:1672929)
int FUN_00e83430(undefined4 param_1)
{
  void *this;
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_00b3d2a0();
  this = *(void **)(iVar1 + 0x220);
  iVar1 = iVar1 + 0x220;
  if (this != (void *)0x0) {
    iVar1 = 0;
    uVar2 = SP_MakeItemId(DAT_0150d6d8,param_1);
    iVar1 = FUN_00596da0(this,(uint)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1);
  }
  return iVar1;
}

// FUN_00e83470 @ 0x00e83470 (SporeApp(V2).c:1672949)
int FUN_00e83470(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = **(int **)(param_1 + 0x17c);
  iVar2 = (*(int *)(iVar1 + 0x388) - *(int *)(iVar1 + 900)) / 0x468;
  iVar3 = 0;
  if (0 < iVar2) {
    piVar4 = (int *)(*(int *)(iVar1 + 900) + 0x21c);
    do {
      if (*piVar4 == param_2) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x11a;
    } while (iVar3 < iVar2);
  }
  return 0;
}

// FUN_00e834d0 @ 0x00e834d0 (SporeApp(V2).c:1672975) [vcall_this]
#undef DAT_016b44f8
#define DAT_016b44f8 (*(undefined * *)GIMG(0x16b44f8))
void FUN_00e834d0(undefined4 param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  void *this;
  
  DAT_016b44f4 = param_2 + -2;
  DAT_016b44f8 = (void *)(param_3 + -2);
  piVar1 = (int *)FUN_0067dd60();
  this = DAT_016b44f8;
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0xae10abf2,0,DAT_016b44f4,DAT_016b44f8,1,8,0x32,0);
  FUN_00576650(this,iVar2);
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0xd1b9ea8,0,DAT_016b44f4,DAT_016b44f8,1,8,0x15,0);
  FUN_00576650((void *)((int)this + 4),iVar2);
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x6149af6b,0,DAT_016b44f4,DAT_016b44f8,1,8,0x15,0);
  FUN_00576650((void *)((int)this + 8),iVar2);
  return;
}
#undef DAT_016b44f8
#define DAT_016b44f8 (*(int *)GIMG(0x16b44f8))

// FUN_00e83590 @ 0x00e83590 (SporeApp(V2).c:1672997)
void FUN_00e83590(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    piVar2 = (int *)(*param_1 + 8);
    *param_1 = 0;
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[1] != 0) {
    piVar2 = (int *)(param_1[1] + 8);
    param_1[1] = 0;
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    param_1[2] = 0;
    piVar2 = (int *)(iVar1 + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}

// FUN_00e83640 @ 0x00e83640 (SporeApp(V2).c:1673071) [ci_lift, vcall_this]
void FUN_00e83640_ghidra(int *param_1, undefined4 param_2)
{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)(**(code **)(*param_1 + 0xa8))((void *)(param_1), param_2,0xffffffff);
  if (this == (void *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
    if (puVar1 == (undefined4 *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)FUN_0077d1d0(puVar1);
    }
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)(puVar1 + 1) = 0x236;
      *(undefined2 *)((int)puVar1 + 6) = 4;
      *puVar1 = &PTR_FUN_01453938;
      puVar1[2] = puVar1 + 3;
    }
    FUN_0077d970(this,puVar1);
    (**(code **)(*param_1 + 0xa4))((void *)(param_1), param_2,this,0xffffffff);
  }
  **(undefined4 **)(**(int **)((int)this + 8) + 8) = param_1;
  return;
}

// FUN_00e836f0 @ 0x00e836f0 (SporeApp(V2).c:1673105) [ci_lift, frame, regvars, vcall_this]
void FUN_00e836f0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_ESI;
  undefined4 *unaff_retaddr;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar4 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = (int *)0x0;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0xc951eb63,0,&local_4);
  if (piVar4 == (int *)0x0) {
    *local_4 = 0;
    *unaff_retaddr = 0;
    return;
  }
  piVar1 = unaff_ESI;
  puVar2 = (undefined4 *)(**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  if ((*(ushort *)(puVar2 + 4) & 0x30) == 0) {
    if (*(short *)((int)puVar2 + 0x12) != 0) {
      iVar3 = 1;
      goto LAB_00e83789;
    }
  }
  else {
    iVar3 = puVar2[2];
    if (0 < iVar3) {
LAB_00e83789: ;
      if ((*(ushort *)(puVar2 + 4) & 0x30) == 0) {
        piVar4 = (int *)(-(uint)(*(short *)((int)puVar2 + 0x12) != 0) & (uint)puVar2);
      }
      else {
        piVar4 = (int *)*puVar2;
      }
      *unaff_ESI = *piVar4;
      *local_4 = piVar4[iVar3 * 2 + -2];
      goto LAB_00e837ae;
    }
  }
  *unaff_ESI = 0;
  *local_4 = 0;
LAB_00e837ae: ;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}
#undef local_4

// FUN_00e837c0 @ 0x00e837c0 (SporeApp(V2).c:1673164) [ci_lift, frame, vcall_this]
float10 FUN_00e837c0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  int *piVar8;
  int *piVar9;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar8 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  piVar9 = (int *)0x0;
  piVar8 = (int *)0xc951eb63;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0xc951eb63,0,local_8);
  if (piVar9 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar9 + 0x28))((void *)(piVar9), local_8[0]);
    if ((*(ushort *)(puVar2 + 4) & 0x30) == 0) {
      if (*(short *)((int)puVar2 + 0x12) != 0) {
        iVar3 = 1;
        goto LAB_00e83846;
      }
    }
    else {
      iVar3 = puVar2[2];
      if (0 < iVar3) {
LAB_00e83846: ;
        if ((*(ushort *)(puVar2 + 4) & 0x30) == 0) {
          pfVar4 = (float *)(-(uint)(*(short *)((int)puVar2 + 0x12) != 0) & (uint)puVar2);
        }
        else {
          pfVar4 = (float *)*puVar2;
        }
        if (*pfVar4 <= ghidra_p2f((void *)(local_8[0]))) {
          iVar5 = 1;
          if (1 < iVar3) {
            do {
              if (ghidra_p2f((void *)(local_8[0])) < pfVar4[iVar5 * 2] || ghidra_p2f((void *)(local_8[0])) == pfVar4[iVar5 * 2]) {
                fVar6 = SP_ilerp(pfVar4[iVar5 * 2 + -2],pfVar4[iVar5 * 2],ghidra_p2f((void *)(local_8[0])));
                fVar7 = (pfVar4[iVar5 * 2 + 1] - pfVar4[iVar5 * 2 + -1]) * (float)fVar6 +
                        pfVar4[iVar5 * 2 + -1];
                goto LAB_00e838ac;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar3);
          }
          fVar7 = pfVar4[iVar3 * 2 + -1];
LAB_00e838ac: ;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
        }
        else {
          fVar7 = pfVar4[1];
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            return (float10)fVar7;
          }
        }
        return (float10)fVar7;
      }
    }
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  return (float10)0;
}
#undef local_8

// FUN_00e83910 @ 0x00e83910 (SporeApp(V2).c:1673244) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
void FUN_00e83910_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffffa4;
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  short *psVar9;
  short *psVar10;
  undefined4 unaff_EBX;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  short *psVar14;
  int *piVar15;
  undefined **ppuVar16;
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define pvStack_7c GHIDRA_FVAR(void *, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined8, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define psStack_50 GHIDRA_FVAR(short *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined2 *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
  
  uStack_60 = 0xe8391b;
  iVar4 = FUN_00b3d300();
  uStack_60 = 0xe83922;
  pvVar5 = (void *)FUN_00f67d90(iVar4);
  *(undefined4 *)((int)pvVar5 + 0x10ec) = param_2;
  *(undefined4 *)((int)pvVar5 + 0x10fc) = param_3;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  uStack_60 = 0xe8394b;
  piVar6 = (int *)FUN_0067de60();
  uStack_60 = 0;
  piStack_64 = (int *)0x62;
  iStack_68 = 0;
  iStack_6c = 0x62;
  puStack_70 = (undefined *)0x2b978c46;
  puStack_74 = &local_40;
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  piStack_64 = (int *)0x0;
  piVar7 = (int *)FUN_0067dcd0();
  piVar6 = piStack_64;
  if (piStack_64 != (int *)0x0) {
    piStack_64 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uStack_78 = CONCAT44(puStack_74,unaff_EBX);
  pvStack_7c = (void *)0x0;
  piStack_80 = (int *)0x0;
  piStack_84 = (int *)0x0;
  cVar1 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), puStack_14,&piStack_64,0);
  piVar6 = puStack_14;
  if (cVar1 != '\0') {
    pvStack_24 = pvStack_7c;
    FUN_00c7a1f0(pvVar5,(int)pvStack_7c);
    if (*(void **)((int)pvVar5 + 0x10e8) != (void *)0x0) {
      FUN_00598540(*(void **)((int)pvVar5 + 0x10e8),0x465c50ba);
      puVar11 = &DAT_014860a4;
      do {
        uStack_78 = SP_MakeItemId(DAT_0150d6d8,puVar11[-1]);
        uVar12 = SP_MakeItemId(DAT_0150d6dc,*puVar11);
        uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
        FUN_00598db0(*(void **)((int)pvVar5 + 0x10e8),(uint)uVar12,uVar13,0,0,0,0,0,0,0);
        FUN_00596d70(*(int *)((int)pvVar5 + 0x10e8));
        if (iStack_20 != 0) {
          bVar2 = FUN_00595110(iStack_20);
          if (bVar2 != 0) {
            FUN_00596da0(*(void **)((int)pvVar5 + 0x10e8),(uint)uVar12,uVar13,0);
          }
        }
        puVar11 = puVar11 + 2;
      } while ((int)puVar11 < ((int)GIMG(0x1486104)));
      SP_cCollectableItems_ClearNewFlags(*(int *)((int)pvVar5 + 0x10e8));
      piVar6 = piStack_2c;
    }
    piStack_28 = (int *)0x0;
    FUN_004ba150(pvStack_24,&piStack_28);
    piStack_28[2] = (int)puStack_70;
    piStack_28[3] = iStack_6c;
    piStack_28[4] = iStack_68;
    FUN_006ad010(piStack_28);
    puStack_4c = puStack_70;
    iStack_44 = iStack_68;
    puStack_48 = (undefined2 *)0x1a99b06b;
    piVar7 = (int *)FUN_008de1a0();
    (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), piStack_28,1);
    piVar7 = piStack_28;
    ppuVar16 = &puStack_4c;
    piVar15 = (int *)0x0;
    puVar8 = FUN_006b1f90();
    FUN_006b4b60(piVar7,(int)puVar8,piVar15,ppuVar16);
    pvVar5 = (void *)FUN_00401090();
    FUN_004df310(pvVar5,(int *)&puStack_70);
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 4))((void *)(piStack_28));
    }
  }
  piStack_64 = (int *)*piVar6;
  uStack_60 = 0x2f7d0004;
  piVar6 = (int *)FUN_0067dcd0();
  piVar6 = (int *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6), &piStack_64);
  piStack_2c = (int *)FUN_006b1f90();
  cVar1 = '\0';
  if ((piVar6 != (int *)0x0) && (piStack_2c != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), &iStack_68,0,1,6,0,&psStack_50);
    if ((cVar3 != '\0') && (puStack_4c != (undefined *)0xffffffff)) {
      piVar7 = FUN_009289f0(DAT_016c8b44,(uint)puStack_4c,0);
      puVar8 = (undefined *)FUN_008ddb00(piVar6,&iStack_68,piVar7,puStack_4c,1,0);
      if (puVar8 == puStack_4c) {
        cVar1 = FUN_008ddb90(piStack_2c,&stack0xffffffa4,piVar7,puVar8,1);
      }
      if (piVar7 != (int *)0x0) {
        FUN_009276c0(DAT_016c8b44,(int)piVar7);
      }
      if (cVar1 != '\0') {
        uStack_60 = uStack_60 & 0xffffff01 | 1;
        cVar3 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), &iStack_68,0,1,6,0,&psStack_50);
        if ((cVar3 != '\0') && (puStack_4c != (undefined *)0xffffffff)) {
          piVar7 = FUN_009289f0(DAT_016c8b44,(uint)puStack_4c,0);
          puVar8 = (undefined *)FUN_008ddb00(piVar6,&iStack_68,piVar7,puStack_4c,1,0);
          if (puVar8 == puStack_4c) {
            cVar1 = FUN_008ddb90(piStack_2c,&stack0xffffffa4,piVar7,puVar8,1);
          }
          if (piVar7 != (int *)0x0) {
            FUN_009276c0(DAT_016c8b44,(int)piVar7);
          }
        }
      }
    }
  }
  local_40 = *puStack_30;
  local_38 = puStack_30[2];
  local_3c = 0x30bdee3;
  piStack_84 = (int *)0x0;
  if (cVar1 != '\0') {
    piVar7 = (int *)FUN_0067dcd0();
    piVar6 = piStack_84;
    if (piStack_84 != (int *)0x0) {
      piStack_84 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar1 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &local_40,&piStack_84,0,0,0,0);
    if (cVar1 != '\0') {
      if (piStack_84 == (int *)0x0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)(**(code **)(*piStack_84 + 0xc))((void *)(piStack_84), 0x30bdee3);
      }
      puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Pollinator",0);
      if (puVar11 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = FUN_00550450(puVar11);
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
      }
      psStack_50 = (short *)&_Src_01667bac;
      puStack_4c = &_Src_01667bac;
      puStack_48 = &DAT_01667bae;
      FUN_00550cf0(pvVar5,&psStack_50);
      cVar1 = '\0';
      psVar14 = psStack_50;
      psVar9 = (short *)FUN_005508c0((int)pvVar5);
      psVar10 = (short *)FUN_00414e10((int)pvVar5);
      FUN_00551240(piVar6,&puStack_74,psVar10,psVar9,psVar14,puStack_30,cVar1);
      piVar7 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar7 + 0x20))((void *)(piVar7), piVar6,0,piStack_2c,0,0);
      if ((2 < (int)((int)puStack_48 - (int)psStack_50 & 0xfffffffeU)) &&
         (psStack_50 != (short *)0x0)) {
        FUN_00f47380((int)psStack_50);
      }
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if (piStack_84 != (int *)0x0) {
      (**(code **)(*piStack_84 + 4))((void *)(piStack_84));
    }
  }
  if (piStack_80 != (int *)0x0) {
    (**(code **)(*piStack_80 + 4))((void *)(piStack_80));
  }
  return;
}
#undef piStack_84
#undef piStack_80
#undef pvStack_7c
#undef uStack_78
#undef puStack_74
#undef puStack_70
#undef iStack_6c
#undef iStack_68
#undef piStack_64
#undef uStack_60
#undef psStack_50
#undef puStack_4c
#undef puStack_48
#undef iStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef puStack_30
#undef piStack_2c
#undef piStack_28
#undef pvStack_24
#undef iStack_20
#undef puStack_14
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00e83e30 @ 0x00e83e30 (SporeApp(V2).c:1673459) [frame, regvars, vcall_this]
void FUN_00e83e30(int *param_1, undefined1 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  undefined1 *puVar1;
  float fVar2;
  char cVar3;
  undefined3 extraout_var;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [2], 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_3[1] == 0x476a98c7) {
    *param_1 = 1;
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = 0xb;
    *(undefined4 *)(param_2 + 8) = DAT_016b4504;
    *(undefined4 *)(param_2 + 0xc) = DAT_016b4508;
    *(undefined4 *)(param_2 + 0x10) = DAT_016b450c;
    puVar8 = &DAT_016b4554;
    puVar9 = (undefined4 *)(param_2 + 0x14);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined4 *)(param_2 + 0x38) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x3c) = DAT_016b4504;
    *(undefined4 *)(param_2 + 0x40) = DAT_016b4508;
    *(undefined4 *)(param_2 + 0x44) = DAT_016b450c;
    return;
  }
  iVar5 = 0;
  local_2c = (int *)0x0;
  FUN_004bafc0(param_3,(int *)&local_2c);
  local_28 = (float)((local_2c[0x27] - local_2c[0x26]) / 0x8c);
  local_24 = 8.96831e-44;
  pfVar4 = &local_24;
  if ((int)local_28 < 0x41) {
    pfVar4 = &local_28;
  }
  fVar2 = *pfVar4;
  *param_1 = 0;
  if (0 < (int)fVar2) {
    do {
      local_24 = fVar2;
      iVar7 = local_2c[0x26] + iVar5;
      cVar3 = FUN_00e82770(iVar7);
      iVar6 = *param_1;
      *param_1 = iVar6 + 1;
      *(int *)(param_2 + iVar6 * 0x48 + 4) = CONCAT31(extraout_var,cVar3);
      puVar1 = param_2 + iVar6 * 0x48;
      *puVar1 = *(short *)(iVar7 + 6) == -1;
      local_10 = *(float *)(iVar7 + 0x2c);
      fVar16 = local_10 * *(float *)(iVar7 + 0x14) * 2.5;
      local_14 = local_10 * *(float *)(iVar7 + 0x18) * 2.5;
      fVar2 = *(float *)(iVar7 + 0x2c);
      local_10 = local_10 * *(float *)(iVar7 + 0x1c) * 2.5;
      fVar11 = fVar2 * *(float *)(iVar7 + 0x20) * 2.5;
      fVar13 = fVar2 * *(float *)(iVar7 + 0x28) * 2.5;
      fVar17 = 0.5;
      fVar14 = (fVar13 + local_10) * 0.5;
      local_c = (fVar11 - fVar16) * 0.5;
      fVar12 = (fVar11 + fVar16) * 0.5;
      fVar15 = (fVar2 * *(float *)(iVar7 + 0x24) * 2.5 + local_14) * 0.5;
      local_4 = (fVar13 - local_10) * 0.5;
      fVar2 = *(float *)(iVar7 + 0x40);
      fVar11 = *(float *)(iVar7 + 0x4c);
      fVar13 = *(float *)(iVar7 + 0x34);
      fVar16 = *(float *)(iVar7 + 0x58);
      local_20 = ABS(local_4);
      *(float *)(puVar1 + 8) =
           *(float *)(iVar7 + 0x54) * 2.5 +
           *(float *)(iVar7 + 0x48) * fVar14 + *(float *)(iVar7 + 0x3c) * fVar15 +
           *(float *)(iVar7 + 0x30) * fVar12;
      *(float *)(puVar1 + 0xc) = fVar16 * 2.5 + fVar11 * fVar14 + fVar2 * fVar15 + fVar13 * fVar12;
      *(undefined4 *)(puVar1 + 0x10) = 0;
      local_28 = ABS(local_c);
      local_1c[0] = local_20;
      pfVar4 = local_1c;
      if (local_20 <= ABS(local_c)) {
        pfVar4 = &local_28;
      }
      fVar2 = *pfVar4;
      *(float *)(puVar1 + 0x38) = fVar2;
      if ((CONCAT31(extraout_var,cVar3) != 2) || (*param_3 == -0x26ff8dfc)) {
        fVar17 = 1.0;
      }
      *(float *)(puVar1 + 0x38) = fVar2 * fVar17;
      pfVar4 = (float *)(iVar7 + 0x30);
      pfVar10 = (float *)(puVar1 + 0x14);
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar10 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar10 = pfVar10 + 1;
      }
      *(undefined4 *)(puVar1 + 0x3c) = *(undefined4 *)(iVar7 + 0x60);
      *(undefined4 *)(puVar1 + 0x40) = *(undefined4 *)(iVar7 + 100);
      iVar5 = iVar5 + 0x8c;
      *(undefined4 *)(puVar1 + 0x44) = *(undefined4 *)(iVar7 + 0x68);
      fVar2 = (float)((int)local_24 + -1);
    } while ((float)((int)local_24 + -1) != 0.0);
    local_24 = 0.0;
  }
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 4))((void *)(local_2c));
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00e84150 @ 0x00e84150 (SporeApp(V2).c:1673590) [frame]
void FUN_00e84150(int param_1, int param_2, ushort *param_3)
{
  GHIDRA_FRAME(0x38);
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
  float fVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  undefined4 *puVar24;
  ushort *puVar25;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar21 = (*(int *)(**(int **)(param_1 + 0x17c) + 0x388) -
           *(int *)(**(int **)(param_1 + 0x17c) + 900)) / 0x468;
  iVar22 = 0;
  if (0 < iVar21) {
    iVar20 = (*(int **)(param_1 + 0x17c))[0xb9];
    piVar23 = (int *)(*(int *)(**(int **)(param_1 + 0x17c) + 900) + 0x21c);
    do {
      if (*piVar23 == param_2) {
        iVar21 = *(int *)(param_1 + 0x17c);
        fVar1 = *(float *)(iVar21 + 0x44);
        fVar2 = *(float *)(iVar21 + 0x48);
        fVar3 = *(float *)(iVar21 + 0x3c);
        fVar4 = *(float *)(iVar21 + 0x40);
        fVar5 = *(float *)(iVar20 + 0x18);
        fVar6 = *(float *)(iVar20 + 0x10);
        fVar7 = *(float *)(iVar20 + 0x14);
        fVar8 = *(float *)(iVar20 + 0x10);
        fVar9 = *(float *)(iVar20 + 0x18);
        fVar10 = *(float *)(iVar21 + 0x48);
        fVar11 = *(float *)(iVar20 + 0x24);
        fVar12 = *(float *)(iVar21 + 0x44);
        fVar13 = *(float *)(iVar21 + 0x18);
        fVar14 = *(float *)(iVar20 + 0x1c);
        fVar15 = *(float *)(iVar21 + 0x1c);
        fVar16 = *(float *)(iVar20 + 0x28);
        fVar17 = *(float *)(iVar21 + 0x40);
        fVar18 = *(float *)(iVar21 + 0x3c);
        fVar19 = *(float *)(iVar20 + 0x20);
        local_34 = ((fVar18 * fVar16 + fVar14 * fVar10) - fVar17 * fVar11) + fVar12 * fVar19;
        local_30 = (fVar11 * fVar18 + fVar17 * fVar16 + fVar19 * fVar10) - fVar12 * fVar14;
        local_2c = (fVar11 * fVar10 - fVar19 * fVar18) + fVar12 * fVar16 + fVar17 * fVar14;
        local_28 = ((fVar16 * fVar10 - fVar18 * fVar14) - fVar19 * fVar17) - fVar12 * fVar11;
        FUN_0059c190(local_24,&local_34);
        *param_3 = *param_3 | 6;
        *(float *)(param_3 + 2) =
             fVar13 + ((fVar3 * fVar1 + fVar4 * fVar2) * fVar5 +
                       (-(fVar4 * fVar4) + -(fVar1 * fVar1)) * fVar6 +
                      (fVar3 * fVar4 - fVar1 * fVar2) * fVar7) * 2.0 + fVar8;
        param_3[1] = param_3[1] + 2;
        *(float *)(param_3 + 4) =
             fVar15 + ((fVar4 * fVar1 - fVar3 * fVar2) * fVar9 +
                       (-(fVar3 * fVar3) + -(fVar1 * fVar1)) * fVar7 +
                      (fVar3 * fVar4 + fVar1 * fVar2) * fVar8) * 2.0 + fVar7;
        param_3[6] = 0;
        param_3[7] = 0;
        puVar24 = local_24;
        puVar25 = param_3 + 10;
        for (iVar21 = 9; iVar21 != 0; iVar21 = iVar21 + -1) {
          *(undefined4 *)puVar25 = *puVar24;
          puVar24 = puVar24 + 1;
          puVar25 = puVar25 + 2;
        }
        return;
      }
      iVar22 = iVar22 + 1;
      iVar20 = iVar20 + 700;
      piVar23 = piVar23 + 0x11a;
    } while (iVar22 < iVar21);
  }
  puVar24 = &DAT_016b4554;
  puVar25 = param_3 + 10;
  for (iVar21 = 9; iVar21 != 0; iVar21 = iVar21 + -1) {
    *(undefined4 *)puVar25 = *puVar24;
    puVar24 = puVar24 + 1;
    puVar25 = puVar25 + 2;
  }
  param_3[8] = 0;
  param_3[9] = 0x3f80;
  *(undefined4 *)(param_3 + 2) = DAT_016b4504;
  *(undefined4 *)(param_3 + 4) = DAT_016b4508;
  *(undefined4 *)(param_3 + 6) = DAT_016b450c;
  *param_3 = 0;
  param_3[1] = 0;
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00e84470 @ 0x00e84470 (SporeApp(V2).c:1673702) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00e84470_ghidra(void)
{
  int *piVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  
  piVar1 = (int *)FUN_0067de40();
  pwVar3 = L"fr-fr";
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  return (undefined4)IsTracing(puVar2,(int *)pwVar3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e84490 @ 0x00e84490 (SporeApp(V2).c:1673718) [ci_lift, frame, regvars, vcall_this, vcall_this_arr]
undefined4 * FUN_00e84490_ghidra(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *unaff_ESI;
  undefined4 **ppuVar2;
  int **ppiVar3;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  ppiVar3 = &local_8;
  local_8 = (int *)0x0;
  FUN_00675250();
  FUN_006751a0(param_1,ppiVar3);
  if (local_8 == (int *)0x0) {
    return local_4;
  }
  ppuVar2 = &local_4;
  cVar1 = (**(code **)(*local_8 + 0x24))((void *)(local_8), param_2);
  if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 10)) {
    unaff_ESI = FUN_0041ea00(unaff_ESI);
    unaff_ESI = (undefined4 *)*unaff_ESI;
  }
  if (ppuVar2 != (undefined4 **)0x0) {
    (*(code *)(*ppuVar2)[1])((void *)(ppuVar2));
  }
  return unaff_ESI;
}
#undef local_8
#undef local_4

// FUN_00e84510 @ 0x00e84510 (SporeApp(V2).c:1673754) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00e84510_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
  void *unaff_ESI;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar3 = param_1;
  if (*param_1 != 0) {
    local_c[0] = *param_1;
    local_c[2] = param_1[2];
    local_c[1] = 0x30bdee3;
    param_1 = (int *)0x0;
    piVar2 = (int *)FUN_0067dcd0();
    piVar3 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), local_c,&param_1,0,0,0);
    if ((char)piVar3 != '\0') {
      psVar4 = (short *)FUN_00414e10(0);
      sVar1 = *psVar4;
      psVar5 = psVar4;
      while (sVar1 != 0) {
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
      }
      piVar3 = FUN_00423650(unaff_ESI,psVar4,psVar4 + ((int)psVar5 - (int)psVar4 >> 1));
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_c

// FUN_00e847f0 @ 0x00e847f0 (SporeApp(V2).c:1673896)
undefined4 * FUN_00e847f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x10) = *param_2;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  return this;
}

// FUN_00e84850 @ 0x00e84850 (SporeApp(V2).c:1673924)
undefined4 * FUN_00e84850(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  return this;
}

// FUN_00e848c0 @ 0x00e848c0 (SporeApp(V2).c:1673952) [ci_lift, frame, regvars, stackref]
void FUN_00e848c0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000004;
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar2 = FUN_00675250();
  pvVar3 = (void *)FUN_00675370(iVar2);
  iVar2 = *(int *)(*(int *)((int)pvVar3 + 4) + *(int *)((int)pvVar3 + 8) * 4);
  piVar4 = (int *)FUN_00a23ef0(pvVar3,local_c,(uint *)&stack0x00000004);
  if (*piVar4 == iVar2) {
    local_c[0] = local_c[0] & 0xffffff00;
    FUN_006758a0(pvVar3,local_c,(uint *)&stack0x00000004);
    puVar1 = *(undefined4 **)((int)pvVar3 + 0xc);
    puVar5 = FUN_00e84490(0x345fbd9f,0x5bef305);
    if (puVar5 < puVar1) {
      uVar6 = 0x345fbd9f;
      pvVar3 = (void *)FUN_00675250();
      FUN_00676710(pvVar3,uVar6);
    }
  }
  return;
}
#undef local_c

// FUN_00e84940 @ 0x00e84940 (SporeApp(V2).c:1673983)
void FUN_00e84940(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00e84940((undefined4 *)*param_1);
    iVar1 = param_1[4];
    puVar2 = (undefined4 *)param_1[1];
    if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_00e84990 @ 0x00e84990 (SporeApp(V2).c:1674004) [ci_lift, unknown_ret]
undefined4 FUN_00e84990_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar1 = FUN_00812210(param_3,param_2 + 4);
    if (!bVar1) {
      iVar3 = 1;
      goto LAB_00e849c6;
    }
  }
  iVar3 = 0;
LAB_00e849c6: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_00e84850(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e84a20 @ 0x00e84a20 (SporeApp(V2).c:1674033) [code_label, frame]
void FUN_00e84a20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e84adc();
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined4 *puVar9;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    pbVar1 = (byte *)*param_2;
    uVar5 = param_2[1] - (int)pbVar1;
    local_4 = uVar5;
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar3;
      uVar6 = piVar7[5] - piVar7[4];
      local_8 = uVar6;
      puVar4 = &local_8;
      if ((int)uVar5 <= (int)uVar6) {
        puVar4 = &local_4;
      }
      uVar2 = FUN_005f7870(pbVar1,(byte *)piVar7[4],*puVar4);
      if (uVar2 == 0) {
        if ((int)uVar5 < (int)uVar6) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)((int)uVar6 < (int)uVar5);
        }
      }
      bVar8 = (int)uVar2 < 0;
      if (bVar8) {
        piVar3 = (int *)piVar7[1];
      }
      else {
        piVar3 = (int *)*piVar7;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar7;
  if (bVar8) {
    puVar9 = param_2;
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_00e84adc;
    piVar3 = eastl_RBTreeDecrement(piVar7);
  }
  puVar9 = param_2;
  bVar8 = FUN_00812210(piVar3 + 4,param_2);
  if (!bVar8) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_00e84adc: ;
  FUN_00e84990(this,&param_2,piVar7,puVar9,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_00e84bf0 @ 0x00e84bf0 (SporeApp(V2).c:1674103)
void FUN_00e84bf0(void)
{
  undefined *puVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined **ppuVar4;
  __time64_t _Var5;
  
  ppuVar4 = (undefined **)PTR_LOOP_015a8750;
  if ((undefined **)PTR_LOOP_015a8750 != &PTR_LOOP_015a874c) {
    do {
      _Var5 = _time64((__time64_t *)0x0);
      puVar1 = (undefined *)((int)_Var5 + -5);
      iVar3 = (int)puVar1 >> 0x1f;
      if ((iVar3 < (int)ppuVar4[9]) || ((iVar3 <= (int)ppuVar4[9] && (puVar1 <= ppuVar4[8])))) {
        ppuVar2 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar4);
      }
      else {
        DAT_015a875c = DAT_015a875c + -1;
        ppuVar2 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar4);
        RBTreeErase((int *)ppuVar4,(int *)&PTR_LOOP_015a874c);
        puVar1 = ppuVar4[4];
        if ((1 < (int)ppuVar4[6] - (int)puVar1) && (puVar1 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar1);
        }
        FUN_00f47380((int)ppuVar4);
      }
      ppuVar4 = ppuVar2;
    } while (ppuVar2 != &PTR_LOOP_015a874c);
  }
  return;
}

// FUN_00e84c80 @ 0x00e84c80 (SporeApp(V2).c:1674139) [frame]
undefined4 * FUN_00e84c80(void *this, undefined4 *param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  bool bVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar3 = *(int **)((int)this + 4);
  if ((param_2 == piVar3) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (bVar2 = FUN_00812210(piVar3 + 4,param_3), bVar2)) {
      FUN_00e84990(this,param_1,piVar3,param_3,'\0');
      return param_1;
    }
    FUN_00e84a20(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar3 = eastl_RBTreeIncrement(param_2);
  bVar2 = FUN_00812210(param_2 + 4,param_3);
  if ((bVar2) && (bVar2 = FUN_00812210(param_3,piVar3 + 4), bVar2)) {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      param_2 = piVar3;
    }
    FUN_00e84990(this,param_1,param_2,param_3,iVar1 != 0);
    return param_1;
  }
  FUN_00e84a20(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00e84d90 @ 0x00e84d90 (SporeApp(V2).c:1674175) [frame]
int * FUN_00e84d90(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  bool bVar3;
  undefined4 *puVar4;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  piVar1 = param_1;
  FUN_00b19cb0(this,&param_1,param_1);
  piVar2 = param_1;
  if (param_1 != (int *)((int)this + 4)) {
    bVar3 = FUN_00812210(piVar1,param_1 + 4);
    if (!bVar3) {
      return piVar2 + 8;
    }
  }
  local_20 = 0;
  local_1c = 0;
  puVar4 = FUN_00e847f0(local_18,piVar1,&local_20);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_00e84c80(this,&param_1,piVar2,puVar4);
  piVar1 = param_1;
  if ((1 < local_10 - local_18[0]) && (local_18[0] != 0)) {
    FUN_00f47380(local_18[0]);
  }
  return piVar1 + 8;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10

// FUN_00e84e40 @ 0x00e84e40 (SporeApp(V2).c:1674210) [ci_lift, frame, regvars, stackref]
void FUN_00e84e40_ghidra(char *param_1)
{
  GHIDRA_FRAME(0x110);
  undefined4 stack0x00000008;
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *_Dst;
  int *piVar4;
  undefined *puVar5;
  __time64_t _Var6;
#define local_110 GHIDRA_FVAR(undefined *, 0x110)
#define local_10c GHIDRA_FVAR(undefined1 *, 0x10c)
#define local_108 GHIDRA_FVAR(undefined *, 0x108)
#define local_100 GHIDRA_FARR(char, [255], 0x100)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  _vsnprintf(local_100,0x100,param_1,&stack0x00000008);
  local_1 = 0;
  pcVar2 = local_100;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  uVar1 = ((int)pcVar3 - (int)local_100) + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar5 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
    puVar5 = _Dst + uVar1;
  }
  local_110 = _Dst;
  local_108 = puVar5;
  memcpy(_Dst,local_100,(int)pcVar3 - (int)local_100);
  local_10c = _Dst + ((int)pcVar3 - (int)local_100);
  *local_10c = 0;
  _Var6 = _time64((__time64_t *)0x0);
  piVar4 = FUN_00e84d90(&DAT_015a8748,(int *)&local_110);
  *piVar4 = (int)_Var6;
  piVar4[1] = (int)_Var6 >> 0x1f;
  if ((1 < (int)puVar5 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  return;
}
#undef local_110
#undef local_10c
#undef local_108
#undef local_100
#undef local_1

// FUN_00e84f30 @ 0x00e84f30 (SporeApp(V2).c:1674261) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 * FUN_00e84f30_ghidra(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00e85170();
  undefined4 stack0xffffffa8;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  bool bVar9;
#define local_50 GHIDRA_FARR(int, [2], 0x50)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_50[1] = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  puVar5 = FUN_00558960(local_24,0x2dd90af,0,0x3d97a8e4);
  puVar3 = local_48;
  if (local_48 < local_44) {
    puVar8 = local_48 + 9;
    bVar9 = local_48 != (undefined4 *)0x0;
    local_48 = puVar8;
    if (bVar9) {
      FUN_00606880(puVar3,puVar5);
    }
  }
  else {
    FUN_004e39d0(local_50 + 1,local_48,puVar5);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  if ((-1 < param_4) || (-1 < param_5)) {
    local_50[0] = 0;
    piVar7 = &param_4;
    if (param_4 < 1) {
      piVar7 = local_50;
    }
    param_4 = 10;
    if (param_5 != -1) {
      param_4 = param_5;
    }
    local_50[0] = 10;
    piVar6 = &param_4;
    if (9 < param_4) {
      piVar6 = local_50;
    }
    puVar5 = FUN_005589c0(local_24,0xdddd0001,0,*piVar7,*piVar6 + 1);
    puVar3 = local_48;
    if (local_48 < local_44) {
      puVar8 = local_48 + 9;
      bVar9 = local_48 != (undefined4 *)0x0;
      local_48 = puVar8;
      if (bVar9) {
        FUN_00606880(puVar3,puVar5);
      }
    }
    else {
      FUN_004e39d0(local_50 + 1,local_48,puVar5);
    }
    FUN_004e39a0(local_14,local_10);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  if ((-1 < param_2) || (-1 < param_3)) {
    param_4 = 0;
    piVar7 = &param_2;
    if (param_2 < 1) {
      piVar7 = &param_4;
    }
    param_4 = param_3;
    if (param_3 == -1) {
      param_4 = 10;
    }
    param_2 = 10;
    piVar6 = &param_4;
    if (9 < param_4) {
      piVar6 = &param_2;
    }
    puVar5 = FUN_005589c0(local_24,0xdddd0000,0,*piVar7,*piVar6 + 1);
    puVar3 = local_48;
    if (local_48 < local_44) {
      puVar8 = local_48 + 9;
      bVar9 = local_48 != (undefined4 *)0x0;
      local_48 = puVar8;
      if (bVar9) {
        FUN_00606880(puVar3,puVar5);
      }
    }
    else {
      FUN_004e39d0(local_50 + 1,local_48,puVar5);
    }
    FUN_004e39a0(local_14,local_10);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar7 = (int *)FUN_0067cb40();
  cVar4 = (**(code **)(*piVar7 + 0x24))((void *)(piVar7), &local_38,1,local_50 + 1);
  if (cVar4 == '\0') {
    puStack_8[2] = DAT_015a8574;
    *puStack_8 = 0xa1c46df2;
    puStack_8[1] = 0x3d97a8e4;
    if (local_44 == (undefined4 *)0x0) goto LAB_00e85170;
  }
  else {
    uVar1 = local_44[1];
    *puStack_8 = *local_44;
    uVar2 = local_44[2];
    puStack_8[1] = uVar1;
    puStack_8[2] = uVar2;
  }
  if (local_44[-1] != 0) {
    FUN_00f47380((int)local_44);
  }
LAB_00e85170: ;
  FUN_004e1780((uint *)&stack0xffffffa8);
  return puStack_8;
}
#undef local_50
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10
#undef puStack_8

// FUN_00e85190 @ 0x00e85190 (SporeApp(V2).c:1674399) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00e85190_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar2 != 0) {
    return (undefined4)FUN_00812d90(iVar2 + -4);
  }
  return (undefined4)FUN_00812d90(0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e851c0 @ 0x00e851c0 (SporeApp(V2).c:1674417)
void FUN_00e851c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  puVar4 = &DAT_016c4590;
  puVar7 = param_2;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar4 = param_3;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1 = (undefined4 *)0x0;
  while( true ) {
    puVar4 = (undefined4 *)((int)param_1 + 1);
    uVar5 = (uint)puVar4 & 0x80000001;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
    }
    uVar8 = uVar5 + 1 & 0x80000001;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
    }
    fVar9 = (float)param_3[uVar5 * 3 + uVar8] - (float)param_3[uVar8 * 3 + uVar5];
    fVar10 = (float)param_3[uVar8 * 4] + (float)param_3[uVar5 * 4];
    fVar11 = fVar10 * fVar10 + fVar9 * fVar9;
    if (fVar11 == 0.0) break;
    if ((ABS(fVar9) <= ABS(fVar10) * 1e-05) && (0 < (int)param_1)) {
      return;
    }
    fVar1 = (float)param_3[uVar5 * 3];
    fVar2 = (float)param_3[uVar8 * 3];
    fVar3 = 1.0 / SQRT(fVar11);
    param_3[uVar8 * 3] = (fVar2 * fVar10 + fVar1 * fVar9) * fVar3;
    param_3[uVar5 * 3] = (fVar1 * fVar10 - fVar2 * fVar9) * fVar3;
    fVar11 = (float)param_2[uVar5 * 3];
    fVar1 = (float)param_2[uVar8 * 3];
    param_2[uVar8 * 3] = (fVar1 * fVar10 + fVar11 * fVar9) * fVar3;
    param_2[uVar5 * 3] = (fVar11 * fVar10 - fVar1 * fVar9) * fVar3;
    fVar11 = (float)param_3[uVar5 * 3 + 1];
    fVar1 = (float)param_3[uVar8 * 3 + 1];
    param_3[uVar8 * 3 + 1] = (fVar1 * fVar10 + fVar11 * fVar9) * fVar3;
    param_3[uVar5 * 3 + 1] = (fVar11 * fVar10 - fVar1 * fVar9) * fVar3;
    fVar11 = (float)param_2[uVar5 * 3 + 1];
    fVar1 = (float)param_2[uVar8 * 3 + 1];
    param_2[uVar8 * 3 + 1] = (fVar1 * fVar10 + fVar11 * fVar9) * fVar3;
    param_2[uVar5 * 3 + 1] = (fVar11 * fVar10 - fVar1 * fVar9) * fVar3;
    param_1 = puVar4;
    if (9 < (int)puVar4) {
      return;
    }
  }
  return;
}
