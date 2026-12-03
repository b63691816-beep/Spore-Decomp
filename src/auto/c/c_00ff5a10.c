/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ff5a10 @ 0x00ff5a10 (SporeApp(V2).c:1902796)
void FUN_00ff5a10(int *param_1, void *param_2)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  pvVar1 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar1,piVar3);
  FUN_00b8e7d0(param_2,param_1[0x193]);
  if (param_1[0x193] == DAT_016db738) {
    iVar2 = FUN_00b3d300();
    pvVar1 = (void *)FUN_00f67d90(iVar2);
    FUN_00c77450(pvVar1,(uint)param_2);
  }
  iVar2 = FUN_010666a0();
  pvVar1 = (void *)FUN_01067e60(iVar2);
  FUN_01041c30(param_1,pvVar1);
  return;
}

// FUN_00ff5b20 @ 0x00ff5b20 (SporeApp(V2).c:1902820)
void FUN_00ff5b20(int param_1)
{
  W_clear((undefined4 *)(param_1 + 0x1e4));
  return;
}

// FUN_00ff5b30 @ 0x00ff5b30 (SporeApp(V2).c:1902829)
void FUN_00ff5b30(int *param_1)
{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_010666a0();
  pvVar2 = (void *)FUN_01067e60(iVar1);
  FUN_00ce8f70(param_1,pvVar2);
  return;
}

// FUN_00ff5b50 @ 0x00ff5b50 (SporeApp(V2).c:1902843)
void FUN_00ff5b50(void)
{
  void *this;
  
  this = (void *)FUN_00b3d480();
  FUN_00ad2560(this,0x1654c05);
  return;
}

// FUN_00ff5b80 @ 0x00ff5b80 (SporeApp(V2).c:1902855)
int FUN_00ff5b80(int param_1)
{
  return param_1 + 0x34;
}

// FUN_00ff5b90 @ 0x00ff5b90 (SporeApp(V2).c:1902863)
undefined1 FUN_00ff5b90(int param_1)
{
  return *(undefined1 *)(param_1 + 0x1e0);
}

// eastl_insertion_sort_int @ 0x00ff5ba0 (SporeApp(V2).c:1902871)
void eastl_insertion_sort_int(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != param_2) {
    while (piVar2 = piVar2 + 1, piVar2 != param_2) {
      iVar1 = *piVar2;
      for (piVar3 = piVar2; (piVar3 != param_1 && (iVar1 < piVar3[-1])); piVar3 = piVar3 + -1) {
        *piVar3 = piVar3[-1];
      }
      *piVar3 = iVar1;
    }
  }
  return;
}

// eastl_insertion_sort_simple_int @ 0x00ff5be0 (SporeApp(V2).c:1902893)
void eastl_insertion_sort_simple_int(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar2 = param_1[-1];
    piVar3 = param_1;
    while (iVar1 < iVar2) {
      *piVar3 = iVar2;
      iVar2 = piVar3[-2];
      piVar3 = piVar3 + -1;
    }
    *piVar3 = iVar1;
  }
  return;
}

// FUN_00ff5c20 @ 0x00ff5c20 (SporeApp(V2).c:1902916)
undefined4 * FUN_00ff5c20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01494f58;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ff5d20 @ 0x00ff5d20
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'void *' from type 'float' @@ local_20 = DAT_016db418; */
void * FUN_00ff5d20_ghidra(void)
{
  ghidra_unimplemented("FUN_00ff5d20_ghidra");
  return (void *)0;
}
#if 0
  void *this;
  void *pvVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  void *unaff_EBP;
  void *unaff_ESI;
  int iVar5;
  float *unaff_retaddr;
  undefined4 uVar6;
  void *local_20;
  float fStack_1c;
  float fStack_18;
  float afStack_14 [5];
  
  this = (void *)FUN_00b3d350();
  uVar6 = 0x2dd8c42;
  local_20 = this;
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,uVar6);
  iVar5 = 0;
  if (piVar2 == (int *)0x0) {
    return (void *)0x0;
  }
  pvVar1 = (void *)(**(code **)(*piVar2 + 0xc))(0x2dd8c33);
  if (pvVar1 != (void *)0x0) {
    afStack_14[0] = *unaff_retaddr;
    afStack_14[1] = 0.0;
    afStack_14[2] = 0.0;
    SP_cSPPlanetaryArtifact_Set(pvVar1,(undefined4 *)(uint)*(byte *)((int)unaff_retaddr + 0x12),afStack_14,
                 (uint)*(ushort *)(unaff_retaddr + 4),*(byte *)(unaff_retaddr + 10) >> 1 & 1);
    *(float *)((int)pvVar1 + 0x640) = unaff_retaddr[6];
    local_20 = DAT_016db418;
    fStack_1c = DAT_016db41c;
    fStack_18 = DAT_016db420;
    if (((unaff_retaddr[1] == (float)DAT_016db418) && (unaff_retaddr[2] == DAT_016db41c)) &&
       (unaff_retaddr[3] == DAT_016db420)) {
      do {
        pfVar3 = (float *)FUN_00b81720(this,afStack_14);
        local_20 = (void *)*pfVar3;
        fStack_1c = pfVar3[1];
        fStack_18 = pfVar3[2];
        uVar6 = FUN_00b7e3e0(this,(float *)&local_20);
        if (((char)uVar6 == '\0') && (uVar6 = FUN_00b83870((int)this), (char)uVar6 == '\0')) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 100);
    }
    else {
      local_20 = (void *)unaff_retaddr[1];
      fStack_1c = unaff_retaddr[2];
      fStack_18 = unaff_retaddr[3];
    }
    unaff_retaddr[1] = (float)local_20;
    unaff_retaddr[2] = fStack_1c;
    unaff_retaddr[3] = fStack_18;
    (**(code **)(*(int *)((int)pvVar1 + 0x34) + 0x38))(&local_20);
    iVar5 = *(int *)((int)pvVar1 + 0x34);
    uVar6 = (**(code **)(iVar5 + 0x2c))();
    puVar4 = FUN_00b7f190(unaff_ESI,&fStack_18,uVar6);
    (**(code **)(iVar5 + 0x3c))(puVar4);
    pfVar3 = (float *)(**(code **)(*(int *)((int)pvVar1 + 0x34) + 0x2c))();
    uVar6 = FUN_00b7e3e0(unaff_EBP,pfVar3);
    if ((char)uVar6 != '\0') {
      *(undefined4 *)((int)pvVar1 + 0x224) = 6;
    }
    *(byte *)((int)pvVar1 + 0x65e) = *(byte *)(unaff_retaddr + 10) >> 5 & 1;
  }
  return pvVar1;
#endif

// FUN_00ff5ee0 @ 0x00ff5ee0 (SporeApp(V2).c:1903004) [ci_lift, frame, vcall_this]
void FUN_00ff5ee0_ghidra(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x30);
  char param_2 = (char)param_2_;
  float fVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float10 fVar8;
  char *pcVar9;
  char cVar10;
  undefined4 *puVar11;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pvVar3 = (void *)FUN_00b3d300();
  piVar4 = (int *)FUN_00b25c30(pvVar3);
  if (piVar4 != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0x30);
    if (piVar4 != piVar2) {
      (**(code **)*piVar4)((void *)(piVar4));
      *(int **)((int)this + 0x30) = piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar5 = FUN_00ffbe50();
    pvVar3 = (void *)FUN_00a1ad60(iVar5);
    iVar5 = FUN_00bd9b40(*(int *)((int)this + 0x30));
    if ((pvVar3 != (void *)0x0) && (iVar5 != 0)) {
      piVar4 = (int *)(iVar5 + 0x34);
      iVar5 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4));
      fVar8 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
      fVar1 = (float)(fVar8 * (float10)*(float *)(iVar5 + 0x84));
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      pfVar6 = (float *)FUN_006e6df0(afStack_c,pfVar6);
      fStack_24 = *pfVar6 * fVar1;
      fStack_20 = pfVar6[1] * fVar1;
      fStack_1c = pfVar6[2] * fVar1;
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      fStack_30 = *pfVar6 + fStack_24;
      fStack_2c = pfVar6[1] + fStack_20;
      fStack_28 = pfVar6[2] + fStack_1c;
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
      FUN_00c3aa40(pvVar3,&fStack_30,pfVar6);
      FUN_00c3daa0(pvVar3,SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28
                              ) + 5.0);
    }
    W2_f((void *)((int)this + 0x1e4),0x9c377c26,0);
    uStack_10 = EA_Hash_FNV1_String8((byte *)"cinematics_spg",0x811c9dc5,1);
    uStack_14 = 0;
    uStack_18 = param_1;
    puVar7 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"UFOCreateText",0x811c9dc5,1);
    iVar5 = 0;
    puVar11 = &uStack_18;
    pvVar3 = (void *)FUN_00b3d4d0();
    FUN_00adde90(pvVar3,puVar7,puVar11,iVar5);
    puVar11 = (undefined4 *)0x0;
    cVar10 = '\x01';
    if (param_2 != '\0') {
      pcVar9 = "CVG2SPG";
      pvVar3 = (void *)FUN_00b3d4d0();
      FUN_00ae0930(pvVar3,(int)pcVar9,cVar10,puVar11);
      return;
    }
    pcVar9 = "CVG2SPG_short";
    pvVar3 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar3,(int)pcVar9,cVar10,puVar11);
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef afStack_c

// FUN_00ff60d0 @ 0x00ff60d0 (SporeApp(V2).c:1903088) [ci_lift, frame, vcall_this]
void FUN_00ff60d0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this;
  void *pvVar2;
  float *pfVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00ffbe50();
  this = (void *)FUN_00a1ad60(iVar1);
  if (this != (void *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    pvVar2 = (void *)FUN_00b25c30(pvVar2);
    if (pvVar2 == (void *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00bd9b40((int)pvVar2);
    }
    FUN_00bd7f70(pvVar2,&local_c,&local_10);
    *(undefined1 *)((int)this + 0x624) = 1;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x30))((void *)(iVar1 + 0x34));
    FUN_00c3aa40(this,&local_c,pfVar3);
    FUN_00c3daa0(this,SQRT(fStack_4 * fStack_4 + local_c * local_c + fStack_8 * fStack_8) + 130.0);
    FUN_00c37130(this,'\x01');
    *(undefined4 *)((int)this + 0x6b4) = 0x3e4ccccd;
    *(undefined4 *)((int)this + 0x6b8) = 0x3e4ccccd;
  }
  return;
}
#undef local_10
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00ff6190 @ 0x00ff6190 (SporeApp(V2).c:1903125) [vcall_this]
void FUN_00ff6190(int param_1)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  
  iVar2 = FUN_010666a0();
  FUN_01066dd0(iVar2);
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar2 = FUN_00bd9bf0(*(int *)(param_1 + 0x30));
    if (iVar2 != 0) {
      pvVar3 = (void *)FUN_00bef8e0(iVar2);
      if (pvVar3 != (void *)0x0) {
        UFCmd_f01062e60(pvVar3,0);
      }
    }
  }
  iVar2 = FUN_00ffbe50();
  pvVar3 = (void *)FUN_00a1ad60(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c37130(pvVar3,'\x01');
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
                    // WARNING: Could not recover jumptable at 0x00ff61f0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ff6200 @ 0x00ff6200 (SporeApp(V2).c:1903161) [vcall_this]
void FUN_00ff6200(int param_1)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *this;
  undefined4 uVar5;
  
  iVar1 = FUN_010212a0();
  this = (void *)0x0;
  iVar2 = FUN_01021370();
  if (iVar1 == iVar2) {
    iVar1 = FUN_00ffbe50();
    this = (void *)FUN_00a1ad60(iVar1);
    iVar1 = FUN_010666a0();
    FUN_01066dd0(iVar1);
  }
  uVar5 = 0;
  pvVar3 = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(pvVar3,uVar5);
  if (this != (void *)0x0) {
    FUN_00c37130(this,'\x01');
    if (*(int *)(param_1 + 0x30) != 0) {
      iVar1 = FUN_00bd9bf0(*(int *)(param_1 + 0x30));
      if (iVar1 != 0) {
        pvVar3 = (void *)FUN_00bef8e0(iVar1);
        if (pvVar3 != (void *)0x0) {
          uVar5 = 0xbf800000;
          puVar4 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
          SP_cUfoReactionHelper_SignalReactionEvent(pvVar3,5,puVar4,uVar5);
        }
      }
    }
  }
  return;
}

// FUN_00ff6290 @ 0x00ff6290 (SporeApp(V2).c:1903202) [vcall_this]
void FUN_00ff6290(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar2 = FUN_00bd9bf0(*(int *)(param_1 + 0x30));
    if (iVar2 != 0) {
      this = (void *)FUN_00bef8e0(iVar2);
      if (this != (void *)0x0) {
        UFCmd_f01062e60(this,0);
      }
    }
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
                    // WARNING: Could not recover jumptable at 0x00ff62cb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ff62d0 @ 0x00ff62d0 (SporeApp(V2).c:1903231) [vcall_this]
void FUN_00ff62d0(int param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)), 1);
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))((void *)(*(int *)(param_1 + 0x1c)), 1);
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar4 = 0;
  pvVar2 = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(pvVar2,uVar4);
  iVar3 = FUN_00ffbe50();
  pvVar2 = (void *)FUN_00a1ad60(iVar3);
  if (pvVar2 != (void *)0x0) {
    FUN_00c37130(pvVar2,'\x01');
  }
  iVar3 = FUN_010666a0();
  FUN_01066dd0(iVar3);
  return;
}

// FUN_00ff6360 @ 0x00ff6360 (SporeApp(V2).c:1903270) [vcall_this]
undefined4 FUN_00ff6360(int param_1)
{
  char cVar1;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x10))((void *)(*(int *)(param_1 + 0x18)));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00ff6380 @ 0x00ff6380 (SporeApp(V2).c:1903286) [frame]
void FUN_00ff6380(void)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int iVar1;
  uint *puVar2;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this = (void *)FUN_00b3d350();
  iVar1 = FUN_010212a0();
  puVar2 = *(uint **)(iVar1 + 0xd0);
  if (puVar2 != *(uint **)(iVar1 + 0xd4)) {
    do {
      FUN_00b84730(this,local_c);
      FUN_01043fd0(iVar1,puVar2,local_c,(int *)0x0);
      puVar2 = puVar2 + 3;
    } while (puVar2 != *(uint **)(iVar1 + 0xd4));
  }
  return;
}
#undef local_c

// FUN_00ff63e0 @ 0x00ff63e0 (SporeApp(V2).c:1903309) [vcall_this]
void FUN_00ff63e0(void)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  FUN_00b3d350();
  iVar1 = FUN_010212a0();
  piVar2 = *(int **)(iVar1 + 0xd0);
  if (piVar2 != *(int **)(iVar1 + 0xd4)) {
    do {
      FUN_01043c60(iVar1,piVar2);
      piVar2 = piVar2 + 3;
    } while (piVar2 != *(int **)(iVar1 + 0xd4));
  }
  *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xfffff7ff;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x490d429,0,0,0);
  pvVar3 = (void *)0x0;
  FUN_00b3d430();
  FUN_00bbf2b0(pvVar3);
  return;
}

// FUN_00ff6450 @ 0x00ff6450 (SporeApp(V2).c:1903336)
void FUN_00ff6450(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *(undefined1 *)((int)this + 0x158) = 1;
  *(undefined4 *)((int)this + 0x15c) = *param_1;
  *(undefined4 *)((int)this + 0x160) = param_1[1];
  *(undefined4 *)((int)this + 0x164) = param_1[2];
  FUN_00bc3130((int)this + 0x170);
  iVar6 = 0;
  FUN_00b3d430();
  uVar1 = FUN_00bbc670(iVar6);
  *(undefined4 *)((int)this + 0x168) = uVar1;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  iVar6 = FUN_01021260();
  pvVar2 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar6);
  if (pvVar2 != (void *)0x0) {
    FUN_00c7e2f0(pvVar2,'\0');
  }
  FUN_00feb9f0();
  piVar3 = (int *)FUN_00fedd50();
  puVar5 = (undefined4 *)*piVar3;
  if (puVar5 != (undefined4 *)piVar3[1]) {
    do {
      pvVar2 = (void *)*puVar5;
      iVar6 = FUN_01030e10((int)pvVar2);
      if (iVar6 == 0x311cc10f) {
        iVar6 = FUN_00970b30((int)pvVar2);
        iVar4 = FUN_01021260();
        if (iVar6 == iVar4) {
          FUN_00c485e0(pvVar2);
        }
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != (undefined4 *)piVar3[1]);
  }
  return;
}

// FUN_00ff6520 @ 0x00ff6520 (SporeApp(V2).c:1903385) [ci_lift]
void FUN_00ff6520_ghidra(int param_1)
{
  int *piVar1;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x508);
  }
  FUN_00ebdc20(piVar1);
  return;
}

// FUN_00ff6550 @ 0x00ff6550 (SporeApp(V2).c:1903402) [vcall_this]
undefined4 FUN_00ff6550(int param_1)
{
  char cVar1;
  
  if (*(int **)(param_1 + 0x1dc) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x1dc) + 0x10))((void *)(*(int *)(param_1 + 0x1dc)));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00ff6570 @ 0x00ff6570 (SporeApp(V2).c:1903418)
void FUN_00ff6570(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = param_4 * 2;
    iVar1 = iVar2 + 2;
    if (param_3 <= iVar1) break;
    if (*(int *)(param_1 + iVar1 * 4) < *(int *)(param_1 + -4 + iVar1 * 4)) {
      iVar1 = iVar2 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
    param_4 = iVar1;
  }
  if (iVar1 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar1 * 4);
    param_4 = iVar2 + 1;
  }
  if (param_4 <= param_2) {
    *(int *)(param_1 + param_4 * 4) = param_5;
    return;
  }
  do {
    iVar2 = param_4 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (param_5 <= iVar1) break;
    *(int *)(param_1 + param_4 * 4) = iVar1;
    param_4 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_1 + param_4 * 4) = param_5;
  return;
}

// FUN_00ff65f0 @ 0x00ff65f0 (SporeApp(V2).c:1903455) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00ff65f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc8);
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int *unaff_EBX;
  void *pvVar10;
  undefined4 *puVar11;
  float10 fVar12;
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define auStack_98 GHIDRA_FARR(undefined4, [12], 0x98)
#define auStack_68 GHIDRA_FARR(undefined4, [11], 0x68)
#define auStack_3c GHIDRA_FARR(undefined4, [5], 0x3c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x30);
    if (param_1 != piVar1) {
      (**(code **)*param_1)((void *)(param_1));
      *(int **)((int)this + 0x30) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = (int *)((int)this + 0x18);
    if (*(int **)((int)this + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), 1);
      piVar9 = (int *)*piVar1;
      if (piVar9 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    piVar9 = (int *)((int)this + 0x1c);
    piStack_a8 = piVar9;
    if (*(int **)((int)this + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), 1);
      piVar6 = (int *)*piVar9;
      if (piVar6 != (int *)0x0) {
        *piVar9 = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    iVar3 = FUN_01021370();
    pvVar10 = (void *)0x0;
    iVar4 = FUN_010212a0();
    if (iVar4 == iVar3) {
      iVar3 = FUN_00ffbe50();
      pvVar10 = (void *)FUN_00a1ad60(iVar3);
    }
    iVar3 = FUN_00bd9b40(*(int *)((int)this + 0x30));
    if ((pvVar10 != (void *)0x0) && (iVar3 != 0)) {
      piVar9 = (int *)(iVar3 + 0x34);
      iVar3 = (**(code **)(*piVar9 + 0xac))((void *)(piVar9));
      fVar12 = (float10)(**(code **)(*piVar9 + 0x34))((void *)(piVar9));
      fStack_c4 = (float)(fVar12 * (float10)*(float *)(iVar3 + 0x84));
      pfVar5 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      pfVar5 = (float *)FUN_006e6df0(&fStack_c,pfVar5);
      fStack_b4 = *pfVar5 * fStack_c4;
      fStack_b0 = pfVar5[1] * fStack_c4;
      uStack_ac = pfVar5[2] * fStack_c4;
      pfVar5 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      fStack_c0 = fStack_b4 + *pfVar5;
      fStack_b8 = pfVar5[2] + uStack_ac;
      fStack_bc = pfVar5[1] + fStack_b0;
      pfVar5 = (float *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
      FUN_00c3aa40(pvVar10,&fStack_c0,pfVar5);
      FUN_00c3daa0(pvVar10,SQRT(fStack_c0 * fStack_c0 +
                                fStack_bc * fStack_bc + fStack_b8 * fStack_b8) + 5.0);
    }
    piVar6 = (int *)FUN_0067ddd0();
    piVar9 = (int *)*piVar1;
    if (piVar9 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x60713c20,0,piVar1);
    if ((cVar2 != '\0') && (iVar3 = FUN_00bd9b40(iStack_8), iVar3 != 0)) {
      FUN_00434040((undefined2 *)&uStack_ac);
      puVar7 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
      piStack_a8 = (int *)*puVar7;
      uStack_a4 = puVar7[1];
      uStack_a0 = puVar7[2];
      GHIDRA_PART(ushort, uStack_ac, 0) = SUB42(uStack_ac,0) | 4;
      GHIDRA_PART(ushort, uStack_ac, 2) = GHIDRA_PART(ushort, uStack_ac, 2) + 1;
      pfVar5 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x30))((void *)(iVar3 + 0x34));
      FUN_0059c190(auStack_3c,pfVar5);
      piVar9 = (int *)*piVar1;
      puVar7 = auStack_3c;
      puVar11 = auStack_98;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar11 = puVar11 + 1;
      }
      uStack_ac = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_ac, 2) + 1,(ushort)uStack_ac) | 2);
      fStack_b0 = 1.0;
      iVar4 = *piVar9;
      uVar8 = (**(code **)(unaff_EBX[0xd] + 0x2c))((void *)(unaff_EBX + 0xd), 1);
      (**(code **)(iVar4 + 0x40))(9,uVar8);
      (**(code **)(*(int *)*piVar1 + 0x44))((void *)(*piVar1), 10,&fStack_bc,1);
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &fStack_c4);
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      iVar4 = FUN_00bd9bf0(iStack_28);
      if ((iVar4 != 0) && (pvVar10 = (void *)FUN_00bef8e0(iVar4), pvVar10 != (void *)0x0)) {
        UFCmd_f01062e60(pvVar10,1);
      }
      piVar9 = (int *)FUN_0067ddd0();
      piVar1 = (int *)*unaff_EBX;
      if (piVar1 != (int *)0x0) {
        *unaff_EBX = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x5dd13c64,0,unaff_EBX);
      if (cVar2 != '\0') {
        FUN_00434040((undefined2 *)&uStack_a0);
        puVar7 = (undefined4 *)(**(code **)(unaff_EBX[0xd] + 0x2c))((void *)(unaff_EBX + 0xd));
        uStack_9c = *puVar7;
        auStack_98[0] = puVar7[1];
        auStack_98[1] = puVar7[2];
        GHIDRA_PART(ushort, uStack_a0, 0) = (ushort)uStack_a0 | 4;
        GHIDRA_PART(ushort, uStack_a0, 2) = GHIDRA_PART(ushort, uStack_a0, 2) + 1;
        pfVar5 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x30))((void *)(iVar3 + 0x34));
        FUN_0059c190(auStack_68,pfVar5);
        puVar7 = auStack_68;
        puVar11 = auStack_98 + 3;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar11 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar11 = puVar11 + 1;
        }
        uStack_a0 = CONCAT22(GHIDRA_PART(ushort, uStack_a0, 2) + 1,(ushort)uStack_a0) | 2;
        (**(code **)(*(int *)*unaff_EBX + 0x18))((void *)(*unaff_EBX), &uStack_a0);
        (**(code **)(*(int *)*unaff_EBX + 8))((void *)(*unaff_EBX), 0);
      }
    }
  }
  return;
}
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef uStack_ac
#undef piStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef auStack_98
#undef auStack_68
#undef auStack_3c
#undef iStack_28
#undef fStack_c
#undef iStack_8

// FUN_00ff69c0 @ 0x00ff69c0 (SporeApp(V2).c:1903616)
void FUN_00ff69c0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      FUN_00ff6570(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00ff6a00 @ 0x00ff6a00 (SporeApp(V2).c:1903637)
void FUN_00ff6a00(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00ff6570((int)param_1,0,iVar2 + -1,0,iVar1);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00ff6a50 @ 0x00ff6a50 (SporeApp(V2).c:1903660) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01572b54
#undef DAT_016db418
#define DAT_01572b54 (*(undefined4 *)GIMG(0x1572b54))
#define DAT_016db418 (*(float *)GIMG(0x16db418))
void FUN_00ff6a50_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0137e8e0();
  uint *puVar1;
  short sVar2;
  short *psVar3;
  code *pcVar4;
  byte bVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  undefined **ppuVar12;
  short *psVar13;
  ushort *this;
  undefined4 uVar14;
  void *pvVar15;
  undefined4 *puVar16;
  int iVar17;
  void *unaff_EBX;
  uint uVar18;
  int iVar19;
  void *unaff_EBP;
  int unaff_EDI;
  uint uVar20;
  float10 fVar21;
  int **ppiVar22;
  int **ppiVar23;
  int *piVar24;
  int **ppiVar25;
  float fVar26;
  void **ppvVar27;
  char cVar28;
  undefined4 *puVar29;
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FARR(int *, [2], 0x50)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  pvVar6 = (void *)FUN_00b3d300();
  local_40 = pvVar6;
  iVar7 = FUN_00ff0420((int)param_1);
  local_6c = iVar7;
  local_68 = FUN_01021090();
  if (pvVar6 != (void *)0x0) {
    piVar8 = (int *)FUN_01021260();
    local_50[0] = (int *)FUN_00c71e30((int)piVar8);
    local_74 = FUN_00b25f40(pvVar6,iVar7);
    if (local_74 == (int *)0x0) {
      piVar9 = FUN_00b20c60(pvVar6,&DAT_018c816a);
      if (piVar9 == (int *)0x0) {
        local_74 = (int *)0x0;
      }
      else {
        local_74 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x901f1362);
      }
      FUN_006c0200((int)param_1);
      SP_cCivilization_Init(local_74,iVar7,iVar7 == local_68);
      if (local_50[0] != (int *)0x0) {
        local_74[0x10] = local_50[0][4];
      }
      ppuVar12 = &puStack_20;
      puStack_20 = &_Src_01667bac;
      puStack_1c = &_Src_01667bac;
      puStack_18 = &DAT_01667bae;
      pvVar6 = (void *)FUN_00c70860((int)piVar8);
      FUN_004da330(pvVar6,(int *)ppuVar12);
      FUN_00b6f380(local_74 + 0xf,&puStack_20);
      cVar28 = '\0';
      fVar21 = FUN_00fd9410((int)param_1);
      FUN_00befd80(local_74,(float)fVar21,cVar28);
      if ((2 < (int)((int)puStack_18 - (int)puStack_20 & 0xfffffffeU)) &&
         (puStack_20 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_20);
      }
      if (local_74 == (int *)0x0) {
        return;
      }
    }
    if ((*(int *)*param_1 == 0) || (*(int *)*param_1 == -1)) {
      FUN_00ff3190(param_1,(int)(local_74 + 0x1b));
    }
    else {
      FUN_00ff3540(param_1,local_74 + 0x1b);
    }
    iVar7 = FUN_00b3d2a0();
    iVar7 = FUN_00885c90(iVar7);
    iVar10 = FUN_00ff0420((int)param_1);
    if (iVar10 == iVar7) {
      puVar29 = &DAT_01572b54;
    }
    else {
      FUN_006c0200((int)param_1);
      puVar29 = (undefined4 *)FUN_00b6f0c0();
    }
    FUN_00bef8f0(local_74,puVar29);
    FUN_00bebdd0(local_74,(undefined4 *)(param_2 + 0x504));
    FUN_01021260();
    iStack_60 = 0;
    piVar9 = (int *)FUN_005c65e0((int)param_1);
    piStack_44 = (int *)(piVar9[1] - *piVar9 >> 2);
    if (0 < (int)piStack_44) {
      do {
        piVar9 = (int *)FUN_005c65e0((int)param_1);
        pvVar6 = *(void **)(*piVar9 + iStack_60 * 4);
        pfVar11 = (float *)FUN_00572590(pvVar6);
        if (((*pfVar11 != DAT_016db418) || (pfVar11[1] != DAT_016db41c)) ||
           (pfVar11[2] != DAT_016db420)) {
          puStack_30 = &_Src_01667bac;
          puStack_2c = &_Src_01667bac;
          puStack_28 = &DAT_01667bae;
          piVar9 = (int *)FUN_00ff0390((int)pvVar6);
          if (*piVar9 == piVar9[1]) {
            ppvVar27 = &pvStack_10;
            iVar7 = 0x58f4c251;
            pvVar15 = (void *)FUN_004010a0();
            piVar9 = FUN_005ecf80(pvVar15,(int *)ppvVar27,iVar7);
            psVar3 = (short *)*piVar9;
            sVar2 = *psVar3;
            psVar13 = psVar3;
            while (sVar2 != 0) {
              psVar13 = psVar13 + 1;
              sVar2 = *psVar13;
            }
            FUN_00423650(&puStack_30,psVar3,psVar3 + ((int)psVar13 - (int)psVar3 >> 1));
            if ((2 < (int)(iStack_8 - (int)pvStack_10 & 0xfffffffeU)) && (pvStack_10 != (void *)0x0)
               ) {
              FUN_00f47380((int)pvStack_10);
            }
          }
          else {
            ppuVar12 = (undefined **)FUN_00ff0390((int)pvVar6);
            if (ppuVar12 != &puStack_30) {
              FUN_00423650(&puStack_30,*ppuVar12,(undefined2 *)ppuVar12[1]);
            }
          }
          this = (ushort *)FUN_00bd9d70(pfVar11,(int)puStack_30);
          puVar29 = (undefined4 *)FUN_00ff03a0((int)pvVar6);
          (**(code **)(*(int *)(this + 0x1a) + 8))((void *)(this + 0x1a), *puVar29);
          pcVar4 = *(code **)(*(int *)this + 0x48);
          *(undefined4 *)(this + 0x174) = *(undefined4 *)((int)pvVar6 + 0xbc);
          *(undefined4 *)(this + 0x176) = *(undefined4 *)((int)pvVar6 + 0xc0);
          (*pcVar4)(piVar8);
          FUN_00bd81e0(this,pvVar6);
          *(undefined4 *)(this + 0x182) = *(undefined4 *)((int)pvVar6 + 0x30);
          FUN_00be73d0(this,*(int *)((int)pvVar6 + 0x34),0);
          fVar21 = FUN_00b7e0a0((int)pvVar6);
          fVar26 = (float)fVar21;
          uVar14 = FUN_00a1ad10((int)pvVar6);
          FUN_00bd7d10(this,uVar14,fVar26);
          FUN_00bf4370(unaff_EBP,(int *)this);
          if (*(int *)((int)pvVar6 + 0x7c) == *(int *)((int)pvVar6 + 0x80)) {
            local_50[0] = (int *)0x0;
            piStack_58 = (int *)0x0;
            iStack_60 = 0;
            piStack_5c = (int *)0x0;
            iStack_64 = 0;
            local_6c = FUN_00bd8110();
            iStack_54 = FUN_00ff35d0((int)pvVar6);
            piVar9 = &iStack_54;
            if (local_6c <= iStack_54) {
              piVar9 = &local_6c;
            }
            FUN_009879d0(pvVar6,*piVar9);
            piVar9 = &iStack_64;
            ppiVar25 = &piStack_5c;
            piVar24 = &iStack_60;
            ppiVar23 = &piStack_58;
            ppiVar22 = local_50;
            iVar7 = FUN_00ff35d0((int)pvVar6);
            FUN_00ff5330(iVar7,(int *)ppiVar22,(int *)ppiVar23,piVar24,(int *)ppiVar25,piVar9);
            iVar7 = FUN_00ff35d0((int)pvVar6);
            iVar7 = FUN_00ff53f0(iVar7);
            FUN_00be8680(this,pfVar11,*(undefined4 *)((int)unaff_EBP + 0x98),iVar7,
                         (int)piStack_5c + iStack_60 + (int)piStack_58,local_74 == piVar8,iStack_64,
                         *(undefined4 *)((int)pvVar6 + 0xb8),0);
            FUN_00ff2810(pvVar6,this,*(void **)((int)unaff_EBX + 0x13c));
          }
          else {
            local_50[0] = *(int **)(this + 0x90);
            ppiVar25 = &piStack_44;
            pvVar15 = (void *)FUN_00b3d350();
            uVar14 = FUN_00b815a0(pvVar15,(float *)ppiVar25,pfVar11);
            (*(code *)local_50[0][0xe])(uVar14);
            iVar7 = *(int *)(this + 0x90);
            iVar10 = SP_cLocaleManager_GetLocale((int)pvVar6);
            (**(code **)(iVar7 + 0x3c))(iVar10);
            FUN_00be7bf0((int *)this);
            iVar7 = (**(code **)(*(int *)this + 0x6c))((void *)(this));
            *(undefined1 *)(iVar7 + 0x350) = 1;
            (**(code **)(*(int *)this + 0x8c))((void *)(this), unaff_EBP == unaff_EBX);
            iVar7 = FUN_00bd8110();
            FUN_00ff1da0(pvVar6,iVar7,*(void **)(unaff_EDI + 0x13c));
            FUN_00be32f0(this,0);
            piVar9 = (int *)FUN_00bd9b40((int)this);
            (**(code **)(*piVar9 + 0x54))((void *)(piVar9), this);
            iVar10 = *(int *)((int)pvVar6 + 0x80) - *(int *)((int)pvVar6 + 0x7c);
            iVar7 = iVar10 >> 0x1f;
            piStack_58 = (int *)0x0;
            if (iVar10 / 0x38 + iVar7 != iVar7) {
              local_6c = 0;
              do {
                iVar10 = *(int *)((int)pvVar6 + 0x7c) + local_6c;
                iVar7 = *(int *)(iVar10 + 0x34);
                if (iVar7 == 0x18ea1eb) {
                  local_50[0] = (int *)FUN_00bd9b40((int)this);
                  puVar1 = (uint *)(local_50[0] + 0xd);
                  (**(code **)(local_50[0][0xd] + 0x38))(iVar10);
                  (**(code **)(*puVar1 + 0x3c))((void *)(puVar1), iVar10 + 0xc);
                  piStack_5c = (int *)*puVar1;
                  iVar7 = FUN_00ff0cd0(pvStack_c,iVar10);
                  piVar9 = piStack_58;
                  (*(code *)piStack_5c[0x25])(iVar7);
                  FUN_00f924e0(piVar9 + 0x48,*(undefined4 *)(iVar10 + 0x1c));
                  FUN_00bfc460(piVar9 + 0x48,*(undefined4 *)(iVar10 + 0x20));
                  FUN_00bcc6e0(piVar9,*(char *)(iVar10 + 0x24));
                  piVar9[0xa3] = *(int *)(iVar10 + 0x28);
                  FUN_00bcc760(piVar9,*(int *)(iVar10 + 0x2c));
                }
                else {
                  pvVar15 = (void *)FUN_00b3d300();
                  piVar9 = FUN_00b20c60(pvVar15,iVar7);
                  local_50[0] = piVar9;
                  if (piVar9 != (int *)0x0) {
                    (**(code **)(*piVar9 + 0x54))((void *)(piVar9), this);
                    (**(code **)(piVar9[0xd] + 0x38))((void *)(piVar9 + 0xd), iVar10);
                    (**(code **)(piVar9[0xd] + 0x3c))((void *)(piVar9 + 0xd), iVar10 + 0xc);
                    iStack_60 = piVar9[0xd];
                    iVar7 = FUN_00ff0cd0(pvStack_10,iVar10);
                    piVar9 = piStack_5c;
                    (**(code **)(iStack_60 + 0x94))(iVar7);
                    FUN_00f924e0(piVar9 + 0x48,*(undefined4 *)(iVar10 + 0x1c));
                    FUN_00bfc460(piVar9 + 0x48,*(undefined4 *)(iVar10 + 0x20));
                    FUN_00bcc6e0(piVar9,*(char *)(iVar10 + 0x24));
                    FUN_00bcd550(piVar9,*(char *)(iVar10 + 0x25));
                    piVar9[0xa3] = *(int *)(iVar10 + 0x28);
                    FUN_00bcc760(piVar9,*(int *)(iVar10 + 0x2c));
                    FUN_00be1ef0(this,piVar9,1);
                    pfVar11 = (float *)(**(code **)(piVar9[0xd] + 0x2c))((void *)(piVar9 + 0xd));
                    pvVar15 = (void *)FUN_00bd7f40((int)this);
                    pvVar15 = (void *)FUN_00afad70(pvVar15,pfVar11);
                    if (pvVar15 != (void *)0x0) {
                      FUN_00afa030(pvVar15,piVar9);
                    }
                    if (*(int *)(iVar10 + 0x20) == 2) {
                      FUN_00bc3130((int)(piVar9 + 0x96));
                    }
                  }
                }
                local_6c = local_6c + 0x38;
                piStack_58 = (int *)((int)piStack_58 + 1);
              } while (piStack_58 <
                       (int *)((*(int *)((int)pvVar6 + 0x80) - *(int *)((int)pvVar6 + 0x7c)) / 0x38)
                      );
            }
            iVar10 = *(int *)((int)pvVar6 + 0x94) - *(int *)((int)pvVar6 + 0x90);
            iVar7 = iVar10 >> 0x1f;
            piStack_5c = (int *)0x0;
            if (iVar10 / 0x34 + iVar7 != iVar7) {
              local_6c = 0;
              do {
                iVar7 = *(int *)((int)pvVar6 + 0x90) + local_6c;
                uVar14 = *(undefined4 *)(iVar7 + 0x30);
                pvVar15 = (void *)FUN_00b3d300();
                piStack_58 = FUN_00b20c60(pvVar15,uVar14);
                if (piStack_58 != (int *)0x0) {
                  iVar10 = *(int *)(iVar7 + 0x24);
                  uVar14 = FUN_00ff0420(iStack_4);
                  piVar9 = piStack_58;
                  FUN_00c6f770(piStack_58,0x2ae5ba7,uVar14,iVar10);
                  (**(code **)(piVar9[0x1c] + 0x38))((void *)(piVar9 + 0x1c), iVar7);
                  (**(code **)(piVar9[0x1c] + 0x3c))((void *)(piVar9 + 0x1c), iVar7 + 0xc);
                  FUN_00be1e80(this,piStack_58);
                }
                local_6c = local_6c + 0x34;
                piStack_5c = (int *)((int)piStack_5c + 1);
              } while (piStack_5c <
                       (int *)((*(int *)((int)pvVar6 + 0x94) - *(int *)((int)pvVar6 + 0x90)) / 0x34)
                      );
            }
            FUN_00bdbbb0((int *)this);
            bVar5 = FUN_00ffc0c0((int)pvVar6);
            uVar20 = 0;
            uVar18 = 1;
            do {
              if ((uVar18 & bVar5) != 0) {
                FUN_00be3990(this,uVar20);
              }
              uVar20 = uVar20 + 1;
              uVar18 = uVar18 << 1 | (uint)((int)uVar18 < 0);
            } while ((int)uVar20 < 8);
          }
          cVar28 = '\x01';
          pvVar6 = (void *)(**(code **)(*(int *)this + 0x6c))((void *)(this));
          FUN_00becd70(pvVar6,cVar28);
          FUN_00c01e20(this,'\0');
          puVar29 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
          if (puVar29 == (undefined4 *)0x0) {
            puVar29 = (undefined4 *)0x0;
          }
          else {
            puVar29[0xc] = 0;
            *puVar29 = &PTR_FUN_013eb90c;
            LOCK();
            puVar29[1] = 0;
            UNLOCK();
            *puVar29 = &PTR_FUN_013eb844;
            puVar29[0xe] = 0;
          }
          puVar29[2] = this;
          piVar9 = (int *)SP_MessageServer();
          (**(code **)(*piVar9 + 0x18))((void *)(piVar9), 0x56e50f1,puVar29,0,0);
          if ((2 < (int)((int)puStack_28 - (int)puStack_30 & 0xfffffffeU)) &&
             (puStack_30 != (undefined *)0x0)) {
            FUN_00f47380((int)puStack_30);
          }
        }
        iStack_60 = iStack_60 + 1;
      } while (iStack_60 < (int)piStack_44);
    }
    piStack_44 = (int *)FUN_00830a50((int)param_1);
    iVar7 = piStack_44[1] - *piStack_44 >> 2;
    local_50[0] = (int *)0x0;
    iStack_48 = iVar7;
    if (0 < iVar7) {
      do {
        iVar10 = *(int *)(*piStack_44 + (int)local_50[0] * 4);
        pfVar11 = (float *)FUN_00572590(iVar10);
        fStack_3c = *pfVar11;
        fStack_38 = pfVar11[1];
        fStack_34 = pfVar11[2];
        if (((fStack_3c == DAT_016db418) && (fStack_38 == DAT_016db41c)) &&
           (fStack_34 == DAT_016db420)) {
          puVar29 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
          if (puVar29 == (undefined4 *)0x0) {
            puVar29 = (undefined4 *)0x0;
          }
          else {
            puVar29[0xc] = 0;
            *puVar29 = &PTR_FUN_013eb90c;
            LOCK();
            puVar29[1] = 0;
            UNLOCK();
            *puVar29 = &PTR_FUN_013eb844;
            puVar29[0xe] = 0;
          }
          puVar16 = (undefined4 *)FUN_00bef6c0((int)local_74);
          puVar29[2] = *(undefined4 *)*puVar16;
          puVar29[4] = iVar10;
          puVar29[6] = param_1;
          piVar8 = (int *)SP_MessageServer();
          (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x5416d55,puVar29,0,0);
        }
        else {
          piVar8 = FUN_00b20c60(local_40,&DAT_018c6de8);
          if (piVar8 == (int *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), &LAB_0137e8e0);
            if (piVar8 != (int *)0x0) {
              (**(code **)*piVar8)((void *)(piVar8));
            }
          }
          FUN_00bf5630(local_74,piVar8);
          iVar19 = -1;
          iVar7 = Type_0b52a0(iVar10);
          if (iVar7 == 0) {
            iVar19 = -0x43efbe1a;
          }
          else if (iVar7 == 1) {
            iVar19 = -0x3ea96a26;
          }
          else if (iVar7 == 2) {
            iVar19 = 0x2090a11b;
          }
          piVar9 = (int *)FUN_00bf9770(local_74,iVar19);
          iVar7 = *piVar9;
          iVar19 = FUN_007f54d0(iVar10);
          iVar17 = Type_0b52a0(iVar10);
          FUN_00ca6630(piVar8,iVar17,iVar19,iVar7);
          FUN_00a110b0(piVar8,iVar10);
          FUN_00c9eae0(piVar8,param_1);
          (**(code **)(piVar8[0xd] + 0x38))((void *)(piVar8 + 0xd), &fStack_3c);
          iVar7 = FUN_00c70e00((int)local_74);
          if (iVar7 == 5) {
            FUN_00c9ecb0(piVar8,'\x01');
          }
          piVar9 = (int *)FUN_00b3d260();
          (**(code **)(*piVar9 + 0x38))((void *)(piVar9), piVar8 + 0x174);
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
          iVar7 = iStack_48;
        }
        local_50[0] = (int *)((int)local_50[0] + 1);
      } while ((int)local_50[0] < iVar7);
    }
  }
  return;
}
#undef local_74
#undef local_6c
#undef local_68
#undef iStack_64
#undef iStack_60
#undef piStack_5c
#undef piStack_58
#undef iStack_54
#undef local_50
#undef iStack_48
#undef piStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef pvStack_10
#undef pvStack_c
#undef iStack_8
#undef iStack_4
#undef DAT_01572b54
#undef DAT_016db418
#define DAT_01572b54 (*(float *)GIMG(0x1572b54))
#define DAT_016db418 (*(undefined * *)GIMG(0x16db418))

// FUN_00ff74f0 @ 0x00ff74f0 (SporeApp(V2).c:1904085) [ci_lift]
void FUN_00ff74f0_ghidra(void *param_1)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = (int *)FUN_00b25c30(pvVar1);
  FUN_00ff65f0(param_1,piVar2);
  uVar4 = 1;
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(pvVar1,uVar4);
  iVar3 = FUN_010666a0();
  FUN_01066d60(iVar3);
  return;
}

// FUN_00ff7530 @ 0x00ff7530 (SporeApp(V2).c:1904106) [ci_lift, code_label, frame]
#undef DAT_016db434
#define DAT_016db434 (*(undefined4 *)GIMG(0x16db434))
void FUN_00ff7530_ghidra(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_00ff7b83();
  extern uint LAB_00ff7fde();
  bool bVar1;
  void *pvVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ulonglong uVar16;
  uint uVar17;
  float fVar18;
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_c9 GHIDRA_FVAR(char, 0xc9)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_bd GHIDRA_FVAR(char, 0xbd)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define uStack_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(void *, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(int, [8], 0x58)
#define local_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [20], 0x20)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_84 = this;
  pvVar2 = (void *)FUN_01021260();
  iVar3 = *(int *)((int)pvVar2 + 0x13c);
  local_90 = iVar3;
  local_74 = pvVar2;
  local_88 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)pvVar2);
  uVar16 = FUN_00bc3190((int)this + 0x170);
  local_d0 = *(float *)(iVar3 + 0xb0);
  local_c4 = *(float *)(iVar3 + 0xb4);
  local_b0 = 0.5 - local_d0;
  fStack_ac = 0.5 - local_c4;
  local_c8 = (float)((-(float10)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                     (float10)(uVar16 & 0x7fffffffffffffff)) * (float10)0.001);
  local_bc = 0.015;
  fVar10 = SQRT((float10)fStack_ac * (float10)fStack_ac + (float10)local_b0 * (float10)local_b0);
  local_a4 = (float)fVar10;
  if (*(int *)((int)this + 0x168) < 3) {
    fVar11 = FUN_00fc1fa0(*(int *)((int)this + 0x168) + 1);
    fVar10 = (float10)local_a4;
    fVar12 = ((float)*(int *)((int)this + 0x168) * DAT_015b621c + DAT_015b6218) - local_c8;
    if (((float10)0 < fVar10 - fVar11) && (0.0 < fVar12)) {
      local_bc = (float)(fVar10 - fVar11) / fVar12;
    }
  }
  uStack_b4 = param_2 & 0x80000000;
  local_b8 = 0;
  fVar11 = (-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
           (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)local_bc *
           (float10)0.001;
  local_bc = (float)fVar11;
  if (fVar11 < fVar10) {
    local_b0 = local_b0 * (local_bc / local_a4);
    fStack_ac = fStack_ac * (local_bc / local_a4);
  }
  local_8c = FUN_00b3d430();
  FUN_00bbcf00(pvVar2,local_b0 + local_d0,fStack_ac + local_c4,0);
  fVar12 = (float)FUN_00bbc670(iVar3);
  iVar3 = *(int *)((int)this + 0x168);
  local_bc = fVar12;
  local_58[0] = 0x6d60a1cc;
  local_58[1] = 0x29c388a;
  local_58[2] = 0x3a8be428;
  if (iVar3 < (int)fVar12) {
    while (iVar3 < (int)fVar12) {
      *(int *)((int)this + 0x168) = *(int *)((int)this + 0x168) + 1;
      iVar3 = *(int *)((int)this + 0x168);
      if (iVar3 == 1) {
        *(float *)((int)this + 400) = local_c8;
      }
      else if (iVar3 == 2) {
        *(float *)((int)this + 0x194) = local_c8;
      }
      else if (iVar3 == 3) {
        *(float *)((int)this + 0x198) = local_c8;
      }
      iVar3 = FUN_010212a0();
      iVar3 = FUN_00b8dab0(iVar3);
      if (iVar3 == 5) {
        iVar3 = FUN_01021240();
        pfVar4 = (float *)FUN_00b1fdb0(iVar3);
        pfVar5 = (float *)FUN_01021090();
        if (pfVar4 != pfVar5) {
          fVar18 = 1.0;
          uVar17 = 0x526e535;
          pfVar5 = (float *)FUN_01021090();
          pvVar2 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar2,pfVar4,pfVar5,uVar17,fVar18);
        }
      }
      iVar3 = *(int *)((int)this + 0x168);
    }
    FUN_00c805b0((float *)((int)this + 0x15c),(undefined4 *)((int)this + 0x19c),'\x01');
  }
  else if ((fVar12 != 4.2039e-45) || (local_c8 <= DAT_015b6218 - 1.0)) goto LAB_00ff7b83;
  local_b8 = 1;
  if (0 < (int)fVar12) {
    do {
      pvVar2 = local_74;
      iVar3 = 0;
      iVar9 = 0;
      do {
        iVar7 = local_58[iVar9];
        FUN_00bbc870((uint *)&local_70,local_b8,iVar7,local_90);
        if (((local_70 == DAT_016db434) && (local_6c == DAT_016db438)) && (local_68 == DAT_016db43c)
           ) {
          local_58[3] = 0;
          local_58[4] = 0;
          local_58[5] = 0;
          FUN_00b90560(iVar7,local_58 + 3,3);
          local_80 = DAT_016db434;
          local_7c = DAT_016db438;
          local_78 = DAT_016db43c;
          iVar7 = 0;
          do {
            local_64 = *(float *)(iVar7 + local_58[3]);
            local_60 = *(float *)(iVar7 + 4 + local_58[3]);
            local_5c = *(float *)(iVar7 + 8 + local_58[3]);
            bVar1 = FUN_00c70d40(pvVar2,(int *)&local_64);
            if (!bVar1) {
              local_80 = local_64;
              local_7c = local_60;
              local_78 = local_5c;
              break;
            }
            iVar7 = iVar7 + 0xc;
          } while (iVar7 < 0x24);
          FUN_00c81ab0(local_88,(uint *)&local_80,(float *)((int)local_84 + 0x15c),'\0');
          if ((local_58[3] != 0) && (*(int *)(local_58[3] + -4) != 0)) {
            FUN_00f47380(local_58[3]);
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 3);
      do {
        if (iVar3 == 2) {
          pfVar4 = (float *)FUN_00bbca30(local_c,local_b8,local_90);
        }
        else {
          pfVar4 = (float *)FUN_00bbc950((uint *)local_a0,local_b8,iVar3,local_90);
        }
        if (((*pfVar4 == DAT_016db434) && (pfVar4[1] == DAT_016db438)) &&
           (pfVar4[2] == DAT_016db43c)) {
          local_b0 = DAT_016db434;
          fStack_ac = DAT_016db438;
          local_a8 = DAT_016db43c;
          iVar9 = FUN_00b3d300();
          iVar9 = FUN_00f67d90(iVar9);
          if (iVar9 != 0) {
            iVar9 = FUN_00b3d300();
            iVar9 = FUN_00f67d90(iVar9);
            FUN_00c75570(iVar9);
          }
          local_38 = local_20;
          iVar9 = (-(uint)(iVar3 == 2) & 0x6103d89b) + 0xef2601ca;
          local_30 = local_c;
          local_24 = 0;
          local_34 = local_38;
          FUN_00b3d450();
          iVar9 = FUN_00ac10a0(iVar9);
          if ((iVar9 != 0) &&
             ((((*(float *)(iVar9 + 0x504) != DAT_016db434 ||
                (*(float *)(iVar9 + 0x508) != DAT_016db438)) ||
               (*(float *)(iVar9 + 0x50c) != DAT_016db43c)) &&
              (bVar1 = FUN_00c70d10(local_74,(int *)(iVar9 + 0x504)), !bVar1)))) {
            local_b0 = *(float *)(iVar9 + 0x504);
            fStack_ac = *(float *)(iVar9 + 0x508);
            local_a8 = *(float *)(iVar9 + 0x50c);
          }
          if (((local_b0 != DAT_016db434) || (fStack_ac != DAT_016db438)) ||
             (local_a8 != DAT_016db43c)) {
            FUN_00c82400(local_88,(uint *)&local_b0,(float *)((int)local_84 + 0x15c),'\0');
          }
          if ((local_38 != (undefined1 *)0x0) && (*(int *)(local_38 + -4) != 0)) {
            FUN_00f47380((int)local_38);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
      local_b8 = local_b8 + 1;
      fVar12 = local_bc;
      this = local_84;
    } while (local_b8 <= (int)local_bc);
  }
LAB_00ff7b83: ;
  fVar18 = local_c8;
  local_c9 = '\0';
  if ((0 < (int)fVar12) && (DAT_015b6218 < local_c8)) {
    iVar3 = *(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c) >> 4;
    if (fVar12 == 1.4013e-45) {
      fVar12 = *(float *)((int)this + 400);
      local_d0 = DAT_015b621c * 3.0 + fVar12;
      pfVar4 = &local_d0;
      if (local_d0 <= DAT_015b6214) {
        pfVar4 = &DAT_015b6214;
      }
      local_a0[0] = (local_c8 - fVar12) / (*pfVar4 - fVar12);
      local_c4 = 0.0;
      if (local_a0[0] <= 0.0) {
        local_a0[0] = 0.0;
      }
      if (1.0 <= local_a0[0]) {
        local_a0[0] = 1.0;
      }
      local_d0 = (float)iVar3 * local_a0[0];
      local_a4 = (float)(int)ROUND((float)iVar3 * local_a0[0]);
      local_b8 = 0;
      local_c8 = 0.0;
    }
    else if (fVar12 == 2.8026e-45) {
      local_d0 = DAT_015b621c * 2.0 + *(float *)((int)this + 0x194);
      pfVar4 = &local_d0;
      if (local_d0 <= DAT_015b6214) {
        pfVar4 = &DAT_015b6214;
      }
      fVar12 = (local_c8 - *(float *)((int)this + 400)) / (*pfVar4 - *(float *)((int)this + 400));
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      if (1.0 <= fVar12) {
        fVar12 = 1.0;
      }
      local_a0[0] = ((local_c8 - *(float *)((int)this + 0x194)) * 0.5) /
                    (*pfVar4 - *(float *)((int)this + 0x194));
      local_a4 = (float)(int)ROUND(fVar12 * (float)iVar3);
      local_c4 = 0.0;
      if (local_a0[0] <= 0.0) {
        local_a0[0] = 0.0;
      }
      if (0.5 <= local_a0[0]) {
        local_a0[0] = 0.5;
      }
      local_d0 = local_a0[0] * (float)iVar3;
      local_c8 = (float)(int)ROUND(local_d0);
      local_b8 = 0;
    }
    else if (fVar12 == 4.2039e-45) {
      local_d0 = *(float *)((int)this + 0x198) + DAT_015b621c;
      pfVar4 = &local_d0;
      if (local_d0 <= DAT_015b6214) {
        pfVar4 = &DAT_015b6214;
      }
      fVar12 = *pfVar4;
      fVar14 = (local_c8 - *(float *)((int)this + 400)) / (fVar12 - *(float *)((int)this + 400));
      if (fVar14 <= 0.0) {
        fVar14 = 0.0;
      }
      if (1.0 <= fVar14) {
        fVar14 = 1.0;
      }
      fVar13 = (float)iVar3;
      fVar15 = ((local_c8 - *(float *)((int)this + 0x194)) * 0.67) /
               (fVar12 - *(float *)((int)this + 0x194));
      local_a4 = (float)(int)ROUND(fVar14 * fVar13);
      if (fVar15 <= 0.0) {
        fVar15 = 0.0;
      }
      if (0.67 <= fVar15) {
        fVar15 = 0.67;
      }
      local_a0[0] = ((local_c8 - *(float *)((int)this + 0x198)) * 0.33) /
                    (fVar12 - *(float *)((int)this + 0x198));
      local_c8 = (float)(int)ROUND(fVar15 * fVar13);
      local_c4 = 0.0;
      if (local_a0[0] <= 0.0) {
        local_a0[0] = 0.0;
      }
      if (0.33 <= local_a0[0]) {
        local_a0[0] = 0.33;
      }
      local_d0 = local_a0[0] * fVar13;
      local_b8 = (int)ROUND(local_a0[0] * fVar13);
      if (fVar18 < fVar12) {
        local_c9 = '\0';
      }
      else {
        local_c9 = '\x01';
      }
    }
    if ((int)local_a4 <= (int)local_c8) {
      local_c8 = (float)((int)local_a4 + -1);
    }
    if ((int)local_c8 <= local_b8) {
      local_b8 = (int)local_c8 + -1;
    }
    uVar17 = 0;
    local_bd = '\0';
    if (0 < (int)local_a4) {
      local_bc = 0.0;
      do {
        iVar3 = *(int *)((int)local_84 + 0x19c) + (int)local_bc;
        if ((int)uVar17 < local_b8) {
          iVar9 = 3;
        }
        else {
          iVar9 = ((int)uVar17 < (int)local_c8) + 1;
        }
        iVar7 = 0;
        do {
          FUN_00bbc870((uint *)&local_80,iVar9,local_58[iVar7],local_90);
          if (((local_80 != DAT_016db434) || (local_7c != DAT_016db438)) ||
             (local_78 != DAT_016db43c)) {
            FUN_00c81890(local_88,*(int *)(iVar3 + 0xc),(uint *)&local_80,1,(int *)0x0);
            local_bd = '\x01';
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 3);
        uVar8 = 0;
        do {
          if ((int)uVar8 < 2) {
            uVar6 = uVar17 & 0x80000001;
            if ((int)uVar6 < 0) {
              uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
            }
            if (uVar8 != uVar6) goto LAB_00ff7fde;
          }
          else {
LAB_00ff7fde: ;
            if (uVar8 == 2) {
              pfVar4 = (float *)FUN_00bbca30((uint *)local_a0,iVar9,local_90);
            }
            else {
              pfVar4 = (float *)FUN_00bbc950(local_c,iVar9,uVar8,local_90);
            }
            local_70 = *pfVar4;
            local_6c = pfVar4[1];
            local_68 = pfVar4[2];
            if (((*pfVar4 != DAT_016db434) || (pfVar4[1] != DAT_016db438)) ||
               (pfVar4[2] != DAT_016db43c)) {
              FUN_00c821b0(local_88,*(int *)(iVar3 + 0xc),(uint *)&local_70,1,(int *)0x0);
            }
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < 3);
        local_bc = (float)((int)local_bc + 0x10);
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < (int)local_a4);
      if (local_bd != '\0') {
        iVar3 = FUN_00b3d3b0();
        FUN_00b2bbe0(iVar3);
        uVar17 = 0x1f;
        pvVar2 = (void *)FUN_00b3d3b0();
        FUN_00b2a750(pvVar2,uVar17);
      }
    }
    if (local_c9 != '\0') {
      *(undefined1 *)((int)local_84 + 0x158) = 0;
    }
  }
  return;
}
#undef local_d0
#undef local_c9
#undef local_c8
#undef local_c4
#undef local_bd
#undef local_bc
#undef local_b8
#undef uStack_b4
#undef local_b0
#undef fStack_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_20
#undef local_c
#undef DAT_016db434
#define DAT_016db434 (*(float *)GIMG(0x16db434))

// FUN_00ff80b0 @ 0x00ff80b0 (SporeApp(V2).c:1904495) [ci_lift, vcall_unknown_this]
void FUN_00ff80b0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 4))();
    }
    if ((puVar2 < (undefined4 *)param_1[4]) || ((undefined4 *)param_1[5] <= puVar2)) {
      FUN_00f47380((int)puVar2);
      puVar2 = puVar1;
    }
    else {
      *puVar2 = param_1[2];
      param_1[2] = puVar2;
      puVar2 = puVar1;
    }
  }
  return;
}

// FUN_00ff8100 @ 0x00ff8100 (SporeApp(V2).c:1904522) [vcall_this]
undefined4 * FUN_00ff8100(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 8);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x18),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 8) = *puVar2;
  }
  if (puVar2 + 2 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    puVar2[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    puVar2[3] = param_1[1];
    puVar2[4] = param_1[2];
    puVar2[5] = param_1[3];
  }
  return puVar2;
}

// FUN_00ff8170 @ 0x00ff8170 (SporeApp(V2).c:1904550) [ci_lift, unknown_ret]
undefined4 FUN_00ff8170_ghidra(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    for (; iVar2 = *param_1, iVar2 < param_3; param_1 = param_1 + 1) {
    }
    param_2 = param_2 + -1;
    iVar1 = *param_2;
    while (param_3 < iVar1) {
      param_2 = param_2 + -1;
      iVar1 = *param_2;
    }
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar2;
    param_1 = param_1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ff81b0 @ 0x00ff81b0 (SporeApp(V2).c:1904575)
void FUN_00ff81b0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  
  FUN_00ff69c0((int)param_1,(int)param_2);
  for (piVar2 = param_2; piVar2 < param_3; piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (iVar1 < *param_1) {
      *piVar2 = *param_1;
      FUN_00ff6570((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1);
    }
  }
  FUN_00ff6a00(param_1,(int)param_2);
  return;
}

// SimPool34_PopFront @ 0x00ff8210 (SporeApp(V2).c:1904595) [ci_lift, vcall_unknown_this]
void FUN_00ff8210_ghidra(uint *param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)*param_1;
  *(uint *)puVar1[1] = *puVar1;
  *(uint *)(*puVar1 + 4) = puVar1[1];
  if ((int *)puVar1[2] != (int *)0x0) {
    (**(code **)(*(int *)puVar1[2] + 4))();
  }
  if (((uint *)param_1[4] <= puVar1) && (puVar1 < (uint *)param_1[5])) {
    *puVar1 = param_1[2];
    param_1[2] = (uint)puVar1;
    return;
  }
  FUN_00f47380((int)puVar1);
  return;
}

// FUN_00ff8260 @ 0x00ff8260 (SporeApp(V2).c:1904617)
void FUN_00ff8260(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  uVar4 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar4 & 0xfffffffc) && (0 < param_3))) {
    iVar1 = *param_1;
    iVar5 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    iVar2 = param_1[iVar5];
    iVar3 = iVar2;
    piVar7 = param_1 + iVar5;
    piVar6 = param_1;
    if (iVar1 < iVar2) {
      iVar3 = iVar1;
      piVar7 = param_1;
      piVar6 = param_1 + iVar5;
      iVar1 = iVar2;
    }
    if ((param_2[-1] <= iVar1) && (piVar6 = piVar7, iVar3 < param_2[-1])) {
      piVar6 = param_2 + -1;
    }
    piVar7 = (int *)FUN_00ff8170(param_1,param_2,*piVar6);
    param_3 = param_3 + -1;
    FUN_00ff8260(piVar7,param_2,param_3);
    uVar4 = (int)piVar7 - (int)param_1;
    param_2 = piVar7;
  }
  if (param_3 == 0) {
    FUN_00ff81b0(param_1,param_2,param_2);
  }
  return;
}

// FUN_00ff8300 @ 0x00ff8300 (SporeApp(V2).c:1904661) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016dba04
#define DAT_016dba04 (*(undefined4 *)GIMG(0x16dba04))
void FUN_00ff8300_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0x00000000;
  undefined4 stack0x00000004;
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [32], 0x34)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  sym_1_find_5c3d00((void *)(param_1 + 0x1c0),(int *)&local_3c,(uint *)&stack0x00000004);
  piVar2 = local_3c;
  if (local_3c != (int *)(param_1 + 0x1c4)) {
    piVar1 = (int *)local_3c[5];
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0);
    piVar4 = (int *)FUN_0067ddd0();
    uVar5 = EA_Hash_FNV1_String8((byte *)GIMG(0x1494fb0),0x811c9dc5,1);
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar5,0,&stack0x00000000);
    if (cVar3 != '\0') {
      local_3c = DAT_016dba04;
      uStack_38 = 0x3f800000;
      FUN_0041cb40(auStack_34,(undefined4 *)&DAT_016db9d8);
      (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &stack0xffffffb8);
      (**(code **)(*piStack_10 + 0x18))((void *)(piStack_10), &stack0xffffffb4);
      (**(code **)(*piStack_14 + 8))((void *)(piStack_14), 0);
    }
    *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + -1;
    eastl_RBTreeIncrement(piVar2);
    RBTreeErase(piVar2,(int *)(param_1 + 0x1c4));
    if ((int *)piVar2[5] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[5] + 4))();
    }
    FUN_00f47380((int)piVar2);
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
  }
  return;
}
#undef local_3c
#undef uStack_38
#undef auStack_34
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef DAT_016dba04
#define DAT_016dba04 (*(int * *)GIMG(0x16dba04))

// FUN_00ff8460 @ 0x00ff8460 (SporeApp(V2).c:1904708) [frame]
undefined4 * FUN_00ff8460(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)(param_1 + 7),0xf0,0x18,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0x43;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0x18;
  param_1[2] = 0;
  local_c = param_1 + 7;
  eastl_fixed_pool_base_init(param_1 + 2,local_14[0],0xf0,0x18,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0xf0;
  param_1[6] = 0x18;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00ff84f0 @ 0x00ff84f0 (SporeApp(V2).c:1904737)
void FUN_00ff84f0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00ff8260(param_1,param_2,iVar2 * 2 + -2);
    if (0x1c < iVar3) {
      eastl_insertion_sort_int(param_1,param_1 + 0x1c);
      eastl_insertion_sort_simple_int(param_1 + 0x1c,param_2);
      return;
    }
    eastl_insertion_sort_int(param_1,param_2);
  }
  return;
}

// FUN_00ff8560 @ 0x00ff8560 (SporeApp(V2).c:1904763) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00ff8560_ghidra(int param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffa8;
  undefined4 *this;
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int *this_00;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar5;
  int **ppiVar6;
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FARR(void *, [8], 0x4c)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar1 = FUN_01021260();
  pvVar3 = *(void **)(iVar1 + 0x13c);
  local_4c[0] = pvVar3;
  iVar1 = FUN_00b8e040(pvVar3,param_1);
  if ((char)iVar1 == '\0') {
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = param_2[2];
    this = *(undefined4 **)((int)pvVar3 + 0x138);
    local_10 = 0;
    local_c = 0.0;
    local_8 = 0;
    local_4 = 1;
    local_14 = 0;
    local_2c = param_1;
    local_18 = param_3;
    if (this < *(undefined4 **)((int)pvVar3 + 0x13c)) {
      *(undefined4 **)((int)pvVar3 + 0x138) = this + 0xb;
      if (this != (undefined4 *)0x0) {
        FUN_00ac9200(this,&local_2c);
      }
    }
    else {
      FUN_00acb810((void *)((int)pvVar3 + 0x134),this,&local_2c);
    }
  }
  this_00 = (int *)0x0;
  local_54 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_54;
  if (local_54 != (int *)0x0) {
    local_54 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiVar6 = &local_54;
  uVar5 = 0x30608f0b;
  iVar1 = param_1;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  FUN_006a12a0(unaff_ESI,0x4e3eca1,&stack0xffffffa4,iVar1,uVar5);
  uVar5 = 0x4e3fab5;
  pvVar3 = (void *)FUN_00b3d300();
  piVar4 = FUN_00b20c60(pvVar3,uVar5);
  if (piVar4 != (int *)0x0) {
    this_00 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x4e3faaf);
  }
  (**(code **)(this_00[0xd] + 0x38))((void *)(this_00 + 0xd), param_2);
  iVar1 = this_00[0xd];
  local_c = 1.0 / SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_54 = (int *)ghidra_f2p((param_2[1] * local_c));
  fStack_50 = param_2[2] * local_c;
  uVar5 = FUN_00698180((float *)local_4c,(float *)&DAT_016dba08,(float *)&stack0xffffffa8);
  (**(code **)(iVar1 + 0x3c))(uVar5);
  FUN_00c74a30(this_00,unaff_EDI);
  FUN_00c74860(this_00,param_1);
  this_00[0x89] = 0;
  FUN_00f924e0(this_00 + 0x142,local_8);
  if (param_1 == DAT_016db738) {
    iVar1 = FUN_00b3d300();
    pvVar3 = (void *)FUN_00f67d90(iVar1);
    FUN_00c7ae80(pvVar3,(uint)unaff_ESI);
  }
  iVar1 = FUN_010666a0();
  pvVar3 = (void *)FUN_01067e60(iVar1);
  FUN_010421c0(this_00,pvVar3);
  if (ppiVar6 != (int **)0x0) {
    (*(code *)(*ppiVar6)[1])((void *)(ppiVar6));
  }
  return;
}
#undef local_54
#undef fStack_50
#undef local_4c
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ff8780 @ 0x00ff8780 (SporeApp(V2).c:1904862) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ff8780_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01494ff0;
  param_1[2] = &PTR_FUN_01494fcc;
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    param_1[10] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  PtrX_reset(param_1 + 0x79);
  if ((int *)param_1[0x77] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x77] + 4))();
  }
  FUN_00d0c930((undefined4 *)param_1[0x73]);
  if ((int *)param_1[0x6f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6f] + 4))();
  }
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 8))();
  }
  iVar2 = param_1[0x67];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00b638b0(param_1 + 0x5c);
  FUN_00ff80b0(param_1 + 0xd);
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 8))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}

// FUN_00ff88c0 @ 0x00ff88c0 (SporeApp(V2).c:1904914) [frame, vcall_this]
void FUN_00ff88c0(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  uint *this_00;
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(uint **)((int)this + 0x34);
  this_00 = (uint *)((int)this + 0x34);
  uVar4 = 0;
  if (puVar2 != this_00) {
    do {
      puVar2 = (uint *)*puVar2;
      uVar4 = uVar4 + 1;
    } while (puVar2 != this_00);
    if (9 < uVar4) {
      if (((int *)(*this_00 + 8) != (int *)0x0) &&
         (piVar1 = *(int **)(*this_00 + 8), piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0);
      }
      SimPool34_PopFront(this_00);
    }
  }
  local_10 = (int *)0x0;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
    local_10 = param_2;
  }
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  puVar3 = FUN_00ff8100(this_00,(int *)&local_10);
  *puVar3 = this_00;
  puVar3[1] = *(undefined4 *)((int)this + 0x38);
  **(undefined4 **)((int)this + 0x38) = puVar3;
  *(undefined4 **)((int)this + 0x38) = puVar3;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ff8970 @ 0x00ff8970 (SporeApp(V2).c:1904964) [vcall_this]
undefined4 * FUN_00ff8970(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_01494ff0;
  param_1[2] = &PTR_FUN_01494fcc;
  param_1[4] = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_00ff8460(param_1 + 0xd);
  *(undefined1 *)(param_1 + 0x56) = 0;
  param_1[0x57] = DAT_015b60e0;
  param_1[0x58] = DAT_015b60e4;
  param_1[0x59] = DAT_015b60e8;
  FUN_00b63890(param_1 + 0x5c);
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  puVar2 = param_1 + 0x71;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  *puVar2 = puVar2;
  param_1[0x72] = puVar2;
  param_1[0x73] = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  createBig(param_1 + 0x79);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00ff54e0(puVar2);
  }
  piVar1 = (int *)param_1[10];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    param_1[10] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_00ff8ab0 @ 0x00ff8ab0 (SporeApp(V2).c:1905029)
undefined4 * FUN_00ff8ab0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ff8780(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ff8ad0 @ 0x00ff8ad0 (SporeApp(V2).c:1905041) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_00ff8ad0_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00ff8c81();
  char cVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  undefined **ppuVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  uint *puVar13;
  int **ppiVar14;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = (int *)FUN_01021240();
  local_34 = piVar2;
  uVar3 = FUN_00b1fdb0((int)piVar2);
  pvVar4 = (void *)FUN_00b3d2a0();
  iVar5 = FUN_00ba9370(pvVar4,uVar3);
  if (iVar5 != 0) {
    local_40 = 10.0;
    local_38 = iVar5;
    if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x55e7dad,&local_3c),
        cVar1 != '\0')) && (*(short *)((int)local_3c + 0x12) == 0xd)) {
      pfVar6 = (float *)FUN_0041ea70(local_3c);
      local_40 = *pfVar6;
    }
    ppiVar14 = &local_30;
    local_8 = 0xbf800000;
    puVar13 = &local_1c;
    local_10 = 0;
    local_14 = 0;
    local_4 = 0;
    local_c = local_40;
    local_18 = 0x1f;
    local_1c = 0x1ffd;
    local_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    piStack_28 = (int *)0x0;
    pfVar6 = (float *)FUN_005c65e0((int)piVar2);
    pvVar4 = (void *)FUN_00b3d2a0();
    FUN_00bb1080(pvVar4,pfVar6,puVar13,ppiVar14);
    FUN_00b96130((int)local_30,piStack_2c,&DAT_01601760);
    piVar7 = (int *)FUN_00c308d0(iVar5);
    piVar10 = (int *)*piVar7;
    if (piVar10 != (int *)piVar7[1]) {
      do {
        piVar12 = (int *)*piVar10;
        if (piVar12 != piVar2) {
          pfVar6 = (float *)FUN_005c65e0((int)piVar2);
          pfVar8 = (float *)FUN_005c65e0((int)piVar12);
          if (SQRT((pfVar8[2] - pfVar6[2]) * (pfVar8[2] - pfVar6[2]) +
                   (pfVar8[1] - pfVar6[1]) * (pfVar8[1] - pfVar6[1]) +
                   (*pfVar8 - *pfVar6) * (*pfVar8 - *pfVar6)) < local_40) {
            local_3c = piVar12;
            if (piVar12 != (int *)0x0) {
              (**(code **)*piVar12)((void *)(piVar12));
            }
            if (piStack_2c < piStack_28) {
              piVar2 = piStack_2c + 1;
              if (piStack_2c != (int *)0x0) {
                *piStack_2c = (int)piVar12;
                piStack_2c = piVar2;
                if (piVar12 == (int *)0x0) goto LAB_00ff8c81;
                (**(code **)*piVar12)((void *)(piVar12));
                piVar2 = piStack_2c;
              }
            }
            else {
              FUN_00aea5d0(&local_30,piStack_2c,(int *)&local_3c);
              piVar12 = local_3c;
              piVar2 = piStack_2c;
            }
            piStack_2c = piVar2;
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 4))((void *)(piVar12));
            }
          }
        }
LAB_00ff8c81: ;
        piVar10 = piVar10 + 1;
        iVar5 = local_38;
        piVar2 = local_34;
      } while (piVar10 != (int *)piVar7[1]);
    }
    local_40 = 4.2039e-45;
    ppuVar9 = FUN_01029940();
    if ((((int *)ppuVar9[2] != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)ppuVar9[2] + 0x24))(0x5c2cc0e,&local_3c), cVar1 != '\0')) &&
       (*(short *)((int)local_3c + 0x12) == 9)) {
      piVar2 = local_3c;
      if ((*(byte *)(local_3c + 4) & 0x30) != 0) {
        piVar2 = (int *)*local_3c;
      }
      local_40 = (float)*piVar2;
    }
    pfVar6 = (float *)FUN_00c326b0(iVar5);
    iVar5 = 0;
    if (0 < (int)local_40) {
      do {
        local_3c = *(int **)(local_38 + 0x84);
        piVar10 = FUN_0102acb0(8,(uint *)&local_3c,pfVar6);
        piVar2 = piVar10;
        pvVar4 = (void *)FUN_01002bd0();
        FUN_01009a40(pvVar4,piVar2);
        piVar2 = local_34;
        if (0 < iVar5) {
          if (local_30 == piStack_2c) break;
          piVar2 = (int *)piStack_2c[-1];
          piStack_2c = piStack_2c + -1;
          if ((int *)*piStack_2c != (int *)0x0) {
            (**(code **)(*(int *)*piStack_2c + 4))((void *)(*piStack_2c));
          }
        }
        iVar5 = iVar5 + 1;
        piVar10[0x1ec] = (int)piVar2;
      } while (iVar5 < (int)local_40);
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 == (int *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar11 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    }
    piVar7 = (int *)EA_Audio_GetSystemAT();
    piVar2 = local_30;
    piVar10 = piStack_2c;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3475365);
      (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x3475381,0x39604bdf);
      (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x3475385,uVar11);
      (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
      piVar2 = local_30;
      piVar10 = piStack_2c;
    }
    for (; piVar7 = piStack_2c, piVar2 < piStack_2c; piVar2 = piVar2 + 1) {
      piStack_2c = piVar10;
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      piVar10 = piStack_2c;
      piStack_2c = piVar7;
    }
    if ((local_30 != (int *)0x0) && (local_30[-1] != 0)) {
      piStack_2c = piVar10;
      FUN_00f47380((int)local_30);
    }
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef piStack_2c
#undef piStack_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_00ff8e00 @ 0x00ff8e00 (SporeApp(V2).c:1905214) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016dba04
#define DAT_016dba04 (*(undefined4 *)GIMG(0x16dba04))
void FUN_00ff8e00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 *puVar8;
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define uStack_68 GHIDRA_FVAR(ushort, 0x68)
#define sStack_66 GHIDRA_FVAR(short, 0x66)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define auStack_54 GHIDRA_FARR(undefined4, [9], 0x54)
#define afStack_30 GHIDRA_FARR(float, [10], 0x30)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_88 = (int *)0x0;
  piVar3 = (int *)FUN_0067ddd0();
  piVar1 = local_88;
  if (local_88 != (int *)0x0) {
    local_88 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar4 = EA_Hash_FNV1_String8((byte *)"SG_ufo_raider_rally_chargeup",0x811c9dc5,1);
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar4,0,&local_88);
  if (cVar2 != '\0') {
    fStack_64 = (float)DAT_016db9fc;
    fStack_60 = (float)DAT_016dba00;
    sStack_66 = 0;
    fStack_5c = (float)DAT_016dba04;
    uStack_68 = 0;
    uStack_58 = 0x3f800000;
    FUN_0041cb40(auStack_54,(undefined4 *)&DAT_016db9d8);
    iVar5 = FUN_00ffbe50();
    iVar5 = FUN_00a1ad60(iVar5);
    pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
    fStack_80 = *pfVar6;
    fStack_78 = 1.0 / SQRT(fStack_80 * fStack_80 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
    fStack_80 = fStack_80 * fStack_78;
    fStack_7c = fStack_78 * pfVar6[1];
    fStack_78 = fStack_78 * pfVar6[2];
    pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
    fStack_84 = pfStack_8[2] - pfVar6[2];
    local_88 = (int *)ghidra_f2p((pfStack_8[1] - pfVar6[1]));
    fStack_74 = *pfStack_8 - *pfVar6;
    fStack_6c = 1.0 / SQRT(fStack_74 * fStack_74 +
                           ghidra_p2f((void *)(local_88)) * ghidra_p2f((void *)(local_88)) + fStack_84 * fStack_84);
    fStack_74 = fStack_6c * fStack_74;
    fStack_70 = ghidra_p2f((void *)(local_88)) * fStack_6c;
    fStack_6c = fStack_84 * fStack_6c;
    puVar7 = (undefined4 *)FUN_0069b440(afStack_30,&fStack_74,&fStack_80);
    fStack_64 = *pfStack_8;
    puVar8 = auStack_54;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    fStack_60 = pfStack_8[1];
    fStack_5c = pfStack_8[2];
    sStack_66 = sStack_66 + 2;
    uStack_68 = uStack_68 | 6;
    (**(code **)(*unaff_ESI + 0x18))((void *)(unaff_ESI), &uStack_68);
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
    piVar3 = FUN_00dd85c0((void *)(param_1 + 0x1c0),&uStack_4);
    piVar1 = (int *)*piVar3;
    if (unaff_ESI != piVar1) {
      if (unaff_ESI != (int *)0x0) {
        (**(code **)*unaff_ESI)((void *)(unaff_ESI));
      }
      *piVar3 = (int)unaff_ESI;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef uStack_68
#undef sStack_66
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef uStack_58
#undef auStack_54
#undef afStack_30
#undef pfStack_8
#undef uStack_4
#undef DAT_016dba04
#define DAT_016dba04 (*(int * *)GIMG(0x16dba04))

// FUN_00ff9070 @ 0x00ff9070 (SporeApp(V2).c:1905314) [code_label, vcall_this]
void FUN_00ff9070(void)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
  puVar3 = *(undefined4 **)(pcVar2 + 4);
  if (puVar3 != *(undefined4 **)(pcVar2 + 8)) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x40))((void *)(*puVar3));
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(pcVar2 + 8));
  }
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  puVar3 = *(undefined4 **)(pcVar2 + 4);
  if (puVar3 != *(undefined4 **)(pcVar2 + 8)) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x40))((void *)(*puVar3));
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(pcVar2 + 8));
  }
  return;
}

// FUN_00ff9100 @ 0x00ff9100 (SporeApp(V2).c:1905344) [ci_lift, code_label, regvars, vcall_this]
int * FUN_00ff9100_ghidra(float *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  int iVar2;
  int *this;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  void *this_00;
  undefined4 unaff_EBX;
  int iVar9;
  int unaff_retaddr;
  char cVar10;
  
  pvVar1 = (void *)FUN_00401090();
  if (pvVar1 == (void *)0x0) {
    return (int *)0x0;
  }
  iVar2 = FUN_004df420(pvVar1);
  pvVar1 = (void *)FUN_00b3d300();
  FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  this = (int *)FUN_00bd9d70(param_1,0);
  if (this == (int *)0x0) {
    return (int *)0x0;
  }
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  if (piVar3 == (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    piVar3 = FUN_00b20c60(pvVar1,&DAT_018c816a);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x901f1362);
    }
    cVar10 = '\x01';
    FUN_00b3d300();
    iVar4 = FUN_00b1f9d0();
    SP_cCivilization_Init(piVar3,iVar4,cVar10);
  }
  FUN_00bf4370(piVar3,this);
  FUN_00be8680(this,param_1,0,0,0,'\x01',0,0xfd701f6f,0);
  uVar5 = FUN_01021090();
  (**(code **)(*this + 0x48))((void *)(this), uVar5);
  FUN_00c01e20(this,'\0');
  pvVar1 = (void *)FUN_01021260();
  if (pvVar1 != (void *)0x0) {
    pvVar6 = (void *)FUN_00b8de30(*(int *)((int)pvVar1 + 0x13c));
    FUN_00bb9b90(pvVar6,(undefined4 *)(iVar2 + 0x504));
    FUN_00c70de0(pvVar1,5);
    iVar9 = 0;
    iVar4 = FUN_00c710c0((int)pvVar1);
    if (0 < iVar4) {
      do {
        pvVar6 = (void *)FUN_00c71030(pvVar1,iVar9);
        iVar7 = FUN_00ff0420((int)pvVar6);
        if (iVar7 == unaff_retaddr) {
          this_00 = (void *)DoAllocateBuckets_e68c90(0xc4,"Simulator/cCityData",0);
          if (this_00 == (void *)0x0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            puVar8 = FUN_00ff23b0(this_00,(int)this);
          }
          FUN_00bd81e0(this,puVar8);
          FUN_00ff2c70(pvVar6,(int)puVar8);
          goto LAB_00ff930b;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar4);
    }
    piVar3 = (int *)FUN_00bd9bf0((int)this);
    if (piVar3 != (int *)0x0) {
      pvVar6 = (void *)DoAllocateBuckets_e68c90(0x50,"Simulator/cCivData",0);
      if (pvVar6 == (void *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = FUN_00ff3360(pvVar6,piVar3);
      }
      FUN_00c710b0(pvVar1,puVar8);
      FUN_00bebdd0(piVar3,(undefined4 *)(iVar2 + 0x504));
      FUN_00bd81e0(this,*(undefined4 *)puVar8[0xf]);
    }
  }
LAB_00ff930b: ;
  pvVar6 = (void *)FUN_01021300();
  if (pvVar6 != (void *)0x0) {
    iVar2 = FUN_01021260();
    FUN_00c34e70(pvVar6,*(int **)(iVar2 + 0x13c));
  }
  if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x4446533,0,0);
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x43f2583,0,0);
  FUN_00c6ffa0((int)pvVar1);
  iVar2 = FUN_00ffbe50();
  *(undefined1 *)(iVar2 + 0x18) = 0;
  return this;
}

// FUN_00ff9390 @ 0x00ff9390 (SporeApp(V2).c:1905454) [code_label, vcall_this]
void FUN_00ff9390(void)
{
  extern uint LAB_00accbb0();
  extern uint LAB_00acdff0();
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar6 = FUN_010666a0();
  pvVar7 = (void *)FUN_01067e60(iVar6);
  uVar9 = 0;
  uVar10 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
  if (uVar10 != 0) {
    do {
      FUN_01041d50(*(int **)(*(int *)(pcVar5 + 4) + uVar9 * 4),pvVar7);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar10);
  }
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  uVar10 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
  uVar9 = 0;
  if (uVar10 != 0) {
    do {
      FUN_01041f00(*(int **)(*(int *)(pcVar5 + 4) + uVar9 * 4),pvVar7);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar10);
  }
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  iVar6 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
  if (iVar6 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)DoAllocateBuckets_e68c90(iVar6 * 4,"Simulator",0);
  }
  piVar1 = *(int **)(pcVar5 + 8);
  piVar11 = piVar8;
  for (piVar12 = *(int **)(pcVar5 + 4); piVar3 = piVar8, piVar12 != piVar1; piVar12 = piVar12 + 1) {
    if (piVar11 != (int *)0x0) {
      puVar2 = (undefined4 *)*piVar12;
      *piVar11 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    piVar11 = piVar11 + 1;
  }
  for (; piVar1 = piVar8, piVar3 != piVar11; piVar3 = piVar3 + 1) {
    FUN_00ce8f70((int *)*piVar3,pvVar7);
  }
  for (; piVar1 < piVar11; piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
  }
  if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
    FUN_00f47380((int)piVar8);
  }
  return;
}

// FUN_00ff9520 @ 0x00ff9520 (SporeApp(V2).c:1905528) [code_label]
void FUN_00ff9520(void)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  piVar5 = (int *)(pcVar2 + 4);
  iVar3 = FUN_010666a0();
  pvVar1 = (void *)FUN_01067e60(iVar3);
  uVar6 = *(int *)(pcVar2 + 8) - *piVar5 >> 2;
  if (uVar6 != 0) {
    uVar4 = 0;
    do {
      FUN_01041c30(*(int **)(*piVar5 + uVar4 * 4),pvVar1);
      FUN_01041d50(*(int **)(*piVar5 + uVar4 * 4),pvVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar6);
  }
  return;
}

// FUN_00ff95a0 @ 0x00ff95a0 (SporeApp(V2).c:1905557) [code_label, frame]
void FUN_00ff95a0(void)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00d3d420();
  void *this;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
  piVar8 = (int *)(pcVar1 + 4);
  iVar6 = *(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2;
  if (1 < iVar6) {
    piVar10 = (int *)0x0;
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    local_2c = 0;
    piVar4 = piVar10;
    local_24 = iVar6;
    if (0 < iVar6) {
      do {
        iVar3 = *(int *)(*piVar8 + local_2c * 4);
        piVar4 = piVar10;
        if (*(char *)(iVar3 + 0x89) == '\0') {
          iVar9 = 0;
          local_30 = 0;
          piVar2 = (int *)FUN_00bef6c0(iVar3);
          piVar4 = (int *)*piVar2;
          iVar3 = piVar2[1] - (int)piVar4 >> 2;
          if (0 < iVar3) {
            do {
              iVar6 = *piVar4;
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + -1;
              iVar9 = (*(int *)(iVar6 + 0x358) - *(int *)(iVar6 + 0x354) >> 2) +
                      (*(int *)(iVar6 + 0x344) - *(int *)(iVar6 + 0x340) >> 2) + iVar9;
              iVar6 = local_24;
              local_30 = iVar9;
            } while (iVar3 != 0);
          }
          if (piVar10 < local_c) {
            local_10 = piVar10 + 1;
            piVar4 = local_10;
            if (piVar10 != (int *)0x0) {
              *piVar10 = iVar9;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&local_14,piVar10,&local_30);
            piVar4 = local_10;
          }
        }
        local_2c = local_2c + 1;
        piVar10 = piVar4;
      } while (local_2c < iVar6);
    }
    piVar10 = local_14;
    FUN_00ff84f0(local_14,piVar4);
    local_18 = piVar10[(uint)((int)piVar4 - (int)piVar10 >> 2) >> 1];
    local_28 = 0;
    if (0 < iVar6) {
      do {
        iVar9 = local_28;
        iVar6 = 0;
        iVar3 = 0;
        local_1c = 0;
        piVar4 = (int *)FUN_00bef6c0(*(int *)(*piVar8 + local_28 * 4));
        local_20 = (int *)*piVar4;
        iVar5 = piVar4[1] - (int)local_20 >> 2;
        local_30 = 0;
        iVar7 = 0;
        if (1 < iVar5) {
          local_2c = (iVar5 - 2U >> 1) + 1;
          local_30 = local_2c * 2;
          piVar4 = local_20;
          do {
            iVar9 = *piVar4;
            iVar7 = piVar4[1];
            iVar6 = (*(int *)(iVar9 + 0x358) - *(int *)(iVar9 + 0x354) >> 2) +
                    (*(int *)(iVar9 + 0x344) - *(int *)(iVar9 + 0x340) >> 2) + iVar6;
            piVar4 = piVar4 + 2;
            local_2c = local_2c + -1;
            iVar3 = (*(int *)(iVar7 + 0x358) - *(int *)(iVar7 + 0x354) >> 2) +
                    (*(int *)(iVar7 + 0x344) - *(int *)(iVar7 + 0x340) >> 2) + iVar3;
          } while (local_2c != 0);
          local_2c = 0;
          iVar7 = local_1c;
          iVar9 = local_28;
        }
        if (local_30 < iVar5) {
          iVar7 = local_20[local_30];
          iVar7 = (*(int *)(iVar7 + 0x358) - *(int *)(iVar7 + 0x354) >> 2) +
                  (*(int *)(iVar7 + 0x344) - *(int *)(iVar7 + 0x340) >> 2);
        }
        local_28 = iVar9 + 1;
        *(bool *)(*(int *)(*piVar8 + iVar9 * 4) + 0x8a) = iVar6 + iVar3 + iVar7 < local_18;
        piVar10 = local_14;
      } while (local_28 < local_24);
    }
    if ((piVar10 != (int *)0x0) && (piVar10[-1] != 0)) {
      FUN_00f47380((int)piVar10);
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
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00ff9800 @ 0x00ff9800 (SporeApp(V2).c:1905683) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01699ab8
#undef DAT_016db418
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
#define DAT_016db418 (*(float *)GIMG(0x16db418))
void FUN_00ff9800_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00accbb0();
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined **ppuVar12;
  float *pfVar13;
  char *pcVar14;
  void *pvVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  uint uVar19;
  float *pfVar20;
  int iVar21;
  int *piVar22;
  float10 fVar23;
  float fVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  uint *puVar27;
  float **ppfVar28;
  int *piVar29;
  undefined *puVar30;
  int *piVar31;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define pfStack_30 GHIDRA_FVAR(float *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [8], 0x24)
  
  iVar7 = *(int *)((int)param_1 + 0x13c);
  piVar22 = (int *)(iVar7 + 0x148);
  iVar21 = 0;
  if (0 < (int)(*(int *)(iVar7 + 0x14c) - *(int *)(iVar7 + 0x148) & 0xfffffffcU)) {
    do {
      iVar6 = FUN_00b3d350();
      (**(code **)(**(int **)(iVar6 + 0x24) + 0x58))((void *)(*(int *)(iVar6 + 0x24)), *(undefined4 *)(*piVar22 + iVar21 * 4),1);
      iVar21 = iVar21 + 1;
    } while (iVar21 < *(int *)(iVar7 + 0x14c) - *piVar22 >> 2);
  }
  pvVar8 = *(void **)(iVar7 + 0x14c);
  pvVar9 = (void *)*piVar22;
  memcpy(pvVar9,pvVar8,0);
  *(int *)(iVar7 + 0x14c) = *(int *)(iVar7 + 0x14c) + ((int)pvVar8 - (int)pvVar9 >> 2) * -4;
  cVar3 = FUN_00c73250((int)param_1);
  if ((cVar3 == '\0') && (iVar7 = FUN_00c70fb0((int)param_1), 0 < iVar7)) {
    cVar3 = '\0';
    pvVar8 = (void *)FUN_00b3d3b0();
    FUN_00b2bf10(pvVar8,cVar3);
  }
  cVar3 = FUN_00c73250((int)param_1);
  if (cVar3 == '\0') {
    *(undefined1 *)((int)this + 0x1b4) = 1;
    WriteDescription((uint)param_1);
  }
  iVar7 = FUN_00c71e30((int)param_1);
  if ((iVar7 != 0) && (iVar21 = FUN_01021300(), iVar7 != iVar21)) {
    FUN_01021300();
    pfnAPC_010829f0();
  }
  *(undefined4 *)((int)this + 0x20) = 2000;
  iVar21 = EA_ArgScript_cParser_LineLocationInfo((int)param_1);
  bVar4 = FUN_00c70c00((int)param_1);
  if (!bVar4) {
    iVar21 = FUN_00c71e70((int)param_1);
  }
  if (iVar21 != 0) {
    iVar21 = FUN_01021230();
    if ((iVar21 != 0) && (cVar5 = FUN_00c8b560(iVar21), cVar5 != '\0')) {
      FUN_00c70bf0(param_1,'\0');
    }
    cVar5 = FUN_00c70be0((int)param_1);
    if (cVar5 != '\0') {
      FUN_00ba1ce0(param_1);
      FUN_00c70bf0(param_1,'\0');
    }
    pvVar8 = (void *)FUN_00b3d300();
    FUN_00b1f9d0();
    pvVar9 = (void *)FUN_00c70860((int)param_1);
    if (iVar7 != 0) {
      piStack_34 = (int *)0x0;
      piVar22 = (int *)sym_1_find_5c3d00((void *)(iVar7 + 0x14),(int *)&pfStack_30,(uint *)&piStack_34);
      if (*piVar22 == iVar7 + 0x18) {
        pfStack_30 = (float *)&_Src_01667bac;
        puStack_2c = &_Src_01667bac;
        puStack_28 = &DAT_01667bae;
        FUN_004da330(pvVar9,(int *)&pfStack_30);
        FUN_00b6f380((void *)(iVar7 + 0xc),&pfStack_30);
        if ((2 < (int)((int)puStack_28 - (int)pfStack_30 & 0xfffffffeU)) &&
           (pfStack_30 != (float *)0x0)) {
          FUN_00f47380((int)pfStack_30);
        }
      }
    }
    cVar5 = FUN_00c6ffb0((int)param_1);
    if (cVar5 == '\0') {
      SP_cSmoothCameraController_SetTracking(param_1,1);
    }
    else {
      iVar6 = 0;
      iVar21 = FUN_00c710c0((int)param_1);
      if (0 < iVar21) {
        do {
          pvVar15 = pvVar9;
          puVar10 = (undefined4 *)FUN_00c71030(param_1,iVar6);
          FUN_00ff6a50(puVar10,(int)pvVar15);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar21);
      }
      iVar21 = FUN_00c70e00((int)param_1);
      if (iVar21 == 4) {
        FUN_00ff95a0();
      }
      piStack_34 = (int *)FUN_00c71010((int)param_1);
      iVar21 = 0;
      iVar6 = piStack_34[1] - *piStack_34 >> 2;
      if (0 < iVar6) {
        do {
          FUN_00c932a0(*(undefined4 **)(*piStack_34 + iVar21 * 4),pvVar9);
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar6);
      }
      iVar21 = *(int *)((int)param_1 + 0x13c);
      iVar6 = FUN_00ff5930(iVar21);
      *(int *)((int)this + 0x1b8) = iVar6;
      if ((iVar7 != 0) && (iVar6 = FUN_01021300(), iVar7 != iVar6)) {
        iVar6 = FUN_00c70ba0((int)param_1);
        iVar6 = *(int *)((int)this + 0x1b8) - iVar6;
        if (0 < iVar6) {
          iVar11 = FUN_00b3d380();
          uVar25 = FUN_00b316c0(iVar11);
          uVar19 = (uint)(uVar25 >> 0x20);
          puStack_2c = (undefined *)(uVar19 & 0x80000000);
          pfStack_30 = (float *)0x0;
          fVar1 = (float)((-(float10)(longlong)(((ulonglong)uVar19 & 0x80000000) << 0x20) +
                          (float10)(uVar25 & 0x7fffffffffffffff)) * (float10)0.001);
          if (*(float *)(iVar21 + 0x128) == 0.0) {
            *(float *)(iVar21 + 0x128) = fVar1;
            *(undefined4 *)(iVar21 + 0x124) = *(undefined4 *)((int)this + 0x1b8);
          }
          else {
            pfStack_30 = (float *)0x41f00000;
            ppuVar12 = FUN_01029940();
            pfVar13 = pfStack_30;
            if ((((int *)ppuVar12[2] != (int *)0x0) &&
                (cVar5 = (**(code **)(*(int *)ppuVar12[2] + 0x24))(0x5c2cbc5,&piStack_34),
                pfVar13 = pfStack_30, cVar5 != '\0')) && (*(short *)((int)piStack_34 + 0x12) == 0xd)
               ) {
              piVar22 = piStack_34;
              if ((*(byte *)(piStack_34 + 4) & 0x30) != 0) {
                piVar22 = (int *)*piStack_34;
              }
              pfVar13 = (float *)*piVar22;
            }
            fVar24 = fVar1 - *(float *)(iVar21 + 0x128);
            if (fVar24 <= (float)iVar6 * ghidra_p2f((void *)(pfVar13))) {
              pfStack_30 = (float *)ghidra_f2p((fVar24 / ghidra_p2f((void *)(pfVar13))));
              iVar6 = (int)ROUND(ghidra_p2f((void *)(pfStack_30)));
              if (ghidra_p2f((void *)(pfStack_30)) < (float)iVar6) {
                iVar6 = iVar6 + -1;
              }
              *(int *)(iVar21 + 0x124) = *(int *)(iVar21 + 0x124) + iVar6;
              *(float *)(iVar21 + 0x128) =
                   (float)iVar6 * ghidra_p2f((void *)(pfVar13)) + *(float *)(iVar21 + 0x128);
            }
            else {
              *(float *)(iVar21 + 0x128) = fVar1;
              *(undefined4 *)(iVar21 + 0x124) = *(undefined4 *)((int)this + 0x1b8);
            }
          }
          if (0.0 < *(float *)(iVar21 + 300)) {
            piStack_34 = (int *)0x41f00000;
            ppuVar12 = FUN_01029940();
            piVar22 = piStack_34;
            if ((((int *)ppuVar12[2] != (int *)0x0) &&
                (cVar5 = (**(code **)(*(int *)ppuVar12[2] + 0x24))(0x5c2cbd6,&pfStack_30),
                piVar22 = piStack_34, cVar5 != '\0')) && (*(short *)((int)pfStack_30 + 0x12) == 0xd)
               ) {
              pfVar13 = pfStack_30;
              if (((uint)pfStack_30[4] & 0x30) != 0) {
                pfVar13 = (float *)ghidra_f2p(*pfStack_30);
              }
              piVar22 = (int *)ghidra_f2p(*pfVar13);
            }
            if (ghidra_p2f((void *)(piVar22)) < fVar1 - *(float *)(iVar21 + 300)) {
              *(float *)(iVar21 + 300) = -*(float *)(iVar21 + 300);
              FUN_00ff8ad0();
            }
          }
        }
        pfVar13 = (float *)FUN_00c326b0(iVar7);
        iVar6 = 0;
        iVar21 = FUN_00c70ba0((int)param_1);
        if (0 < iVar21) {
          do {
            pfStack_30 = *(float **)(iVar7 + 0x84);
            FUN_0102acb0(6,(uint *)&pfStack_30,pfVar13);
            iVar6 = iVar6 + 1;
            iVar21 = FUN_00c70ba0((int)param_1);
          } while (iVar6 < iVar21);
        }
      }
      FUN_00ff9070();
    }
    pvVar9 = (void *)FUN_00b3d480();
    FUN_00ad2560(pvVar9,0x1654c05);
    iVar7 = *(int *)((int)param_1 + 0x13c);
    piStack_3c = *(int **)(iVar7 + 0x134);
    if (piStack_3c != *(int **)(iVar7 + 0x138)) {
      pfVar13 = (float *)(piStack_3c + 1);
      do {
        bVar2 = *(byte *)(pfVar13 + 9);
        if ((bVar2 & 1) == 0) {
          if ((bVar2 & 4) != 0) {
            pfVar20 = *(float **)(iVar7 + 0xd4);
            pfVar16 = *(float **)(iVar7 + 0xd0);
            pfVar17 = pfVar13 + 6;
            if (pfVar16 != pfVar20) {
              do {
                if (((*pfVar16 == *pfVar17) && (pfVar16[1] == pfVar13[7])) &&
                   (pfVar16[2] == pfVar13[8])) break;
                pfVar16 = pfVar16 + 3;
              } while (pfVar16 != pfVar20);
              if (pfVar16 != pfVar20) {
                pfVar20 = pfVar13;
                pvVar9 = (void *)FUN_00b3d480();
                FUN_00acf3e0(pvVar9,(uint *)pfVar17,pfVar20);
              }
            }
            goto LAB_00ff9d4e;
          }
          if ((bVar2 & 0x40) != 0) {
            FUN_01043fd0(iVar7,(uint *)(pfVar13 + 6),pfVar13,(int *)0x0);
            goto LAB_00ff9d4e;
          }
          if ((char)bVar2 < '\0') {
            puVar30 = &DAT_018c88e4;
            pvVar9 = (void *)FUN_00b3d300();
            piVar22 = FUN_00b20c60(pvVar9,puVar30);
            if (piVar22 != (int *)0x0) {
              FUN_00c6f770(piVar22,0x345bd5d,0xffffffff,0x1a4f418e);
              (**(code **)(piVar22[0x1c] + 0x38))((void *)(piVar22 + 0x1c), pfVar13);
              iVar21 = piVar22[0x1c];
              puVar10 = auStack_24;
              pfVar17 = pfVar13;
              pvVar9 = (void *)FUN_00b3d350();
              puVar10 = FUN_00b7f190(pvVar9,puVar10,pfVar17);
              (**(code **)(iVar21 + 0x3c))(puVar10);
            }
            goto LAB_00ff9d4e;
          }
          iVar21 = FUN_00b3d380();
          uVar26 = FUN_00b316c0(iVar21);
          uVar26 = __aulldiv((uint)uVar26,(uint)((ulonglong)uVar26 >> 0x20),1000,0);
          if ((((((uint)pfVar13[9] & 8) == 0) || (*(char *)((int)pfVar13 + 0xe) != '\a')) ||
              ((uint)(float)uVar26 <= (uint)pfVar13[5])) ||
             ((uint)((int)(float)uVar26 - (int)pfVar13[5]) < 0x12d)) {
            FUN_00ff5d20();
            goto LAB_00ff9d4e;
          }
          pfStack_30 = *(float **)(iVar7 + 0x138);
          if (pfVar13 + 10 < pfStack_30) {
            pfVar17 = pfVar13 + 10;
            pfVar20 = pfVar13 + -1;
            do {
              pfVar18 = pfVar17 + 0xb;
              pfVar16 = pfVar20;
              for (iVar21 = 0xb; iVar21 != 0; iVar21 = iVar21 + -1) {
                *pfVar16 = *pfVar17;
                pfVar17 = pfVar17 + 1;
                pfVar16 = pfVar16 + 1;
              }
              pfVar17 = pfVar18;
              pfVar20 = pfVar20 + 0xb;
            } while (pfVar18 != pfStack_30);
          }
          *(int *)(iVar7 + 0x138) = *(int *)(iVar7 + 0x138) + -0x2c;
        }
        else {
          iVar21 = *piStack_3c;
          if (iVar21 == DAT_016db6f0) {
            FUN_0102b780(iVar21,pfVar13);
          }
          else {
            FUN_00ff8560(iVar21,pfVar13,pfVar13[4]);
          }
LAB_00ff9d4e: ;
          piStack_3c = piStack_3c + 0xb;
          pfVar13 = pfVar13 + 0xb;
        }
      } while (piStack_3c != *(int **)(iVar7 + 0x138));
    }
    fVar23 = FUN_009360d0((int *)&DAT_01601760);
    if ((fVar23 < (float10)0.02) && (*(int *)(iVar7 + 0xd0) != *(int *)(iVar7 + 0xd4))) {
      iVar21 = FUN_00a68fb0(&DAT_01601760,(*(int *)(iVar7 + 0xd4) - *(int *)(iVar7 + 0xd0)) / 0xc);
      ppfVar28 = &pfStack_30;
      pvVar9 = (void *)FUN_00b3d350();
      FUN_00b84730(pvVar9,(float *)ppfVar28);
      if ((ghidra_p2f((void *)(pfStack_30)) != DAT_016db418) ||
         ((ghidra_p2f((void *)(puStack_2c)) != DAT_016db41c || (ghidra_p2f((void *)(puStack_28)) != DAT_016db420)))) {
        ppfVar28 = &pfStack_30;
        puVar27 = (uint *)(*(int *)(iVar7 + 0xd0) + iVar21 * 0xc);
        pvVar9 = (void *)FUN_00b3d480();
        FUN_00acf3e0(pvVar9,puVar27,(float *)ppfVar28);
      }
    }
    pvVar9 = (void *)FUN_00b3d2c0();
    pcVar14 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    piStack_34 = (int *)(pcVar14 + 4);
    pcVar14 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19)
    ;
    iVar21 = *(int *)(pcVar14 + 8) - *(int *)(pcVar14 + 4) >> 2;
    iVar7 = 0;
    if (0 < iVar21) {
      do {
        pfStack_30 = *(float **)(*(int *)(pcVar14 + 4) + iVar7 * 4);
        piVar29 = (int *)0x0;
        FUN_00b3d300();
        piVar22 = (int *)FUN_00b1f9d0();
        pfVar13 = (float *)(**(code **)((int)*pfStack_30 + 0x4c))();
        FUN_00d00a10(pvVar9,pfVar13,piVar22,piVar29);
        iVar6 = *(int *)(*(int *)(pcVar14 + 4) + iVar7 * 4);
        if ((iVar6 != 0) && (pvVar15 = (void *)FUN_00c8e7e0(iVar6), pvVar15 != (void *)0x0)) {
          UFCmd_f01062e60(pvVar15,0);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar21);
    }
    pcVar14 = FUN_00b21340(pvVar8,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a)
    ;
    pfStack_30 = (float *)(pcVar14 + 4);
    iVar7 = *(int *)(pcVar14 + 8) - *(int *)(pcVar14 + 4) >> 2;
    iStack_40 = 0;
    if (0 < iVar7) {
      do {
        piVar22 = *(int **)((int)*pfStack_30 + iStack_40 * 4);
        iVar21 = (**(code **)(*piVar22 + 0x4c))((void *)(piVar22));
        iVar6 = FUN_00b1f9d0();
        if (iVar21 != iVar6) {
          piVar31 = (int *)0x0;
          piVar29 = (int *)FUN_00b1f9d0();
          pfVar13 = (float *)(**(code **)(*piVar22 + 0x4c))((void *)(piVar22));
          FUN_00d00a10(pvVar9,pfVar13,piVar29,piVar31);
          pvVar8 = (void *)FUN_00bef8e0((int)piVar22);
          if (pvVar8 != (void *)0x0) {
            UFCmd_f01062e60(pvVar8,0);
          }
        }
        iStack_40 = iStack_40 + 1;
      } while (iStack_40 < iVar7);
    }
    FUN_00ff9390();
    if (cVar3 == '\0') {
      iVar21 = 0;
      *(undefined4 *)((int)param_1 + 0x130) = 0;
      iVar7 = piStack_34[1] - *piStack_34 >> 2;
      if (0 < iVar7) {
        do {
          iVar6 = *(int *)(*piStack_34 + iVar21 * 4);
          *(int *)((int)param_1 + 0x130) =
               *(int *)((int)param_1 + 0x130) +
               (*(int *)(iVar6 + 0x344) - *(int *)(iVar6 + 0x340) >> 2) +
               (*(int *)(iVar6 + 0x358) - *(int *)(iVar6 + 0x354) >> 2);
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar7);
      }
    }
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar10 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar10);
      }
    }
    FUN_00dced90((int)DAT_01699ab8);
    piVar22 = (int *)FUN_00b3d330();
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar10 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar10);
      }
    }
    (**(code **)(*piVar22 + 0x50))((void *)(piVar22), DAT_01699ab8);
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"App/cCommandTerraform",0);
    if (puVar10 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar10);
      *puVar10 = &PTR_FUN_01494f58;
    }
    FUN_0067de20();
    piVar22 = (int *)SP_MessageServer();
    (**(code **)(*piVar22 + 0x18))((void *)(piVar22), 0x490d429,0,0,0);
    iVar7 = FUN_00c70e00((int)param_1);
    if (iVar7 == 4) {
      pvVar8 = (void *)FUN_00b3d350();
      FUN_00b8bba0(pvVar8);
    }
    if (*(int *)((int)this + 0x1b0) == 0) {
      ppuVar12 = FUN_010408b0();
      FUN_01041bc0(ppuVar12);
      puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator",0);
      if (puVar10 == (undefined4 *)0x0) {
        piVar22 = (int *)0x0;
      }
      else {
        piVar22 = (int *)FUN_00ebc120(puVar10);
      }
      piVar29 = *(int **)((int)this + 0x1b0);
      if (piVar22 != piVar29) {
        if (piVar22 != (int *)0x0) {
          (**(code **)(*piVar22 + 4))((void *)(piVar22));
        }
        *(int **)((int)this + 0x1b0) = piVar22;
        if (piVar29 != (int *)0x0) {
          (**(code **)(*piVar29 + 8))((void *)(piVar29));
        }
      }
    }
    FUN_00ebd220(*(int *)((int)this + 0x1b0));
  }
  return;
}
#undef iStack_40
#undef piStack_3c
#undef piStack_34
#undef pfStack_30
#undef puStack_2c
#undef puStack_28
#undef auStack_24
#undef DAT_01699ab8
#undef DAT_016db418
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))
#define DAT_016db418 (*(undefined * *)GIMG(0x16db418))

// FUN_00ffa2c0 @ 0x00ffa2c0 (SporeApp(V2).c:1906125) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
void FUN_00ffa2c0_ghidra(int param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  void *this;
  int *piVar4;
  void *this_00;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 unaff_EBP;
  int iStack_10;
  int iStack_c;
  
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  this = (void *)FUN_01021260();
  if (*(char *)(param_1 + 0x1b4) != '\0') {
    *(undefined1 *)(param_1 + 0x1b4) = 0;
    FUN_00ba5270((int)this,0);
  }
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  if (*(int **)(param_1 + 0x1dc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1dc) + 0xc))((void *)(*(int *)(param_1 + 0x1dc)), 0);
    piVar4 = *(int **)(param_1 + 0x1dc);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  for (piVar4 = *(int **)(param_1 + 0x1c8); piVar4 != (int *)(param_1 + 0x1c4);
      piVar4 = eastl_RBTreeIncrement(piVar4)) {
    (**(code **)(*(int *)piVar4[5] + 0xc))(1);
  }
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x1cc));
  iVar5 = param_1 + 0x1c4;
  *(int *)iVar5 = iVar5;
  *(int *)(param_1 + 0x1c8) = iVar5;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined1 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  if (*(int **)(param_1 + 0x1bc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0xc))((void *)(*(int *)(param_1 + 0x1bc)), 1);
    piVar4 = *(int **)(param_1 + 0x1bc);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1bc) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)), 1);
    piVar4 = *(int **)(param_1 + 0x18);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))((void *)(*(int *)(param_1 + 0x1c)), 1);
    piVar4 = *(int **)(param_1 + 0x1c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  this_00 = (void *)FUN_00b3d300();
  if (this_00 != (void *)0x0) {
    iVar5 = FUN_00b3d480();
    FUN_00acc390(iVar5);
    pvVar6 = (void *)FUN_00b3d480();
    FUN_00ad0bd0(pvVar6);
    piVar4 = (int *)FUN_00b3d260();
    (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
    pcVar7 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc)
    ;
    piVar4 = *(int **)(pcVar7 + 4);
    piVar1 = *(int **)(pcVar7 + 8);
    iStack_10 = 0;
    iStack_c = 0;
    for (; piVar4 != piVar1; piVar4 = piVar4 + 1) {
      iVar5 = *piVar4;
      cVar3 = FUN_00c372b0(iVar5);
      if ((cVar3 == '\0') &&
         ((*(int *)(iVar5 + 0x6c8) == 0 ||
          (puVar8 = FUN_00bc96a0((void *)(*(int *)(iVar5 + 0x6c8) + 8),0x10,0),
          puVar8 == (uint *)0x0)))) {
        if (*(int *)(iVar5 + 0x714) == 6) {
          iStack_10 = iStack_10 + 1;
        }
        else if (*(int *)(iVar5 + 0x714) == 7) {
          iStack_c = iStack_c + 1;
        }
      }
    }
    FUN_00c70bc0(this,iStack_10);
    *(int *)((int)this + 0x108) = iStack_c;
    FUN_00c9a080();
    FUN_00b25fe0(this_00);
    FUN_00b22bc0(this_00);
    FUN_00b22960((int)this_00);
    thunk_FUN_00b222a0(this_00);
    piVar4 = (int *)FUN_00b3d260();
    (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
    piVar4 = (int *)FUN_0067de20();
    (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), PTR_s_terraform_015b8690);
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar9 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar9);
      }
    }
    FUN_00dcc2c0((int)DAT_01699ab8);
    piVar4 = (int *)FUN_00b3d330();
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar9 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar9);
      }
    }
    (**(code **)(*piVar4 + 0x54))((void *)(piVar4), DAT_01699ab8);
    if (*(int *)(param_1 + 0x10) != 1) {
      *(undefined4 *)(param_1 + 0x10) = 1;
      uVar10 = EA_Hash_FNV1_String8((byte *)"spg_war_music_level",0x811c9dc5,1);
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x3cdd1a9);
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x34753a7,uVar10);
        (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), 0x34753aa,unaff_EBP);
        (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      }
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x4c703a5,0,0);
    }
    piVar4 = *(int **)(param_1 + 0x28);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x30);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    puVar9 = (undefined4 *)(param_1 + 0x34);
    for (puVar2 = *(undefined4 **)(param_1 + 0x34); puVar2 != puVar9; puVar2 = (undefined4 *)*puVar2
        ) {
      if ((puVar2 + 2 != (int *)0x0) && (piVar4 = (int *)puVar2[2], piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0);
      }
    }
    FUN_00ff80b0(puVar9);
    *puVar9 = puVar9;
    *(undefined4 **)(param_1 + 0x38) = puVar9;
    FUN_00ebd340(*(int *)(param_1 + 0x1b0));
    piVar4 = *(int **)(param_1 + 0x1b0);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1b0) = 0;
                    // WARNING: Could not recover jumptable at 0x00ffa67f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
      return;
    }
  }
  return;
}
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))

// FUN_00ffa690 @ 0x00ffa690 (SporeApp(V2).c:1906303) [code_label]
void FUN_00ffa690(void)
{
  extern uint LAB_00ad4930();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  uint uVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  int *piVar9;
  
  iVar1 = FUN_00b3d380();
  uVar8 = FUN_00b316c0(iVar1);
  uVar8 = __aulldiv((uint)uVar8,(uint)((ulonglong)uVar8 >> 0x20),1000,0);
  uVar2 = (uint)uVar8;
  iVar1 = FUN_010212a0();
  puVar5 = *(undefined4 **)(iVar1 + 0x134);
  do {
    if (puVar5 == *(undefined4 **)(iVar1 + 0x138)) {
LAB_00ffa6ff: ;
      pvVar3 = (void *)FUN_00b3d300();
      pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad4930,&LAB_00b1e500,0x2dd8c42
                           );
      piVar7 = *(int **)(pcVar4 + 4);
      iVar1 = *(int *)(pcVar4 + 8) - (int)piVar7 >> 2;
      iVar6 = 0;
      if (0 < iVar1) {
        while (((piVar9 = (int *)*piVar7, piVar9[0x196] != 7 || (uVar2 <= (uint)piVar9[400])) ||
               (uVar2 - piVar9[400] < 0x12d))) {
          iVar6 = iVar6 + 1;
          piVar7 = piVar7 + 1;
          if (iVar1 <= iVar6) {
            return;
          }
        }
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar9);
      }
      return;
    }
    if (((((*(byte *)(puVar5 + 10) & 8) != 0) && (*(char *)((int)puVar5 + 0x12) == '\a')) &&
        ((uint)puVar5[6] < uVar2)) && (300 < uVar2 - puVar5[6])) {
      sym_1_erase_a72720((void *)(iVar1 + 0x134),puVar5);
      goto LAB_00ffa6ff;
    }
    puVar5 = puVar5 + 0xb;
  } while( true );
}

// FUN_00ffa780 @ 0x00ffa780 (SporeApp(V2).c:1906356) [code_label, frame, vcall_this]
void FUN_00ffa780(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  float *pfVar5;
  char *pcVar6;
  float *pfVar7;
  int *piVar8;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = FUN_01021240();
  uVar3 = FUN_00b1fdb0(iVar2);
  pvVar4 = (void *)FUN_00b3d2a0();
  iVar2 = FUN_00ba9370(pvVar4,uVar3);
  if (iVar2 != 0) {
    pfVar5 = (float *)FUN_00c326b0(iVar2);
    local_18 = *(uint *)(iVar2 + 0x84);
    local_10 = FUN_0102acb0(6,&local_18,pfVar5);
    iVar2 = FUN_00ffbe50();
    iVar2 = FUN_00a1ad60(iVar2);
    pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    pvStack_1c = (void *)0x0;
    fStack_20 = 0.0;
    pvVar4 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    piVar8 = *(int **)(pcVar6 + 4);
    if (piVar8 != *(int **)(pcVar6 + 8)) {
      do {
        pvVar4 = (void *)*piVar8;
        pfVar7 = (float *)(**(code **)(*(int *)((int)pvVar4 + 0x120) + 0x2c))((void *)((int)pvVar4 + 0x120));
        fStack_14 = SQRT((pfVar7[1] - pfVar5[1]) * (pfVar7[1] - pfVar5[1]) +
                         (pfVar7[2] - pfVar5[2]) * (pfVar7[2] - pfVar5[2]) +
                         (*pfVar7 - *pfVar5) * (*pfVar7 - *pfVar5));
        if (fStack_20 < fStack_14) {
          fStack_20 = fStack_14;
          pvStack_1c = pvVar4;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(pcVar6 + 8));
      if (pvStack_1c != (void *)0x0) {
        FUN_00bd7f70(pvStack_1c,&fStack_c,&fStack_14);
        piVar8 = local_10;
        fVar1 = SQRT(fStack_c * fStack_c + fStack_4 * fStack_4 + fStack_8 * fStack_8);
        FUN_00c3be70(local_10,&fStack_c);
        FUN_00c3daa0(piVar8,fVar1);
        FUN_00c37e60((int)piVar8);
        FUN_00c3daa0(piVar8,fVar1 + 35.0);
      }
    }
  }
  return;
}
#undef fStack_20
#undef pvStack_1c
#undef local_18
#undef fStack_14
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ffa900 @ 0x00ffa900 (SporeApp(V2).c:1906421) [code_label, frame, vcall_this]
void FUN_00ffa900(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  void *pvVar7;
  char *pcVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  code *pcVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar18 = *(int **)((int)this + 0x2c);
  if ((param_1 == piVar18) && (piVar18 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(*piVar18 + 4))((void *)(piVar18));
  }
  pfVar2 = (float *)FUN_01021090();
  iVar3 = FUN_010212a0();
  pfStack_14 = (float *)0xffffffff;
  if ((iVar3 != 0) && (iVar4 = FUN_00b8de30(iVar3), iVar4 != 0)) {
    iVar4 = FUN_00b8de30(iVar3);
    pfStack_14 = (float *)FUN_00b1fdb0(iVar4);
  }
  FUN_00bdc050((int)param_1);
  if ((float *)param_1[0x1d3] == pfVar2) {
    fVar10 = FUN_009360d0((int *)&DAT_01601760);
    ppuVar5 = FUN_01029940();
    fVar11 = FUN_0102a310((int)ppuVar5);
    if ((float10)(float)fVar10 <= fVar11) {
      piVar18 = param_1;
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 100))((void *)(param_1));
      FUN_0102ba30(*puVar6,puVar6[1],puVar6[2],piVar18);
    }
  }
  pvVar7 = (void *)FUN_00b3d300();
  pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar4 = *(int *)(pcVar8 + 8);
  iVar1 = *(int *)(pcVar8 + 4);
  pvVar7 = (void *)FUN_01021300();
  iVar9 = FUN_00c31730(pvVar7);
  if ((iVar3 == iVar9) && ((iVar4 - iVar1 & 0xfffffffcU) == 4)) {
    pfVar14 = afStack_c;
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b84730(pvVar7,pfVar14);
    puVar6 = (undefined4 *)0x0;
    uVar17 = 0;
    uVar16 = 0xfd701f6f;
    uVar15 = 0;
    pfVar14 = afStack_c;
    pcVar12 = FUN_01058c90;
    pfVar13 = pfVar2;
    pvVar7 = (void *)FUN_00b26930();
    FUN_00ae49d0(pvVar7,pcVar12,(int)pfVar13,pfVar14,uVar15,uVar16,uVar17,puVar6);
  }
  pvVar7 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar7,param_1);
  if (((param_2 == pfVar2) && (pfStack_14 != pfVar2)) &&
     ((*(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) & 0xfffffffcU) == 4)) {
    FUN_0102b690(pfStack_14,param_2,1);
  }
  return;
}
#undef pfStack_14
#undef afStack_c

// FUN_00ffaa90 @ 0x00ffaa90 (SporeApp(V2).c:1906499) [code_label, frame, vcall_this]
void FUN_00ffaa90(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *this_00;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  this_00 = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  FUN_00b93c60(local_14,*(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2);
  FUN_00829110((int *)&local_18,*(int **)(pcVar1 + 4),*(int **)(pcVar1 + 8),(int)local_14[0]);
  iVar2 = (int)local_18 - (int)local_14[0] >> 2;
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      FUN_00ffa900(this,(int *)local_14[0][iVar4],param_1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  piVar3 = local_14[0];
  if (local_14[0] < local_18) {
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < local_18);
  }
  if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00ffab60 @ 0x00ffab60 (SporeApp(V2).c:1906539) [ci_lift, code_label, vcall_this]
void FUN_00ffab60_ghidra(void)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar4 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      pvVar1 = (void *)(**(code **)(**(int **)(*(int *)(pcVar2 + 4) + iVar3 * 4) + 0x6c))((void *)(*(int *)(*(int *)(pcVar2 + 4) + iVar3 * 4)));
      FUN_00becd70(pvVar1,'\0');
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}

// FUN_00ffabc0 @ 0x00ffabc0 (SporeApp(V2).c:1906563) [code_label, vcall_this]
void FUN_00ffabc0(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00ffac13();
  extern uint LAB_00ffae4d();
  extern uint LAB_00ffae71();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int local_24;
  int local_20;
  
  local_24 = 1;
  iVar7 = FUN_01021260();
  iVar8 = FUN_00c71e30(iVar7);
  iVar9 = FUN_01021300();
  if ((iVar8 == 0) || (iVar8 == iVar9)) {
LAB_00ffac13: ;
    bVar6 = false;
  }
  else {
    iVar12 = iVar8;
    iVar20 = iVar9;
    pvVar10 = (void *)FUN_00b3d2c0();
    uVar11 = FUN_00d01f50(pvVar10,iVar12,iVar20);
    bVar6 = true;
    if ((char)uVar11 == '\0') goto LAB_00ffac13;
  }
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
  iVar12 = FUN_00ffbe50();
  iVar12 = FUN_00a1ad60(iVar12);
  pvVar10 = (void *)FUN_00b3d300();
  pcVar13 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar20 = *(int *)(pcVar13 + 8) - *(int *)(pcVar13 + 4) >> 2;
  local_20 = 0;
  if (0 < iVar20) {
    do {
      piVar18 = *(int **)(*(int *)(pcVar13 + 4) + local_20 * 4);
      iVar19 = piVar18[0x1c5];
      uVar14 = (**(code **)(*piVar18 + 0x4c))((void *)(piVar18));
      uVar11 = uVar14;
      pvVar10 = (void *)FUN_00b3d2a0();
      iVar15 = FUN_00ba9370(pvVar10,uVar11);
      cVar5 = (**(code **)(*piVar18 + 0x2c))((void *)(piVar18));
      if (((cVar5 == '\0') && (cVar5 = FUN_00c372b0((int)piVar18), cVar5 == '\0')) &&
         (iVar16 = FUN_008e7f80((int)(piVar18 + 0x142)), iVar16 != 2)) {
        if ((bVar1) || ((iVar19 != 4 && (iVar19 != 2)))) {
          if ((bVar2) || (iVar19 != 8)) {
            if ((bVar3) || (iVar19 != 6)) {
              if ((!bVar4) && (iVar19 == 0xb)) {
                bVar4 = true;
              }
            }
            else if (piVar18[0x1a3] == iVar12) {
              bVar3 = true;
            }
          }
          else if ((iVar15 != 0) && (uVar17 = FUN_00c309e0(iVar15), (char)uVar17 != '\0')) {
            bVar2 = true;
          }
        }
        else if (uVar14 == 0xffffffff) {
          bVar1 = true;
        }
        else if ((iVar15 != 0) && (uVar17 = FUN_00c309e0(iVar15), (char)uVar17 != '\0')) {
          bVar1 = true;
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < iVar20);
  }
  iVar20 = 0;
  local_20 = 0;
  pvVar10 = (void *)FUN_00b3d300();
  pcVar13 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar19 = *(int *)(pcVar13 + 8) - *(int *)(pcVar13 + 4) >> 2;
  iVar7 = FUN_00c70e00(iVar7);
  if (((iVar7 == 5) && (iVar8 != iVar9)) && (iVar7 = 0, 0 < iVar19)) {
    do {
      pvVar10 = *(void **)(*(int *)(pcVar13 + 4) + iVar7 * 4);
      if ((*(float *)((int)pvVar10 + 0x748) <= 100.0) &&
         ((((bVar6 || (0.0 < *(float *)((int)pvVar10 + 0x220))) ||
           (uVar17 = FUN_00c004c0(pvVar10,0), (char)uVar17 != '\0')) &&
          (iVar8 = FUN_00bd9b60((int)pvVar10), 0 < iVar8)))) {
        local_20 = local_20 + 1;
      }
      iVar7 = iVar7 + 1;
      iVar20 = local_20;
    } while (iVar7 < iVar19);
  }
  if ((bVar6) && (iVar20 == 0)) {
    local_24 = 2;
LAB_00ffae4d: ;
    if ((((!bVar1) && (!bVar4)) && (!bVar3)) && (!bVar2)) goto LAB_00ffae71;
  }
  else if (iVar20 != 1) goto LAB_00ffae4d;
  local_24 = 3;
LAB_00ffae71: ;
  if (1 < iVar20) {
    local_24 = 4;
  }
  if ((iVar12 != 0) && (bVar6 = FUN_00c38500(iVar12), bVar6)) {
    local_24 = 1;
  }
  if (*(int *)(param_1 + 0x10) != local_24) {
    uVar11 = EA_Hash_FNV1_String8((byte *)"spg_war_music_level",0x811c9dc5,1);
    piVar18 = (int *)EA_Audio_GetSystemAT();
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0x38))((void *)(piVar18), 0x3cdd1a9);
      (**(code **)(*piVar18 + 0x40))((void *)(piVar18), 0x34753a7,uVar11);
      (**(code **)(*piVar18 + 0x3c))((void *)(piVar18), 0x34753aa,(float)local_24);
      (**(code **)(*piVar18 + 0x58))((void *)(piVar18));
    }
    *(int *)(param_1 + 0x10) = local_24;
  }
  *(bool *)(param_1 + 0x14) = *(int *)(param_1 + 0x10) != 1;
  return;
}

// FUN_00ffaf20 @ 0x00ffaf20 (SporeApp(V2).c:1906703) [code_label, frame]
#undef _DAT_015b60d8
#define _DAT_015b60d8 (*(undefined4 *)GIMG(0x15b60d8))
void FUN_00ffaf20(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  bool bVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  float *pfVar8;
  int iVar9;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = FUN_010212a0();
  iVar4 = FUN_00b8dab0(iVar4);
  if (iVar4 == 5) {
    bVar1 = false;
    iVar4 = FUN_01021240();
    iVar4 = FUN_00b1fdb0(iVar4);
    iVar5 = FUN_01021090();
    if (iVar4 == iVar5) {
      iVar4 = FUN_01021260();
      bVar3 = FUN_0102adf0(iVar4);
      if (!bVar3) {
        bVar1 = true;
      }
    }
    pvVar6 = (void *)FUN_00b3d300();
    pcVar7 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar5 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
    iVar4 = 0;
    if (0 < iVar5) {
      do {
        pvVar6 = *(void **)(*(int *)(pcVar7 + 4) + iVar4 * 4);
        iVar9 = *(int *)((int)pvVar6 + 0x74c);
        if ((bVar1) && (iVar9 != -1)) {
          fVar2 = (float)param_1;
          if (param_1 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          local_4 = 0.0;
          pfVar8 = &local_4;
          local_8 = *(float *)((int)pvVar6 + 0x748) - fVar2 * _DAT_015b60d8;
          if (0.0 <= local_8) {
            pfVar8 = &local_8;
          }
          local_8 = *pfVar8;
          if (local_8 == 0.0) {
            iVar9 = -1;
          }
          FUN_00bd7d10(pvVar6,iVar9,local_8);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
  }
  return;
}
#undef local_8
#undef local_4
#undef _DAT_015b60d8

// FUN_00ffb030 @ 0x00ffb030 (SporeApp(V2).c:1906766) [code_label, vcall_this]
void FUN_00ffb030(void *param_1)
{
  extern uint LAB_00ae7060();
  extern uint LAB_00ae7080();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  int *piVar1;
  int *piVar2;
  char cVar3;
  float *pfVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  
  *(undefined1 *)((int)param_1 + 0x1e0) = 1;
  pfVar4 = (float *)FUN_01021090();
  FUN_00ffaa90(param_1,pfVar4);
  piVar1 = (int *)((int)param_1 + 0x1dc);
  if (*(int **)((int)param_1 + 0x1dc) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x1dc) + 0xc))((void *)(*(int *)((int)param_1 + 0x1dc)), 0);
    piVar9 = (int *)*piVar1;
    if (piVar9 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  pvVar5 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00ae7060,&LAB_00ae7080,&LAB_00b1e520,0x142db2a);
  piVar10 = *(int **)(pcVar6 + 8);
  for (piVar9 = *(int **)(pcVar6 + 4); piVar9 != piVar10; piVar9 = piVar9 + 1) {
    piVar2 = (int *)*piVar9;
    if ((((piVar2 != (int *)0x0) && (iVar7 = (**(code **)(*piVar2 + 4))((void *)(piVar2), 0x24270c4), iVar7 != 0)) &&
        (*(int **)(iVar7 + 0x518) != (int *)0x0)) &&
       (((piVar8 = (int *)(**(code **)(**(int **)(iVar7 + 0x518) + 0x18))((void *)(*(int *)(iVar7 + 0x518))), *piVar8 == DAT_016db5c4
         && (piVar8[1] == DAT_016db5c8)) && (piVar8[2] == DAT_016db5cc)))) {
      *(undefined1 *)(piVar2 + 4) = 1;
    }
  }
  pvVar5 = (void *)FUN_00b3d300();
  FUN_00b25fe0(pvVar5);
  pvVar5 = (void *)FUN_00b3d350();
  FUN_00b87bb0(pvVar5);
  piVar9 = (int *)FUN_00f48aa0();
  (**(code **)(*piVar9 + 0xac))((void *)(piVar9));
  piVar10 = (int *)FUN_0067ddd0();
  piVar9 = (int *)*piVar1;
  if (piVar9 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  cVar3 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), 0x556ed9bc,0,piVar1);
  if (cVar3 != '\0') {
    (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
  }
  return;
}

// FUN_00ffb180 @ 0x00ffb180 (SporeApp(V2).c:1906825) [code_label, vcall_this]
void FUN_00ffb180(int param_1)
{
  extern uint LAB_00ae7060();
  extern uint LAB_00ae7080();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  int *piVar1;
  int *piVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00ae7060,&LAB_00ae7080,&LAB_00b1e520,0x142db2a);
  piVar1 = *(int **)(pcVar3 + 8);
  for (piVar6 = *(int **)(pcVar3 + 4); piVar6 != piVar1; piVar6 = piVar6 + 1) {
    piVar2 = (int *)*piVar6;
    if ((((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 4))((void *)(piVar2), 0x24270c4), iVar4 != 0)) &&
        (*(int **)(iVar4 + 0x518) != (int *)0x0)) &&
       (((piVar5 = (int *)(**(code **)(**(int **)(iVar4 + 0x518) + 0x18))((void *)(*(int *)(iVar4 + 0x518))), *piVar5 == DAT_016db5c4
         && (piVar5[1] == DAT_016db5c8)) && (piVar5[2] == DAT_016db5cc)))) {
      *(undefined1 *)(piVar2 + 4) = 0;
    }
  }
  piVar6 = (int *)SP_MessageServer();
  (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x4f4d25e,0,0,0);
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  if (*(int **)(param_1 + 0x1dc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1dc) + 0xc))((void *)(*(int *)(param_1 + 0x1dc)), 1);
    piVar6 = *(int **)(param_1 + 0x1dc);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1dc) = 0;
                    // WARNING: Could not recover jumptable at 0x00ffb25e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      return;
    }
  }
  return;
}

// FUN_00ffb270 @ 0x00ffb270 (SporeApp(V2).c:1906867) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016db434
#define DAT_016db434 (*(undefined4 *)GIMG(0x16db434))
void FUN_00ffb270_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00acdff0();
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  uint *puVar1;
  float fVar2;
  bool bVar3;
  void *this_00;
  char cVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  void *pvVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined **ppuVar17;
  float *pfVar18;
  int *piVar19;
  int *piVar20;
  undefined4 *puVar21;
  ulonglong uVar22;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define pvStack_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = (void *)FUN_00b3d300();
  local_4 = (float)param_1;
  if (param_1 < 0) {
    local_4 = local_4 + 4.2949673e+09;
  }
  local_4 = local_4 * 0.001;
  iVar8 = FUN_01021260();
  cVar4 = FUN_0102c600(iVar8);
  puVar21 = &DAT_016db434;
  uVar9 = FUN_01021260();
  FUN_00feb9f0();
  uVar9 = FUN_00fedea0(uVar9,puVar21);
  iVar8 = FUN_01021260();
  bVar5 = FUN_0102adf0(iVar8);
  iVar8 = 0;
  local_20 = (int *)0x0;
  bVar3 = false;
  pvVar10 = (void *)FUN_00b3d300();
  pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  piVar20 = *(int **)(pcVar11 + 8);
  for (piVar19 = *(int **)(pcVar11 + 4); piVar19 != piVar20; piVar19 = piVar19 + 1) {
    iVar13 = ((int *)*piVar19)[0x1c5];
    if (iVar13 == 6) {
      iVar8 = iVar8 + 1;
    }
    else if ((iVar13 == 8) && (local_20 = (int *)((int)local_20 + 1), !bVar3)) {
      uVar12 = (**(code **)(*(int *)*piVar19 + 0x4c))((void *)(*piVar19));
      pvVar10 = (void *)FUN_00b3d2a0();
      iVar13 = FUN_00ba9370(pvVar10,uVar12);
      if ((iVar13 != 0) && (uVar14 = FUN_00c309e0(iVar13), (char)uVar14 != '\0')) {
        bVar3 = true;
      }
    }
  }
  iVar13 = FUN_010666a0();
  pvStack_8 = (void *)FUN_01067e60(iVar13);
  if (*(int *)((int)this + 0x2c) == 0) {
    pvVar10 = (void *)FUN_00b3d300();
    pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                          );
    if (*(int *)(pcVar11 + 4) != *(int *)(pcVar11 + 8)) {
      iVar13 = FUN_00a68fb0(&DAT_01601760,*(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2);
      piVar19 = *(int **)(*(int *)(pcVar11 + 4) + iVar13 * 4);
      piVar20 = *(int **)((int)this + 0x2c);
      if (piVar19 != piVar20) {
        if (piVar19 != (int *)0x0) {
          (**(code **)*piVar19)((void *)(piVar19));
        }
        *(int **)((int)this + 0x2c) = piVar19;
        if (piVar20 != (int *)0x0) {
          (**(code **)(*piVar20 + 4))((void *)(piVar20));
        }
      }
    }
  }
  if (((*(int **)((int)this + 0x2c) != (int *)0x0) &&
      (cVar6 = (**(code **)(**(int **)((int)this + 0x2c) + 0x2c))((void *)(*(int *)((int)this + 0x2c))), cVar6 != '\0')) &&
     (piVar19 = *(int **)((int)this + 0x2c), piVar19 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(*piVar19 + 4))((void *)(piVar19));
  }
  iVar13 = FUN_01021260();
  iVar13 = *(int *)(iVar13 + 0x13c);
  iVar15 = FUN_00b8dab0(iVar13);
  if (iVar15 == 5) {
    iVar15 = FUN_00b8de30(iVar13);
    iVar15 = FUN_00b1fdb0(iVar15);
    iVar16 = FUN_01021090();
    if (iVar15 != iVar16) {
      iVar15 = FUN_00b3d380();
      uVar22 = FUN_00b316c0(iVar15);
      uVar12 = (uint)(uVar22 >> 0x20);
      uStack_14 = uVar12 & 0x80000000;
      puStack_18 = (undefined4 *)0x0;
      fVar2 = (float)((-(float10)(longlong)(((ulonglong)uVar12 & 0x80000000) << 0x20) +
                      (float10)(uVar22 & 0x7fffffffffffffff)) * (float10)0.001);
      if (iVar8 < *(int *)((int)this + 0x1b8)) {
        puStack_18 = (undefined4 *)0x41f00000;
        ppuVar17 = FUN_01029940();
        puVar21 = puStack_18;
        if ((((int *)ppuVar17[2] != (int *)0x0) &&
            (cVar6 = (**(code **)(*(int *)ppuVar17[2] + 0x24))(0x5c2cbc5), puVar21 = puStack_18,
            cVar6 != '\0')) && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
          pfVar18 = (float *)FUN_0041ea70(puStack_1c);
          puVar21 = (undefined4 *)ghidra_f2p(*pfVar18);
        }
        if (ghidra_p2f((void *)(puVar21)) < fVar2 - *(float *)(iVar13 + 0x128)) {
          *(float *)(iVar13 + 0x128) = fVar2;
          FUN_00ffa780();
        }
      }
      else {
        *(float *)(iVar13 + 0x128) = fVar2;
      }
      if (0.0 < *(float *)(iVar13 + 300)) {
        puStack_1c = (undefined4 *)0x41f00000;
        ppuVar17 = FUN_01029940();
        if ((((int *)ppuVar17[2] != (int *)0x0) &&
            (cVar6 = (**(code **)(*(int *)ppuVar17[2] + 0x24))(0x5c2cbd6), cVar6 != '\0')) &&
           (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
          puStack_1c = FUN_0041ea70(puStack_18);
          puStack_1c = (undefined4 *)*puStack_1c;
        }
        iVar15 = 3;
        ppuVar17 = FUN_01029940();
        if ((((int *)ppuVar17[2] != (int *)0x0) &&
            (cVar6 = (**(code **)(*(int *)ppuVar17[2] + 0x24))(0x5c2cc0e), cVar6 != '\0')) &&
           (*(short *)((int)puStack_18 + 0x12) == 9)) {
          piVar19 = FUN_0041e990(puStack_18);
          iVar15 = *piVar19;
        }
        if (ghidra_p2f((void *)(puStack_1c)) < fVar2 - *(float *)(iVar13 + 300)) {
          if ((int)local_20 + iVar8 < *(int *)((int)this + 0x1b8) + iVar15) {
            *(float *)(iVar13 + 300) = -*(float *)(iVar13 + 300);
            FUN_00ff8ad0();
          }
          else {
            *(undefined4 *)(iVar13 + 300) = 0;
          }
        }
      }
    }
  }
  pcVar11 = FUN_00b21340(local_10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc)
  ;
  iVar8 = *(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2;
  if (iVar8 == 0) {
    piVar19 = (int *)0x0;
  }
  else {
    piVar19 = (int *)DoAllocateBuckets_e68c90(iVar8 * 4,"Simulator",0);
  }
  FUN_00829110((int *)&local_20,*(int **)(pcVar11 + 4),*(int **)(pcVar11 + 8),(int)piVar19);
  iVar8 = (int)local_20 - (int)piVar19 >> 2;
  puStack_1c = (undefined4 *)0x0;
  iStack_24 = 0;
  if (0 < iVar8) {
    do {
      this_00 = pvStack_8;
      pvVar10 = (void *)piVar19[iStack_24];
      if (pvStack_8 != (void *)0x0) {
        (**(code **)(*(int *)((int)pvVar10 + 0x34) + 0x2c))((void *)((int)pvVar10 + 0x34));
        FUN_00e0df70(this_00,(uint)pvVar10);
      }
      if ((*(int *)((int)pvVar10 + 0x714) != 0) && (bVar7 = FUN_00c38990(pvVar10,0), !bVar7)) {
        if (cVar4 == '\0') {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 & 0xffffefff;
        }
        else {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 | 0x1000;
        }
        if ((char)uVar9 == '\0') {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 & 0xffffdfff;
        }
        else {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 | 0x2000;
        }
        if (bVar5) {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 | 0x4000;
        }
        else {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 & 0xffffbfff;
        }
        if (bVar3) {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 | 0x8000;
        }
        else {
          puVar1 = (uint *)(*(int *)((int)pvVar10 + 0x6c8) + 0x5fc);
          *puVar1 = *puVar1 & 0xffff7fff;
        }
        if (*(int *)((int)pvVar10 + 0x714) == 3) {
          *(undefined4 **)((int)pvVar10 + 0x6b0) = puStack_1c;
          puStack_1c = (undefined4 *)((int)puStack_1c + 1);
        }
        iVar13 = FUN_00b3d380();
        uVar22 = FUN_00b316c0(iVar13);
        uVar12 = (uint)(uVar22 >> 0x20);
        local_10 = (void *)uVar22;
        uStack_c = uVar12 & 0x7fffffff;
        uStack_14 = uVar12 & 0x80000000;
        puStack_18 = (undefined4 *)0x0;
        FUN_00c38740((int)pvVar10,local_4,
                     (-(double)(longlong)(((ulonglong)uVar12 & 0x80000000) << 0x20) +
                     (double)(uVar22 & 0x7fffffffffffffff)) * 0.0010000000474974513);
      }
      iStack_24 = iStack_24 + 1;
    } while (iStack_24 < iVar8);
  }
  piVar20 = piVar19;
  if (piVar19 < local_20) {
    do {
      if ((int *)*piVar20 != (int *)0x0) {
        (**(code **)(*(int *)*piVar20 + 4))((void *)(*piVar20));
      }
      piVar20 = piVar20 + 1;
    } while (piVar20 < local_20);
  }
  if ((piVar19 != (int *)0x0) && (piVar19[-1] != 0)) {
    FUN_00f47380((int)piVar19);
  }
  return;
}
#undef iStack_24
#undef local_20
#undef puStack_1c
#undef puStack_18
#undef uStack_14
#undef local_10
#undef uStack_c
#undef pvStack_8
#undef local_4
#undef DAT_016db434
#define DAT_016db434 (*(float *)GIMG(0x16db434))

// FUN_00ffb830 @ 0x00ffb830 (SporeApp(V2).c:1907115) [ci_lift, code_label, frame, vcall_this]
void FUN_00ffb830_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  float *pfVar7;
  void *pvVar8;
  float *pfVar9;
  int iVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  float10 fVar17;
  uint uVar18;
  float fVar19;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define pfStack_30 GHIDRA_FVAR(float *, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define pvStack_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define afStack_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  iVar5 = FUN_00b3d350();
  fVar17 = FUN_00b7e390(iVar5);
  piVar14 = (int *)0x0;
  local_14 = (int *)0x0;
  local_2c = (float)(fVar17 * fVar17);
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  FUN_01021260();
  iVar5 = FUN_00b3d350();
  cVar4 = (**(code **)(**(int **)(iVar5 + 0x24) + 0x50))((void *)(*(int *)(iVar5 + 0x24)));
  if (cVar4 == '\0') {
    FUN_00ae6970((int *)&local_14);
    return;
  }
  pfStack_30 = (float *)0xffffffff;
  pvStack_28 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvStack_28,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                       );
  piVar16 = (int *)(pcVar6 + 4);
  iVar5 = *(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2;
  iStack_40 = 0;
  piStack_38 = piVar16;
  iStack_34 = iVar5;
  piVar1 = local_14;
  piVar15 = local_14;
  pfVar9 = (float *)0xffffffff;
  if (0 < iVar5) {
    do {
      piVar1 = *(int **)(*piVar16 + iStack_40 * 4);
      piStack_3c = (int *)FUN_00bd9b40((int)piVar1);
      pfVar7 = (float *)(**(code **)(piVar1[0x48] + 0x2c))((void *)(piVar1 + 0x48));
      pfVar9 = afStack_20;
      pvVar8 = (void *)FUN_00b3d350();
      pfVar9 = (float *)FUN_00b815a0(pvVar8,pfVar9,pfVar7);
      bVar2 = *pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] < local_2c;
      iVar10 = FUN_00bd9b40((int)piVar1);
      iVar10 = FUN_008e7f80(iVar10 + 0x120);
      if (iVar10 == 0) {
        if (bVar2) {
          pfStack_30 = (float *)0xffffffff;
          goto LAB_00ffb975;
        }
      }
      else {
        pfStack_30 = (float *)piStack_3c[0x57];
LAB_00ffb975: ;
        piStack_3c = piVar1;
        (**(code **)*piVar1)((void *)(piVar1));
        if (piVar14 < local_c) {
          piVar15 = piVar14 + 1;
          local_10 = piVar15;
          if (piVar14 != (int *)0x0) {
            *piVar14 = (int)piVar1;
            (**(code **)*piVar1)((void *)(piVar1));
          }
        }
        else {
          FUN_00aea5d0(&local_14,piVar14,(int *)&piStack_3c);
          piVar15 = local_10;
        }
        if (piStack_3c != (int *)0x0) {
          (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
        }
        puVar11 = (undefined *)FUN_00b5b800();
        piVar14 = piVar15;
        if (puVar11 == &DAT_01654c05) {
          if (bVar2) {
            iVar10 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            iVar12 = FUN_01021090();
            piVar15 = local_10;
            if (iVar10 != iVar12) {
              fVar19 = 1.0;
              uVar18 = 0x526e5cf;
              pfVar9 = (float *)FUN_01021090();
              pfVar7 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
              pvVar8 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar8,pfVar7,pfVar9,uVar18,fVar19);
              piVar15 = local_10;
            }
          }
          piVar14 = piVar15;
          if (0.0 < (float)piVar1[0x88]) {
            pcVar6 = FUN_00b21340(pvStack_28,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500
                                  ,0x18c43e8);
            iVar12 = *(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2;
            iVar10 = 0;
            piVar14 = local_10;
            iVar5 = iStack_34;
            if (0 < iVar12) {
              do {
                piStack_3c = *(int **)(*piVar16 + iVar10 * 4);
                iVar5 = (**(code **)(*piStack_3c + 0x4c))((void *)(piStack_3c));
                iVar13 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
                if (iVar5 == iVar13) {
                  SP_cCity_CreateSpaceAnger((int)piStack_3c);
                }
                iVar10 = iVar10 + 1;
                piVar14 = local_10;
                piVar16 = piStack_38;
                iVar5 = iStack_34;
              } while (iVar10 < iVar12);
            }
          }
        }
      }
      iStack_40 = iStack_40 + 1;
      piVar1 = local_14;
      piVar15 = local_14;
      pfVar9 = pfStack_30;
    } while (iStack_40 < iVar5);
  }
  for (; piVar3 = local_14, piVar16 = local_14, local_14 = piVar15, piVar1 != piVar14;
      piVar1 = piVar1 + 1) {
    FUN_00ffa900(local_24,(int *)*piVar1,pfVar9);
    piVar15 = local_14;
    local_14 = piVar3;
  }
  for (; piVar16 < piVar14; piVar16 = piVar16 + 1) {
    if ((int *)*piVar16 != (int *)0x0) {
      (**(code **)(*(int *)*piVar16 + 4))((void *)(*piVar16));
    }
  }
  if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
    FUN_00f47380((int)piVar3);
  }
  return;
}
#undef iStack_40
#undef piStack_3c
#undef piStack_38
#undef iStack_34
#undef pfStack_30
#undef local_2c
#undef pvStack_28
#undef local_24
#undef afStack_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00ffbe50 @ 0x00ffbe50 (SporeApp(V2).c:1907280)
undefined4 FUN_00ffbe50(void)
{
  return DAT_016dba14;
}

// FUN_00ffbf60 @ 0x00ffbf60 (SporeApp(V2).c:1907288) [vcall_this]
void FUN_00ffbf60(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x10;
  }
  piVar1 = (int *)GetServer();
  *(int **)(param_1 + 0x2c) = piVar1;
  *(int *)(param_1 + 0x30) = iVar2;
  *(undefined **)(param_1 + 0x34) = &DAT_014950c0;
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x57f3749);
  }
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1);
  return;
}

// FUN_00ffbfc0 @ 0x00ffbfc0 (SporeApp(V2).c:1907316)
float10 FUN_00ffbfc0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x48);
}

// FUN_00ffbfd0 @ 0x00ffbfd0 (SporeApp(V2).c:1907324)
float10 FUN_00ffbfd0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x4c);
}

// FUN_00ffbfe0 @ 0x00ffbfe0 (SporeApp(V2).c:1907334)
undefined4 FUN_00ffbfe0(int param_1)
{
  ulonglong uVar1;
  
  uVar1 = FUN_00bc3190(param_1 + 0x80);
  if (uVar1 <= (ulonglong)(longlong)*(int *)(param_1 + 0xa0)) {
    return 0;
  }
  return 1;
}

// FUN_00ffc020 @ 0x00ffc020 (SporeApp(V2).c:1907348)
void FUN_00ffc020(int param_1)
{
  *(undefined4 *)(param_1 + 0xcc) = 0;
  return;
}

// SP_cSPSimulatorPlayerUFO_NotePlayerMoved @ 0x00ffc030 (SporeApp(V2).c:1907357)
void SP_cSPSimulatorPlayerUFO_NotePlayerMoved(int param_1)
{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  FUN_00c77bf0(pvVar2,0x5c2d1ab);
  pvVar2 = (void *)FUN_0067cac0();
  if ((*(int *)((int)pvVar2 + 0x4c) != 0) &&
     (*(int *)(*(int *)((int)pvVar2 + 0x4c) + 8) == 0x43c18587)) {
    FUN_0067c8c0(pvVar2,0x43c18587,'\x01');
    iVar1 = FUN_010666a0();
    FUN_01065d20(iVar1);
  }
  FUN_00bc3130(param_1 + 0x80);
  return;
}

// FUN_00ffc090 @ 0x00ffc090 (SporeApp(V2).c:1907379)
bool FUN_00ffc090(int param_1)
{
  return 0 < *(int *)(param_1 + 0x24);
}

// FUN_00ffc0a0 @ 0x00ffc0a0 (SporeApp(V2).c:1907387)
void FUN_00ffc0a0(int param_1)
{
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  return;
}

// FUN_00ffc0b0 @ 0x00ffc0b0 (SporeApp(V2).c:1907396)
void FUN_00ffc0b0(int param_1)
{
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  return;
}

// FUN_00ffc0c0 @ 0x00ffc0c0 (SporeApp(V2).c:1907405)
undefined1 FUN_00ffc0c0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x28);
}

// FUN_00ffc0d0 @ 0x00ffc0d0 (SporeApp(V2).c:1907413)
void FUN_00ffc0d0(int param_1)
{
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}

// FUN_00ffc0e0 @ 0x00ffc0e0 (SporeApp(V2).c:1907422) [ci_lift, regvars, stackref]
uint * FUN_00ffc0e0_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  undefined4 stack0x00000010;
  bool bVar1;
  
  bVar1 = FUN_00ac0810(&stack0x00000010,*param_1,*param_2);
  if (bVar1) {
    bVar1 = FUN_00ac0810(&stack0x00000010,*param_2,*param_3);
    if (!bVar1) {
      bVar1 = FUN_00ac0810(&stack0x00000010,*param_1,*param_3);
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    bVar1 = FUN_00ac0810(&stack0x00000010,*param_1,*param_3);
    if (bVar1) {
      return param_1;
    }
    bVar1 = FUN_00ac0810(&stack0x00000010,*param_2,*param_3);
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_00ffc160 @ 0x00ffc160 (SporeApp(V2).c:1907453) [vcall_this]
undefined4 FUN_00ffc160(void *this, int param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  pvVar2 = (void *)FUN_01021300();
  if (param_1 != 0) {
    FUN_00c35740(pvVar2,&param_1);
  }
  uVar5 = 0x18ebadc;
  pvVar2 = (void *)FUN_00b3d300();
  piVar3 = FUN_00b20c60(pvVar2,uVar5);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xb033b403);
  }
  piVar1 = *(int **)((int)this + 0x40);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x40) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  pvVar2 = *(void **)((int)this + 0x40);
  iVar4 = FUN_01021300();
  FUN_00c3e0b0(pvVar2,0,iVar4);
  piVar3 = (int *)FUN_00b3d330();
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), this);
  iVar4 = (int)this + 0x10;
  piVar3 = (int *)GetServer();
  *(int **)((int)this + 0x2c) = piVar3;
  *(int *)((int)this + 0x30) = iVar4;
  *(undefined **)((int)this + 0x34) = &DAT_014950c0;
  *(undefined4 *)((int)this + 0x38) = 1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  if ((piVar3 != (int *)0x0) && (iVar4 != 0)) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar4,0x57f3749);
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_00ffc230 @ 0x00ffc230 (SporeApp(V2).c:1907505) [vcall_this]
void FUN_00ffc230(int param_1)
{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0xdc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))((void *)(*(int *)(param_1 + 0xb0)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 1);
    }
  }
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))((void *)(*(int *)(param_1 + 0xb4)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xb4) + 0xc))((void *)(*(int *)(param_1 + 0xb4)), 1);
    }
  }
  FUN_00bfc470((void *)(*(int *)(param_1 + 0x40) + 0x508),0);
  FUN_00bc3170(*(int *)(param_1 + 0x40) + 0x6d0);
  FUN_00c389c0(*(void **)(param_1 + 0x40),1,'\0');
  FUN_00bc3170(*(int *)(param_1 + 0x40) + 0x6f0);
  return;
}

// FUN_00ffc2d0 @ 0x00ffc2d0 (SporeApp(V2).c:1907537)
undefined4 FUN_00ffc2d0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xd8);
}

// FUN_00ffc2e0 @ 0x00ffc2e0 (SporeApp(V2).c:1907545) [vcall_this]
void FUN_00ffc2e0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xd0);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x60))((void *)(param_1));
    }
    *(int **)((int)this + 0xd0) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00ffc320 @ 0x00ffc320 (SporeApp(V2).c:1907565)
undefined4 FUN_00ffc320(int param_1)
{
  return *(undefined4 *)(param_1 + 0xdc);
}

// FUN_00ffc330 @ 0x00ffc330 (SporeApp(V2).c:1907573) [vcall_this]
void FUN_00ffc330(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xdc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
                    // WARNING: Could not recover jumptable at 0x00ffc34b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ffc490 @ 0x00ffc490 (SporeApp(V2).c:1907687) [ci_lift]
float10 FUN_00ffc490_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float10 fVar3;
  
  pfVar1 = (float *)FUN_005c65e0((int)param_2);
  pfVar2 = (float *)FUN_005c65e0((int)param_1);
  fVar3 = FUN_010434e0(pfVar2,pfVar1);
  param_2 = (float)fVar3;
  param_1 = 1.0;
  pfVar1 = &param_2;
  if (fVar3 <= (float10)1) {
    pfVar1 = &param_1;
  }
  return (float10)*pfVar1;
}

// FUN_00ffc4e0 @ 0x00ffc4e0 (SporeApp(V2).c:1907708) [ci_lift, regvars]
ulonglong FUN_00ffc4e0_ghidra(int param_1, int param_2)
{
  void *this;
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar6;
  
  this = (void *)FUN_01021300();
  if (this != (void *)0x0) {
    uVar1 = FUN_00c31470(this,param_2);
    if ((char)uVar1 == '\0') {
      iVar2 = FUN_00bb9ae0(param_2);
      if (iVar2 == 5) {
        iVar2 = FUN_00b1fdb0(param_2);
        iVar2 = FUN_00c31bf0(this,iVar2);
        if ((char)iVar2 != '\0') {
          ppuVar3 = FUN_0102f810();
          FUN_0102fd90((int)ppuVar3);
        }
      }
    }
    else {
      ppuVar3 = FUN_0102f810();
      FUN_0102fd40((int)ppuVar3);
    }
  }
  pfVar4 = (float *)FUN_005c65e0(param_2);
  pfVar5 = (float *)FUN_005c65e0(param_1);
  FUN_010434e0(pfVar5,pfVar4);
  ppuVar3 = FUN_0102f810();
  FUN_0102fcf0((int)ppuVar3);
  uVar6 = ftol2(extraout_ECX,extraout_EDX);
  return uVar6;
}

// FUN_00ffc5b0 @ 0x00ffc5b0 (SporeApp(V2).c:1907751) [ci_lift, regvars, vcall_this]
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined * *)GIMG(0x16dba14))
undefined4 FUN_00ffc5b0_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  float *pfVar6;
  int *piVar7;
  uint uVar8;
  uint extraout_EAX;
  float10 fVar9;
  
  cVar5 = FUN_00c372b0(*(int *)(param_1 + 0x40));
  if (cVar5 == '\0') {
    piVar7 = (int *)FUN_0067dd10();
    piVar7 = (int *)(**(code **)(*piVar7 + 0x50))((void *)(piVar7));
    piVar7 = (int *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    uVar8 = 0;
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x303154cd);
      uVar8 = 0;
      if (piVar7 != (int *)0x0) {
        uVar8 = FUN_00b3d380();
        iVar4 = *(int *)(DAT_016dba14 + 0x40);
        fVar1 = *(float *)(iVar4 + 0x720);
        fVar2 = *(float *)(iVar4 + 0x718);
        fVar3 = *(float *)(iVar4 + 0x71c);
        if ((*(byte *)(uVar8 + 0x48) & 1) == 0) {
          fVar9 = FUN_01017220();
          uVar8 = extraout_EAX;
          if (fVar9 < (float10)SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3)) {
            uVar8 = FUN_01017f20(piVar7);
            if ((char)uVar8 != '\0') {
              return CONCAT31((int3)(uVar8 >> 8),1);
            }
          }
        }
      }
    }
    return uVar8 & 0xffffff00;
  }
  pfVar6 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x40) + 0x34));
  fVar1 = pfVar6[2];
  fVar2 = pfVar6[1];
  fVar3 = *pfVar6;
  fVar9 = FUN_00c376b0();
  if (fVar9 < (float10)SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1)) {
    return 1;
  }
  return 0;
}
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined4 *)GIMG(0x16dba14))

// FUN_00ffc6d0 @ 0x00ffc6d0 (SporeApp(V2).c:1907807) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00ffc6d0_ghidra(int param_1)
{
  extern uint LAB_00ffc7d9();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_01002bd0();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a1ad60(iVar1);
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbb14);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbb08);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbafc);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbaf0);
            if (iVar1 == 0) {
              iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbae4);
              if (iVar1 == 0) {
                iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbad8);
                if (iVar1 == 0) {
                  iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbacc);
                  if (iVar1 == 0) {
                    iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbac0);
                    if (iVar1 == 0) {
                      iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbab4);
                      if (iVar1 == 0) {
                        iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbaa8);
                        if (iVar1 == 0) {
                          iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dba9c);
                          if (iVar1 == 0) goto LAB_00ffc7d9;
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
      uVar3 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))((void *)(iVar1 + 0xc), 0x707459f0);
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      return GHIDRA_UNKNOWN_RET;
    }
  }
LAB_00ffc7d9: ;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ffc7f0 @ 0x00ffc7f0 (SporeApp(V2).c:1907862)
#undef DAT_016dba18
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
float10 FUN_00ffc7f0(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  void *this;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  uint uVar8;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    FUN_00ffc6d0(param_1);
    iVar4 = *(int *)(param_1 + 0x1c);
    if (iVar4 == 0) {
      return (float10)0;
    }
  }
  fVar6 = FUN_0104be30(iVar4);
  fVar2 = (float)fVar6;
  uVar8 = 0x61f1454;
  iVar4 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar4);
  bVar3 = FUN_00c772c0(this,uVar8);
  if (!bVar3) {
    iVar4 = FUN_00b3d2a0();
    fVar6 = FUN_010434e0(param_2,(float *)&DAT_016dba18);
    if (fVar6 < (float10)*(float *)(iVar4 + 0x1d0)) {
      iVar5 = FUN_00b3d2a0();
      fVar1 = *(float *)(iVar5 + 0x1c8);
      if (fVar1 < fVar2) {
        fVar6 = FUN_00b0f060(*(float *)(iVar4 + 0x1cc),*(float *)(iVar4 + 0x1d0),(float)fVar6);
        fVar7 = (float10)fVar1;
        return fVar6 * ((float10)fVar2 - fVar7) + fVar7;
      }
    }
  }
  return (float10)fVar2;
}
#undef DAT_016dba18
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))

// FUN_00ffc8d0 @ 0x00ffc8d0 (SporeApp(V2).c:1907907) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ffc8d0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  extern uint LAB_00ffca0c();
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint extraout_EAX;
  uint uVar7;
  int *piVar8;
  int iVar9;
  float fVar10;
  bool bVar11;
  float10 fVar12;
#define local_8 GHIDRA_FARR(float, [2], 0x8)
  
  iVar3 = FUN_00feb9f0();
  cVar2 = FUN_00feba90(iVar3);
  if (cVar2 == '\0') {
    iVar3 = 0x7bdbb97d;
    FUN_00feb9f0();
    piVar8 = (int *)FUN_00fee480(iVar3);
    if (piVar8 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x422227e);
    }
    iVar9 = FUN_01021300();
    fVar10 = (float)FUN_00c30c60(iVar9);
    fVar1 = param_1;
    if (param_1 != fVar10) {
      if (iVar3 != 0) {
        iVar3 = FUN_00c5f3d0(iVar3);
        fVar10 = (float)FUN_00b8de30(iVar3);
        if (fVar1 == fVar10) goto LAB_00ffca0c;
      }
      return (uint)fVar10 & 0xffffff00;
    }
LAB_00ffca0c: ;
    return CONCAT31((int3)((uint)fVar10 >> 8),1);
  }
  iVar3 = FUN_01021240();
  pfVar4 = (float *)FUN_005c65e0(iVar3);
  fVar1 = param_1;
  pfVar5 = (float *)FUN_005c65e0((int)param_1);
  fVar12 = FUN_00ffc7f0((int)this,pfVar4);
  param_1 = (float)fVar12;
  fVar12 = FUN_00ffc7f0((int)this,pfVar5);
  local_8[0] = (float)fVar12;
  pfVar6 = local_8;
  if (fVar12 <= (float10)param_1) {
    pfVar6 = &param_1;
  }
  param_1 = *pfVar6 * *pfVar6;
  fVar12 = FUN_010434c0(pfVar5,pfVar4);
  local_8[0] = (float)fVar12;
  uVar7 = *(uint *)((int)this + 0x40);
  if (*(char *)(uVar7 + 0x74c) == '\0') {
    pfVar6 = (float *)(uVar7 + 0x718);
    pfVar4 = (float *)FUN_005c65e0((int)fVar1);
    fVar12 = FUN_010434c0(pfVar4,pfVar6);
    uVar7 = extraout_EAX;
    if (param_1 < local_8[0]) return uVar7 & 0xffffff00;
    bVar11 = param_1 < (float)fVar12;
  }
  else {
    bVar11 = param_1 < local_8[0];
  }
  if (!bVar11) {
    return CONCAT31((int3)(uVar7 >> 8),1);
  }
  return uVar7 & 0xffffff00;
}
#undef local_8

// FUN_00ffca20 @ 0x00ffca20 (SporeApp(V2).c:1907987) [vcall_this]
void FUN_00ffca20(int param_1)
{
  int *piVar1;
  char cVar2;
  
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))((void *)(*(int *)(param_1 + 0xa8)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))((void *)(*(int *)(param_1 + 0xa8)), 1);
      piVar1 = *(int **)(param_1 + 0xa8);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xa8) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xac) + 0x10))((void *)(*(int *)(param_1 + 0xac)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xac) + 0xc))((void *)(*(int *)(param_1 + 0xac)), 1);
      piVar1 = *(int **)(param_1 + 0xac);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xac) = 0;
                    // WARNING: Could not recover jumptable at 0x00ffcaa0. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
  }
  return;
}

// FUN_00ffcab0 @ 0x00ffcab0 (SporeApp(V2).c:1908025) [ci_lift, frame, vcall_this]
#undef DAT_016dba18
#undef _DAT_015b6224
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
#define _DAT_015b6224 (*(undefined4 *)GIMG(0x15b6224))
void FUN_00ffcab0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x68);
  float param_1 = (float)param_1_;
  void *pvVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *piVar9;
  float *pfVar10;
  float10 fVar11;
  float fVar12;
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00c3b3f0(*(int *)((int)this + 0x40));
  iVar5 = FUN_01021080();
  if (iVar5 == 0) {
    FUN_00c381e0(*(void **)((int)this + 0x40),&DAT_016dba18);
    return;
  }
  if (iVar5 == 1) {
    piVar9 = (int *)FUN_01021260();
    if (piVar9 != (int *)0x0) {
      fVar11 = FUN_00c3ae70(*(int *)((int)this + 0x40));
      local_68 = (float)fVar11;
      FUN_0105c3d0(&local_64,(int)piVar9,(float)fVar11);
      pvVar1 = *(void **)((int)this + 0x40);
      if (*(char *)((int)pvVar1 + 0x74c) == '\0') {
        piVar2 = *(int **)((int)pvVar1 + 0x760);
        if ((piVar2 == (int *)0x0) || (piVar9 == piVar2)) {
          pfVar8 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
          local_24 = *pfVar8 - *(float *)((int)pvVar1 + 0x718);
          local_20 = pfVar8[1] - *(float *)((int)pvVar1 + 0x71c);
          local_1c = pfVar8[2] - *(float *)((int)pvVar1 + 0x720);
          iVar5 = FUN_00c37360();
          local_68 = SQRT(local_24 * local_24 + local_20 * local_20 + local_1c * local_1c) /
                     *(float *)(iVar5 + 0x114);
          if (local_68 <= 1.5258789e-05) {
            fVar12 = 1.0;
          }
          else {
            param_1 = (float)(int)param_1 / local_68;
            local_68 = 1.0;
            pfVar8 = &param_1;
            if (1.0 <= param_1) {
              pfVar8 = &local_68;
            }
            fVar12 = *pfVar8;
          }
          pvVar1 = *(void **)((int)this + 0x40);
          fStack_c = (local_64 - *(float *)((int)pvVar1 + 0x740)) * fVar12 +
                     *(float *)((int)pvVar1 + 0x740);
          fStack_8 = (fStack_60 - *(float *)((int)pvVar1 + 0x744)) * fVar12 +
                     *(float *)((int)pvVar1 + 0x744);
          fStack_4 = (fStack_5c - *(float *)((int)pvVar1 + 0x748)) * fVar12 +
                     *(float *)((int)pvVar1 + 0x748);
          FUN_00c381e0(pvVar1,&fStack_c);
          return;
        }
        FUN_0105c3d0(&local_24,(int)piVar2,local_68);
        pfVar8 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
        pfVar10 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        fStack_58 = *pfVar10 - *pfVar8;
        fStack_54 = pfVar10[1] - pfVar8[1];
        fStack_50 = pfVar10[2] - pfVar8[2];
        iVar5 = *(int *)((int)this + 0x40);
        pfVar8 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        fVar12 = *pfVar8 - *(float *)(iVar5 + 0x718);
        local_68 = 0.0;
        fVar3 = pfVar8[1] - *(float *)(iVar5 + 0x71c);
        param_1 = 1.0;
        fVar4 = pfVar8[2] - *(float *)(iVar5 + 0x720);
        fStack_58 = 1.0 - SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar12 * fVar12) /
                          SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 + fStack_58 * fStack_58
                              );
        if (fStack_58 <= 0.0) {
          fStack_58 = 0.0;
        }
        if (1.0 <= fStack_58) {
          fStack_58 = 1.0;
        }
        fStack_18 = local_24 + (local_64 - local_24) * fStack_58;
        fStack_14 = (fStack_60 - local_20) * fStack_58 + local_20;
        fStack_10 = (fStack_5c - local_1c) * fStack_58 + local_1c;
        FUN_00c381e0(*(void **)((int)this + 0x40),&fStack_18);
      }
      else {
        FUN_00c381e0(pvVar1,&local_64);
        iVar5 = FUN_00b3d4d0();
        if ((*(int *)(iVar5 + 0x2c) != 1) && (*(int *)(iVar5 + 0x2c) != 2)) {
          pfVar8 = &local_68;
          if (DAT_015b6220 <= local_68) {
            pfVar8 = &DAT_015b6220;
          }
          FUN_0105f760(*(int *)((int)this + 0x40),*pfVar8,(int)param_1);
          iVar5 = *(int *)((int)this + 0x40);
          local_30 = *(float *)(iVar5 + 0x718) + *(float *)(iVar5 + 0x740);
          local_2c = *(float *)(iVar5 + 0x71c) + *(float *)(iVar5 + 0x744);
          local_28 = *(float *)(iVar5 + 0x720) + *(float *)(iVar5 + 0x748);
          (**(code **)(*(int *)(iVar5 + 0x34) + 0x38))((void *)(iVar5 + 0x34), &local_30);
          return;
        }
      }
    }
  }
  else if (((iVar5 == 2) && (iVar5 = FUN_01021230(), iVar5 != 0)) &&
          (iVar6 = FUN_00c8b550(iVar5), iVar6 != 2)) {
    fVar11 = FUN_00c3ae70(*(int *)((int)this + 0x40));
    local_68 = (float)fVar11;
    FUN_0105c5d0(&local_24,*(undefined4 *)(iVar5 + 0x48),(float)fVar11);
    pvVar1 = *(void **)((int)this + 0x40);
    if (*(char *)((int)pvVar1 + 0x74c) == '\0') {
      param_1 = (float)(int)param_1 * _DAT_015b6224;
      local_68 = 1.0;
      pfVar8 = &param_1;
      if (1.0 <= param_1) {
        pfVar8 = &local_68;
      }
      fVar12 = *pfVar8;
      local_48 = (local_24 - *(float *)((int)pvVar1 + 0x740)) * fVar12 +
                 *(float *)((int)pvVar1 + 0x740);
      local_44 = (local_20 - *(float *)((int)pvVar1 + 0x744)) * fVar12 +
                 *(float *)((int)pvVar1 + 0x744);
      local_40 = (local_1c - *(float *)((int)pvVar1 + 0x748)) * fVar12 +
                 *(float *)((int)pvVar1 + 0x748);
      FUN_00c381e0(pvVar1,&local_48);
      return;
    }
    FUN_00c381e0(pvVar1,&local_24);
    iVar5 = FUN_00b3d4d0();
    uVar7 = FUN_00ac80f0(iVar5);
    if ((char)uVar7 == '\0') {
      pfVar8 = &local_68;
      if (DAT_015b6228 <= local_68) {
        pfVar8 = &DAT_015b6228;
      }
      FUN_0105f760(*(int *)((int)this + 0x40),*pfVar8,(int)param_1);
      iVar5 = *(int *)((int)this + 0x40);
      local_3c = *(float *)(iVar5 + 0x718) + *(float *)(iVar5 + 0x740);
      local_38 = *(float *)(iVar5 + 0x71c) + *(float *)(iVar5 + 0x744);
      local_34 = *(float *)(iVar5 + 0x720) + *(float *)(iVar5 + 0x748);
      (**(code **)(*(int *)(iVar5 + 0x34) + 0x38))((void *)(iVar5 + 0x34), &local_3c);
      return;
    }
  }
  return;
}
#undef local_68
#undef local_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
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
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016dba18
#undef _DAT_015b6224
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))

// FUN_00ffd000 @ 0x00ffd000 (SporeApp(V2).c:1908204) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#undef _DAT_016dc0f4
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
#define DAT_016dba1c (*(undefined4 *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(undefined4 *)GIMG(0x16dba20))
#define _DAT_016dc0f4 (*(undefined4 *)GIMG(0x16dc0f4))
undefined4 FUN_00ffd000_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  float fVar2;
  int *piVar3;
  void *this;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if ((_DAT_016dc0f4 & 1) == 0) {
    _DAT_016dc0f4 = _DAT_016dc0f4 | 1;
    DAT_016dc0e8 = DAT_016dba18;
    DAT_016dc0ec = DAT_016dba1c;
    DAT_016dc0f0 = DAT_016dba20;
  }
  piVar3 = (int *)FUN_0067dd10();
  puVar11 = (undefined4 *)0x0;
  puVar10 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)0x0;
  pfVar8 = &local_2c;
  this = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c3d30(this,pfVar8,puVar9,puVar10,puVar11);
  if ((0.001 <= (DAT_016dc0f0 - fStack_24) * (DAT_016dc0f0 - fStack_24) +
                (DAT_016dc0ec - fStack_28) * (DAT_016dc0ec - fStack_28) +
                (DAT_016dc0e8 - local_2c) * (DAT_016dc0e8 - local_2c)) || (DAT_015b7434 != '\0')) {
    DAT_016dc0e8 = local_2c;
    DAT_016dc0ec = fStack_28;
    DAT_016dc0f0 = fStack_24;
    iVar5 = 0;
    do {
      iVar1 = *(int *)(iVar5 + *(int *)(param_1 + 0x58));
      if ((*(uint *)(iVar1 + 4) >> 0xf & 1) == 0) {
        return GHIDRA_UNKNOWN_RET;
      }
      fVar2 = local_2c - *(float *)(iVar1 + 0xc);
      fVar6 = fStack_28 - *(float *)(iVar1 + 0x10);
      fVar7 = fStack_24 - *(float *)(iVar1 + 0x14);
      fVar2 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar2 * fVar2);
      if (((*(int **)(iVar1 + 100) == (int *)0x0) ||
          (iVar4 = (**(code **)(**(int **)(iVar1 + 100) + 0xc))((void *)(*(int *)(iVar1 + 100)), 0x3e4353b), iVar4 == 0)) ||
         (iVar4 = png_get_error_ptr_240dc0(iVar4), iVar4 != 1)) {
        fVar7 = DAT_015b622c * fVar2;
        fVar6 = DAT_015b6234;
        if (DAT_015b6234 <= DAT_015b6230 * fVar2) {
          fVar6 = DAT_015b6230 * fVar2;
        }
        fStack_10 = fVar6;
        if (fVar7 <= fVar6) {
          fVar6 = fVar7;
          fStack_10 = fVar7;
        }
      }
      else {
        fVar7 = DAT_015b6238 * fVar2;
        fVar6 = DAT_015b6240;
        if (DAT_015b6240 <= DAT_015b623c * fVar2) {
          fVar6 = DAT_015b623c * fVar2;
        }
        fStack_20 = fVar6;
        if (fVar7 <= fVar6) {
          fVar6 = fVar7;
          fStack_20 = fVar7;
        }
      }
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      iVar5 = iVar5 + 4;
      *(float *)(iVar1 + 0x18) = fVar6;
    } while (iVar5 < 4000);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_10
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#undef _DAT_016dc0f4
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))
#define DAT_016dba1c (*(float *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(float *)GIMG(0x16dba20))

// FUN_00ffd220 @ 0x00ffd220 (SporeApp(V2).c:1908290) [vcall_this]
float10 FUN_00ffd220(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x58);
  if (piVar3 != *(int **)(param_1 + 0x5c)) {
    do {
      iVar1 = *piVar3;
      if ((((*(int *)(iVar1 + 100) != 0) && (*(int **)(iVar1 + 100) != (int *)0x0)) &&
          (iVar2 = (**(code **)(**(int **)(iVar1 + 100) + 0xc))((void *)(*(int *)(iVar1 + 100)), 0x3e4353b), iVar2 != 0)) &&
         (iVar2 == param_2)) {
        return (float10)*(float *)(iVar1 + 0x18);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x5c));
  }
  return (float10)0.1;
}

// FUN_00ffd280 @ 0x00ffd280 (SporeApp(V2).c:1908314) [frame]
void FUN_00ffd280(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
  void *pvVar2;
  undefined **ppuVar3;
  float fVar4;
  float *pfVar5;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = param_1;
  iVar1 = FUN_01021260();
  pvVar2 = (void *)FUN_00c71e30(iVar1);
  pfVar5 = &local_4;
  local_4 = 0.0;
  ppuVar3 = FUN_0102f810();
  fVar4 = FUN_0102f8d0((int)ppuVar3,pvVar2,pfVar5);
  if (0.0 < local_4) {
    iVar1 = -(int)fVar4;
    pvVar2 = (void *)FUN_01021300();
    FUN_00c31a00(pvVar2,iVar1);
    FUN_00c389f0(*(int *)((int)param_1 + 0x40),local_4);
  }
  return;
}
#undef local_4

// FUN_00ffd2e0 @ 0x00ffd2e0 (SporeApp(V2).c:1908342) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ffd2e0_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    bVar4 = FUN_00ac0810(&stack0x00000014,*(uint *)(param_1 + param_3 * 4),(uint)param_4);
    if (!bVar4) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ffd386. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00ffd390 @ 0x00ffd390 (SporeApp(V2).c:1908387) [frame, vcall_this]
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
#define DAT_016dba1c (*(undefined4 *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(undefined4 *)GIMG(0x16dba20))
void FUN_00ffd390(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_40 = 1.0;
  local_3c = 1.0;
  local_38 = 0.0;
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x303154cc);
    if (iVar2 != 0) {
      FUN_010424c0(&fStack_34,(float *)(iVar2 + 0x68));
      piVar1 = (int *)FUN_01021260();
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
      fVar4 = *pfVar3;
      fVar5 = pfVar3[1];
      fStack_4 = pfVar3[3];
      fVar7 = pfVar3[2];
      fVar6 = 1.0 / (fVar5 * fVar5 + fVar4 * fVar4 + fStack_4 * fStack_4 + fVar7 * fVar7);
      fStack_10 = -(fVar4 * fVar6);
      fStack_c = -(fVar5 * fVar6);
      fStack_8 = -(fVar7 * fVar6);
      fStack_4 = fStack_4 * fVar6;
      pfVar3 = (float *)FUN_0059aed0(afStack_1c,&fStack_34,&fStack_10);
      fVar4 = *pfVar3;
      fVar5 = pfVar3[1];
      fVar7 = pfVar3[2];
      if (1.5258789e-05 < SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar4 * fVar4)) {
        local_40 = fVar4;
        local_3c = fVar5;
        local_38 = fVar7;
      }
    }
  }
  fVar4 = 1.0 / SQRT(local_40 * local_40 + local_3c * local_3c + local_38 * local_38 + 1e-08);
  local_40 = fVar4 * local_40;
  local_3c = local_3c * fVar4;
  local_38 = local_38 * fVar4;
  fStack_34 = local_40;
  fStack_30 = local_3c;
  fStack_2c = local_38;
  FUN_00ffc350(param_1,&local_40,0,1,0,0);
  iVar2 = *(int *)((int)param_1 + 0x40);
  fVar5 = local_38 * DAT_016dc0cc - local_3c * DAT_016dc0d0;
  fVar7 = DAT_016dc0d0 * local_40 - local_38 * DAT_016dc0c8;
  fVar4 = local_3c * DAT_016dc0c8 - DAT_016dc0cc * local_40;
  fStack_28 = fVar4 * local_3c - fVar7 * local_38;
  fStack_24 = local_38 * fVar5 - fVar4 * local_40;
  fStack_20 = fVar7 * local_40 - local_3c * fVar5;
  pfVar3 = FUN_0069b600(&fStack_10,&fStack_28,&local_40);
  *(float *)(iVar2 + 0x730) = *pfVar3;
  *(float *)(iVar2 + 0x734) = pfVar3[1];
  *(float *)(iVar2 + 0x738) = pfVar3[2];
  *(float *)(iVar2 + 0x73c) = pfVar3[3];
  iVar2 = *(int *)((int)param_1 + 0x40);
  *(float *)(iVar2 + 0x5f4) = fStack_28;
  *(float *)(iVar2 + 0x5f8) = fStack_24;
  *(float *)(iVar2 + 0x5fc) = fStack_20;
  FUN_00bc3130(*(int *)((int)param_1 + 0x40) + 0x648);
  *(undefined4 *)(*(int *)((int)param_1 + 0x40) + 0x604) = 0;
  *(undefined4 *)(*(int *)((int)param_1 + 0x40) + 0x5ec) = 0;
  FUN_00bc3170(*(int *)((int)param_1 + 0x40) + 0x668);
  iVar2 = *(int *)((int)param_1 + 0x40);
  *(undefined4 *)(iVar2 + 0x60c) = DAT_016dba18;
  *(undefined4 *)(iVar2 + 0x610) = DAT_016dba1c;
  uVar8 = 0x1103193;
  *(undefined4 *)(iVar2 + 0x614) = DAT_016dba20;
  FUN_00b3d230();
  FUN_00b5cde0(uVar8);
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x303154cd);
    if (piVar1 != (int *)0x0) {
      FUN_010170e0(piVar1);
    }
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef afStack_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))
#define DAT_016dba1c (*(float *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(float *)GIMG(0x16dba20))

// FUN_00ffd710 @ 0x00ffd710 (SporeApp(V2).c:1908494) [ci_lift, code_label, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00ffd710_ghidra(void *this, void *param_1, int *param_2)
{
  extern uint LAB_00ffd78b();
  extern uint LAB_00ffd7a6();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int **)((int)this + 0xd4) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0xd4) + 8))((void *)(*(int *)((int)this + 0xd4)));
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), 0);
  }
  if (param_2 == (int *)0x0) {
LAB_00ffd78b: ;
    piVar2 = *(int **)((int)this + 0xd8);
    if (piVar2 == (int *)0x0) goto LAB_00ffd7a6;
    *(undefined4 *)((int)this + 0xd8) = 0;
    iVar4 = *piVar2;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 8))((void *)(param_2));
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), 1);
    piVar2 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2));
    uVar3 = FUN_0102af80(param_1,piVar2);
    if ((char)uVar3 == '\0') goto LAB_00ffd78b;
    piVar2 = *(int **)((int)this + 0xd8);
    if (param_2 == piVar2) goto LAB_00ffd7a6;
    (**(code **)(*param_2 + 0x60))((void *)(param_2));
    *(int **)((int)this + 0xd8) = param_2;
    if (piVar2 == (int *)0x0) goto LAB_00ffd7a6;
    iVar4 = *piVar2;
  }
  (**(code **)(iVar4 + 100))();
LAB_00ffd7a6: ;
  piVar2 = *(int **)((int)this + 0xd4);
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x60))((void *)(param_2));
    }
    *(int **)((int)this + 0xd4) = param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 100))((void *)(piVar2));
    }
  }
  if ((*(int *)((int)this + 0xd4) != 0) && (*(int *)((int)this + 0xdc) != 0)) {
    if ((*(int **)((int)this + 0xd4) != (int *)0x0) &&
       ((iVar4 = (**(code **)(**(int **)((int)this + 0xd4) + 0x5c))((void *)(*(int *)((int)this + 0xd4)), 0x436f315), iVar4 != 0 &&
        (iVar1 = *(int *)((int)this + 0xdc), iVar4 = FUN_00bce5c0(iVar4), iVar4 == iVar1)))) {
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = *(int **)((int)this + 0xdc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xdc) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ffd830 @ 0x00ffd830 (SporeApp(V2).c:1908555) [vcall_this]
void FUN_00ffd830(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1 != (int *)0x0) &&
      (iVar3 = param_1[0x1d3], iVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x4c))((void *)(*(int *)((int)this + 0x40))),
      iVar3 == iVar2)) && (100.0 < (float)param_1[0x1d2] || (float)param_1[0x1d2] == 100.0)) {
    return;
  }
  piVar1 = *(int **)((int)this + 0xdc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xdc) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((*(int *)((int)this + 0xd4) != 0) && (*(int *)((int)this + 0xdc) != 0)) {
    if ((*(int **)((int)this + 0xd4) != (int *)0x0) &&
       ((iVar3 = (**(code **)(**(int **)((int)this + 0xd4) + 0x5c))((void *)(*(int *)((int)this + 0xd4)), 0x436f315), iVar3 != 0 &&
        (iVar2 = *(int *)((int)this + 0xdc), iVar3 = FUN_00bce5c0(iVar3), iVar3 == iVar2)))) {
      return;
    }
    FUN_00ffd710(this,(void *)0x0,(int *)0x0);
  }
  return;
}

// FUN_00ffd8e0 @ 0x00ffd8e0 (SporeApp(V2).c:1908590) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
float10 FUN_00ffd8e0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ffd9de();
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined **ppuVar4;
  float *pfVar5;
  float10 fVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_c = 1.0;
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbebc);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbeb0);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbea4);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe98);
          if (iVar2 == 0) {
            iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe8c);
            if (iVar2 == 0) {
              iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe80);
              if (iVar2 == 0) {
                iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe74);
                if (iVar2 == 0) {
                  iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe68);
                  if (iVar2 == 0) {
                    iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe5c);
                    if (iVar2 == 0) {
                      iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe50);
                      if (iVar2 == 0) goto LAB_00ffd9de;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar2 = (**(code **)(*(int *)(iVar2 + 0xc) + 0xc))((void *)(iVar2 + 0xc), 0x707459f0);
    fVar6 = FUN_0104be30(iVar2);
    local_c = (float)fVar6;
  }
LAB_00ffd9de: ;
  iVar2 = FUN_01002bd0();
  if ((*(byte *)(iVar2 + 0xc4) & 8) != 0) {
    FUN_01002bd0();
    fVar6 = FUN_01005c60();
    local_c = (float)(fVar6 * (float10)local_c);
  }
  piVar3 = (int *)0xc045ed0d;
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  fVar6 = FUN_00c75c30(iVar2,piVar3);
  fStack_8 = 1000.0;
  ppuVar4 = FUN_01029940();
  if ((int *)ppuVar4[2] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)ppuVar4[2] + 0x24))(0x2fa794e,&puStack_4);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(puStack_4);
      fStack_8 = *pfVar5;
    }
  }
  return (float10)fStack_8 * (float10)(float)(fVar6 * (float10)local_c);
}
#undef local_c
#undef fStack_8
#undef puStack_4

// FUN_00ffda80 @ 0x00ffda80 (SporeApp(V2).c:1908665) [code_label, vcall_this]
float10 FUN_00ffda80(void)
{
  extern uint LAB_00ffdb7c();
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float local_4;
  
  local_4 = 1.0;
  iVar1 = FUN_01002bd0();
  piVar2 = (int *)FUN_00a1ad60(iVar1);
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbe14);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbe08);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdfc);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdf0);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbde4);
            if (iVar1 == 0) {
              iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdd8);
              if (iVar1 == 0) {
                iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdcc);
                if (iVar1 == 0) {
                  iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdc0);
                  if (iVar1 == 0) {
                    iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdb4);
                    if (iVar1 == 0) {
                      iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbda8);
                      if (iVar1 == 0) goto LAB_00ffdb7c;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))((void *)(iVar1 + 0xc), 0x707459f0);
    fVar3 = FUN_0104be30(iVar1);
    local_4 = (float)fVar3;
  }
LAB_00ffdb7c: ;
  iVar1 = FUN_01002bd0();
  if ((*(byte *)(iVar1 + 0xc4) & 1) != 0) {
    FUN_01002bd0();
    fVar3 = FUN_01005c60();
    return fVar3 * (float10)local_4 * (float10)100.0;
  }
  return (float10)local_4 * (float10)100.0;
}

// FUN_00ffdbb0 @ 0x00ffdbb0 (SporeApp(V2).c:1908722)
uint FUN_00ffdbb0(int param_1)
{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = FUN_00ffc6d0(param_1);
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x40a00000;
      return uVar1 & 0xffffff00;
    }
  }
  iVar2 = FUN_01021240();
  pfVar3 = (float *)FUN_005c65e0(iVar2);
  fVar4 = FUN_00ffc7f0(param_1,pfVar3);
  *(float *)(param_1 + 0x48) = (float)fVar4;
  fVar4 = FUN_00ce6930(*(int *)(param_1 + 0x1c));
  *(float *)(param_1 + 0x4c) = (float)fVar4;
  fVar4 = FUN_0104be30(*(int *)(param_1 + 0x1c));
  if ((float10)*(float *)(param_1 + 0x48) < fVar4) {
    return 1;
  }
  return 0;
}

// FUN_00ffdc20 @ 0x00ffdc20 (SporeApp(V2).c:1908755) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00ffdc20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffc0;
  char cVar1;
  int iVar2;
  int *piVar3;
  void *this;
  int *piVar4;
  int *unaff_ESI;
  int *unaff_retaddr;
  uint uVar5;
#define auStack_34 GHIDRA_FARR(undefined1, [52], 0x34)
  
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  cVar1 = (**(code **)(*piVar3 + 0x74))((void *)(piVar3));
  if (cVar1 != '\0') {
    FUN_00c3c190(*(void **)(param_1 + 0x40),unaff_retaddr);
    FUN_00bc3170(*(int *)(param_1 + 0x40) + 0x648);
    uVar5 = 0x56e2b88;
    iVar2 = FUN_00b3d300();
    this = (void *)FUN_00f67d90(iVar2);
    FUN_00c77bf0(this,uVar5);
    uVar5 = EA_Hash_FNV1_String8((byte *)"UI_common_reticle_goto_screen",0x811c9dc5,1);
    piVar4 = (int *)FUN_0067ddd0();
    piVar3 = (int *)&stack0xffffffc0;
    cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar5,0);
    if (cVar1 != '\0') {
      FUN_0041cb40(auStack_34,(undefined4 *)&DAT_016dc018);
      (**(code **)(*unaff_retaddr + 0x2c))((void *)(unaff_retaddr));
      (**(code **)(*unaff_ESI + 0x18))((void *)(unaff_ESI), &stack0xffffffb8);
      (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
    }
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    piVar3 = (int *)(**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x1103192);
    if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x303154cc), iVar2 != 0)) {
      FUN_01017000(iVar2);
    }
    piVar3 = (int *)SP_MessageServer();
    piVar4 = (int *)0x0;
    (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x490d429,0,0,0);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}
#undef auStack_34

// FUN_00ffdde0 @ 0x00ffdde0
/* GHIDRA-STUB: body failed to compile as C: case label does not reduce to an integer constant @@ case 5.60519e-45: ; */
void FUN_00ffdde0_ghidra(void *this, double param_1_, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  ghidra_unimplemented("FUN_00ffdde0_ghidra");
}
#if 0
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float unaff_retaddr;
  undefined4 *puStack_84;
  ushort uStack_7c;
  short sStack_7a;
  int *local_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [24];
  ushort uStack_44;
  short sStack_42;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_4;
  
  piVar1 = (int *)((int)this + 0xa8);
  local_78 = piVar1;
  if ((*(int **)((int)this + 0xa8) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)((int)this + 0xa8) + 0x10))(), cVar3 != '\0')) {
    (**(code **)(*(int *)*piVar1 + 0xc))(1);
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar1 = (int *)((int)this + 0xac);
  if ((*(int **)((int)this + 0xac) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)((int)this + 0xac) + 0x10))(), cVar3 != '\0')) {
    (**(code **)(*(int *)*piVar1 + 0xc))(1);
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  switch(param_1) {
  case 5.60519e-45:
    iVar5 = 0x3d6ef4d;
    iVar6 = 0;
    break;
  case 7.00649e-45:
    iVar5 = 0x3d6ef59;
    iVar6 = 0;
    break;
  case 8.40779e-45:
    iVar5 = 0x3d6ef67;
    iVar6 = 0;
    break;
  case 9.80909e-45:
    iVar5 = 0x3d6ef59;
    iVar6 = iVar5;
    break;
  case 1.12104e-44:
    iVar5 = 0x3d6ef59;
    iVar6 = 0x3d6ef4d;
    break;
  case 1.26117e-44:
    iVar5 = 0x3d6ef59;
    iVar6 = 0x3d6ef67;
    break;
  case 1.4013e-44:
    iVar5 = 0x3d6ef4d;
    iVar6 = iVar5;
    break;
  case 1.54143e-44:
    iVar5 = 0x3d6ef4d;
    iVar6 = 0x3d6ef67;
    break;
  case 1.68156e-44:
    iVar5 = 0x3d6ef67;
    iVar6 = iVar5;
    break;
  default:
    goto switchD_00ffde75_default;
  }
  uStack_6c = DAT_016dc03c;
  uStack_68 = DAT_016dc040;
  uStack_64 = DAT_016dc044;
  uStack_70 = 0.0;
  uStack_60 = 0x3f800000;
  FUN_0041cb40(auStack_5c,(undefined4 *)&DAT_016dc018);
  uStack_60 = *(undefined4 *)((int)this + 0xb8);
  uStack_68 = param_3;
  uStack_6c = param_2;
  uStack_64 = param_4;
  uStack_70 = (float)(CONCAT22(uStack_70._2_2_ + 2,SUB42(uStack_70,0)) | 4);
  piStack_74 = (int *)FUN_0067ddd0();
  piVar2 = (int *)*local_78;
  if (piVar2 != (int *)0x0) {
    *local_78 = 0;
    (**(code **)(*piVar2 + 4))();
  }
  cVar3 = (**(code **)(*piStack_74 + 0x2c))(iVar5,0,local_78);
  if (cVar3 != '\0') {
    if (iVar6 != 0) {
      piVar4 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))();
      }
      cVar3 = (**(code **)(*piVar4 + 0x2c))(iVar6,0,piVar1);
      if (cVar3 != '\0') {
        FUN_00434040(&uStack_44);
        fStack_40 = *(float *)((int)this + 0xc0) + fStack_4;
        fStack_3c = *(float *)((int)this + 0xc4) + unaff_retaddr;
        fStack_38 = *(float *)((int)this + 200) + param_1;
        uStack_34 = *(undefined4 *)((int)this + 0xbc);
        sStack_42 = sStack_42 + 2;
        uStack_44 = uStack_44 | 4;
        (**(code **)(*(int *)*piVar1 + 0x14))(&uStack_44);
        (**(code **)(*(int *)*piVar1 + 8))(0);
        local_78 = (int *)(fStack_4 - *(float *)((int)this + 0xc0));
        uStack_7c = uStack_7c | 4;
        sStack_7a = sStack_7a + 1;
        piStack_74 = (int *)(unaff_retaddr - *(float *)((int)this + 0xc4));
        uStack_70 = param_1 - *(float *)((int)this + 200);
      }
    }
    (**(code **)(*(int *)*puStack_84 + 0x14))(&uStack_7c);
    (**(code **)(*(int *)*puStack_84 + 8))(0);
  }
switchD_00ffde75_default:
  return;
#endif

// FUN_00ffe130 @ 0x00ffe130 (SporeApp(V2).c:1908950) [ci_lift, frame, regvars, vcall_this]
void FUN_00ffe130_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_EDI;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = *(int *)((int)this + 0x40);
  piVar2 = *(int **)(iVar1 + 0x7a0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(iVar1 + 0x7a0) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)(iVar1 + 0x7a0);
  piVar8 = *(int **)(iVar1 + 0x79c);
  if (piVar2 != piVar8) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(iVar1 + 0x79c) = piVar2;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  piVar2 = *(int **)(iVar1 + 0x79c);
  piVar8 = *(int **)(iVar1 + 0x798);
  if (piVar2 != piVar8) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(iVar1 + 0x798) = piVar2;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  iVar4 = FUN_01002bd0();
  piStack_10 = (int *)FUN_00a1ad60(iVar4);
  iStack_18 = 0;
  iStack_14 = 0;
  if (param_1 == 0) {
    ppuVar5 = FUN_01029940();
    FUN_006a0ae0((int *)ppuVar5[2],(int *)0x6170854,(int)&iStack_14,&iStack_18,unaff_EDI);
  }
  else if (param_1 == 1) {
    ppuVar5 = FUN_01029940();
    FUN_006a0ae0((int *)ppuVar5[2],(int *)0x5877fb5,(int)&iStack_14,&iStack_18,unaff_EDI);
    FUN_00ffca20((int)this);
  }
  else if (param_1 == 2) {
    ppuVar5 = FUN_01029940();
    FUN_006a0ae0((int *)ppuVar5[2],(int *)0x5877fc0,(int)&iStack_14,&iStack_18,unaff_EDI);
    iVar4 = FUN_01021240();
    puVar6 = (undefined4 *)FUN_005c65e0(iVar4);
    uVar10 = *puVar6;
    uVar11 = puVar6[1];
    uVar12 = puVar6[2];
    fVar7 = (float)png_get_error_ptr_240dc0(iVar4);
    FUN_00ffdde0(this,fVar7,uVar10,uVar11,uVar12);
  }
  iVar4 = iStack_14 + -1;
  iStack_c = DAT_016dba60;
  iStack_8 = DAT_016dba64;
  iStack_4 = DAT_016dba68;
  if (-1 < iVar4) {
    iVar9 = iVar4 * 0xc;
    do {
      piVar2 = piStack_10;
      cVar3 = (**(code **)(*piStack_10 + 0x74))((void *)(piStack_10), iStack_18 + iVar9);
      if (cVar3 != '\0') {
        iStack_c = *(int *)(iVar9 + iStack_18);
        iStack_8 = *(int *)(iVar9 + 4 + iStack_18);
        iStack_4 = *(int *)(iVar9 + 8 + iStack_18);
      }
      iVar4 = iVar4 + -1;
      iVar9 = iVar9 + -0xc;
    } while (-1 < iVar4);
    if (((iStack_c != DAT_016dba60) || (iStack_8 != DAT_016dba64)) || (iStack_4 != DAT_016dba68)) {
      piVar8 = (int *)FUN_00ff3d40(piVar2,&iStack_c);
      piVar2 = *(int **)(iVar1 + 0x798);
      if (piVar8 != piVar2) {
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
        *(int **)(iVar1 + 0x798) = piVar8;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
    }
  }
  piVar2 = *(int **)(iVar1 + 0x798);
  piVar8 = *(int **)(iVar1 + 0x790);
  if (piVar2 != piVar8) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(iVar1 + 0x790) = piVar2;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  return;
}
#undef iStack_18
#undef iStack_14
#undef piStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00ffe3a0 @ 0x00ffe3a0 (SporeApp(V2).c:1909072) [ci_lift, vcall_this]
void FUN_00ffe3a0_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_MessageServer();
  iVar2 = 0;
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x490d429,0,0,0);
  FUN_00ffe130(param_1,iVar2);
  return;
}

// FUN_00ffe3d0 @ 0x00ffe3d0 (SporeApp(V2).c:1909087) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00ffe3d0_ghidra(void *this, double param_1_, int param_2_)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_00ffe4b4();
  undefined4 stack0xffffff98;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  if (param_2 == '\0') {
    if (*(int **)((int)this + 0xb0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xb0) + 0xc))((void *)(*(int *)((int)this + 0xb0)), 0);
    }
    if (param_1 <= 0.0) {
      piVar7 = *(int **)((int)this + 0xb4);
      goto LAB_00ffe402;
    }
    piVar7 = (int *)((int)this + 0xb4);
    if (*(int *)((int)this + 0xb4) != 0) goto LAB_00ffe4b4;
    piVar3 = (int *)FUN_0067ddd0();
    piVar1 = (int *)*piVar7;
    if (piVar1 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar9 = 0x2796d2d5;
  }
  else {
    if (*(int **)((int)this + 0xb4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xb4) + 0xc))((void *)(*(int *)((int)this + 0xb4)), 0);
    }
    if (param_1 <= 0.0) {
      piVar7 = *(int **)((int)this + 0xb0);
LAB_00ffe402: ;
      if (piVar7 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0);
      return;
    }
    piVar7 = (int *)((int)this + 0xb0);
    if (*(int *)((int)this + 0xb0) != 0) goto LAB_00ffe4b4;
    piVar3 = (int *)FUN_0067ddd0();
    piVar1 = (int *)*piVar7;
    if (piVar1 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar9 = 0x7a564da0;
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar9,0,piVar7);
LAB_00ffe4b4: ;
  if ((int *)*piVar7 == (int *)0x0) {
    return;
  }
  cVar2 = (**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
  if (cVar2 == '\0') {
    (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
  }
  (**(code **)(*(int *)*piVar7 + 0x44))((void *)(*piVar7), 4,&param_1,1);
  FUN_00434040(&uStack_44);
  puVar4 = (undefined4 *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x40) + 0x34));
  uStack_40 = *puVar4;
  uStack_3c = puVar4[1];
  uStack_38 = puVar4[2];
  uStack_44 = uStack_44 | 4;
  sStack_42 = sStack_42 + 1;
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x40) + 0x34));
  puVar4 = FUN_0059c190(&stack0xffffff98,pfVar5);
  puVar8 = auStack_30;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  uStack_44 = uStack_44 | 2;
  sStack_42 = sStack_42 + 1;
  (**(code **)(*(int *)*piVar7 + 0x18))((void *)(*piVar7), &uStack_44);
  return;
}
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_30

// FUN_00ffe860 @ 0x00ffe860 (SporeApp(V2).c:1909275) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined * *)GIMG(0x16dba14))
void FUN_00ffe860_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00ffeb32();
  extern uint LAB_00ffebb6();
  extern uint LAB_00ffeca8();
  extern uint LAB_00ffecfe();
  extern uint LAB_00ffed4e();
  extern uint LAB_00ffed9e();
  extern uint LAB_00ffedc6();
  extern uint LAB_00ffeed4();
  extern uint LAB_00ffef18();
  extern uint LAB_00ffef5e();
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  void **ppvVar11;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 *this_00;
  void *pvVar20;
  float fVar21;
#define pvStack_40 GHIDRA_FVAR(void *, 0x40)
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  iVar4 = FUN_00b3d380();
  if (((*(byte *)(iVar4 + 0x48) & 1) == 0) && (cVar1 = FUN_00805180(), cVar1 == '\0')) {
    return;
  }
  iVar4 = FUN_01015df0();
  cVar1 = FUN_00a98020(iVar4);
  if (cVar1 != '\0') {
    return;
  }
  iVar4 = FUN_01002bd0();
  if (*(int *)(iVar4 + 0x20) != 0) {
    iVar4 = FUN_01002bd0();
    bVar2 = FUN_00d09660(*(int *)(iVar4 + 0x20));
    if (bVar2) {
      return;
    }
  }
  iVar4 = FUN_00b3d410();
  uVar5 = FUN_00e393b0(iVar4);
  if ((char)uVar5 != '\0') {
    return;
  }
  iVar4 = FUN_00401030();
  if (*(char *)(iVar4 + 0x1c) != '\0') {
    return;
  }
  iVar4 = FUN_00b3d4a0();
  uVar5 = FUN_00ae9390(iVar4);
  if ((char)uVar5 != '\0') {
    return;
  }
  iVar4 = 0;
  pvVar6 = (void *)FUN_00b3d3f0();
  uVar7 = FUN_00e18c70(pvVar6,iVar4);
  if ((char)uVar7 != '\0') {
    return;
  }
  iVar4 = 0;
  pvVar6 = (void *)FUN_00b3d3f0();
  uVar7 = FUN_00e18c70(pvVar6,iVar4);
  if ((char)uVar7 != '\0') {
    return;
  }
  iVar4 = FUN_00b3d4d0();
  uVar5 = FUN_00ac80f0(iVar4);
  if ((char)uVar5 != '\0') {
    return;
  }
  iVar4 = FUN_01021080();
  bVar2 = iVar4 == 0;
  if (bVar2) {
    piVar8 = (int *)FUN_0067dd10();
    piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
    piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    pvVar6 = (void *)FUN_00c37590(piVar8);
    pvStack_40 = pvVar6;
    if (pvVar6 == (void *)0x0) {
      return;
    }
  }
  else {
    pvVar6 = (void *)0x0;
    pvStack_40 = (void *)0x0;
    piVar8 = (int *)FUN_0067dd10();
    piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
    piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    iVar4 = FUN_00c375b0(piVar8);
    if (iVar4 == 0) {
      return;
    }
  }
  if ((*(int *)(DAT_016dba14 + 0x40) != 0) &&
     (cVar1 = FUN_00c37170(*(int *)(DAT_016dba14 + 0x40)), cVar1 == '\0')) {
    return;
  }
  fStack_34 = (float)param_1;
  if (param_1 < 0) {
    fStack_34 = fStack_34 + 4.2949673e+09;
  }
  fStack_34 = fStack_34 * 0.001;
  piVar8 = (int *)FUN_00b3d250();
  fVar21 = 1.26117e-44;
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
  if (cVar1 != '\0') {
    if (bVar2) {
      FUN_010171e0(pvVar6,0x3f000000);
    }
    else {
      piVar8 = (int *)FUN_0067dd10();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
      piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      piVar8 = (int *)FUN_00fe7290(piVar8);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x3c))((void *)(piVar8), 1,0,0,0);
      }
      uVar7 = 0x5638438;
      iVar4 = FUN_00b3d300();
      pvVar20 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar20,uVar7);
    }
  }
  piVar8 = (int *)FUN_00b3d250();
  pvVar20 = (void *)0x10;
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
  if (cVar1 != '\0') {
    if (bVar2) {
      FUN_010171e0(pvVar6,0xbf000000);
    }
    else {
      piVar8 = (int *)FUN_0067dd10();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
      piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      piVar8 = (int *)FUN_00fe7290(piVar8);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x3c))((void *)(piVar8), 0xffffffff,0,0,0);
      }
      uVar7 = 0x5638439;
      iVar4 = FUN_00b3d300();
      pvVar6 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar6,uVar7);
    }
  }
  if (*(char *)((int)this + 0x14) == '\0') {
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x11111111);
    if (cVar1 != '\0') goto LAB_00ffef5e;
    if (*(char *)((int)this + 0x15) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x22222222);
      if (cVar1 == '\0') {
        *(undefined1 *)((int)this + 0x56) = 1;
        goto LAB_00ffeb2a;
      }
    }
    if (*(char *)((int)this + 0x56) == '\0') goto LAB_00ffeb2a;
    piVar8 = (int *)FUN_0067dd10();
    piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
    piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    piVar8 = (int *)FUN_00fe7290(piVar8);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 100))((void *)(piVar8), 1);
      *(undefined1 *)((int)this + 0x56) = 0;
    }
    if (!bVar2) {
      uVar7 = 0x5638439;
      goto LAB_00ffec67;
    }
LAB_00ffeb32: ;
    if (*(char *)((int)this + 0x55) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 3);
      if (cVar1 != '\0') {
        *(float *)(*(int *)((int)this + 0x40) + 0x604) =
             *(float *)(*(int *)((int)this + 0x40) + 0x604) + 1.0;
      }
      if (*(char *)((int)this + 0x55) == '\0') {
        piVar8 = (int *)FUN_00b3d250();
        cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 4);
        if (cVar1 != '\0') {
          *(float *)(*(int *)((int)this + 0x40) + 0x604) =
               *(float *)(*(int *)((int)this + 0x40) + 0x604) - 1.0;
        }
      }
    }
    if (*(char *)((int)this + 0x16) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x11);
      if (cVar1 != '\0') goto LAB_00ffebb6;
    }
    else {
LAB_00ffebb6: ;
      fVar14 = unaff_ESI * -0.3;
      pvVar6 = (void *)FUN_01002bd0();
      FUN_01003c60(pvVar6,fVar14);
    }
    if (*(char *)((int)this + 0x17) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x12);
      if (cVar1 == '\0') goto LAB_00ffedc6;
    }
    fVar14 = unaff_ESI * 0.3;
LAB_00ffedba: ;
    pvVar6 = (void *)FUN_01002bd0();
    FUN_01003c60(pvVar6,fVar14);
  }
  else {
LAB_00ffef5e: ;
    if (*(char *)((int)this + 0x56) == '\0') {
LAB_00ffeb2a: ;
      if (bVar2) goto LAB_00ffeb32;
    }
    else {
      piVar8 = (int *)FUN_0067dd10();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
      piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      piVar8 = (int *)FUN_00fe7290(piVar8);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 100))((void *)(piVar8), 0);
        *(undefined1 *)((int)this + 0x56) = 0;
      }
      if (bVar2) goto LAB_00ffeb32;
      uVar7 = 0x5638438;
LAB_00ffec67: ;
      iVar4 = FUN_00b3d300();
      pvVar6 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar6,uVar7);
    }
    if (*(char *)((int)this + 0x16) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 3);
      if (cVar1 != '\0') goto LAB_00ffeca8;
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x11);
      if (cVar1 != '\0') goto LAB_00ffeca8;
    }
    else {
LAB_00ffeca8: ;
      fVar14 = unaff_ESI * -0.3;
      pvVar6 = (void *)FUN_01002bd0();
      FUN_01003c60(pvVar6,fVar14);
    }
    if (*(char *)((int)this + 0x17) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 4);
      if (cVar1 != '\0') goto LAB_00ffecfe;
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x12);
      if (cVar1 != '\0') goto LAB_00ffecfe;
    }
    else {
LAB_00ffecfe: ;
      fVar14 = unaff_ESI * 0.3;
      pvVar6 = (void *)FUN_01002bd0();
      FUN_01003c60(pvVar6,fVar14);
    }
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 7);
    if (cVar1 == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 1);
      if (cVar1 != '\0') goto LAB_00ffed4e;
    }
    else {
LAB_00ffed4e: ;
      fVar14 = 0.0;
      pvVar6 = (void *)FUN_01002bd0();
      FUN_01003c60(pvVar6,fVar14);
    }
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 8);
    if (cVar1 != '\0') {
LAB_00ffed9e: ;
      fVar14 = 0.0;
      goto LAB_00ffedba;
    }
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 2);
    if (cVar1 != '\0') goto LAB_00ffed9e;
  }
LAB_00ffedc6: ;
  *(undefined1 *)((int)this + 0x16) = 0;
  *(undefined1 *)((int)this + 0x17) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  if (!bVar2) {
    return;
  }
  iVar4 = FUN_00b3d350();
  fVar12 = FUN_00b7e4d0(iVar4);
  pvStack_40 = (void *)ghidra_f2p((float)fVar12);
  fVar12 = FUN_00c37120(*(int *)((int)this + 0x40));
  fStack_34 = (float)(fVar12 - (float10)ghidra_p2f((void *)(pvStack_40)));
  fVar12 = FUN_01017220();
  uStack_38 = 0;
  fStack_28 = (float)((float10)fStack_34 / (fVar12 - (float10)ghidra_p2f((void *)(pvStack_40))));
  if (fStack_28 <= 0.0) {
    fStack_28 = 0.0;
  }
  if (1.0 <= fStack_28) {
    fStack_28 = 1.0;
  }
  pvStack_40 = (void *)ghidra_f2p((1.0 - fStack_28));
  iVar4 = 0;
  fVar14 = (float)((uint)unaff_ESI & 0xffffff00);
  fStack_34 = 1.0;
  piVar8 = (int *)FUN_00b3d250();
  this_00 = &DAT_00000001;
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
  if (cVar1 != '\0') {
    unaff_EDI = (float)CONCAT31((int3)((uint)unaff_EDI >> 8),1);
  }
  piVar8 = (int *)FUN_00b3d250();
  pvVar6 = (void *)0x2;
  cVar3 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
  if (cVar3 != '\0') {
    fVar14 = 1.4013e-45;
    fVar21 = (float)CONCAT31((int3)((uint)fVar21 >> 8),1);
    pvStack_3c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_3c, 1),1);
  }
  bVar2 = cVar3 != '\0' || cVar1 != '\0';
  piVar8 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 5);
  if (cVar1 == '\0') {
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 3);
    if ((cVar1 != '\0') && (*(char *)((int)this + 0x55) != '\0')) goto LAB_00ffeed4;
  }
  else {
LAB_00ffeed4: ;
    bVar2 = true;
    iVar4 = -1;
    pvVar20 = (void *)((uint)pvVar20 & 0xffffff00);
  }
  piVar8 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 6);
  if (cVar1 == '\0') {
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 4);
    if ((cVar1 == '\0') || (*(char *)((int)this + 0x55) == '\0')) goto LAB_00ffef18;
  }
  bVar2 = true;
  iVar4 = 1;
  this_00 = (undefined1 *)((uint)this_00 & 0xffffff00);
LAB_00ffef18: ;
  if (((*(char *)((int)this + 0x54) == '\0') &&
      (ABS(*(float *)(*(int *)((int)this + 0x40) + 0x604)) <= 1.5258789e-05)) || (bVar2 != false)) {
    if ((iVar4 == 0) && (fVar21 == 0.0)) {
      *(undefined4 *)((int)this + 0x50) = 0;
    }
    else {
      iVar10 = FUN_00c37360();
      fVar12 = FUN_00c37400(iVar10);
      pvStack_3c = (void *)ghidra_f2p((float)fVar12);
      iVar10 = FUN_00c37360();
      fVar12 = FUN_00c37410(iVar10);
      pvStack_40 = (void *)ghidra_f2p((float)fVar12);
      iVar10 = FUN_00c37360();
      fVar12 = FUN_00c37420(iVar10);
      pvStack_40 = (void *)ghidra_f2p(((ghidra_p2f((void *)(pvStack_40)) - ghidra_p2f((void *)(pvStack_3c))) * unaff_EDI + ghidra_p2f((void *)(pvStack_3c))))
      ;
      iVar10 = FUN_00c37360();
      fVar13 = FUN_00c37410(iVar10);
      fVar15 = ((float)((fVar13 - (float10)(float)fVar12) * (float10)unaff_EDI) + (float)fVar12) *
               fVar14 + *(float *)((int)this + 0x50);
      *(float *)((int)this + 0x50) = fVar15;
      if (ghidra_p2f((void *)(pvStack_40)) < fVar15) {
        *(void **)((int)this + 0x50) = pvStack_40;
      }
      pvStack_3c = (void *)ghidra_f2p((*(float *)((int)this + 0x50) * fVar14));
      pvStack_40 = (void *)0x3f800000;
      ppvVar11 = &pvStack_3c;
      if (1.0 <= ghidra_p2f((void *)(pvStack_3c))) {
        ppvVar11 = &pvStack_40;
      }
      pvStack_3c = *ppvVar11;
      uVar7 = FUN_01017260((int)pvVar20);
      if (((char)uVar7 == '\0') || (*(char *)((int)this + 0x55) != '\0')) {
        uVar16 = 0;
        *(undefined4 *)(*(int *)((int)this + 0x40) + 0x604) = 0;
        piVar8 = (int *)FUN_00b3d250();
        cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0xcccccccc);
        if (cVar1 == '\0') {
          FUN_01017270(pvVar20,'\x01');
        }
      }
      else {
        uVar16 = 1;
      }
      FUN_00ffe570(this,(float)iVar4 * ghidra_p2f((void *)(pvStack_3c)),
                   SUB41((float)(int)fVar21 * ghidra_p2f((void *)(pvStack_3c)),0),1,(char)this_00,'\0',uVar16);
    }
  }
  else {
    uVar19 = 0;
    uVar18 = 1;
    uVar17 = 0;
    uVar16 = 1;
    pfVar9 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x40) + 0x34));
    FUN_00ffc350(this,pfVar9,uVar16,uVar17,uVar18,uVar19);
  }
  *(bool *)((int)this + 0x54) = bVar2;
  piVar8 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 7);
  if (cVar1 != '\0') {
    FUN_0040cf10(*(int **)((int)this + 0xa4),0x195a064,(undefined4 *)&stack0xffffffb4);
    FUN_0040cf10(*(int **)((int)this + 0xa4),0x195a067,(undefined4 *)&stack0xffffffb8);
    FUN_010171b0(this_00,-((fVar21 * 0.0 + 1.0) * 0.05235988 * unaff_EDI));
  }
  piVar8 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 8);
  if (cVar1 != '\0') {
    FUN_0040cf10(*(int **)((int)this + 0xa4),0x195a064,(undefined4 *)&stack0xffffffb0);
    FUN_0040cf10(*(int **)((int)this + 0xa4),0x195a067,(undefined4 *)&stack0xffffffb4);
    FUN_010171b0(pvVar6,(ghidra_p2f((void *)(pvVar20)) * 0.0 + 1.0) * 0.05235988 * fVar21);
  }
  return;
}
#undef pvStack_40
#undef pvStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_28
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined4 *)GIMG(0x16dba14))

// FUN_00fff270 @ 0x00fff270 (SporeApp(V2).c:1909708)
uint FUN_00fff270(void *this, int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x70);
  while( true ) {
    if (puVar1 == (undefined4 *)((int)this + 0x70)) {
      return (uint)puVar1 & 0xffffff00;
    }
    if (puVar1[2] == *(int *)(param_1 + 0x84)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_00fff2a0 @ 0x00fff2a0 (SporeApp(V2).c:1909726) [ci_lift, regvars, stackref, vcall_this]
void FUN_00fff2a0_ghidra(uint *param_1, uint *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  
  puVar5 = param_1;
  if (param_1 != param_2) {
    while (puVar5 = puVar5 + 1, puVar5 != param_2) {
      piVar1 = (int *)*puVar5;
      puVar4 = puVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((puVar4 != param_1 &&
             (bVar6 = FUN_00ac0810(&stack0x0000000c,(uint)piVar1,puVar4[-1]), bVar6))) {
        piVar2 = (int *)puVar4[-1];
        piVar3 = (int *)*puVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *puVar4 = (uint)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        puVar4 = puVar4 + -1;
      }
      piVar2 = (int *)*puVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *puVar4 = (uint)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00fff370 @ 0x00fff370 (SporeApp(V2).c:1909779) [ci_lift, regvars, stackref, vcall_this]
void FUN_00fff370_ghidra(uint *param_1, uint *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  uint *puVar5;
  uint *puVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    bVar4 = FUN_00ac0810(&stack0x0000000c,(uint)piVar1,param_1[-1]);
    puVar5 = param_1;
    puVar6 = param_1;
    if (bVar4) {
      do {
        puVar6 = puVar5 + -1;
        piVar2 = (int *)*puVar6;
        piVar3 = (int *)*puVar5;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *puVar5 = (uint)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        bVar4 = FUN_00ac0810(&stack0x0000000c,(uint)piVar1,puVar5[-2]);
        puVar5 = puVar6;
      } while (bVar4);
    }
    piVar2 = (int *)*puVar6;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *puVar6 = (uint)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00fff540 @ 0x00fff540 (SporeApp(V2).c:1909897) [vcall_this]
void FUN_00fff540(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00fff440((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00fff5de. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00fff6a0 @ 0x00fff6a0 (SporeApp(V2).c:1909936) [frame, reloc_const, vcall_this]
void FUN_00fff6a0(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  bool bVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 *puVar6;
  float fVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
#define auStack_40 GHIDRA_FARR(undefined4, [4], 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  uVar3 = FUN_00ffdbb0((int)param_1);
  if ((char)uVar3 != '\0') {
    FUN_01041c50(((int)GIMG(0x1495134)),0x5f776d6,0);
  }
  if (*(int **)((int)param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x44) + 0xc))((void *)(*(int *)((int)param_1 + 0x44)), 1);
    piVar1 = *(int **)((int)param_1 + 0x44);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x44) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  pvVar4 = (void *)FUN_01021240();
  pvVar8 = pvVar4;
  pvVar5 = (void *)FUN_01046fc0();
  FUN_01048e00(pvVar5,pvVar8);
  puVar6 = (undefined4 *)FUN_005c65e0((int)pvVar4);
  uVar10 = *puVar6;
  uVar12 = puVar6[1];
  uVar14 = puVar6[2];
  fVar7 = (float)png_get_error_ptr_240dc0((int)pvVar4);
  FUN_00ffdde0(param_1,fVar7,uVar10,uVar12,uVar14);
  puVar6 = (undefined4 *)FUN_005c65e0((int)pvVar4);
  pvVar8 = (void *)FUN_00b3d470();
  FUN_01036d30(pvVar8,puVar6);
  uVar3 = FUN_00bb9c00((int)pvVar4);
  if ((char)uVar3 == '\0') {
    iVar9 = FUN_00b3d300();
    iVar9 = FUN_00f67d90(iVar9);
    bVar2 = FUN_00c77410(iVar9);
    if (bVar2) {
      pvVar8 = pvVar4;
      iVar9 = FUN_00b3d300();
      pvVar5 = (void *)FUN_00f67d90(iVar9);
      FUN_00c79f20(pvVar5,pvVar8);
      pvVar8 = (void *)FUN_01046fc0();
      FUN_01048ce0(pvVar8);
    }
  }
  iVar9 = FUN_00b3d300();
  pvVar8 = (void *)FUN_00f67d90(iVar9);
  uVar10 = FUN_00c8bb00((int)pvVar4);
  if ((char)uVar10 != '\0') {
    FUN_00c7ad40(pvVar8,(int)pvVar4);
  }
  uVar10 = FUN_00bb9fb0((int)pvVar4);
  if ((char)uVar10 != '\0') {
    puVar6 = auStack_40;
    puVar11 = (undefined4 *)FUN_005c65e0((int)pvVar4);
    FUN_00ad79d0(auStack_30,puVar11,puVar6);
    iVar9 = 0;
    puVar13 = auStack_30;
    puVar6 = (undefined4 *)0x5f4a3cdb;
    pvVar8 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(pvVar8,puVar6,puVar13,iVar9);
    FUN_01041c50(((int)GIMG(0x1495128)),0x5b15124,0);
    FUN_00ad7ad0((int)auStack_30);
  }
  return;
}
#undef auStack_40
#undef auStack_30

// FUN_00fff800 @ 0x00fff800 (SporeApp(V2).c:1910019) [vcall_this]
void FUN_00fff800(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      uVar5 = param_4;
      uVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00fff440(param_1,iVar2,iVar1,iVar2,piVar3,uVar4,uVar5,uVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00fff870 @ 0x00fff870 (SporeApp(V2).c:1910050)
void FUN_00fff870(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00fff540(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00fff8e0 @ 0x00fff8e0 (SporeApp(V2).c:1910067) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_015b6244
#define _DAT_015b6244 (*(undefined4 *)GIMG(0x15b6244))
int FUN_00fff8e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *this;
  uint uVar8;
  float *pfVar9;
  float unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar10;
  float fVar11;
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined1, 0x60)
#define uStack_5f GHIDRA_FVAR(undefined1, 0x5f)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define auStack_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  bVar4 = true;
  iVar5 = FUN_01021080();
  if (iVar5 == 2) {
    iVar5 = FUN_00b3d4d0();
    if ((*(int *)(iVar5 + 0x2c) != 1) && (*(int *)(iVar5 + 0x2c) != 2)) {
      piVar6 = (int *)FUN_0067dd10();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
      piVar6 = (int *)(**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x1103192);
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x303154cc), piVar6 != (int *)0x0)) {
        piVar7 = (int *)SP_Renderer();
        iVar5 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        if ((*(char *)(*(int *)(param_1 + 0x40) + 0x74c) == '\0') ||
           (((*(int *)(iVar5 + 8) != DAT_015b624c || (*(int *)(iVar5 + 0xc) != DAT_015b6248)) ||
            (fVar10 = (float10)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6)), fVar10 != (float10)_DAT_015b6244))))
        {
          DAT_015b624c = *(int *)(iVar5 + 8);
          DAT_015b6248 = *(int *)(iVar5 + 0xc);
          fVar10 = (float10)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
          _DAT_015b6244 = (float)fVar10;
        }
        else {
          bVar4 = false;
          if (DAT_015b7434 == '\0') {
            return DAT_016dc0f8;
          }
        }
      }
      goto LAB_00fff9bf;
    }
  }
  DAT_015b6248 = -1;
  DAT_015b624c = -1;
LAB_00fff9bf: ;
  FUN_00ffd000(param_1);
  if (bVar4) {
    DAT_016dc0f8 = 0;
    piVar6 = (int *)FUN_0067dd10();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
    this = (void *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
    FUN_007c46f0(this,&fStack_8c,&fStack_80);
    fVar1 = fStack_80 - fStack_8c;
    fVar2 = fStack_7c - fStack_88;
    fVar3 = fStack_78 - fStack_84;
    piStack_5c = (int *)ghidra_f2p(SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1));
    if (1000.0 < ghidra_p2f((void *)(piStack_5c))) {
      fVar11 = 1000.0 / ghidra_p2f((void *)(piStack_5c));
      fStack_80 = fVar1 * fVar11 + fStack_8c;
      fStack_7c = fVar2 * fVar11 + fStack_88;
      fStack_78 = fVar3 * fVar11 + fStack_84;
    }
    puStack_58 = auStack_40;
    uStack_74 = 0;
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    piStack_68 = (int *)0x0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5f = 1;
    puStack_54 = puStack_58;
    (**(code **)(**(int **)(param_1 + 0x6c) + 0x34))((void *)(*(int *)(param_1 + 0x6c)), &fStack_8c,&fStack_80,&puStack_58,&uStack_74,0)
    ;
    piVar7 = piStack_68;
    for (piVar6 = piStack_6c; iVar5 = DAT_016dc0f8, piVar6 != piVar7; piVar6 = piVar6 + 1) {
      if (*(int **)(*piVar6 + 100) == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (**(code **)(**(int **)(*piVar6 + 100) + 0xc))((void *)(*(int *)(*piVar6 + 100)), 0x3e4353b);
      }
      uVar8 = FUN_00c87040(iVar5);
      if (((uVar8 & 2) != 0) ||
         (pfVar9 = (float *)FUN_005c65e0(iVar5),
         (unaff_EBP - pfVar9[2]) * (unaff_EBP - pfVar9[2]) +
         (unaff_ESI - pfVar9[1]) * (unaff_ESI - pfVar9[1]) +
         (unaff_EDI - *pfVar9) * (unaff_EDI - *pfVar9) < 10000.0)) break;
    }
    DAT_016dc0f8 = iVar5;
    if ((piStack_6c != (int *)0x0) && (piStack_6c != piStack_5c)) {
      FUN_00f47380((int)piStack_6c);
    }
  }
  return DAT_016dc0f8;
}
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef uStack_70
#undef piStack_6c
#undef piStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5f
#undef piStack_5c
#undef puStack_58
#undef puStack_54
#undef auStack_40
#undef _DAT_015b6244

// FUN_00fffc00 @ 0x00fffc00 (SporeApp(V2).c:1910190) [ci_lift, regvars, stackref, vcall_this]
uint * FUN_00fffc00_ghidra(uint *param_1, uint *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  uint *puVar1;
  bool bVar2;
  
  while( true ) {
    while( true ) {
      bVar2 = FUN_00ac0810(&stack0x00000010,*param_1,(uint)param_3);
      if (!bVar2) break;
      param_1 = param_1 + 1;
    }
    puVar1 = param_2 + -1;
    param_2 = param_2 + -1;
    bVar2 = FUN_00ac0810(&stack0x00000010,(uint)param_3,*puVar1);
    if (bVar2) {
      do {
        puVar1 = param_2 + -1;
        param_2 = param_2 + -1;
        bVar2 = FUN_00ac0810(&stack0x00000010,(uint)param_3,*puVar1);
      } while (bVar2);
    }
    if (param_2 <= param_1) break;
    SwapRefs((int *)param_1,(int *)param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00fffdd0 @ 0x00fffdd0 (SporeApp(V2).c:1910278) [ci_lift, frame, regvars, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00fffdd0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  extern undefined4 _DAT_00000000;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int *piVar7;
  int *unaff_EDI;
  undefined4 *puVar8;
#define ppiStack_90 GHIDRA_FVAR(int **, 0x90)
#define local_80 GHIDRA_FARR(int *, [3], 0x80)
#define uStack_72 GHIDRA_FVAR(undefined2, 0x72)
#define auStack_6c GHIDRA_FARR(undefined1, [36], 0x6c)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined4, [10], 0x34)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  ppiStack_90 = (int **)0xfffde0;
  iVar3 = FUN_01021080();
  if (iVar3 == 0) {
    piVar7 = (int *)0xb2b0ae6a;
  }
  else if (iVar3 == 1) {
    piVar7 = (int *)0x92d2d44f;
  }
  else {
    piVar7 = local_80[0];
    if (iVar3 == 2) {
      piVar7 = (int *)0x3e43e2d6;
    }
  }
  local_80[0] = (int *)0x0;
  ppiStack_90 = (int **)0xfffe15;
  piVar4 = (int *)FUN_0067ddd0();
  piVar1 = local_80[0];
  if (local_80[0] != (int *)0x0) {
    local_80[0] = (int *)0x0;
    ppiStack_90 = (int **)0xfffe2e;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_90 = local_80;
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), piVar7);
  if (cVar2 != '\0') {
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
    uStack_44 = DAT_016dc03c;
    uStack_40 = DAT_016dc040;
    sStack_46 = 0;
    uStack_3c = DAT_016dc044;
    uStack_48 = 0;
    uStack_38 = 0x3f800000;
    FUN_0041cb40(auStack_34,(undefined4 *)&DAT_016dc018);
    puVar5 = (undefined4 *)(**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x40) + 0x34));
    uStack_44 = *puVar5;
    uStack_40 = puVar5[1];
    uStack_3c = puVar5[2];
    uStack_48 = uStack_48 | 4;
    sStack_46 = sStack_46 + 1;
    pfVar6 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x40) + 0x34));
    puVar5 = FUN_0059c190(auStack_6c,pfVar6);
    puVar8 = auStack_34;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    uStack_48 = uStack_48 | 2;
    sStack_46 = sStack_46 + 1;
    (*(code *)(*ppiStack_90)[5])((void *)(ppiStack_90), &uStack_48);
    FUN_00881ae0(iStack_c,iStack_c >> 0x1f,(wchar_t *)&ppiStack_90,0x10);
    uStack_72 = 0;
    piVar7 = (int *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7[1] = (int)&PTR_FUN_013ef094;
      piVar7[2] = 0;
      *piVar7 = (int)&PTR_FUN_013f585c;
      piVar7[1] = (int)&PTR_LAB_013f5858;
      piVar7[3] = (int)&_Src_01667bac;
      piVar7[4] = (int)&_Src_01667bac;
      piVar7[5] = (int)&DAT_01667bae;
      (**(code **)*piVar7)((void *)(piVar7));
    }
    FUN_0041e050(piVar7 + 3,L"%lc%lc%ls");
    (**(code **)(_DAT_00000000 + 0x4c))(8,piVar7);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (unaff_EDI != (int *)0x0) {
    ppiStack_90 = (int **)0xfffff7;
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef ppiStack_90
#undef local_80
#undef uStack_72
#undef auStack_6c
#undef uStack_48
#undef sStack_46
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_34
#undef iStack_c

// FUN_01000000 @ 0x01000000 (SporeApp(V2).c:1910391) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
void FUN_01000000_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_010000b6();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff64;
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined **this_00;
  void *pvVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int *unaff_EDI;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  float10 fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define aiStack_74 GHIDRA_FARR(int, [3], 0x74)
#define uStack_68 GHIDRA_FVAR(ushort, 0x68)
#define sStack_66 GHIDRA_FVAR(short, 0x66)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define auStack_54 GHIDRA_FARR(undefined4, [9], 0x54)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  iVar3 = FUN_01021300();
  iVar7 = *(int *)((int)param_1 + 0x13c);
  local_88 = iVar7;
  iVar4 = FUN_00c71e30((int)param_1);
  if ((iVar3 == iVar4) && (bVar1 = FUN_0102adf0((int)param_1), !bVar1)) {
    iVar3 = FUN_01002bd0();
    piVar5 = (int *)FUN_00a1ad60(iVar3);
    piVar6 = (int *)FUN_00b8dad0(iVar7);
    local_80 = *piVar6;
    local_7c = piVar6[1];
    local_78 = piVar6[2];
    iVar7 = FUN_00c70fd0(param_1,0);
    piVar6 = &local_80;
    uVar19 = 4;
    iVar3 = (**(code **)(*piVar5 + 100))((void *)(piVar5));
    if (iVar3 == -1) {
      iVar3 = (**(code **)(*piVar5 + 0x8c))((void *)(piVar5));
      if (iVar3 == 0) goto LAB_010000b6;
    }
    else {
      iVar4 = (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
      this_00 = FUN_0102f810();
      iVar3 = FUN_0102ff00(this_00,iVar3,uVar19,piVar6);
      iVar3 = iVar3 - *(int *)(iVar4 + 0x10);
      if ((iVar3 < 1) && (0 < iVar7)) {
LAB_010000b6: ;
        uVar17 = 0x131a9f54;
        uVar19 = 0x2a84f6ca;
        pvVar8 = (void *)FUN_00b3d3e0();
        FUN_00dd8640(pvVar8,uVar19,uVar17);
        return;
      }
      if (iVar3 < iVar7) {
        iVar7 = iVar3;
      }
    }
    iVar7 = FUN_00c70fd0(param_1,iVar7);
    if (0 < iVar7) {
      iVar3 = FUN_00feb9f0();
      cVar2 = FUN_00feba90(iVar3);
      if (cVar2 != '\0') {
        FUN_01041c50(((int)GIMG(0x1495148)),0x338e034e,1);
      }
      uVar17 = 0x131a9f54;
      uVar19 = 0xe0439cfa;
      pvVar8 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar8,uVar19,uVar17);
      piVar6 = (int *)FUN_0067ddd0();
      cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0xbb1ceb80,0,&stack0xffffff60);
      if (cVar2 != '\0') {
        FUN_00434040(&uStack_68);
        puVar9 = (undefined4 *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x40) + 0x34));
        uStack_64 = *puVar9;
        uStack_60 = puVar9[1];
        uStack_5c = puVar9[2];
        uStack_68 = uStack_68 | 4;
        sStack_66 = sStack_66 + 1;
        pfVar10 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x40) + 0x34));
        puVar9 = FUN_0059c190(auStack_30,pfVar10);
        iVar3 = *(int *)((int)this + 0x40);
        puVar13 = auStack_54;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar13 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar13 = puVar13 + 1;
        }
        uStack_68 = uStack_68 | 2;
        sStack_66 = sStack_66 + 1;
        fVar16 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x34))((void *)(iVar3 + 0x34));
        sStack_66 = sStack_66 + 1;
        fStack_58 = (float)fVar16;
        (**(code **)(_DAT_00000000 + 0x14))(&uStack_68);
        (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
      }
      FUN_00fffdd0((int)this);
      fVar18 = 0.0;
      puVar9 = &uStack_8c;
      puVar13 = (undefined4 *)&stack0xffffff64;
      iVar3 = iVar7;
      FUN_00b3d3d0();
      FUN_0103a480(puVar13,puVar9,iVar3,fVar18);
    }
    piVar6 = (int *)FUN_00b8dad0(iStack_94);
    iVar4 = *piVar6;
    iVar3 = (*(int *)(iStack_94 + 0x138) - *(int *)(iStack_94 + 0x134)) / 0x2c + -1;
    if (-1 < iVar3) {
      iVar14 = iVar3 * 0x2c;
      do {
        piVar6 = (int *)(*(int *)(iStack_94 + 0x134) + iVar14);
        if ((((*(byte *)(piVar6 + 10) & 8) != 0) && (*(char *)((int)piVar6 + 0x12) == '\x04')) &&
           (*piVar6 != iVar4)) {
          iVar11 = FUN_00b3d3d0();
          iVar11 = (*(int *)(iVar11 + 0x24) - *(int *)(iVar11 + 0x20)) / 0xc;
          if (0 < iVar11) {
            iVar15 = 0;
            do {
              iVar12 = FUN_00b3d3d0();
              if (*piVar6 == *(int *)(iVar15 + *(int *)(iVar12 + 0x20))) {
                piVar5 = aiStack_74;
                aiStack_74[1] = 0;
                aiStack_74[2] = 0;
                aiStack_74[0] = *piVar6;
                FUN_00b3d3d0();
                FUN_0103fc10(piVar5);
                local_80 = *piVar6;
                local_7c = 0;
                local_78 = 0;
                FUN_00c71160(iStack_94,&local_80,(short)piVar6[4]);
              }
              iVar15 = iVar15 + 0xc;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
        iVar3 = iVar3 + -1;
        iVar14 = iVar14 + -0x2c;
      } while (-1 < iVar3);
    }
    puVar9 = (undefined4 *)0x10;
    pvVar8 = (void *)FUN_01002bd0();
    pvVar8 = FUN_01005180(pvVar8,puVar9);
    FUN_007eb820(pvVar8,8);
    *(int *)(*(int *)((int)pvVar8 + 0xc) + 0x1c) = iVar7;
  }
  return;
}
#undef iStack_94
#undef uStack_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef aiStack_74
#undef uStack_68
#undef sStack_66
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef fStack_58
#undef auStack_54
#undef auStack_30

// FUN_01000520 @ 0x01000520 (SporeApp(V2).c:1910598) [ci_lift, frame, reloc_const, vcall_this]
void FUN_01000520_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *this;
  float10 fVar6;
  undefined1 *puVar7;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [28], 0x30)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar1 = (int *)FUN_01021260();
  iVar2 = FUN_010212a0();
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    iVar3 = FUN_00fd9c60();
    FUN_00fdc490(iVar3);
    FUN_01000000(param_1,piVar1);
    iVar3 = FUN_01002bd0();
    iVar3 = FUN_01004c00(iVar3);
    if (iVar3 == 0) {
      uVar4 = FUN_00bba100(iVar2);
      if ((char)uVar4 != '\0') {
        puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        uStack_4c = *puVar5;
        uStack_48 = puVar5[1];
        uStack_44 = puVar5[2];
        puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
        uStack_40 = *puVar5;
        uStack_3c = puVar5[1];
        uStack_38 = puVar5[2];
        uStack_34 = puVar5[3];
        FUN_00ad79d0(auStack_30,&uStack_4c,&uStack_40);
        fVar6 = (float10)(**(code **)(*piVar1 + 0x70))((void *)(piVar1));
        fStack_10 = (float)fVar6;
        fVar6 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        fStack_14 = (float)fVar6;
        iVar2 = 0;
        puVar7 = auStack_30;
        puVar5 = (undefined4 *)0x5f848353;
        this = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(this,puVar5,puVar7,iVar2);
        FUN_01041c50(((int)GIMG(0x1495160)),0x5b1c895,0);
        FUN_00ad7ad0((int)auStack_30);
      }
    }
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x490d429,0,0,0);
  return;
}
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef fStack_14
#undef fStack_10

// FUN_01000660 @ 0x01000660 (SporeApp(V2).c:1910662) [ci_lift]
void FUN_01000660_ghidra(uint *param_1, uint *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_010003f0(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00fff2a0(param_1,param_1 + 0x1c);
      FUN_00fff370(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00fff2a0(param_1,param_2);
  }
  return;
}

// FUN_01000740 @ 0x01000740 (SporeApp(V2).c:1910696) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016dba14
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#define DAT_016dba14 (*(undefined * *)GIMG(0x16dba14))
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
#define DAT_016dba1c (*(undefined4 *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(undefined4 *)GIMG(0x16dba20))
undefined4 * FUN_01000740_ghidra(undefined4 *param_1)
{
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iStack_10;
  
  FUN_00b5b6c0(param_1);
  param_1[4] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_014951b4;
  param_1[2] = &PTR_FUN_01495190;
  param_1[4] = &PTR_LAB_01495188;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 0;
  *(undefined1 *)((int)param_1 + 0x56) = 1;
  puVar11 = param_1 + 0x16;
  *puVar11 = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  puVar6 = param_1 + 0x1c;
  param_1[0x1b] = 0;
  *puVar6 = puVar6;
  param_1[0x1d] = puVar6;
  FUN_00b63890(param_1 + 0x20);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0x3f400000;
  param_1[0x30] = 0x42480000;
  param_1[0x31] = 0x42480000;
  param_1[0x32] = 0x42480000;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  DAT_016dba14 = param_1;
  piVar2 = (int *)SP_ModelManager();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  piVar2 = (int *)param_1[0x1b];
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x1b] = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)*puVar11;
  piVar3 = (int *)param_1[0x17];
  piVar4 = FUN_005f4e10(piVar3,piVar3,piVar2);
  FUN_005f3680(piVar4,(int *)param_1[0x17]);
  param_1[0x17] = param_1[0x17] + ((int)piVar3 - (int)piVar2 >> 2) * -4;
  FUN_004e0880(puVar11,1000);
  iStack_10 = 1000;
  do {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[0x1b] + 0xc))(0x2e81370);
    puVar11 = &DAT_016dc0a4;
    puVar6 = puVar5 + 7;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar6 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5[6] = 0x3f800000;
    puVar5[3] = DAT_016dba18;
    puVar5[4] = DAT_016dba1c;
    uVar8 = DAT_016dba20;
    *(undefined2 *)(puVar5 + 2) = 0;
    puVar5[5] = uVar8;
    *(undefined2 *)((int)puVar5 + 10) = 0;
    (**(code **)(*(int *)*puVar5 + 0x16c))((void *)(*puVar5), puVar5,0);
    puVar5[0x10] = puVar5[0x10] + 1;
    piVar2 = (int *)param_1[0x17];
    if (piVar2 < (int *)param_1[0x18]) {
      param_1[0x17] = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)puVar5;
        puVar5[0x10] = puVar5[0x10] + 1;
      }
    }
    else {
      FUN_00423c40(param_1 + 0x16,piVar2,(int *)&stack0xffffffec);
    }
    if (puVar5 != (undefined4 *)0x0) {
      if ((int)puVar5[0x10] < 2) {
        (**(code **)(*(int *)*puVar5 + 0x170))((void *)(*puVar5));
      }
      else {
        puVar5[0x10] = puVar5[0x10] + -1;
      }
    }
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  FUN_00bc30f0((int)(param_1 + 0x20));
  piVar2 = (int *)PropertyManager();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xc63dfdba);
  param_1[0x28] = param_1[0x28] * 1000;
  piVar4 = (int *)PropertyManager();
  piVar3 = (int *)param_1[0x29];
  piVar2 = param_1 + 0x29;
  if (piVar3 != (int *)0x0) {
    *piVar2 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar10 = (int *)0x2ae0c7e;
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x521d0174);
  piVar4 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  puVar11 = (undefined4 *)0x0;
  if (piVar4 != (int *)0x0) {
    puVar11 = (undefined4 *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar9 = 0x2ae0c7e;
  uVar8 = 0x272ddeda;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x272ddeda,0x2ae0c7e,&stack0xffffffcc);
  if (piVar10 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10), 0x5dffaa8,&stack0xffffffcc);
    if ((cVar1 != '\0') && (*(short *)((int)puVar11 + 0x12) == 0xd)) {
      puVar6 = puVar11;
      if ((*(byte *)(puVar11 + 4) & 0x30) != 0) {
        puVar6 = (undefined4 *)*puVar11;
      }
      param_1[0x2e] = *puVar6;
    }
    if (((piVar10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10), 0x5dffabe,&stack0xffffffcc), cVar1 != '\0')) &&
       (*(short *)((int)puVar11 + 0x12) == 0xd)) {
      if ((*(byte *)(puVar11 + 4) & 0x30) != 0) {
        puVar11 = (undefined4 *)*puVar11;
      }
      param_1[0x2f] = *puVar11;
    }
  }
  FUN_006a1110(piVar10,0x5dffb15,param_1 + 0x30,uVar8,uVar9);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return param_1;
}
#undef DAT_016dba14
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#define DAT_016dba14 (*(undefined4 *)GIMG(0x16dba14))
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))
#define DAT_016dba1c (*(float *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(float *)GIMG(0x16dba20))

// FUN_01000bb0 @ 0x01000bb0 (SporeApp(V2).c:1910874) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined * *)GIMG(0x16dba14))
void FUN_01000bb0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  *param_1 = &PTR_FUN_014951b4;
  param_1[2] = &PTR_FUN_01495190;
  param_1[4] = &PTR_LAB_01495188;
  piVar5 = param_1 + 0x16;
  DAT_016dba14 = 0;
  iVar8 = 0;
  if (0 < (int)(param_1[0x17] - *piVar5 & 0xfffffffcU)) {
    do {
      puVar1 = *(undefined4 **)(*piVar5 + iVar8 * 4);
      (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
      iVar2 = *(int *)(*piVar5 + iVar8 * 4);
      piVar7 = *(int **)(iVar2 + 100);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 100) = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_1[0x17] - *piVar5 >> 2);
  }
  piVar7 = (int *)param_1[0x17];
  piVar3 = (int *)*piVar5;
  piVar6 = FUN_005f4e10(piVar7,piVar7,piVar3);
  FUN_005f3680(piVar6,(int *)param_1[0x17]);
  param_1[0x17] = param_1[0x17] + ((int)piVar7 - (int)piVar3 >> 2) * -4;
  piVar7 = (int *)SP_ModelManager();
  (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0x56723400);
  piVar7 = (int *)param_1[0x1b];
  if (piVar7 != (int *)0x0) {
    param_1[0x1b] = 0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if ((int *)param_1[0x37] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x37] + 4))();
  }
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 100))();
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 100))();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 100))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  FUN_00b638b0(param_1 + 0x20);
  puVar1 = (undefined4 *)param_1[0x1c];
  while (puVar1 != param_1 + 0x1c) {
    puVar4 = (undefined4 *)*puVar1;
    FUN_00f47380((int)puVar1);
    puVar1 = puVar4;
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  FUN_005f3680((int *)*piVar5,(int *)param_1[0x17]);
  iVar8 = *piVar5;
  if ((iVar8 != 0) && (*(int *)(iVar8 + -4) != 0)) {
    FUN_00f47380(iVar8);
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  piVar5 = (int *)param_1[0xb];
  if (piVar5 != (int *)0x0) {
    param_1[0xb] = 0;
    FUN_00571db0(piVar5,param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf]);
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined4 *)GIMG(0x16dba14))

// FUN_01000dc0 @ 0x01000dc0 (SporeApp(V2).c:1910978) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_01000dc0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar9 = &DAT_016dbf04;
  iVar1 = FUN_01002bd0();
  pvVar2 = (void *)FUN_00a1ad60(iVar1);
  iVar1 = FUN_00ff3d40(pvVar2,piVar9);
  if ((iVar1 != 0) && (uVar3 = FUN_0104ff10(iVar1), (char)uVar3 == '\0')) {
    iVar1 = FUN_01021090();
    pvVar2 = (void *)FUN_00b3d300();
    pcVar4 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    iVar8 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
    iVar7 = 0;
    if (0 < iVar8) {
      while (((piVar9 = *(int **)(*(int *)(pcVar4 + 4) + iVar7 * 4), piVar9 == (int *)0x0 ||
              (piVar9[0x1c5] != 3)) || (iVar5 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9)), iVar5 != iVar1))) {
        iVar7 = iVar7 + 1;
        if (iVar8 <= iVar7) {
          return;
        }
      }
      iVar1 = piVar9[0x142];
      uVar3 = 0;
      pfVar6 = FUN_00449c20(afStack_c,(float *)(piVar9 + 0x1c6));
      (**(code **)(iVar1 + 0x18))(0x49742400,0xffffffff,0,pfVar6,uVar3);
    }
  }
  return;
}
#undef afStack_c

// FUN_01000eb0 @ 0x01000eb0 (SporeApp(V2).c:1911021) [ci_lift, code_label, vcall_this]
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined * *)GIMG(0x16dba14))
void FUN_01000eb0_ghidra(void *param_1)
{
  extern uint LAB_010010d9();
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  float10 fVar12;
  float fVar13;
  int *piStack_14;
  float fStack_c;
  int *piStack_8;
  
  iVar11 = *(int *)((int)DAT_016dba14 + 0x40);
  if (*(int *)(iVar11 + 0x76c) == 3) {
    return;
  }
  uVar2 = FUN_010299c0();
  if ((char)uVar2 == '\0') {
    return;
  }
  iVar3 = (**(code **)(*(int *)(iVar11 + 0x508) + 0x14))((void *)(iVar11 + 0x508));
  if (iVar3 == 0) {
    iVar3 = FUN_01021080();
    FUN_00ffe130(param_1,iVar3);
  }
  pfVar4 = (float *)(**(code **)(*(int *)(iVar11 + 0x508) + 0x14))((void *)(iVar11 + 0x508));
  if (pfVar4 == (float *)0x0) {
    return;
  }
  piStack_14 = *(int **)((int)DAT_016dba14 + 0xd4);
  iVar3 = FUN_01021080();
  if (iVar3 != 0) {
    if (piStack_14 != (int *)0x0) {
      fVar12 = FUN_0104be30((int)pfVar4);
      piVar5 = (int *)(**(code **)(*piStack_14 + 8))((void *)(piStack_14));
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      pfVar7 = (float *)(**(code **)(*(int *)(iVar11 + 0x34) + 0x2c))((void *)(iVar11 + 0x34));
      if (SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
               (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
               (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)) <= (float)fVar12) goto LAB_010010d9;
      FUN_00ffd710(DAT_016dba14,(void *)0x0,(int *)0x0);
      piStack_14 = (int *)0x0;
    }
    pvVar8 = (void *)FUN_00b3d300();
    piVar9 = (int *)FUN_00ad49b0(pvVar8);
    pfVar6 = (float *)(**(code **)(*(int *)(iVar11 + 0x34) + 0x2c))((void *)(iVar11 + 0x34));
    piVar5 = (int *)*piVar9;
    fStack_c = 3.4028235e+38;
    piStack_8 = (int *)0x0;
    if (piVar5 != (int *)piVar9[1]) {
      do {
        piVar1 = (int *)*piVar5;
        if ((piVar1[0x1c5] == 8) && (piVar1[0x1db] != 3)) {
          pfVar7 = (float *)(**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd));
          fVar13 = (pfVar6[2] - pfVar7[2]) * (pfVar6[2] - pfVar7[2]) +
                   (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
                   (*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7);
          if (fVar13 < fStack_c) {
            uVar10 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pvVar8 = (void *)FUN_00b3d2a0();
            iVar11 = FUN_00ba9370(pvVar8,uVar10);
            if ((iVar11 == 0) || (uVar2 = FUN_00c309e0(iVar11), (char)uVar2 != '\0')) {
              fStack_c = fVar13;
              piStack_8 = piVar1;
            }
          }
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != (int *)piVar9[1]);
      if (piStack_8 != (int *)0x0) {
        FUN_00ffd710(DAT_016dba14,pfVar4,piStack_8 + 0x142);
        piStack_14 = *(int **)((int)DAT_016dba14 + 0xd4);
      }
    }
  }
  if (piStack_14 == (int *)0x0) {
    return;
  }
LAB_010010d9: ;
  piVar5 = (int *)(**(code **)(*piStack_14 + 8))((void *)(piStack_14));
  uVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0);
  FUN_00b3d390();
  FUN_01050bb0(pfVar4,uVar2);
  return;
}
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined4 *)GIMG(0x16dba14))

// FUN_01001110 @ 0x01001110 (SporeApp(V2).c:1911117) [vcall_this]
void FUN_01001110(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  void *this;
  int *piVar6;
  int iVar7;
  
  piVar5 = *(int **)(param_1 + 0x2c);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    FUN_00571db0(piVar5,*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x34),
                 *(uint *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  }
  piVar5 = (int *)FUN_00b3d330();
  (**(code **)(*piVar5 + 0x54))((void *)(piVar5), param_1);
  piVar5 = *(int **)(param_1 + 0xd0);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    (**(code **)(*piVar5 + 100))((void *)(piVar5));
  }
  piVar5 = *(int **)(param_1 + 0xd4);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd4) = 0;
    (**(code **)(*piVar5 + 100))((void *)(piVar5));
  }
  piVar5 = *(int **)(param_1 + 0xd8);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    (**(code **)(*piVar5 + 100))((void *)(piVar5));
  }
  piVar5 = *(int **)(param_1 + 0xdc);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = *(int **)(param_1 + 0x40);
  if (piVar5 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar5);
    piVar5 = *(int **)(param_1 + 0x40);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = (int *)(param_1 + 0x58);
  iVar7 = 0;
  if (0 < (int)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) & 0xfffffffcU)) {
    do {
      puVar1 = *(undefined4 **)(*piVar5 + iVar7 * 4);
      (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
      iVar2 = *(int *)(*piVar5 + iVar7 * 4);
      piVar3 = *(int **)(iVar2 + 100);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 100) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x5c) - *piVar5 >> 2);
  }
  piVar5 = (int *)*piVar5;
  piVar3 = *(int **)(param_1 + 0x5c);
  piVar6 = FUN_005f4e10(piVar3,piVar3,piVar5);
  FUN_005f3680(piVar6,*(int **)(param_1 + 0x5c));
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + ((int)piVar3 - (int)piVar5 >> 2) * -4;
  piVar5 = (int *)SP_ModelManager();
  (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x56723400);
  piVar5 = *(int **)(param_1 + 0x6c);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((*(int **)(param_1 + 0xa8) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))((void *)(*(int *)(param_1 + 0xa8))), cVar4 != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))((void *)(*(int *)(param_1 + 0xa8)), 1);
  }
  piVar5 = *(int **)(param_1 + 0xa8);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((*(int **)(param_1 + 0xac) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)(param_1 + 0xac) + 0x10))((void *)(*(int *)(param_1 + 0xac))), cVar4 != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0xc))((void *)(*(int *)(param_1 + 0xac)), 1);
  }
  piVar5 = *(int **)(param_1 + 0xac);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xac) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((*(int **)(param_1 + 0xb0) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))((void *)(*(int *)(param_1 + 0xb0))), cVar4 != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 1);
  }
  piVar5 = *(int **)(param_1 + 0xb0);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((*(int **)(param_1 + 0xb4) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))((void *)(*(int *)(param_1 + 0xb4))), cVar4 != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0xc))((void *)(*(int *)(param_1 + 0xb4)), 1);
  }
  piVar5 = *(int **)(param_1 + 0xb4);
  if (piVar5 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
                    // WARNING: Could not recover jumptable at 0x01001356. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return;
}

// FUN_01001360 @ 0x01001360 (SporeApp(V2).c:1911238) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_01001360_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x48);
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  void *this_00;
  float **ppfVar12;
  float *pfVar13;
  float *pfVar14;
  uint *puVar15;
  uint **ppuVar16;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_34 GHIDRA_FVAR(float *, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_44 = 0;
  iVar7 = FUN_00b3d2a0();
  pfVar13 = (float *)(*(int *)(iVar7 + 0xf4) - *(int *)(iVar7 + 0xf0) >> 2);
  local_40 = 0;
  local_34 = pfVar13;
  if (0 < (int)pfVar13) {
    do {
      piVar2 = *(int **)(*(int *)(iVar7 + 0xf0) + local_40 * 4);
      iVar8 = FUN_01021370();
      piVar9 = (int *)FUN_00b8de30(iVar8);
      if (piVar2 != piVar9) {
        iVar5 = local_44 * 4;
        iVar8 = *(int *)(iVar5 + *(int *)((int)this + 0x58));
        puVar10 = (undefined4 *)FUN_005c65e0((int)piVar2);
        *(undefined4 *)(iVar8 + 0xc) = *puVar10;
        *(undefined4 *)(iVar8 + 0x10) = puVar10[1];
        uVar3 = puVar10[2];
        *(ushort *)(iVar8 + 8) = *(ushort *)(iVar8 + 8) | 4;
        *(undefined4 *)(iVar8 + 0x14) = uVar3;
        *(short *)(iVar8 + 10) = *(short *)(iVar8 + 10) + 1;
        iVar8 = *(int *)(iVar5 + *(int *)((int)this + 0x58));
        psVar1 = (short *)(iVar8 + 10);
        *psVar1 = *psVar1 + 1;
        *(undefined4 *)(iVar8 + 0x18) = 0x3e4ccccd;
        iVar8 = *(int *)(iVar5 + *(int *)((int)this + 0x58));
        piVar9 = *(int **)(iVar8 + 100);
        if (piVar2 != piVar9) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *(int **)(iVar8 + 100) = piVar2;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
        }
        local_44 = local_44 + 1;
        puVar10 = *(undefined4 **)(*(int *)((int)this + 0x58) + iVar5);
        (**(code **)(*(int *)*puVar10 + 0x16c))((void *)(*puVar10), puVar10,1);
        pfVar13 = local_34;
      }
      local_40 = local_40 + 1;
    } while (local_40 < (int)pfVar13);
  }
  local_30 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_28 = (uint *)0x0;
  puVar11 = (uint *)DoAllocateBuckets_e68c90(4000,"Simulator",0);
  memcpy(puVar11,local_30,(int)local_2c - (int)local_30);
  if ((local_30 != (uint *)0x0) && (local_30[-1] != 0)) {
    FUN_00f47380((int)local_30);
  }
  pfVar4 = param_1;
  local_2c = puVar11 + ((int)local_2c - (int)local_30 >> 2);
  ppuVar16 = &local_30;
  local_28 = puVar11 + 1000;
  puVar15 = &uStack_1c;
  uStack_10 = 0xbf800000;
  uStack_8 = 0xbf800000;
  uStack_c = *(undefined4 *)((int)this + 0x4c);
  uStack_1c = 0x1fff;
  uStack_18 = 0x3f;
  uStack_14 = 0;
  uStack_4 = 0;
  pfVar14 = param_1;
  local_30 = puVar11;
  this_00 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(this_00,pfVar14,puVar15,ppuVar16);
  pfVar14 = (float *)((int)local_2c - (int)local_30 >> 2);
  local_34 = pfVar14;
  if (1000 < (int)pfVar14 + (int)pfVar13) {
    FUN_01000660(local_30,local_2c,*pfVar4,pfVar4[1],pfVar4[2]);
  }
  ppfVar12 = &param_1;
  if ((int)pfVar14 <= 1000 - local_44) {
    ppfVar12 = &local_34;
  }
  pfVar13 = *ppfVar12;
  param_1 = (float *)0x0;
  if (0 < (int)pfVar13) {
    do {
      pfVar4 = (float *)local_30[(int)param_1];
      iVar8 = local_44 * 4;
      iVar7 = *(int *)(iVar8 + *(int *)((int)this + 0x58));
      puVar10 = (undefined4 *)FUN_005c65e0((int)pfVar4);
      *(undefined4 *)(iVar7 + 0xc) = *puVar10;
      *(undefined4 *)(iVar7 + 0x10) = puVar10[1];
      uVar3 = puVar10[2];
      *(ushort *)(iVar7 + 8) = *(ushort *)(iVar7 + 8) | 4;
      *(undefined4 *)(iVar7 + 0x14) = uVar3;
      *(short *)(iVar7 + 10) = *(short *)(iVar7 + 10) + 1;
      iVar7 = *(int *)(iVar8 + *(int *)((int)this + 0x58));
      psVar1 = (short *)(iVar7 + 10);
      *psVar1 = *psVar1 + 1;
      *(undefined4 *)(iVar7 + 0x18) = 0x3e4ccccd;
      iVar7 = *(int *)(iVar8 + *(int *)((int)this + 0x58));
      local_34 = *(float **)(iVar7 + 100);
      if (pfVar4 != local_34) {
        if (pfVar4 != (float *)0x0) {
          (**(code **)ghidra_f2p(*pfVar4))((void *)(pfVar4));
        }
        *(float **)(iVar7 + 100) = pfVar4;
        if (local_34 != (float *)0x0) {
          (**(code **)((int)*local_34 + 4))();
        }
      }
      local_44 = local_44 + 1;
      puVar10 = *(undefined4 **)(*(int *)((int)this + 0x58) + iVar8);
      (**(code **)(*(int *)*puVar10 + 0x16c))((void *)(*puVar10), puVar10,1);
      param_1 = (float *)((int)param_1 + 1);
    } while ((int)param_1 < (int)pfVar13);
  }
  puVar11 = local_30;
  puVar15 = local_2c;
  if (local_44 < 1000) {
    local_44 = local_44 * 4;
    do {
      puVar10 = *(undefined4 **)(local_44 + *(int *)((int)this + 0x58));
      (**(code **)(*(int *)*puVar10 + 0x16c))((void *)(*puVar10), puVar10,0);
      local_44 = local_44 + 4;
      puVar11 = local_30;
      puVar15 = local_2c;
    } while (local_44 < 4000);
  }
  for (; puVar6 = local_2c, puVar11 < local_2c; puVar11 = puVar11 + 1) {
    local_2c = puVar15;
    if ((int *)*puVar11 != (int *)0x0) {
      (**(code **)(*(int *)*puVar11 + 4))((void *)(*puVar11));
    }
    puVar15 = local_2c;
    local_2c = puVar6;
  }
  if ((local_30 != (uint *)0x0) && (local_30[-1] != 0)) {
    local_2c = puVar15;
    FUN_00f47380((int)local_30);
  }
  return;
}
#undef local_44
#undef local_40
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_01001700 @ 0x01001700 (SporeApp(V2).c:1911412) [code_label, frame, vcall_this]
void FUN_01001700(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  char cVar12;
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = *(int **)((int)this + 0x70);
  if (piVar2 != (int *)((int)this + 0x70)) {
    while (piVar8 = piVar2 + 2, piVar2 = (int *)*piVar2, *piVar8 != param_1) {
      if (piVar2 == (int *)((int)this + 0x70)) {
        return;
      }
    }
    piVar2 = (int *)piVar2[1];
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    FUN_00f47380((int)piVar2);
    iVar3 = FUN_01021090();
    if (param_1 == iVar3) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      bVar1 = FUN_00c75620(iVar3);
      if (bVar1) {
        cVar12 = '\x01';
        iVar3 = FUN_00b3d300();
        pvVar4 = (void *)FUN_00f67d90(iVar3);
        FUN_00c755f0(pvVar4,cVar12);
      }
    }
    pvVar4 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    iVar11 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
    iVar3 = 0;
    if (0 < iVar11) {
      while ((piVar2 = *(int **)(*(int *)(pcVar5 + 4) + iVar3 * 4), piVar2[0x1c5] != 3 ||
             (iVar6 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2)), iVar6 != param_1))) {
        iVar3 = iVar3 + 1;
        if (iVar11 <= iVar3) {
          return;
        }
      }
      piVar8 = piVar2;
      pvVar4 = (void *)FUN_010666a0();
      FUN_010682a0(pvVar4,piVar8);
      uVar7 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
      pvVar4 = (void *)FUN_00b3d2a0();
      iVar3 = FUN_00ba9370(pvVar4,uVar7);
      if ((iVar3 != 0) && (param_2 == '\0')) {
        uVar10 = 0;
        switch(*(undefined4 *)(iVar3 + 0x58)) {
        case 0: ;
          uVar10 = 0xcb19e4c0;
          break;
        case 1: ;
          uVar10 = 0xba635bd9;
          break;
        case 2: ;
          uVar10 = 0x65e635e8;
          break;
        case 3: ;
          uVar10 = 0x9f662d7f;
          break;
        case 4: ;
          uVar10 = 0xe9456f91;
          break;
        case 5: ;
          uVar10 = 0xe5113ad8;
          break;
        case 6: ;
          uVar10 = 0x1354f721;
          break;
        case 7: ;
          uVar10 = 0x6e53f191;
          break;
        case 8: ;
          uVar10 = 0x76e772d8;
          break;
        default: ;
          iVar11 = FUN_01021300();
          if (iVar3 == iVar11) {
            uVar10 = 0xa90fb3de;
          }
        }
        piVar8 = (int *)EA_Audio_GetSystemAT();
        if (piVar8 == (int *)0x0) {
          uVar9 = 0;
        }
        else {
          uVar9 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
        }
        piVar8 = (int *)EA_Audio_GetSystemAT();
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x38))((void *)(piVar8), 0x3475365);
          (**(code **)(*piVar8 + 0x40))((void *)(piVar8), 0x3475381,uVar10);
          (**(code **)(*piVar8 + 0x40))((void *)(piVar8), 0x3475385,uVar9);
          (**(code **)(*piVar8 + 0x58))((void *)(piVar8));
        }
      }
      piVar8 = (int *)piVar2[0x1a3];
      if (piVar8 != (int *)0x0) {
        piVar2[0x1a3] = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      piVar2[0x1c5] = 6;
      iVar3 = FUN_01021080();
      if (iVar3 == 0) {
        FUN_00c37270((int)piVar2);
      }
      else if (iVar3 - 1U < 2) {
        FUN_00ebbb40(&fStack_14);
        fStack_c = DAT_015b6250 * fStack_14;
        fStack_8 = DAT_015b6250 * fStack_10;
        fStack_4 = DAT_015b6250 * 0.0;
        FUN_00c3bfe0(piVar2,&fStack_c);
        return;
      }
    }
  }
  return;
}
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_010019a0 @ 0x010019a0 (SporeApp(V2).c:1911550) [code_label, frame, vcall_this]
void FUN_010019a0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float10 fVar1;
  int iVar2;
  void *pvVar3;
  undefined **ppuVar4;
  float fVar5;
  char *pcVar6;
  float *pfVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 *puVar10;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = FUN_01021260();
  pvVar3 = (void *)FUN_00c71e30(iVar2);
  pfVar7 = &local_c;
  local_c = 0.0;
  ppuVar4 = FUN_0102f810();
  fVar5 = FUN_01030b70((int)ppuVar4,pvVar3,pfVar7);
  if (0.0 < local_c) {
    pvVar3 = (void *)FUN_01021300();
    FUN_00c31a00(pvVar3,-(int)fVar5);
    local_8 = *(float *)(*(int *)(param_1 + 0x40) + 0x540);
    fVar9 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x508) + 0x58))((void *)(*(int *)(param_1 + 0x40) + 0x508));
    fVar1 = (float10)local_8;
    pfVar7 = &local_8;
    local_8 = (float)(fVar9 - fVar1);
    if ((float10)local_c <= fVar9 - fVar1) {
      pfVar7 = &local_c;
    }
    local_8 = *pfVar7;
    FUN_00bfd1a0((void *)(*(int *)(param_1 + 0x40) + 0x508),local_8);
    local_c = local_c - local_8;
    puVar10 = (undefined4 *)&DAT_0000000c;
    pvVar3 = (void *)FUN_01002bd0();
    pvVar3 = FUN_01005180(pvVar3,puVar10);
    FUN_007eb820(pvVar3,8);
    *(float *)(*(int *)((int)pvVar3 + 0xc) + 0x1c) = local_8;
    if (0.0 < local_c) {
      pvVar3 = (void *)FUN_00b3d300();
      pcVar6 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc
                           );
      piVar8 = *(int **)(pcVar6 + 4);
      if (piVar8 != *(int **)(pcVar6 + 8)) {
        do {
          iVar2 = *piVar8;
          if (*(int *)(iVar2 + 0x714) == 3) {
            fStack_4 = *(float *)(iVar2 + 0x540);
            fVar9 = (float10)(**(code **)(*(int *)(iVar2 + 0x508) + 0x58))((void *)(iVar2 + 0x508));
            fVar1 = (float10)fStack_4;
            pfVar7 = &fStack_4;
            fStack_4 = (float)(fVar9 - fVar1);
            if ((float10)local_c <= fVar9 - fVar1) {
              pfVar7 = &local_c;
            }
            local_8 = *pfVar7;
            FUN_00bfd1a0((void *)(iVar2 + 0x508),local_8);
            local_c = local_c - local_8;
            if (local_c <= 0.0) {
              return;
            }
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(pcVar6 + 8));
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef fStack_4

// FUN_01001b60 @ 0x01001b60 (SporeApp(V2).c:1911626) [code_label, vcall_this]
int * FUN_01001b60(int param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  void *this;
  char *pcVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int local_18;
  float fStack_14;
  int *local_10;
  
  local_18 = -1;
  iVar5 = FUN_01021260();
  if (iVar5 != 0) {
    iVar5 = FUN_01021260();
    iVar5 = FUN_00c71e30(iVar5);
    if (iVar5 != 0) {
      iVar5 = FUN_01021260();
      iVar5 = FUN_00c71e30(iVar5);
      local_18 = *(int *)(iVar5 + 0x84);
    }
  }
  local_10 = (int *)0x0;
  pfVar6 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x40) + 0x34));
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  fStack_14 = 3.4028235e+38;
  this = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar9 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
  iVar5 = 0;
  if (0 < iVar9) {
    do {
      piVar4 = *(int **)(*(int *)(pcVar7 + 4) + iVar5 * 4);
      iVar8 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
      if (iVar8 == local_18) {
        pfVar6 = (float *)(**(code **)(piVar4[0xd] + 0x2c))((void *)(piVar4 + 0xd));
        fVar10 = (fVar3 - pfVar6[2]) * (fVar3 - pfVar6[2]) +
                 (fVar2 - pfVar6[1]) * (fVar2 - pfVar6[1]) + (fVar1 - *pfVar6) * (fVar1 - *pfVar6);
        if (fVar10 < fStack_14) {
          fStack_14 = fVar10;
          local_10 = piVar4;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar9);
    return local_10;
  }
  return (int *)0x0;
}

// FUN_01001cb0 @ 0x01001cb0 (SporeApp(V2).c:1911687)
undefined4 * FUN_01001cb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01000bb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01001cd0 @ 0x01001cd0 (SporeApp(V2).c:1911699) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_01001cd0_ghidra(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01001eea();
  extern uint LAB_0100211e();
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  void *this_00;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  float10 fVar13;
  float fVar14;
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  local_28 = FUN_01021080();
  FUN_01021260();
  iVar3 = FUN_01002bd0();
  iVar3 = FUN_00a1ad60(iVar3);
  local_30 = (void *)FUN_00ff3f00(iVar3);
  if ((local_30 == (void *)0x0) || (bVar1 = FUN_0104cce0((int)local_30), bVar1 != 0)) {
    piVar4 = *(int **)((int)this + 0xd0);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xd0) = 0;
      pcVar12 = *(code **)(*piVar4 + 100);
      goto LAB_01001e31;
    }
  }
  else {
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    this_00 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    FUN_007c4900(this_00,afStack_18,afStack_24);
    piStack_34 = (int *)0x0;
    if (*(int *)((int)this + 0x40) == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*(int *)((int)this + 0x40) + 0x508);
    }
    iVar3 = FUN_00cb6960(afStack_18,afStack_24,3000.0,&piStack_34,auStack_c,piVar4,0,1);
    if (iVar3 == 0) {
      if (piStack_34 == (int *)0x0) {
        FUN_00ffc2e0(this,(int *)0x0);
      }
      else {
        piVar4 = (int *)(**(code **)(*piStack_34 + 0xc))((void *)(piStack_34), &PTR_LAB_013f94d4);
        FUN_00ffc2e0(this,piVar4);
      }
    }
    else {
      piVar4 = *(int **)((int)this + 0xd0);
      if (piVar4 != (int *)0x0) {
        iVar3 = FUN_00c37360();
        fVar13 = FUN_00c37430(iVar3);
        fStack_2c = (float)fVar13;
        piVar4 = (int *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
        pfVar7 = (float *)0x0;
        fVar14 = fStack_2c;
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
        uVar9 = FUN_005a9c40(afStack_18,afStack_24,pfVar6,fVar14,pfVar7);
        if (((char)uVar9 == '\0') && (piVar4 = *(int **)((int)this + 0xd0), piVar4 != (int *)0x0)) {
          *(undefined4 *)((int)this + 0xd0) = 0;
          (**(code **)(*piVar4 + 100))((void *)(piVar4));
        }
      }
    }
    if (piStack_34 != (int *)0x0) {
      pcVar12 = *(code **)(*piStack_34 + 4);
LAB_01001e31: ;
      (*pcVar12)();
    }
  }
  piVar4 = *(int **)((int)this + 0xd4);
  piVar5 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    iVar3 = *(int *)((int)this + 0x40);
    piVar5 = (int *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
    pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    fStack_2c = SQRT((*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6) +
                     (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                     (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]));
    ppuVar8 = FUN_01029940();
    fVar13 = FUN_0102a450((int)ppuVar8);
    if (fVar13 < (float10)fStack_2c) {
LAB_01001eea: ;
      FUN_00ffd710(this,(void *)0x0,(int *)0x0);
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      if ((cVar2 != '\0') ||
         ((iVar3 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0xce9f6639), iVar3 != 0 &&
          (((*(char *)(iVar3 + 0xb5e) != '\0' || (*(char *)(iVar3 + 0x130) == '\0')) ||
           (*(char *)(iVar3 + 0xf90) == '\0')))))) goto LAB_01001eea;
    }
    piVar5 = *(int **)((int)this + 0xd4);
    if ((piVar5 != (int *)0x0) && (*(int *)((int)this + 0xd8) == 0)) {
      piVar4 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
      uVar9 = FUN_0102af80(local_30,piVar4);
      if ((char)uVar9 != '\0') {
        FUN_00ffd710(this,local_30,piVar5);
      }
    }
  }
  iVar3 = *(int *)((int)this + 0xdc);
  if (iVar3 != 0) {
    pfVar6 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x40) + 0x34));
    pfVar7 = (float *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
    fStack_2c = SQRT((pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                     (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                     (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6));
    ppuVar8 = FUN_01029940();
    fVar13 = FUN_0102a450((int)ppuVar8);
    piVar4 = *(int **)((int)this + 0xdc);
    if ((float10)fStack_2c <= fVar13) {
      cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      if (cVar2 == '\0') {
        iVar3 = *(int *)(*(int *)((int)this + 0xdc) + 0x74c);
        iVar10 = (**(code **)(**(int **)((int)this + 0x40) + 0x4c))((void *)(*(int *)((int)this + 0x40)));
        if ((iVar3 == iVar10) && (100.0 <= *(float *)(*(int *)((int)this + 0xdc) + 0x748))) {
          FUN_00ffc330((int)this);
        }
      }
      else {
        piVar4 = *(int **)((int)this + 0xdc);
        if (piVar4 != (int *)0x0) {
          *(undefined4 *)((int)this + 0xdc) = 0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    else if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xdc) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int *)((int)this + 0xd8) != 0) {
    piVar4 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
    uVar9 = FUN_0102af80(local_30,piVar4);
    if (((char)uVar9 == '\0') && (piVar4 = *(int **)((int)this + 0xd8), piVar4 != (int *)0x0)) {
      *(undefined4 *)((int)this + 0xd8) = 0;
      (**(code **)(*piVar4 + 100))((void *)(piVar4));
    }
  }
  *(int *)((int)this + 0xcc) = *(int *)((int)this + 0xcc) + param_1;
  ppuVar8 = FUN_0102f810();
  uVar11 = FUN_0102fbf0((int)ppuVar8);
  if (uVar11 < *(uint *)((int)this + 0xcc)) {
    ppuVar8 = FUN_0102f810();
    fVar13 = FUN_0102fc60((int)ppuVar8);
    FUN_00c389f0(*(int *)((int)this + 0x40),
                 (float)((float10)*(float *)(*(int *)((int)this + 0x40) + 0x7f8) * (float10)0.01 *
                        (-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
                        (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * fVar13));
  }
  if (local_28 == 0) {
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x303154cd);
    if (iVar3 == 0) {
      return;
    }
    FUN_00b3d380();
  }
  else if (local_28 != 1) goto LAB_0100211e;
  if (*(char *)(*(int *)((int)this + 0x40) + 0x74c) != '\0') {
    FUN_01021260();
  }
LAB_0100211e: ;
  piVar4 = *(int **)((int)this + 0xd0);
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    if (((cVar2 != '\0') ||
        ((iVar3 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0xce9f6639), iVar3 != 0 &&
         (((*(char *)(iVar3 + 0xb5e) != '\0' || (*(char *)(iVar3 + 0x130) == '\0')) ||
          (*(char *)(iVar3 + 0xf90) == '\0')))))) &&
       (piVar4 = *(int **)((int)this + 0xd0), piVar4 != (int *)0x0)) {
      *(undefined4 *)((int)this + 0xd0) = 0;
      (**(code **)(*piVar4 + 100))((void *)(piVar4));
    }
  }
  FUN_01000eb0(this);
  FUN_01000dc0();
  return;
}
#undef piStack_34
#undef local_30
#undef fStack_2c
#undef local_28
#undef afStack_24
#undef afStack_18
#undef auStack_c

// FUN_010021a0 @ 0x010021a0 (SporeApp(V2).c:1911907) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd928
#undef DAT_016dba18
#undef DAT_016dc798
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_010021a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffff68;
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined **ppuVar12;
  int *piVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int unaff_EBX;
  undefined4 unaff_ESI;
  void *unaff_EDI;
  int iVar17;
  float10 fVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint *puVar22;
  int *piVar23;
  float fVar24;
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define pvStack_68 GHIDRA_FVAR(void *, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define pfStack_60 GHIDRA_FVAR(float *, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define auStack_50 GHIDRA_FARR(undefined4, [2], 0x50)
#define auStack_48 GHIDRA_FARR(undefined2, [30], 0x48)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  if (((param_1 != (int *)0x0) &&
      (local_88 = this, iVar3 = FUN_00b3d380(), (*(byte *)(iVar3 + 0x48) & 1) == 0)) &&
     (piVar4 = (int *)FUN_01021240(), piVar4 != param_1)) {
    uStack_84 = (int *)CONCAT13(*(char *)(*(int *)((int)this + 0x40) + 0x74c) == '\0',
                                (undefined3)uStack_84);
    uVar19 = FUN_00ffc4e0((int)piVar4,(int)param_1);
    pvVar5 = (void *)FUN_01021300();
    if (pvVar5 != (void *)0x0) {
      if (((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))
         && (iVar3 = FUN_00c30cb0((int)pvVar5), iVar3 < (int)uVar19)) {
        FUN_01043500(0x3e7e341,(int *)0x0);
        return;
      }
      FUN_01043500(0x3e7e349,(int *)0x0);
      FUN_00c31a00(pvVar5,-(int)uVar19);
      iVar3 = FUN_00b3d300();
      pvVar5 = (void *)FUN_00f67d90(iVar3);
      bVar1 = FUN_00c772c0(pvVar5,0x5f1f0bc);
      if (bVar1) {
        FUN_00c77bf0(pvVar5,0x5f1f0ca);
      }
      pfVar6 = (float *)FUN_01021090();
      iVar3 = FUN_00bb9ae0((int)piVar4);
      if ((iVar3 == 5) && (pfVar7 = (float *)FUN_00b1fdb0((int)piVar4), pfVar7 != pfVar6)) {
        uVar8 = FUN_00b1fdb0((int)piVar4);
        pvVar5 = (void *)FUN_00b3d2a0();
        iVar3 = FUN_00ba9370(pvVar5,uVar8);
        if ((iVar3 != 0) &&
           ((cVar2 = FUN_00c30910(iVar3), cVar2 == '\0' &&
            (iVar3 = FUN_010107b0(DAT_016dc798,*(uint *)(iVar3 + 0x84)), iVar3 == 3)))) {
          fVar24 = 1.0;
          uVar8 = 0x5b942d0;
          pfVar7 = (float *)FUN_00b1fdb0((int)piVar4);
          pvVar5 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar5,pfVar7,pfVar6,uVar8,fVar24);
        }
      }
      iVar3 = FUN_00b3d300();
      pvVar5 = (void *)FUN_00f67d90(iVar3);
      uVar9 = FUN_00c8bb00((int)piVar4);
      if ((char)uVar9 != '\0') {
        FUN_00c7ba90(pvVar5,(int)piVar4);
      }
      iVar3 = FUN_01021230();
      *(undefined1 *)(iVar3 + 0x44) = 1;
      iVar3 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar3 + 0x34) + 0xc))((void *)(*(int *)(iVar3 + 0x34)), 0);
      FUN_010219b0(param_1,(int *)0x0);
      piVar4 = (int *)(unaff_EBX + 0x44);
      if (*(int **)(unaff_EBX + 0x44) != (int *)0x0) {
        (**(code **)(**(int **)(unaff_EBX + 0x44) + 0xc))((void *)(*(int *)(unaff_EBX + 0x44)), 1);
      }
      uStack_84 = (int *)EA_Hash_FNV1_String8((byte *)"UI_common_reticle_goto_screen",0x811c9dc5,1);
      piVar10 = (int *)FUN_0067ddd0();
      iVar3 = *piVar10;
      piVar10 = FUN_00a16f40(piVar4);
      cVar2 = (**(code **)(iVar3 + 0x2c))(uStack_84,0);
      if (cVar2 != '\0') {
        FUN_00434040(auStack_48);
        puVar11 = (undefined4 *)FUN_005c65e0((int)param_1);
        FUN_00571d40(auStack_48,puVar11);
        (**(code **)(*(int *)*piVar4 + 0x18))((void *)(*piVar4), auStack_48);
        (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4), 0);
      }
      FUN_005c65e0((int)param_1);
      iVar3 = FUN_00b3d470();
      FUN_01036940(iVar3);
      if (((char)((uint)unaff_ESI >> 0x18) != '\0') &&
         (uVar8 = FUN_00ffdbb0((int)unaff_EDI), (char)uVar8 != '\0')) {
        FUN_01041c50(((int)GIMG(0x1495134)),0x5f776d6,0);
      }
      pfVar6 = (float *)FUN_005c65e0((int)param_1);
      FUN_01001360(unaff_EDI,pfVar6);
      pvVar5 = (void *)FUN_01046fc0();
      FUN_01048ce0(pvVar5);
      iVar3 = *(int *)((int)unaff_EDI + 0x40);
      if (*(float *)(iVar3 + 0x7f4) <= 0.0) {
        iVar3 = *(int *)(iVar3 + 0x508);
        uVar21 = 0;
        puVar11 = &DAT_016dba18;
        uVar20 = 5;
        uVar9 = 0xffffffff;
        ppuVar12 = FUN_0102f810();
        fVar18 = FUN_0102fe60((int)ppuVar12);
        (**(code **)(iVar3 + 0x18))((float)fVar18,uVar9,uVar20,puVar11,uVar21);
      }
      else {
        ppuVar12 = FUN_0102f810();
        fVar18 = FUN_0102feb0((int)ppuVar12);
        FUN_00c389f0(iVar3,(float)-fVar18);
      }
      FUN_00c3c360(*(void **)((int)unaff_EDI + 0x40),(int)param_1);
      puVar22 = (uint *)0x0;
      piVar4 = param_1;
      pvVar5 = (void *)FUN_00b3d2a0();
      FUN_00bb57b0(pvVar5,piVar4,puVar22);
      iVar3 = FUN_00b3d360();
      FUN_00b7dec0(iVar3);
      piVar4 = FUN_00bba790((int)param_1);
      iVar3 = *piVar4;
      iVar17 = 0;
      if (0 < (int)(piVar4[1] - iVar3 & 0xfffffffcU)) {
        do {
          piVar23 = *(int **)(iVar3 + iVar17 * 4);
          if (((piVar23[10] != 0) && (piVar23[10] != 1)) &&
             (uVar8 = FUN_00b8d970((int)piVar23), (char)uVar8 == '\0')) {
            piVar13 = FUN_00ae9790((int *)&stack0xffffff68);
            pvVar5 = (void *)FUN_00b3d2a0();
            FUN_00bb59b0(pvVar5,piVar23,piVar13);
            piVar23 = (int *)0x0;
            FUN_00b3d360();
            FUN_00b7daf0(piVar23);
          }
          iVar3 = *piVar4;
          iVar17 = iVar17 + 1;
        } while (iVar17 < piVar4[1] - iVar3 >> 2);
      }
      pfVar6 = (float *)FUN_00b1fdb0((int)param_1);
      pfVar7 = (float *)FUN_01021090();
      iVar3 = FUN_00b3d2a0();
      pfStack_60 = (float *)FUN_00885c90(iVar3);
      pvVar5 = DAT_016dc798;
      fStack_5c = *(float *)((int)DAT_016dc798 + 0x150);
      uStack_84 = &uStack_84;
      fStack_6c = *(float *)((int)DAT_016dc798 + 0x174);
      pvStack_68 = DAT_016dc798;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      piStack_80 = uStack_84;
      iVar3 = FUN_01002bd0();
      iVar3 = *(int *)(iVar3 + 0x30);
      piVar4 = *(int **)(iVar3 + 0x68);
      if (piVar4 != *(int **)(iVar3 + 0x6c)) {
        do {
          iVar17 = *piVar4;
          pfVar14 = (float *)FUN_00b1fdb0(iVar17);
          if (((pfVar14 != pfVar6) && (pfVar14 != pfVar7)) &&
             (piVar23 = (int *)sym_1_find_5c3d00(&local_88,&iStack_54,(uint *)&stack0xffffff68),
             (undefined4 *)*piVar23 == &uStack_84)) {
            pfVar15 = (float *)FUN_005c65e0(iStack_c);
            pfVar16 = (float *)FUN_005c65e0(iVar17);
            fVar18 = FUN_010434e0(pfVar16,pfVar15);
            fStack_58 = (float)fVar18;
            fVar24 = fStack_6c;
            if (pfVar14 == pfStack_60) {
              fVar24 = fStack_5c;
            }
            if (fStack_58 <= fVar24) {
              uStack_64 = uStack_64 & 0xffffff00;
              FUN_00a17a70(&local_88,auStack_50,(uint *)&stack0xffffff68);
            }
          }
          piVar4 = piVar4 + 1;
          pvVar5 = pvStack_68;
        } while (piVar4 != *(int **)(iVar3 + 0x6c));
      }
      piVar4 = piStack_80;
      if (piStack_80 != &uStack_84) {
        do {
          FUN_01014a80(pvVar5,(float *)piVar4[4],(undefined4 *)&DAT_00000004);
          piVar4 = eastl_RBTreeIncrement(piVar4);
        } while (piVar4 != &uStack_84);
      }
      if ((pfVar6 != (float *)0xffffffff) && (pfVar6 != pfVar7)) {
        FUN_01014a80(pvVar5,pfVar6,(undefined4 *)0x2);
      }
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x55bd8f7,0,0,0);
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x6174b67,0,0,0);
      iVar3 = FUN_01002bd0();
      if (iVar3 != 0) {
        iVar3 = FUN_01002bd0();
        iVar3 = FUN_00bfc5f0(iVar3);
        if (iVar3 != 0) {
          iVar17 = 1;
          uVar9 = 0x16;
          iVar3 = FUN_01002bd0();
          pvVar5 = (void *)FUN_00bfc5f0(iVar3);
          FUN_00fe5430(pvVar5,uVar9,iVar17);
        }
      }
      piVar4 = (int *)FUN_0067dd10();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x1103192);
      if ((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x303154cc), iVar3 != 0))
      {
        FUN_01017000(iVar3);
      }
      while (piVar10 != (int *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*piVar10);
        piVar4 = (int *)piVar10[1];
        FUN_00f47380((int)piVar10);
        piVar10 = piVar4;
      }
    }
  }
  return;
}
#undef local_88
#undef uStack_84
#undef piStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef fStack_6c
#undef pvStack_68
#undef uStack_64
#undef pfStack_60
#undef fStack_5c
#undef fStack_58
#undef iStack_54
#undef auStack_50
#undef auStack_48
#undef iStack_c
#undef DAT_015fd928
#undef DAT_016dba18
#undef DAT_016dc798
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_010027b0 @ 0x010027b0 (SporeApp(V2).c:1912157) [ci_lift, code_label, frame, vcall_this]
int * FUN_010027b0_ghidra(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x50);
  char param_2 = (char)param_2_;
  extern uint LAB_0100286f();
  bool bVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int *this_00;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  iVar2 = *(int *)(iVar2 + 0x124c);
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  uVar3 = FUN_01021090();
  puVar11 = (undefined4 *)((int)this + 0x70);
  iVar10 = 0;
  for (puVar7 = (undefined4 *)*puVar11; puVar7 != puVar11; puVar7 = (undefined4 *)*puVar7) {
    iVar10 = iVar10 + 1;
  }
  bVar1 = true;
  if ((0 < iVar10) && (iVar2 <= iVar10)) {
    puVar7 = (undefined4 *)*puVar11;
    iVar2 = 0;
    bVar1 = false;
    local_50 = 0;
    if (puVar7 != puVar11) {
      do {
        uVar15 = puVar7[2];
        pvVar4 = (void *)FUN_00b3d2a0();
        iVar10 = FUN_00ba9370(pvVar4,uVar15);
        if ((iVar10 != 0) && (*(uint *)(iVar10 + 0x84) != uVar3)) {
          if (iVar2 != 0) {
            iVar5 = FUN_00c317a0(iVar10);
            iVar6 = FUN_00c317a0(iVar2);
            iVar2 = local_50;
            if (iVar6 <= iVar5) goto LAB_0100286f;
          }
          iVar2 = iVar10;
          local_50 = iVar10;
        }
LAB_0100286f: ;
        puVar7 = (undefined4 *)*puVar7;
      } while (puVar7 != puVar11);
      if (iVar2 != 0) {
        bVar1 = true;
        FUN_01001700(this,*(int *)(iVar2 + 0x84),'\0');
        if (param_2 != '\0') {
          uVar13 = 0x131a9f54;
          uVar12 = 0x36d582f0;
          pvVar4 = (void *)FUN_00b3d3e0();
          FUN_00dd8640(pvVar4,uVar12,uVar13);
        }
      }
    }
  }
  this_00 = (int *)0x0;
  if (bVar1) {
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
    if (puVar7 + 2 != (uint *)0x0) {
      puVar7[2] = param_1;
    }
    *puVar7 = puVar11;
    puVar7[1] = *(undefined4 *)((int)this + 0x74);
    **(undefined4 **)((int)this + 0x74) = puVar7;
    *(undefined4 **)((int)this + 0x74) = puVar7;
    uVar15 = param_1;
    pvVar4 = (void *)FUN_00b3d2a0();
    iVar10 = FUN_00ba9370(pvVar4,uVar15);
    iVar2 = 0;
    for (puVar7 = (undefined4 *)*puVar11; puVar7 != puVar11; puVar7 = (undefined4 *)*puVar7) {
      iVar2 = iVar2 + 1;
    }
    this_00 = FUN_0102b1d0(iVar10,0,iVar2);
    FUN_0102be20();
    if ((param_2 != '\0') && (param_1 != uVar3)) {
      uVar13 = 0x131a9f54;
      uVar12 = 0xa0c7000a;
      pvVar4 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar4,uVar12,uVar13);
    }
    iVar2 = (**(code **)(*this_00 + 0x4c))((void *)(this_00));
    iVar5 = FUN_01021090();
    if (iVar5 != iVar2) {
      puVar7 = FUN_00c326b0(iVar10);
      puVar11 = (undefined4 *)0x27ef0ff0;
      pvVar4 = (void *)FUN_0067cb30();
      FUN_0060d860(pvVar4,puVar11,puVar7);
    }
    iVar2 = FUN_01021080();
    if (iVar2 == 0) {
      pvVar4 = (void *)FUN_00b3d350();
      fVar16 = 1500.0;
      fVar14 = 300.0;
      pfVar8 = (float *)(**(code **)(this_00[0xd] + 0x2c))((void *)(this_00 + 0xd));
      FUN_00b81780(pvVar4,&fStack_40,pfVar8,fVar14,fVar16);
      fStack_1c = fStack_40 * 1.1;
      fStack_18 = fStack_3c * 1.1;
      fStack_14 = fStack_38 * 1.1;
      pfVar8 = (float *)FUN_00b7f190(pvVar4,auStack_10,&fStack_40);
      FUN_00c3aa40(this_00,&fStack_1c,pfVar8);
    }
    else if (iVar2 == 1) {
      piVar9 = (int *)FUN_0067dd10();
      piVar9 = (int *)(**(code **)(*piVar9 + 0x50))((void *)(piVar9));
      pvVar4 = (void *)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
      FUN_007c3d30(pvVar4,(undefined4 *)0x0,&fStack_34,(undefined4 *)0x0,(undefined4 *)0x0);
      piVar9 = (int *)FUN_01021260();
      fStack_40 = fStack_34 * DAT_015b6254;
      fStack_3c = fStack_30 * DAT_015b6254;
      fStack_38 = fStack_2c * DAT_015b6254;
      pfVar8 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      fStack_28 = *pfVar8 + fStack_40;
      fStack_24 = pfVar8[1] + fStack_3c;
      fStack_20 = pfVar8[2] + fStack_38;
      FUN_00c3bfe0(this_00,&fStack_28);
      FUN_00c37e60((int)this_00);
    }
    else if (iVar2 == 2) {
      iVar2 = FUN_01021230();
      puVar7 = (undefined4 *)FUN_00c8b360(iVar2);
      FUN_00c3bfe0(this_00,puVar7);
      FUN_00c37e60((int)this_00);
    }
    if (iVar10 != 0) {
      uVar12 = 0;
      switch(*(undefined4 *)(iVar10 + 0x58)) {
      case 0: ;
        uVar12 = 0x99422df0;
        break;
      case 1: ;
        uVar12 = 0xd3feb879;
        break;
      case 2: ;
        uVar12 = 0x350cfd88;
        break;
      case 3: ;
        uVar12 = 0x51d62aab;
        break;
      case 4: ;
        uVar12 = 0xf628f0e1;
        break;
      case 5: ;
        uVar12 = 0x8b050578;
        break;
      case 6: ;
        uVar12 = 0xdb4ad9f1;
        break;
      case 7: ;
        uVar12 = 0xb07352e1;
        break;
      case 8: ;
        uVar12 = 0x2b67bd78;
        break;
      default: ;
        iVar2 = FUN_01021300();
        if (iVar10 == iVar2) {
          uVar12 = 0xb261f252;
        }
      }
      piVar9 = (int *)EA_Audio_GetSystemAT();
      if (piVar9 == (int *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
      }
      FUN_00435ed0(uVar12,uVar13);
    }
    piVar9 = this_00;
    pvVar4 = (void *)FUN_010666a0();
    FUN_0106b500(pvVar4,piVar9);
  }
  return this_00;
}
#undef local_50
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10

// FUN_01002bd0 @ 0x01002bd0 (SporeApp(V2).c:1912362)
undefined4 FUN_01002bd0(void)
{
  return DAT_016dc0fc;
}

// FUN_01002be0 @ 0x01002be0 (SporeApp(V2).c:1912370)
void FUN_01002be0(int param_1)
{
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}

// FUN_01002bf0 @ 0x01002bf0 (SporeApp(V2).c:1912379) [ci_lift]
void FUN_01002bf0_ghidra(void *param_1)
{
  FUN_00c8bc10(param_1);
  return;
}

// FUN_01002d90 @ 0x01002d90 (SporeApp(V2).c:1912388) [ci_lift, frame, reloc_const]
void FUN_01002d90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b67c0)),0x1a80d26);
  FUN_00693e10(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_01002df0 @ 0x01002df0 (SporeApp(V2).c:1912400) [vcall_this]
undefined4 FUN_01002df0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3275872);
    return uVar1;
  }
  return 0;
}

// FUN_01002e10 @ 0x01002e10 (SporeApp(V2).c:1912414) [vcall_this]
undefined4 FUN_01002e10(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x1007ae63);
    return uVar1;
  }
  return 0;
}

// FUN_01002e30 @ 0x01002e30 (SporeApp(V2).c:1912428) [vcall_this]
void FUN_01002e30(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0x14);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar4[1];
  for (piVar4 = (int *)*piVar4; piVar4 != piVar3; piVar4 = piVar4 + 5) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), param_1);
  }
                    // WARNING: Could not recover jumptable at 0x01002e9d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_01002ea0 @ 0x01002ea0 (SporeApp(V2).c:1912455) [vcall_this]
int FUN_01002ea0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)(*param_1 + 8))((void *)(param_1), 0);
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_01002ee0 @ 0x01002ee0 (SporeApp(V2).c:1912471) [frame, vcall_this]
void FUN_01002ee0(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FVAR(undefined **, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar1 = (int *)FUN_0067dcd0();
  local_10 = &PTR_FUN_013eb428;
  local_c = 0x1c135da;
  (**(code **)(*piVar1 + 0x70))((void *)(piVar1), 0,&local_10);
  local_10 = &PTR_FUN_013eb428;
  local_c = 0xe6bce5;
  (**(code **)(*piVar1 + 0x70))((void *)(piVar1), 0,&local_10);
  return;
}
#undef local_10
#undef local_c

// FUN_01002f30 @ 0x01002f30 (SporeApp(V2).c:1912490) [ci_lift, frame, vcall_this]
void FUN_01002f30_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  float10 fVar5;
  char *pcVar6;
  char cVar7;
  undefined4 *puVar8;
  uint uVar9;
#define local_30 GHIDRA_FARR(int, [12], 0x30)
  
  uVar9 = 0x681c28e;
  iVar3 = FUN_00b3d300();
  pvVar4 = (void *)FUN_00f67d90(iVar3);
  bVar2 = FUN_00c772c0(pvVar4,uVar9);
  if (!bVar2) {
    uVar9 = 0x681c28e;
    iVar3 = FUN_00b3d300();
    pvVar4 = (void *)FUN_00f67d90(iVar3);
    FUN_00c77bf0(pvVar4,uVar9);
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    if (iVar3 != 0) {
      fVar5 = (float10)(**(code **)(*(int *)(iVar3 + 0x508) + 0x58))((void *)(iVar3 + 0x508));
      FUN_00f924e0((void *)(iVar3 + 0x508),(float)fVar5);
      FUN_00c389f0(iVar3,*(float *)(iVar3 + 0x7f8));
    }
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    local_30[4] = 0;
    local_30[5] = 0;
    local_30[6] = 0;
    local_30[7] = 0;
    local_30[8] = 0;
    local_30[9] = 0;
    local_30[10] = 0;
    local_30[0xb] = 0;
    FUN_00e39ab0(0x57baffd3,0,(uint *)(local_30 + 9),local_30 + 6,0,0,local_30 + 3,local_30);
    iVar3 = FUN_00b3d470();
    if (*(int *)(iVar3 + 0xc4) != 0) {
      iVar3 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar3 + 0xc4) + 0xc))((void *)(*(int *)(iVar3 + 0xc4)), 1);
      iVar3 = FUN_00b3d470();
      piVar1 = *(int **)(iVar3 + 0xc4);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(iVar3 + 0xc4) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    puVar8 = (undefined4 *)0x0;
    cVar7 = '\x01';
    pcVar6 = "SPG_CenterOfGalaxy";
    pvVar4 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar4,(int)pcVar6,cVar7,puVar8);
  }
  return;
}
#undef local_30

// FUN_01003070 @ 0x01003070 (SporeApp(V2).c:1912555) [vcall_this]
void FUN_01003070(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_01071570(*(void **)(param_1 + 0x14));
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)FUN_0067ddc0();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0);
                    // WARNING: Could not recover jumptable at 0x010030b2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_010030c0 @ 0x010030c0 (SporeApp(V2).c:1912581) [vcall_this]
void FUN_010030c0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x6ac,"Simulator",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_01070ba0(puVar2);
    }
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x14) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_01073700(*(void **)(param_1 + 0x14));
    if (*(int *)(param_1 + 0x54) != 0) {
      FUN_00ff9390();
    }
  }
  piVar3 = (int *)FUN_0067ddc0();
  if (piVar3 != (int *)0x0) {
    iVar4 = FUN_01021080();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 1);
                    // WARNING: Could not recover jumptable at 0x01003156. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
      return;
    }
  }
  return;
}

// FUN_01003160 @ 0x01003160 (SporeApp(V2).c:1912628) [vcall_this]
#undef DAT_0167ea54
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
void FUN_01003160(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  uint uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), param_1);
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), *(undefined4 *)(param_1 + 0x70));
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), *(undefined4 *)(param_1 + 0xb8));
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), *(undefined4 *)(param_1 + 0xc0));
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), *(undefined4 *)(param_1 + 0xb4));
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), *(undefined4 *)(param_1 + 0xbc));
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_01071570(*(void **)(param_1 + 0x14));
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar2 = FUN_00b3d400();
  if (iVar2 != 0) {
    uVar4 = 0;
    this = (void *)FUN_00b3d400();
    FUN_00e14c10(this,uVar4);
  }
  piVar1 = DAT_0167ea54;
  uVar3 = EA_Hash_FNV1_String8((byte *)"Planet_Space",0x811c9dc5,1);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), uVar3);
  return;
}
#undef DAT_0167ea54
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))

// JPG_read @ 0x01003230 (SporeApp(V2).c:1912666) [vcall_this]
#undef DAT_0167a690
#undef DAT_0167ea54
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
void JPG_read(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), param_1);
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)(param_1 + 0x70));
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)(param_1 + 0xb8));
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar3);
    }
  }
  FUN_00ae7350((int)DAT_0167a690);
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar3);
    }
  }
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), DAT_0167a690);
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)(param_1 + 0xc0));
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)(param_1 + 0xb4));
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)(param_1 + 0xbc));
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x6ac,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_01070ba0(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x14) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_01073700(*(void **)(param_1 + 0x14));
    if (*(int *)(param_1 + 0x54) != 0) {
      FUN_00ff9390();
    }
  }
  piVar2 = (int *)FUN_00b3d400();
  if (piVar2 != (int *)0x0) {
    FUN_00e184d0(piVar2);
    FUN_00e14c10(piVar2,1);
  }
  (**(code **)(*DAT_0167ea54 + 0x30))((void *)(DAT_0167ea54), 0x74d2735b);
  return;
}
#undef DAT_0167a690
#undef DAT_0167ea54
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))

// FUN_010033a0 @ 0x010033a0 (SporeApp(V2).c:1912734) [ci_lift, regvars, stackref, vcall_this]
void FUN_010033a0_ghidra(void)
{
  undefined4 stack0xffffffe0;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x303154cc), iVar2 != 0)) {
    iVar2 = FUN_01021080();
    FUN_01017030(iVar2);
    FUN_01017070(iVar2);
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x1959007,&stack0xffffffe0,0);
  }
  return;
}

// FUN_01003480 @ 0x01003480 (SporeApp(V2).c:1912755)
void FUN_01003480(int param_1)
{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00ff3e80(*(int *)(param_1 + 0x40));
    return;
  }
  return;
}

// FUN_01003490 @ 0x01003490 (SporeApp(V2).c:1912767) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0167ea54
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
void FUN_01003490_ghidra(int param_1)
{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00ff3e80(*(int *)(param_1 + 0x40));
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x279a680,0,0);
  cVar7 = '\x01';
  pvVar2 = (void *)FUN_00b3d470();
  FUN_010367e0(pvVar2,cVar7);
  cVar7 = '\x01';
  pvVar2 = (void *)FUN_00b3d470();
  FUN_01036830(pvVar2,cVar7);
  iVar6 = 3;
  pvVar2 = (void *)FUN_00b3d470();
  FUN_01034950(pvVar2,iVar6);
  iVar6 = FUN_00b3d470();
  (**(code **)(**(int **)(iVar6 + 0xac) + 0xc))((void *)(*(int *)(iVar6 + 0xac)), 0);
  FUN_01021960(2);
  piVar1 = (int *)FUN_0067de00();
  iVar6 = *piVar1;
  uVar3 = FUN_01021080();
  (**(code **)(iVar6 + 0xe0))(uVar3);
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x98))((void *)(piVar1), 0x12,1);
  piVar1 = (int *)FUN_0067dd40();
  (**(code **)(*piVar1 + 0x100))((void *)(piVar1), 1);
  piVar1 = (int *)FUN_0067dd40();
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), 1);
  iVar6 = FUN_01021240();
  FUN_005c65e0(iVar6);
  iVar4 = FUN_00b3d470();
  FUN_01036940(iVar4);
  iVar4 = FUN_00ffbe50();
  pvVar2 = (void *)FUN_00a1ad60(iVar4);
  FUN_00c3c360(pvVar2,iVar6);
  FUN_00c37e60((int)pvVar2);
  uVar5 = 0x574ac68;
  iVar6 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar6);
  FUN_00c77bf0(pvVar2,uVar5);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x248976a,0,0);
  FUN_01070890(*(int *)(param_1 + 0x14));
  (**(code **)(*DAT_0167ea54 + 0x30))((void *)(DAT_0167ea54), 0x74d2735b);
  pvVar2 = (void *)FUN_01046fc0();
  FUN_01048ce0(pvVar2);
  piVar1 = FUN_00b3d520();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x154))((void *)(piVar1), 0);
  }
  return;
}
#undef DAT_0167ea54
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))

// FUN_01003620 @ 0x01003620 (SporeApp(V2).c:1912832) [vcall_this]
void FUN_01003620(int param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  char cVar3;
  
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x98))((void *)(piVar1), 0x12,0);
  cVar3 = '\0';
  this = (void *)FUN_00b3d470();
  FUN_01036830(this,cVar3);
  iVar2 = FUN_00b3d470();
  (**(code **)(**(int **)(iVar2 + 0xac) + 0xc))((void *)(*(int *)(iVar2 + 0xac)), 2);
  piVar1 = (int *)FUN_0067ddd0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_0106e270(*(void **)(param_1 + 0x14));
    FUN_0106f380(*(int *)(param_1 + 0x14));
    return;
  }
  return;
}
