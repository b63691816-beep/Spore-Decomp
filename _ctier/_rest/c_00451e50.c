/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00451e50 @ 0x00451e50 (SporeApp(V2).c:40648)
void FUN_00451e50(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x18c) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x18c) + 0x38) = param_1;
  }
  return;
}

// FUN_00451e90 @ 0x00451e90 (SporeApp(V2).c:40659)
undefined4 FUN_00451e90(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x18c) + 0x38);
  }
  return uVar1;
}

// FUN_00451ed0 @ 0x00451ed0 (SporeApp(V2).c:40675)
void FUN_00451ed0(int param_1)
{
  FUN_00451fe0(param_1);
  *(undefined4 *)(param_1 + 0x188) = 0;
  return;
}

// FUN_00451ef0 @ 0x00451ef0 (SporeApp(V2).c:40685) [ci_lift, frame]
void FUN_00451ef0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x78);
#define auStack_74 GHIDRA_FARR(undefined1, [20], 0x74)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
  
  FUN_00451fe0((int)this);
  if (*(int *)((int)this + 0x18c) != 0) {
    FUN_00451fe0((int)this);
  }
  *(undefined4 *)((int)this + 0x18c) = param_1;
  if (*(int *)((int)this + 0x18c) != 0) {
    addEntity(*(void **)((int)this + 0x188),*(int **)((int)this + 0x18c),1);
    FUN_01084fa0(*(void **)((int)this + 0x188),*(int *)((int)this + 0x18c),0,1);
    uStack_60 = 0x451fa9;
    FUN_00448fa0(this,*(float *)((int)this + 0x48),*(undefined4 *)((int)this + 0x4c),
                 *(undefined4 *)((int)this + 0x50),'\x01');
    FUN_0041cb40(auStack_74,(undefined4 *)((int)this + 0xa8));
    FUN_0044a0e0();
    *(undefined1 *)((int)this + 0x1a8) = 0;
  }
  return;
}
#undef auStack_74
#undef uStack_60

// FUN_00451fe0 @ 0x00451fe0 (SporeApp(V2).c:40711) [frame]
void FUN_00451fe0(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  if (*(int *)(param_1 + 0x18c) != 0) {
    hkWorld_removeEntity(*(void **)(*(int *)(param_1 + 0x18c) + 8),&local_5,*(int **)(param_1 + 0x18c));
    hkWorldObject_removeReference(*(undefined4 **)(param_1 + 0x18c));
  }
  *(undefined4 *)(param_1 + 0x18c) = 0;
  return;
}
#undef local_5

// FUN_00452040 @ 0x00452040 (SporeApp(V2).c:40726)
void FUN_00452040(void *param_1)
{
  int *piVar1;
  
  *(undefined1 *)((int)param_1 + 0x1a8) = 1;
  if (*(int *)((int)param_1 + 0x188) != 0) {
    piVar1 = FUN_00452080();
    FUN_00451ef0(param_1,piVar1);
  }
  return;
}

// FUN_00453400 @ 0x00453400 (SporeApp(V2).c:41198)
undefined4 * FUN_00453400(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x80000000;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x80000000;
  return param_1;
}

// FUN_00453460 @ 0x00453460 (SporeApp(V2).c:41212)
void FUN_00453460(undefined4 *param_1)
{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  if ((param_1[5] & 0x80000000) == 0) {
    uVar1 = param_1[5];
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,(undefined4 *)param_1[3],(uVar1 & 0x3fffffff) * 0xc,0x14);
  }
  if ((param_1[2] & 0x80000000) == 0) {
    iVar2 = param_1[2];
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,(undefined4 *)*param_1,iVar2 << 4,0x14);
  }
  return;
}

// FUN_00453500 @ 0x00453500 (SporeApp(V2).c:41234)
void FUN_00453500(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 1000) = param_1;
  return;
}

// FUN_00453520 @ 0x00453520 (SporeApp(V2).c:41243)
undefined1 FUN_00453520(int param_1)
{
  return *(undefined1 *)(param_1 + 1000);
}

// FUN_00453540 @ 0x00453540 (SporeApp(V2).c:41251) [vcall_this]
int FUN_00453540(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = param_1[1] + -1;
  if (iVar1 == 0) {
    param_1[1] = 1;
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)((void *)(param_1), 1);
    }
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_004535b0 @ 0x004535b0 (SporeApp(V2).c:41270)
undefined4 FUN_004535b0(int param_1)
{
  return *(undefined4 *)(param_1 + 4);
}

// FUN_004535d0 @ 0x004535d0 (SporeApp(V2).c:41278) [vcall_this]
int * FUN_004535d0(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  if (param_1 != *(undefined4 **)this) {
    piVar1 = *(int **)this;
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(undefined4 **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00453630 @ 0x00453630 (SporeApp(V2).c:41298) [frame]
int * FUN_00453630(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = param_1 + 5;
  FUN_00422cf0(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x20;
  *(undefined1 *)*param_1 = 0;
  return param_1;
}
#undef local_c
#undef local_8

// FUN_00453690 @ 0x00453690 (SporeApp(V2).c:41315)
int * FUN_00453690(void *this, char *param_1)
{
  char *pcVar1;
  char *local_c;
  
  if (*(char **)this != param_1) {
    if (*(int *)this != *(int *)((int)this + 4)) {
      **(undefined1 **)this = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    local_c = param_1;
    pcVar1 = local_c;
    do {
      local_c = pcVar1;
      pcVar1 = local_c + 1;
    } while (*local_c != '\0');
    FUN_0045f430(this,param_1,local_c);
  }
  return this;
}

// FUN_00453710 @ 0x00453710 (SporeApp(V2).c:41339)
int * FUN_00453710(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 400;
  return param_1;
}

// FUN_00453770 @ 0x00453770 (SporeApp(V2).c:41354)
void FUN_00453770(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x20;
  return;
}

// FUN_004537b0 @ 0x004537b0 (SporeApp(V2).c:41366)
void FUN_004537b0(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x60;
  return;
}

// FUN_004537f0 @ 0x004537f0 (SporeApp(V2).c:41378) [float_local]
float10 FUN_004537f0(double param_1_, uint param_2)
{
  float param_1 = (float)param_1_;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  if ((int)param_2 < 0) {
    local_8 = -param_2;
  }
  else {
    local_8 = param_2;
  }
  local_c = 1.0;
  while( true ) {
    if ((local_8 & 1) != 0) {
      local_c = local_c * param_1;
    }
    local_8 = local_8 >> 1;
    if (local_8 == 0) break;
    param_1 = param_1 * param_1;
  }
  if ((int)param_2 < 0) {
    local_10 = 1.0 / local_c;
  }
  else {
    local_10 = local_c;
  }
  return (float10)local_10;
}

// FUN_00453880 @ 0x00453880 (SporeApp(V2).c:41411)
float * FUN_00453880(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = 1.0 / *param_3;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_2 * fVar3;
  param_1[1] = fVar1 * fVar3;
  param_1[2] = fVar2 * fVar3;
  return param_1;
}

// FUN_00453920 @ 0x00453920 (SporeApp(V2).c:41429) [ci_lift]
float * FUN_00453920_ghidra(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  
  fVar7 = (float10)ghidra_CIsin();
  fVar1 = (float)fVar7;
  fVar7 = (float10)ghidra_CIcos();
  fVar2 = (float)fVar7;
  fVar7 = (float10)ghidra_CIsin();
  fVar3 = (float)fVar7;
  fVar7 = (float10)ghidra_CIcos();
  fVar4 = (float)fVar7;
  fVar7 = (float10)ghidra_CIsin();
  fVar5 = (float)fVar7;
  fVar7 = (float10)ghidra_CIcos();
  fVar6 = (float)fVar7;
  *param_1 = fVar4 * fVar6;
  param_1[1] = fVar4 * fVar5;
  param_1[2] = -fVar3;
  param_1[3] = fVar3 * fVar1 * fVar6 - fVar2 * fVar5;
  param_1[4] = fVar3 * fVar1 * fVar5 + fVar2 * fVar6;
  param_1[5] = fVar4 * fVar1;
  param_1[6] = fVar3 * fVar2 * fVar6 + fVar1 * fVar5;
  param_1[7] = fVar3 * fVar2 * fVar5 - fVar1 * fVar6;
  param_1[8] = fVar4 * fVar2;
  return param_1;
}

// FUN_00453b20 @ 0x00453b20 (SporeApp(V2).c:41466) [ci_lift]
float * FUN_00453b20_ghidra(float *param_1, float *param_2)
{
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
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar14 = (float10)ghidra_CIsin();
  fVar12 = (float)fVar14;
  fVar14 = (float10)ghidra_CIcos();
  fVar13 = (float)fVar14;
  fVar15 = 1.0 - fVar13;
  fVar16 = fVar15 * *param_2;
  fVar17 = fVar15 * param_2[1];
  fVar15 = fVar15 * param_2[2];
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar6 = *param_2;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = *param_2;
  fVar10 = param_2[1];
  fVar11 = param_2[2];
  *param_1 = fVar16 * *param_2 + fVar13;
  param_1[1] = fVar16 * fVar4 + fVar12 * fVar3;
  param_1[2] = fVar16 * fVar5 - fVar12 * fVar2;
  param_1[3] = fVar17 * fVar6 - fVar12 * fVar3;
  param_1[4] = fVar17 * fVar7 + fVar13;
  param_1[5] = fVar17 * fVar8 + fVar12 * fVar1;
  param_1[6] = fVar15 * fVar9 + fVar12 * fVar2;
  param_1[7] = fVar15 * fVar10 - fVar12 * fVar1;
  param_1[8] = fVar15 * fVar11 + fVar13;
  return param_1;
}

// FUN_00453d20 @ 0x00453d20 (SporeApp(V2).c:41520) [ci_lift, frame]
undefined4 * FUN_00453d20_ghidra(void *this, undefined4 *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int iVar2;
  int iVar3;
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_c GHIDRA_FARR(uint, [2], 0xc)
  
  local_c[0] = (*(int *)((int)this + 4) - *(int *)this >> 1) - param_2;
  if (local_c[0] < param_3) {
    local_20 = local_c;
  }
  else {
    local_20 = &param_3;
  }
  uVar1 = *local_20;
  iVar2 = *(int *)this;
  iVar3 = *(int *)this;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00423820(param_1,(void *)(iVar3 + param_2 * 2),iVar2 + param_2 * 2 + uVar1 * 2);
  return param_1;
}
#undef local_20
#undef local_c

// FUN_00453dc0 @ 0x00453dc0 (SporeApp(V2).c:41550)
void FUN_00453dc0(uint *param_1)
{
  uint uVar1;
  uint local_8;
  
  uVar1 = param_1[1];
  for (local_8 = *param_1; local_8 < uVar1; local_8 = local_8 + 0x20) {
    FUN_004ae250();
  }
  FUN_004273f0((int *)param_1);
  return;
}

// FUN_00453e20 @ 0x00453e20 (SporeApp(V2).c:41566) [frame]
void FUN_00453e20(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
#define local_24 GHIDRA_FARR(undefined4, [8], 0x24)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 5) < param_1) {
    puVar1 = FUN_00433960(local_24);
    FUN_00455fa0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 5),puVar1);
    FUN_004ae250();
  }
  else {
    FUN_00454dc0(this,(undefined4 *)(param_1 * 0x20 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_24

// FUN_00453eb0 @ 0x00453eb0 (SporeApp(V2).c:41589) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00453eb0_ghidra(int *param_1)
{
  int *piVar1;
  int *local_8;
  
  piVar1 = (int *)param_1[1];
  for (local_8 = (int *)*param_1; local_8 < piVar1; local_8 = local_8 + 1) {
    if (*local_8 != 0) {
      (**(code **)(*(int *)*local_8 + 8))((void *)(*local_8));
    }
  }
  return (undefined4)FUN_00425990(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00453f20 @ 0x00453f20 (SporeApp(V2).c:41610) [vcall_this]
int * FUN_00453f20(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *local_ac;
  int *local_38;
  
  if (param_1 != this) {
    uVar3 = param_1[1] - *param_1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
      piVar4 = FUN_00455180(this,uVar3,(int *)*param_1,(int *)param_1[1]);
      piVar1 = *(int **)((int)this + 4);
      for (local_38 = *(int **)this; local_38 < piVar1; local_38 = local_38 + 1) {
        if (*local_38 != 0) {
          (**(code **)(*(int *)*local_38 + 8))((void *)(*local_38));
        }
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(int **)this = piVar4;
      *(uint *)((int)this + 8) = *(int *)this + uVar3 * 4;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
      FUN_004571d0((int *)*param_1,
                   (int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   *(int **)this);
      FUN_004551e0((int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)param_1[1],*(int **)((int)this + 4));
    }
    else {
      local_ac = FUN_004571d0((int *)*param_1,(int *)param_1[1],*(int **)this);
      piVar1 = *(int **)((int)this + 4);
      for (; local_ac < piVar1; local_ac = local_ac + 1) {
        if (*local_ac != 0) {
          (**(code **)(*(int *)*local_ac + 8))((void *)(*local_ac));
        }
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
  }
  return this;
}

// FUN_004541f0 @ 0x004541f0 (SporeApp(V2).c:41660) [vcall_this]
void FUN_004541f0(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    piVar1 = *(int **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_1, *piVar1 != 0)) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
  }
  else {
    FUN_00454ee0(this,*(int **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00454280 @ 0x00454280 (SporeApp(V2).c:41682) [vcall_this]
int * FUN_00454280(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *local_1c;
  
  local_1c = FUN_004571d0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; local_1c < piVar1; local_1c = local_1c + 1) {
    if (*local_1c != 0) {
      (**(code **)(*(int *)*local_1c + 8))((void *)(*local_1c));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}

// FUN_00454330 @ 0x00454330 (SporeApp(V2).c:41703) [ci_lift, vcall_unknown_this]
int * FUN_00454330_ghidra(void *this, int *param_1)
{
  if (param_1 + 1 < *(int **)((int)this + 4)) {
    FUN_004571d0(param_1 + 1,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  if (**(int **)((int)this + 4) != 0) {
    (**(code **)(*(int *)**(int **)((int)this + 4) + 8))();
  }
  return param_1;
}

// FUN_004543c0 @ 0x004543c0 (SporeApp(V2).c:41718)
void FUN_004543c0(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x20) {
  }
  FUN_00455290((int *)param_1);
  return;
}

// FUN_00454400 @ 0x00454400 (SporeApp(V2).c:41731)
int * FUN_00454400(int *param_1)
{
  FUN_0041d050(param_1);
  return param_1;
}

// FUN_00454420 @ 0x00454420 (SporeApp(V2).c:41740) [frame]
int * FUN_00454420(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 *puVar1;
#define local_48 GHIDRA_FARR(undefined4, [7], 0x48)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [32], 0x28)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = FUN_00456410(*(int **)this,*(int *)((int)this + 4),param_1);
  if ((local_8 == *(int **)((int)this + 4)) || (*param_1 < *local_8)) {
    puVar1 = FUN_00440f60(local_48);
    local_2c = *param_1;
    FUN_00440ff0(local_28,puVar1);
    local_8 = FUN_004552e0(this,local_8,&local_2c);
  }
  return local_8 + 1;
}
#undef local_48
#undef local_2c
#undef local_28
#undef local_8

// FUN_004544d0 @ 0x004544d0 (SporeApp(V2).c:41761) [ci_lift, code_label, frame, regvars, stackref]
int FUN_004544d0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_00454622();
  undefined4 stack0xfffffefc;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_c8 GHIDRA_FARR(undefined1, [8], 0xc8)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
  
  FUN_004b5e90(this,&local_bc,param_1);
  eastl_rbtree_iterator_rbtree_iterator(&local_c0,(int)this + 4);
  if (local_bc != local_c0) {
    puVar1 = (uint *)FUN_00564f50(&local_bc);
    if (*puVar1 <= *param_1) goto LAB_00454622;
  }
  puVar1 = (uint *)FUN_004727a0((int *)&local_b8);
  local_60 = *param_1;
  FUN_00455cf0(&local_5c,puVar1);
  puVar1 = &local_60;
  uVar4 = extraout_ECX;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xfffffefc,&local_bc);
  piVar2 = FUN_00455460(this,local_c8,uVar4,puVar1);
  local_bc = *piVar2;
  for (local_d8 = local_5c; local_d8 < local_58; local_d8 = local_d8 + 8) {
  }
  RawVec8_dealloc((int *)&local_5c);
  for (local_ec = local_b8; local_ec < local_b4; local_ec = local_ec + 8) {
  }
  RawVec8_dealloc((int *)&local_b8);
LAB_00454622: ;
  iVar3 = FUN_00564f50(&local_bc);
  return iVar3 + 4;
}
#undef local_ec
#undef local_d8
#undef local_c8
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_60
#undef local_5c
#undef local_58

// FUN_00454640 @ 0x00454640 (SporeApp(V2).c:41807)
void FUN_00454640(void *this, uint param_1)
{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
    }
    FUN_004554f0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 8;
  }
  return;
}

// FUN_00454730 @ 0x00454730 (SporeApp(V2).c:41835)
int * FUN_00454730(int *param_1)
{
  FUN_004fc4a0(param_1);
  return param_1;
}

// FUN_00454750 @ 0x00454750 (SporeApp(V2).c:41844) [frame]
uint * FUN_00454750(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [3], 0x14)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = FUN_005701b0(*(uint **)this,*(int *)((int)this + 4),param_1);
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_1 < *local_8)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    local_8 = FUN_00455590(this,local_8,local_14);
  }
  return local_8 + 1;
}
#undef local_14
#undef local_8

// push_back_018070 @ 0x004547f0 (SporeApp(V2).c:41861)
void push_back_018070(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// push_back_0173a0 @ 0x00454860 (SporeApp(V2).c:41881) [ci_lift, unknown_ret]
undefined4 push_back_0173a0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004548d0 @ 0x004548d0 (SporeApp(V2).c:41901) [frame]
void FUN_004548d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_00541030(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0xc,&local_10);
  }
  else {
    FUN_0050f740(this,(undefined4 *)(param_1 * 0xc + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00454970 @ 0x00454970 (SporeApp(V2).c:41923)
void FUN_00454970(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x14) {
  }
  FUN_0050ea50((int *)param_1);
  return;
}

// FUN_004549b0 @ 0x004549b0 (SporeApp(V2).c:41936) [vcall_this]
int * FUN_004549b0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *local_24;
  int *local_20;
  int *local_10;
  
  for (local_10 = param_1; (local_10 != param_2 && (*local_10 != *param_3)); local_10 = local_10 + 1
      ) {
  }
  if (local_10 != param_2) {
    local_24 = local_10;
    while (local_20 = local_10 + 1, local_10 = local_24, local_20 != param_2) {
      local_10 = local_20;
      if (*local_20 != *param_3) {
        piVar1 = (int *)*local_20;
        if (piVar1 != (int *)*local_24) {
          piVar2 = (int *)*local_24;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          *local_24 = (int)piVar1;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))((void *)(piVar2));
          }
        }
        local_24 = local_24 + 1;
      }
    }
  }
  return local_10;
}

// FUN_00454aa0 @ 0x00454aa0 (SporeApp(V2).c:41973) [ci_lift, frame]
float10 FUN_00454aa0_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
  float10 fVar2;
#define local_38 GHIDRA_FARR(float, [3], 0x38)
#define local_2c GHIDRA_FARR(float, [3], 0x2c)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar1 = FUN_00455c00(local_2c,param_1);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  pfVar1 = FUN_00455c00(local_38,param_2);
  local_20 = *pfVar1;
  local_1c = pfVar1[1];
  local_18 = pfVar1[2];
  fVar2 = FUN_00455c50(&local_10,&local_20);
  local_14 = (float)fVar2;
  fVar2 = (float10)ghidra_CIacos();
  return (float10)(float)fVar2;
}
#undef local_38
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00454b80 @ 0x00454b80 (SporeApp(V2).c:42028) [frame]
void FUN_00454b80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = 0;
    FUN_004566e0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),&local_8);
  }
  else {
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}
#undef local_8

// Vec3_Cross @ 0x00454c00 (SporeApp(V2).c:42046)
float * Vec3_Cross(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_2[2];
  fVar2 = *param_3;
  fVar3 = *param_2;
  fVar4 = param_3[2];
  fVar5 = *param_2;
  fVar6 = param_3[1];
  fVar7 = param_2[1];
  fVar8 = *param_3;
  *param_1 = param_2[1] * param_3[2] - param_3[1] * param_2[2];
  param_1[1] = fVar1 * fVar2 - fVar3 * fVar4;
  param_1[2] = fVar5 * fVar6 - fVar7 * fVar8;
  return param_1;
}

// FUN_00454cb0 @ 0x00454cb0 (SporeApp(V2).c:42074)
int * FUN_00454cb0(void *this, void *param_1, undefined1 *param_2)
{
  uint _Size;
  
  _Size = (int)param_2 - (int)param_1;
  if ((uint)(*(int *)((int)this + 4) - *(int *)this) < _Size) {
    memcpy(*(void **)this,param_1,*(int *)((int)this + 4) - *(int *)this);
    FUN_00455d60(this,(undefined1 *)((*(int *)((int)this + 4) - *(int *)this) + (int)param_1),
                 param_2);
  }
  else {
    memcpy(*(void **)this,param_1,_Size);
    FUN_0045f080(this,(void *)(*(int *)this + _Size),*(void **)((int)this + 4));
  }
  return this;
}

// WVec_find @ 0x00454d50 (SporeApp(V2).c:42094)
int WVec_find(void *this, short *param_1, uint param_2, int param_3)
{
  short *psVar1;
  
  if ((param_2 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) &&
     (psVar1 = FUN_00455f50((short *)(*(int *)this + param_2 * 2),*(short **)((int)this + 4),param_1
                            ,param_1 + param_3), psVar1 != *(short **)((int)this + 4))) {
    return (int)psVar1 - *(int *)this >> 1;
  }
  return -1;
}

// FUN_00454dc0 @ 0x00454dc0 (SporeApp(V2).c:42111)
undefined4 * FUN_00454dc0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 8) {
    puVar3 = local_10;
    puVar4 = local_14;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_14 = local_14 + 8;
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  for (local_1c = local_14; local_1c < puVar1; local_1c = local_1c + 8) {
    FUN_004ae250();
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 5) * -0x20;
  return param_1;
}

// FUN_00454e90 @ 0x00454e90 (SporeApp(V2).c:42146) [vcall_this]
void FUN_00454e90(void *this, int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1), this);
    }
  }
  return;
}

// FUN_00454ee0 @ 0x00454ee0 (SporeApp(V2).c:42159) [vcall_this]
void FUN_00454ee0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *local_74;
  int local_70;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_70 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_70 == 0) {
      local_70 = 1;
    }
    else {
      local_70 = local_70 << 1;
    }
    if (local_70 == 0) {
      local_74 = (void *)0x0;
    }
    else {
      local_74 = (void *)FUN_0042dee0((int)this + 0xc,local_70 << 2,4,0);
    }
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_74,pvVar5,(int)param_1 - (int)pvVar5);
    piVar1 = (int *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar5 = memcpy(piVar1 + 1,param_1,iVar2 - (int)param_1);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = local_74;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_74 + local_70 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    FUN_004574c0(param_1,(int *)(*(int *)((int)this + 4) + -4),*(int **)((int)this + 4));
    local_8 = (int *)*local_8;
    if (local_8 != (int *)*param_1) {
      piVar1 = (int *)*param_1;
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))((void *)(local_8));
      }
      *param_1 = (int)local_8;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}

// FUN_00455180 @ 0x00455180 (SporeApp(V2).c:42230)
int * FUN_00455180(void *this, int param_1, int *param_2, int *param_3)
{
  undefined4 local_40;
  
  if (param_1 == 0) {
    local_40 = (int *)0x0;
  }
  else {
    local_40 = (int *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  FUN_004551e0(param_2,param_3,local_40);
  return local_40;
}

// FUN_004551e0 @ 0x004551e0 (SporeApp(V2).c:42247) [vcall_this]
int * FUN_004551e0(int *param_1, int *param_2, int *param_3)
{
  int *local_2c;
  int *local_1c;
  
  local_1c = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 1) {
    if ((local_1c != (int *)0x0) && (*local_1c = *local_2c, *local_1c != 0)) {
      (**(code **)(*(int *)*local_1c + 4))((void *)(*local_1c));
    }
    local_1c = local_1c + 1;
  }
  return local_1c;
}

// FUN_00455290 @ 0x00455290 (SporeApp(V2).c:42265)
void FUN_00455290(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_004552e0 @ 0x004552e0 (SporeApp(V2).c:42278)
int * FUN_004552e0(void *this, int *param_1, int *param_2)
{
  int *local_8;
  
  if ((param_1 == *(int **)((int)this + 4)) || (*param_1 <= *param_2)) {
    local_8 = FUN_00456410(param_1,*(int *)((int)this + 4),param_2);
  }
  else {
    local_8 = FUN_00456410(*(int **)this,(int)param_1,param_2);
  }
  if ((local_8 == *(int **)((int)this + 4)) || (*param_2 < *local_8)) {
    local_8 = (int *)FUN_00456360(this,local_8,param_2);
  }
  return local_8;
}

// FUN_004553b0 @ 0x004553b0 (SporeApp(V2).c:42297)
undefined4 * FUN_004553b0(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00456410(*(int **)this,*(int *)((int)this + 4),param_2);
  if ((piVar1 == *(int **)((int)this + 4)) || (*param_2 < *piVar1)) {
    *param_1 = piVar1;
    param_1[1] = piVar1;
  }
  else {
    *param_1 = piVar1;
    param_1[1] = piVar1 + 8;
  }
  return param_1;
}

// FUN_00455460 @ 0x00455460 (SporeApp(V2).c:42316) [ci_lift, regvars, stackref]
void * FUN_00455460_ghidra(void *this, void *param_1, undefined4 param_2, uint *param_3)
{
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)0x0;
  puVar2 = param_3;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffffe4,&param_2);
  FUN_00456490(this,param_1,piVar1,puVar2);
  return param_1;
}

// FUN_004554a0 @ 0x004554a0 (SporeApp(V2).c:42331)
void FUN_004554a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_004554a0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_00456bb0(param_1,0);
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_004554f0 @ 0x004554f0 (SporeApp(V2).c:42348)
undefined4 * FUN_004554f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 2) {
    if (local_18 != (undefined4 *)0x0) {
      uVar1 = local_14[1];
      *local_18 = *local_14;
      local_18[1] = uVar1;
    }
    local_18 = local_18 + 2;
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 2) {
  }
  return local_18;
}

// FUN_00455590 @ 0x00455590 (SporeApp(V2).c:42372)
uint * FUN_00455590(void *this, uint *param_1, uint *param_2)
{
  int *local_8;
  
  if ((param_1 == *(uint **)((int)this + 4)) || (*param_1 <= *param_2)) {
    local_8 = FUN_005701b0(param_1,*(int *)((int)this + 4),param_2);
  }
  else {
    local_8 = FUN_005701b0(*(uint **)this,(int)param_1,param_2);
  }
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_2 < *local_8)) {
    local_8 = (uint *)FUN_00533740(this,local_8,param_2);
  }
  return local_8;
}

// eastl_sp_vector_allocator_DoInsertValue_013340 @ 0x00455660 (SporeApp(V2).c:42391) [ci_lift, unknown_ret]
undefined4 eastl_sp_vector_allocator_DoInsertValue_013340_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  void *local_60;
  int local_5c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_5c == 0) {
      local_5c = 1;
    }
    else {
      local_5c = local_5c << 1;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_0042dee0((int)this + 0xc,local_5c << 2,4,0);
    }
    pvVar4 = *(void **)this;
    pvVar3 = memcpy(local_60,pvVar4,(int)param_1 - (int)pvVar4);
    puVar1 = (undefined4 *)((int)pvVar3 + ((int)param_1 - (int)pvVar4 >> 2) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
    }
    iVar5 = *(int *)((int)this + 4);
    pvVar4 = memcpy(puVar1 + 1,param_1,iVar5 - (int)param_1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + (iVar5 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_60 + local_5c * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 4) + -4);
    }
    iVar5 = *(int *)((int)this + 4) + -4;
    memmove((void *)(*(int *)((int)this + 4) + (iVar5 - (int)param_1 >> 2) * -4),param_1,
            iVar5 - (int)param_1);
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// eastl_sp_vector_allocator_DoInsertValue_012f30 @ 0x004558a0 (SporeApp(V2).c:42452) [ci_lift, unknown_ret]
undefined4 eastl_sp_vector_allocator_DoInsertValue_012f30_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *local_60;
  int local_5c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_5c == 0) {
      local_5c = 1;
    }
    else {
      local_5c = local_5c << 1;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_0042dee0((int)this + 0xc,local_5c << 2,4,0);
    }
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_60,pvVar5,(int)param_1 - (int)pvVar5);
    puVar1 = (undefined4 *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
    }
    iVar3 = *(int *)((int)this + 4);
    pvVar5 = memcpy(puVar1 + 1,param_1,iVar3 - (int)param_1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar3 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_60 + local_5c * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 4) + -4);
    }
    iVar3 = *(int *)((int)this + 4) + -4;
    memmove((void *)(*(int *)((int)this + 4) + (iVar3 - (int)param_1 >> 2) * -4),param_1,
            iVar3 - (int)param_1);
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00455ae0 @ 0x00455ae0 (SporeApp(V2).c:42513)
undefined4 * FUN_00455ae0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 5) {
    *local_14 = *local_10;
    local_14[1] = local_10[1];
    local_14[2] = local_10[2];
    local_14[3] = local_10[3];
    local_14[4] = local_10[4];
    local_14 = local_14 + 5;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 5) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x14) * -0x14
  ;
  return param_1;
}

// FUN_00455ba0 @ 0x00455ba0 (SporeApp(V2).c:42540)
void FUN_00455ba0(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00455c00 @ 0x00455c00 (SporeApp(V2).c:42553) [frame]
float * FUN_00455c00(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float10 fVar1;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  fVar1 = FUN_004565f0();
  FUN_00456650(&local_10,param_2,(float)fVar1);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00455c50 @ 0x00455c50 (SporeApp(V2).c:42571)
float10 FUN_00455c50(float *param_1, float *param_2)
{
  float10 fVar1;
  float local_8;
  
  fVar1 = FUN_00455cc0(param_1,param_2);
  local_8 = (float)fVar1;
  if (-1.0 <= local_8) {
    if (1.0 < local_8) {
      local_8 = 1.0;
    }
  }
  else {
    local_8 = -1.0;
  }
  return (float10)local_8;
}

// FUN_00455cc0 @ 0x00455cc0 (SporeApp(V2).c:42592)
float10 FUN_00455cc0(float *param_1, float *param_2)
{
  return (float10)param_1[2] * (float10)param_2[2] +
         (float10)param_1[1] * (float10)param_2[1] + (float10)*param_1 * (float10)*param_2;
}

// FUN_00455cf0 @ 0x00455cf0 (SporeApp(V2).c:42601)
int * FUN_00455cf0(void *this, uint *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(int *)this = (int)this + 0x18;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + 0x40;
  FUN_0050d750(this,param_1);
  return this;
}

// FUN_00455d60 @ 0x00455d60 (SporeApp(V2).c:42617) [frame]
int * FUN_00455d60(void *this, undefined1 *param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  void *_Src;
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != param_2) {
    local_8 = *(int *)((int)this + 4) - *(int *)this;
    local_c = (int)param_2 - (int)param_1;
    local_10 = (*(int *)((int)this + 8) - *(int *)this) - 1;
    if (local_10 < (uint)(local_8 + local_c)) {
      local_24 = local_8 + local_c;
      if (local_10 < 9) {
        local_50 = 8;
      }
      else {
        local_50 = local_10 * 2;
      }
      local_28 = local_50;
      if (local_50 < local_24) {
        local_54 = &local_24;
      }
      else {
        local_54 = &local_28;
      }
      local_18 = *local_54 + 1;
      local_1c = (void *)DoAllocateBuckets_e68c90(local_18,"Editor",0);
      iVar1 = *(int *)((int)this + 4);
      _Src = *(void **)this;
      local_14 = local_1c;
      memcpy(local_1c,_Src,iVar1 - (int)_Src);
      local_14 = (undefined1 *)((iVar1 - (int)_Src) + (int)local_1c);
      memcpy(local_14,param_1,(int)param_2 - (int)param_1);
      local_14 = (undefined1 *)(((int)param_2 - (int)param_1) + (int)local_14);
      *local_14 = 0;
      if (1 < *(int *)((int)this + 8) - *(int *)this) {
        if (*(int *)this != 0) {
          FUN_00f47380(*(int *)this);
        }
      }
      *(void **)this = local_1c;
      *(undefined1 **)((int)this + 4) = local_14;
      *(uint *)((int)this + 8) = (int)local_1c + local_18;
    }
    else {
      local_20 = param_1 + 1;
      memcpy((void *)(*(int *)((int)this + 4) + 1),local_20,(int)param_2 - (int)local_20);
      *(undefined1 *)(*(int *)((int)this + 4) + local_c) = 0;
      **(undefined1 **)((int)this + 4) = *param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_c;
    }
  }
  return this;
}
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00455f50 @ 0x00455f50 (SporeApp(V2).c:42685)
short * FUN_00455f50(short *param_1, short *param_2, short *param_3, short *param_4)
{
  short *local_8;
  
  do {
    if (param_1 == param_2) {
      return param_2;
    }
    for (local_8 = param_3; local_8 != param_4; local_8 = local_8 + 1) {
      if (*param_1 == *local_8) {
        return param_1;
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}

// FUN_00455fa0 @ 0x00455fa0 (SporeApp(V2).c:42705) [frame]
void FUN_00455fa0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x120);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_120 GHIDRA_FVAR(void *, 0x120)
#define local_11c GHIDRA_FVAR(uint, 0x11c)
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_48 GHIDRA_FARR(undefined4, [2], 0x48)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FARR(undefined4, [8], 0x28)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 5) < param_2) {
    local_38 = *(int *)((int)this + 4) - *(int *)this >> 5;
    if (local_38 == 0) {
      local_118 = 1;
    }
    else {
      local_118 = local_38 << 1;
    }
    local_40 = local_118;
    if (local_38 + param_2 < local_118) {
      local_11c = local_118;
    }
    else {
      local_11c = local_38 + param_2;
    }
    local_30 = local_11c;
    if (local_11c == 0) {
      local_120 = (void *)0x0;
    }
    else {
      local_120 = (void *)FUN_0042dee0((int)this + 0xc,local_11c << 5,4,0);
    }
    local_3c = local_120;
    local_34 = FUN_00456cb0(*(undefined4 **)this,param_1,local_120);
    FUN_00457170(local_34,param_2,param_3);
    local_34 = FUN_00456cb0(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0x20 + (int)local_34));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_3c;
    *(void **)((int)this + 4) = local_34;
    *(void **)((int)this + 8) = (void *)(local_30 * 0x20 + (int)local_3c);
  }
  else if (param_2 != 0) {
    FUN_0044d960(local_28,param_3);
    local_2c = *(int *)((int)this + 4) - (int)param_1 >> 5;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_2c) {
      FUN_004570f0(local_48,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x20),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x20 + *(int *)((int)this + 4);
      local_70 = local_8;
      local_6c = local_8 + param_2 * -8;
      while (local_6c != param_1) {
        local_6c = local_6c + -8;
        local_70 = local_70 + -8;
        puVar2 = local_6c;
        puVar3 = local_70;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      for (local_74 = param_1; local_74 != param_1 + param_2 * 8; local_74 = local_74 + 8) {
        puVar2 = local_28;
        puVar3 = local_74;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      FUN_00457170(*(void **)((int)this + 4),param_2 - local_2c,local_28);
      *(uint *)((int)this + 4) = (param_2 - local_2c) * 0x20 + *(int *)((int)this + 4);
      FUN_00456c10(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_2c * 0x20 + *(int *)((int)this + 4);
      for (local_b4 = param_1; local_b4 != local_8; local_b4 = local_b4 + 8) {
        puVar2 = local_28;
        puVar3 = local_b4;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    FUN_004ae250();
  }
  return;
}
#undef local_120
#undef local_11c
#undef local_118
#undef local_b4
#undef local_74
#undef local_70
#undef local_6c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_8

// FUN_00456360 @ 0x00456360 (SporeApp(V2).c:42816)
int FUN_00456360(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      FUN_00440ff0(puVar2 + 1,param_2 + 1);
    }
  }
  else {
    FUN_00456d60(this,param_1,param_2);
  }
  return ((int)param_1 - iVar1 >> 5) * 0x20 + *(int *)this;
}

// FUN_00456410 @ 0x00456410 (SporeApp(V2).c:42840)
int * FUN_00456410(int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int local_8;
  
  iVar1 = param_2 - (int)param_1 >> 5;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 8] < *param_3) {
      param_1 = param_1 + iVar1 * 8 + 8;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// FUN_00456490 @ 0x00456490 (SporeApp(V2).c:42859) [frame]
void * FUN_00456490(void *this, void *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FARR(undefined4 *, [2], 0xc)
  
  if ((param_2 == *(int **)((int)this + 4)) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) == 0) || (*param_3 <= *(uint *)(*(int *)((int)this + 4) + 0x10))
       ) {
      FUN_00457310(this,local_1c,param_3);
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_1c);
    }
    else {
      FUN_00457060(this,param_1,*(undefined4 **)((int)this + 4),param_3,'\0');
    }
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator_5673e0(local_c,&param_2);
    FUN_00422c50(local_c);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)local_c[0][4])) {
      if (*param_2 == 0) {
        FUN_00457060(this,param_1,param_2,param_3,'\0');
      }
      else {
        FUN_00457060(this,param_1,local_c[0],param_3,'\x01');
      }
    }
    else {
      FUN_00457310(this,local_14,param_3);
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_14);
    }
  }
  return param_1;
}
#undef local_1c
#undef local_14
#undef local_c

// FUN_004565f0 @ 0x004565f0 (SporeApp(V2).c:42897) [ci_lift]
float10 FUN_004565f0_ghidra(void)
{
  float10 fVar1;
  
  fVar1 = (float10)ghidra_CIsqrt();
  return (float10)1 / (float10)(float)fVar1;
}

// FUN_00456650 @ 0x00456650 (SporeApp(V2).c:42908)
float * FUN_00456650(float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_2 * param_3;
  param_1[1] = fVar1 * param_3;
  param_1[2] = fVar2 * param_3;
  return param_1;
}

// FUN_004566e0 @ 0x004566e0 (SporeApp(V2).c:42924) [frame]
void FUN_004566e0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xf8);
  void *pvVar1;
  int iVar2;
#define local_f8 GHIDRA_FVAR(void *, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_bc GHIDRA_FVAR(void *, 0xbc)
#define local_b6 GHIDRA_FVAR(undefined1, 0xb6)
#define local_b5 GHIDRA_FVAR(undefined1, 0xb5)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_a8 GHIDRA_FVAR(void *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_8e GHIDRA_FVAR(undefined1, 0x8e)
#define local_8d GHIDRA_FVAR(undefined1, 0x8d)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_f0 = 1;
    }
    else {
      local_f0 = local_1c << 1;
    }
    local_24 = local_f0;
    if (local_1c + param_2 < local_f0) {
      local_f4 = local_f0;
    }
    else {
      local_f4 = local_1c + param_2;
    }
    local_14 = local_f4;
    if (local_f4 == 0) {
      local_f8 = (void *)0x0;
    }
    else {
      local_f8 = (void *)FUN_0042dee0((int)this + 0xc,local_f4 << 2,4,0);
    }
    local_20 = local_f8;
    local_bc = *(void **)this;
    local_b5 = 1;
    iVar2 = (int)param_1 - (int)local_bc;
    pvVar1 = memcpy(local_f8,local_bc,(int)param_1 - (int)local_bc);
    local_c4 = (undefined4 *)((int)pvVar1 + (iVar2 >> 2) * 4);
    local_b6 = 1;
    local_b4 = local_c4;
    local_18 = local_c4;
    FUN_004ab450(&local_c8,local_c4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined4 *)((int)pvVar1 + (iVar2 - (int)param_1 >> 2) * 4);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_20;
    *(undefined4 **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) + param_2 * -4);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      FUN_004d1240(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_5c = local_8 + -param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove(local_8 + -((int)local_5c - (int)param_1 >> 2),param_1,(int)local_5c - (int)param_1);
      for (local_64 = param_1; local_64 != param_1 + param_2; local_64 = local_64 + 1) {
        *local_64 = local_c;
      }
    }
    else {
      local_78 = *(undefined4 **)((int)this + 4);
      local_74 = local_78;
      local_6c = local_78;
      FUN_004ab450(&local_70,local_78,param_2 - local_10,&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      local_a8 = *(void **)((int)this + 4);
      local_a4 = local_8;
      local_a0 = param_1;
      local_88 = local_8;
      local_8c = param_1;
      local_98 = local_8;
      local_94 = param_1;
      local_8e = 1;
      local_8d = 1;
      local_9c = local_a8;
      local_84 = local_a8;
      FUN_004d1240(&local_7c,param_1,(int)local_8,local_a8);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      for (local_b0 = param_1; local_b0 != local_8; local_b0 = local_b0 + 1) {
        *local_b0 = local_c;
      }
    }
  }
  return;
}
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b6
#undef local_b5
#undef local_b4
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_8e
#undef local_8d
#undef local_8c
#undef local_88
#undef local_84
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_64
#undef local_5c
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00456bb0 @ 0x00456bb0 (SporeApp(V2).c:43080)
int FUN_00456bb0(void *this, uint param_1)
{
  undefined4 local_8;
  
  for (local_8 = *(uint *)((int)this + 0x14); local_8 < *(uint *)((int)this + 0x18);
      local_8 = local_8 + 8) {
  }
  RawVec8_dealloc((int *)((int)this + 0x14));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_00456c10 @ 0x00456c10 (SporeApp(V2).c:43097)
void * FUN_00456c10(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_34;
  void *local_1c;
  
  local_1c = param_3;
  for (local_34 = param_1; local_34 != param_2; local_34 = local_34 + 8) {
    if (local_1c != (void *)0x0) {
      FUN_0044d960(local_1c,local_34);
    }
    local_1c = (void *)((int)local_1c + 0x20);
  }
  return local_1c;
}

// FUN_00456cb0 @ 0x00456cb0 (SporeApp(V2).c:43117)
void * FUN_00456cb0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_28;
  void *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 8) {
    if (local_20 != (void *)0x0) {
      FUN_0044d960(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x20);
  }
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 8) {
    FUN_004ae250();
  }
  return local_20;
}

// FUN_00456d60 @ 0x00456d60 (SporeApp(V2).c:43139)
void FUN_00456d60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_c0;
  int local_bc;
  undefined4 *local_5c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_bc = *(int *)((int)this + 4) - *(int *)this >> 5;
    if (local_bc == 0) {
      local_bc = 1;
    }
    else {
      local_bc = local_bc << 1;
    }
    if (local_bc == 0) {
      local_c0 = (undefined4 *)0x0;
    }
    else {
      local_c0 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_bc << 5,4,0);
    }
    local_5c = *(undefined4 **)this;
    puVar1 = FUN_00457540(local_5c,param_1,local_c0);
    for (; local_5c != param_1; local_5c = local_5c + 8) {
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00440ff0(puVar1 + 1,param_2 + 1);
    }
    puVar1 = FUN_00457250(param_1,*(undefined4 **)((int)this + 4),puVar1 + 8);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_c0;
    *(undefined4 **)((int)this + 4) = puVar1;
    *(undefined4 **)((int)this + 8) = local_c0 + local_bc * 8;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 8;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_00457030(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x20));
    }
    local_38 = *(undefined4 **)((int)this + 4);
    local_34 = (undefined4 *)(*(int *)((int)this + 4) + -0x20);
    while (local_34 != param_1) {
      local_34 = local_34 + -8;
      local_38 = local_38 + -8;
      puVar1 = local_34;
      puVar3 = local_38;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *local_8;
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
  }
  return;
}

// FUN_00457030 @ 0x00457030 (SporeApp(V2).c:43216)
undefined4 * FUN_00457030(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  FUN_00440ff0((void *)((int)this + 4),param_1 + 1);
  return this;
}

// FUN_00457060 @ 0x00457060 (SporeApp(V2).c:43226)
void * FUN_00457060(void *this, void *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int local_10;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  piVar1 = (int *)FUN_004572b0(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_004570f0 @ 0x004570f0 (SporeApp(V2).c:43249)
undefined4 * FUN_004570f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    if (local_8 != (void *)0x0) {
      FUN_0044d960(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x20);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_00457170 @ 0x00457170 (SporeApp(V2).c:43268)
void FUN_00457170(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0044d960(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x20);
  }
  return;
}

// FUN_004571d0 @ 0x004571d0 (SporeApp(V2).c:43285) [vcall_this]
int * FUN_004571d0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)*param_3) {
      piVar2 = (int *)*param_3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}

// FUN_00457250 @ 0x00457250 (SporeApp(V2).c:43310)
undefined4 * FUN_00457250(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *local_30;
  
  puVar1 = FUN_00457540(param_1,param_2,param_3);
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 8) {
  }
  return puVar1;
}

// FUN_004572b0 @ 0x004572b0 (SporeApp(V2).c:43324)
int FUN_004572b0(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x6c,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_00455cf0((void *)(iVar1 + 0x14),param_1 + 1);
  }
  return iVar1;
}

// FUN_00457310 @ 0x00457310 (SporeApp(V2).c:43339) [frame]
void * FUN_00457310(void *this, void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
#define local_28 GHIDRA_FARR(undefined1, [5], 0x28)
#define local_23 GHIDRA_FVAR(undefined1, 0x23)
#define local_22 GHIDRA_FVAR(undefined1, 0x22)
#define local_21 GHIDRA_FVAR(undefined1, 0x21)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(bool, 0x5)
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    local_5 = *param_2 < (uint)local_14[4];
    local_c = local_14;
    if (local_5) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_00457060(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = eastl_RBTreeDecrement(local_c);
  }
  if ((uint)local_c[4] < *param_2) {
    FUN_00457060(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar1 = eastl_rbtree_iterator_rbtree_iterator(local_28,local_c);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,puVar1);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}
#undef local_28
#undef local_23
#undef local_22
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5

// FUN_00457450 @ 0x00457450 (SporeApp(V2).c:43395)
void FUN_00457450(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      local_8[2] = param_3[2];
    }
    local_8 = local_8 + 3;
  }
  return;
}

// FUN_004574c0 @ 0x004574c0 (SporeApp(V2).c:43414) [vcall_this]
int * FUN_004574c0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    param_3 = param_3 + -1;
    piVar1 = (int *)*param_2;
    if (piVar1 != (int *)*param_3) {
      piVar2 = (int *)*param_3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
  }
  return param_3;
}

// FUN_00457540 @ 0x00457540 (SporeApp(V2).c:43440)
undefined4 * FUN_00457540(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_24;
  undefined4 *local_20;
  
  local_24 = param_3;
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 8) {
    if (local_24 != (undefined4 *)0x0) {
      *local_24 = *local_20;
      FUN_00440ff0(local_24 + 1,local_20 + 1);
    }
    local_24 = local_24 + 8;
  }
  return local_24;
}

// FUN_004575d0 @ 0x004575d0 (SporeApp(V2).c:43459) [vcall_this]
#undef DAT_015d2998
#define DAT_015d2998 (*(float *)GIMG(0x15d2998))
undefined4 * FUN_004575d0(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013eb384;
  param_1[1] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013f1ab0;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013ec584;
  param_1[1] = &PTR_LAB_013ec574;
  param_1[2] = &PTR_LAB_013ec564;
  param_1[4] = 0x3f800000;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = DAT_015d2998;
  param_1[8] = DAT_015d299c;
  param_1[9] = DAT_015d29a0;
  param_1[10] = DAT_015d2998;
  param_1[0xb] = DAT_015d299c;
  param_1[0xc] = DAT_015d29a0;
  piVar1 = param_1 + 0xd;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
  }
  piVar1 = param_1 + 0xe;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  }
  piVar1 = param_1 + 0xf;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)((int)param_1 + 0x71) = 0;
  return param_1;
}
#undef DAT_015d2998
#define DAT_015d2998 (*(undefined4 *)GIMG(0x15d2998))

// FUN_004577f0 @ 0x004577f0 (SporeApp(V2).c:43512)
void FUN_004577f0(int param_1)
{
  FUN_00453540((undefined4 *)(param_1 + 8));
  return;
}

// FUN_00457810 @ 0x00457810 (SporeApp(V2).c:43521)
undefined4 * FUN_00457810(void *this, uint param_1)
{
  FUN_00457840(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00457840 @ 0x00457840 (SporeApp(V2).c:43533) [ci_lift, vcall_unknown_this]
void FUN_00457840_ghidra(undefined4 *param_1)
{
  uint local_8;
  
  *param_1 = &PTR_FUN_013ec584;
  param_1[1] = &PTR_LAB_013ec574;
  param_1[2] = &PTR_LAB_013ec564;
  for (local_8 = param_1[0x16]; local_8 < (uint)param_1[0x17]; local_8 = local_8 + 4) {
  }
  FUN_00425990(param_1 + 0x16);
  dtor(param_1 + 0x11);
  if (param_1[0x10] != 0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if (param_1[0xf] != 0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if (param_1[0xe] != 0) {
    FUN_00453540((undefined4 *)param_1[0xe]);
  }
  if (param_1[0xd] != 0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_004579a0 @ 0x004579a0 (SporeApp(V2).c:43587) [vcall_this]
uint FUN_004579a0(void *this, int param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0x3150c27) {
    iVar4 = *(int *)((int)this + 0x38);
    if (param_2[4] == iVar4) {
      uVar1 = (**(code **)(**(int **)((int)this + 0x38) + 4))((void *)(*(int *)((int)this + 0x38)), 0);
      *(undefined4 *)((int)this + 0x18) = uVar1;
      iVar4 = **(int **)((int)this + 0x58) - *(int *)((int)this + 0x18);
      *(float *)((int)this + 0x10) = ABS((float)iVar4) / 1.0;
    }
    uVar2 = CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  else if (param_1 == 0x522f9cd) {
    iVar3 = FUN_00458b80(param_2,(int *)*param_2);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = (**(code **)(**(int **)((int)this + 0x38) + 0x10))((void *)(*(int *)((int)this + 0x38)), iVar3 + 0x40,0);
      if (iVar4 == 2) {
        *(undefined1 *)((int)this + 0x70) = 1;
      }
      else {
        *(undefined1 *)((int)this + 0x70) = 0;
      }
    }
    uVar2 = CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  else if (param_1 == 0x522f9ce) {
    *(undefined1 *)((int)this + 0x70) = 0;
    uVar2 = CONCAT31((int3)((uint)this >> 8),1);
  }
  else {
    uVar2 = param_1 & 0xffffff00;
  }
  return uVar2;
}

// FUN_004580c0 @ 0x004580c0 (SporeApp(V2).c:43771)
uint FUN_004580c0(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = 0.0;
  if (0.0 <= *param_1) {
    fVar1 = *param_1;
  }
  fVar1 = fVar1 * 255.0;
  if (255.0 <= fVar1) {
    fVar1 = 255.0;
  }
  fVar2 = 0.0;
  if (0.0 <= param_1[1]) {
    fVar2 = param_1[1];
  }
  fVar2 = fVar2 * 255.0;
  if (255.0 <= fVar2) {
    fVar2 = 255.0;
  }
  fVar3 = 0.0;
  if (0.0 <= param_1[2]) {
    fVar3 = param_1[2];
  }
  fVar3 = fVar3 * 255.0;
  if (255.0 <= fVar3) {
    fVar3 = 255.0;
  }
  fVar4 = 0.0;
  if (0.0 <= param_1[3]) {
    fVar4 = param_1[3];
  }
  fVar4 = fVar4 * 255.0;
  if (255.0 <= fVar4) {
    fVar4 = 255.0;
  }
  return ((int)ROUND(fVar1) & 0xffU) << 0x10 | ((int)ROUND(fVar2) & 0xffU) << 8 |
         (int)ROUND(fVar3) & 0xffU | (int)ROUND(fVar4) << 0x18;
}

// FUN_00458a40 @ 0x00458a40 (SporeApp(V2).c:43999)
uint FUN_00458a40(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = 0.0;
  if (0.0 <= *param_1) {
    fVar1 = *param_1;
  }
  fVar1 = fVar1 * 255.0;
  if (255.0 <= fVar1) {
    fVar1 = 255.0;
  }
  fVar2 = 0.0;
  if (0.0 <= param_1[1]) {
    fVar2 = param_1[1];
  }
  fVar2 = fVar2 * 255.0;
  if (255.0 <= fVar2) {
    fVar2 = 255.0;
  }
  fVar3 = 0.0;
  if (0.0 <= param_1[2]) {
    fVar3 = param_1[2];
  }
  fVar3 = fVar3 * 255.0;
  if (255.0 <= fVar3) {
    fVar3 = 255.0;
  }
  return ((int)ROUND(fVar1) & 0xffU) << 0x10 | ((int)ROUND(fVar2) & 0xffU) << 8 |
         (int)ROUND(fVar3) & 0xffU | 0xff000000;
}

// FUN_00458b50 @ 0x00458b50 (SporeApp(V2).c:44036)
void FUN_00458b50(void *this, ushort *param_1)
{
  if (param_1 != (ushort *)0x0) {
    FUN_00835ed0(*(void **)((int)this + 0x40),param_1,0xffffffff,'\x01');
  }
  return;
}

// FUN_00458b80 @ 0x00458b80 (SporeApp(V2).c:44047) [vcall_this]
undefined4 FUN_00458b80(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x31e56741,this);
  }
  return uVar1;
}

// FUN_00458c00 @ 0x00458c00 (SporeApp(V2).c:44063) [frame]
int * FUN_00458c00(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = param_1 + 5;
  FUN_00422c80(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x20;
  *(undefined2 *)*param_1 = 0;
  return param_1;
}
#undef local_c
#undef local_8

// FUN_00458d80 @ 0x00458d80 (SporeApp(V2).c:44124) [vcall_this]
#undef DAT_015d2dbc
#define DAT_015d2dbc (*(undefined * *)GIMG(0x15d2dbc))
void FUN_00458d80(void)
{
  int *piVar1;
  
  if (((DAT_015d2dbc != (int *)0x0) &&
      (FUN_00811ad0(DAT_015d2dbc,'\x01'), piVar1 = DAT_015d2dbc, DAT_015d2dbc != (int *)0x0)) &&
     (DAT_015d2dbc = (int *)0x0, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return;
}
#undef DAT_015d2dbc
#define DAT_015d2dbc (*(int * *)GIMG(0x15d2dbc))

// FUN_00458de0 @ 0x00458de0 (SporeApp(V2).c:44139) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_015d2dbc
#define DAT_015d2dbc (*(undefined * *)GIMG(0x15d2dbc))
undefined4 FUN_00458de0_ghidra(int param_1)
{
  return (undefined4)FUN_008061c0(DAT_015d2dbc,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015d2dbc
#define DAT_015d2dbc (*(int * *)GIMG(0x15d2dbc))

// FUN_00458e00 @ 0x00458e00 (SporeApp(V2).c:44148)
undefined4 FUN_00458e00(int param_1)
{
  if (param_1 < 0x1f2a25b7) {
    if (param_1 != 0x1f2a25b6) {
      if (param_1 < -0x98f55bc) {
        if (param_1 != -0x98f55bd) {
          if (param_1 == -0x7069c235) {
            return 0xfd503a02;
          }
          if (param_1 == -0x65282b56) {
            return 0x10c8a72e;
          }
          return 0x157aa4e5;
        }
      }
      else if (param_1 != 0x1a4e0708) {
        return 0x157aa4e5;
      }
      return 0xf615124;
    }
  }
  else {
    if (0x449c040f < param_1) {
      if (param_1 != 0x7d433fad) {
        return 0x157aa4e5;
      }
      return 0xfd503a02;
    }
    if (param_1 != 0x449c040f) {
      if (param_1 == 0x2a5147a9) {
        return 0xf615124;
      }
      if (param_1 != 0x441cd3e6) {
        return 0x157aa4e5;
      }
      return 0xfd503a02;
    }
  }
  return 0x10c8a72e;
}

// FUN_00458eb0 @ 0x00458eb0 (SporeApp(V2).c:44192)
undefined4 FUN_00458eb0(int param_1)
{
  if (param_1 < 0x1f2a25b7) {
    if (param_1 != 0x1f2a25b6) {
      if (param_1 < -0x98f55bc) {
        if (param_1 != -0x98f55bd) {
          if (param_1 == -0x7069c235) {
            return 0x6329468;
          }
          if (param_1 == -0x65282b56) {
            return 0x6329469;
          }
          return 0x11b78a72;
        }
      }
      else if (param_1 != 0x1a4e0708) {
        return 0x11b78a72;
      }
      return 0x632946a;
    }
  }
  else {
    if (0x449c040f < param_1) {
      if (param_1 != 0x7d433fad) {
        return 0x11b78a72;
      }
      return 0x6329468;
    }
    if (param_1 != 0x449c040f) {
      if (param_1 == 0x2a5147a9) {
        return 0x632946a;
      }
      if (param_1 != 0x441cd3e6) {
        return 0x11b78a72;
      }
      return 0x6329468;
    }
  }
  return 0x6329469;
}

// cContentValidationSummarizer_cContentValidationSummarizer @ 0x0045aa70 (SporeApp(V2).c:45043) [ci_lift]
undefined4 * FUN_0045aa70_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013ecc8c;
  FUN_005640f0(param_1 + 2);
  return param_1;
}

// FUN_0045aab0 @ 0x0045aab0 (SporeApp(V2).c:45055)
void FUN_0045aab0(undefined4 *param_1)
{
  FUN_00453540(param_1);
  return;
}

// FUN_0045aad0 @ 0x0045aad0 (SporeApp(V2).c:45064)
undefined4 * FUN_0045aad0(void *this, uint param_1)
{
  cContentValidationSummarizer_dtor_cContentValidationSummarizer(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// cContentValidationSummarizer_dtor_cContentValidationSummarizer @ 0x0045ab00 (SporeApp(V2).c:45076)
void cContentValidationSummarizer_dtor_cContentValidationSummarizer(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ecc8c;
  FUN_0045b380(param_1 + 2);
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_0045ab30 @ 0x0045ab30 (SporeApp(V2).c:45087) [frame, vcall_this]
void FUN_0045ab30(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
#define local_24 GHIDRA_FARR(int, [3], 0x24)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_00564140((void *)(param_1 + 8),&local_c);
  while( true ) {
    local_14 = (int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 4);
    local_18 = *local_14;
    if (local_c == local_18) break;
    local_10 = *(int **)(local_c + 4);
    (**(code **)(*local_10 + 0xc))((void *)(local_10));
    piVar1 = FUN_0045b3e0((void *)(param_1 + 8),local_24,local_c,local_8);
    local_c = *piVar1;
    local_8 = (int *)piVar1[1];
  }
  FUN_0045b750((void *)(param_1 + 8),*(int *)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0045ac20 @ 0x0045ac20 (SporeApp(V2).c:45118) [frame, vcall_this]
int * FUN_0045ac20(void *this, uint param_1, int param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar4 = (int *)FUN_0067ddd0();
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0,&local_8);
  if (cVar3 != '\0') {
    (**(code **)(*local_8 + 0x18))((void *)(local_8), param_3);
    (**(code **)(*local_8 + 8))((void *)(local_8), 0);
    if (param_2 == 1) {
      if (param_4 != 0) {
        param_1 = param_4;
      }
      FUN_00421950((void *)((int)this + 8),local_10,&param_1);
      if ((local_10[0] == *(int *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x10) * 4)) &&
         (piVar4 = (int *)FUN_0045b290((void *)((int)this + 8),&param_1), piVar2 = local_8,
         local_8 != (int *)*piVar4)) {
        piVar1 = (int *)*piVar4;
        if (local_8 != (int *)0x0) {
          (**(code **)*local_8)((void *)(local_8));
        }
        *piVar4 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
  }
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return piVar2;
}
#undef local_10
#undef local_8

// FUN_0045ae10 @ 0x0045ae10 (SporeApp(V2).c:45167) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_0045ae10_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  undefined2 *puVar1;
  uint uVar2;
#define local_3c GHIDRA_FARR(undefined2, [28], 0x3c)
  
  uVar2 = 0;
  puVar1 = FUN_00434040(local_3c);
  return (undefined4)FUN_0045ac20(this,param_1,param_2,puVar1,uVar2);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3c

// FUN_0045ae40 @ 0x0045ae40 (SporeApp(V2).c:45182) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_0045ae40_ghidra(void *this, uint param_1, int param_2, int param_3, uint param_4)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FVAR(ushort, 0x3c)
#define local_3a GHIDRA_FVAR(short, 0x3a)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  FUN_00434040(&local_3c);
  if (param_3 != 0) {
    local_38 = *(undefined4 *)(param_3 + 0x48);
    local_34 = *(undefined4 *)(param_3 + 0x4c);
    local_30 = *(undefined4 *)(param_3 + 0x50);
    puVar2 = (undefined4 *)(param_3 + 0x60);
    puVar3 = local_28;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    local_3c = local_3c | 6;
    local_3a = local_3a + 2;
  }
  return (undefined4)FUN_0045ac20(this,param_1,param_2,&local_3c,param_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3c
#undef local_3a
#undef local_38
#undef local_34
#undef local_30
#undef local_28

// FUN_0045aed0 @ 0x0045aed0 (SporeApp(V2).c:45216) [frame]
void FUN_0045aed0(void *this, uint param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
#define local_3c GHIDRA_FVAR(ushort, 0x3c)
#define local_3a GHIDRA_FVAR(short, 0x3a)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  FUN_00434040(&local_3c);
  local_38 = *param_3;
  local_34 = param_3[1];
  local_30 = param_3[2];
  puVar2 = local_28;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  local_3c = local_3c | 6;
  local_3a = local_3a + 2;
  FUN_0045ac20(this,param_1,param_2,&local_3c,0);
  return;
}
#undef local_3c
#undef local_3a
#undef local_38
#undef local_34
#undef local_30
#undef local_28

// FUN_0045af60 @ 0x0045af60 (SporeApp(V2).c:45247) [frame]
void FUN_0045af60(void *this, uint param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x40);
#define local_3c GHIDRA_FVAR(ushort, 0x3c)
#define local_3a GHIDRA_FVAR(short, 0x3a)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
  
  FUN_00434040(&local_3c);
  local_38 = *param_3;
  local_34 = param_3[1];
  local_30 = param_3[2];
  local_3c = local_3c | 4;
  local_3a = local_3a + 1;
  FUN_0045ac20(this,param_1,param_2,&local_3c,0);
  return;
}
#undef local_3c
#undef local_3a
#undef local_38
#undef local_34
#undef local_30

// cContentValidationSummarizer_Start @ 0x0045afc0 (SporeApp(V2).c:45268) [ci_lift, vcall_this]
void FUN_0045afc0_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0045b210(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1), 1);
  }
  return;
}

// cContentValidationSummarizer_Stop @ 0x0045b000 (SporeApp(V2).c:45282) [ci_lift, vcall_this]
void FUN_0045b000_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0045b210(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 1);
  }
  return;
}

// cContentValidationSummarizer_SetXform @ 0x0045b040 (SporeApp(V2).c:45296) [ci_lift, vcall_this]
void FUN_0045b040_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0045b210((int)this);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_2);
  }
  return;
}

// FUN_0045b080 @ 0x0045b080 (SporeApp(V2).c:45310) [frame]
void FUN_0045b080(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FVAR(ushort, 0x3c)
#define local_3a GHIDRA_FVAR(short, 0x3a)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  FUN_00434040(&local_3c);
  if (param_2 != 0) {
    local_38 = *(undefined4 *)(param_2 + 0x48);
    local_34 = *(undefined4 *)(param_2 + 0x4c);
    local_30 = *(undefined4 *)(param_2 + 0x50);
    puVar2 = (undefined4 *)(param_2 + 0x60);
    puVar3 = local_28;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    local_3c = local_3c | 6;
    local_3a = local_3a + 2;
  }
  cContentValidationSummarizer_SetXform(this,param_1,&local_3c);
  return;
}
#undef local_3c
#undef local_3a
#undef local_38
#undef local_34
#undef local_30
#undef local_28

// cContentValidationSummarizer_SetEnabled @ 0x0045b110 (SporeApp(V2).c:45344) [ci_lift, vcall_this]
void FUN_0045b110_ghidra(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  
  piVar1 = (int *)FUN_0045b210((int)this);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_2 == '\0');
  }
  return;
}

// FUN_0045b150 @ 0x0045b150 (SporeApp(V2).c:45358) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0045b150_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x00000004;
#define local_24 GHIDRA_FARR(int, [3], 0x24)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_00421950((void *)(param_1 + 8),&local_c,(uint *)&stack0x00000004);
  local_14 = (int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 4);
  local_18 = *local_14;
  if (local_c != local_18) {
    local_10 = *(int **)(local_c + 4);
    (**(code **)(*local_10 + 0xc))((void *)(local_10));
    FUN_0045b3e0((void *)(param_1 + 8),local_24,local_c,local_8);
  }
  return;
}
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0045b210 @ 0x0045b210 (SporeApp(V2).c:45381) [ci_lift, frame, regvars, stackref]
undefined4 FUN_0045b210_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000004;
  undefined4 uVar1;
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_00421950((void *)(param_1 + 8),local_c,(uint *)&stack0x00000004);
  if (local_c[0] == *(int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 4)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c[0] + 4);
  }
  return uVar1;
}
#undef local_c

// FUN_0045b290 @ 0x0045b290 (SporeApp(V2).c:45401) [frame, vcall_this]
int FUN_0045b290(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FARR(int, [3], 0x30)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_00421950(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_14 = *local_10;
  if (local_c[0] == local_14) {
    local_20 = *param_1;
    local_1c = (int *)0x0;
    local_24 = (int *)0x0;
    FUN_0045b4c0(this,local_30,&local_20);
    local_18 = local_30[0] + 4;
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))((void *)(local_1c));
    }
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
  }
  else {
    local_18 = local_c[0] + 4;
  }
  return local_18;
}
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_0045b380 @ 0x0045b380 (SporeApp(V2).c:45437)
void FUN_0045b380(void *param_1)
{
  FUN_0045b750(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (1 < *(uint *)((int)param_1 + 8)) {
    FUN_00f47380(*(int *)((int)param_1 + 4));
  }
  return;
}

// FUN_0045b3e0 @ 0x0045b3e0 (SporeApp(V2).c:45450)
int * FUN_0045b3e0(void *this, int *param_1, int param_2, int *param_3)
{
  int local_18;
  int local_10;
  int *local_c;
  int local_8;
  
  local_c = param_3;
  local_10 = *(int *)(param_2 + 8);
  while (local_10 == 0) {
    local_c = local_c + 1;
    local_10 = *local_c;
  }
  local_8 = *param_3;
  if (local_8 == param_2) {
    *param_3 = *(int *)(local_8 + 8);
  }
  else {
    for (local_18 = *(int *)(local_8 + 8); local_18 != param_2; local_18 = *(int *)(local_18 + 8)) {
      local_8 = local_18;
    }
    *(undefined4 *)(local_8 + 8) = *(undefined4 *)(local_18 + 8);
  }
  FUN_0045b6f0(this,param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  *param_1 = local_10;
  param_1[1] = (int)local_c;
  return param_1;
}

// FUN_0045b4c0 @ 0x0045b4c0 (SporeApp(V2).c:45483) [frame]
undefined4 * FUN_0045b4c0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
#define local_40 GHIDRA_FVAR(uint *, 0x40)
#define local_20 GHIDRA_FARR(char, [4], 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = param_2;
  local_14 = *param_2;
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_40 = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_40 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0045b532: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_0045b660(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_00427320(this,local_1c);
        }
        local_18[2] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if (*param_2 == *local_40) {
      local_c = local_40;
      goto LAB_0045b532;
    }
    local_40 = (uint *)local_40[2];
  } while( true );
}
#undef local_40
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0045b660 @ 0x0045b660 (SporeApp(V2).c:45538) [vcall_this]
undefined4 * FUN_0045b660(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0xc,4,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    piVar2 = puVar1 + 1;
    *piVar2 = param_1[1];
    if (*piVar2 != 0) {
      (*(code *)**(undefined4 **)*piVar2)((void *)(*piVar2));
    }
  }
  puVar1[2] = 0;
  return puVar1;
}

// FUN_0045b6f0 @ 0x0045b6f0 (SporeApp(V2).c:45561) [vcall_this]
void FUN_0045b6f0(void *this, int param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)), this);
  }
  FUN_00f47380(param_1);
  return;
}

// FUN_0045b750 @ 0x0045b750 (SporeApp(V2).c:45573)
void FUN_0045b750(void *this, int param_1, uint param_2)
{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 8);
      FUN_0045b6f0(this,local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// FUN_0045b7c0 @ 0x0045b7c0 (SporeApp(V2).c:45594)
int * FUN_0045b7c0(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0045dac0(param_1);
  FUN_00540470(param_1 + 4);
  FUN_00540470(param_1 + 9);
  FUN_00540470(param_1 + 0xe);
  FUN_00540470(param_1 + 0x13);
  FUN_00540470(param_1 + 0x18);
  FUN_00540470(param_1 + 0x1d);
  FUN_00540470(param_1 + 0x22);
  FUN_00540470(param_1 + 0x27);
  FUN_00540470(param_1 + 0x2c);
  FUN_00540470(param_1 + 0x31);
  FUN_00540470(param_1 + 0x36);
  FUN_00540470(param_1 + 0x3b);
  FUN_00540470(param_1 + 0x40);
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  ByteFixedBuf_Identity(param_1 + 0x48);
  FUN_00540470(param_1 + 0x4a);
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  ByteFixedBuf_Identity(param_1 + 0x52);
  return param_1;
}

// FUN_0045b9a0 @ 0x0045b9a0 (SporeApp(V2).c:45628)
void FUN_0045b9a0(int *param_1)
{
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  uint local_48;
  uint local_40;
  uint local_38;
  uint local_30;
  uint local_28;
  uint local_20;
  uint local_18;
  
  FUN_0045d750((uint *)(param_1 + 0x4f));
  FUN_0045d750((uint *)(param_1 + 0x4a));
  FUN_0045d750((uint *)(param_1 + 0x45));
  FUN_0045d750((uint *)(param_1 + 0x40));
  for (local_18 = param_1[0x3b]; local_18 < (uint)param_1[0x3c]; local_18 = local_18 + 4) {
  }
  FUN_00425990(param_1 + 0x3b);
  for (local_20 = param_1[0x36]; local_20 < (uint)param_1[0x37]; local_20 = local_20 + 4) {
  }
  FUN_00425990(param_1 + 0x36);
  for (local_28 = param_1[0x31]; local_28 < (uint)param_1[0x32]; local_28 = local_28 + 4) {
  }
  FUN_00425990(param_1 + 0x31);
  for (local_30 = param_1[0x2c]; local_30 < (uint)param_1[0x2d]; local_30 = local_30 + 4) {
  }
  FUN_00425990(param_1 + 0x2c);
  for (local_38 = param_1[0x27]; local_38 < (uint)param_1[0x28]; local_38 = local_38 + 4) {
  }
  FUN_00425990(param_1 + 0x27);
  for (local_40 = param_1[0x22]; local_40 < (uint)param_1[0x23]; local_40 = local_40 + 0x10) {
  }
  FUN_00554b10(param_1 + 0x22);
  for (local_48 = param_1[0x1d]; local_48 < (uint)param_1[0x1e]; local_48 = local_48 + 8) {
  }
  RawVec8_dealloc(param_1 + 0x1d);
  for (local_50 = param_1[0x18]; local_50 < (uint)param_1[0x19]; local_50 = local_50 + 0xc) {
  }
  FUN_005156b0(param_1 + 0x18);
  for (local_58 = param_1[0x13]; local_58 < (uint)param_1[0x14]; local_58 = local_58 + 0xc) {
  }
  FUN_005156b0(param_1 + 0x13);
  for (local_60 = param_1[0xe]; local_60 < (uint)param_1[0xf]; local_60 = local_60 + 8) {
  }
  RawVec8_dealloc(param_1 + 0xe);
  for (local_68 = param_1[9]; local_68 < (uint)param_1[10]; local_68 = local_68 + 0xc) {
  }
  FUN_005156b0(param_1 + 9);
  FUN_00540520((uint *)(param_1 + 4));
  FUN_004237d0(param_1);
  return;
}

// FUN_0045bc20 @ 0x0045bc20 (SporeApp(V2).c:45687)
void FUN_0045bc20(void *this, int param_1)
{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = -1;
  local_8 = param_1;
  while (local_8 != -1) {
    iVar1 = *(int *)(*(int *)((int)this + 0xec) + local_8 * 4);
    *(int *)(*(int *)((int)this + 0xec) + local_8 * 4) = local_c;
    local_c = local_8;
    local_8 = iVar1;
  }
  return;
}

// FUN_0045bc80 @ 0x0045bc80 (SporeApp(V2).c:45707)
void FUN_0045bc80(int param_1)
{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 local_10;
  
  iVar1 = *(int *)(param_1 + 0x74);
  iVar2 = *(int *)(param_1 + 0x88);
  for (local_10 = 0; local_10 < (uint)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) >> 3);
      local_10 = local_10 + 1) {
    if (*(short *)(iVar1 + 6 + local_10 * 8) == *(short *)(iVar1 + local_10 * 8)) {
      pfVar3 = (float *)(local_10 * 0x10 + iVar2);
      *pfVar3 = *pfVar3 + *(float *)(local_10 * 0x10 + iVar2 + 0xc);
      *(undefined2 *)(iVar1 + 6 + local_10 * 8) = 0xffff;
      *(undefined4 *)(local_10 * 0x10 + iVar2 + 0xc) = 0;
    }
    else if (*(short *)(iVar1 + 6 + local_10 * 8) == *(short *)(iVar1 + 2 + local_10 * 8)) {
      pfVar3 = (float *)(local_10 * 0x10 + iVar2 + 4);
      *pfVar3 = *pfVar3 + *(float *)(local_10 * 0x10 + iVar2 + 0xc);
      *(undefined2 *)(iVar1 + 6 + local_10 * 8) = 0xffff;
      *(undefined4 *)(local_10 * 0x10 + iVar2 + 0xc) = 0;
    }
    else if (*(short *)(iVar1 + 6 + local_10 * 8) == *(short *)(iVar1 + 4 + local_10 * 8)) {
      pfVar3 = (float *)(local_10 * 0x10 + iVar2 + 8);
      *pfVar3 = *pfVar3 + *(float *)(local_10 * 0x10 + iVar2 + 0xc);
      *(undefined2 *)(iVar1 + 6 + local_10 * 8) = 0xffff;
      *(undefined4 *)(local_10 * 0x10 + iVar2 + 0xc) = 0;
    }
    if (*(short *)(iVar1 + 4 + local_10 * 8) == *(short *)(iVar1 + local_10 * 8)) {
      pfVar3 = (float *)(local_10 * 0x10 + iVar2);
      *pfVar3 = *pfVar3 + *(float *)(local_10 * 0x10 + iVar2 + 8);
      *(undefined2 *)(iVar1 + 4 + local_10 * 8) = *(undefined2 *)(iVar1 + 6 + local_10 * 8);
      *(undefined4 *)(local_10 * 0x10 + iVar2 + 8) = *(undefined4 *)(local_10 * 0x10 + iVar2 + 0xc);
      *(undefined2 *)(iVar1 + 6 + local_10 * 8) = 0xffff;
      *(undefined4 *)(local_10 * 0x10 + iVar2 + 0xc) = 0;
    }
    else if (*(short *)(iVar1 + 4 + local_10 * 8) == *(short *)(iVar1 + 2 + local_10 * 8)) {
      pfVar3 = (float *)(local_10 * 0x10 + iVar2 + 4);
      *pfVar3 = *pfVar3 + *(float *)(local_10 * 0x10 + iVar2 + 8);
      *(undefined2 *)(iVar1 + 4 + local_10 * 8) = *(undefined2 *)(iVar1 + 6 + local_10 * 8);
      *(undefined4 *)(local_10 * 0x10 + iVar2 + 8) = *(undefined4 *)(local_10 * 0x10 + iVar2 + 0xc);
      *(undefined2 *)(iVar1 + 6 + local_10 * 8) = 0xffff;
      *(undefined4 *)(local_10 * 0x10 + iVar2 + 0xc) = 0;
    }
    if (*(short *)(iVar1 + 2 + local_10 * 8) == *(short *)(iVar1 + local_10 * 8)) {
      pfVar3 = (float *)(local_10 * 0x10 + iVar2);
      *pfVar3 = *pfVar3 + *(float *)(local_10 * 0x10 + iVar2 + 4);
      *(undefined2 *)(iVar1 + 2 + local_10 * 8) = *(undefined2 *)(iVar1 + 4 + local_10 * 8);
      *(undefined4 *)(local_10 * 0x10 + iVar2 + 4) = *(undefined4 *)(local_10 * 0x10 + iVar2 + 8);
      *(undefined2 *)(iVar1 + 4 + local_10 * 8) = *(undefined2 *)(iVar1 + 6 + local_10 * 8);
      *(undefined4 *)(local_10 * 0x10 + iVar2 + 8) = *(undefined4 *)(local_10 * 0x10 + iVar2 + 0xc);
      *(undefined2 *)(iVar1 + 6 + local_10 * 8) = 0xffff;
      *(undefined4 *)(local_10 * 0x10 + iVar2 + 0xc) = 0;
    }
  }
  return;
}

// FUN_0045c0f0 @ 0x0045c0f0 (SporeApp(V2).c:45769) [dup_call_resolved, frame]
void FUN_0045c0f0(int param_1)
{
  GHIDRA_FRAME(0xd8);
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_d4 GHIDRA_FARR(undefined1, [64], 0xd4)
#define local_94 GHIDRA_FARR(undefined1, [64], 0x94)
#define local_54 GHIDRA_FARR(undefined1, [64], 0x54)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_0045d790((void *)(param_1 + 0x114),(uint *)(param_1 + 0x100));
  FUN_0045d790((void *)(param_1 + 0x13c),(uint *)(param_1 + 0x128));
  local_c = 0;
  local_8 = *(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 6;
  for (; local_c < local_8; local_c = local_c + 1) {
    iVar3 = local_c * 0x40;
    iVar1 = *(int *)(param_1 + 0x114);
    puVar2 = FUN_0045da80(local_54,(float *)(local_c * 0x40 + *(int *)(param_1 + 0x114)));
    puVar5 = (undefined4 *)(iVar3 + iVar1);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar3 = local_c * 0x40;
    iVar1 = *(int *)(param_1 + 0x13c);
    puVar2 = FUN_0045da80(local_94,(float *)(local_c * 0x40 + *(int *)(param_1 + 0x13c)));
    puVar5 = (undefined4 *)(iVar3 + iVar1);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  local_14 = 0;
  local_10 = *(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 6;
  for (; local_14 < local_10; local_14 = local_14 + 1) {
    if (-1 < *(int *)(*(int *)(param_1 + 0xec) + local_14 * 4)) {
      iVar4 = local_14 * 0x40;
      iVar1 = *(int *)(param_1 + 0x128);
      puVar2 = _Unchecked_idl0_T_dup3(local_d4,(float *)(local_14 * 0x40 + *(int *)(param_1 + 0x128)),
                                 (float *)(*(int *)(*(int *)(param_1 + 0xec) + local_14 * 4) * 0x40
                                          + *(int *)(param_1 + 0x13c)));
      puVar5 = (undefined4 *)(iVar4 + iVar1);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
    }
  }
  return;
}
#undef local_d4
#undef local_94
#undef local_54
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// cColladaExporter_Write @ 0x0045c350 (SporeApp(V2).c:45831) [ci_lift, frame]
undefined4 FUN_0045c350_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 uVar1;
#define local_5c GHIDRA_FARR(undefined1, [12], 0x5c)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [64], 0x44)
  
  FUN_0092e3d0(local_5c,1);
  FormatDate((int)local_44,local_5c);
  FUN_0045cd90(param_1,
               "<?xml version=\"1.0\" encoding=\"utf-8\"?>\n<COLLADA xmlns=\"http://www.collada.org/2005/11/COLLADASchema\" version=\"1.4.1\">\n\n<asset>\n  <created>%s</created>\n  <modified>%s</modified>\n  <up_axis>Z_UP</up_axis>\n</asset>\n\n"
              );
  FUN_0045cd90(param_1,
               "<library_images>\n  <image id=\"diffuse-image\" name=\"diffuse\">\n    <init_from>./%ls__diffuse.tga</init_from>\n  </image>\n  <image id=\"normal-image\" name=\"normal\">\n    <init_from>./%ls__normal.tga</init_from>\n  </image>\n  <image id=\"specular-image\" name=\"specular\">\n    <init_from>./%ls__specular.tga</init_from>\n  </image>\n</library_images>\n\n"
              );
  FUN_0045cd90(param_1,
               "<library_materials>\n  <material id=\"Asset_Material\">\n    <instance_effect url=\"#Asset-fx\"/>\n  </material>\n</library_materials>\n\n"
              );
  FUN_0045cd90(param_1,
               "<library_effects>\n  <effect id=\"Asset-fx\">\n    <profile_COMMON>\n      <newparam sid=\"diffuse-surface\">\n        <surface type=\"2D\">\n          <init_from>diffuse-image</init_from>\n          <format>A8R8G8B8</format>\n        </surface>\n      </newparam>\n      <newparam sid=\"diffuse-sampler\">\n        <sampler2D>\n          <source>diffuse-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n      <newparam sid=\"normal-surface\">\n        <surface type=\"2D\">\n          <init_from>normal-image</init_from>\n          <format>A8R8G8B8</format>\n        </surface>\n      </newparam>\n      <newparam sid=\"normal-sampler\">\n        <sampler2D>\n          <source>normal-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n      <newparam sid=\"specular-surface\">\n        <surface type=\"2D\">\n          <init_from>specular-image</init_from>\n          <format>A8</format>\n        </surface>\n      </newparam>\n      <newparam sid=\"specular-sampler\">\n        <sampler2D>\n          <source>specular-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n      <technique sid=\"common\">\n        <phong>\n          <emission><color>0 0 0 1</color></emission>\n        " "  <ambient><color>0 0 0 1</color></ambient>\n          <diffuse><texture texture=\"diffuse-sampler\" texcoord=\"TEX0\"/></diffuse>\n          <specular><texture texture=\"specular-sampler\" texcoord=\"TEX0\"/></specular>\n          <shininess><float>80</float></shininess>\n          <reflective><color>0 0 0 1</color></reflective>\n          <reflectivity><float>0</float></reflectivity>\n          <transparent><color>0 0 0 1</color></transparent>\n          <transparency><float>1</float></transparency>\n          <index_of_refraction><float>0</float></index_of_refraction>\n        </phong>\n        <extra>\n          <technique..." /* TRUNCATED STRING LITERAL */
              );
  FUN_0045cd90(param_1,"<library_geometries>\n  <geometry id=\"mesh\" name=\"mesh\">\n    <mesh>\n")
  ;
  FUN_0045ce80(param_1,"position",*(undefined4 *)((int)this + 0x10),
               (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0xc);
  FUN_0045ce80(param_1,"normal",*(undefined4 *)((int)this + 0x24),
               (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) / 0xc);
  FUN_0045cf40(param_1,"texcoord",*(undefined4 *)((int)this + 0x38),
               *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 3);
  FUN_0045ce80(param_1,"tangent",*(undefined4 *)((int)this + 0x4c),
               (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c)) / 0xc);
  FUN_0045ce80(param_1,"bitangent",*(undefined4 *)((int)this + 0x60),
               (*(int *)((int)this + 100) - *(int *)((int)this + 0x60)) / 0xc);
  FUN_0045cd90(param_1,
               "      <vertices id=\"verts\">\n        <input semantic=\"POSITION\" source=\"#position\"/>\n      </vertices>\n      <triangles material=\"Asset_Body\" count=\"%d\">\n"
              );
  WriterStr(param_1,
               "        <input semantic=\"VERTEX\" source=\"#verts\" offset=\"0\"/>\n        <input semantic=\"NORMAL\" source=\"#normal\" offset=\"1\"/>\n        <input semantic=\"TEXCOORD\" source=\"#texcoord\" offset=\"2\"/>\n        <input semantic=\"TEXTANGENT\" source=\"#tangent\" offset=\"2\"/>\n        <input semantic=\"TEXBINORMAL\" source=\"#bitangent\" offset=\"2\"/>\n"
              );
  FUN_0045cd90(param_1,"        <p>\n          ");
  for (local_48 = 0;
      local_48 + 2U < (uint)(*(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2);
      local_48 = local_48 + 3) {
    FUN_0045cd90(param_1,"%d %d %d %d %d %d %d %d %d ");
  }
  WriterStr(param_1,
               "\n        </p>\n      </triangles>\n    </mesh>\n  </geometry>\n</library_geometries>\n\n<library_controllers>\n  <controller id=\"skin\" name=\"skin\">\n    <skin source=\"#mesh\">\n"
              );
  WriteNameArray(param_1,"jointnames",*(undefined4 *)((int)this + 0xd8),
               *(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 6);
  FUN_0045d060(param_1,"invbindpose",*(int *)((int)this + 0x114),
               *(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 6);
  FUN_0045d2c0(param_1,"weights",*(undefined4 *)((int)this + 0x88),
               (*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 4) << 2);
  WriterStr(param_1,
               "      <joints>\n        <input semantic=\"JOINT\" source=\"#jointnames\"/>\n        <input semantic=\"INV_BIND_MATRIX\" source=\"#invbindpose\"/>\n      </joints>\n"
              );
  FUN_0045cd90(param_1,"      <vertex_weights count=\"%d\">\n");
  WriterStr(param_1,
               "        <input semantic=\"JOINT\" source=\"#jointnames\" offset=\"0\"/>\n        <input semantic=\"WEIGHT\" source=\"#weights\" offset=\"1\"/>\n        <vcount>\n          "
              );
  for (local_4c = 0; local_4c < (uint)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 3)
      ; local_4c = local_4c + 1) {
    if (*(short *)(*(int *)((int)this + 0x74) + local_4c * 8) == -1) {
      WriterStr(param_1,"0 ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 2 + local_4c * 8) == -1) {
      WriterStr(param_1,"1 ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 4 + local_4c * 8) == -1) {
      WriterStr(param_1,"2 ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 6 + local_4c * 8) == -1) {
      WriterStr(param_1,"3 ");
    }
    else {
      WriterStr(param_1,"4 ");
    }
  }
  WriterStr(param_1,"\n        </vcount>\n        <v>\n          ");
  for (local_50 = 0; local_50 < (uint)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 3)
      ; local_50 = local_50 + 1) {
    if (*(short *)(*(int *)((int)this + 0x74) + local_50 * 8) == -1) {
      WriterStr(param_1," ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 2 + local_50 * 8) == -1) {
      FUN_0045cd90(param_1,"%d %d ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 4 + local_50 * 8) == -1) {
      FUN_0045cd90(param_1,"%d %d %d %d ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 6 + local_50 * 8) == -1) {
      FUN_0045cd90(param_1,"%d %d %d %d %d %d ");
    }
    else {
      FUN_0045cd90(param_1,"%d %d %d %d %d %d %d %d ");
    }
  }
  WriterStr(param_1,
               "\n        </v>\n      </vertex_weights>\n    </skin>\n  </controller>\n</library_controllers>\n\n<library_visual_scenes>\n  <visual_scene id=\"scene\">\n    <node id=\"sroot\" type=\"JOINT\">\n"
              );
  __aligned_offset_recalloc
            (param_1,*(size_t *)((int)this + 0xd8),*(size_t *)((int)this + 0xec),
             *(size_t *)((int)this + 0x128),
             *(int *)((int)this + 0xf0) - *(int *)((int)this + 0xec) >> 2);
  uVar1 = WriterStr(param_1,
                       "    </node>\n    <node>\n      <instance_controller url=\"#skin\">\n        <skeleton>#sroot</skeleton>\n        <bind_material>\n          <technique_common>\n            <instance_material symbol=\"Asset_Body\" target=\"#Asset_Material\">\n              <bind_vertex_input semantic=\"TEX0\" input_semantic=\"TEXCOORD\" input_set=\"0\"/>\n            </instance_material>\n          </technique_common>\n        </bind_material>\n      </instance_controller>\n    </node>\n  </visual_scene>\n</library_visual_scenes>\n\n<scene>\n  <instance_visual_scene url=\"#scene\"/>\n</scene>\n\n</COLLADA>\n"
                      );
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_5c
#undef local_50
#undef local_4c
#undef local_48
#undef local_44

// WriterStr @ 0x0045cd40 (SporeApp(V2).c:45947) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0045cd40_ghidra(int *param_1, char *param_2)
{
  char cVar1;
  char *local_8;
  
  local_8 = param_2;
  do {
    cVar1 = *local_8;
    local_8 = local_8 + 1;
  } while (cVar1 != '\0');
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,(int)local_8 - (int)(param_2 + 1));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0045cd90 @ 0x0045cd90 (SporeApp(V2).c:45964) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_0045cd90_ghidra(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x328);
  undefined4 stack0x0000000c;
  undefined1 uVar1;
#define local_324 GHIDRA_FVAR(int, 0x324)
#define local_320 GHIDRA_FVAR(int, 0x320)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  FUN_0045d6f0(&local_324);
  local_8 = (uint *)&stack0x0000000c;
  Str_ResetAndFormat(&local_324,param_2,local_8);
  local_8 = (uint *)0x0;
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_324,local_320 - local_324);
  FUN_00429300(&local_324);
  return uVar1;
}
#undef local_324
#undef local_320
#undef local_8

// FormatDate @ 0x0045ce20 (SporeApp(V2).c:45983) [ci_lift]
void FUN_0045ce20_ghidra(int param_1, void *param_2)
{
  FUN_0092df80(param_2,10);
  FUN_0092df80(param_2,9);
  FUN_0092df80(param_2,8);
  FUN_0092df80(param_2,6);
  FUN_0092df80(param_2,2);
  FUN_0092df80(param_2,1);
  FUN_00938470(param_1);
  return;
}

// FUN_0045ce80 @ 0x0045ce80 (SporeApp(V2).c:45998) [ci_lift]
void FUN_0045ce80_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  uint local_8;
  
  FUN_0045cd90(param_1,
               "      <source id=\"%s\">\n        <float_array id=\"%s-array\" count=\"%d\">\n          "
              );
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    FUN_0045cd90(param_1,"%f %f %f ");
  }
  FUN_0045cd90(param_1,
               "\n        </float_array>\n        <technique_common>\n          <accessor source=\"#%s-array\" count=\"%d\" stride=\"3\">\n            <param name=\"X\" type=\"float\"/>\n            <param name=\"Y\" type=\"float\"/>\n            <param name=\"Z\" type=\"float\"/>\n          </accessor>\n        </technique_common>\n      </source>\n"
              );
  return;
}

// FUN_0045cf40 @ 0x0045cf40 (SporeApp(V2).c:46017) [ci_lift]
void FUN_0045cf40_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  uint local_8;
  
  FUN_0045cd90(param_1,
               "      <source id=\"%s\">\n        <float_array id=\"%s-array\" count=\"%d\">\n          "
              );
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    FUN_0045cd90(param_1,"%f %f ");
  }
  FUN_0045cd90(param_1,
               "\n        </float_array>\n        <technique_common>\n          <accessor source=\"#%s-array\" count=\"%d\" stride=\"2\">\n            <param name=\"S\" type=\"float\"/>\n            <param name=\"T\" type=\"float\"/>\n          </accessor>\n        </technique_common>\n      </source>\n"
              );
  return;
}

// WriteNameArray @ 0x0045cfe0 (SporeApp(V2).c:46036) [ci_lift]
void FUN_0045cfe0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  uint local_8;
  
  FUN_0045cd90(param_1,
               "    <source id=\"%s\">\n      <Name_array id=\"%s-array\" count=\"%d\">\n        ");
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    FUN_0045cd90(param_1,"%s%d ");
  }
  FUN_0045cd90(param_1,
               "\n      </Name_array>\n      <technique_common>\n        <accessor source=\"#%s-array\" count=\"%d\" stride=\"1\">\n          <param name=\"JOINT\" type=\"Name\"/>\n        </accessor>\n      </technique_common>\n    </source>\n"
              );
  return;
}
