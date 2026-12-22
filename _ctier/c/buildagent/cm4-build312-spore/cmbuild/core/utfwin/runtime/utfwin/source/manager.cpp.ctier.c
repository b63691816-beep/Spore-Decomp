/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// PostAPC @ 0x00957d40 (SporeApp(V2).c:861074) [frame, vcall_this]
void PostAPC(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  local_14 = 0x74d2e9;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  local_10 = param_1;
  local_c = param_2;
  (**(code **)(*(int *)this + 0x18))((void *)(this), 0,0,local_1c);
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c

// FUN_00957f30 @ 0x00957f30 (SporeApp(V2).c:861094)
undefined4 FUN_00957f30(void)
{
  return DAT_0166b18c;
}

// FUN_00957f40 @ 0x00957f40 (SporeApp(V2).c:861102)
undefined4 FUN_00957f40(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_0166b18c;
  DAT_0166b18c = param_1;
  return uVar1;
}

// InvalidateWindowCachedRenderState @ 0x009580e0 (SporeApp(V2).c:861185)
void InvalidateWindowCachedRenderState(void *this, int param_1)
{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x24) == 0) && (*(char *)((int)this + 0x25) == '\0')) {
    piVar1 = (int *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)((int)this + 0x1c);
    *piVar1 = (int)this + 0x18;
    *(int **)((int)this + 0x1c) = piVar1;
    **(int **)(param_1 + 0x24) = (int)piVar1;
  }
  return;
}

// InvalidateDisplayListOrdering @ 0x00958110 (SporeApp(V2).c:861202)
void InvalidateDisplayListOrdering(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0x25) = 1;
    puVar2 = *(undefined4 **)(param_1 + 0x1c);
    while (puVar2 != puVar1) {
      puVar2 = *(undefined4 **)(param_1 + 0x1c);
      iVar3 = *(int *)(param_1 + 0x1c);
      *(undefined4 **)puVar2[1] = puVar1;
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4);
      if (puVar2 != puVar1) {
        puVar2[1] = 0;
        *puVar2 = 0;
      }
      *(undefined4 *)(iVar3 + 4) = 0;
      puVar2 = *(undefined4 **)(param_1 + 0x1c);
    }
  }
  return;
}

// FUN_00958150 @ 0x00958150 (SporeApp(V2).c:861231) [code_label, frame]
void FUN_00958150(float *param_1, int param_2)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_009584be();
  void *this;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FARR(float, [2], 0x8c)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FARR(float, [2], 0x80)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FARR(float, [2], 0x74)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FARR(float, [2], 0x68)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  fVar7 = -10000.0;
  fVar6 = -10000.0;
  fVar4 = 10000.0;
  local_a8 = -10000.0;
  local_a4 = -10000.0;
  local_a0 = 10000.0;
  local_9c = 10000.0;
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x38)) {
    if ((*(uint *)(param_2 + 0x2c) & 0x400) != 0) {
      fVar7 = *(float *)(param_2 + 0x90) - *(float *)(param_2 + 0x88);
      fVar3 = *(float *)(param_2 + 0x94) - *(float *)(param_2 + 0x8c);
      if ((fVar7 == 0.0) || (fVar3 == 0.0)) {
        fVar7 = 0.0;
        fVar3 = 0.0;
        fVar2 = 0.0;
        fVar5 = 0.0;
      }
      else {
        this = (void *)(param_2 + 0x14c);
        fVar4 = local_9c;
        fVar6 = local_a4;
        if (*(int *)(param_2 + 0x18c) < 2) {
          local_30 = 0.0;
          local_2c = 0;
          local_28 = 0;
          FUN_0095eeb0(this,&local_18,&local_30);
          local_58 = 0;
          local_60 = fVar7;
          local_5c = fVar3;
          FUN_0095eeb0(this,&local_c,&local_60);
          fVar2 = local_c;
          fVar3 = local_14;
          fVar7 = local_18;
          fVar5 = local_8;
        }
        else {
          local_48 = 0.0;
          local_44 = 0;
          local_40 = 0;
          FUN_0095f1c0(this,&local_90,&local_48);
          local_34 = 0;
          local_3c = fVar7;
          local_38 = fVar3;
          FUN_0095f1c0(this,&local_84,&local_3c);
          local_20 = 0;
          local_1c = 0;
          local_24 = fVar7;
          FUN_0095f1c0(this,&local_78,&local_24);
          local_54 = 0.0;
          local_4c = 0;
          local_50 = fVar3;
          FUN_0095f1c0(this,&local_6c,&local_54);
          pfVar1 = &local_6c;
          if (local_78 <= local_6c) {
            pfVar1 = &local_78;
          }
          if (local_84 < *pfVar1 || local_84 == *pfVar1) {
            pfVar1 = &local_84;
          }
          if (local_90 < *pfVar1 || local_90 == *pfVar1) {
            pfVar1 = &local_90;
          }
          fVar7 = *pfVar1;
          pfVar1 = local_68;
          if (local_74[0] <= local_68[0]) {
            pfVar1 = local_74;
          }
          if (local_80[0] < *pfVar1 || local_80[0] == *pfVar1) {
            pfVar1 = local_80;
          }
          if (local_8c[0] < *pfVar1 || local_8c[0] == *pfVar1) {
            pfVar1 = local_8c;
          }
          fVar3 = *pfVar1;
          pfVar1 = &local_6c;
          if (local_6c <= local_78) {
            pfVar1 = &local_78;
          }
          if (*pfVar1 <= local_84) {
            pfVar1 = &local_84;
          }
          if (*pfVar1 <= local_90) {
            pfVar1 = &local_90;
          }
          fVar2 = *pfVar1;
          pfVar1 = local_68;
          if (local_68[0] <= local_74[0]) {
            pfVar1 = local_74;
          }
          if (*pfVar1 <= local_80[0]) {
            pfVar1 = local_80;
          }
          if (*pfVar1 <= local_8c[0]) {
            pfVar1 = local_8c;
          }
          fVar5 = *pfVar1;
        }
      }
      if ((((local_a0 <= fVar7) || (fVar2 <= local_a8)) || (fVar4 <= fVar3)) || (fVar5 <= fVar6)) {
        fVar6 = 0.0;
        fVar5 = 0.0;
        local_a4 = 0.0;
        local_a0 = 0.0;
        local_a8 = 0.0;
      }
      else {
        if (local_a8 <= fVar7) {
          local_a8 = fVar7;
        }
        if (fVar6 <= fVar3) {
          fVar6 = fVar3;
          local_a4 = fVar3;
        }
        if (fVar2 <= local_a0) {
          local_a0 = fVar2;
        }
        fVar7 = local_a8;
        if (fVar4 < fVar5) goto LAB_009584be;
      }
      fVar4 = fVar5;
      fVar7 = local_a8;
      local_9c = fVar5;
    }
LAB_009584be: ;
    if ((*(byte *)(param_2 + 0x30) & 2) == 0) break;
  }
  *param_1 = fVar7;
  param_1[1] = fVar6;
  param_1[2] = local_a0;
  param_1[3] = fVar4;
  return;
}
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_84
#undef local_80
#undef local_78
#undef local_74
#undef local_6c
#undef local_68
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
#undef local_c
#undef local_8

// FUN_00958640 @ 0x00958640 (SporeApp(V2).c:861508)
void FUN_00958640(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  if (*(char *)(param_1 + 0x58) != '\0') {
    *(undefined1 *)(param_1 + 0x58) = 0;
    if (*(char *)(param_1 + 0x59) != '\0') {
      PatchDisplayList(param_1 + 0xa0,(int *)(param_1 + 0x5c),(int *)(param_1 + 100));
      return;
    }
    piVar1 = (int *)(param_1 + 0x5c);
    puVar2 = (undefined4 *)(param_1 + 0xa0);
    FUN_0099a9d0(puVar2,piVar1);
    for (puVar3 = (undefined4 *)*puVar2; puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3) {
      if ((puVar3[2] != 0) && (*(char *)(puVar3 + 3) == '\0')) {
        FUN_0095ba90((void *)(puVar3[2] + 0x18),puVar3 + 6);
      }
      puVar3[2] = 0;
      *(undefined1 *)((int)puVar3 + 0xd) = 1;
      *(undefined1 *)(puVar3 + 3) = 0;
    }
    piVar4 = (int *)*piVar1;
    if (piVar4 != piVar1) {
      puVar2 = *(undefined4 **)(param_1 + 0x68);
      piVar5 = *(int **)(param_1 + 0x60);
      *puVar2 = piVar4;
      piVar4[1] = (int)puVar2;
      *piVar5 = param_1 + 100;
      *(int **)(param_1 + 0x68) = piVar5;
      *piVar1 = (int)piVar1;
      *(int **)(param_1 + 0x60) = piVar1;
    }
  }
  return;
}

// FUN_009586f0 @ 0x009586f0 (SporeApp(V2).c:861553) [ci_lift, frame]
void FUN_009586f0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x3c38);
#define local_3c34 GHIDRA_FARR(undefined1, [88], 0x3c34)
#define local_3bdc GHIDRA_FARR(undefined4, [9], 0x3bdc)
#define local_3bb8 GHIDRA_FARR(int, [3821], 0x3bb8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x9586fa;
  FUN_0095bb80(local_3c34,this);
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_01440678);
  FUN_00957d30();
  FUN_00958640((int)this);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x70),(uint *)&DAT_01440678);
  FUN_0095bd60(local_3c34,(int *)((int)this + 0xa0),param_1);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x70));
  FUN_00952f80(local_3bb8);
  FUN_00951ba0(local_3bdc);
  return;
}
#undef local_3c34
#undef local_3bdc
#undef local_3bb8
#undef uStack_4

// FUN_00958780 @ 0x00958780 (SporeApp(V2).c:861577)
void FUN_00958780(int param_1)
{
  LPCRITICAL_SECTION this;
  
  this = (LPCRITICAL_SECTION)(param_1 + 0x28);
  FUN_009221b0(this,(uint *)&DAT_01440678);
  if (*(char *)(param_1 + 0x58) == '\0') {
    FUN_00922270(this);
    return;
  }
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x70),(uint *)&DAT_01440678);
  FUN_00958640(param_1);
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x70));
  FUN_00922270(this);
  return;
}

// FUN_00958820 @ 0x00958820 (SporeApp(V2).c:861630)
void FUN_00958820(void *this, int param_1)
{
  int *piVar1;
  
  if ((*(byte *)(param_1 + 0x30) & 0x14) == 0) {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 0x10;
    if (*(int *)(param_1 + 0x78) == 0) {
      InvalidateDisplayListOrdering((int)this);
      return;
    }
    piVar1 = (int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)this + 0xc);
    *piVar1 = (int)this + 8;
    *(int **)((int)this + 0xc) = piVar1;
    **(int **)(param_1 + 0x14) = (int)piVar1;
  }
  return;
}

// FUN_009588c0 @ 0x009588c0 (SporeApp(V2).c:861678)
void FUN_009588c0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x30) & 0x20) == 0) {
    if (((*(int *)(param_1 + 0x78) != 0) && (*(int *)(param_1 + 0x24) == 0)) &&
       (*(char *)((int)this + 0x25) == '\0')) {
      piVar1 = (int *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)((int)this + 0x1c);
      *piVar1 = (int)this + 0x18;
      *(int **)((int)this + 0x1c) = piVar1;
      **(int **)(param_1 + 0x24) = (int)piVar1;
    }
    iVar2 = *(int *)(param_1 + 0x38);
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 0x20;
    for (; (iVar2 != 0 && (-1 < (char)*(byte *)(iVar2 + 0x30))); iVar2 = *(int *)(iVar2 + 0x38)) {
      *(byte *)(iVar2 + 0x30) = *(byte *)(iVar2 + 0x30) | 0x80;
    }
  }
  return;
}

// FUN_009589f0 @ 0x009589f0 (SporeApp(V2).c:861756) [ci_lift, frame, unknown_ret]
undefined4 FUN_009589f0_ghidra(void *this, int *param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  uint uVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(char, 0x4)
  
  uVar1 = FUN_0095ba70(*(uint *)(param_2 + 8));
  local_8 = param_1[0x19];
  local_14[0] = *(int *)((int)this + 0x688);
  local_c = param_1;
  local_4 = param_3;
  if (((local_14[0] != 0) && (*(int **)(local_14[0] + 8) == param_1)) &&
     (*(char *)(local_14[0] + 0x10) == param_3)) {
    local_8 = *(int *)(local_14[0] + 0xc);
  }
  *(int **)((int)this + 0x688) = local_14;
  FUN_00958920(param_1,param_2,(int)local_14,param_3,uVar1);
  *(int *)((int)this + 0x688) = local_14[0];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00958bb0 @ 0x00958bb0 (SporeApp(V2).c:861854) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00958bb0_ghidra(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  for (piVar1 = (int *)*param_1; piVar1 != param_1; piVar1 = (int *)*piVar1) {
    piVar3 = piVar1 + 6;
    do {
      piVar4 = piVar3;
      iVar5 = piVar4[1];
      piVar3 = piVar4;
      if (0 < iVar5) {
        do {
          piVar2 = (int *)piVar3[2];
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          iVar5 = iVar5 + -1;
          piVar3 = piVar3 + 2;
        } while (iVar5 != 0);
      }
      piVar3 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
    if ((undefined4 *)piVar1[6] != (undefined4 *)0x0) {
      FUN_00956e30((undefined4 *)piVar1[6],piVar4);
    }
    if (piVar1[5] != 0) {
      if (piVar1[0x28] != 0) {
        (**(code **)(*(int *)piVar1[5] + 0x14))(piVar1[0x28]);
      }
      if (piVar1[0x3f] != 0) {
        (**(code **)(*(int *)piVar1[5] + 0x14))(piVar1[0x3f]);
      }
      (**(code **)(*(int *)piVar1[5] + 4))();
    }
  }
  FUN_00956fa0(param_1);
  return;
}

// FUN_00958cf0 @ 0x00958cf0 (SporeApp(V2).c:861918)
undefined4 * FUN_00958cf0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_FUN_01440690;
  param_1[1] = 0;
  puVar1 = param_1 + 2;
  param_1[3] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 4;
  param_1[5] = puVar1;
  *puVar1 = puVar1;
  puVar2 = param_1 + 6;
  param_1[7] = puVar2;
  *puVar2 = puVar2;
  param_1[8] = puVar1;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  sym_0Mutex(param_1 + 10,(char *)0x0,'\x01');
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  puVar1 = param_1 + 0x17;
  param_1[0x18] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x19;
  param_1[0x1a] = puVar1;
  *puVar1 = puVar1;
  sym_0Mutex(param_1 + 0x1c,(char *)0x0,'\x01');
  puVar1 = param_1 + 0x28;
  param_1[0x29] = puVar1;
  *puVar1 = puVar1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 1;
  param_1[0x34] = 0;
  uVar3 = FUN_009512c0();
  puVar1 = param_1 + 0x35;
  param_1[0x37] = uVar3;
  param_1[0x38] = 0;
  *puVar1 = puVar1;
  param_1[0x36] = puVar1;
  uVar3 = FUN_009512c0();
  puVar1 = param_1 + 0x39;
  param_1[0x3b] = uVar3;
  param_1[0x3c] = 0;
  *puVar1 = puVar1;
  param_1[0x3a] = puVar1;
  uVar3 = FUN_009512c0();
  puVar1 = param_1 + 0x3d;
  param_1[0x3f] = uVar3;
  param_1[0x40] = 0;
  *puVar1 = puVar1;
  param_1[0x3e] = puVar1;
  uVar3 = FUN_009512c0();
  puVar1 = param_1 + 0x41;
  param_1[0x43] = uVar3;
  param_1[0x44] = 0;
  *puVar1 = puVar1;
  param_1[0x42] = puVar1;
  uVar3 = FUN_009512c0();
  puVar1 = param_1 + 0x45;
  param_1[0x47] = uVar3;
  param_1[0x48] = 0;
  *puVar1 = puVar1;
  param_1[0x46] = puVar1;
  param_1[0x49] = 0;
  FUN_0089d820(param_1 + 0x4a,0);
  sym_0Mutex(param_1 + 0x196,(char *)0x0,'\x01');
  param_1[0x1a2] = 0;
  uVar3 = FUN_009512c0();
  param_1[0x209] = uVar3;
  param_1[0x20a] = 0;
  puVar1 = param_1 + 0x207;
  *puVar1 = puVar1;
  param_1[0x208] = puVar1;
  param_1[0x20b] = 0;
  param_1[0x20c] = 0;
  *(undefined1 *)(param_1 + 0x20d) = 0;
  param_1[0x1a3] = 0;
  param_1[0x1ad] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a8] = 0;
  param_1[0x1ae] = 0;
  param_1[0x1af] = 0;
  param_1[0x1b2] = 0;
  param_1[0x1b7] = 0;
  param_1[0x1b8] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1bc] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c2] = 0;
  param_1[0x1c3] = 0;
  param_1[0x1c6] = 0;
  param_1[0x1cb] = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cd] = 0;
  param_1[0x1d0] = 0;
  param_1[0x1d5] = 0;
  param_1[0x1d6] = 0;
  param_1[0x1d7] = 0;
  param_1[0x1da] = 0;
  param_1[0x1df] = 0;
  param_1[0x1e0] = 0;
  param_1[0x1e1] = 0;
  param_1[0x1e4] = 0;
  param_1[0x1e9] = 0;
  param_1[0x1ea] = 0;
  param_1[0x1eb] = 0;
  param_1[0x1ee] = 0;
  param_1[499] = 0;
  param_1[500] = 0;
  param_1[0x1f5] = 0;
  param_1[0x1f8] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  param_1[0x1ff] = 0;
  param_1[0x202] = 0;
  return param_1;
}

// FUN_00958fa0 @ 0x00958fa0 (SporeApp(V2).c:862051) [frame, vcall_this]
bool FUN_00958fa0(void *this, int *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  int iVar2;
  int *piVar3;
  int **ppiVar4;
#define local_1c GHIDRA_FARR(int *, [7], 0x1c)
  
  if (param_2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(param_2 + -4);
  }
  ppiVar4 = local_1c;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppiVar4 = (int *)*param_3;
    param_3 = param_3 + 1;
    ppiVar4 = ppiVar4 + 1;
  }
  local_1c[0] = param_1;
  if (piVar3 == (int *)0x0) {
    local_1c[1] = (int *)0x0;
  }
  else {
    local_1c[1] = piVar3 + 1;
  }
  if (*(int **)((int)this + 200) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 200) + 0xc))((void *)(*(int *)((int)this + 200)), 2,0,local_1c);
  }
  cVar1 = FUN_009589f0(this,piVar3,(int)local_1c,'\0');
  if (*(int **)((int)this + 200) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 200) + 0xc))((void *)(*(int *)((int)this + 200)), (cVar1 == '\0') + '\x04',0,local_1c);
  }
  return cVar1 != '\0';
}
#undef local_1c

// FUN_009592e0 @ 0x009592e0 (SporeApp(V2).c:862184) [regvars, vcall_this]
uint FUN_009592e0(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_2 != '\0') {
    if (*param_1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*param_1 + -4);
    }
    in_EAX = FUN_009589f0(this,piVar3,(int)param_1,'\x01');
    if ((char)in_EAX != '\0') {
      piVar3 = *(int **)((int)this + 200);
      if (piVar3 != (int *)0x0) {
        iVar1 = *param_1;
        if ((iVar1 != 0) && (iVar1 != 4)) {
          uVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 4,iVar1,param_1);
          return uVar4 & 0xffffff00;
        }
        in_EAX = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 4,0,param_1);
      }
      return in_EAX & 0xffffff00;
    }
  }
  if (param_1[1] != 0) {
    for (piVar3 = (int *)(param_1[1] + -4); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xe]) {
      in_EAX = FUN_009589f0(this,piVar3,(int)param_1,'\0');
      if ((char)in_EAX != '\0') {
        piVar2 = *(int **)((int)this + 200);
        if (piVar2 != (int *)0x0) {
          if (piVar3 != (int *)0x0) {
            uVar5 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 4,piVar3 + 1,param_1);
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          in_EAX = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 4,0,param_1);
        }
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  if (*(int **)((int)this + 200) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 200) + 0xc))((void *)(*(int *)((int)this + 200)), 5,0,param_1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00959e00 @ 0x00959e00 (SporeApp(V2).c:862692) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00959e00_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0x12;
  if (param_1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1 + 4;
  }
  FUN_00959640(this,iVar7,iVar7,local_1c,'\0','\0');
  for (puVar1 = *(undefined4 **)(param_1 + 0x3c); puVar1 != (undefined4 *)(param_1 + 0x3c);
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = puVar1 + -2;
    }
    FUN_00959e00(this,(int)puVar4);
  }
  iVar7 = 0;
  piVar6 = (int *)((int)this + 0x690);
  do {
    if (piVar6[1] == param_1) {
      (**(code **)(*(int *)this + 0x5c))((void *)(this), iVar7,param_1 + 4);
    }
    if (*piVar6 == param_1) {
      if (*(int *)(param_1 + 0x38) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x38) + 4;
      }
      cVar3 = (**(code **)(*(int *)this + 0x4c))((void *)(this), iVar7,iVar5);
      if (cVar3 == '\0') {
        iVar5 = FUN_0095fc00(*(void **)(param_1 + 0x38),'\0');
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = iVar5 + 4;
        }
        (**(code **)(*(int *)this + 0x4c))((void *)(this), iVar7,iVar5);
      }
    }
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 10;
  } while (iVar7 < 10);
  FUN_009221b0((void *)((int)this + 0x658),(uint *)&DAT_01440678);
  puVar1 = *(undefined4 **)((int)this + 0xd4);
  while (puVar1 != (undefined4 *)((int)this + 0xd4)) {
    if ((puVar1[2] == param_1 + 4) || (puVar1[3] == param_1 + 4)) {
      puVar1 = (undefined4 *)*puVar1;
      piVar6 = (int *)puVar1[1];
      *(int *)piVar6[1] = *piVar6;
      *(int *)(*piVar6 + 4) = piVar6[1];
      (**(code **)(**(int **)((int)this + 0xdc) + 0xc))((void *)(*(int *)((int)this + 0xdc)), piVar6,0x24);
    }
    else {
      puVar1 = (undefined4 *)*puVar1;
    }
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x658));
  if (*(int *)(param_1 + 0x1c) != 0) {
    piVar2 = *(int **)((int)this + 0x20);
    piVar6 = (int *)(param_1 + 0x18);
    if (piVar2 == piVar6) {
      *(undefined1 *)((int)this + 0x24) = 1;
      piVar6 = (int *)piVar2[1];
      iVar7 = *piVar2;
      *piVar6 = iVar7;
      *(int **)(iVar7 + 4) = piVar6;
      *piVar2 = 0;
      piVar2[1] = 0;
      *(int *)((int)this + 0x20) = iVar7;
    }
    else {
      piVar2 = *(int **)(param_1 + 0x1c);
      iVar7 = *piVar6;
      *piVar2 = iVar7;
      *(int **)(iVar7 + 4) = piVar2;
      *piVar6 = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar6 = *(int **)(param_1 + 0x24);
    iVar7 = *(int *)(param_1 + 0x20);
    *piVar6 = iVar7;
    *(int **)(iVar7 + 4) = piVar6;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar6 = *(int **)(param_1 + 0x14);
    iVar7 = *(int *)(param_1 + 0x10);
    *piVar6 = iVar7;
    *(int **)(iVar7 + 4) = piVar6;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if ((*(int *)(param_1 + 0x78) != 0) && (*(char *)((int)this + 0x25) == '\0')) {
    puVar1 = (undefined4 *)((int)this + 0x18);
    *(undefined1 *)((int)this + 0x25) = 1;
    puVar4 = *(undefined4 **)((int)this + 0x1c);
    while (puVar4 != puVar1) {
      puVar4 = *(undefined4 **)((int)this + 0x1c);
      iVar7 = *(int *)((int)this + 0x1c);
      *(undefined4 **)puVar4[1] = puVar1;
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(*(int *)((int)this + 0x1c) + 4);
      if (puVar4 != puVar1) {
        puVar4[1] = 0;
        *puVar4 = 0;
      }
      *(undefined4 *)(iVar7 + 4) = 0;
      puVar4 = *(undefined4 **)((int)this + 0x1c);
    }
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_14

// FUN_00959fe0 @ 0x00959fe0 (SporeApp(V2).c:862829) [frame]
void FUN_00959fe0(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  float *pfVar1;
  int iVar2;
  double dVar3;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  pfVar1 = (float *)(param_1 + 0x88);
  *pfVar1 = *(float *)(param_1 + 0x98);
  local_14 = 2.24208e-44;
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0xa4);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  local_4 = pfVar1;
  FUN_00959640(this,iVar2,iVar2,(int *)&local_1c,'\0','\0');
  dVar3 = floor((double)*pfVar1);
  local_1c = (float)dVar3;
  dVar3 = floor((double)*(float *)(param_1 + 0x8c));
  local_18 = (float)dVar3;
  dVar3 = floor((double)*(float *)(param_1 + 0x90));
  local_14 = (float)dVar3;
  dVar3 = floor((double)*(float *)(param_1 + 0x94));
  *pfVar1 = local_1c;
  *(float *)(param_1 + 0x8c) = local_18;
  *(float *)(param_1 + 0x90) = local_14;
  *(float *)(param_1 + 0x94) = (float)dVar3;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_4

// FUN_0095a140 @ 0x0095a140 (SporeApp(V2).c:862908) [frame]
void FUN_0095a140(void *this, int param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x40);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int *piVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  if ((*(byte *)(param_1 + 0x30) & 0x20) != 0) {
    pfVar6 = (float *)(param_1 + 0xc4);
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xdf;
    SetIdentity(pfVar6);
    local_14 = 0x15;
    local_4 = pfVar6;
    FUN_00959640(this,0,param_1 + 4,(int *)&local_1c,'\0','\0');
    pfVar7 = (float *)(param_1 + 0x108);
    for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    FUN_0095f620((float *)(param_1 + 0x108));
    param_2 = '\x01';
  }
  if ((*(byte *)(param_1 + 0x30) & 0x40) != 0) {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xbf;
    param_3 = '\x01';
  }
  if (param_2 != '\0') {
    local_40 = (*(float *)(param_1 + 0x90) + *(float *)(param_1 + 0x88)) * 0.5;
    pfVar6 = (float *)(param_1 + 0x14c);
    local_3c = (*(float *)(param_1 + 0x94) + *(float *)(param_1 + 0x8c)) * 0.5;
    pfVar7 = (float *)(param_1 + 0xc4);
    pfVar9 = pfVar6;
    for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar9 = pfVar9 + 1;
    }
    local_38 = 0;
    FUN_0095e890(pfVar6,&local_40);
    iVar5 = *(int *)(param_1 + 0x38);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0x1e8) == 0)) {
      FUN_0095f860(pfVar6,(float *)(iVar5 + 0x14c));
    }
    if (*(int *)(param_1 + 0x38) == 0) {
      local_28 = 1.0;
      local_24 = 1.0;
      local_20 = 0x3f800000;
      local_1c = -local_40;
      local_18 = -local_3c;
      local_14 = local_38 ^ 0x80000000;
      FUN_0095e810((void *)(param_1 + 400),&local_1c,&local_28);
    }
    else {
      puVar8 = (undefined4 *)(*(int *)(param_1 + 0x38) + 400);
      puVar4 = (undefined4 *)(param_1 + 400);
      for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_28 = -local_40;
      local_24 = -local_3c;
      local_20 = local_38 ^ 0x80000000;
      FUN_0095e890((undefined4 *)(param_1 + 400),&local_28);
    }
    if (*(int *)(param_1 + 0x148) != 4) {
      FUN_0095f860((void *)(param_1 + 400),(float *)(param_1 + 0x108));
    }
    local_34 = (*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) * 0.5;
    local_30 = (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) * 0.5;
    local_2c = 0;
    FUN_0095e890((void *)(param_1 + 400),&local_34);
    if (*(int *)(param_1 + 0x18c) == 0) {
      *(undefined4 *)(param_1 + 0x18c) = 1;
    }
    local_10 = *(float *)(param_1 + 0x168) * local_30;
    *(float *)(param_1 + 0x180) =
         *(float *)(param_1 + 0x180) -
         (*(float *)(param_1 + 0x150) * local_34 + *(float *)(param_1 + 0x160) * local_30);
    *(float *)(param_1 + 0x184) =
         *(float *)(param_1 + 0x184) -
         (*(float *)(param_1 + 0x154) * local_34 + *(float *)(param_1 + 0x164) * local_30);
    *(float *)(param_1 + 0x17c) =
         *(float *)(param_1 + 0x17c) - (local_34 * *pfVar6 + *(float *)(param_1 + 0x15c) * local_30)
    ;
    *(float *)(param_1 + 0x188) =
         *(float *)(param_1 + 0x188) - (*(float *)(param_1 + 0x158) * local_34 + local_10);
    if (((*(int *)(param_1 + 0x78) != 0) && (*(int *)(param_1 + 0x24) == 0)) &&
       (*(char *)((int)this + 0x25) == '\0')) {
      piVar1 = (int *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)((int)this + 0x1c);
      *piVar1 = (int)this + 0x18;
      *(int **)((int)this + 0x1c) = piVar1;
      **(int **)(param_1 + 0x24) = (int)piVar1;
    }
  }
  if (param_3 != '\0') {
    *(uint *)(param_1 + 0x1d4) = *(uint *)(param_1 + 0x1d8);
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar3 = FUN_0095f8c0(*(uint *)(param_1 + 0x1d8),*(uint *)(*(int *)(param_1 + 0x38) + 0x1d4));
      *(uint *)(param_1 + 0x1d4) = uVar3;
    }
    if (((*(int *)(param_1 + 0x78) != 0) && (*(int *)(param_1 + 0x24) == 0)) &&
       (*(char *)((int)this + 0x25) == '\0')) {
      piVar1 = (int *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)((int)this + 0x1c);
      *piVar1 = (int)this + 0x18;
      *(int **)((int)this + 0x1c) = piVar1;
      **(undefined4 **)(param_1 + 0x24) = piVar1;
    }
  }
  if ((param_2 == '\0') && (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((char)*(byte *)(param_1 + 0x30) < '\0') {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0x7f;
  }
  else if (!bVar2) {
    return;
  }
  for (puVar8 = *(undefined4 **)(param_1 + 0x3c); puVar8 != (undefined4 *)(param_1 + 0x3c);
      puVar8 = (undefined4 *)*puVar8) {
    if (puVar8 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = puVar8 + -2;
    }
    FUN_0095a140(this,(int)puVar4,param_2,param_3);
  }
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
#undef local_4

// FUN_0095a510 @ 0x0095a510 (SporeApp(V2).c:863067) [ci_lift, regvars, stackref, vcall_this]
void FUN_0095a510_ghidra(void *this, int param_1, void *param_2)
{
  undefined4 stack0xffffffdc;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1e4);
  if (iVar1 == 0) {
    iVar1 = FUN_00951d50();
  }
  FUN_00e31b20(param_2,iVar1);
  (**(code **)(*(int *)((int)param_2 + 0x58) + 0x10))((void *)((int)param_2 + 0x58), 0,0);
  FUN_00959640(this,0,param_1 + 4,(int *)&stack0xffffffdc,'\0','\0');
  FUN_0095bb20((int)param_2);
  return;
}

// FUN_0095a580 @ 0x0095a580 (SporeApp(V2).c:863087) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0095a580_ghidra(void *this, int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x3c38);
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
#define local_3c34 GHIDRA_FARR(undefined1, [84], 0x3c34)
#define local_3be0 GHIDRA_FVAR(int *, 0x3be0)
#define local_3bdc GHIDRA_FARR(undefined4, [9], 0x3bdc)
#define local_3bb8 GHIDRA_FARR(int, [3821], 0x3bb8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x95a58a;
  if (((*(byte *)(param_2 + 0x30) & 4) == 0) &&
     (((*(byte *)(param_2 + 0x30) & 1) != 0 || ((*(byte *)(param_2 + 0x2c) & 1) != 0)))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (*param_3 < param_3[1]) {
    param_3[1] = *param_3;
  }
  if (bVar2) {
    if ((*(byte *)(param_2 + 0x30) & 0x10) == 0) {
      iVar4 = *(int *)(param_2 + 0x78);
      if (iVar4 != 0) {
        if (((*(char *)(iVar4 + 0xc) == '\0') || (*(int *)(iVar4 + 0x1c) != 0)) ||
           (*(int *)(iVar4 + 0x14) != 0)) {
          piVar3 = FUN_00956ff0();
          piVar3[2] = *(int *)(param_2 + 0x78);
          *(undefined1 *)(piVar3 + 3) = 0;
          *(undefined1 *)((int)piVar3 + 0xd) = 0;
          *(short *)(piVar3 + 4) = (short)*param_3;
          *(short *)((int)piVar3 + 0x12) = (short)param_3[1];
          puVar1 = *(undefined4 **)(param_2 + 0x1e8);
          piVar3[5] = (int)puVar1;
          if (puVar1 != (undefined4 *)0x0) {
            (**(code **)*puVar1)((void *)(puVar1));
            iVar4 = (**(code **)(*(int *)piVar3[5] + 0x10))(param_2 + 4);
            piVar3[0x28] = iVar4;
            piVar3[0x3f] = 0;
          }
          *(undefined1 *)((int)piVar3 + 0xe) = 0;
          piVar5 = (int *)(param_2 + 0x14c);
          piVar6 = piVar3 + 0x12;
          for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar6 = *piVar5;
            piVar5 = piVar5 + 1;
            piVar6 = piVar6 + 1;
          }
          FUN_00958150((float *)(piVar3 + 0x23),param_2);
          piVar3[0x27] = *(int *)(param_2 + 0x1d4);
          piVar3[1] = *(int *)(param_1 + 4);
          *piVar3 = param_1;
          *(int **)(param_1 + 4) = piVar3;
          *(int **)piVar3[1] = piVar3;
          *(int **)(param_2 + 0x78) = piVar3;
        }
        else {
          *(undefined4 *)(param_2 + 0x78) = 0;
        }
      }
    }
    else {
      piVar3 = FUN_00956ff0();
      FUN_0095bb80(local_3c34,this);
      local_3be0 = piVar3 + 6;
      FUN_0095a510(this,param_2,local_3c34);
      if ((piVar3[7] == 0) && (*(int *)(param_2 + 0x1e8) == 0)) {
        FUN_00956e90(piVar3);
        *(undefined4 *)(param_2 + 0x78) = 0;
      }
      else {
        piVar3[2] = *(int *)(param_2 + 0x78);
        *(undefined1 *)(piVar3 + 3) = 1;
        *(undefined1 *)((int)piVar3 + 0xd) = 0;
        *(undefined1 *)((int)piVar3 + 0xe) = 0;
        *(short *)(piVar3 + 4) = (short)*param_3;
        *(short *)((int)piVar3 + 0x12) = (short)param_3[1];
        puVar1 = *(undefined4 **)(param_2 + 0x1e8);
        piVar3[5] = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
          iVar4 = (**(code **)(*(int *)piVar3[5] + 0x10))(param_2 + 4);
          piVar3[0x28] = iVar4;
          piVar3[0x3f] = 0;
        }
        piVar5 = (int *)(param_2 + 0x14c);
        piVar6 = piVar3 + 0x12;
        for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        }
        FUN_00958150((float *)(piVar3 + 0x23),param_2);
        piVar3[0x27] = *(int *)(param_2 + 0x1d4);
        piVar3[1] = *(int *)(param_1 + 4);
        *piVar3 = param_1;
        *(int **)(param_1 + 4) = piVar3;
        *(int **)piVar3[1] = piVar3;
        *(int **)(param_2 + 0x78) = piVar3;
      }
      FUN_00952f80(local_3bb8);
      FUN_00951ba0(local_3bdc);
    }
    if (*(int *)(param_2 + 0x78) != 0) {
      param_3[1] = 0x7fffffff;
    }
    *(byte *)(param_2 + 0x30) = *(byte *)(param_2 + 0x30) & 0xe7;
    *(undefined4 *)(param_2 + 0x14) = 0;
    piVar3 = (int *)(param_2 + 0x3c);
    if (*(int **)(param_2 + 0x40) != piVar3) {
      *param_3 = *param_3 + 1;
      piVar5 = (int *)*piVar3;
      for (; piVar3 != piVar5; piVar3 = (int *)piVar3[1]) {
        if (piVar3[1] == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = piVar3[1] + -8;
        }
        FUN_0095a580(this,param_1,iVar4,param_3);
      }
      *param_3 = *param_3 + -1;
      return;
    }
  }
  else if ((*(byte *)(param_2 + 0x30) & 8) == 0) {
    FUN_00958b60(param_2);
  }
  return;
}
#undef local_3c34
#undef local_3be0
#undef local_3bdc
#undef local_3bb8
#undef uStack_4

// FUN_0095a8e0 @ 0x0095a8e0 (SporeApp(V2).c:863283) [ci_lift, regvars, stackref, vcall_this]
void FUN_0095a8e0_ghidra(int param_1)
{
  undefined4 stack0xffffffd8;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x658),(uint *)&DAT_01440678);
  iVar1 = *(int *)(param_1 + 0xd4);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 8))
                            ((void *)(*(int *)(param_1 + 0xdc)), 0x24,0,*(undefined4 *)(param_1 + 0xe0));
  if (piVar2 + 2 != (int *)0x0) {
    piVar4 = (int *)&stack0xffffffd8;
    piVar5 = piVar2 + 2;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x658));
  return;
}

// FUN_0095aa80 @ 0x0095aa80 (SporeApp(V2).c:863315) [frame, vcall_this]
void FUN_0095aa80(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  int *****pppppiVar2;
  int *****pppppiVar3;
  int ****ppppiVar4;
  int ****ppppiVar5;
  int ****ppppiVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *****pppppiVar12;
  int *piVar13;
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(int ****, 0x3c)
#define local_38 GHIDRA_FVAR(int ****, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int ****, 0x2c)
#define local_28 GHIDRA_FVAR(int ****, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define aiStack_1c GHIDRA_FARR(int, [7], 0x1c)
  
  local_24 = (int *)FUN_009512c0();
  local_2c = (int ****)&local_2c;
  local_20 = 0;
  local_28 = local_2c;
  local_34 = (int *)FUN_009512c0();
  local_3c = (int ****)&local_3c;
  local_30 = 0;
  local_44 = 0;
  local_38 = local_3c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)param_1 + 0x658),(uint *)&DAT_01440678);
  iVar9 = *(int *)((int)param_1 + 0xd4);
  piVar10 = (int *)((int)param_1 + 0xe4);
  if (iVar9 != (int)param_1 + 0xd4) {
    **(int **)((int)param_1 + 0xd8) = (int)piVar10;
    **(int **)(iVar9 + 4) = (int)param_1 + 0xd4;
    **(int **)((int)param_1 + 0xe8) = iVar9;
    uVar1 = *(undefined4 *)((int)param_1 + 0xe8);
    *(undefined4 *)((int)param_1 + 0xe8) = *(undefined4 *)((int)param_1 + 0xd8);
    *(undefined4 *)((int)param_1 + 0xd8) = *(undefined4 *)(iVar9 + 4);
    *(undefined4 *)(iVar9 + 4) = uVar1;
  }
  local_48 = *(uint *)((int)param_1 + 0x124);
  FUN_00922270((LPCRITICAL_SECTION)((int)param_1 + 0x658));
  uVar1 = *(undefined4 *)((int)param_1 + 0x688);
  *(undefined4 *)((int)param_1 + 0x688) = 0;
  piVar11 = (int *)*piVar10;
  while (piVar11 != piVar10) {
    pppppiVar12 = (int *****)*piVar10;
    pppppiVar2 = (int *****)*pppppiVar12;
    if ((&local_2c != pppppiVar12) && (&local_2c != pppppiVar2)) {
      *pppppiVar2[1] = (int ***)&local_2c;
      *pppppiVar12[1] = (int ***)pppppiVar2;
      *local_28 = (int ***)pppppiVar12;
      pppppiVar3 = (int *****)pppppiVar2[1];
      pppppiVar2[1] = pppppiVar12[1];
      pppppiVar12[1] = local_28;
      local_28 = (int ****)pppppiVar3;
    }
    ppppiVar5 = local_28;
    pppppiVar12 = (int *****)(local_28 + 2);
    if (*(int **)((int)param_1 + 200) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 200) + 0xc))((void *)(*(int *)((int)param_1 + 200)), 1,0,pppppiVar12);
    }
    if ((int ****)ppppiVar5[3] == (int ****)0x0) {
      uVar8 = FUN_00959780(param_1,(int *)pppppiVar12,'\x01');
      cVar7 = (char)uVar8;
    }
    else {
      cVar7 = FUN_009589f0(param_1,(int *)(ppppiVar5[3] + -1),(int)pppppiVar12,'\0');
    }
    if (*(int **)((int)param_1 + 200) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 200) + 0xc))((void *)(*(int *)((int)param_1 + 200)), (cVar7 == '\0') + '\x04',0,pppppiVar12);
    }
    ppppiVar5 = local_28;
    if (local_48 < 0x10) {
      pppppiVar12 = (int *****)*local_28;
      if ((local_3c != local_28) && ((int *****)local_3c != pppppiVar12)) {
        *pppppiVar12[1] = (int ***)local_3c;
        *local_28[1] = (int **)pppppiVar12;
        *local_3c[1] = (int **)local_28;
        ppppiVar4 = (int ****)local_3c[1];
        local_3c[1] = (int ***)pppppiVar12[1];
        pppppiVar12[1] = (int ****)ppppiVar5[1];
        ppppiVar5[1] = (int ***)ppppiVar4;
      }
      local_44 = local_44 + 1;
      local_48 = local_48 + 1;
    }
    else {
      *local_28[1] = (int **)*local_28;
      (*local_28)[1] = (int **)local_28[1];
      (**(code **)(*local_24 + 0xc))((void *)(local_24), local_28,0x24);
    }
    piVar11 = (int *)*piVar10;
  }
  if ((int *****)local_3c != &local_3c) {
    FUN_009221b0((LPCRITICAL_SECTION)((int)param_1 + 0x658),(uint *)&DAT_01440678);
    ppppiVar4 = local_3c;
    ppppiVar5 = *(int *****)((int)param_1 + 0x114);
    if ((int *****)local_3c != &local_3c) {
      *local_38 = (int ***)ppppiVar5;
      *ppppiVar4[1] = (int **)&local_3c;
      *ppppiVar5[1] = (int **)ppppiVar4;
      ppppiVar6 = (int ****)ppppiVar5[1];
      ppppiVar5[1] = (int ***)local_38;
      local_38 = (int ****)ppppiVar4[1];
      ppppiVar4[1] = (int ***)ppppiVar6;
    }
    *(int *)((int)param_1 + 0x124) = *(int *)((int)param_1 + 0x124) + local_44;
    FUN_00922270((LPCRITICAL_SECTION)((int)param_1 + 0x658));
  }
  piVar10 = (int *)((int)param_1 + 0x6a0);
  local_44 = 10;
  do {
    if (*piVar10 != 0) {
      piVar11 = piVar10 + -2;
      piVar13 = aiStack_1c;
      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar13 = *piVar11;
        piVar11 = piVar11 + 1;
        piVar13 = piVar13 + 1;
      }
      *piVar10 = 0;
      FUN_00959780(param_1,aiStack_1c,'\0');
    }
    piVar10 = piVar10 + 10;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  iVar9 = *(int *)((int)param_1 + 0x10);
  *(int *)((int)param_1 + 0x20) = iVar9;
  while (iVar9 != (int)param_1 + 0x10) {
    if (*(int *)((int)param_1 + 0x20) == 0x10) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)((int)param_1 + 0x20) + -0x18;
    }
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = iVar9 + 4;
    }
    aiStack_1c[2] = 0xc;
    FUN_00959640(param_1,0,iVar9,aiStack_1c,'\0','\0');
    if (*(char *)((int)param_1 + 0x24) == '\0') {
      *(undefined4 *)((int)param_1 + 0x20) = **(undefined4 **)((int)param_1 + 0x20);
    }
    else {
      *(undefined1 *)((int)param_1 + 0x24) = 0;
    }
    iVar9 = *(int *)((int)param_1 + 0x20);
  }
  *(undefined4 *)((int)param_1 + 0x688) = uVar1;
  pppppiVar12 = (int *****)local_3c;
  if ((int *****)local_3c != &local_3c) {
    do {
      pppppiVar2 = (int *****)*pppppiVar12;
      (**(code **)(*local_34 + 0xc))((void *)(local_34), pppppiVar12,0x24);
      pppppiVar12 = pppppiVar2;
    } while (pppppiVar2 != &local_3c);
  }
  pppppiVar12 = (int *****)local_2c;
  if ((int *****)local_2c != &local_2c) {
    do {
      pppppiVar2 = (int *****)*pppppiVar12;
      (**(code **)(*local_24 + 0xc))((void *)(local_24), pppppiVar12,0x24);
      pppppiVar12 = pppppiVar2;
    } while (pppppiVar2 != &local_2c);
  }
  return;
}
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef aiStack_1c

// FUN_0095add0 @ 0x0095add0 (SporeApp(V2).c:863498) [frame]
void FUN_0095add0(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xef;
  *(void **)(param_1 + 0x34) = this;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)((int)this + 0xcc);
  *(int *)((int)this + 0xcc) = *(int *)((int)this + 0xcc) + 1;
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0x9f;
  FUN_00959fe0(this,param_1);
  if ((*(byte *)(param_1 + 0x30) & 0x14) == 0) {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 0x10;
    if (*(int *)(param_1 + 0x78) == 0) {
      InvalidateDisplayListOrdering((int)this);
    }
    else {
      piVar1 = (int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)this + 0xc);
      *piVar1 = (int)this + 8;
      *(int **)((int)this + 0xc) = piVar1;
      **(undefined4 **)(param_1 + 0x14) = piVar1;
    }
  }
  FUN_009588c0(this,param_1);
  FUN_00958860(this,param_1);
  if (((*(byte *)(param_1 + 0x31) & 1) == 0) && ((*(byte *)(param_1 + 0x2c) & 8) == 0)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      RemoveTickableWindow(this,param_1);
    }
  }
  else if (*(int *)(param_1 + 0x1c) == 0) {
    piVar1 = (int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)((int)this + 0x14);
    *piVar1 = (int)this + 0x10;
    *(int **)((int)this + 0x14) = piVar1;
    **(undefined4 **)(param_1 + 0x1c) = piVar1;
  }
  InvalidateDisplayListOrdering((int)this);
  for (puVar2 = *(undefined4 **)(param_1 + 0x3c); puVar2 != (undefined4 *)(param_1 + 0x3c);
      puVar2 = (undefined4 *)*puVar2) {
    if (puVar2 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = puVar2 + -2;
    }
    FUN_0095add0(this,(int)puVar3);
  }
  iVar4 = param_1 + 4;
  local_14 = 0x11;
  FUN_00959640(this,iVar4,iVar4,local_1c,'\0','\0');
  local_14 = 0xe;
  local_10 = 0xffffffff;
  FUN_00959640(this,iVar4,iVar4,local_1c,'\0','\0');
  return;
}
#undef local_1c
#undef local_14
#undef local_10

// FUN_0095af00 @ 0x0095af00 (SporeApp(V2).c:863568)
void FUN_0095af00(void *this, int param_1)
{
  FUN_0095a140(this,param_1,'\0','\0');
  return;
}

// FUN_0095b080 @ 0x0095b080 (SporeApp(V2).c:863646) [frame, regvars, vcall_this]
undefined4 FUN_0095b080(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  int *piVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = 0;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),1);
  if (param_1 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(param_1 + -4);
  }
  if (*(int **)((int)this + 4) != piVar6) {
    if (*(int **)((int)this + 4) != (int *)0x0) {
      *(undefined4 *)((int)this + 0x68c) = 0;
      *(undefined4 *)((int)this + 0x6b4) = 0;
      *(undefined4 *)((int)this + 0x690) = 0;
      *(undefined4 *)((int)this + 0x694) = 0;
      *(undefined4 *)((int)this + 0x6a0) = 0;
      *(undefined4 *)((int)this + 0x6b8) = 0;
      *(undefined4 *)((int)this + 0x6bc) = 0;
      *(undefined4 *)((int)this + 0x6c8) = 0;
      *(undefined4 *)((int)this + 0x6dc) = 0;
      *(undefined4 *)((int)this + 0x6e0) = 0;
      *(undefined4 *)((int)this + 0x6e4) = 0;
      *(undefined4 *)((int)this + 0x6f0) = 0;
      *(undefined4 *)((int)this + 0x704) = 0;
      *(undefined4 *)((int)this + 0x708) = 0;
      *(undefined4 *)((int)this + 0x70c) = 0;
      *(undefined4 *)((int)this + 0x718) = 0;
      *(undefined4 *)((int)this + 0x72c) = 0;
      *(undefined4 *)((int)this + 0x730) = 0;
      *(undefined4 *)((int)this + 0x734) = 0;
      *(undefined4 *)((int)this + 0x740) = 0;
      *(undefined4 *)((int)this + 0x754) = 0;
      *(undefined4 *)((int)this + 0x758) = 0;
      *(undefined4 *)((int)this + 0x75c) = 0;
      *(undefined4 *)((int)this + 0x768) = 0;
      *(undefined4 *)((int)this + 0x77c) = 0;
      *(undefined4 *)((int)this + 0x780) = 0;
      *(undefined4 *)((int)this + 0x784) = 0;
      *(undefined4 *)((int)this + 0x790) = 0;
      *(undefined4 *)((int)this + 0x7a4) = 0;
      *(undefined4 *)((int)this + 0x7a8) = 0;
      *(undefined4 *)((int)this + 0x7ac) = 0;
      *(undefined4 *)((int)this + 0x7b8) = 0;
      *(undefined4 *)((int)this + 0x7cc) = 0;
      *(undefined4 *)((int)this + 2000) = 0;
      *(undefined4 *)((int)this + 0x7d4) = 0;
      *(undefined4 *)((int)this + 0x7e0) = 0;
      *(undefined4 *)((int)this + 0x7f4) = 0;
      *(undefined4 *)((int)this + 0x7f8) = 0;
      *(undefined4 *)((int)this + 0x7fc) = 0;
      *(undefined4 *)((int)this + 0x808) = 0;
      uVar3 = FUN_00959e00(this,*(int *)((int)this + 4));
      piVar1 = *(int **)((int)this + 4);
      *(undefined4 *)((int)this + 4) = 0;
      if (param_2 != '\0') {
        uVar3 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      }
      if (piVar1 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = *(int **)((int)this + 4);
    if (piVar6 != piVar1) {
      if (piVar6 != (int *)0x0) {
        uVar3 = (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)((int)this + 4) = piVar6;
      if (piVar1 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (piVar6 != (int *)0x0) {
      FUN_0095add0(this,(int)piVar6);
      cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6));
      if (cVar2 == '\0') {
        uVar4 = FUN_00959e00(this,(int)piVar6);
        return uVar4 & 0xffffff00;
      }
      uStack_10 = 0;
      uStack_c = 0;
      fStack_8 = *(float *)((int)this + 0xa8) * 2.0;
      fStack_4 = *(float *)((int)this + 0xac) * 2.0;
      (**(code **)(piVar6[1] + 0x60))((void *)(piVar6 + 1), &uStack_10);
      do {
        uVar3 = (**(code **)(*(int *)this + 0x4c))((void *)(this), iVar5,piVar6 + 1);
        iVar5 = iVar5 + 1;
      } while (iVar5 < 10);
    }
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar3;
}
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4

// FUN_0095b290 @ 0x0095b290 (SporeApp(V2).c:863755) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0095b290_ghidra(int param_1)
{
  undefined4 *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x658),(uint *)&DAT_01440678);
  this = (undefined4 *)(param_1 + 0xe4);
  FUN_0095afd0(this,(int *)(param_1 + 0xd4));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x658));
  for (puVar1 = (undefined4 *)*this; puVar1 != this; puVar1 = (undefined4 *)*puVar1) {
    if ((puVar1[4] == 0x74d2e9) && (puVar1[6] != 0)) {
      (**(code **)(*(int *)puVar1[6] + 4))();
    }
  }
  puVar1 = (undefined4 *)*this;
  while (puVar1 != this) {
    puVar2 = (undefined4 *)*puVar1;
    (**(code **)(**(int **)(param_1 + 0xec) + 0xc))((void *)(*(int *)(param_1 + 0xec)), puVar1,0x24);
    puVar1 = puVar2;
  }
  *(undefined4 **)(param_1 + 0xe8) = this;
  *this = this;
  return;
}

// FUN_0095b310 @ 0x0095b310 (SporeApp(V2).c:863786) [ci_lift, code_label, frame, vcall_this, vcall_this_arr]
void FUN_0095b310_ghidra(int ******param_1)
{
  GHIDRA_FRAME(0x3c70);
  int ******ppppppiVar1;
  int ******ppppppiVar2;
  int *********pppppppppiVar3;
  int *********pppppppppiVar4;
  int ******ppppppiVar5;
  int *********pppppppppiVar6;
  int ********ppppppppiVar7;
  int *******pppppppiVar8;
  int iVar9;
  int ********ppppppppiVar10;
  int *********pppppppppiVar11;
  int ********ppppppppiVar12;
#define local_3c6d GHIDRA_FVAR(char, 0x3c6d)
#define local_3c6c GHIDRA_FVAR(int ********, 0x3c6c)
#define local_3c68 GHIDRA_FVAR(int ********, 0x3c68)
#define local_3c64 GHIDRA_FVAR(int ********, 0x3c64)
#define local_3c60 GHIDRA_FVAR(int ********, 0x3c60)
#define local_3c59 GHIDRA_FVAR(char, 0x3c59)
#define local_3c58 GHIDRA_FVAR(int ********, 0x3c58)
#define local_3c54 GHIDRA_FVAR(int ********, 0x3c54)
#define local_3c50 GHIDRA_FVAR(int ********, 0x3c50)
#define local_3c4c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x3c4c)
#define local_3c48 GHIDRA_FARR(int, [2], 0x3c48)
  int ********ppppppppiStack_3c40;
#define local_3c3c GHIDRA_FARR(undefined1, [84], 0x3c3c)
#define local_3be8 GHIDRA_FVAR(int ********, 0x3be8)
#define auStack_3be4 GHIDRA_FARR(undefined4, [9], 0x3be4)
#define aiStack_3bc0 GHIDRA_FARR(int, [3821], 0x3bc0)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0x95b320;
  local_3c64 = (int ********)&local_3c64;
  local_3c60 = local_3c64;
  local_3c58 = (int ********)param_1;
  if (param_1[1] != (int *****)0x0) {
    FUN_0095a140(param_1,(int)param_1[1],'\0','\0');
  }
  local_3c59 = '\0';
  local_3c6d = '\0';
  if (*(char *)((int)param_1 + 0x25) == '\0') {
    if ((int ******)param_1[3] != param_1 + 2) {
      local_3c6d = '\x01';
      do {
        pppppppppiVar6 = (int *********)(param_1 + 2);
        if (param_1[2] == (int *****)&DAT_00000008) {
          ppppppppiVar10 = (int ********)0x0;
        }
        else {
          ppppppppiVar10 = (int ********)(param_1[2] + -4);
        }
        pppppppppiVar11 = (int *********)*pppppppppiVar6;
        (*pppppppppiVar11)[1] = (int *******)pppppppppiVar6;
        *pppppppppiVar6 = (int ********)**pppppppppiVar6;
        if (pppppppppiVar11 != pppppppppiVar6) {
          pppppppppiVar11[1] = (int ********)0x0;
          *pppppppppiVar11 = (int ********)0x0;
        }
        *(byte *)(ppppppppiVar10 + 0xc) = *(byte *)(ppppppppiVar10 + 0xc) & 0xef;
        ppppppppiVar10[5] = (int *******)0x0;
        pppppppppiVar6 = (int *********)FUN_00956ff0();
        FUN_0095bb80(local_3c3c,param_1);
        local_3be8 = (int ********)(pppppppppiVar6 + 6);
        FUN_0095a510(param_1,(int)ppppppppiVar10,local_3c3c);
        pppppppppiVar6[2] = (int ********)ppppppppiVar10[0x1e];
        *(undefined1 *)(pppppppppiVar6 + 3) = 1;
        *(undefined1 *)((int)pppppppppiVar6 + 0xd) = 0;
        *(undefined2 *)(pppppppppiVar6 + 4) = *(undefined2 *)(ppppppppiVar10[0x1e] + 4);
        *(undefined2 *)((int)pppppppppiVar6 + 0x12) =
             *(undefined2 *)((int)ppppppppiVar10[0x1e] + 0x12);
        ppppppppiVar7 = (int ********)ppppppppiVar10[0x7a];
        pppppppppiVar6[5] = ppppppppiVar7;
        if (ppppppppiVar7 != (int ********)0x0) {
          (*(code *)**ppppppppiVar7)((void *)(ppppppppiVar7));
          ppppppppiVar7 = (int ********)(*(code *)(*pppppppppiVar6[5])[4])((void *)(pppppppppiVar6[5]), ppppppppiVar10 + 1);
          pppppppppiVar6[0x28] = ppppppppiVar7;
          pppppppppiVar6[0x3f] = (int ********)0x0;
        }
        param_1 = (int ******)local_3c58;
        *(undefined1 *)((int)pppppppppiVar6 + 0xe) = 0;
        ppppppppiVar7 = ppppppppiVar10 + 0x53;
        pppppppppiVar11 = pppppppppiVar6 + 0x12;
        for (iVar9 = 0x11; iVar9 != 0; iVar9 = iVar9 + -1) {
          *pppppppppiVar11 = (int ********)*ppppppppiVar7;
          ppppppppiVar7 = ppppppppiVar7 + 1;
          pppppppppiVar11 = pppppppppiVar11 + 1;
        }
        FUN_00958150((float *)(pppppppppiVar6 + 0x23),(int)ppppppppiVar10);
        pppppppppiVar6[0x27] = (int ********)ppppppppiVar10[0x75];
        pppppppppiVar6[1] = local_3c60;
        *pppppppppiVar6 = (int ********)&local_3c64;
        *pppppppppiVar6[1] = (int *******)pppppppppiVar6;
        if ((pppppppppiVar6[7] == (int ********)0x0) && (ppppppppiVar10[0x1e][5] == (int ******)0x0)
           ) {
          ppppppppiVar10[0x1e] = (int *******)0x0;
        }
        else {
          ppppppppiVar10[0x1e] = (int *******)pppppppppiVar6;
        }
        local_3c60 = (int ********)pppppppppiVar6;
        FUN_00952f80(aiStack_3bc0);
        FUN_00951ba0(auStack_3be4);
      } while ((int ******)param_1[3] != param_1 + 2);
      goto LAB_0095b4f7;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x25) = 0;
    if (param_1[1] != (int *****)0x0) {
      local_3c48[0] = 0;
      local_3c48[1] = 0;
      FUN_0095a580(param_1,(int)&local_3c64,(int)param_1[1],local_3c48);
    }
    ppppppiVar1 = param_1 + 2;
    ppppppiVar5 = (int ******)param_1[2];
    while (ppppppiVar5 != ppppppiVar1) {
      ppppppiVar2 = (int ******)*ppppppiVar5;
      ppppppiVar5[1] = (int *****)0x0;
      *ppppppiVar5 = (int *****)0x0;
      ppppppiVar5 = ppppppiVar2;
    }
    param_1[3] = (int *****)ppppppiVar1;
    *ppppppiVar1 = (int *****)ppppppiVar1;
LAB_0095b4f7: ;
    local_3c59 = '\x01';
  }
  local_3c6c = (int ********)&local_3c6c;
  local_3c4c = (LPCRITICAL_SECTION)(param_1 + 10);
  local_3c68 = local_3c6c;
  FUN_009221b0(local_3c4c,(uint *)&DAT_01440678);
  pppppppppiVar6 = (int *********)(param_1 + 6);
  local_3c50 = (int ********)pppppppppiVar6;
  if ((int *********)param_1[7] != pppppppppiVar6) {
    do {
      if ((int ********)param_1[7] == (int ********)0x18) {
        local_3c54 = (int ********)0x0;
      }
      else {
        local_3c54 = (int ********)(param_1[7] + -8);
      }
      pppppppppiVar11 = (int *********)pppppppppiVar6[1];
      *pppppppppiVar11[1] = (int *******)pppppppppiVar6;
      pppppppppiVar6[1] = (int ********)pppppppppiVar6[1][1];
      if (pppppppppiVar11 != pppppppppiVar6) {
        pppppppppiVar11[1] = (int ********)0x0;
        *pppppppppiVar11 = (int ********)0x0;
      }
      ppppppppiVar10 = (int ********)local_3c54[0x1e];
      local_3c54[9] = (int *******)0x0;
      if (ppppppppiVar10 != (int ********)0x0) {
        ppppppppiVar7 =
             ppppppppiVar10 + (uint)(*(char *)((int)ppppppppiVar10 + 0xe) == '\0') * 0x17 + 0x12;
        if (ppppppppiVar10[5] != (int *******)0x0) {
          if (ppppppppiVar7[0x16] != (int *******)0x0) {
            (*(code *)(*ppppppppiVar10[5])[5])((void *)(ppppppppiVar10[5]), ppppppppiVar7[0x16]);
          }
          pppppppiVar8 = (int *******)(*(code *)(*ppppppppiVar10[5])[4])((void *)(ppppppppiVar10[5]), local_3c54 + 1);
          ppppppppiVar7[0x16] = pppppppiVar8;
        }
        pppppppppiVar6 = (int *********)(local_3c54 + 0x53);
        ppppppppiVar12 = ppppppppiVar7;
        for (iVar9 = 0x11; iVar9 != 0; iVar9 = iVar9 + -1) {
          *ppppppppiVar12 = (int *******)*pppppppppiVar6;
          pppppppppiVar6 = pppppppppiVar6 + 1;
          ppppppppiVar12 = ppppppppiVar12 + 1;
        }
        FUN_00958150((float *)(ppppppppiVar7 + 0x11),(int)local_3c54);
        ppppppppiVar7[0x15] = local_3c54[0x75];
        *(bool *)((int)ppppppppiVar10 + 0xe) = *(char *)((int)ppppppppiVar10 + 0xe) == '\0';
        pppppppppiVar6 = (int *********)local_3c50;
        param_1 = (int ******)local_3c58;
      }
    } while ((int *********)pppppppppiVar6[1] != pppppppppiVar6);
  }
  pppppppppiVar11 = (int *********)param_1[0x19];
  pppppppppiVar3 = (int *********)param_1[0x1a];
  pppppppppiVar6 = (int *********)(param_1 + 0x19);
  *pppppppppiVar6 = local_3c6c;
  param_1[0x1a] = (int *****)local_3c68;
  local_3c6c = (int ********)pppppppppiVar11;
  if ((int *********)*pppppppppiVar6 == &local_3c6c) {
    param_1[0x1a] = (int *****)pppppppppiVar6;
    *pppppppppiVar6 = (int ********)pppppppppiVar6;
    local_3c68 = (int ********)pppppppppiVar3;
  }
  else {
    *local_3c68 = (int *******)pppppppppiVar6;
    local_3c68 = (int ********)pppppppppiVar3;
    (*pppppppppiVar6)[1] = (int *******)pppppppppiVar6;
  }
  pppppppppiVar11 = &local_3c6c;
  pppppppppiVar3 = &local_3c6c;
  if ((int *********)local_3c6c != pppppppppiVar6) {
    *local_3c68 = (int *******)&local_3c6c;
    local_3c6c[1] = (int *******)&local_3c6c;
    pppppppppiVar11 = (int *********)local_3c6c;
    pppppppppiVar3 = (int *********)local_3c68;
  }
  local_3c68 = (int ********)pppppppppiVar3;
  local_3c6c = (int ********)pppppppppiVar11;
  if (local_3c59 != '\0') {
    if (*(char *)(param_1 + 0x16) == '\0') {
  LAB_0095b744: ;
      pppppppppiVar3 = (int *********)param_1[0x17];
      pppppppppiVar11 = (int *********)(param_1 + 0x17);
      local_3c54 = (int ********)&local_3c6c;
      if (pppppppppiVar3 != pppppppppiVar11) {
        pppppppppiVar4 = (int *********)param_1[0x18];
        *local_3c68 = (int *******)pppppppppiVar3;
        pppppppppiVar3[1] = local_3c68;
        *pppppppppiVar4 = (int ********)&local_3c6c;
        *pppppppppiVar11 = (int ********)pppppppppiVar11;
        param_1[0x18] = (int *****)pppppppppiVar11;
        local_3c68 = (int ********)pppppppppiVar4;
      }
      pppppppppiVar3 = (int *********)*pppppppppiVar11;
      pppppppppiVar4 = (int *********)param_1[0x18];
      *pppppppppiVar11 = local_3c64;
      param_1[0x18] = (int *****)local_3c60;
      local_3c64 = (int ********)pppppppppiVar3;
      if ((int *********)*pppppppppiVar11 == &local_3c64) {
        param_1[0x18] = (int *****)pppppppppiVar11;
        *pppppppppiVar11 = (int ********)pppppppppiVar11;
        local_3c60 = (int ********)pppppppppiVar4;
      }
      else {
        *local_3c60 = (int *******)pppppppppiVar11;
        local_3c60 = (int ********)pppppppppiVar4;
        (*pppppppppiVar11)[1] = (int *******)pppppppppiVar11;
      }
      pppppppppiVar3 = &local_3c64;
      pppppppppiVar4 = &local_3c64;
      if ((int *********)local_3c64 != pppppppppiVar11) {
        *local_3c60 = (int *******)&local_3c64;
        local_3c64[1] = (int *******)&local_3c64;
        pppppppppiVar3 = (int *********)local_3c64;
        pppppppppiVar4 = (int *********)local_3c60;
      }
    }
    else {
      if ((*(char *)((int)param_1 + 0x59) != '\0') || (local_3c6d == '\0')) {
        pppppppppiVar11 = (int *********)local_3c64;
        if ((int *********)local_3c64 != &local_3c64) {
          do {
            pppppppppiVar3 = (int *********)pppppppppiVar11[2];
            if ((pppppppppiVar3 != (int *********)0x0) &&
               (*(char *)((int)pppppppppiVar3 + 0xd) == '\0')) {
              pppppppppiVar11[2] = pppppppppiVar3[2];
              if ((*(char *)(pppppppppiVar3 + 3) != '\0') && (*(char *)(pppppppppiVar11 + 3) == '\0'))
              {
                *(undefined1 *)(pppppppppiVar11 + 3) = 1;
                FUN_0095ba90(pppppppppiVar11 + 6,pppppppppiVar3 + 6);
              }
              ppppppppiVar10 = pppppppppiVar3[1];
              ppppppppiVar7 = *pppppppppiVar3;
              *ppppppppiVar10 = (int *******)ppppppppiVar7;
              ppppppppiVar7[1] = (int *******)ppppppppiVar10;
              *pppppppppiVar3 = (int ********)0x0;
              pppppppppiVar3[1] = (int ********)0x0;
              pppppppppiVar3[1] = local_3c68;
              *pppppppppiVar3 = (int ********)&local_3c6c;
              *pppppppppiVar3[1] = (int *******)pppppppppiVar3;
              local_3c68 = (int ********)pppppppppiVar3;
              local_3c50 = (int ********)pppppppppiVar3;
            }
            pppppppppiVar11 = (int *********)*pppppppppiVar11;
          } while (pppppppppiVar11 != &local_3c64);
        }
        if (local_3c6d != '\0') {
          pppppppppiVar3 = (int *********)param_1[0x17];
          pppppppppiVar11 = (int *********)(param_1 + 0x17);
          local_3c58 = (int ********)&local_3c64;
          if (pppppppppiVar3 != pppppppppiVar11) {
            pppppppppiVar4 = (int *********)param_1[0x18];
            *local_3c60 = (int *******)pppppppppiVar3;
            pppppppppiVar3[1] = local_3c60;
            *pppppppppiVar4 = (int ********)&local_3c64;
            *pppppppppiVar11 = (int ********)pppppppppiVar11;
            param_1[0x18] = (int *****)pppppppppiVar11;
            local_3c60 = (int ********)pppppppppiVar4;
          }
        }
        goto LAB_0095b744;
      }
      PatchDisplayList((int)(param_1 + 0x17),(int *)&local_3c64,(int *)&local_3c6c);
      local_3c6d = '\0';
      pppppppppiVar3 = (int *********)local_3c64;
      pppppppppiVar4 = (int *********)local_3c60;
    }
    local_3c60 = (int ********)pppppppppiVar4;
    local_3c64 = (int ********)pppppppppiVar3;
    pppppppppiVar11 = (int *********)*pppppppppiVar6;
    ppppppppiStack_3c40 = (int ********)&local_3c6c;
    if (pppppppppiVar11 != pppppppppiVar6) {
      pppppppppiVar3 = (int *********)param_1[0x1a];
      *local_3c68 = (int *******)pppppppppiVar11;
      pppppppppiVar11[1] = local_3c68;
      *pppppppppiVar3 = (int ********)&local_3c6c;
      *pppppppppiVar6 = (int ********)pppppppppiVar6;
      param_1[0x1a] = (int *****)pppppppppiVar6;
      local_3c68 = (int ********)pppppppppiVar3;
    }
    *(undefined1 *)(param_1 + 0x16) = 1;
    *(char *)((int)param_1 + 0x59) = local_3c6d;
  }
  FUN_00922270(local_3c4c);
  FUN_00958bb0((int *)&local_3c6c);
  if ((int *********)local_3c6c != &local_3c6c) {
    do {
      pppppppppiVar6 = (int *********)*local_3c6c;
      local_3c6c[1] = (int *******)0x0;
      *local_3c6c = (int *******)0x0;
      local_3c6c = (int ********)pppppppppiVar6;
    } while (pppppppppiVar6 != &local_3c6c);
  }
  if ((int *********)local_3c64 != &local_3c64) {
    do {
      pppppppppiVar6 = (int *********)*local_3c64;
      local_3c64[1] = (int *******)0x0;
      *local_3c64 = (int *******)0x0;
      local_3c64 = (int ********)pppppppppiVar6;
    } while (pppppppppiVar6 != &local_3c64);
  }
  return;
}
#undef local_3c6d
#undef local_3c6c
#undef local_3c68
#undef local_3c64
#undef local_3c60
#undef local_3c59
#undef local_3c58
#undef local_3c54
#undef local_3c50
#undef local_3c4c
#undef local_3c48
#undef local_3c3c
#undef local_3be8
#undef auStack_3be4
#undef aiStack_3bc0
#undef uStack_c

// FUN_0095b860 @ 0x0095b860 (SporeApp(V2).c:864116) [vcall_this]
void FUN_0095b860(int *param_1)
{
  EA_UTFWin_Window_ResetChildWindowCache();
  FUN_0095b290((int)param_1);
  (**(code **)(*param_1 + 8))((void *)(param_1), 0,1);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), 0);
  (**(code **)(*param_1 + 0x20))((void *)(param_1), 0);
  FUN_00958bb0(param_1 + 0x28);
  FUN_00958bb0(param_1 + 0x17);
  FUN_00958bb0(param_1 + 0x19);
  return;
}

// FUN_0095b8c0 @ 0x0095b8c0 (SporeApp(V2).c:864132) [ci_lift, vcall_unknown_this]
void FUN_0095b8c0_ghidra(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = (int)&PTR_FUN_01440690;
  FUN_0095b860(param_1);
  piVar2 = (int *)param_1[0x207];
  while (piVar2 != param_1 + 0x207) {
    piVar1 = (int *)*piVar2;
    (**(code **)(*(int *)param_1[0x209] + 0xc))(piVar2,0x10);
    piVar2 = piVar1;
  }
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x196));
  FUN_0089c540((int)(param_1 + 0x4a));
  piVar2 = (int *)param_1[0x45];
  while (piVar2 != param_1 + 0x45) {
    piVar1 = (int *)*piVar2;
    (**(code **)(*(int *)param_1[0x47] + 0xc))(piVar2,0x24);
    piVar2 = piVar1;
  }
  piVar2 = (int *)param_1[0x41];
  while (piVar2 != param_1 + 0x41) {
    piVar1 = (int *)*piVar2;
    (**(code **)(*(int *)param_1[0x43] + 0xc))(piVar2,0x24);
    piVar2 = piVar1;
  }
  piVar2 = (int *)param_1[0x3d];
  while (piVar2 != param_1 + 0x3d) {
    piVar1 = (int *)*piVar2;
    (**(code **)(*(int *)param_1[0x3f] + 0xc))(piVar2,0x24);
    piVar2 = piVar1;
  }
  piVar2 = (int *)param_1[0x39];
  while (piVar2 != param_1 + 0x39) {
    piVar1 = (int *)*piVar2;
    (**(code **)(*(int *)param_1[0x3b] + 0xc))(piVar2,0x24);
    piVar2 = piVar1;
  }
  piVar2 = (int *)param_1[0x35];
  while (piVar2 != param_1 + 0x35) {
    piVar1 = (int *)*piVar2;
    (**(code **)(*(int *)param_1[0x37] + 0xc))(piVar2,0x24);
    piVar2 = piVar1;
  }
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  FUN_00620230(param_1 + 0x28);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x1c));
  FUN_00620230(param_1 + 0x19);
  FUN_00620230(param_1 + 0x17);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 10));
  FUN_00620230(param_1 + 6);
  FUN_00620230(param_1 + 4);
  FUN_00620230(param_1 + 2);
  if ((int *)param_1[1] == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x0095ba49. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[1] + 4))();
  return;
}
