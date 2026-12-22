/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00579e20 @ 0x00579e20 (SporeApp(V2).c:181688) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(int * *)GIMG(0x15e4ef0))
void FUN_00579e20_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_LAB_013f57f8;
  param_1[1] = &PTR_LAB_013f57e4;
  param_1[2] = &PTR_LAB_013f57e0;
  param_1[3] = &PTR_LAB_013f57c8;
  param_1[4] = &PTR_LAB_013f57b8;
  param_1[5] = &PTR_LAB_013f57a8;
  param_1[7] = &PTR_LAB_013f57a4;
  DAT_015e4ef0 = 0;
  piVar1 = (int *)param_1[0x17a];
  if (piVar1 != (int *)0x0) {
    param_1[0x17a] = 0;
    FUN_00571db0(piVar1,param_1[0x17b],param_1[0x17c],param_1[0x17d],param_1[0x17e]);
  }
  piVar1 = (int *)param_1[0x175];
  if (piVar1 != (int *)0x0) {
    param_1[0x175] = 0;
    FUN_00571db0(piVar1,param_1[0x176],param_1[0x177],param_1[0x178],param_1[0x179]);
  }
  piVar1 = (int *)param_1[0x170];
  if (piVar1 != (int *)0x0) {
    param_1[0x170] = 0;
    FUN_00571db0(piVar1,param_1[0x171],param_1[0x172],param_1[0x173],param_1[0x174]);
  }
  iVar3 = param_1[0x162];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  puVar4 = param_1 + 0x160;
  iVar3 = 5;
  do {
    iVar2 = puVar4[-5];
    puVar4 = puVar4 + -5;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = param_1[0x136];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[0x12f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12f] + 8))();
  }
  if ((int *)param_1[0x129] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x129] + 4))();
  }
  if ((int *)param_1[0x128] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x128] + 4))();
  }
  if ((int *)param_1[0x127] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x127] + 4))();
  }
  if ((int *)param_1[0x126] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x126] + 4))();
  }
  if ((int *)param_1[0x125] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x125] + 4))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x118]);
  puVar4 = (undefined4 *)param_1[0x10d];
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar4[1] = 1;
    (**(code **)*puVar4)((void *)(puVar4), 1);
  }
  iVar3 = param_1[0x107];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x102];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[0xf1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf1] + 4))();
  }
  if ((int *)param_1[0xf0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf0] + 8))();
  }
  if ((int *)param_1[0xef] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xef] + 4))();
  }
  if ((int *)param_1[0xee] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xee] + 8))();
  }
  iVar3 = param_1[0xe7];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[0xe0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe0] + 8))();
  }
  iVar3 = param_1[0xdb];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  puVar4 = (undefined4 *)param_1[0xd8];
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar4[1] = 1;
    (**(code **)*puVar4)((void *)(puVar4), 1);
  }
  if ((int *)param_1[0xd7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd7] + 4))();
  }
  if ((int *)param_1[0xd6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd6] + 4))();
  }
  if ((int *)param_1[0xd5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd5] + 4))();
  }
  if ((int *)param_1[0xd4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd4] + 0xc))();
  }
  iVar3 = param_1[0xcd];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[200];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[0xc3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc3] + 4))();
  }
  if ((int *)param_1[0xc2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc2] + 4))();
  }
  if ((int *)param_1[0xa9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa9] + 4))();
  }
  if ((int *)param_1[0xa8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa8] + 4))();
  }
  if ((int *)param_1[0xa7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa7] + 4))();
  }
  if ((int *)param_1[0xa5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa5] + 4))();
  }
  if (param_1[0xa4] != 0) {
    piVar1 = (int *)(param_1[0xa4] + 8);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar3 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
  if (param_1[0xa3] != 0) {
    piVar1 = (int *)(param_1[0xa3] + 8);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar3 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
  iVar3 = param_1[0x77];
  if ((2 < (int)(param_1[0x79] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[0x73] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x73] + 8))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x6f]);
  if ((int *)param_1[0x6b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6b] + 4))();
  }
  FUN_00ae6970(param_1 + 0x5d);
  FUN_005c7f10(param_1 + 0x58);
  if ((int *)param_1[0x57] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x57] + 8))();
  }
  if ((int *)param_1[0x56] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56] + 8))();
  }
  if ((int *)param_1[0x55] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x55] + 4))();
  }
  if ((int *)param_1[0x54] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x54] + 4))();
  }
  if ((int *)param_1[0x53] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x53] + 8))();
  }
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 4))();
  }
  puVar4 = (undefined4 *)param_1[0x3c];
  if (puVar4 != (undefined4 *)0x0) {
    if ((int)puVar4[0x10] < 2) {
      (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
    }
    else {
      puVar4[0x10] = puVar4[0x10] + -1;
    }
  }
  if ((int *)param_1[0x39] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x39] + 4))();
  }
  if ((int *)param_1[0x37] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x37] + 8))();
  }
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 8))();
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 8))();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 8))();
  }
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 8))();
  }
  iVar3 = param_1[0x2c];
  if ((2 < (int)(param_1[0x2e] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  puVar4 = (undefined4 *)param_1[0x2b];
  if (puVar4 != (undefined4 *)0x0) {
    if ((int)puVar4[0x10] < 2) {
      (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
    }
    else {
      puVar4[0x10] = puVar4[0x10] + -1;
    }
  }
  puVar4 = (undefined4 *)param_1[0x2a];
  if (puVar4 != (undefined4 *)0x0) {
    if ((int)puVar4[0x10] < 2) {
      (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
    }
    else {
      puVar4[0x10] = puVar4[0x10] + -1;
    }
  }
  puVar4 = (undefined4 *)param_1[0x29];
  if (puVar4 != (undefined4 *)0x0) {
    if ((int)puVar4[0x10] < 2) {
      (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
    }
    else {
      puVar4[0x10] = puVar4[0x10] + -1;
    }
  }
  puVar4 = (undefined4 *)param_1[0x28];
  if (puVar4 != (undefined4 *)0x0) {
    if ((int)puVar4[0x10] < 2) {
      (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
    }
    else {
      puVar4[0x10] = puVar4[0x10] + -1;
    }
  }
  iVar3 = param_1[0x27];
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 8) + -1;
    *(int *)(iVar3 + 8) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar3 + 8) = 1;
      (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
    }
  }
  iVar3 = param_1[0x26];
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 8) + -1;
    *(int *)(iVar3 + 8) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar3 + 8) = 1;
      (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
    }
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  puVar4 = (undefined4 *)param_1[0x24];
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar4[1] = 1;
    (**(code **)*puVar4)((void *)(puVar4), 1);
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 8))();
  }
  if (param_1[0x1e] != 0) {
    (**(code **)(*(int *)(param_1[0x1e] + 4) + 4))((void *)(param_1[0x1e] + 4));
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  param_1[5] = &PTR_FUN_013ec458;
  param_1[4] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 *)GIMG(0x15e4ef0))

// FUN_00c308b0 @ 0x00c308b0 (SporeApp(V2).c:1317016)
bool FUN_00c308b0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b3d2a0();
  iVar1 = FUN_00885c90(iVar1);
  return iVar1 == *(int *)(param_1 + 0x84);
}

// FUN_00c308d0 @ 0x00c308d0 (SporeApp(V2).c:1317028)
int FUN_00c308d0(int param_1)
{
  return param_1 + 0x88;
}

// FUN_00c308e0 @ 0x00c308e0 (SporeApp(V2).c:1317036)
undefined4 FUN_00c308e0(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_00c70150(param_1,(int)this,'\0');
    if ((char)uVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00c309e0 @ 0x00c309e0 (SporeApp(V2).c:1317132) [ci_lift, code_label, regvars]
uint FUN_00c309e0_ghidra(int param_1)
{
  extern uint LAB_00c30abd();
  void *this;
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined **ppuVar5;
  uint extraout_EAX;
  float10 fVar6;
  float10 fVar7;
  
  this = (void *)FUN_00b3d2c0();
  piVar1 = (int *)FUN_01021090();
  if (*(int **)(param_1 + 0x84) == piVar1) {
    return (uint)piVar1 & 0xffffff00;
  }
  uVar4 = *(uint *)(param_1 + 0x84);
  iVar2 = FUN_00b3d2a0();
  uVar3 = FUN_00885c90(iVar2);
  if (uVar4 == uVar3) {
    uVar4 = FUN_00d01f20(this,uVar4,(uint)piVar1);
    if ((char)uVar4 != '\0') {
LAB_00c30abd: ;
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
    iVar2 = FUN_010107b0(DAT_016dc798,*(uint *)(param_1 + 0x84));
    if ((2 < iVar2) &&
       (uVar4 = FUN_00d01fb0(this,*(uint *)(param_1 + 0x84),(uint)piVar1), (char)uVar4 == '\0')) {
      return 1;
    }
  }
  else {
    fVar6 = (float10)FUN_00d01b80(this,uVar4,(uint)piVar1,0x5b6ce81);
    if ((float10)0 < fVar6) {
      fVar6 = FUN_00d00a10(this,*(float **)(param_1 + 0x84),piVar1,(int *)0x0);
      ppuVar5 = FUN_010407c0();
      fVar7 = FUN_01040860((int)ppuVar5);
      if (fVar7 <= (float10)(float)fVar6) {
        return extraout_EAX & 0xffffff00;
      }
    }
    uVar4 = FUN_00d01f20(this,*(uint *)(param_1 + 0x84),(uint)piVar1);
    if ((char)uVar4 != '\0') goto LAB_00c30abd;
    iVar2 = FUN_010107b0(DAT_016dc798,*(uint *)(param_1 + 0x84));
    if (2 < iVar2) {
      fVar6 = FUN_00d00a10(this,*(float **)(param_1 + 0x84),piVar1,(int *)0x0);
      ppuVar5 = FUN_010407c0();
      fVar7 = GetBounds_c0a220((int)ppuVar5);
      if ((float10)(float)fVar6 <= fVar7) {
        return 1;
      }
    }
  }
  return 0;
}

// FUN_00c30b40 @ 0x00c30b40 (SporeApp(V2).c:1317210)
undefined4 FUN_00c30b40(int param_1)
{
  undefined **ppuVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_00bc3190(param_1 + 0x128);
  ppuVar1 = FUN_010407c0();
  if (ghidra_p2f((void *)(ppuVar1[0x26])) <
      (float)((-(float10)(longlong)((uVar2 >> 0x20 & 0x80000000) << 0x20) +
              (float10)(uVar2 & 0x7fffffffffffffff)) * (float10)0.001)) {
    return 1;
  }
  return 0;
}

// FUN_00c30c60 @ 0x00c30c60 (SporeApp(V2).c:1317281)
undefined4 FUN_00c30c60(int param_1)
{
  void *this;
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xb0);
  if (uVar2 == 0xffffffff) {
    return 0;
  }
  this = (void *)FUN_00b3d2a0();
  uVar1 = FUN_00ba6d80(this,uVar2);
  return uVar1;
}

// FUN_00c30c80 @ 0x00c30c80 (SporeApp(V2).c:1317299)
void * FUN_00c30c80(int param_1)
{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0xb0);
  if (uVar3 != 0xffffffff) {
    pvVar1 = (void *)FUN_00b3d2a0();
    iVar2 = FUN_00ba6d80(pvVar1,uVar3);
    if (iVar2 != 0) {
      pvVar1 = FUN_00bba500(iVar2);
      return pvVar1;
    }
  }
  return (void *)0;
}

// FUN_00c30cb0 @ 0x00c30cb0 (SporeApp(V2).c:1317320)
undefined4 FUN_00c30cb0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xd0);
}

// FUN_00c30e80 @ 0x00c30e80 (SporeApp(V2).c:1317451) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c30e80_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  iVar2 = 1;
  if (iVar1 != 0) {
    iVar2 = FUN_00c75420(iVar1);
  }
  return (undefined4)anon_GetPersonalityTuningID(*(undefined4 *)(param_1 + 0x58),iVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c30eb0 @ 0x00c30eb0 (SporeApp(V2).c:1317469)
char * FUN_00c30eb0(int param_1)
{
  switch(*(undefined4 *)(param_1 + 0x58)) {
  case 0: ;
    return "Warrior";
  case 1: ;
    return "Trader";
  case 2: ;
    return "Scientist";
  case 3: ;
    return "Shaman";
  case 4: ;
    return "Bard";
  case 5: ;
    return "Zealot";
  case 6: ;
    return "Diplomat";
  case 7: ;
    return "Ecologist";
  case 8: ;
    return "gRob";
  case 9: ;
    return "PlayerWarrior";
  case 10: ;
    return "PlayerTrader";
  case 0xb: ;
    return "PlayerScientist";
  case 0xc: ;
    return "PlayerShaman";
  case 0xd: ;
    return "PlayerBard";
  case 0xe: ;
    return "PlayerZealot";
  case 0xf: ;
    return "PlayerDiplomat";
  case 0x10: ;
    return "PlayerEcologist";
  case 0x11: ;
    return "PlayerWanderer";
  case 0x12: ;
    return "PlayerKnight";
  default: ;
    return "unknown_archetype";
  }
}

// SetOpenToTrades @ 0x00c313a0 (SporeApp(V2).c:1317607)
void SetOpenToTrades(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) | 4;
    return;
  }
  *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) & 0xfffffffb;
  return;
}

// FUN_00c31470 @ 0x00c31470 (SporeApp(V2).c:1317660)
undefined4 FUN_00c31470(void *this, int param_1)
{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 0x88);
      (piVar1 != *(int **)((int)this + 0x8c) && (*piVar1 != param_1)); piVar1 = piVar1 + 1) {
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),piVar1 != *(int **)((int)this + 0x8c));
}

// FUN_00c314a0 @ 0x00c314a0 (SporeApp(V2).c:1317673) [ci_lift]
void FUN_00c314a0_ghidra(void *param_1)
{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  float *pfVar4;
  void *pvVar5;
  void *this;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  char cVar11;
  
  uVar3 = *(uint *)((int)param_1 + 0x84);
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  uVar3 = FUN_00c7a770(pvVar2,uVar3);
  if ((char)uVar3 == '\0') {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    FUN_00c7bba0(iVar1);
    iVar1 = FUN_01021240();
    pfVar4 = (float *)FUN_005c65e0(iVar1);
    pvVar5 = (void *)FUN_00c313d0(param_1,*pfVar4,pfVar4[1],pfVar4[2]);
    pvVar2 = pvVar5;
    this = (void *)FUN_00b3d2a0();
    iVar1 = FUN_00bb5ae0(this,pvVar2);
    piVar6 = *(int **)((int)param_1 + 0x84);
    cVar11 = '\0';
    piVar10 = (int *)0x0;
    iVar9 = 1;
    iVar8 = -0x21b46813;
    iVar7 = -0x6a444404;
    uVar3 = XML_GetIdAttributeIndex_08d0e0(iVar1);
    pvVar2 = (void *)FUN_00b3d4a0();
    SP_cSPCommManager_QueueGalaxyCommunication(pvVar2,piVar6,(uint)pvVar5,uVar3,iVar7,iVar8,iVar9,piVar10,cVar11);
  }
  return;
}

// FUN_00c31550 @ 0x00c31550 (SporeApp(V2).c:1317718) [ci_lift]
void FUN_00c31550_ghidra(void *param_1)
{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  float *pfVar4;
  void *pvVar5;
  void *this;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  char cVar11;
  
  uVar3 = *(uint *)((int)param_1 + 0x84);
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  uVar3 = FUN_00c7a770(pvVar2,uVar3);
  if ((char)uVar3 == '\0') {
    FUN_01021240();
    iVar1 = FUN_01021080();
    if (iVar1 != 2) {
      iVar1 = FUN_01021240();
      iVar1 = FUN_00b1fdb0(iVar1);
      if (iVar1 == *(int *)((int)param_1 + 0x84)) {
        return;
      }
    }
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    FUN_00c7bba0(iVar1);
    uVar3 = *(uint *)((int)param_1 + 0x84);
    iVar1 = FUN_00b3d300();
    pvVar2 = (void *)FUN_00f67d90(iVar1);
    uVar3 = FUN_00c7a710(pvVar2,uVar3);
    if ((char)uVar3 == '\0') {
      iVar1 = FUN_01021240();
      pfVar4 = (float *)FUN_005c65e0(iVar1);
      pvVar5 = (void *)FUN_00c313d0(param_1,*pfVar4,pfVar4[1],pfVar4[2]);
      pvVar2 = pvVar5;
      this = (void *)FUN_00b3d2a0();
      iVar1 = FUN_00bb5ae0(this,pvVar2);
      piVar6 = *(int **)((int)param_1 + 0x84);
      cVar11 = '\0';
      piVar10 = (int *)0x0;
      iVar9 = 1;
      iVar8 = -0x50cfe5d4;
      iVar7 = -0x6a444404;
      uVar3 = XML_GetIdAttributeIndex_08d0e0(iVar1);
      pvVar2 = (void *)FUN_00b3d4a0();
      SP_cSPCommManager_QueueGalaxyCommunication(pvVar2,piVar6,(uint)pvVar5,uVar3,iVar7,iVar8,iVar9,piVar10,cVar11);
    }
  }
  return;
}

// FUN_00c31640 @ 0x00c31640 (SporeApp(V2).c:1317778)
undefined4 FUN_00c31640(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined **ppuVar5;
  float10 fVar6;
  float10 fVar7;
  float *pfVar8;
  int *piVar9;
  
  uVar1 = FUN_00c309e0(param_1);
  if ((char)uVar1 != '\0') {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  piVar2 = (int *)FUN_01021090();
  piVar9 = *(int **)(param_1 + 0x84);
  if (piVar9 == piVar2) {
    return (uint)piVar9 & 0xffffff00;
  }
  iVar3 = FUN_010107b0(DAT_016dc798,(uint)piVar9);
  if (1 < iVar3) {
    pfVar8 = *(float **)(param_1 + 0x84);
    piVar9 = (int *)0x0;
    pvVar4 = (void *)FUN_00b3d2c0();
    fVar6 = FUN_00d00a10(pvVar4,pfVar8,piVar2,piVar9);
    ppuVar5 = FUN_010407c0();
    fVar7 = FUN_00fb8a00((int)ppuVar5);
    if ((float10)(float)fVar6 <= fVar7) {
      return 1;
    }
  }
  return 0;
}

// FUN_00c316c0 @ 0x00c316c0 (SporeApp(V2).c:1317817) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c316c0_ghidra(void *this, int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = XML_GetIdAttributeIndex_08d0e0(param_1);
  }
  *(undefined4 *)((int)this + 0xb4) = uVar1;
  if (param_1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b8de30(param_1);
    if (piVar2 != (int *)0x0) {
      iVar3 = piVar2[0x1c];
      goto LAB_00c316f7;
    }
  }
  iVar3 = -1;
LAB_00c316f7: ;
  uVar4 = *(uint *)((int)this + 0x84);
  *(int *)((int)this + 0xb0) = iVar3;
  this_00 = (void *)FUN_00b3d2a0();
  FUN_00baf630(this_00,uVar4,piVar2);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x43f2586,0,0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c31730 @ 0x00c31730 (SporeApp(V2).c:1317856)
undefined4 FUN_00c31730(void *param_1)
{
  void *pvVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;
  uint *puVar6;
  
  uVar5 = *(uint *)((int)param_1 + 0xb0);
  pvVar1 = (void *)FUN_00b3d2a0();
  pvVar1 = (void *)FUN_00ba6d80(pvVar1,uVar5);
  if ((*(int *)((int)param_1 + 0xb4) == -1) && (pvVar1 != (void *)0x0)) {
    puVar6 = (uint *)0x0;
    pvVar4 = pvVar1;
    this = (void *)FUN_00b3d2a0();
    FUN_00bb4af0(this,pvVar4,puVar6);
    puVar2 = FUN_00bba790((int)pvVar1);
    FUN_00c316c0(param_1,*(int *)*puVar2);
  }
  uVar5 = *(uint *)((int)param_1 + 0xb4);
  if (uVar5 == 0xffffffff) {
    return 0;
  }
  pvVar1 = (void *)FUN_00b3d2a0();
  uVar3 = FUN_00ba6dc0(pvVar1,uVar5);
  return uVar3;
}

// FUN_00c317a0 @ 0x00c317a0 (SporeApp(V2).c:1317889) [ci_lift, frame, regvars]
undefined4 FUN_00c317a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  void *this;
  float *pfVar2;
  undefined **ppuVar3;
  undefined4 unaff_ESI;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)(param_1 + 0xd8) < 0) {
    uVar6 = *(uint *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0xd8) = 0;
    if (uVar6 == 0xffffffff) {
      iVar1 = 0;
    }
    else {
      this = (void *)FUN_00b3d2a0();
      iVar1 = FUN_00ba6d80(this,uVar6);
    }
    pfVar2 = (float *)FUN_005c65e0(iVar1);
    fVar4 = *pfVar2;
    fVar5 = pfVar2[1];
    fVar7 = pfVar2[2];
    ppuVar3 = FUN_01029940();
    iVar1 = FUN_0102a360(ppuVar3,fVar4,fVar5,fVar7);
    *(int *)(param_1 + 0xd8) = iVar1;
    local_4 = 0;
    local_8 = 0;
    ppuVar3 = FUN_01029940();
    FUN_006a07d0((int *)ppuVar3[2],(int *)0x5e526ce,(int)&local_8,&local_4,unaff_ESI);
    while (0 < local_8) {
      local_8 = local_8 + -1;
      if (*(int *)(local_4 + local_8 * 4) <=
          *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2) {
        *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
      }
    }
    iVar1 = FUN_00b3d2a0();
    iVar1 = FUN_00885c90(iVar1);
    if (iVar1 == *(int *)(param_1 + 0x84)) {
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
    }
  }
  return *(undefined4 *)(param_1 + 0xd8);
}
#undef local_8
#undef local_4

// FUN_00c31890 @ 0x00c31890 (SporeApp(V2).c:1317943) [ci_lift]
float10 FUN_00c31890_ghidra(int param_1)
{
  int iVar1;
  float10 fVar2;
  
  if (*(float *)(param_1 + 0xe0) <= 0.0) {
    iVar1 = FUN_00c317a0(param_1);
    FUN_01029940();
    fVar2 = FUN_01029cc0(iVar1);
    *(float *)(param_1 + 0xe0) = (float)fVar2;
  }
  return (float10)*(float *)(param_1 + 0xe0);
}

// FUN_00c318c0 @ 0x00c318c0 (SporeApp(V2).c:1317960) [ci_lift]
float10 FUN_00c318c0_ghidra(int param_1)
{
  int iVar1;
  float10 fVar2;
  
  if (*(float *)(param_1 + 0xe4) <= 0.0) {
    iVar1 = FUN_00c317a0(param_1);
    FUN_01029940();
    fVar2 = FUN_01029d50(iVar1);
    *(float *)(param_1 + 0xe4) = (float)fVar2;
  }
  return (float10)*(float *)(param_1 + 0xe4);
}

// FUN_00c318f0 @ 0x00c318f0 (SporeApp(V2).c:1317977) [ci_lift]
float10 FUN_00c318f0_ghidra(int param_1)
{
  int iVar1;
  float10 fVar2;
  
  if (*(float *)(param_1 + 0xe8) <= 0.0) {
    iVar1 = FUN_00c317a0(param_1);
    FUN_01029940();
    fVar2 = FUN_01029de0(iVar1);
    *(float *)(param_1 + 0xe8) = (float)fVar2;
  }
  return (float10)*(float *)(param_1 + 0xe8);
}

// FUN_00c31920 @ 0x00c31920 (SporeApp(V2).c:1317994) [ci_lift]
float10 FUN_00c31920_ghidra(int param_1, int param_2)
{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  
  pfVar1 = (float *)(*(int *)(param_1 + 0xf0) + param_2 * 4);
  pfVar2 = (float *)(*(int *)(param_1 + 0xf0) + param_2 * 4);
  if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
    iVar3 = FUN_00c317a0(param_1);
    FUN_01029940();
    fVar4 = FUN_0102a630(param_2,iVar3);
    *pfVar2 = (float)fVar4;
  }
  return (float10)*pfVar2;
}

// FUN_00c31960 @ 0x00c31960 (SporeApp(V2).c:1318015) [ci_lift]
float10 FUN_00c31960_ghidra(int param_1)
{
  int iVar1;
  float10 fVar2;
  
  if (*(float *)(param_1 + 0xec) <= 0.0) {
    iVar1 = FUN_00c317a0(param_1);
    FUN_01029940();
    fVar2 = FUN_0102a780(iVar1);
    *(float *)(param_1 + 0xec) = (float)fVar2;
  }
  return (float10)*(float *)(param_1 + 0xec);
}

// FUN_00c31a00 @ 0x00c31a00 (SporeApp(V2).c:1318067)
void FUN_00c31a00(void *this, int param_1)
{
  int iVar1;
  
  if (99999999 - *(int *)((int)this + 0xd0) < param_1) {
    *(undefined4 *)((int)this + 0xd0) = 99999999;
  }
  else {
    *(int *)((int)this + 0xd0) = *(int *)((int)this + 0xd0) + param_1;
  }
  iVar1 = *(int *)((int)this + 0xd0);
  if (iVar1 < 0) {
    *(undefined4 *)((int)this + 0xd0) = 0;
    return;
  }
  if (99999999 < iVar1) {
    iVar1 = 99999999;
  }
  *(int *)((int)this + 0xd0) = iVar1;
  return;
}

// FUN_00c31a90 @ 0x00c31a90 (SporeApp(V2).c:1318108)
int FUN_00c31a90(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 2;
  if ((int)uVar4 < 1) {
    return 0;
  }
  uVar2 = FUN_00a68fb0(&DAT_01601760,uVar4);
  iVar3 = *(int *)(*(int *)((int)this + 0x5c) + uVar2 * 4);
  if (param_1 != '\0') {
    uVar5 = 0;
    uVar1 = *(uint *)(iVar3 + 0x50);
    while ((uVar1 >> 6 & 1) != 0) {
      if (uVar5 == uVar4) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      uVar2 = uVar2 + 1 & ((int)uVar4 <= (int)(uVar2 + 1)) - 1;
      iVar3 = *(int *)(*(int *)((int)this + 0x5c) + uVar2 * 4);
      uVar1 = *(uint *)(iVar3 + 0x50);
    }
    if (uVar5 == uVar4) {
      return 0;
    }
  }
  return iVar3;
}

// FUN_00c31b50 @ 0x00c31b50 (SporeApp(V2).c:1318172)
int FUN_00c31b50(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(int *)((int)this + 0x74) - *(int *)((int)this + 0x70) >> 2;
  if ((int)uVar4 < 1) {
    return 0;
  }
  iVar1 = FUN_00a68fb0(&DAT_01601760,uVar4);
  iVar3 = *(int *)(*(int *)((int)this + 0x70) + iVar1 * 4);
  if (param_1 != '\0') {
    iVar2 = FUN_01021300();
    if (iVar3 == iVar2) {
      if ((int)uVar4 < 2) {
        return 0;
      }
      iVar3 = *(int *)(*(int *)((int)this + 0x70) +
                      (iVar1 + 1U & ((int)uVar4 <= (int)(iVar1 + 1U)) - 1) * 4);
    }
  }
  return iVar3;
}

// FUN_00c31bc0 @ 0x00c31bc0 (SporeApp(V2).c:1318201)
undefined4 FUN_00c31bc0(void *this, int param_1)
{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 0x70);
      (piVar1 != *(int **)((int)this + 0x74) && (*piVar1 != param_1)); piVar1 = piVar1 + 1) {
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),piVar1 != *(int **)((int)this + 0x74));
}

// SetStarGraphUpdate @ 0x00c31c30 (SporeApp(V2).c:1318242)
void SetStarGraphUpdate(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) | 0x10;
    return;
  }
  *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) & 0xffffffef;
  return;
}

// FUN_00c31c50 @ 0x00c31c50 (SporeApp(V2).c:1318255)
uint FUN_00c31c50(int param_1)
{
  return *(uint *)(param_1 + 0x50) >> 4 & 0xffffff01;
}

// FUN_00c32610 @ 0x00c32610 (SporeApp(V2).c:1318671) [ci_lift]
void FUN_00c32610_ghidra(void *param_1)
{
  float *pfVar1;
  void *pvVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  
  FUN_00bc3170((int)param_1 + 0x128);
  fVar8 = 1.0;
  uVar6 = 0x594afff;
  pfVar1 = (float *)FUN_01021090();
  pfVar4 = *(float **)((int)param_1 + 0x84);
  pvVar2 = (void *)FUN_00b3d2c0();
  FUN_00d06240(pvVar2,pfVar4,pfVar1,uVar6,fVar8);
  uVar6 = *(uint *)((int)param_1 + 0xb0);
  if (uVar6 != 0xffffffff) {
    pvVar2 = (void *)FUN_00b3d2a0();
    FUN_00ba6d80(pvVar2,uVar6);
  }
  FUN_01002bd0();
  FUN_0106ac90();
  iVar5 = *(int *)((int)param_1 + 0x84);
  iVar9 = 0x7fc02fbc;
  iVar7 = -0x6a444404;
  iVar3 = FUN_00c31730(param_1);
  iVar3 = XML_GetIdAttributeIndex_08d0e0(iVar3);
  pvVar2 = (void *)FUN_00b3d4a0();
  FUN_00aeaa80(pvVar2,iVar5,iVar3,iVar7,iVar9);
  return;
}

// FUN_00c326b0 @ 0x00c326b0 (SporeApp(V2).c:1318710) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
undefined4 * FUN_00c326b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int **ppiVar5;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  puVar1 = (undefined4 *)(param_1 + 0xb8);
  if (*(int *)(param_1 + 0xb8) == 0) {
    iVar3 = FUN_00b3d2a0();
    iVar3 = FUN_00885c90(iVar3);
    if (iVar3 == *(int *)(param_1 + 0x84)) {
      local_8[0] = (int *)0x0;
      piVar4 = (int *)PropertyManager();
      piVar2 = local_8[0];
      if (local_8[0] != (int *)0x0) {
        local_8[0] = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      ppiVar5 = local_8;
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x280852f1,0x2ae0c7e);
      if (ppiVar5 == (int **)0x0) {
        iVar3 = FUN_00fd9c60();
        FUN_0102f660(*(void **)(iVar3 + 0x160),puVar1);
      }
      else {
        FUN_00410370((int *)ppiVar5,0x4ea8a07,(undefined4 *)&stack0xfffffff0);
        *puVar1 = 0;
        *(undefined4 *)(param_1 + 0xbc) = 0x476a98c7;
        *(undefined4 *)(param_1 + 0xc0) = 0x40656200;
      }
      if (ppiVar5 != (int **)0x0) {
        (*(code *)(*ppiVar5)[1])((void *)(ppiVar5));
        return puVar1;
      }
    }
    else {
      iVar3 = FUN_00fd9c60();
      FUN_0102f660(*(void **)(iVar3 + 0x160),puVar1);
    }
  }
  return puVar1;
}
#undef local_8

// FUN_00c327a0 @ 0x00c327a0 (SporeApp(V2).c:1318759) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c327a0_ghidra(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 2;
  iVar5 = 0;
  if (0 < iVar3) {
    piVar4 = *(int **)((int)this + 0x5c);
    while (*piVar4 != param_1) {
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
      if (iVar3 <= iVar5) {
        return;
      }
    }
    if (iVar5 != iVar3 + -1) {
      iVar1 = *(int *)((int)this + 0x5c);
      piVar4 = *(int **)(iVar1 + iVar5 * 4);
      piVar2 = *(int **)(iVar1 + -4 + iVar3 * 4);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(iVar1 + iVar5 * 4) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + -4;
    if ((int *)**(int **)((int)this + 0x60) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 0x60) + 4))();
    }
  }
  return;
}

// FUN_00c32830 @ 0x00c32830 (SporeApp(V2).c:1318803) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c32830_ghidra(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = *(int *)((int)this + 0x74) - *(int *)((int)this + 0x70) >> 2;
  iVar5 = 0;
  if (0 < iVar3) {
    piVar4 = *(int **)((int)this + 0x70);
    while (*piVar4 != param_1) {
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
      if (iVar3 <= iVar5) {
        return;
      }
    }
    if (iVar5 != iVar3 + -1) {
      iVar1 = *(int *)((int)this + 0x70);
      piVar4 = *(int **)(iVar1 + iVar5 * 4);
      piVar2 = *(int **)(iVar1 + -4 + iVar3 * 4);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(iVar1 + iVar5 * 4) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    *(int *)((int)this + 0x74) = *(int *)((int)this + 0x74) + -4;
    if ((int *)**(int **)((int)this + 0x74) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 0x74) + 4))();
    }
  }
  return;
}

// FUN_00c32cd0 @ 0x00c32cd0 (SporeApp(V2).c:1319040) [ci_lift, code_label, frame, vcall_this]
#undef _DAT_0168de78
#undef _DAT_0168de7c
#undef _DAT_0168de80
#define _DAT_0168de78 (*(undefined4 *)GIMG(0x168de78))
#define _DAT_0168de7c (*(undefined4 *)GIMG(0x168de7c))
#define _DAT_0168de80 (*(undefined4 *)GIMG(0x168de80))
float * FUN_00c32cd0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00c32d5e();
  int *piVar1;
  char cVar2;
  float *pfVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  float fVar15;
  int **ppiVar16;
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define afStack_30 GHIDRA_FARR(float, [12], 0x30)
  
  if (!(*(int *)((int)this + 0x10) + 0xfac2430dU < 0xc)) {
    pvVar4 = (void *)FUN_01021300();
    if (this != pvVar4) {
      if ((*(uint *)((int)this + 0x50) >> 6 & 1) != 0) {
        uVar13 = *(uint *)((int)this + 0xb0);
        if (uVar13 == 0xffffffff) {
          iVar5 = 0;
        }
        else {
          pvVar4 = (void *)FUN_00b3d2a0();
          iVar5 = FUN_00ba6d80(pvVar4,uVar13);
        }
        iVar5 = FUN_00bb9ae0(iVar5);
        if ((iVar5 == 5) && (*(int *)((int)this + 0x10) == 0x53dbcf1)) {
          local_84 = *(float *)((int)this + 0x30);
          local_80 = *(float *)((int)this + 0x34);
          local_7c = *(float *)((int)this + 0x38);
          uVar6 = FUN_004232c0(&local_84,(float *)&DAT_0168de78);
          if ((char)uVar6 != '\0') {
            fVar15 = 0.5;
            pfVar3 = (float *)0x3f000000;
            iVar5 = FUN_00c30c80((int)this);
            pfVar3 = FUN_00b6e4b0(&local_78,*(float *)(iVar5 + 0x4ec),*(float *)(iVar5 + 0x4f0),
                                  *(float *)(iVar5 + 0x4f4),pfVar3,fVar15);
            local_84 = *pfVar3;
            local_80 = pfVar3[1];
            local_7c = pfVar3[2];
            *(float *)((int)this + 0x30) = local_84;
            *(float *)((int)this + 0x34) = local_80;
            *(float *)((int)this + 0x38) = local_7c;
          }
          *param_1 = local_84;
          param_1[1] = local_80;
          param_1[2] = local_7c;
          return param_1;
        }
      }
      iVar5 = FUN_00b3d2a0();
      iVar5 = FUN_00885c90(iVar5);
      if (iVar5 == *(int *)((int)this + 0x84)) {
        *param_1 = DAT_01572b54;
        param_1[1] = DAT_01572b58;
        param_1[2] = DAT_01572b5c;
        return param_1;
      }
      uVar13 = 0;
      do {
        cVar2 = FUN_00b6e1e0(uVar13);
        if (cVar2 == '\0') {
          fVar15 = 3.4028235e+38;
        }
        else {
          fVar15 = 0.0;
        }
        afStack_30[uVar13] = fVar15;
        uVar13 = uVar13 + 1;
      } while (uVar13 < 0xc);
      uVar13 = *(uint *)((int)this + 0xb0);
      local_40 = 0xbf800000;
      local_38 = 0xbf800000;
      local_60 = (int *)0x0;
      local_5c = (int *)0x0;
      local_58 = 0;
      local_4c = 0x1fff;
      local_44 = 0;
      local_34 = 0;
      local_48 = 0x20;
      local_3c = 0x42480000;
      if (uVar13 == 0xffffffff) {
        iVar5 = 0;
      }
      else {
        pvVar4 = (void *)FUN_00b3d2a0();
        iVar5 = FUN_00ba6d80(pvVar4,uVar13);
      }
      ppiVar16 = &local_60;
      puVar14 = &local_4c;
      pfVar3 = (float *)FUN_005c65e0(iVar5);
      pvVar4 = (void *)FUN_00b3d2a0();
      FUN_00bb1080(pvVar4,pfVar3,puVar14,ppiVar16);
      local_6c = local_60;
      local_64 = local_5c;
      piVar12 = local_60;
      if (local_60 != local_5c) {
        do {
          iVar5 = *piVar12;
          local_6c = piVar12;
          iVar7 = FUN_00b1fdb0(iVar5);
          if (iVar7 != -1) {
            uVar13 = FUN_00b1fdb0(iVar5);
            pvVar4 = (void *)FUN_00b3d2a0();
            iVar5 = FUN_00ba9370(pvVar4,uVar13);
            if ((iVar5 != 0) && (*(int *)(iVar5 + 0x10) + 0xfac2430dU < 0xc)) {
              uVar13 = *(uint *)(iVar5 + 0xb0);
              if (uVar13 == 0xffffffff) {
                iVar7 = 0;
              }
              else {
                pvVar4 = (void *)FUN_00b3d2a0();
                iVar7 = FUN_00ba6d80(pvVar4,uVar13);
              }
              uVar13 = *(uint *)((int)this + 0xb0);
              if (uVar13 == 0xffffffff) {
                iVar11 = 0;
              }
              else {
                pvVar4 = (void *)FUN_00b3d2a0();
                iVar11 = FUN_00ba6d80(pvVar4,uVar13);
              }
              pfVar8 = (float *)FUN_005c65e0(iVar7);
              pfVar9 = (float *)FUN_005c65e0(iVar11);
              uVar13 = *(int *)(iVar5 + 0x10) + 0xfac2430d;
              pfVar3 = afStack_30 + (~-(uint)(0xb < uVar13) & uVar13);
              local_68 = (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8) +
                         (pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]) +
                         (pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]);
              pfVar8 = pfVar3;
              if (local_68 < *pfVar3 || local_68 == *pfVar3) {
                pfVar8 = &local_68;
              }
              *pfVar3 = *pfVar8;
              piVar12 = local_6c;
            }
          }
          piVar12 = piVar12 + 1;
          local_6c = piVar12;
        } while (piVar12 != local_64);
      }
      fVar15 = 0.0;
      uVar13 = 0;
      uVar10 = 0;
      do {
        if (fVar15 < afStack_30[uVar10]) {
          uVar13 = uVar10;
          fVar15 = afStack_30[uVar10];
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 0xc);
      iVar5 = uVar13 + 0x53dbcf3;
      if (0xb < uVar13) {
        iVar5 = 0x53dbcf3;
      }
      *(int *)((int)this + 0x10) = iVar5;
      pfVar3 = (float *)FUN_00b6f0c0();
      piVar1 = local_5c;
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
      for (piVar12 = local_60; piVar12 < piVar1; piVar12 = piVar12 + 1) {
        if ((int *)*piVar12 != (int *)0x0) {
          (**(code **)(*(int *)*piVar12 + 4))((void *)(*piVar12));
        }
      }
      if ((local_60 != (int *)0x0) && (local_60[-1] != 0)) {
        FUN_00f47380((int)local_60);
      }
      return param_1;
    }
    if (*(int *)((int)this + 0x10) != 0x53dbcf1) {
      iVar5 = FUN_01021300();
      uVar13 = *(uint *)(iVar5 + 0xb0);
      if (uVar13 == 0xffffffff) {
  LAB_00c32d5e: ;
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)FUN_00b3d2a0();
        iVar5 = FUN_00ba6d80(pvVar4,uVar13);
        if (iVar5 == 0) goto LAB_00c32d5e;
        pvVar4 = FUN_00bba500(iVar5);
      }
      FUN_00b6e4b0(&local_84,*(float *)((int)pvVar4 + 0x4ec),*(float *)((int)pvVar4 + 0x4f0),
                   *(float *)((int)pvVar4 + 0x4f4),(float *)0x3f000000,0.5);
      FUN_00b6f140((int)local_84,(int)local_80,(int)local_7c);
      FUN_00b6f180();
      local_78 = local_84;
      local_74 = local_80;
      local_70 = local_7c;
      *(float *)((int)this + 0x30) = local_84;
      *(float *)((int)this + 0x34) = local_80;
      *(undefined4 *)((int)this + 0x10) = 0x53dbcf1;
      *(float *)((int)this + 0x38) = local_7c;
    }
    if (((*(float *)((int)this + 0x30) == _DAT_0168de78) &&
        (*(float *)((int)this + 0x34) == _DAT_0168de7c)) &&
       (*(float *)((int)this + 0x38) == _DAT_0168de80)) {
      pfVar3 = (float *)FUN_00b6f0c0();
      local_78 = *pfVar3;
      local_74 = pfVar3[1];
      local_70 = pfVar3[2];
      *(float *)((int)this + 0x30) = local_78;
      *(float *)((int)this + 0x34) = local_74;
      *(float *)((int)this + 0x38) = local_70;
    }
  }
  pfVar3 = (float *)FUN_00b6f0c0();
  *param_1 = *pfVar3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar3[2];
  return param_1;
}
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
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef afStack_30
#undef _DAT_0168de78
#undef _DAT_0168de7c
#undef _DAT_0168de80

// FUN_00c33690 @ 0x00c33690 (SporeApp(V2).c:1319450) [frame]
void FUN_00c33690(void *this, void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  short *psVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  pvVar6 = (void *)FUN_01021300();
  if ((pvVar6 == this) && (param_1 != (void *)0x0)) {
    local_20 = &_Src_01667bac;
    local_1c = &_Src_01667bac;
    local_18 = &DAT_01667bae;
    FUN_004da330(param_1,(int *)&local_20);
    ppuVar11 = &local_20;
    pvVar6 = (void *)FUN_00b3d2a0();
    cStarManager_FindStarItem(pvVar6,(int *)ppuVar11);
    if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (undefined *)0x0))
    {
      FUN_00f47380((int)local_20);
    }
  }
  iVar9 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (param_1 != (void *)0x0) {
    local_2c = *(undefined4 *)((int)param_1 + 0x504);
    local_28 = *(undefined4 *)((int)param_1 + 0x508);
    local_24 = *(undefined4 *)((int)param_1 + 0x50c);
  }
  iVar10 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  if (0 < iVar10) {
    do {
      FUN_00bb9b90(*(void **)(*(int *)((int)this + 0x88) + iVar9 * 4),&local_2c);
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar10);
  }
  if (param_1 != (void *)0x0) {
    FUN_00c32cd0(this,(float *)&local_20);
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_004da330(param_1,(int *)&local_10);
    FUN_00b6f380((void *)((int)this + 0xc),&local_10);
    puVar1 = (undefined4 *)((int)this + 0x18);
    puVar5 = *(undefined4 **)((int)this + 0x20);
    puVar8 = puVar1;
    while (puVar4 = puVar5, puVar4 != (undefined4 *)0x0) {
      if ((uint)puVar4[4] < 2) {
        puVar5 = (undefined4 *)*puVar4;
      }
      else {
        puVar5 = (undefined4 *)puVar4[1];
        puVar8 = puVar4;
      }
    }
    if ((puVar8 == puVar1) || (2 < (uint)puVar8[4])) {
      puVar8 = puVar1;
    }
    psVar3 = (short *)puVar8[5];
    sVar2 = *psVar3;
    psVar7 = psVar3;
    while (sVar2 != 0) {
      psVar7 = psVar7 + 1;
      sVar2 = *psVar7;
    }
    FUN_00423650((void *)((int)this + 0x3c),psVar3,psVar3 + ((int)psVar7 - (int)psVar3 >> 1));
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00c341a0 @ 0x00c341a0 (SporeApp(V2).c:1319887) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(undefined * *)GIMG(0x16dda8c))
undefined4 FUN_00c341a0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  void *this_00;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  piVar5 = param_1;
  if (param_1 != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0x8c);
    piVar1 = *(int **)((int)this + 0x88);
    if (piVar1 != piVar4) {
      do {
        if ((int *)*piVar1 == param_1) break;
        piVar1 = piVar1 + 1;
      } while (piVar1 != piVar4);
      if (piVar1 != piVar4) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    (**(code **)*param_1)((void *)(param_1));
    piVar4 = *(int **)((int)this + 0x8c);
    if (piVar4 < *(int **)((int)this + 0x90)) {
      *(int **)((int)this + 0x8c) = piVar4 + 1;
      piVar1 = piVar5;
      if (piVar4 != (int *)0x0) {
        *piVar4 = (int)piVar5;
        (**(code **)*piVar5)((void *)(piVar5));
      }
    }
    else {
      FUN_00aea5d0((void *)((int)this + 0x88),piVar4,(int *)&param_1);
      piVar1 = param_1;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) | 0x10;
    uVar8 = *(uint *)((int)this + 0xb0);
    if (uVar8 != 0xffffffff) {
      this_00 = (void *)FUN_00b3d2a0();
      iVar2 = FUN_00ba6d80(this_00,uVar8);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_00bb9b80(iVar2);
        FUN_00bb9b90(piVar5,puVar3);
        piVar4 = (int *)FUN_01021240();
        if ((piVar4 == piVar5) && (iVar2 = FUN_01021080(), iVar2 == 0)) {
          piVar4 = (int *)SP_MessageServer();
          (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x490d429,0,0,0);
        }
      }
    }
    piVar5 = FUN_00bba790((int)piVar5);
    iVar2 = 0;
    iVar7 = piVar5[1] - *piVar5 >> 2;
    if (0 < iVar7) {
      do {
        piVar4 = *(int **)(*piVar5 + iVar2 * 4);
        iVar6 = FUN_00b8dab0((int)piVar4);
        if (iVar6 == 5) {
          FUN_00c737a0(piVar4,*(uint *)((int)this + 0x84));
          iVar6 = FUN_01021090();
          if (*(int *)((int)this + 0x84) == iVar6) {
            FUN_01022150(DAT_016dda8c,piVar4);
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar7);
    }
    *(undefined4 *)((int)this + 0xd8) = 0xffffffff;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x55bd8f7,0,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_00c34320 @ 0x00c34320 (SporeApp(V2).c:1319971) [ci_lift, regvars, unknown_ret, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
undefined4 FUN_00c34320_ghidra(uint param_1)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *unaff_EDI;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  
  iVar2 = FUN_00b3d2a0();
  iVar2 = FUN_00885c90(iVar2);
  if (iVar2 == *(int *)(param_1 + 0x84)) {
    iVar11 = 1;
    uVar10 = 0xf;
    iVar2 = FUN_01002bd0();
    pvVar3 = (void *)FUN_00bfc5f0(iVar2);
    FUN_00fe5430(pvVar3,uVar10,iVar11);
  }
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4[0xc] = 0;
    *piVar4 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar4[1] = 0;
    UNLOCK();
    *piVar4 = (int)&PTR_FUN_013eb844;
    piVar4[0xe] = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4[0xc] = 0x4b33711;
  piVar4[2] = param_1;
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x18))((void *)(piVar5), piVar4[0xc],piVar4,0,0);
  iVar2 = 0;
  iVar11 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c) >> 2;
  if (0 < iVar11) {
    do {
      FUN_00c327a0(*(void **)(*(int *)(param_1 + 0x5c) + iVar2 * 4),param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar11);
  }
  iVar2 = 0;
  iVar11 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  if (0 < iVar11) {
    do {
      FUN_00c32830(*(void **)(*(int *)(param_1 + 0x70) + iVar2 * 4),param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar11);
  }
  uVar6 = FUN_01021300();
  if (param_1 != uVar6) {
    uVar9 = param_1;
    pvVar3 = (void *)FUN_00b3d2c0();
    uVar6 = FUN_00d01f50(pvVar3,uVar9,uVar6);
    if ((char)uVar6 != '\0') {
      iVar2 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00f67d90(iVar2);
      FUN_00c78450(pvVar3,param_1);
    }
  }
  if (DAT_016e0d08 != 0) {
    *(uint *)(DAT_016e0d08 + 0x1c) = param_1;
  }
  uVar8 = 0x131a9f54;
  uVar10 = 0x88426556;
  pvVar3 = (void *)FUN_00b3d3e0();
  FUN_00dd8640(pvVar3,uVar10,uVar8);
  iVar2 = 0;
  iVar11 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
  if (0 < iVar11) {
    do {
      FUN_00c8c2a0(*(void **)(*(int *)(param_1 + 0x88) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar11);
  }
  piVar4 = *(int **)(param_1 + 0x88);
  piVar5 = *(int **)(param_1 + 0x8c);
  piVar7 = FUN_006782c0(piVar5,piVar5,piVar4);
  piVar1 = *(int **)(param_1 + 0x8c);
  for (; piVar7 < piVar1; piVar7 = piVar7 + 1) {
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
    }
  }
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + ((int)piVar5 - (int)piVar4 >> 2) * -4;
                    // WARNING: Could not recover jumptable at 0x00c344d8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c344f0 @ 0x00c344f0 (SporeApp(V2).c:1320074) [vcall_this]
undefined4 FUN_00c344f0(void *this, int *param_1, undefined4 param_2)
{
  int *piVar1;
  int *this_00;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_c;
  
  this_00 = param_1;
  iVar2 = 0;
  iVar5 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  local_c = 0;
  if (0 < iVar5) {
    do {
      iVar2 = *(int *)(*(int *)((int)this + 0x88) + local_c * 4);
      if (iVar2 != 0) {
        piVar3 = FUN_00bba790(iVar2);
        iVar2 = 0;
        iVar7 = piVar3[1] - *piVar3 >> 2;
        if (0 < iVar7) {
          do {
            piVar6 = *(int **)(*piVar3 + iVar2 * 4);
            if ((piVar6 != (int *)0x0) &&
               (uVar4 = FUN_00c70150((int)piVar6,(int)this,(char)param_2), (char)uVar4 != '\0')) {
              param_1 = piVar6;
              (**(code **)*piVar6)((void *)(piVar6));
              piVar1 = (int *)this_00[1];
              if (piVar1 < (int *)this_00[2]) {
                this_00[1] = (int)(piVar1 + 1);
                if (piVar1 != (int *)0x0) {
                  *piVar1 = (int)piVar6;
                  (**(code **)*piVar6)((void *)(piVar6));
                }
              }
              else {
                FUN_00aea5d0(this_00,piVar1,(int *)&param_1);
                piVar6 = param_1;
              }
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 4))((void *)(piVar6));
              }
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar7);
        }
      }
      iVar2 = local_c + 1;
      local_c = iVar2;
    } while (iVar2 < iVar5);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),*this_00 != this_00[1]);
}

// FUN_00c34830 @ 0x00c34830 (SporeApp(V2).c:1320246) [frame]
undefined4 * FUN_00c34830(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Dst;
  int *this;
  undefined4 *puVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  *param_1 = &PTR_purecall_01444424;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  local_4 = param_1;
  FUN_00b6f280(param_1 + 3);
  *param_1 = &PTR_FUN_0146b760;
  param_1[1] = &PTR_LAB_0146b75c;
  param_1[3] = &PTR_LAB_0146b740;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_00579a90(param_1 + 0xf,L"unknown");
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0x11;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0xffffffff;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0xffffffff;
  param_1[0x2d] = 0xffffffff;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 3;
  param_1[0x36] = 0xffffffff;
  param_1[0x37] = 0xbf800000;
  param_1[0x38] = 0xbf800000;
  param_1[0x39] = 0xbf800000;
  param_1[0x3a] = 0xbf800000;
  param_1[0x3b] = 0xbf800000;
  this = param_1 + 0x3c;
  *this = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = 0;
  FUN_00bf2c60((int)(param_1 + 0x42));
  FUN_00b63890(param_1 + 0x4a);
  puVar1 = param_1 + 0x52;
  *puVar1 = puVar1;
  param_1[0x53] = puVar1;
  puVar1 = (undefined4 *)param_1[0x3d];
  uVar2 = (int)puVar1 - *this >> 2;
  local_4 = (undefined4 *)0xbf800000;
  if (uVar2 < 0xc) {
    FUN_004b0a10(this,puVar1,0xc - uVar2,&local_4);
    param_1[4] = 0x53dbcf2;
    return param_1;
  }
  _Dst = (void *)(*this + 0x30);
  memcpy(_Dst,puVar1,0);
  param_1[0x3d] = param_1[0x3d] + ((int)puVar1 - (int)_Dst >> 2) * -4;
  param_1[4] = 0x53dbcf2;
  return param_1;
}
#undef local_4

// FUN_00c349e0 @ 0x00c349e0 (SporeApp(V2).c:1320326) [ci_lift, frame, regvars, vcall_this]
uint FUN_00c349e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  float *pfVar5;
  void *this;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float unaff_EBX;
  int *unaff_ESI;
  undefined4 *puVar10;
  float10 fVar11;
  float fVar12;
  int iVar13;
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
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
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  uVar3 = *(uint *)(param_1 + 0x50) >> 4;
  if ((uVar3 & 1) != 0) {
    local_6c = 0x3fc00000;
    local_68 = (undefined4 *)0x3f34fdf4;
    local_74 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar1 = local_74;
    if (local_74 != (int *)0x0) {
      local_74 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xcdf8d12f,0x2ae0c7e,&local_74);
    if (unaff_ESI != (int *)0x0) {
      fVar12 = 45.0;
      cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x4bf0dac,&local_68);
      if ((cVar2 != '\0') && (*(short *)((int)local_68 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_68);
        fVar12 = *pfVar5;
      }
      fVar11 = (float10)fcos((float10)fVar12 * (float10)0.017453292);
      local_74 = (int *)ghidra_f2p((float)fVar11);
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x4bf0dbd,&local_68), cVar2 != '\0')) &&
         (*(short *)((int)local_68 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_68);
        unaff_EBX = *pfVar5;
        if (unaff_EBX < 1.0) {
          unaff_EBX = 1.0;
        }
      }
    }
    uVar3 = *(uint *)(param_1 + 0xb0);
    this = (void *)FUN_00b3d2a0();
    iVar6 = FUN_00ba6d80(this,uVar3);
    iStack_64 = iVar6;
    if (iVar6 != 0) {
      pfVar5 = (float *)FUN_005c65e0(iVar6);
      fStack_4c = pfVar5[2];
      fStack_54 = *pfVar5;
      fStack_50 = pfVar5[1];
      FUN_00c34060(*(int **)(param_1 + 0x88),*(int **)(param_1 + 0x8c),fStack_54,fStack_50,fStack_4c
                  );
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2);
      local_6c = 0;
      local_68 = puVar10;
      FUN_00c34710((void *)(param_1 + 0x9c),(uint)puVar10,&local_6c);
      iVar7 = 0;
      iVar13 = 0;
      if (0 < (int)puVar10) {
        do {
          iVar7 = *(int *)(iVar13 * 4 + *(int *)(param_1 + 0x88));
          if (iVar7 != iVar6) {
            pfVar8 = (float *)FUN_005c65e0(iVar7);
            fStack_54 = *pfVar5 - *pfVar8;
            fStack_4c = pfVar5[2] - pfVar8[2];
            fStack_50 = pfVar5[1] - pfVar8[1];
            iVar6 = 1;
            local_6c = 0;
            piStack_70 = (int *)ghidra_f2p(SQRT(fStack_50 * fStack_50 +
                                     fStack_4c * fStack_4c + fStack_54 * fStack_54));
            fStack_48 = fStack_54;
            fStack_44 = fStack_50;
            fStack_40 = fStack_4c;
            if (1 < iVar13) {
              do {
                pfVar9 = (float *)FUN_005c65e0(*(int *)(*(int *)(param_1 + 0x88) + iVar6 * 4));
                fStack_3c = *pfVar9 - *pfVar8;
                fStack_34 = pfVar9[2] - pfVar8[2];
                fStack_38 = pfVar9[1] - pfVar8[1];
                fStack_30 = fStack_54 - fStack_3c;
                fStack_28 = fStack_4c - fStack_34;
                fStack_2c = fStack_50 - fStack_38;
                piStack_5c = (int *)ghidra_f2p(SQRT(fStack_38 * fStack_38 +
                                         fStack_34 * fStack_34 + fStack_3c * fStack_3c));
                if (SQRT(fStack_2c * fStack_2c + fStack_28 * fStack_28 + fStack_30 * fStack_30) +
                    ghidra_p2f((void *)(piStack_5c)) < ghidra_p2f((void *)(piStack_70)) * unaff_EBX) {
                  fStack_60 = 1.0 / SQRT(fStack_2c * fStack_2c +
                                         fStack_28 * fStack_28 + fStack_30 * fStack_30);
                  fVar12 = 1.0 / ghidra_p2f((void *)(piStack_5c));
                  fStack_24 = fStack_30;
                  fStack_20 = fStack_2c;
                  fStack_1c = fStack_28;
                  if (ghidra_p2f((void *)(local_74)) <
                      fVar12 * fStack_3c * fStack_60 * fStack_30 +
                      fStack_34 * fVar12 * fStack_28 * fStack_60 +
                      fStack_38 * fVar12 * fStack_2c * fStack_60) {
                    piStack_70 = piStack_5c;
                    local_6c = iVar6;
                    fStack_54 = fStack_3c;
                    fStack_50 = fStack_38;
                    fStack_4c = fStack_34;
                  }
                }
                iVar6 = iVar6 + 1;
                piStack_58 = piStack_5c;
                fStack_18 = fStack_3c;
                fStack_14 = fStack_38;
                fStack_10 = fStack_34;
              } while (iVar6 < iVar13);
            }
            piVar4 = (int *)(*(int *)(param_1 + 0x9c) + iVar13 * 4);
            piVar1 = *(int **)(*(int *)(param_1 + 0x88) + local_6c * 4);
            piStack_58 = (int *)*piVar4;
            puVar10 = local_68;
            if (piVar1 != piStack_58) {
              if (piVar1 != (int *)0x0) {
                (**(code **)*piVar1)((void *)(piVar1));
              }
              *piVar4 = (int)piVar1;
              puVar10 = local_68;
              if (piStack_58 != (int *)0x0) {
                (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
                puVar10 = local_68;
              }
            }
          }
          iVar7 = iVar13 + 1;
          iVar6 = iStack_64;
          iVar13 = iVar7;
        } while (iVar7 < (int)puVar10);
      }
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffffef;
      if (unaff_ESI != (int *)0x0) {
        iVar7 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
    uVar3 = 0;
    if (unaff_ESI != (int *)0x0) {
      uVar3 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_74
#undef piStack_70
#undef local_6c
#undef local_68
#undef iStack_64
#undef fStack_60
#undef piStack_5c
#undef piStack_58
#undef fStack_54
#undef fStack_50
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
#undef fStack_14
#undef fStack_10

// FUN_00c34e70 @ 0x00c34e70 (SporeApp(V2).c:1320509) [vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(undefined * *)GIMG(0x16dda8c))
void FUN_00c34e70(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_01021090();
    if (*(int *)((int)this + 0x84) == iVar1) {
      FUN_01022150(DAT_016dda8c,param_1);
    }
    piVar2 = (int *)FUN_00b8de30((int)param_1);
    FUN_00c341a0(this,piVar2);
    iVar1 = FUN_01021090();
    iVar1 = FUN_00c31bf0(this,iVar1);
    if ((char)iVar1 != '\0') {
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x43f2585,0,0,0);
    }
  }
  return;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_00c34ee0 @ 0x00c34ee0 (SporeApp(V2).c:1320534) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(undefined * *)GIMG(0x16dda8c))
uint FUN_00c34ee0_ghidra(void *this, void *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  void *pvVar9;
  int iVar10;
  undefined4 unaff_ESI;
  char cVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  uint uVar15;
  uint *puVar16;
  float fVar17;
  void *pvVar18;
  int local_4;
  
  cVar11 = (char)((uint)unaff_ESI >> 0x18);
  pvVar9 = (void *)0x0;
  iVar12 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  if (0 < iVar12) {
    in_EAX = *(int **)((int)this + 0x88);
    do {
      if ((void *)*in_EAX == param_1) {
        if (param_2 == '\0') {
          iVar13 = FUN_01021090();
          if (*(int *)((int)this + 0x84) == iVar13) {
            piVar3 = FUN_00bba790((int)param_1);
            iVar13 = 0;
            iVar10 = piVar3[1] - *piVar3 >> 2;
            if (0 < iVar10) {
              do {
                piVar1 = *(int **)(*piVar3 + iVar13 * 4);
                iVar2 = FUN_00b8dab0((int)piVar1);
                if (iVar2 == 5) {
                  FUN_01021ab0(DAT_016dda8c,piVar1);
                }
                iVar13 = iVar13 + 1;
              } while (iVar13 < iVar10);
            }
          }
        }
        else {
          FUN_00c8c2a0(param_1);
        }
        if (pvVar9 != (void *)(iVar12 + -1)) {
          iVar13 = *(int *)((int)this + 0x88);
          piVar3 = *(int **)(iVar13 + (int)pvVar9 * 4);
          piVar1 = *(int **)(iVar13 + -4 + iVar12 * 4);
          if (piVar1 != piVar3) {
            if (piVar1 != (int *)0x0) {
              (**(code **)*piVar1)((void *)(piVar1));
            }
            *(int **)(iVar13 + (int)pvVar9 * 4) = piVar1;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
        }
        *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + -4;
        if ((int *)**(int **)((int)this + 0x8c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x8c) + 4))();
        }
        piVar3 = (int *)SP_MessageServer();
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x55bd8f7,0,0);
        *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) | 0x10;
        if ((*(int *)((int)pvVar9 + 0x70) == *(int *)((int)this + 0xb0)) ||
           (*(int *)((int)this + 0xb0) == -1)) {
          cVar11 = '\x01';
        }
        iVar12 = FUN_00b3d2a0();
        iVar12 = FUN_00885c90(iVar12);
        if (iVar12 == *(int *)((int)this + 0x84)) {
          iVar12 = FUN_00bb9c10(pvVar9,'\0');
        }
        if (cVar11 != '\0') {
          iVar12 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
          fVar17 = 3.4028235e+38;
          pvVar18 = (void *)0x0;
          local_4 = 0;
          if (0 < iVar12) {
            do {
              pvVar6 = *(void **)(*(int *)((int)this + 0x88) + local_4 * 4);
              pfVar4 = (float *)FUN_005c65e0((int)pvVar6);
              pfVar5 = (float *)FUN_005c65e0((int)pvVar9);
              fVar14 = (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
                       (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
                       (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4);
              if (fVar14 < fVar17) {
                fVar17 = fVar14;
                pvVar18 = pvVar6;
              }
              local_4 = local_4 + 1;
            } while (local_4 < iVar12);
            if (pvVar18 != (void *)0x0) {
              puVar16 = (uint *)0x0;
              pvVar9 = pvVar18;
              pvVar6 = (void *)FUN_00b3d2a0();
              FUN_00bb4af0(pvVar6,pvVar9,puVar16);
              piVar3 = FUN_00bba790((int)pvVar18);
              iVar12 = 0;
              iVar13 = piVar3[1] - *piVar3 >> 2;
              if (0 < iVar13) {
                do {
                  iVar10 = *(int *)(*piVar3 + iVar12 * 4);
                  if ((iVar10 != 0) &&
                     (uVar7 = FUN_00c70150(iVar10,(int)this,'\0'), (char)uVar7 != '\0')) {
                    uVar7 = FUN_00c316c0(this,iVar10);
                    return CONCAT31((int3)((uint)uVar7 >> 8),1);
                  }
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar13);
              }
            }
          }
          uVar15 = *(uint *)((int)this + 0xb0);
          pvVar9 = (void *)FUN_00b3d2a0();
          pvVar9 = (void *)FUN_00ba6d80(pvVar9,uVar15);
          if ((*(int *)((int)this + 0xb4) == -1) && (pvVar9 != (void *)0x0)) {
            puVar16 = (uint *)0x0;
            pvVar18 = pvVar9;
            pvVar6 = (void *)FUN_00b3d2a0();
            FUN_00bb4af0(pvVar6,pvVar18,puVar16);
            puVar8 = FUN_00bba790((int)pvVar9);
            FUN_00c316c0(this,*(int *)*puVar8);
          }
          uVar15 = *(uint *)((int)this + 0xb4);
          if (uVar15 != 0xffffffff) {
            pvVar9 = (void *)FUN_00b3d2a0();
            iVar12 = FUN_00ba6dc0(pvVar9,uVar15);
            if (iVar12 != 0) {
              FUN_00ba5bc0((int)this,6);
            }
          }
          uVar15 = *(uint *)((int)this + 0x84);
          piVar3 = (int *)0x0;
          *(undefined4 *)((int)this + 0xb4) = 0xffffffff;
          *(undefined4 *)((int)this + 0xb0) = 0xffffffff;
          pvVar9 = (void *)FUN_00b3d2a0();
          FUN_00baf630(pvVar9,uVar15,piVar3);
          piVar3 = (int *)SP_MessageServer();
          iVar12 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x43f2586,0,0,0);
        }
        if (*(int *)((int)this + 0x88) == *(int *)((int)this + 0x8c)) {
          iVar12 = FUN_00c34320((uint)this);
        }
        return CONCAT31((int3)((uint)iVar12 >> 8),1);
      }
      pvVar9 = (void *)((int)pvVar9 + 1);
      in_EAX = in_EAX + 1;
    } while ((int)pvVar9 < iVar12);
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_00c35240 @ 0x00c35240 (SporeApp(V2).c:1320699) [ci_lift]
void FUN_00c35240_ghidra(int *param_1, uint param_2)
{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar1 = FUN_00b1fdb0((int)param_1);
  pvVar2 = (void *)FUN_00b3d2a0();
  pvVar2 = (void *)FUN_00ba9370(pvVar2,uVar1);
  pvVar3 = (void *)FUN_00b3d2a0();
  pvVar3 = (void *)FUN_00ba9370(pvVar3,param_2);
  FUN_00c34ee0(pvVar2,param_1,'\0');
  FUN_00c341a0(pvVar3,param_1);
  FUN_0102c1a0((int)param_1);
  iVar6 = 0;
  piVar4 = FUN_00bba790((int)param_1);
  iVar7 = piVar4[1] - *piVar4 >> 2;
  if (0 < iVar7) {
    do {
      piVar4 = FUN_00bba790((int)param_1);
      iVar5 = XML_GetIdAttributeIndex_08d0e0(*(int *)(*piVar4 + iVar6 * 4));
      iVar8 = iVar5;
      pvVar3 = (void *)FUN_00b3d4a0();
      FUN_00aeab40(pvVar3,iVar8);
      iVar8 = *(int *)((int)pvVar2 + 0x84);
      iVar9 = 0;
      pvVar3 = (void *)FUN_00b3d4a0();
      FUN_00aea720(pvVar3,iVar8,iVar5,iVar9);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  return;
}

// FUN_00c35320 @ 0x00c35320 (SporeApp(V2).c:1320760) [ci_lift, frame, ramvar, regvars, stackref, vcall_this]
void FUN_00c35320_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x68);
  extern short sRam00000012;
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff94;
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  undefined4 *puVar8;
  float10 fVar9;
  uint uVar10;
  float fVar11;
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define ppuStack_60 GHIDRA_FVAR(undefined4 **, 0x60)
#define aiStack_54 GHIDRA_FARR(int, [4], 0x54)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define auStack_30 GHIDRA_FARR(undefined4, [9], 0x30)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar3 = FUN_00b3d2a0();
  iVar3 = FUN_00885c90(iVar3);
  if (iVar3 != *(int *)(param_1 + 0x84)) {
    local_68 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar6 = local_68;
    if (local_68 != (int *)0x0) {
      local_68 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x40020b6f,0x2ae0c7e,&local_68);
    if (unaff_ESI != (int *)0x0) {
      puStack_44 = auStack_30;
      puStack_3c = auStack_c;
      puStack_40 = puStack_44;
      FUN_00c33da0(&puStack_44,puStack_44,9,(undefined4 *)&stack0xffffff90);
      puVar8 = puStack_44;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x55500bf,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        puVar5 = FUN_0041e990((undefined4 *)0x0);
        *puVar8 = *puVar5;
      }
      puVar8 = puStack_44 + 1;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x55500cd,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        puVar5 = FUN_0041e990((undefined4 *)0x0);
        *puVar8 = *puVar5;
      }
      puVar8 = puStack_44 + 2;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x55500d5,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        puVar5 = FUN_0041e990((undefined4 *)0x0);
        *puVar8 = *puVar5;
      }
      puVar8 = puStack_44 + 3;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x55500dc,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        puVar5 = FUN_0041e990((undefined4 *)0x0);
        *puVar8 = *puVar5;
      }
      puVar8 = puStack_44 + 4;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x55500e2,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        puVar5 = FUN_0041e990((undefined4 *)0x0);
        *puVar8 = *puVar5;
      }
      puVar8 = puStack_44 + 5;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x55500e9,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        puVar5 = FUN_0041e990((undefined4 *)0x0);
        *puVar8 = *puVar5;
      }
      puVar8 = puStack_44 + 6;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x55500ee,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        puVar5 = FUN_0041e990((undefined4 *)0x0);
        *puVar8 = *puVar5;
      }
      puVar8 = puStack_44 + 7;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x55500f6,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        puVar5 = FUN_0041e990((undefined4 *)0x0);
        *puVar8 = *puVar5;
      }
      iVar3 = FUN_00ba7320((int *)&puStack_44);
      local_68 = aiStack_54;
      *(int *)(param_1 + 0x58) = iVar3;
      ppuStack_60 = &puStack_44;
      piStack_64 = local_68;
      FUN_00c33da0(&local_68,local_68,4,(undefined4 *)&stack0xffffff90);
      piVar6 = local_68;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x2f98dae,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        piVar4 = FUN_0041e990((undefined4 *)0x0);
        *piVar6 = *piVar4;
      }
      piVar6 = local_68 + 1;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x2f98db1,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        piVar4 = FUN_0041e990((undefined4 *)0x0);
        *piVar6 = *piVar4;
      }
      piVar6 = local_68 + 2;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x2f98db3,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        piVar4 = FUN_0041e990((undefined4 *)0x0);
        *piVar6 = *piVar4;
      }
      piVar6 = local_68 + 3;
      if (((unaff_ESI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x2f98db5,&stack0xffffff90), cVar2 != '\0')) &&
         (sRam00000012 == 9)) {
        piVar4 = FUN_0041e990((undefined4 *)0x0);
        *piVar6 = *piVar4;
      }
      iVar3 = FUN_00ba7320((int *)&local_68);
      *(int *)(param_1 + 0x54) = iVar3;
      fVar11 = 0.0;
      uVar10 = param_1;
      FUN_00b3d2a0();
      piVar6 = (int *)FUN_00baf700(uVar10);
      if (((piVar6 != (int *)0x0) &&
          (cVar2 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6), 0x576373a,&stack0xffffff94), cVar2 != '\0')) &&
         (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
        pfVar7 = (float *)FUN_0041ea70(unaff_EBP);
        fVar11 = *pfVar7;
      }
      fVar9 = FUN_009360d0((int *)&DAT_01601760);
      if ((fVar9 < (float10)fVar11) || (DAT_015b7436 != '\0')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 4;
      }
      else {
        *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffffb;
      }
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 0x58) = 8;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffffb;
  return;
}
#undef local_68
#undef piStack_64
#undef ppuStack_60
#undef aiStack_54
#undef puStack_44
#undef puStack_40
#undef puStack_3c
#undef auStack_30
#undef auStack_c

// FUN_00c35740 @ 0x00c35740 (SporeApp(V2).c:1320931) [code_label, vcall_this]
void FUN_00c35740(void *this, int *param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *this_00;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (((*(int *)((int)this + 0xb8) != *param_1) || (*(int *)((int)this + 0xbc) != param_1[1])) ||
     (*(int *)((int)this + 0xc0) != param_1[2])) {
    *(int *)((int)this + 0xb8) = *param_1;
    *(int *)((int)this + 0xbc) = param_1[1];
    *(int *)((int)this + 0xc0) = param_1[2];
    piVar1 = (int *)FUN_0067cb40();
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1), param_1,1);
    this_00 = (void *)FUN_00b3d300();
    pcVar2 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc)
    ;
    puVar4 = *(undefined4 **)(pcVar2 + 4);
    if (puVar4 != *(undefined4 **)(pcVar2 + 8)) {
      do {
        piVar1 = (int *)*puVar4;
        iVar3 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        if (iVar3 == *(int *)((int)this + 0x84)) {
          FUN_00c37180(piVar1,param_1,1);
        }
        puVar4 = puVar4 + 1;
      } while (puVar4 != *(undefined4 **)(pcVar2 + 8));
    }
  }
  return;
}

// FUN_00c35810 @ 0x00c35810 (SporeApp(V2).c:1320967) [ci_lift, regvars, vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(undefined * *)GIMG(0x16dda8c))
uint FUN_00c35810_ghidra(void *this, int *param_1)
{
  uint in_EAX;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  void *this_00;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *local_c;
  int local_8;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = FUN_01021090();
  if (*(int *)((int)this + 0x84) == iVar1) {
    FUN_01021ab0(DAT_016dda8c,param_1);
  }
  pvVar2 = (void *)FUN_00b8de30((int)param_1);
  local_c = (int *)0x0;
  piVar3 = FUN_00bba790((int)pvVar2);
  iVar1 = piVar3[1] - *piVar3 >> 2;
  local_8 = 0;
  piVar8 = local_c;
  if (0 < iVar1) {
    do {
      piVar8 = *(int **)(*piVar3 + local_8 * 4);
      if (((piVar8 != param_1) && (piVar8 != (int *)0x0)) &&
         (uVar4 = FUN_00c70150((int)piVar8,(int)this,'\0'), (char)uVar4 != '\0')) break;
      local_8 = local_8 + 1;
      piVar8 = local_c;
    } while (local_8 < iVar1);
  }
  local_c = piVar8;
  iVar1 = XML_GetIdAttributeIndex_08d0e0((int)param_1);
  if (iVar1 == *(int *)((int)this + 0xb4)) {
    if ((local_c == (int *)0x0) &&
       ((*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) & 0xfffffffcU) == 4)) {
      FUN_00ba5bc0((int)this,6);
    }
    uVar7 = *(uint *)((int)this + 0x84);
    piVar8 = (int *)0x0;
    *(undefined4 *)((int)this + 0xb4) = 0xffffffff;
    *(undefined4 *)((int)this + 0xb0) = 0xffffffff;
    this_00 = (void *)FUN_00b3d2a0();
    FUN_00baf630(this_00,uVar7,piVar8);
    piVar8 = (int *)SP_MessageServer();
    (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x43f2586,0,0,0);
  }
  iVar1 = FUN_01021090();
  iVar6 = 0;
  iVar5 = *(int *)((int)this + 0x74) - *(int *)((int)this + 0x70) >> 2;
  if (0 < iVar5) {
    piVar8 = *(int **)((int)this + 0x70);
    do {
      if (*(int *)(*piVar8 + 0x84) == iVar1) {
        piVar8 = (int *)SP_MessageServer();
        iVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x43f2585,0,0,0);
        break;
      }
      iVar6 = iVar6 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar6 < iVar5);
  }
  if (local_c == (int *)0x0) {
    uVar4 = FUN_00c34ee0(this,pvVar2,'\x01');
    return uVar4;
  }
  if (*(int *)((int)this + 0xb4) == -1) {
    iVar1 = FUN_00c316c0(this,(int)local_c);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01064fd0 @ 0x01064fd0 (SporeApp(V2).c:1970481) [ci_lift, regvars, stackref, vcall_this]
void FUN_01064fd0_ghidra(int param_1)
{
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffbc;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0xd4) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xd4) + 0x17c);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6032b88,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6032bd8,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    if (iVar1 != 0x56624a99) {
      FUN_00b3d3d0();
      FUN_00666630(*(void **)(param_1 + 0xd4),(int)&stack0xffffffbc,&stack0xffffffb8);
      uVar3 = FUN_00e0a780((void *)(param_1 + 0x48),(undefined4 *)&DAT_016e2224,0);
      if ((char)uVar3 != '\0') {
        FUN_01064b60(param_1);
      }
    }
  }
  return;
}

// FUN_01336df0 @ 0x01336df0 (SporeApp(V2).c:2455939) [code_label, frame]
void FUN_01336df0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00595a50();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693070();
  extern uint LAB_00693090();
  extern uint LAB_00693150();
  extern uint LAB_00ac87c0();
  extern uint LAB_00ac87f0();
  extern uint LAB_00acbbc0();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5720();
  extern uint LAB_00b6f550();
  extern uint LAB_00b6f860();
  extern uint LAB_00badf20();
  extern uint LAB_00bb9cd0();
  extern uint LAB_00bb9d00();
  extern uint LAB_00bca960();
  extern uint LAB_00befb00();
  extern uint LAB_00bf1c70();
  extern uint LAB_00bf1cb0();
  extern uint LAB_00c31c80();
  extern uint LAB_00c31ca0();
  extern uint LAB_00c32a40();
  extern uint LAB_00c33820();
  extern uint LAB_00c34750();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mEmpireName";
  local_3c[1] = (char *)0x3477139;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac87c0;
  local_14 = (code *)&LAB_00ac87f0;
  local_10 = FUN_00694c80;
  local_c = AssignVariantString8;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbbc0;
  local_3c[2] = (char *)0x3c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572b60;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEmpireMoney";
  local_3c[1] = (char *)0x21e6db7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0xd0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572b9c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTravelDistance";
  local_3c[1] = (char *)0x51e6db7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00bb9cd0;
  local_14 = (code *)&LAB_00bb9d00;
  local_10 = (code *)&LAB_00693070;
  local_c = FUN_00694f80;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00595a50;
  local_3c[2] = (char *)0xd4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572bd8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTrait";
  local_3c[1] = (char *)0x3477338;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x54;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572c14;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mArchetype";
  local_3c[1] = (char *)0x554279e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x58;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572c50;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCurrentGameMode";
  local_3c[1] = (char *)0x362ab2e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x4c;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572c8c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUFOKey";
  local_3c[1] = (char *)0x3ab8a62;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0xb8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572cc8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCaptainKey";
  local_3c[1] = (char *)0x7f55dbf;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0xc4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572d04;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mHomePlanet";
  local_3c[1] = (char *)0x21e6dbb;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xb4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572d40;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mHomeStar";
  local_3c[1] = (char *)0x21e6dba;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0xb0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572d7c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[0] = "mPoliticalID";
  local_3c[1] = (char *)0x21e6dbc;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x84;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572db8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCityMusic";
  local_3c[1] = (char *)0x42a0f35;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bf26b0;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x104;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572df4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFlags";
  local_3c[1] = (char *)0x35d5a51;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c31c80;
  local_14 = (code *)&LAB_00c32a40;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x50;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572e30;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCultureSet";
  local_3c[1] = (char *)0x5624e2e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00bf1c70;
  local_14 = (code *)&LAB_00bf1cb0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00befb00;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x108;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572e6c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEnemies";
  local_3c[1] = (char *)0x3477390;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c34750;
  local_14 = FUN_00aca730;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x5c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572ea8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mAllies";
  local_3c[1] = (char *)0x3868491;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c34750;
  local_14 = FUN_00aca730;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572ee4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mStars";
  local_3c[1] = (char *)0x3868492;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00badf20;
  local_14 = FUN_00aca730;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x88;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572f20;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mNextStarTowardsHome";
  local_3c[1] = (char *)0x3868493;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00badf20;
  local_14 = FUN_00aca730;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x9c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572f5c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = (char *)((int)"4?mAdventureList" + 2);
  local_3c[1] = (char *)0x7995682;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c33820;
  local_14 = FUN_00c332a0;
  local_8 = (code *)&LAB_00c31ca0;
  local_4 = FUN_00eafcf0;
  local_3c[2] = (char *)0x148;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572f98;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
