/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b201a0 @ 0x00b201a0 (SporeApp(V2).c:1137848) [frame, vcall_this]
void FUN_00b201a0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    piStack_4 = this;
    param_1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    sym_1_find_5c3d00((void *)((int)this + 0x98),(int *)&piStack_4,(uint *)&param_1);
    if (piStack_4 != (int *)((int)this + 0x9c)) {
      *(undefined1 *)piStack_4[5] = 1;
    }
    for (piVar4 = *(int **)((int)this + 0xa0); piVar4 != (int *)((int)this + 0x9c);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      pcVar1 = (char *)piVar4[5];
      if ((*pcVar1 == '\0') && (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), piVar4[4]), iVar3 != 0)) {
        *pcVar1 = '\x01';
      }
    }
  }
  return;
}
#undef piStack_4

// FUN_00b203e0 @ 0x00b203e0 (SporeApp(V2).c:1137878) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b203e0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != 0) {
    iVar3 = 0;
    iVar2 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 2;
    if (0 < iVar2) {
      piVar4 = *(int **)((int)this + 0x5c);
      while (*piVar4 != param_1) {
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
        if (iVar2 <= iVar3) {
          return;
        }
      }
      *(uint *)(param_1 + 0xb58) = *(uint *)(param_1 + 0xb58) & 0xfffffeff;
      iVar2 = *(int *)((int)this + 0x5c);
      piVar4 = *(int **)(iVar2 + iVar3 * 4);
      piVar1 = *(int **)(*(int *)((int)this + 0x60) + -4);
      if (piVar1 != piVar4) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *(int **)(iVar2 + iVar3 * 4) = piVar1;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + -4;
      if ((int *)**(int **)((int)this + 0x60) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x60) + 4))();
      }
    }
  }
  return;
}

// FUN_00b20470 @ 0x00b20470 (SporeApp(V2).c:1137922) [vcall_this]
int FUN_00b20470(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)this + 0x78);
  iVar2 = 0;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(iVar1 + -0xc);
  }
  if ((int *)((int)this + 0x78) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)((int)this + 0x6c);
  }
  while (piVar3 != piVar4) {
    iVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if (iVar1 == param_1) {
      iVar2 = iVar2 + 1;
    }
    if (piVar3[3] == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(piVar3[3] + -0xc);
    }
  }
  return iVar2;
}

// FUN_00b204d0 @ 0x00b204d0 (SporeApp(V2).c:1137961)
int FUN_00b204d0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x78) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)((int)this + 0x78) + -0xc;
  }
  if (this == (void *)0xffffff88) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + 0x6c;
  }
  while( true ) {
    if (iVar1 == iVar2) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x24) == param_1) break;
    if (*(int *)(iVar1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc) + -0xc;
    }
  }
  return iVar1;
}

// FUN_00b20510 @ 0x00b20510 (SporeApp(V2).c:1137996) [vcall_this]
undefined4 FUN_00b20510(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xd0036e08,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00b20540 @ 0x00b20540 (SporeApp(V2).c:1138013) [vcall_this]
undefined4 FUN_00b20540(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x52aa6117,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00b20570 @ 0x00b20570 (SporeApp(V2).c:1138030) [vcall_this]
undefined4 FUN_00b20570(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x2c216ed,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00b205a0 @ 0x00b205a0 (SporeApp(V2).c:1138047) [vcall_this]
undefined4 * FUN_00b205a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    puVar2[3] = param_1[3];
    puVar2[4] = param_1[4];
    puVar1 = (undefined4 *)param_1[5];
    puVar2[5] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[6] = 0;
  return puVar2;
}

// FUN_00b20610 @ 0x00b20610 (SporeApp(V2).c:1138072)
void FUN_00b20610(void *this, uint param_1)
{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)_Src);
    }
  }
  else if (uVar1 < param_1) {
    FUN_00b1ff30(this,(int *)(param_1 - uVar1),0);
    return;
  }
  return;
}

// FUN_00b206d0 @ 0x00b206d0 (SporeApp(V2).c:1138097)
void FUN_00b206d0(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  for (piVar4 = *(int **)(param_1 + 0xbc); piVar4 != (int *)(param_1 + 0xb8);
      piVar4 = eastl_RBTreeIncrement(piVar4)) {
    if (piVar4[5] != 0) {
      FUN_00f47380(piVar4[5]);
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0xc0);
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  iVar1 = param_1 + 0xb8;
  *(int *)(param_1 + 0xbc) = iVar1;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_00b20750 @ 0x00b20750 (SporeApp(V2).c:1138129) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00b20750_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0xd0),&local_4,(uint *)&stack0x00000004);
  if (*piVar1 != param_1 + 0xd4) {
    return *(undefined4 *)(*piVar1 + 0x14);
  }
  return 0;
}
#undef local_4

// FUN_00b207f0 @ 0x00b207f0 (SporeApp(V2).c:1138168) [code_label]
void FUN_00b207f0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00b20832();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_8 = *(uint **)(iVar1 + uVar2 * 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  if (local_8 != (uint *)0x0) {
    do {
      if ((*param_2 == *local_8) && (param_2[1] == local_8[1])) goto LAB_00b20832;
      local_8 = (uint *)local_8[6];
    } while (local_8 != (uint *)0x0);
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00b20832: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00b20860 @ 0x00b20860 (SporeApp(V2).c:1138196) [frame]
void FUN_00b20860(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *param_2;
  uVar6 = uVar1 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar2 + uVar6 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00b205a0(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar1 % local_4;
        FUN_00de1270(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[6] = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if ((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) break;
    puVar3 = (uint *)puVar3[6];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar2 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00b20930 @ 0x00b20930 (SporeApp(V2).c:1138242) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00b20930_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00b2099f();
  byte *pbVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_10 = (undefined4 *)((int)this + 4);
  local_4 = local_10;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    pbVar1 = (byte *)*param_2;
    uVar5 = param_2[1] - (int)pbVar1;
    local_c = uVar5;
    puVar7 = *(undefined4 **)((int)this + 0xc);
    do {
      uVar6 = puVar7[5] - (int)puVar7[4];
      local_8 = uVar6;
      puVar4 = &local_c;
      if ((int)uVar6 <= (int)uVar5) {
        puVar4 = &local_8;
      }
      uVar3 = FUN_005f7870((byte *)puVar7[4],pbVar1,*puVar4);
      if (uVar3 == 0) {
        if ((int)uVar5 <= (int)uVar6) {
          uVar3 = (uint)((int)uVar5 < (int)uVar6);
          goto LAB_00b20994;
        }
LAB_00b2099f: ;
        puVar8 = (undefined4 *)*puVar7;
      }
      else {
LAB_00b20994: ;
        if ((int)uVar3 < 0) goto LAB_00b2099f;
        puVar8 = (undefined4 *)puVar7[1];
        local_10 = puVar7;
      }
      puVar7 = puVar8;
    } while (puVar8 != (undefined4 *)0x0);
  }
  puVar7 = local_4;
  if ((local_10 != local_4) && (bVar2 = CompareStringSlices(param_2,local_10 + 4), !bVar2)) {
    *param_1 = local_10;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = puVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b209f0 @ 0x00b209f0 (SporeApp(V2).c:1138301)
undefined4 * FUN_00b209f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 4);
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar1 = param_2[1];
  _Src = (void *)*param_2;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this_00,_Size + 1);
  _Dst = (void *)*this_00;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 8) = puVar2;
  *puVar2 = 0;
  return this;
}

// FUN_00b20a50 @ 0x00b20a50 (SporeApp(V2).c:1138330)
void FUN_00b20a50(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x18);
        FUN_00a21bf0(iVar2 + 8);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00b20aa0 @ 0x00b20aa0 (SporeApp(V2).c:1138356) [code_label, frame]
int * FUN_00b20aa0(void *this, undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00b20b15();
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1;
  }
  iVar1 = Vsnprintf8(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4)) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_00b20b15;
        FUN_00b20610(this,uVar4);
        iVar1 = Vsnprintf8(*(int *)this + iVar3,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    FUN_00b20610(this,iVar1 + iVar3);
    iVar1 = Vsnprintf8(*(int *)this + iVar3,iVar1 + 1,param_1,param_2);
LAB_00b20b15: ;
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + iVar1 + iVar3;
  return this;
}
#undef local_8

// FUN_00b20b90 @ 0x00b20b90 (SporeApp(V2).c:1138405)
undefined4 * FUN_00b20b90(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 4);
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar1 = param_1[2];
  _Src = (void *)param_1[1];
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this_00,_Size + 1);
  _Dst = (void *)*this_00;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 8) = puVar2;
  *puVar2 = 0;
  return this;
}

// FUN_00b20c00 @ 0x00b20c00 (SporeApp(V2).c:1138434)
undefined4 * FUN_00b20c00(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00b1ffd0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  return this;
}

// FUN_00b20d30 @ 0x00b20d30 (SporeApp(V2).c:1138498) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var]
void FUN_00b20d30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  int iVar1;
  code *pcVar2;
  char cVar3;
  int *piVar4;
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1 != (int *)0x0) {
    cVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
    if (cVar3 == '\0') {
      (**(code **)(*param_1 + 0x20))((void *)(param_1));
      uStack_10 = 0;
      LOCK();
      uStack_3c = 0;
      UNLOCK();
      ppuStack_40 = &PTR_FUN_013eb844;
      uStack_8 = 0;
      uStack_38 = 4;
      piStack_30 = param_1;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x1a0219e,&ppuStack_40,0);
      FUN_00421cf0((undefined4 *)&stack0xffffffb4);
      (**(code **)(*param_1 + 0x44))((void *)(param_1));
      piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xa4))((void *)(piVar4));
      }
      *(undefined1 *)((int)param_1 + 0x21) = 1;
      piVar4 = (int *)param_1[0xb];
      if (piVar4 != (int *)0x0) {
        param_1[0xb] = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      piStack_c = param_1;
      (**(code **)*param_1)((void *)(param_1));
      FUN_00b2bf40((void *)((int)this + 0x10c),(int *)&piStack_c);
      (**(code **)(*param_1 + 4))((void *)(param_1));
      iVar1 = param_1[3];
      if ((iVar1 != 0) || (param_1[4] != 0)) {
        piVar4 = (int *)param_1[4];
        *piVar4 = iVar1;
        *(int **)(iVar1 + 4) = piVar4;
        pcVar2 = *(code **)(*param_1 + 4);
        param_1[3] = 0;
        param_1[4] = 0;
        (*pcVar2)((void *)(param_1));
      }
    }
  }
  return;
}
#undef ppuStack_40
#undef uStack_3c
#undef uStack_38
#undef piStack_30
#undef uStack_10
#undef piStack_c
#undef uStack_8

// FUN_00b20e40 @ 0x00b20e40 (SporeApp(V2).c:1138560) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
int * FUN_00b20e40_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *unaff_retaddr;
  undefined4 *puVar6;
  float *pfVar7;
#define local_1c GHIDRA_FARR(float, [2], 0x1c)
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  piVar3 = FUN_00b20c60(this,0x52aa6122);
  iVar1 = piVar3[0xd];
  pfVar7 = local_1c;
  pvVar4 = (void *)FUN_00b3d350();
  uVar5 = FUN_00b815a0(pvVar4,pfVar7,param_1);
  (**(code **)(iVar1 + 0x38))(uVar5);
  uVar5 = (**(code **)(piVar3[0xd] + 0x2c))((void *)(piVar3 + 0xd));
  puVar6 = auStack_14;
  pvVar4 = (void *)FUN_00b3d350();
  FUN_00b7f190(pvVar4,puVar6,uVar5);
  (**(code **)(piVar3[0xd] + 0x3c))((void *)(piVar3 + 0xd), auStack_14);
  piVar2 = (int *)piVar3[0x4a];
  if (unaff_retaddr != piVar2) {
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)*unaff_retaddr)((void *)(unaff_retaddr));
    }
    piVar3[0x4a] = (int)unaff_retaddr;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sys_gui();
  return piVar3;
}
#undef local_1c
#undef auStack_14

// SP_cGameNounManager_CreatePlayer @ 0x00b20fb0 (SporeApp(V2).c:1138634) [vcall_this]
void SP_cGameNounManager_CreatePlayer(void *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)((int)param_1 + 0x74) == 0) {
    piVar2 = FUN_00b20c60(param_1,0x2c21781);
    piVar1 = *(int **)((int)param_1 + 0x74);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x74) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(**(int **)((int)param_1 + 0x74) + 0x28))((void *)(*(int *)((int)param_1 + 0x74)), 0);
  }
  return;
}

// FUN_00b21000 @ 0x00b21000 (SporeApp(V2).c:1138659) [frame]
int FUN_00b21000(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_c = param_1;
  local_10 = param_2;
  FUN_00b207f0((void *)((int)this + 0x20),local_8,&local_10);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x28) * 4)) {
    return local_8[0] + 8;
  }
  return 0;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00b21060 @ 0x00b21060 (SporeApp(V2).c:1138677) [ci_lift, regvars, stackref]
undefined4 * FUN_00b21060_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_00b20aa0(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}

// FUN_00b21140 @ 0x00b21140 (SporeApp(V2).c:1138687) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00b21140_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  undefined4 uVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x10),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 4)) {
    uVar1 = (**(code **)(local_8[0] + 4))((void *)(local_8 + 0));
    return uVar1;
  }
  return 0;
}
#undef local_8

// FUN_00b21180 @ 0x00b21180 (SporeApp(V2).c:1138703)
undefined4 * FUN_00b21180(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145ed2c;
  FUN_00693230(*(int *)((int)this + 0x14),*(uint *)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x1c) = 0;
  if (1 < *(uint *)((int)this + 0x18)) {
    FUN_00f47380(*(int *)((int)this + 0x14));
  }
  *(undefined ***)this = &PTR_LAB_01403934;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b211e0 @ 0x00b211e0 (SporeApp(V2).c:1138721) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00b211e0_ghidra(void *this, void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
#define auStack_18 GHIDRA_FARR(uint, [5], 0x18)
  
  if (*(int *)((int)this + 0x78) == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(*(int *)((int)this + 0x78) + -0xc);
  }
  while( true ) {
    if (this == (void *)0xffffff88) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)((int)this + 0x6c);
    }
    if (piVar7 == piVar2) break;
    uVar3 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    puVar4 = (undefined4 *)((int)param_1 + 4);
    puVar5 = *(undefined4 **)((int)param_1 + 0xc);
    puVar6 = puVar4;
    while (puVar1 = puVar5, puVar1 != (undefined4 *)0x0) {
      if ((uint)puVar1[4] < uVar3) {
        puVar5 = (undefined4 *)*puVar1;
      }
      else {
        puVar5 = (undefined4 *)puVar1[1];
        puVar6 = puVar1;
      }
    }
    if ((puVar6 == puVar4) || (uVar3 < (uint)puVar6[4])) {
      puVar6 = puVar4;
    }
    if (puVar6 == puVar4) {
      auStack_18[0] = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
      auStack_18[1] = 1;
      FUN_00579bd0(param_1,auStack_18 + 2,auStack_18);
    }
    else {
      puVar6[5] = puVar6[5] + 1;
    }
    if (piVar7[3] == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(piVar7[3] + -0xc);
    }
  }
  piVar7 = *(int **)((int)this + 0x10c);
  if (piVar7 != (int *)((int)this + 0x10c)) {
    do {
      uVar3 = (**(code **)(*(int *)piVar7[2] + 0x20))();
      puVar4 = *(undefined4 **)((int)param_2 + 0xc);
      puVar6 = (undefined4 *)((int)param_2 + 4);
      if (puVar4 == (undefined4 *)0x0) {
LAB_00b212eb: ;
        auStack_18[0] = (**(code **)(*(int *)piVar7[2] + 0x20))();
        auStack_18[1] = 1;
        FUN_00579bd0(param_2,auStack_18 + 2,auStack_18);
      }
      else {
        do {
          if ((uint)puVar4[4] < uVar3) {
            puVar5 = (undefined4 *)*puVar4;
          }
          else {
            puVar5 = (undefined4 *)puVar4[1];
            puVar6 = puVar4;
          }
          puVar4 = puVar5;
        } while (puVar5 != (undefined4 *)0x0);
        if ((puVar6 == (undefined4 *)((int)param_2 + 4)) || (uVar3 < (uint)puVar6[4]))
        goto LAB_00b212eb;
        puVar6[5] = puVar6[5] + 1;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)((int)this + 0x10c));
  }
  return;
}
#undef auStack_18

// FUN_00b21410 @ 0x00b21410 (SporeApp(V2).c:1138869) [frame, vcall_this]
void FUN_00b21410(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  piStack_4 = this;
  param_1 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (param_1 != (int *)0xffffffff) {
    sym_1_find_5c3d00((void *)((int)this + 0xd0),(int *)&piStack_4,(uint *)&param_1);
    if ((piStack_4 != (int *)((int)this + 0xd4)) && ((int *)piStack_4[5] == piVar1)) {
      FUN_01045590((void *)((int)this + 0xd0),&param_1,piStack_4);
    }
  }
  if ((piVar1 == *(int **)((int)this + 0x70)) &&
     (piVar1 = *(int **)((int)this + 0x70), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x70) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}
#undef piStack_4

// FUN_00b21490 @ 0x00b21490 (SporeApp(V2).c:1138894) [ci_lift, frame]
undefined * FUN_00b21490_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  FUN_00e39fb0(&DAT_0156854c,(int *)&local_4,&param_1);
  if (local_4 != &PTR_LOOP_01568550) {
    return local_4[5];
  }
  FUN_00b21060(&PTR_DAT_01568584,"clsid 0x%08x");
  return PTR_DAT_01568584;
}
#undef local_4

// FUN_00b214e0 @ 0x00b214e0 (SporeApp(V2).c:1138909) [frame]
undefined * FUN_00b214e0(undefined **param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined *_Dst;
  undefined *puVar4;
  size_t _Size;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  ppuVar2 = param_1;
  do {
    ppuVar3 = ppuVar2;
    ppuVar2 = (undefined **)((int)ppuVar3 + 1);
  } while (*(char *)ppuVar3 != '\0');
  _Size = (int)ppuVar3 - (int)param_1;
  uVar1 = _Size + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar4 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
    puVar4 = _Dst + uVar1;
  }
  local_10 = _Dst;
  local_8 = puVar4;
  memcpy(_Dst,param_1,_Size);
  local_c = _Dst + ((int)ppuVar3 - (int)param_1);
  *local_c = 0;
  FUN_00b20930(&DAT_01568530,&param_1,&local_10);
  if ((1 < (int)puVar4 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  if (param_1 != &PTR_LOOP_01568534) {
    return param_1[8];
  }
  return (undefined *)0xffffffff;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00b21da0 @ 0x00b21da0 (SporeApp(V2).c:1139348)
void FUN_00b21da0(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = *(undefined4 *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  if (*(int *)((int)this + 0xc) != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar2 = *(undefined4 *)((int)this + 4);
      *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_1 + 4) = uVar2;
      uVar2 = *(undefined4 *)((int)this + 8);
      *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = uVar2;
      uVar2 = *(undefined4 *)((int)this + 0xc);
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(int *)(*(int *)((int)this + 0xc) + 8) = (int)this + 4;
      *(int *)(*(int *)(param_1 + 0xc) + 8) = param_1 + 4;
      return;
    }
    if (*(int *)((int)this + 0xc) != 0) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)this + 4);
      iVar1 = (int)this + 4;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)this + 8);
      iVar3 = *(int *)((int)this + 0xc);
      *(int *)(param_1 + 0xc) = iVar3;
      *(int *)(iVar3 + 8) = param_1 + 4;
      *(undefined4 *)((int)this + 0xc) = 0;
      *(int *)iVar1 = iVar1;
      *(int *)((int)this + 8) = iVar1;
      return;
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = param_1 + 4;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
    iVar3 = *(int *)(param_1 + 0xc);
    *(int *)((int)this + 0xc) = iVar3;
    *(int *)(iVar3 + 8) = (int)this + 4;
    *(int *)iVar1 = iVar1;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(int *)(param_1 + 8) = iVar1;
  }
  return;
}

// FUN_00b21e60 @ 0x00b21e60 (SporeApp(V2).c:1139402) [frame, vcall_this]
void FUN_00b21e60(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define cStack_14 GHIDRA_FVAR(char, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  FUN_00d0c930(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_2c = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_2c,1,0);
  uStack_28 = 0;
  if (local_2c != 0) {
    do {
      piStack_30 = (int *)0x0;
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_24,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = piStack_30;
      if (piStack_30 != (int *)0x0) {
        piStack_30 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x17f243b,&piStack_30,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = piStack_30;
      uStack_10 = uStack_24;
      piStack_c = piStack_30;
      if (piStack_30 != (int *)0x0) {
        (**(code **)*piStack_30)((void *)(piStack_30));
      }
      uStack_20 = uStack_20 & 0xffffff00;
      FUN_00dd6740(param_2,&iStack_18,&uStack_10);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (cStack_14 == '\0') {
        piVar2 = *(int **)(iStack_18 + 0x14);
        piStack_1c = piStack_30;
        if (piStack_30 != piVar2) {
          if (piStack_30 != (int *)0x0) {
            (**(code **)*piStack_30)((void *)(piStack_30));
          }
          *(int **)(iStack_18 + 0x14) = piStack_1c;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
      }
      if (piStack_30 != (int *)0x0) {
        (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
      }
      uStack_28 = uStack_28 + 1;
    } while (uStack_28 < local_2c);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef piStack_30
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef piStack_1c
#undef iStack_18
#undef cStack_14
#undef uStack_10
#undef piStack_c

// FUN_00b21fe0 @ 0x00b21fe0 (SporeApp(V2).c:1139480) [ci_lift, unknown_ret]
undefined4 FUN_00b21fe0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_00b20b90(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b22060 @ 0x00b22060 (SporeApp(V2).c:1139506) [frame]
void FUN_00b22060(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  FUN_00b20c00(&local_14,this);
  if (param_1 != this) {
    FUN_009199c0(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    FUN_009199c0(param_1,local_14,local_10);
  }
  if (((1 < local_c - (int)local_14) && (local_14 != (void *)0x0)) && (local_14 != local_4)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00b22100 @ 0x00b22100 (SporeApp(V2).c:1139542)
undefined4 * FUN_00b22100(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b18660(param_1);
  *param_1 = &PTR_FUN_0145ee48;
  param_1[1] = &PTR_LAB_0145ee34;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  puVar1 = param_1 + 0xe;
  param_1[0xf] = puVar1;
  *puVar1 = puVar1;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  return param_1;
}

// FUN_00b22180 @ 0x00b22180 (SporeApp(V2).c:1139571) [ci_lift, vcall_unknown_this]
void FUN_00b22180_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[0x20];
  for (piVar3 = (int *)param_1[0x1f]; piVar3 < piVar1; piVar3 = piVar3 + 0x5e) {
    FUN_00afbde0(piVar3);
  }
  iVar2 = param_1[0x1f];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  FUN_00ae6970(param_1 + 0x14);
  FUN_00eb6280((undefined4 *)param_1[0x10]);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00b221f0 @ 0x00b221f0 (SporeApp(V2).c:1139597)
undefined4 * FUN_00b221f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b22180(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b22210 @ 0x00b22210 (SporeApp(V2).c:1139611) [code_label]
#undef _DAT_0167c30c
#undef _DAT_0167c328
#undef _DAT_0167c32c
#undef _DAT_0167c330
#undef _DAT_0167c334
#undef _DAT_0167c33c
#define _DAT_0167c30c (*(undefined4 *)GIMG(0x167c30c))
#define _DAT_0167c328 (*(undefined4 *)GIMG(0x167c328))
#define _DAT_0167c32c (*(undefined4 *)GIMG(0x167c32c))
#define _DAT_0167c330 (*(undefined4 *)GIMG(0x167c330))
#define _DAT_0167c334 (*(undefined4 *)GIMG(0x167c334))
#define _DAT_0167c33c (*(undefined4 *)GIMG(0x167c33c))
undefined * FUN_00b22210(void)
{
  extern uint LAB_013c20f0();
  if ((_DAT_0167c33c & 1) == 0) {
    _DAT_0167c33c = _DAT_0167c33c | 1;
    FUN_00692f60(&DAT_0167c30c,0);
    _DAT_0167c32c = 0x3f800000;
    _DAT_0167c30c = &PTR_FUN_0145ed2c;
    _DAT_0167c330 = 0x40000000;
    DAT_0167c324 = 1;
    DAT_0167c320 = &DAT_0154df28;
    _DAT_0167c328 = 0;
    _DAT_0167c334 = 0;
    _atexit((_func_4879 *)&LAB_013c20f0);
  }
  return &DAT_0167c30c;
}
#undef _DAT_0167c30c
#undef _DAT_0167c328
#undef _DAT_0167c32c
#undef _DAT_0167c330
#undef _DAT_0167c334
#undef _DAT_0167c33c

// FUN_00b222a0 @ 0x00b222a0 (SporeApp(V2).c:1139631) [ci_lift, frame]
void FUN_00b222a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int ****ppppiVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
#define local_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define local_34 GHIDRA_FVAR(int ***, 0x34)
#define local_30 GHIDRA_FVAR(int ***, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(int ***, 0x18)
#define local_14 GHIDRA_FVAR(int ***, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_18 = (int ***)&local_18;
  local_34 = (int ***)&local_34;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  local_8 = 0;
  local_2c = (undefined4 *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_30 = local_34;
  local_14 = local_18;
  FUN_00b211e0(param_1,local_1c,local_38);
  ppppiVar3 = (int ****)local_14;
  if ((int ****)local_14 != &local_18) {
    do {
      ppuVar6 = &PTR_LOOP_01568550;
      ppuVar4 = DAT_01568558;
      if (DAT_01568558 == (undefined **)0x0) {
LAB_00b22350: ;
        FUN_00b21060(&PTR_DAT_01568584,"clsid 0x%08x");
      }
      else {
        do {
          if ((int)ppuVar4[4] < (int)ppppiVar3[4]) {
            ppuVar5 = (undefined **)*ppuVar4;
          }
          else {
            ppuVar5 = (undefined **)ppuVar4[1];
            ppuVar6 = ppuVar4;
          }
          ppuVar4 = ppuVar5;
        } while (ppuVar5 != (undefined **)0x0);
        if ((ppuVar6 == &PTR_LOOP_01568550) || ((int)ppppiVar3[4] < (int)ppuVar6[4]))
        goto LAB_00b22350;
      }
      ppppiVar3 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar3);
    } while (ppppiVar3 != &local_18);
  }
  ppppiVar3 = (int ****)local_30;
  puVar2 = local_2c;
  if ((int ****)local_30 != &local_34) {
    do {
      ppuVar6 = &PTR_LOOP_01568550;
      ppuVar4 = DAT_01568558;
      if (DAT_01568558 == (undefined **)0x0) {
LAB_00b223c0: ;
        FUN_00b21060(&PTR_DAT_01568584,"clsid 0x%08x");
      }
      else {
        do {
          if ((int)ppuVar4[4] < (int)ppppiVar3[4]) {
            ppuVar5 = (undefined **)*ppuVar4;
          }
          else {
            ppuVar5 = (undefined **)ppuVar4[1];
            ppuVar6 = ppuVar4;
          }
          ppuVar4 = ppuVar5;
        } while (ppuVar5 != (undefined **)0x0);
        if ((ppuVar6 == &PTR_LOOP_01568550) || ((int)ppppiVar3[4] < (int)ppuVar6[4]))
        goto LAB_00b223c0;
      }
      ppppiVar3 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar3);
      puVar2 = local_2c;
    } while (ppppiVar3 != &local_34);
  }
  while (puVar1 = local_10, puVar2 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
    puVar1 = (undefined4 *)puVar2[1];
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  while (puVar1 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar1);
    puVar2 = (undefined4 *)puVar1[1];
    FUN_00f47380((int)puVar1);
    puVar1 = puVar2;
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00b22440 @ 0x00b22440 (SporeApp(V2).c:1139735) [ci_lift, vcall_unknown_this]
void FUN_00b22440_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0145ef00;
  param_1[1] = &PTR_LAB_0145eeb0;
  param_1[2] = &PTR_LAB_0145eea8;
  FUN_0075f3f0(param_1 + 0x43);
  FUN_00d0c930((undefined4 *)param_1[0x3e]);
  FUN_00d0c930((undefined4 *)param_1[0x37]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x30]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x29]);
  FUN_00ae6970(param_1 + 0x20);
  FUN_00620230(param_1 + 0x1e);
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  FUN_00ae6970(param_1 + 0x17);
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    FUN_00571db0(piVar1,param_1[0x11],param_1[0x12],param_1[0x13],param_1[0x14]);
  }
  FUN_00b20a50(param_1[9],param_1[10]);
  param_1[0xb] = 0;
  if (1 < (uint)param_1[10]) {
    FUN_00f47380(param_1[9]);
  }
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00b225b0 @ 0x00b225b0 (SporeApp(V2).c:1139780)
void FUN_00b225b0(int param_1)
{
  FUN_00b206d0(param_1);
  FUN_00b21da0((void *)(param_1 + 0x98),param_1 + 0xb4);
  return;
}

// FUN_00b227c0 @ 0x00b227c0 (SporeApp(V2).c:1139911) [code_label, frame, global_type_by_use, vcall_this]
#undef DAT_0167c358
#undef _DAT_0167c36c
#define DAT_0167c358 (*(undefined4 * *)GIMG(0x167c358))
#define _DAT_0167c36c (*(undefined4 *)GIMG(0x167c36c))
void FUN_00b227c0(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00b2280d();
  extern uint LAB_013c2050();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  if ((_DAT_0167c36c & 1) == 0) {
    _DAT_0167c36c = _DAT_0167c36c | 1;
    DAT_0167c358 = (int *)0x0;
    DAT_0167c35c = (int *)0x0;
    DAT_0167c360 = (int *)0x0;
    _atexit((_func_4879 *)&LAB_013c2050);
  }
  if (*(int *)((int)this + 0x78) == 0) goto LAB_00b2280d;
  piVar5 = (int *)(*(int *)((int)this + 0x78) + -0xc);
  while( true ) {
    if (this == (void *)0xffffff88) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)((int)this + 0x6c);
    }
    if (piVar5 == piVar3) break;
    iVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), param_1);
    if (iVar4 != 0) {
      piStack_8 = piVar5;
      (**(code **)*piVar5)((void *)(piVar5));
      if (DAT_0167c35c < DAT_0167c360) {
        piVar3 = piVar5;
        piVar2 = DAT_0167c35c + 1;
        if (DAT_0167c35c != (int *)0x0) {
          *DAT_0167c35c = (int)piVar5;
          DAT_0167c35c = piVar2;
          (**(code **)*piVar5)((void *)(piVar5));
          piVar2 = DAT_0167c35c;
        }
      }
      else {
        FUN_00aea5d0(&DAT_0167c358,DAT_0167c35c,(int *)&piStack_8);
        piVar3 = piStack_8;
        piVar2 = DAT_0167c35c;
      }
      DAT_0167c35c = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (piVar5[3] == 0) {
LAB_00b2280d: ;
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(piVar5[3] + -0xc);
    }
  }
  uVar6 = 0;
  if ((int)DAT_0167c35c - (int)DAT_0167c358 >> 2 != 0) {
    do {
      FUN_00b225d0(local_4,(int *)DAT_0167c358[uVar6]);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((int)DAT_0167c35c - (int)DAT_0167c358 >> 2));
  }
  piVar2 = DAT_0167c35c;
  piVar3 = DAT_0167c358;
  piVar5 = FUN_006782c0(DAT_0167c35c,DAT_0167c35c,DAT_0167c358);
  piVar1 = DAT_0167c35c;
  for (; piVar5 < piVar1; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  DAT_0167c35c = DAT_0167c35c + -((int)piVar2 - (int)piVar3 >> 2);
  return;
}
#undef piStack_8
#undef local_4
#undef DAT_0167c358
#undef _DAT_0167c36c
#define DAT_0167c358 (*(undefined4 *)GIMG(0x167c358))

// FUN_00b22930 @ 0x00b22930 (SporeApp(V2).c:1139995) [vcall_this]
void FUN_00b22930(void *this, int *param_1)
{
  int *piVar1;
  
  FUN_00b225d0(this,param_1);
  if ((*(int **)((int)this + 0x58) == param_1) &&
     (piVar1 = *(int **)((int)this + 0x58), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x58) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// thunk_FUN_00b222a0 @ 0x00b22bb0 (SporeApp(V2).c:1140115) [ci_lift, frame]
void thunk_FUN_00b222a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int ****ppppiVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
#define auStack_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define pppiStack_34 GHIDRA_FVAR(int ***, 0x34)
#define pppiStack_30 GHIDRA_FVAR(int ***, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define pppiStack_18 GHIDRA_FVAR(int ***, 0x18)
#define pppiStack_14 GHIDRA_FVAR(int ***, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  pppiStack_18 = (int ***)&pppiStack_18;
  pppiStack_34 = (int ***)&pppiStack_34;
  puStack_10 = (undefined4 *)0x0;
  uStack_c = 0;
  uStack_8 = 0;
  puStack_2c = (undefined4 *)0x0;
  uStack_28 = 0;
  uStack_24 = 0;
  pppiStack_30 = pppiStack_34;
  pppiStack_14 = pppiStack_18;
  FUN_00b211e0(param_1,auStack_1c,auStack_38);
  ppppiVar3 = (int ****)pppiStack_14;
  if ((int ****)pppiStack_14 != &pppiStack_18) {
    do {
      ppuVar6 = &PTR_LOOP_01568550;
      ppuVar4 = DAT_01568558;
      if (DAT_01568558 == (undefined **)0x0) {
LAB_00b22350: ;
        FUN_00b21060(&PTR_DAT_01568584,"clsid 0x%08x");
      }
      else {
        do {
          if ((int)ppuVar4[4] < (int)ppppiVar3[4]) {
            ppuVar5 = (undefined **)*ppuVar4;
          }
          else {
            ppuVar5 = (undefined **)ppuVar4[1];
            ppuVar6 = ppuVar4;
          }
          ppuVar4 = ppuVar5;
        } while (ppuVar5 != (undefined **)0x0);
        if ((ppuVar6 == &PTR_LOOP_01568550) || ((int)ppppiVar3[4] < (int)ppuVar6[4]))
        goto LAB_00b22350;
      }
      ppppiVar3 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar3);
    } while (ppppiVar3 != &pppiStack_18);
  }
  ppppiVar3 = (int ****)pppiStack_30;
  puVar2 = puStack_2c;
  if ((int ****)pppiStack_30 != &pppiStack_34) {
    do {
      ppuVar6 = &PTR_LOOP_01568550;
      ppuVar4 = DAT_01568558;
      if (DAT_01568558 == (undefined **)0x0) {
LAB_00b223c0: ;
        FUN_00b21060(&PTR_DAT_01568584,"clsid 0x%08x");
      }
      else {
        do {
          if ((int)ppuVar4[4] < (int)ppppiVar3[4]) {
            ppuVar5 = (undefined **)*ppuVar4;
          }
          else {
            ppuVar5 = (undefined **)ppuVar4[1];
            ppuVar6 = ppuVar4;
          }
          ppuVar4 = ppuVar5;
        } while (ppuVar5 != (undefined **)0x0);
        if ((ppuVar6 == &PTR_LOOP_01568550) || ((int)ppppiVar3[4] < (int)ppuVar6[4]))
        goto LAB_00b223c0;
      }
      ppppiVar3 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar3);
      puVar2 = puStack_2c;
    } while (ppppiVar3 != &pppiStack_34);
  }
  while (puVar1 = puStack_10, puVar2 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
    puVar1 = (undefined4 *)puVar2[1];
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  while (puVar1 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar1);
    puVar2 = (undefined4 *)puVar1[1];
    FUN_00f47380((int)puVar1);
    puVar1 = puVar2;
  }
  return;
}
#undef auStack_38
#undef pppiStack_34
#undef pppiStack_30
#undef puStack_2c
#undef uStack_28
#undef uStack_24
#undef auStack_1c
#undef pppiStack_18
#undef pppiStack_14
#undef puStack_10
#undef uStack_c
#undef uStack_8

// FUN_00b22bc0 @ 0x00b22bc0 (SporeApp(V2).c:1140219) [frame, vcall_this]
void FUN_00b22bc0(void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  FUN_00b206d0((int)param_1);
  FUN_00b21da0((void *)((int)param_1 + 0x98),(int)param_1 + 0xb4);
  if (*(int *)((int)param_1 + 0x78) == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*(int *)((int)param_1 + 0x78) + -0xc);
  }
  if (param_1 == (void *)0xffffff88) {
    local_1c = (int *)0x0;
  }
  else {
    local_1c = (int *)((int)param_1 + 0x6c);
  }
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  puVar1 = (undefined4 *)0x0;
  iVar2 = local_14;
  while (local_14 = iVar2, piVar3 != local_1c) {
    puVar5 = puVar1;
    if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xce9f6639), iVar2 != 0)) {
      piStack_18 = piVar3;
      if (puVar1 < local_c) {
        local_10 = puVar1 + 1;
        puVar5 = local_10;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar3;
        }
      }
      else {
        FUN_00b96600(&local_14,puVar1,&piStack_18);
        puVar5 = local_10;
      }
    }
    puVar1 = puVar5;
    iVar2 = local_14;
    if (piVar3[3] == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(piVar3[3] + -0xc);
    }
  }
  iVar6 = (int)puVar1 - iVar2 >> 2;
  iVar4 = 0;
  if (0 < iVar6) {
    do {
      FUN_00b20d30(param_1,*(int **)(iVar2 + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}
#undef local_1c
#undef piStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00b22cc0 @ 0x00b22cc0 (SporeApp(V2).c:1140294) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00b22cc0_ghidra(void *this, undefined4 *param_1, int param_2, int param_3)
{
  undefined4 stack0x00000000;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar2 = FUN_00b20c60(this,*param_1);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    if (piVar3 != (int *)0x0) {
      if (param_2 != 0) {
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3), param_2);
      }
      if (param_3 != 0) {
        (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), param_3);
      }
      if ((int *)param_1[3] != (int *)0x0) {
        uVar4 = FUN_00407190((int *)param_1[3],0x3d08e15,&stack0x00000000);
        if ((char)uVar4 != '\0') {
          *(undefined1 *)((int)piVar3 + 0x71) = 0;
        }
        uVar4 = FUN_004af210((int *)param_1[3],0x93336c12,(undefined4 *)&stack0x00000000);
        if ((char)uVar4 != '\0') {
          piVar3[0x16] = 0;
        }
        uVar4 = FUN_0040cf10((int *)param_1[3],0x4a0ca460,(undefined4 *)&stack0x00000000);
        if ((char)uVar4 != '\0') {
          piVar3[0x23] = 0x3f800000;
        }
      }
    }
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1,param_1,param_2);
    if (cVar1 == '\0') {
      FUN_00b225d0((void *)((int)&UNK_01186573 + 4),piVar2);
      return (int *)0x0;
    }
  }
  return piVar2;
}

// FUN_00b22de0 @ 0x00b22de0 (SporeApp(V2).c:1140338)
void FUN_00b22de0(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Simulator",0);
    }
    piVar1 = *(int **)((int)this + 4);
    piVar2 = *(int **)this;
    eastl_uninitialized_copy_ptr(piVar2,piVar1,puVar4);
    FUN_007c81c0(piVar2,piVar1,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 4;
  }
  return;
}

// FUN_00b23020 @ 0x00b23020 (SporeApp(V2).c:1140371) [code_label]
undefined4 * FUN_00b23020(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00b23075();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00b23075;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00b23075: ;
  FUN_00b21fe0(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00b230b0 @ 0x00b230b0 (SporeApp(V2).c:1140414) [frame]
void FUN_00b230b0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
#define local_14 GHIDRA_FARR(void *, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1)) {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1,"Simulator",0);
    _Size = *(int *)((int)this + 4) - (int)*(void **)this;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined1 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((1 < *(int *)((int)this + 8) - iVar1) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = _Dst;
    *(undefined1 **)((int)this + 4) = puVar2;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this)) {
    FUN_00b20610(this,param_1);
  }
  FUN_00b20c00(local_14,this);
  FUN_00b22060(this,local_14);
  if (((1 < local_c - (int)local_14[0]) && (local_14[0] != (void *)0x0)) && (local_14[0] != local_4)
     ) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_14
#undef local_c
#undef local_4

// FUN_00b231b0 @ 0x00b231b0 (SporeApp(V2).c:1140455)
undefined4 * FUN_00b231b0(undefined4 *param_1)
{
  FUN_00b22100(param_1);
  *param_1 = &PTR_FUN_0145ef68;
  param_1[1] = &PTR_LAB_0145ef54;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}

// FUN_00b23230 @ 0x00b23230 (SporeApp(V2).c:1140473)
undefined4 * FUN_00b23230(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00dcd530(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b23260 @ 0x00b23260 (SporeApp(V2).c:1140485) [vcall_this]
undefined4 * FUN_00b23260(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ae6930((int *)((int)this + 0xb0));
  FUN_00ae6930((int *)((int)this + 0x9c));
  if (*(int **)((int)this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x94) + 4))((void *)(*(int *)((int)this + 0x94)));
  }
  FUN_00b22180(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b232b0 @ 0x00b232b0 (SporeApp(V2).c:1140502)
undefined4 * FUN_00b232b0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  param_1[1] = &PTR_LAB_0145eeb0;
  *param_1 = &PTR_FUN_0145ef00;
  param_1[2] = &PTR_LAB_0145eea8;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x40000000;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[10] = 1;
  param_1[9] = &DAT_0154df28;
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
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  puVar1 = param_1 + 0x1e;
  param_1[0x1f] = puVar1;
  *puVar1 = puVar1;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = 0;
  puVar1 = param_1 + 0x27;
  *puVar1 = puVar1;
  param_1[0x28] = puVar1;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x32] = 0;
  puVar1 = param_1 + 0x2e;
  *puVar1 = puVar1;
  param_1[0x2f] = puVar1;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  puVar1 = param_1 + 0x35;
  *puVar1 = puVar1;
  param_1[0x36] = puVar1;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  param_1[0x39] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  puVar1 = param_1 + 0x3c;
  *puVar1 = puVar1;
  param_1[0x3d] = puVar1;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  puVar1 = param_1 + 0x43;
  *puVar1 = puVar1;
  param_1[0x44] = puVar1;
  param_1[0x46] = 0;
  return param_1;
}

// FUN_00b23430 @ 0x00b23430 (SporeApp(V2).c:1140583)
undefined4 * FUN_00b23430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b22440(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b23450 @ 0x00b23450 (SporeApp(V2).c:1140595) [vcall_this]
void FUN_00b23450(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    param_1[0x2d6] = param_1[0x2d6] | 0x100;
    (**(code **)*param_1)((void *)(param_1));
    piVar1 = *(int **)((int)this + 0x60);
    if (piVar1 < *(int **)((int)this + 100)) {
      *(int **)((int)this + 0x60) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar2;
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    else {
      FUN_00aea5d0((void *)((int)this + 0x5c),piVar1,(int *)&param_1);
      piVar2 = param_1;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return;
}

// FUN_00b23510 @ 0x00b23510 (SporeApp(V2).c:1140650) [vcall_this]
void FUN_00b23510(void *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)param_1 + 0x58);
  if (piVar1 != (int *)0x0) {
    FUN_00b225d0(param_1,piVar1);
    if ((*(int **)((int)param_1 + 0x58) == piVar1) &&
       (piVar1 = *(int **)((int)param_1 + 0x58), piVar1 != (int *)0x0)) {
      *(undefined4 *)((int)param_1 + 0x58) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)((int)param_1 + 0x58);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x58) = 0;
                    // WARNING: Could not recover jumptable at 0x00b23550. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00b23560 @ 0x00b23560 (SporeApp(V2).c:1140677) [frame, vcall_this]
void FUN_00b23560(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar5 = param_1;
  pvStack_4 = this;
  param_1 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (param_1 != (int *)0xffffffff) {
    this_00 = (void *)((int)this + 0xd0);
    sym_1_find_5c3d00(this_00,(int *)&pvStack_4,(uint *)&param_1);
    if (pvStack_4 == (void *)((int)this + 0xd4)) {
      piVar4 = FUN_00dd85c0(this_00,(uint *)&param_1);
      piVar3 = (int *)*piVar4;
      if (piVar5 != piVar3) {
        (**(code **)*piVar5)((void *)(piVar5));
        *piVar4 = (int)piVar5;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
    }
    else {
      iVar1 = FUN_00b1fe40(*(int **)((int)pvStack_4 + 0x14));
      iVar2 = FUN_00b1fe40(piVar5);
      if (iVar1 < iVar2) {
        piVar3 = FUN_00dd85c0(this_00,(uint *)&param_1);
        FUN_00b5f950(piVar3,piVar5);
        return;
      }
    }
  }
  return;
}
#undef pvStack_4

// FUN_00b23610 @ 0x00b23610 (SporeApp(V2).c:1140720) [vcall_this]
void FUN_00b23610(void *param_1)
{
  int *piVar1;
  
  if (*(int **)((int)param_1 + 0x74) != (int *)0x0) {
    FUN_00b225d0(param_1,*(int **)((int)param_1 + 0x74));
    FUN_00b22960((int)param_1);
    piVar1 = *(int **)((int)param_1 + 0x74);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x74) = 0;
                    // WARNING: Could not recover jumptable at 0x00b2363b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00b23690 @ 0x00b23690 (SporeApp(V2).c:1140758) [code_label]
char * FUN_00b23690(void *this, uint param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00b21080();
  extern uint LAB_00b22e80();
  extern uint LAB_00b22ea0();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(this,&LAB_00b21080,&LAB_00b22e80,&LAB_00b22ea0,&LAB_00b1e520,param_1);
  return pcVar1 + 4;
}

// FUN_00b237d0 @ 0x00b237d0 (SporeApp(V2).c:1140769) [vcall_this]
void FUN_00b237d0(int param_1)
{
  void *this;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  piVar2 = *(int **)(param_1 + 0x3c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x44),
                 *(uint *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
  }
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x54);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  this = (void *)(param_1 + -4);
  FUN_00b234c0((int)this);
  piVar2 = *(int **)(param_1 + 0x6c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    FUN_00b225d0(this,*(int **)(param_1 + 0x70));
    FUN_00b22960((int)this);
    piVar2 = *(int **)(param_1 + 0x70);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00d0c930(*(undefined4 **)(param_1 + 0xd8));
  iVar1 = param_1 + 0xd0;
  *(int *)(param_1 + 0xd4) = iVar1;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(int *)iVar1 = iVar1;
  FUN_00d0c930(*(undefined4 **)(param_1 + 0xf4));
  iVar1 = param_1 + 0xec;
  *(int *)(param_1 + 0xf0) = iVar1;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined1 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(int *)iVar1 = iVar1;
  FUN_00b20a50(*(int *)(param_1 + 0x20),*(uint *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_00b222a0(this);
  puVar5 = (undefined4 *)(param_1 + 0x74);
  puVar4 = *(undefined4 **)(param_1 + 0x74);
  while (puVar4 != puVar5) {
    puVar3 = (undefined4 *)*puVar4;
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4 = puVar3;
  }
  *(undefined4 **)(param_1 + 0x78) = puVar5;
  *puVar5 = puVar5;
  FUN_00e25bd0((undefined4 *)(param_1 + 0x7c),*(int **)(param_1 + 0x7c),*(int **)(param_1 + 0x80));
  FUN_00b206d0((int)this);
  FUN_00b21da0((void *)(param_1 + 0x94),param_1 + 0xb0);
  FUN_00b206d0((int)this);
  FUN_00b21da0((void *)(param_1 + 0x94),param_1 + 0xb0);
  puVar5 = (undefined4 *)(param_1 + 0x108);
  FUN_0075f3f0(puVar5);
  *puVar5 = puVar5;
  *(undefined4 **)(param_1 + 0x10c) = puVar5;
  return;
}

// FUN_00b23a40 @ 0x00b23a40 (SporeApp(V2).c:1140909) [code_label, vcall_this]
int * FUN_00b23a40(void *this, int param_1)
{
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  uVar5 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  uVar4 = 0;
  if (uVar5 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(pcVar2 + 4) + uVar4 * 4);
      iVar3 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
      if (iVar3 == param_1) {
        return piVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  return (int *)0x0;
}

// SP_cGameNounManager_HandleMessage @ 0x00b23ab0 (SporeApp(V2).c:1140936) [ci_lift, frame, vcall_this]
uint FUN_00b23ab0_ghidra(void *this, word *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_1 == (word *)0xf62def) {
    if (*(int *)(param_2 + 0x10) == 0x2e9c426) {
      param_1 = (word *)FUN_00b215a0((int)this);
    }
  }
  else if (((param_1 == &WORD_0182c582) &&
           (param_1 = (word *)FUN_00b3d350(), param_1 != (word *)0x0)) &&
          (*(int *)(param_1 + 0x12) != 0)) {
    local_18 = *(float *)(param_2 + 8);
    local_10 = *(float *)(param_2 + 0x18);
    local_14 = *(float *)(param_2 + 0x10);
    if (0.001 < local_18 * local_18 + local_10 * local_10 + local_14 * local_14) {
      pfVar4 = (float *)FUN_00b815a0(param_1,local_c,&local_18);
      local_18 = *pfVar4;
      local_14 = pfVar4[1];
      local_10 = pfVar4[2];
    }
    fVar1 = *(float *)(param_2 + 0x20);
    uVar2 = *(undefined4 *)(param_2 + 0x28);
    pfVar5 = (float *)FUN_00b23690(this,0x1186577);
    piVar7 = (int *)ghidra_f2p(*pfVar5);
    pfVar4 = pfVar5;
    if (piVar7 != (int *)ghidra_f2p(pfVar5[1])) {
      do {
        piVar3 = (int *)*piVar7;
        if (((piVar3 != (int *)0x0) &&
            ((piVar6 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x17f243b), piVar6 == (int *)0x0 ||
             (pfVar4 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), (char)pfVar4 == '\0')))) &&
           (pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3)),
           (pfVar4[2] - local_10) * (pfVar4[2] - local_10) +
           (pfVar4[1] - local_14) * (pfVar4[1] - local_14) +
           (*pfVar4 - local_18) * (*pfVar4 - local_18) < fVar1 * fVar1)) {
          pfVar4 = (float *)(**(code **)(*piVar3 + 0x80))((void *)(piVar3));
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != (int *)ghidra_f2p(pfVar5[1]));
    }
    *(undefined4 *)((int)this + 0x94) = uVar2;
    return (uint)pfVar4 & 0xffffff00;
  }
  return (uint)param_1 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00b23c60 @ 0x00b23c60 (SporeApp(V2).c:1140996) [frame]
void FUN_00b23c60(uint param_1, char *param_2)
{
  GHIDRA_FRAME(0x38);
  char *_Src;
  undefined *puVar1;
  undefined *_Dst;
  char *pcVar2;
  int *piVar3;
  size_t _Size;
  char *pcVar4;
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined1 *, 0x30)
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  _Src = param_2;
  pcVar4 = param_2;
  do {
    pcVar2 = pcVar4;
    pcVar4 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  _Size = (int)pcVar2 - (int)param_2;
  if (_Size + 1 < 2) {
    puVar1 = &_Src_01667bac;
    local_1c = &DAT_01667bad;
  }
  else {
    puVar1 = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"Simulator",0);
    local_1c = puVar1 + _Size + 1;
  }
  memcpy(puVar1,_Src,_Size);
  local_20 = puVar1 + ((int)pcVar2 - (int)_Src);
  *local_20 = 0;
  param_2 = local_20 + -(int)puVar1;
  pcVar4 = param_2 + 1;
  if (pcVar4 < (char *)0x2) {
    _Dst = &_Src_01667bac;
    pcVar4 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar4,"Simulator",0);
    pcVar4 = pcVar4 + (int)_Dst;
  }
  local_14 = _Dst;
  local_c = pcVar4;
  memcpy(_Dst,puVar1,(size_t)param_2);
  local_10 = local_20 + ((int)_Dst - (int)puVar1);
  param_2 = (char *)((uint)param_2 & 0xffffff00);
  *local_10 = 0;
  local_4 = param_1;
  FUN_00b1aba0(&DAT_01568530,&local_34,&local_14);
  if ((1 < (int)pcVar4 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  pcVar4 = _Src;
  if ((1 < (int)local_1c - (int)puVar1) && (puVar1 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar1);
  }
  do {
    pcVar2 = pcVar4;
    pcVar4 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  param_2 = pcVar2 + -(int)_Src;
  pcVar4 = param_2 + 1;
  if (pcVar4 < (char *)0x2) {
    puVar1 = &_Src_01667bac;
    pcVar4 = &DAT_01667bad;
  }
  else {
    puVar1 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar4,"Simulator",0);
    pcVar4 = pcVar4 + (int)puVar1;
  }
  local_34 = puVar1;
  local_2c = pcVar4;
  memcpy(puVar1,_Src,(size_t)param_2);
  local_30 = puVar1 + ((int)pcVar2 - (int)_Src);
  *local_30 = 0;
  piVar3 = FUN_00b209f0(&local_14,&param_1,&local_34);
  param_1 = param_1 & 0xffffff00;
  FUN_00b23020(&DAT_01568568,&local_34,piVar3);
  if ((1 < local_8 - (int)local_10) && (local_10 != (undefined1 *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  if ((1 < (int)pcVar4 - (int)puVar1) && (puVar1 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar1);
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b23e60 @ 0x00b23e60 (SporeApp(V2).c:1141093) [frame]
void FUN_00b23e60(size_t param_1, undefined4 param_2, char *param_3)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
  char *_Src;
  undefined *puVar2;
  undefined *puVar3;
  char *pcVar4;
  int *piVar5;
  size_t _Size;
  undefined1 *puVar6;
  char *pcVar7;
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined1 *, 0x30)
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(size_t, 0x4)
  
  _Src = param_3;
  pcVar7 = param_3;
  do {
    pcVar4 = pcVar7;
    pcVar7 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)param_3;
  if (_Size + 1 < 2) {
    puVar2 = &_Src_01667bac;
    local_1c = &DAT_01667bad;
  }
  else {
    puVar2 = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"Simulator",0);
    local_1c = puVar2 + _Size + 1;
  }
  memcpy(puVar2,_Src,_Size);
  puVar6 = puVar2 + ((int)pcVar4 - (int)_Src);
  param_3 = puVar6 + -(int)puVar2;
  *puVar6 = 0;
  if (param_3 + 1 < (char *)0x2) {
    puVar3 = &_Src_01667bac;
    local_c = &DAT_01667bad;
  }
  else {
    puVar3 = (undefined *)DoAllocateBuckets_e68c90((uint)(param_3 + 1),"Simulator",0);
    local_c = param_3 + 1 + (int)puVar3;
  }
  local_14 = puVar3;
  memcpy(puVar3,puVar2,(size_t)param_3);
  param_3 = (char *)((uint)param_3 & 0xffffff00);
  local_4 = param_1;
  local_10 = puVar3 + ((int)puVar6 - (int)puVar2);
  *local_10 = 0;
  FUN_00b1aba0(&DAT_01568514,&local_34,&local_14);
  if ((1 < (int)local_c - (int)puVar3) && (puVar3 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar3);
  }
  pcVar7 = _Src;
  if ((1 < (int)local_1c - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  do {
    pcVar4 = pcVar7;
    pcVar7 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  param_3 = pcVar4 + -(int)_Src;
  pcVar7 = param_3 + 1;
  if (pcVar7 < (char *)0x2) {
    puVar2 = &_Src_01667bac;
    local_1c = &DAT_01667bad;
  }
  else {
    puVar2 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar7,"Simulator",0);
    local_1c = pcVar7 + (int)puVar2;
  }
  memcpy(puVar2,_Src,(size_t)param_3);
  puVar6 = puVar2 + ((int)pcVar4 - (int)_Src);
  param_3 = puVar6 + -(int)puVar2;
  *puVar6 = 0;
  if (param_3 + 1 < (char *)0x2) {
    puVar3 = &_Src_01667bac;
    local_c = &DAT_01667bad;
  }
  else {
    puVar3 = (undefined *)DoAllocateBuckets_e68c90((uint)(param_3 + 1),"Simulator",0);
    local_c = param_3 + 1 + (int)puVar3;
  }
  local_14 = puVar3;
  memcpy(puVar3,puVar2,(size_t)param_3);
  param_3 = (char *)((uint)param_3 & 0xffffff00);
  local_4 = param_2;
  local_10 = puVar3 + ((int)puVar6 - (int)puVar2);
  *local_10 = 0;
  FUN_00b1aba0(&DAT_01568530,&local_34,&local_14);
  if ((1 < (int)local_c - (int)puVar3) && (puVar3 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar3);
  }
  pcVar7 = _Src;
  if ((1 < (int)local_1c - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  do {
    pcVar4 = pcVar7;
    pcVar7 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  param_3 = pcVar4 + -(int)_Src;
  pcVar7 = param_3 + 1;
  if (pcVar7 < (char *)0x2) {
    puVar2 = &_Src_01667bac;
    pcVar7 = &DAT_01667bad;
  }
  else {
    puVar2 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar7,"Simulator",0);
    pcVar7 = pcVar7 + (int)puVar2;
  }
  local_34 = puVar2;
  local_2c = pcVar7;
  memcpy(puVar2,_Src,(size_t)param_3);
  local_30 = puVar2 + ((int)pcVar4 - (int)_Src);
  *local_30 = 0;
  piVar5 = FUN_00b209f0(&local_14,&param_1,&local_34);
  param_1 = param_1 & 0xffffff00;
  FUN_00b23020(&DAT_0156854c,&local_34,piVar5);
  if ((1 < local_8 - (int)local_10) && (local_10 != (undefined1 *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  pcVar4 = _Src;
  if ((1 < (int)pcVar7 - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  do {
    pcVar7 = pcVar4;
    pcVar4 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  param_1 = (int)pcVar7 - (int)_Src;
  uVar1 = param_1 + 1;
  if (uVar1 < 2) {
    puVar2 = &_Src_01667bac;
    puVar3 = &DAT_01667bad;
  }
  else {
    puVar2 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
    puVar3 = puVar2 + uVar1;
  }
  local_34 = puVar2;
  local_2c = puVar3;
  memcpy(puVar2,_Src,param_1);
  local_30 = puVar2 + ((int)pcVar7 - (int)_Src);
  *local_30 = 0;
  piVar5 = FUN_00b209f0(&local_14,&param_2,&local_34);
  param_1 = param_1 & 0xffffff00;
  FUN_00b23020(&DAT_01568568,&local_34,piVar5);
  if ((1 < local_8 - (int)local_10) && (local_10 != (undefined1 *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  if ((1 < (int)puVar3 - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b24740 @ 0x00b24740 (SporeApp(V2).c:1141258) [code_label, frame]
void FUN_00b24740(undefined *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00b1e550();
  extern uint LAB_00b1e580();
  extern uint LAB_00b1e5b0();
  extern uint LAB_00b1e5e0();
  extern uint LAB_00b1e610();
  extern uint LAB_00b1e640();
  extern uint LAB_00b1e670();
  extern uint LAB_00b1e6a0();
  extern uint LAB_00b1e6d0();
  extern uint LAB_00b1e700();
  extern uint LAB_00b1e730();
  extern uint LAB_00b1e760();
  extern uint LAB_00b1e790();
  extern uint LAB_00b1e7c0();
  extern uint LAB_00b1e7f0();
  extern uint LAB_00b1e820();
  extern uint LAB_00b1e870();
  extern uint LAB_00b1e8a0();
  extern uint LAB_00b1e8d0();
  extern uint LAB_00b1e900();
  extern uint LAB_00b1e930();
  extern uint LAB_00b1e960();
  extern uint LAB_00b1e990();
  extern uint LAB_00b1e9c0();
  extern uint LAB_00b1e9f0();
  extern uint LAB_00b1ea20();
  extern uint LAB_00b1ea50();
  extern uint LAB_00b1ea80();
  extern uint LAB_00b1eab0();
  extern uint LAB_00b1eae0();
  extern uint LAB_00b1eb10();
  extern uint LAB_00b1eb40();
  extern uint LAB_00b1eb70();
  extern uint LAB_00b1eba0();
  extern uint LAB_00b1ebd0();
  extern uint LAB_00b1ec00();
  extern uint LAB_00b1ec30();
  extern uint LAB_00b1ec60();
  extern uint LAB_00b1ec90();
  extern uint LAB_00b1ecc0();
  extern uint LAB_00b1ecf0();
  extern uint LAB_00b1ed20();
  extern uint LAB_00b1ed50();
  extern uint LAB_00b1ed80();
  extern uint LAB_00b1edb0();
  extern uint LAB_00b1ede0();
  extern uint LAB_00b1ee10();
  extern uint LAB_00b1ee40();
  extern uint LAB_00b1ee70();
  extern uint LAB_00b1eea0();
  extern uint LAB_00b1eed0();
  extern uint LAB_00b1ef00();
  extern uint LAB_00b1ef30();
  extern uint LAB_00b1ef60();
  extern uint LAB_00b1ef90();
  extern uint LAB_00b1efc0();
  extern uint LAB_00b1eff0();
  extern uint LAB_00b1f020();
  extern uint LAB_00b1f050();
  extern uint LAB_00b1f080();
  extern uint LAB_00b1f0b0();
  extern uint LAB_00b1f0e0();
  extern uint LAB_00b1f110();
  extern uint LAB_00b1f140();
  extern uint LAB_00b1f170();
  extern uint LAB_00b1f1a0();
  extern uint LAB_00b1f1d0();
  extern uint LAB_00b1f200();
  extern uint LAB_00b1f230();
  extern uint LAB_00b1f260();
  extern uint LAB_00b1f290();
  extern uint LAB_00b1f2c0();
  extern uint LAB_00b1f2f0();
  extern uint LAB_00b1f320();
  extern uint LAB_00b1f350();
  extern uint LAB_00b1f380();
  extern uint LAB_00b1f3b0();
  extern uint LAB_00b1f3e0();
  extern uint LAB_00b1f410();
  extern uint LAB_00b1f440();
  extern uint LAB_00b1f470();
  extern uint LAB_00b1f4a0();
  extern uint LAB_00b1f4d0();
  extern uint LAB_00b1f500();
  extern uint LAB_00b1f530();
  extern uint LAB_00b1f560();
  extern uint LAB_00b1f590();
  extern uint LAB_00b1f5d0();
  extern uint LAB_00b1f610();
  extern uint LAB_00b1f640();
  extern uint LAB_00b1f670();
  extern uint LAB_00b1f6a0();
  extern uint LAB_00b1f6d0();
  extern uint LAB_00b1f700();
  extern uint LAB_00b1f730();
  extern uint LAB_00b1f760();
  extern uint LAB_00b1f790();
  extern uint LAB_00b1f7c0();
  extern uint LAB_00b1f7f0();
  extern uint LAB_00b1f820();
  extern uint LAB_00b1f850();
  extern uint LAB_00b1f880();
  extern uint LAB_00b1f8b0();
  extern uint LAB_00b1f8e0();
  extern uint LAB_00b1fc30();
  extern uint LAB_00b20660();
  extern uint LAB_00b23180();
  extern uint LAB_00b23740();
  extern uint LAB_00b23770();
  extern uint LAB_0137e8e0();
  undefined4 *puVar1;
  undefined *this;
#define local_4 GHIDRA_FVAR(undefined *, 0x4)
  
  local_4 = param_1;
  FUN_00b23e60(0x2a37e35,0x2a37e34,"cCheatObject");
  this = param_1 + 0x10;
  local_4 = (undefined *)0x2a37e35;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e550;
  FUN_00b23e60(0x2afd284,0x2afd27e,"cMissionFetch");
  local_4 = (undefined *)0x2afd284;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e580;
  FUN_00b23e60(0x4f3bde9,0x4f3bde8,"cMissionHappinessEvent");
  local_4 = (undefined *)0x4f3bde9;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1fc30;
  FUN_00b23e60(0x4f77499,0x4f77498,"cMissionMakeAlly");
  local_4 = (undefined *)0x4f77499;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e5b0;
  FUN_00b23e60(0x397bff3,0x397bff2,"cRaidPlunderEvent");
  local_4 = (undefined *)0x397bff3;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e5e0;
  FUN_00b23e60(0x3960c0e,0x3960c0a,"cRaidEvent");
  local_4 = (undefined *)0x3960c0e;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e610;
  FUN_00b23e60(0x2ba2a0e,0x2ba2a01,"cMissionColonize");
  local_4 = (undefined *)0x2ba2a0e;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e640;
  FUN_00b23e60(0x2f99994,0x2f9998c,"cMissionEradicate");
  local_4 = (undefined *)0x2f99994;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e670;
  FUN_00b23e60(0x32a12f1,0x32a12f0,"cMissionExplore");
  local_4 = (undefined *)0x32a12f1;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e6a0;
  FUN_00b23e60(0x330fc49,0x330fc43,"cMissionWar");
  local_4 = (undefined *)0x330fc49;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e6d0;
  FUN_00b23e60(0x347092d,0x3470926,"cMissionScan");
  local_4 = (undefined *)0x347092d;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e700;
  FUN_00b23e60(0x35988f4,0x35988ee,"cMissionTerraform");
  local_4 = (undefined *)0x35988f4;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e730;
  FUN_00b23e60(0x2adedff,0x2aeefff,"cMissionTrade");
  local_4 = (undefined *)0x2adedff;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e760;
  FUN_00b23e60(0x447092d,0x4470926,"cMissionTradeRoute");
  local_4 = (undefined *)0x447092d;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e790;
  FUN_00b23e60(0x35ed8f6,0x35ed8f0,"cMissionMultiDelivery");
  local_4 = (undefined *)0x35ed8f6;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e7c0;
  FUN_00b23e60(0x437444b,0x437443d,"cMissionBiosphere");
  local_4 = (undefined *)0x437444b;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e7f0;
  FUN_00b23e60(0x317afcc,0x317afcb,"cGenericPressureEvent");
  local_4 = (undefined *)0x317afcc;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e820;
  FUN_00b23e60(0x4222283,0x422227c,"cMissionMultiStep");
  local_4 = (undefined *)0x4222283;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e870;
  FUN_00b23e60(0x347092e,0x3470927,"cMissionBalance");
  local_4 = (undefined *)0x347092e;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e8a0;
  FUN_00b23e60(0x347092f,0x3470928,"cMissionFindAliens");
  local_4 = (undefined *)0x347092f;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e8d0;
  FUN_00b23e60(0x4222284,0x422227d,"cMissionFlight101");
  local_4 = (undefined *)0x4222284;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e900;
  FUN_00b23e60(0x2adedee,0x2aeeeee,"cMissionUseTool");
  local_4 = (undefined *)0x2adedee;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e930;
  FUN_00b23e60(0x4222285,0x422227e,"cMissionStory201");
  local_4 = (undefined *)0x4222285;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e960;
  FUN_00b23e60(0x4622285,0x462227e,"cMissionChangeArchetype");
  local_4 = (undefined *)0x4622285;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e990;
  FUN_00b23e60(0x4633285,0x463327e,"cMissionTrackBadge");
  local_4 = (undefined *)0x4633285;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e9c0;
  FUN_00b23e60(0x46332a5,0x463329e,"cMissionAdventure");
  local_4 = (undefined *)0x46332a5;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1e9f0;
  FUN_00b23e60(0x2c21781,0x2c216ed,"cPlayer");
  local_4 = (undefined *)0x2c21781;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ea20;
  FUN_00b23e60(0x2e9ae6c,0x2e9ae69,"cMilitaryAttackCityOrder");
  local_4 = (undefined *)0x2e9ae6c;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b23740;
  FUN_00b23e60(0x3df2cc5,0x3df2cb9,"cCulturalConvertCityOrder");
  local_4 = (undefined *)0x3df2cc5;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b23770;
  FUN_00b23e60(0x18c40bc,&PTR_LAB_014a4edc,"cGameTerrainCursor");
  local_4 = &DAT_018c40bc;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ea50;
  FUN_00b23e60(0x18ea1eb,0x1007ae63,"cBuildingCityHall");
  local_4 = (undefined *)0x18ea1eb;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ea80;
  FUN_00b23e60(0x18ea2cc,0xecade42,"cBuildingIndustry");
  local_4 = (undefined *)0x18ea2cc;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1eab0;
  FUN_00b23e60(0x18eb106,0xff10521,"cBuildingHouse");
  local_4 = (undefined *)0x18eb106;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1eae0;
  FUN_00b23e60(0x1a56aba,0x1a55e4d,"cBuildingEntertainment");
  local_4 = (undefined *)0x1a56aba;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1eb10;
  FUN_00b23e60(0x70703b3,0x70704db,"cBuildingScenario");
  local_4 = (undefined *)0x70703b3;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1eb40;
  FUN_00b23e60(0x436f342,0x436f315,"cTurret");
  local_4 = (undefined *)0x436f342;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1eb70;
  FUN_00b23e60(0x38cfb6b,0x38cfb68,"cCelestialBody");
  local_4 = (undefined *)0x38cfb6b;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1eba0;
  FUN_00b23e60(0x18c431c,0x4ffcdeda,"cGameBundle");
  local_4 = &DAT_018c431c;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ebd0;
  FUN_00b23e60(0x3d5c325,0x3d5c477,"cCulturalTarget");
  local_4 = (undefined *)0x3d5c325;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ec00;
  FUN_00b23e60(0x18c43e8,0xee9b2232,"cCity");
  local_4 = &DAT_018c43e8;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ec30;
  FUN_00b23e60(0x1906183,0xeef202b7,"cGameBundleGroundContainer");
  local_4 = (undefined *)0x1906183;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ec60;
  FUN_00b23e60(0x18c6de8,&LAB_0137e8e0,"cVehicle");
  local_4 = &DAT_018c6de8;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ec90;
  FUN_00b23e60(0x2e98ab7,0x2e98ab4,"cVehicleGroupOrder");
  local_4 = (undefined *)0x2e98ab7;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b23180;
  FUN_00b23e60(0x18c7c97,0xed7fc07,"cCityWalls");
  local_4 = &DAT_018c7c97;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ecc0;
  FUN_00b23e60(0x244fb08,0x2450023,"cCityTerritory");
  local_4 = (undefined *)0x244fb08;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ecf0;
  FUN_00b23e60(0x2c5c93a,0x2c5c935,"cPlaceholderColonyEditorCursorAttachment");
  local_4 = (undefined *)0x2c5c93a;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ed20;
  FUN_00b23e60(0x2dd8c42,0x2dd8c33,"cPlanetaryArtifact");
  local_4 = (undefined *)0x2dd8c42;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ed50;
  FUN_00b23e60(0x4e3fab5,0x4e3faaf,"cToolObject");
  local_4 = (undefined *)0x4e3fab5;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ed80;
  FUN_00b23e60(0x18c816a,0x901f1362,"cCivilization");
  local_4 = &DAT_018c816a;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1edb0;
  FUN_00b23e60(0x18eb45e,0xd0036e08,"cCreatureAnimal");
  local_4 = (undefined *)0x18eb45e;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ede0;
  FUN_00b23e60(0x18eb4b7,0x4f176642,"cCreatureCitizen");
  local_4 = (undefined *)0x18eb4b7;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ee10;
  FUN_00b23e60(0x3ed8573,0x3ed590d,"cObstacle");
  local_4 = (undefined *)0x3ed8573;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ee40;
  FUN_00b23e60(0x18c84a9,0xaeb336b4,"cGamePlant");
  local_4 = &DAT_018c84a9;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ee70;
  FUN_00b23e60(0x2c9cc91,0x2c9cc8e,"cFruit");
  local_4 = (undefined *)0x2c9cc91;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1eea0;
  FUN_00b23e60(0x2e96892,0x2e9688e,"cFruitGroup");
  local_4 = (undefined *)0x2e96892;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1eed0;
  FUN_00b23e60(0x52aa6122,0x1b92b27,"cNest");
  local_4 = (undefined *)0x52aa6122;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ef00;
  FUN_00b23e60(0x1be418e,0x52aa6117,"cHerd");
  local_4 = (undefined *)0x1be418e;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ef30;
  FUN_00b23e60(0x2a034cd,0x2a0349a,"cEgg");
  local_4 = (undefined *)0x2a034cd;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ef60;
  FUN_00b23e60(0x3a2511e,0x3a25119,"cInteractiveOrnament");
  local_4 = (undefined *)0x3a2511e;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1ef90;
  FUN_00b23e60(0x36be27e,0x36be278,"cGameplayMarker");
  local_4 = (undefined *)0x36be27e;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1efc0;
  FUN_00b23e60(0x18c88e4,0x175cdc9,"cOrnament");
  local_4 = &DAT_018c88e4;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1eff0;
  FUN_00b23e60(0x61494be,0x61494bd,"cAnimalTrap");
  local_4 = (undefined *)0x61494be;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f020;
  FUN_00b23e60(0x55cf865,0x55cf8e3,"cTotemPole");
  local_4 = (undefined *)0x55cf865;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f050;
  FUN_00b23e60(0x629bafe,0x629baec,"cTribeFoodMat");
  local_4 = (undefined *)0x629bafe;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f080;
  FUN_00b23e60(0x2a8fb3f,0x2a8fe3c,"cRock");
  local_4 = (undefined *)0x2a8fb3f;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f0b0;
  FUN_00b23e60(0x403df5c,0x403df5f,"cCommodityNode");
  local_4 = (undefined *)0x403df5c;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f0e0;
  FUN_00b23e60(0x283ddb1,0x283d961,"cMovableDestructibleOrnament");
  local_4 = (undefined *)0x283ddb1;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f110;
  FUN_00b23e60(0x32f9778,0x32f9777,"cSolarHitSphere");
  local_4 = (undefined *)0x32f9778;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f140;
  FUN_00b23e60(0x2e72cae,0x2e71a5a,"cHitSphere");
  local_4 = (undefined *)0x2e72cae;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f170;
  FUN_00b23e60(0x2b8a4e7,0x2bca14b,"cInterCityRoad");
  local_4 = (undefined *)0x2b8a4e7;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f1a0;
  FUN_00b23e60(0x18c6d19,0x4f396a66,"cTribe");
  local_4 = &DAT_018c6d19;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f1d0;
  FUN_00b23e60(0x18c8f0c,0x116d858,"cTribeTool");
  local_4 = &DAT_018c8f0c;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f200;
  FUN_00b23e60(0x24270c9,0x24270c8,"cSpear");
  local_4 = (undefined *)0x24270c9;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b20660;
  FUN_00b23e60(0x18c9380,&DAT_01428a48,"cArtilleryProjectile");
  local_4 = &DAT_018c9380;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f230;
  FUN_00b23e60(0x240e3bf,0x240e3b7,"cFlakProjectile");
  local_4 = (undefined *)0x240e3bf;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f260;
  FUN_00b23e60(0x24270c5,0x24270c4,"cDefaultToolProjectile");
  local_4 = (undefined *)0x24270c5;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f290;
  FUN_00b23e60(0x24270c7,0x24270c6,"cDeepSpaceProjectile");
  local_4 = (undefined *)0x24270c7;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f2c0;
  FUN_00b23e60(0x244d3c8,0x244d3c0,"cSpaceDefenseMissile");
  local_4 = (undefined *)0x244d3c8;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f2f0;
  FUN_00b23e60(0x24630d7,0x24630ce,"cDefaultBeamProjectile");
  local_4 = (undefined *)0x24630d7;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f320;
  FUN_00b23e60(0x4167186,0x4167194,"cDefaultAoEArea");
  local_4 = (undefined *)0x4167186;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f350;
  FUN_00b23e60(0x4f76f0d,0x4f76f08,"cCulturalProjectile");
  local_4 = (undefined *)0x4f76f0d;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f380;
  FUN_00b23e60(0x5776a2c,0x5776a28,"cResourceProjectile");
  local_4 = (undefined *)0x5776a2c;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f3b0;
  FUN_00b23e60(0x49cec61,0x49cec5c,"cICBM");
  local_4 = (undefined *)0x49cec61;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f3e0;
  FUN_00b23e60(0x18eb641,0x903c3ea3,"cSoundLoopObject");
  local_4 = (undefined *)0x18eb641;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f410;
  FUN_00b23e60(0x2ee8ce8,0x2ee8eeb,"cRotationRing");
  local_4 = (undefined *)0x2ee8ce8;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f440;
  FUN_00b23e60(0x7292112,0x7292112,"cRotationBall");
  local_4 = (undefined *)0x7292112;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f470;
  FUN_00b23e60(0x7a30a12,0x7a309fb,"cMorphHandle");
  local_4 = (undefined *)0x7a30a12;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f4a0;
  FUN_00b23e60(0x76f6e64,0x76c67df,"cTargetMorphHandle");
  local_4 = (undefined *)0x76f6e64;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f4d0;
  FUN_00b23e60(0x771ad6f,0x771ad6a,"cArrowMorphHandle");
  local_4 = (undefined *)0x771ad6f;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f500;
  FUN_00b23e60(0x7a81829,0x7a81824,"cSimpleRotationRing");
  local_4 = (undefined *)0x7a81829;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f530;
  FUN_00b23e60(0x7abdd91,0x7abdd8d,"cSimpleRotationBall");
  local_4 = (undefined *)0x7abdd91;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f560;
  FUN_00b23e60(0x3275728,0x3275872,"cPlanet");
  local_4 = (undefined *)0x3275728;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f590;
  FUN_00b23e60(0x44462a6,0x44462a6,"cVisiblePlanet");
  local_4 = (undefined *)0x44462a6;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f5d0;
  FUN_00b23e60(0x355c93a,0x355c8df,"cStar");
  local_4 = (undefined *)0x355c93a;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f610;
  FUN_00b23e60(0x38cf94c,0x38cf949,"cSolarSystem");
  local_4 = (undefined *)0x38cf94c;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f640;
  FUN_00b23e60(0x3572e72,0x3572e6c,"cSimPlanetLowLOD");
  local_4 = (undefined *)0x3572e72;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f670;
  FUN_00b23e60(0x18eb9d2,0x1805e75,"cEmpire");
  local_4 = (undefined *)0x18eb9d2;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f6a0;
  FUN_00b23e60(0x21ffa3f,0xb075dec5,"cSpaceInventory");
  local_4 = (undefined *)0x21ffa3f;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f6d0;
  FUN_00b23e60(0x2265fdc,0x9073163b,"cPlayerInventory");
  local_4 = (undefined *)0x2265fdc;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f700;
  FUN_00b23e60(0x18ebadc,0xb033b403,"cGameDataUFO");
  local_4 = (undefined *)0x18ebadc;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f730;
  FUN_00b23e60(0x1e4daae,0xee02c7,"cTribeHut");
  local_4 = (undefined *)0x1e4daae;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f760;
  FUN_00b23e60(0x3098af98,0x9098aeb2,"cTribePlanner");
  local_4 = (undefined *)0x3098af98;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f790;
  FUN_00b23e60(0x1406a572,0x7406a570,"cCreatureSpeciesMission");
  local_4 = (undefined *)0x1406a572;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f7c0;
  FUN_00b23e60(0x34066dba,0xd4066db3,"cCreatureTutorialMission");
  local_4 = (undefined *)0x34066dba;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f7f0;
  FUN_00b23e60(0x5436411a,0x34364118,"cTribeToTribeMission");
  local_4 = (undefined *)0x5436411a;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f820;
  FUN_00b23e60(0x14d9597f,0x14d9597c,"cFindMission");
  local_4 = (undefined *)0x14d9597f;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f850;
  FUN_00b23e60(0x6ef0f11,0x6ef0ec9,"cNanoDrone");
  local_4 = (undefined *)0x6ef0f11;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f880;
  FUN_00b23e60(0x74e0069,0x74e0069,"cPlaceableSound");
  local_4 = (undefined *)0x74e0069;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f8b0;
  FUN_00b23e60(0x7b38ba7,0x7b38ba7,"cPlaceableEffect");
  local_4 = (undefined *)0x7b38ba7;
  puVar1 = (undefined4 *)FUN_00b474c0(this,(uint *)&local_4);
  *puVar1 = &LAB_00b1f8e0;
  return;
}
#undef local_4

// FUN_00b25e80 @ 0x00b25e80 (SporeApp(V2).c:1141808) [ci_lift, vcall_this]
void FUN_00b25e80_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = param_1 + -4;
  FUN_00b25cd0();
  FUN_00b215a0(iVar1);
  piVar2 = (int *)GetServer();
  *(int **)(param_1 + 0x3c) = piVar2;
  *(int *)(param_1 + 0x40) = iVar1;
  *(undefined4 **)(param_1 + 0x44) = &DAT_0145f81c;
  *(undefined4 *)(param_1 + 0x48) = 3;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
    uVar3 = 0;
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_0145f81c + uVar3));
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0xc);
  }
  return;
}

// FUN_00b25ee0 @ 0x00b25ee0 (SporeApp(V2).c:1141836) [code_label]
void FUN_00b25ee0(void *param_1)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00d3d420();
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
  iVar2 = *(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      FUN_00b21410(param_1,*(int **)(*(int *)(pcVar1 + 4) + iVar3 * 4));
      FUN_00b225d0(param_1,*(int **)(*(int *)(pcVar1 + 4) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}

// FUN_00b262c0 @ 0x00b262c0 (SporeApp(V2).c:1141994)
void * FUN_00b262c0(void *this, float *param_1)
{
  int iVar1;
  float *this_00;
  void *this_01;
  undefined4 uVar2;
  
  iVar1 = FUN_01021300();
  this_00 = param_1;
  if (iVar1 != 0) {
    this_00 = (float *)FUN_00b25f40(this,*(int *)(iVar1 + 0x84));
  }
  if ((((this_00 != (float *)0x0) && (iVar1 = FUN_00bf01e0((int)this_00), 0 < iVar1)) &&
      (this_01 = (void *)FUN_00befee0(this_00,param_1,0), this_01 != (void *)0x0)) &&
     (uVar2 = FUN_00bd9c00(this_01,param_1), (char)uVar2 != '\0')) {
    return this_01;
  }
  return (void *)0x0;
}

// FUN_00b26320 @ 0x00b26320 (SporeApp(V2).c:1142028) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00b26320_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa0;
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_38 = 0;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x1a0219e,&local_40,0);
  FUN_00b25fe0(param_1);
  FUN_00b206d0((int)param_1);
  FUN_00b21da0((void *)((int)param_1 + 0x98),(int)param_1 + 0xb4);
  if (*(int **)((int)param_1 + 0x74) != (int *)0x0) {
    FUN_00b225d0(param_1,*(int **)((int)param_1 + 0x74));
    FUN_00b22960((int)param_1);
    piVar3 = *(int **)((int)param_1 + 0x74);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x74) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = (int *)((int)param_1 + 0x78);
  piVar4 = piVar3;
  do {
    piVar4 = (int *)*piVar4;
  } while (piVar4 != piVar3);
  FUN_00b222a0(param_1);
  if (*piVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(*piVar3 + -0xc);
  }
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)((int)param_1 + 0x6c);
  }
  while (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    FUN_00aea5d0(&stack0xffffffa0,(int *)0x0,(int *)&stack0xffffff9c);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    if (piVar4[3] == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(piVar4[3] + -0xc);
    }
  }
  FUN_00d0c930(*(undefined4 **)((int)param_1 + 0xf8));
  iVar5 = (int)param_1 + 0xf0;
  *(int *)iVar5 = iVar5;
  *(int *)((int)param_1 + 0xf4) = iVar5;
  *(undefined4 *)((int)param_1 + 0xf8) = 0;
  *(undefined1 *)((int)param_1 + 0xfc) = 0;
  *(undefined4 *)((int)param_1 + 0x100) = 0;
  piVar3 = *(int **)((int)param_1 + 0x54);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x54) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)param_1 + 0x58);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  iVar5 = 0;
  iVar7 = *(int *)((int)param_1 + 0x60) - *(int *)((int)param_1 + 0x5c) >> 2;
  if (0 < iVar7) {
    do {
      puVar1 = (uint *)(*(int *)(*(int *)((int)param_1 + 0x5c) + iVar5 * 4) + 0xb58);
      *puVar1 = *puVar1 & 0xfffffeff;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar7);
  }
  piVar3 = *(int **)((int)param_1 + 0x5c);
  piVar4 = *(int **)((int)param_1 + 0x60);
  piVar6 = FUN_006782c0(piVar4,piVar4,piVar3);
  piVar2 = *(int **)((int)param_1 + 0x60);
  for (; piVar6 < piVar2; piVar6 = piVar6 + 1) {
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
    }
  }
  *(int *)((int)param_1 + 0x60) =
       *(int *)((int)param_1 + 0x60) + ((int)piVar4 - (int)piVar3 >> 2) * -4;
  piVar3 = *(int **)((int)param_1 + 0x70);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x70) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)param_1 + 0x74);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x74) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  FUN_00b206d0((int)param_1);
  FUN_00b21da0((void *)((int)param_1 + 0x98),(int)param_1 + 0xb4);
  FUN_00b206d0((int)param_1);
  FUN_00b21da0((void *)((int)param_1 + 0x98),(int)param_1 + 0xb4);
  iVar5 = 0;
  do {
    if (((uStack_14 & 1 << ((byte)iVar5 & 0x1f)) != 0) &&
       ((int *)(&iStack_44)[iVar5 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&iStack_44)[iVar5 * 2] + 4))();
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x20);
  return;
}
#undef iStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef uStack_14
#undef local_10
#undef local_8

// FUN_00b26790 @ 0x00b26790 (SporeApp(V2).c:1142232)
void FUN_00b26790(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d2a0();
  uVar2 = FUN_00baad00(iVar1);
  if ((char)uVar2 == '\0') {
    *(undefined1 *)(param_1 + 0x46) = 1;
    FUN_00809db0(&PTR_PTR_01568a7c,(undefined4 *)&DAT_01568a70);
  }
  return;
}

// SP_cGamePersistenceManager_AsInterface @ 0x00b267c0 (SporeApp(V2).c:1142249)
void SP_cGamePersistenceManager_AsInterface(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x45) = param_1;
  return;
}

// FUN_00b267f0 @ 0x00b267f0 (SporeApp(V2).c:1142258)
void FUN_00b267f0(void)
{
  return;
}

// FUN_00b268a0 @ 0x00b268a0 (SporeApp(V2).c:1142266) [ci_lift, frame, reloc_const]
void FUN_00b268a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x1568b08)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00b26930 @ 0x00b26930 (SporeApp(V2).c:1142278) [ci_lift, unknown_ret]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
undefined4 FUN_00b26930_ghidra(void)
{
  undefined4 *puVar1;
  
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0167a60c = FUN_00ae5c30(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0167a60c = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00b26a10 @ 0x00b26a10 (SporeApp(V2).c:1142298) [vcall_this]
#undef DAT_0167df88
#undef _DAT_0167df8c
#undef _DAT_0167df90
#undef _DAT_0167df94
#define DAT_0167df88 (*(undefined4 *)GIMG(0x167df88))
#define _DAT_0167df8c (*(undefined4 *)GIMG(0x167df8c))
#define _DAT_0167df90 (*(undefined4 *)GIMG(0x167df90))
#define _DAT_0167df94 (*(undefined4 *)GIMG(0x167df94))
void FUN_00b26a10(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined8 uVar1;
  int *piVar2;
  LARGE_INTEGER LStack_8;
  
  piVar2 = (int *)FUN_00b3d340();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), param_1,param_2);
  }
  if (*(char *)((int)this + 4) != '\0') {
    if (DAT_0167df98 == 1) {
      uVar1 = rdtsc();
      LStack_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
      DAT_0167df88 = (DWORD)uVar1;
    }
    else {
      QueryPerformanceCounter(&LStack_8);
      DAT_0167df88 = LStack_8.s.LowPart;
    }
    _DAT_0167df90 = 0;
    _DAT_0167df94 = 0;
    _DAT_0167df8c = LStack_8.s.HighPart;
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x685dbfa,0,0,0);
  }
  return;
}
#undef DAT_0167df88
#undef _DAT_0167df8c
#undef _DAT_0167df90
#undef _DAT_0167df94
#define DAT_0167df88 (*(DWORD *)GIMG(0x167df88))

// FUN_00b26d00 @ 0x00b26d00 (SporeApp(V2).c:1142387) [ci_lift, unknown_ret]
undefined4 FUN_00b26d00_ghidra(undefined4 *param_1)
{
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bae;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bae;
  param_1[8] = &_Src_01667bac;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &DAT_01667bae;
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
  param_1[0x23] = 4;
  param_1[0x24] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cSPUIStringConfig_dtor_cSPUIStringConfig @ 0x00b26db0 (SporeApp(V2).c:1142434)
void cSPUIStringConfig_dtor_cSPUIStringConfig(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[8];
  if ((2 < (int)(param_1[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// cSPUITimeline_cSPUITimeline @ 0x00b26e10 (SporeApp(V2).c:1142458)
#undef _DAT_0167e04c
#define _DAT_0167e04c (*(undefined4 *)GIMG(0x167e04c))
undefined4 * cSPUITimeline_cSPUITimeline(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  *param_1 = &PTR_FUN_0145fa08;
  param_1[1] = &PTR_LAB_0145f9b8;
  param_1[2] = &PTR_LAB_0145f9b0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = &DAT_01667bae;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  *(undefined1 *)((int)param_1 + 0x46) = 0;
  *(undefined1 *)((int)param_1 + 0x47) = 0;
  param_1[0x12] = 0;
  _DAT_0167e04c = 6;
  return param_1;
}
#undef _DAT_0167e04c

// FUN_00b26fb0 @ 0x00b26fb0 (SporeApp(V2).c:1142513)
undefined4 * FUN_00b26fb0(void *this, undefined4 *param_1)
{
  if (param_1 != this) {
    FUN_00423650(this,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  if (param_1 + 4 != (undefined4 *)((int)this + 0x10)) {
    FUN_00423650((undefined4 *)((int)this + 0x10),(void *)param_1[4],(undefined2 *)param_1[5]);
  }
  if (param_1 + 8 != (undefined4 *)((int)this + 0x20)) {
    FUN_00423650((undefined4 *)((int)this + 0x20),(void *)param_1[8],(undefined2 *)param_1[9]);
  }
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined1 *)((int)this + 0xac) = *(undefined1 *)(param_1 + 0x2b);
  *(undefined1 *)((int)this + 0xad) = *(undefined1 *)((int)param_1 + 0xad);
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  return this;
}

// FUN_00b27140 @ 0x00b27140 (SporeApp(V2).c:1142566)
undefined4 * FUN_00b27140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b26ec0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b27160 @ 0x00b27160 (SporeApp(V2).c:1142578)
void FUN_00b27160(undefined4 *param_1)
{
  FUN_00b26fb0(&DAT_0167dfa8,param_1);
  return;
}

// FUN_00b27170 @ 0x00b27170 (SporeApp(V2).c:1142587)
#undef DAT_0167df60
#undef DAT_0167df64
#define DAT_0167df60 (*(undefined4 *)GIMG(0x167df60))
#define DAT_0167df64 (*(int *)GIMG(0x167df64))
undefined4 FUN_00b27170(void)
{
  void *this;
  undefined4 uVar1;
  undefined *puVar2;
  
  FUN_00423650(&DAT_0167df50,DAT_0167df60,DAT_0167df64);
  puVar2 = &DAT_01654c08;
  this = (void *)FUN_00b3d320();
  uVar1 = FUN_00b1e410(this,puVar2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef DAT_0167df60
#undef DAT_0167df64
#define DAT_0167df60 (*(undefined * *)GIMG(0x167df60))
#define DAT_0167df64 (*(undefined2 * *)GIMG(0x167df64))

// FUN_00b271b0 @ 0x00b271b0 (SporeApp(V2).c:1142603)
undefined4 * FUN_00b271b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145fa98;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145fa88;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x20));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b27540 @ 0x00b27540 (SporeApp(V2).c:1142692) [ci_lift, vcall_this]
undefined4 * FUN_00b27540_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  short *psVar2;
  
  if (*(char *)((int)this + 0x44) != '\0') {
    FUN_0056e2d0(param_1,(undefined4 *)((int)this + 0x34));
    return param_1;
  }
  piVar1 = (int *)FUN_006b1f90();
  psVar2 = (short *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00579a90(param_1,psVar2);
  return param_1;
}

// FUN_00b275a0 @ 0x00b275a0 (SporeApp(V2).c:1142713) [ci_lift, frame, regvars, reloc_const, vcall_this]
bool FUN_00b275a0_ghidra(void *this, short *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xac8);
  int *piVar1;
  void *_Src;
  char cVar2;
  LPCWSTR *ppWVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *this_00;
  LPCWSTR pWVar6;
  int iVar7;
  int *piVar8;
  undefined4 *unaff_retaddr;
#define iStack_ac4 GHIDRA_FVAR(int, 0xac4)
#define local_ac0 GHIDRA_FVAR(LPCWSTR, 0xac0)
#define local_abc GHIDRA_FVAR(LPCWSTR, 0xabc)
#define local_ab8 GHIDRA_FVAR(int, 0xab8)
#define iStack_ab4 GHIDRA_FVAR(int, 0xab4)
#define local_ab0 GHIDRA_FVAR(int, 0xab0)
#define local_aac GHIDRA_FVAR(int, 0xaac)
#define local_aa8 GHIDRA_FVAR(int, 0xaa8)
#define iStack_aa4 GHIDRA_FVAR(int, 0xaa4)
#define local_aa0 GHIDRA_FVAR(void *, 0xaa0)
#define local_a9c GHIDRA_FVAR(int *, 0xa9c)
#define local_a98 GHIDRA_FARR(int, [2], 0xa98)
#define piStack_a90 GHIDRA_FVAR(int *, 0xa90)
#define local_a8c GHIDRA_FVAR(int, 0xa8c)
#define ppuStack_a88 GHIDRA_FVAR(undefined **, 0xa88)
#define local_a84 GHIDRA_FVAR(undefined **, 0xa84)
#define local_a7c GHIDRA_FVAR(undefined **, 0xa7c)
#define local_a78 GHIDRA_FVAR(undefined **, 0xa78)
#define local_a74 GHIDRA_FVAR(undefined4, 0xa74)
#define puStack_a68 GHIDRA_FVAR(undefined4 *, 0xa68)
#define local_a64 GHIDRA_FVAR(undefined4 ****, 0xa64)
#define local_a60 GHIDRA_FVAR(undefined4 ****, 0xa60)
#define local_a5c GHIDRA_FVAR(undefined4 *, 0xa5c)
#define local_a58 GHIDRA_FVAR(undefined4, 0xa58)
#define local_a54 GHIDRA_FVAR(undefined4, 0xa54)
#define local_a20 GHIDRA_FVAR(undefined4, 0xa20)
#define local_a1c GHIDRA_FVAR(undefined4, 0xa1c)
#define local_a18 GHIDRA_FVAR(undefined4, 0xa18)
#define puStack_4 GHIDRA_FVAR(uint *, 0x4)
  
  piVar8 = (int *)0x0;
  local_ab0 = 0;
  local_aac = 0;
  local_aa8 = 0;
  FUN_00579a90(&local_ab0,param_1);
  FUN_00b27540(this,&local_aa0);
  _Src = local_aa0;
  iVar7 = (int)local_a9c - (int)local_aa0 >> 1;
  local_ac0 = (LPCWSTR)0x0;
  local_abc = (LPCWSTR)0x0;
  local_ab8 = 0;
  FUN_00429760(&local_ac0,iVar7 + 1);
  pWVar6 = local_ac0;
  memcpy(local_ac0,_Src,iVar7 * 2);
  local_abc = pWVar6 + iVar7;
  *local_abc = L'\0';
  ppWVar3 = (LPCWSTR *)FUN_00688f00(&local_a8c,(int *)&local_ac0,&local_ab0);
  if (ppWVar3 != &local_ac0) {
    FUN_00423650(&local_ac0,*ppWVar3,ppWVar3[1]);
    pWVar6 = local_ac0;
  }
  if ((2 < (int)((int)local_a84 - local_a8c & 0xfffffffeU)) && (local_a8c != 0)) {
    FUN_00f47380(local_a8c);
  }
  uVar4 = FUN_00931fa0(pWVar6);
  if ((char)uVar4 == '\0') {
    *param_2 = 0;
    *param_3 = 0;
    if ((2 < (int)(local_ab8 - (int)pWVar6 & 0xfffffffeU)) && (pWVar6 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)pWVar6);
    }
    if ((2 < (int)(local_a98[0] - (int)_Src & 0xfffffffeU)) && (_Src != (void *)0x0)) {
      FUN_00f47380((int)_Src);
    }
    uVar4 = local_aa8 - local_ab0;
  }
  else {
    local_a64 = &local_a64;
    local_a74 = 0;
    local_a7c = &PTR_FUN_0145fa98;
    local_a78 = &PTR_LAB_0145fa88;
    local_a5c = (undefined4 *)0x0;
    local_a58 = 0;
    local_a54 = 0;
    local_a20 = 0;
    local_a1c = 0;
    local_a18 = 0;
    local_a60 = local_a64;
    puVar5 = FUN_00926020(0x388,"Simulator",0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_008d9f80(puVar5,(short *)0x0,0);
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)puVar5[1])((void *)(puVar5 + 1));
      }
    }
    this_00 = FUN_00926020(0x24,"Simulator",0);
    if ((this_00 != (undefined4 *)0x0) &&
       (piVar8 = FUN_0069fa60(this_00,(int)puVar5), piVar8 != (int *)0x0)) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    piVar1 = piVar8 + 1;
    (**(code **)(piVar8[1] + 4))((void *)(piVar8 + 1));
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), pWVar6);
    cVar2 = (**(code **)(*piVar8 + 0x3c))((void *)(piVar8), 1,0);
    if (cVar2 != '\0') {
      FUN_00693cd0(local_a98,piVar8,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
      local_a9c = piStack_a90;
      FUN_00692f90(&local_a20,&ppuStack_a88,((int)GIMG(0x1568b08)),0x1a80d26);
      FUN_00693e10(&local_a20,local_a9c);
      FUN_00693900(local_a98);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      *puStack_4 = (uint)local_a7c;
      *unaff_retaddr = local_a78;
      uVar4 = *puStack_4;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)(puVar5[1] + 4))((void *)(puVar5 + 1));
      }
      ppuStack_a88 = &PTR_FUN_0145fa98;
      local_a84 = &PTR_LAB_0145fa88;
      sym_1_DoNukeSubtree_12a3b0(puStack_a68);
      local_a84 = &PTR_FUN_013ec458;
      ppuStack_a88 = &PTR_purecall_013eb938;
      if ((2 < (int)(iStack_ac4 - (int)pWVar6 & 0xfffffffeU)) && (pWVar6 != (LPCWSTR)0x0)) {
        FUN_00f47380((int)pWVar6);
      }
      if ((2 < (int)(iStack_aa4 - local_aac & 0xfffffffeU)) && (local_aac != 0)) {
        FUN_00f47380(local_aac);
      }
      if ((2 < (int)(iStack_ab4 - (int)local_abc & 0xfffffffeU)) && (local_abc != (LPCWSTR)0x0)) {
        FUN_00f47380((int)local_abc);
      }
      return 0x20 < uVar4;
    }
    *unaff_retaddr = 0;
    *puStack_4 = 0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)(puVar5[1] + 4))((void *)(puVar5 + 1));
    }
    local_a7c = &PTR_FUN_0145fa98;
    local_a78 = &PTR_LAB_0145fa88;
    sym_1_DoNukeSubtree_12a3b0(local_a5c);
    local_a78 = &PTR_FUN_013ec458;
    local_a7c = &PTR_purecall_013eb938;
    if ((2 < (int)(local_ab8 - (int)pWVar6 & 0xfffffffeU)) && (pWVar6 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)pWVar6);
    }
    if ((2 < (int)(local_a98[0] - (int)local_aa0 & 0xfffffffeU)) && (local_aa0 != (void *)0x0)) {
      FUN_00f47380((int)local_aa0);
    }
    uVar4 = local_aa8 - local_ab0;
  }
  if ((2 < (int)(uVar4 & 0xfffffffe)) && (local_ab0 != 0)) {
    FUN_00f47380(local_ab0);
  }
  return false;
}
#undef iStack_ac4
#undef local_ac0
#undef local_abc
#undef local_ab8
#undef iStack_ab4
#undef local_ab0
#undef local_aac
#undef local_aa8
#undef iStack_aa4
#undef local_aa0
#undef local_a9c
#undef local_a98
#undef piStack_a90
#undef local_a8c
#undef ppuStack_a88
#undef local_a84
#undef local_a7c
#undef local_a78
#undef local_a74
#undef puStack_a68
#undef local_a64
#undef local_a60
#undef local_a5c
#undef local_a58
#undef local_a54
#undef local_a20
#undef local_a1c
#undef local_a18
#undef puStack_4

// FUN_00b27ee0 @ 0x00b27ee0 (SporeApp(V2).c:1143093) [frame]
#undef DAT_0167df60
#define DAT_0167df60 (*(undefined4 *)GIMG(0x167df60))
void FUN_00b27ee0(void *this, short *param_1)
{
  GHIDRA_FRAME(0x40);
  short sVar1;
  LPCWSTR *ppWVar2;
  uint uVar3;
  short *psVar4;
  void *pvVar5;
  LPCWSTR pWVar6;
  int iVar7;
  undefined *puVar8;
#define local_40 GHIDRA_FVAR(LPCWSTR, 0x40)
#define local_3c GHIDRA_FVAR(LPCWSTR, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  DAT_015689ac = 1;
  local_30 = (void *)0x0;
  local_2c = (undefined2 *)0x0;
  local_28 = 0;
  FUN_00579a90(&local_30,param_1);
  FUN_00423650(&DAT_0167df60,local_30,local_2c);
  FUN_00b27540(this,&local_20);
  pvVar5 = local_20;
  iVar7 = local_1c - (int)local_20 >> 1;
  local_40 = (LPCWSTR)0x0;
  local_3c = (LPCWSTR)0x0;
  local_38 = 0;
  FUN_00429760(&local_40,iVar7 + 1);
  pWVar6 = local_40;
  memcpy(local_40,pvVar5,iVar7 * 2);
  local_3c = pWVar6 + iVar7;
  *local_3c = L'\0';
  ppWVar2 = (LPCWSTR *)FUN_00688f00(local_10,(int *)&local_40,(int *)&local_30);
  if (ppWVar2 != &local_40) {
    FUN_00423650(&local_40,*ppWVar2,ppWVar2[1]);
    pWVar6 = local_40;
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  uVar3 = FUN_00931fa0(pWVar6);
  if ((char)uVar3 != '\0') {
    sVar1 = *param_1;
    psVar4 = param_1;
    while (sVar1 != 0) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    FUN_00423650(&DAT_0167df50,param_1,param_1 + ((int)psVar4 - (int)param_1 >> 1));
    puVar8 = &DAT_01654c08;
    pvVar5 = (void *)FUN_00b3d320();
    FUN_00b1e410(pvVar5,puVar8);
  }
  if ((2 < (int)(local_38 - (int)pWVar6 & 0xfffffffeU)) && (pWVar6 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar6);
  }
  if ((2 < (int)(local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (void *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  if ((2 < (int)(local_28 - (int)local_30 & 0xfffffffeU)) && (local_30 != (void *)0x0)) {
    FUN_00f47380((int)local_30);
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8
#undef DAT_0167df60
#define DAT_0167df60 (*(undefined * *)GIMG(0x167df60))

// FUN_00b28070 @ 0x00b28070 (SporeApp(V2).c:1143168) [frame]
undefined4 FUN_00b28070(void *param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00b27540(param_1,&local_30);
  FUN_00b3d2a0();
  uVar1 = FUN_00ba9bc0();
  if ((char)uVar1 == '\0') {
    if ((2 < (int)(local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    return 2;
  }
  uVar4 = local_2c - local_30 >> 1;
  uVar1 = uVar4 - 1;
  if (uVar1 < uVar4) {
    FUN_00453d20(&local_30,local_20,0,uVar1);
  }
  else {
    FUN_0056e2d0(local_20,&local_30);
  }
  puVar2 = FUN_0057cba0(local_10,local_20,L".old\\");
  uVar3 = FUN_009322b0((LPCWSTR)*puVar2);
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  if ((char)uVar3 == '\0') {
    uVar1 = local_28 - local_30;
  }
  else {
    if (uVar1 < uVar4) {
      FUN_00453d20(&local_30,local_20,0,uVar1);
    }
    else {
      FUN_0056e2d0(local_20,&local_30);
    }
    puVar2 = FUN_0057cba0(local_10,local_20,L".old\\complete");
    uVar3 = FUN_00931fa0((LPCWSTR)*puVar2);
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
      FUN_00f47380(local_20[0]);
    }
    if ((char)uVar3 == '\0') {
      if (uVar1 < uVar4) {
        FUN_00453d20(&local_30,local_20,0,uVar1);
      }
      else {
        FUN_0056e2d0(local_20,&local_30);
      }
      puVar2 = FUN_0057cba0(local_10,local_20,L".old\\valid");
      uVar1 = FUN_00931fa0((LPCWSTR)*puVar2);
      if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
        FUN_00f47380(local_10[0]);
      }
      if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
        FUN_00f47380(local_20[0]);
      }
      if ((char)uVar1 != '\0') {
        if ((2 < (int)(local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
          FUN_00f47380(local_30);
        }
        return 2;
      }
      if ((2 < (int)(local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
        FUN_00f47380(local_30);
      }
      return 1;
    }
    uVar1 = local_28 - local_30;
  }
  if ((2 < (int)(uVar1 & 0xfffffffe)) && (local_30 != 0)) {
    FUN_00f47380(local_30);
  }
  return 0;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00b282e0 @ 0x00b282e0 (SporeApp(V2).c:1143266) [code_label, frame]
undefined1 FUN_00b282e0(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00b28438();
  extern uint LAB_00b284d6();
  extern uint LAB_00b28574();
  extern uint LAB_00b2862b();
  extern uint LAB_00b286df();
  uint uVar1;
  LPCWSTR pWVar2;
  bool bVar3;
  LPCWSTR pWVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  undefined4 *puVar9;
  short *psVar10;
  short *psVar11;
  undefined4 uVar12;
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_40 GHIDRA_FVAR(short *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FARR(LPCWSTR, [2], 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  bVar7 = false;
  bVar3 = false;
  FUN_00b27540(param_1,&local_40);
  psVar11 = local_40;
  uVar8 = local_3c - (int)local_40 >> 1;
  uVar1 = uVar8 - 1;
  if (uVar1 < uVar8) {
    FUN_00453d20(&local_40,local_20,0,uVar1);
  }
  else {
    FUN_0056e2d0(local_20,&local_40);
  }
  FUN_0057cba0(local_30,local_20,L".old\\");
  if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  pWVar4 = local_30[0];
  FUN_00932890(local_30[0],'\x01');
  Create_02aa20(pWVar4);
  puVar9 = FUN_0057cba0(local_10,(int *)local_30,L"planetRecords.pkp");
  pWVar2 = (LPCWSTR)*puVar9;
  puVar9 = FUN_0057cba0(local_20,(int *)&local_40,L"planetRecords.pkp");
  bVar5 = FUN_00932030((LPCWSTR)*puVar9,pWVar2,'\x01');
  if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if (bVar5) {
    bVar7 = true;
    bVar3 = true;
    puVar9 = FUN_0057cba0(local_20,(int *)local_30,L"planetscripts.pld");
    pWVar2 = (LPCWSTR)*puVar9;
    puVar9 = FUN_0057cba0(local_10,(int *)&local_40,L"planetscripts.pld");
    bVar6 = FUN_00932030((LPCWSTR)*puVar9,pWVar2,'\x01');
    bVar5 = true;
    if (!bVar6) goto LAB_00b28438;
  }
  else {
LAB_00b28438: ;
    bVar5 = false;
  }
  if (((bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if (((bVar3) && (2 < (int)(local_18 - local_20[0] & 0xfffffffeU))) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  bVar7 = false;
  bVar3 = false;
  if (bVar5) {
    bVar7 = true;
    bVar3 = true;
    puVar9 = FUN_0057cba0(local_20,(int *)local_30,L"stars.db");
    pWVar2 = (LPCWSTR)*puVar9;
    puVar9 = FUN_0057cba0(local_10,(int *)&local_40,L"stars.db");
    bVar6 = FUN_00932030((LPCWSTR)*puVar9,pWVar2,'\x01');
    bVar5 = true;
    if (!bVar6) goto LAB_00b284d6;
  }
  else {
LAB_00b284d6: ;
    bVar5 = false;
  }
  if (((bVar3) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if (((bVar7) && (2 < (int)(local_18 - local_20[0] & 0xfffffffeU))) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  bVar7 = false;
  bVar3 = false;
  if (bVar5) {
    bVar7 = true;
    bVar3 = true;
    puVar9 = FUN_0057cba0(local_20,(int *)local_30,L"GGEUserData.dat");
    pWVar2 = (LPCWSTR)*puVar9;
    puVar9 = FUN_0057cba0(local_10,(int *)&local_40,L"GGEUserData.dat");
    bVar6 = FUN_00932030((LPCWSTR)*puVar9,pWVar2,'\x01');
    bVar5 = true;
    if (!bVar6) goto LAB_00b28574;
  }
  else {
LAB_00b28574: ;
    bVar5 = false;
  }
  if (((bVar3) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if (((bVar7) && (2 < (int)(local_18 - local_20[0] & 0xfffffffeU))) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  bVar3 = false;
  psVar10 = FUN_0092e730(psVar11,L"*.spo",(short *)0x0,'\0');
  psVar11 = psVar10;
  while (psVar11 != (short *)0x0) {
    if (bVar5) {
      bVar3 = true;
      puVar9 = FUN_0057cba0(local_20,(int *)local_30,psVar11);
      pWVar2 = (LPCWSTR)*puVar9;
      puVar9 = FUN_0057cba0(local_10,(int *)&local_40,psVar11);
      bVar7 = FUN_00932030((LPCWSTR)*puVar9,pWVar2,'\x01');
      bVar5 = true;
      if (!bVar7) goto LAB_00b2862b;
    }
    else {
LAB_00b2862b: ;
      bVar5 = false;
    }
    if (((bVar3) && (bVar3 = false, 2 < (int)(local_18 - local_20[0] & 0xfffffffeU))) &&
       (local_20[0] != 0)) {
      FUN_00f47380(local_20[0]);
    }
    psVar11 = FUN_0092e8e0(psVar10,'\0');
    pWVar4 = local_30[0];
  }
  bVar3 = false;
  FUN_0092e9b0((int)psVar10);
  if (bVar5) {
    bVar3 = true;
    puVar9 = FUN_0057cba0(local_10,(int *)local_30,L"valid");
    uVar12 = FUN_00931f20((LPCWSTR)*puVar9,'\x01');
    local_45 = 1;
    if ((char)uVar12 != '\0') goto LAB_00b286df;
  }
  local_45 = 0;
LAB_00b286df: ;
  if (((bVar3) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if ((2 < (int)(local_28 - (int)pWVar4 & 0xfffffffeU)) && (pWVar4 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar4);
  }
  if ((2 < (int)(local_38 - (int)local_40 & 0xfffffffeU)) && (local_40 != (short *)0x0)) {
    FUN_00f47380((int)local_40);
  }
  return local_45;
}
#undef local_45
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00b28750 @ 0x00b28750 (SporeApp(V2).c:1143434) [frame]
uint FUN_00b28750(void *param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00b27540(param_1,&local_30);
  uVar2 = local_2c - local_30 >> 1;
  uVar1 = uVar2 - 1;
  if (uVar1 < uVar2) {
    FUN_00453d20(&local_30,local_20,0,uVar1);
  }
  else {
    FUN_0056e2d0(local_20,&local_30);
  }
  FUN_0057cba0(local_10,local_20,L".old\\");
  if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  puVar3 = FUN_0057cba0(local_20,local_10,L"complete");
  uVar4 = FUN_00931f20((LPCWSTR)*puVar3,'\x01');
  if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    local_10[0] = FUN_00f47380(local_10[0]);
  }
  if ((2 < (int)(local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
    local_10[0] = FUN_00f47380(local_30);
  }
  return CONCAT31((int3)((uint)local_10[0] >> 8),(char)uVar4);
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00b28850 @ 0x00b28850 (SporeApp(V2).c:1143478) [frame]
#undef PTR_u__spo_015689a8
#define PTR_u__spo_015689a8 (*(undefined4 *)GIMG(0x15689a8))
void FUN_00b28850(void *this, int ****param_1)
{
  GHIDRA_FRAME(0x40);
  size_t _Size;
  LPCWSTR *ppWVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FARR(LPCWSTR, [2], 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00b27540(this,local_30);
  FUN_0057cba0(&local_20,(int *)param_1,(short *)PTR_u__spo_015689a8);
  local_40 = (void *)0x0;
  local_3c = (undefined2 *)0x0;
  local_38 = 0;
  iVar4 = local_1c - (int)local_20 >> 1;
  FUN_00429760(&local_40,iVar4 + 1);
  pvVar2 = local_40;
  _Size = iVar4 * 2;
  memcpy(local_40,local_20,_Size);
  local_3c = (undefined2 *)(_Size + (int)pvVar2);
  *local_3c = 0;
  ppWVar1 = (LPCWSTR *)FUN_00688f00(local_10,(int *)local_30,(int *)&local_40);
  if (ppWVar1 != local_30) {
    FUN_00423650(local_30,*ppWVar1,ppWVar1[1]);
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if ((2 < (int)(local_38 - (int)pvVar2 & 0xfffffffeU)) && (pvVar2 != (void *)0x0)) {
    FUN_00f47380((int)pvVar2);
  }
  pvVar2 = (void *)FUN_00b3d2a0();
  FUN_00bb5640(pvVar2,param_1);
  uVar3 = FUN_00931fa0(local_30[0]);
  if ((char)uVar3 != '\0') {
    FUN_00931fd0(local_30[0]);
  }
  if ((2 < (int)(local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (void *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  if ((2 < (int)(local_28 - (int)local_30[0] & 0xfffffffeU)) && (local_30[0] != (LPCWSTR)0x0)) {
    FUN_00f47380((int)local_30[0]);
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8
#undef PTR_u__spo_015689a8

// FUN_00b28990 @ 0x00b28990 (SporeApp(V2).c:1143536) [ci_lift]
void FUN_00b28990_ghidra(void *param_1)
{
  undefined *puVar1;
  int iVar2;
  void *this;
  
  FUN_00b279e0(param_1,DAT_0167df50);
  puVar1 = (undefined *)FUN_00b5b800();
  iVar2 = FUN_00b3d320();
  *(undefined **)(iVar2 + 0x20) = &DAT_01654c08;
  this = (void *)FUN_00b3d320();
  FUN_00b1e410(this,puVar1);
  FUN_00423650(&DAT_0167df50,&DAT_013ec468,&DAT_013ec468);
  *(undefined1 *)((int)param_1 + 0x44) = 0;
  return;
}

// FUN_00b28c20 @ 0x00b28c20 (SporeApp(V2).c:1143655) [frame]
undefined4 FUN_00b28c20(void *param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar3 = FUN_00b28070(param_1);
  FUN_00b27540(param_1,&local_30);
  if (iVar3 == 0) {
    if ((2 < (int)(local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    return 0;
  }
  if (iVar3 == 1) {
    *(undefined1 *)((int)param_1 + 0x47) = 1;
    uVar4 = local_2c - local_30 >> 1;
    uVar1 = uVar4 - 1;
    if (uVar1 < uVar4) {
      FUN_00453d20(&local_30,local_20,0,uVar1);
    }
    else {
      FUN_0056e2d0(local_20,&local_30);
    }
    puVar5 = FUN_0057cba0(local_10,local_20,L".old\\");
    FUN_00932890((LPCWSTR)*puVar5,'\x01');
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
      FUN_00f47380(local_20[0]);
    }
    if ((2 < (int)(local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    return 1;
  }
  if (iVar3 == 2) {
    *(undefined1 *)((int)param_1 + 0x47) = 1;
    cVar2 = FUN_00b289e0(param_1);
    if (cVar2 != '\0') {
      if ((int)(local_28 - local_30 & 0xfffffffeU) < 3) {
        return 1;
      }
      if (local_30 == 0) {
        return 1;
      }
      FUN_00f47380(local_30);
      return 1;
    }
  }
  if ((2 < (int)(local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
    FUN_00f47380(local_30);
  }
  return 2;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00b28da0 @ 0x00b28da0 (SporeApp(V2).c:1143724) [code_label]
void FUN_00b28da0(void *param_1)
{
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  FUN_00c710e0((int)param_1);
  FUN_00c71100((int)param_1);
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  iVar5 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      pvVar1 = (void *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
      if (pvVar1 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_00ff0610(pvVar1,*(int **)(*(int *)(pcVar2 + 4) + iVar4 * 4));
      }
      FUN_00c710f0(param_1,puVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
  iVar5 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      pvVar1 = (void *)DoAllocateBuckets_e68c90(0x50,"Simulator",0);
      if (pvVar1 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_00ff3360(pvVar1,*(int **)(*(int *)(pcVar2 + 4) + iVar4 * 4));
      }
      FUN_00c710b0(param_1,puVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  iVar4 = FUN_010212f0();
  iVar5 = FUN_00b3d2a0();
  pvVar1 = (void *)FUN_00c4f030(iVar5);
  FUN_00d056c0(pvVar1,iVar4);
  return;
}

// FUN_00b2a100 @ 0x00b2a100 (SporeApp(V2).c:1144197)
void FUN_00b2a100(void *param_1)
{
  FUN_00b294c0(param_1,L"snapshot.spo",'\0');
  return;
}

// FUN_00b2a110 @ 0x00b2a110 (SporeApp(V2).c:1144206)
void FUN_00b2a110(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint local_24;
  int local_20;
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  
  iVar1 = FUN_01021260();
  if ((iVar1 == 0) || (iVar1 = EA_ArgScript_cParser_LineLocationInfo(iVar1), iVar1 == 0)) {
    memset((void *)(param_1 + 0x2c0),0,0xc0);
    return;
  }
  iVar2 = FUN_00b3d3b0();
  local_14 = param_1 + 0x2c0;
  piVar3 = (int *)(iVar1 + 0x54);
  local_c = 6;
  do {
    local_20 = 0;
    local_10 = 4;
    do {
      local_1c = 0;
      do {
        iVar1 = 0;
        local_24 = 0;
        piVar6 = piVar3;
        piVar7 = (int *)(iVar2 + 0x4c);
        do {
          if (0 < piVar6[3]) {
            iVar5 = 0;
            piVar4 = piVar7;
            do {
              if (((piVar4[-2] == *piVar6) && (piVar4[-1] == piVar6[1])) && (*piVar4 == piVar6[2]))
              {
                local_24 = local_24 | 1 << ((char)iVar5 + (char)iVar1 & 0x1fU);
                break;
              }
              iVar5 = iVar5 + 1;
              piVar4 = piVar4 + 7;
            } while (iVar5 < 3);
          }
          iVar1 = iVar1 + 3;
          piVar6 = piVar6 + 4;
          piVar7 = piVar7 + 0x15;
        } while (iVar1 < 7);
        if ((*(ushort *)(local_14 + local_1c * 2) & 0x7fff) != (ushort)local_24) {
          local_20 = local_20 + 1;
          *(ushort *)(local_14 + local_1c * 2) = (ushort)local_24 | 0x8000;
        }
        local_1c = local_1c + 1;
        piVar3 = piVar3 + 0x15;
      } while (local_1c < 4);
      local_14 = local_14 + 8;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    if (local_20 != 0) {
      *(int *)(param_1 + 600) = *(int *)(param_1 + 600) + 1;
    }
    local_c = local_c + -1;
    if (local_c == 0) {
      return;
    }
  } while( true );
}

// FUN_00b2a390 @ 0x00b2a390 (SporeApp(V2).c:1144307) [vcall_this]
undefined4 FUN_00b2a390(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xaeb336b4);
    return uVar1;
  }
  return 0;
}

// FUN_00b2a3b0 @ 0x00b2a3b0 (SporeApp(V2).c:1144321) [ci_lift, unknown_ret]
undefined4 FUN_00b2a3b0_ghidra(int param_1, int param_2, int param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    param_3 = param_3 + 0x24;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b2a400 @ 0x00b2a400 (SporeApp(V2).c:1144340)
void FUN_00b2a400(int param_1, int param_2, int param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0x24) {
    *(undefined4 *)(param_3 + -0x20) = *(undefined4 *)(param_2 + -0x20);
    *(undefined4 *)(param_3 + -0x1c) = *(undefined4 *)(param_2 + -0x1c);
    *(undefined4 *)(param_3 + -0x18) = *(undefined4 *)(param_2 + -0x18);
    *(undefined4 *)(param_3 + -0x14) = *(undefined4 *)(param_2 + -0x14);
    *(undefined4 *)(param_3 + -0x10) = *(undefined4 *)(param_2 + -0x10);
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -0x24;
  }
  return;
}

// FUN_00b2a460 @ 0x00b2a460 (SporeApp(V2).c:1144359)
void FUN_00b2a460(void *this, int param_1)
{
  *(undefined ***)this = &PTR_LAB_0145fd84;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return;
}

// FUN_00b2a500 @ 0x00b2a500 (SporeApp(V2).c:1144377)
undefined4 * FUN_00b2a500(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ff38a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b2a520 @ 0x00b2a520 (SporeApp(V2).c:1144389)
undefined4 * FUN_00b2a520(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f8fa90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b2a540 @ 0x00b2a540 (SporeApp(V2).c:1144401) [vcall_this]
undefined4 FUN_00b2a540(void *this, int param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fVar1 = *(float *)this;
  fVar2 = *pfVar3;
  fVar4 = *(float *)((int)this + 4) - pfVar3[1];
  fVar5 = *(float *)((int)this + 8) - pfVar3[2];
  pfVar3 = (float *)(**(code **)(*(int *)(param_2 + 0x34) + 0x2c))((void *)(param_2 + 0x34));
  fVar7 = *(float *)((int)this + 8) - pfVar3[2];
  fVar6 = *(float *)((int)this + 4) - pfVar3[1];
  if (fVar4 * fVar4 + (fVar1 - fVar2) * (fVar1 - fVar2) + fVar5 * fVar5 <
      fVar7 * fVar7 + fVar6 * fVar6 + (*(float *)this - *pfVar3) * (*(float *)this - *pfVar3)) {
    return 1;
  }
  return 0;
}

// FUN_00b2a650 @ 0x00b2a650 (SporeApp(V2).c:1144446) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b2a650_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[4] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00b2a689. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[4] + 4))();
    return;
  }
  return;
}

// FUN_00b2a690 @ 0x00b2a690 (SporeApp(V2).c:1144470)
int * FUN_00b2a690(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  undefined8 uVar2;
  
  FUN_00b3d3c0();
  uVar2 = FUN_00b72410(param_1,param_2);
  piVar1 = *(int **)((int)this + 0x15c);
  if (piVar1 == *(int **)((int)this + 0x160)) {
    return (int *)0x0;
  }
  while (((piVar1[2] != (int)uVar2 || (piVar1[3] != (int)((ulonglong)uVar2 >> 0x20))) ||
         (*piVar1 != param_3))) {
    piVar1 = piVar1 + 6;
    if (piVar1 == *(int **)((int)this + 0x160)) {
      return (int *)0x0;
    }
  }
  return piVar1;
}

// FUN_00b2a6f0 @ 0x00b2a6f0 (SporeApp(V2).c:1144494) [vcall_this]
void FUN_00b2a6f0(int *param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  
  pvVar1 = (void *)FUN_00b3d3c0();
  iVar2 = FUN_00b74e90(pvVar1,param_1[2],param_1[3],*param_1);
  if (iVar2 != 0) {
    FUN_00b74ef0(iVar2);
  }
  piVar3 = (int *)param_1[4];
  if (piVar3 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar3);
    piVar3 = (int *)param_1[4];
    if (piVar3 != (int *)0x0) {
      param_1[4] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return;
}

// FUN_00b2a750 @ 0x00b2a750 (SporeApp(V2).c:1144521) [ci_lift, unknown_ret]
undefined4 FUN_00b2a750_ghidra(void *this, uint param_1)
{
  if ((param_1 & 0xf) != 0) {
    DAT_0167e09c = 0;
  }
  if (((param_1 & 8) != 0) && (*(void **)((int)this + 0x3c) != (void *)0x0)) {
    IncrementModificationCount(*(void **)((int)this + 0x3c),1);
  }
  if ((*(int *)((int)this + 0x40) != 0) && ((param_1 & 0xf) != 0)) {
    FUN_00b2a110(*(int *)((int)this + 0x40));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b2a790 @ 0x00b2a790
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'int *' @@ *param_1 = DAT_0167e0a0; */
float * FUN_00b2a790_ghidra(float *param_1)
{
  ghidra_unimplemented("FUN_00b2a790_ghidra");
  return (float *)0;
}
#if 0
  int iVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c [3];
  
  iVar1 = FUN_01002bd0();
  iVar1 = FUN_00a1ad60(iVar1);
  iVar1 = FUN_00ff3f00(iVar1);
  if (iVar1 != 0) {
    uVar2 = FUN_0104cd50(iVar1);
    if ((char)uVar2 != '\0') {
      iVar3 = FUN_0104f930(iVar1);
      if ((iVar3 != 0) && (*(void **)(iVar1 + 0x124) != (void *)0x0)) {
        FUN_00cb8ba0(*(void **)(iVar1 + 0x124),local_c,&local_18);
        *param_1 = local_18;
        param_1[1] = local_14;
        param_1[2] = local_10;
        return param_1;
      }
    }
  }
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (iVar1 != 0) {
    iVar1 = FUN_00ffbe50();
    iVar1 = FUN_00a1ad60(iVar1);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))();
    *param_1 = *pfVar4;
    param_1[1] = pfVar4[1];
    param_1[2] = pfVar4[2];
    return param_1;
  }
  *param_1 = DAT_0167e0a0;
  param_1[1] = DAT_0167e0a4;
  param_1[2] = DAT_0167e0a8;
  return param_1;
#endif

// FUN_00b2a880 @ 0x00b2a880 (SporeApp(V2).c:1144585)
void FUN_00b2a880(undefined4 *param_1, int *param_2, int *param_3, int param_4, int param_5)
{
  while ((param_2 != param_3 &&
         ((*(int *)(param_2[5] + 0x120) != param_4 || (*(int *)(param_2[5] + 0x124) != param_5)))))
  {
    param_2 = eastl_RBTreeIncrement(param_2);
  }
  *param_1 = param_2;
  return;
}

// ConstructFill @ 0x00b2a8d0 (SporeApp(V2).c:1144599) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b2a8d0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 6) {
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    param_1[3] = 0;
    piVar1 = (int *)param_1[4];
    if (piVar1 != (int *)0x0) {
      param_1[4] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
  }
  return;
}

// FUN_00b2a920 @ 0x00b2a920 (SporeApp(V2).c:1144622) [vcall_this]
void FUN_00b2a920(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  
  piVar8 = param_1;
  if (param_1 != param_2) {
    while (piVar8 = piVar8 + 1, piVar8 != param_2) {
      piVar4 = (int *)*piVar8;
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      piVar10 = piVar8;
      if (piVar8 != param_1) {
        do {
          iVar5 = piVar10[-1];
          pfVar9 = (float *)(**(code **)(piVar4[0xd] + 0x2c))((void *)(piVar4 + 0xd));
          fVar1 = *pfVar9;
          fVar2 = pfVar9[1];
          fVar3 = pfVar9[2];
          pfVar9 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
          if ((param_5 - pfVar9[2]) * (param_5 - pfVar9[2]) +
              (param_4 - pfVar9[1]) * (param_4 - pfVar9[1]) +
              (param_3 - *pfVar9) * (param_3 - *pfVar9) <=
              (param_5 - fVar3) * (param_5 - fVar3) + (param_3 - fVar1) * (param_3 - fVar1) +
              (param_4 - fVar2) * (param_4 - fVar2)) break;
          piVar6 = (int *)piVar10[-1];
          piVar7 = (int *)*piVar10;
          if (piVar6 != piVar7) {
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
            }
            *piVar10 = (int)piVar6;
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
          }
          piVar10 = piVar10 + -1;
        } while (piVar10 != param_1);
      }
      piVar6 = (int *)*piVar10;
      if (piVar4 != piVar6) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar10 = (int)piVar4;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  return;
}

// FUN_00b2aab0 @ 0x00b2aab0 (SporeApp(V2).c:1144691) [vcall_this]
void FUN_00b2aab0(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  int *piVar9;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar4 = (int *)*param_1;
    piVar9 = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    while( true ) {
      iVar5 = piVar9[-1];
      pfVar8 = (float *)(**(code **)(piVar4[0xd] + 0x2c))((void *)(piVar4 + 0xd));
      fVar1 = *pfVar8;
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
      if ((param_5 - pfVar8[2]) * (param_5 - pfVar8[2]) +
          (param_4 - pfVar8[1]) * (param_4 - pfVar8[1]) + (param_3 - *pfVar8) * (param_3 - *pfVar8)
          <= (param_5 - fVar3) * (param_5 - fVar3) + (param_3 - fVar1) * (param_3 - fVar1) +
             (param_4 - fVar2) * (param_4 - fVar2)) break;
      piVar6 = (int *)piVar9[-1];
      piVar7 = (int *)*piVar9;
      if (piVar6 != piVar7) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *piVar9 = (int)piVar6;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar9 = piVar9 + -1;
    }
    piVar6 = (int *)*piVar9;
    if (piVar4 != piVar6) {
      (**(code **)*piVar4)((void *)(piVar4));
      *piVar9 = (int)piVar4;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return;
}

// FUN_00b2ac10 @ 0x00b2ac10 (SporeApp(V2).c:1144749) [ci_lift, regvars, stackref]
int * FUN_00b2ac10_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  undefined4 uVar1;
  
  uVar1 = FUN_00b2a540(&stack0x00000010,*param_1,*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00b2a540(&stack0x00000010,*param_1,*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = FUN_00b2a540(&stack0x00000010,*param_2,*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = FUN_00b2a540(&stack0x00000010,*param_2,*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00b2a540(&stack0x00000010,*param_1,*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// CopyAddRef @ 0x00b2ac90 (SporeApp(V2).c:1144780) [vcall_this]
void CopyAddRef(int *param_1, int param_2, int *param_3)
{
  undefined4 *puVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_3;
      *param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_00b2acd0 @ 0x00b2acd0 (SporeApp(V2).c:1144800) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00b2acd0_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    param_1[3] = 0;
    piVar1 = (int *)param_1[4];
    if (piVar1 != (int *)0x0) {
      param_1[4] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b2ad40 @ 0x00b2ad40 (SporeApp(V2).c:1144828) [ci_lift, unknown_ret]
undefined4 FUN_00b2ad40_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = &PTR_LAB_0145fd84;
      param_3[8] = 0;
      param_3[1] = *(undefined4 *)(param_1 + 4);
      param_3[2] = *(undefined4 *)(param_1 + 8);
      param_3[3] = *(undefined4 *)(param_1 + 0xc);
      param_3[4] = *(undefined4 *)(param_1 + 0x10);
      param_3[5] = *(undefined4 *)(param_1 + 0x14);
      param_3[6] = *(undefined4 *)(param_1 + 0x18);
      param_3[7] = *(undefined4 *)(param_1 + 0x1c);
      param_3[8] = *(undefined4 *)(param_1 + 0x20);
    }
    param_3 = param_3 + 9;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SwapRefs @ 0x00b2af00 (SporeApp(V2).c:1144908) [vcall_this]
void SwapRefs(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *param_1 = (int)piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = (int *)*param_2;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *param_2 = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00b2af78. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FindObject_b2af80 @ 0x00b2af80 (SporeApp(V2).c:1144951)
undefined4 * FindObject_b2af80(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  FUN_00b2a880(param_1,*(int **)(param_2 + 8),(int *)(param_2 + 4),param_3,param_4);
  return param_1;
}

// SP_cTerrainDistributeInfo_dtor_cTerrainDistributeInfo @ 0x00b2afb0 (SporeApp(V2).c:1144960) [vcall_this]
void SP_cTerrainDistributeInfo_dtor_cTerrainDistributeInfo(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_1 + 0x94;
  iVar3 = 8;
  do {
    piVar1 = puVar2 + -0x10;
    puVar2 = puVar2 + -0x10;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// cAbilityRecord_cAbilityRecord @ 0x00b2aff0 (SporeApp(V2).c:1144984) [vcall_this]
undefined4 * cAbilityRecord_cAbilityRecord(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  piVar1 = *(int **)((int)this + 0x10);
  piVar2 = (int *)param_1[4];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x10) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// cAbilityRecord_operator_assign @ 0x00b2b040 (SporeApp(V2).c:1145010) [vcall_this]
undefined4 * cAbilityRecord_operator_assign(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  piVar1 = *(int **)((int)this + 0x10);
  piVar2 = (int *)param_1[4];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x10) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  return this;
}

// FUN_00b2b090 @ 0x00b2b090 (SporeApp(V2).c:1145035) [vcall_this]
void FUN_00b2b090(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0xc) + uVar3 * 4);
      if ((piVar7 != (int *)0x0) &&
         ((param_1 == '\0' ||
          ((*(uint *)((int)this + (uVar3 >> 5) * 4) & 1 << ((byte)uVar3 & 0x1f)) == 0)))) {
        FUN_00b3d3b0();
        iVar6 = piVar7[0x50];
        iVar4 = piVar7[0x4f];
        uVar5 = 0;
        pvVar1 = (void *)FUN_00b3d3c0();
        pvVar1 = (void *)FUN_00b74e90(pvVar1,iVar4,uVar5,iVar6);
        if ((pvVar1 != (void *)0x0) && (FUN_00b73de0(pvVar1,'\0'), *(int *)((int)pvVar1 + 100) == 0)
           ) {
          FUN_00b725e0(pvVar1,'\x01');
        }
        pvVar1 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar1,piVar7);
        piVar2 = (int *)(*(int *)((int)this + 0xc) + uVar3 * 4);
        piVar7 = (int *)*piVar2;
        if (piVar7 != (int *)0x0) {
          *piVar2 = 0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  return;
}

// FUN_00b2b150 @ 0x00b2b150 (SporeApp(V2).c:1145080) [vcall_this]
int * FUN_00b2b150(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)this;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)this = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x30) = param_1[0xc];
  *(int *)((int)this + 0x34) = param_1[0xd];
  *(int *)((int)this + 0x38) = param_1[0xe];
  return this;
}

// FUN_00b2b1e0 @ 0x00b2b1e0 (SporeApp(V2).c:1145116) [vcall_this]
int FUN_00b2b1e0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar4 = 0;
  if (iVar3 == 0) {
    return 0;
  }
  piVar2 = (int *)((int)this + 0x58);
  param_1 = 0;
  do {
    iVar1 = 0;
    piVar5 = piVar2;
    do {
      if ((((piVar5[-2] == iVar3) || (*(int *)((int)this + (iVar4 + 3 + iVar1) * 0x1c) == iVar3)) ||
          (*piVar5 == iVar3)) || (piVar5[1] == iVar3)) {
        return (int)this + (iVar1 + param_1 * 3) * 0x1c + 0x44;
      }
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 7;
    } while (iVar1 < 9);
    param_1 = param_1 + 1;
    iVar4 = iVar4 + 3;
    piVar2 = piVar2 + 0x15;
    if (8 < iVar4) {
      iVar4 = FUN_00b3d420();
      iVar4 = SP_cAsyncStream_AsInterface(iVar4);
      piVar2 = *(int **)(iVar4 + 8);
      while( true ) {
        if (piVar2 == (int *)(iVar4 + 4)) {
          return 0;
        }
        piVar5 = (int *)piVar2[7];
        if (((piVar5[0x1f] == iVar3) || (piVar5[0x20] == iVar3)) ||
           ((piVar5[0x21] == iVar3 || (piVar5[0x22] == iVar3)))) break;
        piVar2 = eastl_RBTreeIncrement(piVar2);
      }
      iVar3 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      return iVar3;
    }
  } while( true );
}
