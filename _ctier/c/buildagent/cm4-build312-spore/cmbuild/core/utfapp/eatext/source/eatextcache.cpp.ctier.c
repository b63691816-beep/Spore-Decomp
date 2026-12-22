/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0088ae10 @ 0x0088ae10 (SporeApp(V2).c:713281)
undefined4 * FUN_0088ae10(void *this, int param_1)
{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01427eb0;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0x40000000;
  *(int *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x14) = 1;
  *(undefined4 **)((int)this + 0x10) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  iVar1 = (int)this + 0x48;
  *(int *)((int)this + 0x40) = iVar1;
  *(int *)((int)this + 0x34) = iVar1;
  *(int *)((int)this + 0x30) = iVar1;
  *(int *)((int)this + 0x38) = (int)this + 0x50;
  *(undefined4 *)((int)this + 0x50) = 2;
  *(undefined4 *)((int)this + 0x54) = 0x200;
  *(undefined4 *)((int)this + 0x58) = 3;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined1 *)((int)this + 0x160) = 0;
  *(undefined1 *)((int)this + 0x161) = 0;
  *(undefined1 *)((int)this + 0x162) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x168));
  LOCK();
  *(undefined4 *)((int)this + 0x188) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 0x68) = 0xc;
  *(undefined4 *)((int)this + 0x6c) = 0xc;
  *(undefined4 *)((int)this + 0x70) = 0x10;
  *(undefined4 *)((int)this + 0x74) = 0x10;
  *(undefined4 *)((int)this + 0x78) = 0x14;
  *(undefined4 *)((int)this + 0x7c) = 0x14;
  *(undefined4 *)((int)this + 0x60) = 4;
  *(undefined4 *)((int)this + 100) = 8;
  *(undefined4 *)((int)this + 0x5c) = 8;
  return this;
}

// FUN_0088b250 @ 0x0088b250 (SporeApp(V2).c:713518) [vcall_this]
int * FUN_0088b250(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  LPCRITICAL_SECTION lpCriticalSection;
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x168);
  EnterCriticalSection(lpCriticalSection);
  piVar4 = param_1;
  piVar8 = *(int **)((int)this + 0x34);
  piVar2 = *(int **)((int)this + 0x30);
  if (piVar2 != piVar8) {
    do {
      if ((int *)*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar8);
    if (piVar2 != piVar8) {
      LeaveCriticalSection(lpCriticalSection);
      return piVar4;
    }
  }
  if (*(uint *)((int)this + 0x50) <=
      (uint)(*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2)) {
LAB_0088b433: ;
    LeaveCriticalSection(lpCriticalSection);
    return (int *)0x0;
  }
  if (param_1 == (int *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1a0,"EAText/TextureInfo",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00889f10(puVar3);
    }
    param_1 = piVar4;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    param_2 = '\0';
  }
  else {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  if (piVar4[0xd] == 0) {
    if (piVar4[0x12] == 0) {
      piVar4[0x12] = *(int *)((int)this + 0x54);
    }
    else if ((uint)piVar4[0x12] < 0x40) {
      piVar4[0x12] = 0x40;
    }
    if (piVar4[0x11] == 0) {
      piVar4[0x11] = *(int *)((int)this + 0x58);
    }
    iVar5 = (**(code **)(*(int *)this + 0x20))((void *)(this), piVar4);
    piVar4[0xd] = iVar5;
    if (iVar5 == 0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
      goto LAB_0088b433;
    }
  }
  fVar1 = (float)piVar4[0x12];
  if (piVar4[0x12] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  piVar4[0x10] = (int)(1.0 / fVar1);
  if (param_2 == '\0') {
    piVar4[0x13] = 1;
    *(undefined1 *)((int)piVar4 + 0x15e) = *(undefined1 *)((int)this + 0x5c);
    *(undefined1 *)((int)piVar4 + 0x19f) = 1;
    piVar4[0x54] = 0;
    piVar4[0x55] = 0;
    piVar4[0x56] = 0;
    if (*(int *)((int)this + 0x5c) != 0) {
      pbVar6 = (byte *)((int)piVar4 + 0x15f);
      piVar8 = piVar4 + 0x14;
      pbVar7 = (byte *)((int)this + 0x60);
      do {
        *pbVar6 = *pbVar7;
        *piVar8 = 0;
        piVar4[0x54] = piVar4[0x54] + (uint)*pbVar6;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 4;
        piVar8 = piVar8 + 1;
      } while (pbVar6 + (-0x15f - (int)piVar4) < *(byte **)((int)this + 0x5c));
    }
    (**(code **)(*(int *)this + 0x5c))((void *)(this), piVar4);
  }
  puVar3 = *(undefined4 **)((int)this + 0x34);
  if (puVar3 < *(undefined4 **)((int)this + 0x38)) {
    *(undefined4 **)((int)this + 0x34) = puVar3 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = piVar4;
      LeaveCriticalSection(lpCriticalSection);
      return piVar4;
    }
  }
  else {
    FUN_00899480((int *)((int)this + 0x30),puVar3,&param_1);
    piVar4 = param_1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return piVar4;
}
