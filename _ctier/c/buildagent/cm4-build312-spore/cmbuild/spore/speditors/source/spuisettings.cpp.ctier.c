/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0059a7f0 @ 0x0059a7f0 (SporeApp(V2).c:198383) [frame, vcall_this]
void FUN_0059a7f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x24);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x24) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = 0x6dd7de95;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  cSPUILayout_Init(*(void **)((int)this + 0x24),local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x24),param_1,'\x01',0x5b598fa);
  cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x7607a78,'\x01');
  piVar3 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), param_1);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x7607a70,'\x01');
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  *(float *)((int)this + 0x28) = pfVar4[2] - *pfVar4;
  iVar5 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  *(float *)((int)this + 0x2c) = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
  cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x7bfa675,'\x01');
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  *(float *)((int)this + 0x50) = pfVar4[2] - *pfVar4;
  iVar5 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  *(float *)((int)this + 0x54) = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
  FUN_0059a400((int)this);
  iVar5 = (int)this + 4;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x10) = piVar3;
  *(int *)((int)this + 0x14) = iVar5;
  *(undefined **)((int)this + 0x18) = &DAT_013f6438;
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined4 *)((int)this + 0x20) = 0;
  if ((piVar3 != (int *)0x0) && (iVar5 != 0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar5,0x4aca143);
  }
  return;
}
#undef local_c

// FUN_005ff460 @ 0x005ff460 (SporeApp(V2).c:259371) [vcall_this]
void FUN_005ff460(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x4ea96cb,*(undefined1 *)(param_1 + 0x24));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x5b5bb5e,*(undefined1 *)(param_1 + 0x25));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x636ec26,*(undefined1 *)(param_1 + 0x26));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x473b8cb,*(undefined1 *)(param_1 + 0x28));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x473b8cc,*(undefined1 *)(param_1 + 0x27));
  return;
}

// FUN_005ff4e0 @ 0x005ff4e0 (SporeApp(V2).c:259391) [vcall_this]
void FUN_005ff4e0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x24;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x44db12e,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x24;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x5b96086,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x24;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x5c5594a,0xffffd8f1);
  FUN_00811ad0((void *)(param_1 + 8),'\x01');
  return;
}

// FUN_005ff560 @ 0x005ff560 (SporeApp(V2).c:259427) [vcall_this]
void FUN_005ff560(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x5664a8b,*(undefined1 *)(param_1 + 0x48));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x5de7b4a,*(undefined1 *)(param_1 + 0x49));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x626f940,*(undefined1 *)(param_1 + 0x4a));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x626f958,*(undefined1 *)(param_1 + 0x4b));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x626f9c0,*(undefined1 *)(param_1 + 0x4c));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x685a785,*(undefined1 *)(param_1 + 0x4d));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x685a821,*(undefined1 *)(param_1 + 0x4e));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x685a63c,*(undefined1 *)(param_1 + 0x4f));
  return;
}

// FUN_005ff700 @ 0x005ff700 (SporeApp(V2).c:259511) [vcall_this]
void FUN_005ff700(double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  float10 fVar4;
  float fStack_4;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x43c8b98,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    for (piVar2 = (int *)(**(code **)(*piVar1 + 0x10c))((void *)(piVar1), 0); fStack_4 = param_1, piVar2 != (int *)0x0
        ; piVar2 = (int *)(**(code **)(*piVar1 + 0x10c))((void *)(piVar1), piVar2)) {
      piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8f2b630b);
      if (piVar3 != (int *)0x0) {
        fVar4 = (float10)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
        fStack_4 = (float)fVar4;
        break;
      }
    }
    FUN_00809c50(piVar1,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x5c05d20,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,0);
    }
    FUN_0093a480((void *)((int)param_1 + 0x228),(int)ROUND(fStack_4 * 1000.0),'\x01');
  }
  if (*(int **)((int)param_1 + 0x220) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x220) + 0xc))((void *)(*(int *)((int)param_1 + 0x220)), 0);
    piVar1 = *(int **)((int)param_1 + 0x220);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x220) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  this = (void *)FUN_0080fee0();
  FUN_00810660(this,0x5b598f7,0);
  FUN_00810660(this,0x5b598f6,0);
  FUN_008106a0(this,1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x4519b5a,0,0);
  return;
}

// FUN_005ff850 @ 0x005ff850 (SporeApp(V2).c:259559) [vcall_this]
void FUN_005ff850(int param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  
  piVar2 = (int *)FUN_00607a60();
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x43b6428,'\x01');
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    bVar5 = (uVar4 & 4) != 0;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (bVar5 != (bool)cVar1) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), bVar5);
      (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
    }
  }
  piVar2 = (int *)FUN_0067dd30();
  uVar4 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5de7b4a);
  if (*(byte *)(param_1 + 0x1a9) != uVar4) {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5de7b4a,0,0);
  }
  return;
}

// FUN_006008c0 @ 0x006008c0 (SporeApp(V2).c:259704) [vcall_this]
uint FUN_006008c0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  switch(param_1 + 0xfe9ab400U) {
  case 0: ;
    *(undefined4 *)((int)this + 0x28) = 0x679b833;
    *(undefined4 *)((int)this + 0x2c) = 0x679bebd;
    break;
  case 1: ;
    *(undefined4 *)((int)this + 0x28) = 0x679b85e;
    *(undefined4 *)((int)this + 0x2c) = 0x679bed6;
    break;
  case 2: ;
    *(undefined4 *)((int)this + 0x28) = 0x679b868;
    *(undefined4 *)((int)this + 0x2c) = 0x679bee7;
    break;
  default: ;
    return param_1 + 0xfe9ab400U & 0xffffff00;
  case 4: ;
    *(undefined4 *)((int)this + 0x28) = 0x679b873;
    *(undefined4 *)((int)this + 0x2c) = 0x679bef7;
    break;
  case 5: ;
    *(undefined4 *)((int)this + 0x28) = 0x679b880;
    *(undefined4 *)((int)this + 0x2c) = 0x679bf0b;
  }
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), *(undefined4 *)((int)this + 0x28));
  *(bool *)((int)this + 0x24) = iVar2 != 0;
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 8),*(int *)((int)this + 0x2c),'\x01');
  uVar4 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,0);
    iVar2 = 0;
    do {
      piVar3 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), iVar2 + 0x67a0a6d,0);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x104))((void *)(piVar3), *(undefined4 *)((int)this + 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0xb);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x679b630,1);
    uVar4 = 0;
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
      uVar4 = 0;
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,*(undefined1 *)((int)this + 0x24));
      }
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00600ab0 @ 0x00600ab0 (SporeApp(V2).c:259769) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00600ab0_ghidra(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  void *this;
  undefined4 *puVar5;
  
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x43c8b98,'\x01');
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    FUN_00809910(piVar3);
  }
  (**(code **)(*piVar3 + 0x104))((void *)(piVar3), param_1);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),-0x5212ae2b,'\x01');
  (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),-0x7422c614,'\x01');
  (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x3af239c4,'\x01');
  (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x9a0474a,'\x01');
  (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  piVar4 = (int *)FUN_0067ddd0();
  if (piVar4 != (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x220);
    puVar5 = (undefined4 *)(param_1 + 0x220);
    if (piVar1 != (int *)0x0) {
      *puVar5 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x4c4ba0a9,0,puVar5);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*puVar5 + 8))((void *)(*puVar5), 0);
    }
  }
  this = (void *)FUN_0080fee0();
  FUN_008106a0(this,0);
  FUN_00810660(this,0x5b598f7,1);
  FUN_00810660(this,0x5b598f6,1);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x6203fdc,0,0);
  return (undefined4)FUN_008099a0(piVar3,0,'\x01');
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00601730 @ 0x00601730 (SporeApp(V2).c:260287)
void FUN_00601730(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_013fa434;
  param_1[9] = &PTR_LAB_013fa42c;
  iVar1 = param_1[0xe];
  if ((1 < param_1[0x10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[9] = &PTR_FUN_013eb394;
  *param_1 = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 2);
  return;
}

// FUN_00601790 @ 0x00601790 (SporeApp(V2).c:260310)
undefined4 * FUN_00601790(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  param_1[4] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013fa46c;
  param_1[1] = &PTR_pfnAPC_010829f0_013fa460;
  param_1[2] = &PTR_LAB_013fa450;
  param_1[4] = &PTR_LAB_013fa448;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  FUN_00600da0(param_1 + 8);
  param_1[0x30] = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 0x32);
  param_1[0x30] = &PTR_LAB_013fa378;
  param_1[0x39] = 0;
  param_1[0x43] = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 0x45);
  param_1[0x43] = &PTR_LAB_013fa3ec;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 0x5a);
  param_1[0x61] = &PTR_FUN_013eb394;
  param_1[0x58] = &PTR_LAB_013fa434;
  param_1[0x61] = &PTR_LAB_013fa42c;
  param_1[0x62] = &_Src_01667bac;
  param_1[99] = &_Src_01667bac;
  param_1[100] = &DAT_01667bad;
  param_1[0x68] = &DAT_01667bad;
  param_1[0x66] = &_Src_01667bac;
  param_1[0x67] = &_Src_01667bac;
  param_1[0x6c] = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 0x6e);
  param_1[0x6c] = &PTR_FUN_013fa38c;
  param_1[0x77] = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 0x79);
  param_1[0x77] = &PTR_LAB_013fa3a0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x88] = 0;
  FUN_0093a560(param_1 + 0x8a,4,'\0');
  FUN_0093a480(param_1 + 0x8a,0,'\0');
  return param_1;
}

// FUN_00601930 @ 0x00601930 (SporeApp(V2).c:260364) [ci_lift, vcall_unknown_this]
void FUN_00601930_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fa46c;
  param_1[1] = &PTR_pfnAPC_010829f0_013fa460;
  param_1[2] = &PTR_LAB_013fa450;
  param_1[4] = &PTR_LAB_013fa448;
  if ((int *)param_1[0x88] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x88] + 4))();
  }
  iVar1 = param_1[0x83];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[0x77] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x79);
  param_1[0x6c] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x6e);
  FUN_00601730(param_1 + 0x58);
  param_1[0x43] = &PTR_LAB_013fa3ec;
  iVar1 = param_1[0x53];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0x4c] != 0) {
    FUN_00f47380(param_1[0x4c]);
  }
  param_1[0x43] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x45);
  param_1[0x30] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x32);
  FUN_00600df0(param_1 + 8);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00601da0 @ 0x00601da0 (SporeApp(V2).c:260624) [vcall_this]
void FUN_00601da0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)((int)this + 0x210);
  for (piVar4 = *(int **)((int)this + 0x20c); (piVar4 != piVar1 && ((int *)*piVar4 != param_1));
      piVar4 = piVar4 + 1) {
  }
  piVar2 = piVar4 + 1;
  if (piVar2 < piVar1) {
    memcpy(piVar4,piVar2,(int)piVar1 - (int)piVar2);
  }
  *(int *)((int)this + 0x210) = *(int *)((int)this + 0x210) + -4;
  if (((*(void **)((int)this + 0x14) != (void *)0x0) &&
      (piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x46967c0,'\x01'), piVar1 != (int *)0x0))
     && (param_1 != (int *)0x0)) {
    piVar4 = param_1 + 2;
    piVar2 = cSPUILayout_FindWindowByID(piVar4,param_1[8],'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = cSPUILayout_FindWindowByID(piVar4,param_1[8],'\x01');
      iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      if (iVar3 != 0) {
        piVar4 = cSPUILayout_FindWindowByID(piVar4,param_1[8],'\x01');
        (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), piVar4);
      }
    }
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return;
}

// FUN_00601e60 @ 0x00601e60 (SporeApp(V2).c:260661) [vcall_this]
undefined4 FUN_00601e60(void *param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(int *)((int)param_1 + 0x210) - *(int *)((int)param_1 + 0x20c);
  while ((uVar1 & 0xfffffffc) != 0) {
    FUN_00601da0(param_1,*(int **)(*(int *)((int)param_1 + 0x20c) + -4 +
                                  (*(int *)((int)param_1 + 0x210) - *(int *)((int)param_1 + 0x20c)
                                  >> 2) * 4));
    uVar1 = *(int *)((int)param_1 + 0x210) - *(int *)((int)param_1 + 0x20c);
  }
  if (*(void **)((int)param_1 + 0x14) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x14),'\x01');
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), (int)param_1 + 0x10,0x238de9c,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), (int)param_1 + 0x10,0x62752d3,0xffffd8f1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00601f00 @ 0x00601f00 (SporeApp(V2).c:260687) [vcall_this]
void FUN_00601f00(int *param_1)
{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[5],0x43c8b98,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[5],-0x5212ae2b,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[5],-0x7422c614,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[5],0x3af239c4,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[5],0x9a0474a,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x4519b5f,0,0);
  FUN_00601e60(param_1);
                    // WARNING: Could not recover jumptable at 0x00601fbf. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 4))((void *)(param_1));
  return;
}

// FUN_00601fd0 @ 0x00601fd0 (SporeApp(V2).c:260718) [ci_lift, code_label, regvars, reloc_const_scaled, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00601fd0_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_006025a7();
  extern uint LAB_00602619();
  extern uint LAB_00602621();
  undefined4 stack0xffffff94;
  undefined4 stack0xffffffa4;
  void *this_00;
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  *(undefined4 *)((int)this + 4) = param_2;
  this_00 = (void *)((int)this + 8);
  *(undefined4 *)((int)this + 0x20) = param_3;
  cSPUILayout_Init(this_00,param_1,'\0',0x5b598fa);
  cSPUILayout_GetObjects((int)this_00);
  piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
  (**(code **)(*piVar3 + 0x104))((void *)(piVar3));
  piVar3 = (int *)FUN_0067dd30();
  iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  *(bool *)((int)this + 0x24) = iVar4 != 0;
  piVar3 = (int *)FUN_0067dd30();
  iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  *(bool *)((int)this + 0x25) = iVar4 != 0;
  piVar3 = (int *)FUN_0067dd30();
  iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  *(bool *)((int)this + 0x26) = iVar4 != 0;
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x4ea67b3,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b591a8,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b591d8,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
      piVar5 = (int *)FUN_0067dcf0();
      cVar1 = (**(code **)(*piVar5 + 0x54))((void *)(piVar5));
      if (cVar1 == '\0') {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
      }
      piVar3 = cSPUILayout_FindWindowByID(this_00,0x669ea05,'\x01');
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
        if (piVar3 != (int *)0x0) {
          piVar5 = (int *)FUN_0067dcf0();
          (**(code **)(*piVar5 + 0x54))((void *)(piVar5));
          (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        }
      }
    }
  }
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) != 0) {
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b591d8,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x4ea67b3,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b75578,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b757b0,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
      (**(code **)(*piVar3 + 100))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b75950,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b75b28,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
  }
  piVar3 = (int *)FUN_0067dd30();
  cVar1 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  *(char *)((int)this + 0x27) = cVar1;
  cSPUILayout_FindWindowByID(this_00,0x462c820,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462c820,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462cb58,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462cb78,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462cba0,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462cbb0,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4);
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462cbb8,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,0);
  if (cVar1 == '\x01') {
    iVar4 = 0x462c820;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 0x462cb58;
  }
  else if (cVar1 == '\x03') {
    iVar4 = 0x462cb78;
  }
  else {
    iVar4 = 0x462c820;
    piVar3 = (int *)FUN_0067dd30();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x473b8cc,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,iVar4,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
    }
  }
  piVar3 = (int *)FUN_0067dd30();
  cVar1 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x473b8cb);
  *(char *)((int)this + 0x28) = cVar1;
  if (cVar1 == '\x01') {
    iVar4 = 0x462cba0;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 0x462cbb0;
  }
  else if (cVar1 == '\x03') {
    iVar4 = 0x462cbb8;
  }
  else {
    iVar4 = 0x462cba0;
    piVar3 = (int *)FUN_0067dd30();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x473b8cb,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,iVar4,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
    }
  }
  FUN_006b5060((undefined4 *)&stack0xffffffa4);
  bVar2 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar2) {
    FUN_006b54b0(&stack0xffffffa4,0xad7b2086,0x6318d68);
  }
  else {
    piVar3 = (int *)FUN_006b1f90();
    psVar6 = (short *)(**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    iVar12 = 0;
    iVar13 = 0;
    iVar14 = 0;
    FUN_00579a90(&stack0xffffff94,psVar6);
    iVar15 = 0;
    iVar4 = iVar12;
    do {
      psVar6 = (short *)&lpSubBlock_013fa488;
      do {
        psVar8 = psVar6;
        psVar6 = psVar8 + 1;
      } while (*psVar6 != 0);
      iVar10 = iVar13 - iVar12 >> 1;
      if (iVar10 == 0) {
LAB_006025a7: ;
        iVar7 = -1;
      }
      else {
        iVar7 = CharTypeStringRFindFirstOf(iVar12 + 2 + (iVar10 + -1) * 2,iVar12,(short *)&lpSubBlock_013fa488,
                             (short *)(&lpSubBlock_013fa488 + ((int)(psVar8 + -(int)(((uint)GIMG(0x13fa488) - 0x2u) / 2u)) >> 1) * 2))
        ;
        if (iVar7 == iVar12) goto LAB_006025a7;
        iVar7 = (iVar7 - iVar12) + -2 >> 1;
      }
      if (iVar7 == -1) {
        psVar6 = (short *)&_Source_013fa030;
        do {
          psVar8 = psVar6;
          psVar6 = psVar8 + 1;
        } while (*psVar6 != 0);
        if (iVar10 == 0) {
LAB_00602619: ;
          iVar7 = -1;
        }
        else {
          iVar7 = CharTypeStringRFindFirstOf(iVar12 + 2 + (iVar10 + -1) * 2,iVar12,(short *)&_Source_013fa030,
                               (short *)(&_Source_013fa030 + ((int)(psVar8 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
          if (iVar7 == iVar12) goto LAB_00602619;
          iVar7 = (iVar7 - iVar12) + -2 >> 1;
        }
        if (iVar7 != -1) goto LAB_00602621;
      }
      else {
LAB_00602621: ;
        iVar12 = iVar4;
        uVar11 = iVar10 - iVar7;
        if (iVar15 != 0) {
          uVar11 = uVar11 - 1;
          iVar7 = iVar7 + 1;
        }
        WString_Erase(&stack0xffffff94,iVar7,uVar11);
        iVar4 = iVar12;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < 2);
    piVar3 = (int *)FUN_0067de40();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x34))((void *)(piVar3), iVar12,0);
    FUN_006b54b0(&stack0xffffffa4,0xad7b2086,0x631825f);
    if ((2 < (int)(iVar14 - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
      FUN_00f47380(iVar12);
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x6317e08,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      iVar4 = *piVar3;
      uVar9 = SP_cString_c_str((int)&stack0xffffffa4);
      (**(code **)(iVar4 + 0x80))(uVar9);
    }
  }
  SP_cString_cString((int *)&stack0xffffffa4);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006026f0 @ 0x006026f0 (SporeApp(V2).c:261001) [ci_lift, frame, regvars, vcall_this]
uint FUN_006026f0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_ESI;
  int unaff_EDI;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  uVar2 = param_2[2];
  if (uVar2 == 0x287259f6) {
    uVar2 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (uVar2 == 0x5b1cc48) {
      if ((int *)*param_2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0x8ed27e7a);
        uVar2 = 0;
        if (piVar3 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
          piVar3 = (int *)FUN_0067dd30();
          uVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x5de7b4a,(uVar2 >> 2 & 1) != 0);
        }
      }
    }
    else {
      if (uVar2 == 0x43b6178) {
        iVar4 = FUN_00607a60();
        uVar5 = 0;
        if (iVar4 != 0) {
          piVar3 = (int *)FUN_00607a60();
          uVar5 = (**(code **)(*piVar3 + 0x44))((void *)(piVar3));
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (uVar2 == 0x56648f8) {
        piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 8),0x56648f8,'\x01');
        uVar5 = 0;
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
          uVar5 = 0;
          if (piVar3 != (int *)0x0) {
            uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
            piVar3 = (int *)FUN_0067dd30();
            uVar5 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x5664a8b,(byte)(uVar2 >> 2) & 1);
          }
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (((uVar2 == 0x626f940) || (uVar2 == 0x626f9c0)) || (uVar2 == 0x685a785)) {
        piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 8),uVar2,'\x01');
        uVar5 = 0;
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
          uVar5 = 0;
          if (piVar3 != (int *)0x0) {
            uVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
            piVar3 = (int *)FUN_0067dd30();
            uVar5 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar2,(byte)(uVar6 >> 2) & 1);
          }
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  else if (uVar2 == 0xaf0b6441) {
    iVar4 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    if (((iVar4 != 0x626f958) && (iVar4 != 0x685a63c)) && (iVar4 != 0x685a821)) {
      return 0;
    }
    iVar1 = param_2[5];
    puStack_10 = &_Src_01667bac;
    puStack_c = &_Src_01667bac;
    puStack_8 = &DAT_01667bae;
    FUN_0041e050(&puStack_10,&DAT_013fa490);
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 8),*(int *)((int)this + 0x20),'\x01');
    iVar7 = iVar4 + 1;
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), iVar7,1);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), unaff_ESI);
    piVar3 = (int *)FUN_0067dd30();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar4,iVar1);
    if ((2 < (int)(unaff_EDI - iVar7 & 0xfffffffeU)) && (iVar7 != 0)) {
      iVar7 = FUN_00f47380(iVar7);
    }
    return CONCAT31((int3)((uint)iVar7 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00602940 @ 0x00602940 (SporeApp(V2).c:261097) [ci_lift, frame, partial_var, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00602940_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x60);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff94;
  void *this_00;
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int unaff_EBP;
  undefined2 *unaff_EDI;
  undefined4 uVar8;
  undefined2 *puVar9;
  undefined *puVar10;
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define local_50 GHIDRA_FARR(undefined4, [2], 0x50)
#define aiStack_48 GHIDRA_FARR(int, [3], 0x48)
#define local_3c GHIDRA_FARR(undefined4, [2], 0x3c)
#define aiStack_34 GHIDRA_FARR(int, [3], 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define bStack_8 GHIDRA_FVAR(bool, 0x8)
#define uStack_7 GHIDRA_FVAR(undefined3, 0x7)
#define bStack_4 GHIDRA_FVAR(bool, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined3, 0x3)
  
  piVar3 = (int *)FUN_00607a60();
  FUN_006b5060(&local_28);
  FUN_006b5060(local_3c);
  FUN_006b5060(local_50);
  cVar1 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  if (cVar1 == '\0') {
    FUN_006b54b0(&local_28,0xad7b2086,0x56528a4);
    FUN_006b54b0(local_50,0xad7b2086,0x565289f);
    FUN_006b54b0(local_3c,0xad7b2086,0x56528a5);
  }
  else {
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 == '\0') && (param_1 == '\0')) {
      piVar4 = (int *)FUN_0067de40();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      FUN_0093c6d0(&iStack_60,puVar5);
      (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
      if ((2 < (int)(iStack_58 - iStack_60 & 0xfffffffeU)) && (iStack_60 != 0)) {
        FUN_00f47380(iStack_60);
      }
      FUN_006b54b0(&local_28,0xad7b2086,0x56528a8);
      FUN_006b54b0(local_50,0xad7b2086,0x565289d);
      FUN_006b54b0(local_3c,0xad7b2086,0x56528a9);
    }
    else {
      FUN_006b54b0(&local_28,0xad7b2086,0x56528a6);
      FUN_006b54b0(local_50,0xad7b2086,0x565289e);
      FUN_006b54b0(local_3c,0xad7b2086,0x56528a7);
    }
  }
  this_00 = (void *)((int)this + 8);
  piVar4 = cSPUILayout_FindWindowByID(this_00,0x46c1500,'\x01');
  if ((piVar4 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4)), piVar4 != (int *)0x0)) {
    piVar6 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    iVar7 = *piVar6;
    SP_cString_c_str((int)&local_28);
    (**(code **)(iVar7 + 0x80))();
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  }
  piVar4 = cSPUILayout_FindWindowByID(this_00,0x5669738,'\x01');
  if (piVar4 != (int *)0x0) {
    iVar7 = *piVar4;
    SP_cString_c_str((int)local_3c);
    (**(code **)(iVar7 + 0x80))();
  }
  piVar4 = cSPUILayout_FindWindowByID(this_00,0x43b6178,'\x01');
  if (piVar4 != (int *)0x0) {
    iVar7 = *piVar4;
    SP_cString_c_str((int)local_50);
    (**(code **)(iVar7 + 0x80))();
    FUN_00806e40(piVar4,1);
  }
  piVar4 = cSPUILayout_FindWindowByID(this_00,0x43b6428,'\x01');
  if ((piVar4 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4)), piVar4 != (int *)0x0)) {
    iVar7 = *piVar4;
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    (**(code **)(iVar7 + 0x28))();
  }
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
    piVar3 = (int *)FUN_0067dd30();
    uVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    *(undefined1 *)((int)this + 0x49) = uVar2;
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b1cc48,'\x01');
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3)), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dd30();
    puVar10 = (undefined *)0x626f940;
    cVar1 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    bStack_4 = CONCAT31(uStack_3,cVar1 == '\x01');
    *(char *)((int)this + 0x4a) = cVar1;
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x626f940,'\x01');
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3)), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dd30();
    cVar1 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    bStack_8 = CONCAT31(uStack_7,cVar1 == '\x01');
    *(char *)((int)this + 0x4c) = cVar1;
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x626f9c0,'\x01');
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3)), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dd30();
    uVar8 = 0x626f958;
    uVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    *(undefined1 *)((int)this + 0x4b) = uVar2;
    piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xaf062e1d);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), *(undefined1 *)((int)this + 0x4b),0);
      puVar10 = &_Src_01667bac;
      unaff_EDI = &DAT_01667bae;
      FUN_0041e050((undefined4 *)&stack0xffffff80,&DAT_013fa490);
      piVar4 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
      piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x626f959,1);
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), uVar8);
      if (2 < (int)(unaff_EBP + 0xfe998452U & 0xfffffffe)) {
        FUN_00f47380(((int)GIMG(0x1667bae)));
      }
    }
    piVar4 = (int *)FUN_0067dd30();
    cVar1 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x685a785);
    uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),cVar1 == '\x01');
    *(char *)((int)this + 0x4d) = cVar1;
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x685a785,'\x01');
    if ((piVar4 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,uStack_18);
    }
    piVar4 = (int *)FUN_0067dd30();
    uVar8 = 0x685a821;
    uVar2 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x685a821);
    *(undefined1 *)((int)this + 0x4e) = uVar2;
    piVar4 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
    piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x685a821,1);
    if (piVar4 == (int *)0x0) {
      piStack_24 = (int *)0x0;
    }
    else {
      piStack_24 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xaf062e1d);
    }
    piVar4 = piVar3;
    if (piStack_24 != piVar3) {
      if (piStack_24 != (int *)0x0) {
        (**(code **)*piStack_24)((void *)(piStack_24));
      }
      piVar4 = piStack_24;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), *(undefined1 *)((int)this + 0x4e),0);
      puVar9 = &DAT_01667bae;
      FUN_0041e050((undefined4 *)&stack0xffffff70,&DAT_013fa490);
      piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x685a822,1);
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), uVar8);
      if ((2 < (int)((int)puVar10 - (int)puVar9 & 0xfffffffeU)) && (puVar9 != (undefined2 *)0x0)) {
        FUN_00f47380((int)puVar9);
      }
    }
    piVar3 = (int *)FUN_0067dd30();
    uVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x685a63c);
    *(undefined1 *)((int)this + 0x4f) = uVar2;
    piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x685a63c,1);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
    piVar6 = piVar4;
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      piVar6 = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x14))((void *)(piVar6));
      FUN_0041e050((undefined4 *)&stack0xffffff94,&DAT_013fa490);
      piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
      if ((2 < (int)(unaff_EBP - (int)unaff_EDI & 0xfffffffeU)) && (unaff_EDI != (undefined2 *)0x0))
      {
        FUN_00f47380((int)unaff_EDI);
      }
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  else {
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b1cc48,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b76718,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dd30();
    uVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    *(undefined1 *)((int)this + 0x49) = uVar2;
  }
  piVar3 = (int *)FUN_0067dd30();
  iVar7 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  *(bool *)((int)this + 0x48) = iVar7 != 0;
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x56648f8,'\x01');
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3)), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  }
  FUN_006b5060(&uStack_1c);
  FUN_006b54b0(&uStack_1c,0xad7b2086,0x5664d28);
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x56648e8,'\x01');
  iVar7 = *piVar3;
  SP_cString_c_str((int)&uStack_1c);
  (**(code **)(iVar7 + 0x80))();
  SP_cString_cString(&iStack_20);
  SP_cString_cString(&iStack_5c);
  SP_cString_cString(aiStack_48);
  SP_cString_cString(aiStack_34);
  return;
}
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef local_50
#undef aiStack_48
#undef local_3c
#undef aiStack_34
#undef local_28
#undef piStack_24
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef bStack_8
#undef uStack_7
#undef bStack_4
#undef uStack_3
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006031c0 @ 0x006031c0 (SporeApp(V2).c:261356) [ci_lift, regvars, stackref, vcall_this]
void FUN_006031c0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 stack0xfffffff4;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  (**(code **)*param_1)((void *)(param_1), param_2,this,param_3);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x46967c0,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(param_1 + 2,param_1[8],'\x01');
  (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), piVar3);
  piVar2 = cSPUILayout_FindWindowByID(param_1 + 2,param_1[8],'\x01');
  FUN_00806bf0(piVar2);
  puVar1 = *(undefined4 **)((int)this + 0x210);
  if (puVar1 < *(undefined4 **)((int)this + 0x214)) {
    *(undefined4 **)((int)this + 0x210) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    FUN_00630b30((void *)((int)this + 0x20c),puVar1,(undefined4 *)&stack0xfffffff4);
  }
  return;
}

// Init_d24bd0 @ 0x00603260 (SporeApp(V2).c:261385) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 Init_d24bd0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined *puVar11;
  char cVar12;
#define afStack_24 GHIDRA_FARR(float, [4], 0x24)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  bVar1 = false;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar9 = *(int **)((int)this + 0x14);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x14) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))((void *)(piVar9));
    }
  }
  uVar4 = cSPUILayout_Init_fb5740(*(void **)((int)this + 0x14),L"GameSettings",0x40464100,'\x01',0x5b598f7);
  piVar3 = *(int **)((int)this + 0x14);
  if ((char)uVar4 != '\0') {
    piVar3 = cSPUILayout_FindWindowByID(piVar3,0x43c8b98,'\x01');
    uVar4 = 0x5b598f7;
    pvVar5 = (void *)thunk_FUN_0080fee0();
    iVar6 = cSPUILayoutManager_GetWorldMainWindow(pvVar5,uVar4);
    afStack_24[0] = 0.0;
    afStack_24[2] = 0.0;
    afStack_24[1] = 1.0;
    afStack_24[3] = (float)DAT_0151d728;
    pfVar7 = (float *)FUN_00805260(iVar6);
    if ((((*pfVar7 != 0.0) || (pfVar7[1] != 0.0)) || (pfVar7[2] != 1.0)) || (pfVar7[3] != 0.0)) {
      FUN_00808230(piVar3,afStack_24);
      bVar1 = true;
    }
    puVar2 = (undefined4 *)((int)this + 0x20);
    FUN_006031c0(this,puVar2,&DAT_0151d960,0x463f008);
    FUN_006031c0(this,(undefined4 *)((int)this + 0xc0),&DAT_0151d96c,0x437a960);
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      puVar11 = &DAT_0151d978;
    }
    else {
      puVar11 = &DAT_0151d984;
    }
    FUN_006031c0(this,(undefined4 *)((int)this + 0x10c),puVar11,0x437a968);
    FUN_006031c0(this,(undefined4 *)((int)this + 0x160),&DAT_0151d990,0x437a978);
    FUN_006031c0(this,(undefined4 *)((int)this + 0x1b0),&DAT_0151d99c,0x46c1800);
    FUN_006031c0(this,(undefined4 *)((int)this + 0x1dc),&DAT_0151d9a8,0x679e383);
    uVar8 = FUN_006008c0((undefined4 *)((int)this + 0x1dc),param_1);
    if ((char)uVar8 == '\0') {
      piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x473ff98,'\x01');
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 2,0);
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 0x10,1);
      }
    }
    FUN_00600c00((int)puVar2);
    FUN_00600e80(puVar2,*(int *)((int)this + 0xbc));
    if (bVar1) {
      ResetWindowRotation(piVar3);
    }
    piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x473ff78,'\x01');
    if (piVar9 != (int *)0x0) {
      cVar12 = 'z';
      piVar10 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
      (**(code **)(*piVar10 + 0x28))((void *)(piVar10), 4,1);
      pvVar5 = *(void **)((int)this + 0x14);
      iVar6 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9), 1);
      piVar9 = cSPUILayout_FindWindowByID(pvVar5,iVar6,cVar12);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 2,1);
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,1);
      }
    }
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x473ff88,'\x01');
      if (piVar9 != (int *)0x0) {
        FUN_006b5060(aiStack_14);
        FUN_006b54b0(aiStack_14,0xad7b2086,0x473ef2e);
        iVar6 = *piVar9;
        uVar8 = SP_cString_c_str((int)aiStack_14);
        (**(code **)(iVar6 + 0x80))(uVar8);
        SP_cString_cString(aiStack_14);
      }
    }
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), (int)this + 0x10,0x238de9c);
    piVar3 = (int *)SP_MessageServer();
    uVar8 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), (int)this + 0x10,0x62752d3);
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x14) = 0;
    uVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return uVar4 & 0xffffff00;
}
#undef afStack_24
#undef aiStack_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006035d0 @ 0x006035d0 (SporeApp(V2).c:261503) [vcall_this]
undefined4 FUN_006035d0(undefined4 param_1)
{
  undefined4 *puVar1;
  int *this;
  uint uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x248,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = FUN_00601790(puVar1);
  }
  if (this != (int *)0x0) {
    (**(code **)*this)((void *)(this));
  }
  uVar2 = Init_d24bd0(this,param_1);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_00600ab0((int)this);
    if ((char)uVar3 != '\0') {
      if (this != (int *)0x0) {
        uVar3 = (**(code **)(*this + 4))((void *)(this));
      }
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar2 = FUN_00601e60(this);
  }
  if (this != (int *)0x0) {
    uVar2 = (**(code **)(*this + 4))((void *)(this));
  }
  return uVar2 & 0xffffff00;
}

// SP_cOnlineTab_Init @ 0x00603650 (SporeApp(V2).c:261551) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00603650_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  int *piVar1;
  int *piVar2;
  int *unaff_EDI;
  undefined4 uVar3;
#define local_18 GHIDRA_FARR(int *, [6], 0x18)
  
  local_18[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar1 = local_18[0];
  if (local_18[0] != (int *)0x0) {
    local_18[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = 0xe280c622;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xe280c622,0,local_18);
  if ((unaff_EDI != (int *)0x0) &&
     (FUN_006a0bc0(unaff_EDI,(int *)0x9f9c97de,(int)&stack0xffffffe0,&stack0xffffffe4,uVar3),
     unaff_EDI != (int *)0x0)) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_18

// FUN_00603820 @ 0x00603820 (SporeApp(V2).c:261579) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00603820_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  extern uint LAB_0060389e();
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  code *pcVar5;
  uint *unaff_ESI;
  uint *puVar6;
  char unaff_retaddr;
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (uint *)0x0;
  local_10 = 0;
  local_c = 0;
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_14);
  puVar6 = (uint *)&DAT_0151d5b4;
  if (DAT_0151d5b4 != 0) {
    do {
      if (unaff_retaddr == '\0') {
        puVar4 = *(uint **)((int)this + 0x28);
        puVar2 = FUN_005701b0(*(uint **)((int)this + 0x24),(int)puVar4,puVar6);
        if (((puVar2 == puVar4) || (*puVar6 < *puVar2)) || (puVar2 == puVar2 + 2)) {
          puVar2 = puVar4;
        }
        if (puVar2[1] == 0xffffffff) goto LAB_0060389e;
      }
      else {
LAB_0060389e: ;
        if ((param_1 == '\0') && (unaff_ESI != local_14)) {
          puVar4 = unaff_ESI;
          do {
            if (*puVar4 == *puVar6) {
              if (puVar4 != local_14) {
                piVar1 = (int *)FUN_0067dd30();
                pcVar5 = *(code **)(*piVar1 + 0x30);
                goto LAB_006038c8;
              }
              break;
            }
            puVar4 = puVar4 + 1;
          } while (puVar4 != local_14);
        }
        piVar1 = (int *)FUN_0067dd30();
        pcVar5 = *(code **)(*piVar1 + 0x34);
LAB_006038c8: ;
        uVar3 = (*pcVar5)(*puVar6);
        puVar4 = FUN_00564a10((undefined4 *)((int)this + 0x24),puVar6);
        *puVar4 = uVar3;
      }
      puVar6 = puVar6 + 1;
    } while (*puVar6 != 0);
  }
  if ((unaff_ESI != (uint *)0x0) && (unaff_ESI[-1] != 0)) {
    FUN_00f47380((int)unaff_ESI);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00603920 @ 0x00603920 (SporeApp(V2).c:261644) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00603920_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_EDI;
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  pvStack_4 = this;
  puVar2 = FUN_00564a10((void *)((int)this + 0x24),&param_1);
  uVar1 = *puVar2;
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 8),*(int *)((int)this + 0x20),'\x01');
  piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    (**(code **)(*piVar3 + 0xcc))((void *)(piVar3), &pvStack_4);
    piVar4 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xfffffff0);
    if (unaff_EDI != (int *)*piVar4) {
      do {
        uVar5 = (**(code **)(unaff_EDI[-1] + 0x20))();
        if ((uVar5 == uVar1) && (unaff_EDI + -1 != (int *)0x0)) {
          piVar4 = (int *)(**(code **)(unaff_EDI[-1] + 0xc))(0x8ed27e7a);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,1);
          }
        }
        unaff_EDI = (int *)*unaff_EDI;
        piVar4 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xffffffec);
      } while (unaff_EDI != (int *)*piVar4);
    }
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return;
}
#undef pvStack_4

// FUN_00603a10 @ 0x00603a10 (SporeApp(V2).c:261684) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00603a10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  void *this;
  char cVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *this_00;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
  
  *(undefined1 *)((int)param_1 + 0x3c) = 1;
  FUN_00603920(param_1,0x461709e);
  FUN_00603920(param_1,0x461709f);
  FUN_00603920(param_1,0x46170a0);
  FUN_00603920(param_1,0x46170a3);
  FUN_00603920(param_1,0x46170a6);
  FUN_00603920(param_1,0x46170a7);
  FUN_00603920(param_1,0x4c0dd839);
  this = (void *)((int)param_1 + 8);
  piVar2 = cSPUILayout_FindWindowByID(this,*(int *)((int)param_1 + 0x20),'\x01');
  piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x46170a4,1);
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xaf062e1d), piVar2 != (int *)0x0)) {
    (**(code **)*piVar2)((void *)(piVar2));
    puVar3 = FUN_00564a10((void *)((int)param_1 + 0x24),(uint *)&stack0xffffffbc);
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), *puVar3 << 8,0);
    puStack_30 = &_Src_01667bac;
    puStack_2c = &_Src_01667bac;
    puStack_28 = &DAT_01667bae;
    FUN_0041e050(&puStack_30,&DAT_013fa490);
    piVar2 = cSPUILayout_FindWindowByID(this,*(int *)((int)param_1 + 0x20),'\x01');
    piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x4728b30,0);
    (**(code **)(*piVar2 + 0x80))((void *)(piVar2), uStack_38);
    if ((2 < (int)((int)puStack_20 - (int)puStack_28 & 0xfffffffeU)) &&
       (puStack_28 != (undefined2 *)0x0)) {
      FUN_00f47380((int)puStack_28);
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(this,*(int *)((int)param_1 + 0x20),'\x01');
  piVar9 = (int *)&DAT_00000001;
  piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x46170a1);
  if ((piVar2 != (int *)0x0) &&
     (this_00 = (undefined4 *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5), this_00 != (undefined4 *)0x0)
     ) {
    piVar2 = (int *)FUN_0067dd30();
    iVar4 = (**(code **)(*piVar2 + 0x44))((void *)(piVar2));
    FUN_0081cce0(this_00);
    uVar8 = 0;
    if (0 < iVar4) {
      do {
        cVar1 = (**(code **)(*piVar2 + 0x48))((void *)(piVar2), uVar8,&uStack_38,&uStack_3c,&stack0xffffffc0);
        if (cVar1 == '\0') break;
        puStack_20 = &_Src_01667bac;
        puStack_1c = &_Src_01667bac;
        puStack_18 = &DAT_01667bae;
        FUN_0041e050(&puStack_20,L"%4u x %4u @ %3uHz");
        puStack_30 = (undefined *)0xa10d844a;
        puStack_2c = (undefined *)0x510a95b;
        puStack_28 = (undefined2 *)0x40464100;
        iVar5 = FUN_0081b6a0(this_00,(int *)&puStack_30,0);
        uStack_34 = 0x46170a1;
        puVar3 = FUN_00564a10((void *)((int)param_1 + 0x24),&uStack_34);
        if (uVar8 == *puVar3) {
          OnMenuItemSelected(this_00,0,iVar5);
        }
        if ((2 < (int)((int)puStack_18 - (int)puStack_20 & 0xfffffffeU)) &&
           (puStack_20 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_20);
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar4);
    }
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 8),*(int *)((int)param_1 + 0x20),'\x01');
  piVar6 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x5b591c0,1);
  piVar2 = (int *)0x0;
  if ((piVar6 != (int *)0x0) &&
     (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a), piVar6 != (int *)0x0)) {
    (**(code **)*piVar6)((void *)(piVar6));
    uStack_3c = 0x46170a2;
    puVar3 = FUN_00564a10((void *)((int)param_1 + 0x24),&uStack_3c);
    uStack_3c = CONCAT31(GHIDRA_PART(uint3, uStack_3c, 1),*puVar3 != 0);
    (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 4,uStack_3c);
    piVar2 = piVar6;
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 8),*(int *)((int)param_1 + 0x20),'\x01');
  piVar6 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6), 0x6f20fb8,1);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  piVar7 = piVar2;
  if (piVar6 != piVar2) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    piVar7 = piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (piVar7 != (int *)0x0) {
    puVar3 = FUN_00564a10((void *)((int)param_1 + 0x24),(uint *)&stack0xffffffbc);
    (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,CONCAT31(0x46170,*puVar3 != 0));
  }
  *(undefined1 *)((int)param_1 + 0x3c) = 0;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if (piVar9 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
                    // WARNING: Could not recover jumptable at 0x00603dd2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar9 + 4))((void *)(piVar9));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_20
#undef puStack_1c
#undef puStack_18

// FUN_00603de0 @ 0x00603de0 (SporeApp(V2).c:261820) [ci_lift, frame, regvars, reloc_const_scaled, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
void FUN_00603de0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
#define local_18 GHIDRA_FARR(uint, [4], 0x18)
#define uStack_8 GHIDRA_FVAR(ushort, 0x8)
#define uStack_6 GHIDRA_FVAR(undefined2, 0x6)
  
  local_18[0] = 0x46170a2;
  piVar1 = (int *)FUN_0067dd30();
  puVar2 = FUN_00564a10((void *)(param_1 + 0x24),local_18);
  uVar3 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x46170a2);
  if (uVar3 != *puVar2) {
    piVar1 = (int *)FUN_0067dd00();
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  piVar1 = (int *)&DAT_0151d5b4;
  do {
    if (*piVar1 == 0x46170a3) break;
    piVar1 = piVar1 + 1;
  } while (piVar1 != &DAT_0151d5e8);
  if ((uint)((int)(piVar1 + -(int)((uint)GIMG(0x151d5b4) / 4u)) >> 2) < 0xd) {
    piVar4 = (int *)FUN_0067dd30();
    iVar5 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x46170a3);
    if (iVar5 != (&DAT_0151d5b4)[(int)(piVar1 + -(int)((uint)GIMG(0x151d5b4) / 4u)) >> 2]) {
      uStack_8 = 0;
      uStack_6 = 0;
      FUN_00422eb0(local_18,(undefined4 *)&stack0xffffffe4);
      piVar1 = DAT_015fd91c;
      uVar3 = EA_Hash_FNV1_String8((byte *)"PrefsClearGraphicsCache",0x811c9dc5,1);
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), uVar3,local_18);
      if ((uStack_8 & 4) != 0) {
        FUN_0093db80(local_18,'\0');
      }
    }
  }
  puVar2 = &DAT_0151d5b4;
  uVar3 = DAT_0151d5b4;
  while (uVar3 != 0) {
    piVar1 = (int *)FUN_0067dd30();
    iVar5 = *piVar1;
    puVar6 = FUN_00564a10((void *)(param_1 + 0x24),puVar2);
    (**(code **)(iVar5 + 0x2c))(*puVar2,*puVar6);
    puVar2 = puVar2 + 1;
    uVar3 = *puVar2;
  }
  return;
}
#undef local_18
#undef uStack_8
#undef uStack_6
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_006040b0 @ 0x006040b0 (SporeApp(V2).c:261942)
void FUN_006040b0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x16;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00601a70(piVar1,piVar1 + -0x16);
    }
    FUN_00601d40(param_1,(int *)((int)*(void **)((int)this + 4) + -0x58),*(void **)((int)this + 4));
    FUN_00601c50(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x58;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x58;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00604162;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x58,"Editor",0);
LAB_00604162: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00601d00(piVar1,param_1,local_8);
  FUN_005ff6c0(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00601a70(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00601d00(param_1,piVar1,(void *)((int)this_00 + 0x58));
  FUN_005ff6c0(param_1,piVar1,(int)this_00 + 0x58);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x58 + (int)local_8);
  return;
}

// FUN_006044b0 @ 0x006044b0 (SporeApp(V2).c:261999) [ci_lift, vcall_this]
void FUN_006044b0_ghidra(void *this, uint *param_1)
{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar2 = param_1;
  puVar5 = &DAT_0151d5b4;
  uVar1 = DAT_0151d5b4;
  while (uVar1 != 0) {
    if (((puVar2 != (uint *)0x0) &&
        (cVar3 = (**(code **)(*puVar2 + 0x24))((void *)(puVar2), *puVar5,&param_1), cVar3 != '\0')) &&
       (*(short *)((int)param_1 + 0x12) == 10)) {
      puVar4 = param_1;
      if ((param_1[4] & 0x30) != 0) {
        puVar4 = (uint *)*param_1;
      }
      uVar1 = *puVar4;
      puVar4 = FUN_00564a10((void *)((int)this + 0x24),puVar5);
      *puVar4 = uVar1;
    }
    puVar5 = puVar5 + 1;
    uVar1 = *puVar5;
  }
  FUN_00603820(this,'\0');
  return;
}

// FUN_00604520 @ 0x00604520 (SporeApp(V2).c:262032) [vcall_this]
void FUN_00604520(void *this, uint *param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  
  puVar1 = param_1;
  if ((*(char *)((int)this + 0x3c) != '\x01') &&
     (param_1 < (uint *)(*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3))) {
    if (param_1 != (uint *)0x0) {
      param_1 = (uint *)0x0;
      piVar2 = (int *)PropertyManager();
      puVar3 = param_1;
      if (param_1 != (uint *)0x0) {
        param_1 = (uint *)0x0;
        (**(code **)(*puVar3 + 4))((void *)(puVar3));
      }
      (**(code **)(*piVar2 + 0x2c))
                ((void *)(piVar2), *(undefined4 *)(*(int *)((int)this + 0x40) + (int)puVar1 * 8),0,&param_1);
      FUN_006044b0(this,param_1);
      if (param_1 != (uint *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
    }
    param_1 = (uint *)0x472a9c4;
    puVar3 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_1);
    *puVar3 = (uint)puVar1;
  }
  return;
}

// FUN_006045c0 @ 0x006045c0 (SporeApp(V2).c:262066) [ci_lift, frame, regvars, vcall_this]
uint FUN_006045c0_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint in_EAX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  piVar1 = param_2;
  if (*(char *)((int)this + 0x3c) != '\0') {
    return in_EAX & 0xffffff00;
  }
  if (param_2[2] == 0x18) {
    puVar5 = (uint *)0x0;
    if ((int *)*param_2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0x8ed27e7a);
      puVar5 = (uint *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
        if (iVar4 == 0x5b591c0) {
          param_1 = 0x46170a2;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
          puVar5 = (uint *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
          if (puVar5 != (uint *)0x6f20fb8) {
            if (piVar1[5] != 0) {
              puVar5 = (uint *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
              if (puVar5 == (uint *)0x3) {
                param_1 = (**(code **)(*piVar2 + 0x40))((void *)(piVar2));
                puVar5 = FUN_00ea9bb0((void *)((int)this + 0x24),&param_1);
                if (puVar5 != *(uint **)((int)this + 0x28)) {
                  uVar7 = (**(code **)(*(int *)*piVar1 + 0x20))((void *)(*piVar1));
                  puVar5[1] = uVar7;
                  FUN_00604520(this,(uint *)0x0);
                  uVar6 = FUN_00603a10(this);
                  return CONCAT31((int3)((uint)uVar6 >> 8),1);
                }
              }
            }
            return (uint)puVar5 & 0xffffff00;
          }
          param_1 = 0x46170a5;
        }
        puVar5 = FUN_00564a10((void *)((int)this + 0x24),&param_1);
        *puVar5 = piVar1[5];
        if ((*(char *)((int)this + 0x3c) != '\x01') &&
           (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3 != 0)) {
          param_1 = 0x472a9c4;
          puVar5 = FUN_00564a10((void *)((int)this + 0x24),&param_1);
          *puVar5 = 0;
        }
        uVar6 = FUN_00603a10(this);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  else {
    if (param_2[2] == -0x50f49bbf) {
      iVar4 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
      if (iVar4 == 0x46170a4) {
        uVar7 = piVar1[5];
        puStack_10 = &_Src_01667bac;
        puStack_c = &_Src_01667bac;
        puStack_8 = &DAT_01667bae;
        FUN_0041e050(&puStack_10,&DAT_013fa490);
        param_2 = (int *)0x46170a4;
        puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
        *puVar5 = uVar7 >> 8;
        if ((*(char *)((int)this + 0x3c) != '\x01') &&
           (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3 != 0)) {
          param_2 = (int *)0x472a9c4;
          puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
          *puVar5 = 0;
        }
        FUN_00603a10(this);
        if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
           (puStack_10 != (undefined *)0x0)) {
          puStack_10 = (undefined *)FUN_00f47380((int)puStack_10);
        }
        return CONCAT31((int3)((uint)puStack_10 >> 8),1);
      }
    }
    puVar5 = (uint *)piVar1[2];
    if ((puVar5 == (uint *)0x17) && (piVar1[3] == 0x472a5c0)) {
      if ((*(char *)((int)this + 0x3c) != '\x01') &&
         (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3 != 0)) {
        param_2 = (int *)0x472a9c4;
        puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
        *puVar5 = 0;
      }
      FUN_00603820(this,'\x01');
      uVar6 = FUN_00603a10(this);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (puVar5 == (uint *)0x4cab02d) {
      param_2 = (int *)0x46170a1;
      puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
      *puVar5 = piVar1[4];
      return CONCAT31((int3)((uint)puVar5 >> 8),1);
    }
  }
  return (uint)puVar5 & 0xffffff00;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00604860 @ 0x00604860 (SporeApp(V2).c:262182) [vcall_this]
void FUN_00604860(int param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_00603de0(param_1 + 0x10c);
  FUN_005ff850(param_1);
  iVar1 = FUN_0067dd30();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067dd30();
                    // WARNING: Could not recover jumptable at 0x0060488b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_00805310 @ 0x00805310 (SporeApp(V2).c:618315) [frame, vcall_this]
undefined1 FUN_00805310(int *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
#define local_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  cSPUILayout_cSPUILayout(local_18);
  uVar1 = cSPUILayout_Init(local_18,param_1,'\0',0x5b598fa);
  if ((char)uVar1 == '\0') {
    FUN_00811fe0(local_18);
    return 0;
  }
  piVar2 = cSPUILayout_FindWindowByID(local_18,param_2,'\x01');
  *param_3 = piVar2;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    (**(code **)*piVar2)((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*(int *)*param_3 + 0x10))((void *)(*param_3));
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), *param_3);
    }
    uVar3 = 1;
  }
  FUN_00811ad0(local_18,'\x01');
  FUN_00811fe0(local_18);
  return uVar3;
}
#undef local_18

// FUN_00f06d40 @ 0x00f06d40 (SporeApp(V2).c:1754092) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00f06d40_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00f06ded();
  extern uint LAB_00f0703b();
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  short *psVar7;
  int *piVar8;
#define aiStack_6c GHIDRA_FARR(int, [2], 0x6c)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define apuStack_5c GHIDRA_FARR(undefined2 *, [2], 0x5c)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define apuStack_4c GHIDRA_FARR(undefined2 *, [2], 0x4c)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define apuStack_3c GHIDRA_FARR(undefined2 *, [2], 0x3c)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define apuStack_2c GHIDRA_FARR(undefined2 *, [2], 0x2c)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define apuStack_1c GHIDRA_FARR(undefined2 *, [2], 0x1c)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  if (*(int *)(param_2 + 8) == 1) {
    uVar3 = 0;
    if ((*(int *)(param_2 + 0x10) == 0xd) && (*(int *)((int)this + 0x28) == 3)) {
LAB_00f06ded: ;
      uVar4 = FUN_00f065d0((int)this);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  else {
    uVar3 = *(int *)(param_2 + 8) + 0xd78da60a;
    if (uVar3 == 0) {
      uVar3 = *(uint *)(param_2 + 0xc);
      if ((int)uVar3 < 0x5b5ef53) {
        if (uVar3 == 0x5b5ef52) {
          piVar5 = (int *)EA_Audio_GetSystemAT();
          if (piVar5 == (int *)0x0) {
            uVar4 = 0;
          }
          else {
            uVar4 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
          }
          FUN_00435ed0(0xe76c9b4f,uVar4);
          piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x2c),0x5b5ef50,'\x01');
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
          uVar4 = FUN_00f044d0((int)this);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if ((int)uVar3 < 0x5adbea9) {
          if (uVar3 == 0x5adbea8) {
            FUN_00f03fc0(this,0);
            uVar4 = FUN_00f044d0((int)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar3 == 0x5652348) goto LAB_00f06ded;
          if (uVar3 == 0x5665f58) {
            piVar5 = (int *)FUN_0067dd30();
            iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5664a8b);
            piVar5 = (int *)FUN_0067dd30();
            uVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x5664a8b,iVar6 == 0);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar3 == 0x56be960) {
            uVar4 = FUN_00f06660((int)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        else {
          if (uVar3 == 0x5b5bd80) {
            FUN_00f03fa0((int)this);
            *(undefined4 *)((int)this + 0x28) = 0;
            uVar4 = FUN_00f05790(ghidra_p2f((void *)(this)));
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar3 == 0x5b5ef51) {
            uVar4 = FUN_00435e90();
            FUN_00435ed0(0xe76c9b4f,uVar4);
            FUN_00f03e20((int)this);
            piVar5 = (int *)FUN_00607a60();
            cVar1 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
            if (cVar1 == '\0') {
              *(undefined4 *)((int)this + 0x28) = 8;
              FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad498);
              return CONCAT31(extraout_var,1);
            }
            cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
            if (cVar1 != '\0') {
              *(undefined4 *)((int)this + 0x28) = 7;
              FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad48c);
              return CONCAT31(extraout_var_00,1);
            }
            bVar2 = FUN_0063b890();
            if (bVar2) {
              uVar4 = FUN_00f03e90((int)this);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            FUN_0063bc70();
            uVar4 = FUN_00f05c40((int)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      else if ((int)uVar3 < 0x78d57d1) {
        if (uVar3 == 0x78d57d0) {
LAB_00f0703b: ;
          piVar5 = (int *)FUN_0067cb10();
          cVar1 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
          if (cVar1 != '\0') {
            uVar4 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          apuStack_1c[0] = &DAT_01667bae;
          apuStack_2c[0] = &DAT_01667bae;
          apuStack_3c[0] = &DAT_01667bae;
          apuStack_4c[0] = &DAT_01667bae;
          apuStack_5c[0] = &DAT_01667bae;
          puStack_24 = &_Src_01667bac;
          puStack_20 = &_Src_01667bac;
          puStack_34 = &_Src_01667bac;
          puStack_30 = &_Src_01667bac;
          puStack_44 = &_Src_01667bac;
          puStack_40 = &_Src_01667bac;
          puStack_54 = &_Src_01667bac;
          puStack_50 = &_Src_01667bac;
          puStack_64 = &_Src_01667bac;
          puStack_60 = &_Src_01667bac;
          FUN_0041e050(&puStack_64,&DAT_013f5c04);
          *(undefined **)(DAT_015f7cf4 + 0x54) = puStack_64;
          FUN_0092e3d0(aiStack_6c,2);
          FUN_0092df80(aiStack_6c,1);
          FUN_0041e050(&puStack_24,L"%04u");
          *(undefined **)(DAT_015f7cf4 + 0x44) = puStack_24;
          FUN_0092df80(aiStack_6c,2);
          FUN_0041e050(&puStack_34,L"%02u");
          *(undefined **)(DAT_015f7cf4 + 0x48) = puStack_34;
          FUN_0092df80(aiStack_6c,6);
          FUN_0041e050(&puStack_44,L"%02u");
          *(undefined **)(DAT_015f7cf4 + 0x4c) = puStack_44;
          FUN_0092df80(aiStack_6c,10);
          FUN_0092df80(aiStack_6c,9);
          FUN_0092df80(aiStack_6c,8);
          FUN_0041e050(&puStack_54,L"%02u-%02u-%02u");
          *(undefined **)(DAT_015f7cf4 + 0x50) = puStack_54;
          SP_cString_cString_df0910(auStack_14,0x7518573e,0x5dbc9ee);
          psVar7 = (short *)SP_cString_c_str((int)auStack_14);
          FUN_005c3d90((undefined4 *)((int)this + 0x54),psVar7);
          piVar8 = (int *)FUN_006b1f90();
          psVar7 = (short *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8));
          FUN_005c3d90((void *)((int)this + 100),psVar7);
          FUN_004af210(DAT_015fd918,0x456f975,(undefined4 *)((int)this + 0x3c));
          FUN_004af210(DAT_015fd918,0x456f976,(undefined4 *)((int)this + 0x40));
          (**(code **)(*piVar5 + 0x2c))
                    ((void *)(piVar5), *(undefined4 *)((int)this + 0x54),(undefined4 *)((int)this + 0x3c));
          *(undefined1 *)((int)this + 0x78) = 1;
          *(undefined1 *)((int)this + 0x79) = 0;
          FUN_00f03e40((int)this);
          *(undefined4 *)((int)this + 0x74) = 0;
          SP_cString_cString((int *)apuStack_1c);
          FUN_00933960(aiStack_6c);
          FUN_00933960((int *)apuStack_5c);
          FUN_00933960((int *)apuStack_4c);
          FUN_00933960((int *)apuStack_3c);
          uVar4 = FUN_00933960((int *)apuStack_2c);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (uVar3 == 0x5b5ef53) {
          uVar4 = FUN_00435e90();
          FUN_00435ed0(0xe76c9b4f,uVar4);
          uVar4 = FUN_0063c0a0();
          if ((char)uVar4 != '\0') {
            FUN_00935fb0(L"http://youtube.com/t/terms");
            return CONCAT31(extraout_var_03,1);
          }
          FUN_00f03e20((int)this);
          *(undefined4 *)((int)this + 0x28) = 0xd;
          FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad4bc);
          return CONCAT31(extraout_var_04,1);
        }
        if (uVar3 == 0x5baefc8) {
          uVar4 = FUN_0063c0a0();
          if ((char)uVar4 == '\0') {
            FUN_00f03fa0((int)this);
            *(undefined4 *)((int)this + 0x28) = 0xc;
            FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad4bc);
            return CONCAT31(extraout_var_01,1);
          }
          FUN_00935fb0(L"http://www.youtube.com/signup");
          return CONCAT31(extraout_var_02,1);
        }
      }
      else {
        if (uVar3 == 0x78d57d8) {
          uVar4 = FUN_00f069a0(this,0);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (uVar3 == 0x78ec978) goto LAB_00f0703b;
      }
    }
  }
  return uVar3 & 0xffffff00;
}
#undef aiStack_6c
#undef puStack_64
#undef puStack_60
#undef apuStack_5c
#undef puStack_54
#undef puStack_50
#undef apuStack_4c
#undef puStack_44
#undef puStack_40
#undef apuStack_3c
#undef puStack_34
#undef puStack_30
#undef apuStack_2c
#undef puStack_24
#undef puStack_20
#undef apuStack_1c
#undef auStack_14
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
