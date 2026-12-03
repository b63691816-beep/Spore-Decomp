/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0111cdb0 @ 0x0111cdb0 (SporeApp(V2).c:2088307)
void FUN_0111cdb0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  *(int *)((int)this + 0x38) = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x2c)) {
    piVar2 = (int *)((int)this + 0x44);
    piVar1 = (int *)(param_1 + 0x30);
    do {
      piVar2[-1] = *piVar1;
      *piVar2 = piVar1[1] - *piVar1;
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x2c));
  }
  return;
}

// FUN_0111ce00 @ 0x0111ce00 (SporeApp(V2).c:2088333)
void FUN_0111ce00(int param_1)
{
  byte bVar1;
  
  bVar1 = (byte)*(undefined4 *)(param_1 + 0x24);
  *(int *)(param_1 + 0x48) = (*(int *)(param_1 + 0xc) >> (bVar1 & 0x1f)) << (bVar1 & 0x1f);
  *(int *)(param_1 + 0x54) = (*(int *)(param_1 + 0x10) >> (bVar1 & 0x1f)) + 1 << (bVar1 & 0x1f);
  bVar1 = (byte)*(undefined4 *)(param_1 + 0x24);
  *(int *)(param_1 + 0x4c) = (*(int *)(param_1 + 0x14) >> (bVar1 & 0x1f)) << (bVar1 & 0x1f);
  *(int *)(param_1 + 0x58) = (*(int *)(param_1 + 0x18) >> (bVar1 & 0x1f)) + 1 << (bVar1 & 0x1f);
  bVar1 = (byte)*(undefined4 *)(param_1 + 0x24);
  *(int *)(param_1 + 0x50) = (*(int *)(param_1 + 0x1c) >> (bVar1 & 0x1f)) << (bVar1 & 0x1f);
  *(int *)(param_1 + 0x5c) = (*(int *)(param_1 + 0x20) >> (bVar1 & 0x1f)) + 1 << (bVar1 & 0x1f);
  return;
}

// MoppContextOwner_releaseBuffers @ 0x0111ce50 (SporeApp(V2).c:2088352) [vcall_this]
void MoppContextOwner_releaseBuffers(void *this, int param_1)
{
  if (*(char *)(param_1 + 4) == '\0') {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)(param_1 + 0xec));
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)(param_1 + 0xf0));
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  return;
}

// markChainVisited @ 0x0111cea0 (SporeApp(V2).c:2088366)
void markChainVisited(undefined4 *param_1)
{
  for (; (param_1 != (undefined4 *)0x0 && (*(char *)((int)param_1 + 0x39) == '\0'));
      param_1 = (undefined4 *)*param_1) {
    *(undefined1 *)((int)param_1 + 0x39) = 1;
  }
  return;
}

// MoppAssembler_needsExtraProperty @ 0x0111ced0 (SporeApp(V2).c:2088378) [ci_lift, unknown_ret]
undefined4 FUN_0111ced0_ghidra(void *this, undefined1 *param_1, int param_2, int *param_3)
{
  if ((0x15 < *(int *)(param_2 + 8)) && (*param_3 <= *(int *)((int)this + 0x14))) {
    *param_1 = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// chooseLevelForProperty @ 0x0111cf00 (SporeApp(V2).c:2088391)
void chooseLevelForProperty(int param_1, int param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  uVar1 = *(uint *)(param_3 + 0x38);
  uVar2 = (uVar1 - *(int *)(param_2 + 0x34)) + *(int *)(param_1 + 0x24);
  if (((0x1f < uVar2) && ((2 < uVar1 || (0xff < uVar2)))) &&
     (((uVar1 < 0x20 && (0x1f < *(uint *)(param_2 + 0x38))) ||
      (((uVar1 < 0x100 && (0xff < *(uint *)(param_2 + 0x38))) ||
       ((uVar1 < 0x10000 && (0xffff < *(uint *)(param_2 + 0x38))))))))) {
    *(int *)(param_3 + 0x34) = *(int *)(param_1 + 0x24);
  }
  return;
}

// MoppAssembler_addProperty @ 0x0111cf70 (SporeApp(V2).c:2088411)
void MoppAssembler_addProperty(void *this, int param_1_, int param_2)
{
  char param_1 = (char)param_1_;
  if (param_2 < 0) {
    param_1 = param_1 + 'h';
    FUN_0111ee10(*(void **)((int)this + 0x10),param_1,param_2);
    return;
  }
  if (param_2 < 0x100) {
    param_1 = param_1 + '`';
    FUN_0111ebd0(*(void **)((int)this + 0x10),param_1,(undefined1)param_2);
    return;
  }
  if (param_2 < 0x10000) {
    param_1 = param_1 + 'd';
    FUN_0111ec30(*(void **)((int)this + 0x10),param_1,param_2);
    return;
  }
  param_1 = param_1 + 'h';
  FUN_0111ee10(*(void **)((int)this + 0x10),param_1,param_2);
  return;
}

// MoppAssembler_addFourBytes @ 0x0111cfe0 (SporeApp(V2).c:2088436)
void MoppAssembler_addFourBytes(void *this, int param_1)
{
  FUN_0111eb70(*(void **)((int)this + 0x10),(char)*(undefined4 *)(param_1 + 0x10));
  FUN_0111eb70(*(void **)((int)this + 0x10),(char)*(undefined4 *)(param_1 + 0xc));
  FUN_0111eb70(*(void **)((int)this + 0x10),(char)*(undefined4 *)(param_1 + 8));
  FUN_0111eb70(*(void **)((int)this + 0x10),(char)*(undefined4 *)(param_1 + 4));
  return;
}

// MoppAssembler_addTerminalReoffset @ 0x0111d020 (SporeApp(V2).c:2088448)
void MoppAssembler_addTerminalReoffset(void *this, uint param_1)
{
  void *this_00;
  
  this_00 = *(void **)((int)this + 0x10);
  if (param_1 < 0x100) {
    FUN_0111ebd0(this_00,9,(char)param_1);
    return;
  }
  if (param_1 < 0x10000) {
    FUN_0111ec30(this_00,10,param_1);
    return;
  }
  FUN_0111ee10(this_00,0xb,param_1);
  return;
}

// FUN_0111d060 @ 0x0111d060 (SporeApp(V2).c:2088468)
void FUN_0111d060(void *this, int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  int *piVar5;
  int *piVar6;
  int local_10;
  
  cVar3 = (char)param_1 + '8';
  piVar6 = param_1 + 0x10;
  piVar5 = (int *)(param_2 + 0x10);
  local_10 = 3;
  param_1 = (int *)(param_2 + 0x28);
  do {
    if ((char)*piVar6 == '\x01') {
      iVar1 = *param_1;
      iVar2 = piVar5[-1];
      bVar4 = (byte)*(undefined4 *)(param_2 + 0x24);
      FUN_0111eb70(*(void **)((int)this + 0x10),(char)(*piVar5 - iVar1 >> (bVar4 & 0x1f)) + '\x01');
      FUN_0111eb70(*(void **)((int)this + 0x10),(char)(iVar2 - iVar1 >> (bVar4 & 0x1f)));
      FUN_0111eb70(*(void **)((int)this + 0x10),('\x1e' - cVar3) + (char)piVar6);
    }
    if ((char)*piVar6 == '\x02') {
      iVar1 = piVar5[-1];
      FUN_0111ed80(*(void **)((int)this + 0x10),*piVar5 + 1);
      FUN_0111ed80(*(void **)((int)this + 0x10),iVar1);
      FUN_0111eb70(*(void **)((int)this + 0x10),('!' - cVar3) + (char)piVar6);
    }
    param_1 = param_1 + 1;
    piVar6 = (int *)((int)piVar6 + 1);
    piVar5 = piVar5 + 2;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}

// FUN_0111d140 @ 0x0111d140 (SporeApp(V2).c:2088509)
void FUN_0111d140(void *this, int *param_1, int param_2, int param_3)
{
  if (*param_1 == 0) {
    if ((*(int *)(param_3 + 0x44) == 0) && (*(int *)(param_3 + 0x40) != 0)) {
      MoppAssembler_addProperty(this,'\0',*(int *)(param_3 + 0x40));
    }
  }
  else if ((*(int *)(param_3 + 0x44) == 0) && (*(int *)(param_2 + 0x44) != 0)) {
    MoppAssembler_addProperty(this,'\0',*(int *)(param_3 + 0x40));
    return;
  }
  return;
}

// FUN_0111d190 @ 0x0111d190 (SporeApp(V2).c:2088526)
int FUN_0111d190(void *this, int param_1, int param_2, int param_3)
{
  void *this_00;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  this_00 = *(void **)((int)this + 0x10);
  iVar1 = *(int *)((int)this_00 + 0xc);
  uVar2 = **(int **)(param_1 + 0xb8) - *(int *)(param_3 + 0x34);
  if (uVar2 < 0x20) {
    FUN_0111eba0(this_00,'0',(char)uVar2);
  }
  else if (uVar2 < 0x100) {
    FUN_0111ebd0(this_00,0x50,(char)uVar2);
  }
  else if (uVar2 < 0x10000) {
    FUN_0111ec30(this_00,0x51,uVar2);
  }
  else if (uVar2 < 0x1000000) {
    FUN_0111ecc0(this_00,0x52,uVar2);
  }
  else {
    FUN_0111ee10(this_00,0x53,uVar2);
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x2c)) {
    piVar5 = (int *)(param_1 + 0x30);
    piVar3 = (int *)(param_2 + 0x44);
    do {
      if ((*piVar5 != 0) && (*piVar3 != 0)) {
        MoppAssembler_addProperty(this,(char)iVar4,*piVar5);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x2c));
  }
  return *(int *)(*(int *)((int)this + 0x10) + 0xc) - iVar1;
}

// MoppAssembler_addJump @ 0x0111d260 (SporeApp(V2).c:2088572)
void MoppAssembler_addJump(void *this, int param_1)
{
  void *this_00;
  int iVar1;
  
  this_00 = *(void **)((int)this + 0x10);
  iVar1 = *(int *)((int)this_00 + 0xc) - param_1;
  if (0 < iVar1) {
    if (iVar1 < 0xff) {
      FUN_0111ebd0(this_00,5,(char)iVar1);
      return;
    }
    if (iVar1 < 0xffff) {
      FUN_0111ec30(this_00,6,iVar1);
      return;
    }
    if (iVar1 < 0xffffff) {
      FUN_0111ecc0(this_00,7,iVar1);
      return;
    }
    FUN_0111ee10(this_00,8,iVar1);
  }
  return;
}

// FUN_0111d2b0 @ 0x0111d2b0 (SporeApp(V2).c:2088600)
void FUN_0111d2b0(void *this, int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  int local_4;
  
  iVar5 = 0;
  piVar3 = (int *)((int)this + 0xc);
  local_4 = 0;
  pfVar4 = (float *)(param_1 + 0x10);
  do {
    fVar6 = FUN_0120ac90((uint)((pfVar4[-1] - *(float *)(param_2 + iVar5 * 4)) *
                               *(float *)(param_2 + 0xc)));
    iVar1 = hkFloatToInt((uint)(float)fVar6);
    *piVar3 = iVar1;
    fVar6 = FUN_0120ac90((uint)((*pfVar4 - *(float *)(param_2 + iVar5 * 4)) *
                               *(float *)(param_2 + 0xc)));
    iVar2 = hkFloatToInt((uint)(float)fVar6);
    iVar1 = *piVar3;
    *(int *)(((int)this - param_1) + (int)pfVar4) = iVar2 + 1;
    iVar1 = (iVar2 + 1) - iVar1;
    if (local_4 <= iVar1) {
      local_4 = iVar1;
    }
    iVar5 = iVar5 + 1;
    pfVar4 = pfVar4 + 2;
    piVar3 = piVar3 + 2;
  } while (iVar5 < 3);
  return;
}

// FUN_0111d340 @ 0x0111d340 (SporeApp(V2).c:2088638)
void FUN_0111d340(int param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
  uVar2 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  if ((int)uVar1 <= (int)uVar2) {
    uVar1 = uVar2;
  }
  uVar2 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c);
  if ((int)uVar1 <= (int)uVar2) {
    uVar1 = uVar2;
  }
  cVar4 = '\0';
  for (uVar2 = uVar1; uVar2 != 0; uVar2 = uVar2 >> 1) {
    cVar4 = cVar4 + '\x01';
  }
  iVar6 = -1;
  iVar5 = 3;
  do {
    iVar3 = 0;
    for (uVar2 = (1 << (cVar4 - 4U & 0x1f)) + uVar1; uVar2 != 0; uVar2 = uVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    if (iVar6 < iVar3) {
      iVar6 = iVar3;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (iVar6 < 0x19) {
    *(int *)(param_1 + 8) = iVar6;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0x18;
  return;
}

// FUN_0111d3c0 @ 0x0111d3c0 (SporeApp(V2).c:2088683)
int * FUN_0111d3c0(void *this, int *param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  piVar3 = this;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_0111cdb0(this,param_2);
  FUN_0111d2b0(this,param_2,param_3);
  *(int *)this = *param_1 + 1;
  *(undefined1 *)((int)this + 4) = 0;
  FUN_0111d340((int)this);
  return this;
}

// hasSpareLevels @ 0x0111d410 (SporeApp(V2).c:2088707) [ci_lift, unknown_ret]
undefined4 FUN_0111d410_ghidra(undefined1 *param_1, undefined4 param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_4 + 8) + -8;
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  iVar1 = *(int *)(param_3 + 0x24);
  iVar2 = iVar1 - iVar3;
  if (iVar1 < iVar1 - iVar3) {
    iVar2 = iVar1;
  }
  if (2 < iVar2) {
    *param_1 = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0111d450 @ 0x0111d450 (SporeApp(V2).c:2088733)
void FUN_0111d450(int param_1, int param_2, undefined1 *param_3)
{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int local_c;
  int local_8;
  
  iVar5 = *(int *)(param_2 + 8) + -8;
  if (iVar5 < 1) {
    iVar5 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  local_c = iVar1 - iVar5;
  if (iVar1 < iVar1 - iVar5) {
    local_c = iVar1;
  }
  *param_3 = 0;
  if (0 < local_c) {
    if (3 < local_c) {
      local_c = 4;
    }
    do {
      *(int *)(param_2 + 0x24) = *(int *)(param_1 + 0x24) - local_c;
      local_8 = 0;
      piVar6 = (int *)(param_2 + 0x10);
      piVar3 = (int *)(param_2 + 0x28);
      piVar4 = (int *)(param_3 + 8);
      while( true ) {
        if (2 < local_8) {
          *(int *)(param_3 + 4) = local_c;
          *param_3 = 1;
          return;
        }
        iVar5 = *(int *)((param_1 - param_2) + (int)piVar3);
        bVar2 = (byte)*(undefined4 *)(param_1 + 0x24);
        iVar1 = piVar6[-1] - iVar5 >> (bVar2 & 0x1f);
        *piVar3 = (iVar1 << (bVar2 & 0x1f)) + iVar5;
        *piVar4 = iVar1;
        if (0xfe < *piVar6 - *piVar3 >> ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f)) break;
        local_8 = local_8 + 1;
        piVar4 = piVar4 + 1;
        piVar3 = piVar3 + 1;
        piVar6 = piVar6 + 2;
      }
      local_c = local_c + -1;
    } while( true );
  }
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return;
}

// FUN_0111d560 @ 0x0111d560 (SporeApp(V2).c:2088794) [frame]
int FUN_0111d560(void *this, int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x88);
  float *this_00;
  int iVar1;
  uint uVar2;
  char *pcVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(float *, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(float *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FARR(undefined1, [20], 0x64)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(undefined1, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  local_74 = param_3[2];
  if (*(char *)(param_1 + 4) == '\0') {
    local_70 = this;
    if (((*(char *)(param_1 + 0x39) == '\0') && (*param_3 < *(int *)((int)this + 0x18))) &&
       (pcVar3 = (char *)hasSpareLevels(&local_85,param_1,param_2,(int)param_3), *pcVar3 != '\0')) {
      *(undefined1 *)(param_1 + 0x3c) = 1;
    }
    if (*(char *)(param_1 + 0x3c) == '\x01') {
      FUN_0111d450(param_2,(int)param_3,local_64);
    }
    iVar5 = *(int *)(param_1 + 0xec);
    local_84 = -ghidra_nanf;
    local_80 = -1;
    local_68 = *(int *)(param_1 + 0xf0);
    local_7c = (float *)0x7fffffff;
    local_78 = 0.0;
    local_6c = iVar5;
    do {
      iVar1 = *(int *)(local_64 + (int)local_78 + -4);
      if (iVar1 != 0) {
        piVar6 = param_3;
        piVar7 = &local_50;
        for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        FUN_0111cdb0(&local_50,iVar1);
        this_00 = local_70;
        FUN_0111d2b0(&local_50,iVar1,(int)local_70 + 0x30);
        local_50 = *param_3 + 1;
        local_4c = 0;
        FUN_0111d340((int)&local_50);
        iVar1 = FUN_0111d560(this_00,iVar1,(int)param_3,&local_50);
        iVar5 = local_6c;
        *(int *)((int)&local_80 + (int)local_78) = iVar1;
        if (local_48 <= (int)local_7c) {
          local_7c = (float *)local_48;
        }
      }
      local_78 = (float)((int)local_78 + -4);
    } while (-5 < (int)local_78);
    fVar4 = (float)((int)local_7c + 2);
    if (local_74 + 2 < (int)local_7c + 2) {
      fVar4 = (float)(local_74 + 2);
    }
    if (iVar5 != 0) {
      iVar1 = local_74;
      if (((*(char *)(param_1 + 0x39) == '\0') ||
          (iVar1 = (int)fVar4, *(char *)(iVar5 + 0x39) == '\0')) && ((int)local_84 < iVar1)) {
        *(undefined1 *)(iVar5 + 0x3c) = 1;
      }
      if ((*(char *)(iVar5 + 0x3c) == '\0') && ((int)local_84 <= (int)fVar4)) {
        fVar4 = local_84;
      }
    }
    if (local_68 != 0) {
      if (((*(char *)(param_1 + 0x39) == '\0') ||
          (local_74 = (int)fVar4, *(char *)(local_68 + 0x39) == '\0')) && (local_80 < local_74)) {
        *(undefined1 *)(local_68 + 0x3c) = 1;
      }
      if ((*(char *)(local_68 + 0x3c) == '\0') && (local_80 <= (int)fVar4)) {
        fVar4 = (float)local_80;
      }
    }
  }
  else {
    local_78 = *(float *)((int)this + 0x48);
    local_70 = (float *)(param_1 + 0xc);
    local_7c = (float *)((int)this + 0x50);
    iVar5 = 0;
    do {
      if (*(char *)(param_1 + 0x39) == '\0') {
        *(undefined1 *)(iVar5 + 0x40 + param_1) = 1;
      }
      local_84 = *local_7c;
      if ((local_70[1] - *local_70 < local_84) && (local_84 < local_78)) {
        iVar1 = hkFloatToInt((uint)(*(float *)((int)this + 0x3c) * local_84));
        if (iVar1 * 0x80 < 1 << ((byte)local_74 & 0x1f)) {
          if (*(char *)(param_1 + 0x39) == '\0') {
            *(undefined1 *)(iVar5 + 0x40 + param_1) = 2;
          }
        }
        else {
          local_78 = local_84;
        }
      }
      local_7c = local_7c + 1;
      iVar5 = iVar5 + 1;
      local_70 = local_70 + 2;
    } while (iVar5 < 3);
    uVar2 = hkFloatToInt((uint)(*(float *)((int)this + 0x3c) * 0.9 * local_78));
    iVar5 = 0;
    if (uVar2 != 0) {
      iVar5 = 0;
      do {
        uVar2 = uVar2 >> 1;
        iVar5 = iVar5 + 1;
      } while (uVar2 != 0);
    }
    fVar4 = (float)(iVar5 + 6);
    if (iVar5 + 6 <= local_74) {
      return local_74;
    }
  }
  return (int)fVar4;
}
#undef local_85
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_50
#undef local_4c
#undef local_48

// FUN_0111d7f0 @ 0x0111d7f0 (SporeApp(V2).c:2088929)
void FUN_0111d7f0(void *this, int param_1, int param_2)
{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  float *local_18;
  int local_10;
  
  local_18 = (float *)((int)this + 0x50);
  piVar6 = (int *)(param_1 + 0x50);
  piVar5 = (int *)(param_2 + 0x10);
  pfVar7 = (float *)(param_1 + 0xc);
  local_10 = 3;
  do {
    fVar3 = (float)(1 << ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f)) /
            *(float *)((int)this + 0x3c);
    if (fVar3 <= *(float *)((int)this + 0x48)) {
      fVar3 = *(float *)((int)this + 0x48);
    }
    fVar1 = *local_18;
    if ((pfVar7[1] - *pfVar7 < fVar1) && (fVar1 <= fVar3)) {
      fVar3 = fVar1;
    }
    iVar4 = hkFloatToInt((uint)(*(float *)((int)this + 0x3c) * fVar3));
    iVar2 = *(int *)((param_2 - param_1) + (int)pfVar7);
    *piVar6 = *piVar5 + 1 + iVar4;
    piVar6[-3] = iVar2 - iVar4;
    local_18 = local_18 + 1;
    piVar6 = piVar6 + 1;
    pfVar7 = pfVar7 + 2;
    piVar5 = piVar5 + 2;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}

// FUN_0111d8e0 @ 0x0111d8e0 (SporeApp(V2).c:2088972)
void FUN_0111d8e0(void *this, int param_1, int param_2, int param_3, int param_4, int param_5)
{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar2 = *(int *)((int)*(void **)((int)this + 0x10) + 0xc);
  iVar3 = iVar2 - param_5;
  uVar4 = (undefined1)param_1;
  cVar1 = (char)param_3;
  if (param_3 < 3) {
    iVar2 = iVar2 - param_4;
    if ((((0 < iVar2) || (0xf8 < iVar3)) && (iVar2 < 0x10000)) && (iVar3 < 0x10000)) {
      FUN_0111eb70(*(void **)((int)this + 0x10),(char)iVar3);
      FUN_0111eb70(*(void **)((int)this + 0x10),(char)((uint)iVar3 >> 8));
      FUN_0111eb70(*(void **)((int)this + 0x10),(char)iVar2);
      FUN_0111eb70(*(void **)((int)this + 0x10),(char)((uint)iVar2 >> 8));
      FUN_0111eb70(*(void **)((int)this + 0x10),uVar4);
      FUN_0111eb70(*(void **)((int)this + 0x10),(char)param_2);
      FUN_0111eb70(*(void **)((int)this + 0x10),cVar1 + '#');
      return;
    }
    if (param_2 - param_1 == 1) {
      if (0xfb < iVar3) {
        MoppAssembler_addJump(this,param_5);
        param_5 = *(int *)(*(int *)((int)this + 0x10) + 0xc);
      }
      MoppAssembler_addJump(this,param_4);
      FUN_0111eb70(*(void **)((int)this + 0x10),
                   (char)*(undefined4 *)((int)*(void **)((int)this + 0x10) + 0xc) - (char)param_5);
      FUN_0111eb70(*(void **)((int)this + 0x10),uVar4);
      FUN_0111eb70(*(void **)((int)this + 0x10),cVar1 + ' ');
      return;
    }
  }
  if (0xfb < iVar3) {
    MoppAssembler_addJump(this,param_5);
    param_5 = *(int *)(*(int *)((int)this + 0x10) + 0xc);
  }
  MoppAssembler_addJump(this,param_4);
  FUN_0111eb70(*(void **)((int)this + 0x10),
               (char)*(undefined4 *)((int)*(void **)((int)this + 0x10) + 0xc) - (char)param_5);
  FUN_0111eb70(*(void **)((int)this + 0x10),uVar4);
  FUN_0111eb70(*(void **)((int)this + 0x10),(char)param_2);
  FUN_0111eb70(*(void **)((int)this + 0x10),cVar1 + '\x10');
  return;
}

// FUN_0111da50 @ 0x0111da50 (SporeApp(V2).c:2089024)
undefined4 FUN_0111da50(float *param_1)
{
  undefined4 uVar1;
  
  if (*param_1 <= 0.1) {
    if (param_1[1] <= 0.1) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
      if (0.1 < param_1[2]) {
        return 3;
      }
      if (param_1[2] < -0.1) {
        return 4;
      }
    }
  }
  else {
    uVar1 = 0;
    if (param_1[2] <= 0.1) {
      if (-0.1 <= param_1[2]) {
        if (0.1 < param_1[1]) {
          return 7;
        }
        if (param_1[1] < -0.1) {
          return 8;
        }
      }
      else {
        uVar1 = 6;
        if (0.1 < param_1[1]) {
          return 10;
        }
        if (param_1[1] < -0.1) {
          return 0xc;
        }
      }
    }
    else {
      uVar1 = 5;
      if (0.1 < param_1[1]) {
        return 9;
      }
      if (param_1[1] < -0.1) {
        return 0xb;
      }
    }
  }
  return uVar1;
}

// FUN_0111db80 @ 0x0111db80 (SporeApp(V2).c:2089079)
void FUN_0111db80(void *this, int param_1, int param_2, int *param_3, int *param_4)
{
  float fVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  int local_40;
  double local_38;
  double local_30;
  double local_20;
  
  pfVar2 = *(float **)(param_1 + 0xb8);
  iVar8 = 0;
  iVar7 = 0;
  local_40 = 0;
  if ((*pfVar2 != 0.0) && (iVar7 = 1, *pfVar2 < 0.0)) {
    local_40 = 1;
  }
  if (pfVar2[1] != 0.0) {
    iVar7 = iVar7 + 1;
    iVar8 = 1;
    if (pfVar2[1] < 0.0) {
      local_40 = local_40 + 1;
    }
  }
  if (pfVar2[2] != 0.0) {
    iVar7 = iVar7 + 1;
    iVar8 = 2;
    if (pfVar2[2] < 0.0) {
      local_40 = local_40 + 1;
    }
  }
  fVar1 = *(float *)(param_1 + 0xc0);
  if (iVar7 == 1) {
    fVar9 = FUN_0120ac90((uint)(float)(((float10)*(float *)(param_1 + 0xbc) -
                                       (float10)*(float *)((int)this + iVar8 * 4 + 0x30)) *
                                      (float10)*(float *)((int)this + 0x3c)));
    iVar4 = hkFloatToInt((uint)(float)fVar9);
    fVar9 = FUN_0120ac90((uint)((fVar1 - *(float *)((int)this + iVar8 * 4 + 0x30)) *
                               *(float *)((int)this + 0x3c)));
    iVar5 = hkFloatToInt((uint)(float)fVar9);
    iVar7 = *(int *)(param_2 + 0x28 + iVar8 * 4);
    bVar6 = (byte)*(undefined4 *)(param_2 + 0x24);
    iVar8 = iVar4 - iVar7 >> (bVar6 & 0x1f);
    iVar7 = (iVar5 - iVar7 >> (bVar6 & 0x1f)) + 1;
    if (iVar8 < 1) {
      iVar8 = 0;
    }
    else if (0xfe < iVar8) {
      iVar8 = 0xff;
    }
    if (iVar7 < 1) {
      iVar7 = 0;
    }
    else if (0xfe < iVar7) {
      iVar7 = 0xff;
    }
    *param_4 = iVar8;
    *param_3 = iVar7;
    if (*param_4 < 0) {
      *param_4 = 0;
      return;
    }
  }
  else {
    fVar3 = 1.0 / *(float *)((int)this + 0x3c);
    fVar11 = (float10)(fVar3 * (float)*(int *)(param_2 + 0x28) + *(float *)((int)this + 0x30)) *
             (float10)*pfVar2 +
             ((float10)*(int *)(param_2 + 0x2c) * (float10)fVar3 +
             (float10)*(float *)((int)this + 0x34)) * (float10)pfVar2[1] +
             ((float10)*(int *)(param_2 + 0x30) * (float10)fVar3 +
             (float10)*(float *)((int)this + 0x38)) * (float10)pfVar2[2];
    fVar9 = (float10)1.0 / (float10)(1 << ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f));
    fVar10 = (float10)1.0;
    local_20 = 1.0;
    if (iVar7 == 2) {
      fVar10 = (float10)1.4142135381698608;
      local_20 = 0.5;
    }
    else if (iVar7 == 3) {
      fVar10 = (float10)1.7320507764816284;
      local_20 = 0.3333333333333333;
    }
    local_30 = (double)((float10)(double)(((float10)*(float *)(param_1 + 0xbc) - fVar11) *
                                          (float10)*(float *)((int)this + 0x3c) * fVar9) * fVar10);
    local_38 = (double)(fVar10 * ((float10)fVar1 - fVar11) * (float10)*(float *)((int)this + 0x3c) *
                                 fVar9);
    if (local_40 != 0) {
      local_30 = local_30 + (double)(local_40 * 0xff);
      local_38 = (double)(local_40 * 0xff) + local_38;
    }
    fVar9 = FUN_0120ac90((uint)(float)((float10)local_20 * (float10)local_30));
    iVar7 = hkFloatToInt((uint)(float)fVar9);
    fVar9 = FUN_0120ac90((uint)(float)((float10)local_20 * (float10)local_38));
    iVar8 = hkFloatToInt((uint)(float)fVar9);
    iVar8 = iVar8 + 1;
    if (iVar7 < 1) {
      iVar7 = 0;
    }
    else if (0xfe < iVar7) {
      iVar7 = 0xff;
    }
    if (iVar8 < 1) {
      *param_4 = iVar7;
      *param_3 = 0;
      return;
    }
    if (0xfe < iVar8) {
      iVar8 = 0xff;
    }
    *param_4 = iVar7;
    *param_3 = iVar8;
  }
  return;
}

// FUN_0111df20 @ 0x0111df20 (SporeApp(V2).c:2089207) [reloc_const]
#undef _DAT_016e5ae0
#undef _DAT_016e5afc
#undef _DAT_016e5b00
#undef _DAT_016e5b10
#undef _DAT_016e5b14
#undef _DAT_016e5b18
#undef _DAT_016e5b1c
#undef _DAT_016e5b20
#undef _DAT_016e5b30
#undef _DAT_016e5b34
#undef _DAT_016e5b38
#undef _DAT_016e5b3c
#undef _DAT_016e5b40
#undef _DAT_016e5b50
#undef _DAT_016e5b54
#undef _DAT_016e5b58
#undef _DAT_016e5b5c
#undef _DAT_016e5b60
#undef _DAT_016e5b70
#undef _DAT_016e5b74
#undef _DAT_016e5b78
#undef _DAT_016e5b7c
#undef _DAT_016e5b80
#undef _DAT_016e5b90
#undef _DAT_016e5b94
#undef _DAT_016e5b98
#undef _DAT_016e5b9c
#undef _DAT_016e5ba0
#undef _DAT_016e5bb0
#undef _DAT_016e5bb4
#undef _DAT_016e5bb8
#undef _DAT_016e5bbc
#undef _DAT_016e5bc0
#undef _DAT_016e5bd0
#undef _DAT_016e5bd4
#undef _DAT_016e5bd8
#undef _DAT_016e5bdc
#undef _DAT_016e5be0
#undef _DAT_016e5bf0
#undef _DAT_016e5bf4
#undef _DAT_016e5bf8
#undef _DAT_016e5bfc
#undef _DAT_016e5c00
#undef _DAT_016e5c10
#undef _DAT_016e5c14
#undef _DAT_016e5c18
#undef _DAT_016e5c1c
#undef _DAT_016e5c20
#undef _DAT_016e5c30
#undef _DAT_016e5c34
#undef _DAT_016e5c38
#undef _DAT_016e5c3c
#undef _DAT_016e5c40
#undef _DAT_016e5c50
#undef _DAT_016e5c54
#undef _DAT_016e5c58
#undef _DAT_016e5c5c
#undef _DAT_016e5c60
#define _DAT_016e5ae0 (*(undefined4 *)GIMG(0x16e5ae0))
#define _DAT_016e5afc (*(undefined4 *)GIMG(0x16e5afc))
#define _DAT_016e5b00 (*(undefined4 *)GIMG(0x16e5b00))
#define _DAT_016e5b10 (*(undefined4 *)GIMG(0x16e5b10))
#define _DAT_016e5b14 (*(undefined4 *)GIMG(0x16e5b14))
#define _DAT_016e5b18 (*(undefined4 *)GIMG(0x16e5b18))
#define _DAT_016e5b1c (*(undefined4 *)GIMG(0x16e5b1c))
#define _DAT_016e5b20 (*(undefined4 *)GIMG(0x16e5b20))
#define _DAT_016e5b30 (*(undefined4 *)GIMG(0x16e5b30))
#define _DAT_016e5b34 (*(undefined4 *)GIMG(0x16e5b34))
#define _DAT_016e5b38 (*(undefined4 *)GIMG(0x16e5b38))
#define _DAT_016e5b3c (*(undefined4 *)GIMG(0x16e5b3c))
#define _DAT_016e5b40 (*(undefined4 *)GIMG(0x16e5b40))
#define _DAT_016e5b50 (*(undefined4 *)GIMG(0x16e5b50))
#define _DAT_016e5b54 (*(undefined4 *)GIMG(0x16e5b54))
#define _DAT_016e5b58 (*(undefined4 *)GIMG(0x16e5b58))
#define _DAT_016e5b5c (*(undefined4 *)GIMG(0x16e5b5c))
#define _DAT_016e5b60 (*(undefined4 *)GIMG(0x16e5b60))
#define _DAT_016e5b70 (*(undefined4 *)GIMG(0x16e5b70))
#define _DAT_016e5b74 (*(undefined4 *)GIMG(0x16e5b74))
#define _DAT_016e5b78 (*(undefined4 *)GIMG(0x16e5b78))
#define _DAT_016e5b7c (*(undefined4 *)GIMG(0x16e5b7c))
#define _DAT_016e5b80 (*(undefined4 *)GIMG(0x16e5b80))
#define _DAT_016e5b90 (*(undefined4 *)GIMG(0x16e5b90))
#define _DAT_016e5b94 (*(undefined4 *)GIMG(0x16e5b94))
#define _DAT_016e5b98 (*(undefined4 *)GIMG(0x16e5b98))
#define _DAT_016e5b9c (*(undefined4 *)GIMG(0x16e5b9c))
#define _DAT_016e5ba0 (*(undefined4 *)GIMG(0x16e5ba0))
#define _DAT_016e5bb0 (*(undefined4 *)GIMG(0x16e5bb0))
#define _DAT_016e5bb4 (*(undefined4 *)GIMG(0x16e5bb4))
#define _DAT_016e5bb8 (*(undefined4 *)GIMG(0x16e5bb8))
#define _DAT_016e5bbc (*(undefined4 *)GIMG(0x16e5bbc))
#define _DAT_016e5bc0 (*(undefined4 *)GIMG(0x16e5bc0))
#define _DAT_016e5bd0 (*(undefined4 *)GIMG(0x16e5bd0))
#define _DAT_016e5bd4 (*(undefined4 *)GIMG(0x16e5bd4))
#define _DAT_016e5bd8 (*(undefined4 *)GIMG(0x16e5bd8))
#define _DAT_016e5bdc (*(undefined4 *)GIMG(0x16e5bdc))
#define _DAT_016e5be0 (*(undefined4 *)GIMG(0x16e5be0))
#define _DAT_016e5bf0 (*(undefined4 *)GIMG(0x16e5bf0))
#define _DAT_016e5bf4 (*(undefined4 *)GIMG(0x16e5bf4))
#define _DAT_016e5bf8 (*(undefined4 *)GIMG(0x16e5bf8))
#define _DAT_016e5bfc (*(undefined4 *)GIMG(0x16e5bfc))
#define _DAT_016e5c00 (*(undefined4 *)GIMG(0x16e5c00))
#define _DAT_016e5c10 (*(undefined4 *)GIMG(0x16e5c10))
#define _DAT_016e5c14 (*(undefined4 *)GIMG(0x16e5c14))
#define _DAT_016e5c18 (*(undefined4 *)GIMG(0x16e5c18))
#define _DAT_016e5c1c (*(undefined4 *)GIMG(0x16e5c1c))
#define _DAT_016e5c20 (*(undefined4 *)GIMG(0x16e5c20))
#define _DAT_016e5c30 (*(undefined4 *)GIMG(0x16e5c30))
#define _DAT_016e5c34 (*(undefined4 *)GIMG(0x16e5c34))
#define _DAT_016e5c38 (*(undefined4 *)GIMG(0x16e5c38))
#define _DAT_016e5c3c (*(undefined4 *)GIMG(0x16e5c3c))
#define _DAT_016e5c40 (*(undefined4 *)GIMG(0x16e5c40))
#define _DAT_016e5c50 (*(undefined4 *)GIMG(0x16e5c50))
#define _DAT_016e5c54 (*(undefined4 *)GIMG(0x16e5c54))
#define _DAT_016e5c58 (*(undefined4 *)GIMG(0x16e5c58))
#define _DAT_016e5c5c (*(undefined4 *)GIMG(0x16e5c5c))
#define _DAT_016e5c60 (*(undefined4 *)GIMG(0x16e5c60))
undefined4 * FUN_0111df20(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_LAB_014a60d8;
  *(undefined4 *)((int)this + 0x40) = 0x3f000000;
  *(undefined4 *)((int)this + 0x48) = 0x3f800000;
  *(undefined4 *)((int)this + 0x60) = 4;
  *(undefined4 *)((int)this + 0x44) = 0x3e4ccccd;
  *(undefined4 *)((int)this + 0x50) = 0x3e4ccccd;
  *(undefined4 *)((int)this + 0x54) = 0x3e4ccccd;
  *(undefined4 *)((int)this + 0x58) = 0x3d4ccccd;
  *(undefined4 *)((int)this + 0x5c) = 0;
  DAT_016e5ad0 = 0x3f800000;
  DAT_016e5ad4 = 0;
  DAT_016e5ad8 = 0;
  DAT_016e5adc = 0;
  DAT_016e5af0 = 0;
  DAT_016e5af4 = 0x3f800000;
  DAT_016e5af8 = 0;
  _DAT_016e5afc = 0;
  _DAT_016e5b10 = 0;
  _DAT_016e5b14 = 0;
  _DAT_016e5b18 = 0x3f800000;
  _DAT_016e5b1c = 0;
  _DAT_016e5ae0 = 0;
  _DAT_016e5b00 = 0;
  _DAT_016e5b20 = 0;
  _DAT_016e5b30 = 0;
  _DAT_016e5b34 = 0x3f800000;
  _DAT_016e5b38 = 0x3f800000;
  _DAT_016e5b3c = 0;
  _DAT_016e5b50 = 0x3f800000;
  _DAT_016e5b54 = 0;
  _DAT_016e5b58 = 0x3f800000;
  _DAT_016e5b5c = 0;
  _DAT_016e5b70 = 0x3f800000;
  _DAT_016e5b74 = 0x3f800000;
  _DAT_016e5b78 = 0;
  _DAT_016e5b7c = 0;
  _DAT_016e5b40 = 0x3e4ccccd;
  _DAT_016e5b60 = 0x3e4ccccd;
  _DAT_016e5b80 = 0x3e4ccccd;
  _DAT_016e5b90 = 0;
  _DAT_016e5b94 = 0x3f800000;
  _DAT_016e5b98 = 0xbf800000;
  _DAT_016e5b9c = 0;
  _DAT_016e5bb0 = 0x3f800000;
  _DAT_016e5bb4 = 0;
  _DAT_016e5bb8 = 0xbf800000;
  _DAT_016e5bbc = 0;
  _DAT_016e5bd0 = 0x3f800000;
  _DAT_016e5bd4 = 0xbf800000;
  _DAT_016e5bd8 = 0;
  _DAT_016e5bdc = 0;
  _DAT_016e5ba0 = 0x3e800000;
  _DAT_016e5bc0 = 0x3e800000;
  _DAT_016e5be0 = 0x3e800000;
  _DAT_016e5bf0 = 0x3f800000;
  _DAT_016e5bf4 = 0x3f800000;
  _DAT_016e5bf8 = 0x3f800000;
  _DAT_016e5bfc = 0;
  _DAT_016e5c10 = 0x3f800000;
  _DAT_016e5c14 = 0x3f800000;
  _DAT_016e5c18 = 0xbf800000;
  _DAT_016e5c1c = 0;
  _DAT_016e5c30 = 0x3f800000;
  _DAT_016e5c34 = 0xbf800000;
  _DAT_016e5c38 = 0xbf800000;
  _DAT_016e5c3c = 0;
  _DAT_016e5c50 = 0x3f800000;
  _DAT_016e5c54 = 0xbf800000;
  _DAT_016e5c58 = 0xbf800000;
  _DAT_016e5c5c = 0;
  _DAT_016e5c00 = 0x3e99999a;
  _DAT_016e5c20 = 0x3ea3d70a;
  _DAT_016e5c40 = 0x3ea3d70a;
  _DAT_016e5c60 = 0x3eae147b;
  fVar4 = 0.0;
  pfVar2 = (float *)&DAT_016e5ad8;
  do {
    fVar1 = pfVar2[-1] * pfVar2[-1] + pfVar2[-2] * pfVar2[-2] + *pfVar2 * *pfVar2;
    if (fVar1 == 0.0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = 1.0 / SQRT(fVar1);
    }
    pfVar3 = pfVar2 + 8;
    pfVar2[-2] = fVar1 * pfVar2[-2];
    pfVar2[-1] = fVar1 * pfVar2[-1];
    *pfVar2 = fVar1 * *pfVar2;
    pfVar2[1] = fVar1 * pfVar2[1];
    pfVar2[3] = fVar4;
    fVar4 = (float)((int)fVar4 + 1);
    pfVar2 = pfVar3;
  } while ((int)pfVar3 < ((int)GIMG(0x16e5c78)));
  *(undefined4 *)((int)this + 0x40) = *param_1;
  *(undefined4 *)((int)this + 0x44) = param_1[1];
  *(undefined4 *)((int)this + 0x48) = param_1[2];
  *(undefined4 *)((int)this + 0x50) = param_1[4];
  *(undefined4 *)((int)this + 0x54) = param_1[5];
  *(undefined4 *)((int)this + 0x58) = param_1[6];
  *(undefined4 *)((int)this + 0x5c) = param_1[7];
  *(undefined4 *)((int)this + 0x60) = param_1[8];
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0xc) = 0;
  return this;
}
#undef _DAT_016e5ae0
#undef _DAT_016e5afc
#undef _DAT_016e5b00
#undef _DAT_016e5b10
#undef _DAT_016e5b14
#undef _DAT_016e5b18
#undef _DAT_016e5b1c
#undef _DAT_016e5b20
#undef _DAT_016e5b30
#undef _DAT_016e5b34
#undef _DAT_016e5b38
#undef _DAT_016e5b3c
#undef _DAT_016e5b40
#undef _DAT_016e5b50
#undef _DAT_016e5b54
#undef _DAT_016e5b58
#undef _DAT_016e5b5c
#undef _DAT_016e5b60
#undef _DAT_016e5b70
#undef _DAT_016e5b74
#undef _DAT_016e5b78
#undef _DAT_016e5b7c
#undef _DAT_016e5b80
#undef _DAT_016e5b90
#undef _DAT_016e5b94
#undef _DAT_016e5b98
#undef _DAT_016e5b9c
#undef _DAT_016e5ba0
#undef _DAT_016e5bb0
#undef _DAT_016e5bb4
#undef _DAT_016e5bb8
#undef _DAT_016e5bbc
#undef _DAT_016e5bc0
#undef _DAT_016e5bd0
#undef _DAT_016e5bd4
#undef _DAT_016e5bd8
#undef _DAT_016e5bdc
#undef _DAT_016e5be0
#undef _DAT_016e5bf0
#undef _DAT_016e5bf4
#undef _DAT_016e5bf8
#undef _DAT_016e5bfc
#undef _DAT_016e5c00
#undef _DAT_016e5c10
#undef _DAT_016e5c14
#undef _DAT_016e5c18
#undef _DAT_016e5c1c
#undef _DAT_016e5c20
#undef _DAT_016e5c30
#undef _DAT_016e5c34
#undef _DAT_016e5c38
#undef _DAT_016e5c3c
#undef _DAT_016e5c40
#undef _DAT_016e5c50
#undef _DAT_016e5c54
#undef _DAT_016e5c58
#undef _DAT_016e5c5c
#undef _DAT_016e5c60

// FUN_0111e2c0 @ 0x0111e2c0 (SporeApp(V2).c:2089326) [frame]
void FUN_0111e2c0(void *this, int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
  char cVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_7c GHIDRA_FARR(int, [3], 0x7c)
#define local_70 GHIDRA_FVAR(undefined1, 0x70)
#define aiStack_64 GHIDRA_FARR(int, [10], 0x64)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  iVar1 = param_1 + 0x38;
  if (*(char *)(param_1 + 0x38) == '\0') {
    local_80 = this;
    if (*(char *)(param_1 + 4) != '\0') {
      FUN_0111ce00((int)param_3);
      FUN_0111d7f0(this,param_1,(int)param_3);
      return;
    }
    if (*(char *)(param_1 + 0x3c) == '\x01') {
      FUN_0111d450(param_2,(int)param_3,local_14);
    }
    FUN_0111ce00((int)param_3);
    local_8c = FUN_0111da50(*(float **)(param_1 + 0xb8));
    FUN_0111db80(this,param_1,(int)param_3,&local_94,&local_84);
    local_84 = *(int *)(param_1 + 0xf0);
    local_7c[1] = *(undefined4 *)(param_1 + 0xec);
    puVar9 = (undefined4 *)(param_1 + 0x50);
    iVar10 = 3;
    local_7c[0] = local_84;
    do {
      hkFloatToInt((uint)(*(float *)((int)this + 0x3c) * *(float *)((int)this + 0x44)));
      puVar9[-3] = 0;
      *puVar9 = 0x7fffffff;
      puVar9 = puVar9 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    local_94 = 0;
    do {
      this_00 = local_80;
      iVar10 = local_7c[local_94];
      if (iVar10 != 0) {
        piVar4 = param_3;
        piVar11 = local_7c + 2;
        for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar11 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar11 = piVar11 + 1;
        }
        local_3c = *(int *)(iVar10 + 0x28) - *(int *)(iVar10 + 0x24);
        local_38 = *(undefined4 *)(iVar10 + 0x2c);
        iVar5 = 0;
        if (0 < *(int *)(iVar10 + 0x2c)) {
          piVar4 = (int *)(iVar10 + 0x30);
          do {
            *(int *)((int)aiStack_64 + -iVar10 + (int)piVar4) = *piVar4;
            iVar5 = iVar5 + 1;
            *(int *)((int)aiStack_64 + -iVar10 + 4 + (int)piVar4) = piVar4[1] - *piVar4;
            piVar4 = piVar4 + 1;
          } while (iVar5 < *(int *)(iVar10 + 0x2c));
        }
        FUN_0111d2b0(local_7c + 2,iVar10,(int)local_80 + 0x30);
        local_7c[2] = *param_3 + 1;
        local_70 = 0;
        FUN_0111d340((int)(local_7c + 2));
        FUN_0111e2c0(this_00,iVar10,(int)param_3,local_7c + 2);
        if (iVar10 == local_84) {
          if (local_8c < 3) {
            *(undefined4 *)(iVar10 + 0x44 + local_8c * 4) = 0;
          }
        }
        else if (local_8c < 3) {
          *(undefined4 *)(iVar10 + 0x50 + local_8c * 4) = 0x7fffffff;
        }
        local_90 = param_3 + 4;
        local_88 = param_3 + 0x15;
        iVar5 = 0;
        piVar11 = (int *)(param_1 + 0x50);
        piVar4 = (int *)(iVar10 + 0x44);
        iVar8 = iVar1 - (iVar10 + 0x38);
        do {
          cVar2 = *(char *)(iVar10 + 0x40 + iVar5);
          if (cVar2 == '\x01') {
            if ((*piVar4 <= local_88[-3]) && (*local_88 <= piVar4[3])) {
              cVar2 = *(char *)(iVar5 + 8 + iVar1);
              cVar6 = '\x01';
              if ('\0' < cVar2) {
                cVar6 = cVar2;
              }
              *(char *)(iVar5 + 8 + iVar1) = cVar6;
LAB_0111e4f7: ;
              *(undefined1 *)(iVar10 + 0x40 + iVar5) = 0;
            }
          }
          else if (((cVar2 == '\x02') && (*piVar4 <= local_90[-1])) && (*local_90 <= piVar4[3])) {
            *(undefined1 *)(iVar5 + 8 + iVar1) = 2;
            goto LAB_0111e4f7;
          }
          if (*(char *)(iVar10 + 0x40 + iVar5) == '\0') {
            iVar3 = *(int *)((int)piVar4 + iVar8);
            iVar7 = *piVar4;
            if (*piVar4 < iVar3) {
              iVar7 = iVar3;
            }
            iVar3 = *piVar11;
            *(int *)((int)piVar4 + iVar8) = iVar7;
            iVar7 = piVar4[3];
            if (iVar3 < piVar4[3]) {
              iVar7 = iVar3;
            }
            *piVar11 = iVar7;
          }
          iVar5 = iVar5 + 1;
          local_88 = local_88 + 1;
          local_90 = local_90 + 2;
          piVar4 = piVar4 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar5 < 3);
      }
      local_94 = local_94 + 1;
    } while (local_94 < 2);
  }
  return;
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_70
#undef aiStack_64
#undef local_3c
#undef local_38
#undef local_14

// FUN_0111e570 @ 0x0111e570 (SporeApp(V2).c:2089470) [frame]
int FUN_0111e570(void *this, int *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x88);
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FARR(char, [20], 0x64)
#define local_50 GHIDRA_FARR(int, [19], 0x50)
  
  if ((char)param_1[0xe] != '\0') {
    return 3;
  }
  if (((*(int *)((int)this + 0x14) < *param_3) || ((char)param_3[1] != '\0')) ||
     (*param_3 % *(int *)((int)this + 0x60) != 0)) {
    if ((char)param_1[1] == '\0') {
      local_64[0] = '\0';
      if ((char)param_1[0xf] == '\x01') {
        FUN_0111d450(param_2,(int)param_3,local_64);
      }
      chooseLevelForProperty((int)param_1,param_2,(int)param_3);
      local_78 = FUN_0111da50((float *)param_1[0x2e]);
      FUN_0111db80(this,(int)param_1,(int)param_3,&local_74,&local_70);
      local_7c = -1;
      local_84 = -1;
      local_80 = (int *)param_1[0x3c];
      if (local_80 != (int *)0x0) {
        FUN_0111d3c0(local_50,param_3,(int)local_80,(int)this + 0x30);
        local_84 = FUN_0111e570(this,local_80,(int)param_3,local_50);
        if (-1 < local_84) {
          local_7c = local_80[0x17];
          MoppContextOwner_releaseBuffers(this,(int)local_80);
        }
      }
      local_80 = (int *)param_1[0x3b];
      if (local_80 != (int *)0x0) {
        FUN_0111d3c0(local_50,param_3,(int)local_80,(int)this + 0x30);
        local_68 = FUN_0111e570(this,local_80,(int)param_3,local_50);
        piVar5 = local_80;
        if (-1 < local_68) {
          local_80 = (int *)local_80[0x17];
          MoppContextOwner_releaseBuffers(this,(int)piVar5);
          if ((-1 < local_84) &&
             (pcVar3 = (char *)MoppAssembler_needsExtraProperty(this,&local_85,(int)param_1,param_3), *pcVar3 != '\0'))
          {
            markChainVisited(param_1);
            *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
            local_6c = *(int *)(*(int *)((int)this + 0x10) + 0xc);
            FUN_0111d8e0(this,local_70,local_74,local_78,(int)local_80,local_7c);
            uVar4 = param_3[0xd] - *(int *)(param_2 + 0x34);
            if (uVar4 != 0) {
              MoppAssembler_addTerminalReoffset(this,uVar4);
            }
            FUN_0111d140(this,param_1,param_2,(int)param_3);
            FUN_0111d060(this,param_1,(int)param_3);
            if (local_64[0] != '\0') {
              MoppAssembler_addFourBytes(this,(int)local_64);
            }
            param_1[0x17] = *(int *)(*(int *)((int)this + 0x10) + 0xc);
            *(undefined1 *)(param_1 + 0xe) = 1;
            return (*(int *)(*(int *)((int)this + 0x10) + 0xc) - local_6c) + local_68 + local_84;
          }
        }
      }
    }
    else {
      markChainVisited(param_1);
      if ((param_1[2] < 0x16) || (*(int *)((int)this + 0x14) < *param_3)) {
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
        local_7c = *(int *)(*(int *)((int)this + 0x10) + 0xc);
        FUN_0111d190(this,(int)param_1,param_2,(int)param_3);
        FUN_0111d060(this,param_1,(int)param_3);
        param_1[0x17] = *(int *)(*(int *)((int)this + 0x10) + 0xc);
        iVar2 = *(int *)(*(int *)((int)this + 0x10) + 0xc);
        *(undefined1 *)(param_1 + 0xe) = 1;
        return iVar2 - local_7c;
      }
    }
    return -1;
  }
  *(undefined1 *)(param_3 + 1) = 1;
  local_80 = *(int **)((int)this + 0x14);
  iVar2 = -1;
  cVar1 = (char)param_1[0xe];
  while (cVar1 == '\0') {
    local_7c = *(int *)(*(int *)((int)this + 0x10) + 0xc);
    piVar5 = param_3;
    piVar6 = local_50;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    iVar2 = FUN_0111e570(this,param_1,param_2,local_50);
    if (*(int *)((int)this + 0x20) < *(int *)((int)this + 0x24)) break;
    if (local_7c == *(int *)(*(int *)((int)this + 0x10) + 0xc)) {
      if (*(int *)((int)this + 0x14) < 0) break;
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x60);
    }
    cVar1 = (char)param_1[0xe];
  }
  *(int **)((int)this + 0x14) = local_80;
  *(undefined1 *)(param_3 + 1) = 0;
  return iVar2;
}
#undef local_85
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_50

// FUN_0111e880 @ 0x0111e880 (SporeApp(V2).c:2089589) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0111e880_ghidra(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0xb8);
  undefined4 stack0xfffffee8;
  uint uVar1;
  int iVar2;
  void *unaff_ESI;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined1, 0xb4)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined1, 0x6c)
  
  *(int *)((int)this + 0xc) = param_2;
  *(int *)((int)this + 0x20) = param_3;
  *(undefined4 *)((int)this + 0x24) = 0;
  (**(code **)(*(int *)this + 0x14))((void *)(this), param_1,(int)this + 0x30);
  if (param_1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x14) = 0;
    uVar1 = param_1[10];
    if (uVar1 != 0) {
      iVar2 = 0;
      do {
        uVar1 = uVar1 >> 1;
        iVar2 = iVar2 + 1;
      } while (uVar1 != 0);
      *(int *)((int)this + 0x14) = iVar2;
    }
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x14) >> 1;
    *(int *)((int)this + 0x14) =
         (*(int *)((int)this + 0x14) / *(int *)((int)this + 0x60) + 2) * *(int *)((int)this + 0x60)
         + -1;
    FUN_0111d2b0(&uStack_b8,(int)param_1,(int)this + 0x30);
    uStack_94 = 0x10;
    uStack_88 = 0;
    uStack_8c = 0;
    uStack_90 = 0;
    uStack_b8 = 0xffffffff;
    uStack_84 = 0;
    uStack_b4 = 0;
    FUN_0111cdb0(&uStack_b8,(int)param_1);
    FUN_0111d340((int)&uStack_b8);
    puVar4 = &uStack_b8;
    puVar6 = (undefined4 *)&stack0xfffffee8;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_0111cdb0(&stack0xfffffee8,(int)param_1);
    FUN_0111d2b0(&stack0xfffffee8,(int)param_1,(int)unaff_ESI + 0x30);
    FUN_0111d340((int)&stack0xfffffee8);
    FUN_0111d560(unaff_ESI,(int)param_1,(int)&uStack_b8,(int *)&stack0xfffffee8);
    FUN_0111d2b0(&stack0xfffffee8,(int)param_1,(int)unaff_ESI + 0x30);
    FUN_0111cdb0(&stack0xfffffee8,(int)param_1);
    FUN_0111d340((int)&stack0xfffffee8);
    piVar3 = (int *)&stack0xfffffee8;
    piVar5 = &iStack_70;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_0111cdb0(&iStack_70,(int)param_1);
    FUN_0111d2b0(&iStack_70,(int)param_1,(int)unaff_ESI + 0x30);
    iStack_70 = 0;
    uStack_6c = 0;
    FUN_0111d340((int)&iStack_70);
    FUN_0111e2c0(unaff_ESI,(int)param_1,(int)&stack0xfffffee8,&iStack_70);
    puVar4 = &uStack_b8;
    puVar6 = (undefined4 *)&stack0xfffffee8;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_0111cdb0(&stack0xfffffee8,(int)param_1);
    FUN_0111d2b0(&stack0xfffffee8,(int)param_1,(int)unaff_ESI + 0x30);
    FUN_0111d340((int)&stack0xfffffee8);
    FUN_0111e570(unaff_ESI,param_1,(int)&uStack_b8,(int *)&stack0xfffffee8);
  }
  return;
}
#undef uStack_b8
#undef uStack_b4
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef iStack_70
#undef uStack_6c

// FUN_0111eab0 @ 0x0111eab0 (SporeApp(V2).c:2089682) [global_type_by_use, vcall_this]
undefined4 * FUN_0111eab0(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_LAB_014a60f0;
  uVar1 = (**(code **)*DAT_016e4178)((void *)(DAT_016e4178), param_1,0x25);
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  return this;
}

// FUN_0111eb20 @ 0x0111eb20 (SporeApp(V2).c:2089698) [global_type_by_use, vcall_this]
void FUN_0111eb20(int param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)*DAT_016e4178)((void *)(DAT_016e4178), *(int *)(param_1 + 8) << 1,0x25);
  memCpy((undefined4 *)(*(uint *)(param_1 + 8) + iVar1),*(undefined4 **)(param_1 + 0x10),
               *(uint *)(param_1 + 8));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) << 1;
  (**(code **)(*DAT_016e4178 + 4))((void *)(DAT_016e4178), *(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = iVar1;
  return;
}

// FUN_0111eb70 @ 0x0111eb70 (SporeApp(V2).c:2089714)
void FUN_0111eb70(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  int iVar1;
  
  *(undefined1 *)
   ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 8)) =
       param_1;
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  return;
}

// FUN_0111eba0 @ 0x0111eba0 (SporeApp(V2).c:2089732)
void FUN_0111eba0(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  int iVar1;
  
  *(char *)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 8))
       = param_2 + param_1;
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  return;
}

// FUN_0111ebd0 @ 0x0111ebd0 (SporeApp(V2).c:2089749)
void FUN_0111ebd0(void *this, uint param_1_, uint param_2_)
{
  undefined1 param_1 = (undefined1)param_1_;
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  
  *(undefined1 *)
   ((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10)) =
       param_2;
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(undefined1 *)
   ((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10)) =
       param_1;
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  return;
}

// FUN_0111ec30 @ 0x0111ec30 (SporeApp(V2).c:2089775)
void FUN_0111ec30(void *this, uint param_1_, undefined4 param_2)
{
  undefined1 param_1 = (undefined1)param_1_;
  int iVar1;
  
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)param_2;
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)((uint)param_2 >> 8);
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(undefined1 *)
   ((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10)) =
       param_1;
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  return;
}

// FUN_0111ecc0 @ 0x0111ecc0 (SporeApp(V2).c:2089807)
void FUN_0111ecc0(void *this, uint param_1_, undefined4 param_2)
{
  undefined1 param_1 = (undefined1)param_1_;
  int iVar1;
  
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)param_2;
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)((uint)param_2 >> 8);
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)((uint)param_2 >> 0x10);
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(undefined1 *)
   ((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10)) =
       param_1;
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  return;
}

// FUN_0111ed80 @ 0x0111ed80 (SporeApp(V2).c:2089846)
void FUN_0111ed80(void *this, undefined4 param_1)
{
  int iVar1;
  
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)param_1;
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)((uint)param_1 >> 8);
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)((uint)param_1 >> 0x10);
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  return;
}

// FUN_0111ee10 @ 0x0111ee10 (SporeApp(V2).c:2089877)
void FUN_0111ee10(void *this, uint param_1_, undefined4 param_2)
{
  undefined1 param_1 = (undefined1)param_1_;
  int iVar1;
  
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)param_2;
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)((uint)param_2 >> 8);
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)((uint)param_2 >> 0x10);
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(char *)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10))
       = (char)((uint)param_2 >> 0x18);
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  *(undefined1 *)
   ((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -1 + *(int *)((int)this + 0x10)) =
       param_1;
  iVar1 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (*(int *)((int)this + 8) <= iVar1) {
    FUN_0111eb20((int)this);
  }
  return;
}

// FUN_0111eef0 @ 0x0111eef0 (SporeApp(V2).c:2089923) [global_type_by_use, vcall_this]
undefined4 * FUN_0111eef0(int param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  puVar3 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30,0x25);
  *(undefined2 *)(puVar3 + 1) = 0x30;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  *puVar3 = &PTR_FUN_014a59a4;
  puVar1 = puVar3 + 8;
  *puVar1 = 0;
  puVar3[9] = 0;
  puVar3[10] = 0x80000000;
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  if ((int)(puVar3[10] & 0x3fffffff) < (int)uVar2) {
    FUN_0107f4a0(puVar1,uVar2,1);
  }
  if ((int)(puVar3[10] & 0x3fffffff) < (int)uVar2) {
    uVar4 = (puVar3[10] & 0x3fffffff) * 2;
    if ((int)uVar4 <= (int)uVar2) {
      uVar4 = uVar2;
    }
    FUN_0107f4a0(puVar1,uVar4,1);
  }
  puVar3[9] = uVar2;
  memCpy((undefined4 *)*puVar1,
               (undefined4 *)
               ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) + *(int *)(param_1 + 8)),uVar2)
  ;
  (**(code **)(*DAT_016e4178 + 4))((void *)(DAT_016e4178), *(undefined4 *)(param_1 + 0x10));
  *(uint *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return puVar3;
}

// FUN_0111efb0 @ 0x0111efb0 (SporeApp(V2).c:2089967)
void FUN_0111efb0(int param_1)
{
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  return;
}

// FUN_0111f020 @ 0x0111f020 (SporeApp(V2).c:2090007)
void FUN_0111f020(void *this, int param_1)
{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  fVar1 = *(float *)(param_1 + 0xc);
  iVar4 = *(int *)this + -1;
  if (3 < *(int *)this) {
    do {
      iVar2 = *(int *)(*(int *)((int)this + 8) + iVar4 * 4);
      if ((iVar2 == 0) || (fVar1 <= *(float *)(iVar2 + 0xc))) goto LAB_0111f13e;
      *(int *)(*(int *)((int)this + 8) + iVar4 * 4 + 4) = iVar2;
      iVar2 = *(int *)(*(int *)((int)this + 8) + -4 + iVar4 * 4);
      if ((iVar2 == 0) || (fVar1 <= *(float *)(iVar2 + 0xc))) {
        *(int *)(*(int *)((int)this + 8) + 4 + (iVar4 + -1) * 4) = param_1;
        *(int *)this = *(int *)this + 1;
        return;
      }
      *(int *)(*(int *)((int)this + 8) + iVar4 * 4) = iVar2;
      iVar2 = *(int *)(*(int *)((int)this + 8) + -8 + iVar4 * 4);
      if ((iVar2 == 0) || (fVar1 <= *(float *)(iVar2 + 0xc))) {
        *(int *)(*(int *)((int)this + 8) + 4 + (iVar4 + -2) * 4) = param_1;
        *(int *)this = *(int *)this + 1;
        return;
      }
      *(int *)(*(int *)((int)this + 8) + -4 + iVar4 * 4) = iVar2;
      iVar2 = *(int *)(*(int *)((int)this + 8) + -0xc + iVar4 * 4);
      if ((iVar2 == 0) || (fVar1 <= *(float *)(iVar2 + 0xc))) {
        iVar4 = iVar4 + -3;
        goto LAB_0111f13e;
      }
      *(int *)(*(int *)((int)this + 8) + -8 + iVar4 * 4) = iVar2;
      iVar4 = iVar4 + -4;
    } while (2 < iVar4);
  }
  if (-1 < iVar4) {
    while( true ) {
      iVar3 = *(int *)(*(int *)((int)this + 8) + iVar4 * 4);
      iVar2 = iVar4 * 4;
      if ((iVar3 == 0) || (fVar1 <= *(float *)(iVar3 + 0xc))) break;
      iVar4 = iVar4 + -1;
      *(int *)(*(int *)((int)this + 8) + iVar2 + 4) = iVar3;
      if (iVar4 < 0) {
        *(int *)(*(int *)((int)this + 8) + 4 + iVar4 * 4) = param_1;
        *(int *)this = *(int *)this + 1;
        return;
      }
    }
  }
LAB_0111f13e: ;
  *(int *)(*(int *)((int)this + 8) + 4 + iVar4 * 4) = param_1;
  *(int *)this = *(int *)this + 1;
  return;
}

// FUN_0111f150 @ 0x0111f150 (SporeApp(V2).c:2090067)
void FUN_0111f150(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)this + -1;
  if (3 < *(int *)this) {
    do {
      piVar1 = (int *)(*(int *)((int)this + 8) + iVar2 * 4);
      if (*piVar1 == 0) {
        return;
      }
      if (param_1 <= *(float *)(*piVar1 + 0xc)) {
        return;
      }
      *(int *)((int)this + 0xc) = *piVar1;
      *piVar1 = 0;
      *(int *)this = *(int *)this + -1;
      piVar1 = (int *)(*(int *)((int)this + 8) + -4 + iVar2 * 4);
      if (*piVar1 == 0) {
        return;
      }
      if (param_1 <= *(float *)(*piVar1 + 0xc)) {
        return;
      }
      *(int *)((int)this + 0xc) = *piVar1;
      *piVar1 = 0;
      *(int *)this = *(int *)this + -1;
      piVar1 = (int *)(*(int *)((int)this + 8) + -8 + iVar2 * 4);
      if (*piVar1 == 0) {
        return;
      }
      if (param_1 <= *(float *)(*piVar1 + 0xc)) {
        return;
      }
      *(int *)((int)this + 0xc) = *piVar1;
      *piVar1 = 0;
      *(int *)this = *(int *)this + -1;
      piVar1 = (int *)(*(int *)((int)this + 8) + -0xc + iVar2 * 4);
      if (*piVar1 == 0) {
        return;
      }
      if (param_1 <= *(float *)(*piVar1 + 0xc)) {
        return;
      }
      *(int *)((int)this + 0xc) = *piVar1;
      *piVar1 = 0;
      iVar2 = iVar2 + -4;
      *(int *)this = *(int *)this + -1;
    } while (2 < iVar2);
  }
  while( true ) {
    if (iVar2 < 0) {
      return;
    }
    piVar1 = (int *)(*(int *)((int)this + 8) + iVar2 * 4);
    if (*piVar1 == 0) break;
    if (param_1 <= *(float *)(*piVar1 + 0xc)) {
      return;
    }
    *(int *)((int)this + 0xc) = *piVar1;
    *piVar1 = 0;
    iVar2 = iVar2 + -1;
    *(int *)this = *(int *)this + -1;
  }
  return;
}

// FUN_0111f260 @ 0x0111f260 (SporeApp(V2).c:2090138) [ci_lift, regvars, vcall_this]
void FUN_0111f260_ghidra(void *this, int param_1, int *param_2, int param_3, int *param_4)
{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  int unaff_retaddr;
  float fStack_10;
  int iStack_c;
  
  piVar1 = *(int **)((int)this + 0x20);
  iVar4 = *(int *)(*(int *)((int)this + 8) + 0xc);
  fVar5 = (float10)(**(code **)(*piVar1 + 8))((void *)(piVar1), param_4);
  iVar3 = **(int **)(unaff_EBX + 0xc);
  iVar4 = iVar4 >> 1;
  fStack_10 = 1e+07;
  param_3 = 0;
  if (iVar3 == 0) {
    iVar3 = (*(int **)(unaff_EBX + 0xc))[3];
    if (iVar3 != 0) {
      param_4[0xe] = *(int *)(iVar3 + 0xc);
      iVar3 = 0;
      while( true ) {
        param_4[0xc] = iVar3;
        param_4[0xd] = (param_4[1] - unaff_retaddr) + iVar3;
        fVar6 = (float10)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_4);
        fVar6 = fVar6 + (float10)(float)fVar5;
        if (fVar6 < (float10)fStack_10) {
          fStack_10 = (float)fVar6;
          *param_2 = iVar3;
          if (fVar6 < (float10)*(float *)(param_1 + 0xc4)) {
            *(float *)(param_1 + 0xc4) = (float)fVar6;
            *(int *)(param_1 + 0xb8) = param_4[9];
            *(int *)(param_1 + 0xbc) = param_4[8];
            *(int *)(param_1 + 0xc0) = param_4[0xe];
            iVar2 = iVar3 - iVar4;
            if ((iVar2 < param_3) && (param_3 = iVar2, iVar2 < 0)) {
              param_3 = 0;
            }
            (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_4,param_1 + 200);
          }
        }
LAB_0111f306: ;
        iVar3 = iVar3 + -1;
        if (iVar3 < param_3) break;
        if (**(int **)(unaff_EBX + 0xc) < iVar3) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)((*(int **)(unaff_EBX + 0xc))[2] + iVar3 * 4);
        }
        param_4[0xe] = *(int *)(iVar2 + 0xc);
      }
      *param_2 = *param_2 + -1;
    }
  }
  else if ((float)fVar5 <= *(float *)(param_1 + 0xc4)) {
    if (iStack_c < 1) goto LAB_0111f306;
    iVar2 = *param_2 + iVar4;
    if (iVar3 < iVar2) {
      iVar2 = iVar3;
    }
    param_3 = *param_2 - iVar4;
    iVar3 = iVar2;
    if (-1 < param_3) goto LAB_0111f306;
    param_3 = 0;
    goto LAB_0111f306;
  }
  FUN_0111f020(*(void **)(unaff_EBX + 0xc),unaff_retaddr * 0x10 + *param_4);
  return;
}

// FUN_0111f400 @ 0x0111f400 (SporeApp(V2).c:2090216) [frame, vcall_this]
void FUN_0111f400(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar3 = param_2;
  puVar6 = (uint *)*param_1;
  uVar7 = *puVar6;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0xffffffff;
  param_2 = param_1[1];
  local_c = uVar7;
  if (-1 < param_2 + -1) {
    do {
      uVar1 = *puVar6;
      if (local_c < uVar1) {
        local_c = uVar1;
      }
      if (uVar1 < uVar7) {
        uVar7 = uVar1;
      }
      iVar4 = (**(code **)(**(int **)((int)this + 0x28) + 0x1c))((void *)(*(int *)((int)this + 0x28)), puVar6,&local_4);
      if (*(int *)(iVar3 + 0x2c) < iVar4) {
        *(int *)(iVar3 + 0x2c) = iVar4;
      }
      iVar8 = 0;
      if (0 < iVar4) {
        puVar5 = (uint *)(iVar3 + 0x34);
        do {
          uVar1 = (&local_4)[iVar8];
          if (uVar1 < puVar5[-1]) {
            puVar5[-1] = uVar1;
          }
          if (*puVar5 < uVar1) {
            *puVar5 = uVar1;
          }
          iVar8 = iVar8 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar8 < iVar4);
      }
      puVar6 = puVar6 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  uVar2 = param_1[1];
  *(uint *)(iVar3 + 0x24) = uVar7;
  *(undefined4 *)(iVar3 + 8) = uVar2;
  *(uint *)(iVar3 + 0x28) = local_c;
  return;
}
#undef local_c
#undef local_4

// FUN_0111f4c0 @ 0x0111f4c0 (SporeApp(V2).c:2090279) [frame]
void FUN_0111f4c0(void *this, int param_1, uint *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_1 != 0) {
    iVar3 = *(int *)((int)this + 0x34);
    local_c[0] = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0xb8);
    if (iVar4 == iVar3) {
      local_c[0] = local_c[0] * 0.66;
    }
    fVar1 = 0.0;
    if (0.0 < local_c[0]) {
      fVar1 = local_c[0];
    }
    local_c[1] = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x14);
    if (iVar4 == iVar3 + 0x20) {
      local_c[1] = local_c[1] * 0.66;
    }
    fVar5 = fVar1;
    if (fVar1 < local_c[1]) {
      fVar5 = local_c[1];
    }
    uVar9 = (uint)(fVar1 < local_c[1]);
    local_c[2] = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x1c);
    if (iVar4 == iVar3 + 0x40) {
      local_c[2] = local_c[2] * 0.66;
    }
    if (fVar5 < local_c[2]) {
      uVar9 = 2;
      fVar5 = local_c[2];
    }
    uVar7 = (uVar9 + 1) % 3;
    fVar1 = local_c[uVar7];
    uVar8 = (uVar9 + 2) % 3;
    fVar2 = local_c[uVar8];
    fVar6 = 1.0 / fVar5;
    *param_2 = uVar9;
    *param_3 = 0;
    if (fVar2 <= fVar1) {
      fVar1 = local_c[uVar7];
      param_2[1] = uVar7;
      fVar1 = (fVar5 - fVar1) * fVar6;
      param_3[1] = fVar1 * fVar1 * fVar1 * 16.0 * 0.05;
      param_2[2] = uVar8;
      fVar1 = local_c[uVar8];
    }
    else {
      fVar1 = local_c[uVar8];
      param_2[1] = uVar8;
      fVar1 = (fVar5 - fVar1) * fVar6;
      param_3[1] = fVar1 * fVar1 * fVar1 * 16.0 * 0.05;
      param_2[2] = uVar7;
      fVar1 = local_c[uVar7];
    }
    fVar6 = (fVar5 - fVar1) * fVar6;
    param_3[2] = fVar6 * fVar6 * fVar6 * 16.0 * 0.05;
    return;
  }
  *param_2 = 0;
  param_2[1] = 1;
  param_2[2] = 2;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  return;
}
#undef local_c

// FUN_0111f670 @ 0x0111f670 (SporeApp(V2).c:2090359) [ci_lift, frame]
void FUN_0111f670_ghidra(void *this, int *param_1, undefined4 param_2, int *param_3, float *param_4, int param_5)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  piVar3 = param_3;
  local_38 = *(undefined4 *)((int)this + 0x38);
  local_3c = param_5;
  local_30 = param_4[1];
  local_24 = param_3[1];
  local_34 = *param_4;
  local_20 = 1.0 / (float)local_24;
  local_18 = param_2;
  iVar6 = 0;
  local_40 = 0;
  local_14 = *(uint *)*param_3;
  local_10 = *(uint *)*param_3;
  if (0.001 <= param_4[1] - *param_4) {
    local_2c = 1.0 / (param_4[1] - *param_4);
  }
  else {
    local_2c = 1.0;
  }
  iVar1 = *(int *)(*(int *)((int)this + 8) + 8);
  iVar5 = param_3[2];
  if (iVar1 < param_3[2]) {
    iVar5 = iVar1;
  }
  if (0 < param_3[1]) {
    param_3 = (int *)0x0;
    do {
      puVar4 = (uint *)(*piVar3 + (int)param_3);
      local_1c = (float)puVar4[2];
      if (*puVar4 <= local_14) {
        local_14 = *puVar4;
      }
      if (local_10 <= *puVar4) {
        local_10 = *puVar4;
      }
      local_28 = iVar6;
      FUN_0111f150(*(void **)((int)this + 0xc),local_1c);
      piVar2 = *(int **)((int)this + 0xc);
      iVar1 = *piVar2;
      while (iVar1 = iVar1 + -1, iVar5 < iVar1) {
        piVar2[3] = *(int *)(piVar2[2] + iVar1 * 4);
        *(undefined4 *)(piVar2[2] + iVar1 * 4) = 0;
        *piVar2 = *piVar2 + -1;
      }
      FUN_0111f260(this,iVar6,param_1,&local_40,&local_3c);
      iVar6 = iVar6 + 1;
      param_3 = param_3 + 4;
    } while (iVar6 < piVar3[1]);
  }
  piVar3 = *(int **)((int)this + 0xc);
  iVar6 = *piVar3;
  while (iVar6 = iVar6 + -1, 0 < iVar6) {
    *(undefined4 *)(piVar3[2] + iVar6 * 4) = 0;
  }
  piVar3[3] = 0;
  *piVar3 = 0;
  return;
}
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
#undef local_18
#undef local_14
#undef local_10

// FUN_0111f9e0 @ 0x0111f9e0 (SporeApp(V2).c:2090549) [vcall_this]
undefined4 * FUN_0111f9e0(void *this, undefined4 param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x18) = *puVar1;
  *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
  FUN_0111efb0((int)puVar1);
  *(undefined1 *)(puVar1 + 1) = 1;
  *puVar1 = param_1;
  puVar1[0x2e] = *param_2;
  FUN_0111f400(this,param_2,(int)puVar1);
  iVar2 = 0;
  puVar3 = puVar1 + 3;
  do {
    (**(code **)(**(int **)((int)this + 0x28) + 0x14))
              ((void *)(*(int *)((int)this + 0x28)), *(int *)((int)this + 0x34) + iVar2,*param_2,param_2[1],puVar3,puVar3 + 1);
    iVar2 = iVar2 + 0x20;
    puVar3 = puVar3 + 2;
  } while (iVar2 < 0x60);
  return puVar1;
}

// FUN_0111faa0 @ 0x0111faa0 (SporeApp(V2).c:2090577)
void FUN_0111faa0(int param_1, int param_2, int param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  
  do {
    fVar2 = *(float *)((param_2 + param_3 >> 1) * 0x10 + param_1 + 8);
    iVar9 = param_3;
    iVar10 = param_2;
    do {
      for (pfVar7 = (float *)(iVar10 * 0x10 + 8 + param_1); *pfVar7 < fVar2; pfVar7 = pfVar7 + 4) {
        iVar10 = iVar10 + 1;
      }
      for (pfVar7 = (float *)(iVar9 * 0x10 + 8 + param_1); fVar2 < *pfVar7; pfVar7 = pfVar7 + -4) {
        iVar9 = iVar9 + -1;
      }
      if (iVar9 < iVar10) break;
      if (iVar9 != iVar10) {
        puVar1 = (undefined4 *)(iVar9 * 0x10 + param_1);
        uVar3 = *puVar1;
        uVar4 = puVar1[1];
        uVar5 = puVar1[2];
        uVar6 = puVar1[3];
        puVar8 = (undefined4 *)(iVar10 * 0x10 + param_1);
        *puVar1 = *puVar8;
        puVar1[1] = puVar8[1];
        puVar1[2] = puVar8[2];
        puVar1[3] = puVar8[3];
        *puVar8 = uVar3;
        puVar8[1] = uVar4;
        puVar8[2] = uVar5;
        puVar8[3] = uVar6;
      }
      iVar9 = iVar9 + -1;
      iVar10 = iVar10 + 1;
    } while (iVar10 <= iVar9);
    if (param_2 < iVar9) {
      FUN_0111faa0(param_1,param_2,iVar9,param_4);
    }
    param_2 = iVar10;
    if (param_3 <= iVar10) {
      return;
    }
  } while( true );
}

// FUN_0111fbd0 @ 0x0111fbd0 (SporeApp(V2).c:2090634)
void FUN_0111fbd0(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = &PTR_LAB_014a60f8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// FUN_0111ffc0 @ 0x0111ffc0 (SporeApp(V2).c:2090842) [frame, vcall_this]
int * FUN_0111ffc0(void *this, int param_1, uint *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x38);
  float param_4 = (float)param_4_;
  uint *puVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [8], 0x2c)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define auStack_18 GHIDRA_FARR(uint, [3], 0x18)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  puVar1 = param_2;
  if (param_2[1] == 1) {
    if (*(int *)((int)this + 0x1c) == 0) {
      (**(code **)(**(int **)((int)this + 0x24) + 0x10))
                ((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)((int)this + 0x2c),this,0x800);
    }
    piVar3 = FUN_0111f9e0(this,param_1,puVar1);
    return piVar3;
  }
  if (*(int *)((int)this + 0x14) == 0) {
    (**(code **)(**(int **)((int)this + 0x24) + 0x10))((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)((int)this + 0x2c),this,0x800)
    ;
  }
  piVar3 = *(int **)((int)this + 0x10);
  *(int *)((int)this + 0x10) = *piVar3;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  FUN_0111efb0((int)piVar3);
  *(undefined1 *)(piVar3 + 1) = 0;
  piVar3[0x31] = 0x49742400;
  piVar3[0x2f] = 0x501502f9;
  piVar3[0x3b] = 0;
  piVar3[0x3c] = 0;
  piVar3[0x3d] = puVar1[1];
  *piVar3 = param_1;
  if (param_1 == 0) {
    *(int **)((int)this + 0x2c) = piVar3;
  }
  else {
    if (param_3 == (float *)0x0) {
      *(int **)(param_1 + 0xec) = piVar3;
    }
    else {
      *(int **)(param_1 + 0xf0) = piVar3;
    }
    piVar3[3] = *(int *)(param_1 + 0xc);
    piVar3[4] = *(int *)(param_1 + 0x10);
    piVar3[5] = *(int *)(param_1 + 0x14);
    piVar3[6] = *(int *)(param_1 + 0x18);
    piVar3[7] = *(int *)(param_1 + 0x1c);
    piVar3[8] = *(int *)(param_1 + 0x20);
  }
  param_2 = (uint *)0x0;
  FUN_0111f4c0(this,param_1,(uint *)&fStack_30,afStack_24);
  param_1 = 0;
  do {
    iVar5 = (int)(&fStack_30)[param_1] * 0x20;
    puVar6 = (uint *)(iVar5 + *(int *)((int)this + 0x34));
    if ((float)piVar3[0x31] <
        afStack_24[param_1] + *(float *)(iVar5 + 0x10 + *(int *)((int)this + 0x34)))
    goto joined_r0x01120164;
    param_3 = (float *)(piVar3 + (int)(&fStack_30)[param_1] * 2 + 3);
    (**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)), puVar6,*puVar1,puVar1[1],param_3,param_3 + 1)
    ;
    uStack_34 = uStack_34 & 0xffffff00;
    if (1 < (int)puVar1[1]) {
      FUN_0111faa0(*puVar1,0,puVar1[1] - 1,uStack_34);
    }
    param_2 = puVar6;
    FUN_0111f670(this,piVar3,puVar6,(int *)puVar1,param_3,(int)param_4);
    param_1 = param_1 + 1;
  } while (param_1 < 3);
while (true) {
    param_3 = (float *)0x3;
    if (3 < *(int *)((int)this + 0x30)) {
      param_1 = 0x60;
      do {
        puVar6 = (uint *)(*(int *)((int)this + 0x34) + param_1);
        if ((float)piVar3[0x31] < *(float *)(*(int *)((int)this + 0x34) + 0x10 + param_1)) break;
        (**(code **)(**(int **)((int)this + 0x28) + 0x10))
                  ((void *)(*(int *)((int)this + 0x28)), puVar6,*puVar1,puVar1[1],&fStack_30,auStack_2c);
        uStack_34 = uStack_34 & 0xffffff00;
        if (1 < (int)puVar1[1]) {
          FUN_0111faa0(*puVar1,0,puVar1[1] - 1,uStack_34);
        }
        param_2 = puVar6;
        FUN_0111f670(this,piVar3,puVar6,(int *)puVar1,&fStack_30,(int)param_4);
        param_3 = (float *)((int)param_3 + 1);
        param_1 = param_1 + 0x20;
      } while ((int)param_3 < *(int *)((int)this + 0x30));
    }
    FUN_0111f400(this,puVar1,(int)piVar3);
    if (param_2 != (uint *)piVar3[0x2e]) {
      (**(code **)(**(int **)((int)this + 0x28) + 0x10))
                ((void *)(*(int *)((int)this + 0x28)), (uint *)piVar3[0x2e],*puVar1,puVar1[1],&param_2,&param_1);
    }
    fVar2 = param_4;
    FUN_0111fe30(this,puVar1,piVar3,param_4,auStack_c,auStack_18);
    piVar4 = FUN_0111ffc0(this,(int)piVar3,auStack_18,(float *)&DAT_00000001,(float)((int)fVar2 + 1));
    piVar3[0x3c] = (int)piVar4;
    piVar4 = FUN_0111ffc0(this,(int)piVar3,auStack_c,(float *)0x0,(float)((int)fVar2 + 1));
    piVar3[0x3b] = (int)piVar4;
    return piVar3;
  joined_r0x01120164: ;
    for (; param_1 < 3; param_1 = param_1 + 1) {
      (**(code **)(**(int **)((int)this + 0x28) + 0x14))
                ((void *)(*(int *)((int)this + 0x28)), (int)(&fStack_30)[param_1] * 0x20 + *(int *)((int)this + 0x34),*puVar1,puVar1[1],
                 piVar3 + (int)(&fStack_30)[param_1] * 2 + 3,
                 piVar3 + (int)(&fStack_30)[param_1] * 2 + 3 + 1);
    }
}
}
#undef uStack_34
#undef fStack_30
#undef auStack_2c
#undef afStack_24
#undef auStack_18
#undef auStack_c

// FUN_01120470 @ 0x01120470 (SporeApp(V2).c:2091048)
float10 FUN_01120470(int param_1, int *param_2)
{
  float10 fVar1;
  
  fVar1 = ABS((float10)(param_2[5] - param_2[0xd])) * (float10)(float)param_2[7];
  if (*param_2 < param_2[1]) {
    fVar1 = (fVar1 - (float10)0.75) * (float10)6.0;
    if (fVar1 < (float10)0.0) {
      return (float10)0.0;
    }
  }
  else {
    fVar1 = fVar1 * fVar1;
  }
  return fVar1 * fVar1 * fVar1 * fVar1 * (float10)*(float *)(param_1 + 0x10);
}

// FUN_011204d0 @ 0x011204d0 (SporeApp(V2).c:2091068)
float10 FUN_011204d0(int param_1, int *param_2)
{
  float10 fVar1;
  float10 fVar2;
  
  if (*param_2 < param_2[1]) {
    fVar1 = (float10)(float)param_2[3] - (float10)(float)param_2[2];
    fVar2 = (float10)*(float *)(param_1 + 0x1c);
    if (fVar1 <= (float10)*(float *)(param_1 + 0x1c)) {
      fVar2 = fVar1;
    }
    if (fVar2 + fVar1 <= (float10)0.0) {
      fVar2 = (float10)3.4028202e+37;
    }
    else {
      fVar2 = (float10)1.0 / (fVar2 + fVar1);
    }
  }
  else {
    fVar2 = (float10)(float)param_2[4];
  }
  fVar2 = fVar2 * ((float10)(float)param_2[8] -
                  ((float10)(float)param_2[3] + (float10)(float)param_2[2]) * (float10)0.5);
  if (fVar2 < (float10)0.0) {
    return (float10)0.0;
  }
  fVar2 = fVar2 * fVar2;
  fVar1 = fVar2 * fVar2;
  return (fVar2 * (float10)2.9 + fVar1 * (float10)3.0 + fVar1 * fVar1 * (float10)1500.0) *
         (float10)*(float *)(param_1 + 0x14);
}

// FUN_01120570 @ 0x01120570 (SporeApp(V2).c:2091103)
float10 FUN_01120570(int param_1, int *param_2)
{
  float10 fVar1;
  float10 fVar2;
  
  if (*param_2 < param_2[1]) {
    fVar1 = (float10)(float)param_2[3] - (float10)(float)param_2[2];
    fVar2 = (float10)*(float *)(param_1 + 0x1c);
    if (fVar1 <= (float10)*(float *)(param_1 + 0x1c)) {
      fVar2 = fVar1;
    }
    if (fVar2 + fVar1 <= (float10)0.0) {
      fVar2 = (float10)3.4028202e+37;
    }
    else {
      fVar2 = (float10)1.0 / (fVar2 + fVar1);
    }
  }
  else {
    fVar2 = (float10)(float)param_2[4];
  }
  fVar2 = fVar2 * ((float10)(float)param_2[0xe] -
                  ((float10)(float)param_2[3] + (float10)(float)param_2[2]) * (float10)0.5);
  if ((float10)0.0 < fVar2) {
    return (float10)0.0;
  }
  fVar2 = fVar2 * fVar2;
  fVar1 = fVar2 * fVar2;
  return (fVar2 * (float10)2.9 + fVar1 * (float10)3.0 + fVar1 * fVar1 * (float10)1500.0) *
         (float10)*(float *)(param_1 + 0x14);
}

// FUN_01120610 @ 0x01120610 (SporeApp(V2).c:2091138)
undefined4 * FUN_01120610(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_LAB_014a6118;
  FUN_01103830((undefined4 *)((int)this + 8));
  *(undefined4 *)((int)this + 8) = *param_1;
  *(undefined4 *)((int)this + 0xc) = param_1[1];
  *(undefined4 *)((int)this + 0x10) = param_1[2];
  *(undefined4 *)((int)this + 0x14) = param_1[3];
  *(undefined4 *)((int)this + 0x18) = param_1[4];
  *(undefined4 *)((int)this + 0x1c) = param_1[5];
  return this;
}

// FUN_01120660 @ 0x01120660 (SporeApp(V2).c:2091155) [vcall_this]
float10 FUN_01120660(int *param_1, int *param_2)
{
  float10 fVar1;
  float fStack_24;
  
  FUN_011204d0((int)param_1,param_2);
  fVar1 = (float10)(**(code **)(*param_1 + 0x10))((void *)(param_1), param_2);
  if (param_2[0xb] - param_2[10] < 0x10) {
    return (float10)(float)param_1[6] * (float10)-0.03 + fVar1 + (float10)fStack_24;
  }
  return (float10)0.0 + fVar1 + (float10)fStack_24;
}

// FUN_011206c0 @ 0x011206c0 (SporeApp(V2).c:2091171)
float10 FUN_011206c0(int param_1, int *param_2)
{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_01120570(param_1,param_2);
  fVar2 = FUN_01120470(param_1,param_2);
  return ((float10)(float)param_2[0xe] - (float10)(float)param_2[8]) * (float10)(float)param_2[4] *
         (float10)*(float *)(param_1 + 0xc) +
         (float10)param_2[0xc] * (float10)(float)param_2[7] * (float10)*(float *)(param_1 + 8) *
         (float10)5.0 + fVar2 + (float10)(float)fVar1;
}

// FUN_01120770 @ 0x01120770 (SporeApp(V2).c:2091187)
int FUN_01120770(int param_1)
{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  fVar2 = *(float *)(param_1 + 0xf80);
  iVar5 = param_1 + 0xf70;
  iVar4 = *(int *)(param_1 + 0x10) + -2;
  uVar3 = *(int *)(param_1 + 0x10) - 1;
  iVar6 = iVar5;
  if (3 < (int)uVar3) {
    uVar3 = uVar3 >> 2;
    iVar4 = iVar4 + uVar3 * -4;
    do {
      if (*(float *)(iVar5 + 0x60) < fVar2) {
        iVar6 = iVar5 + 0x50;
        fVar2 = *(float *)(iVar5 + 0x60);
      }
      if (*(float *)(iVar5 + 0xb0) < fVar2) {
        iVar6 = iVar5 + 0xa0;
        fVar2 = *(float *)(iVar5 + 0xb0);
      }
      if (*(float *)(iVar5 + 0x100) < fVar2) {
        iVar6 = iVar5 + 0xf0;
        fVar2 = *(float *)(iVar5 + 0x100);
      }
      if (*(float *)(iVar5 + 0x150) < fVar2) {
        iVar6 = iVar5 + 0x140;
        fVar2 = *(float *)(iVar5 + 0x150);
      }
      iVar5 = iVar5 + 0x140;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (-1 < iVar4) {
    iVar4 = iVar4 + 1;
    do {
      pfVar1 = (float *)(iVar5 + 0x60);
      iVar5 = iVar5 + 0x50;
      if (*pfVar1 < fVar2) {
        iVar6 = iVar5;
        fVar2 = *pfVar1;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar6;
}

// FUN_01120850 @ 0x01120850 (SporeApp(V2).c:2091243)
void FUN_01120850(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0x30) = *param_1;
  *(undefined4 *)((int)this + 0x34) = param_1[1];
  *(undefined4 *)((int)this + 0x38) = param_1[2];
  *(undefined4 *)((int)this + 0x3c) = param_1[3];
  *(undefined4 *)((int)this + 0x40) = *param_2;
  *(undefined4 *)((int)this + 0x44) = param_2[1];
  *(undefined4 *)((int)this + 0x48) = param_2[2];
  *(undefined4 *)((int)this + 0x4c) = param_2[3];
  *(undefined4 *)((int)this + 0x20) = *param_3;
  *(undefined4 *)((int)this + 0x24) = param_3[1];
  *(undefined4 *)((int)this + 0x28) = param_3[2];
  *(undefined4 *)((int)this + 0x2c) = param_3[3];
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x70) = param_1[4];
  *(undefined4 *)((int)this + 0x74) = param_1[5];
  *(undefined4 *)((int)this + 0x78) = param_1[6];
  *(undefined4 *)((int)this + 0x7c) = param_1[7];
  *(undefined4 *)((int)this + 0x80) = param_2[4];
  *(undefined4 *)((int)this + 0x84) = param_2[5];
  *(undefined4 *)((int)this + 0x88) = param_2[6];
  *(undefined4 *)((int)this + 0x8c) = param_2[7];
  *(undefined4 *)((int)this + 0x60) = param_3[4];
  *(undefined4 *)((int)this + 100) = param_3[5];
  *(undefined4 *)((int)this + 0x68) = param_3[6];
  *(undefined4 *)((int)this + 0x6c) = param_3[7];
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0xb0) = param_1[8];
  *(undefined4 *)((int)this + 0xb4) = param_1[9];
  *(undefined4 *)((int)this + 0xb8) = param_1[10];
  *(undefined4 *)((int)this + 0xbc) = param_1[0xb];
  *(undefined4 *)((int)this + 0xc0) = param_2[8];
  *(undefined4 *)((int)this + 0xc4) = param_2[9];
  *(undefined4 *)((int)this + 200) = param_2[10];
  *(undefined4 *)((int)this + 0xcc) = param_2[0xb];
  *(undefined4 *)((int)this + 0xa0) = param_3[8];
  *(undefined4 *)((int)this + 0xa4) = param_3[9];
  *(undefined4 *)((int)this + 0xa8) = param_3[10];
  *(undefined4 *)((int)this + 0xac) = param_3[0xb];
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xf0) = param_1[0xc];
  *(undefined4 *)((int)this + 0xf4) = param_1[0xd];
  *(undefined4 *)((int)this + 0xf8) = param_1[0xe];
  *(undefined4 *)((int)this + 0xfc) = param_1[0xf];
  *(undefined4 *)((int)this + 0x100) = param_2[0xc];
  *(undefined4 *)((int)this + 0x104) = param_2[0xd];
  *(undefined4 *)((int)this + 0x108) = param_2[0xe];
  *(undefined4 *)((int)this + 0x10c) = param_2[0xf];
  *(undefined4 *)((int)this + 0xe0) = param_3[0xc];
  *(undefined4 *)((int)this + 0xe4) = param_3[0xd];
  *(undefined4 *)((int)this + 0xe8) = param_3[0xe];
  *(undefined4 *)((int)this + 0xec) = param_3[0xf];
  *(undefined4 *)((int)this + 0x110) = 0;
  FUN_01123580((int)this);
  *(undefined4 *)((int)this + 0xc) = 0;
  return;
}

// FUN_01120a00 @ 0x01120a00 (SporeApp(V2).c:2091306)
void FUN_01120a00(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(int **)((int)this + 0x6c) * 0x10 + *(int *)((int)this + 0x68));
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  puVar1 = (undefined4 *)(**(int **)((int)this + 0x6c) * 0x10 + *(int *)((int)this + 0x60));
  *puVar1 = param_1[4];
  puVar1[1] = param_1[5];
  puVar1[2] = param_1[6];
  puVar1[3] = param_1[7];
  puVar1 = (undefined4 *)(**(int **)((int)this + 0x6c) * 0x10 + *(int *)((int)this + 100));
  *puVar1 = param_1[8];
  puVar1[1] = param_1[9];
  puVar1[2] = param_1[10];
  puVar1[3] = param_1[0xb];
  **(int **)((int)this + 0x6c) = **(int **)((int)this + 0x6c) + 1;
  return;
}

// FUN_01120a80 @ 0x01120a80 (SporeApp(V2).c:2091332) [ci_lift, frame, regvars]
undefined4 FUN_01120a80_ghidra(void *this, void *param_1, float *param_2, float *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x58);
  float *pfVar1;
  byte bVar2;
  int iVar3;
  undefined3 extraout_var;
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(float *, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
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
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  pfVar1 = (float *)ghidra_f2p(param_2[5]);
  local_40 = *param_3 - *pfVar1;
  local_3c = param_3[1] - pfVar1[1];
  local_38 = param_3[2] - pfVar1[2];
  local_34 = param_3[3] - pfVar1[3];
  pfVar1 = (float *)ghidra_f2p(param_2[9]);
  local_30 = *param_3 - *pfVar1;
  local_2c = param_3[1] - pfVar1[1];
  local_28 = param_3[2] - pfVar1[2];
  local_24 = param_3[3] - pfVar1[3];
  pfVar1 = (float *)ghidra_f2p(param_2[0xd]);
  local_20 = *param_3 - *pfVar1;
  local_1c = param_3[1] - pfVar1[1];
  local_18 = param_3[2] - pfVar1[2];
  local_14 = param_3[3] - pfVar1[3];
  setRotatedInverseDir_ae4810(&local_50,&local_40,param_2);
  if ((local_48 < *(float *)((int)this + 0x48) || local_4c < *(float *)((int)this + 0x44)) ||
      local_50 < *(float *)((int)this + 0x40)) {
    *param_4 = 0;
    return 1;
  }
  local_58 = (undefined4 *)0x0;
  iVar3 = FUN_01123510(param_1,param_2,param_3,(int *)&local_58,(int *)&local_54);
  if (iVar3 != 0) {
    *param_4 = 3;
    return 1;
  }
  if ((*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 0x10)) + 0x37 < (int)local_58) {
    *param_4 = 2;
    return 1;
  }
  bVar2 = FUN_01123680(param_1,local_58,local_54);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    *param_4 = 3;
    return 1;
  }
  return 0;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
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
#undef local_18
#undef local_14

// FUN_01120c40 @ 0x01120c40 (SporeApp(V2).c:2091399) [ci_lift, frame, unknown_ret]
#undef DAT_016e42d0
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
undefined4 FUN_01120c40_ghidra(void *this, void *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  float *pfVar12;
  float fVar13;
  int iVar14;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  iVar14 = 0;
  do {
    puVar9 = (undefined4 *)ghidra_f2p(param_2[5]);
    puVar10 = *(undefined4 **)((int)this + 0x68);
    *puVar10 = *puVar9;
    puVar10[1] = puVar9[1];
    puVar10[2] = puVar9[2];
    puVar10[3] = puVar9[3];
    puVar9 = (undefined4 *)ghidra_f2p(param_2[9]);
    iVar11 = *(int *)((int)this + 0x68);
    *(undefined4 *)(iVar11 + 0x10) = *puVar9;
    *(undefined4 *)(iVar11 + 0x14) = puVar9[1];
    *(undefined4 *)(iVar11 + 0x18) = puVar9[2];
    *(undefined4 *)(iVar11 + 0x1c) = puVar9[3];
    puVar9 = (undefined4 *)ghidra_f2p(param_2[0xd]);
    iVar11 = *(int *)((int)this + 0x68);
    *(undefined4 *)(iVar11 + 0x20) = *puVar9;
    *(undefined4 *)(iVar11 + 0x24) = puVar9[1];
    *(undefined4 *)(iVar11 + 0x28) = puVar9[2];
    *(undefined4 *)(iVar11 + 0x2c) = puVar9[3];
    pfVar12 = *(float **)((int)this + 0x68);
    FUN_01105630((float *)&DAT_016e42d0,pfVar12,pfVar12 + 4,pfVar12 + 8,&local_2c);
    if (((0.0 <= local_2c) && (0.0 <= local_28)) && (0.0 <= local_24)) break;
    param_2 = FUN_01123070(param_1,param_2);
    iVar14 = iVar14 + 1;
  } while (iVar14 < 10);
  fVar13 = param_2[5];
  puVar9 = *(undefined4 **)((int)this + 0x60);
  *puVar9 = *(undefined4 *)((int)fVar13 + 0x10);
  puVar9[1] = *(undefined4 *)((int)fVar13 + 0x14);
  puVar9[2] = *(undefined4 *)((int)fVar13 + 0x18);
  puVar9[3] = *(undefined4 *)((int)fVar13 + 0x1c);
  puVar9 = *(undefined4 **)((int)this + 100);
  *puVar9 = *(undefined4 *)((int)fVar13 + 0x20);
  puVar9[1] = *(undefined4 *)((int)fVar13 + 0x24);
  puVar9[2] = *(undefined4 *)((int)fVar13 + 0x28);
  puVar9[3] = *(undefined4 *)((int)fVar13 + 0x2c);
  fVar13 = param_2[9];
  iVar14 = *(int *)((int)this + 0x60);
  *(undefined4 *)(iVar14 + 0x10) = *(undefined4 *)((int)fVar13 + 0x10);
  *(undefined4 *)(iVar14 + 0x14) = *(undefined4 *)((int)fVar13 + 0x14);
  *(undefined4 *)(iVar14 + 0x18) = *(undefined4 *)((int)fVar13 + 0x18);
  *(undefined4 *)(iVar14 + 0x1c) = *(undefined4 *)((int)fVar13 + 0x1c);
  iVar14 = *(int *)((int)this + 100);
  *(undefined4 *)(iVar14 + 0x10) = *(undefined4 *)((int)fVar13 + 0x20);
  *(undefined4 *)(iVar14 + 0x14) = *(undefined4 *)((int)fVar13 + 0x24);
  *(undefined4 *)(iVar14 + 0x18) = *(undefined4 *)((int)fVar13 + 0x28);
  *(undefined4 *)(iVar14 + 0x1c) = *(undefined4 *)((int)fVar13 + 0x2c);
  fVar13 = param_2[0xd];
  iVar14 = *(int *)((int)this + 0x60);
  *(undefined4 *)(iVar14 + 0x20) = *(undefined4 *)((int)fVar13 + 0x10);
  *(undefined4 *)(iVar14 + 0x24) = *(undefined4 *)((int)fVar13 + 0x14);
  *(undefined4 *)(iVar14 + 0x28) = *(undefined4 *)((int)fVar13 + 0x18);
  *(undefined4 *)(iVar14 + 0x2c) = *(undefined4 *)((int)fVar13 + 0x1c);
  iVar14 = *(int *)((int)this + 100);
  *(undefined4 *)(iVar14 + 0x20) = *(undefined4 *)((int)fVar13 + 0x20);
  *(undefined4 *)(iVar14 + 0x24) = *(undefined4 *)((int)fVar13 + 0x24);
  *(undefined4 *)(iVar14 + 0x28) = *(undefined4 *)((int)fVar13 + 0x28);
  *(undefined4 *)(iVar14 + 0x2c) = *(undefined4 *)((int)fVar13 + 0x2c);
  **(undefined4 **)((int)this + 0x6c) = 3;
  pfVar12 = *(float **)((int)this + 0x60);
  fVar13 = *pfVar12;
  fVar1 = pfVar12[1];
  fVar2 = pfVar12[3];
  fVar3 = pfVar12[4];
  fVar4 = pfVar12[5];
  fVar5 = pfVar12[7];
  fVar6 = pfVar12[8];
  fVar7 = pfVar12[9];
  fVar8 = pfVar12[0xb];
  param_3[6] = local_24 * pfVar12[10] + local_28 * pfVar12[6] + local_2c * pfVar12[2];
  param_3[7] = local_24 * fVar8 + local_28 * fVar5 + local_2c * fVar2;
  param_3[4] = local_24 * fVar6 + local_28 * fVar3 + local_2c * fVar13;
  param_3[5] = local_24 * fVar7 + local_28 * fVar4 + local_2c * fVar1;
  param_3[8] = -param_2[4];
  *param_3 = -*param_2;
  param_3[1] = -param_2[1];
  param_3[2] = -param_2[2];
  param_3[3] = -param_2[3];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016e42d0
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))

// FUN_01120eb0 @ 0x01120eb0 (SporeApp(V2).c:2091504)
void FUN_01120eb0(int param_1, double param_2_, double param_3_, float *param_4)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  uint uVar2;
  uint uVar3;
  
  fVar1 = param_3 - param_2;
  uVar2 = param_1 * -0x3e39b193 + 0x3039U & 0x7fffffff;
  uVar3 = uVar2 * -0x3e39b193 + 0x3039 & 0x7fffffff;
  *param_4 = ((float)uVar2 * 4.656613e-10 + param_2) * fVar1;
  param_4[1] = ((float)uVar3 * 4.656613e-10 + param_2) * fVar1;
  param_4[2] = ((float)(uVar3 * -0x3e39b193 + 0x3039 & 0x7fffffff) * 4.656613e-10 + param_2) * fVar1
  ;
  return;
}

// getPointForSimplex @ 0x01120fb0 (SporeApp(V2).c:2091546) [ci_lift, regvars, stackref, vcall_this]
void getPointForSimplex_ghidra(void *this, undefined4 param_1, float *param_2)
{
  undefined4 stack0xffffffd8;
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
  
  (**(code **)(**(int **)((int)this + 0x54) + 0x24))((void *)(*(int *)((int)this + 0x54)), param_1,param_2 + 4);
  (**(code **)(**(int **)((int)this + 0x58) + 0x24))((void *)(*(int *)((int)this + 0x58)), &stack0xffffffd8,param_2 + 8);
  fVar1 = param_2[8];
  fVar2 = param_2[9];
  fVar3 = param_2[10];
  fVar4 = *(float *)((int)this + 0x14);
  fVar5 = *(float *)((int)this + 0x24);
  fVar6 = *(float *)((int)this + 4);
  fVar7 = *(float *)((int)this + 0x34);
  fVar8 = *(float *)((int)this + 0x18);
  fVar9 = *(float *)((int)this + 0x28);
  fVar10 = *(float *)((int)this + 8);
  fVar11 = *(float *)((int)this + 0x38);
  *param_2 = param_2[4] -
             (fVar1 * *(float *)this +
              fVar3 * *(float *)((int)this + 0x20) + fVar2 * *(float *)((int)this + 0x10) +
             *(float *)((int)this + 0x30));
  param_2[1] = param_2[5] - (fVar1 * fVar6 + fVar3 * fVar5 + fVar2 * fVar4 + fVar7);
  param_2[2] = param_2[6] - (fVar1 * fVar10 + fVar3 * fVar9 + fVar2 * fVar8 + fVar11);
  param_2[3] = param_2[7];
  return;
}

// FUN_011210c0 @ 0x011210c0 (SporeApp(V2).c:2091586) [frame]
void FUN_011210c0(void *this, float *param_1, float *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
  
  local_60 = -*param_1;
  local_5c = -param_1[1];
  local_58 = -param_1[2];
  local_54 = -param_1[3];
  getPointForSimplex(this,param_1,&local_50);
  getPointForSimplex(this,&local_60,param_3);
  fVar1 = (local_50 - *param_2) * *param_1 +
          (local_4c - param_2[1]) * param_1[1] + (local_48 - param_2[2]) * param_1[2];
  fVar2 = (*param_3 - *param_2) * local_60 +
          (param_3[1] - param_2[1]) * local_5c + (param_3[2] - param_2[2]) * local_58;
  if (fVar2 <= fVar1) {
    FUN_01114310(param_3,&local_50);
    *param_4 = fVar1;
    return;
  }
  *param_4 = fVar2;
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48

// FUN_011211a0 @ 0x011211a0 (SporeApp(V2).c:2091620) [ci_lift, frame, unknown_ret]
undefined4 FUN_011211a0_ghidra(void *this, undefined1 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
  
  local_60 = -*(float *)((int)this + 0x30);
  local_5c = -*(float *)((int)this + 0x34);
  local_58 = -*(float *)((int)this + 0x38);
  local_54 = -*(float *)((int)this + 0x3c);
  fVar1 = *(float *)((int)this + 0x38) * *(float *)((int)this + 0x38) +
          *(float *)((int)this + 0x34) * *(float *)((int)this + 0x34) +
          *(float *)((int)this + 0x30) * *(float *)((int)this + 0x30);
  if (fVar1 < *(float *)((int)this + 0x50) != (fVar1 == *(float *)((int)this + 0x50))) {
    local_60 = DAT_015b9b30;
    local_5c = DAT_015b9b34;
    local_58 = DAT_015b9b38;
    local_54 = DAT_015b9b3c;
  }
  getPointForSimplex(this,&local_60,local_50);
  FUN_01120a00(this,local_50);
  pfVar4 = *(float **)((int)this + 0x68);
  fVar1 = pfVar4[2] * pfVar4[2] + pfVar4[1] * pfVar4[1] + *pfVar4 * *pfVar4;
  if (fVar1 < *(float *)((int)this + 0x50) != (fVar1 == *(float *)((int)this + 0x50))) {
    fVar1 = pfVar4[2];
    fVar2 = pfVar4[1];
    fVar3 = *pfVar4;
    *param_2 = local_60;
    param_2[1] = local_5c;
    param_2[2] = local_58;
    param_2[3] = local_54;
    param_2[8] = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    param_2[4] = local_40;
    param_2[5] = local_3c;
    param_2[6] = local_38;
    param_2[7] = local_34;
    param_2[9] = 0.5;
    *param_1 = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34

// FUN_011212f0 @ 0x011212f0 (SporeApp(V2).c:2091677) [frame]
void FUN_011212f0(void *param_1)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
  
  pfVar4 = *(float **)((int)param_1 + 0x68);
  getPointForSimplex(param_1,pfVar4,&local_90);
  pfVar5 = *(float **)((int)param_1 + 0x68);
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  local_a0 = -*pfVar4;
  local_9c = -pfVar4[1];
  local_98 = -pfVar4[2];
  local_94 = -pfVar4[3];
  getPointForSimplex(param_1,&local_a0,&local_50);
  pfVar4 = *(float **)((int)param_1 + 0x68);
  fVar2 = (local_90 - fVar1) * (local_90 - fVar1) +
          (local_8c - fVar2) * (local_8c - fVar2) + (local_88 - fVar3) * (local_88 - fVar3);
  fVar1 = (local_50 - *pfVar4) * (local_50 - *pfVar4) +
          (local_4c - pfVar4[1]) * (local_4c - pfVar4[1]) +
          (local_48 - pfVar4[2]) * (local_48 - pfVar4[2]);
  if (fVar1 < fVar2 != (fVar1 == fVar2)) {
    FUN_01120a00(param_1,&local_90);
    return;
  }
  FUN_01120a00(param_1,&local_50);
  return;
}
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_50
#undef local_4c
#undef local_48

// FUN_011213e0 @ 0x011213e0 (SporeApp(V2).c:2091723) [frame]
void FUN_011213e0(void *param_1)
{
  GHIDRA_FRAME(0xd0);
  float fVar1;
  float *pfVar2;
  float fVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
#define local_d0 GHIDRA_FARR(float, [6], 0xd0)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FARR(float, [4], 0xb0)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FARR(float, [16], 0x90)
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  pfVar2 = *(float **)((int)param_1 + 0x68);
  local_b0[0] = *pfVar2 - pfVar2[4];
  local_b0[1] = pfVar2[1] - pfVar2[5];
  local_b0[2] = pfVar2[2] - pfVar2[6];
  local_b0[3] = pfVar2[3] - pfVar2[7];
  local_b4 = ABS(local_b0[1]);
  local_b8 = ABS(local_b0[2]);
  bVar4 = ABS(local_b0[0]) <= local_b4;
  fVar1 = ABS(local_b0[0]);
  if (!bVar4) {
    fVar1 = local_b4;
  }
  uVar5 = (uint)!bVar4;
  uVar6 = 2;
  if (local_b8 < fVar1) {
    uVar5 = 2;
    uVar6 = (uint)!bVar4;
  }
  fVar3 = local_b0[uVar6];
  fVar1 = local_b0[bVar4];
  local_d0[uVar5] = 0.0;
  local_d0[bVar4] = fVar3;
  local_d0[uVar6] = -fVar1;
  local_a0 = local_d0[2] * local_b0[1] - local_d0[1] * local_b0[2];
  local_9c = local_b0[2] * local_d0[0] - local_d0[2] * local_b0[0];
  local_98 = local_d0[1] * local_b0[0] - local_d0[0] * local_b0[1];
  fVar1 = local_d0[0] * local_d0[0] + local_d0[2] * local_d0[2] + local_d0[1] * local_d0[1];
  if (fVar1 == 0.0) {
    local_d0[3] = 0.0;
  }
  else {
    local_d0[3] = 1.0 / SQRT(fVar1);
  }
  local_d0[0] = local_d0[0] * local_d0[3];
  local_d0[1] = local_d0[1] * local_d0[3];
  local_d0[2] = local_d0[2] * local_d0[3];
  local_d0[3] = local_d0[3] * 0.0;
  fVar1 = local_a0 * local_a0 + local_9c * local_9c + local_98 * local_98;
  if (fVar1 == 0.0) {
    local_94 = 0.0;
  }
  else {
    local_94 = 1.0 / SQRT(fVar1);
  }
  local_a0 = local_94 * local_a0;
  local_9c = local_9c * local_94;
  local_98 = local_98 * local_94;
  local_94 = local_94 * 0.0;
  FUN_011210c0(param_1,local_d0,*(float **)((int)param_1 + 0x68),local_90,&local_b8);
  FUN_011210c0(param_1,&local_a0,*(float **)((int)param_1 + 0x68),local_50,&local_b4);
  if (local_b4 < local_b8) {
    FUN_01120a00(param_1,local_90);
    return;
  }
  FUN_01120a00(param_1,local_50);
  return;
}
#undef local_d0
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_50

// FUN_01121610 @ 0x01121610 (SporeApp(V2).c:2091803) [code_label, frame]
#undef DAT_016e42d0
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
undefined4 FUN_01121610(void *this, float *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_01121c09();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float *pfVar12;
  bool bVar13;
  char *pcVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
#define local_89 GHIDRA_FVAR(undefined1, 0x89)
#define local_88 GHIDRA_FARR(float, [2], 0x88)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
  
  iVar18 = -1;
  switch(**(undefined4 **)((int)this + 0x6c)) {
  case 0: ;
    break;
  case 1: ;
    goto switchD_01121635_caseD_1;
  case 2: ;
    goto switchD_01121635_caseD_2;
  case 3: ;
    goto switchD_01121635_caseD_3;
  case 4: ;
    goto switchD_01121635_caseD_4;
  default: ;
switchD_01121635_default: ;
    *param_2 = 3;
    return 1;
  }
  do {
    pcVar14 = (char *)FUN_011211a0(this,&local_89,param_1);
    if (*pcVar14 != '\0') {
      *param_2 = 0;
      return 1;
    }
    iVar18 = 0;
switchD_01121635_caseD_1: ;
    while (pfVar9 = *(float **)((int)this + 0x68),
          fVar1 = pfVar9[2] * pfVar9[2] + pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9,
          fVar1 < *(float *)((int)this + 0x50) == (fVar1 == *(float *)((int)this + 0x50))) {
      iVar18 = 1;
      FUN_011212f0(this);
switchD_01121635_caseD_2: ;
      while (pfVar9 = *(float **)((int)this + 0x68),
            fVar1 = (*pfVar9 - pfVar9[4]) * (*pfVar9 - pfVar9[4]) +
                    (pfVar9[1] - pfVar9[5]) * (pfVar9[1] - pfVar9[5]) +
                    (pfVar9[2] - pfVar9[6]) * (pfVar9[2] - pfVar9[6]),
            fVar1 < *(float *)((int)this + 0x50) == (fVar1 == *(float *)((int)this + 0x50))) {
        iVar18 = 2;
        FUN_011213e0(this);
switchD_01121635_caseD_3: ;
        while( true ) {
          pfVar9 = *(float **)((int)this + 0x68);
          local_80 = pfVar9[4] - pfVar9[8];
          local_7c = pfVar9[5] - pfVar9[9];
          local_64 = 0.0;
          local_70 = (pfVar9[6] - pfVar9[10]) * (pfVar9[1] - pfVar9[5]) -
                     local_7c * (pfVar9[2] - pfVar9[6]);
          local_6c = (pfVar9[2] - pfVar9[6]) * local_80 -
                     (pfVar9[6] - pfVar9[10]) * (*pfVar9 - pfVar9[4]);
          local_68 = local_7c * (*pfVar9 - pfVar9[4]) - (pfVar9[1] - pfVar9[5]) * local_80;
          if (local_6c * local_6c + local_68 * local_68 + local_70 * local_70 == 0.0) break;
          iVar18 = 3;
          fVar1 = local_6c * local_6c + local_68 * local_68 + local_70 * local_70;
          if (fVar1 == 0.0) {
            local_64 = 0.0;
          }
          else {
            local_64 = 1.0 / SQRT(fVar1);
          }
          local_70 = local_70 * local_64;
          local_6c = local_6c * local_64;
          local_68 = local_68 * local_64;
          local_64 = local_64 * 0.0;
          FUN_011210c0(this,&local_70,*(float **)((int)this + 0x68),&local_50,local_88);
          if (local_88[0] < *(float *)((int)this + 0x40)) {
            *param_1 = local_70;
            param_1[2] = local_68;
            param_1[3] = local_64;
            param_1[8] = 0.0;
            param_1[1] = local_6c;
            pfVar9 = *(float **)((int)this + 0x68);
            FUN_01105630((float *)&DAT_016e42d0,pfVar9,pfVar9 + 4,pfVar9 + 8,&local_80);
            pfVar9 = *(float **)((int)this + 0x60);
            fVar1 = *pfVar9;
            fVar11 = pfVar9[1];
            fVar2 = pfVar9[3];
            fVar3 = pfVar9[4];
            fVar4 = pfVar9[5];
            fVar5 = pfVar9[7];
            fVar6 = pfVar9[8];
            fVar7 = pfVar9[9];
            fVar8 = pfVar9[0xb];
            param_1[6] = local_78 * pfVar9[10] + local_7c * pfVar9[6] + local_80 * pfVar9[2];
            param_1[7] = local_78 * fVar8 + local_7c * fVar5 + local_80 * fVar2;
            param_1[4] = local_78 * fVar6 + local_7c * fVar3 + local_80 * fVar1;
            param_1[5] = local_78 * fVar7 + local_7c * fVar4 + local_80 * fVar11;
            goto LAB_01121beb;
          }
          iVar10 = *(int *)((int)this + 0x68);
          iVar15 = **(int **)((int)this + 0x6c) * 0x10;
          *(float *)(iVar15 + iVar10) = local_50;
          iVar15 = iVar15 + iVar10;
          *(undefined4 *)(iVar15 + 4) = local_4c;
          *(undefined4 *)(iVar15 + 8) = local_48;
          *(undefined4 *)(iVar15 + 0xc) = local_44;
          iVar10 = *(int *)((int)this + 0x60);
          iVar15 = **(int **)((int)this + 0x6c) * 0x10;
          *(undefined4 *)(iVar15 + iVar10) = local_40;
          iVar15 = iVar15 + iVar10;
          *(undefined4 *)(iVar15 + 4) = local_3c;
          *(undefined4 *)(iVar15 + 8) = local_38;
          *(undefined4 *)(iVar15 + 0xc) = local_34;
          puVar16 = (undefined4 *)(**(int **)((int)this + 0x6c) * 0x10 + *(int *)((int)this + 100));
          *puVar16 = local_30;
          puVar16[1] = local_2c;
          puVar16[2] = local_28;
          puVar16[3] = local_24;
          **(int **)((int)this + 0x6c) = **(int **)((int)this + 0x6c) + 1;
switchD_01121635_caseD_4: ;
          pfVar9 = *(float **)((int)this + 0x68);
          local_60[0] = pfVar9[4] - pfVar9[8];
          local_60[1] = pfVar9[5] - pfVar9[9];
          fVar11 = (pfVar9[6] - pfVar9[10]) * (pfVar9[1] - pfVar9[5]) -
                   local_60[1] * (pfVar9[2] - pfVar9[6]);
          fVar2 = (pfVar9[2] - pfVar9[6]) * local_60[0] -
                  (pfVar9[6] - pfVar9[10]) * (*pfVar9 - pfVar9[4]);
          fVar1 = local_60[1] * (*pfVar9 - pfVar9[4]) - (pfVar9[1] - pfVar9[5]) * local_60[0];
          fVar3 = (pfVar9[0xd] - pfVar9[1]) * fVar2 +
                  (pfVar9[0xe] - pfVar9[2]) * fVar1 + (pfVar9[0xc] - *pfVar9) * fVar11;
          if ((fVar2 * fVar2 + fVar1 * fVar1 + fVar11 * fVar11) * *(float *)((int)this + 0x50) <
              fVar3 * fVar3) {
            *param_2 = 0;
            return 0;
          }
          if (2 < iVar18) goto LAB_01121c09;
          **(int **)((int)this + 0x6c) = **(int **)((int)this + 0x6c) + -1;
        }
        if (1 < iVar18) {
          param_1[8] = 0.0;
          pfVar9 = *(float **)((int)this + 0x68);
          local_60[0] = *pfVar9 - pfVar9[4];
          local_60[1] = pfVar9[1] - pfVar9[5];
          local_60[2] = pfVar9[2] - pfVar9[6];
          fVar1 = ABS(*pfVar9 - pfVar9[4]);
          fVar11 = ABS(pfVar9[1] - pfVar9[5]);
          bVar13 = fVar1 <= fVar11;
          if (!bVar13) {
            fVar1 = fVar11;
          }
          uVar17 = (uint)!bVar13;
          uVar19 = 2;
          if (ABS(pfVar9[2] - pfVar9[6]) < fVar1) {
            uVar17 = 2;
            uVar19 = (uint)!bVar13;
          }
          fVar11 = local_60[uVar19];
          fVar1 = local_60[bVar13];
          param_1[uVar17] = 0.0;
          param_1[3] = 0.0;
          param_1[bVar13] = fVar11;
          param_1[uVar19] = -fVar1;
          fVar1 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
          if (fVar1 == 0.0) {
            fVar1 = 0.0;
          }
          else {
            fVar1 = 1.0 / SQRT(fVar1);
          }
          *param_1 = fVar1 * *param_1;
          param_1[1] = fVar1 * param_1[1];
          param_1[2] = fVar1 * param_1[2];
          param_1[3] = fVar1 * param_1[3];
          pfVar9 = *(float **)((int)this + 0x68);
          pfVar12 = *(float **)((int)this + 0x60);
          fVar1 = ABS(pfVar9[2]) + ABS(pfVar9[1]) + ABS(*pfVar9);
          fVar1 = fVar1 / (fVar1 + fVar1 + 1.1920929e-07);
          fVar11 = 1.0 - fVar1;
          param_1[4] = fVar1 * pfVar12[4] + fVar11 * *pfVar12;
          param_1[5] = fVar1 * pfVar12[5] + fVar11 * pfVar12[1];
          param_1[6] = fVar1 * pfVar12[6] + fVar11 * pfVar12[2];
          param_1[7] = fVar1 * pfVar12[7] + fVar11 * pfVar12[3];
LAB_01121beb: ;
          param_1[9] = 0.5;
          *param_2 = 0;
          return 1;
        }
        **(int **)((int)this + 0x6c) = **(int **)((int)this + 0x6c) + -1;
      }
      if (0 < iVar18) {
LAB_01121c09: ;
        *param_2 = 3;
        return 1;
      }
      **(int **)((int)this + 0x6c) = **(int **)((int)this + 0x6c) + -1;
    }
    if (-1 < iVar18) goto switchD_01121635_default;
    **(int **)((int)this + 0x6c) = **(int **)((int)this + 0x6c) + -1;
  } while( true );
}
#undef local_89
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_50
#undef local_4c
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
#undef DAT_016e42d0
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))

// calculatePenetrationDepth @ 0x01121c60 (SporeApp(V2).c:2092041) [ci_lift, frame]
int calculatePenetrationDepth_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x2ed8);
  int iVar1;
  float *pfVar2;
  int iVar3;
#define local_2ed4 GHIDRA_FVAR(int, 0x2ed4)
#define local_2ed0 GHIDRA_FVAR(float, 0x2ed0)
#define local_2ecc GHIDRA_FVAR(float, 0x2ecc)
#define local_2ec8 GHIDRA_FVAR(float, 0x2ec8)
#define local_2ec4 GHIDRA_FVAR(float, 0x2ec4)
#define local_2ec0 GHIDRA_FARR(undefined1, [8], 0x2ec0)
#define local_2eb8 GHIDRA_FVAR(int, 0x2eb8)
#define afStack_2ea0 GHIDRA_FARR(float, [12], 0x2ea0)
#define auStack_2e70 GHIDRA_FARR(undefined4, [2967], 0x2e70)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x1121c70;
  do {
    local_2ed4 = 0;
    iVar1 = FUN_01121610(this,param_1,&local_2ed4);
    if (iVar1 == 1) {
      if (local_2ed4 != 3) {
        return local_2ed4;
      }
    }
    else {
      FUN_01120850(local_2ec0,*(undefined4 **)((int)this + 0x60),*(undefined4 **)((int)this + 100),
                   *(undefined4 **)((int)this + 0x68));
      pfVar2 = (float *)FUN_01120770((int)local_2ec0);
      iVar1 = local_2eb8 * 0x10;
      auStack_2e70[local_2eb8 * 0x10] = 0;
      local_2eb8 = local_2eb8 + 1;
      getPointForSimplex(this,pfVar2,afStack_2ea0 + iVar1);
      iVar3 = FUN_01120a80(this,local_2ec0,pfVar2,afStack_2ea0 + iVar1,&local_2ed4);
      iVar1 = local_2eb8;
      while (local_2eb8 = iVar1, iVar3 != 1) {
        if (0x36 < iVar1) {
          iVar1 = 2;
          goto LAB_01121dee;
        }
        pfVar2 = (float *)FUN_01120770((int)local_2ec0);
        local_2eb8 = local_2eb8 + 1;
        auStack_2e70[iVar1 * 0x10] = 0;
        getPointForSimplex(this,pfVar2,afStack_2ea0 + iVar1 * 0x10);
        iVar3 = FUN_01120a80(this,local_2ec0,pfVar2,afStack_2ea0 + iVar1 * 0x10,&local_2ed4);
        iVar1 = local_2eb8;
      }
      iVar1 = local_2ed4;
      if (local_2ed4 != 3) {
LAB_01121dee: ;
        FUN_01120c40(this,local_2ec0,pfVar2,param_1);
        return iVar1;
      }
    }
    iVar1 = *(int *)((int)this + 0x5c) + 1;
    *(int *)((int)this + 0x5c) = iVar1;
    if (iVar1 == 1) {
      **(undefined4 **)((int)this + 0x6c) = 1;
    }
    else {
      if (0x13 < iVar1) {
        return local_2ed4;
      }
      **(undefined4 **)((int)this + 0x6c) = 0;
      FUN_01120eb0(*(int *)((int)this + 0x5c),-0.0001,0.0001,&local_2ed0);
      local_2ed0 = local_2ed0 + *(float *)((int)this + 0x30);
      local_2ecc = local_2ecc + *(float *)((int)this + 0x34);
      local_2ec8 = local_2ec8 + *(float *)((int)this + 0x38);
      local_2ec4 = local_2ec4 + *(float *)((int)this + 0x3c);
      *(float *)((int)this + 0x38) = local_2ec8;
      *(float *)((int)this + 0x3c) = local_2ec4;
      *(float *)((int)this + 0x30) = local_2ed0;
      *(float *)((int)this + 0x34) = local_2ecc;
    }
  } while( true );
}
#undef local_2ed4
#undef local_2ed0
#undef local_2ecc
#undef local_2ec8
#undef local_2ec4
#undef local_2ec0
#undef local_2eb8
#undef afStack_2ea0
#undef auStack_2e70
#undef uStack_14

// FUN_011223b0 @ 0x011223b0 (SporeApp(V2).c:2092369) [ci_lift, unknown_ret]
undefined4 FUN_011223b0_ghidra(undefined1 *param_1, int param_2, int param_3, char *param_4, char *param_5, char *param_6)
{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  
  sVar1 = **(short **)(param_2 + 0x10);
  sVar2 = **(short **)(param_2 + 0x14);
  sVar3 = **(short **)(param_2 + 0x18);
  sVar4 = **(short **)(param_3 + 0x10);
  sVar5 = **(short **)(param_3 + 0x14);
  sVar6 = **(short **)(param_3 + 0x18);
  bVar7 = true;
  if (sVar1 == sVar4) {
    if ((sVar2 == sVar5) || (sVar2 == sVar6)) {
      bVar7 = *param_4 == '\0';
      *param_4 = '\x01';
    }
    if ((sVar3 == sVar5) || (sVar3 == sVar6)) {
      if (*param_5 != '\0') {
        bVar7 = false;
      }
      *param_5 = '\x01';
    }
  }
  if (sVar1 == sVar5) {
    if (sVar2 == sVar6) {
      if (*param_4 != '\0') {
        bVar7 = false;
      }
      *param_4 = '\x01';
    }
    if (sVar3 == sVar6) {
      if (*param_5 != '\0') {
        bVar7 = false;
      }
      *param_5 = '\x01';
    }
  }
  if (((sVar2 == sVar4) && ((sVar3 == sVar5 || (sVar3 == sVar6)))) ||
     ((sVar2 == sVar5 && (sVar3 == sVar6)))) {
    if (*param_6 != '\0') {
      bVar7 = false;
    }
    *param_6 = '\x01';
  }
  *param_1 = bVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01122480 @ 0x01122480 (SporeApp(V2).c:2092427) [ci_lift, unknown_ret]
undefined4 FUN_01122480_ghidra(char *param_1, int *param_2, int *param_3, int *param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar4 = 0;
  cVar3 = '\x01';
  local_8 = 0;
  do {
    if (param_4[1] <= local_8) break;
    iVar6 = 0;
    if (cVar3 != '\0') {
      iVar5 = 0;
      do {
        if (param_2[1] <= iVar6) break;
        pfVar2 = (float *)(*param_2 + iVar5);
        pfVar1 = (float *)(*param_4 + iVar4);
        if ((cVar3 == '\0') ||
           (param_5 <= *pfVar1 * *pfVar2 + pfVar2[1] * pfVar1[1] + pfVar2[2] * pfVar1[2] + pfVar1[3]
           )) {
          cVar3 = '\0';
        }
        else {
          cVar3 = '\x01';
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (cVar3 != '\0');
    }
    iVar6 = 0;
    if (cVar3 != '\0') {
      iVar5 = 0;
      do {
        if (param_3[1] <= iVar6) break;
        if ((cVar3 == '\0') ||
           (pfVar2 = (float *)(*param_3 + iVar5), pfVar1 = (float *)(*param_4 + iVar4),
           param_5 <=
           *pfVar2 * *pfVar1 +
           pfVar2[1] * pfVar1[1] +
           *(float *)(*param_3 + 8 + iVar5) * *(float *)(*param_4 + 8 + iVar4) + pfVar1[3])) {
          cVar3 = '\0';
        }
        else {
          cVar3 = '\x01';
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (cVar3 != '\0');
    }
    local_8 = local_8 + 1;
    iVar4 = iVar4 + 0x10;
  } while (cVar3 != '\0');
  *param_1 = cVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011228f0 @ 0x011228f0 (SporeApp(V2).c:2092664) [frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined1 * FUN_011228f0(undefined1 *param_1, int param_2, int param_3, int param_4, int *param_5, int *param_6)
{
  GHIDRA_FRAME(0x90);
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
#define local_8d GHIDRA_FVAR(char, 0x8d)
#define local_8c GHIDRA_FARR(char, [4], 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  local_88 = *(float *)(param_2 + 0x14);
  local_8c[0] = '\0';
  local_6c = (undefined4 *)0x0;
  local_68 = 0;
  local_64 = 0x80000000;
  local_78 = (undefined4 *)0x0;
  local_74 = 0;
  local_70 = 0x80000000;
  local_84 = (undefined4 *)0x0;
  local_80 = 0;
  local_7c = 0x80000000;
  if (0 < param_4) {
    puVar6 = (undefined4 *)(param_3 + 8);
    do {
      if (local_80 == (local_7c & 0x3fffffff)) {
        reserveMore(&local_84,0x10);
      }
      puVar3 = local_84 + local_80 * 4;
      local_80 = local_80 + 1;
      *puVar3 = puVar6[-2];
      puVar3[1] = puVar6[-1];
      puVar3[2] = *puVar6;
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + 4;
      param_4 = param_4 + -1;
      puVar3[3] = *puVar1;
    } while (param_4 != 0);
  }
  if (*(char *)(param_2 + 1) != '\0') {
    FUN_01115e20(param_6,local_50,local_60);
    FUN_01115e20((int *)&local_84,local_30,local_40);
  }
  FUN_01118f50(&local_8d,param_2,param_5,param_6,local_20,local_8c,(uint *)&local_78,
               (int *)&local_6c);
  if (local_8c[0] == '\0') {
    puVar4 = (undefined1 *)
             FUN_01122680(&local_8d,(int *)&local_84,(int)param_5,param_6,(int *)&local_78,
                          (int *)&local_6c,local_88);
  }
  else {
    puVar4 = (undefined1 *)
             FUN_01122580(&local_8d,(int *)&local_84,param_5,param_6,(int *)&local_78,
                          (int *)&local_6c,local_88);
  }
  uVar2 = *puVar4;
  if (*(char *)(param_2 + 1) != '\0') {
    FUN_01116050(param_6,local_50,local_60);
    FUN_01116050((int *)&local_84,local_30,local_40);
  }
  *param_1 = uVar2;
  if ((local_7c & 0x80000000) == 0) {
    pvVar5 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar5,local_84,local_7c << 4,0x14);
  }
  if ((local_70 & 0x80000000) == 0) {
    pvVar5 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar5,local_78,local_70 << 4,0x14);
  }
  if ((local_64 & 0x80000000) == 0) {
    pvVar5 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar5,local_6c,local_64 << 5,0x14);
  }
  return param_1;
}
#undef local_8d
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
#undef local_50
#undef local_40
#undef local_30
#undef local_20
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// eastl_hashtable_find_122b20 @ 0x01122b20 (SporeApp(V2).c:2092759)
void eastl_hashtable_find_122b20(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    puVar2 = (undefined4 *)(param_1 + 0xfb4);
    do {
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x14;
    } while (iVar1 < *(int *)(param_1 + 0x10));
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    puVar2 = (undefined4 *)(param_1 + 0x50);
    do {
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x10;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}

// hkWingedEdge_Triangle_calcStateAndUpdateTolerance @ 0x01122b70 (SporeApp(V2).c:2092788)
undefined4 hkWingedEdge_Triangle_calcStateAndUpdateTolerance(void *this, float *param_1, float *param_2, float *param_3)
{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  pfVar1 = *(float **)((int)this + 0x14);
  uVar4 = 1;
  fVar2 = (*param_1 - *pfVar1) * *(float *)this +
          (param_1[1] - pfVar1[1]) * *(float *)((int)this + 4) +
          (param_1[2] - pfVar1[2]) * *(float *)((int)this + 8);
  if (fVar2 <= *param_2) {
    if (fVar2 + 1e-07 <= *param_2) {
      uVar4 = 2;
    }
    else {
      *param_2 = fVar2 + 1e-07;
      uVar4 = 2;
    }
  }
  else if (fVar2 < *param_3) {
    *param_3 = fVar2;
  }
  uVar3 = 4;
  if (*param_2 < *param_3) {
    uVar3 = uVar4;
  }
  return uVar3;
}

// FUN_01122c00 @ 0x01122c00 (SporeApp(V2).c:2092822)
int FUN_01122c00(void *this, double param_1_, float *param_2, int *param_3, int *param_4)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  int *local_8;
  int local_4;
  
  iVar3 = 0;
  local_8 = (int *)((int)param_1 + 0x1c);
  local_4 = 0;
  do {
    piVar1 = (int *)*local_8;
    this_00 = (void *)piVar1[3];
    if (*(int *)((int)this_00 + 0x44) == 0) {
      iVar2 = hkWingedEdge_Triangle_calcStateAndUpdateTolerance(this_00,param_2,this,(float *)((int)this + 4));
      *(int *)((int)this_00 + 0x44) = iVar2;
      if (iVar2 == 1) {
        iVar3 = FUN_01122c00(this,ghidra_p2f((void *)(this_00)),param_2,param_3,param_4);
        if (iVar3 == 2) break;
      }
      else if (iVar2 == 4) {
        iVar3 = 2;
        break;
      }
    }
    if (*(int *)((int)this_00 + 0x44) == 2) {
      *(int **)(*piVar1 + 0x30) = piVar1;
      *param_3 = *param_3 + 1;
      *param_4 = (int)piVar1;
    }
    local_4 = local_4 + 1;
    local_8 = local_8 + 4;
  } while (local_4 < 3);
  *(undefined4 *)((int)param_1 + 0x10) = 0x7f7fffee;
  *(float *)((int)this + *(int *)((int)this + 0xc) * 4 + 0xde0) = param_1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  return iVar3;
}

// FUN_01122cd0 @ 0x01122cd0 (SporeApp(V2).c:2092866)
void FUN_01122cd0(void *this, int *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((int)this + 0xc) + -1;
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = param_2;
    param_2 = (undefined4 *)((int)this + iVar1 * 4 + 0xde0);
    do {
      if (iVar1 < 0) break;
      *(undefined4 *)(*param_1 + param_1[1] * 4) = *param_2;
      param_1[1] = param_1[1] + 1;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      puVar2 = (undefined4 *)((int)puVar2 + -1);
      param_2 = param_2 + -1;
      iVar1 = iVar1 + -1;
    } while (puVar2 != (undefined4 *)0x0);
    if (0 < (int)puVar2) {
      do {
        iVar1 = *(int *)((int)this + 0x10);
        *(int *)((int)this + 0x10) = iVar1 + 1;
        *(int *)(*param_1 + param_1[1] * 4) = iVar1 * 0x50 + 0xf70 + (int)this;
        puVar2 = (undefined4 *)((int)puVar2 + -1);
        param_1[1] = param_1[1] + 1;
      } while (puVar2 != (undefined4 *)0x0);
    }
  }
  return;
}

// FUN_01122d50 @ 0x01122d50 (SporeApp(V2).c:2092900)
byte FUN_01122d50(void *this, int *param_1, undefined4 param_2, float *param_3, float *param_4)
{
  int iVar1;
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
  int *piVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float fVar19;
  int iVar20;
  int iVar21;
  undefined4 *puVar22;
  float *pfVar23;
  int local_2c;
  
  iVar21 = param_1[1];
  iVar20 = 0;
  pfVar23 = param_3;
  if (0 < iVar21) {
    do {
      if (pfVar23 == (float *)0x0) {
        return 2;
      }
      piVar14 = (int *)*param_1;
      pfVar15 = (float *)piVar14[iVar20];
      iVar1 = iVar20 + 1;
      if (iVar1 < iVar21) {
        local_2c = piVar14[iVar20 + 1];
      }
      else {
        local_2c = *piVar14;
      }
      pfVar15[8] = ghidra_p2f((void *)(pfVar15));
      pfVar15[0xc] = ghidra_p2f((void *)(pfVar15));
      pfVar15[0x10] = ghidra_p2f((void *)(pfVar15));
      pfVar16 = pfVar15 + 0xd;
      pfVar15[10] = ghidra_p2f((void *)(pfVar16));
      pfVar17 = pfVar15 + 5;
      pfVar15[0xe] = ghidra_p2f((void *)(pfVar17));
      pfVar18 = pfVar15 + 9;
      pfVar15[6] = ghidra_p2f((void *)(pfVar18));
      *pfVar17 = *(float *)ghidra_f2p(pfVar23[1]);
      *pfVar18 = *pfVar23;
      *pfVar16 = *param_4;
      pfVar23[2] = ghidra_p2f((void *)(pfVar17));
      pfVar15[7] = ghidra_p2f((void *)(pfVar23));
      *(float **)(local_2c + 0x2c) = pfVar16;
      pfVar16 = (float *)ghidra_f2p(*pfVar16);
      pfVar15[0xf] = (float)(local_2c + 0x24);
      pfVar17 = (float *)ghidra_f2p(*pfVar17);
      pfVar18 = (float *)ghidra_f2p(*pfVar18);
      fVar2 = *pfVar17;
      fVar3 = *pfVar18;
      fVar4 = pfVar17[1];
      fVar5 = pfVar18[1];
      fVar6 = pfVar17[2];
      fVar7 = pfVar18[2];
      fVar8 = *pfVar18;
      fVar9 = *pfVar16;
      fVar10 = pfVar18[1];
      fVar11 = pfVar16[1];
      fVar12 = pfVar18[2];
      fVar13 = pfVar16[2];
      pfVar15[3] = 0.0;
      fVar19 = (fVar12 - fVar13) * (fVar4 - fVar5) - (fVar10 - fVar11) * (fVar6 - fVar7);
      *pfVar15 = fVar19;
      fVar6 = (fVar6 - fVar7) * (fVar8 - fVar9) - (fVar12 - fVar13) * (fVar2 - fVar3);
      pfVar15[1] = fVar6;
      fVar2 = (fVar10 - fVar11) * (fVar2 - fVar3) - (fVar4 - fVar5) * (fVar8 - fVar9);
      pfVar15[2] = fVar2;
      fVar3 = fVar19 * fVar19 + fVar6 * fVar6 + fVar2 * fVar2;
      if (fVar3 == 0.0) {
        return 2;
      }
      if (fVar3 == 0.0) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = 1.0 / SQRT(fVar3);
      }
      *pfVar15 = fVar19 * fVar3;
      pfVar15[1] = fVar6 * fVar3;
      pfVar15[2] = fVar2 * fVar3;
      pfVar15[3] = fVar3 * 0.0;
      pfVar15[4] = fVar19 * fVar3 * *pfVar17 +
                   fVar6 * fVar3 * pfVar17[1] + fVar2 * fVar3 * pfVar17[2];
      pfVar15 = pfVar23 + 1;
      pfVar23 = *(float **)(*(int *)ghidra_f2p(*pfVar15) + 0x30);
      *(undefined4 *)(*(int *)ghidra_f2p(*pfVar15) + 0x30) = 0;
      iVar21 = param_1[1];
      iVar20 = iVar1;
    } while (iVar1 < iVar21);
  }
  iVar21 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    puVar22 = (undefined4 *)((int)this + 0xfb4);
    do {
      *puVar22 = 0;
      iVar21 = iVar21 + 1;
      puVar22 = puVar22 + 0x14;
    } while (iVar21 < *(int *)((int)this + 0x10));
  }
  iVar21 = 0;
  if (0 < *(int *)((int)this + 8)) {
    puVar22 = (undefined4 *)((int)this + 0x50);
    do {
      *puVar22 = 0;
      iVar21 = iVar21 + 1;
      puVar22 = puVar22 + 0x10;
    } while (iVar21 < *(int *)((int)this + 8));
  }
  return (param_3 == pfVar23) - 1U & 2;
}

// hkWingedEdge_Triangle_calculateTriangleData @ 0x01122f70 (SporeApp(V2).c:2093030)
void hkWingedEdge_Triangle_calculateTriangleData(float *param_1)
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
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  
  pfVar13 = (float *)ghidra_f2p(param_1[9]);
  pfVar14 = (float *)ghidra_f2p(param_1[5]);
  fVar1 = *pfVar14;
  fVar2 = *pfVar13;
  pfVar15 = (float *)ghidra_f2p(param_1[0xd]);
  fVar3 = pfVar14[1];
  fVar4 = pfVar13[1];
  fVar5 = pfVar14[2];
  fVar6 = pfVar13[2];
  fVar7 = *pfVar13;
  fVar8 = *pfVar15;
  fVar9 = pfVar13[1];
  fVar10 = pfVar15[1];
  fVar11 = pfVar13[2];
  fVar12 = pfVar15[2];
  param_1[3] = 0.0;
  fVar16 = (fVar11 - fVar12) * (fVar3 - fVar4) - (fVar9 - fVar10) * (fVar5 - fVar6);
  *param_1 = fVar16;
  fVar5 = (fVar5 - fVar6) * (fVar7 - fVar8) - (fVar11 - fVar12) * (fVar1 - fVar2);
  param_1[1] = fVar5;
  fVar1 = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar7 - fVar8) * (fVar3 - fVar4);
  param_1[2] = fVar1;
  fVar2 = fVar16 * fVar16 + fVar5 * fVar5 + fVar1 * fVar1;
  if (fVar2 == 0.0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = 1.0 / SQRT(fVar2);
  }
  *param_1 = fVar16 * fVar2;
  param_1[1] = fVar5 * fVar2;
  param_1[2] = fVar1 * fVar2;
  param_1[3] = fVar2 * 0.0;
  param_1[4] = fVar16 * fVar2 * *pfVar14 + fVar5 * fVar2 * pfVar14[1] + fVar1 * fVar2 * pfVar14[2];
  return;
}

// FUN_01123070 @ 0x01123070
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ pfVar9 = (float *)pfVar7[iVar10 * 4 + 7]; */
float * FUN_01123070_ghidra(void *this, float *param_1)
{
  ghidra_unimplemented("FUN_01123070_ghidra");
  return (float *)0;
}
#if 0
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  bool bVar11;
  
  eastl_hashtable_find_122b20((int)this);
  bVar11 = false;
  pfVar9 = (float *)0x0;
  pfVar7 = param_1;
  do {
    if (bVar11) {
      return pfVar7;
    }
    pfVar7[0x11] = 4.2039e-45;
    iVar10 = 0;
    pfVar8 = pfVar7 + 5;
    do {
      if (pfVar8 != pfVar9) {
        pfVar1 = (float *)*pfVar8;
        pfVar2 = *(float **)pfVar8[1];
        fVar3 = *pfVar2 - *pfVar1;
        fVar5 = pfVar2[1] - pfVar1[1];
        fVar6 = pfVar2[2] - pfVar1[2];
        fVar4 = (fVar5 * pfVar7[2] - fVar6 * pfVar7[1]) * *pfVar1 +
                (fVar3 * pfVar7[1] - fVar5 * *pfVar7) * pfVar1[2] +
                (fVar6 * *pfVar7 - fVar3 * pfVar7[2]) * pfVar1[1];
        if ((ABS(fVar4) * fVar4 < (fVar5 * fVar5 + fVar3 * fVar3 + fVar6 * fVar6) * -9.9999994e-11)
           && ((pfVar1 = *(float **)((int)pfVar8[2] + 0xc), param_1[4] <= 0.0 ||
               (param_1[4] * 0.9 <= pfVar1[4])))) {
          pfVar9 = (float *)pfVar7[iVar10 * 4 + 7];
          bVar11 = pfVar1[0x11] == 4.2039e-45;
          pfVar7 = pfVar1;
          break;
        }
      }
      iVar10 = iVar10 + 1;
      pfVar8 = pfVar8 + 4;
    } while (iVar10 < 3);
    if (iVar10 == 3) {
      return pfVar7;
    }
  } while( true );
#endif

// FUN_011231a0 @ 0x011231a0 (SporeApp(V2).c:2093145) [code_label]
void FUN_011231a0(int param_1, int param_2, float *param_3, int *param_4, int *param_5)
{
  extern uint LAB_011233ae();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float local_18;
  int local_c;
  float local_8;
  int *local_4;
  
  piVar6 = param_5;
  local_c = *(int *)(param_1 + 0x10);
  local_18 = 3.40282e+38;
  if (-1 < local_c + -1) {
    pfVar9 = (float *)((local_c + -1) * 0x50 + 0xf80 + param_1);
    do {
      if ((*pfVar9 * *pfVar9 <= local_18) && (iVar7 = *(int *)(param_2 + 0x10) + -1, 0 < iVar7)) {
        pfVar8 = (float *)(iVar7 * 0x50 + 0xf80 + param_2);
        do {
          if (*pfVar8 * *pfVar8 <= local_18) {
            fVar3 = pfVar8[-4] * pfVar9[-4] + pfVar9[-3] * pfVar8[-3] + pfVar8[-2] * pfVar9[-2];
            if (-0.5 <= fVar3) {
              fVar1 = *pfVar9;
              fVar2 = *pfVar8;
              fVar4 = fVar1 - fVar2 * fVar3;
              fVar5 = fVar2 - fVar1 * fVar3;
              if (fVar4 <= 1.1920929e-07) {
                if (fVar1 <= 1.1920929e-07) {
LAB_011233ae: ;
                  param_5 = (int *)0x3f000000;
                  fVar4 = 0.5;
                  fVar2 = -(fVar3 * fVar3);
                }
                else {
                  param_5 = (int *)0x3f800000;
                  fVar4 = 0.0;
                  fVar2 = fVar2 * fVar2;
                }
              }
              else if (fVar5 <= 1.1920929e-07) {
                if (fVar2 <= 0.0) goto LAB_011233ae;
                param_5 = (int *)0x0;
                fVar4 = 1.0;
                fVar2 = fVar1 * fVar1;
              }
              else {
                if (fVar4 <= fVar5) {
                  fVar1 = fVar4 / fVar5;
                  param_5 = (int *)ghidra_f2p((1.0 / (fVar1 * fVar3 + 1.0)));
                  fVar4 = fVar1 * ghidra_p2f((void *)(param_5));
                  fVar5 = ghidra_p2f((void *)(param_5)) * fVar2;
                  fVar1 = fVar1 * fVar5;
                }
                else {
                  fVar5 = fVar5 / fVar4;
                  fVar4 = 1.0 / (fVar5 * fVar3 + 1.0);
                  param_5 = (int *)ghidra_f2p((fVar5 * fVar4));
                  fVar1 = fVar4 * fVar1;
                  fVar5 = fVar1 * fVar5;
                }
                fVar1 = fVar5 * fVar3 + fVar1;
                fVar2 = fVar1 * fVar1 + (1.0 - fVar3 * fVar3) * fVar5 * fVar5;
              }
              if (fVar2 < local_18) {
                local_4 = param_5;
                *param_4 = (int)(pfVar9 + -4);
                *piVar6 = (int)(pfVar8 + -4);
                local_18 = fVar2;
                local_8 = fVar4;
              }
            }
          }
          pfVar8 = pfVar8 + -0x14;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      pfVar9 = pfVar9 + -0x14;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  pfVar9 = (float *)*param_4;
  *param_3 = local_8 * *pfVar9;
  param_3[1] = local_8 * pfVar9[1];
  param_3[2] = local_8 * pfVar9[2];
  param_3[3] = local_8 * pfVar9[3];
  pfVar9 = (float *)*piVar6;
  *param_3 = ghidra_p2f((void *)(local_4)) * *pfVar9 + *param_3;
  param_3[1] = ghidra_p2f((void *)(local_4)) * pfVar9[1] + param_3[1];
  param_3[2] = ghidra_p2f((void *)(local_4)) * pfVar9[2] + param_3[2];
  param_3[3] = ghidra_p2f((void *)(local_4)) * pfVar9[3] + param_3[3];
  fVar3 = *param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2];
  if (fVar3 == 0.0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 1.0 / SQRT(fVar3);
  }
  *param_3 = fVar3 * *param_3;
  param_3[1] = fVar3 * param_3[1];
  param_3[2] = fVar3 * param_3[2];
  param_3[3] = fVar3 * param_3[3];
  if (0.0 <= local_18) {
    param_3[3] = SQRT(local_18);
    return;
  }
  param_3[3] = 0.0;
  return;
}

// FUN_01123510 @ 0x01123510 (SporeApp(V2).c:2093263)
int FUN_01123510(void *this, void *param_1, float *param_2, int *param_3, int *param_4)
{
  int iVar1;
  
  *param_4 = 0;
  *param_3 = 0;
  *(float *)((int)this + 4) = 3.40282e+38;
  *(undefined4 *)this = 0x33d6bf95;
  iVar1 = hkWingedEdge_Triangle_calcStateAndUpdateTolerance(param_1,param_2,this,(float *)((int)this + 4));
  *(int *)((int)param_1 + 0x44) = iVar1;
  if (iVar1 == 1) {
    iVar1 = FUN_01122c00(this,ghidra_p2f((void *)(param_1)),param_2,param_3,param_4);
    return iVar1;
  }
  return 2;
}

// FUN_01123580 @ 0x01123580
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ pfVar3[6] = (float)(pfVar3 + 9); */
void FUN_01123580_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_01123580_ghidra");
}
#if 0
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *extraout_ECX;
  int extraout_ECX_00;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  
  pfVar4 = (float *)(param_1 + 0xf70);
  *(undefined4 *)(param_1 + 0x10) = 4;
  piVar5 = &DAT_014a6178;
  pfVar3 = pfVar4;
  if (pfVar4 != (float *)(param_1 + 0x10b0)) {
    do {
      pfVar3[6] = (float)(pfVar3 + 9);
      pfVar3[10] = (float)(pfVar3 + 0xd);
      pfVar2 = pfVar3 + 5;
      pfVar3[0x11] = 0.0;
      pfVar3[0xe] = (float)pfVar2;
      for (; pfVar2 < pfVar3 + 0x11; pfVar2 = pfVar2 + 4) {
        pfVar2[3] = (float)pfVar3;
        *pfVar2 = (float)(*piVar5 + 0x20 + param_1);
        pfVar2[2] = (float)(piVar5[2] + piVar5[1] + 0xf84 + param_1);
        piVar5 = piVar5 + 3;
      }
      pfVar3 = pfVar3 + 0x14;
    } while (pfVar3 != (float *)(param_1 + 0x10b0));
  }
  hkWingedEdge_Triangle_calculateTriangleData((float *)(param_1 + 0x1060));
  fVar1 = (float)(param_1 + 0x20);
  iVar6 = param_1 + 0x60;
  if (0.0 < (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x60)) * *extraout_ECX +
            (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 100)) * extraout_ECX[1] +
            (*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x68)) * extraout_ECX[2]) {
    *(int *)(param_1 + 0x1024) = iVar6;
    *(int *)(param_1 + 0xfd4) = iVar6;
    *(int *)(param_1 + 0xf84) = iVar6;
    extraout_ECX[5] = fVar1;
    *(float *)(param_1 + 0xfe4) = fVar1;
    *(float *)(param_1 + 0xfa4) = fVar1;
  }
  iVar6 = 4;
  do {
    hkWingedEdge_Triangle_calculateTriangleData(pfVar4);
    pfVar4 = (float *)(extraout_ECX_00 + 0x50);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
#endif

// FUN_01123680 @ 0x01123680 (SporeApp(V2).c:2093339) [ci_lift, frame, regvars, stackref]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
byte FUN_01123680_ghidra(void *this, undefined4 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x1a0);
  undefined4 stack0x0000000c;
  byte bVar1;
  LPVOID this_00;
  void *this_01;
#define local_19c GHIDRA_FVAR(undefined4 *, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4, 0x198)
#define local_194 GHIDRA_FVAR(int, 0x194)
#define local_190 GHIDRA_FARR(undefined4, [100], 0x190)
  
  local_19c = local_190;
  local_198 = 0;
  local_194 = -0x7fffff9c;
  FUN_01122cd0(this,(int *)&local_19c,param_1);
  bVar1 = FUN_01122d50(this_01,(int *)&local_19c,param_1,param_2,(float *)&stack0x0000000c);
  if (-1 < local_194) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,local_19c,local_194 << 2,0x14);
  }
  return bVar1;
}
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01123710 @ 0x01123710 (SporeApp(V2).c:2093364) [ci_lift, frame, regvars, vcall_this]
void FUN_01123710_ghidra(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  float fVar3;
  float *unaff_ESI;
  float *unaff_EDI;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  unaff_EDI[8] = *param_2;
  unaff_EDI[9] = param_2[1];
  unaff_EDI[10] = param_2[2];
  unaff_EDI[0xb] = param_2[3];
  local_30 = -*param_2;
  local_2c = -param_2[1];
  local_28 = -param_2[2];
  local_24 = -param_2[3];
  (**(code **)(*(int *)this + 0x24))((void *)(this), &local_30);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  uStack_1c = 0;
  local_28 = fVar2 * unaff_ESI[1] + fVar3 * unaff_ESI[2] + fVar1 * *unaff_ESI;
  local_24 = fVar2 * unaff_ESI[5] + fVar3 * unaff_ESI[6] + fVar1 * unaff_ESI[4];
  fStack_20 = fVar2 * unaff_ESI[9] + fVar3 * unaff_ESI[10] + fVar1 * unaff_ESI[8];
  (**(code **)(*param_1 + 0x24))((void *)(param_1), &local_28,unaff_EDI + 4);
  fVar1 = unaff_EDI[4];
  fVar2 = unaff_EDI[5];
  fVar3 = unaff_EDI[6];
  unaff_EDI[0xb] =
       (*unaff_EDI -
       (fVar1 * *unaff_ESI + fVar3 * unaff_ESI[8] + fVar2 * unaff_ESI[4] + unaff_ESI[0xc])) *
       unaff_EDI[8] +
       (unaff_EDI[1] -
       (fVar1 * unaff_ESI[1] + fVar3 * unaff_ESI[9] + fVar2 * unaff_ESI[5] + unaff_ESI[0xd])) *
       unaff_EDI[9] +
       (unaff_EDI[2] -
       (fVar1 * unaff_ESI[2] + fVar3 * unaff_ESI[10] + fVar2 * unaff_ESI[6] + unaff_ESI[0xe])) *
       unaff_EDI[10];
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef fStack_20
#undef uStack_1c

// hkInertiaTensorComputer_computeSphereVolumeMassProperties @ 0x01124060 (SporeApp(V2).c:2093660)
undefined4 hkInertiaTensorComputer_computeSphereVolumeMassProperties(double param_1_, double param_2_, float *param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  if ((param_2 < 0.0 == (param_2 == 0.0)) && (param_1 < 0.0 == (param_1 == 0.0))) {
    param_3[8] = 0.0;
    param_3[9] = 0.0;
    param_3[10] = 0.0;
    param_3[0xb] = 0.0;
    param_3[0xc] = 0.0;
    fVar1 = param_2 * param_1 * param_1 * 0.4;
    param_3[0xd] = 0.0;
    param_3[0xe] = 0.0;
    param_3[0xf] = 0.0;
    param_3[0x10] = 0.0;
    param_3[0x11] = 0.0;
    param_3[0x12] = 0.0;
    param_3[0x13] = 0.0;
    param_3[8] = 1.0;
    param_3[0xd] = 1.0;
    param_3[0x12] = 1.0;
    param_3[8] = fVar1;
    param_3[0xd] = fVar1;
    param_3[0x12] = fVar1;
    param_3[7] = 0.0;
    param_3[6] = 0.0;
    param_3[5] = 0.0;
    param_3[4] = 0.0;
    param_3[1] = param_2;
    *param_3 = param_1 * param_1 * param_1 * 4.1887903;
    return 0;
  }
  return 1;
}

// computeBoxVolumeMassProperties @ 0x01124110 (SporeApp(V2).c:2093698)
undefined4 computeBoxVolumeMassProperties(float *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 < 0.0 != (param_2 == 0.0)) {
    return 1;
  }
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  param_3[8] = 0.0;
  fVar4 = param_2 * 0.33333334;
  param_3[9] = 0.0;
  param_3[10] = 0.0;
  param_3[0xb] = 0.0;
  param_3[0xc] = 0.0;
  param_3[0xd] = 0.0;
  param_3[0xe] = 0.0;
  param_3[0xf] = 0.0;
  param_3[0x10] = 0.0;
  param_3[0x11] = 0.0;
  param_3[0x12] = 0.0;
  param_3[0x13] = 0.0;
  param_3[8] = 1.0;
  param_3[0xd] = 1.0;
  param_3[0x12] = 1.0;
  param_3[8] = (fVar2 * fVar2 + fVar3 * fVar3) * fVar4;
  param_3[0xd] = (fVar1 * fVar1 + fVar3 * fVar3) * fVar4;
  param_3[0x12] = (fVar1 * fVar1 + fVar2 * fVar2) * fVar4;
  param_3[7] = 0.0;
  param_3[6] = 0.0;
  param_3[5] = 0.0;
  param_3[4] = 0.0;
  param_3[1] = param_2;
  *param_3 = fVar3 * fVar2 * fVar1 * 8.0;
  return 0;
}

// shiftInertiaToCom @ 0x011241e0 (SporeApp(V2).c:2093742)
void shiftInertiaToCom(float *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  
  *param_3 = *param_3 - (param_1[2] * param_1[2] + param_1[1] * param_1[1]) * param_2;
  param_3[5] = param_3[5] - (param_1[2] * param_1[2] + *param_1 * *param_1) * param_2;
  param_3[10] = param_3[10] - (param_1[1] * param_1[1] + *param_1 * *param_1) * param_2;
  fVar1 = param_2 * *param_1 * param_1[1] + param_3[1];
  param_3[1] = fVar1;
  param_3[4] = fVar1;
  fVar1 = param_2 * param_1[2] * param_1[1] + param_3[6];
  param_3[6] = fVar1;
  param_3[9] = fVar1;
  fVar1 = param_2 * *param_1 * param_1[2] + param_3[8];
  param_3[8] = fVar1;
  param_3[2] = fVar1;
  return;
}

// shiftInertiaFromCom @ 0x01124280 (SporeApp(V2).c:2093764)
void shiftInertiaFromCom(float *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  
  *param_3 = (param_1[2] * param_1[2] + param_1[1] * param_1[1]) * param_2 + *param_3;
  param_3[5] = (param_1[2] * param_1[2] + *param_1 * *param_1) * param_2 + param_3[5];
  param_3[10] = (param_1[1] * param_1[1] + *param_1 * *param_1) * param_2 + param_3[10];
  fVar1 = param_3[1] - param_2 * *param_1 * param_1[1];
  param_3[1] = fVar1;
  param_3[4] = fVar1;
  fVar1 = param_3[6] - param_2 * param_1[2] * param_1[1];
  param_3[6] = fVar1;
  param_3[9] = fVar1;
  fVar1 = param_3[8] - param_2 * *param_1 * param_1[2];
  param_3[8] = fVar1;
  param_3[2] = fVar1;
  return;
}

// compProjectionIntegrals @ 0x01124320 (SporeApp(V2).c:2093786)
void compProjectionIntegrals(void *this, int param_1)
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int iVar22;
  float *pfVar23;
  float *pfVar24;
  int local_18;
  int local_14;
  
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  pfVar23 = (float *)(param_1 + *(int *)((int)this + 4) * 4);
  local_18 = 1;
  pfVar24 = (float *)(param_1 + *(int *)this * 4);
  local_14 = 3;
  do {
    fVar1 = *pfVar24;
    fVar2 = *pfVar23;
    iVar22 = (local_18 % 3) * 4;
    fVar3 = *(float *)(param_1 + (*(int *)this + iVar22) * 4);
    fVar4 = *(float *)(param_1 + (iVar22 + *(int *)((int)this + 4)) * 4);
    fVar5 = fVar3 - fVar1;
    fVar12 = fVar4 - fVar2;
    fVar6 = fVar1 * fVar1;
    fVar7 = fVar6 * fVar1;
    fVar8 = fVar2 * fVar2;
    fVar19 = fVar8 * fVar2;
    fVar20 = fVar3 * fVar3;
    fVar11 = fVar4 * fVar4 * fVar4;
    fVar13 = fVar3 * (fVar3 + fVar1) + fVar6;
    fVar17 = fVar13 * fVar3 + fVar7;
    fVar9 = (fVar4 + fVar2) * fVar4 + fVar8;
    fVar10 = fVar9 * fVar4 + fVar19;
    fVar14 = fVar3 * fVar1 + fVar3 * fVar1;
    fVar18 = fVar20 * 3.0 + fVar14 + fVar6;
    fVar6 = fVar6 * 3.0 + fVar14 + fVar20;
    fVar16 = (fVar3 + fVar1) * fVar12 + *(float *)((int)this + 0xc);
    *(float *)((int)this + 0xc) = fVar16;
    fVar15 = fVar13 * fVar12 + *(float *)((int)this + 0x10);
    *(float *)((int)this + 0x10) = fVar15;
    fVar14 = fVar17 * fVar12 + *(float *)((int)this + 0x18);
    *(float *)((int)this + 0x18) = fVar14;
    fVar13 = (fVar17 * fVar3 + fVar7 * fVar1) * fVar12 + *(float *)((int)this + 0x24);
    *(float *)((int)this + 0x24) = fVar13;
    fVar17 = fVar9 * fVar5 + *(float *)((int)this + 0x14);
    *(float *)((int)this + 0x14) = fVar17;
    fVar21 = fVar10 * fVar5 + *(float *)((int)this + 0x20);
    *(float *)((int)this + 0x20) = fVar21;
    fVar10 = (fVar10 * fVar4 + fVar19 * fVar2) * fVar5 + *(float *)((int)this + 0x30);
    *(float *)((int)this + 0x30) = fVar10;
    fVar9 = (fVar6 * fVar2 + fVar18 * fVar4) * fVar12 + *(float *)((int)this + 0x1c);
    *(float *)((int)this + 0x1c) = fVar9;
    fVar6 = ((fVar7 * 4.0 + fVar6 * fVar3) * fVar2 + (fVar18 * fVar1 + fVar20 * fVar3 * 4.0) * fVar4
            ) * fVar12 + *(float *)((int)this + 0x28);
    *(float *)((int)this + 0x28) = fVar6;
    fVar2 = fVar4 * fVar4 * fVar2;
    fVar8 = fVar8 * fVar4;
    pfVar24 = pfVar24 + 4;
    pfVar23 = pfVar23 + 4;
    local_18 = local_18 + 1;
    local_14 = local_14 + -1;
    fVar1 = ((fVar11 * 4.0 + fVar2 * 3.0 + fVar8 + fVar8 + fVar19) * fVar3 +
            (fVar19 * 4.0 + fVar2 + fVar2 + fVar8 * 3.0 + fVar11) * fVar1) * fVar5 +
            *(float *)((int)this + 0x2c);
    *(float *)((int)this + 0x2c) = fVar1;
  } while (local_14 != 0);
  *(float *)((int)this + 0xc) = fVar16 * 0.5;
  *(float *)((int)this + 0x10) = fVar15 * 0.16666667;
  *(float *)((int)this + 0x18) = fVar14 * 0.083333336;
  *(float *)((int)this + 0x24) = fVar13 * 0.05;
  *(float *)((int)this + 0x14) = fVar17 * -0.16666667;
  *(float *)((int)this + 0x20) = fVar21 * -0.083333336;
  *(float *)((int)this + 0x30) = fVar10 * -0.05;
  *(float *)((int)this + 0x1c) = fVar9 * 0.041666668;
  *(float *)((int)this + 0x28) = fVar6 * 0.016666668;
  *(float *)((int)this + 0x2c) = fVar1 * -0.016666668;
  return;
}

// FUN_01124620 @ 0x01124620 (SporeApp(V2).c:2093896) [ci_lift, regvars]
void FUN_01124620_ghidra(void *this, float *param_1, float *param_2)
{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *extraout_ECX;
  
  compProjectionIntegrals(this,(int)param_1);
  fVar5 = (-(*param_1 * *param_2) - param_1[1] * param_2[1]) - param_1[2] * param_2[2];
  fVar9 = 1.0 / param_2[extraout_ECX[2]];
  pfVar1 = param_2 + extraout_ECX[1];
  pfVar2 = param_2 + *extraout_ECX;
  fVar7 = fVar9 * fVar9;
  fVar8 = fVar7 * fVar9;
  extraout_ECX[0xd] = (int)(fVar9 * (float)extraout_ECX[4]);
  extraout_ECX[0xe] = (int)(fVar9 * (float)extraout_ECX[5]);
  fVar6 = fVar5 * (float)extraout_ECX[3];
  extraout_ECX[0xf] =
       (int)-(((float)extraout_ECX[5] * *pfVar1 + *pfVar2 * (float)extraout_ECX[4] + fVar6) * fVar7)
  ;
  extraout_ECX[0x10] = (int)(fVar9 * (float)extraout_ECX[6]);
  extraout_ECX[0x11] = (int)(fVar9 * (float)extraout_ECX[8]);
  fVar3 = (float)extraout_ECX[5] * *pfVar1 + *pfVar2 * (float)extraout_ECX[4];
  fVar4 = *pfVar2 * *pfVar1 * (float)extraout_ECX[7];
  extraout_ECX[0x12] =
       (int)((*pfVar1 * *pfVar1 * (float)extraout_ECX[8] +
             *pfVar2 * (float)extraout_ECX[6] * *pfVar2 +
             fVar4 + fVar4 + (fVar3 + fVar3 + fVar6) * fVar5) * fVar8);
  extraout_ECX[0x13] = (int)(fVar9 * (float)extraout_ECX[9]);
  extraout_ECX[0x14] = (int)(fVar9 * (float)extraout_ECX[0xc]);
  fVar3 = *pfVar2;
  fVar4 = *pfVar1;
  fVar10 = *pfVar2 * *pfVar1 * (float)extraout_ECX[7];
  extraout_ECX[0x15] =
       (int)-(fVar8 * fVar9 *
             (fVar3 * fVar3 * fVar3 * (float)extraout_ECX[9] +
             *pfVar2 * (float)extraout_ECX[10] * *pfVar2 * *pfVar1 * 3.0 +
             fVar4 * (float)extraout_ECX[0xc] * fVar4 * fVar4 +
             *pfVar2 * (float)extraout_ECX[0xb] * fVar4 * fVar4 * 3.0 +
             ((((float)extraout_ECX[5] * *pfVar1 + *pfVar2 * (float)extraout_ECX[4]) * 3.0 + fVar6)
              * fVar5 +
             (*pfVar1 * *pfVar1 * (float)extraout_ECX[8] +
             *pfVar2 * (float)extraout_ECX[6] * *pfVar2 + fVar10 + fVar10) * 3.0) * fVar5));
  extraout_ECX[0x16] = (int)(fVar9 * (float)extraout_ECX[10]);
  extraout_ECX[0x17] =
       (int)-((fVar5 * (float)extraout_ECX[8] +
              (float)extraout_ECX[0xc] * *pfVar1 + *pfVar2 * (float)extraout_ECX[0xb]) * fVar7);
  fVar4 = *pfVar1 * (float)extraout_ECX[7] + *pfVar2 * (float)extraout_ECX[6];
  fVar3 = *pfVar2 * (float)extraout_ECX[10] * *pfVar1;
  extraout_ECX[0x18] =
       (int)((*pfVar2 * *pfVar2 * (float)extraout_ECX[9] +
             *pfVar1 * (float)extraout_ECX[0xb] * *pfVar1 +
             fVar3 + fVar3 + (fVar5 * (float)extraout_ECX[4] + fVar4 + fVar4) * fVar5) * fVar8);
  return;
}

// computeInertialTensorInternal @ 0x01124820 (SporeApp(V2).c:2093962)
void computeInertialTensorInternal(void *this, double param_1_, double param_2_, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  *param_3 = *(float *)((int)this + 0x68) / *(float *)((int)this + 100);
  param_3[1] = *(float *)((int)this + 0x6c) / *(float *)((int)this + 100);
  param_3[2] = *(float *)((int)this + 0x70) / *(float *)((int)this + 100);
  *param_4 = (*(float *)((int)this + 0x78) + *(float *)((int)this + 0x7c)) * param_2;
  param_4[5] = (*(float *)((int)this + 0x74) + *(float *)((int)this + 0x7c)) * param_2;
  param_4[10] = (*(float *)((int)this + 0x74) + *(float *)((int)this + 0x78)) * param_2;
  fVar1 = -(param_2 * *(float *)((int)this + 0x80));
  param_4[1] = fVar1;
  param_4[4] = fVar1;
  fVar1 = -(param_2 * *(float *)((int)this + 0x84));
  param_4[6] = fVar1;
  param_4[9] = fVar1;
  fVar1 = -(param_2 * *(float *)((int)this + 0x88));
  param_4[8] = fVar1;
  param_4[2] = fVar1;
  *param_4 = *param_4 - (param_3[2] * param_3[2] + param_3[1] * param_3[1]) * param_1;
  param_4[5] = param_4[5] - (param_3[2] * param_3[2] + *param_3 * *param_3) * param_1;
  param_4[10] = param_4[10] - (param_3[1] * param_3[1] + *param_3 * *param_3) * param_1;
  fVar1 = *param_3 * param_3[1] * param_1 + param_4[1];
  param_4[1] = fVar1;
  param_4[4] = fVar1;
  fVar1 = param_3[2] * param_3[1] * param_1 + param_4[6];
  param_4[6] = fVar1;
  param_4[9] = fVar1;
  fVar1 = param_3[2] * *param_3 * param_1 + param_4[8];
  param_4[8] = fVar1;
  param_4[2] = fVar1;
  return;
}

// FUN_01124930 @ 0x01124930 (SporeApp(V2).c:2093999)
void FUN_01124930(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x1e] = 0x3f800000;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  return;
}

// FUN_011249c0 @ 0x011249c0 (SporeApp(V2).c:2094044) [frame]
undefined4 FUN_011249c0(int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x68);
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar3 = 0;
  local_54 = 0.0;
  local_58 = 0.0;
  local_5c = 0.0;
  local_60 = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  if (0 < param_1[1]) {
    iVar2 = *param_1;
    iVar4 = 0;
    do {
      setTransformedPos(&local_50,(float *)(iVar4 + 0x50 + iVar2),(float *)(iVar4 + 0x10 + iVar2));
      iVar2 = *param_1;
      fVar1 = *(float *)(iVar4 + 4 + iVar2);
      iVar3 = iVar3 + 1;
      local_60 = local_50 * fVar1 + local_60;
      local_5c = local_4c * fVar1 + local_5c;
      local_58 = local_48 * fVar1 + local_58;
      local_54 = local_44 * fVar1 + local_54;
      local_68 = local_68 + *(float *)(iVar4 + 4 + iVar2);
      local_64 = local_64 + *(float *)(iVar4 + iVar2);
      iVar4 = iVar4 + 0x90;
    } while (iVar3 < param_1[1]);
    if (local_68 < 0.0 == (local_68 == 0.0)) {
      fVar1 = 1.0 / local_68;
      iVar3 = 0;
      param_2[5] = local_5c * fVar1;
      param_2[6] = local_58 * fVar1;
      param_2[7] = local_54 * fVar1;
      param_2[4] = local_60 * fVar1;
      param_2[1] = local_68;
      *param_2 = local_64;
      param_2[8] = 0.0;
      param_2[9] = 0.0;
      param_2[10] = 0.0;
      param_2[0xb] = 0.0;
      param_2[0xc] = 0.0;
      param_2[0xd] = 0.0;
      param_2[0xe] = 0.0;
      param_2[0xf] = 0.0;
      param_2[0x10] = 0.0;
      param_2[0x11] = 0.0;
      param_2[0x12] = 0.0;
      param_2[0x13] = 0.0;
      local_64 = 0.0;
      if (0 < param_1[1]) {
        do {
          local_40 = *(float *)(iVar3 + 0x20 + *param_1);
          iVar2 = iVar3 + *param_1;
          local_3c = *(undefined4 *)(iVar2 + 0x24);
          local_38 = *(undefined4 *)(iVar2 + 0x28);
          local_34 = *(undefined4 *)(iVar2 + 0x2c);
          local_30 = *(undefined4 *)(iVar2 + 0x30);
          local_2c = *(undefined4 *)(iVar2 + 0x34);
          local_28 = *(undefined4 *)(iVar2 + 0x38);
          local_24 = *(undefined4 *)(iVar2 + 0x3c);
          local_20 = *(undefined4 *)(iVar2 + 0x40);
          local_1c = *(undefined4 *)(iVar2 + 0x44);
          local_18 = *(undefined4 *)(iVar2 + 0x48);
          local_14 = *(undefined4 *)(iVar2 + 0x4c);
          FUN_01082130(&local_40,(float *)(iVar2 + 0x50));
          setTransformedPos(&local_50,(float *)(*param_1 + iVar3 + 0x50),
                       (float *)(*param_1 + iVar3 + 0x10));
          local_50 = local_50 - local_60 * fVar1;
          local_4c = local_4c - local_5c * fVar1;
          local_48 = local_48 - local_58 * fVar1;
          local_44 = local_44 - local_54 * fVar1;
          shiftInertiaFromCom(&local_50,*(float *)(iVar3 + 4 + *param_1),&local_40);
          add_4ac4d0(param_2 + 8,&local_40);
          local_64 = (float)((int)local_64 + 1);
          iVar3 = iVar3 + 0x90;
        } while ((int)local_64 < param_1[1]);
      }
      return 0;
    }
  }
  return 1;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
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
#undef local_18
#undef local_14

// FUN_01124c40 @ 0x01124c40 (SporeApp(V2).c:2094155) [ci_lift, frame, regvars]
void FUN_01124c40_ghidra(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x68);
  float fVar1;
  int iVar2;
  int *extraout_ECX;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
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
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_64 = param_1[4];
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  if (0 < local_64) {
    local_68 = 0;
    do {
      iVar5 = *param_1;
      piVar3 = (int *)(param_1[3] + local_68);
      iVar2 = *piVar3 * 0x10 + iVar5;
      local_40 = *(float *)(*piVar3 * 0x10 + iVar5) + *param_2;
      pfVar4 = (float *)(piVar3[1] * 0x10 + iVar5);
      pfVar6 = (float *)(piVar3[2] * 0x10 + iVar5);
      local_3c = *(float *)(iVar2 + 4) + param_2[1];
      local_38 = *(float *)(iVar2 + 8) + param_2[2];
      local_34 = *(float *)(iVar2 + 0xc) + param_2[3];
      local_30 = *param_2 + *pfVar4;
      local_2c = pfVar4[1] + param_2[1];
      local_28 = pfVar4[2] + param_2[2];
      local_24 = pfVar4[3] + param_2[3];
      local_20 = *pfVar6 + *param_2;
      local_1c = pfVar6[1] + param_2[1];
      local_18 = pfVar6[2] + param_2[2];
      local_14 = pfVar6[3] + param_2[3];
      local_50 = local_20 - local_40;
      local_4c = local_1c - local_3c;
      local_60[0] = (local_18 - local_38) * (local_2c - local_3c) - local_4c * (local_28 - local_38)
      ;
      local_60[1] = (local_28 - local_38) * local_50 - (local_18 - local_38) * (local_30 - local_40)
      ;
      local_60[2] = local_4c * (local_30 - local_40) - (local_2c - local_3c) * local_50;
      local_60[3] = SQRT(local_60[0] * local_60[0] +
                         local_60[1] * local_60[1] + local_60[2] * local_60[2]);
      if (0.0 < local_60[3]) {
        local_60[3] = 1.0 / local_60[3];
        local_60[0] = local_60[0] * local_60[3];
        local_60[1] = local_60[1] * local_60[3];
        local_60[2] = local_60[2] * local_60[3];
        local_60[3] = local_60[3] * 0.0;
        if ((ABS(local_60[0]) <= ABS(local_60[1])) || (ABS(local_60[0]) <= ABS(local_60[2]))) {
          iVar5 = 1;
          if (ABS(local_60[1]) <= ABS(local_60[2])) {
            iVar5 = 2;
          }
          *(int *)((int)this + 8) = iVar5;
        }
        else {
          *(int *)((int)this + 8) = 0;
        }
        iVar5 = (*(int *)((int)this + 8) + 1) % 3;
        *(int *)this = iVar5;
        *(int *)((int)this + 4) = (iVar5 + 1) % 3;
        FUN_01124620(this,&local_40,local_60);
        iVar5 = *extraout_ECX;
        if (iVar5 == 0) {
          fVar1 = (float)extraout_ECX[0xd];
        }
        else if (extraout_ECX[1] == 0) {
          fVar1 = (float)extraout_ECX[0xe];
        }
        else {
          fVar1 = (float)extraout_ECX[0xf];
        }
        extraout_ECX[0x19] = (int)(local_60[0] * fVar1 + (float)extraout_ECX[0x19]);
        extraout_ECX[iVar5 + 0x1a] =
             (int)(local_60[iVar5] * (float)extraout_ECX[0x10] + (float)extraout_ECX[iVar5 + 0x1a]);
        iVar5 = extraout_ECX[1];
        extraout_ECX[iVar5 + 0x1a] =
             (int)(local_60[iVar5] * (float)extraout_ECX[0x11] + (float)extraout_ECX[iVar5 + 0x1a]);
        iVar5 = extraout_ECX[2];
        extraout_ECX[iVar5 + 0x1a] =
             (int)(local_60[iVar5] * (float)extraout_ECX[0x12] + (float)extraout_ECX[iVar5 + 0x1a]);
        iVar5 = *extraout_ECX;
        extraout_ECX[iVar5 + 0x1d] =
             (int)(local_60[iVar5] * (float)extraout_ECX[0x13] + (float)extraout_ECX[iVar5 + 0x1d]);
        iVar5 = extraout_ECX[1];
        extraout_ECX[iVar5 + 0x1d] =
             (int)(local_60[iVar5] * (float)extraout_ECX[0x14] + (float)extraout_ECX[iVar5 + 0x1d]);
        iVar5 = extraout_ECX[2];
        extraout_ECX[iVar5 + 0x1d] =
             (int)(local_60[iVar5] * (float)extraout_ECX[0x15] + (float)extraout_ECX[iVar5 + 0x1d]);
        iVar5 = *extraout_ECX;
        extraout_ECX[iVar5 + 0x20] =
             (int)(local_60[iVar5] * (float)extraout_ECX[0x16] + (float)extraout_ECX[iVar5 + 0x20]);
        iVar5 = extraout_ECX[1];
        extraout_ECX[iVar5 + 0x20] =
             (int)(local_60[iVar5] * (float)extraout_ECX[0x17] + (float)extraout_ECX[iVar5 + 0x20]);
        iVar5 = extraout_ECX[2];
        extraout_ECX[iVar5 + 0x20] =
             (int)(local_60[iVar5] * (float)extraout_ECX[0x18] + (float)extraout_ECX[iVar5 + 0x20]);
        this = extraout_ECX;
      }
      local_68 = local_68 + 0xc;
      local_64 = local_64 + -1;
    } while (local_64 != 0);
  }
  *(float *)((int)this + 0x68) = *(float *)((int)this + 0x68) * 0.5;
  *(float *)((int)this + 0x6c) = *(float *)((int)this + 0x6c) * 0.5;
  *(float *)((int)this + 0x70) = *(float *)((int)this + 0x70) * 0.5;
  *(float *)((int)this + 0x74) = *(float *)((int)this + 0x74) * 0.33333334;
  *(float *)((int)this + 0x78) = *(float *)((int)this + 0x78) * 0.33333334;
  *(float *)((int)this + 0x7c) = *(float *)((int)this + 0x7c) * 0.33333334;
  *(float *)((int)this + 0x80) = *(float *)((int)this + 0x80) * 0.5;
  *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) * 0.5;
  *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) * 0.5;
  return;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_50
#undef local_4c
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
#undef local_18
#undef local_14

// compShift @ 0x01125000 (SporeApp(V2).c:2094300)
void compShift(float *param_1, undefined4 *param_2)
{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar6 = 0.0;
  iVar2 = param_2[1];
  local_44 = 0.0;
  local_48 = 0.0;
  local_4c = 0.0;
  local_30 = 3.40282e+38;
  local_2c = 3.40282e+38;
  local_28 = 3.40282e+38;
  local_24 = 3.40282e+38;
  local_40 = -3.40282e+38;
  local_3c = -3.40282e+38;
  local_38 = -3.40282e+38;
  local_34 = -3.40282e+38;
  if (0 < iVar2) {
    pfVar7 = (float *)*param_2;
    iVar8 = iVar2;
    do {
      fVar3 = pfVar7[1];
      fVar1 = *pfVar7;
      fVar4 = pfVar7[2];
      fVar5 = pfVar7[3];
      if (fVar1 < local_30) {
        local_30 = fVar1;
      }
      if (fVar3 < local_2c) {
        local_2c = fVar3;
      }
      if (fVar4 < local_28) {
        local_28 = fVar4;
      }
      if (fVar5 < local_24) {
        local_24 = fVar5;
      }
      if (local_40 < fVar1) {
        local_40 = fVar1;
      }
      if (local_3c < fVar3) {
        local_3c = fVar3;
      }
      if (local_38 < fVar4) {
        local_38 = fVar4;
      }
      if (local_34 < fVar5) {
        local_34 = fVar5;
      }
      pfVar7 = pfVar7 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (iVar2 != 0) {
    fVar6 = (local_40 + local_30) * 0.5;
    local_4c = (local_3c + local_2c) * 0.5;
    local_48 = (local_38 + local_28) * 0.5;
    local_44 = (local_34 + local_24) * 0.5;
  }
  param_1[3] = -local_44;
  *param_1 = -fVar6;
  param_1[1] = -local_4c;
  param_1[2] = -local_48;
  return;
}

// FUN_011251e0 @ 0x011251e0 (SporeApp(V2).c:2094387) [frame]
undefined4 FUN_011251e0(int *param_1, double param_2_, float *param_3)
{
  GHIDRA_FRAME(0xf0);
  float param_2 = (float)param_2_;
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FARR(float, [12], 0xd0)
#define local_a0 GHIDRA_FARR(undefined1, [100], 0xa0)
#define local_3c GHIDRA_FVAR(float, 0x3c)
  
  if (param_2 < 0.0 == (param_2 == 0.0)) {
    compShift(&local_e0,param_1);
    local_d4 = 0;
    FUN_01124c40(local_a0,param_1,&local_e0);
    if (local_3c < 0.0 == (local_3c == 0.0)) {
      *param_3 = local_3c;
      computeInertialTensorInternal(local_a0,param_2,param_2 / local_3c,&local_f0,local_d0);
      local_e8 = local_e8 - local_d8;
      param_3[7] = local_e4;
      param_3[6] = local_e8;
      param_3[4] = local_f0 - local_e0;
      param_3[5] = local_ec - local_dc;
      FUN_0044a8c0(param_3 + 8,local_d0);
      param_3[1] = param_2;
      return 0;
    }
  }
  return 1;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_a0
#undef local_3c

// FUN_011252d0 @ 0x011252d0 (SporeApp(V2).c:2094424) [frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 FUN_011252d0(undefined4 *param_1, int param_2, uint param_3, double param_4_, float *param_5)
{
  GHIDRA_FRAME(0x40);
  float param_4 = (float)param_4_;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_4 < 0.0 == (param_4 == 0.0)) {
    local_3c = (undefined4 *)0x0;
    local_38 = 0;
    local_34 = 0x80000000;
    if (0 < (int)param_3) {
      FUN_0107f4a0(&local_3c,((int)param_3 < 0) - 1 & param_3,0x10);
    }
    iVar3 = 0;
    local_38 = param_3;
    if (3 < (int)param_3) {
      iVar2 = 0;
      iVar4 = (param_3 - 4 >> 2) + 1;
      iVar3 = iVar4 * 4;
      do {
        *(undefined4 *)(iVar2 + (int)local_3c) = *param_1;
        *(undefined4 *)(iVar2 + 4 + (int)local_3c) = param_1[1];
        *(undefined4 *)(iVar2 + 8 + (int)local_3c) = param_1[2];
        *(undefined4 *)(iVar2 + 0x10 + (int)local_3c) = *(undefined4 *)((int)param_1 + param_2);
        *(undefined4 *)(iVar2 + 0x14 + (int)local_3c) = *(undefined4 *)((int)param_1 + param_2 + 4);
        *(undefined4 *)(iVar2 + 0x18 + (int)local_3c) = *(undefined4 *)((int)param_1 + param_2 + 8);
        *(undefined4 *)(iVar2 + 0x20 + (int)local_3c) = *(undefined4 *)((int)param_1 + param_2 * 2);
        *(undefined4 *)(iVar2 + 0x24 + (int)local_3c) =
             *(undefined4 *)((int)param_1 + param_2 * 2 + 4);
        *(undefined4 *)(iVar2 + 0x28 + (int)local_3c) =
             *(undefined4 *)((int)param_1 + param_2 * 2 + 8);
        *(undefined4 *)(iVar2 + 0x30 + (int)local_3c) = *(undefined4 *)((int)param_1 + param_2 * 3);
        *(undefined4 *)(iVar2 + 0x34 + (int)local_3c) =
             *(undefined4 *)((int)param_1 + param_2 * 3 + 4);
        *(undefined4 *)(iVar2 + 0x38 + (int)local_3c) =
             *(undefined4 *)((int)param_1 + param_2 * 3 + 8);
        param_1 = param_1 + param_2;
        iVar2 = iVar2 + 0x40;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (iVar3 < (int)param_3) {
      iVar2 = iVar3 << 4;
      iVar3 = param_3 - iVar3;
      do {
        *(undefined4 *)(iVar2 + (int)local_3c) = *param_1;
        *(undefined4 *)(iVar2 + 4 + (int)local_3c) = param_1[1];
        *(undefined4 *)(iVar2 + 8 + (int)local_3c) = param_1[2];
        param_1 = (undefined4 *)((int)param_1 + param_2);
        iVar2 = iVar2 + 0x10;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    local_24 = local_3c;
    local_1c = 0x10;
    local_20 = param_3;
    local_18 = (undefined4 *)0x0;
    local_14 = 0;
    local_10 = 0x80000000;
    local_c = (undefined4 *)0x0;
    local_8 = 0;
    local_4 = 0x80000000;
    local_30 = (undefined4 *)0x0;
    local_2c = 0;
    local_28 = 0x80000000;
    FUN_010edf70((uint *)&local_24,(uint *)&local_18,(uint *)&local_30,1);
    FUN_011251e0((int *)&local_18,param_4,param_5);
    param_5[1] = param_4;
    if ((local_28 & 0x80000000) == 0) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,local_30,local_28 << 4,0x14);
    }
    if ((local_4 & 0x80000000) == 0) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,local_c,(local_4 & 0x3fffffff) * 0xc,0x14);
    }
    if ((local_10 & 0x80000000) == 0) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,local_18,local_10 << 4,0x14);
    }
    if ((local_34 & 0x80000000) == 0) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,local_3c,local_34 << 4,0x14);
    }
    return 0;
  }
  return 1;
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
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01126100 @ 0x01126100 (SporeApp(V2).c:2094886) [frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 FUN_01126100(float *param_1, float *param_2, double param_3_, double param_4_, float *param_5)
{
  GHIDRA_FRAME(0x400);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  LPVOID this;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
#define local_400 GHIDRA_FVAR(float, 0x400)
#define local_3fc GHIDRA_FVAR(float, 0x3fc)
#define local_3f8 GHIDRA_FVAR(float, 0x3f8)
#define local_3f4 GHIDRA_FVAR(float, 0x3f4)
#define local_3f0 GHIDRA_FVAR(float, 0x3f0)
#define local_3ec GHIDRA_FVAR(float, 0x3ec)
#define local_3e8 GHIDRA_FVAR(float, 0x3e8)
#define local_3e4 GHIDRA_FVAR(float, 0x3e4)
#define local_3e0 GHIDRA_FVAR(float, 0x3e0)
#define local_3dc GHIDRA_FVAR(float, 0x3dc)
#define local_3d8 GHIDRA_FVAR(float, 0x3d8)
#define local_3d4 GHIDRA_FVAR(float, 0x3d4)
#define local_3c8 GHIDRA_FVAR(float, 0x3c8)
#define local_3c4 GHIDRA_FVAR(float, 0x3c4)
#define local_3c0 GHIDRA_FARR(float, [13], 0x3c0)
#define local_38c GHIDRA_FVAR(float, 0x38c)
#define local_388 GHIDRA_FVAR(float, 0x388)
#define local_384 GHIDRA_FVAR(float, 0x384)
#define local_380 GHIDRA_FVAR(float, 0x380)
#define local_37c GHIDRA_FVAR(float, 0x37c)
#define local_370 GHIDRA_FVAR(undefined4, 0x370)
#define local_36c GHIDRA_FVAR(undefined4, 0x36c)
#define local_368 GHIDRA_FVAR(undefined4, 0x368)
#define local_364 GHIDRA_FVAR(undefined4, 0x364)
#define local_360 GHIDRA_FARR(float, [28], 0x360)
#define local_2f0 GHIDRA_FVAR(float, 0x2f0)
#define local_2ec GHIDRA_FVAR(float, 0x2ec)
#define local_2e0 GHIDRA_FARR(float, [3], 0x2e0)
#define local_2d4 GHIDRA_FVAR(undefined4, 0x2d4)
#define local_2d0 GHIDRA_FARR(float, [12], 0x2d0)
#define local_2a0 GHIDRA_FARR(undefined4, [12], 0x2a0)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define local_25c GHIDRA_FVAR(float, 0x25c)
#define local_250 GHIDRA_FARR(float, [3], 0x250)
#define local_244 GHIDRA_FVAR(undefined4, 0x244)
#define local_240 GHIDRA_FARR(float, [12], 0x240)
#define local_210 GHIDRA_FARR(undefined4, [12], 0x210)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4 *, 0x1d0)
#define local_1cc GHIDRA_FVAR(uint, 0x1cc)
#define local_1c8 GHIDRA_FVAR(uint, 0x1c8)
#define local_1c0 GHIDRA_FARR(undefined4, [111], 0x1c0)
  
  if ((param_4 < 0.0 != (param_4 == 0.0)) || (param_3 < 0.0 != (param_3 == 0.0))) {
    return 1;
  }
  fVar1 = *param_2 - *param_1;
  local_3dc = param_2[1] - param_1[1];
  fVar3 = param_2[2] - param_1[2];
  fVar2 = local_3dc * local_3dc + fVar3 * fVar3 + fVar1 * fVar1;
  local_3f0 = SQRT(fVar2);
  if (0.0 < local_3f0) {
    if (fVar2 == 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1.0 / SQRT(fVar2);
    }
    local_3e0 = fVar2 * fVar1;
    local_3dc = local_3dc * fVar2;
    local_3e8 = local_3e0 * 0.0;
    local_3ec = local_3dc * 0.0;
    local_3e4 = fVar3 * fVar2 + local_3ec + local_3e8;
    if (ABS(local_3e4) < 0.99999) {
      local_3fc = fVar3 * fVar2 * 0.0;
      local_400 = local_3fc - local_3dc;
      local_3fc = local_3e0 - local_3fc;
      local_3f8 = local_3ec - local_3e8;
      fVar1 = local_3fc * local_3fc + local_3f8 * local_3f8 + local_400 * local_400;
      if (fVar1 == 0.0) {
        local_3f4 = 0.0;
      }
      else {
        local_3f4 = 1.0 / SQRT(fVar1);
      }
      local_400 = local_400 * local_3f4;
      local_3fc = local_3fc * local_3f4;
      local_3f8 = local_3f8 * local_3f4;
      local_3f4 = local_3f4 * 0.0;
      fVar6 = FUN_01082160(local_3e4);
      hkQuaternion_setAxisAngle(&local_3e0,&local_400,(float)fVar6);
      hkRotation_set(local_3c0,&local_3e0);
      goto LAB_0112630e;
    }
  }
  local_3c0[1] = 0.0;
  local_3c0[2] = 0.0;
  local_3c0[3] = 0.0;
  local_3c0[4] = 0.0;
  local_3c0[6] = 0.0;
  local_3c0[7] = 0.0;
  local_3c0[8] = 0.0;
  local_3c0[9] = 0.0;
  local_3c0[0xb] = 0.0;
  local_3c0[0] = 1.0;
  local_3c0[5] = 1.0;
  local_3c0[10] = 1.0;
LAB_0112630e: ;
  puVar4 = local_1c0;
  local_1cc = 0;
  local_3dc = param_2[1] + param_1[1];
  local_1c8 = 0x80000003;
  iVar5 = 3;
  local_3c0[0xc] = (*param_1 + *param_2) * 0.5;
  local_38c = local_3dc * 0.5;
  local_3d8 = (param_1[2] + param_2[2]) * 0.5;
  local_3d4 = (param_1[3] + param_2[3]) * 0.5;
  local_3e4 = param_3 * param_3;
  local_3ec = local_3e4 * param_3 * 4.1887903;
  local_3e8 = local_3f0 * param_3 * param_3 * 3.1415927;
  fVar1 = 1.0 / (local_3e8 + local_3ec);
  local_3c8 = local_3ec * fVar1 * param_4;
  local_3c4 = fVar1 * local_3e8 * param_4;
  local_388 = local_3d8;
  local_384 = local_3d4;
  local_1d0 = puVar4;
  do {
    FUN_01124930(puVar4);
    puVar4 = puVar4 + 0x24;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_01124930(&local_380);
  FUN_01088410(local_360 + 0xc,local_3c0);
  local_370 = 0;
  local_36c = 0;
  local_368 = 0;
  local_364 = 0;
  local_360[1] = 0.0;
  local_360[2] = 0.0;
  local_360[3] = 0.0;
  local_360[0] = local_3e4 * 0.25 + local_3f0 * local_3f0 * 0.25 * 0.33333334;
  local_360[4] = 0.0;
  local_360[6] = 0.0;
  local_360[7] = 0.0;
  local_360[8] = 0.0;
  local_360[9] = 0.0;
  local_360[0xb] = 0.0;
  local_360[10] = local_3e4 * 0.5;
  local_360[5] = local_360[0];
  hkMatrix3_mul(local_360,local_3c4);
  local_37c = local_3c4;
  local_364 = 0;
  local_368 = 0;
  local_36c = 0;
  local_370 = 0;
  local_380 = local_3e8;
  if (local_1cc == (local_1c8 & 0x3fffffff)) {
    reserveMore(&local_1d0,0x90);
  }
  puVar4 = local_1d0 + local_1cc * 0x24;
  local_1cc = local_1cc + 1;
  FUN_00b4d3f0(puVar4,&local_380);
  FUN_01088410(puVar4 + 0x14,local_360 + 0xc);
  FUN_01124930(&local_260);
  FUN_01088410(local_210,local_3c0);
  local_3f8 = local_3f0 * 0.5;
  local_400 = 0.0;
  local_3fc = 0.0;
  local_3f4 = 0.0;
  local_3c4 = local_3f8;
  FUN_010814a0(&local_400,local_3c0,&local_400);
  fVar1 = local_3c8;
  local_400 = local_1e0 + local_400;
  local_250[0] = 0.0;
  local_3fc = local_1dc + local_3fc;
  local_250[1] = 0.0;
  local_244 = 0;
  local_380 = 0.0;
  local_37c = 0.0;
  local_364 = 0;
  local_3f8 = local_1d8 + local_3f8;
  local_368 = 0;
  local_36c = 0;
  local_370 = 0;
  local_3f4 = local_1d4 + local_3f4;
  local_360[0] = 0.0;
  local_360[1] = 0.0;
  local_360[2] = 0.0;
  local_360[3] = 0.0;
  local_360[4] = 0.0;
  local_360[5] = 0.0;
  local_360[6] = 0.0;
  local_250[2] = param_3 * 0.375;
  local_360[7] = 0.0;
  local_360[8] = 0.0;
  local_360[9] = 0.0;
  local_360[10] = 0.0;
  local_360[0xb] = 0.0;
  local_1e0 = local_400;
  local_1dc = local_3fc;
  local_1d8 = local_3f8;
  local_1d4 = local_3f4;
  hkInertiaTensorComputer_computeSphereVolumeMassProperties(param_3,local_3c8,&local_380);
  FUN_0044a8c0(local_240,local_360);
  hkMatrix3_mul(local_240,0.5);
  local_3f0 = local_3c8 * 0.5;
  shiftInertiaToCom(local_250,local_3f0,local_240);
  local_3c8 = local_3ec * 0.5;
  local_25c = local_3f0;
  local_260 = local_3c8;
  if (local_1cc == (local_1c8 & 0x3fffffff)) {
    reserveMore(&local_1d0,0x90);
  }
  puVar4 = local_1d0 + local_1cc * 0x24;
  local_1cc = local_1cc + 1;
  FUN_00b4d3f0(puVar4,&local_260);
  FUN_01088410(puVar4 + 0x14,local_210);
  FUN_01124930(&local_2f0);
  FUN_01088410(local_2a0,local_3c0);
  local_3f8 = -local_3c4;
  local_400 = 0.0;
  local_3fc = 0.0;
  local_3f4 = 0.0;
  FUN_010814a0(&local_400,local_3c0,&local_400);
  local_400 = local_270 + local_400;
  local_2e0[0] = 0.0;
  local_3fc = local_26c + local_3fc;
  local_2e0[1] = 0.0;
  local_2d4 = 0;
  local_380 = 0.0;
  local_37c = 0.0;
  local_364 = 0;
  local_3f8 = local_268 + local_3f8;
  local_368 = 0;
  local_36c = 0;
  local_370 = 0;
  local_3f4 = local_264 + local_3f4;
  local_360[0] = 0.0;
  local_360[1] = 0.0;
  local_360[2] = 0.0;
  local_360[3] = 0.0;
  local_360[4] = 0.0;
  local_360[5] = 0.0;
  local_360[6] = 0.0;
  local_2e0[2] = param_3 * -0.375;
  local_360[7] = 0.0;
  local_360[8] = 0.0;
  local_360[9] = 0.0;
  local_360[10] = 0.0;
  local_360[0xb] = 0.0;
  local_270 = local_400;
  local_26c = local_3fc;
  local_268 = local_3f8;
  local_264 = local_3f4;
  hkInertiaTensorComputer_computeSphereVolumeMassProperties(param_3,fVar1,&local_380);
  FUN_0044a8c0(local_2d0,local_360);
  hkMatrix3_mul(local_2d0,0.5);
  shiftInertiaToCom(local_2e0,local_3f0,local_2d0);
  local_2f0 = local_3c8;
  local_2ec = local_3f0;
  if (local_1cc == (local_1c8 & 0x3fffffff)) {
    reserveMore(&local_1d0,0x90);
  }
  puVar4 = local_1d0 + local_1cc * 0x24;
  local_1cc = local_1cc + 1;
  FUN_00b4d3f0(puVar4,&local_2f0);
  FUN_01088410(puVar4 + 0x14,local_2a0);
  FUN_011249c0((int *)&local_1d0,param_5);
  if (-1 < (int)local_1c8) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,local_1d0,(local_1c8 & 0x3fffffff) * 0x90,0x14);
  }
  return 0;
}
#undef local_400
#undef local_3fc
#undef local_3f8
#undef local_3f4
#undef local_3f0
#undef local_3ec
#undef local_3e8
#undef local_3e4
#undef local_3e0
#undef local_3dc
#undef local_3d8
#undef local_3d4
#undef local_3c8
#undef local_3c4
#undef local_3c0
#undef local_38c
#undef local_388
#undef local_384
#undef local_380
#undef local_37c
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_2f0
#undef local_2ec
#undef local_2e0
#undef local_2d4
#undef local_2d0
#undef local_2a0
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_250
#undef local_244
#undef local_240
#undef local_210
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c0
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01126b40 @ 0x01126b40 (SporeApp(V2).c:2095171) [frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 FUN_01126b40(float *param_1, float *param_2, double param_3_, double param_4_, float *param_5)
{
  GHIDRA_FRAME(0x130);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float *this;
  float fVar1;
  LPVOID this_00;
  float *pfVar2;
  float10 fVar3;
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a0 GHIDRA_FARR(undefined4, [39], 0xa0)
  
  if ((param_4 < 0.0 == (param_4 == 0.0)) && (param_3 < 0.0 == (param_3 == 0.0))) {
    local_110 = *param_2 - *param_1;
    local_10c = param_2[1] - param_1[1];
    local_108 = param_2[2] - param_1[2];
    fVar1 = local_110 * local_110 + local_10c * local_10c + local_108 * local_108;
    local_114 = SQRT(fVar1);
    if (0.0 < local_114) {
      if (fVar1 == 0.0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = 1.0 / SQRT(fVar1);
      }
      local_110 = fVar1 * local_110;
      local_128 = DAT_015b9b48;
      local_12c = DAT_015b9b44;
      local_130 = DAT_015b9b40;
      local_10c = local_10c * fVar1;
      local_108 = local_108 * fVar1;
      local_118 = DAT_015b9b40 * local_110 + DAT_015b9b44 * local_10c + DAT_015b9b48 * local_108;
      if (0.99999 <= ABS(local_118)) {
        local_ec = 0;
        local_e8 = 0;
        local_e4 = 0;
        local_e0 = 0;
        local_d8 = 0;
        local_d4 = 0;
        local_d0 = 0;
        local_cc = 0;
        local_c4 = 0;
        local_f0 = 0x3f800000;
        local_dc = 0x3f800000;
        local_c8 = 0x3f800000;
      }
      else {
        local_100 = DAT_015b9b44 * local_108 - DAT_015b9b48 * local_10c;
        local_fc = DAT_015b9b48 * local_110 - local_108 * DAT_015b9b40;
        local_f8 = local_10c * DAT_015b9b40 - DAT_015b9b44 * local_110;
        fVar1 = local_100 * local_100 + local_fc * local_fc + local_f8 * local_f8;
        if (fVar1 == 0.0) {
          local_f4 = 0.0;
        }
        else {
          local_f4 = 1.0 / SQRT(fVar1);
        }
        local_100 = local_f4 * local_100;
        local_fc = local_fc * local_f4;
        local_f8 = local_f8 * local_f4;
        local_f4 = local_f4 * 0.0;
        fVar3 = FUN_01082160(local_118);
        hkQuaternion_setAxisAngle(&local_130,&local_100,(float)fVar3);
        hkRotation_set(&local_f0,&local_130);
      }
      local_b0 = local_a0;
      local_a8 = 0x80000001;
      local_12c = param_2[1] + param_1[1];
      local_ac = 0;
      local_c0 = (*param_1 + *param_2) * 0.5;
      local_bc = local_12c * 0.5;
      local_128 = (param_1[2] + param_2[2]) * 0.5;
      local_124 = (param_1[3] + param_2[3]) * 0.5;
      local_118 = local_114 * param_3 * param_3 * 3.1415927;
      local_b8 = local_128;
      local_b4 = local_124;
      FUN_01124930(local_b0);
      if (local_ac == (local_a8 & 0x3fffffff)) {
        reserveMore(&local_b0,0x90);
      }
      pfVar2 = (float *)(local_b0 + local_ac * 0x24);
      local_ac = local_ac + 1;
      FUN_01088410(pfVar2 + 0x14,&local_f0);
      pfVar2[4] = 0.0;
      pfVar2[5] = 0.0;
      pfVar2[6] = 0.0;
      pfVar2[7] = 0.0;
      this = pfVar2 + 8;
      *this = 0.0;
      pfVar2[9] = 0.0;
      pfVar2[10] = 0.0;
      pfVar2[0xb] = 0.0;
      pfVar2[0xc] = 0.0;
      pfVar2[0xd] = 0.0;
      pfVar2[0xe] = 0.0;
      pfVar2[0xf] = 0.0;
      pfVar2[0x10] = 0.0;
      pfVar2[0x11] = 0.0;
      pfVar2[0x12] = 0.0;
      pfVar2[0x13] = 0.0;
      fVar1 = param_3 * param_3 * 0.25 + local_114 * local_114 * 0.25 * 0.33333334;
      *this = 1.0;
      pfVar2[0xd] = 1.0;
      pfVar2[0x12] = 1.0;
      *this = fVar1;
      pfVar2[0xd] = fVar1;
      pfVar2[0x12] = param_3 * param_3 * 0.5;
      hkMatrix3_mul(this,param_4);
      pfVar2[7] = 0.0;
      pfVar2[6] = 0.0;
      pfVar2[5] = 0.0;
      pfVar2[4] = 0.0;
      *pfVar2 = local_118;
      pfVar2[1] = param_4;
      FUN_011249c0((int *)&local_b0,param_5);
      if (-1 < (int)local_a8) {
        this_00 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(this_00,local_b0,(local_a8 & 0x3fffffff) * 0x90,0x14);
      }
      return 0;
    }
  }
  return 1;
}
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01126f80 @ 0x01126f80 (SporeApp(V2).c:2095329) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 FUN_01126f80_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x3a8);
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  LPVOID this;
  int iVar7;
  float10 fVar8;
  float fVar9;
#define iStack_3a4 GHIDRA_FVAR(int, 0x3a4)
#define puStack_3a0 GHIDRA_FVAR(undefined4 *, 0x3a0)
#define fStack_39c GHIDRA_FVAR(float, 0x39c)
#define fStack_398 GHIDRA_FVAR(float, 0x398)
#define fStack_394 GHIDRA_FVAR(float, 0x394)
#define fStack_390 GHIDRA_FVAR(float, 0x390)
#define fStack_38c GHIDRA_FVAR(float, 0x38c)
#define fStack_388 GHIDRA_FVAR(float, 0x388)
#define fStack_384 GHIDRA_FVAR(float, 0x384)
#define fStack_380 GHIDRA_FVAR(float, 0x380)
#define fStack_37c GHIDRA_FVAR(float, 0x37c)
#define fStack_378 GHIDRA_FVAR(float, 0x378)
#define fStack_374 GHIDRA_FVAR(float, 0x374)
#define fStack_370 GHIDRA_FVAR(float, 0x370)
#define fStack_36c GHIDRA_FVAR(float, 0x36c)
#define fStack_368 GHIDRA_FVAR(float, 0x368)
#define fStack_364 GHIDRA_FVAR(float, 0x364)
#define fStack_360 GHIDRA_FVAR(float, 0x360)
#define fStack_35c GHIDRA_FVAR(float, 0x35c)
#define fStack_358 GHIDRA_FVAR(float, 0x358)
#define fStack_354 GHIDRA_FVAR(float, 0x354)
#define ppuStack_350 GHIDRA_FVAR(undefined **, 0x350)
#define fStack_34c GHIDRA_FVAR(float, 0x34c)
#define fStack_348 GHIDRA_FVAR(float, 0x348)
#define fStack_344 GHIDRA_FVAR(float, 0x344)
#define local_340 GHIDRA_FVAR(float, 0x340)
#define local_33c GHIDRA_FVAR(float, 0x33c)
#define local_330 GHIDRA_FVAR(undefined4, 0x330)
#define local_32c GHIDRA_FVAR(undefined4, 0x32c)
#define local_328 GHIDRA_FVAR(undefined4, 0x328)
#define local_324 GHIDRA_FVAR(undefined4, 0x324)
#define local_320 GHIDRA_FVAR(undefined4, 0x320)
#define local_31c GHIDRA_FVAR(undefined4, 0x31c)
#define local_318 GHIDRA_FVAR(undefined4, 0x318)
#define local_314 GHIDRA_FVAR(undefined4, 0x314)
#define local_310 GHIDRA_FVAR(undefined4, 0x310)
#define local_30c GHIDRA_FVAR(undefined4, 0x30c)
#define local_308 GHIDRA_FVAR(undefined4, 0x308)
#define local_304 GHIDRA_FVAR(undefined4, 0x304)
#define local_300 GHIDRA_FVAR(undefined4, 0x300)
#define local_2fc GHIDRA_FVAR(undefined4, 0x2fc)
#define local_2f8 GHIDRA_FVAR(undefined4, 0x2f8)
#define local_2f4 GHIDRA_FVAR(undefined4, 0x2f4)
#define fStack_2f0 GHIDRA_FVAR(float, 0x2f0)
#define fStack_2ec GHIDRA_FVAR(float, 0x2ec)
#define fStack_2e8 GHIDRA_FVAR(float, 0x2e8)
#define fStack_2e4 GHIDRA_FVAR(float, 0x2e4)
#define afStack_2e0 GHIDRA_FARR(float, [16], 0x2e0)
#define auStack_2a0 GHIDRA_FARR(undefined4, [20], 0x2a0)
#define auStack_250 GHIDRA_FARR(undefined4, [16], 0x250)
#define auStack_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  local_340 = 0.0;
  local_33c = 0.0;
  local_324 = 0;
  local_328 = 0;
  local_32c = 0;
  local_330 = 0;
  local_320 = 0;
  local_31c = 0;
  local_318 = 0;
  local_314 = 0;
  local_310 = 0;
  local_30c = 0;
  local_308 = 0;
  local_304 = 0;
  local_300 = 0;
  local_2fc = 0;
  local_2f8 = 0;
  local_2f4 = 0;
  uVar2 = (**(code **)((int)*param_1 + 8))();
  switch(uVar2) {
  case 2: ;
  case 3: ;
  case 0xc: ;
  case 0xd: ;
  case 0x10: ;
  case 0x18: ;
    iVar5 = (**(code **)((int)*param_1 + 8))();
    if ((iVar5 == 3) || (iVar5 = (**(code **)((int)*param_1 + 8))(), iVar5 == 0x18)) {
      param_1 = (float *)ghidra_f2p(param_1[3]);
    }
    iVar5 = (**(code **)((int)*param_1 + 0x20))();
    if (iVar5 == -1) {
      return GHIDRA_UNKNOWN_RET;
    }
    do {
      pfVar6 = (float *)(**(code **)((int)*param_1 + 0x28))(iVar5,auStack_210);
      if (pfVar6 != (float *)0x0) {
        FUN_01126f80(pfVar6,param_2,param_3);
      }
      iVar5 = (**(code **)((int)*param_1 + 0x24))(iVar5);
    } while (iVar5 != -1);
    return GHIDRA_UNKNOWN_RET;
  case 4: ;
    hkInertiaTensorComputer_computeSphereVolumeMassProperties(param_1[3],1.0,&local_340);
    break;
  case 5: ;
    pfVar6 = &local_340;
    fVar9 = 1.0;
    fVar8 = FUN_00a0ab60((int)param_1);
    FUN_01126b40(param_1 + 8,param_1 + 0xc,(float)fVar8,fVar9,pfVar6);
    break;
  case 6: ;
    ppuStack_350 = (undefined **)ghidra_f2p(param_1[4]);
    fStack_34c = param_1[5];
    fStack_348 = param_1[6];
    fStack_344 = param_1[7];
    fStack_2f0 = param_1[8];
    fStack_2e8 = param_1[10];
    fStack_2e4 = param_1[0xb];
    fStack_2ec = param_1[9];
    fStack_39c = param_1[0xd];
    fStack_398 = param_1[0xe];
    puStack_3a0 = (undefined4 *)ghidra_f2p(param_1[0xc]);
    fStack_394 = param_1[0xf];
    FUN_01125560((float *)&ppuStack_350,&fStack_2f0,(float *)&puStack_3a0,1.0,param_1[3],&local_340)
    ;
    break;
  case 7: ;
    fStack_39c = param_1[5];
    fStack_398 = param_1[6];
    puStack_3a0 = (undefined4 *)ghidra_f2p(param_1[4]);
    fStack_394 = param_1[7];
    computeBoxVolumeMassProperties((float *)&puStack_3a0,1.0,&local_340);
    break;
  case 8: ;
    FUN_01126100(param_1 + 4,param_1 + 8,param_1[3],1.0,&local_340);
    break;
  case 9: ;
    (**(code **)((int)*param_1 + 0x1c))(&puStack_3a0);
    piVar3 = TlsGetValue(DAT_016e4174);
    iVar5 = piVar3[8];
    iVar7 = (iStack_3a4 + 1) * 0x10;
    uVar1 = iVar5 + iVar7;
    if ((uint)piVar3[0xb] < uVar1) {
      iVar5 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), iVar7);
    }
    else {
      piVar3[8] = uVar1;
    }
    puVar4 = (undefined4 *)(**(code **)((int)*param_1 + 0x20))(iVar5);
    FUN_011252d0(puVar4,0x10,(uint)puStack_3a0,1.0,&local_340);
    piVar3 = TlsGetValue(DAT_016e4174);
    piVar3[8] = iVar5;
    if (iVar5 == piVar3[10]) {
      (**(code **)(*piVar3 + 0x10))((void *)(piVar3), iVar5);
    }
    break;
  default: ;
    goto switchD_0112706c_caseD_a;
  case 0xb: ;
    puStack_3a0 = (undefined4 *)0x0;
    pfVar6 = param_1;
    if ((int)param_1[3] < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    do {
      fStack_38c = param_2[1];
      fStack_390 = *param_2;
      fStack_388 = param_2[2];
      fStack_380 = param_2[4];
      fStack_384 = param_2[3];
      fStack_374 = param_2[7];
      fStack_37c = param_2[5];
      fStack_378 = param_2[6];
      fStack_368 = param_2[10];
      fStack_370 = param_2[8];
      fStack_36c = param_2[9];
      fStack_35c = param_2[0xd];
      fStack_364 = param_2[0xb];
      fStack_360 = param_2[0xc];
      fStack_358 = param_2[0xe];
      fStack_354 = param_2[0xf];
      setTransformedPos(&fStack_360,&fStack_390,pfVar6 + 4);
      FUN_010c3770(&ppuStack_350,pfVar6[7]);
      FUN_01126f80((float *)&ppuStack_350,&fStack_390,param_3);
      puStack_3a0 = (undefined4 *)((int)puStack_3a0 + 1);
      ppuStack_350 = &PTR_FUN_013ef094;
      pfVar6 = pfVar6 + 4;
    } while ((int)puStack_3a0 < (int)param_1[3]);
    return GHIDRA_UNKNOWN_RET;
  case 0xe: ;
    fStack_35c = param_1[9];
    fStack_358 = param_1[10];
    fStack_360 = param_1[8];
    fStack_354 = param_1[0xb];
    fStack_38c = 0.0;
    fStack_388 = 0.0;
    fStack_384 = 0.0;
    fStack_380 = 0.0;
    fStack_378 = 0.0;
    fStack_374 = 0.0;
    fStack_370 = 0.0;
    fStack_36c = 0.0;
    fStack_364 = 0.0;
    fStack_390 = 1.0;
    fStack_37c = 1.0;
    fStack_368 = 1.0;
    hkTransform_setMul(afStack_2e0,param_2,&fStack_390);
    return (undefined4)FUN_01126f80((float *)ghidra_f2p(param_1[4]),afStack_2e0,param_3);
  case 0xf: ;
    hkTransform_setMul(afStack_2e0,param_2,param_1 + 8);
    return (undefined4)FUN_01126f80((float *)ghidra_f2p(param_1[4]),afStack_2e0,param_3);
  case 0x16: ;
    return (undefined4)FUN_01126f80((float *)ghidra_f2p(param_1[4]),param_2,param_3);
  case 0x17: ;
    break;
  case 0x19: ;
    hkTransform_setMul(afStack_2e0,param_2,param_1 + 8);
    return (undefined4)FUN_01126f80((float *)ghidra_f2p(param_1[3]),afStack_2e0,param_3);
  }
  if (local_340 != 0.0) {
    local_33c = local_33c * local_340;
    hkMatrix3_mul(&local_320,local_340);
    puStack_3a0 = (undefined4 *)0x0;
    fStack_39c = 0.0;
    fStack_398 = -0.0;
    FUN_01124930(auStack_2a0);
    FUN_00b4d3f0(auStack_2a0,param_3);
    if (fStack_39c == (float)((uint)fStack_398 & 0x3fffffff)) {
      reserveMore(&puStack_3a0,0x90);
    }
    puVar4 = puStack_3a0 + (int)fStack_39c * 0x24;
    fStack_39c = (float)((int)fStack_39c + 1);
    FUN_00b4d3f0(puVar4,auStack_2a0);
    FUN_01088410(puVar4 + 0x14,auStack_250);
    FUN_01124930(auStack_2a0);
    FUN_00b4d3f0(auStack_2a0,&local_340);
    FUN_01088410(auStack_250,param_2);
    if (fStack_39c == (float)((uint)fStack_398 & 0x3fffffff)) {
      reserveMore(&puStack_3a0,0x90);
    }
    puVar4 = puStack_3a0 + (int)fStack_39c * 0x24;
    fStack_39c = (float)((int)fStack_39c + 1);
    FUN_00b4d3f0(puVar4,auStack_2a0);
    FUN_01088410(puVar4 + 0x14,auStack_250);
    FUN_011249c0((int *)&puStack_3a0,param_3);
    if (((uint)fStack_398 & 0x80000000) == 0) {
      this = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(this,puStack_3a0,((uint)fStack_398 & 0x3fffffff) * 0x90,0x14);
    }
  }
switchD_0112706c_caseD_a: ;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_3a4
#undef puStack_3a0
#undef fStack_39c
#undef fStack_398
#undef fStack_394
#undef fStack_390
#undef fStack_38c
#undef fStack_388
#undef fStack_384
#undef fStack_380
#undef fStack_37c
#undef fStack_378
#undef fStack_374
#undef fStack_370
#undef fStack_36c
#undef fStack_368
#undef fStack_364
#undef fStack_360
#undef fStack_35c
#undef fStack_358
#undef fStack_354
#undef ppuStack_350
#undef fStack_34c
#undef fStack_348
#undef fStack_344
#undef local_340
#undef local_33c
#undef local_330
#undef local_32c
#undef local_328
#undef local_324
#undef local_320
#undef local_31c
#undef local_318
#undef local_314
#undef local_310
#undef local_30c
#undef local_308
#undef local_304
#undef local_300
#undef local_2fc
#undef local_2f8
#undef local_2f4
#undef fStack_2f0
#undef fStack_2ec
#undef fStack_2e8
#undef fStack_2e4
#undef afStack_2e0
#undef auStack_2a0
#undef auStack_250
#undef auStack_210
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01127680 @ 0x01127680 (SporeApp(V2).c:2095595) [frame]
void FUN_01127680(float *param_1, double param_2_, void *param_3)
{
  GHIDRA_FRAME(0xa0);
  float param_2 = (float)param_2_;
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  FUN_01124930(&local_a0);
  local_84 = 0;
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_9c = 0.0;
  local_a0 = 0.0;
  local_50[1] = 0.0;
  local_50[2] = 0.0;
  local_50[3] = 0.0;
  local_50[4] = 0.0;
  local_50[6] = 0.0;
  local_50[7] = 0.0;
  local_50[8] = 0.0;
  local_50[9] = 0.0;
  local_50[0xb] = 0.0;
  local_50[0] = 1.0;
  local_50[5] = 1.0;
  local_50[10] = 1.0;
  local_50[0xf] = 0.0;
  local_50[0xe] = 0.0;
  local_50[0xd] = 0.0;
  local_50[0xc] = 0.0;
  FUN_01126f80(param_1,local_50,&local_a0);
  if (local_a0 != 0.0) {
    local_9c = (param_2 / local_a0) * local_9c;
    hkMatrix3_mul(&local_80,param_2 / local_a0);
    FUN_00b4d3f0(param_3,&local_a0);
  }
  return;
}
#undef local_a0
#undef local_9c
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
#undef local_54
#undef local_50

// FUN_01127830 @ 0x01127830 (SporeApp(V2).c:2095664)
void FUN_01127830(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    hkUnaryAction_hkUnaryAction_4aecc0(param_1,0,0);
    *param_1 = &PTR_FUN_014a6244;
  }
  return;
}

// FUN_01127850 @ 0x01127850 (SporeApp(V2).c:2095676)
undefined4 * FUN_01127850(void *this, int param_1)
{
  hkUnaryAction_hkUnaryAction_4aecc0(this,param_1,0);
  *(undefined ***)this = &PTR_FUN_014a6244;
  *(undefined4 *)((int)this + 0x40) = 0x3f000000;
  *(undefined4 *)((int)this + 0x44) = 0x3e99999a;
  *(undefined4 *)((int)this + 0x48) = 0x437a0000;
  *(undefined4 *)((int)this + 0x4c) = 0x3f733333;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  return this;
}

// FUN_01127940 @ 0x01127940 (SporeApp(V2).c:2095722) [global_type_by_use, vcall_this]
undefined4 * FUN_01127940(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0120b8f0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x26);
  }
  return this;
}

// FUN_01127a10 @ 0x01127a10 (SporeApp(V2).c:2095734) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_01127a10_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x168);
  undefined4 stack0xfffffe84;
  void *this_00;
  float fVar1;
  float fVar2;
  int iVar3;
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define afStack_14c GHIDRA_FARR(float, [3], 0x14c)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FARR(float, [6], 0x104)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FARR(undefined1, [44], 0xd0)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(undefined1, [44], 0xa0)
#define afStack_74 GHIDRA_FARR(float, [12], 0x74)
#define afStack_44 GHIDRA_FARR(float, [16], 0x44)
  
  this_00 = *(void **)((int)this + 0x18);
  setTransformedPos(&local_140,(float *)(*(int *)((int)this_00 + 0x58) + 0x10),
               (float *)((int)this + 0x20));
  local_110 = local_140 - *(float *)((int)this + 0x30);
  iVar3 = *(int *)((int)this_00 + 0x58);
  local_10c = local_13c - *(float *)((int)this + 0x34);
  local_108 = local_138 - *(float *)((int)this + 0x38);
  local_104[0] = local_134 - *(float *)((int)this + 0x3c);
  local_120 = local_140 - *(float *)(iVar3 + 0x60);
  local_11c = local_13c - *(float *)(iVar3 + 100);
  local_118 = local_138 - *(float *)(iVar3 + 0x68);
  local_114 = local_134 - *(float *)(iVar3 + 0x6c);
  setCrossSkewSymmetric(local_d0,&local_120);
  (**(code **)(**(int **)((int)this_00 + 0x58) + 0x40))((void *)(*(int *)((int)this_00 + 0x58)), local_a0);
  local_104[1] = 0.0;
  local_104[2] = 0.0;
  local_104[3] = 0.0;
  local_104[4] = 0.0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  setMul(afStack_74,&fStack_d4,&fStack_a4);
  setMul(afStack_44,afStack_74,&fStack_d4);
  sub_4ac540(local_104,afStack_44);
  iVar3 = hkMatrix3_invert(local_104,1e-07);
  if (iVar3 == 0) {
    iVar3 = *(int *)((int)this_00 + 0x58);
    fStack_128 = *(float *)((int)this + 0x4c);
    local_134 = *(float *)(iVar3 + 0xd0) * fStack_128;
    fStack_130 = *(float *)(iVar3 + 0xd4) * fStack_128;
    fStack_12c = *(float *)(iVar3 + 0xd8) * fStack_128;
    fStack_128 = *(float *)(iVar3 + 0xdc) * fStack_128;
    hkEntity_activate((int)this_00);
    (**(code **)(**(int **)((int)this_00 + 0x58) + 0x58))((void *)(*(int *)((int)this_00 + 0x58)), &local_134);
    iVar3 = *(int *)((int)this_00 + 0x58);
    fStack_15c = *(float *)((int)this + 0x4c);
    fStack_168 = *(float *)(iVar3 + 0xe0) * fStack_15c;
    fStack_164 = *(float *)(iVar3 + 0xe4) * fStack_15c;
    fStack_160 = *(float *)(iVar3 + 0xe8) * fStack_15c;
    fStack_15c = *(float *)(iVar3 + 0xec) * fStack_15c;
    hkEntity_activate((int)this_00);
    (**(code **)(**(int **)((int)this_00 + 0x58) + 0x5c))((void *)(*(int *)((int)this_00 + 0x58)), &fStack_168);
    FUN_0108cf90(this_00,afStack_14c,&fStack_12c);
    fVar2 = *(float *)((int)this + 0x44) * *(float *)(param_1 + 0xc);
    fVar1 = *(float *)((int)this + 0x40);
    fStack_15c = fStack_12c * fVar1 + local_11c * fVar2;
    fStack_158 = fStack_128 * fVar1 + local_118 * fVar2;
    fStack_154 = fStack_124 * fVar1 + local_114 * fVar2;
    fStack_150 = local_120 * fVar1 + local_110 * fVar2;
    FUN_010814a0(&stack0xfffffe84,&local_10c,&fStack_15c);
    hkRigidMotion_getMass(*(int *)((int)this_00 + 0x58));
    hkEntity_activate((int)this_00);
    (**(code **)(**(int **)((int)this_00 + 0x58) + 100))((void *)(*(int *)((int)this_00 + 0x58)), &stack0xfffffe84,afStack_14c);
  }
  return;
}
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef afStack_14c
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef uStack_d8
#undef fStack_d4
#undef local_d0
#undef fStack_a4
#undef local_a0
#undef afStack_74
#undef afStack_44

// FUN_01127dc0 @ 0x01127dc0 (SporeApp(V2).c:2095838)
void FUN_01127dc0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *param_1 = *(float *)this;
  param_1[1] = *(float *)((int)this + 4);
  param_1[2] = *(float *)((int)this + 8);
  param_1[3] = *(float *)((int)this + 0xc);
  fVar5 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (fVar5 == 0.0) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 1.0 / SQRT(fVar5);
  }
  fVar1 = *param_1;
  *param_1 = fVar5 * fVar1;
  fVar2 = param_1[1];
  param_1[1] = fVar5 * fVar2;
  fVar3 = param_1[2];
  param_1[2] = fVar5 * fVar3;
  fVar4 = param_1[3];
  param_1[3] = fVar5 * fVar4;
  if (*(float *)((int)this + 0xc) < 0.0) {
    *param_1 = -(fVar5 * fVar1);
    param_1[1] = -(fVar5 * fVar2);
    param_1[2] = -(fVar5 * fVar3);
    param_1[3] = -(fVar5 * fVar4);
    return;
  }
  return;
}

// FUN_01127e90 @ 0x01127e90 (SporeApp(V2).c:2095878)
void FUN_01127e90(undefined4 *param_1)
{
  *param_1 = 0x3f800000;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x7f7fffee;
  param_1[0x11] = 0x7f7fffee;
  param_1[0x12] = 0x7f7fffee;
  return;
}

// FUN_01127ee0 @ 0x01127ee0 (SporeApp(V2).c:2095905) [frame, vcall_this]
void FUN_01127ee0(float *param_1, float *param_2, double param_3_, undefined4 param_4, void *param_5)
{
  GHIDRA_FRAME(0x68);
  float param_3 = (float)param_3_;
  int iVar1;
  float fVar2;
  float fVar3;
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  iVar1 = *(int *)((int)param_5 + 0x58);
  local_60 = *param_1 - *(float *)(iVar1 + 0x40);
  local_5c = param_1[1] - *(float *)(iVar1 + 0x44);
  local_58 = param_1[2] - *(float *)(iVar1 + 0x48);
  local_54 = param_1[3] - *(float *)(iVar1 + 0x4c);
  if (param_2[0x12] * param_2[0x12] <
      local_60 * local_60 + local_5c * local_5c + local_58 * local_58) {
    local_54 = 0.0;
    local_58 = 0.0;
    local_5c = 0.0;
    local_60 = 0.0;
    FUN_01087860(param_5,param_1,param_1 + 4);
    hkEntity_activate((int)param_5);
    (**(code **)(**(int **)((int)param_5 + 0x58) + 0x5c))((void *)(*(int *)((int)param_5 + 0x58)), param_1 + 0xc);
    hkEntity_activate((int)param_5);
    (**(code **)(**(int **)((int)param_5 + 0x58) + 0x58))((void *)(*(int *)((int)param_5 + 0x58)), param_1 + 8);
  }
  iVar1 = *(int *)((int)param_5 + 0x58);
  setMulInverse(&local_30,param_1 + 4,(float *)(iVar1 + 0x80));
  local_30 = local_30 + local_30;
  fStack_2c = fStack_2c + fStack_2c;
  fStack_68 = fStack_28 + fStack_28;
  fStack_64 = fStack_24 + fStack_24;
  if (fStack_24 < 0.0) {
    local_30 = -local_30;
    fStack_2c = -fStack_2c;
    fStack_68 = -fStack_68;
    fStack_64 = -fStack_64;
  }
  fStack_18 = param_3 * param_2[10];
  fStack_14 = param_3 * param_2[0xb];
  fStack_44 = param_3 * param_2[0xf];
  fStack_40 = (param_1[8] - *(float *)(iVar1 + 0xd0)) * param_3 * param_2[8] + local_60 * *param_2;
  fStack_3c = (param_1[9] - *(float *)(iVar1 + 0xd4)) * param_3 * param_2[9] + local_5c * param_2[1]
  ;
  local_58 = (param_1[10] - *(float *)(iVar1 + 0xd8)) * fStack_18 + local_58 * param_2[2];
  local_54 = (param_1[0xb] - *(float *)(iVar1 + 0xdc)) * fStack_14 + local_54 * param_2[3];
  local_30 = (param_1[0xc] - *(float *)(iVar1 + 0xe0)) * param_3 * param_2[0xc] +
             local_30 * param_2[4];
  fStack_2c = (param_1[0xd] - *(float *)(iVar1 + 0xe4)) * param_3 * param_2[0xd] +
              fStack_2c * param_2[5];
  fStack_68 = (param_1[0xe] - *(float *)(iVar1 + 0xe8)) * param_3 * param_2[0xe] +
              fStack_68 * param_2[6];
  fStack_64 = (param_1[0xf] - *(float *)(iVar1 + 0xec)) * fStack_44 + fStack_64 * param_2[7];
  fVar3 = param_3 * param_2[0x10];
  fVar2 = fStack_40 * fStack_40 + fStack_3c * fStack_3c + local_58 * local_58;
  if (fVar3 * fVar3 < fVar2) {
    fVar3 = fVar3 / SQRT(fVar2);
    fStack_40 = fVar3 * fStack_40;
    fStack_3c = fStack_3c * fVar3;
    local_58 = local_58 * fVar3;
    local_54 = local_54 * fVar3;
  }
  fVar3 = param_3 * param_2[0x11];
  fVar2 = local_30 * local_30 + fStack_2c * fStack_2c + fStack_68 * fStack_68;
  if (fVar3 * fVar3 < fVar2) {
    fVar3 = fVar3 / SQRT(fVar2);
    local_30 = fVar3 * local_30;
    fStack_2c = fStack_2c * fVar3;
    fStack_68 = fStack_68 * fVar3;
    fStack_64 = fStack_64 * fVar3;
  }
  local_30 = local_30 + *(float *)(iVar1 + 0xe0);
  fStack_2c = fStack_2c + *(float *)(iVar1 + 0xe4);
  fStack_28 = fStack_68 + *(float *)(iVar1 + 0xe8);
  fStack_24 = fStack_64 + *(float *)(iVar1 + 0xec);
  fStack_40 = fStack_40 + *(float *)(iVar1 + 0xd0);
  fStack_3c = fStack_3c + *(float *)(iVar1 + 0xd4);
  fStack_38 = local_58 + *(float *)(iVar1 + 0xd8);
  fStack_34 = local_54 + *(float *)(iVar1 + 0xdc);
  hkEntity_activate((int)param_5);
  (**(code **)(**(int **)((int)param_5 + 0x58) + 0x5c))((void *)(*(int *)((int)param_5 + 0x58)), &local_30);
  hkEntity_activate((int)param_5);
  (**(code **)(**(int **)((int)param_5 + 0x58) + 0x58))((void *)(*(int *)((int)param_5 + 0x58)), &fStack_44);
  return;
}
#undef fStack_68
#undef fStack_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_18
#undef fStack_14

// FUN_011282f0 @ 0x011282f0 (SporeApp(V2).c:2096009) [ci_lift, frame, vcall_this]
void FUN_011282f0_ghidra(float *param_1, float *param_2, double param_3_, int param_4)
{
  GHIDRA_FRAME(0x50);
  float param_3 = (float)param_3_;
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [2], 0x24)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  fVar1 = param_2[3];
  fVar3 = fVar1 * fVar1;
  local_24[0] = -0.5;
  local_1c = fVar3 + -0.5;
  iVar2 = *(int *)(param_4 + 0x58);
  local_14 = fVar3 + -0.5;
  fVar6 = *param_2 * *(float *)(iVar2 + 0x90) +
          *(float *)(iVar2 + 0x98) * param_2[2] + param_2[1] * *(float *)(iVar2 + 0x94);
  local_18 = *(float *)(iVar2 + 0x94) * *param_2 - param_2[1] * *(float *)(iVar2 + 0x90);
  fVar5 = (param_2[1] * *(float *)(iVar2 + 0x98) - *(float *)(iVar2 + 0x94) * param_2[2]) * fVar1 +
          fVar6 * *param_2 + (fVar3 + -0.5) * *(float *)(iVar2 + 0x90);
  fVar4 = (param_2[2] * *(float *)(iVar2 + 0x90) - *(float *)(iVar2 + 0x98) * *param_2) * fVar1 +
          fVar6 * param_2[1] + local_1c * *(float *)(iVar2 + 0x94);
  fVar3 = local_18 * fVar1 + fVar6 * param_2[2] + (fVar3 + -0.5) * *(float *)(iVar2 + 0x98);
  fVar1 = fVar1 * 0.0 + fVar6 * param_2[3] + local_14 * *(float *)(iVar2 + 0x9c);
  local_30 = fVar5 + fVar5 + *param_1;
  local_2c = fVar4 + fVar4 + param_1[1];
  local_28 = fVar3 + fVar3 + param_1[2];
  local_50 = (local_30 - *(float *)(iVar2 + 0x60)) * param_3;
  local_4c = (local_2c - *(float *)(iVar2 + 100)) * param_3;
  local_48 = (local_28 - *(float *)(iVar2 + 0x68)) * param_3;
  local_44 = ((fVar1 + fVar1 + param_1[3]) - *(float *)(iVar2 + 0x6c)) * param_3;
  hkEntity_activate(param_4);
  (**(code **)(**(int **)(param_4 + 0x58) + 0x58))((void *)(*(int *)(param_4 + 0x58)), &local_50);
  setMulInverse(local_24,param_2,(float *)(*(int *)(param_4 + 0x58) + 0x80));
  hkQuaternion_normalize(local_24);
  if (ABS(ABS(local_18)) < 1.0) {
    fVar7 = (float10)ghidra_CIacos();
  }
  else if (ABS(local_18) <= 0.0) {
    fVar7 = (float10)3.1415927;
  }
  else {
    fVar7 = (float10)0.0;
  }
  if ((float10)0.001 <= fVar7 + fVar7) {
    FUN_01127dc0(local_24,&local_44);
    fVar1 = (float)(fVar7 + fVar7) * param_3;
    local_44 = local_44 * fVar1;
    fStack_40 = fStack_40 * fVar1;
    fStack_3c = fStack_3c * fVar1;
    fStack_38 = fStack_38 * fVar1;
  }
  else {
    fStack_38 = 0.0;
    fStack_3c = 0.0;
    fStack_40 = 0.0;
    local_44 = 0.0;
  }
  hkEntity_activate(param_4);
  (**(code **)(**(int **)(param_4 + 0x58) + 0x5c))((void *)(*(int *)(param_4 + 0x58)), &local_44);
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14

// FUN_011285f0 @ 0x011285f0 (SporeApp(V2).c:2096090)
undefined4 * FUN_011285f0(void *this, int param_1, int param_2, undefined4 param_3)
{
  FUN_0120b960(this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_FUN_014a6e94;
  *(undefined4 *)((int)this + 0x50) = 0x3f800000;
  *(undefined4 *)((int)this + 0x54) = 0x447a0000;
  *(undefined4 *)((int)this + 0x58) = 0x3dcccccd;
  *(undefined1 *)((int)this + 0x5c) = 1;
  *(undefined1 *)((int)this + 0x5d) = 1;
  return this;
}

// FUN_01128640 @ 0x01128640 (SporeApp(V2).c:2096105) [frame, vcall_this]
void FUN_01128640(void *this, int param_1)
{
  GHIDRA_FRAME(0x78);
  void *this_00;
  void *this_01;
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  this_00 = *(void **)((int)this + 0x1c);
  this_01 = *(void **)((int)this + 0x18);
  setTransformedPos(&local_40,(float *)(*(int *)((int)this_01 + 0x58) + 0x10),(float *)((int)this + 0x30)
              );
  setTransformedPos(&local_50,(float *)(*(int *)((int)this_00 + 0x58) + 0x10),(float *)((int)this + 0x40)
              );
  local_50 = local_50 - local_40;
  local_4c = local_4c - local_3c;
  local_48 = local_48 - local_38;
  fVar1 = SQRT(local_50 * local_50 + local_4c * local_4c + local_48 * local_48);
  if (0.001 <= fVar1) {
    fVar4 = 1.0 / fVar1;
    fVar3 = fVar4 * local_50;
    if (((*(char *)((int)this + 0x5c) != '\0') || (*(float *)((int)this + 0x50) <= fVar1)) &&
       ((*(char *)((int)this + 0x5d) != '\0' || (fVar1 <= *(float *)((int)this + 0x50))))) {
      FUN_0108cf90(this_01,&local_40,&local_20);
      FUN_0108cf90(this_00,&local_50,&local_30);
      pfVar6 = (float *)((int)this + 0x20);
      fVar5 = (fVar1 - *(float *)((int)this + 0x50)) * *(float *)((int)this + 0x54) +
              ((local_30 - local_20) * fVar3 +
              (local_2c - local_1c) * local_4c * fVar4 + (local_28 - local_18) * local_48 * fVar4) *
              *(float *)((int)this + 0x58);
      fVar1 = -fVar5;
      *pfVar6 = fVar3 * fVar1;
      *(float *)((int)this + 0x24) = local_4c * fVar4 * fVar1;
      *(float *)((int)this + 0x28) = local_48 * fVar4 * fVar1;
      *(float *)((int)this + 0x2c) = (local_44 - local_34) * fVar4 * fVar1;
      fVar1 = *(float *)(param_1 + 8);
      hkEntity_activate((int)this_00);
      (**(code **)(**(int **)((int)this_00 + 0x58) + 0x6c))((void *)(*(int *)((int)this_00 + 0x58)), fVar1,pfVar6,&local_50);
      *pfVar6 = fStack_6c * fStack_74;
      *(float *)((int)this + 0x24) = fVar5 * fStack_74;
      *(float *)((int)this + 0x28) = fVar1 * fStack_74;
      *(float *)((int)this + 0x2c) = fVar3 * fStack_74;
      uVar2 = *(undefined4 *)(param_1 + 8);
      hkEntity_activate((int)this_01);
      (**(code **)(**(int **)((int)this_01 + 0x58) + 0x6c))((void *)(*(int *)((int)this_01 + 0x58)), uVar2,pfVar6,&local_4c);
      return;
    }
  }
  return;
}
#undef fStack_74
#undef fStack_6c
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18

// FUN_01128910 @ 0x01128910 (SporeApp(V2).c:2096178)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01128910(undefined4 *param_1)
{
  LPVOID this;
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3];
  *param_1 = &PTR_FUN_014a6eb8;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      hkWorldObject_removeReference(*(undefined4 **)(param_1[2] + iVar2));
      iVar2 = iVar2 + 0x50;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (-1 < (int)param_1[4]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[2],(param_1[4] & 0x3fffffff) * 0x50,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01128970 @ 0x01128970 (SporeApp(V2).c:2096205) [global_type_by_use, vcall_this]
undefined4 * FUN_01128970(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01128910(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0xc);
  }
  return this;
}

// FUN_011289c0 @ 0x011289c0 (SporeApp(V2).c:2096217) [global_type_by_use, vcall_this]
undefined4 * FUN_011289c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_011289f0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0xc);
  }
  return this;
}

// FUN_011289f0 @ 0x011289f0 (SporeApp(V2).c:2096229) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_011289f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID this;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_014a6ec8;
  if (0 < (int)param_1[3]) {
    do {
      puVar1 = *(undefined4 **)(param_1[2] + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[3]);
  }
  if (-1 < (int)param_1[4]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[2],param_1[4] << 2,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01128b30 @ 0x01128b30 (SporeApp(V2).c:2096281) [ci_lift, frame, vcall_this]
void FUN_01128b30_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  iVar2 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)(iVar2 + 0x58);
  fVar1 = *(float *)(iVar3 + 0x8c);
  fVar4 = fVar1 * fVar1;
  local_20[0] = -0.5;
  fVar5 = *(float *)(iVar3 + 0x88) * *(float *)((int)this + 0x38) +
          *(float *)(iVar3 + 0x84) * *(float *)((int)this + 0x34) +
          *(float *)(iVar3 + 0x80) * *(float *)((int)this + 0x30);
  local_30 = (*(float *)(iVar3 + 0x84) * *(float *)((int)this + 0x38) -
             *(float *)(iVar3 + 0x88) * *(float *)((int)this + 0x34)) * fVar1 +
             fVar5 * *(float *)(iVar3 + 0x80) + (fVar4 + -0.5) * *(float *)((int)this + 0x30);
  local_2c = (*(float *)((int)this + 0x30) * *(float *)(iVar3 + 0x88) -
             *(float *)(iVar3 + 0x80) * *(float *)((int)this + 0x38)) * fVar1 +
             fVar5 * *(float *)(iVar3 + 0x84) + (fVar4 + -0.5) * *(float *)((int)this + 0x34);
  local_28 = (*(float *)(iVar3 + 0x80) * *(float *)((int)this + 0x34) -
             *(float *)((int)this + 0x30) * *(float *)(iVar3 + 0x84)) * fVar1 +
             fVar5 * *(float *)(iVar3 + 0x88) + (fVar4 + -0.5) * *(float *)((int)this + 0x38);
  local_30 = local_30 + local_30;
  local_2c = local_2c + local_2c;
  local_28 = local_28 + local_28;
  fVar1 = *(float *)(iVar3 + 0x8c);
  fVar4 = fVar1 * fVar1;
  local_20[1] = fVar4 + -0.5;
  local_20[3] = fVar4 + -0.5;
  fVar5 = *(float *)(iVar3 + 0x88) * *(float *)((int)this + 0x28) +
          *(float *)((int)this + 0x20) * *(float *)(iVar3 + 0x80) +
          *(float *)((int)this + 0x24) * *(float *)(iVar3 + 0x84);
  local_20[2] = *(float *)((int)this + 0x24) * *(float *)(iVar3 + 0x80) -
                *(float *)((int)this + 0x20) * *(float *)(iVar3 + 0x84);
  local_40[0] = (*(float *)((int)this + 0x28) * *(float *)(iVar3 + 0x84) -
                *(float *)(iVar3 + 0x88) * *(float *)((int)this + 0x24)) * fVar1 +
                fVar5 * *(float *)(iVar3 + 0x80) + (fVar4 + -0.5) * *(float *)((int)this + 0x20);
  local_40[1] = (*(float *)(iVar3 + 0x88) * *(float *)((int)this + 0x20) -
                *(float *)((int)this + 0x28) * *(float *)(iVar3 + 0x80)) * fVar1 +
                fVar5 * *(float *)(iVar3 + 0x84) + local_20[1] * *(float *)((int)this + 0x24);
  local_40[2] = local_20[2] * fVar1 +
                fVar5 * *(float *)(iVar3 + 0x88) + (fVar4 + -0.5) * *(float *)((int)this + 0x28);
  local_40[3] = fVar1 * 0.0 +
                fVar5 * *(float *)(iVar3 + 0x8c) + local_20[3] * *(float *)((int)this + 0x2c);
  local_40[0] = local_40[0] + local_40[0];
  local_40[1] = local_40[1] + local_40[1];
  local_40[2] = local_40[2] + local_40[2];
  local_40[3] = local_40[3] + local_40[3];
  fVar4 = -(*(float *)((int)this + 0x34) * local_40[1] +
           *(float *)((int)this + 0x38) * local_40[2] + *(float *)((int)this + 0x30) * local_40[0]);
  fVar1 = fVar4 * local_40[0] + *(float *)((int)this + 0x30);
  fVar5 = local_40[1] * fVar4 + *(float *)((int)this + 0x34);
  fVar4 = local_40[2] * fVar4 + *(float *)((int)this + 0x38);
  fVar6 = fVar5 * fVar5 + fVar4 * fVar4 + fVar1 * fVar1;
  if (fVar6 == 0.0) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = 1.0 / SQRT(fVar6);
  }
  fVar1 = fVar1 * fVar6;
  fVar5 = fVar5 * fVar6;
  fVar4 = fVar4 * fVar6;
  fVar6 = fVar5 * local_2c + fVar4 * local_28 + fVar1 * local_30;
  if (ABS(fVar6) < 1.0) {
    fVar9 = (float10)ghidra_CIacos();
  }
  else if (fVar6 <= 0.0) {
    fVar9 = (float10)3.1415927;
  }
  else {
    fVar9 = (float10)0.0;
  }
  local_20[3] = 0.0;
  local_20[0] = fVar4 * local_2c - fVar5 * local_28;
  local_20[1] = local_28 * fVar1 - fVar4 * local_30;
  local_20[2] = fVar5 * local_30 - local_2c * fVar1;
  local_20[0] = ABS(local_20[0]);
  local_20[1] = ABS(local_20[1]);
  local_20[2] = ABS(local_20[2]);
  if (local_20[1] <= local_20[0]) {
    if (local_20[2] <= local_20[0]) {
      iVar7 = 0;
    }
    else {
      iVar7 = 2;
    }
  }
  else if (local_20[2] <= local_20[1]) {
    iVar7 = 1;
  }
  else {
    iVar7 = 2;
  }
  local_20[1] = ABS(local_40[1]);
  local_20[2] = ABS(local_40[2]);
  if (local_20[1] <= ABS(local_40[0])) {
    if (local_20[2] <= ABS(local_40[0])) {
      iVar8 = 0;
    }
    else {
      iVar8 = 2;
    }
  }
  else if (local_20[2] <= local_20[1]) {
    iVar8 = 1;
  }
  else {
    iVar8 = 2;
  }
  if (0.0 <= local_20[iVar7]) {
    iVar7 = 0;
  }
  else {
    iVar7 = 8;
  }
  if (0.0 <= local_40[iVar8]) {
    iVar8 = 0;
  }
  else {
    iVar8 = 8;
  }
  if (iVar7 != iVar8) {
    fVar9 = -fVar9;
  }
  fVar1 = *(float *)((int)this + 0x44) * *(float *)(param_1 + 0xc);
  local_20[0] = fVar1 * *(float *)(iVar3 + 0xe0);
  local_20[1] = fVar1 * *(float *)(iVar3 + 0xe4);
  local_20[2] = fVar1 * *(float *)(iVar3 + 0xe8);
  fVar9 = (float10)*(float *)((int)this + 0x40) * (float10)*(float *)(param_1 + 0xc) * fVar9;
  local_30 = (float)((float10)local_40[0] * fVar9 - (float10)local_20[0]);
  local_2c = (float)((float10)local_40[1] * fVar9) - local_20[1];
  local_28 = (float)((float10)local_40[2] * fVar9) - local_20[2];
  local_24 = (float)((float10)local_40[3] * fVar9) - fVar1 * *(float *)(iVar3 + 0xec);
  hkEntity_activate(iVar2);
  (**(code **)(**(int **)(iVar2 + 0x58) + 0x68))((void *)(*(int *)(iVar2 + 0x58)), &local_30);
  return;
}
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_01129130 @ 0x01129130 (SporeApp(V2).c:2096436) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01129130(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID pvVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  *param_1 = &PTR_FUN_014a6f28;
  if (0 < (int)param_1[3]) {
    iVar4 = 0;
    do {
      puVar1 = *(undefined4 **)(param_1[2] + 8 + iVar4);
      if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < (int)param_1[3]);
  }
  iVar3 = 0;
  if (0 < (int)param_1[9]) {
    do {
      puVar1 = *(undefined4 **)(param_1[8] + iVar3 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[9]);
  }
  if ((param_1[10] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[8],param_1[10] << 2,0x14);
  }
  if ((param_1[7] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[5],param_1[7] << 3,0x14);
  }
  if ((param_1[4] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[2],(param_1[4] & 0x3fffffff) * 0xc,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01129240 @ 0x01129240 (SporeApp(V2).c:2096489) [global_type_by_use, vcall_this]
undefined4 * FUN_01129240(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01129130(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_01129290 @ 0x01129290 (SporeApp(V2).c:2096501) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01129290(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID this;
  int iVar2;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_014a6f38;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  iVar2 = 0;
  if (0 < (int)param_1[4]) {
    do {
      puVar1 = *(undefined4 **)(param_1[3] + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[4]);
  }
  if (-1 < (int)param_1[5]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[3],param_1[5] << 2,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01129320 @ 0x01129320 (SporeApp(V2).c:2096537) [global_type_by_use, vcall_this]
undefined4 * FUN_01129320(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01129290(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0xc);
  }
  return this;
}

// hkPairwiseCollisionFilter_hkPairwiseCollisionFilter @ 0x01129420 (SporeApp(V2).c:2096549)
void hkPairwiseCollisionFilter_hkPairwiseCollisionFilter(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = &PTR_FUN_013ef82c;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[5] = &PTR_FUN_013ef82c;
  param_1[6] = &PTR_LAB_0145c404;
  *param_1 = &PTR_FUN_014a6f7c;
  param_1[2] = &PTR_LAB_014a6f74;
  param_1[3] = &PTR_LAB_014a6f6c;
  param_1[4] = &PTR_LAB_014a6f64;
  param_1[5] = &PTR_LAB_014a6f5c;
  param_1[6] = &PTR_LAB_014a6f48;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0x80000000;
  return;
}

// FUN_01129500 @ 0x01129500 (SporeApp(V2).c:2096572)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01129500(undefined4 *param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  LPVOID this;
  int iVar4;
  int *piVar5;
  
  puVar1 = param_1 + 6;
  iVar4 = 0;
  *param_1 = &PTR_FUN_014a6f7c;
  param_1[2] = &PTR_LAB_014a6f74;
  param_1[3] = &PTR_LAB_014a6f6c;
  param_1[4] = &PTR_LAB_014a6f64;
  param_1[5] = &PTR_LAB_014a6f5c;
  *puVar1 = &PTR_LAB_014a6f48;
  if (0 < (int)param_1[8]) {
    do {
      pvVar2 = *(void **)(param_1[7] + iVar4 * 8);
      iVar3 = 0;
      if (0 < *(int *)((int)pvVar2 + 0xb8)) {
        piVar5 = *(int **)((int)pvVar2 + 0xb4);
        do {
          if ((undefined4 *)*piVar5 == puVar1) {
            if (-1 < iVar3) {
              removeEntityListener(pvVar2,(int)puVar1);
            }
            break;
          }
          iVar3 = iVar3 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar3 < *(int *)((int)pvVar2 + 0xb8));
      }
      pvVar2 = *(void **)(param_1[7] + 4 + iVar4 * 8);
      iVar3 = 0;
      if (0 < *(int *)((int)pvVar2 + 0xb8)) {
        piVar5 = *(int **)((int)pvVar2 + 0xb4);
        do {
          if ((undefined4 *)*piVar5 == puVar1) {
            if (-1 < iVar3) {
              removeEntityListener(pvVar2,(int)puVar1);
            }
            break;
          }
          iVar3 = iVar3 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar3 < *(int *)((int)pvVar2 + 0xb8));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1[8]);
  }
  if (-1 < (int)param_1[9]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[7],param_1[9] << 3,0x14);
  }
  *puVar1 = &PTR_LAB_0145c404;
  param_1[5] = &PTR_FUN_013ef82c;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[2] = &PTR_FUN_013ef82c;
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01129610 @ 0x01129610 (SporeApp(V2).c:2096640) [global_type_by_use, vcall_this]
undefined4 * FUN_01129610(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01129500(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_01129640 @ 0x01129640 (SporeApp(V2).c:2096652)
undefined4 * FUN_01129640(void *this, int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  float fVar1;
  
  hkUnaryAction_hkUnaryAction_4aecc0(this,param_1,0);
  *(undefined ***)this = &PTR_FUN_014a6f90;
  *(undefined4 *)((int)this + 0x20) = *param_2;
  *(undefined4 *)((int)this + 0x24) = param_2[1];
  *(undefined4 *)((int)this + 0x28) = param_2[2];
  *(undefined4 *)((int)this + 0x2c) = param_2[3];
  *(undefined4 *)((int)this + 0x30) = param_3;
  *(undefined4 *)((int)this + 0x34) = param_4;
  *(undefined1 *)((int)this + 0x38) = 1;
  fVar1 = *(float *)((int)this + 0x2c) * *(float *)((int)this + 0x2c) +
          *(float *)((int)this + 0x28) * *(float *)((int)this + 0x28) +
          *(float *)((int)this + 0x24) * *(float *)((int)this + 0x24) +
          *(float *)((int)this + 0x20) * *(float *)((int)this + 0x20);
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / SQRT(fVar1);
  }
  *(float *)((int)this + 0x20) = fVar1 * *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x24) = fVar1 * *(float *)((int)this + 0x24);
  *(float *)((int)this + 0x28) = fVar1 * *(float *)((int)this + 0x28);
  *(float *)((int)this + 0x2c) = fVar1 * *(float *)((int)this + 0x2c);
  return this;
}

// FUN_01129720 @ 0x01129720 (SporeApp(V2).c:2096686) [frame, vcall_this]
void FUN_01129720(void *this, int param_1)
{
  GHIDRA_FRAME(0x68);
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(undefined1, [60], 0x40)
  
  if (*(char *)((int)this + 0x38) != '\0') {
    iVar2 = *(int *)((int)this + 0x18);
    pfVar1 = (float *)(*(int *)(iVar2 + 0x58) + 0x10);
    setRotatedInverseDir_ae4810(&local_50,pfVar1,(float *)(*(int *)(iVar2 + 0x58) + 0xe0));
    local_54 = (*(float *)((int)this + 0x30) -
               (local_50 * *(float *)((int)this + 0x20) +
               local_4c * *(float *)((int)this + 0x24) + local_48 * *(float *)((int)this + 0x28))) *
               *(float *)((int)this + 0x34);
    local_60 = local_54 * *(float *)((int)this + 0x20);
    local_5c = local_54 * *(float *)((int)this + 0x24);
    local_58 = local_54 * *(float *)((int)this + 0x28);
    local_54 = local_54 * *(float *)((int)this + 0x2c);
    (**(code **)(**(int **)(iVar2 + 0x58) + 0x2c))((void *)(*(int *)(iVar2 + 0x58)), local_40);
    FUN_010814a0(&fStack_64,&fStack_44,&fStack_64);
    FUN_010814a0(&fStack_64,pfVar1,&fStack_64);
    uVar3 = *(undefined4 *)(param_1 + 8);
    hkEntity_activate(iVar2);
    (**(code **)(**(int **)(iVar2 + 0x58) + 0x74))((void *)(*(int *)(iVar2 + 0x58)), uVar3,&fStack_64);
  }
  return;
}
#undef fStack_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef fStack_44
#undef local_40

// FUN_01129850 @ 0x01129850 (SporeApp(V2).c:2096727)
void FUN_01129850(void *this, undefined1 *param_1, uint param_2, uint param_3)
{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    *param_1 = *(undefined1 *)((int)this + 0x18);
    return;
  }
  uVar1 = 0;
  if ((char)param_2 != '\0') {
    if ((param_2 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)((int)this + 0x1c);
    }
    if ((param_2 & 2) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((int)this + 0x20);
    }
    if ((param_2 & 4) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((int)this + 0x24);
    }
    if ((param_2 & 8) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)((int)this + 0x28);
    }
    if ((param_2 & 0x10) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)((int)this + 0x2c);
    }
    if ((param_2 & 0x20) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)((int)this + 0x30);
    }
    if ((param_2 & 0x40) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint *)((int)this + 0x34);
    }
    if ((char)param_2 < '\0') {
      uVar1 = *(uint *)((int)this + 0x38);
    }
    else {
      uVar1 = 0;
    }
    uVar1 = uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar1;
  }
  cVar2 = (char)(param_2 >> 8);
  if (cVar2 != '\0') {
    if ((param_2 & 0x100) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)((int)this + 0x3c);
    }
    if ((param_2 & 0x200) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((int)this + 0x40);
    }
    if ((param_2 & 0x400) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((int)this + 0x44);
    }
    if ((param_2 & 0x800) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)((int)this + 0x48);
    }
    if ((param_2 & 0x1000) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)((int)this + 0x4c);
    }
    if ((param_2 & 0x2000) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)((int)this + 0x50);
    }
    if ((param_2 & 0x4000) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint *)((int)this + 0x54);
    }
    if (cVar2 < '\0') {
      uVar3 = *(uint *)((int)this + 0x58);
    }
    else {
      uVar3 = 0;
    }
    uVar1 = uVar1 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar3;
  }
  if ((param_2 & 0xff0000) != 0) {
    if ((param_2 & 0x10000) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)((int)this + 0x5c);
    }
    if ((param_2 & 0x20000) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((int)this + 0x60);
    }
    if ((param_2 & 0x40000) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((int)this + 100);
    }
    if ((param_2 & 0x80000) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)((int)this + 0x68);
    }
    if ((param_2 & 0x100000) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)((int)this + 0x6c);
    }
    if ((param_2 & 0x200000) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)((int)this + 0x70);
    }
    if ((param_2 & 0x400000) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint *)((int)this + 0x74);
    }
    if ((param_2 & 0x800000) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((int)this + 0x78);
    }
    uVar1 = uVar1 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar3;
  }
  if ((param_2 & 0xff000000) != 0) {
    if ((param_2 & 0x1000000) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)((int)this + 0x7c);
    }
    if ((param_2 & 0x2000000) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((int)this + 0x80);
    }
    if ((param_2 & 0x4000000) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((int)this + 0x84);
    }
    if ((param_2 & 0x8000000) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)((int)this + 0x88);
    }
    if ((param_2 & 0x10000000) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)((int)this + 0x8c);
    }
    if ((param_2 & 0x20000000) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)((int)this + 0x90);
    }
    if ((param_2 & 0x40000000) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint *)((int)this + 0x94);
    }
    uVar1 = uVar1 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10;
    if ((int)param_2 < 0) {
      *param_1 = (param_3 & (uVar1 | *(uint *)((int)this + 0x98))) != 0;
      return;
    }
  }
  *param_1 = (param_3 & uVar1) != 0;
  return;
}

// FUN_01129be0 @ 0x01129be0 (SporeApp(V2).c:2096955) [global_type_by_use, vcall_this]
undefined4 * FUN_01129be0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005efd40(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_01129cc0 @ 0x01129cc0 (SporeApp(V2).c:2096967)
void FUN_01129cc0(void *this, undefined1 *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0) {
    *param_1 = 0;
    return;
  }
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x20)) {
    piVar2 = *(int **)((int)this + 0x1c);
    do {
      if (*piVar2 == param_2) {
        iVar3 = *(int *)((int)this + 0x20) + -1;
        *(int *)((int)this + 0x20) = iVar3;
        *(undefined4 *)(*(int *)((int)this + 0x1c) + iVar1 * 4) =
             *(undefined4 *)(*(int *)((int)this + 0x1c) + iVar3 * 4);
        *param_1 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)((int)this + 0x20));
  }
  *param_1 = 0;
  return;
}

// hkDisableEntityCollisionFilter_hkDisableEntityCollisionFilter @ 0x01129d50 (SporeApp(V2).c:2097000)
void hkDisableEntityCollisionFilter_hkDisableEntityCollisionFilter(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = &PTR_FUN_013ef82c;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[5] = &PTR_FUN_013ef82c;
  param_1[6] = &PTR_LAB_0145c404;
  *param_1 = &PTR_FUN_014a7018;
  param_1[2] = &PTR_LAB_014a7010;
  param_1[3] = &PTR_LAB_014a7008;
  param_1[4] = &PTR_LAB_014a7000;
  param_1[5] = &PTR_LAB_014a6ff8;
  param_1[6] = &PTR_LAB_014a6fe4;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0x80000000;
  return;
}

// FUN_01129e30 @ 0x01129e30 (SporeApp(V2).c:2097023)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01129e30(undefined4 *param_1)
{
  undefined4 *puVar1;
  void *this;
  int iVar2;
  LPVOID this_00;
  int iVar3;
  int *piVar4;
  
  puVar1 = param_1 + 6;
  iVar3 = 0;
  *param_1 = &PTR_FUN_014a7018;
  param_1[2] = &PTR_LAB_014a7010;
  param_1[3] = &PTR_LAB_014a7008;
  param_1[4] = &PTR_LAB_014a7000;
  param_1[5] = &PTR_LAB_014a6ff8;
  *puVar1 = &PTR_LAB_014a6fe4;
  if (0 < (int)param_1[8]) {
    do {
      this = *(void **)(param_1[7] + iVar3 * 4);
      iVar2 = 0;
      if (0 < *(int *)((int)this + 0xb8)) {
        piVar4 = *(int **)((int)this + 0xb4);
        do {
          if ((undefined4 *)*piVar4 == puVar1) {
            if (-1 < iVar2) {
              removeEntityListener(this,(int)puVar1);
            }
            break;
          }
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar2 < *(int *)((int)this + 0xb8));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[8]);
  }
  if (-1 < (int)param_1[9]) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,(undefined4 *)param_1[7],param_1[9] << 2,0x14);
  }
  *puVar1 = &PTR_LAB_0145c404;
  param_1[5] = &PTR_FUN_013ef82c;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[2] = &PTR_FUN_013ef82c;
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01129f10 @ 0x01129f10 (SporeApp(V2).c:2097076) [global_type_by_use, vcall_this]
undefined4 * FUN_01129f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01129e30(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_01129f40 @ 0x01129f40 (SporeApp(V2).c:2097088)
undefined4 * FUN_01129f40(void *this, int param_1, int param_2, undefined4 param_3)
{
  FUN_0120b960(this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_FUN_014a7028;
  *(undefined4 *)((int)this + 0x40) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x44) = 0x3c23d70a;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  return this;
}

// applyAction_bdbb10 @ 0x01129fc0 (SporeApp(V2).c:2097108) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void applyAction_bdbb10(void *this, int param_1)
{
  GHIDRA_FRAME(0x60);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  LPVOID pvVar16;
  LPVOID pvVar17;
  undefined4 *puVar18;
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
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
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  pvVar16 = TlsGetValue(DAT_016e42a8);
  pvVar17 = TlsGetValue(DAT_016e42a4);
  if (pvVar17 < pvVar16) {
    puVar18 = TlsGetValue(DAT_016e42a4);
    *puVar18 = "TtDashpot";
    uVar13 = rdtsc();
    puVar18[1] = (int)uVar13;
    TlsSetValue(DAT_016e42a4,puVar18 + 3);
  }
  iVar10 = *(int *)((int)this + 0x18);
  fVar14 = *(float *)(param_1 + 8) * 151.0;
  iVar11 = *(int *)((int)this + 0x1c);
  setTransformedPos(&local_30,(float *)(*(int *)(iVar10 + 0x58) + 0x10),(float *)((int)this + 0x20));
  iVar12 = *(int *)(iVar10 + 0x58);
  setTransformedPos(&local_40,(float *)(*(int *)(iVar11 + 0x58) + 0x10),(float *)((int)this + 0x30));
  iVar11 = *(int *)(iVar11 + 0x58);
  local_18 = local_28 - local_38;
  local_14 = local_24 - local_34;
  fVar2 = *(float *)(iVar12 + 0xd0);
  fVar3 = *(float *)(iVar11 + 0xd0);
  fVar4 = *(float *)(iVar12 + 0xd4);
  fVar5 = *(float *)(iVar11 + 0xd4);
  fVar6 = *(float *)(iVar12 + 0xd8);
  fVar7 = *(float *)(iVar11 + 0xd8);
  fVar8 = *(float *)(iVar12 + 0xdc);
  pfVar1 = (float *)((int)this + 0x50);
  fVar9 = *(float *)(iVar11 + 0xdc);
  fVar15 = fVar14 * *(float *)((int)this + 0x40);
  *pfVar1 = fVar15 * (local_30 - local_40);
  *(float *)((int)this + 0x54) = (local_2c - local_3c) * fVar15;
  *(float *)((int)this + 0x58) = local_18 * fVar15;
  *(float *)((int)this + 0x5c) = local_14 * fVar15;
  fVar14 = fVar14 * *(float *)((int)this + 0x44);
  *pfVar1 = (fVar2 - fVar3) * fVar14 + *pfVar1;
  *(float *)((int)this + 0x54) = (fVar4 - fVar5) * fVar14 + *(float *)((int)this + 0x54);
  *(float *)((int)this + 0x58) = (fVar6 - fVar7) * fVar14 + *(float *)((int)this + 0x58);
  *(float *)((int)this + 0x5c) = (fVar8 - fVar9) * fVar14 + *(float *)((int)this + 0x5c);
  local_50 = *pfVar1 * -1.0;
  local_4c = *(float *)((int)this + 0x54) * -1.0;
  local_48 = *(float *)((int)this + 0x58) * -1.0;
  local_44 = *(float *)((int)this + 0x5c) * -1.0;
  hkEntity_activate(iVar10);
  (**(code **)(**(int **)(iVar10 + 0x58) + 100))((void *)(*(int *)(iVar10 + 0x58)), &local_50,&local_30);
  hkEntity_activate(iStack_60);
  (**(code **)(**(int **)(iStack_60 + 0x58) + 100))((void *)(*(int *)(iStack_60 + 0x58)), pfVar1,&local_48);
  pvVar16 = TlsGetValue(DAT_016e42a8);
  pvVar17 = TlsGetValue(DAT_016e42a4);
  if (pvVar17 < pvVar16) {
    puVar18 = TlsGetValue(DAT_016e42a4);
    *puVar18 = &DAT_0149cc24;
    uVar13 = rdtsc();
    puVar18[1] = (int)uVar13;
    TlsSetValue(DAT_016e42a4,puVar18 + 3);
  }
  return;
}
#undef iStack_60
#undef local_50
#undef local_4c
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
#undef local_18
#undef local_14
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_0112a3c0 @ 0x0112a3c0 (SporeApp(V2).c:2097204) [global_type_by_use, vcall_this]
undefined4 * FUN_0112a3c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x18);
  *(undefined ***)this = &PTR_FUN_014a707c;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014a7074;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_014a706c;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_014a7064;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_014a705c;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  FUN_005efd40(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_0112a5c0 @ 0x0112a5c0 (SporeApp(V2).c:2097229)
undefined4 * FUN_0112a5c0(void *this, int param_1, int param_2, undefined4 param_3)
{
  FUN_0120b960(this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_FUN_014a708c;
  *(undefined4 *)((int)this + 0x30) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x34) = 0x3c23d70a;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  return this;
}

// FUN_0112a610 @ 0x0112a610 (SporeApp(V2).c:2097245) [ci_lift, frame, vcall_this]
void FUN_0112a610_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float10 fVar13;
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
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  fVar11 = *(float *)(param_1 + 8) * 200.0;
  iVar8 = *(int *)((int)this + 0x1c);
  iVar9 = *(int *)((int)this + 0x18);
  iVar10 = *(int *)(iVar8 + 0x58);
  hkQuaternion_setMul(&local_20,(float *)(iVar10 + 0x80),(float *)((int)this + 0x20));
  iVar9 = *(int *)(iVar9 + 0x58);
  local_30 = -local_20;
  local_2c = -local_1c;
  local_28 = -local_18;
  local_24 = local_14;
  hkQuaternion_setMul(&local_20,(float *)(iVar9 + 0x80),&local_30);
  fVar1 = *(float *)(iVar9 + 0xe0);
  fVar2 = *(float *)(iVar10 + 0xe0);
  fVar3 = *(float *)(iVar9 + 0xe4);
  fVar4 = *(float *)(iVar10 + 0xe4);
  fVar5 = *(float *)(iVar9 + 0xe8);
  fVar6 = *(float *)(iVar10 + 0xe8);
  local_44 = *(float *)(iVar9 + 0xec) - *(float *)(iVar10 + 0xec);
  if (ABS(ABS(local_14)) < 1.0) {
    fVar13 = (float10)ghidra_CIacos();
  }
  else if (ABS(local_14) <= 0.0) {
    fVar13 = (float10)3.1415927;
  }
  else {
    fVar13 = (float10)0.0;
  }
  local_24 = 0.0;
  local_28 = 0.0;
  local_2c = 0.0;
  fVar7 = (float)(fVar13 + fVar13);
  fVar12 = 0.0;
  if (0.001 < ABS(fVar7)) {
    fVar12 = local_20 * fVar7;
    local_2c = local_1c * fVar7;
    local_28 = local_18 * fVar7;
    local_24 = local_14 * fVar7;
  }
  fVar7 = fVar11 * *(float *)((int)this + 0x30);
  local_28 = local_28 * fVar7;
  local_24 = local_24 * fVar7;
  fVar11 = fVar11 * *(float *)((int)this + 0x34);
  local_44 = local_44 * fVar11;
  local_40 = fVar7 * fVar12 + (fVar1 - fVar2) * fVar11;
  local_3c = local_2c * fVar7 + (fVar3 - fVar4) * fVar11;
  local_38 = local_28 + (fVar5 - fVar6) * fVar11;
  local_34 = local_24 + local_44;
  hkEntity_activate(iVar8);
  (**(code **)(**(int **)(iVar8 + 0x58) + 0x68))((void *)(*(int *)(iVar8 + 0x58)), &local_40);
  local_44 = -local_44;
  local_40 = -local_40;
  local_3c = -local_3c;
  local_38 = -local_38;
  hkEntity_activate(iVar8);
  (**(code **)(**(int **)(iVar8 + 0x58) + 0x68))((void *)(*(int *)(iVar8 + 0x58)), &local_44);
  return;
}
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
#undef local_18
#undef local_14

// FUN_0112a860 @ 0x0112a860 (SporeApp(V2).c:2097335) [global_type_by_use, vcall_this]
undefined4 * FUN_0112a860(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0120b9c0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x26);
  }
  return this;
}

// FUN_0112a940 @ 0x0112a940 (SporeApp(V2).c:2097347)
int FUN_0112a940(void *this, byte *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(*(int *)((int)this + 0xc) + 0x14)) {
    iVar2 = 0;
    do {
      iVar1 = FUN_0107f3d0((byte *)(*(int *)((int)this + 0x10) + iVar2),param_1);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar3 < *(int *)(*(int *)((int)this + 0xc) + 0x14));
  }
  return -1;
}

// fixupGlobalReferences @ 0x0112a9c0 (SporeApp(V2).c:2097371) [vcall_this]
undefined4 fixupGlobalReferences(int *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_1[3] + 0x14)) {
    local_10 = 0;
    do {
      iVar1 = *(int *)(param_1[5] + local_8 * 4);
      if (iVar1 != 0) {
        iVar4 = param_1[4] + local_10;
        iVar2 = *(int *)(param_1[4] + 0x20 + local_10) - *(int *)(iVar4 + 0x1c);
        local_c = 0;
        if (0 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) {
          puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x1c) + 8 + iVar1);
          do {
            iVar2 = puVar5[-2];
            if (iVar2 != -1) {
              uVar3 = (**(code **)(*param_1 + 0x30))((void *)(param_1), puVar5[-1],*puVar5);
              *(undefined4 *)(iVar1 + iVar2) = uVar3;
            }
            iVar2 = *(int *)(iVar4 + 0x20) - *(int *)(iVar4 + 0x1c);
            local_c = local_c + 3;
            puVar5 = puVar5 + 3;
          } while (local_c < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
        }
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + 0x30;
    } while (local_8 < *(int *)(param_1[3] + 0x14));
  }
  return 0;
}

// FUN_0112aab0 @ 0x0112aab0 (SporeApp(V2).c:2097415) [frame, vcall_this]
undefined4 FUN_0112aab0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
  
  FUN_0107f470(&local_40,0xff,0x40);
  local_40 = 0x57e0e057;
  local_3c = 0x10c0c010;
  local_18 = 0;
  if ((*param_1 == 0x57e0e057) && (param_1[1] == 0x10c0c010)) {
    *(int **)((int)this + 0xc) = param_1;
    if (param_1[5] < 1) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = param_1 + 0x10;
    }
    *(int **)((int)this + 0x10) = piVar2;
    uVar1 = param_1[5];
    uVar3 = *(uint *)((int)this + 0x1c) & 0x3fffffff;
    if ((int)uVar3 < (int)uVar1) {
      uVar3 = uVar3 * 2;
      if ((int)uVar3 <= (int)uVar1) {
        uVar3 = uVar1;
      }
      FUN_0107f4a0((undefined4 *)((int)this + 0x14),uVar3,4);
    }
    *(uint *)((int)this + 0x18) = uVar1;
    local_44 = 0;
    if (0 < *(int *)(*(int *)((int)this + 0xc) + 0x14)) {
      local_48 = 0;
      do {
        iVar9 = *(int *)((int)this + 0x10);
        iVar6 = *(int *)(iVar9 + 0x18 + local_48);
        iVar8 = iVar9 + local_48;
        iVar4 = *(int *)(iVar8 + 0x1c) - iVar6;
        iVar9 = *(int *)(iVar9 + 0x14 + local_48) + (int)param_1;
        iVar6 = iVar6 + iVar9;
        iVar10 = 0;
        if (0 < (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2) {
          do {
            iVar4 = *(int *)(iVar6 + iVar10 * 4);
            if (iVar4 != -1) {
              *(int *)(iVar4 + iVar9) = *(int *)(iVar6 + 4 + iVar10 * 4) + iVar9;
            }
            iVar4 = *(int *)(iVar8 + 0x1c) - *(int *)(iVar8 + 0x18);
            iVar10 = iVar10 + 2;
          } while (iVar10 < (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2);
        }
        local_48 = local_48 + 0x30;
        *(int *)(*(int *)((int)this + 0x14) + local_44 * 4) = iVar9;
        local_44 = local_44 + 1;
      } while (local_44 < *(int *)(*(int *)((int)this + 0xc) + 0x14));
    }
    iVar6 = *(int *)((int)this + 0xc);
    iVar9 = *(int *)(iVar6 + 0x20);
    if (((-1 < iVar9) && (-1 < *(int *)(iVar6 + 0x24))) && (*(int *)(iVar6 + 0xc) < 3)) {
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x30))((void *)(this), iVar9,*(int *)(iVar6 + 0x24));
      iVar6 = StreamF_Get(puVar5);
      *(int *)(*(int *)((int)this + 0xc) + 0x24) =
           iVar6 - *(int *)(*(int *)((int)this + 0x14) + iVar9 * 4);
    }
    uVar7 = fixupGlobalReferences(this);
    return uVar7;
  }
  return 1;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_18

// FUN_0112ac40 @ 0x0112ac40 (SporeApp(V2).c:2097499) [ci_lift, global_type_by_use, regvars, stackref, vcall_this]
undefined4 FUN_0112ac40_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffb4;
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  piVar1 = param_1;
  pcVar2 = (char *)(**(code **)(*param_1 + 0x20))((void *)(param_1), &param_1);
  if (*pcVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x60) = uVar3;
  piVar4 = param_1;
  if (param_1 == (int *)0x0) {
    piVar4 = (int *)(**(code **)*DAT_016e4178)((void *)(DAT_016e4178), 0x40,5);
    iVar5 = *(int *)((int)this + 8);
    if (*(uint *)(iVar5 + 0xc) == (*(uint *)(iVar5 + 0x10) & 0x3fffffff)) {
      reserveMore((int *)(iVar5 + 8),4);
    }
    *(int **)(*(int *)(iVar5 + 8) + *(int *)(iVar5 + 0xc) * 4) = piVar4;
    *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
  }
  iVar5 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), piVar4,0x40);
  if (iVar5 == 0x40) {
    FUN_0107f470((undefined4 *)&stack0xffffffb4,0xff,0x40);
    if ((*piVar4 == 0x57e0e057) && (piVar4[1] == 0x10c0c010)) {
      *(int **)((int)this + 0xc) = piVar4;
      return 0;
    }
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  return 1;
}

// FUN_0112ad10 @ 0x0112ad10 (SporeApp(V2).c:2097541) [global_type_by_use, vcall_this]
undefined4 FUN_0112ad10(void *this, int *param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    param_2 = (**(code **)*DAT_016e4178)((void *)(DAT_016e4178), *(int *)(*(int *)((int)this + 0xc) + 0x14) * 0x30,5);
    iVar2 = *(int *)((int)this + 8);
    if (*(uint *)(iVar2 + 0xc) == (*(uint *)(iVar2 + 0x10) & 0x3fffffff)) {
      reserveMore((int *)(iVar2 + 8),4);
    }
    *(int *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0xc) * 4) = param_2;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  }
  iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0x14) * 0x30;
  iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), param_2,iVar4);
  if (iVar2 != iVar4) {
    return 1;
  }
  *(int *)((int)this + 0x10) = param_2;
  uVar1 = *(uint *)(*(int *)((int)this + 0xc) + 0x14);
  iVar2 = *(int *)((int)this + 0x18);
  if (iVar2 < (int)uVar1) {
    uVar3 = *(uint *)((int)this + 0x1c) & 0x3fffffff;
    if ((int)uVar3 < (int)uVar1) {
      uVar3 = uVar3 * 2;
      if ((int)uVar3 <= (int)uVar1) {
        uVar3 = uVar1;
      }
      FUN_0107f4a0((int *)((int)this + 0x14),uVar3,4);
    }
    for (; iVar2 < (int)uVar1; iVar2 = iVar2 + 1) {
      *(undefined4 *)(*(int *)((int)this + 0x14) + iVar2 * 4) = 0;
    }
  }
  *(uint *)((int)this + 0x18) = uVar1;
  return 0;
}

// FUN_0112adf0 @ 0x0112adf0 (SporeApp(V2).c:2097585) [ci_lift, global_type_by_use, regvars, vcall_this]
undefined4 FUN_0112adf0_ghidra(void *this, int *param_1, int param_2, int param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_retaddr;
  
  iVar3 = *(int *)(param_2 * 0x30 + 0x28 + *(int *)((int)this + 0x10));
  iVar5 = param_2 * 0x30 + *(int *)((int)this + 0x10);
  if (param_3 == 0) {
    param_3 = (**(code **)*DAT_016e4178)((void *)(DAT_016e4178), iVar3,5);
    iVar1 = *(int *)((int)this + 8);
    if (*(uint *)(iVar1 + 0xc) == (*(uint *)(iVar1 + 0x10) & 0x3fffffff)) {
      reserveMore((int *)(iVar1 + 8),4);
    }
    *(int *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0xc) * 4) = param_3;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), param_3,iVar3);
  if (iVar1 == iVar3) {
    iVar1 = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x18);
    iVar3 = *(int *)(iVar5 + 0x18) + param_3;
    iVar4 = 0;
    if (0 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) {
      do {
        iVar1 = *(int *)(iVar3 + iVar4 * 4);
        if (iVar1 != -1) {
          *(int *)(iVar1 + param_3) = *(int *)(iVar3 + 4 + iVar4 * 4) + param_3;
        }
        iVar1 = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x18);
        iVar4 = iVar4 + 2;
      } while (iVar4 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
    }
    *(int *)(*(int *)((int)this + 0x14) + unaff_retaddr * 4) = param_3;
    iVar3 = *(int *)(*(int *)((int)this + 0xc) + 0x20);
    iVar5 = *(int *)(*(int *)((int)this + 0xc) + 0x24);
    if (((unaff_retaddr == iVar3) && (-1 < iVar5)) &&
       (*(int *)(*(int *)((int)this + 0xc) + 0xc) < 3)) {
      puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x30))((void *)(this), iVar3,iVar5);
      iVar3 = StreamF_Get(puVar2);
      *(int *)(*(int *)((int)this + 0xc) + 0x24) = iVar3 - param_3;
    }
    return 0;
  }
  return 1;
}

// finishLoadedObjects @ 0x0112af00 (SporeApp(V2).c:2097637) [vcall_this]
undefined4 finishLoadedObjects(void *this, int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)((int)this + 0x68);
  if (iVar1 == 0) {
    local_8 = 0;
    if (0 < *(int *)(*(int *)((int)this + 0xc) + 0x14)) {
      local_10 = 0;
      do {
        piVar3 = *(int **)(*(int *)((int)this + 0x14) + local_8 * 4);
        if (piVar3 != (int *)0x0) {
          iVar6 = *(int *)((int)this + 0x10) + local_10;
          iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x28 + local_10) - *(int *)(iVar6 + 0x20);
          local_c = 0;
          if (0 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) {
            puVar5 = (undefined4 *)(*(int *)(iVar6 + 0x20) + 8 + (int)piVar3);
            do {
              iVar1 = puVar5[-2];
              if (iVar1 != -1) {
                uVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this), puVar5[-1],*puVar5);
                (**(code **)(*piVar3 + 0xc))((void *)(piVar3), iVar1 + local_c,uVar2);
              }
              iVar1 = *(int *)(iVar6 + 0x28) - *(int *)(iVar6 + 0x20);
              local_c = local_c + 3;
              puVar5 = puVar5 + 3;
            } while (local_c < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
          }
        }
        local_10 = local_10 + 0x30;
        local_8 = local_8 + 1;
      } while (local_8 < *(int *)(*(int *)((int)this + 0xc) + 0x14));
      return 0;
    }
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x2c);
    iVar6 = 0;
    if (-1 < iVar4) {
      piVar3 = *(int **)(iVar1 + 0x24);
      do {
        if (*piVar3 != 0) break;
        iVar6 = iVar6 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar6 <= iVar4);
    }
    if (iVar6 <= iVar4) {
      do {
        (**(code **)(*param_1 + 0xc))
                  ((void *)(param_1), *(undefined4 *)(*(int *)(iVar1 + 0x24) + iVar6 * 4),
                   *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4 + (iVar4 + iVar6) * 4));
        iVar4 = *(int *)(iVar1 + 0x2c);
        iVar6 = iVar6 + 1;
        if (iVar6 <= iVar4) {
          piVar3 = (int *)(*(int *)(iVar1 + 0x24) + iVar6 * 4);
          do {
            if (*piVar3 != 0) break;
            iVar6 = iVar6 + 1;
            piVar3 = piVar3 + 1;
          } while (iVar6 <= iVar4);
        }
      } while (iVar6 <= iVar4);
    }
  }
  return 0;
}

// FUN_0112b050 @ 0x0112b050 (SporeApp(V2).c:2097715)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0112b050(undefined4 *param_1)
{
  LPVOID this;
  
  long_4a3540(param_1 + 3);
  if (-1 < (int)param_1[2]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)*param_1,param_1[2] << 3,0x14);
  }
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0112b090 @ 0x0112b090 (SporeApp(V2).c:2097730)
bool FUN_0112b090(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0112ac40(this,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0112ad10(this,param_1,0);
    if (iVar1 == 0) {
      if (0 < *(int *)(*(int *)((int)this + 0xc) + 0x14)) {
        iVar1 = 0;
        do {
          iVar2 = FUN_0112adf0(this,param_1,iVar1,0);
          if (iVar2 == 1) {
            return true;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(*(int *)((int)this + 0xc) + 0x14));
      }
      iVar1 = fixupGlobalReferences(this);
      return (bool)('\x01' - (iVar1 != 1));
    }
  }
  return true;
}

// getLoadedObjects @ 0x0112b110 (SporeApp(V2).c:2097759) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
int getLoadedObjects_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffd4;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  LPVOID this;
  int unaff_EBX;
  uint uVar8;
  int unaff_ESI;
  int unaff_EDI;
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  if (param_1[0x19] != 0) {
    return param_1[0x19];
  }
  puStack_38 = (undefined4 *)0x14;
  iStack_3c = 0xc;
  piVar3 = (int *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178));
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = -0x80000000;
  }
  param_1[0x19] = (int)piVar3;
  iVar4 = (**(code **)(*param_1 + 0x2c))((void *)(param_1), "__classindex__");
  puStack_38 = (undefined4 *)(**(code **)(*param_1 + 0x2c))((void *)(param_1), "__dataindex__");
  if ((-1 < iVar4) && (-1 < (int)puStack_38)) {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0x80000000;
    uVar8 = *(uint *)(iVar4 * 0x30 + 0x28 + param_1[4]) >> 3;
    if (uVar8 != 0) {
      FUN_0107f4a0(&uStack_28,uVar8,4);
    }
    iStack_3c = (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar4,0);
    iVar4 = 0;
    if (uVar8 != 0) {
      do {
        iVar2 = *(int *)(iStack_3c + iVar4 * 8);
        if (iVar2 == -1) break;
        uVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar2,*(undefined4 *)(iStack_3c + 4 + iVar4 * 8));
        *(undefined4 *)(unaff_ESI + unaff_EBX * 4) = uVar5;
        unaff_EBX = unaff_EBX + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar8);
    }
    if ((*(int *)(param_1[3] + 0xc) == 1) && (iVar4 = 0, 0 < unaff_EBX)) {
      do {
        convertClassVersion1Inplace(*(int *)(unaff_ESI + iVar4 * 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < unaff_EBX);
    }
    uVar8 = *(uint *)(unaff_EDI * 0x30 + 0x28 + param_1[4]) / 0xc;
    if ((piVar3[2] & 0x3fffffffU) < uVar8) {
      uVar6 = (piVar3[2] & 0x3fffffffU) * 2;
      if (uVar6 <= uVar8) {
        uVar6 = uVar8;
      }
      FUN_0107f4a0(piVar3,uVar6,8);
    }
    iVar4 = (**(code **)(*param_1 + 0x30))((void *)(param_1), unaff_EDI,0);
    if (uVar8 != 0) {
      piVar7 = (int *)(iVar4 + 8);
      do {
        iVar4 = piVar7[-1];
        iVar2 = piVar7[-2];
        iStack_3c = *piVar7;
        if ((iVar2 != -1) && (iStack_3c != -1)) {
          if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
            reserveMore(piVar3,8);
          }
          puVar1 = (undefined4 *)(*piVar3 + piVar3[1] * 8);
          piVar3[1] = piVar3[1] + 1;
          uVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar2,iVar4);
          *puVar1 = uVar5;
          puVar1[1] = puStack_38[iStack_3c];
        }
        piVar7 = piVar7 + 3;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    sym_0hkStructureLayout(&iStack_3c);
    long_4a34f0((undefined4 *)&stack0xffffffd4);
    iVar4 = 0;
    if (0 < piVar3[1]) {
      do {
        FUN_0112c4c0(&iStack_3c,*(void **)(*piVar3 + 4 + iVar4 * 8),&stack0xffffffd4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < piVar3[1]);
    }
    long_4a3540((undefined4 *)&stack0xffffffd4);
    if (-1 < unaff_ESI) {
      this = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(this,puStack_38,unaff_ESI << 2,0x14);
    }
  }
  return param_1[0x19];
}
#undef iStack_3c
#undef puStack_38
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0112b430 @ 0x0112b430 (SporeApp(V2).c:2097872) [global_type_by_use, vcall_this]
undefined4 * FUN_0112b430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0112bec0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}

// FUN_0112b460 @ 0x0112b460 (SporeApp(V2).c:2097884)
undefined4 * FUN_0112b460(void *this, undefined4 param_1)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a7104;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0x80000000;
  long_4a34f0((undefined4 *)((int)this + 0x18));
  long_4a34f0((undefined4 *)((int)this + 0x24));
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  return this;
}

// FUN_0112b570 @ 0x0112b570 (SporeApp(V2).c:2097902) [ci_lift, vcall_unknown_this]
void FUN_0112b570_ghidra(void *this, uint param_1, uint param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  if (param_1 == *(uint *)((int)this + 0x30)) {
    *(uint *)((int)this + 0x30) = param_2;
    uVar2 = StreamF_Get(param_3);
    *(undefined4 *)((int)this + 0x34) = uVar2;
  }
  uVar3 = FUN_0107e540((void *)((int)this + 0x18),param_1,0xffffffff);
  FUN_0107de70((void *)((int)this + 0x18),param_2,uVar3);
  puVar1 = param_3;
  if (uVar3 != 0xffffffff) {
    iVar4 = *(int *)((int)this + 0xc);
    do {
      **(uint **)(iVar4 + uVar3 * 8) = param_2;
      iVar4 = *(int *)((int)this + 0xc);
      uVar3 = *(uint *)(iVar4 + 4 + uVar3 * 8);
    } while (uVar3 != 0xffffffff);
  }
  if (param_3 != (undefined4 *)0x0) {
    pcVar5 = (char *)FUN_01080450(param_3,&param_3);
    if (*pcVar5 != '\0') {
      iVar4 = *(int *)this;
      uVar2 = StreamF_Get(puVar1);
      (**(code **)(iVar4 + 0x18))(param_2,uVar2);
    }
  }
  return;
}

// FUN_0112b620 @ 0x0112b620 (SporeApp(V2).c:2097940)
void FUN_0112b620(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = FUN_0107e540((void *)((int)this + 0xc),param_1,0xffffffff);
  if (*(uint *)((int)this + 4) == (*(uint *)((int)this + 8) & 0x3fffffff)) {
    reserveMore(this,8);
  }
  puVar1 = (undefined4 *)(*(int *)this + *(int *)((int)this + 4) * 8);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  *puVar1 = *param_2;
  puVar1[1] = uVar2;
  FUN_0107de70((void *)((int)this + 0xc),param_1,*(int *)((int)this + 4) + -1);
  return;
}

// FUN_0112b680 @ 0x0112b680 (SporeApp(V2).c:2097960) [global_type_by_use, vcall_this]
undefined4 * FUN_0112b680(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  long_4a3540((undefined4 *)((int)this + 0x24));
  FUN_0112b050((undefined4 *)((int)this + 0xc));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}
