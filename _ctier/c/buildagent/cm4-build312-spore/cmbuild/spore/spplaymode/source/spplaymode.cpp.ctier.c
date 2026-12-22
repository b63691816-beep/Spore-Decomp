/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00583900 @ 0x00583900 (SporeApp(V2).c:187538) [ci_lift, frame, global_type_by_use, regvars, vcall_this]
#undef DAT_015d1168
#undef DAT_015e4f18
#undef DAT_015e4f1c
#undef DAT_015e4f20
#undef DAT_015fd918
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
#define DAT_015e4f18 (*(undefined4 *)GIMG(0x15e4f18))
#define DAT_015e4f1c (*(undefined4 *)GIMG(0x15e4f1c))
#define DAT_015e4f20 (*(undefined4 *)GIMG(0x15e4f20))
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
void FUN_00583900_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  float fVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float unaff_EDI;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define auStack_74 GHIDRA_FARR(undefined4, [3], 0x74)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
  
  *(undefined1 *)(param_1 + 0x3e0) = 1;
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  iVar3 = FUN_0059ca70(*(int *)(param_1 + 0x360));
  iVar3 = *(int *)(iVar3 + 0x180);
  local_50 = *(float *)(iVar3 + 0x70);
  local_4c = *(float *)(iVar3 + 0x74);
  local_48 = *(float *)(iVar3 + 0x78);
  local_44 = *(float *)(iVar3 + 0x7c);
  local_40 = *(float *)(iVar3 + 0x80);
  local_3c = *(undefined4 *)(iVar3 + 0x84);
  fVar12 = 1.9823236e-35;
  puVar4 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918), 0x5d2cbfb);
  sVar2 = *(short *)((int)puVar4 + 0x12);
  if ((sVar2 == 0xd) || (sVar2 == 0x10)) {
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      pfVar6 = (float *)(-(uint)(sVar2 != 0) & (uint)puVar4);
    }
    else {
      pfVar6 = (float *)*puVar4;
    }
  }
  else {
    pfVar6 = (float *)&DAT_015d1168;
  }
  fVar1 = *pfVar6;
  FUN_0059d110(*(void **)(param_1 + 0x360),*(int **)(param_1 + 0x364),auStack_74);
  iVar7 = *(int *)(param_1 + 0x370) - *(int *)(param_1 + 0x36c);
  iVar3 = iVar7 >> 0x1f;
  fVar8 = fVar1;
  if (iVar7 / 0x30 + iVar3 != iVar3) {
    fVar8 = fVar1 + 0.3;
  }
  fVar9 = (local_48 + uStack_54) * 0.5;
  fVar10 = (local_44 + local_50) * 0.5;
  fVar11 = (local_40 + local_4c) * 0.5;
  uStack_54 = (uStack_54 - fVar9) * fVar8 + fVar9;
  local_50 = (local_50 - fVar10) * fVar8 + fVar10;
  local_4c = (local_4c - fVar11) * fVar8 + fVar11;
  local_48 = (local_48 - fVar9) * fVar8 + fVar9;
  local_44 = (local_44 - fVar10) * fVar8 + fVar10;
  local_40 = (local_40 - fVar11) * fVar8 + fVar11;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  FUN_00424010(&uStack_68,(undefined4 *)0x0,&uStack_54);
  piVar5 = (int *)FUN_0067ddb0();
  fStack_80 = (local_48 + uStack_54) * 0.5;
  fStack_7c = (local_44 + local_50) * 0.5;
  fStack_78 = (local_40 + local_4c) * 0.5;
  (**(code **)(*piVar5 + 0x50))
            ((void *)(piVar5), &uStack_68,*(undefined4 *)(param_1 + 0x3d8),0,&fStack_80,
             *(undefined4 *)(param_1 + 0x2b8),0);
  local_50 = DAT_015e4f18;
  local_4c = DAT_015e4f1c;
  uStack_54 = 0.0;
  local_48 = DAT_015e4f20;
  local_44 = 1.0;
  FUN_0041cb40(&local_40,&DAT_015e505c);
  FUN_007c40f0(*(void **)(param_1 + 0x3d8),(ushort *)&uStack_54);
  local_50 = local_50 + fVar12;
  local_4c = local_4c + unaff_EDI;
  local_48 = local_48 + fVar1;
  uStack_54 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_54, 2) + 1,SUB42(uStack_54,0)) | 4);
  FUN_007c4d00(*(void **)(param_1 + 0x3d8),&uStack_54);
  if ((fStack_80 != 0.0) && (*(int *)((int)fStack_80 + -4) != 0)) {
    FUN_00f47380((int)fStack_80);
  }
  return;
}
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef auStack_74
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef DAT_015d1168
#undef DAT_015e4f18
#undef DAT_015e4f1c
#undef DAT_015e4f20
#undef DAT_015fd918
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
#define DAT_015e4f18 (*(float *)GIMG(0x15e4f18))
#define DAT_015e4f1c (*(float *)GIMG(0x15e4f1c))
#define DAT_015e4f20 (*(float *)GIMG(0x15e4f20))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// IsWalkTypeAnim @ 0x00628610 (SporeApp(V2).c:286873)
uint IsWalkTypeAnim(uint param_1)
{
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_1;
  if (param_1 < 0x4485a09) {
    if (param_1 != 0x4485a08) {
      uVar1 = 0;
      switch(param_1) {
      case 0x44828e9: ;
      case 0x4482906: ;
      case 0x4482911: ;
      case 0x4482918: ;
      case 0x448291f: ;
        break;
      default: ;
        goto switchD_0062862e_caseD_44828ea;
      }
    }
  }
  else {
    if (param_1 < 0x452b64b) {
      if ((param_1 == 0x452b64a) || (param_1 == 0x4485a0f)) goto switchD_0062862e_caseD_44828e9;
      bVar2 = param_1 == 0x452b634;
    }
    else {
      bVar2 = param_1 == 0x452b651;
    }
    if (!bVar2) {
switchD_0062862e_caseD_44828ea: ;
      return uVar1 & 0xffffff00;
    }
  }
switchD_0062862e_caseD_44828e9: ;
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_006286a0 @ 0x006286a0 (SporeApp(V2).c:286914)
int FUN_006286a0(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1;
  do {
    uVar1 = FUN_00a68fb0(&DAT_01601760,6);
    switch(uVar1) {
    case 0: ;
      iVar2 = 0x431df93;
      break;
    case 1: ;
      iVar2 = 0x431df9a;
      break;
    case 2: ;
      iVar2 = 0x431df9f;
      break;
    case 3: ;
      iVar2 = 0x431dfa6;
      break;
    case 4: ;
      iVar2 = 0x44d798c;
      break;
    case 5: ;
      iVar2 = 0x44d7999;
    }
  } while (*(int *)(param_1 + 0x36d4) == iVar2);
  *(int *)(param_1 + 0x36d4) = iVar2;
  return iVar2;
}

// FUN_00628780 @ 0x00628780 (SporeApp(V2).c:286989) [vcall_this]
float10 FUN_00628780(int param_1, undefined1 *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  uVar2 = 0x4335859;
  if (1 < *(byte *)(param_1 + 0x36d0)) {
    uVar1 = FUN_00a68fb0(&DAT_01601760,100);
    if (uVar1 < 0x28) {
      uVar2 = 0x4346928;
      *param_2 = 1;
    }
  }
  (**(code **)(*(int *)(param_1 + 0x3588) + 0xc))
            ((void *)(param_1 + 0x3588), *(undefined4 *)(*(int *)(param_1 + 0x3614) + 0x364),uVar2,0,1,0);
  (**(code **)(*(int *)(param_1 + 0x3588) + 0xc))
            ((void *)(param_1 + 0x3588), *(undefined4 *)(*(int *)(param_1 + 0x3614) + 0x364),0x4330667,1,0);
  return (float10)0.0;
}

// FUN_00628810 @ 0x00628810 (SporeApp(V2).c:287013)
void FUN_00628810(int param_1)
{
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}

// FUN_00628830 @ 0x00628830 (SporeApp(V2).c:287025) [vcall_this]
void FUN_00628830(int param_1)
{
  (**(code **)(*(int *)(param_1 + 0x3588) + 0xc))
            ((void *)(param_1 + 0x3588), *(undefined4 *)(*(int *)(param_1 + 0x3614) + 0x364),0x433585e,0,1,0);
  return;
}

// FUN_00628860 @ 0x00628860 (SporeApp(V2).c:287035) [vcall_this]
void FUN_00628860(void *this, undefined4 param_1)
{
  (**(code **)(*(int *)((int)this + 0x3588) + 0xc))((void *)((int)this + 0x3588), param_1,0x43736cd,0,1,0);
  return;
}

// FUN_006288a0 @ 0x006288a0 (SporeApp(V2).c:287053)
void FUN_006288a0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(ushort *)((int)this + 0x4e) = CONCAT11(param_1,param_1);
  *(undefined1 *)((int)this + 0x50) = param_1;
  return;
}

// FUN_006288f0 @ 0x006288f0 (SporeApp(V2).c:287085)
void FUN_006288f0(int param_1)
{
  FUN_0062e7a0(param_1 + 0x3588);
  FUN_0062e600(param_1 + 0x3588);
  return;
}

// FUN_00628910 @ 0x00628910 (SporeApp(V2).c:287095)
void FUN_00628910(void)
{
  FUN_00809db0(0,(undefined4 *)&DAT_01522480);
  return;
}

// FUN_006289a0 @ 0x006289a0 (SporeApp(V2).c:287155) [ci_lift, frame, vcall_this]
void FUN_006289a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this;
  int *piVar2;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (*(int *)(param_1 + 0x94) == 0) {
    this = (void *)DoAllocateBuckets_e68c90(0x34,"Editor",0);
    if (this == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_007b07e0(this,0xffffffff);
    }
    piVar1 = *(int **)(param_1 + 0x94);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x94) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    local_c[0] = 0x7518573e;
    local_c[1] = 0x510a95b;
    local_c[2] = 0x40464100;
    FUN_007b1e90(local_c);
  }
  return;
}
#undef local_c

// FUN_00628a40 @ 0x00628a40 (SporeApp(V2).c:287191) [ci_lift]
float10 FUN_00628a40_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3614) + 0x360);
  FUN_0059ca70(iVar1);
  iVar1 = FUN_0059cac0(iVar1);
  if (iVar1 != 0) {
    return (float10)*(float *)(iVar1 + 0x74);
  }
  return (float10)0;
}

// FUN_00628a80 @ 0x00628a80 (SporeApp(V2).c:287207) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00628a80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x410);
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
#define local_40c GHIDRA_FVAR(undefined4, 0x40c)
#define local_408 GHIDRA_FVAR(undefined4, 0x408)
#define local_404 GHIDRA_FVAR(undefined4, 0x404)
#define local_400 GHIDRA_FVAR(undefined4, 0x400)
#define local_3fc GHIDRA_FARR(undefined1, [1020], 0x3fc)
  
  piVar1 = (int *)FUN_0059ca70(*(int *)(*(int *)(param_1 + 0x3614) + 0x360));
  local_40c = 0;
  local_404 = 0;
  local_400 = 0;
  local_408 = 0x74756f6d;
  iVar2 = (**(code **)(*piVar1 + 0x74))((void *)(piVar1), local_3fc,0xff,*(undefined4 *)piVar1[0x5f],&local_40c,0);
  if (iVar2 == 0) {
    unaff_ESI = 0xffffffff;
  }
  return unaff_ESI;
}
#undef local_40c
#undef local_408
#undef local_404
#undef local_400
#undef local_3fc

// FUN_00628af0 @ 0x00628af0 (SporeApp(V2).c:287233) [ci_lift, vcall_this, vcall_unknown_this]
byte FUN_00628af0_ghidra(void *this, int param_1, int param_2)
{
  void *pvVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  
  piVar3 = (int *)WindowManager();
  (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
  FUN_00401030();
  if (param_1 == 9) {
    piVar3 = (int *)FUN_00634e40(*(void **)((int)this + 0xc),0x3f67620);
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      if ((uVar4 & 1) != 0) {
        piVar3 = (int *)WindowManager();
        pvVar1 = *(void **)((int)this + 0xc);
        iVar8 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0);
        iVar5 = FUN_00634e40(pvVar1,0x4581d50);
        if (iVar8 == iVar5) {
          piVar3 = (int *)WindowManager();
          iVar8 = *piVar3;
          uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d78);
          (**(code **)(iVar8 + 0x4c))(0,uVar6);
        }
        else {
          piVar3 = (int *)WindowManager();
          pvVar1 = *(void **)((int)this + 0xc);
          iVar8 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0);
          iVar5 = FUN_00634e40(pvVar1,0x4581d78);
          if (iVar8 == iVar5) {
            piVar3 = (int *)WindowManager();
            iVar8 = *piVar3;
            uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d90);
            (**(code **)(iVar8 + 0x4c))(0,uVar6);
          }
          else {
            piVar3 = (int *)WindowManager();
            pvVar1 = *(void **)((int)this + 0xc);
            iVar8 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0);
            iVar5 = FUN_00634e40(pvVar1,0x4581d90);
            if (iVar8 == iVar5) {
              piVar3 = (int *)WindowManager();
              iVar8 = *piVar3;
              uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d50);
              (**(code **)(iVar8 + 0x4c))(0,uVar6);
            }
            else {
              piVar3 = (int *)WindowManager();
              iVar8 = *piVar3;
              uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d50);
              (**(code **)(iVar8 + 0x4c))(0,uVar6);
            }
          }
        }
      }
    }
  }
  else if ((param_1 == 0x43) && (param_2 == 0)) {
    (**(code **)(*(int *)this + 0x24))((void *)(this), 0x3a8ede4);
    return 1;
  }
  bVar7 = 0;
  piVar3 = (int *)((int)this + 200);
  iVar8 = 4;
  do {
    if (*piVar3 != 0) {
      bVar2 = (**(code **)(*(int *)*piVar3 + 0x24))((void *)(*piVar3), param_1,param_2);
      bVar7 = bVar7 | bVar2;
    }
    piVar3 = piVar3 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return bVar7;
}

// FUN_00628d50 @ 0x00628d50 (SporeApp(V2).c:287347) [vcall_this]
byte FUN_00628d50(void *this, uint param_1)
{
  void *this_00;
  char cVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  undefined4 *puVar8;
  
  this_00 = (void *)((int)this + 0x3618);
  bVar7 = 0;
  cVar1 = FUN_0062f7f0(this_00,param_1);
  if (cVar1 == '\0') {
    puVar8 = (undefined4 *)((int)this + 200);
    iVar6 = 4;
    do {
      bVar2 = (**(code **)(*(int *)*puVar8 + 0x2c))((void *)(*puVar8), param_1);
      bVar7 = bVar7 | bVar2;
      puVar8 = puVar8 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    return bVar7;
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  }
  FUN_00435ed0(0xa03e74b2,uVar4);
  iVar6 = *(int *)(*(int *)((int)this + 0x3614) + 0xac);
  if (iVar6 != 0) {
    iVar5 = FUN_0062f6c0((int)this_00);
    if ((char)iVar5 == '\0') {
      *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffffe;
    }
    else {
      *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) | 1;
    }
  }
  iVar6 = FUN_0062f6c0((int)this_00);
  FUN_00628ca0(this,(char)iVar6);
  if ((((param_1 == 0x445b018) || (param_1 == 0x445b318)) || (param_1 == 0x445b340)) ||
     (param_1 == 0x445b388)) {
    iVar6 = FUN_006286a0((int)this);
    (**(code **)(*(int *)((int)this + 0x3588) + 0xc))
              ((void *)((int)this + 0x3588), *(undefined4 *)(*(int *)((int)this + 0x3614) + 0x364),iVar6,0,1,0);
    (**(code **)(*(int *)((int)this + 0x3588) + 0xc))
              ((void *)((int)this + 0x3588), *(undefined4 *)(*(int *)((int)this + 0x3614) + 0x364),0x4330667,1,0,0);
    FUN_00574110(*(void **)((int)this + 0x3614),3.2727035e+29,0xffffffff,0x3f800000,0.0);
    if ((int)param_1 < 0x445b341) {
      if (param_1 == 0x445b340) {
        FUN_005dbbb0(*(void **)((int)this + 0x3614),2);
        return 1;
      }
      if (param_1 == 0x445b018) {
        FUN_005dbbb0(*(void **)((int)this + 0x3614),0);
        return 1;
      }
      if (param_1 == 0x445b318) {
        FUN_005dbbb0(*(void **)((int)this + 0x3614),1);
        return 1;
      }
    }
    else if (param_1 == 0x445b388) {
      FUN_005dbbb0(*(void **)((int)this + 0x3614),3);
    }
  }
  return 1;
}

// FUN_00628f10 @ 0x00628f10 (SporeApp(V2).c:287425) [ci_lift, frame, unknown_ret]
#undef DAT_015f6eec
#undef DAT_015f6ef0
#define DAT_015f6eec (*(uint *)GIMG(0x15f6eec))
#define DAT_015f6ef0 (*(uint *)GIMG(0x15f6ef0))
undefined4 FUN_00628f10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  void *this_00;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = *(void **)(*(int *)((int)this + 0x3614) + 0x360);
  FUN_0059ca70((int)this_00);
  piVar1 = *(int **)(*(int *)((int)this + 0x3614) + 0x364);
  iVar2 = FUN_0059ca70((int)this_00);
  FUN_0059d110(this_00,piVar1,&local_24);
  FUN_0059d110(this_00,param_1,&local_30);
  fVar6 = -DAT_015f6ee8;
  fVar7 = -DAT_015f6eec;
  fVar8 = -DAT_015f6ef0;
  local_3c = fVar6;
  local_38 = fVar7;
  local_34 = fVar8;
  pfVar3 = (float *)FUN_0059aed0(&local_c,&local_3c,(float *)(iVar2 + 0x10));
  local_3c = *pfVar3;
  local_38 = pfVar3[1];
  local_34 = pfVar3[2];
  uVar4 = FUN_0059ab70((uint *)&local_3c);
  if ((char)uVar4 == '\0') {
    local_3c = fVar6;
    local_38 = fVar7;
    local_34 = fVar8;
  }
  local_18 = local_30 - local_24;
  local_14 = local_2c - local_20;
  local_10 = local_28 - local_1c;
  FUN_0069b760(&local_18,&local_3c,(float *)&DAT_015f6e6c);
  local_18 = -DAT_015f6ee8;
  local_14 = -DAT_015f6eec;
  local_10 = -DAT_015f6ef0;
  local_c = local_30 - local_24;
  local_8 = local_2c - local_20;
  local_4 = local_28 - local_1c;
  fVar5 = (float10)FUN_0069b760(&local_c,&local_18,(float *)&DAT_015f6e6c);
  FUN_0059cac0((int)this_00);
  *(float *)((int)this + 0x3c) = -(float)fVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef DAT_015f6eec
#undef DAT_015f6ef0
#define DAT_015f6eec (*(float *)GIMG(0x15f6eec))
#define DAT_015f6ef0 (*(float *)GIMG(0x15f6ef0))

// FUN_00629110 @ 0x00629110 (SporeApp(V2).c:287493)
undefined4 FUN_00629110(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3614) + 0x36c);
  iVar2 = (*(int *)(*(int *)(param_1 + 0x3614) + 0x370) - iVar1) / 0x30;
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar2 * 0x30 + -0x30 + iVar1);
}

// FUN_00629150 @ 0x00629150 (SporeApp(V2).c:287509)
int FUN_00629150(int param_1)
{
  return (*(int *)(*(int *)(param_1 + 0x3614) + 0x370) -
         *(int *)(*(int *)(param_1 + 0x3614) + 0x36c)) / 0x30 + -1;
}

// FUN_00629180 @ 0x00629180 (SporeApp(V2).c:287518)
uint FUN_00629180(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(*(int *)((int)this + 0x3614) + 0x36c);
  iVar3 = *(int *)(*(int *)((int)this + 0x3614) + 0x370) - (int)piVar4;
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x30 + iVar1;
  uVar2 = 0;
  if (iVar3 != iVar1) {
    do {
      if (*piVar4 == param_1) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 0xc;
    } while (uVar2 < (uint)(iVar3 - iVar1));
  }
  return 0xffffffff;
}

// FUN_006291d0 @ 0x006291d0 (SporeApp(V2).c:287545)
undefined4 FUN_006291d0(void *this, uint param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(*(int *)((int)this + 0x3614) + 0x36c);
  iVar3 = *(int *)(*(int *)((int)this + 0x3614) + 0x370) - (int)puVar1;
  iVar2 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x30 + iVar2;
  if (iVar3 == iVar2) {
    return 0xffffffff;
  }
  if (param_1 < (uint)(iVar3 - iVar2)) {
    return puVar1[param_1 * 0xc];
  }
  return *puVar1;
}

// FUN_00629220 @ 0x00629220 (SporeApp(V2).c:287567) [vcall_this]
void FUN_00629220(int param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x3614);
  piVar3 = (int *)(iVar2 + 0x36c);
  iVar2 = (*(int *)(iVar2 + 0x370) - *(int *)(iVar2 + 0x36c)) / 0x30;
  if (iVar2 != 0) {
    iVar4 = 0;
    do {
      cVar1 = *(char *)(*piVar3 + 0x1b + iVar4);
      if (('\x02' < cVar1) && (cVar1 == '\x04')) {
        (**(code **)(*(int *)(param_1 + 0x3588) + 0xc))
                  ((void *)(param_1 + 0x3588), *(undefined4 *)(*piVar3 + iVar4),0x4079859,0,1,0);
      }
      *(undefined1 *)(iVar4 + 0x1b + *piVar3) = 0;
      *(undefined4 *)(iVar4 + 0x24 + *piVar3) = 0;
      iVar4 = iVar4 + 0x30;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_006292b0 @ 0x006292b0 (SporeApp(V2).c:287597) [ci_lift, regvars, vcall_this]
void FUN_006292b0_ghidra(void *this, int param_1, undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  int iVar6;
  float10 fVar7;
  float fVar8;
  
  iVar6 = *(int *)((int)this + 0x3614);
  piVar5 = (int *)(iVar6 + 0x36c);
  uVar2 = FUN_00629180(this,param_1);
  iVar1 = *piVar5;
  if ((uVar2 < (uint)((*(int *)(iVar6 + 0x370) - iVar1) / 0x30)) &&
     (iVar6 = uVar2 * 0x30, *(char *)(iVar1 + 0x1b + iVar6) == '\x01')) {
    *(undefined1 *)(iVar1 + 0x1b + iVar6) = 2;
    piVar3 = (int *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
    fVar8 = 0.0;
    uVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), param_2);
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), uVar4,1);
    (**(code **)(*piVar3 + 0x18))((void *)(piVar3), uVar4);
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), uVar4,unaff_EBP);
    iVar1 = *piVar5;
    fVar7 = (float10)(**(code **)(*piVar3 + 0x60))((void *)(piVar3), fVar8);
    *(float *)(iVar1 + iVar6 + 0x24) = (float)(fVar7 * (float10)fVar8 * (float10)0.5);
  }
  return;
}

// FUN_00629380 @ 0x00629380 (SporeApp(V2).c:287632)
void FUN_00629380(void *this, uint param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
  if (param_1 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar1) / 0x30)) {
    *(undefined1 *)(param_1 * 0x30 + 0x19 + iVar1) = param_2;
  }
  return;
}

// FUN_006293d0 @ 0x006293d0 (SporeApp(V2).c:287646) [ci_lift, regvars, vcall_this]
int FUN_006293d0_ghidra(void *this, int param_1, undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBX;
  float unaff_EBP;
  float10 fVar6;
  int iVar7;
  
  iVar1 = *(int *)((int)this + 0x3614);
  uVar2 = FUN_00629180(this,param_1);
  iVar5 = *(int *)(iVar1 + 0x370) - *(int *)(iVar1 + 0x36c);
  iVar4 = iVar5 * 0x2aaaaaab;
  if ((uVar2 < (uint)(iVar5 / 0x30)) &&
     (iVar5 = uVar2 * 0x30, *(char *)(*(int *)(iVar1 + 0x36c) + 0x1c + iVar5) == '\x01')) {
    piVar3 = (int *)FUN_0059ca70(*(int *)(iVar1 + 0x360));
    iVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), param_2,0);
    iVar7 = iVar4;
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), iVar4,1);
    (**(code **)(*piVar3 + 0x18))((void *)(piVar3), iVar4);
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), iVar4,unaff_EBX);
    iVar4 = *(int *)(iVar1 + 0x36c);
    fVar6 = (float10)(**(code **)(*piVar3 + 0x60))((void *)(piVar3), unaff_EBP);
    *(float *)(iVar4 + iVar5 + 0x24) = (float)(fVar6 * (float10)unaff_EBP * (float10)0.5);
    iVar4 = FUN_00628a80(iVar7);
    if (iVar4 != -1) {
      iVar4 = *(int *)(iVar1 + 0x36c);
      *(float *)(iVar4 + 0x28 + iVar5) = unaff_EBP * 0.5;
      *(undefined1 *)(*(int *)(iVar1 + 0x36c) + 0x1c + iVar5) = 2;
      return iVar4;
    }
    *(undefined1 *)(*(int *)(iVar1 + 0x36c) + 0x1c + iVar5) = 3;
    iVar4 = -1;
  }
  return iVar4;
}

// FUN_006294e0 @ 0x006294e0 (SporeApp(V2).c:287689) [vcall_this, vcall_this_var]
float10 FUN_006294e0(int param_1)
{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  float10 fVar5;
  
  iVar1 = *(int *)(param_1 + 0x3614);
  iVar2 = *(int *)(iVar1 + 0x36c);
  iVar4 = (*(int *)(iVar1 + 0x370) - iVar2) / 0x30;
  if (iVar4 == 0) {
    iVar4 = -1;
  }
  else {
    iVar4 = *(int *)(iVar4 * 0x30 + -0x30 + iVar2);
  }
  if (iVar4 != -1) {
    iVar1 = *(int *)(iVar1 + 0x370);
    fVar5 = (float10)(**(code **)(*(int *)(param_1 + 0x3588) + 0xc))((void *)(param_1 + 0x3588), iVar4,0x43736c5,0,1,0);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x3588) + 0xc);
    *(float *)(param_1 + 0x3c + ((iVar1 - iVar2) / 0x30) * 4) = (float)fVar5;
    (*pcVar3)((void *)(param_1 + 0x3588), iVar4,0x4330667,1,0,0);
  }
  return (float10)0.0;
}

// FUN_00629590 @ 0x00629590 (SporeApp(V2).c:287719) [frame, regvars]
undefined4 FUN_00629590(void *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this;
  int iVar1;
  uint in_EAX;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)((int)param_1 + 0x36d0) != '\0') {
    FUN_00936090(local_1c,-1);
    in_EAX = FUN_00a68fb0(local_1c,100);
    if (0x46 < in_EAX) {
      if (*(char *)((int)param_1 + 0x36d0) == '\x01') {
        piVar2 = (int *)FUN_006291d0(param_1,0);
      }
      else {
        do {
          uVar3 = FUN_00a68fb0(local_1c,(uint)*(byte *)((int)param_1 + 0x36d0));
          piVar2 = *(int **)(*(int *)((int)param_1 + 0x3614) + 0x36c);
          iVar5 = *(int *)(*(int *)((int)param_1 + 0x3614) + 0x370) - (int)piVar2;
          iVar1 = iVar5 >> 0x1f;
          iVar5 = iVar5 / 0x30 + iVar1;
          if (iVar5 == iVar1) {
            piVar2 = (int *)0xffffffff;
          }
          else if (uVar3 < (uint)(iVar5 - iVar1)) {
            piVar2 = (int *)piVar2[uVar3 * 0xc];
          }
          else {
            piVar2 = (int *)*piVar2;
          }
        } while (piVar2 == *(int **)((int)param_1 + 0x24));
      }
      this = *(void **)(*(int *)((int)param_1 + 0x3614) + 0x360);
      FUN_0059d110(this,*(int **)(*(int *)((int)param_1 + 0x3614) + 0x364),&local_18);
      uVar3 = FUN_0059d110(this,piVar2,&local_c);
      if (2.0 <= (local_10 - local_4) * (local_10 - local_4) +
                 (local_14 - local_8) * (local_14 - local_8) +
                 (local_18 - local_c) * (local_18 - local_c)) {
        uVar4 = FUN_00628f10(param_1,piVar2);
        *(int **)((int)param_1 + 0x24) = piVar2;
        *(undefined1 *)((int)param_1 + 0x20) = 1;
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      return uVar3 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006296e0 @ 0x006296e0 (SporeApp(V2).c:287781) [ci_lift, frame, vcall_this]
void FUN_006296e0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  void *this_00;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define auStack_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  uVar7 = 0;
  bVar3 = false;
  if (*(char *)((int)this + 0x36d0) != '\0') {
    local_14 = (undefined4 *)((int)this + 0x40);
    local_18 = 0;
    do {
      iVar4 = *(int *)((int)this + 0x3614);
      puVar1 = *(uint **)(iVar4 + 0x36c);
      iVar6 = *(int *)(iVar4 + 0x370) - (int)puVar1;
      iVar2 = iVar6 >> 0x1f;
      iVar6 = iVar6 / 0x30 + iVar2;
      if (iVar6 == iVar2) {
        uVar8 = 0xffffffff;
      }
      else if (uVar7 < (uint)(iVar6 - iVar2)) {
        uVar8 = *(uint *)(local_18 + (int)puVar1);
      }
      else {
        uVar8 = *puVar1;
      }
      if (param_1 == -1) {
        bVar3 = true;
LAB_006297b2: ;
        (**(code **)(*(int *)((int)this + 0x3588) + 0xc))((void *)((int)this + 0x3588), uVar8,0x4330667,1,1,0);
        iVar4 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
        if (uVar7 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar4) / 0x30)) {
          *(undefined1 *)(local_18 + 0x19 + iVar4) = 0;
        }
        *local_14 = 0;
        iVar4 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
        if (uVar7 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar4) / 0x30)) {
          *(undefined1 *)(local_18 + 0x18 + iVar4) = 0;
        }
        iVar4 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
        if (uVar7 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar4) / 0x30)) {
          *(undefined1 *)(local_18 + 0x1a + iVar4) = 0;
        }
      }
      else {
        this_00 = *(void **)(iVar4 + 0x360);
        iVar4 = FUN_0059cac0((int)this_00);
        uVar5 = FUN_0059cd20(this_00,uVar8);
        if (((char)uVar5 != '\0') &&
           ((**(code **)(**(int **)(iVar4 + 8) + 0x58))((void *)(*(int *)(iVar4 + 8)), &iStack_c,auStack_4,auStack_8,0),
           iStack_c == param_1)) {
          bVar3 = true;
          goto LAB_006297b2;
        }
        if (bVar3) goto LAB_006297b2;
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + 0x30;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(byte *)((int)this + 0x36d0));
  }
  return;
}
#undef local_18
#undef local_14
#undef iStack_c
#undef auStack_8
#undef auStack_4

// FUN_006298b0 @ 0x006298b0 (SporeApp(V2).c:287859) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006298b0_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar1 = *(int *)((int)this + 0x3614);
  local_4 = (*(int *)(iVar1 + 0x370) - *(int *)(iVar1 + 0x36c)) / 0x30;
  if (local_4 != 0) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x36c) + iVar4);
      if (iVar2 != param_1) {
        pvVar3 = (void *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
        FUN_00638fd0((int)this + 0xd8,pvVar3,iVar2,'\0',0);
        (**(code **)(*(int *)((int)this + 0x3588) + 0xc))((void *)((int)this + 0x3588), iVar2,0x4330667,1,0,0);
      }
      iVar4 = iVar4 + 0x30;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00629960 @ 0x00629960 (SporeApp(V2).c:287888) [ci_lift, frame, vcall_this]
void FUN_00629960_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar8 = *(int *)((int)this + 0x3614);
  piVar7 = (int *)(iVar8 + 0x36c);
  local_8 = (*(int *)(iVar8 + 0x370) - *(int *)(iVar8 + 0x36c)) / 0x30;
  if (local_8 != 0) {
    iVar8 = 0;
    do {
      iVar3 = *piVar7 + iVar8;
      if (*(char *)(iVar3 + 0x1a) != '\0') {
        if (0.0 < *(float *)(iVar3 + 0x20)) {
          fVar2 = (float)param_1;
          if (param_1 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          *(float *)(iVar3 + 0x20) = *(float *)(iVar3 + 0x20) - fVar2 * 0.001;
        }
        pfVar1 = (float *)(*piVar7 + 0x20 + iVar8);
        if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
          piVar4 = (int *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
          (**(code **)(*piVar4 + 0x58))((void *)(piVar4), &local_c,0,0,0);
          uVar5 = FUN_00a027a0(local_c);
          if ((((char)uVar5 == '\0') &&
              (uVar6 = FUN_0063b570((void *)((int)this + 0x11b0),local_c,'\x01'),
              (char)uVar6 == '\0')) &&
             (uVar5 = FUN_0059cd20(*(void **)(*(int *)((int)this + 0x3614) + 0x360),
                                   *(uint *)(*piVar7 + iVar8)), (char)uVar5 == '\0')) {
            *(undefined1 *)(*piVar7 + 0x1a + iVar8) = 0;
            *(undefined1 *)(*piVar7 + 0x18 + iVar8) = 0;
            *(undefined1 *)(*piVar7 + 0x19 + iVar8) = 0;
          }
        }
      }
      iVar8 = iVar8 + 0x30;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00629a90 @ 0x00629a90 (SporeApp(V2).c:287942) [ci_lift]
int FUN_00629a90_ghidra(int param_1)
{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  
  iVar4 = *(int *)(param_1 + 0x3614);
  iVar3 = *(int *)(iVar4 + 0x360);
  bVar5 = 0;
  if (*(char *)(param_1 + 0x36d0) != '\0') {
    do {
      iVar4 = FUN_0059cac0(iVar3);
      fVar2 = *(float *)(iVar4 + 0x48);
      pfVar1 = (float *)(param_1 + 0x3c);
      iVar4 = (uint)CONCAT21((short)((uint)iVar4 >> 0x10),
                             (fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                             fVar2 < *pfVar1) << 8;
      if (fVar2 != *pfVar1) {
        return iVar4;
      }
      bVar5 = bVar5 + 1;
    } while (bVar5 < *(byte *)(param_1 + 0x36d0));
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

// FUN_00629b30 @ 0x00629b30 (SporeApp(V2).c:287973) [ci_lift]
void FUN_00629b30_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x3614) + 0x360);
  iVar3 = 0;
  if (*(char *)((int)this + 0x36d0) != '\0') {
    do {
      iVar2 = FUN_0059cac0(iVar1);
      *(undefined4 *)(iVar2 + 0x4c) = 0x40200000;
      *(undefined4 *)(iVar2 + 0x50) = param_1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(byte *)((int)this + 0x36d0));
  }
  return;
}

// FUN_00629d90 @ 0x00629d90 (SporeApp(V2).c:288065) [ci_lift, vcall_unknown_this]
void FUN_00629d90_ghidra(int param_1, uint param_2)
{
  uint *puVar1;
  
  if ((param_2 != 0xffffffff) &&
     (puVar1 = (uint *)FUN_009cab60(*(void **)(param_1 + 0x17c),param_2), puVar1 != (uint *)0x0)) {
    if ((int *)puVar1[0x23] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[0x23] + 0xc))(1);
    }
    FUN_009cb460(*(void **)(param_1 + 0x17c),puVar1);
  }
  return;
}

// FUN_00629de0 @ 0x00629de0 (SporeApp(V2).c:288082) [ci_lift, code_label, frame]
void FUN_00629de0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0062a17f();
  undefined4 uVar1;
  void *this;
  float fVar2;
  float fVar3;
  float fVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_61 GHIDRA_FVAR(bool, 0x61)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_61 = false;
  if (*(char *)(param_1 + 0x36d0) != '\0') {
    this = *(void **)(**(int **)(param_1 + 0x7c) + 0x10);
    fVar2 = *(float *)((int)this + 0x38);
    fVar3 = *(float *)((int)this + 0x3c);
    uVar10 = *(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c) >> 2;
    fVar4 = *(float *)((int)this + 0x40);
    uVar11 = 1;
    if (1 < uVar10) {
      do {
        pvVar5 = *(void **)(*(int *)(*(int *)(param_1 + 0x7c) + uVar11 * 4) + 0x10);
        local_5c = *(float *)((*(int **)(param_1 + 0x7c))[uVar11] + 0x20) +
                   *(float *)(**(int **)(param_1 + 0x7c) + 0x20);
        if (3.75 < local_5c) {
          local_5c = 3.75;
        }
        local_30 = fVar2 - *(float *)((int)pvVar5 + 0x38);
        local_2c = fVar3 - *(float *)((int)pvVar5 + 0x3c);
        fVar13 = (*(float *)((int)pvVar5 + 0x38) + fVar2) * 0.5;
        fVar14 = (fVar3 + *(float *)((int)pvVar5 + 0x3c)) * 0.5;
        fVar15 = (fVar4 + *(float *)((int)pvVar5 + 0x40)) * 0.5;
        local_28 = fVar4 - *(float *)((int)pvVar5 + 0x40);
        fVar12 = SQRT(local_2c * local_2c + local_28 * local_28 + local_30 * local_30);
        if (fVar12 < local_5c) {
          local_5c = local_5c * 0.51;
          fVar12 = 1.0 / fVar12;
          local_8 = local_2c * fVar12 * local_5c;
          local_18 = fVar12 * local_30 * local_5c;
          local_5c = local_28 * fVar12 * local_5c;
          local_24 = local_18 + fVar13;
          local_20 = local_8 + fVar14;
          local_14 = fVar14 - local_8;
          local_1c = local_5c + fVar15;
          local_18 = fVar13 - local_18;
          local_10 = fVar15 - local_5c;
          *(undefined1 *)(**(int **)(param_1 + 0x7c) + 0x24) = 1;
          local_3c = *(undefined4 *)((int)this + 0x2c);
          local_38 = *(undefined4 *)((int)this + 0x30);
          local_34 = *(undefined4 *)((int)this + 0x34);
          FUN_0059b0f0(this,&local_24,'\x01','\x01');
          FUN_0059b0f0(this,&local_3c,'\0','\x01');
          FUN_0062d0f0((void *)**(undefined4 **)(param_1 + 0x7c),&local_24,
                       *(undefined4 *)((int)**(undefined4 **)(param_1 + 0x7c) + 0x20),'\0',
                       uVar11 == 0);
          *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x7c) + uVar11 * 4) + 0x24) = 1;
          local_3c = *(undefined4 *)((int)pvVar5 + 0x2c);
          local_38 = *(undefined4 *)((int)pvVar5 + 0x30);
          local_34 = *(undefined4 *)((int)pvVar5 + 0x34);
          FUN_0059b0f0(pvVar5,&local_18,'\x01','\x01');
          FUN_0059b0f0(pvVar5,&local_3c,'\0','\x01');
          pvVar5 = *(void **)(*(int *)(param_1 + 0x7c) + uVar11 * 4);
          local_61 = FUN_0062d0f0(pvVar5,&local_18,*(undefined4 *)((int)pvVar5 + 0x20),uVar11 != 0,
                                  '\x01');
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar10);
      if (local_61 != false) {
        return;
      }
    }
    local_5c = 0.0;
    if (uVar10 != 0) {
      do {
        piVar6 = *(int **)(param_1 + 0x7c);
        iVar7 = piVar6[(int)local_5c];
        if (*(char *)(iVar7 + 0x24) != '\0') {
          if (local_5c == 0.0) {
            uVar11 = 1;
            piVar9 = piVar6;
            if (1 < uVar10) {
              do {
                iVar7 = piVar9[1];
                if (((*(int *)(iVar7 + 0x40) - *(int *)(iVar7 + 0x3c) & 0xfffffffcU) != 0) &&
                   (*(char *)(**(int **)(iVar7 + 0x3c) + 0x28) == '\x01')) goto LAB_0062a17f;
                uVar11 = uVar11 + 1;
                piVar9 = piVar9 + 1;
              } while (uVar11 < uVar10);
            }
            FUN_00a04a90(*(void **)(*piVar6 + 8),1);
            *(undefined1 *)(**(int **)(param_1 + 0x7c) + 0x24) = 0;
            iVar7 = **(int **)(param_1 + 0x7c);
            iVar8 = *(int *)(iVar7 + 0x10);
            uVar1 = *(undefined4 *)(iVar7 + 0x30);
            *(undefined4 *)(iVar8 + 0x4c) = *(undefined4 *)(iVar7 + 0x2c);
            *(undefined4 *)(iVar8 + 0x50) = uVar1;
            iVar7 = **(int **)(param_1 + 0x7c);
            if ((*(int *)(iVar7 + 0x40) - *(int *)(iVar7 + 0x3c) & 0xfffffffcU) != 0) {
              iVar7 = **(int **)(param_1 + 0x7c);
              FUN_0059b0f0(*(void **)(iVar7 + 0x10),(undefined4 *)(**(int **)(iVar7 + 0x3c) + 8),
                           '\0','\x01');
            }
            FUN_006388e0((void *)(param_1 + 0xd8),*(int **)(**(int **)(param_1 + 0x7c) + 8));
          }
          else if (((*(int *)(iVar7 + 0x40) - *(int *)(iVar7 + 0x3c) & 0xfffffffcU) == 0) ||
                  (*(char *)(**(int **)(iVar7 + 0x3c) + 0x28) != '\x01')) {
            FUN_00a04a90(*(void **)(iVar7 + 8),1);
            *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x7c) + (int)local_5c * 4) + 0x24) = 0;
          }
        }
LAB_0062a17f: ;
        local_5c = (float)((int)local_5c + 1);
      } while ((uint)local_5c < uVar10);
    }
  }
  return;
}
#undef local_61
#undef local_5c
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
#undef local_8

// FUN_0062a1a0 @ 0x0062a1a0 (SporeApp(V2).c:288226) [vcall_this]
int FUN_0062a1a0(void *this, void *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  FUN_00638fd0((int)this + 0xd8,param_1,param_2,'\0',0);
  iVar2 = (**(code **)(*(int *)((int)this + 0x3588) + 0xc))((void *)((int)this + 0x3588), param_2,0x4330667,1,0,0);
  iVar1 = *(int *)((int)this + 0x3614);
  if (param_2 != *(int *)(iVar1 + 0x364)) {
    uVar3 = FUN_00629180(this,param_2);
    iVar4 = *(int *)(iVar1 + 0x370) - *(int *)(iVar1 + 0x36c);
    iVar2 = iVar4 * 0x2aaaaaab;
    if (uVar3 < (uint)(iVar4 / 0x30)) {
      *(undefined1 *)(uVar3 * 0x30 + 0x18 + *(int *)(iVar1 + 0x36c)) = 0;
    }
  }
  return iVar2;
}

// FUN_0062a230 @ 0x0062a230 (SporeApp(V2).c:288250)
void FUN_0062a230(void *this, int param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar3 = *(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c) >> 2;
  if (uVar3 != 0) {
    piVar4 = *(int **)((int)this + 0x7c);
    while (*(int *)(*piVar4 + 0x1c) != param_1) {
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
      if (uVar3 <= uVar5) {
        return;
      }
    }
    if (uVar5 < uVar3) {
      iVar1 = (*(int **)((int)this + 0x7c))[uVar5];
      if ((((*(float *)(*(int *)(iVar1 + 0x10) + 0x38) != param_2) ||
           (*(float *)(*(int *)(iVar1 + 0x10) + 0x3c) != param_3)) || (param_4 != 0.0)) &&
         ((((*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) & 0xfffffffcU) == 0 ||
           (iVar2 = **(int **)(iVar1 + 0x3c), *(float *)(iVar2 + 8) != param_2)) ||
          ((*(float *)(iVar2 + 0xc) != param_3 || (*(float *)(iVar2 + 0x10) != param_4)))))) {
        FUN_0062cb90(iVar1);
        piVar4 = (int *)FUN_0062cb20(&param_2,0x3f800000,0,0x3f000000);
        *(undefined1 *)((int)piVar4 + 0x2a) = 1;
        FUN_0062ce00(*(void **)(*(int *)((int)this + 0x7c) + uVar5 * 4),piVar4,(int *)0x0);
      }
    }
  }
  return;
}

// FUN_0062a550 @ 0x0062a550 (SporeApp(V2).c:288323) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0062a550_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  if (*(char *)(param_1 + 0xc4) != '\0') {
    uStack_20 = 0x62a572;
    FUN_00582fe0(*(void **)(param_1 + 0x3614),0,0);
    FUN_00573390(*(int *)(param_1 + 0x3614));
    FUN_00574a60(*(int *)(param_1 + 0x3614));
    piVar2 = (int *)SP_ModelManager();
    uStack_20 = 0x62a59d;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0xa4 + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_20 = 0x62a5c1;
    piVar2 = (int *)SP_ModelManager();
    uStack_20 = 0;
    uStack_24 = 0x509991e6;
    uStack_28 = 0x62a5d1;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0xac + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_28 = 0x62a5f5;
    piVar2 = (int *)SP_ModelManager();
    uStack_28 = 0;
    uStack_2c = 0x223e8e0;
    uStack_30 = 0x62a605;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0x9c + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_30 = 0x62a629;
    piVar2 = (int *)SP_ModelManager();
    uStack_30 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0xac + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    FUN_00572450(*(void **)(param_1 + 0x3614),(uint *)(param_1 + 0x9c),(uint *)(param_1 + 0xac),
                 (undefined4 *)(param_1 + 0xa4));
    iVar4 = *(int *)(*(int *)(param_1 + 0x3614) + 0xac);
    if (iVar4 != 0) {
      puVar1 = (uint *)(iVar4 + 4);
      *puVar1 = *puVar1 | 1;
    }
    uStack_28 = *(uint *)(param_1 + 0xac) | *(uint *)(param_1 + 0x9c);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_24 = *(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0xa0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x3614) + 0x84) + 0x11c))((void *)(*(int *)(*(int *)(param_1 + 0x3614) + 0x84)), &uStack_28,&uStack_30,0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x3614) + 0x84) + 0x11c))
              ((void *)(*(int *)(*(int *)(param_1 + 0x3614) + 0x84)), (undefined4 *)(param_1 + 0xa4),&stack0xffffffc4,1);
    iVar4 = *(int *)(*(int *)(param_1 + 0x3614) + 0x360);
    FUN_0059ca70(iVar4);
    iVar4 = FUN_0059cac0(iVar4);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x74) = 0x3e19999a;
      *(undefined4 *)(iVar4 + 0x78) = 0;
      *(undefined4 *)(iVar4 + 0x7c) = 0x3e99999a;
      *(undefined4 *)(iVar4 + 0x80) = 0x3f000000;
    }
    *(undefined1 *)(param_1 + 0xc4) = 0;
  }
  return;
}
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20

// FUN_0062a760 @ 0x0062a760 (SporeApp(V2).c:288406) [vcall_this]
void FUN_0062a760(int param_1)
{
  int *piVar1;
  
  if ((*(char *)(param_1 + 0x1c) != '\0') && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), 0);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  if (1 < *(byte *)(param_1 + 0x1d)) {
    if (*(byte *)(param_1 + 0x1d) == 3) {
      (**(code **)(*(int *)(param_1 + 0x3588) + 0xc))
                ((void *)(param_1 + 0x3588), *(undefined4 *)(*(int *)(param_1 + 0x3614) + 0x364),0x4079859,0,1,0);
    }
    *(undefined1 *)(param_1 + 0x1d) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    FUN_00629220(param_1);
    return;
  }
  return;
}

// FUN_0062a7f0 @ 0x0062a7f0 (SporeApp(V2).c:288437) [vcall_this]
byte FUN_0062a7f0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  
  bVar2 = 0;
  FUN_0062a760((int)this);
  *(undefined1 *)((int)this + 0x1f) = 0;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  piVar3 = (int *)((int)this + 200);
  iVar4 = 4;
  do {
    if (*piVar3 != 0) {
      bVar1 = (**(code **)(*(int *)*piVar3 + 0x18))((void *)(*piVar3), param_1,param_2,param_3,param_4);
      bVar2 = bVar2 | bVar1;
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return bVar2;
}

// FUN_0062a860 @ 0x0062a860 (SporeApp(V2).c:288467) [ci_lift, regvars, stackref, vcall_this]
void FUN_0062a860_ghidra(int param_1)
{
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 unaff_EDI;
  undefined4 uVar8;
  
  piVar6 = *(int **)(param_1 + 0x90);
  piVar1 = (int *)(param_1 + 0x90);
  if (piVar6 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piVar3 = (int *)PropertyManager();
  piVar6 = (int *)*piVar1;
  if (piVar6 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar8 = 0x38f796ad;
  uVar4 = DAT_015222fc;
  piVar6 = piVar1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  uVar8 = FUN_006a12a0((int *)*piVar1,0x3e2fee2,&stack0xffffffec,uVar8,uVar4);
  if ((char)uVar8 != '\0') {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x98) + 0x144))((void *)(*(int *)(param_1 + 0x98)), 0);
    (**(code **)(*piVar3 + 0x30))((void *)(piVar3), piVar6);
  }
  *(undefined4 *)(param_1 + 0x36cc) = 0;
  piVar3 = (int *)*piVar1;
  uVar8 = 0x3feb3cf;
  FUN_006a12a0(piVar3,0x3feb3cf,(undefined4 *)(param_1 + 0x36cc),uVar4,piVar6);
  uVar4 = FUN_006a12a0((int *)*piVar1,0x3e96904,&stack0xfffffff0,piVar3,uVar8);
  if ((char)uVar4 != '\0') {
    piVar1 = (int *)(param_1 + 0x3660);
    iVar5 = (**(code **)(**(int **)(*(int *)(param_1 + 0x3614) + 0x84) + 0xc))
                      ((void *)(*(int *)(*(int *)(param_1 + 0x3614) + 0x84)), unaff_EDI,DAT_01522318,0);
    FUN_00478db0(piVar1,iVar5);
    if (*piVar1 != 0) {
      piVar6 = (int *)SP_ModelManager();
      iVar5 = *piVar1;
      uVar7 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0x3e97417,0);
      if (uVar7 < 0x40) {
        puVar2 = (uint *)(iVar5 + 0x44 + (uVar7 >> 5) * 4);
        *puVar2 = *puVar2 | 1 << ((byte)uVar7 & 0x1f);
      }
    }
  }
  return;
}

// FUN_0062a990 @ 0x0062a990 (SporeApp(V2).c:288526) [ci_lift, regvars, vcall_this]
void FUN_0062a990_ghidra(void *this, int param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *this_00;
  int *piVar7;
  undefined4 unaff_EBP;
  int iVar8;
  
  piVar7 = (int *)(*(int *)((int)this + 0x3614) + 0x36c);
  piVar4 = (int *)FUN_00628a80((int)this);
  if (piVar4 != (int *)0xffffffff) {
    iVar5 = FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
    iVar8 = param_1 * 0x30;
    uVar1 = *(uint *)(*piVar7 + 0x2c + iVar8);
    if (uVar1 != 0xffffffff) {
      FUN_00629d90(iVar5,uVar1);
      *(undefined4 *)(*piVar7 + 0x2c + iVar8) = 0xffffffff;
    }
    param_2 = (int *)0x0;
    piVar6 = (int *)FUN_0067ddd0();
    piVar2 = param_2;
    if (param_2 != (int *)0x0) {
      param_2 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0xe1b24ddb,0,&param_2);
    if (cVar3 != '\0') {
      (**(code **)(*piVar4 + 8))((void *)(piVar4), 0);
      this_00 = FUN_009cb300(*(void **)(iVar5 + 0x17c),0xe1b24ddb,0,(int *)0x0);
      if (this_00 != (undefined4 *)0x0) {
        FUN_009caa40(this_00,piVar4,unaff_EBP,0);
        *(undefined4 *)(*piVar7 + 0x2c + iVar8) = 0xe1b24ddb;
      }
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}

// FUN_0062aa90 @ 0x0062aa90 (SporeApp(V2).c:288575) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_0062aa90_ghidra(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  
  iVar1 = *(int *)((int)this + 0x3614);
  iVar5 = param_1 * 0x30;
  if (*(int *)(*(int *)(iVar1 + 0x36c) + 0x2c + iVar5) != -1) {
    iVar3 = FUN_0059ca70(*(int *)(iVar1 + 0x360));
    uVar2 = *(uint *)(*(int *)(iVar1 + 0x36c) + 0x2c + iVar5);
    if ((uVar2 != 0xffffffff) &&
       (puVar4 = (uint *)FUN_009cab60(*(void **)(iVar3 + 0x17c),uVar2), puVar4 != (uint *)0x0)) {
      if ((int *)puVar4[0x23] != (int *)0x0) {
        (**(code **)(*(int *)puVar4[0x23] + 0xc))(1);
      }
      FUN_009cb460(*(void **)(iVar3 + 0x17c),puVar4);
    }
    *(undefined4 *)(*(int *)(iVar1 + 0x36c) + 0x2c + iVar5) = 0xffffffff;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x36c) + 0x24 + iVar5) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x36c) + 0x28 + iVar5) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x36c) + 0x1c + iVar5) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0062abd0 @ 0x0062abd0 (SporeApp(V2).c:288631) [ci_lift, frame]
#undef DAT_015f6eec
#undef DAT_015f6ef0
#define DAT_015f6eec (*(uint *)GIMG(0x15f6eec))
#define DAT_015f6ef0 (*(uint *)GIMG(0x15f6ef0))
void FUN_0062abd0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  int *piVar1;
  void *pvVar2;
  float10 fVar3;
  float *pfVar4;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined2 *)((int)param_1 + 0x4e) = 0x101;
  *(undefined1 *)((int)param_1 + 0x50) = 1;
  pfVar4 = &local_30;
  pvVar2 = (void *)FUN_00572400();
  FUN_00626db0(pvVar2,pfVar4);
  pvVar2 = *(void **)(*(int *)((int)param_1 + 0x3614) + 0x360);
  piVar1 = *(int **)(*(int *)((int)param_1 + 0x3614) + 0x364);
  FUN_0059ca70((int)pvVar2);
  FUN_0059d110(pvVar2,piVar1,&local_24);
  *(float *)((int)param_1 + 0x54) = local_30;
  *(float *)((int)param_1 + 0x58) = local_2c;
  *(undefined4 *)((int)param_1 + 0x5c) = local_28;
  local_18 = -DAT_015f6ee8;
  local_14 = DAT_015f6eec ^ 0x80000000;
  local_c = local_30 - local_24;
  local_8 = local_2c - local_20;
  local_10 = DAT_015f6ef0 ^ 0x80000000;
  local_28 = 0;
  local_1c = 0;
  local_4 = 0;
  fVar3 = (float10)FUN_0069b760(&local_c,&local_18,(float *)&DAT_015f6e6c);
  *(float *)((int)param_1 + 0x3c) = (float)-fVar3;
  *(undefined1 *)((int)param_1 + 0x51) = 1;
  FUN_00629c50(param_1);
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
#undef local_8
#undef local_4
#undef DAT_015f6eec
#undef DAT_015f6ef0
#define DAT_015f6eec (*(float *)GIMG(0x15f6eec))
#define DAT_015f6ef0 (*(float *)GIMG(0x15f6ef0))

// FUN_0062b3a0 @ 0x0062b3a0 (SporeApp(V2).c:288898) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0062b3a0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_013fe104;
  param_1[2] = &PTR_LAB_013fe0fc;
  puVar4 = param_1 + 0x15e3;
  iVar3 = 0x103;
  do {
    iVar2 = puVar4[-4];
    piVar1 = puVar4 + -2;
    puVar4 = puVar4 + -4;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x11d3;
  iVar3 = 0x103;
  do {
    iVar2 = puVar4[-4];
    piVar1 = puVar4 + -2;
    puVar4 = puVar4 + -4;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = param_1[0xdaa];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0xda5];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  FUN_005f3680((int *)param_1[0xda0],(int *)param_1[0xda1]);
  iVar3 = param_1[0xda0];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  FUN_005f3680((int *)param_1[0xd9b],(int *)param_1[0xd9c]);
  iVar3 = param_1[0xd9b];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  puVar4 = (undefined4 *)param_1[0xd98];
  if (puVar4 != (undefined4 *)0x0) {
    if ((int)puVar4[0x10] < 2) {
      (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
    }
    else {
      puVar4[0x10] = puVar4[0x10] + -1;
    }
  }
  FUN_0062f8e0(param_1 + 0xd86);
  FUN_0062b160(param_1 + 0xd62);
  FUN_0063c3f0(param_1 + 0x48a);
  FUN_0063b280(param_1 + 0x46c);
  FUN_0063f2b0(param_1 + 0x7a);
  FUN_00639b70(param_1 + 0x36);
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  FUN_005c7f10(param_1 + 0x1f);
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 8))();
  }
  iVar3 = param_1[0x19];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_FUN_013eb394;
  return;
}

// FUN_0062bb40 @ 0x0062bb40 (SporeApp(V2).c:289080) [ci_lift, frame, vcall_this]
void FUN_0062bb40_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (undefined4 *)((int)this + 0x7c);
  uVar3 = *(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c) >> 2;
  uVar8 = 0;
  if (uVar3 != 0) {
    piVar6 = (int *)*puVar1;
    do {
      if (*(int **)(*piVar6 + 0x1c) == param_1) {
        return;
      }
      uVar8 = uVar8 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar8 < uVar3);
  }
  local_1c = *(int *)(*(int *)((int)this + 0x3614) + 0x360);
  iVar4 = FUN_0059ca70(local_1c);
  iVar7 = *(int *)(iVar4 + 0x180);
  if ((*(byte *)(iVar7 + 6) & 1) == 0) {
    uVar3 = *(int *)((int)this + 0x68) - *(int *)((int)this + 100) >> 2;
    uVar8 = 0;
    if (uVar3 != 0) {
      piVar6 = *(int **)((int)this + 100);
      do {
        if ((int *)*piVar6 == param_1) {
          return;
        }
        uVar8 = uVar8 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar8 < uVar3);
    }
    puVar1 = *(undefined4 **)((int)this + 0x68);
    if (puVar1 < *(undefined4 **)((int)this + 0x6c)) {
      *(undefined4 **)((int)this + 0x68) = puVar1 + 1;
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      *puVar1 = param_1;
      return;
    }
    eastl_sp_vector_allocator_DoInsertValue_012f30((undefined4 *)((int)this + 100),puVar1,&param_1);
    return;
  }
  local_c = *(float *)(iVar7 + 0x7c);
  local_8 = *(float *)(iVar7 + 0x80);
  local_4 = *(undefined4 *)(iVar7 + 0x84);
  local_18 = *(float *)(iVar7 + 0x70);
  local_14 = *(float *)(iVar7 + 0x74);
  local_10 = *(undefined4 *)(iVar7 + 0x78);
  local_20 = local_c - local_18;
  if (local_c - local_18 < local_8 - local_14) {
    local_20 = local_8 - local_14;
  }
  if (param_2 != '\0') {
    local_20 = *(float *)(iVar4 + 0x3c) * local_20;
  }
  local_20 = local_20 * 0.5;
  if (3.75 < local_20) {
    local_20 = 3.75;
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"Casual/PLAYMODE",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_0062cd30(puVar5);
  }
  local_24 = piVar6;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piVar6[7] = (int)param_1;
  piVar6[8] = (int)local_20;
  piVar6[2] = iVar4;
  piVar6[3] = *(int *)((int)this + 0x3614);
  iVar7 = FUN_0059cac0(local_1c);
  piVar6[4] = iVar7;
  param_1 = (int *)piVar6[6];
  piVar2 = *(int **)((int)this + 0x78);
  if (piVar2 != param_1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar6[6] = (int)piVar2;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1));
    }
  }
  piVar6[5] = (int)this;
  iVar7 = *(int *)(piVar6[4] + 0x50);
  piVar6[0xb] = *(int *)(piVar6[4] + 0x4c);
  piVar6[0xc] = iVar7;
  piVar2 = *(int **)((int)this + 0x80);
  if (param_2 == '\0') {
    piVar9 = (int *)*puVar1;
    if ((piVar9 == piVar2) && (piVar2 != *(int **)((int)this + 0x84))) {
      *(int **)((int)this + 0x80) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)piVar6;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      goto LAB_0062bd96;
    }
  }
  else {
    piVar9 = *(int **)((int)this + 0x80);
    if ((piVar9 == piVar2) && (piVar2 != *(int **)((int)this + 0x84))) {
      *(int **)((int)this + 0x80) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)piVar6;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      goto LAB_0062bd96;
    }
  }
  FUN_005c8480(puVar1,piVar9,(int *)&local_24);
LAB_0062bd96: ;
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 8))((void *)(local_24));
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

// FUN_0062bf10 @ 0x0062bf10 (SporeApp(V2).c:289316) [ci_lift, regvars, stackref, vcall_this]
void FUN_0062bf10_ghidra(void *param_1)
{
  undefined4 stack0xffffffc8;
  void *_Src;
  void *_Dst;
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int *piVar10;
  undefined4 unaff_retaddr;
  undefined4 uStack_38;
  undefined4 uVar11;
  
  piVar4 = (int *)SP_MessageServer();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if (param_1 == (void *)0x0) {
      uStack_38 = 0;
    }
    else {
      uStack_38 = (int)param_1 + 8;
    }
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if (param_1 == (void *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = (int)param_1 + 8;
    }
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), iVar8,0x5b053b5);
  }
  piVar4 = (int *)FUN_0067de40();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  Init_d4c330(*(void **)((int)param_1 + 0xc),*(uint *)((int)param_1 + 0x3614),(int)param_1);
  FUN_00635760(*(void **)((int)param_1 + 0xc),0x3fbfa5c);
  FUN_00635760(*(void **)((int)param_1 + 0xc),0x4446a98);
  FUN_00635760(*(void **)((int)param_1 + 0xc),0x4446ae0);
  piVar4 = (int *)((int)param_1 + 0x3588);
  bVar3 = FUN_0062e5f0((int)piVar4);
  if (bVar3) {
    FUN_00635760(*(void **)((int)param_1 + 0xc),0x4864e88);
  }
  *(undefined4 *)((int)param_1 + 0x36c4) = unaff_retaddr;
  *(undefined4 *)((int)param_1 + 0x3668) = 0x3f800000;
  FUN_0062a860((int)param_1);
  uVar11 = *(undefined4 *)((int)param_1 + 0xc);
  bVar9 = 0;
  uVar5 = (**(code **)(**(int **)((int)param_1 + 0x98) + 0x144))((void *)(*(int *)((int)param_1 + 0x98)));
  uStack_38 = 0x62c07e;
  FUN_0062fc90((void *)((int)param_1 + 0x3618),uVar11,*(undefined4 *)((int)param_1 + 0x36c4),
               *(undefined4 *)((int)param_1 + 0x36cc),uVar5,bVar9);
  *(int *)((int)param_1 + 0xd4) = (int)param_1 + 0x1228;
  piVar10 = (int *)((int)param_1 + 200);
  *piVar10 = (int)param_1 + 0xd8;
  *(int *)((int)param_1 + 0xd0) = (int)param_1 + 0x11b0;
  *(undefined4 *)((int)param_1 + 0xc0) = 4;
  *(undefined1 *)((int)param_1 + 0xc4) = 1;
  FUN_0062a550((int)param_1);
  bVar9 = 0;
  do {
    if ((bVar9 != 1) && (*piVar10 != 0)) {
      (**(code **)(*(int *)*piVar10 + 4))((void *)(*piVar10));
    }
    bVar9 = bVar9 + 1;
    piVar10 = piVar10 + 1;
  } while (bVar9 < 4);
  (**(code **)(**(int **)((int)param_1 + 0xcc) + 0xc))((void *)(*(int *)((int)param_1 + 0xcc)));
  FUN_0062e6c0((int)piVar4);
  piVar10 = *(int **)((int)param_1 + 0x10);
  if (piVar10 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x10) = 0;
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x1c) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined4 *)((int)param_1 + 0x28) = 0;
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x20) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(undefined4 *)((int)param_1 + 0x38) = 0;
  *(undefined1 *)((int)param_1 + 0x36d0) = 0;
  *(undefined1 *)((int)param_1 + 0x4c) = 0;
  *(undefined4 *)((int)param_1 + 0x36d4) = 0xffffffff;
  FUN_006286a0((int)param_1);
  uVar11 = *(LONG *)(*(int *)((int)param_1 + 0x3614) + 0x364);
  uStack_38 = 0x62c17b;
  (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
  uStack_38 = 0;
  (**(code **)(*piVar4 + 0xc))
            ((void *)(piVar4), *(undefined4 *)(*(int *)((int)param_1 + 0x3614) + 0x364),0x4330667,1,0);
  puVar6 = (undefined4 *)((int)param_1 + 0x40);
  iVar8 = 3;
  do {
    puVar6[0xda6] = 0;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  *(undefined1 *)((int)param_1 + 0x50) = 0;
  *(undefined4 *)((int)param_1 + 0x54) = DAT_015f6d6c;
  *(undefined4 *)((int)param_1 + 0x58) = DAT_015f6d70;
  *(undefined4 *)((int)param_1 + 0x5c) = DAT_015f6d74;
  *(undefined4 *)((int)param_1 + 0x60) = 0;
  *(undefined1 *)((int)param_1 + 0x3708) = 1;
  if (*(int *)((int)param_1 + 0x3700) == 1) {
    uVar2 = rdtsc();
    *(int *)((int)param_1 + 0x36f0) = (int)uVar2;
    *(int *)((int)param_1 + 0x36f4) = (int)((ulonglong)uVar2 >> 0x20);
  }
  else {
    QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffc8);
    *(undefined4 *)((int)param_1 + 0x36f0) = uStack_38;
    *(undefined4 *)((int)param_1 + 0x36f4) = uVar11;
  }
  *(undefined4 *)((int)param_1 + 0x36f8) = 0;
  *(undefined4 *)((int)param_1 + 0x36fc) = 0;
  FUN_00635e80(*(void **)((int)param_1 + 0xc));
  *(undefined1 *)((int)param_1 + 0x3709) = 0;
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x4004c,"Casual",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0062de70(puVar6);
  }
  piVar10 = *(int **)((int)param_1 + 0x78);
  if (piVar4 != piVar10) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x78) = piVar4;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 8))((void *)(piVar10));
    }
  }
  FUN_0062d8a0(*(void **)((int)param_1 + 0x78),18.0,18.0);
  _Src = *(void **)((int)param_1 + 0x68);
  _Dst = *(void **)((int)param_1 + 100);
  memcpy(_Dst,_Src,0);
  *(int *)((int)param_1 + 0x68) = *(int *)((int)param_1 + 0x68) + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar4 = *(int **)((int)param_1 + 0x7c);
  piVar10 = *(int **)((int)param_1 + 0x80);
  piVar7 = FUN_0062ffd0(piVar10,piVar10,piVar4);
  piVar1 = *(int **)((int)param_1 + 0x80);
  for (; piVar7 < piVar1; piVar7 = piVar7 + 1) {
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7));
    }
  }
  *(int *)((int)param_1 + 0x80) =
       *(int *)((int)param_1 + 0x80) + ((int)piVar10 - (int)piVar4 >> 2) * -4;
  FUN_0062bb40(param_1,*(int **)(*(int *)((int)param_1 + 0x3614) + 0x364),'\0');
  return;
}

// FUN_0062c340 @ 0x0062c340 (SporeApp(V2).c:289489) [ci_lift, vcall_this]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0062c340_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  
  FUN_0062bec0(param_1);
  piVar2 = *(int **)(param_1 + 0x78);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  FUN_00635760(*(void **)(param_1 + 0xc),0x3fbfa5c);
  FUN_00635760(*(void **)(param_1 + 0xc),0x4446a98);
  FUN_00635760(*(void **)(param_1 + 0xc),0x4446ae0);
  FUN_0062f920(param_1 + 0x3618);
  bVar4 = 0;
  piVar2 = (int *)(param_1 + 200);
  do {
    if ((bVar4 != 1) && (*piVar2 != 0)) {
      (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
    }
    bVar4 = bVar4 + 1;
    piVar2 = piVar2 + 1;
  } while (bVar4 < 4);
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x10))((void *)(*(int *)(param_1 + 0xcc)));
  FUN_005798f0(*(int **)(param_1 + 0x3614));
  FUN_00582d70(*(void **)(param_1 + 0x3614),1,'\0',0);
  iVar5 = 3;
  do {
    puVar3 = *(undefined4 **)(param_1 + 0x3660);
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
      puVar3 = *(undefined4 **)(param_1 + 0x3660);
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x3660) = 0;
        if ((int)puVar3[0x10] < 2) {
          (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
        }
        else {
          puVar3[0x10] = puVar3[0x10] + -1;
        }
      }
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_0062b000(param_1);
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), 0);
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)SP_MessageServer();
  if (piVar2 != (int *)0x0) {
    iVar5 = param_1 + 8;
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x692ea61,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x3eaed50,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x4114116,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x58b8059,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x5b053b5,0xffffd8f1);
  }
  bVar4 = 0;
  puVar3 = (undefined4 *)(param_1 + 200);
  do {
    if (bVar4 != 1) {
      *puVar3 = 0;
    }
    bVar4 = bVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (bVar4 < 4);
  iVar5 = *(int *)(*(int *)(param_1 + 0x3614) + 0xac);
  if (iVar5 != 0) {
    puVar1 = (uint *)(iVar5 + 4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  FUN_006353e0(*(void **)(param_1 + 0xc),1);
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_006373e0(*(void **)(param_1 + 0xc));
  }
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), DAT_015f7cf4);
  return;
}
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0062c550 @ 0x0062c550 (SporeApp(V2).c:289582) [ci_lift, frame, vcall_this]
void FUN_0062c550_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void *this_00;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  float *pfVar9;
#define local_c GHIDRA_FVAR(undefined8, 0xc)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_0062bdb0(this);
  FUN_00629de0((int)this);
  if (*(char *)((int)this + 0x36d0) != '\0') {
    iVar5 = FUN_006291d0(this,0);
    uVar6 = 0;
    piVar7 = (int *)((int)this + 0x36d8);
    do {
      if (*piVar7 == iVar5) {
        if (*(char *)(uVar6 + 0x4e + (int)this) == '\0') break;
        pfVar9 = (float *)&local_c;
        this_00 = (void *)FUN_00572400();
        FUN_00626db0(this_00,pfVar9);
        fVar2 = (float)local_c - *(float *)((int)this + 0x54);
        fVar3 = GHIDRA_PART(uint, local_c, 4) - *(float *)((int)this + 0x58);
        fVar4 = local_4 - *(float *)((int)this + 0x5c);
        if (SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) <= 0.05) break;
        iVar5 = FUN_00572400();
        iVar5 = *(int *)(iVar5 + 0x8c);
        if ((iVar5 != 4) && (iVar5 != 5)) {
          if ((iVar5 == 0) &&
             ((*(int *)((int)this + 0x60) == 4 || (*(int *)((int)this + 0x60) == 5)))) break;
          *(undefined2 *)((int)this + 0x4e) = 0;
          *(undefined1 *)((int)this + 0x50) = 0;
          *(float *)((int)this + 0x54) = (float)local_c;
          *(float *)((int)this + 0x58) = GHIDRA_PART(uint, local_c, 4);
          *(float *)((int)this + 0x5c) = local_4;
        }
        *(int *)((int)this + 0x60) = iVar5;
        break;
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar6 < 3);
  }
  piVar7 = (int *)((int)this + 200);
  iVar5 = 4;
  do {
    if (*piVar7 != 0) {
      (**(code **)(*(int *)*piVar7 + 0x14))((void *)(*piVar7), param_1);
    }
    piVar7 = piVar7 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar8 = 0;
  uVar6 = *(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c) >> 2;
  if (uVar6 != 0) {
    do {
      FUN_0062cef0(*(void **)(*(int *)((int)this + 0x7c) + uVar8 * 4),param_1);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  FUN_0062f2f0((int)this + 0x3618);
  if (*(char *)((int)this + 0x3708) != '\0') {
    puVar1 = (uint *)((int)this + 0x36f0);
    local_c = FUN_0093a3a0(puVar1);
    if (2.0 < (float)local_c * *(float *)((int)this + 0x3704)) {
      FUN_00634ef0(*(void **)((int)this + 0xc),0x3e831e4);
      FUN_00634f50(*(void **)((int)this + 0xc),0x3e831e4);
      FUN_00634ec0(*(void **)((int)this + 0xc),0x3f43834);
      FUN_00635390(*(void **)((int)this + 0xc),'\x01');
      (**(code **)(**(int **)(*(int *)((int)this + 0x3614) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0x3614) + 0x358)), 0);
      FUN_00634f50(*(void **)((int)this + 0xc),0x44594d8);
      FUN_00634f50(*(void **)((int)this + 0xc),0x445a468);
      FUN_00634ec0(*(void **)((int)this + 0xc),0x44593d0);
      FUN_00634ec0(*(void **)((int)this + 0xc),0x445a418);
      FUN_006357c0(*(void **)((int)this + 0xc),0x44594d8,'\x01');
      FUN_006357c0(*(void **)((int)this + 0xc),0x445a468,'\x01');
      FUN_00635e80(*(void **)((int)this + 0xc));
      FUN_00635dc0(*(void **)((int)this + 0xc),0x46db770);
      FUN_00635f00(*(void **)((int)this + 0xc),1);
      FUN_00635ff0(*(void **)((int)this + 0xc),0);
      FUN_0062e7a0((int)this + 0x3588);
      FUN_0062e600((int)this + 0x3588);
      FUN_0093a2e0(puVar1);
      *puVar1 = 0;
      *(undefined4 *)((int)this + 0x36f4) = 0;
      *(undefined4 *)((int)this + 0x36f8) = 0;
      *(undefined4 *)((int)this + 0x36fc) = 0;
      *(undefined1 *)((int)this + 0x3708) = 0;
    }
  }
  FUN_00634c80(*(int *)((int)this + 0xc));
  return;
}
#undef local_c
#undef local_4

// FUN_0062c7e0 @ 0x0062c7e0 (SporeApp(V2).c:289685) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0062c7e0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(byte *)((int)this + 0x36d0) < 3) {
    local_4 = this;
    in_EAX = FUN_00582fe0(*(void **)((int)this + 0x3614),1,param_2);
    if ((char)in_EAX != '\0') {
      *(char *)((int)this + 0x36d0) = *(char *)((int)this + 0x36d0) + '\x01';
      piVar1 = (int *)FUN_00629110((int)this);
      piVar4 = piVar1;
      if (piVar1 != (int *)0xffffffff) {
        pvVar2 = (void *)FUN_0059cac0(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
        *(undefined4 *)((int)pvVar2 + 0x74) = 0x3e051eb8;
        *(undefined4 *)((int)pvVar2 + 0x78) = 0;
        iVar3 = FUN_0062f6c0((int)this + 0x3618);
        FUN_0059aea0(pvVar2,(char)iVar3);
        pvVar2 = (void *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
        FUN_00a04a90(pvVar2,1);
        FUN_00628f10(this,piVar1);
        *(undefined1 *)((int)this + 0x1f) = 1;
        *(int **)((int)this + param_1 * 4 + 0x36d8) = piVar1;
        FUN_0062bb40(this,piVar1,'\x01');
        piVar4 = (int *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
        iVar3 = 0;
        (**(code **)(*piVar4 + 0x58))((void *)(piVar4), &local_4,0,0);
        piVar4 = (int *)FUN_0063b570((void *)((int)this + 0x11b0),iVar3,'\0');
        if ((char)piVar4 != '\0') {
          piVar4 = (int *)FUN_006298b0(this,(int)piVar1);
        }
      }
      return CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_4

// FUN_0062c910 @ 0x0062c910 (SporeApp(V2).c:289730) [vcall_this, vcall_this_var]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0062c910(int param_1)
{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = *(int **)(param_1 + 0x94);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 200) != 0) {
    FUN_0062c340(param_1);
  }
  (**(code **)(**(int **)(param_1 + 0xcc) + 8))((void *)(*(int *)(param_1 + 0xcc)));
  pcVar2 = *(code **)(*(int *)(param_1 + 0x3588) + 8);
  *(undefined4 *)(param_1 + 0xcc) = 0;
  (*pcVar2)((void *)(param_1 + 0x3588));
  piVar1 = DAT_015f7cf4;
  if (DAT_015f7cf4 != (int *)0x0) {
    DAT_015f7cf4 = (int *)0x0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x0062c988. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0062c990 @ 0x0062c990 (SporeApp(V2).c:289766) [ci_lift, ret_tailcall, unknown_ret, vcall_this_var]
undefined4 FUN_0062c990_ghidra(void *this, int param_1)
{
  code *pcVar1;
  int *piVar2;
  
  if (param_1 < 0) {
    if (*(char *)((int)this + 0x36d0) == '\0') {
      FUN_00582fe0(*(void **)((int)this + 0x3614),1,0);
      FUN_00635760(*(void **)((int)this + 0xc),0x4066678);
      FUN_00635760(*(void **)((int)this + 0xc),0x40666b8);
      *(undefined1 *)((int)this + 0x36d0) = 1;
      piVar2 = (int *)FUN_00629110((int)this);
      if (piVar2 != (int *)0xffffffff) {
        FUN_00628f10(this,piVar2);
        *(undefined1 *)((int)this + 0x1f) = 1;
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      FUN_00582d70(*(void **)((int)this + 0x3614),1,'\0',0);
      FUN_00635760(*(void **)((int)this + 0xc),0x4066678);
      FUN_00635760(*(void **)((int)this + 0xc),0x40666b8);
      pcVar1 = *(code **)(*(int *)((int)this + 0x3588) + 0xc);
      *(undefined1 *)((int)this + 0x36d0) = 0;
      (*pcVar1)((void *)((int)this + 0x3588), *(undefined4 *)(*(int *)((int)this + 0x3614) + 0x364),0x4373694,0,1,0);
    }
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)((int)this + param_1 * 4 + 0x36d8) == 0) {
    return (undefined4)FUN_0062c7e0(this,param_1,0);
  }
  return (undefined4)FUN_0062ba10(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00caf650 @ 0x00caf650 (SporeApp(V2).c:1398385) [ci_lift, frame, vcall_this]
#undef _DAT_0157d2d4
#define _DAT_0157d2d4 (*(undefined4 *)GIMG(0x157d2d4))
void FUN_00caf650_ghidra(void *this, int param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0xb8);
  float param_3 = (float)param_3_;
  int *piVar1;
  bool bVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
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
  
  piVar1 = (int *)(param_1 + 0x34);
  bVar2 = *(int *)(param_1 + 0xf0) < 1;
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_50);
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_6c = *pfVar3;
  fStack_70 = pfVar3[1];
  fStack_64 = pfVar3[2];
  fVar5 = 1.0 / SQRT(fStack_64 * fStack_64 + fStack_70 * fStack_70 + fStack_6c * fStack_6c + 1e-08);
  fStack_6c = fStack_6c * fVar5;
  fStack_68 = fStack_70 * fVar5;
  fStack_64 = fStack_64 * fVar5;
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
  pfVar3 = (float *)FUN_0059aed0(&fStack_80,(float *)&DAT_0169a3ec,pfVar3);
  fStack_60 = *pfVar3;
  fStack_5c = pfVar3[1];
  fStack_58 = pfVar3[2];
  fStack_98 = local_50 * fStack_64 - fStack_4c * fStack_68;
  fStack_94 = fStack_4c * fStack_6c - fStack_64 * fStack_54;
  fStack_90 = fStack_68 * fStack_54 - local_50 * fStack_6c;
  fVar5 = *param_2 * fStack_6c + param_2[1] * fStack_68 + param_2[2] * fStack_64;
  fStack_a0 = param_2[1] - fStack_68 * fVar5;
  fStack_a4 = *param_2 - fVar5 * fStack_6c;
  fStack_9c = param_2[2] - fStack_64 * fVar5;
  fVar5 = 1.0 / SQRT(fStack_a0 * fStack_a0 + fStack_9c * fStack_9c + fStack_a4 * fStack_a4 + 1e-08);
  fStack_7c = fStack_a0 * fVar5;
  fStack_b4 = fVar5 * fStack_a4;
  fStack_ac = fStack_9c * fVar5;
  fStack_b0 = fStack_7c;
  fVar5 = fVar5 * fStack_a4 * fStack_98 + fStack_9c * fVar5 * fStack_90 + fStack_7c * fStack_94;
  if (bVar2) {
    fStack_a4 = *param_2;
    fStack_a0 = param_2[1];
    fStack_9c = param_2[2];
  }
  else {
    pfVar3 = (float *)FUN_00b0fd00(&fStack_80,&fStack_b4,param_2,_DAT_0157d2d4);
    fStack_a4 = *pfVar3;
    fStack_a0 = pfVar3[1];
    fStack_9c = pfVar3[2];
  }
  if (fVar5 <= 0.01) {
    fStack_80 = *(float *)((int)this + 0x10);
    if (-0.01 <= fVar5) {
      if (fStack_80 <= param_3) {
        if (-param_3 <= fStack_80) {
          fStack_80 = 0.0;
        }
        else {
          fStack_80 = fStack_80 + param_3;
        }
      }
      else {
        fStack_80 = fStack_80 - param_3;
      }
    }
    else {
      fStack_80 = fStack_80 - param_3;
    }
  }
  else {
    fStack_80 = *(float *)((int)this + 0x10) + param_3;
  }
  *(float *)((int)this + 0x10) = fStack_80;
  fStack_70 = -0.3;
  if (fStack_80 <= -0.3) {
    fStack_80 = -0.3;
  }
  if (0.3 <= fStack_80) {
    fStack_80 = 0.3;
  }
  *(float *)((int)this + 0x10) = fStack_80;
  fVar5 = DAT_0157d2d8;
  if (bVar2) {
    fVar5 = 1.0;
  }
  if (fStack_80 <= 0.2) {
    if (-0.2 <= fStack_80) {
      pfVar3 = &fStack_98;
    }
    else {
      fVar7 = fStack_68 * fVar5 + fStack_94;
      fVar8 = fStack_64 * fVar5 + fStack_90;
      fVar6 = fStack_6c * fVar5 + fStack_98;
      pfVar3 = &fStack_b4;
      fVar5 = 1.0 / SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8 + 1e-08);
      fStack_b4 = fVar5 * fVar6;
      fStack_b0 = fVar7 * fVar5;
      fStack_ac = fVar8 * fVar5;
    }
  }
  else {
    fVar7 = fStack_90 - fStack_64 * fVar5;
    fVar8 = fStack_94 - fStack_68 * fVar5;
    fVar6 = fStack_98 - fStack_6c * fVar5;
    pfVar3 = &fStack_b4;
    fVar5 = 1.0 / SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7 + 1e-08);
    fStack_b4 = fVar5 * fVar6;
    fStack_b0 = fVar8 * fVar5;
    fStack_ac = fVar7 * fVar5;
  }
  fStack_8c = *pfVar3;
  fStack_88 = pfVar3[1];
  fStack_84 = pfVar3[2];
  FUN_006994a0(&fStack_8c,&fStack_60,&fStack_54);
  fVar4 = (float10)ghidra_CIfmod();
  fVar5 = (float)fVar4;
  if (fVar4 <= (float10)DAT_0157d2e8) {
    if (fVar5 < -DAT_0157d2e8) {
      fVar5 = fVar5 + DAT_0169a3f8;
    }
  }
  else {
    fVar5 = fVar5 - DAT_0169a3f8;
  }
  if (DAT_0157d2e4 * param_3 < ABS(fVar5)) {
    fStack_b4 = fStack_8c;
    fStack_b0 = fStack_88;
    fStack_ac = fStack_84;
    pfVar3 = (float *)FUN_00b0fd00(&fStack_80,&fStack_60,&fStack_b4,
                                   (DAT_0157d2e4 * param_3) / ABS(fVar5));
    fStack_8c = *pfVar3;
    fStack_88 = pfVar3[1];
    fStack_84 = pfVar3[2];
  }
  fVar5 = fStack_9c * fStack_88 - fStack_a0 * fStack_84;
  fStack_94 = fStack_84 * fStack_a4 - fStack_9c * fStack_8c;
  fStack_90 = fStack_a0 * fStack_8c - fStack_88 * fStack_a4;
  fStack_98 = 1.0 / SQRT(fStack_94 * fStack_94 + fStack_90 * fStack_90 + fVar5 * fVar5 + 1e-08);
  fStack_90 = fStack_90 * fStack_98;
  fStack_94 = fStack_94 * fStack_98;
  fStack_98 = fStack_98 * fVar5;
  fStack_b4 = fStack_90 * fStack_a0 - fStack_94 * fStack_9c;
  fStack_ac = fStack_94 * fStack_a4 - fStack_a0 * fStack_98;
  fStack_b0 = fStack_9c * fStack_98 - fStack_90 * fStack_a4;
  fVar5 = 1.0 / SQRT(fStack_b0 * fStack_b0 + fStack_ac * fStack_ac + fStack_b4 * fStack_b4 + 1e-08);
  fStack_b4 = fVar5 * fStack_b4;
  fStack_b0 = fStack_b0 * fVar5;
  fStack_ac = fStack_ac * fVar5;
  fStack_2c = fStack_a4;
  fStack_28 = fStack_a0;
  fStack_24 = fStack_9c;
  fStack_38 = fStack_b4;
  fStack_34 = fStack_b0;
  fStack_30 = fStack_ac;
  fStack_20 = fStack_98;
  fStack_1c = fStack_94;
  fStack_18 = fStack_90;
  pfVar3 = FUN_00472b80(&fStack_b4,&fStack_38,0.0);
  fStack_80 = *pfVar3;
  fStack_74 = pfVar3[3];
  fStack_78 = pfVar3[2];
  fStack_7c = pfVar3[1];
  fStack_3c = 1.0 / SQRT(fStack_7c * fStack_7c +
                         fStack_78 * fStack_78 + fStack_74 * fStack_74 + fStack_80 * fStack_80);
  fStack_48 = fStack_3c * fStack_80;
  fStack_44 = fStack_7c * fStack_3c;
  fStack_40 = fStack_78 * fStack_3c;
  fStack_3c = fStack_74 * fStack_3c;
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_48);
  return;
}
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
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
#undef _DAT_0157d2d4
