/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bb9c40 @ 0x00bb9c40 (SporeApp(V2).c:1239592)
void FUN_00bb9c40(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  *(uint *)((int)this + 0x5c) =
       -(uint)(param_1 != '\0') & 0x40 | *(uint *)((int)this + 0x5c) & 0xffffffbf;
  return;
}

// FUN_00bb9c60 @ 0x00bb9c60 (SporeApp(V2).c:1239602)
uint FUN_00bb9c60(int param_1)
{
  return *(uint *)(param_1 + 0x5c) >> 6 & 0xffffff01;
}

// FUN_00bb9c90 @ 0x00bb9c90 (SporeApp(V2).c:1239610)
undefined4 FUN_00bb9c90(int param_1)
{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xac) == '\0') {
    uVar1 = CanHavePlanets(*(int *)(param_1 + 0x48));
    if (((char)uVar1 != '\0') && ((*(uint *)(param_1 + 0x5c) >> 6 & 1) == 0)) {
      return 0;
    }
  }
  return 1;
}

// FUN_00bb9d40 @ 0x00bb9d40 (SporeApp(V2).c:1239626)
int FUN_00bb9d40(int param_1)
{
  int iVar1;
  uint3 uVar2;
  byte *pbVar3;
  int iVar4;
  
  iVar1 = (*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0x2c;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x134) + 0x28);
    do {
      if ((*pbVar3 & 0x10) != 0) {
        return CONCAT31(uVar2,1);
      }
      iVar4 = iVar4 + 1;
      pbVar3 = pbVar3 + 0x2c;
    } while (iVar4 < iVar1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00bb9d90 @ 0x00bb9d90 (SporeApp(V2).c:1239652)
int FUN_00bb9d90(int param_1)
{
  int iVar1;
  uint3 uVar2;
  byte *pbVar3;
  int iVar4;
  
  iVar1 = (*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0x2c;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x134) + 0x28);
    do {
      if (((*pbVar3 & 9) != 0) && (pbVar3[-0x16] == 2)) {
        return CONCAT31(uVar2,1);
      }
      iVar4 = iVar4 + 1;
      pbVar3 = pbVar3 + 0x2c;
    } while (iVar4 < iVar1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00bb9de0 @ 0x00bb9de0 (SporeApp(V2).c:1239678)
int FUN_00bb9de0(int param_1)
{
  if (*(int *)(param_1 + 0x60) == *(int *)(param_1 + 100)) {
    FUN_00c8bff0(param_1);
  }
  return param_1 + 0x60;
}

// FUN_00bb9e00 @ 0x00bb9e00 (SporeApp(V2).c:1239691) [ci_lift, frame, ramvar, vcall_this, vcall_unknown_this]
int ** FUN_00bb9e00_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  extern int iRame38475d9;
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int **ppiVar5;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0xbb9e11;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0xbb9e2a;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiStack_10 = local_8;
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1);
  ppiVar5 = ppiStack_10;
  if (cVar1 != '\0') {
    uVar3 = EA_Hash_FNV1_String16((ushort *)L"terrainScript",0x811c9dc5,1);
    cVar1 = (**(code **)(iRame38475d9 + 0x24))(uVar3,&ppiStack_10);
    ppiVar5 = ppiStack_10;
    if ((cVar1 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
      piVar4 = FUN_0041ea00(ppiStack_10);
      ppiVar5 = (int **)*piVar4;
    }
  }
  (**(code **)(iRame38475d9 + 4))();
  return ppiVar5;
}
#undef ppiStack_10
#undef local_8

// FUN_00bb9eb0 @ 0x00bb9eb0 (SporeApp(V2).c:1239729) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00bb9eb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00bb9f9e();
  undefined4 stack0xfffffff0;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *unaff_EDI;
  float10 fVar5;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if ((*(uint *)(param_1 + 0x5c) & 0x6000) == 0) {
    if ((((*(uint *)(param_1 + 0x5c) & 0x30) == 0) &&
        (uVar2 = CanHavePlanets(*(int *)(param_1 + 0x48)), (char)uVar2 != '\0')) &&
       (iVar3 = FUN_01021090(), *(int *)(param_1 + 0x54) != iVar3)) {
      local_8[0] = (int *)0x0;
      piVar4 = (int *)PropertyManager();
      piVar1 = local_8[0];
      if (local_8[0] != (int *)0x0) {
        local_8[0] = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), DAT_01689fe0,0x30608f0b,local_8);
      if (unaff_EDI != (int *)0x0) {
        if (*(int *)(param_1 + 0x4c) == 5) {
          uVar2 = 0x5b07986;
        }
        else {
          uVar2 = 0x5b07984;
        }
        FUN_0040cf10(unaff_EDI,uVar2,(undefined4 *)&stack0xfffffff0);
        fVar5 = FUN_009360d0((int *)&DAT_01601760);
        if (fVar5 < (float10)0.0) {
          *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x4000;
        }
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        }
        if (fVar5 < (float10)0.0) goto LAB_00bb9f9e;
      }
    }
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x2000;
  }
LAB_00bb9f9e: ;
  return *(uint *)(param_1 + 0x5c) >> 0xd & 1;
}
#undef local_8

// FUN_00bb9fb0 @ 0x00bb9fb0 (SporeApp(V2).c:1239778) [ci_lift]
undefined4 FUN_00bb9fb0_ghidra(int param_1)
{
  uint uVar1;
  bool bVar2;
  
  bVar2 = *(int *)(param_1 + 0x4c) == 5;
  if ((*(uint *)(param_1 + 0x5c) >> 4 & 1) == 0) {
    uVar1 = FUN_00bb9eb0(param_1);
    if ((char)uVar1 == '\0') {
      bVar2 = !bVar2;
    }
    if (bVar2) {
      return 1;
    }
  }
  return 0;
}

// FUN_00bb9ff0 @ 0x00bb9ff0 (SporeApp(V2).c:1239801) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00bb9ff0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  void *this;
  float10 fVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if ((*(uint *)(param_1 + 0x2c) & 0xc000) == 0) {
    local_8[0] = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar1 = local_8[0];
    if (local_8[0] != (int *)0x0) {
      local_8[0] = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), DAT_01689fe0,0x30608f0b);
    if (local_8 == (int **)0x0) {
  LAB_00bba0dc: ;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x4000;
    }
    else {
      iVar4 = FUN_00bb9d40(param_1);
      if ((char)iVar4 == '\0') {
        iVar4 = FUN_00b8de30(param_1);
        if ((*(int *)(iVar4 + 0x4c) != 5) && (*(int *)(param_1 + 0x194) == 1)) {
          iVar4 = FUN_00b3d300();
          this = (void *)FUN_00f67d90(iVar4);
          bVar2 = FUN_00c772c0(this,0x4ac800c);
          if (bVar2) {
            uVar6 = 0x5b0797f;
            goto LAB_00bba066;
          }
        }
        goto LAB_00bba0dc;
      }
      uVar6 = 0x5b07982;
  LAB_00bba066: ;
      FUN_0040cf10((int *)local_8,uVar6,(undefined4 *)&stack0xfffffff0);
      fVar5 = FUN_009360d0((int *)&DAT_01601760);
      if ((float10)0.0 <= fVar5) goto LAB_00bba0dc;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x8000;
    }
    if (local_8 != (int **)0x0) {
      (*(code *)local_8[0][1])();
    }
  }
  return *(uint *)(param_1 + 0x2c) >> 0xe & 1;
}
#undef local_8

// FUN_00bba100 @ 0x00bba100 (SporeApp(V2).c:1239857)
uint FUN_00bba100(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00bb9d40(param_1);
  uVar2 = FUN_00bb9ff0(param_1);
  if ((char)uVar2 != '\0') {
    return uVar1 & 0xff;
  }
  return (uint)((char)uVar1 == '\0');
}

// FUN_00bba130 @ 0x00bba130 (SporeApp(V2).c:1239873) [ci_lift, unknown_ret]
undefined4 FUN_00bba130_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014664c0;
  param_1[1] = &PTR_LAB_014664b0;
  param_1[3] = 0;
  param_1[0xf] = DAT_01689ec8;
  param_1[0x10] = DAT_01689ecc;
  param_1[0x11] = DAT_01689ed0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = &DAT_01667bae;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &_Src_01667bac;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bba220 @ 0x00bba220 (SporeApp(V2).c:1239909)
void FUN_00bba220(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014664c0;
  param_1[1] = &PTR_LAB_014664b0;
  FUN_00ae6970(param_1 + 0x26);
  FUN_00ae6970(param_1 + 0x21);
  iVar1 = param_1[0x18];
  if ((2 < (int)(param_1[0x1a] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00bba280 @ 0x00bba280 (SporeApp(V2).c:1239929)
undefined4 * FUN_00bba280(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bba220(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bba2a0 @ 0x00bba2a0 (SporeApp(V2).c:1239941) [ci_lift, code_label, frame]
void FUN_00bba2a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00bba410();
  extern uint LAB_00bba466();
  extern uint LAB_00bba495();
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *this;
  undefined **ppuVar5;
  uint uVar6;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar3 = *(int *)(param_1 + 0x4c);
  this = (void *)0x0;
  local_24 = (void *)0x0;
  if (iVar3 == 2) {
    local_2c = 0x876201aa;
  }
  else if (iVar3 == 4) {
    local_2c = 0xefc33700;
  }
  else {
    if (iVar3 != 5) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      return;
    }
    uVar6 = *(uint *)(param_1 + 0x54);
    local_2c = 0xfc5a17bc;
    pvVar2 = (void *)FUN_00b3d2a0();
    local_24 = (void *)FUN_00ba9370(pvVar2,uVar6);
  }
  local_20 = 100;
  iVar3 = 0;
  iVar4 = 0;
  local_14 = 0;
  FUN_00b3d450();
  while (((iVar3 == 0 ||
          (((iVar3 == *(int *)(param_1 + 0x74) && (iVar4 == *(int *)(param_1 + 0x78))) &&
           (local_14 == *(int *)(param_1 + 0x7c))))) && (local_20 = local_20 + -1, -1 < local_20)))
  {
    if (local_24 == (void *)0x0) {
      this = (void *)FUN_00ac10a0(local_2c);
    }
    else {
      this = (void *)FUN_00ac1190(*(undefined4 *)((int)local_24 + 0x58));
    }
    if (this == (void *)0x0) goto LAB_00bba410;
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_004da330(this,(int *)&local_10);
    ppuVar5 = &local_10;
    pvVar2 = (void *)FUN_00b3d2a0();
    bVar1 = FUN_00baf5d0(pvVar2,ppuVar5);
    if (!bVar1) {
      ppuVar5 = &local_10;
      pvVar2 = (void *)FUN_00b3d2a0();
      cStarManager_FindStarItem(pvVar2,(int *)ppuVar5);
      local_14 = *(int *)((int)this + 0x50c);
      iVar3 = *(int *)((int)this + 0x504);
      iVar4 = *(int *)((int)this + 0x508);
    }
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
  }
  if (this != (void *)0x0) goto LAB_00bba466;
LAB_00bba410: ;
  do {
    if ((iVar3 != 0) &&
       (((iVar3 != *(int *)(param_1 + 0x74) || (iVar4 != *(int *)(param_1 + 0x78))) ||
        (local_14 != *(int *)(param_1 + 0x7c))))) {
      if (this != (void *)0x0) {
LAB_00bba466: ;
        *(int *)(param_1 + 0x74) = iVar3;
        *(int *)(param_1 + 0x78) = iVar4;
        *(void **)(param_1 + 0x80) = this;
        *(int *)(param_1 + 0x7c) = local_14;
        if (*(int *)(param_1 + 0x4c) != 5) {
          return;
        }
        if (local_24 == (void *)0x0) {
          return;
        }
        FUN_00c33690(local_24,this);
        return;
      }
LAB_00bba495: ;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      return;
    }
    if (local_24 == (void *)0x0) {
      this = (void *)FUN_00ac10a0(local_2c);
    }
    else {
      this = (void *)FUN_00ac1190(*(undefined4 *)((int)local_24 + 0x58));
    }
    if (this == (void *)0x0) goto LAB_00bba495;
    local_14 = *(int *)((int)this + 0x50c);
    iVar3 = *(int *)((int)this + 0x504);
    iVar4 = *(int *)((int)this + 0x508);
  } while( true );
}
#undef local_2c
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00bba4b0 @ 0x00bba4b0 (SporeApp(V2).c:1240059)
void FUN_00bba4b0(void *this, int *param_1)
{
  void *pvVar1;
  int *piVar2;
  
  if (*param_1 != param_1[1]) {
    pvVar1 = (void *)FUN_01021240();
    if (this == pvVar1) {
      piVar2 = (int *)FUN_01021230();
      if (piVar2 != (int *)0x0) {
        pvVar1 = (void *)FUN_00c8b770(piVar2);
        if (pvVar1 != (void *)0x0) {
          FUN_00c85200(pvVar1,param_1);
        }
      }
    }
    if (param_1 != (int *)((int)this + 0x60)) {
      FUN_00423650((int *)((int)this + 0x60),(void *)*param_1,(undefined2 *)param_1[1]);
    }
  }
  return;
}

// FUN_00bba500 @ 0x00bba500 (SporeApp(V2).c:1240085)
void * FUN_00bba500(int param_1)
{
  void *pvVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x74) == 0) {
    if (1 < *(int *)(param_1 + 0x4c)) {
      FUN_00bba2a0(param_1);
    }
    return *(void **)(param_1 + 0x80);
  }
  pvVar1 = *(void **)(param_1 + 0x80);
  if ((pvVar1 == (void *)0x0) || (*(int *)((int)pvVar1 + 0x504) != *(int *)(param_1 + 0x74))) {
    pvVar1 = (void *)FUN_00401090();
    pvVar1 = FUN_004df550(pvVar1,puVar2);
    *(void **)(param_1 + 0x80) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      FUN_00bba2a0(param_1);
      return *(void **)(param_1 + 0x80);
    }
  }
  return pvVar1;
}

// SP_cStarRecord_CachePlanetRecords @ 0x00bba640 (SporeApp(V2).c:1240113) [frame, vcall_this]
void SP_cStarRecord_CachePlanetRecords(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *this;
  int *piVar1;
  int *piVar2;
  int iVar3;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (undefined4 *)(param_1 + 0x84);
  if (*(int *)(param_1 + 0x88) - *(int *)(param_1 + 0x84) >> 2 != (uint)*(byte *)(param_1 + 0xac)) {
    FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0x88));
    local_10 = 0;
    if (*(char *)(param_1 + 0xac) != '\0') {
      local_18 = 0;
      do {
        iVar3 = *(int *)(param_1 + 0x70) + local_18;
        local_1c = (int *)0x0;
        piVar1 = (int *)FUN_0067dcd0();
        piVar2 = local_1c;
        if (local_1c != (int *)0x0) {
          local_1c = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        local_c[1] = 0x5220cb8;
        local_c[2] = 1;
        local_c[0] = iVar3;
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), local_c,&local_1c,0,0,0,0);
        if (local_1c == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*local_1c + 0xc))((void *)(local_1c), 0x3e434e1);
        }
        piStack_14 = piVar2;
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        piVar1 = *(int **)(param_1 + 0x88);
        if (piVar1 < *(int **)(param_1 + 0x8c)) {
          *(int **)(param_1 + 0x88) = piVar1 + 1;
          if (piVar1 == (int *)0x0) goto LAB_00bba74b;
          *piVar1 = (int)piVar2;
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
            goto LAB_00bba74b;
          }
        }
        else {
          FUN_00aea5d0(this,piVar1,(int *)&piStack_14);
          piVar2 = piStack_14;
LAB_00bba74b: ;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 4))((void *)(local_1c));
        }
        local_18 = local_18 + 0x1000000;
        local_10 = local_10 + 1;
      } while (local_10 < (int)(uint)*(byte *)(param_1 + 0xac));
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef piStack_14
#undef local_10
#undef local_c

// FUN_00bba790 @ 0x00bba790 (SporeApp(V2).c:1240186) [vcall_this]
void * FUN_00bba790(int param_1)
{
  void *this;
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_4;
  
  SP_cStarRecord_CachePlanetRecords(param_1);
  if ((*(uint *)(param_1 + 0x5c) >> 6 & 1) != 0) {
    this = (void *)(param_1 + 0x98);
    FUN_00e25bd0(this,*(int **)(param_1 + 0x98),*(int **)(param_1 + 0x9c));
    FUN_00d01790(this,*(int *)(param_1 + 0x88) - *(int *)(param_1 + 0x84) >> 2);
    local_4 = 0;
    iVar5 = *(int *)(param_1 + 0x88) - *(int *)(param_1 + 0x84) >> 2;
    if (0 < iVar5) {
      do {
        uVar3 = FUN_00b8d970(*(int *)(local_4 * 4 + *(int *)(param_1 + 0x84)));
        if ((char)uVar3 == '\0') {
          piVar1 = *(int **)(param_1 + 0x9c);
          piVar4 = (int *)(*(int *)(param_1 + 0x84) + local_4 * 4);
          if (piVar1 < *(int **)(param_1 + 0xa0)) {
            *(int **)(param_1 + 0x9c) = piVar1 + 1;
            if (piVar1 != (int *)0x0) {
              puVar2 = (undefined4 *)*piVar4;
              *piVar1 = (int)puVar2;
              if (puVar2 != (undefined4 *)0x0) {
                (**(code **)*puVar2)((void *)(puVar2));
              }
            }
          }
          else {
            FUN_00aea5d0(this,piVar1,piVar4);
          }
        }
        local_4 = local_4 + 1;
      } while (local_4 < iVar5);
    }
    return this;
  }
  return (void *)(param_1 + 0x84);
}

// FUN_00bba870 @ 0x00bba870 (SporeApp(V2).c:1240234)
uint FUN_00bba870(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar1 = FUN_00bba790((int)this);
  piVar4 = (int *)*piVar1;
  piVar3 = piVar1;
  if (piVar4 != (int *)piVar1[1]) {
    do {
      iVar5 = *piVar4;
      iVar2 = FUN_00b8d9b0();
      if (iVar2 != 0) {
        if (param_1 != '\0') {
          this_00 = (void *)FUN_00feb9f0();
          piVar3 = (int *)FUN_00fee220(this_00,iVar5);
          iVar2 = 0;
          if (piVar3 != (int *)0x0) break;
        }
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      piVar4 = piVar4 + 1;
      piVar3 = (int *)0x0;
    } while (piVar4 != (int *)piVar1[1]);
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_00bba8c0 @ 0x00bba8c0 (SporeApp(V2).c:1240269)
uint FUN_00bba8c0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(*(uint *)(param_1 + 0x5c) >> 3);
  if (((uint)piVar1 & 1) == 0) {
    piVar2 = FUN_00bba790(param_1);
    piVar3 = (int *)*piVar2;
    piVar1 = piVar2;
    if (piVar3 != (int *)piVar2[1]) {
      do {
        piVar1 = (int *)FUN_00b8d9f0(*piVar3);
        if ((char)piVar1 != '\0') {
          return CONCAT31((int3)((uint)piVar1 >> 8),1);
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != (int *)piVar2[1]);
    }
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00bba900 @ 0x00bba900 (SporeApp(V2).c:1240296)
uint FUN_00bba900(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  if (*(char *)(param_1 + 0xac) == '\0') {
    return *(uint *)(param_1 + 0x5c) >> 0xc & 1;
  }
  piVar2 = FUN_00bba790(param_1);
  piVar4 = (int *)*piVar2;
  iVar7 = piVar2[1] - (int)piVar4 >> 2;
  iVar5 = 0;
  if (0 < iVar7) {
    do {
      iVar1 = *piVar4;
      piVar2 = (int *)((*(int *)(iVar1 + 0x138) - *(int *)(iVar1 + 0x134)) / 0x2c);
      iVar3 = 0;
      if (0 < (int)piVar2) {
        pbVar6 = (byte *)(*(int *)(iVar1 + 0x134) + 0x28);
        do {
          if ((*pbVar6 & 0x10) != 0) {
            return CONCAT31((int3)((uint)piVar2 >> 8),1);
          }
          iVar3 = iVar3 + 1;
          pbVar6 = pbVar6 + 0x2c;
        } while (iVar3 < (int)piVar2);
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar7);
  }
  return (uint)piVar2 & 0xffffff00;
}

// FUN_00bba913 @ 0x00bba913 (SporeApp(V2).c:1240338)
uint FUN_00bba913(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  piVar2 = FUN_00bba790(param_1);
  piVar4 = (int *)*piVar2;
  iVar7 = piVar2[1] - (int)piVar4 >> 2;
  iVar5 = 0;
  if (0 < iVar7) {
    do {
      iVar1 = *piVar4;
      piVar2 = (int *)((*(int *)(iVar1 + 0x138) - *(int *)(iVar1 + 0x134)) / 0x2c);
      iVar3 = 0;
      if (0 < (int)piVar2) {
        pbVar6 = (byte *)(*(int *)(iVar1 + 0x134) + 0x28);
        do {
          if ((*pbVar6 & 0x10) != 0) {
            return CONCAT31((int3)((uint)piVar2 >> 8),1);
          }
          iVar3 = iVar3 + 1;
          pbVar6 = pbVar6 + 0x2c;
        } while (iVar3 < (int)piVar2);
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar7);
  }
  return (uint)piVar2 & 0xffffff00;
}

// FUN_00bba990 @ 0x00bba990 (SporeApp(V2).c:1240377) [frame]
int FUN_00bba990(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = FUN_00bba790(param_1);
  FUN_00b3d430();
  iVar6 = 0;
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  iVar7 = piVar2[1] - *piVar2 >> 2;
  if (0 < iVar7) {
    do {
      iVar1 = *(int *)(*piVar2 + iVar6 * 4);
      if (((*(int *)(iVar1 + 0x28) != 1) && (*(int *)(iVar1 + 0x28) != 0)) &&
         (uVar3 = FUN_00b8d970(iVar1), (char)uVar3 == '\0')) {
        iVar4 = iVar1;
        FUN_00b3d430();
        iVar4 = FUN_00bbc670(iVar4);
        ppuVar5 = FUN_0102f810();
        iVar4 = FUN_01030000(ppuVar5,iVar4);
        local_8 = local_8 + iVar4;
        FUN_00c70380(iVar1,&local_c,&local_10);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  ppuVar5 = FUN_0102f810();
  fVar8 = FUN_010300c0((int)ppuVar5);
  local_4 = (float)(fVar8 * (float10)local_10);
  ppuVar5 = FUN_0102f810();
  fVar8 = FUN_01030070((int)ppuVar5);
  return (int)ROUND((float)(fVar8 * (float10)local_c + (float10)local_8 + (float10)local_4));
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bbaa60 @ 0x00bbaa60 (SporeApp(V2).c:1240426)
undefined4 FUN_00bbaa60(void *this, int param_1)
{
  SP_cStarRecord_CachePlanetRecords((int)this);
  return *(undefined4 *)(*(int *)((int)this + 0x84) + param_1 * 4);
}

// FUN_00bbaa80 @ 0x00bbaa80 (SporeApp(V2).c:1240435) [ci_lift, frame, vcall_this]
bool FUN_00bbaa80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  void *this;
  int **ppiVar1;
  int *piVar2;
  undefined **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
#define local_68 GHIDRA_FVAR(int **, 0x68)
#define ppiStack_64 GHIDRA_FVAR(int **, 0x64)
#define uStack_5d GHIDRA_FVAR(undefined1, 0x5d)
#define ppiStack_5c GHIDRA_FVAR(int **, 0x5c)
#define aiStack_50 GHIDRA_FARR(int, [2], 0x50)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(char *)(param_1 + 0xac) == '\0') {
    return true;
  }
  SP_cStarRecord_CachePlanetRecords(param_1);
  this = (void *)**(undefined4 **)(param_1 + 0x84);
  if ((this != (void *)0x0) && (*(char *)((int)this + 0x130) != '\0')) {
    ppiVar1 = FUN_00bb9e00(*(undefined4 *)(param_1 + 0x58));
    FUN_00b8dd60(this,&local_68);
    bVar4 = ppiVar1 == local_68;
    if (!bVar4) {
      local_20 = &_Src_01667bac;
      local_1c = &_Src_01667bac;
      local_18 = &DAT_01667bae;
      piVar2 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), &local_68,&local_20);
      puStack_38 = &_Src_01667bac;
      puStack_34 = &_Src_01667bac;
      puStack_30 = &DAT_01667bae;
      ppiStack_5c = local_68;
      ppiStack_64 = ppiVar1;
      uStack_5d = bVar4;
      piVar2 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), &ppiStack_64,&puStack_38);
      puStack_40 = &_Src_01667bac;
      puStack_3c = &_Src_01667bac;
      puStack_38 = &DAT_01667bad;
      FUN_00472fe0(&puStack_40," failed consistency check (0x%08x - 0x%08x)!\n");
      ppuVar3 = &puStack_40;
      piVar2 = ConvertToString8(aiStack_10,(undefined4 *)(param_1 + 0x60));
      ppuVar3 = (undefined **)FUN_00618890(aiStack_50,piVar2,(int *)ppuVar3);
      if (ppuVar3 != &puStack_40) {
        FUN_00454cb0(&puStack_40,*ppuVar3,ppuVar3[1]);
      }
      if ((1 < iStack_48 - aiStack_50[0]) && (aiStack_50[0] != 0)) {
        FUN_00f47380(aiStack_50[0]);
      }
      if ((1 < iStack_8 - aiStack_10[0]) && (aiStack_10[0] != 0)) {
        FUN_00f47380(aiStack_10[0]);
      }
      uVar5 = *(undefined4 *)(param_1 + 0x58);
      piVar2 = aiStack_50;
      FUN_00b3d2a0();
      piVar2 = FUN_00ba8010(piVar2,uVar5);
      FUN_00b8dde0(this,piVar2);
      if ((1 < (int)puStack_38 - (int)puStack_40) && (puStack_40 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_40);
      }
      if ((2 < (int)(iStack_28 - (int)puStack_30 & 0xfffffffeU)) &&
         (puStack_30 != (undefined2 *)0x0)) {
        FUN_00f47380((int)puStack_30);
      }
      if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (undefined *)0x0)
         ) {
        FUN_00f47380((int)local_20);
      }
    }
    return bVar4;
  }
  return true;
}
#undef local_68
#undef ppiStack_64
#undef uStack_5d
#undef ppiStack_5c
#undef aiStack_50
#undef iStack_48
#undef puStack_40
#undef puStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef local_18
#undef aiStack_10
#undef iStack_8

// StarRecordState_SetStarterWorldID @ 0x00bbac80 (SporeApp(V2).c:1240525) [ci_lift, frame]
void FUN_00bbac80_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (param_1 != *(int *)((int)this + 0x58)) {
    if ((*(char *)((int)this + 0xac) != '\0') && ((*(uint *)((int)this + 0x5c) >> 0xf & 1) == 0)) {
      SP_cStarRecord_CachePlanetRecords((int)this);
      this_00 = (void *)**(undefined4 **)((int)this + 0x84);
      puVar2 = local_c;
      iVar3 = param_1;
      FUN_00b3d2a0();
      piVar1 = FUN_00ba8010(puVar2,iVar3);
      FUN_00b8dde0(this_00,piVar1);
    }
    *(int *)((int)this + 0x58) = param_1;
  }
  return;
}
#undef local_c

// StarGridRow2 @ 0x00bbad00 (SporeApp(V2).c:1240551)
void StarGridRow2(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x24);
  iVar2 = 2;
  do {
    FUN_00f47380(*piVar1);
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00f47380(*(int *)(param_1 + 0x14));
  FUN_00f47380(*(int *)(param_1 + 0xc));
  FUN_00f47380(param_1);
  return;
}

// StarGridRow3 @ 0x00bbad50 (SporeApp(V2).c:1240572)
void StarGridRow3(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x24);
  iVar2 = 3;
  do {
    FUN_00f47380(*piVar1);
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00f47380(*(int *)(param_1 + 0x14));
  FUN_00f47380(*(int *)(param_1 + 0xc));
  FUN_00f47380(param_1);
  return;
}

// FUN_00bbada0 @ 0x00bbada0 (SporeApp(V2).c:1240595) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00bbada0_ghidra(int param_1, float *param_2, int param_3, float *param_4, size_t param_5, int param_6)
{
  GHIDRA_FRAME(0x8018);
  extern uint LAB_00bbaead();
  extern undefined4 _PtFuncCompare_00bbace0;
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
#define local_8018 GHIDRA_FVAR(size_t, 0x8018)
#define local_8014 GHIDRA_FVAR(float *, 0x8014)
#define local_8010 GHIDRA_FVAR(int, 0x8010)
#define local_800c GHIDRA_FVAR(float *, 0x800c)
#define local_8008 GHIDRA_FVAR(float *, 0x8008)
#define local_8004 GHIDRA_FVAR(int, 0x8004)
#define local_8000 GHIDRA_FARR(float, [8191], 0x8000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xbbadaa;
  qsort(param_4,param_5,8,(_PtFuncCompare *)&_PtFuncCompare_00bbace0);
  iVar1 = 0;
  local_800c = local_8000;
  iVar4 = 0;
  local_8018 = 0;
  local_8004 = 0;
  local_8010 = 0;
  pfVar2 = param_2;
  local_8014 = param_4;
  local_8008 = local_800c;
LAB_00bbae00: ;
  while (local_8004 != local_8010) {
    if (local_8018 == param_5) {
LAB_00bbaf31: ;
      if ((iVar1 == iVar4) && (iVar1 < param_3)) {
        iVar4 = iVar4 + 1;
        if (*(short *)param_2 != -2) {
          local_8010 = local_8010 + 1;
          *local_800c = *param_2;
          local_800c[1] = param_2[1];
          local_800c = local_800c + 2;
        }
        param_2 = param_2 + 2;
      }
      local_8004 = local_8004 + 1;
      *pfVar2 = *local_8008;
      pfVar2[1] = local_8008[1];
      local_8008 = local_8008 + 2;
      goto LAB_00bbaef6;
    }
    if (*(short *)param_4 != -2) {
      if (param_4[1] < local_8008[1] || param_4[1] == local_8008[1]) goto LAB_00bbaead;
      goto LAB_00bbaf31;
    }
    local_8018 = local_8018 + 1;
    param_4 = param_4 + 2;
    local_8014 = param_4;
  }
  if (iVar4 == param_3) {
    if (local_8018 == param_5) {
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(short *)param_4 == -2) {
      local_8018 = local_8018 + 1;
      param_4 = param_4 + 2;
      local_8014 = param_4;
      goto LAB_00bbae00;
    }
LAB_00bbaead: ;
    if ((iVar1 == iVar4) && (iVar1 < param_3)) {
      iVar4 = iVar4 + 1;
      if (*(short *)param_2 != -2) {
        local_8010 = local_8010 + 1;
        *local_800c = *param_2;
        local_800c[1] = param_2[1];
        local_800c = local_800c + 2;
      }
      param_2 = param_2 + 2;
    }
    local_8018 = local_8018 + 1;
    *pfVar2 = *param_4;
    pfVar2[1] = param_4[1];
    local_8014 = param_4 + 2;
  }
  else {
    if (*(short *)param_2 == -2) {
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 2;
      goto LAB_00bbae00;
    }
    if (local_8018 != param_5) {
      if (*(short *)param_4 == -2) {
        local_8018 = local_8018 + 1;
        param_4 = param_4 + 2;
        local_8014 = param_4;
        goto LAB_00bbae00;
      }
      if (param_4[1] <= param_2[1] && param_2[1] != param_4[1]) goto LAB_00bbaead;
    }
    if (iVar1 == iVar4) {
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 2;
      pfVar2 = pfVar2 + 2;
      goto LAB_00bbae00;
    }
    *pfVar2 = *param_2;
    pfVar2[1] = param_2[1];
    iVar4 = iVar4 + 1;
    param_2 = param_2 + 2;
  }
LAB_00bbaef6: ;
  iVar3 = *(short *)((int)pfVar2 + 2) * 0x10 + *(int *)(param_1 + 0x14);
  param_4 = local_8014;
  if (*(short *)pfVar2 == 0) {
    *(short *)(iVar3 + 8 + param_6 * 2) = (short)iVar1;
    iVar1 = iVar1 + 1;
    pfVar2 = pfVar2 + 2;
  }
  else {
    *(short *)(iVar3 + 0xc + param_6 * 2) = (short)iVar1;
    iVar1 = iVar1 + 1;
    pfVar2 = pfVar2 + 2;
  }
  goto LAB_00bbae00;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8018
#undef local_8014
#undef local_8010
#undef local_800c
#undef local_8008
#undef local_8004
#undef local_8000
#undef uStack_4

// StarGridSlotCmp0 @ 0x00bbafa0 (SporeApp(V2).c:1240722)
uint StarGridSlotCmp0(undefined4 param_1, uint param_2, int param_3, int param_4)
{
  uint uVar1;
  short *psVar2;
  short *psVar3;
  
  uVar1 = *(uint *)(param_3 + 4);
  if ((uVar1 == *(uint *)(param_4 + 4)) && (uVar1 != 0)) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = 0;
  psVar3 = (short *)(param_4 + 0xc);
  psVar2 = (short *)(param_3 + 8);
  while ((uVar1 == param_2 ||
         ((*(short *)((param_4 - param_3) + (int)psVar2) <= psVar2[2] && (*psVar2 <= *psVar3))))) {
    uVar1 = uVar1 + 1;
    psVar2 = psVar2 + 1;
    psVar3 = psVar3 + 1;
    if (1 < (int)uVar1) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// StarGridSlotCmp1 @ 0x00bbb000 (SporeApp(V2).c:1240750)
uint StarGridSlotCmp1(undefined4 param_1, uint param_2, int param_3, int param_4)
{
  uint uVar1;
  short *psVar2;
  short *psVar3;
  
  uVar1 = *(uint *)(param_3 + 4);
  if ((uVar1 == *(uint *)(param_4 + 4)) && (uVar1 != 0)) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = 0;
  psVar3 = (short *)(param_4 + 0xe);
  psVar2 = (short *)(param_3 + 8);
  while ((uVar1 == param_2 ||
         ((*(short *)((param_4 - param_3) + (int)psVar2) <= psVar2[3] && (*psVar2 <= *psVar3))))) {
    uVar1 = uVar1 + 1;
    psVar2 = psVar2 + 1;
    psVar3 = psVar3 + 1;
    if (2 < (int)uVar1) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00bbb060 @ 0x00bbb060 (SporeApp(V2).c:1240778)
void FUN_00bbb060(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *param_2;
  iVar1 = *param_3;
  iVar5 = iVar1;
  if (iVar6 < iVar1) {
    iVar5 = iVar6;
    iVar6 = iVar1;
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar4 = 0;
  if (0 < iVar1) {
    piVar2 = *(int **)(param_1 + 0xc);
    piVar3 = piVar2;
    while ((*piVar3 != iVar5 || (piVar3[1] != iVar6))) {
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 2;
      if (iVar1 <= iVar4) {
        return;
      }
    }
    iVar1 = iVar1 + -1;
    *(int *)(param_1 + 8) = iVar1;
    *piVar3 = piVar2[iVar1 * 2];
    piVar3[1] = piVar2[iVar1 * 2 + 1];
    *(undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8) * 8) = 0xffffffff;
  }
  return;
}

// thunk_FUN_00bbad00 @ 0x00bbb0d0 (SporeApp(V2).c:1240818)
void thunk_FUN_00bbad00(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x24);
  iVar2 = 2;
  do {
    FUN_00f47380(*piVar1);
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00f47380(*(int *)(param_1 + 0x14));
  FUN_00f47380(*(int *)(param_1 + 0xc));
  FUN_00f47380(param_1);
  return;
}

// StarGridResetFields @ 0x00bbb0e0 (SporeApp(V2).c:1240839)
void StarGridResetFields(int param_1)
{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

// thunk_FUN_00bbad50 @ 0x00bbb100 (SporeApp(V2).c:1240852)
void thunk_FUN_00bbad50(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x24);
  iVar2 = 3;
  do {
    FUN_00f47380(*piVar1);
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00f47380(*(int *)(param_1 + 0x14));
  FUN_00f47380(*(int *)(param_1 + 0xc));
  FUN_00f47380(param_1);
  return;
}

// StarGridCount @ 0x00bbb110 (SporeApp(V2).c:1240873)
int StarGridCount(int param_1)
{
  return *(int *)(param_1 + 8) + -1;
}

// FUN_00bbb210 @ 0x00bbb210 (SporeApp(V2).c:1240940)
void FUN_00bbb210(int param_1, int param_2)
{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_2 * 0x10;
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x14) + 0xc + iVar6);
  iVar4 = *(int *)(param_1 + 0x14) + iVar6;
  if ((uVar1 & 0x8000) == 0) {
    iVar5 = *(int *)(param_1 + 0x24);
    uVar2 = (uint)(short)uVar1;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x30);
    uVar2 = uVar1 & 0x7fff;
  }
  *(undefined2 *)(iVar5 + uVar2 * 8) = 0xfffe;
  uVar1 = *(ushort *)(iVar4 + 8);
  if ((uVar1 & 0x8000) == 0) {
    iVar5 = *(int *)(param_1 + 0x24);
    uVar2 = (uint)(short)uVar1;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x30);
    uVar2 = uVar1 & 0x7fff;
  }
  *(undefined2 *)(iVar5 + uVar2 * 8) = 0xfffe;
  uVar1 = *(ushort *)(iVar4 + 0xe);
  if ((uVar1 & 0x8000) == 0) {
    iVar5 = *(int *)(param_1 + 0x28);
    uVar2 = (uint)(short)uVar1;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x34);
    uVar2 = uVar1 & 0x7fff;
  }
  *(undefined2 *)(iVar5 + uVar2 * 8) = 0xfffe;
  uVar1 = *(ushort *)(iVar4 + 10);
  if ((uVar1 & 0x8000) == 0) {
    iVar4 = *(int *)(param_1 + 0x28);
    uVar2 = (uint)(short)uVar1;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x34);
    uVar2 = uVar1 & 0x7fff;
  }
  *(undefined2 *)(iVar4 + uVar2 * 8) = 0xfffe;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar6);
  *puVar3 = *(undefined4 *)(param_1 + 0x1c);
  puVar3[1] = 0xffffffff;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  *(int *)(param_1 + 0x1c) = param_2;
  return;
}

// FUN_00bbb2e0 @ 0x00bbb2e0 (SporeApp(V2).c:1241004) [ci_lift, frame]
void FUN_00bbb2e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x1010);
  short *psVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
#define local_100c GHIDRA_FVAR(int, 0x100c)
#define local_1008 GHIDRA_FVAR(int, 0x1008)
#define local_1000 GHIDRA_FARR(int, [1023], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xbbb2ea;
  iVar7 = 0;
  piVar6 = param_1 + 9;
  do {
    iVar3 = FUN_00bbada0((int)param_1,(float *)*piVar6,param_1[8],(float *)piVar6[3],param_1[0xb],
                         iVar7);
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar7 < 2);
  iVar7 = 0;
  param_1[8] = iVar3;
  param_1[0xb] = 0;
  local_100c = 0;
  param_1[2] = 0;
  local_1008 = 0;
  if (0 < iVar3) {
    do {
      psVar1 = (short *)(param_1[9] + local_1008 * 8);
      piVar6 = (int *)(psVar1[1] * 0x10 + param_1[5]);
      if (*psVar1 == 0) {
        iVar3 = 0;
        if (0 < iVar7) {
          do {
            piVar8 = (int *)(local_1000[iVar3] * 0x10 + param_1[5]);
            uVar4 = StarGridSlotCmp0(param_1,0,(int)piVar6,(int)piVar8);
            if (((char)uVar4 != '\0') && (param_1[2] != *param_1)) {
              iVar7 = *piVar6;
              iVar2 = *piVar8;
              iVar5 = iVar2;
              if (iVar7 < iVar2) {
                iVar5 = iVar7;
                iVar7 = iVar2;
              }
              piVar8 = (int *)(param_1[3] + param_1[2] * 8);
              *piVar8 = iVar5;
              piVar8[1] = iVar7;
              param_1[2] = param_1[2] + 1;
            }
            iVar3 = iVar3 + 1;
            iVar7 = local_100c;
          } while (iVar3 < local_100c);
        }
        local_1000[iVar7] = (int)psVar1[1];
        iVar7 = iVar7 + 1;
        local_100c = iVar7;
      }
      else {
        iVar3 = 0;
        if (0 < iVar7) {
          do {
            if (local_1000[iVar3] == (int)psVar1[1]) {
              iVar2 = iVar7 + -1;
              iVar7 = iVar7 + -1;
              local_1000[iVar3] = local_1000[iVar2];
              local_100c = iVar7;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar7);
        }
      }
      local_1008 = local_1008 + 1;
    } while (local_1008 < param_1[8]);
  }
  return;
}
#undef local_100c
#undef local_1008
#undef local_1000
#undef uStack_4

// FUN_00bbb400 @ 0x00bbb400 (SporeApp(V2).c:1241089)
uint * FUN_00bbb400(uint param_1, uint param_2)
{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  puVar2 = (uint *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  *puVar2 = param_2;
  puVar2[0xb] = 0;
  puVar2[8] = 0;
  puVar2[2] = 0;
  puVar2[4] = 0;
  puVar2[6] = 0;
  puVar2[1] = param_1;
  uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 8),"Simulator",0);
  puVar2[3] = uVar3;
  uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_1 * 0x10 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 0x10),"Simulator",0);
  puVar2[5] = uVar3;
  puVar5 = puVar2 + 0xc;
  iVar4 = 2;
  do {
    lVar1 = (ulonglong)(param_1 * 2) * 8;
    uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"Simulator",0);
    puVar5[-3] = uVar3;
    lVar1 = (ulonglong)(param_1 * 2) * 8;
    uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"Simulator",0);
    *puVar5 = uVar3;
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return puVar2;
}

// FUN_00bbb500 @ 0x00bbb500 (SporeApp(V2).c:1241129)
uint * FUN_00bbb500(uint param_1, uint param_2)
{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  puVar2 = (uint *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  *puVar2 = param_2;
  puVar2[0xc] = 0;
  puVar2[8] = 0;
  puVar2[2] = 0;
  puVar2[4] = 0;
  puVar2[6] = 0;
  puVar2[1] = param_1;
  uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 8),"Simulator",0);
  puVar2[3] = uVar3;
  uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_1 * 0x14 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 0x14),"Simulator",0);
  puVar2[5] = uVar3;
  puVar5 = puVar2 + 0xd;
  iVar4 = 3;
  do {
    lVar1 = (ulonglong)(param_1 * 2) * 8;
    uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"Simulator",0);
    puVar5[-4] = uVar3;
    lVar1 = (ulonglong)(param_1 * 2) * 8;
    uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"Simulator",0);
    *puVar5 = uVar3;
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return puVar2;
}

// FUN_00bbb600 @ 0x00bbb600 (SporeApp(V2).c:1241169)
void FUN_00bbb600(int *param_1, uint param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short *psVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  short *psVar11;
  int local_8;
  
  piVar8 = (int *)(param_3 * 0x10 + param_1[5]);
  psVar3 = (short *)param_1[param_2 + 9];
  psVar11 = psVar3 + *(short *)((int)piVar8 + param_2 * 2 + 8) * 4;
  psVar7 = psVar11;
  for (; (psVar7 = psVar7 + -4, psVar3 <= psVar7 &&
         (*(float *)(psVar11 + 2) <= *(float *)(psVar7 + 2) &&
          *(float *)(psVar7 + 2) != *(float *)(psVar11 + 2))); psVar11 = psVar11 + -4) {
    if (*psVar7 != -2) {
      piVar10 = (int *)(psVar7[1] * 0x10 + param_1[5]);
      if (*psVar7 == 1) {
        if (((param_4 != '\0') &&
            (uVar9 = StarGridSlotCmp0(param_1,param_2,(int)piVar8,(int)piVar10), (char)uVar9 != '\0'))
           && (param_1[2] != *param_1)) {
          local_8 = *piVar8;
          iVar4 = *piVar10;
          param_3 = iVar4;
          if (local_8 < iVar4) {
            param_3 = local_8;
            local_8 = iVar4;
          }
          piVar1 = (int *)(param_1[3] + param_1[2] * 8);
          *piVar1 = param_3;
          piVar1[1] = local_8;
          param_1[2] = param_1[2] + 1;
        }
        psVar2 = (short *)((int)piVar10 + param_2 * 2 + 0xc);
        *psVar2 = *psVar2 + 1;
      }
      else {
        psVar2 = (short *)((int)piVar10 + param_2 * 2 + 8);
        *psVar2 = *psVar2 + 1;
      }
    }
    psVar2 = (short *)((int)piVar8 + param_2 * 2 + 8);
    *psVar2 = *psVar2 + -1;
    uVar5 = *(undefined4 *)psVar11;
    uVar6 = *(undefined4 *)(psVar11 + 2);
    *(undefined4 *)psVar11 = *(undefined4 *)psVar7;
    *(undefined4 *)(psVar11 + 2) = *(undefined4 *)(psVar7 + 2);
    *(undefined4 *)psVar7 = uVar5;
    *(undefined4 *)(psVar7 + 2) = uVar6;
  }
  return;
}

// FUN_00bbb710 @ 0x00bbb710 (SporeApp(V2).c:1241232)
void FUN_00bbb710(int *param_1, uint param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  short *psVar11;
  undefined4 *puVar12;
  int local_8;
  
  iVar3 = param_1[8];
  piVar9 = (int *)(param_3 * 0x10 + param_1[5]);
  iVar4 = param_1[param_2 + 9];
  puVar12 = (undefined4 *)(iVar4 + *(short *)((int)piVar9 + param_2 * 2 + 0xc) * 8);
  for (psVar11 = (short *)(puVar12 + 2);
      (psVar11 < (short *)(iVar4 + iVar3 * 8) &&
      (*(float *)(psVar11 + 2) <= (float)puVar12[1] && (float)puVar12[1] != *(float *)(psVar11 + 2))
      ); psVar11 = psVar11 + 4) {
    if (*psVar11 != -2) {
      piVar10 = (int *)(psVar11[1] * 0x10 + param_1[5]);
      if (*psVar11 == 0) {
        if (((param_4 != '\0') &&
            (uVar8 = StarGridSlotCmp0(param_1,param_2,(int)piVar9,(int)piVar10), (char)uVar8 != '\0'))
           && (param_1[2] != *param_1)) {
          local_8 = *piVar9;
          iVar5 = *piVar10;
          param_3 = iVar5;
          if (local_8 < iVar5) {
            param_3 = local_8;
            local_8 = iVar5;
          }
          piVar1 = (int *)(param_1[3] + param_1[2] * 8);
          *piVar1 = param_3;
          piVar1[1] = local_8;
          param_1[2] = param_1[2] + 1;
        }
        psVar2 = (short *)((int)piVar10 + param_2 * 2 + 8);
        *psVar2 = *psVar2 + -1;
      }
      else {
        psVar2 = (short *)((int)piVar10 + param_2 * 2 + 0xc);
        *psVar2 = *psVar2 + -1;
      }
    }
    psVar2 = (short *)((int)piVar9 + param_2 * 2 + 0xc);
    *psVar2 = *psVar2 + 1;
    uVar6 = *puVar12;
    uVar7 = puVar12[1];
    *puVar12 = *(undefined4 *)psVar11;
    puVar12[1] = *(undefined4 *)(psVar11 + 2);
    *(undefined4 *)psVar11 = uVar6;
    *(undefined4 *)(psVar11 + 2) = uVar7;
    puVar12 = puVar12 + 2;
  }
  return;
}

// FUN_00bbb820 @ 0x00bbb820 (SporeApp(V2).c:1241298)
void FUN_00bbb820(int param_1, uint param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  short *psVar9;
  undefined4 *puVar10;
  
  iVar2 = *(int *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x24 + param_2 * 4);
  piVar6 = (int *)(param_3 * 0x10 + *(int *)(param_1 + 0x14));
  puVar10 = (undefined4 *)(iVar3 + *(short *)((int)piVar6 + param_2 * 2 + 8) * 8);
  for (psVar9 = (short *)(puVar10 + 2);
      (psVar9 < (short *)(iVar3 + iVar2 * 8) &&
      (*(float *)(psVar9 + 2) <= (float)puVar10[1] && (float)puVar10[1] != *(float *)(psVar9 + 2)));
      psVar9 = psVar9 + 4) {
    if (*psVar9 != -2) {
      piVar8 = (int *)(psVar9[1] * 0x10 + *(int *)(param_1 + 0x14));
      if (*psVar9 == 1) {
        if ((param_4 != '\0') &&
           (uVar7 = StarGridSlotCmp0(param_1,param_2,(int)piVar6,(int)piVar8), (char)uVar7 != '\0')) {
          FUN_00bbb060(param_1,piVar6,piVar8);
        }
        psVar1 = (short *)((int)piVar8 + param_2 * 2 + 0xc);
        *psVar1 = *psVar1 + -1;
      }
      else {
        psVar1 = (short *)((int)piVar8 + param_2 * 2 + 8);
        *psVar1 = *psVar1 + -1;
      }
    }
    psVar1 = (short *)((int)piVar6 + param_2 * 2 + 8);
    *psVar1 = *psVar1 + 1;
    uVar4 = *puVar10;
    uVar5 = puVar10[1];
    *puVar10 = *(undefined4 *)psVar9;
    puVar10[1] = *(undefined4 *)(psVar9 + 2);
    *(undefined4 *)psVar9 = uVar4;
    *(undefined4 *)(psVar9 + 2) = uVar5;
    puVar10 = puVar10 + 2;
  }
  return;
}

// FUN_00bbb900 @ 0x00bbb900 (SporeApp(V2).c:1241350)
void FUN_00bbb900(int param_1, uint param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  short *psVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short *psVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  short *psVar9;
  
  piVar6 = (int *)(param_3 * 0x10 + *(int *)(param_1 + 0x14));
  psVar2 = *(short **)(param_1 + 0x24 + param_2 * 4);
  psVar9 = psVar2 + *(short *)((int)piVar6 + param_2 * 2 + 0xc) * 4;
  psVar5 = psVar9;
  for (; (psVar5 = psVar5 + -4, psVar2 <= psVar5 &&
         (*(float *)(psVar9 + 2) <= *(float *)(psVar5 + 2) &&
          *(float *)(psVar5 + 2) != *(float *)(psVar9 + 2))); psVar9 = psVar9 + -4) {
    if (*psVar5 != -2) {
      piVar8 = (int *)(psVar5[1] * 0x10 + *(int *)(param_1 + 0x14));
      if (*psVar5 == 0) {
        if ((param_4 != '\0') &&
           (uVar7 = StarGridSlotCmp0(param_1,param_2,(int)piVar6,(int)piVar8), (char)uVar7 != '\0')) {
          FUN_00bbb060(param_1,piVar6,piVar8);
        }
        psVar1 = (short *)((int)piVar8 + param_2 * 2 + 8);
        *psVar1 = *psVar1 + 1;
      }
      else {
        psVar1 = (short *)((int)piVar8 + param_2 * 2 + 0xc);
        *psVar1 = *psVar1 + 1;
      }
    }
    psVar1 = (short *)((int)piVar6 + param_2 * 2 + 0xc);
    *psVar1 = *psVar1 + -1;
    uVar3 = *(undefined4 *)psVar9;
    uVar4 = *(undefined4 *)(psVar9 + 2);
    *(undefined4 *)psVar9 = *(undefined4 *)psVar5;
    *(undefined4 *)(psVar9 + 2) = *(undefined4 *)(psVar5 + 2);
    *(undefined4 *)psVar5 = uVar3;
    *(undefined4 *)(psVar5 + 2) = uVar4;
  }
  return;
}

// FUN_00bbb9d0 @ 0x00bbb9d0 (SporeApp(V2).c:1241399)
void FUN_00bbb9d0(int *param_1, uint param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  
  psVar5 = (short *)param_1[param_2 + 9];
  piVar1 = (int *)(param_1[5] + param_3 * 0x14);
  psVar12 = psVar5 + *(short *)((int)piVar1 + param_2 * 2 + 8) * 4;
  psVar9 = psVar12;
  for (; (psVar9 = psVar9 + -4, psVar5 <= psVar9 &&
         (*(float *)(psVar12 + 2) <= *(float *)(psVar9 + 2) &&
          *(float *)(psVar9 + 2) != *(float *)(psVar12 + 2))); psVar12 = psVar12 + -4) {
    if (*psVar9 != -2) {
      piVar2 = (int *)(param_1[5] + psVar9[1] * 0x14);
      if (*psVar9 == 1) {
        if (((param_4 != '\0') &&
            (uVar10 = StarGridSlotCmp1(param_1,param_2,(int)piVar1,(int)piVar2), (char)uVar10 != '\0'))
           && (param_1[2] != *param_1)) {
          param_3 = *piVar1;
          iVar6 = *piVar2;
          iVar11 = iVar6;
          if (param_3 < iVar6) {
            iVar11 = param_3;
            param_3 = iVar6;
          }
          piVar3 = (int *)(param_1[3] + param_1[2] * 8);
          *piVar3 = iVar11;
          piVar3[1] = param_3;
          param_1[2] = param_1[2] + 1;
        }
        psVar4 = (short *)((int)piVar2 + param_2 * 2 + 0xe);
        *psVar4 = *psVar4 + 1;
      }
      else {
        psVar4 = (short *)((int)piVar2 + param_2 * 2 + 8);
        *psVar4 = *psVar4 + 1;
      }
    }
    psVar4 = (short *)((int)piVar1 + param_2 * 2 + 8);
    *psVar4 = *psVar4 + -1;
    uVar7 = *(undefined4 *)(psVar12 + 2);
    uVar8 = *(undefined4 *)psVar12;
    *(undefined4 *)psVar12 = *(undefined4 *)psVar9;
    *(undefined4 *)(psVar12 + 2) = *(undefined4 *)(psVar9 + 2);
    *(undefined4 *)psVar9 = uVar8;
    *(undefined4 *)(psVar9 + 2) = uVar7;
  }
  return;
}

// FUN_00bbbaf0 @ 0x00bbbaf0 (SporeApp(V2).c:1241462)
void FUN_00bbbaf0(int *param_1, uint param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  short *psVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  short *psVar14;
  
  iVar5 = param_1[8];
  iVar6 = param_1[param_2 + 9];
  piVar1 = (int *)(param_1[5] + param_3 * 0x14);
  psVar14 = (short *)(iVar6 + *(short *)((int)piVar1 + param_2 * 2 + 0xe) * 8);
  psVar11 = psVar14;
  for (; (psVar10 = psVar11 + 4, psVar10 < (short *)(iVar6 + iVar5 * 8) &&
         (*(float *)(psVar11 + 6) <= *(float *)(psVar14 + 2) &&
          *(float *)(psVar14 + 2) != *(float *)(psVar11 + 6))); psVar14 = psVar14 + 4) {
    if (*psVar10 != -2) {
      piVar2 = (int *)(param_1[5] + psVar11[5] * 0x14);
      if (*psVar10 == 0) {
        if (((param_4 != '\0') &&
            (uVar12 = StarGridSlotCmp1(param_1,param_2,(int)piVar1,(int)piVar2), (char)uVar12 != '\0'))
           && (param_1[2] != *param_1)) {
          param_3 = *piVar1;
          iVar7 = *piVar2;
          iVar13 = iVar7;
          if (param_3 < iVar7) {
            iVar13 = param_3;
            param_3 = iVar7;
          }
          piVar3 = (int *)(param_1[3] + param_1[2] * 8);
          *piVar3 = iVar13;
          piVar3[1] = param_3;
          param_1[2] = param_1[2] + 1;
        }
        psVar4 = (short *)((int)piVar2 + param_2 * 2 + 8);
        *psVar4 = *psVar4 + -1;
      }
      else {
        psVar4 = (short *)((int)piVar2 + param_2 * 2 + 0xe);
        *psVar4 = *psVar4 + -1;
      }
    }
    psVar4 = (short *)((int)piVar1 + param_2 * 2 + 0xe);
    *psVar4 = *psVar4 + 1;
    uVar8 = *(undefined4 *)(psVar14 + 2);
    uVar9 = *(undefined4 *)psVar14;
    *(undefined4 *)psVar14 = *(undefined4 *)psVar10;
    *(undefined4 *)(psVar14 + 2) = *(undefined4 *)(psVar11 + 6);
    *(undefined4 *)psVar10 = uVar9;
    *(undefined4 *)(psVar11 + 6) = uVar8;
    psVar11 = psVar10;
  }
  return;
}

// FUN_00bbbc10 @ 0x00bbbc10 (SporeApp(V2).c:1241529)
void FUN_00bbbc10(int param_1, uint param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int *piVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  short *psVar9;
  undefined4 *puVar10;
  
  iVar4 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24 + param_2 * 4);
  piVar1 = (int *)(*(int *)(param_1 + 0x14) + param_3 * 0x14);
  puVar10 = (undefined4 *)(iVar5 + *(short *)((int)piVar1 + param_2 * 2 + 8) * 8);
  for (psVar9 = (short *)(puVar10 + 2);
      (psVar9 < (short *)(iVar5 + iVar4 * 8) &&
      (*(float *)(psVar9 + 2) <= (float)puVar10[1] && (float)puVar10[1] != *(float *)(psVar9 + 2)));
      psVar9 = psVar9 + 4) {
    if (*psVar9 != -2) {
      piVar2 = (int *)(*(int *)(param_1 + 0x14) + psVar9[1] * 0x14);
      if (*psVar9 == 1) {
        if ((param_4 != '\0') &&
           (uVar8 = StarGridSlotCmp1(param_1,param_2,(int)piVar1,(int)piVar2), (char)uVar8 != '\0')) {
          FUN_00bbb060(param_1,piVar1,piVar2);
        }
        psVar3 = (short *)((int)piVar2 + param_2 * 2 + 0xe);
        *psVar3 = *psVar3 + -1;
      }
      else {
        psVar3 = (short *)((int)piVar2 + param_2 * 2 + 8);
        *psVar3 = *psVar3 + -1;
      }
    }
    psVar3 = (short *)((int)piVar1 + param_2 * 2 + 8);
    *psVar3 = *psVar3 + 1;
    uVar6 = *puVar10;
    uVar7 = puVar10[1];
    *puVar10 = *(undefined4 *)psVar9;
    puVar10[1] = *(undefined4 *)(psVar9 + 2);
    *(undefined4 *)psVar9 = uVar6;
    *(undefined4 *)(psVar9 + 2) = uVar7;
    puVar10 = puVar10 + 2;
  }
  return;
}

// FUN_00bbbcf0 @ 0x00bbbcf0 (SporeApp(V2).c:1241581)
void FUN_00bbbcf0(int param_1, uint param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int *piVar2;
  short *psVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short *psVar7;
  uint uVar8;
  short *psVar9;
  
  psVar4 = *(short **)(param_1 + 0x24 + param_2 * 4);
  piVar1 = (int *)(*(int *)(param_1 + 0x14) + param_3 * 0x14);
  psVar9 = psVar4 + *(short *)((int)piVar1 + param_2 * 2 + 0xe) * 4;
  psVar7 = psVar9;
  for (; (psVar7 = psVar7 + -4, psVar4 <= psVar7 &&
         (*(float *)(psVar9 + 2) <= *(float *)(psVar7 + 2) &&
          *(float *)(psVar7 + 2) != *(float *)(psVar9 + 2))); psVar9 = psVar9 + -4) {
    if (*psVar7 != -2) {
      piVar2 = (int *)(*(int *)(param_1 + 0x14) + psVar7[1] * 0x14);
      if (*psVar7 == 0) {
        if ((param_4 != '\0') &&
           (uVar8 = StarGridSlotCmp1(param_1,param_2,(int)piVar1,(int)piVar2), (char)uVar8 != '\0')) {
          FUN_00bbb060(param_1,piVar1,piVar2);
        }
        psVar3 = (short *)((int)piVar2 + param_2 * 2 + 8);
        *psVar3 = *psVar3 + 1;
      }
      else {
        psVar3 = (short *)((int)piVar2 + param_2 * 2 + 0xe);
        *psVar3 = *psVar3 + 1;
      }
    }
    psVar3 = (short *)((int)piVar1 + param_2 * 2 + 0xe);
    *psVar3 = *psVar3 + -1;
    uVar5 = *(undefined4 *)psVar9;
    uVar6 = *(undefined4 *)(psVar9 + 2);
    *(undefined4 *)psVar9 = *(undefined4 *)psVar7;
    *(undefined4 *)(psVar9 + 2) = *(undefined4 *)(psVar7 + 2);
    *(undefined4 *)psVar7 = uVar5;
    *(undefined4 *)(psVar7 + 2) = uVar6;
  }
  return;
}

// thunk_FUN_00bbb210 @ 0x? (SporeApp(V2).c:1241689)
void thunk_FUN_00bbb210(int param_1, int param_2)
{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_2 * 0x10;
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x14) + 0xc + iVar6);
  iVar4 = *(int *)(param_1 + 0x14) + iVar6;
  if ((uVar1 & 0x8000) == 0) {
    iVar5 = *(int *)(param_1 + 0x24);
    uVar2 = (uint)(short)uVar1;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x30);
    uVar2 = uVar1 & 0x7fff;
  }
  *(undefined2 *)(iVar5 + uVar2 * 8) = 0xfffe;
  uVar1 = *(ushort *)(iVar4 + 8);
  if ((uVar1 & 0x8000) == 0) {
    iVar5 = *(int *)(param_1 + 0x24);
    uVar2 = (uint)(short)uVar1;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x30);
    uVar2 = uVar1 & 0x7fff;
  }
  *(undefined2 *)(iVar5 + uVar2 * 8) = 0xfffe;
  uVar1 = *(ushort *)(iVar4 + 0xe);
  if ((uVar1 & 0x8000) == 0) {
    iVar5 = *(int *)(param_1 + 0x28);
    uVar2 = (uint)(short)uVar1;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x34);
    uVar2 = uVar1 & 0x7fff;
  }
  *(undefined2 *)(iVar5 + uVar2 * 8) = 0xfffe;
  uVar1 = *(ushort *)(iVar4 + 10);
  if ((uVar1 & 0x8000) == 0) {
    iVar4 = *(int *)(param_1 + 0x28);
    uVar2 = (uint)(short)uVar1;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x34);
    uVar2 = uVar1 & 0x7fff;
  }
  *(undefined2 *)(iVar4 + uVar2 * 8) = 0xfffe;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar6);
  *puVar3 = *(undefined4 *)(param_1 + 0x1c);
  puVar3[1] = 0xffffffff;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  *(int *)(param_1 + 0x1c) = param_2;
  return;
}

// thunk_FUN_00bbb2e0 @ 0x? (SporeApp(V2).c:1241753) [frame]
void thunk_FUN_00bbb2e0(int *param_1)
{
  GHIDRA_FRAME(0x1010);
  short *psVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
#define iStack_100c GHIDRA_FVAR(int, 0x100c)
#define iStack_1008 GHIDRA_FVAR(int, 0x1008)
#define aiStack_1000 GHIDRA_FARR(int, [1023], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xbbb2ea;
  iVar7 = 0;
  piVar6 = param_1 + 9;
  do {
    iVar3 = FUN_00bbada0((int)param_1,(float *)*piVar6,param_1[8],(float *)piVar6[3],param_1[0xb],
                         iVar7);
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar7 < 2);
  iVar7 = 0;
  param_1[8] = iVar3;
  param_1[0xb] = 0;
  iStack_100c = 0;
  param_1[2] = 0;
  iStack_1008 = 0;
  if (0 < iVar3) {
    do {
      psVar1 = (short *)(param_1[9] + iStack_1008 * 8);
      piVar6 = (int *)(psVar1[1] * 0x10 + param_1[5]);
      if (*psVar1 == 0) {
        iVar3 = 0;
        if (0 < iVar7) {
          do {
            piVar8 = (int *)(aiStack_1000[iVar3] * 0x10 + param_1[5]);
            uVar4 = StarGridSlotCmp0(param_1,0,(int)piVar6,(int)piVar8);
            if (((char)uVar4 != '\0') && (param_1[2] != *param_1)) {
              iVar7 = *piVar6;
              iVar2 = *piVar8;
              iVar5 = iVar2;
              if (iVar7 < iVar2) {
                iVar5 = iVar7;
                iVar7 = iVar2;
              }
              piVar8 = (int *)(param_1[3] + param_1[2] * 8);
              *piVar8 = iVar5;
              piVar8[1] = iVar7;
              param_1[2] = param_1[2] + 1;
            }
            iVar3 = iVar3 + 1;
            iVar7 = iStack_100c;
          } while (iVar3 < iStack_100c);
        }
        aiStack_1000[iVar7] = (int)psVar1[1];
        iVar7 = iVar7 + 1;
        iStack_100c = iVar7;
      }
      else {
        iVar3 = 0;
        if (0 < iVar7) {
          do {
            if (aiStack_1000[iVar3] == (int)psVar1[1]) {
              iVar2 = iVar7 + -1;
              iVar7 = iVar7 + -1;
              aiStack_1000[iVar3] = aiStack_1000[iVar2];
              iStack_100c = iVar7;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar7);
        }
      }
      iStack_1008 = iStack_1008 + 1;
    } while (iStack_1008 < param_1[8]);
  }
  return;
}
#undef iStack_100c
#undef iStack_1008
#undef aiStack_1000
#undef uStack_4

// thunk_FUN_00bbb400 @ 0x? (SporeApp(V2).c:1241838)
uint * thunk_FUN_00bbb400(uint param_1, uint param_2)
{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  puVar2 = (uint *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  *puVar2 = param_2;
  puVar2[0xb] = 0;
  puVar2[8] = 0;
  puVar2[2] = 0;
  puVar2[4] = 0;
  puVar2[6] = 0;
  puVar2[1] = param_1;
  uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 8),"Simulator",0);
  puVar2[3] = uVar3;
  uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_1 * 0x10 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 0x10),"Simulator",0);
  puVar2[5] = uVar3;
  puVar5 = puVar2 + 0xc;
  iVar4 = 2;
  do {
    lVar1 = (ulonglong)(param_1 * 2) * 8;
    uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"Simulator",0);
    puVar5[-3] = uVar3;
    lVar1 = (ulonglong)(param_1 * 2) * 8;
    uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"Simulator",0);
    *puVar5 = uVar3;
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return puVar2;
}

// thunk_FUN_00bbb500 @ 0x? (SporeApp(V2).c:1241878)
uint * thunk_FUN_00bbb500(uint param_1, uint param_2)
{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  puVar2 = (uint *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  *puVar2 = param_2;
  puVar2[0xc] = 0;
  puVar2[8] = 0;
  puVar2[2] = 0;
  puVar2[4] = 0;
  puVar2[6] = 0;
  puVar2[1] = param_1;
  uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 8),"Simulator",0);
  puVar2[3] = uVar3;
  uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_1 * 0x14 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 0x14),"Simulator",0);
  puVar2[5] = uVar3;
  puVar5 = puVar2 + 0xd;
  iVar4 = 3;
  do {
    lVar1 = (ulonglong)(param_1 * 2) * 8;
    uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"Simulator",0);
    puVar5[-4] = uVar3;
    lVar1 = (ulonglong)(param_1 * 2) * 8;
    uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"Simulator",0);
    *puVar5 = uVar3;
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return puVar2;
}

// FUN_00bbbe20 @ 0x00bbbe20 (SporeApp(V2).c:1241918) [ci_lift]
int FUN_00bbbe20_ghidra(int param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_1;
  param_1 = *(int *)(param_1 + 8) + -1;
  piVar3 = param_2;
  if (param_1 <= *param_2) {
    piVar3 = &param_1;
  }
  iVar1 = *piVar3;
  *param_2 = iVar1;
  if (iVar1 < 0) {
    return 0;
  }
  *param_2 = iVar1 + -1;
  return *(int *)(iVar2 + 0xc) + iVar1 * 8;
}

// FUN_00bbbe60 @ 0x00bbbe60 (SporeApp(V2).c:1241942)
void FUN_00bbbe60(int *param_1, int param_2, undefined4 *param_3, float *param_4)
{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  int *local_c;
  
  iVar5 = param_2 * 0x10 + param_1[5];
  if ((*(ushort *)(iVar5 + 0xc) & 0x8000) == 0) {
    local_c = param_1 + 9;
    uVar7 = 0;
    psVar6 = (short *)(iVar5 + 0xc);
    iVar5 = (int)param_3 - (int)param_4;
    do {
      iVar4 = *local_c;
      fVar3 = *(float *)(iVar5 + (int)param_4);
      iVar1 = iVar4 + psVar6[-2] * 8;
      iVar2 = iVar4 + *psVar6 * 8;
      if (fVar3 < *(float *)(iVar4 + 4 + psVar6[-2] * 8)) {
        *(float *)(iVar1 + 4) = fVar3;
        FUN_00bbb600(param_1,uVar7,param_2,'\0');
      }
      fVar3 = *param_4;
      if (*(float *)(iVar2 + 4) <= fVar3 && fVar3 != *(float *)(iVar2 + 4)) {
        *(float *)(iVar2 + 4) = fVar3;
        FUN_00bbb710(param_1,uVar7,param_2,'\0');
      }
      fVar3 = *(float *)(iVar5 + (int)param_4);
      if (*(float *)(iVar1 + 4) <= fVar3 && fVar3 != *(float *)(iVar1 + 4)) {
        *(float *)(iVar1 + 4) = fVar3;
        FUN_00bbb820((int)param_1,uVar7,param_2,'\0');
      }
      if (*param_4 < *(float *)(iVar2 + 4)) {
        *(float *)(iVar2 + 4) = *param_4;
        FUN_00bbb900((int)param_1,uVar7,param_2,'\0');
      }
      local_c = local_c + 1;
      uVar7 = uVar7 + 1;
      psVar6 = psVar6 + 1;
      param_4 = param_4 + 1;
    } while ((int)uVar7 < 2);
    return;
  }
  *(undefined4 *)(param_1[0xc] + 4 + ((int)*(short *)(iVar5 + 8) & 0x7fffU) * 8) = *param_3;
  *(float *)(param_1[0xc] + 4 + ((int)*(short *)(iVar5 + 0xc) & 0x7fffU) * 8) = *param_4;
  *(undefined4 *)(param_1[0xd] + 4 + ((int)*(short *)(iVar5 + 10) & 0x7fffU) * 8) = param_3[1];
  *(float *)(param_1[0xd] + 4 + ((int)*(short *)(iVar5 + 0xe) & 0x7fffU) * 8) = param_4[1];
  return;
}

// FUN_00bbbfe0 @ 0x00bbbfe0 (SporeApp(V2).c:1241999)
int FUN_00bbbfe0(int *param_1, undefined2 *param_2, int param_3, undefined4 *param_4, int *param_5)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  
  piVar5 = param_1;
  iVar3 = param_1[4];
  if (iVar3 == param_1[6]) {
    param_1[6] = param_1[6] + 1;
    param_1[4] = iVar3 + 1;
    iVar7 = iVar3;
  }
  else {
    iVar7 = param_1[7];
    param_1[7] = *(int *)(param_1[5] + iVar7 * 0x14);
    param_1[4] = iVar3 + 1;
  }
  puVar2 = (undefined4 *)(param_1[5] + iVar7 * 0x14);
  puVar2[1] = param_5;
  *puVar2 = param_2;
  iVar3 = param_1[8];
  param_2 = (undefined2 *)((int)puVar2 + 0xe);
  uVar6 = 0;
  param_5 = param_1 + 9;
  param_1 = param_4;
  do {
    iVar4 = *param_5;
    *(undefined2 *)(iVar4 + iVar3 * 8) = 0;
    *(short *)(iVar4 + 2 + iVar3 * 8) = (short)iVar7;
    *(undefined4 *)(iVar4 + 4 + iVar3 * 8) =
         *(undefined4 *)((param_3 - (int)param_4) + (int)param_1);
    iVar1 = iVar3 + 1;
    *(short *)(iVar4 + 2 + iVar1 * 8) = (short)iVar7;
    *(undefined2 *)(iVar4 + iVar1 * 8) = 1;
    *(int *)(iVar4 + 4 + iVar1 * 8) = *param_1;
    *param_2 = (short)iVar1;
    param_2[-3] = (short)iVar3;
    FUN_00bbb9d0(piVar5,uVar6,iVar7,uVar6 == 2);
    FUN_00bbbcf0((int)piVar5,uVar6,iVar7,uVar6 == 2);
    param_2 = param_2 + 1;
    param_5 = param_5 + 1;
    param_1 = param_1 + 1;
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 3);
  piVar5[8] = piVar5[8] + 2;
  return iVar7;
}

// FUN_00bbc0f0 @ 0x00bbc0f0 (SporeApp(V2).c:1242056)
void FUN_00bbc0f0(int *param_1, float *param_2, int param_3, float *param_4)
{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  short *psVar6;
  uint uVar7;
  int *local_c;
  
  pfVar5 = param_2;
  psVar6 = (short *)(param_1[5] + (int)param_2 * 0x14 + 0xe);
  local_c = param_1 + 9;
  uVar7 = 0;
  param_2 = param_4;
  do {
    iVar4 = *local_c;
    iVar1 = iVar4 + psVar6[-3] * 8;
    iVar2 = iVar4 + *psVar6 * 8;
    fVar3 = *(float *)((param_3 - (int)param_4) + (int)param_2);
    if (fVar3 < *(float *)(iVar4 + 4 + psVar6[-3] * 8)) {
      *(float *)(iVar1 + 4) = fVar3;
      FUN_00bbb9d0(param_1,uVar7,(int)pfVar5,'\x01');
    }
    fVar3 = *param_2;
    if (*(float *)(iVar2 + 4) <= fVar3 && fVar3 != *(float *)(iVar2 + 4)) {
      *(float *)(iVar2 + 4) = fVar3;
      FUN_00bbbaf0(param_1,uVar7,(int)pfVar5,'\x01');
    }
    fVar3 = *(float *)((param_3 - (int)param_4) + (int)param_2);
    if (*(float *)(iVar1 + 4) <= fVar3 && fVar3 != *(float *)(iVar1 + 4)) {
      *(float *)(iVar1 + 4) = fVar3;
      FUN_00bbbc10((int)param_1,uVar7,(int)pfVar5,'\x01');
    }
    if (*param_2 < *(float *)(iVar2 + 4)) {
      *(float *)(iVar2 + 4) = *param_2;
      FUN_00bbbcf0((int)param_1,uVar7,(int)pfVar5,'\x01');
    }
    local_c = local_c + 1;
    param_2 = param_2 + 1;
    uVar7 = uVar7 + 1;
    psVar6 = psVar6 + 1;
  } while ((int)uVar7 < 3);
  return;
}

// FUN_00bbc210 @ 0x00bbc210 (SporeApp(V2).c:1242106)
void FUN_00bbc210(int *param_1, int param_2)
{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  
  piVar6 = (int *)(param_1[5] + param_2 * 0x14);
  uVar8 = 0;
  psVar7 = (short *)((int)piVar6 + 0xe);
  piVar5 = param_1 + 9;
  do {
    iVar9 = *piVar5;
    sVar2 = psVar7[-3];
    *(undefined4 *)(iVar9 + 4 + *psVar7 * 8) = 0x7f7fffff;
    *(undefined4 *)(iVar9 + 4 + sVar2 * 8) = 0x7f7fffff;
    FUN_00bbbaf0(param_1,uVar8,param_2,'\0');
    FUN_00bbbc10((int)param_1,uVar8,param_2,'\0');
    uVar8 = uVar8 + 1;
    piVar5 = piVar5 + 1;
    psVar7 = psVar7 + 1;
  } while ((int)uVar8 < 3);
  iVar9 = 0;
  if (0 < param_1[2]) {
    do {
      iVar3 = param_1[3];
      iVar4 = *piVar6;
      puVar1 = (undefined4 *)(iVar3 + iVar9 * 8);
      if ((*(int *)(iVar3 + iVar9 * 8) == iVar4) || (puVar1[1] == iVar4)) {
        iVar9 = iVar9 + -1;
        param_1[2] = param_1[2] + -1;
        iVar4 = param_1[2];
        *puVar1 = *(undefined4 *)(iVar3 + iVar4 * 8);
        puVar1[1] = *(undefined4 *)(iVar3 + 4 + iVar4 * 8);
        *(undefined4 *)(param_1[3] + param_1[2] * 8) = 0xffffffff;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_1[2]);
  }
  piVar5 = (int *)(param_1[5] + param_2 * 0x14);
  iVar9 = param_1[7];
  param_1[8] = param_1[8] + -2;
  piVar5[1] = -1;
  *piVar5 = iVar9;
  param_1[4] = param_1[4] + -1;
  param_1[7] = param_2;
  return;
}

// thunk_FUN_00bbbe60 @ 0x00bbc2f0 (SporeApp(V2).c:1242163)
void thunk_FUN_00bbbe60(int *param_1, int param_2, undefined4 *param_3, float *param_4)
{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  int *piStack_c;
  
  iVar5 = param_2 * 0x10 + param_1[5];
  if ((*(ushort *)(iVar5 + 0xc) & 0x8000) == 0) {
    piStack_c = param_1 + 9;
    uVar7 = 0;
    psVar6 = (short *)(iVar5 + 0xc);
    iVar5 = (int)param_3 - (int)param_4;
    do {
      iVar4 = *piStack_c;
      fVar3 = *(float *)(iVar5 + (int)param_4);
      iVar1 = iVar4 + psVar6[-2] * 8;
      iVar2 = iVar4 + *psVar6 * 8;
      if (fVar3 < *(float *)(iVar4 + 4 + psVar6[-2] * 8)) {
        *(float *)(iVar1 + 4) = fVar3;
        FUN_00bbb600(param_1,uVar7,param_2,'\0');
      }
      fVar3 = *param_4;
      if (*(float *)(iVar2 + 4) <= fVar3 && fVar3 != *(float *)(iVar2 + 4)) {
        *(float *)(iVar2 + 4) = fVar3;
        FUN_00bbb710(param_1,uVar7,param_2,'\0');
      }
      fVar3 = *(float *)(iVar5 + (int)param_4);
      if (*(float *)(iVar1 + 4) <= fVar3 && fVar3 != *(float *)(iVar1 + 4)) {
        *(float *)(iVar1 + 4) = fVar3;
        FUN_00bbb820((int)param_1,uVar7,param_2,'\0');
      }
      if (*param_4 < *(float *)(iVar2 + 4)) {
        *(float *)(iVar2 + 4) = *param_4;
        FUN_00bbb900((int)param_1,uVar7,param_2,'\0');
      }
      piStack_c = piStack_c + 1;
      uVar7 = uVar7 + 1;
      psVar6 = psVar6 + 1;
      param_4 = param_4 + 1;
    } while ((int)uVar7 < 2);
    return;
  }
  *(undefined4 *)(param_1[0xc] + 4 + ((int)*(short *)(iVar5 + 8) & 0x7fffU) * 8) = *param_3;
  *(float *)(param_1[0xc] + 4 + ((int)*(short *)(iVar5 + 0xc) & 0x7fffU) * 8) = *param_4;
  *(undefined4 *)(param_1[0xd] + 4 + ((int)*(short *)(iVar5 + 10) & 0x7fffU) * 8) = param_3[1];
  *(float *)(param_1[0xd] + 4 + ((int)*(short *)(iVar5 + 0xe) & 0x7fffU) * 8) = param_4[1];
  return;
}

// FUN_00bbc300 @ 0x00bbc300 (SporeApp(V2).c:1242220)
void FUN_00bbc300(int *param_1, undefined2 *param_2, int param_3, undefined4 *param_4)
{
  FUN_00bbbfe0(param_1,param_2,param_3,param_4,(int *)0x0);
  return;
}

// thunk_FUN_00bbc0f0 @ 0x00bbc320 (SporeApp(V2).c:1242229)
void thunk_FUN_00bbc0f0(int *param_1, float *param_2, int param_3, float *param_4)
{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  short *psVar6;
  uint uVar7;
  int *piStack_c;
  
  pfVar5 = param_2;
  psVar6 = (short *)(param_1[5] + (int)param_2 * 0x14 + 0xe);
  piStack_c = param_1 + 9;
  uVar7 = 0;
  param_2 = param_4;
  do {
    iVar4 = *piStack_c;
    iVar1 = iVar4 + psVar6[-3] * 8;
    iVar2 = iVar4 + *psVar6 * 8;
    fVar3 = *(float *)((param_3 - (int)param_4) + (int)param_2);
    if (fVar3 < *(float *)(iVar4 + 4 + psVar6[-3] * 8)) {
      *(float *)(iVar1 + 4) = fVar3;
      FUN_00bbb9d0(param_1,uVar7,(int)pfVar5,'\x01');
    }
    fVar3 = *param_2;
    if (*(float *)(iVar2 + 4) <= fVar3 && fVar3 != *(float *)(iVar2 + 4)) {
      *(float *)(iVar2 + 4) = fVar3;
      FUN_00bbbaf0(param_1,uVar7,(int)pfVar5,'\x01');
    }
    fVar3 = *(float *)((param_3 - (int)param_4) + (int)param_2);
    if (*(float *)(iVar1 + 4) <= fVar3 && fVar3 != *(float *)(iVar1 + 4)) {
      *(float *)(iVar1 + 4) = fVar3;
      FUN_00bbbc10((int)param_1,uVar7,(int)pfVar5,'\x01');
    }
    if (*param_2 < *(float *)(iVar2 + 4)) {
      *(float *)(iVar2 + 4) = *param_2;
      FUN_00bbbcf0((int)param_1,uVar7,(int)pfVar5,'\x01');
    }
    piStack_c = piStack_c + 1;
    param_2 = param_2 + 1;
    uVar7 = uVar7 + 1;
    psVar6 = psVar6 + 1;
  } while ((int)uVar7 < 3);
  return;
}

// thunk_FUN_00bbc210 @ 0x00bbc330 (SporeApp(V2).c:1242279)
void thunk_FUN_00bbc210(int *param_1, int param_2)
{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  
  piVar6 = (int *)(param_1[5] + param_2 * 0x14);
  uVar8 = 0;
  psVar7 = (short *)((int)piVar6 + 0xe);
  piVar5 = param_1 + 9;
  do {
    iVar9 = *piVar5;
    sVar2 = psVar7[-3];
    *(undefined4 *)(iVar9 + 4 + *psVar7 * 8) = 0x7f7fffff;
    *(undefined4 *)(iVar9 + 4 + sVar2 * 8) = 0x7f7fffff;
    FUN_00bbbaf0(param_1,uVar8,param_2,'\0');
    FUN_00bbbc10((int)param_1,uVar8,param_2,'\0');
    uVar8 = uVar8 + 1;
    piVar5 = piVar5 + 1;
    psVar7 = psVar7 + 1;
  } while ((int)uVar8 < 3);
  iVar9 = 0;
  if (0 < param_1[2]) {
    do {
      iVar3 = param_1[3];
      iVar4 = *piVar6;
      puVar1 = (undefined4 *)(iVar3 + iVar9 * 8);
      if ((*(int *)(iVar3 + iVar9 * 8) == iVar4) || (puVar1[1] == iVar4)) {
        iVar9 = iVar9 + -1;
        param_1[2] = param_1[2] + -1;
        iVar4 = param_1[2];
        *puVar1 = *(undefined4 *)(iVar3 + iVar4 * 8);
        puVar1[1] = *(undefined4 *)(iVar3 + 4 + iVar4 * 8);
        *(undefined4 *)(param_1[3] + param_1[2] * 8) = 0xffffffff;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_1[2]);
  }
  piVar5 = (int *)(param_1[5] + param_2 * 0x14);
  iVar9 = param_1[7];
  param_1[8] = param_1[8] + -2;
  piVar5[1] = -1;
  *piVar5 = iVar9;
  param_1[4] = param_1[4] + -1;
  param_1[7] = param_2;
  return;
}

// FUN_00bbc340 @ 0x00bbc340 (SporeApp(V2).c:1242336)
void FUN_00bbc340(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  
  iVar1 = EA_ArgScript_cParser_LineLocationInfo(param_1);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x1fd4) = *(float *)(iVar1 + 0x1fd4) + param_2;
  }
  return;
}

// FUN_00bbc370 @ 0x00bbc370 (SporeApp(V2).c:1242350) [ci_lift]
void FUN_00bbc370_ghidra(void *this, void *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  void *pvVar1;
  int iVar2;
  float10 fVar3;
  
  if (((param_2 != 0.0) && (pvVar1 = (void *)FUN_01021260(), param_1 == pvVar1)) &&
     (iVar2 = FUN_01021080(), iVar2 == 0)) {
    fVar3 = FUN_00c71d30((int)param_1);
    FUN_00c71da0(param_1,(float)(fVar3 + (float10)param_2));
    *(undefined4 *)((int)this + 100) = 0;
  }
  return;
}

// FUN_00bbc3c0 @ 0x00bbc3c0 (SporeApp(V2).c:1242368)
void FUN_00bbc3c0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  
  iVar1 = EA_ArgScript_cParser_LineLocationInfo(param_1);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x1fd8) = *(float *)(iVar1 + 0x1fd8) + param_2;
  }
  return;
}

// FUN_00bbc3f0 @ 0x00bbc3f0 (SporeApp(V2).c:1242382)
void FUN_00bbc3f0(int param_1)
{
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
}

// FUN_00bbc400 @ 0x00bbc400 (SporeApp(V2).c:1242391)
void FUN_00bbc400(void)
{
  void *this;
  uint uVar1;
  
  uVar1 = 0xf;
  this = (void *)FUN_00b3d3b0();
  FUN_00b2a750(this,uVar1);
  return;
}

// FUN_00bbc410 @ 0x00bbc410 (SporeApp(V2).c:1242405)
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
void FUN_00bbc410(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0x7c) = param_1;
  *(undefined4 *)((int)this + 0x80) = param_2;
  *(undefined4 *)((int)this + 0x84) = param_3;
  *(undefined4 *)((int)this + 0x88) = DAT_0168a488;
  *(undefined4 *)((int)this + 0x8c) = DAT_0168a48c;
  *(undefined4 *)((int)this + 0x90) = DAT_0168a490;
  return;
}
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bbc460 @ 0x00bbc460 (SporeApp(V2).c:1242419)
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
void FUN_00bbc460(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0x7c) = DAT_0168a488;
  *(undefined4 *)((int)this + 0x80) = DAT_0168a48c;
  uVar1 = DAT_0168a490;
  *(undefined4 *)((int)this + 0x88) = param_1;
  *(undefined4 *)((int)this + 0x84) = uVar1;
  *(undefined4 *)((int)this + 0x8c) = param_2;
  *(undefined4 *)((int)this + 0x90) = param_3;
  return;
}
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bbc4a0 @ 0x00bbc4a0 (SporeApp(V2).c:1242436)
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
void FUN_00bbc4a0(int param_1)
{
  *(undefined4 *)(param_1 + 0x7c) = DAT_0168a488;
  *(undefined4 *)(param_1 + 0x80) = DAT_0168a48c;
  *(undefined4 *)(param_1 + 0x84) = DAT_0168a490;
  *(undefined4 *)(param_1 + 0x88) = DAT_0168a488;
  *(undefined4 *)(param_1 + 0x8c) = DAT_0168a48c;
  *(undefined4 *)(param_1 + 0x90) = DAT_0168a490;
  return;
}
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bbc4f0 @ 0x00bbc4f0 (SporeApp(V2).c:1242450) [ci_lift, unknown_ret]
undefined4 FUN_00bbc4f0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x7c);
  uVar1 = *(undefined4 *)((int)this + 0x84);
  param_1[1] = *(undefined4 *)((int)this + 0x80);
  param_1[2] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bbc510 @ 0x00bbc510 (SporeApp(V2).c:1242464) [ci_lift, unknown_ret]
undefined4 FUN_00bbc510_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x88);
  uVar1 = *(undefined4 *)((int)this + 0x90);
  param_1[1] = *(undefined4 *)((int)this + 0x8c);
  param_1[2] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bbc540 @ 0x00bbc540 (SporeApp(V2).c:1242478)
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
void FUN_00bbc540(uint *param_1, void *param_2)
{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  
  if (((*param_1 != DAT_0168a488) || (param_1[1] != DAT_0168a48c)) || (param_1[2] != DAT_0168a490))
  {
    if (param_2 == (void *)0x0) {
      param_2 = (void *)FUN_01021260();
    }
    FUN_00c745d0(param_2,1,param_1);
    pvVar1 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)param_2);
    if (pvVar1 != (void *)0x0) {
      FUN_00c80680(pvVar1,'\x01',param_1);
    }
    pvVar1 = (void *)FUN_01021260();
    if (param_2 == pvVar1) {
      iVar2 = FUN_00b3d3b0();
      FUN_00b2bbe0(iVar2);
      pvVar1 = (void *)FUN_00b3d420();
      iVar2 = FUN_00b90410(pvVar1,param_1);
      if (iVar2 != 0) {
        uVar3 = 0;
        iVar2 = FUN_00b8f860(iVar2);
        if (iVar2 == 0x29c388a) {
          uVar3 = 2;
        }
        else {
          if (iVar2 == 0x3a8be428) {
            uVar3 = 4;
            pvVar1 = (void *)FUN_00b3d3b0();
            FUN_00b2a750(pvVar1,uVar3);
            return;
          }
          if (iVar2 == 0x6d60a1cc) {
            uVar3 = 1;
            pvVar1 = (void *)FUN_00b3d3b0();
            FUN_00b2a750(pvVar1,uVar3);
            return;
          }
        }
        pvVar1 = (void *)FUN_00b3d3b0();
        FUN_00b2a750(pvVar1,uVar3);
      }
    }
  }
  return;
}
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bbc670 @ 0x00bbc670 (SporeApp(V2).c:1242531) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00bbc670_ghidra(int param_1)
{
  if (param_1 == 0) {
    param_1 = FUN_010212a0();
  }
  return (undefined4)FUN_00fc2080(*(float *)(param_1 + 0xb0),*(float *)(param_1 + 0xb4));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bbc6a0 @ 0x00bbc6a0 (SporeApp(V2).c:1242543)
bool FUN_00bbc6a0(int param_1, int param_2)
{
  int iVar1;
  
  if (param_2 == 0) {
    param_2 = FUN_010212a0();
    if (param_2 == 0) {
      param_2 = FUN_010212a0();
    }
  }
  iVar1 = FUN_00fc2080(*(float *)(param_2 + 0xb0),*(float *)(param_2 + 0xb4));
  return param_1 <= iVar1;
}

// FUN_00bbc700 @ 0x00bbc700 (SporeApp(V2).c:1242560) [ci_lift, regvars, stackref]
int * FUN_00bbc700_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = param_1;
  if (param_1 != param_2) {
    while (param_1 = param_1 + 1, param_1 != param_2) {
      if (*piVar1 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*piVar1 + 0x34);
      }
      if (*param_1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*param_1 + 0x34);
      }
      bVar2 = FUN_00ac0730(&stack0x0000000c,piVar3,piVar4);
      if (bVar2) {
        piVar1 = param_1;
      }
    }
    return piVar1;
  }
  return param_1;
}

// FUN_00bbc760 @ 0x00bbc760 (SporeApp(V2).c:1242595)
void FUN_00bbc760(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    uVar1 = *param_1;
    cVar3 = (*(code *)param_3)(uVar1,param_1[-1]);
    puVar4 = param_1;
    puVar2 = param_1;
    while (cVar3 != '\0') {
      *puVar4 = puVar2[-1];
      puVar4 = puVar4 + -1;
      cVar3 = (*(code *)param_3)(uVar1,puVar2[-2]);
      puVar2 = puVar2 + -1;
    }
    *puVar4 = uVar1;
  }
  return;
}

// FUN_00bbc7c0 @ 0x00bbc7c0 (SporeApp(V2).c:1242621)
undefined4 * FUN_00bbc7c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  char cVar1;
  
  cVar1 = (*(code *)param_4)(*param_1,*param_2);
  if (cVar1 == '\0') {
    cVar1 = (*(code *)param_4)(*param_1,*param_3);
    if (cVar1 != '\0') {
      return param_1;
    }
    cVar1 = (*(code *)param_4)(*param_2,*param_3);
    if (cVar1 != '\0') {
      return param_3;
    }
  }
  else {
    cVar1 = (*(code *)param_4)(*param_2,*param_3);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)(*param_1,*param_3);
      if (cVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00bbc840 @ 0x00bbc840 (SporeApp(V2).c:1242653)
int FUN_00bbc840(int param_1)
{
  return (*(int *)(param_1 + 0x358) - *(int *)(param_1 + 0x354) >> 2) +
         (*(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2);
}

// FUN_00bbc870 @ 0x00bbc870 (SporeApp(V2).c:1242662) [ci_lift, frame, unknown_ret]
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
undefined4 FUN_00bbc870_ghidra(uint *param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *this;
  int iVar5;
  int iVar6;
  uint *puVar7;
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar6 = 0;
  local_8 = 0;
  iVar4 = param_4;
  if (param_4 == 0) {
    iVar4 = FUN_010212a0();
  }
  this = (void *)FUN_00b3d420();
  iVar3 = (*(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc)) / 0xc;
  param_4 = 0;
  if (0 < iVar3) {
    do {
      puVar7 = (uint *)(*(int *)(iVar4 + 0xbc) + iVar6);
      iVar5 = FUN_00b90410(this,puVar7);
      if (((iVar5 != 0) && (iVar5 = FUN_00b8f860(iVar5), iVar5 == param_3)) &&
         (local_8 = local_8 + 1, local_8 == param_2)) {
        uVar1 = puVar7[1];
        *param_1 = *puVar7;
        uVar2 = puVar7[2];
        param_1[1] = uVar1;
        param_1[2] = uVar2;
        return GHIDRA_UNKNOWN_RET;
      }
      param_4 = param_4 + 1;
      iVar6 = iVar6 + 0xc;
    } while (param_4 < iVar3);
  }
  uVar1 = DAT_0168a48c;
  *param_1 = DAT_0168a488;
  uVar2 = DAT_0168a490;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bbc950 @ 0x00bbc950 (SporeApp(V2).c:1242711) [ci_lift, unknown_ret]
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
undefined4 FUN_00bbc950_ghidra(uint *param_1, int param_2, int param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *this;
  void *pvVar5;
  int iVar6;
  uint *puVar7;
  int local_8;
  
  iVar6 = 0;
  iVar4 = param_4;
  if (param_4 == 0) {
    iVar4 = FUN_010212a0();
  }
  param_4 = 0;
  this = (void *)FUN_00401090();
  iVar3 = (*(int *)(iVar4 + 0xd4) - *(int *)(iVar4 + 0xd0)) / 0xc;
  local_8 = 0;
  if (0 < iVar3) {
    do {
      puVar7 = (uint *)(*(int *)(iVar4 + 0xd0) + iVar6);
      pvVar5 = FUN_004df550(this,puVar7);
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0x608) == 0) {
          param_4 = param_4 + 1;
        }
        if (param_4 == param_3 + -1 + param_2 * 2) {
          uVar1 = puVar7[1];
          *param_1 = *puVar7;
          uVar2 = puVar7[2];
          param_1[1] = uVar1;
          param_1[2] = uVar2;
          return GHIDRA_UNKNOWN_RET;
        }
      }
      local_8 = local_8 + 1;
      iVar6 = iVar6 + 0xc;
    } while (local_8 < iVar3);
  }
  uVar1 = DAT_0168a48c;
  *param_1 = DAT_0168a488;
  uVar2 = DAT_0168a490;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bbca30 @ 0x00bbca30 (SporeApp(V2).c:1242764) [ci_lift, unknown_ret]
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
undefined4 FUN_00bbca30_ghidra(uint *param_1, int param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *this;
  void *pvVar5;
  int iVar6;
  uint *puVar7;
  int local_8;
  
  iVar6 = 0;
  iVar4 = param_3;
  if (param_3 == 0) {
    iVar4 = FUN_01021260();
    iVar4 = *(int *)(iVar4 + 0x13c);
  }
  param_3 = 0;
  this = (void *)FUN_00401090();
  iVar3 = (*(int *)(iVar4 + 0xd4) - *(int *)(iVar4 + 0xd0)) / 0xc;
  local_8 = 0;
  if (0 < iVar3) {
    do {
      puVar7 = (uint *)(*(int *)(iVar4 + 0xd0) + iVar6);
      pvVar5 = FUN_004df550(this,puVar7);
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0x608) != 0) {
          param_3 = param_3 + 1;
        }
        if (param_3 == param_2) {
          uVar1 = puVar7[1];
          *param_1 = *puVar7;
          uVar2 = puVar7[2];
          param_1[1] = uVar1;
          param_1[2] = uVar2;
          return GHIDRA_UNKNOWN_RET;
        }
      }
      local_8 = local_8 + 1;
      iVar6 = iVar6 + 0xc;
    } while (local_8 < iVar3);
  }
  uVar1 = DAT_0168a48c;
  *param_1 = DAT_0168a488;
  uVar2 = DAT_0168a490;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bbcb10 @ 0x00bbcb10 (SporeApp(V2).c:1242818) [ci_lift, unknown_ret]
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
undefined4 FUN_00bbcb10_ghidra(uint *param_1, void *param_2)
{
  void *this;
  
  if (((*param_1 != DAT_0168a488) || (param_1[1] != DAT_0168a48c)) || (param_1[2] != DAT_0168a490))
  {
    if (param_2 == (void *)0x0) {
      param_2 = (void *)FUN_01021260();
    }
    FUN_00c745d0(param_2,0,param_1);
    this = (void *)EA_ArgScript_cParser_LineLocationInfo((int)param_2);
    if (this != (void *)0x0) {
      FUN_00c80680(this,'\0',param_1);
    }
    if ((*(uint *)(*(int *)((int)param_2 + 0x13c) + 0x2c) & 0x800) != 0) {
      FUN_01043c60(*(int *)((int)param_2 + 0x13c),(int *)param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bbcb90 @ 0x00bbcb90
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary >> (have 'int **' and 'int') @@ iVar3 = CONCAT31((int3)(DAT_0168a488 >> 8),(char)param_2); */
int FUN_00bbcb90_ghidra(int param_1, void *param_2)
{
  ghidra_unimplemented("FUN_00bbcb90_ghidra");
  return (int)0;
}
#if 0
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_48;
  int local_44;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c [3];
  
  pvVar1 = param_2;
  if (param_2 == (void *)0x0) {
    pvVar1 = (void *)FUN_01021260();
  }
  iVar3 = *(int *)((int)pvVar1 + 0x13c);
  FUN_00bbc870(&local_48,param_1,0x6d60a1cc,iVar3);
  FUN_00bbc540(&local_48,pvVar1);
  FUN_00bbc870(&local_3c,param_1,0x29c388a,iVar3);
  FUN_00bbc540(&local_3c,pvVar1);
  FUN_00bbc870(&local_30,param_1,0x3a8be428,iVar3);
  FUN_00bbc540(&local_30,pvVar1);
  if (((((local_48 != DAT_0168a488) || (local_44 != DAT_0168a48c)) || (local_40 != DAT_0168a490)) ||
      (((local_3c != DAT_0168a488 || (local_38 != DAT_0168a48c)) ||
       ((local_34 != DAT_0168a490 || ((local_30 != DAT_0168a488 || (local_2c != DAT_0168a48c))))))))
     || (param_2._0_1_ = '\0', local_28 != DAT_0168a490)) {
    param_2._0_1_ = '\x01';
  }
  if ((*(uint *)(iVar3 + 0x2c) & 0x800) == 0) {
    FUN_00bbca30(local_c,param_1,iVar3);
    FUN_00bbcb10(local_c,pvVar1);
    FUN_00bbc950(&local_18,param_1,1,iVar3);
    FUN_00bbcb10(&local_18,pvVar1);
    FUN_00bbc950(&local_24,param_1,0,iVar3);
    uVar2 = FUN_00bbcb10(&local_24,pvVar1);
    iVar3 = CONCAT31((int3)((uint)uVar2 >> 8),(char)param_2);
    if ((char)param_2 == '\0') {
      if (((((local_24 == DAT_0168a488) && (local_20 == DAT_0168a48c)) &&
           (iVar3 = DAT_0168a490, local_1c == DAT_0168a490)) &&
          ((local_18 == DAT_0168a488 && (local_14 == DAT_0168a48c)))) && (local_10 == DAT_0168a490))
      {
        iVar3 = FUN_005f78f0((int *)local_c,(int *)&DAT_0168a488);
        if ((char)iVar3 == '\0') {
          return iVar3;
        }
      }
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  else {
    iVar3 = CONCAT31((int3)(DAT_0168a488 >> 8),(char)param_2);
  }
  return iVar3;
#endif

// FUN_00bbcda0 @ 0x00bbcda0 (SporeApp(V2).c:1242911)
bool FUN_00bbcda0(int param_1, int param_2)
{
  int iVar1;
  
  if (param_2 == 0) {
    param_2 = FUN_010212a0();
  }
  if ((*(uint *)(param_2 + 0x2c) & 0x800) == 0) {
    iVar1 = *(int *)(param_2 + 0xd4) - *(int *)(param_2 + 0xd0);
  }
  else {
    iVar1 = *(int *)(param_2 + 0xc0) - *(int *)(param_2 + 0xbc);
  }
  return param_1 * 3 <= iVar1 / 0xc;
}

// FUN_00bbce00 @ 0x00bbce00 (SporeApp(V2).c:1242930)
bool FUN_00bbce00(int param_1, int param_2)
{
  if (param_2 == 0) {
    param_2 = FUN_010212a0();
  }
  return param_1 * 3 <= (*(int *)(param_2 + 0xc0) - *(int *)(param_2 + 0xbc)) / 0xc;
}

// FUN_00bbce40 @ 0x00bbce40 (SporeApp(V2).c:1242941)
int FUN_00bbce40(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    param_1 = FUN_010212a0();
  }
  iVar2 = param_1;
  if (param_1 == 0) {
    iVar2 = FUN_010212a0();
  }
  iVar2 = FUN_00fc2080(*(float *)(iVar2 + 0xb0),*(float *)(iVar2 + 0xb4));
  if (0 < iVar2) {
    iVar4 = iVar2 * 3;
    do {
      iVar3 = param_1;
      if (param_1 == 0) {
        iVar3 = FUN_010212a0();
      }
      if ((*(uint *)(iVar3 + 0x2c) & 0x800) == 0) {
        iVar1 = (*(int *)(iVar3 + 0xd4) - *(int *)(iVar3 + 0xd0)) / 0xc;
        iVar3 = iVar1 - iVar4;
      }
      else {
        iVar1 = (*(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc)) / 0xc;
        iVar3 = iVar1 - iVar4;
      }
      if (SBORROW4(iVar1,iVar4) == iVar3 < 0) {
        return iVar2;
      }
      iVar2 = iVar2 + -1;
      iVar4 = iVar4 + -3;
    } while (0 < iVar2);
  }
  return 0;
}

// FUN_00bbcf00 @ 0x00bbcf00 (SporeApp(V2).c:1242984) [ci_lift, vcall_this]
void FUN_00bbcf00_ghidra(void *param_1, double param_2_, double param_3_, undefined4 param_4)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  void *this;
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *this_00;
  void **ppvVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  
  this = param_1;
  iVar7 = *(int *)((int)param_1 + 0x13c);
  FUN_00c70a00(param_1,param_2);
  FUN_00c70a50(this,param_3);
  fVar9 = FUN_00c71d30((int)this);
  FUN_00c71da0(this,(float)fVar9);
  pvVar2 = (void *)FUN_01021260();
  if (this == pvVar2) {
    iVar3 = FUN_01021080();
    if (iVar3 == 0) {
      iVar3 = FUN_00b3d350();
      if (*(int **)(iVar3 + 0x24) != (int *)0x0) {
        this_00 = (undefined4 *)(**(code **)(**(int **)(iVar3 + 0x24) + 0x10))((void *)(*(int *)(iVar3 + 0x24)));
        if (this_00 != (undefined4 *)0x0) {
          fVar9 = FUN_00fbda80(this_00);
          param_1 = (void *)ghidra_f2p((param_3 - 0.8));
          ppvVar4 = (void **)&param_2;
          if (param_2 <= param_3 - 0.8) {
            ppvVar4 = &param_1;
          }
          FUN_00fbddb0(this_00,ghidra_p2f((void *)(*ppvVar4)),param_3,(char)param_4);
          uVar5 = FUN_00c70a70((int)this);
          if ((char)uVar5 == '\0') {
            FUN_00c70aa0(this,(float)this_00[0x180]);
          }
          fVar10 = FUN_00fbda80(this_00);
          if ((float10)(float)fVar9 != fVar10) {
            piVar6 = (int *)SP_MessageServer();
            (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x45fe992,0,0);
          }
        }
        iVar3 = FUN_00c71e30((int)this);
        if (iVar3 != 0) {
          bVar1 = FUN_00c308b0(iVar3);
          if (bVar1) {
            iVar7 = FUN_00bbc670(iVar7);
            if (0 < iVar7) {
              pfVar8 = (float *)FUN_01021090();
              iVar7 = FUN_01002bd0();
              pvVar2 = (void *)FUN_00b1fdb0(iVar7);
              FUN_00ffaa90(pvVar2,pfVar8);
              uVar11 = 0x131a9f54;
              uVar5 = 0xc4875746;
              pvVar2 = (void *)FUN_00b3d3e0();
              FUN_00dd8640(pvVar2,uVar5,uVar11);
              FUN_00c70de0(this,1);
            }
          }
        }
      }
      iVar7 = FUN_00b3d470();
      if (iVar7 != 0) {
        iVar7 = FUN_00b3d470();
        FUN_01034880(iVar7);
      }
    }
  }
  return;
}

// FUN_00bbd0a0 @ 0x00bbd0a0 (SporeApp(V2).c:1243063)
void FUN_00bbd0a0(void *this, int param_1)
{
  FUN_00b3d350();
  *(int *)((int)this + 100) = *(int *)((int)this + 100) + param_1;
  if (2000 < *(int *)((int)this + 100)) {
    *(undefined4 *)((int)this + 100) = 2000;
    return;
  }
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 100);
  return;
}

// FUN_00bbd0e0 @ 0x00bbd0e0 (SporeApp(V2).c:1243078)
int * FUN_00bbd0e0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x14);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 != param_2) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x14)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
    FUN_00f47380(param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  *param_3 = *(int *)(iVar1 + 0x14);
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00bbd160 @ 0x00bbd160 (SporeApp(V2).c:1243110) [vcall_this]
undefined4 FUN_00bbd160(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x403df5c);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x403df5f);
    return uVar2;
  }
  return 0;
}

// FUN_00bbd180 @ 0x00bbd180 (SporeApp(V2).c:1243126)
void FUN_00bbd180(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined *param_6)
{
  int iVar1;
  char cVar2;
  int iVar3;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar3 = iVar1 + 2;
    if (param_3 <= iVar3) break;
    cVar2 = (*(code *)param_6)(*(undefined4 *)(param_1 + iVar3 * 4),
                               *(undefined4 *)(param_1 + -4 + iVar3 * 4));
    if (cVar2 != '\0') {
      iVar3 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
    param_4 = iVar3;
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar3 * 4);
    param_4 = iVar1 + 1;
  }
  FUN_00d52cb0(param_1,param_2,param_4,param_5,param_6);
  return;
}

// FUN_00bbd1f0 @ 0x00bbd1f0 (SporeApp(V2).c:1243156) [vcall_this]
void FUN_00bbd1f0(int param_1, int param_2, int param_3, int *param_4, undefined *param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    cVar4 = (*(code *)param_5)(*(undefined4 *)(param_1 + param_3 * 4),param_4);
    if (cVar4 == '\0') break;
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
                    // WARNING: Could not recover jumptable at 0x00bbd28f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00bbd2a0 @ 0x00bbd2a0 (SporeApp(V2).c:1243201) [frame]
undefined4 FUN_00bbd2a0(float *param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0xc8);
  float param_2 = (float)param_2_;
  int iVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  undefined3 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_c5 GHIDRA_FVAR(undefined1, 0xc5)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(uint, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FARR(float, [4], 0x98)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FARR(int, [28], 0x74)
  
  local_a0 = *(int *)(param_3 + 0x10);
  local_88 = *param_1;
  uVar8 = *(uint *)(param_3 + 8);
  local_c5 = 0;
  fVar3 = 1.0 / SQRT(param_1[1] * param_1[1] + local_88 * local_88 + param_1[2] * param_1[2]);
  local_84 = param_1[1] * fVar3;
  local_88 = local_88 * fVar3;
  local_98[3] = fVar3 * param_2 * fVar3 * param_2;
  local_80 = fVar3 * param_1[2];
  local_9c = (float)(int)uVar8;
  iVar4 = (int)ROUND(local_9c * fVar3 * param_2);
  local_a8 = *param_1;
  fVar10 = local_9c * 0.5;
  fVar3 = ABS(local_a8);
  local_b4 = param_1[1];
  local_7c = ABS(local_b4);
  local_ac = param_1[2];
  local_b0 = ABS(local_ac);
  if ((local_b0 < fVar3) || (local_b0 < local_7c)) {
    if (local_7c < fVar3) {
      local_c0 = (uint)((local_b4 / local_a8 + 1.0) * fVar10);
      local_bc = (uint)((param_1[2] / fVar3 + 1.0) * fVar10);
      local_b8 = 2;
      if (*param_1 < 0.0) {
        local_b8 = 3;
      }
    }
    else {
      local_c0 = (uint)((local_ac / local_b4 + 1.0) * fVar10);
      local_bc = (uint)((*param_1 / local_7c + 1.0) * fVar10);
      if (param_1[1] < 0.0) {
        local_b8 = 5;
      }
      else {
        local_b8 = 4;
      }
    }
  }
  else {
    local_c0 = (uint)((local_a8 / local_ac + 1.0) * fVar10);
    local_b0 = (param_1[1] / local_b0 + 1.0) * fVar10;
    local_bc = (uint)local_b0;
    if (param_1[2] < 0.0) {
      local_b8 = 1;
    }
    else {
      local_b8 = 0;
    }
  }
  if (local_c0 == uVar8) {
    local_c0 = local_c0 - 1;
  }
  if (local_bc == uVar8) {
    local_bc = local_bc - 1;
  }
  if ((0 < iVar4) &&
     (local_a4 = uVar8, local_ac = (float)FUN_00685450(uVar8,(int *)&local_c0,iVar4,&local_78),
     0 < (int)local_ac)) {
    piVar9 = local_74;
    do {
      iVar4 = piVar9[1];
      if (iVar4 < piVar9[3]) {
        do {
          iVar7 = *piVar9;
          if (iVar7 < piVar9[2]) {
            do {
              uVar2 = piVar9[-1];
              pcVar5 = (char *)((uVar2 * uVar8 + iVar4) * uVar8 + iVar7 + local_a0);
              if (*pcVar5 != -1) {
                fVar12 = ((float)iVar4 + 0.5) * (1.0 / local_9c) * 2.0 - 1.0;
                fVar11 = ((float)iVar7 + 0.5) * (1.0 / local_9c) * 2.0 - 1.0;
                iVar1 = ((int)uVar2 >> 1) * 4;
                fVar3 = 1.0 / SQRT(fVar11 * fVar11 + fVar12 * fVar12 + 1.0);
                fVar10 = fVar3;
                if ((uVar2 & 1) != 0) {
                  fVar10 = -fVar3;
                }
                local_98[(byte)(&DAT_014665d8)[iVar1]] = fVar10 * fVar11;
                local_98[(byte)(&DAT_014665d9)[iVar1]] = fVar3 * fVar12;
                local_98[(byte)(&DAT_014665da)[iVar1]] = fVar10;
                if ((local_98[2] - local_80) * (local_98[2] - local_80) +
                    (local_98[1] - local_84) * (local_98[1] - local_84) +
                    (local_98[0] - local_88) * (local_98[0] - local_88) <= local_98[3]) {
                  *pcVar5 = -1;
                  local_c5 = 1;
                }
              }
              iVar7 = iVar7 + 1;
              uVar8 = local_a4;
            } while (iVar7 < piVar9[2]);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < piVar9[3]);
      }
      piVar9 = piVar9 + 5;
      local_ac = (float)((int)local_ac + -1);
    } while (local_ac != 0.0);
  }
  pcVar5 = (char *)((local_b8 * uVar8 + local_bc) * uVar8 + local_c0 + local_a0);
  uVar6 = (undefined3)((uint)pcVar5 >> 8);
  if (*pcVar5 == -1) {
    return CONCAT31(uVar6,local_c5);
  }
  *pcVar5 = -1;
  return CONCAT31(uVar6,1);
}
#undef local_c5
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74

// FUN_00bbd6c0 @ 0x00bbd6c0 (SporeApp(V2).c:1243344) [ci_lift]
void FUN_00bbd6c0_ghidra(int *param_1)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = FUN_00b3d3b0();
  pvVar2 = *(void **)(iVar1 + 0x38);
  FUN_00f921d0(pvVar2,0x80);
  iVar1 = param_1[1] - *param_1 >> 4;
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      FUN_00bbd2a0((float *)(*param_1 + iVar3),*(float *)(*param_1 + 0xc + iVar3),(int)pvVar2);
      iVar3 = iVar3 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uVar4 = 0xf;
  pvVar2 = (void *)FUN_00b3d3b0();
  FUN_00b2a750(pvVar2,uVar4);
  return;
}

// FUN_00bbd730 @ 0x00bbd730 (SporeApp(V2).c:1243372)
void FUN_00bbd730(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  void *this;
  int iVar12;
  char *pcVar13;
  float *pfVar14;
  float *pfVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  float local_78;
  
  if (*param_1 != param_1[1]) {
    bVar7 = false;
    iVar8 = FUN_00b3d350();
    fVar16 = FUN_00b7e4d0(iVar8);
    fVar1 = (float)(fVar16 * (float10)0.0078125);
    iVar8 = FUN_00b3d3b0();
    pfVar9 = (float *)*param_1;
    pfVar2 = (float *)param_1[1];
    iVar8 = *(int *)(*(int *)(iVar8 + 0x38) + 0x10);
    pfVar14 = pfVar9 + 3;
    if (pfVar14 != pfVar2) {
      do {
        fVar21 = pfVar9[1];
        fVar20 = *pfVar9;
        fVar22 = pfVar9[2];
        fVar17 = pfVar14[1] - fVar21;
        fVar23 = *pfVar14 - fVar20;
        fVar18 = pfVar14[2] - fVar22;
        fVar3 = SQRT(fVar18 * fVar18 + fVar23 * fVar23 + fVar17 * fVar17);
        if (1.5258789e-05 < fVar3) {
          fVar19 = 1.0 / fVar3;
          local_78 = 0.0;
          if (0.0 < fVar3) {
            do {
              fVar4 = ABS(fVar20);
              fVar6 = ABS(fVar21);
              fVar5 = ABS(fVar22);
              if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
                if (fVar6 < fVar4) {
                  iVar10 = (int)((fVar21 / fVar20 + 1.0) * 64.0);
                  iVar11 = (int)((fVar22 / fVar4 + 1.0) * 64.0);
                  iVar12 = 2;
                  if (fVar20 < 0.0) {
                    iVar12 = 3;
                  }
                }
                else {
                  iVar10 = (int)((fVar22 / fVar21 + 1.0) * 64.0);
                  iVar11 = (int)((fVar20 / fVar6 + 1.0) * 64.0);
                  if (fVar21 < 0.0) {
                    iVar12 = 5;
                  }
                  else {
                    iVar12 = 4;
                  }
                }
              }
              else {
                iVar10 = (int)((fVar20 / fVar22 + 1.0) * 64.0);
                iVar11 = (int)((fVar21 / fVar5 + 1.0) * 64.0);
                if (fVar22 < 0.0) {
                  iVar12 = 1;
                }
                else {
                  iVar12 = 0;
                }
              }
              if (iVar10 == 0x80) {
                iVar10 = 0x7f;
              }
              if (iVar11 == 0x80) {
                iVar11 = 0x7f;
              }
              pcVar13 = (char *)((iVar12 * 0x80 + iVar11) * 0x80 + iVar10 + iVar8);
              if (*pcVar13 == '\0') {
                bVar7 = true;
              }
              fVar20 = fVar19 * fVar23 * fVar1 + fVar20;
              fVar21 = fVar17 * fVar19 * fVar1 + fVar21;
              fVar22 = fVar18 * fVar19 * fVar1 + fVar22;
              local_78 = local_78 + fVar1;
              *pcVar13 = -1;
            } while (local_78 < fVar3);
          }
          fVar21 = *pfVar14;
          fVar3 = ABS(fVar21);
          fVar20 = pfVar14[1];
          fVar18 = ABS(fVar20);
          fVar22 = pfVar14[2];
          fVar17 = ABS(fVar22);
          if ((fVar17 < fVar3) || (fVar17 < fVar18)) {
            if (fVar18 < fVar3) {
              iVar10 = (int)((fVar20 / fVar21 + 1.0) * 64.0);
              iVar11 = (int)((pfVar14[2] / fVar3 + 1.0) * 64.0);
              iVar12 = 2;
              if (*pfVar14 < 0.0) {
                iVar12 = 3;
              }
            }
            else {
              iVar10 = (int)((fVar22 / fVar20 + 1.0) * 64.0);
              iVar11 = (int)((*pfVar14 / fVar18 + 1.0) * 64.0);
              if (pfVar14[1] < 0.0) {
                iVar12 = 5;
              }
              else {
                iVar12 = 4;
              }
            }
          }
          else {
            iVar10 = (int)((fVar21 / fVar22 + 1.0) * 64.0);
            iVar11 = (int)((pfVar14[1] / fVar17 + 1.0) * 64.0);
            if (pfVar14[2] < 0.0) {
              iVar12 = 1;
            }
            else {
              iVar12 = 0;
            }
          }
          if (iVar10 == 0x80) {
            iVar10 = 0x7f;
          }
          if (iVar11 == 0x80) {
            iVar11 = 0x7f;
          }
          pcVar13 = (char *)((iVar12 * 0x80 + iVar11) * 0x80 + iVar10 + iVar8);
          if (*pcVar13 == '\0') {
            bVar7 = true;
          }
          *pcVar13 = -1;
        }
        pfVar15 = pfVar14 + 3;
        pfVar9 = pfVar14;
        pfVar14 = pfVar15;
      } while (pfVar15 != pfVar2);
      if ((bVar7) && (param_2 != '\0')) {
        uVar24 = 0xf;
        this = (void *)FUN_00b3d3b0();
        FUN_00b2a750(this,uVar24);
      }
    }
  }
  return;
}

// FUN_00bbdbf0 @ 0x00bbdbf0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_48 = (void *)ABS(local_50); */
void FUN_00bbdbf0_ghidra(float *param_1, double param_2_)
{
  ghidra_unimplemented("FUN_00bbdbf0_ghidra");
}
#if 0
  byte bVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  char local_58 [4];
  float local_54;
  float local_50;
  float local_4c;
  void *local_48;
  float local_44;
  void *local_40;
  float local_3c;
  float local_38 [6];
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  
  fVar12 = param_2 * param_2;
  pfVar8 = param_1;
  local_3c = fVar12;
  pvVar4 = (void *)FUN_00b3d3b0();
  FUN_00b2d870(pvVar4,pfVar8,fVar12);
  iVar5 = FUN_01021260();
  if ((iVar5 != 0) && (iVar5 = EA_ArgScript_cParser_LineLocationInfo(iVar5), iVar5 != 0)) {
    local_4c = *param_1;
    local_58[0] = '\0';
    local_58[1] = '\0';
    fVar12 = ABS(local_4c);
    local_58[2] = '\0';
    local_50 = param_1[1];
    local_48 = (void *)ABS(local_50);
    local_54 = param_1[2];
    local_44 = ABS(local_54);
    if ((local_44 < fVar12) || (local_44 < (float)local_48)) {
      if ((float)local_48 < fVar12) {
        local_38[0] = (float)(int)((local_50 / local_4c + 1.0) * 2.0);
        local_38[1] = (float)(int)((param_1[2] / fVar12 + 1.0) * 2.0);
        local_38[2] = 2.8026e-45;
        if (*param_1 < 0.0) {
          local_38[2] = 4.2039e-45;
        }
      }
      else {
        local_38[0] = (float)(int)((local_54 / local_50 + 1.0) * 2.0);
        local_38[1] = (float)(int)((*param_1 / (float)local_48 + 1.0) * 2.0);
        if (param_1[1] < 0.0) {
          local_38[2] = 7.00649e-45;
        }
        else {
          local_38[2] = 5.60519e-45;
        }
      }
    }
    else {
      local_38[0] = (float)(int)((local_4c / local_54 + 1.0) * 2.0);
      local_44 = (param_1[1] / local_44 + 1.0) * 2.0;
      local_38[1] = (float)(int)local_44;
      if (param_1[2] < 0.0) {
        local_38[2] = 1.4013e-45;
      }
      else {
        local_38[2] = 0.0;
      }
    }
    if (local_38[0] == 5.60519e-45) {
      local_38[0] = 4.2039e-45;
    }
    if (local_38[1] == 5.60519e-45) {
      local_38[1] = 4.2039e-45;
    }
    pvVar4 = (void *)(iVar5 + 0x50);
    local_40 = pvVar4;
    piVar6 = (int *)FUN_00c7e1a0(pvVar4,(int *)local_38);
    iVar5 = 0;
    do {
      piVar7 = piVar6 + 4;
      if (*piVar7 != 0) {
        *piVar7 = 0;
        piVar6[1] = 0;
        piVar6[2] = 0;
        piVar6[3] = 0;
        local_58[iVar5] = '\x01';
        pvVar4 = local_40;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar7;
    } while (iVar5 < 3);
    local_48 = (void *)FUN_00b3d350();
    FUN_00c7ead0(pvVar4,&local_20);
    while (local_14 != 0) {
      iVar5 = ((int)local_18 >> 1) * 4;
      local_40 = (void *)(((float)local_20 + 0.5) * 0.5 - 1.0);
      local_44 = ((float)local_1c + 0.5) * 0.5 - 1.0;
      local_4c = 1.0 / SQRT(local_44 * local_44 + (float)local_40 * (float)local_40 + 1.0);
      fVar12 = local_4c;
      if ((local_18 & 1) != 0) {
        fVar12 = -local_4c;
      }
      bVar1 = (&DAT_014665d9)[iVar5];
      bVar2 = (&DAT_014665da)[iVar5];
      local_38[(byte)(&DAT_014665d8)[iVar5]] = fVar12 * (float)local_40;
      local_38[bVar1] = local_4c * local_44;
      local_38[bVar2] = fVar12;
      pfVar8 = (float *)FUN_00b815a0(local_48,local_38 + 3,local_38);
      local_38[0] = *pfVar8;
      local_38[1] = pfVar8[1];
      local_38[2] = pfVar8[2];
      if ((local_38[2] - param_1[2]) * (local_38[2] - param_1[2]) +
          (local_38[1] - param_1[1]) * (local_38[1] - param_1[1]) +
          (local_38[0] - *param_1) * (local_38[0] - *param_1) < local_3c) {
        iVar11 = 0;
        iVar9 = 0;
        iVar5 = local_14;
        do {
          iVar3 = local_14;
          if (*(int *)(iVar9 + 0x10 + iVar5) != 0) {
            *(undefined4 *)(iVar9 + 0x10 + iVar5) = 0;
            local_58[iVar11] = '\x01';
            iVar5 = iVar3;
          }
          iVar9 = iVar9 + 0x10;
          iVar11 = iVar11 + 1;
        } while (iVar9 < 0x30);
      }
      FUN_00c7e160(&local_20);
    }
    uVar10 = (uint)(local_58[0] != '\0');
    if (local_58[1] != '\0') {
      uVar10 = uVar10 | 2;
    }
    if (local_58[2] != '\0') {
      uVar10 = uVar10 | 4;
    }
    pvVar4 = (void *)FUN_00b3d3b0();
    FUN_00b2a750(pvVar4,uVar10);
  }
  return;
#endif

// FUN_00bbdff0 @ 0x00bbdff0 (SporeApp(V2).c:1243693) [frame]
void FUN_00bbdff0(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  void *this;
  float *pfVar10;
  float fVar11;
#define local_38 GHIDRA_FARR(float, [6], 0x38)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  iVar8 = FUN_01021260();
  iVar8 = EA_ArgScript_cParser_LineLocationInfo(iVar8);
  if (iVar8 != 0) {
    fVar1 = *param_1;
    fVar11 = ABS(fVar1);
    fVar2 = param_1[1];
    fVar7 = ABS(fVar2);
    fVar3 = param_1[2];
    fVar6 = ABS(fVar3);
    if ((fVar6 < fVar11) || (fVar6 < fVar7)) {
      if (fVar7 < fVar11) {
        local_38[0] = (float)(int)((fVar2 / fVar1 + 1.0) * 2.0);
        local_38[1] = (float)(int)((param_1[2] / fVar11 + 1.0) * 2.0);
        local_38[2] = 2.8026e-45;
        if (*param_1 < 0.0) {
          local_38[2] = 4.2039e-45;
        }
      }
      else {
        local_38[0] = (float)(int)((fVar3 / fVar2 + 1.0) * 2.0);
        local_38[1] = (float)(int)((*param_1 / fVar7 + 1.0) * 2.0);
        if (param_1[1] < 0.0) {
          local_38[2] = 7.00649e-45;
        }
        else {
          local_38[2] = 5.60519e-45;
        }
      }
    }
    else {
      local_38[0] = (float)(int)((fVar1 / fVar3 + 1.0) * 2.0);
      local_38[1] = (float)(int)((param_1[1] / fVar6 + 1.0) * 2.0);
      if (param_1[2] < 0.0) {
        local_38[2] = 1.4013e-45;
      }
      else {
        local_38[2] = 0.0;
      }
    }
    if (local_38[0] == 5.60519e-45) {
      local_38[0] = 4.2039e-45;
    }
    if (local_38[1] == 5.60519e-45) {
      local_38[1] = 4.2039e-45;
    }
    iVar9 = FUN_00c7e1a0((void *)(iVar8 + 0x50),(int *)local_38);
    if (*(int *)(iVar9 + 0x40) != 0) {
      *(undefined4 *)(iVar9 + 0x40) = 0;
    }
    if (*(int *)(iVar9 + 0x50) != 0) {
      *(undefined4 *)(iVar9 + 0x50) = 0;
    }
    this = (void *)FUN_00b3d350();
    FUN_00c7ead0((void *)(iVar8 + 0x50),&local_20);
    while (local_14 != 0) {
      iVar8 = ((int)local_18 >> 1) * 4;
      fVar3 = ((float)local_20 + 0.5) * 0.5 - 1.0;
      fVar1 = ((float)local_1c + 0.5) * 0.5 - 1.0;
      fVar2 = 1.0 / SQRT(fVar1 * fVar1 + fVar3 * fVar3 + 1.0);
      fVar11 = fVar2;
      if ((local_18 & 1) != 0) {
        fVar11 = -fVar2;
      }
      bVar4 = (&DAT_014665d9)[iVar8];
      bVar5 = (&DAT_014665da)[iVar8];
      local_38[(byte)(&DAT_014665d8)[iVar8]] = fVar11 * fVar3;
      local_38[bVar4] = fVar2 * fVar1;
      local_38[bVar5] = fVar11;
      pfVar10 = (float *)FUN_00b815a0(this,local_38 + 3,local_38);
      local_38[0] = *pfVar10;
      local_38[1] = pfVar10[1];
      local_38[2] = pfVar10[2];
      if ((param_1[2] - local_38[2]) * (param_1[2] - local_38[2]) +
          (param_1[1] - local_38[1]) * (param_1[1] - local_38[1]) +
          (*param_1 - local_38[0]) * (*param_1 - local_38[0]) < param_2 * param_2) {
        iVar8 = 0x40;
        do {
          if (*(int *)(iVar8 + local_14) != 0) {
            *(undefined4 *)(iVar8 + local_14) = 0;
          }
          iVar8 = iVar8 + 0x10;
        } while (iVar8 < 0x60);
      }
      FUN_00c7e160(&local_20);
    }
  }
  return;
}
#undef local_38
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00bbe370 @ 0x00bbe370 (SporeApp(V2).c:1243805) [frame]
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
uint FUN_00bbe370(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  if (param_1 == 0) {
    param_1 = FUN_010212a0();
  }
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = FUN_010212a0();
  }
  iVar1 = FUN_00fc2080(*(float *)(iVar1 + 0xb0),*(float *)(iVar1 + 0xb4));
  piVar2 = (int *)FUN_00bbc870(local_c,iVar1,0x6d60a1cc,param_1);
  if (((*piVar2 == DAT_0168a488) && (piVar2[1] == DAT_0168a48c)) &&
     (piVar2 = (int *)piVar2[2], piVar2 == DAT_0168a490)) {
    piVar2 = (int *)FUN_00bbc870(local_c,iVar1,0x29c388a,param_1);
    if (((*piVar2 == DAT_0168a488) && (piVar2[1] == DAT_0168a48c)) &&
       ((int *)piVar2[2] == DAT_0168a490)) {
      piVar2 = (int *)FUN_00bbc870(local_c,iVar1,0x3a8be428,param_1);
      if (((*piVar2 == DAT_0168a488) && (piVar2[1] == DAT_0168a48c)) &&
         (piVar2 = (int *)piVar2[2], piVar2 == DAT_0168a490)) {
        return (uint)piVar2 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_c
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bbe470 @ 0x00bbe470 (SporeApp(V2).c:1243838) [ci_lift, frame, regvars]
float FUN_00bbe470_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined **this;
  uint uVar5;
  float fVar6;
  undefined4 unaff_EDI;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar6 = param_1;
  if (param_1 == 0.0) {
    iVar1 = FUN_01021260();
    fVar6 = *(float *)(iVar1 + 0x13c);
  }
  iVar1 = FUN_00b8de30((int)fVar6);
  iVar2 = FUN_00b3d2a0();
  iVar2 = FUN_00885c90(iVar2);
  iVar3 = FUN_00b1fdb0(iVar1);
  if (iVar3 == iVar2) {
    iVar2 = FUN_00b3d2a0();
    iVar2 = FUN_00ba93b0(iVar2);
    iVar2 = FUN_00c30c60(iVar2);
    if (iVar1 == iVar2) {
      return 4.2039e-45;
    }
    iVar1 = FUN_00b8de30((int)fVar6);
    pfVar4 = (float *)FUN_005c65e0(iVar1);
    local_4 = SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
    iVar1 = FUN_00b3d2a0();
    fVar6 = *(float *)(iVar1 + 0x1bc);
    this = FUN_01029940();
    pfVar4 = (float *)FUN_0102a3e0(this,unaff_EDI);
    uVar5 = (uint)(local_4 < *pfVar4 * fVar6);
    if (local_4 < pfVar4[1] * fVar6) {
      uVar5 = uVar5 + 1;
    }
    if (local_4 < pfVar4[2] * fVar6) {
      uVar5 = uVar5 + 1;
    }
  }
  else {
    if ((*(uint *)((int)fVar6 + 0x2c) & 0x800) != 0) {
      return 0.0;
    }
    uVar5 = FUN_00bbce40((int)fVar6);
  }
  pfVar4 = &param_1;
  local_4 = 1.4013e-45;
  if ((int)uVar5 < 2) {
    pfVar4 = &local_4;
  }
  return *pfVar4;
}
#undef local_4

// FUN_00bbe5c0 @ 0x00bbe5c0 (SporeApp(V2).c:1243898)
bool FUN_00bbe5c0(int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_01021260();
    param_1 = *(int *)(iVar1 + 0x13c);
  }
  iVar1 = FUN_00bbce40(param_1);
  return 0 < iVar1;
}

// FUN_00bbe5f0 @ 0x00bbe5f0 (SporeApp(V2).c:1243913) [ci_lift, regvars]
undefined4 * FUN_00bbe5f0_ghidra(int param_1)
{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined **this;
  int *piVar5;
  undefined4 *puVar6;
  char cVar7;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  float extraout_var;
  float fVar8;
  
  if (param_1 == 0) {
    param_1 = FUN_010212a0();
  }
  iVar2 = FUN_00b8de30(param_1);
  fVar8 = extraout_var;
  iVar3 = FUN_00b3d2a0();
  iVar3 = FUN_00885c90(iVar3);
  iVar2 = FUN_00b1fdb0(iVar2);
  if (iVar2 == iVar3) {
    iVar2 = FUN_00b8de30(param_1);
    pfVar4 = (float *)FUN_005c65e0(iVar2);
    fVar8 = SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
    iVar2 = FUN_00b3d2a0();
    fVar1 = *(float *)(iVar2 + 0x1bc);
    this = FUN_01029940();
    pfVar4 = (float *)FUN_0102a3e0(this,unaff_ESI);
    cVar7 = fVar8 < *pfVar4 * fVar1;
    if (fVar8 < pfVar4[1] * fVar1) {
      cVar7 = cVar7 + '\x01';
    }
    if (fVar8 < pfVar4[2] * fVar1) {
      cVar7 = cVar7 + '\x01';
    }
    switch(cVar7) {
    case '\0': ;
switchD_00bbe6ba_caseD_0: ;
      return (undefined4 *)&DAT_00000001;
    case '\x01': ;
      goto switchD_00bbe6ba_caseD_1;
    case '\x02': ;
      goto switchD_00bbe6ba_caseD_2;
    case '\x03': ;
      goto switchD_00bbe6ba_caseD_3;
    }
  }
  if ((*(uint *)(param_1 + 0x2c) & 0x800) == 0) {
    iVar2 = FUN_00bbce40(param_1);
    if (iVar2 == 1) {
switchD_00bbe6ba_caseD_1: ;
      puVar6 = FUN_01049a10();
      puVar6 = (undefined4 *)FUN_01049e70(puVar6,unaff_ESI,unaff_EBX,fVar8);
      return puVar6;
    }
    if (iVar2 == 2) {
switchD_00bbe6ba_caseD_2: ;
      puVar6 = FUN_01049a10();
      puVar6 = (undefined4 *)FUN_01049eb0(puVar6,unaff_ESI,unaff_EBX,fVar8);
      return puVar6;
    }
    if (iVar2 == 3) {
switchD_00bbe6ba_caseD_3: ;
      piVar5 = FUN_01049a10();
      puVar6 = FUN_01049ef0(piVar5);
      return puVar6;
    }
  }
  goto switchD_00bbe6ba_caseD_0;
}

// FUN_00bbe740 @ 0x00bbe740 (SporeApp(V2).c:1243990) [ci_lift, frame]
int FUN_00bbe740_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *this;
  int iVar1;
  undefined *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  local_18 = 0;
  this = param_1;
  if (param_1 == (undefined4 *)0x0) {
    this = (undefined4 *)FUN_01021260();
  }
  iVar1 = FUN_00c70e00((int)this);
  if ((iVar1 == 5) && (puVar2 = (undefined *)FUN_00b5b800(), puVar2 == &DAT_01654c05)) {
    pvVar3 = (void *)FUN_01021300();
    FUN_00c308e0(pvVar3,this[0x4f]);
    puVar4 = (undefined4 *)FUN_01021260();
    if ((this != puVar4) || (iVar1 = FUN_01021080(), iVar1 != 0)) {
      FUN_00c73520(this,&local_14);
      param_1 = local_14;
      if (local_14 != local_10) {
        do {
          pvVar3 = (void *)*param_1;
          iVar5 = FUN_00ff0870((int)pvVar3);
          uVar6 = FUN_00ff0760((int)pvVar3);
          iVar1 = this[0x4f];
          FUN_00b3d430();
          puVar4 = FUN_00bbe5f0(iVar1);
          if ((int)puVar4 < (int)(iVar5 + uVar6)) {
            FUN_00ff1da0(pvVar3,(int)puVar4,(void *)this[0x4f]);
            local_18 = local_18 + ((iVar5 + uVar6) - (int)puVar4);
          }
          param_1 = param_1 + 1;
        } while (param_1 != local_10);
      }
      if ((local_14 != (undefined4 *)0x0) && (local_14[-1] != 0)) {
        FUN_00f47380((int)local_14);
      }
    }
    return local_18;
  }
  return 0;
}
#undef local_18
#undef local_14
#undef local_10

// FUN_00bbe850 @ 0x00bbe850 (SporeApp(V2).c:1244043)
bool FUN_00bbe850(int param_1, int param_2, int param_3)
{
  bool bVar1;
  
  if (param_3 == 0) {
    param_3 = FUN_010212a0();
  }
  if (param_1 != 1) {
    bVar1 = FUN_00bbcda0(param_1 + -1,param_3);
    if (!bVar1) {
      return false;
    }
  }
  if (param_2 < 4) {
    return true;
  }
  return param_1 * 3 <= (*(int *)(param_3 + 0xc0) - *(int *)(param_3 + 0xbc)) / 0xc;
}

// FUN_00bbe8c0 @ 0x00bbe8c0 (SporeApp(V2).c:1244065) [ci_lift, unknown_ret]
undefined4 FUN_00bbe8c0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
  }
  puVar1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bbe910 @ 0x00bbe910 (SporeApp(V2).c:1244084)
void FUN_00bbe910(int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = *param_2;
    piVar1[3] = param_2[1];
    piVar1[4] = param_2[2];
  }
  *piVar1 = param_1;
  piVar1[1] = *(int *)(param_1 + 4);
  **(int **)(param_1 + 4) = (int)piVar1;
  *(int **)(param_1 + 4) = piVar1;
  return;
}

// FUN_00bbe970 @ 0x00bbe970 (SporeApp(V2).c:1244104) [vcall_this]
void FUN_00bbe970(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 && (cVar6 = (*(code *)param_3)(piVar1,piVar4[-1]), cVar6 != '\0')))
      {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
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

// FUN_00bbea40 @ 0x00bbea40 (SporeApp(V2).c:1244157) [vcall_this]
void FUN_00bbea40(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined *param_6)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    cVar3 = (*(code *)param_6)(*(undefined4 *)(param_1 + param_4 * 4),
                               *(undefined4 *)(param_1 + -4 + param_4 * 4));
    if (cVar3 != '\0') {
      param_4 = iVar2 + 1;
    }
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  if (param_4 == param_3) {
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + -4 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    iVar4 = iVar2 + 1;
  }
  piVar5 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)*param_5)((void *)(param_5));
  }
  FUN_00bbd1f0(param_1,param_2,iVar4,piVar5,param_6);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00bbeb11. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 4))((void *)(param_5));
    return;
  }
  return;
}

// FUN_00bbeb20 @ 0x00bbeb20 (SporeApp(V2).c:1244219)
void FUN_00bbeb20(int param_1, int param_2, undefined *param_3)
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
      FUN_00bbd180(param_1,iVar2,iVar3,iVar2,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00bbeb60 @ 0x00bbeb60 (SporeApp(V2).c:1244240)
void FUN_00bbeb60(undefined4 *param_1, int param_2, undefined *param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    puVar3 = (undefined4 *)(param_2 + -4);
    do {
      uVar1 = *puVar3;
      *puVar3 = *param_1;
      FUN_00bbd180((int)param_1,0,iVar2 + -1,0,uVar1,param_3);
      puVar3 = puVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)puVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// SP_cTerraformingManager_GetGonzagoSubsystemName @ 0x00bbebb0 (SporeApp(V2).c:1244263)
void SP_cTerraformingManager_GetGonzagoSubsystemName(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01466668;
  param_1[1] = &PTR_LAB_01466664;
  FUN_00ae6970(param_1 + 0x1a);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x15]);
  FUN_01068400(param_1[8],param_1[9]);
  param_1[10] = 0;
  if (1 < (uint)param_1[9]) {
    FUN_00f47380(param_1[8]);
  }
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_00bbec40 @ 0x00bbec40 (SporeApp(V2).c:1244281) [ci_lift, unknown_ret]
undefined4 FUN_00bbec40_ghidra(float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  FUN_00bbdff0(param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bbec60 @ 0x00bbec60 (SporeApp(V2).c:1244290) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00bbec60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00a3b2c0((void *)(param_1 + 0x1c),&local_8,(uint *)&stack0x00000004);
  if (local_8 != *(int *)(*(uint *)(param_1 + 0x20) + *(int *)(param_1 + 0x24) * 4)) {
    piVar1 = FUN_00bbd0e0((void *)(param_1 + 0x1c),&local_8,local_8,local_4);
    *(undefined1 *)(param_1 + 0x3c) = 1;
    return CONCAT31((int3)((uint)piVar1 >> 8),1);
  }
  return *(uint *)(param_1 + 0x20) & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_00bbecc0 @ 0x00bbecc0 (SporeApp(V2).c:1244308) [regvars]
uint FUN_00bbecc0(uint *param_1, int param_2, int param_3, uint param_4)
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  void *this;
  int iVar6;
  undefined3 extraout_var;
  int iVar7;
  int iVar8;
  
  iVar8 = 0;
  iVar3 = param_3;
  if (param_3 == 0) {
    iVar3 = FUN_010212a0();
  }
  iVar4 = iVar3;
  if (iVar3 == 0) {
    iVar4 = FUN_010212a0();
  }
  iVar4 = FUN_00fc2080(*(float *)(iVar4 + 0xb0),*(float *)(iVar4 + 0xb4));
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = (*(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc)) / 0xc;
  iVar7 = 0;
  param_3 = 0;
  if (0 < iVar4) {
    do {
      puVar5 = (uint *)(*(int *)(iVar3 + 0xbc) + iVar8);
      if (((*param_1 == *puVar5) && (param_1[1] == puVar5[1])) && (param_1[2] == puVar5[2]))
      goto LAB_00bbee05;
      this = (void *)FUN_00b3d420();
      iVar6 = FUN_00b90410(this,puVar5);
      iVar6 = FUN_00b8f860(iVar6);
      if (iVar6 == param_2) {
        param_3 = param_3 + 1;
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0xc;
    } while (iVar7 < iVar4);
  }
  iVar8 = param_3 + 1;
  if (param_2 == 0x6d60a1cc) {
    iVar4 = 1;
  }
  else {
    iVar4 = (param_2 != 0x29c388a) + 2;
  }
  if (iVar8 < 4) {
    iVar7 = iVar3;
    if (iVar3 == 0) {
      iVar7 = FUN_010212a0();
    }
    if (iVar7 == 0) {
      iVar7 = FUN_010212a0();
    }
    iVar7 = FUN_00fc2080(*(float *)(iVar7 + 0xb0),*(float *)(iVar7 + 0xb4));
    if (iVar8 <= iVar7) {
      bVar1 = true;
      bVar2 = FUN_00bbe850(iVar8,iVar4,iVar3);
      puVar5 = (uint *)CONCAT31(extraout_var,bVar2);
      if (bVar2) {
LAB_00bbee05: ;
        return CONCAT31((int3)((uint)puVar5 >> 8),1);
      }
      goto LAB_00bbee11;
    }
  }
  bVar1 = false;
LAB_00bbee11: ;
  if (param_4 != 0) {
    *(bool *)param_4 = !bVar1;
  }
  return param_4 & 0xffffff00;
}

// FUN_00bbee30 @ 0x00bbee30 (SporeApp(V2).c:1244390) [regvars, vcall_this]
uint FUN_00bbee30(uint *param_1, undefined4 param_2, int param_3_, uint param_4, undefined1 *param_5)
{
  char param_3 = (char)param_3_;
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  void *this;
  uint *puVar8;
  void *pvVar9;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  int local_c;
  
  iVar12 = 0;
  uVar4 = param_4;
  if (param_4 == 0) {
    uVar4 = FUN_010212a0();
  }
  uVar5 = uVar4;
  if (uVar4 == 0) {
    uVar5 = FUN_010212a0();
  }
  iVar6 = FUN_00fc2080(*(float *)(uVar5 + 0xb0),*(float *)(uVar5 + 0xb4));
  if (iVar6 == 0) {
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 1;
    }
    return (uint)param_5 & 0xffffff00;
  }
  if ((*(uint *)(uVar4 + 0x2c) & 0x800) != 0) {
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 0;
    }
    iVar12 = 100;
    piVar7 = FUN_01049a10();
    if ((((int *)*piVar7 != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)*piVar7 + 0x24))((void *)(*piVar7), 0x5469bf8,&param_3), cVar1 != '\0')) &&
       (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar7 = FUN_0041e990(param_1);
      iVar12 = *piVar7;
      if (iVar12 < 1) {
        return 1;
      }
    }
    if ((*(int *)(uVar4 + 0xd4) - *(int *)(uVar4 + 0xd0)) / 0xc < iVar12) {
      return 1;
    }
    return 0;
  }
  uVar11 = 0;
  param_4 = 0;
  local_c = 0;
  this = (void *)FUN_00401090();
  iVar6 = (*(int *)(uVar4 + 0xd4) - *(int *)(uVar4 + 0xd0)) / 0xc;
  uVar5 = uVar11;
  if (0 < iVar6) {
    do {
      puVar8 = (uint *)(*(int *)(uVar4 + 0xd0) + uVar11);
      if (((*param_1 == *puVar8) && (param_1[1] == puVar8[1])) && (param_1[2] == puVar8[2]))
      goto LAB_00bbf03a;
      pvVar9 = FUN_004df550(this,puVar8);
      if (pvVar9 != (void *)0x0) {
        if (*(int *)((int)pvVar9 + 0x608) == 0) {
          param_4 = param_4 + 1;
        }
        else {
          local_c = local_c + 1;
        }
      }
      iVar12 = iVar12 + 1;
      uVar11 = uVar11 + 0xc;
      uVar5 = param_4;
    } while (iVar12 < iVar6);
  }
  if (param_3 == '\0') {
    iVar12 = (int)uVar5 / 2 + 1;
    uVar5 = uVar5 & 0x80000001;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
    }
    if ((iVar12 < 4) && (bVar2 = FUN_00bbc6a0(iVar12,uVar4), bVar2)) {
      param_3 = '\x01';
      bVar2 = FUN_00bbe850(iVar12,uVar5 + 4,uVar4);
      puVar8 = (uint *)CONCAT31(extraout_var_00,bVar2);
      if (bVar2) goto LAB_00bbf03a;
    }
    else {
      param_3 = '\0';
    }
    puVar10 = param_5;
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = param_3 == '\0';
    }
  }
  else {
    local_c = local_c + 1;
    if ((local_c < 4) && (bVar2 = FUN_00bbc6a0(local_c,uVar4), bVar2)) {
      bVar2 = true;
      bVar3 = FUN_00bbe850(local_c,6,uVar4);
      puVar8 = (uint *)CONCAT31(extraout_var,bVar3);
      if (bVar3) {
LAB_00bbf03a: ;
        return CONCAT31((int3)((uint)puVar8 >> 8),1);
      }
    }
    else {
      bVar2 = false;
    }
    puVar10 = (undefined1 *)0x0;
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = !bVar2;
      return (uint)param_5 & 0xffffff00;
    }
  }
  return (uint)puVar10 & 0xffffff00;
}

// FUN_00bbf070 @ 0x00bbf070 (SporeApp(V2).c:1244516) [frame]
void FUN_00bbf070(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = FUN_00bbe8c0(param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00e2f510(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[5];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00bbf130 @ 0x00bbf130 (SporeApp(V2).c:1244563)
void FUN_00bbf130(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  
  FUN_00bbeb20((int)param_1,(int)param_2,param_4);
  for (puVar3 = param_2; puVar3 < param_3; puVar3 = puVar3 + 1) {
    cVar2 = (*(code *)param_4)(*puVar3,*param_1);
    if (cVar2 != '\0') {
      uVar1 = *puVar3;
      *puVar3 = *param_1;
      FUN_00bbd180((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,uVar1,param_4);
    }
  }
  FUN_00bbeb60(param_1,(int)param_2,param_4);
  return;
}

// FUN_00bbf1a0 @ 0x00bbf1a0 (SporeApp(V2).c:1244586) [vcall_this]
void FUN_00bbf1a0(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      puVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00bbea40(param_1,iVar2,iVar1,iVar2,piVar3,puVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00bbf1f0 @ 0x00bbf1f0 (SporeApp(V2).c:1244612)
undefined4 * FUN_00bbf1f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_01466668;
  param_1[1] = &PTR_LAB_01466664;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x40000000;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[8] = &DAT_0154df28;
  param_1[9] = 1;
  *(undefined1 *)(param_1 + 0xf) = 1;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x10] = 0xffffffff;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  puVar1 = param_1 + 0x13;
  param_1[0x14] = puVar1;
  *puVar1 = puVar1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return param_1;
}

// FUN_00bbf290 @ 0x00bbf290 (SporeApp(V2).c:1244653)
undefined4 * FUN_00bbf290(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  SP_cTerraformingManager_GetGonzagoSubsystemName(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bbf2b0 @ 0x00bbf2b0 (SporeApp(V2).c:1244665) [ci_lift, code_label, frame, unknown_ret]
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
undefined4 FUN_00bbf2b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00bbf61d();
  int iVar1;
  uint uVar2;
  int ***pppiVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int ***pppiVar9;
  uint uVar10;
  int iVar11;
#define local_54 GHIDRA_FVAR(int **, 0x54)
#define local_50 GHIDRA_FVAR(int **, 0x50)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FARR(uint, [3], 0x24)
#define local_18 GHIDRA_FARR(uint, [3], 0x18)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  if (param_1 == (void *)0x0) {
    param_1 = (void *)FUN_01021260();
  }
  iVar1 = *(int *)((int)param_1 + 0x13c);
  iVar6 = iVar1;
  if (iVar1 == 0) {
    iVar6 = FUN_010212a0();
  }
  iVar6 = FUN_00fc2080(*(float *)(iVar6 + 0xb0),*(float *)(iVar6 + 0xb4));
  uVar2 = *(uint *)(*(int *)((int)param_1 + 0x13c) + 0x2c);
  iVar11 = 3;
  do {
    if (iVar6 < iVar11) {
LAB_00bbf61d: ;
      FUN_00bbcb90(iVar11,param_1);
    }
    else {
      iVar7 = iVar1;
      if (iVar1 == 0) {
        iVar7 = FUN_010212a0();
      }
      if (iVar7 == 0) {
        iVar7 = FUN_010212a0();
      }
      iVar7 = FUN_00fc2080(*(float *)(iVar7 + 0xb0),*(float *)(iVar7 + 0xb4));
      if (iVar7 < iVar11) goto LAB_00bbf61d;
      uVar10 = 0;
      piVar8 = (int *)FUN_00bbc870(local_24,iVar11,0x6d60a1cc,iVar1);
      if ((((int **)*piVar8 != DAT_0168a488) || ((int **)piVar8[1] != DAT_0168a48c)) ||
         ((int **)piVar8[2] != DAT_0168a490)) {
        uVar10 = 1;
      }
      piVar8 = (int *)FUN_00bbc870(local_18,iVar11,0x29c388a,iVar1);
      if ((((int **)*piVar8 != DAT_0168a488) || ((int **)piVar8[1] != DAT_0168a48c)) ||
         ((int **)piVar8[2] != DAT_0168a490)) {
        uVar10 = uVar10 + 1;
      }
      piVar8 = (int *)FUN_00bbc870(local_c,iVar11,0x3a8be428,iVar1);
      if ((((int **)*piVar8 != DAT_0168a488) || ((int **)piVar8[1] != DAT_0168a48c)) ||
         ((int **)piVar8[2] != DAT_0168a490)) {
        uVar10 = uVar10 + 1;
      }
      local_54 = (int **)&local_54;
      local_50 = (int **)&local_54;
      if (((uVar2 >> 0xb & 1) == 0) && (uVar10 < 3)) {
        FUN_00bbc950((uint *)&local_48,iVar11,1,iVar1);
        piVar8 = local_48;
        if (((int **)local_48 != DAT_0168a488) ||
           (((int **)local_44 != DAT_0168a48c || ((int **)local_40 != DAT_0168a490)))) {
          pppiVar9 = (int ***)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
          if (pppiVar9 + 2 != (int ***)0x0) {
            pppiVar9[2] = (int **)piVar8;
            pppiVar9[3] = (int **)local_44;
            pppiVar9[4] = (int **)local_40;
          }
          *pppiVar9 = (int **)&local_54;
          pppiVar9[1] = local_50;
          *local_50 = (int *)pppiVar9;
          local_50 = (int **)pppiVar9;
        }
        FUN_00bbc950((uint *)&local_3c,iVar11,0,iVar1);
        piVar8 = local_3c;
        if ((((int **)local_3c != DAT_0168a488) || ((int **)local_38 != DAT_0168a48c)) ||
           ((int **)local_34 != DAT_0168a490)) {
          pppiVar9 = (int ***)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
          if (pppiVar9 + 2 != (int ***)0x0) {
            pppiVar9[2] = (int **)piVar8;
            pppiVar9[3] = (int **)local_38;
            pppiVar9[4] = (int **)local_34;
          }
          *pppiVar9 = (int **)&local_54;
          pppiVar9[1] = local_50;
          *local_50 = (int *)pppiVar9;
          local_50 = (int **)pppiVar9;
        }
        FUN_00bbca30((uint *)&local_30,iVar11,iVar1);
        piVar5 = local_28;
        piVar4 = local_2c;
        piVar8 = local_30;
        if ((((int **)local_30 != DAT_0168a488) || ((int **)local_2c != DAT_0168a48c)) ||
           ((int **)local_28 != DAT_0168a490)) {
          pppiVar9 = (int ***)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
          if (pppiVar9 + 2 != (int ***)0x0) {
            pppiVar9[2] = (int **)piVar8;
            pppiVar9[3] = (int **)piVar4;
            pppiVar9[4] = (int **)piVar5;
          }
          *pppiVar9 = (int **)&local_54;
          pppiVar9[1] = local_50;
          *local_50 = (int *)pppiVar9;
          local_50 = (int **)pppiVar9;
        }
        pppiVar9 = (int ***)local_54;
        if ((int ***)local_54 != &local_54) {
          do {
            FUN_00bbcb10((uint *)(pppiVar9 + 2),param_1);
            pppiVar9 = (int ***)*pppiVar9;
          } while (pppiVar9 != &local_54);
        }
      }
      pppiVar9 = (int ***)local_54;
      if ((int ***)local_54 != &local_54) {
        do {
          pppiVar3 = (int ***)*pppiVar9;
          FUN_00f47380((int)pppiVar9);
          pppiVar9 = pppiVar3;
        } while (pppiVar3 != &local_54);
      }
    }
    iVar11 = iVar11 + -1;
    if (iVar11 < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef local_54
#undef local_50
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
#undef local_c
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bbf630 @ 0x00bbf630 (SporeApp(V2).c:1244812) [frame]
int FUN_00bbf630(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00a3b2c0(this,&local_24,param_1);
  if (local_24 == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14 = *param_1;
    local_10 = local_24;
    local_c = local_20;
    local_8 = local_1c;
    local_4 = local_18;
    FUN_00bbf070(this,&local_24,&local_14);
  }
  return local_24 + 4;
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

// FUN_00bbf6c0 @ 0x00bbf6c0 (SporeApp(V2).c:1244839)
void FUN_00bbf6c0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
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
    FUN_00d53940(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00b909f0(param_1,param_1 + 0x1c,param_3);
      FUN_00bbc760(param_1 + 0x1c,param_2,param_3);
      return;
    }
    FUN_00b909f0(param_1,param_2,param_3);
  }
  return;
}

// FUN_00bbf730 @ 0x00bbf730 (SporeApp(V2).c:1244865)
int FUN_00bbf730(void *this, undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  DAT_0168a478 = DAT_0168a478 + 1;
  puVar1 = (undefined4 *)FUN_00bbf630((void *)((int)this + 0x1c),(uint *)&DAT_0168a478);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_2;
  *(undefined1 *)((int)this + 0x3c) = 1;
  return DAT_0168a478;
}

// FUN_00bbf860 @ 0x00bbf860 (SporeApp(V2).c:1244882) [vcall_this]
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
void FUN_00bbf860(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    FUN_01068400(*(int *)(param_1 + 0x20),*(uint *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x28) = 0;
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x54));
    iVar5 = param_1 + 0x4c;
    *(int *)iVar5 = iVar5;
    *(int *)(param_1 + 0x50) = iVar5;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined1 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined1 *)(param_1 + 0x44) = 0;
    pvVar4 = (void *)FUN_01021260();
    if (pvVar4 != (void *)0x0) {
      iVar5 = *(int *)((int)pvVar4 + 0x13c);
      if (iVar5 == 0) {
        iVar5 = FUN_010212a0();
      }
      iVar5 = FUN_00fc2080(*(float *)(iVar5 + 0xb0),*(float *)(iVar5 + 0xb4));
      iVar7 = 3;
      if (iVar5 < 3) {
        do {
          FUN_00bbcb90(iVar7,pvVar4);
          iVar7 = iVar7 + -1;
        } while (iVar5 < iVar7);
      }
    }
    puVar1 = *(undefined4 **)(param_1 + 0x6c);
    for (puVar8 = *(undefined4 **)(param_1 + 0x68); puVar8 != puVar1; puVar8 = puVar8 + 1) {
      piVar9 = (int *)*puVar8;
      pvVar4 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar4,piVar9);
    }
    piVar9 = *(int **)(param_1 + 0x68);
    piVar2 = *(int **)(param_1 + 0x6c);
    piVar6 = FUN_006782c0(piVar2,piVar2,piVar9);
    piVar3 = *(int **)(param_1 + 0x6c);
    for (; piVar6 < piVar3; piVar6 = piVar6 + 1) {
      if ((int *)*piVar6 != (int *)0x0) {
        (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
      }
    }
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + ((int)piVar2 - (int)piVar9 >> 2) * -4;
    *(undefined4 *)(param_1 + 0x7c) = DAT_0168a488;
    *(undefined4 *)(param_1 + 0x80) = DAT_0168a48c;
    *(undefined4 *)(param_1 + 0x84) = DAT_0168a490;
    *(undefined4 *)(param_1 + 0x88) = DAT_0168a488;
    *(undefined4 *)(param_1 + 0x8c) = DAT_0168a48c;
    *(undefined4 *)(param_1 + 0x90) = DAT_0168a490;
  }
  return;
}
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bbfa30 @ 0x00bbfa30 (SporeApp(V2).c:1244949) [ci_lift, frame, regvars, stackref]
void FUN_00bbfa30_ghidra(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x0000000c;
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *in_stack_00000018;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar3 = in_stack_00000018;
  puVar5 = param_1;
  if (param_1 != param_2) {
    while (puVar5 = puVar5 + 3, puVar3 = in_stack_00000018, puVar5 != param_2) {
      local_c = *puVar5;
      local_8 = puVar5[1];
      local_4 = puVar5[2];
      puVar4 = puVar5;
      while (puVar4 != param_1) {
        puVar1 = puVar4 + -3;
        puVar6 = FUN_0103de50(&stack0x0000000c,puVar1);
        puVar7 = FUN_0103de50(&stack0x0000000c,&local_c);
        if ((int)*puVar7 <= (int)*puVar6) break;
        *puVar4 = *puVar1;
        puVar4[1] = puVar4[-2];
        puVar4[2] = puVar4[-1];
        puVar4 = puVar1;
      }
      *puVar4 = local_c;
      puVar4[1] = local_8;
      puVar4[2] = local_4;
    }
  }
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00bbfb10 @ 0x00bbfb10 (SporeApp(V2).c:1244998) [ci_lift, frame, regvars, stackref]
void FUN_00bbfb10_ghidra(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x0000000c;
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *in_stack_00000018;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  for (; puVar2 = in_stack_00000018, param_1 != param_2; param_1 = param_1 + 3) {
    local_8 = param_1[1];
    local_c = *param_1;
    local_4 = param_1[2];
    puVar6 = param_1 + -3;
    puVar3 = FUN_0103de50(&stack0x0000000c,puVar6);
    puVar4 = FUN_0103de50(&stack0x0000000c,&local_c);
    puVar5 = param_1;
    if ((int)*puVar3 < (int)*puVar4) {
      do {
        *puVar5 = *puVar6;
        puVar5[1] = puVar6[1];
        puVar5[2] = puVar6[2];
        puVar6 = puVar6 + -3;
        puVar5 = puVar5 + -3;
        puVar3 = FUN_0103de50(&stack0x0000000c,puVar6);
        puVar4 = FUN_0103de50(&stack0x0000000c,&local_c);
      } while ((int)*puVar3 < (int)*puVar4);
    }
    *puVar5 = local_c;
    puVar5[1] = local_8;
    puVar5[2] = local_4;
  }
  while (puVar2 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
    puVar1 = (undefined4 *)puVar2[1];
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00bbfbf0 @ 0x00bbfbf0 (SporeApp(V2).c:1245046) [ci_lift, code_label, regvars, stackref]
uint * FUN_00bbfbf0_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  extern uint LAB_00bbfccd();
  undefined4 stack0x00000010;
  uint *puVar1;
  uint *puVar2;
  undefined4 *in_stack_0000001c;
  
  puVar1 = FUN_0103de50(&stack0x00000010,param_1);
  puVar2 = FUN_0103de50(&stack0x00000010,param_2);
  if ((int)*puVar2 < (int)*puVar1) {
    puVar1 = FUN_0103de50(&stack0x00000010,param_2);
    puVar2 = FUN_0103de50(&stack0x00000010,param_3);
    if ((int)*puVar2 < (int)*puVar1) {
LAB_00bbfccd: ;
      sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
      return param_2;
    }
    puVar1 = FUN_0103de50(&stack0x00000010,param_1);
    puVar2 = FUN_0103de50(&stack0x00000010,param_3);
    if ((int)*puVar1 <= (int)*puVar2) {
      sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
      return param_1;
    }
  }
  else {
    puVar1 = FUN_0103de50(&stack0x00000010,param_1);
    puVar2 = FUN_0103de50(&stack0x00000010,param_3);
    if ((int)*puVar2 < (int)*puVar1) {
      sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
      return param_1;
    }
    puVar1 = FUN_0103de50(&stack0x00000010,param_2);
    puVar2 = FUN_0103de50(&stack0x00000010,param_3);
    if ((int)*puVar1 <= (int)*puVar2) goto LAB_00bbfccd;
  }
  sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
  return param_3;
}

// FUN_00bbfce0 @ 0x00bbfce0 (SporeApp(V2).c:1245087) [ci_lift, regvars, stackref]
uint * FUN_00bbfce0_ghidra(uint *param_1, uint *param_2)
{
  undefined4 stack0x0000000c;
  undefined4 stack0x00000018;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *in_stack_00000024;
  
  while( true ) {
    while( true ) {
      puVar6 = FUN_0103de50(&stack0x00000018,param_1);
      puVar7 = FUN_0103de50(&stack0x00000018,(uint *)&stack0x0000000c);
      if ((int)*puVar6 <= (int)*puVar7) break;
      param_1 = param_1 + 3;
    }
    param_2 = param_2 + -3;
    puVar6 = FUN_0103de50(&stack0x00000018,param_2);
    puVar7 = FUN_0103de50(&stack0x00000018,(uint *)&stack0x0000000c);
    if ((int)*puVar6 < (int)*puVar7) {
      do {
        param_2 = param_2 + -3;
        puVar6 = FUN_0103de50(&stack0x00000018,param_2);
        puVar7 = FUN_0103de50(&stack0x00000018,(uint *)&stack0x0000000c);
      } while ((int)*puVar6 < (int)*puVar7);
    }
    puVar5 = in_stack_00000024;
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = uVar1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_1 = param_1 + 3;
  }
  while (puVar5 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar5);
    puVar4 = (undefined4 *)puVar5[1];
    FUN_00f47380((int)puVar5);
    puVar5 = puVar4;
  }
  return param_1;
}

// FUN_00bbfdc0 @ 0x00bbfdc0 (SporeApp(V2).c:1245140) [ci_lift, regvars, stackref]
void FUN_00bbfdc0_ghidra(int param_1, int param_2, int param_3, uint param_4, uint param_5, uint param_6)
{
  undefined4 stack0x0000001c;
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *in_stack_00000028;
  
  while (param_2 < param_3) {
    iVar6 = param_3 + -1 >> 1;
    puVar1 = (uint *)(param_1 + iVar6 * 0xc);
    puVar4 = FUN_0103de50(&stack0x0000001c,puVar1);
    puVar5 = FUN_0103de50(&stack0x0000001c,&param_4);
    if ((int)*puVar4 <= (int)*puVar5) break;
    puVar4 = (uint *)(param_1 + param_3 * 0xc);
    *puVar4 = *puVar1;
    puVar4[1] = puVar1[1];
    puVar4[2] = puVar1[2];
    param_3 = iVar6;
  }
  puVar1 = (uint *)(param_1 + param_3 * 0xc);
  *puVar1 = param_4;
  puVar1[1] = param_5;
  puVar1[2] = param_6;
  puVar3 = in_stack_00000028;
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}

// FUN_00bbfe80 @ 0x00bbfe80 (SporeApp(V2).c:1245180) [code_label]
void FUN_00bbfe80(int param_1)
{
  extern uint LAB_00bbfe9d();
  int iVar1;
  
  iVar1 = FUN_01021080();
  if (iVar1 != 0) {
    iVar1 = FUN_01021080();
    if (iVar1 != -1) goto LAB_00bbfe9d;
  }
  FUN_00bbf860(param_1);
LAB_00bbfe9d: ;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  return;
}

// FUN_00bbfeb0 @ 0x00bbfeb0 (SporeApp(V2).c:1245198) [code_label]
void FUN_00bbfeb0(void *param_1)
{
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  iVar4 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      pvVar1 = (void *)DoAllocateBuckets_e68c90(8,"Simulator/cCommodityNodeData",0);
      if (pvVar1 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_00bfe260(pvVar1,*(int *)(*(int *)(pcVar2 + 4) + iVar5 * 4));
      }
      FUN_00bfe220(*(void **)(*(int *)(pcVar2 + 4) + iVar5 * 4),puVar3);
      FUN_00c72dd0(param_1,puVar3);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return;
}

// FUN_00bbff40 @ 0x00bbff40 (SporeApp(V2).c:1245230) [code_label, vcall_this]
void FUN_00bbff40(int param_1)
{
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *this;
  undefined4 *puVar1;
  void *this_00;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  this_00 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  piVar3 = (int *)FUN_00c71020(param_1);
  iVar5 = piVar3[1] - *piVar3 >> 2;
  if ((iVar5 == *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2) && (iVar6 = 0, 0 < iVar5)) {
    do {
      this = *(int **)(*(int *)(pcVar2 + 4) + iVar6 * 4);
      puVar1 = *(undefined4 **)(*piVar3 + iVar6 * 4);
      FUN_00bfe220(this,puVar1);
      (**(code **)(*this + 0x48))((void *)(this), *puVar1);
      if ((int)puVar1[1] < 1) {
        FUN_00bfdfb0(this,puVar1[1]);
      }
      else if (this[0x7b] < 4) {
        iVar4 = (**(code **)(*this + 0x4c))((void *)(this));
        FUN_00bff6e0(this,iVar4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return;
}

// FUN_00bc0000 @ 0x00bc0000 (SporeApp(V2).c:1245267) [ci_lift, code_label, frame, vcall_this]
void FUN_00bc0000_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  FUN_00b93c60(local_14,*(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2);
  piVar4 = local_14[0];
  FUN_00829110((int *)&local_1c,*(int **)(pcVar2 + 4),*(int **)(pcVar2 + 8),(int)local_14[0]);
  piVar7 = local_1c;
  local_20 = 0;
  local_18 = FUN_00c710c0((int)param_1);
  piVar6 = piVar4;
  if (0 < local_18) {
    do {
      iVar3 = FUN_00c71030(param_1,local_20);
      local_24 = 0;
      piVar6 = (int *)(*(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c) >> 2);
      local_1c = piVar6;
      if (0 < (int)piVar6) {
        do {
          FUN_00572590(*(undefined4 *)(*(int *)(iVar3 + 0x3c) + local_24 * 4));
          piVar4 = FUN_00bbc700(piVar4,piVar7);
          if (piVar4 != piVar7) {
            pvVar1 = (void *)*piVar4;
            iVar5 = FUN_00ff0420(iVar3);
            FUN_00bff6e0(pvVar1,iVar5);
            if (piVar4 + 1 < piVar7) {
              FUN_006782c0(piVar4 + 1,piVar7,piVar4);
            }
            piVar4 = piVar7 + -1;
            piVar7 = piVar7 + -1;
            piVar6 = local_1c;
            if ((int *)*piVar4 != (int *)0x0) {
              (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
              piVar6 = local_1c;
            }
          }
          local_24 = local_24 + 1;
          piVar4 = local_14[0];
        } while (local_24 < (int)piVar6);
      }
      local_20 = local_20 + 1;
      piVar6 = piVar4;
    } while (local_20 < local_18);
  }
  for (; piVar4 < piVar7; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
  }
  if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
    FUN_00f47380((int)piVar6);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00bc0180 @ 0x00bc0180 (SporeApp(V2).c:1245338) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00bc0180_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x80);
  char param_1 = (char)param_1_;
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  void *pvVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined **ppuVar13;
  undefined4 *puVar14;
  void *this_00;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  float10 fVar21;
  char unaff_retaddr;
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(char *, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_2c GHIDRA_FARR(float, [5], 0x2c)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  puVar1 = *(undefined4 **)((int)this + 0x6c);
  local_6c = this;
  for (puVar14 = *(undefined4 **)((int)this + 0x68); puVar14 != puVar1; puVar14 = puVar14 + 1) {
    piVar10 = (int *)*puVar14;
    pvVar7 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar7,piVar10);
  }
  FUN_00e25bd0((void *)((int)this + 0x68),*(int **)((int)this + 0x68),*(int **)((int)this + 0x6c));
  if (param_1 == '\0') {
    pvVar7 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
    iVar9 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
    if (iVar9 == 0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)DoAllocateBuckets_e68c90(iVar9 * 4,"Simulator",0);
    }
    FUN_00829110((int *)&local_68,*(int **)(pcVar8 + 4),*(int **)(pcVar8 + 8),(int)piVar10);
    piVar4 = local_68;
    for (piVar18 = piVar10; piVar2 = piVar10, piVar18 != piVar4; piVar18 = piVar18 + 1) {
      piVar2 = *(int **)((int)this + 0x6c);
      if (piVar2 < *(int **)((int)this + 0x70)) {
        *(int **)((int)this + 0x6c) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          puVar14 = (undefined4 *)*piVar18;
          *piVar2 = (int)puVar14;
          if (puVar14 != (undefined4 *)0x0) {
            (**(code **)*puVar14)((void *)(puVar14));
          }
        }
      }
      else {
        FUN_00aea5d0((void *)((int)this + 0x68),piVar2,piVar18);
      }
    }
    for (; piVar2 < piVar4; piVar2 = piVar2 + 1) {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
    }
    if ((piVar10 != (int *)0x0) && (piVar10[-1] != 0)) {
      FUN_00f47380((int)piVar10);
    }
  }
  PropertyManager();
  uVar20 = 0;
  local_7c = 0;
  iVar9 = FUN_00b3d350();
  iVar9 = (**(code **)(**(int **)(iVar9 + 0x24) + 0xb0))((void *)(*(int *)(iVar9 + 0x24)), &local_7c);
  iVar19 = 0;
  local_7c = 0;
  uVar5 = local_7c;
  iStack_60 = iVar9;
  if (0 < iVar9) {
    do {
      iVar11 = *(int *)(iStack_80 + iVar19 * 4);
      if ((((iVar11 != 0) && (piVar10 = *(int **)(iVar11 + 0x90), piVar10 != (int *)0x0)) &&
          (cVar6 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10), 0x3f6d22a,&local_6c), cVar6 != '\0')) &&
         (*(short *)(local_6c + 0x12) == 1)) {
        pcVar8 = local_6c;
        if ((local_6c[0x10] & 0x30U) != 0) {
          pcVar8 = *(char **)local_6c;
        }
        if (*pcVar8 != '\0') {
          uVar20 = uVar20 + 1;
        }
      }
      iVar19 = iVar19 + 1;
      uVar5 = uVar20;
    } while (iVar19 < iVar9);
  }
  local_7c = uVar5;
  iVar19 = FUN_010212a0();
  iVar11 = FUN_01021370();
  if (iVar19 == iVar11) {
    local_7c = 1000;
  }
  else {
    iVar19 = FUN_00b8de30(iVar19);
    uVar12 = png_get_error_ptr_240dc0(iVar19);
    iVar19 = SP_GetStarTypeIndex(uVar12);
    ppuVar13 = FUN_0102f810();
    fVar21 = FUN_0102f8c0((int)ppuVar13,iVar19);
    local_6c = (char *)ghidra_f2p((float)fVar21);
    iVar19 = 2;
    ppuVar13 = FUN_0102f810();
    fVar21 = FUN_0102f8c0((int)ppuVar13,iVar19);
    local_7c = (uint)ROUND((float)(((float10)ghidra_p2f((void *)(local_6c)) / fVar21) * (float10)(int)local_7c));
  }
  local_6c = (char *)0x0;
  if (0 < iVar9) {
    do {
      iVar9 = *(int *)(iStack_80 + (int)local_6c * 4);
      if (((iVar9 != 0) && (*(int **)(iVar9 + 0x90) != (int *)0x0)) &&
         ((cVar6 = (**(code **)(**(int **)(iVar9 + 0x90) + 0x24))((void *)(*(int *)(iVar9 + 0x90)), 0x3f6d22a,&local_68),
          iVar19 = iStack_70, cVar6 != '\0' && (*(short *)((int)local_68 + 0x12) == 1)))) {
        piVar10 = local_68;
        if ((*(byte *)(local_68 + 4) & 0x30) != 0) {
          piVar10 = (int *)*local_68;
        }
        if ((char)*piVar10 != '\0') {
          if (unaff_retaddr == '\0') {
            piVar10 = *(int **)(iStack_70 + 0x68);
            piStack_74 = *(int **)(iStack_70 + 0x6c);
            bVar3 = false;
            if (piVar10 != piStack_74) {
              do {
                if (bVar3) break;
                pfVar16 = (float *)(**(code **)(*(int *)(*piVar10 + 0x34) + 0x2c))((void *)(*piVar10 + 0x34));
                pfVar15 = local_5c;
                pvVar7 = (void *)FUN_00b3d350();
                pfVar17 = (float *)FUN_00b81630(pvVar7,pfVar15,pfVar16);
                pfVar15 = &fStack_50;
                pfVar16 = (float *)(iVar9 + 0xc);
                pvVar7 = (void *)FUN_00b3d350();
                pfVar15 = (float *)FUN_00b81630(pvVar7,pfVar15,pfVar16);
                if (((ABS(*pfVar15 - *pfVar17) <= 0.006) && (ABS(pfVar15[1] - pfVar17[1]) <= 0.006))
                   && (ABS(pfVar15[2] - pfVar17[2]) <= 0.006)) {
                  (**(code **)(*(int *)(*piVar10 + 0x34) + 0x38))((void *)(*piVar10 + 0x34), (float *)(iVar9 + 0xc));
                  iVar19 = *piVar10;
                  pfVar15 = FUN_00472b80(afStack_18,(float *)(iVar9 + 0x1c),0.0);
                  fStack_38 = *pfVar15;
                  fStack_34 = pfVar15[1];
                  fStack_30 = pfVar15[2];
                  afStack_2c[0] = pfVar15[3];
                  (**(code **)(*(int *)(iVar19 + 0x34) + 0x3c))((void *)(iVar19 + 0x34), &fStack_38);
                  FUN_00bfeaf0((void *)*piVar10,iVar9);
                  bVar3 = true;
                }
                piVar10 = piVar10 + 1;
              } while (piVar10 != piStack_74);
            }
          }
          else {
            pvVar7 = (void *)(iStack_70 + 0x68);
            if ((uint)(*(int *)(iStack_70 + 0x6c) - *(int *)(iStack_70 + 0x68) >> 2) < local_7c) {
              uStack_78 = *(undefined4 *)(iVar9 + 0x6c);
              if (((((*(uint *)(iVar9 + 4) >> 0x11 & 1) == 0) &&
                   (*(int **)(iVar9 + 0x90) != (int *)0x0)) &&
                  (cVar6 = (**(code **)(**(int **)(iVar9 + 0x90) + 0x24))((void *)(*(int *)(iVar9 + 0x90)), 0x254cf89,&puStack_64),
                  cVar6 != '\0')) && (*(short *)((int)puStack_64 + 0x12) == 0xd)) {
                puVar14 = puStack_64;
                if ((*(byte *)(puStack_64 + 4) & 0x30) != 0) {
                  puVar14 = (undefined4 *)*puStack_64;
                }
                uStack_78 = *puVar14;
              }
              this_00 = (void *)FUN_00b3d300();
              piVar10 = FUN_00b20c60(this_00,0x403df5c);
              if (piVar10 == (int *)0x0) {
                piVar10 = (int *)0x0;
              }
              else {
                piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x403df5f);
              }
              piStack_74 = piVar10;
              if (piVar10 != (int *)0x0) {
                (**(code **)*piVar10)((void *)(piVar10));
              }
              (**(code **)(piVar10[0xd] + 0x40))((void *)(piVar10 + 0xd), uStack_78);
              (**(code **)(piVar10[0xd] + 0x38))((void *)(piVar10 + 0xd), iVar9 + 0xc);
              pfVar15 = FUN_00472b80(afStack_2c,(float *)(iVar9 + 0x1c),0.0);
              fStack_4c = *pfVar15;
              fStack_48 = pfVar15[1];
              fStack_44 = pfVar15[2];
              fStack_40 = pfVar15[3];
              (**(code **)(piVar10[0xd] + 0x3c))((void *)(piVar10 + 0xd), &fStack_4c);
              FUN_00bfeaf0(piVar10,iVar9);
              piVar18 = *(int **)(iVar19 + 0x6c);
              if (piVar18 < *(int **)(iVar19 + 0x70)) {
                *(int **)(iVar19 + 0x6c) = piVar18 + 1;
                if (piVar18 != (int *)0x0) {
                  *piVar18 = (int)piVar10;
                  (**(code **)*piVar10)((void *)(piVar10));
                }
              }
              else {
                FUN_00aea5d0(pvVar7,piVar18,(int *)&piStack_74);
              }
              if (piStack_74 != (int *)0x0) {
                (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
              }
            }
          }
        }
      }
      local_6c = local_6c + 1;
    } while ((int)local_6c < iStack_60);
  }
  if ((unaff_retaddr != '\0') && (pvVar7 = (void *)FUN_01021260(), pvVar7 != (void *)0x0)) {
    piVar10 = (int *)FUN_00c71020((int)pvVar7);
    if (*piVar10 == piVar10[1]) {
      FUN_00bbfeb0(pvVar7);
      iVar9 = FUN_00c70e00((int)pvVar7);
      if (iVar9 == 4) {
        FUN_00bc0000(pvVar7);
        return;
      }
    }
    else {
      FUN_00bbff40((int)pvVar7);
    }
  }
  return;
}
#undef iStack_80
#undef local_7c
#undef uStack_78
#undef piStack_74
#undef iStack_70
#undef local_6c
#undef local_68
#undef puStack_64
#undef iStack_60
#undef local_5c
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_2c
#undef afStack_18

// FUN_00bc0710 @ 0x00bc0710 (SporeApp(V2).c:1245594) [code_label]
char * FUN_00bc0710(void *param_1)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00bbf9b0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00bbf9b0,&LAB_00b1e500,0x52aa6122);
  return pcVar1 + 4;
}

// FUN_00bc0740 @ 0x00bc0740 (SporeApp(V2).c:1245605) [ci_lift, frame, regvars, stackref]
void FUN_00bc0740_ghidra(int param_1, int param_2, int param_3, int param_4, uint param_5, uint param_6, uint param_7)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0x00000020;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *in_stack_0000002c;
#define auStack_2c GHIDRA_FARR(undefined1, [20], 0x2c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  while( true ) {
    iVar3 = param_4 * 2;
    iVar6 = iVar3 + 2;
    if (param_3 <= iVar6) break;
    puVar5 = (uint *)(param_1 + iVar6 * 0xc);
    uStack_18 = 0xbc0769;
    puVar4 = FUN_0103de50(&stack0x00000020,puVar5 + -3);
    uStack_18 = 0xbc0777;
    puVar5 = FUN_0103de50(&stack0x00000020,puVar5);
    if ((int)*puVar4 < (int)*puVar5) {
      iVar6 = iVar3 + 1;
    }
    puVar1 = (undefined4 *)(param_1 + iVar6 * 0xc);
    puVar2 = (undefined4 *)(param_1 + param_4 * 0xc);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    param_4 = iVar6;
  }
  if (iVar6 == param_3) {
    puVar2 = (undefined4 *)(param_1 + -0xc + iVar6 * 0xc);
    puVar1 = (undefined4 *)(param_1 + param_4 * 0xc);
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    param_4 = iVar3 + 1;
  }
  FUN_00af0d40(auStack_2c,(int)&stack0x00000020);
  FUN_00bbfdc0(param_1,param_2,param_4,param_5,param_6,param_7);
  while (in_stack_0000002c != (undefined4 *)0x0) {
    uStack_18 = 0xbc081c;
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*in_stack_0000002c);
    puVar1 = (undefined4 *)in_stack_0000002c[1];
    uStack_18 = 0xbc0825;
    FUN_00f47380((int)in_stack_0000002c);
    in_stack_0000002c = puVar1;
  }
  return;
}
#undef auStack_2c
#undef uStack_18

// FUN_00bc0840 @ 0x00bc0840 (SporeApp(V2).c:1245661) [ci_lift, frame, regvars, stackref]
void FUN_00bc0840_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x0000000c;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *in_stack_00000018;
#define auStack_38 GHIDRA_FARR(undefined1, [20], 0x38)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  uVar1 = *(uint *)(param_2 + -4);
  uVar2 = *(uint *)(param_2 + -0xc);
  uVar3 = *(uint *)(param_2 + -8);
  *(undefined4 *)(param_2 + -0xc) = *param_1;
  *(undefined4 *)(param_2 + -8) = param_1[1];
  *(undefined4 *)(param_2 + -4) = param_1[2];
  FUN_00af0d40(auStack_38,(int)&stack0x0000000c);
  FUN_00bc0740((int)param_1,0,(param_2 - (int)param_1) / 0xc + -1,0,uVar2,uVar3,uVar1);
  uStack_24 = 0xbc08bd;
  sym_1_DoNukeSubtree_12a3b0(in_stack_00000018);
  return;
}
#undef auStack_38
#undef uStack_24

// FUN_00bc08d0 @ 0x00bc08d0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ puStack_6c = (undefined4 *)ABS(ghidra_p2f((void *)(piStack_a4))); */
void FUN_00bc08d0_ghidra(void *this, int param_1_)
{
  ghidra_unimplemented("FUN_00bc08d0_ghidra");
}
#if 0
  short sVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  char cVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  void *pvVar12;
  char *pcVar13;
  undefined4 *puVar14;
  float *pfVar15;
  int **ppiVar16;
  int iVar17;
  undefined4 **ppuVar18;
  undefined4 uVar19;
  int iVar20;
  int *piVar21;
  int unaff_EBP;
  int *piVar22;
  undefined4 *puVar23;
  float10 fVar24;
  float fVar25;
  float fVar26;
  undefined4 *puVar27;
  void *pvVar28;
  uint uVar29;
  byte bVar30;
  int *piStack_a4;
  int iStack_a0;
  uint local_9c;
  float *pfStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  void *local_88;
  float fStack_84;
  void *local_80;
  float fStack_7c;
  int *local_78;
  int *piStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  uint uStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  float fStack_10;
  int iStack_c;
  undefined4 auStack_8 [2];
  
  local_9c = 0;
  local_80 = this;
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 != &DAT_01654c10) {
    iVar8 = FUN_00b3d3b0();
    pvVar12 = *(void **)(iVar8 + 0x38);
    local_88 = pvVar12;
    if (param_1 != '\0') {
      FUN_00f921d0(pvVar12,0x80);
    }
    iVar8 = FUN_00b3d350();
    local_78 = *(int **)(iVar8 + 0x24);
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c02) {
      if (param_1 != '\0') {
        sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x54));
        iVar8 = (int)this + 0x4c;
        *(int *)iVar8 = iVar8;
        *(int *)((int)this + 0x50) = iVar8;
        *(undefined4 *)((int)this + 0x54) = 0;
        *(undefined1 *)((int)this + 0x58) = 0;
        *(undefined4 *)((int)this + 0x5c) = 0;
      }
      iVar8 = FUN_00b3d350();
      fVar24 = FUN_00b7e4d0(iVar8);
      local_64 = (float)(fVar24 * (float10)0.0078125);
      iVar8 = *(int *)((int)pvVar12 + 0x10);
      pfStack_98 = (float *)(**(code **)(*local_78 + 200))();
      iStack_a0 = 0;
      if (0 < (int)pfStack_98) {
        do {
          iVar17 = iStack_a0;
          iVar9 = (**(code **)(*local_78 + 0xc4))(iStack_a0);
          pvVar12 = local_80;
          if (iVar9 == 0) {
            FUN_00b36360((void *)((int)local_80 + 0x48),&iStack_a0);
          }
          else {
            piVar10 = (int *)FUN_00e39fb0((void *)((int)local_80 + 0x48),&iStack_c,&iStack_a0);
            if (*piVar10 == (int)pvVar12 + 0x4c) {
              uStack_24 = uStack_24 & 0xffffff00;
              FUN_007d0850((void *)((int)local_80 + 0x48),auStack_8,&iStack_a0);
              if (*(float **)(iVar9 + 4) != *(float **)(iVar9 + 8)) {
                pfVar15 = *(float **)(iVar9 + 8);
                pfVar4 = *(float **)(iVar9 + 4);
                while (pfVar5 = pfVar4 + 9, pfVar5 != pfVar15) {
                  fStack_58 = pfVar4[1];
                  fStack_54 = pfVar4[2];
                  fStack_5c = *pfVar4;
                  fStack_4c = pfVar5[1] - fStack_58;
                  fStack_48 = pfVar5[2] - fStack_54;
                  fStack_50 = *pfVar5 - fStack_5c;
                  fVar26 = SQRT(fStack_4c * fStack_4c +
                                fStack_50 * fStack_50 + fStack_48 * fStack_48);
                  pfVar4 = pfVar5;
                  if (1.5258789e-05 < fVar26) {
                    fVar25 = 1.0 / fVar26;
                    fStack_14 = fStack_4c * fVar25;
                    fStack_10 = fStack_48 * fVar25;
                    fStack_60 = 0.0;
                    if (0.0 < fVar26) {
                      fStack_38 = fVar25 * fStack_50 * local_64;
                      fStack_34 = fStack_14 * local_64;
                      fStack_30 = fStack_10 * local_64;
                      do {
                        fVar25 = ABS(fStack_5c);
                        fVar3 = ABS(fStack_58);
                        fVar2 = ABS(fStack_54);
                        if ((fVar2 < fVar25) || (fVar2 < fVar3)) {
                          if (fVar3 < fVar25) {
                            fStack_44 = (fStack_58 / fStack_5c + 1.0) * 64.0;
                            iVar9 = (int)fStack_44;
                            fStack_20 = (fStack_54 / fVar25 + 1.0) * 64.0;
                            iVar11 = (int)fStack_20;
                            iVar20 = 2;
                            if (fStack_5c < 0.0) {
                              iVar20 = 3;
                            }
                          }
                          else {
                            fStack_1c = (fStack_54 / fStack_58 + 1.0) * 64.0;
                            iVar9 = (int)fStack_1c;
                            fStack_2c = (fStack_5c / fVar3 + 1.0) * 64.0;
                            iVar11 = (int)fStack_2c;
                            if (fStack_58 < 0.0) {
                              iVar20 = 5;
                            }
                            else {
                              iVar20 = 4;
                            }
                          }
                        }
                        else {
                          fStack_3c = (fStack_5c / fStack_54 + 1.0) * 64.0;
                          iVar9 = (int)fStack_3c;
                          fStack_40 = (fStack_58 / fVar2 + 1.0) * 64.0;
                          iVar11 = (int)fStack_40;
                          if (fStack_54 < 0.0) {
                            iVar20 = 1;
                          }
                          else {
                            iVar20 = 0;
                          }
                        }
                        if (iVar9 == 0x80) {
                          iVar9 = 0x7f;
                        }
                        if (iVar11 == 0x80) {
                          iVar11 = 0x7f;
                        }
                        fStack_5c = fStack_38 + fStack_5c;
                        fStack_58 = fStack_34 + fStack_58;
                        fStack_54 = fStack_30 + fStack_54;
                        fStack_60 = fStack_60 + local_64;
                        *(undefined1 *)((iVar20 * 0x80 + iVar11) * 0x80 + iVar9 + iVar8) = 0xff;
                      } while (fStack_60 < fVar26);
                    }
                    piStack_a4 = (int *)*pfVar5;
                    puStack_6c = (undefined4 *)ABS((float)piStack_a4);
                    fStack_84 = pfVar5[1];
                    fStack_7c = ABS(fStack_84);
                    fVar26 = pfVar5[2];
                    fStack_28 = ABS(fVar26);
                    if ((fStack_28 < (float)puStack_6c) || (fStack_28 < fStack_7c)) {
                      if (fStack_7c < (float)puStack_6c) {
                        puStack_8c = (undefined4 *)((fStack_84 / (float)piStack_a4 + 1.0) * 64.0);
                        iVar9 = (int)(float)puStack_8c;
                        puStack_94 = (undefined4 *)((pfVar5[2] / (float)puStack_6c + 1.0) * 64.0);
                        iVar11 = (int)(float)puStack_94;
                        iVar20 = 2;
                        if (*pfVar5 < 0.0) {
                          iVar20 = 3;
                        }
                      }
                      else {
                        puStack_70 = (undefined4 *)((fVar26 / fStack_84 + 1.0) * 64.0);
                        iVar9 = (int)(float)puStack_70;
                        puStack_90 = (undefined4 *)((*pfVar5 / fStack_7c + 1.0) * 64.0);
                        iVar11 = (int)(float)puStack_90;
                        if (pfVar5[1] < 0.0) {
                          iVar20 = 5;
                        }
                        else {
                          iVar20 = 4;
                        }
                      }
                    }
                    else {
                      piStack_74 = (int *)(((float)piStack_a4 / fVar26 + 1.0) * 64.0);
                      iVar9 = (int)(float)piStack_74;
                      puStack_68 = (undefined4 *)((pfVar5[1] / fStack_28 + 1.0) * 64.0);
                      iVar11 = (int)(float)puStack_68;
                      if (pfVar5[2] < 0.0) {
                        iVar20 = 1;
                      }
                      else {
                        iVar20 = 0;
                      }
                    }
                    if (iVar9 == 0x80) {
                      iVar9 = 0x7f;
                    }
                    if (iVar11 == 0x80) {
                      iVar11 = 0x7f;
                    }
                    *(undefined1 *)((iVar20 * 0x80 + iVar11) * 0x80 + iVar9 + iVar8) = 0xff;
                  }
                }
              }
            }
          }
          iStack_a0 = iVar17 + 1;
        } while (iStack_a0 < (int)pfStack_98);
      }
    }
    pvVar12 = (void *)FUN_00b3d300();
    pcVar13 = FUN_00b21340(pvVar12,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                          );
    puVar27 = *(undefined4 **)(pcVar13 + 8);
    for (puVar23 = *(undefined4 **)(pcVar13 + 4); puVar23 != puVar27; puVar23 = puVar23 + 1) {
      pvVar12 = (void *)*puVar23;
      if ((pvVar12 != (void *)0x0) && (*(int *)((int)pvVar12 + 0x324) != 0)) {
        iVar8 = (**(code **)(*(int *)(*(int *)((int)pvVar12 + 0x324) + 0x34) + 0xac))();
        if ((iVar8 == 0) ||
           (((*(int **)(iVar8 + 0x90) == (int *)0x0 ||
             (cVar6 = (**(code **)(**(int **)(iVar8 + 0x90) + 0x24))(0x5d52e51,&pfStack_98),
             cVar6 == '\0')) || (*(short *)((int)pfStack_98 + 0x12) != 0xd)))) {
          piStack_a4 = (int *)0x42400000;
        }
        else {
          puVar14 = FUN_0041ea70(pfStack_98);
          piStack_a4 = (int *)*puVar14;
        }
        pvVar28 = local_88;
        fVar24 = (float10)(**(code **)(*(int *)((int)pvVar12 + 0x120) + 0x70))();
        fVar26 = (float)(fVar24 + (float10)(float)piStack_a4);
        pfVar15 = (float *)FUN_00bd9480(pvVar12,&uStack_18);
        FUN_00bbd2a0(pfVar15,fVar26,(int)pvVar28);
      }
    }
    pvVar12 = (void *)FUN_00b3d300();
    pcVar13 = FUN_00b21340(pvVar12,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19
                          );
    pvVar12 = local_88;
    piVar10 = *(int **)(pcVar13 + 4);
    piStack_74 = *(int **)(pcVar13 + 8);
    if (piVar10 != *(int **)(pcVar13 + 8)) {
      puStack_94 = (undefined4 *)0x3f800000;
      piVar22 = piStack_a4;
      do {
        iVar8 = *piVar10;
        if ((*(int **)(iVar8 + 0x2d4) == (int *)0x0) ||
           (cVar6 = (**(code **)(**(int **)(iVar8 + 0x2d4) + 0x24))(0x49b71de,&pfStack_98),
           cVar6 == '\0')) {
          puStack_8c = (undefined4 *)0x3f800000;
        }
        else {
          sVar1 = *(short *)((int)pfStack_98 + 0x12);
          if ((sVar1 == 0xd) || (puStack_8c = DAT_015d9c6c, sVar1 == 0x10)) {
            if (((uint)pfStack_98[4] & 0x30) == 0) {
              puStack_8c = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)pfStack_98);
            }
            else {
              puStack_8c = *(undefined4 **)*pfStack_98;
            }
          }
        }
        ppuVar18 = &puStack_94;
        if (1.0 <= (float)puStack_8c) {
          ppuVar18 = &puStack_8c;
        }
        puVar27 = *ppuVar18;
        pvVar28 = pvVar12;
        pfVar15 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))();
        FUN_00bbd2a0(pfVar15,(float)puVar27,(int)pvVar28);
        iVar8 = FUN_00c8fed0(iVar8);
        if (iVar8 != 0) {
          piVar21 = (int *)(iVar8 + 0x70);
          iVar8 = (**(code **)(*piVar21 + 0xac))();
          if (iVar8 != 0) {
            iVar8 = (**(code **)(*piVar21 + 0xac))();
            puStack_70 = (undefined4 *)0x3f800000;
            if ((iVar8 == 0) || (ppiVar16 = (int **)(iVar8 + 0x90), *ppiVar16 == (int *)0x0)) {
              local_9c = local_9c | 1;
              piVar22 = (int *)0x0;
              piStack_a4 = (int *)0x0;
              ppiVar16 = &piStack_a4;
            }
            if ((*ppiVar16 == (int *)0x0) ||
               (cVar6 = (**(code **)(**ppiVar16 + 0x24))(0x49b71de,&puStack_90), cVar6 == '\0')) {
              puStack_6c = (undefined4 *)0x3f800000;
            }
            else {
              sVar1 = *(short *)((int)puStack_90 + 0x12);
              if ((sVar1 == 0xd) || (puStack_6c = DAT_015d9c6c, sVar1 == 0x10)) {
                if ((*(byte *)(puStack_90 + 4) & 0x30) == 0) {
                  puStack_6c = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)puStack_90);
                }
                else {
                  puStack_6c = *(undefined4 **)*puStack_90;
                }
              }
            }
            ppuVar18 = &puStack_70;
            if (1.0 <= (float)puStack_6c) {
              ppuVar18 = &puStack_6c;
            }
            puStack_68 = *ppuVar18;
            if (((local_9c & 1) != 0) && (local_9c = local_9c & 0xfffffffe, piVar22 != (int *)0x0))
            {
              (**(code **)(*piVar22 + 4))();
            }
            puVar27 = puStack_68;
            pvVar28 = pvVar12;
            pfVar15 = (float *)(**(code **)(*piVar21 + 0x2c))();
            FUN_00bbd2a0(pfVar15,(float)puVar27,(int)pvVar28);
          }
        }
        piVar10 = piVar10 + 1;
      } while (piVar10 != piStack_74);
    }
    pvVar12 = (void *)FUN_00b3d300();
    pcVar13 = FUN_00b21340(pvVar12,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00bbf9b0,&LAB_00b1e500,
                           0x52aa6122);
    piVar10 = *(int **)(pcVar13 + 8);
    piVar22 = *(int **)(pcVar13 + 4);
    if (piVar22 != piVar10) {
      puStack_94 = (undefined4 *)0x3f800000;
      piVar21 = piStack_a4;
      do {
        iVar8 = *piVar22;
        iVar17 = (**(code **)(*(int *)(iVar8 + 0x34) + 0xac))();
        if ((iVar17 == 0) || (ppiVar16 = (int **)(iVar17 + 0x90), *ppiVar16 == (int *)0x0)) {
          local_9c = local_9c | 2;
          piVar21 = (int *)0x0;
          piStack_a4 = (int *)0x0;
          ppiVar16 = &piStack_a4;
        }
        if ((*ppiVar16 == (int *)0x0) ||
           (cVar6 = (**(code **)(**ppiVar16 + 0x24))(0x49b71de,&pfStack_98), cVar6 == '\0')) {
          puStack_8c = (undefined4 *)0x3f800000;
        }
        else {
          sVar1 = *(short *)((int)pfStack_98 + 0x12);
          if ((sVar1 == 0xd) || (puStack_8c = DAT_015d9c6c, sVar1 == 0x10)) {
            if (((uint)pfStack_98[4] & 0x30) == 0) {
              puStack_8c = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)pfStack_98);
            }
            else {
              puStack_8c = *(undefined4 **)*pfStack_98;
            }
          }
        }
        ppuVar18 = &puStack_94;
        if (1.0 <= (float)puStack_8c) {
          ppuVar18 = &puStack_8c;
        }
        puStack_90 = *ppuVar18;
        if (((local_9c & 2) != 0) && (local_9c = local_9c & 0xfffffffd, piVar21 != (int *)0x0)) {
          (**(code **)(*piVar21 + 4))();
        }
        puVar27 = puStack_90;
        pvVar12 = local_88;
        pfVar15 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))();
        FUN_00bbd2a0(pfVar15,(float)puVar27,(int)pvVar12);
        piVar22 = piVar22 + 1;
      } while (piVar22 != piVar10);
    }
    iVar8 = (**(code **)(*local_78 + 0xb0))(&pfStack_98);
    iVar17 = 0;
    if (0 < iVar8) {
      do {
        iVar9 = *(int *)(local_9c + iVar17 * 4);
        if ((((iVar9 != 0) && (*(int **)(iVar9 + 0x90) != (int *)0x0)) &&
            (cVar6 = (**(code **)(**(int **)(iVar9 + 0x90) + 0x24))(0x49b71de,&pfStack_98),
            cVar6 != '\0')) && (*(short *)((int)pfStack_98 + 0x12) == 0xd)) {
          pfVar15 = pfStack_98;
          if (((uint)pfStack_98[4] & 0x30) != 0) {
            pfVar15 = (float *)*pfStack_98;
          }
          puStack_94 = (undefined4 *)*pfVar15;
          puStack_90 = (undefined4 *)0x3f800000;
          ppuVar18 = &puStack_90;
          if (1.0 <= *pfVar15) {
            ppuVar18 = &puStack_94;
          }
          uVar19 = FUN_00bbd2a0((float *)(iVar9 + 0xc),(float)*ppuVar18,(int)puStack_8c);
          unaff_EBP = (uint)(byte)((byte)((uint)unaff_EBP >> 0x18) | (byte)uVar19) << 0x18;
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < iVar8);
    }
    bVar30 = (byte)((uint)unaff_EBP >> 0x18);
    piVar10 = *(int **)((int)fStack_84 + 0x20);
    iVar8 = *piVar10;
    if (iVar8 == 0) {
      piVar10 = piVar10 + 1;
      iVar8 = *piVar10;
      while (iVar8 == 0) {
        piVar10 = piVar10 + 1;
        iVar8 = *piVar10;
      }
      iVar8 = *piVar10;
    }
    iVar17 = *(int *)(*(int *)((int)fStack_84 + 0x20) + *(int *)((int)fStack_84 + 0x24) * 4);
    while (iVar8 != iVar17) {
      uVar19 = FUN_00bbd2a0((float *)(iVar8 + 4),*(float *)(iVar8 + 0x10),(int)puStack_8c);
      bVar30 = (byte)((uint)unaff_EBP >> 0x18) | (byte)uVar19;
      unaff_EBP = (uint)bVar30 << 0x18;
      iVar8 = *(int *)(iVar8 + 0x14);
      while (iVar8 == 0) {
        piVar22 = piVar10 + 1;
        piVar10 = piVar10 + 1;
        iVar8 = *piVar22;
      }
    }
    if (bVar30 != 0) {
      uVar29 = 0xf;
      pvVar12 = (void *)FUN_00b3d3b0();
      FUN_00b2a750(pvVar12,uVar29);
    }
  }
  return;
#endif

// FUN_00bc1450 @ 0x00bc1450 (SporeApp(V2).c:1246150) [ci_lift, code_label, frame]
int FUN_00bc1450_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00bbc630();
  extern uint LAB_00bbcd40();
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  void *this;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  local_28 = 0;
  if (param_1 == (void *)0x0) {
    param_1 = (void *)FUN_01021260();
  }
  iVar1 = *(int *)((int)param_1 + 0x13c);
  if (iVar1 == 0) {
    iVar1 = FUN_010212a0();
  }
  iVar1 = FUN_00fc2080(*(float *)(iVar1 + 0xb0),*(float *)(iVar1 + 0xb4));
  if (((iVar1 != 3) && (iVar1 = FUN_00c70e00((int)param_1), iVar1 == 5)) &&
     (puVar2 = (undefined *)FUN_00b5b800(), puVar2 == &DAT_01654c05)) {
    piVar3 = FUN_00c73520(param_1,&local_14);
    iVar1 = piVar3[1] - *piVar3 >> 2;
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
    fVar4 = FUN_00bbe470(*(float *)((int)param_1 + 0x13c));
    if ((int)fVar4 < iVar1) {
      puVar10 = (undefined4 *)&DAT_0168a570;
      FUN_00b3d390();
      FUN_0104e340(puVar10);
      iVar5 = FUN_01050020(0);
      this = (void *)FUN_01021300();
      uVar6 = FUN_00c308e0(this,*(int *)((int)param_1 + 0x13c));
      pvVar7 = (void *)FUN_01021260();
      if ((param_1 == pvVar7) && (iVar8 = FUN_01021080(), iVar8 == 0)) {
        pvVar7 = (void *)FUN_00b3d300();
        piVar3 = (int *)FUN_00ace2c0(pvVar7);
        FUN_00ba95a0(&local_14,piVar3);
        piVar3 = local_10;
        FUN_00e26de0(local_14,local_10,&LAB_00bbcd40);
        piVar9 = local_14;
        if (local_14 != piVar3) {
          do {
            piVar3 = (int *)*piVar9;
            if ((char)uVar6 != '\0') {
              FUN_00c31a00(this,iVar5);
            }
            iVar8 = FUN_01002bd0();
            pvVar7 = (void *)FUN_00b1fdb0(iVar8);
            FUN_00ffa900(pvVar7,piVar3,(float *)0xffffffff);
            local_28 = local_28 + 1;
            iVar1 = iVar1 + -1;
          } while (((int)fVar4 < iVar1) && (piVar9 = piVar9 + 1, piVar9 != local_10));
        }
        FUN_00ae6970((int *)&local_14);
      }
      else {
        FUN_00c73520(param_1,&local_14);
        FUN_00bbf6c0(local_14,local_10,&LAB_00bbc630);
        local_24 = local_14;
        if (local_14 != local_10) {
          do {
            iVar8 = *local_24;
            if ((char)uVar6 != '\0') {
              FUN_00c31a00(this,iVar5);
            }
            FUN_00c711e0(param_1,iVar8);
            local_28 = local_28 + 1;
            iVar1 = iVar1 + -1;
          } while (((int)fVar4 < iVar1) && (local_24 = local_24 + 1, local_24 != local_10));
        }
        if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
          FUN_00f47380((int)local_14);
        }
      }
    }
    return local_28;
  }
  return 0;
}
#undef local_28
#undef local_24
#undef local_14
#undef local_10

// FUN_00bc1700 @ 0x00bc1700 (SporeApp(V2).c:1246243) [ci_lift, frame, regvars, stackref]
void FUN_00bc1700_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x0000000c;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_stack_00000018;
#define auStack_38 GHIDRA_FARR(undefined1, [20], 0x38)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  iVar4 = (param_2 - param_1) / 0xc;
  if (1 < iVar4) {
    iVar5 = (iVar4 + -2 >> 1) + 1;
    iVar6 = param_1 + iVar5 * 0xc;
    do {
      uVar1 = *(uint *)(iVar6 + -4);
      uVar2 = *(uint *)(iVar6 + -0xc);
      uVar3 = *(uint *)(iVar6 + -8);
      iVar6 = iVar6 + -0xc;
      iVar5 = iVar5 + -1;
      FUN_00af0d40(auStack_38,(int)&stack0x0000000c);
      FUN_00bc0740(param_1,iVar5,iVar4,iVar5,uVar2,uVar3,uVar1);
    } while (iVar5 != 0);
  }
  uStack_24 = 0xbc178d;
  sym_1_DoNukeSubtree_12a3b0(in_stack_00000018);
  return;
}
#undef auStack_38
#undef uStack_24

// FUN_00bc17a0 @ 0x00bc17a0 (SporeApp(V2).c:1246277) [ci_lift, frame, regvars, stackref]
void FUN_00bc17a0_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x0000000c;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_stack_00000018;
#define auStack_28 GHIDRA_FARR(undefined1, [20], 0x28)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  for (iVar3 = param_2 - (int)param_1; puVar2 = in_stack_00000018, 1 < iVar3 / 0xc;
      iVar3 = iVar3 + -0xc) {
    FUN_00af0d40(auStack_28,(int)&stack0x0000000c);
    FUN_00bc0840(param_1,param_2);
    param_2 = param_2 + -0xc;
  }
  while (puVar2 != (undefined4 *)0x0) {
    uStack_14 = 0xbc180c;
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
    puVar1 = (undefined4 *)puVar2[1];
    uStack_14 = 0xbc1815;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}
#undef auStack_28
#undef uStack_14

// FUN_00bc1830 @ 0x00bc1830 (SporeApp(V2).c:1246306) [ci_lift, frame, regvars, stackref]
void FUN_00bc1830_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000010;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *in_stack_0000001c;
#define auStack_38 GHIDRA_FARR(undefined1, [20], 0x38)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  FUN_00af0d40(auStack_38,(int)&stack0x00000010);
  FUN_00bc1700((int)param_1,(int)param_2);
  for (puVar7 = param_2; puVar7 < param_3; puVar7 = puVar7 + 3) {
    uStack_24 = 0xbc186e;
    puVar5 = FUN_0103de50(&stack0x00000010,puVar7);
    uStack_24 = 0xbc187a;
    puVar6 = FUN_0103de50(&stack0x00000010,param_1);
    if ((int)*puVar6 < (int)*puVar5) {
      uVar1 = puVar7[2];
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      *puVar7 = *param_1;
      puVar7[1] = param_1[1];
      puVar7[2] = param_1[2];
      FUN_00af0d40(auStack_38,(int)&stack0x00000010);
      FUN_00bc0740((int)param_1,0,((int)param_2 - (int)param_1) / 0xc,0,uVar2,uVar3,uVar1);
    }
  }
  FUN_00af0d40(auStack_38,(int)&stack0x00000010);
  FUN_00bc17a0(param_1,(int)param_2);
  while (in_stack_0000001c != (undefined4 *)0x0) {
    uStack_24 = 0xbc191e;
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*in_stack_0000001c);
    puVar4 = (undefined4 *)in_stack_0000001c[1];
    uStack_24 = 0xbc1927;
    FUN_00f47380((int)in_stack_0000001c);
    in_stack_0000001c = puVar4;
  }
  return;
}
#undef auStack_38
#undef uStack_24

// FUN_00bc1940 @ 0x00bc1940 (SporeApp(V2).c:1246353) [ci_lift, frame, regvars, stackref]
void FUN_00bc1940_ghidra(uint *param_1, uint *param_2, int param_3)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0x00000010;
  uint *puVar1;
  int iVar2;
  undefined4 *in_stack_0000001c;
#define auStack_48 GHIDRA_FARR(undefined1, [4], 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define auStack_2c GHIDRA_FARR(undefined1, [20], 0x2c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  iVar2 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar2 / 0xc && (0 < param_3))) {
    FUN_00af0d40(auStack_2c,(int)&stack0x00000010);
    FUN_00af0d40(auStack_48,(int)&stack0x00000010);
    FUN_00bbfbf0(param_1,param_1 + (((int)param_2 - (int)param_1) / 0x18) * 3,param_2 + -3);
    uStack_44 = 0xbc19d9;
    puVar1 = FUN_00bbfce0(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_00af0d40(auStack_2c,(int)&stack0x00000010);
    FUN_00bc1940(puVar1,param_2,param_3);
    iVar2 = (int)puVar1 - (int)param_1;
    param_2 = puVar1;
  }
  if (param_3 == 0) {
    FUN_00af0d40(auStack_2c,(int)&stack0x00000010);
    FUN_00bc1830(param_1,param_2,param_2);
  }
  uStack_18 = 0xbc1a3f;
  sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
  return;
}
#undef auStack_48
#undef uStack_44
#undef auStack_2c
#undef uStack_18

// FUN_00bc1a50 @ 0x00bc1a50 (SporeApp(V2).c:1246388) [ci_lift, frame, regvars, stackref]
void FUN_00bc1a50_ghidra(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x0000000c;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_stack_00000018;
#define auStack_28 GHIDRA_FARR(undefined1, [20], 0x28)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (param_1 != param_2) {
    FUN_00af0d40(auStack_28,(int)&stack0x0000000c);
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0xc;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_00bc1940(param_1,param_2,iVar3 * 2 + -2);
    FUN_00af0d40(auStack_28,(int)&stack0x0000000c);
    if (0x1c < iVar1) {
      FUN_00bbfa30(param_1,param_1 + 0x54);
      FUN_00af0d40(auStack_28,(int)&stack0x0000000c);
      FUN_00bbfb10(param_1 + 0x54,param_2);
      uStack_14 = 0xbc1aee;
      sym_1_DoNukeSubtree_12a3b0(in_stack_00000018);
      return;
    }
    FUN_00bbfa30(param_1,param_2);
  }
  uStack_14 = 0xbc1b0a;
  sym_1_DoNukeSubtree_12a3b0(in_stack_00000018);
  return;
}
#undef auStack_28
#undef uStack_14

// FUN_00bc1b10 @ 0x00bc1b10 (SporeApp(V2).c:1246424) [ci_lift, code_label, frame]
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
void FUN_00bc1b10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_00bc1f03();
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *this;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
#define auStack_b8 GHIDRA_FARR(undefined1, [16], 0xb8)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
  undefined4 uVar14;
#define local_8c GHIDRA_FVAR(uint *, 0x8c)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_78 GHIDRA_FVAR(uint *, 0x78)
#define local_74 GHIDRA_FVAR(uint *, 0x74)
#define local_70 GHIDRA_FVAR(uint *, 0x70)
#define local_60 GHIDRA_FVAR(uint *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_4c GHIDRA_FARR(undefined1, [4], 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *****, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *****, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  this = (void *)EA_ArgScript_cParser_LineLocationInfo((int)param_1);
  pvVar4 = (void *)FUN_00b3d420();
  iVar11 = *(int *)((int)param_1 + 0x13c);
  puVar9 = *(uint **)(iVar11 + 0xbc);
  puVar12 = (uint *)0x0;
  local_30 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_28 = (uint *)0x0;
  puVar13 = puVar12;
  puVar7 = local_30;
  if (puVar9 != *(uint **)(iVar11 + 0xc0)) {
    do {
      iVar5 = FUN_00b90410(pvVar4,puVar9);
      puVar12 = puVar13;
      if (iVar5 == 0) {
        if (puVar13 < local_28) {
          local_2c = puVar13 + 3;
          puVar12 = local_2c;
          if (puVar13 != (uint *)0x0) {
            *puVar13 = *puVar9;
            puVar13[1] = puVar9[1];
            puVar13[2] = puVar9[2];
          }
        }
        else {
          uStack_a8 = 0xbc1b9e;
          FUN_004e3e10(&local_30,puVar13,puVar9);
          puVar12 = local_2c;
        }
      }
      puVar9 = puVar9 + 3;
      puVar13 = puVar12;
      puVar7 = local_30;
    } while (puVar9 != *(uint **)(iVar11 + 0xc0));
  }
  for (; puVar7 != puVar12; puVar7 = puVar7 + 3) {
    uStack_a8 = 0xbc1bc1;
    FUN_00bbc540(puVar7,param_1);
  }
  pvVar4 = (void *)FUN_00401090();
  iVar11 = *(int *)((int)param_1 + 0x13c);
  puVar9 = *(uint **)(iVar11 + 0xd0);
  local_84 = 0;
  local_80 = 0;
  local_78 = (uint *)0x0;
  local_74 = (uint *)0x0;
  local_70 = (uint *)0x0;
  local_60 = (uint *)0x0;
  local_5c = (undefined4 *)0x0;
  local_58 = (undefined4 *)0x0;
  if (puVar9 != *(uint **)(iVar11 + 0xd4)) {
    puVar7 = (uint *)0x0;
    do {
      pvVar6 = FUN_004df550(pvVar4,puVar9);
      if (pvVar6 == (void *)0x0) {
        if (puVar7 < local_70) {
          local_74 = puVar7 + 3;
          puVar12 = local_74;
          if (puVar7 != (uint *)0x0) {
            *puVar7 = *puVar9;
            puVar7[1] = puVar9[1];
            puVar7[2] = puVar9[2];
          }
        }
        else {
          uStack_a8 = 0xbc1c63;
          FUN_004e3e10(&local_78,puVar7,puVar9);
          puVar12 = local_74;
        }
      }
      else {
        puVar12 = puVar7;
        if (*(int *)((int)pvVar6 + 0x608) == 0) {
          local_84 = local_84 + 1;
        }
        else {
          local_80 = local_80 + 1;
        }
      }
      local_8c = local_78;
      puVar9 = puVar9 + 3;
      puVar7 = puVar12;
    } while (puVar9 != *(uint **)(iVar11 + 0xd4));
    if (local_78 != puVar12) {
      local_48 = &local_48;
      local_40 = (undefined4 *)0x0;
      local_3c = 0;
      local_38 = 0;
      puVar9 = local_78;
      local_44 = local_48;
      do {
        puVar7 = FUN_0103de50(local_4c,puVar9);
        if (this == (void *)0x0) {
          *puVar7 = 0;
        }
        else {
          uVar8 = FUN_00c7f4c0(this,(int *)puVar9);
          *puVar7 = uVar8;
        }
        puVar9 = puVar9 + 3;
      } while (puVar9 != local_74);
      FUN_00af0d40(local_1c,(int)local_4c);
      FUN_00af0d40(auStack_b8,(int)local_1c);
      FUN_00bc1a50(local_8c,local_74);
      while (local_10 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*local_10);
        puVar1 = (undefined4 *)local_10[1];
        FUN_00f47380((int)local_10);
        local_10 = puVar1;
      }
      do {
        puVar1 = local_5c;
        puVar9 = FUN_0103de50(local_4c,local_8c);
        if ((*puVar9 == 1) || ((*puVar9 != 2 && (local_84 / 2 <= local_80)))) {
          uVar14 = 0xef2601ca;
          FUN_00b3d450();
          iVar5 = FUN_00ac10a0(uVar14);
          while( true ) {
            if (iVar5 == 0) goto LAB_00bc1f03;
            piVar2 = *(int **)(iVar11 + 0xd4);
            piVar10 = *(int **)(iVar11 + 0xd0);
            if (piVar10 == piVar2) break;
            do {
              if (((*piVar10 == *(int *)(iVar5 + 0x504)) && (piVar10[1] == *(int *)(iVar5 + 0x508)))
                 && (piVar10[2] == *(int *)(iVar5 + 0x50c))) break;
              piVar10 = piVar10 + 3;
            } while (piVar10 != piVar2);
            if (piVar10 == piVar2) break;
            uVar14 = 0xef2601ca;
            FUN_00b3d450();
            iVar5 = FUN_00ac10a0(uVar14);
          }
          if (iVar5 == 0) break;
          if (puVar1 < local_58) {
            local_5c = puVar1 + 3;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *(undefined4 *)(iVar5 + 0x504);
              puVar1[1] = *(undefined4 *)(iVar5 + 0x508);
              puVar1[2] = *(undefined4 *)(iVar5 + 0x50c);
            }
          }
          else {
            uStack_a8 = 0xbc1ee6;
            FUN_004e3e10(&local_60,puVar1,(undefined4 *)(iVar5 + 0x504));
          }
          local_84 = local_84 + 1;
        }
        else {
          uVar14 = 0x5029da65;
          FUN_00b3d450();
          iVar5 = FUN_00ac10a0(uVar14);
          while( true ) {
            if (iVar5 == 0) goto LAB_00bc1f03;
            piVar2 = *(int **)(iVar11 + 0xd4);
            piVar10 = *(int **)(iVar11 + 0xd0);
            if (piVar10 == piVar2) break;
            do {
              if (((*piVar10 == *(int *)(iVar5 + 0x504)) && (piVar10[1] == *(int *)(iVar5 + 0x508)))
                 && (piVar10[2] == *(int *)(iVar5 + 0x50c))) break;
              piVar10 = piVar10 + 3;
            } while (piVar10 != piVar2);
            if (piVar10 == piVar2) break;
            uVar14 = 0x5029da65;
            FUN_00b3d450();
            iVar5 = FUN_00ac10a0(uVar14);
          }
          if (iVar5 == 0) break;
          if (puVar1 < local_58) {
            local_5c = puVar1 + 3;
            if (puVar1 != (undefined4 *)0x0) {
              local_80 = local_80 + 1;
              *puVar1 = *(undefined4 *)(iVar5 + 0x504);
              puVar1[1] = *(undefined4 *)(iVar5 + 0x508);
              puVar1[2] = *(undefined4 *)(iVar5 + 0x50c);
              goto LAB_00bc1eee;
            }
          }
          else {
            uStack_a8 = 0xbc1e34;
            FUN_004e3e10(&local_60,puVar1,(undefined4 *)(iVar5 + 0x504));
          }
          local_80 = local_80 + 1;
        }
LAB_00bc1eee: ;
        local_8c = local_8c + 3;
      } while (local_8c != local_74);
LAB_00bc1f03: ;
      iVar11 = (int)local_5c - (int)local_60;
      local_8c = (uint *)0x0;
      puVar9 = local_60;
      puVar7 = local_78;
      do {
        if ((int)local_8c < iVar11 / 0xc) {
          local_8c = (uint *)((int)local_8c + 1);
          puVar12 = puVar9 + 3;
          uStack_a8 = 0xbc1f52;
          FUN_00c74730(param_1,puVar7,puVar9);
          if (this != (void *)0x0) {
            uStack_a8 = 0xbc1f64;
            FUN_00c7ed00(this,puVar7,puVar9);
          }
        }
        else {
          puVar12 = puVar9;
          if (((*puVar7 != DAT_0168a488) || (puVar7[1] != DAT_0168a48c)) ||
             (puVar7[2] != DAT_0168a490)) {
            uStack_a8 = 0xbc202f;
            FUN_00c745d0(param_1,0,puVar7);
            pvVar4 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)param_1);
            if (pvVar4 != (void *)0x0) {
              uStack_a8 = 0xbc2044;
              FUN_00c80680(pvVar4,'\0',puVar7);
            }
            if ((*(uint *)(*(int *)((int)param_1 + 0x13c) + 0x2c) & 0x800) != 0) {
              uStack_a8 = 0xbc205e;
              FUN_01043c60(*(int *)((int)param_1 + 0x13c),(int *)puVar7);
            }
          }
        }
        puVar7 = puVar7 + 3;
        puVar9 = puVar12;
        puVar1 = local_40;
      } while (puVar7 != local_74);
      while (puVar1 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar1);
        puVar3 = (undefined4 *)puVar1[1];
        FUN_00f47380((int)puVar1);
        puVar1 = puVar3;
      }
    }
  }
  FUN_00bbf2b0(param_1);
  if ((local_60 != (uint *)0x0) && (local_60[-1] != 0)) {
    FUN_00f47380((int)local_60);
  }
  if ((local_78 != (uint *)0x0) && (local_78[-1] != 0)) {
    FUN_00f47380((int)local_78);
  }
  if ((local_30 != (uint *)0x0) && (local_30[-1] != 0)) {
    FUN_00f47380((int)local_30);
  }
  return;
}
#undef auStack_b8
#undef uStack_a8
#undef local_8c
#undef local_84
#undef local_80
#undef local_78
#undef local_74
#undef local_70
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_10
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bc2070 @ 0x00bc2070 (SporeApp(V2).c:1246711)
void FUN_00bc2070(void *this, void *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  void *pvVar1;
  float10 fVar2;
  float fVar3;
  undefined4 uVar4;
  
  if (*(char *)((int)this + 0x44) == '\0') {
    *(undefined1 *)((int)this + 0x44) = 1;
    *(undefined4 *)((int)this + 100) = 0;
    FUN_00bc0180(this,param_2);
    FUN_00bc08d0(this,'\0');
    FUN_00bc1b10(param_1);
    uVar4 = 0;
    fVar2 = FUN_00c70a20((int)param_1);
    fVar3 = (float)fVar2;
    fVar2 = FUN_00c709d0((int)param_1);
    FUN_00bbcf00(param_1,(float)fVar2,fVar3,uVar4);
    pvVar1 = (void *)FUN_00b3d350();
    FUN_00b8bba0(pvVar1);
  }
  return;
}

// FUN_00bc20e0 @ 0x00bc20e0 (SporeApp(V2).c:1246738)
void FUN_00bc20e0(void *this, undefined *param_1)
{
  undefined *puVar1;
  void *pvVar2;
  char cVar3;
  
  puVar1 = *(undefined **)((int)this + 0x40);
  if (param_1 == puVar1) {
    return;
  }
  if (((puVar1 == (undefined *)0xffffffff) || (puVar1 == (undefined *)0x2ccd1d2)) ||
     (puVar1 == &DAT_01654c00)) {
    switch((int)(param_1)) {
    case 0x1654c01: ;
    case 0x1654c02: ;
    case 0x1654c04: ;
    case 0x1654c06: ;
      cVar3 = '\x01';
      break;
    default: ;
      goto switchD_00bc2137_caseD_1654c03;
    }
  }
  else {
    if (((puVar1 != &DAT_01654c08) || ((int)param_1 < 0x1654c01)) ||
       ((0x1654c02 < (int)param_1 && (param_1 != &DAT_01654c04))))
    goto switchD_00bc2137_caseD_1654c03;
    cVar3 = '\0';
  }
  pvVar2 = (void *)FUN_01021260();
  FUN_00bc2070(this,pvVar2,cVar3);
  *(undefined1 *)((int)this + 0x3c) = 1;
switchD_00bc2137_caseD_1654c03: ;
  *(undefined **)((int)this + 0x40) = param_1;
  return;
}

// FUN_00bc2180 @ 0x00bc2180 (SporeApp(V2).c:1246778) [ci_lift]
void FUN_00bc2180_ghidra(void *this, int param_1)
{
  if (param_1 != 0) {
    if (*(int *)((int)this + param_1 * 8 + 8) != 0) {
      FUN_00572020();
      *(undefined4 *)((int)this + param_1 * 8 + 8) = 0;
    }
    *(undefined4 *)((int)this + param_1 * 8 + 0xc) = 0x7f7fffff;
  }
  return;
}

// FUN_00bc21c0 @ 0x00bc21c0 (SporeApp(V2).c:1246793) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00bc21c0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  piVar3 = (int *)(param_1 + 0x10);
  do {
    if (iVar4 != 0) {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x347536b);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,iVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a0,0);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        *piVar3 = 0;
      }
      piVar3[1] = 0x7f7fffff;
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 2;
  } while (iVar4 < 0x18);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
