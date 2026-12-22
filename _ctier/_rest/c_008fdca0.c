/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008fdca0 @ 0x008fdca0 (SporeApp(V2).c:795127)
undefined4 FUN_008fdca0(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = FUN_005701b0(*(uint **)this,(int)puVar1,param_1);
  if (((puVar2 == puVar1) || (*param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return 0;
  }
  puVar3 = puVar2 + 2;
  if (puVar3 < puVar1) {
    do {
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 2;
    } while (puVar3 != puVar1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
  return 1;
}

// FUN_008fe3f0 @ 0x008fe3f0 (SporeApp(V2).c:795424)
short * FUN_008fe3f0(short *param_1, short *param_2, short *param_3, short *param_4)
{
  short *psVar1;
  
  do {
    if (param_1 == param_2) {
      return param_2;
    }
    if (param_3 != param_4) {
      psVar1 = param_3;
      do {
        if (*param_1 == *psVar1) {
          return param_1;
        }
        psVar1 = psVar1 + 1;
      } while (psVar1 != param_4);
    }
    param_1 = param_1 + 1;
  } while( true );
}

// sym_1_DoFindNode_0a7f70 @ 0x008fe430 (SporeApp(V2).c:795448)
int * sym_1_DoFindNode_0a7f70(int *param_1, undefined4 *param_2)
{
  short *psVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  
  if (param_1 != (int *)0x0) {
    do {
      psVar4 = (short *)param_1[1];
      sVar2 = *(short *)*param_2;
      psVar3 = (short *)*param_2;
      while ((sVar2 != 0 && (sVar2 == *psVar4))) {
        psVar1 = psVar3 + 1;
        psVar3 = psVar3 + 1;
        psVar4 = psVar4 + 1;
        sVar2 = *psVar1;
      }
      if (*psVar3 == *psVar4) {
        return param_1;
      }
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
  }
  return (int *)0x0;
}

// sym_1_find_0a8660 @ 0x008fe490 (SporeApp(V2).c:795486)
void sym_1_find_0a8660(void *this, undefined4 *param_1, undefined4 *param_2)
{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  int *local_8;
  undefined4 *local_4;
  
  puVar3 = (ushort *)*param_2;
  uVar2 = 0x811c9dc5;
  uVar1 = *puVar3;
  while (uVar1 != 0) {
    puVar3 = puVar3 + 1;
    uVar2 = uVar2 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar3;
  }
  local_4 = (undefined4 *)((int)this + (uVar2 & 0x3f) * 4);
  local_8 = sym_1_DoFindNode_0a7f70((int *)*local_4,param_2);
  if (local_8 == (int *)0x0) {
    local_8 = *(int **)((int)this + 0x100);
    local_4 = (undefined4 *)((int)this + 0x100);
  }
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// sym_1_erase_0a86e0 @ 0x008fe510 (SporeApp(V2).c:795516)
int sym_1_erase_0a86e0(void *this, undefined4 *param_1)
{
  short *psVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  ushort *puVar9;
  short *psVar10;
  short *psVar11;
  
  puVar9 = (ushort *)*param_1;
  uVar7 = 0x811c9dc5;
  uVar2 = *puVar9;
  while (uVar2 != 0) {
    puVar9 = puVar9 + 1;
    uVar7 = uVar7 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar9;
  }
  iVar4 = *(int *)((int)this + 0x104);
  piVar8 = (int *)((int)this + (uVar7 & 0x3f) * 4);
  iVar5 = *piVar8;
  while (iVar5 != 0) {
    psVar10 = (short *)*param_1;
    psVar11 = (short *)((int *)*piVar8)[1];
    sVar3 = *psVar10;
    while ((sVar3 != 0 && (sVar3 == *psVar11))) {
      psVar1 = psVar10 + 1;
      psVar10 = psVar10 + 1;
      psVar11 = psVar11 + 1;
      sVar3 = *psVar1;
    }
    if (*psVar10 != *psVar11) break;
    *piVar8 = *(int *)*piVar8;
    *(int *)((int)this + 0x104) = *(int *)((int)this + 0x104) + -1;
    iVar5 = *piVar8;
  }
  piVar8 = (int *)*piVar8;
  if (piVar8 != (int *)0x0) {
    piVar6 = (int *)*piVar8;
    while (piVar6 != (int *)0x0) {
      psVar10 = (short *)*param_1;
      psVar11 = (short *)piVar6[1];
      sVar3 = *psVar10;
      while ((sVar3 != 0 && (sVar3 == *psVar11))) {
        psVar1 = psVar10 + 1;
        psVar10 = psVar10 + 1;
        psVar11 = psVar11 + 1;
        sVar3 = *psVar1;
      }
      if (*psVar10 == *psVar11) {
        *piVar8 = *piVar6;
        *(int *)((int)this + 0x104) = *(int *)((int)this + 0x104) + -1;
      }
      else {
        piVar8 = (int *)*piVar8;
      }
      piVar6 = (int *)*piVar8;
    }
  }
  return iVar4 - *(int *)((int)this + 0x104);
}

// sym_1_DoInsertValue_0a87d0 @ 0x008fe610 (SporeApp(V2).c:795585)
undefined4 * sym_1_DoInsertValue_0a87d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  ushort *puVar6;
  
  puVar6 = (ushort *)param_2[1];
  uVar4 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  piVar3 = *(int **)((int)this + (uVar4 & 0x3f) * 4);
  puVar1 = (undefined4 *)((int)this + (uVar4 & 0x3f) * 4);
  piVar5 = sym_1_DoFindNode_0a7f70(piVar3,param_2 + 1);
  if (piVar5 == (int *)0x0) {
    *param_2 = piVar3;
    *puVar1 = param_2;
    *(int *)((int)this + 0x104) = *(int *)((int)this + 0x104) + 1;
    param_1[1] = puVar1;
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  param_1[1] = puVar1;
  *param_1 = piVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

// FUN_008fe6a0 @ 0x008fe6a0 (SporeApp(V2).c:795623)
void FUN_008fe6a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  while( true ) {
    if (puVar1 == this) {
      *param_1 = this;
      return;
    }
    if (puVar1 == param_2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_1 = puVar1;
  return;
}

// FUN_008fe6d0 @ 0x008fe6d0 (SporeApp(V2).c:795643)
void FUN_008fe6d0(int *param_1, undefined4 param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_3) {
    iVar1 = *param_3;
    piVar2 = (int *)param_3[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    puVar3 = (undefined4 *)param_1[1];
    *puVar3 = param_3;
    param_1[1] = (int)param_3;
    param_3[1] = (int)puVar3;
    *param_3 = (int)param_1;
  }
  return;
}

// FUN_008fe710 @ 0x008fe710 (SporeApp(V2).c:795666)
void FUN_008fe710(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[7];
        puVar2[7] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008fe7e0 @ 0x008fe7e0 (SporeApp(V2).c:795715)
undefined4 * FUN_008fe7e0(undefined4 *param_1, undefined4 *param_2)
{
  short *psVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      psVar4 = (short *)*param_1;
      sVar2 = *(short *)*param_2;
      psVar3 = (short *)*param_2;
      while ((sVar2 != 0 && (sVar2 == *psVar4))) {
        psVar1 = psVar3 + 1;
        psVar3 = psVar3 + 1;
        psVar4 = psVar4 + 1;
        sVar2 = *psVar1;
      }
      if (*psVar3 == *psVar4) {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[7];
    } while (param_1 != (undefined4 *)0x0);
  }
  return (undefined4 *)0x0;
}

// FUN_008fe830 @ 0x008fe830 (SporeApp(V2).c:795745)
undefined4 * FUN_008fe830(void *this, undefined4 param_1, undefined4 param_2, uint param_3_)
{
  undefined2 param_3 = (undefined2)param_3_;
  int iVar1;
  
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined2 *)((int)this + 0x10) = param_3;
  *(undefined4 *)((int)this + 0x118) = 0;
  memset((void *)((int)this + 0x14),0,0x100);
  iVar1 = (int)this + 0x120;
  *(undefined4 *)((int)this + 0x114) = 0xffffffff;
  *(int *)((int)this + 0x124) = iVar1;
  *(int *)iVar1 = iVar1;
  if (*(ushort *)((int)this + 0x10) == 0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    return this;
  }
  *(uint *)((int)this + 0xc) = *(uint *)((int)this + 8) / (uint)*(ushort *)((int)this + 0x10);
  return this;
}

// FUN_008fe970 @ 0x008fe970 (SporeApp(V2).c:795827)
undefined4 * FUN_008fe970(void *this, undefined4 *param_1, undefined4 *param_2)
{
  sym_1_DoInsertValue_0a87d0(this,param_1,param_2);
  return param_1;
}

// FUN_008fe9a0 @ 0x008fe9a0 (SporeApp(V2).c:795836)
void FUN_008fe9a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar3 = (ushort *)*param_2;
  uVar4 = 0x811c9dc5;
  uVar1 = *puVar3;
  while (uVar1 != 0) {
    puVar3 = puVar3 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar3;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = FUN_008fe7e0(*(undefined4 **)(local_4 + uVar4 * 4),param_2);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
    uVar4 = uVar2;
  }
  local_4 = local_4 + uVar4 * 4;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_008fea30 @ 0x008fea30 (SporeApp(V2).c:795870) [vcall_this]
undefined4 * FUN_008fea30(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    piVar1 = (int *)param_1[1];
    puVar2[1] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar2[2] = 0;
  return puVar2;
}

// FUN_008fea80 @ 0x008fea80 (SporeApp(V2).c:795891)
int * FUN_008fea80(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 8,"EASTL",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 8;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_008feae0 @ 0x008feae0 (SporeApp(V2).c:795911) [vcall_this]
void FUN_008feae0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  memset(param_1 + 5,0,0x100);
  piVar1 = param_1 + 0x48;
  param_1[0x46] = 0;
  if ((int *)param_1[0x49] != piVar1) {
    do {
      iVar2 = *piVar1;
      (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), *(undefined4 *)(*(int *)(iVar2 + 8) + 4),0);
      piVar3 = *(int **)(*(int *)(iVar2 + 8) + 0xc);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(*(int *)(iVar2 + 8) + 0xc) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      iVar4 = *(int *)(iVar2 + 8);
      if (iVar4 != 0) {
        if (*(int **)(iVar4 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(iVar4 + 0xc) + 4))((void *)(*(int *)(iVar4 + 0xc)));
        }
        FUN_00f47380(iVar4);
      }
      piVar3 = (int *)*piVar1;
      *(int **)(*piVar3 + 4) = piVar1;
      *piVar1 = *(int *)*piVar1;
      if (piVar3 != piVar1) {
        piVar3[1] = 0;
        *piVar3 = 0;
      }
      FUN_00f47380(iVar2);
    } while ((int *)param_1[0x49] != piVar1);
    param_1[1] = 0;
    return;
  }
  param_1[1] = 0;
  return;
}

// FUN_008fedb0 @ 0x008fedb0 (SporeApp(V2).c:796066) [frame]
undefined4 * FUN_008fedb0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar7 = uVar8 % uVar3;
  local_8 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar5 = FUN_005d6a90((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar3,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = FUN_008fea30(param_2);
    if ((char)local_8 != '\0') {
      uVar7 = uVar8 % local_4;
      FUN_008fbac0(this,local_4);
    }
    iVar1 = uVar7 * 4;
    puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar4 = *(int *)((int)this + 4);
    *param_1 = puVar5;
    param_1[1] = iVar4 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = puVar5;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_008feea0 @ 0x008feea0 (SporeApp(V2).c:796118) [vcall_this]
void FUN_008feea0(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 8);
        if (*(int **)(iVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 4) + 8))((void *)(*(int *)(iVar2 + 4)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_008feef0 @ 0x008feef0 (SporeApp(V2).c:796146) [frame]
undefined4 FUN_008feef0(void *this, short *param_1)
{
  GHIDRA_FRAME(0x18);
  short *psVar1;
  undefined4 uVar2;
  short *psVar3;
  short *psVar4;
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FARR(short *, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  psVar3 = param_1;
  psVar1 = param_1 + 0x40;
  psVar4 = FUN_008fe3f0(param_1,psVar1,(short *)&DAT_01430254,(short *)&DAT_01430258);
  if ((psVar4 != psVar1) && (*psVar4 == 0x3a)) {
    FUN_00630750(local_10,psVar3,(int)psVar4);
    param_1 = local_10[0];
    FUN_008fbbf0((void *)((int)this + 0x264),local_18,&param_1);
    if (local_18[0] != *(int *)(*(int *)((int)this + 0x268) + *(int *)((int)this + 0x26c) * 4)) {
      uVar2 = *(undefined4 *)(local_18[0] + 4);
      if ((2 < (int)(local_8 - (int)local_10[0] & 0xfffffffeU)) && (local_10[0] != (short *)0x0)) {
        FUN_00f47380((int)local_10[0]);
      }
      return uVar2;
    }
    if ((2 < (int)(local_8 - (int)local_10[0] & 0xfffffffeU)) && (local_10[0] != (short *)0x0)) {
      FUN_00f47380((int)local_10[0]);
    }
  }
  return 0;
}
#undef local_18
#undef local_10
#undef local_8

// FUN_008fefb0 @ 0x008fefb0 (SporeApp(V2).c:796180) [ci_lift, vcall_unknown_this]
int FUN_008fefb0_ghidra(void *this, undefined4 *param_1)
{
  ushort *puVar1;
  short *psVar2;
  ushort uVar3;
  short sVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  short *psVar11;
  ushort *puVar12;
  short *psVar13;
  int *piVar14;
  
  puVar5 = (ushort *)*param_1;
  uVar9 = 0x811c9dc5;
  uVar3 = *puVar5;
  puVar12 = puVar5;
  while (uVar3 != 0) {
    puVar12 = puVar12 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)uVar3;
    uVar3 = *puVar12;
  }
  uVar9 = uVar9 % *(uint *)((int)this + 8);
  iVar6 = *(int *)((int)this + 0xc);
  piVar14 = (int *)(*(int *)((int)this + 4) + uVar9 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar9 * 4) != 0) {
    do {
      puVar7 = (undefined4 *)*piVar14;
      puVar12 = (ushort *)*puVar7;
      uVar3 = *puVar5;
      puVar10 = puVar5;
      while ((uVar3 != 0 && (uVar3 == *puVar12))) {
        puVar1 = puVar10 + 1;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
        uVar3 = *puVar1;
      }
    } while ((*puVar10 != *puVar12) && (piVar14 = puVar7 + 2, puVar7[2] != 0));
    iVar8 = *piVar14;
    while (iVar8 != 0) {
      psVar11 = (short *)*param_1;
      puVar7 = (undefined4 *)*piVar14;
      psVar13 = (short *)*puVar7;
      sVar4 = *psVar11;
      while ((sVar4 != 0 && (sVar4 == *psVar13))) {
        psVar2 = psVar11 + 1;
        psVar11 = psVar11 + 1;
        psVar13 = psVar13 + 1;
        sVar4 = *psVar2;
      }
      if (*psVar11 != *psVar13) break;
      *piVar14 = puVar7[2];
      if ((int *)puVar7[1] != (int *)0x0) {
        (**(code **)(*(int *)puVar7[1] + 8))();
      }
      FUN_00f47380((int)puVar7);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar8 = *piVar14;
    }
  }
  return iVar6 - *(int *)((int)this + 0xc);
}

// FUN_008ff0b0 @ 0x008ff0b0 (SporeApp(V2).c:796250)
undefined4 * FUN_008ff0b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  FUN_008fea80((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 3);
  FUN_0076ffd0(&param_1,(undefined4 *)puVar1[1],(undefined4 *)puVar1[2],
               *(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 8) = param_1;
  return this;
}

// FUN_008ff110 @ 0x008ff110 (SporeApp(V2).c:796266)
void FUN_008ff110(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 8);
        iVar2 = *(int *)(iVar3 + 0x1c);
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_008ff270 @ 0x008ff270 (SporeApp(V2).c:796346) [frame, vcall_this]
void FUN_008ff270(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x20);
  char param_2 = (char)param_2_;
  uint uVar1;
  undefined4 uVar2;
  void *this_00;
  uint uVar3;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (param_1 != (int *)0x0) {
    local_18 = this;
    uVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
    uVar3 = 0;
    if (uVar1 != 0) {
      this_00 = (void *)((int)this + 0x264);
      do {
        uVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), uVar3);
        if (param_2 == '\0') {
          uStack_1c = uVar2;
          FUN_008fefb0(this_00,&uStack_1c);
        }
        else {
          piStack_10 = param_1;
          uStack_14 = uVar2;
          (**(code **)(*param_1 + 4))((void *)(param_1));
          FUN_008fedb0(this_00,auStack_c,&uStack_14);
          if (piStack_10 != (int *)0x0) {
            (**(code **)(*piStack_10 + 8))((void *)(piStack_10));
          }
        }
        uVar3 = uVar3 + 1;
        this = local_18;
      } while (uVar3 < uVar1);
    }
    (**(code **)(*param_1 + 0x20))((void *)(param_1), this);
  }
  return;
}
#undef uStack_1c
#undef local_18
#undef uStack_14
#undef piStack_10
#undef auStack_c

// FUN_008ff320 @ 0x008ff320 (SporeApp(V2).c:796391)
uint FUN_008ff320(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x128);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x124),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    return puVar2[1];
  }
  return 0;
}

// sym_1_erase_0aa000 @ 0x008ff370 (SporeApp(V2).c:796410) [vcall_this]
int * sym_1_erase_0aa000(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 + 1 < *(int **)((int)this + 4)) {
    EA_XHTML_Resource_Factory_0a8d00(param_1 + 1,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  puVar1 = (undefined4 *)**(int **)((int)this + 4);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  return param_1;
}

// FUN_008ff3c0 @ 0x008ff3c0 (SporeApp(V2).c:796431)
int * FUN_008ff3c0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x1c);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x1c); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x1c)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
  }
  iVar1 = *(int *)(param_2 + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// sym_1_DoInsertValue_0aa120 @ 0x008ff4c0 (SporeApp(V2).c:796489) [vcall_this]
void sym_1_DoInsertValue_0aa120(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *_Dst;
  void *pvVar5;
  size_t sVar6;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-1];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
    EA_XHTML_Resource_Factory_0a8d90((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    puVar3 = (undefined4 *)*param_2;
    puVar4 = (undefined4 *)*param_1;
    if (puVar3 != puVar4) {
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
      }
      *param_1 = (int)puVar3;
      if ((puVar4 != (undefined4 *)0x0) &&
         (iVar2 = puVar4[1], puVar4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar4[1] = 1;
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_008ff58e;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_008ff58e: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(_Dst,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_008ff610 @ 0x008ff610 (SporeApp(V2).c:796567) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_008ff610_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar6 = *(uint **)((int)this + 0x128);
  puVar4 = (uint *)FUN_00d01260(*(int *)((int)this + 0x124),(int)puVar6,(uint *)&param_1);
  puVar7 = puVar6;
  if (((puVar4 != puVar6) && ((uint *)*puVar4 <= param_1)) && (puVar4 != puVar4 + 2)) {
    puVar7 = puVar4;
  }
  if (puVar7 != puVar6) {
    uVar1 = puVar7[1];
    param_1 = puVar7;
    piVar5 = (int *)FUN_008feef0(this,*(short **)(uVar1 + 0xc));
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), uVar1);
    }
    local_4 = 0;
    local_10 = *(undefined4 *)(uVar1 + 0x38);
    local_c = (int *)((uint)local_c & 0xffffff00);
    local_14 = 4;
    local_8 = *(undefined4 *)(uVar1 + 0xc);
    (**(code **)(uVar1 + 0x30))(&local_14,*(undefined4 *)(uVar1 + 0x34));
    FUN_008fe9a0((void *)((int)this + 0x288),&iStack_1c,&local_8);
    if (iStack_1c != *(int *)(*(int *)((int)this + 0x28c) + *(int *)((int)this + 0x290) * 4)) {
      puVar2 = *(undefined4 **)(iStack_1c + 0xc);
      for (puVar8 = *(undefined4 **)(iStack_1c + 8); puVar8 != puVar2; puVar8 = puVar8 + 2) {
        (*(code *)*puVar8)(&local_14,puVar8[1]);
      }
      FUN_008ff3c0((void *)((int)this + 0x288),&iStack_1c,iStack_1c,piStack_18);
      puVar7 = param_1;
    }
    if (*(int *)(uVar1 + 0xc) != 0) {
      (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), *(int *)(uVar1 + 0xc),0);
    }
    *(undefined4 *)(uVar1 + 0xc) = 0;
    piVar5 = *(int **)((int)this + 8);
    if (*(int **)(uVar1 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(uVar1 + 0x3c) + 8))((void *)(*(int *)(uVar1 + 0x3c)));
    }
    if (*(int **)(uVar1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(uVar1 + 0x20) + 4))((void *)(*(int *)(uVar1 + 0x20)));
    }
    iVar3 = *(int *)(uVar1 + 0x10);
    if ((1 < *(int *)(uVar1 + 0x18) - iVar3) && (iVar3 != 0)) {
      FUN_00f47380(iVar3);
    }
    (**(code **)(*piVar5 + 0xc))((void *)(piVar5), uVar1,0);
    puVar4 = *(uint **)((int)this + 0x128);
    puVar6 = puVar7 + 2;
    if (puVar6 < puVar4) {
      do {
        *puVar7 = *puVar6;
        puVar7[1] = puVar6[1];
        puVar6 = puVar6 + 2;
        puVar7 = puVar7 + 2;
      } while (puVar6 != puVar4);
    }
    *(int *)((int)this + 0x128) = *(int *)((int)this + 0x128) + -8;
    if (local_c != (int *)0x0) {
      puVar6 = (uint *)(**(code **)(*local_c + 4))((void *)(local_c));
    }
    return CONCAT31((int3)((uint)puVar6 >> 8),1);
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef iStack_1c
#undef piStack_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008ff7f0 @ 0x008ff7f0 (SporeApp(V2).c:796654) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined1 FUN_008ff7f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define aiStack_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  iVar5 = *(int *)((int)param_1 + 0x124);
  local_c = (int *)0x0;
  local_14 = 0;
  local_1c = 4;
  local_31 = 0;
  if (iVar5 != *(int *)((int)param_1 + 0x128)) {
    local_31 = 1;
    do {
      iVar1 = *(int *)(iVar5 + 4);
      piVar4 = (int *)FUN_008feef0(param_1,*(short **)(iVar1 + 0xc));
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4), iVar1);
      }
      local_18 = *(undefined4 *)(iVar1 + 0x38);
      local_10 = *(undefined4 *)(iVar1 + 0xc);
      (**(code **)(iVar1 + 0x30))(&local_1c,*(undefined4 *)(iVar1 + 0x34));
      FUN_008fe9a0((void *)((int)param_1 + 0x288),&iStack_2c,&local_10);
      if (iStack_2c != *(int *)(*(int *)((int)param_1 + 0x28c) + *(int *)((int)param_1 + 0x290) * 4)
         ) {
        puVar2 = *(undefined4 **)(iStack_2c + 0xc);
        for (puVar6 = *(undefined4 **)(iStack_2c + 8); puVar6 != puVar2; puVar6 = puVar6 + 2) {
          (*(code *)*puVar6)(&local_1c,puVar6[1]);
        }
        FUN_008ff3c0((void *)((int)param_1 + 0x288),aiStack_24,iStack_2c,piStack_28);
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        (**(code **)(**(int **)((int)param_1 + 8) + 0xc))((void *)(*(int *)((int)param_1 + 8)), *(int *)(iVar1 + 0xc),0);
      }
      *(undefined4 *)(iVar1 + 0xc) = 0;
      piVar4 = *(int **)((int)param_1 + 8);
      if (*(int **)(iVar1 + 0x3c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x3c) + 8))((void *)(*(int *)(iVar1 + 0x3c)));
      }
      if (*(int **)(iVar1 + 0x20) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x20) + 4))((void *)(*(int *)(iVar1 + 0x20)));
      }
      iVar3 = *(int *)(iVar1 + 0x10);
      if ((1 < *(int *)(iVar1 + 0x18) - iVar3) && (iVar3 != 0)) {
        FUN_00f47380(iVar3);
      }
      (**(code **)(*piVar4 + 0xc))((void *)(piVar4), iVar1,0);
      iVar5 = iVar5 + 8;
    } while (iVar5 != *(int *)((int)param_1 + 0x128));
  }
  *(int *)((int)param_1 + 0x128) =
       *(int *)((int)param_1 + 0x128) +
       (*(int *)((int)param_1 + 0x128) - *(int *)((int)param_1 + 0x124) >> 3) * -8;
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return local_31;
}
#undef local_31
#undef iStack_2c
#undef piStack_28
#undef aiStack_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_008ff9b0 @ 0x008ff9b0 (SporeApp(V2).c:796728)
undefined4 FUN_008ff9b0(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00d01260(*(int *)this,(int)puVar1,param_1);
  if (((puVar2 == puVar1) || (*param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return 0;
  }
  puVar3 = puVar2 + 2;
  if (puVar3 < puVar1) {
    do {
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 2;
    } while (puVar3 != puVar1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
  return 1;
}

// FUN_008ffa20 @ 0x008ffa20 (SporeApp(V2).c:796758) [frame]
undefined4 * FUN_008ffa20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar7 = uVar8 % uVar3;
  local_8 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar5 = FUN_008fe7e0((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar3,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"EASTL",0);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      FUN_008ff0b0(puVar5 + 1,param_2 + 1);
    }
    puVar5[7] = 0;
    if ((char)local_8 != '\0') {
      uVar7 = uVar8 % local_4;
      FUN_008fe710(this,local_4);
    }
    iVar1 = uVar7 * 4;
    puVar5[7] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar4 = *(int *)((int)this + 4);
    *param_1 = puVar5;
    param_1[1] = iVar4 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = puVar5;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_8
#undef local_4

// EA_XHTML_Resource_ResourceProvider_RegisterFactory @ 0x008ffd50 (SporeApp(V2).c:796915) [vcall_this]
void EA_XHTML_Resource_ResourceProvider_RegisterFactory(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x10);
  for (piVar3 = *(int **)((int)this + 0xc); (piVar3 != piVar1 && ((undefined4 *)*piVar3 != param_1))
      ; piVar3 = piVar3 + 1) {
  }
  if ((char)param_2 == '\0') {
    if (piVar3 != piVar1) {
      sym_1_erase_0aa000((void *)((int)this + 0xc),piVar3);
    }
  }
  else if (piVar3 == piVar1) {
    param_2 = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    piVar3 = *(int **)((int)this + 0x10);
    if (piVar3 < *(int **)((int)this + 0x14)) {
      *(int **)((int)this + 0x10) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)param_1;
        if (param_1 == (undefined4 *)0x0) {
          return;
        }
        param_1[1] = param_1[1] + 1;
      }
    }
    else {
      sym_1_DoInsertValue_0aa120((void *)((int)this + 0xc),piVar3,(int *)&param_2);
    }
    if ((param_2 != (undefined4 *)0x0) &&
       (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      param_2[1] = 1;
      (**(code **)*param_2)((void *)(param_2), 1);
      return;
    }
  }
  return;
}

// FUN_008ffdf0 @ 0x008ffdf0 (SporeApp(V2).c:796962) [frame]
uint * FUN_008ffdf0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar1 = *(uint **)this;
  puVar2 = *(uint **)((int)this + 4);
  puVar4 = (uint *)FUN_00d01260((int)puVar1,(int)puVar2,param_1);
  if ((puVar4 == puVar2) || (*param_1 < *puVar4)) {
    uVar3 = *param_1;
    local_8[1] = 0;
    puVar5 = puVar4;
    puVar6 = puVar2;
    if ((puVar4 != puVar2) && (uVar3 < *puVar4)) {
      puVar5 = puVar1;
      puVar6 = puVar4;
    }
    local_8[0] = uVar3;
    puVar4 = (uint *)FUN_00d01260((int)puVar5,(int)puVar6,local_8);
    if ((puVar4 == puVar2) || (uVar3 < *puVar4)) {
      puVar4 = (uint *)FUN_009970e0(this,puVar4,local_8);
    }
  }
  return puVar4 + 1;
}
#undef local_8

// FUN_008fff80 @ 0x008fff80 (SporeApp(V2).c:797038)
void FUN_008fff80(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143a02c;
  FUN_008ff110(param_1[0xa3],param_1[0xa4]);
  param_1[0xa5] = 0;
  if (1 < (uint)param_1[0xa4]) {
    FUN_00f47380(param_1[0xa3]);
  }
  FUN_008feea0(param_1[0x9a],param_1[0x9b]);
  param_1[0x9c] = 0;
  if (1 < (uint)param_1[0x9b]) {
    FUN_00f47380(param_1[0x9a]);
  }
  FUN_008feae0(param_1 + 0x4f);
  FUN_00620230(param_1 + 0x97);
  if (param_1[0x49] != 0) {
    FUN_00f47380(param_1[0x49]);
  }
  FUN_00a693f0((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (iVar1 != param_1[7])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00900050 @ 0x00900050 (SporeApp(V2).c:797070)
undefined4 * FUN_00900050(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008fff80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00900310 @ 0x00900310 (SporeApp(V2).c:797224)
void FUN_00900310(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 8;
  *(undefined4 *)((int)this + 0x28) = 4;
  *(undefined1 *)((int)this + 0x2c) = 1;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(int *)((int)this + 0x38) = DAT_0154db08;
  DAT_0154db08 = DAT_0154db08 + 1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  return;
}

// FUN_00900370 @ 0x00900370 (SporeApp(V2).c:797248) [frame, vcall_this]
int FUN_00900370(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *this_00;
  void *_Src;
  int iVar1;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)((int)this + 8);
  this_00 = (undefined4 *)((int)this + 8);
  _Src = *(void **)((int)this + 0xc);
  if ((uint)((int)_Src - iVar1) < 0x40) {
    uStack_4 = (void *)((uint)this & 0xffffff);
    FUN_004c10e0(this_00,_Src,(iVar1 - (int)_Src) + 0x40,(byte *)((int)&uStack_4 + 3));
  }
  else {
    uStack_4 = this;
    memcpy((void *)(iVar1 + 0x40),_Src,0);
    *(int *)((int)this + 0xc) = iVar1 + 0x40 + (*(int *)((int)this + 0xc) - (int)_Src);
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 0,0);
  iVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), *this_00,0x40);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1), 0,0);
    iVar1 = FUN_0093c730((char *)*this_00,0x40);
    return iVar1;
  }
  return 0;
}
#undef uStack_4

// FUN_00900610 @ 0x00900610 (SporeApp(V2).c:797383) [vcall_this]
void FUN_00900610(void *this, void *param_1, size_t param_2, undefined4 param_3)
{
  int *this_00;
  
  this_00 = (int *)((int)this + 0x48);
  (**(code **)(*(int *)((int)this + 0x48) + 4))((void *)((int)this + 0x48));
  (**(code **)(*this_00 + 0x18))((void *)(this_00));
  FUN_0093be30(this_00,param_1,param_2,'\x01',0,(int *)0x0);
  (**(code **)(*(int *)this + 8))((void *)(this), this_00,param_3);
  return;
}

// EA_XML_XmlReader_AttributeName @ 0x009006c0 (SporeApp(V2).c:797445)
undefined4 EA_XML_XmlReader_AttributeName(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x40);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 4) == 1)) && (-1 < param_1)) &&
     (param_1 < *(int *)(iVar1 + 0x18))) {
    return *(undefined4 *)(*(int *)(iVar1 + 0x14) + param_1 * 8);
  }
  return 0;
}

// EA_XML_XmlReader_GetAttribute @ 0x009006f0 (SporeApp(V2).c:797460)
undefined4 EA_XML_XmlReader_GetAttribute(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x40);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 4) == 1)) && (-1 < param_1)) &&
     (param_1 < *(int *)(iVar1 + 0x18))) {
    return *(undefined4 *)(*(int *)(iVar1 + 0x14) + 4 + param_1 * 8);
  }
  return 0;
}

// FUN_009007b0 @ 0x009007b0 (SporeApp(V2).c:797525) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_009007b0_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  char cVar3;
  
  if ((param_1[0x10] != 0) &&
     ((iVar1 = *(int *)(param_1[0x10] + 0x10), *(int *)(param_1[0x10] + 4) != 1 ||
      (cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1)), cVar3 != '\0')))) {
    iVar2 = param_1[0x10];
    while (((iVar2 != 0 && (cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1)), cVar3 != '\0')) &&
           (iVar1 < *(int *)(iVar2 + 0x10)))) {
      iVar2 = param_1[0x10];
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00900900 @ 0x00900900 (SporeApp(V2).c:797610) [ci_lift, unknown_ret]
undefined4 FUN_00900900_ghidra(short *param_1, void *param_2)
{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  uVar5 = ((int)psVar2 - (int)(param_1 + 1) >> 1) * 2 + 9U & 0xfffffff8;
  if ((int)((*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 0xc)) - uVar5) < 0) {
    uVar3 = AllocateNewBlock(param_2,uVar5);
    if ((char)uVar3 == '\0') {
      iVar4 = 0;
      goto LAB_00900950;
    }
  }
  iVar4 = *(int *)((int)param_2 + 0xc);
  *(uint *)((int)param_2 + 0xc) = iVar4 + uVar5;
  *(uint *)((int)param_2 + 0x10) = iVar4 + uVar5;
LAB_00900950: ;
  iVar4 = iVar4 - (int)param_1;
  do {
    sVar1 = *param_1;
    *(short *)(iVar4 + (int)param_1) = sVar1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00900970 @ 0x00900970 (SporeApp(V2).c:797647) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00900970_ghidra(void *this, short *param_1)
{
  return (undefined4)FUN_00900900(param_1,(void *)((int)this + 0x10));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00900990 @ 0x00900990 (SporeApp(V2).c:797656) [ci_lift]
undefined4 * FUN_00900990_ghidra(void *this, int param_1)
{
  *(undefined ***)this = &PTR_FUN_0143a094;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  if (param_1 == 0) {
    param_1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 0xc) = param_1;
  FUN_00928cd0((void *)((int)this + 0x10),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  FUN_0093bd50((undefined4 *)((int)this + 0x48));
  return this;
}

// FUN_009009e0 @ 0x009009e0 (SporeApp(V2).c:797678) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_009009e0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0143a094;
  FUN_00928dc0(param_1 + 4);
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    param_1[0xd] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_0093bde0(param_1 + 0x12);
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  FUN_00928dc0(param_1 + 4);
  return;
}

// FUN_00900a30 @ 0x00900a30 (SporeApp(V2).c:797700) [code_label, reloc_const_lab, vcall_this]
undefined4 FUN_00900a30(void *this, int *param_1, short *param_2)
{
  extern uint LAB_00925bf0();
  extern uint LAB_00925c20();
  undefined4 *this_00;
  int *piVar1;
  undefined4 uVar2;
  
  this_00 = (undefined4 *)((int)this + 0x10);
  FUN_00928dc0(this_00);
  *this_00 = 0x200;
  FUN_00928b00(this_00,0,0,((int)LAB_00925bf0),((int)LAB_00925c20),(int)this + 8);
  piVar1 = *(int **)((int)this + 0x34);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x34) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uVar2 = 0;
  if (param_2 != (short *)0x0) {
    uVar2 = FUN_00900900(param_2,this_00);
    *(undefined4 *)((int)this + 0x44) = uVar2;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00900ab0 @ 0x00900ab0 (SporeApp(V2).c:797731) [vcall_this]
undefined4 * FUN_00900ab0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_0143a094;
  FUN_00928dc0((void *)((int)this + 0x10));
  piVar1 = *(int **)((int)this + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x34) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_0093bde0((undefined4 *)((int)this + 0x48));
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 8))((void *)(*(int *)((int)this + 0x34)));
  }
  FUN_00928dc0((void *)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00900b30 @ 0x00900b30 (SporeApp(V2).c:797756)
undefined4 * FUN_00900b30(void *this, int param_1)
{
  FUN_00900990(this,param_1);
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined1 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined ***)this = &PTR_FUN_0143a0b0;
  return this;
}

// FUN_00900b70 @ 0x00900b70 (SporeApp(V2).c:797773)
void FUN_00900b70(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143a0b0;
  if (param_1[0x1b] != 0) {
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(param_1[0x1b]);
  }
  FUN_009009e0(param_1);
  return;
}

// EA_XML_XmlTextReader_TranslateResultCode @ 0x00900ba0 (SporeApp(V2).c:797786)
undefined4 EA_XML_XmlTextReader_TranslateResultCode(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 0;
  case 1: ;
    return 3;
  case 2: ;
    return 4;
  case 3: ;
    return 5;
  case 4: ;
    return 6;
  case 5: ;
    return 7;
  case 6: ;
    return 8;
  case 7: ;
    return 9;
  case 8: ;
    return 10;
  case 9: ;
    return 0xb;
  case 10: ;
    return 0xc;
  case 0xb: ;
    return 0xd;
  case 0xc: ;
    return 0xe;
  case 0xd: ;
    return 0xf;
  case 0xe: ;
    return 0x10;
  case 0xf: ;
    return 0x11;
  case 0x10: ;
    return 0x12;
  case 0x11: ;
    return 0x13;
  case 0x12: ;
    return 0x14;
  case 0x13: ;
    return 0x15;
  case 0x14: ;
    return 0x16;
  case 0x15: ;
    return 0x17;
  case 0x16: ;
    return 0x18;
  case 0x17: ;
    return 0x19;
  case 0x18: ;
    return 0x1a;
  case 0x19: ;
    return 0x1b;
  case 0x1a: ;
    return 0x1c;
  case 0x1b: ;
    return 0x1d;
  case 0x1c: ;
    return 0x1e;
  case 0x1d: ;
    return 0x1f;
  case 0x1e: ;
    return 0x20;
  case 0x1f: ;
    return 0x21;
  case 0x20: ;
    return 0x22;
  case 0x21: ;
    return 0x23;
  case 0x22: ;
    return 0x24;
  case 0x23: ;
    return 0x25;
  case 0x24: ;
    return 0x26;
  case 0x25: ;
    return 0x27;
  default: ;
    return 0x28;
  }
}

// FUN_00900db0 @ 0x00900db0 (SporeApp(V2).c:797873)
void FUN_00900db0(void *param_1, short *param_2, short *param_3, short *param_4)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((*(byte *)((int)param_1 + 0x84) & 8) == 0) {
    return;
  }
  if ((-1 < (*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) + -0x20) ||
     (uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),0x20), (char)uVar1 != '\0')) {
    puVar2 = *(undefined4 **)((int)param_1 + 0x1c);
    *(undefined4 **)((int)param_1 + 0x1c) = puVar2 + 8;
    *(undefined4 **)((int)param_1 + 0x20) = puVar2 + 8;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 6;
      goto LAB_00900dfa;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_00900dfa: ;
  uVar1 = FUN_00900970(param_1,param_2);
  puVar2[2] = uVar1;
  puVar2[3] = 0;
  uVar1 = FUN_00900970(param_1,param_3);
  puVar2[5] = uVar1;
  uVar1 = FUN_00900970(param_1,param_4);
  puVar2[6] = uVar1;
  *puVar2 = 0;
  puVar2[4] = *(undefined4 *)((int)param_1 + 0x74);
  if (*(undefined4 **)((int)param_1 + 0x3c) == (undefined4 *)0x0) {
    *(undefined4 **)((int)param_1 + 0x38) = puVar2;
    *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    return;
  }
  **(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  return;
}

// FUN_00900e60 @ 0x00900e60 (SporeApp(V2).c:797915)
void FUN_00900e60(void *param_1, short *param_2, int *param_3)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if ((-1 < (*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) + -0x20) ||
     (uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),0x20), (char)uVar1 != '\0')) {
    puVar6 = *(undefined4 **)((int)param_1 + 0x1c);
    *(undefined4 **)((int)param_1 + 0x1c) = puVar6 + 8;
    *(undefined4 **)((int)param_1 + 0x20) = puVar6 + 8;
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = 1;
      goto LAB_00900e9d;
    }
  }
  puVar6 = (undefined4 *)0x0;
LAB_00900e9d: ;
  uVar4 = 0;
  iVar3 = *param_3;
  while (iVar3 != 0) {
    uVar4 = uVar4 + 1;
    iVar3 = param_3[uVar4];
  }
  puVar6[6] = (int)uVar4 / 2;
  uVar1 = FUN_00900970(param_1,param_2);
  puVar6[2] = uVar1;
  puVar6[3] = 0;
  uVar2 = (-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 4)) + 7 &
          0xfffffff8;
  if (((int)((*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) - uVar2) < 0) &&
     (uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),uVar2), (char)uVar1 == '\0')) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)((int)param_1 + 0x1c);
    *(uint *)((int)param_1 + 0x1c) = uVar2 + iVar3;
    *(uint *)((int)param_1 + 0x20) = uVar2 + iVar3;
  }
  iVar5 = 0;
  puVar6[5] = iVar3;
  if (0 < (int)uVar4) {
    do {
      uVar1 = FUN_00900970(param_1,(short *)param_3[iVar5]);
      *(undefined4 *)(puVar6[5] + iVar5 * 4) = uVar1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar4);
  }
  *puVar6 = 0;
  puVar6[4] = *(undefined4 *)((int)param_1 + 0x74);
  if (*(undefined4 **)((int)param_1 + 0x3c) != (undefined4 *)0x0) {
    **(undefined4 **)((int)param_1 + 0x3c) = puVar6;
    *(int *)((int)param_1 + 0x74) = *(int *)((int)param_1 + 0x74) + 1;
    *(undefined4 **)((int)param_1 + 0x3c) = puVar6;
    return;
  }
  *(int *)((int)param_1 + 0x74) = *(int *)((int)param_1 + 0x74) + 1;
  *(undefined4 **)((int)param_1 + 0x38) = puVar6;
  *(undefined4 **)((int)param_1 + 0x3c) = puVar6;
  return;
}

// FUN_00900f70 @ 0x00900f70 (SporeApp(V2).c:797983) [code_label]
void FUN_00900f70(void *param_1, short *param_2)
{
  extern uint LAB_00900f92();
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) + -0x18 < 0) {
    uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),0x18);
    if ((char)uVar1 != '\0') goto LAB_00900f92;
  }
  else {
LAB_00900f92: ;
    puVar2 = *(undefined4 **)((int)param_1 + 0x1c);
    *(undefined4 **)((int)param_1 + 0x1c) = puVar2 + 6;
    *(undefined4 **)((int)param_1 + 0x20) = puVar2 + 6;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 2;
      goto LAB_00900fad;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_00900fad: ;
  uVar1 = FUN_00900970(param_1,param_2);
  puVar2[2] = uVar1;
  puVar2[3] = 0;
  *(int *)((int)param_1 + 0x74) = *(int *)((int)param_1 + 0x74) + -1;
  *puVar2 = 0;
  puVar2[4] = *(undefined4 *)((int)param_1 + 0x74);
  if (*(undefined4 **)((int)param_1 + 0x3c) != (undefined4 *)0x0) {
    **(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    return;
  }
  *(undefined4 **)((int)param_1 + 0x38) = puVar2;
  *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  return;
}

// FUN_00900ff0 @ 0x00900ff0 (SporeApp(V2).c:798023) [code_label]
void FUN_00900ff0(int param_1, void *param_2, int param_3)
{
  extern uint LAB_00901013();
  extern uint LAB_0090102c();
  size_t _Size;
  undefined4 uVar1;
  void *_Dst;
  uint uVar2;
  undefined4 *puVar3;
  
  if ((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) + -0x18 < 0) {
    uVar1 = AllocateNewBlock((void *)(param_1 + 0x10),0x18);
    if ((char)uVar1 != '\0') goto LAB_00901013;
LAB_0090102c: ;
    puVar3 = (undefined4 *)0x0;
  }
  else {
LAB_00901013: ;
    puVar3 = *(undefined4 **)(param_1 + 0x1c);
    *(undefined4 **)(param_1 + 0x1c) = puVar3 + 6;
    *(undefined4 **)(param_1 + 0x20) = puVar3 + 6;
    if (puVar3 == (undefined4 *)0x0) goto LAB_0090102c;
    puVar3[1] = 4;
  }
  puVar3[2] = 0;
  _Size = param_3 * 2;
  uVar2 = _Size + 9 & 0xfffffff8;
  if ((int)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) - uVar2) < 0) {
    uVar1 = AllocateNewBlock((void *)(param_1 + 0x10),uVar2);
    if ((char)uVar1 == '\0') {
      _Dst = (void *)0x0;
      goto LAB_00901067;
    }
  }
  _Dst = *(void **)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x1c) = (int)_Dst + uVar2;
  *(uint *)(param_1 + 0x20) = (int)_Dst + uVar2;
LAB_00901067: ;
  puVar3[3] = _Dst;
  memcpy(_Dst,param_2,_Size);
  *(undefined2 *)(puVar3[3] + _Size) = 0;
  puVar3[5] = param_3;
  *puVar3 = 0;
  puVar3[4] = *(undefined4 *)(param_1 + 0x74);
  if (*(undefined4 **)(param_1 + 0x3c) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x3c) = puVar3;
    *(undefined4 **)(param_1 + 0x3c) = puVar3;
    return;
  }
  *(undefined4 **)(param_1 + 0x38) = puVar3;
  *(undefined4 **)(param_1 + 0x3c) = puVar3;
  return;
}

// FUN_009010c0 @ 0x009010c0 (SporeApp(V2).c:798078)
void FUN_009010c0(void *param_1, short *param_2)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((*(byte *)((int)param_1 + 0x84) & 1) == 0) {
    return;
  }
  if ((-1 < (*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) + -0x18) ||
     (uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),0x18), (char)uVar1 != '\0')) {
    puVar2 = *(undefined4 **)((int)param_1 + 0x1c);
    *(undefined4 **)((int)param_1 + 0x1c) = puVar2 + 6;
    *(undefined4 **)((int)param_1 + 0x20) = puVar2 + 6;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 3;
      goto LAB_00901106;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_00901106: ;
  puVar2[2] = 0;
  uVar1 = FUN_00900970(param_1,param_2);
  puVar2[3] = uVar1;
  *puVar2 = 0;
  puVar2[4] = *(undefined4 *)((int)param_1 + 0x74);
  if (*(undefined4 **)((int)param_1 + 0x3c) == (undefined4 *)0x0) {
    *(undefined4 **)((int)param_1 + 0x38) = puVar2;
    *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    return;
  }
  **(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  return;
}

// FUN_00901150 @ 0x00901150 (SporeApp(V2).c:798116)
void FUN_00901150(void *param_1, short *param_2, short *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((*(byte *)((int)param_1 + 0x84) & 2) == 0) {
    return;
  }
  if ((-1 < (*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) + -0x18) ||
     (uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),0x18), (char)uVar1 != '\0')) {
    puVar2 = *(undefined4 **)((int)param_1 + 0x1c);
    *(undefined4 **)((int)param_1 + 0x1c) = puVar2 + 6;
    *(undefined4 **)((int)param_1 + 0x20) = puVar2 + 6;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 5;
      goto LAB_00901196;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_00901196: ;
  uVar1 = FUN_00900970(param_1,param_2);
  puVar2[2] = uVar1;
  uVar1 = FUN_00900970(param_1,param_3);
  puVar2[3] = uVar1;
  *puVar2 = 0;
  puVar2[4] = *(undefined4 *)((int)param_1 + 0x74);
  if (*(undefined4 **)((int)param_1 + 0x3c) == (undefined4 *)0x0) {
    *(undefined4 **)((int)param_1 + 0x38) = puVar2;
    *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    return;
  }
  **(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  return;
}

// FUN_009011e0 @ 0x009011e0 (SporeApp(V2).c:798155)
undefined4 * FUN_009011e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143a0b0;
  if (*(int *)((int)this + 0x6c) != 0) {
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(*(int *)((int)this + 0x6c));
  }
  FUN_009009e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00901220 @ 0x00901220 (SporeApp(V2).c:798171) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00901220_ghidra(int param_1)
{
  undefined4 stack0xfffffff8;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 0x24))((void *)(*(int *)(param_1 + 0x34)));
  uVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), &stack0xfffffff8,2);
  if ((uVar2 != 0xffffffff) && (uVar2 == 0)) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x28))((void *)(*(int *)(param_1 + 0x34)), uVar1,0);
    if (((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) + -0x2000 < 0) &&
       (uVar1 = AllocateNewBlock((void *)(param_1 + 0x10),0x2000), (char)uVar1 == '\0')) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x1c);
      *(int *)(param_1 + 0x1c) = iVar3 + 0x2000;
      *(int *)(param_1 + 0x20) = iVar3 + 0x2000;
    }
    *(int *)(param_1 + 0x78) = iVar3;
    *(int *)(param_1 + 0x7c) = iVar3 + 0x2000;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    XML_SetUserData_08d0a0(*(int **)(param_1 + 0x6c),param_1);
    XML_SetUserData(*(int *)(param_1 + 0x6c),FUN_00900e60,FUN_00900f70);
    XML_SetCharacterDataHandler(*(int *)(param_1 + 0x6c),FUN_00900ff0);
    XML_ExternalEntityParserCreate(*(int *)(param_1 + 0x6c),FUN_009010c0);
    XML_SetDoctypeDeclHandler_08d1e0(*(int *)(param_1 + 0x6c),FUN_00900db0,sys_gui);
    XML_SetProcessingInstructionHandler_08d140(*(int *)(param_1 + 0x6c),FUN_00901150);
    uVar1 = XML_SetProcessingInstructionHandler(*(int *)(param_1 + 0x6c),sys_gui,sys_gui);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00901340 @ 0x00901340 (SporeApp(V2).c:798209) [regvars, vcall_this]
uint FUN_00901340(int param_1)
{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x70) != '\0') {
    *(undefined4 *)(param_1 + 4) = 1;
    return in_EAX & 0xffffff00;
  }
  iVar1 = *(int *)(param_1 + 0x38);
  while( true ) {
    if (iVar1 != 0) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
    uVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), *(undefined4 *)(param_1 + 0x78),0x2000)
    ;
    *(uint *)(param_1 + 0x80) = uVar2;
    if ((int)uVar2 < 0) break;
    if (uVar2 < 0x2000) {
      *(undefined1 *)(param_1 + 0x70) = 1;
    }
    in_EAX = FUN_00905740(*(int *)(param_1 + 0x6c),*(void **)(param_1 + 0x78),uVar2,
                          (uint)*(byte *)(param_1 + 0x70));
    if (in_EAX == 0) {
      uVar3 = FUN_00903b40(*(int *)(param_1 + 0x6c));
      uVar2 = EA_XML_XmlTextReader_TranslateResultCode(uVar3);
      *(uint *)(param_1 + 4) = uVar2;
      return uVar2 & 0xffffff00;
    }
    iVar1 = *(int *)(param_1 + 0x38);
  }
  *(undefined4 *)(param_1 + 4) = 2;
  return uVar2 & 0xffffff00;
}

// FUN_009013e0 @ 0x009013e0 (SporeApp(V2).c:798249)
undefined4 FUN_009013e0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(undefined4 **)(param_1 + 0x40) != (undefined4 *)0x0) {
    uVar2 = **(undefined4 **)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    piVar1 = *(int **)(param_1 + 0x7c);
    if ((*(int **)(param_1 + 0x14) < piVar1) && (piVar1 < *(int **)(param_1 + 0x18))) {
      *(int **)(param_1 + 0x1c) = piVar1;
      *(int **)(param_1 + 0x20) = piVar1;
    }
    else {
      FUN_00928c40((void *)(param_1 + 0x10),piVar1);
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    uVar2 = FUN_00901340(param_1);
    if ((char)uVar2 == '\0') {
      return uVar2;
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x38);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00901440 @ 0x00901440 (SporeApp(V2).c:798283) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00901440_ghidra(void *this, int *param_1, short *param_2)
{
  undefined4 uVar1;
  void *pvVar2;
  
  uVar1 = FUN_00900a30(this,param_1,param_2);
  if ((char)uVar1 != '\0') {
    pvVar2 = FUN_0090aed0(0,&PTR_FUN_0154db1c,(undefined2 *)0x0);
    *(void **)((int)this + 0x6c) = pvVar2;
  }
  return (undefined4)FUN_00901220((int)this);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00901a10 @ 0x00901a10 (SporeApp(V2).c:798616)
void FUN_00901a10(void *this, uint param_1_, undefined4 param_2)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined ***)this = &PTR_FUN_0143a1c0;
  *(undefined1 *)((int)this + 8) = param_1;
  *(undefined1 *)((int)this + 9) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 2;
  *(undefined4 *)((int)this + 0x18) = 1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return;
}

// FUN_00901a50 @ 0x00901a50 (SporeApp(V2).c:798633) [ci_lift, vcall_unknown_this]
void FUN_00901a50_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143a1c0;
  if ((int *)param_1[7] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00901a62. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[7] + 8))();
    return;
  }
  return;
}

// SetOutputStream @ 0x00901d30 (SporeApp(V2).c:798780) [vcall_this]
void SetOutputStream(void *this, int *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1c);
  if (param_1 == piVar1) {
    *(undefined1 *)((int)this + 8) = param_2;
    return;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(int **)((int)this + 0x1c) = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    *(undefined1 *)((int)this + 8) = param_2;
    return;
  }
  *(undefined1 *)((int)this + 8) = param_2;
  return;
}

// FUN_00901dc0 @ 0x00901dc0 (SporeApp(V2).c:798805) [vcall_this]
undefined4 * FUN_00901dc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143a1c0;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00901ec0 @ 0x00901ec0 (SporeApp(V2).c:798840)
void FUN_00901ec0(void *this, uint param_1)
{
  size_t _Size;
  undefined4 *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (undefined4 *)0x0) {
        if ((ushort *)*puVar1 == (ushort *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = EA_Hash_FNV1_String16((ushort *)*puVar1,0x811c9dc5,0);
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(undefined4 *)((int)_Dst + (uVar2 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(undefined4 **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// sym_1_DoFindNode_0ed1b0 @ 0x00901f90 (SporeApp(V2).c:798882) [code_label]
undefined4 * sym_1_DoFindNode_0ed1b0(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_00901fca();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  bool bVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      puVar4 = (ushort *)*param_1;
      puVar2 = (ushort *)*param_2;
      do {
        uVar1 = *puVar2;
        bVar5 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_00901fca: ;
          iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_00901fcf;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar5 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_00901fca;
        puVar2 = puVar2 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00901fcf: ;
      if (iVar3 == 0) {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[2];
    } while (param_1 != (undefined4 *)0x0);
  }
  return (undefined4 *)0x0;
}

// sym_1_DoRehash_0f3470 @ 0x00902000 (SporeApp(V2).c:798923)
void sym_1_DoRehash_0f3470(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// sym_1_find_0ed3d0 @ 0x009020b0 (SporeApp(V2).c:798960)
void sym_1_find_0ed3d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_8;
  undefined4 *local_4;
  
  if ((ushort *)*param_2 == (ushort *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = EA_Hash_FNV1_String16((ushort *)*param_2,0x811c9dc5,0);
  }
  uVar1 = *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar2 + (uVar3 % uVar1) * 4);
  local_8 = sym_1_DoFindNode_0ed1b0((undefined4 *)*local_4,param_2);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = *(undefined4 **)(iVar2 + uVar1 * 4);
    local_4 = (undefined4 *)(iVar2 + uVar1 * 4);
  }
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00902140 @ 0x00902140 (SporeApp(V2).c:798990) [frame]
undefined4 * FUN_00902140(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((ushort *)*param_2 == (ushort *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = EA_Hash_FNV1_String16((ushort *)*param_2,0x811c9dc5,0);
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar6 = uVar4 % uVar2;
  local_8 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = sym_1_DoFindNode_0ed1b0((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar2,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      puVar5[1] = param_2[1];
    }
    puVar5[2] = 0;
    if ((char)local_8 != '\0') {
      uVar6 = uVar4 % local_4;
      FUN_00901ec0(this,local_4);
    }
    iVar1 = uVar6 * 4;
    puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar3 = *(int *)((int)this + 4);
    *param_1 = puVar5;
    param_1[1] = iVar3 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = puVar5;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_8
#undef local_4

// sym_1_DoInsertValue_0f3a10 @ 0x00902290 (SporeApp(V2).c:799059) [frame]
void sym_1_DoInsertValue_0f3a10(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        sym_1_DoRehash_0f3470(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00902c20 @ 0x00902c20 (SporeApp(V2).c:799546) [vcall_this]
uint FUN_00902c20(int *param_1, int param_2, void *param_3)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2;
  param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(param_2 + 4));
  FUN_0093a9a0(param_1,&param_2,1);
  pvVar2 = param_3;
  FUN_00902640(param_1,*(ushort **)(iVar3 + 8),param_3);
  FUN_00902640(param_1,*(ushort **)(iVar3 + 0xc),pvVar2);
  FUN_0093aa70(param_1,(uint *)(iVar3 + 0x10),1,0);
  switch(*(uint *)(iVar3 + 4)) {
  case 0: ;
  case 2: ;
  case 3: ;
  case 5: ;
    break;
  case 1: ;
    FUN_0093aa70(param_1,(uint *)(iVar3 + 0x18),1,0);
    iVar1 = *(uint *)(iVar3 + 0x18) * 2;
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        FUN_00902640(param_1,*(ushort **)(*(int *)(iVar3 + 0x14) + iVar4 * 4),param_3);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
      iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
      return (uint)(iVar3 == 0);
    }
    break;
  case 4: ;
    FUN_0093aa70(param_1,(uint *)(iVar3 + 0x14),1,0);
    iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
    return (uint)(iVar3 == 0);
  case 6: ;
    FUN_00902640(param_1,*(ushort **)(iVar3 + 0x14),pvVar2);
    FUN_00902640(param_1,*(ushort **)(iVar3 + 0x18),pvVar2);
    break;
  default: ;
    return *(uint *)(iVar3 + 4) & 0xffffff00;
  }
  iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return (uint)(iVar3 == 0);
}

// FUN_00903120 @ 0x00903120 (SporeApp(V2).c:799769)
void FUN_00903120(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    FUN_00693230(*(int *)(iVar1 + 4),*(uint *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (1 < *(uint *)(iVar1 + 8)) {
      FUN_00f47380(*(int *)(iVar1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    FUN_00693230(*(int *)(iVar1 + 4),*(uint *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (1 < *(uint *)(iVar1 + 8)) {
      FUN_00f47380(*(int *)(iVar1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00928dc0((void *)(param_1 + 8));
  FUN_00928dc0((void *)(param_1 + 8));
  return;
}

// FUN_009031a0 @ 0x009031a0 (SporeApp(V2).c:799799)
undefined4 * FUN_009031a0(void *this, int param_1)
{
  FUN_00900990(this,param_1);
  *(undefined ***)this = &PTR_FUN_0143a300;
  EA_XML_TokenIOContext_TokenIOContext_0ee750((void *)((int)this + 0x6c),param_1);
  return this;
}

// FUN_009031d0 @ 0x009031d0 (SporeApp(V2).c:799810)
void FUN_009031d0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143a300;
  FUN_00903120((int)(param_1 + 0x1b));
  FUN_009009e0(param_1);
  return;
}

// FUN_00903280 @ 0x00903280 (SporeApp(V2).c:799821)
undefined4 * FUN_00903280(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143a300;
  FUN_00903120((int)this + 0x6c);
  FUN_009009e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_009032b0 @ 0x009032b0 (SporeApp(V2).c:799835) [ci_lift, regvars, vcall_unknown_this]
void FUN_009032b0_ghidra(void)
{
  int iVar1;
  int in_EAX;
  int unaff_EBX;
  
  while (in_EAX != 0) {
    iVar1 = *(int *)(in_EAX + 4);
    (**(code **)(unaff_EBX + 0x14))(*(undefined4 *)(in_EAX + 0x10));
    (**(code **)(unaff_EBX + 0x14))(in_EAX);
    in_EAX = iVar1;
  }
  return;
}

// XML_SetUserData @ 0x00903300 (SporeApp(V2).c:799867)
void XML_SetUserData(int param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined4 *)(param_1 + 0x38) = param_3;
  return;
}

// XML_SetCharacterDataHandler @ 0x00903320 (SporeApp(V2).c:799877)
void XML_SetCharacterDataHandler(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}

// XML_SetProcessingInstructionHandler_08d140 @ 0x00903330 (SporeApp(V2).c:799886)
void XML_SetProcessingInstructionHandler_08d140(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}

// XML_ExternalEntityParserCreate @ 0x00903340 (SporeApp(V2).c:799895)
void XML_ExternalEntityParserCreate(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}

// XML_SetDefaultHandlerExpand_08d1c0 @ 0x00903350 (SporeApp(V2).c:799904)
void XML_SetDefaultHandlerExpand_08d1c0(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined1 *)(param_1 + 0x134) = 1;
  return;
}

// XML_SetDoctypeDeclHandler_08d1e0 @ 0x00903370 (SporeApp(V2).c:799914)
void XML_SetDoctypeDeclHandler_08d1e0(int param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x58) = param_3;
  return;
}

// XML_SetProcessingInstructionHandler @ 0x00903390 (SporeApp(V2).c:799924) [ci_lift, unknown_ret]
undefined4 XML_SetProcessingInstructionHandler_ghidra(int param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)(param_1 + 100) = param_2;
  *(undefined4 *)(param_1 + 0x68) = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// XML_ParserCreate @ 0x009033b0 (SporeApp(V2).c:799934)
void XML_ParserCreate(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  return;
}

// XML_SetDefaultHandlerExpand @ 0x009033c0 (SporeApp(V2).c:799943)
void XML_SetDefaultHandlerExpand(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return;
}

// FUN_00903400 @ 0x00903400 (SporeApp(V2).c:799964) [ci_lift, vcall_unknown_this]
undefined4 FUN_00903400_ghidra(int param_1, int param_2)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    *(undefined4 *)(param_1 + 0x11c) = 0x21;
    return 0;
  }
  if (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) < param_2) {
    iVar6 = *(int *)(param_1 + 0x18);
    pvVar2 = *(void **)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0x1c) - iVar6;
    iVar1 = iVar6 - (int)pvVar2;
    iVar3 = iVar1;
    if (0x400 < iVar1) {
      iVar3 = 0x400;
    }
    iVar4 = iVar5 + param_2 + iVar3;
    if (*(int *)(param_1 + 0x20) - (int)pvVar2 < iVar4) {
      iVar6 = *(int *)(param_1 + 0x20) - iVar6;
      if (iVar6 == 0) {
        iVar6 = 0x400;
      }
      do {
        iVar6 = iVar6 * 2;
      } while (iVar6 < iVar4);
      pvVar2 = (void *)(**(code **)(param_1 + 0xc))(iVar6);
      if (pvVar2 == (void *)0x0) {
        *(undefined4 *)(param_1 + 0x11c) = 1;
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0x18);
      *(void **)(param_1 + 0x20) = (void *)((int)pvVar2 + iVar6);
      if (iVar3 != 0) {
        iVar6 = iVar3 - *(int *)(param_1 + 8);
        if (0x400 < iVar6) {
          iVar6 = 0x400;
        }
        memcpy(pvVar2,(void *)(iVar3 - iVar6),(iVar6 - iVar3) + *(int *)(param_1 + 0x1c));
        (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 8));
        *(int *)(param_1 + 0x1c) =
             (int)pvVar2 + *(int *)(param_1 + 0x1c) + (iVar6 - *(int *)(param_1 + 0x18));
        *(int *)(param_1 + 0x18) = iVar6 + (int)pvVar2;
        *(void **)(param_1 + 8) = pvVar2;
        return *(undefined4 *)(param_1 + 0x1c);
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (int)pvVar2;
      *(void **)(param_1 + 0x18) = pvVar2;
      *(void **)(param_1 + 8) = pvVar2;
    }
    else if (iVar3 < iVar1) {
      iVar1 = iVar1 - iVar3;
      memmove(pvVar2,(void *)((int)pvVar2 + iVar1),iVar5 + iVar3);
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - iVar1;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar1;
      return *(undefined4 *)(param_1 + 0x1c);
    }
  }
  return *(undefined4 *)(param_1 + 0x1c);
}

// XML_StopParser @ 0x00903550 (SporeApp(V2).c:800037)
undefined4 XML_StopParser(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    if (param_2 != '\0') {
      *(undefined4 *)(param_1 + 0x11c) = 0x21;
      return 0;
    }
  }
  else if (param_2 != '\0') {
    if (*(char *)(param_1 + 0x1e8) != '\0') {
      *(undefined4 *)(param_1 + 0x11c) = 0x25;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x1e0) = 3;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x1e0) = 2;
  return 1;
}

// ParseBuffer_AtomParser_Feed_SP_QAE_NPBDI_Z @ 0x009035d0 (SporeApp(V2).c:800064)
void ParseBuffer_AtomParser_Feed_SP_QAE_NPBDI_Z(int param_1, undefined4 *param_2)
{
  *param_2 = *(undefined4 *)(param_1 + 0x1e0);
  param_2[1] = *(undefined4 *)(param_1 + 0x1e4);
  return;
}

// StartDoctypeDeclHandler_XmlParser_DOM_XHTML_EA_KAXPAXPB_W11H_Z @ 0x009035f0 (SporeApp(V2).c:800074)
int StartDoctypeDeclHandler_XmlParser_DOM_XHTML_EA_KAXPAXPB_W11H_Z(int param_1)
{
  if (*(int *)(param_1 + 0x120) != 0) {
    return (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x28)) + *(int *)(param_1 + 0x120);
  }
  return -1;
}

// AppendLineBuffer_XmlParser_DOM_XHTML_EA_IAEXPB_WI_Z @ 0x00903610 (SporeApp(V2).c:800085) [vcall_this]
int AppendLineBuffer_XmlParser_DOM_XHTML_EA_IAEXPB_WI_Z(int param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x120);
  if ((uVar1 != 0) && (*(uint *)(param_1 + 0x128) <= uVar1)) {
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
              ((void *)(param_1 + 0x90), *(int *)(param_1 + 0x90),*(uint *)(param_1 + 0x128),uVar1,param_1 + 0x198);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x120);
  }
  return *(int *)(param_1 + 0x198) + 1;
}

// XML_GetCurrentColumnNumber @ 0x00903660 (SporeApp(V2).c:800101) [vcall_this]
undefined4 XML_GetCurrentColumnNumber(int param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x120);
  if ((uVar1 != 0) && (*(uint *)(param_1 + 0x128) <= uVar1)) {
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
              ((void *)(param_1 + 0x90), *(int *)(param_1 + 0x90),*(uint *)(param_1 + 0x128),uVar1,param_1 + 0x198);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x120);
  }
  return *(undefined4 *)(param_1 + 0x19c);
}

// FUN_00903b40 @ 0x00903b40 (SporeApp(V2).c:800359)
undefined4 FUN_00903b40(int param_1)
{
  return *(undefined4 *)(param_1 + 0x11c);
}

// FUN_00903c60 @ 0x00903c60 (SporeApp(V2).c:800440) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00903c60_ghidra(undefined4 param_1, int param_2_, int param_3, int param_4_, int param_5)
{
  char param_2 = (char)param_2_;
  char param_4 = (char)param_4_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  int unaff_ESI;
  
  if ((param_5 != 0) || (param_2 != '\0')) {
    iVar1 = 0;
    if (0 < *(int *)(unaff_ESI + 0xc)) {
      piVar3 = *(int **)(unaff_ESI + 0x14);
      do {
        if (param_3 == *piVar3) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar1 < *(int *)(unaff_ESI + 0xc));
    }
    if (((param_2 != '\0') && (*(int *)(unaff_ESI + 8) == 0)) && (*(char *)(param_3 + 9) == '\0')) {
      *(int *)(unaff_ESI + 8) = param_3;
    }
  }
  iVar1 = *(int *)(unaff_ESI + 0x10);
  if (*(int *)(unaff_ESI + 0xc) == iVar1) {
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_ESI + 0x10) = 8;
      iVar1 = (**(code **)(unaff_EBX + 0xc))(0x60);
      *(int *)(unaff_ESI + 0x14) = iVar1;
      if (iVar1 != 0) goto LAB_00903cf2;
    }
    else {
      iVar2 = (**(code **)(unaff_EBX + 0x10))(*(undefined4 *)(unaff_ESI + 0x14),iVar1 * 0x18);
      if (iVar2 != 0) {
        *(int *)(unaff_ESI + 0x10) = iVar1 * 2;
        *(int *)(unaff_ESI + 0x14) = iVar2;
        goto LAB_00903cf2;
      }
    }
    return 0;
  }
LAB_00903cf2: ;
  piVar3 = (int *)(*(int *)(unaff_ESI + 0x14) + *(int *)(unaff_ESI + 0xc) * 0xc);
  piVar3[2] = param_5;
  *piVar3 = param_3;
  *(char *)(piVar3 + 1) = param_4;
  if (param_4 == '\0') {
    *(undefined1 *)(param_3 + 8) = 1;
  }
  *(int *)(unaff_ESI + 0xc) = *(int *)(unaff_ESI + 0xc) + 1;
  return 1;
}

// FUN_00903d30 @ 0x00903d30 (SporeApp(V2).c:800498) [ci_lift, regvars]
void FUN_00903d30_ghidra(void)
{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *unaff_EDI;
  
  psVar2 = unaff_EDI;
  psVar3 = unaff_EDI;
  if (*unaff_EDI != 0) {
    do {
      sVar1 = *psVar3;
      if (((sVar1 == 10) || (sVar1 == 0xd)) || (sVar1 == 0x20)) {
        if ((psVar2 != unaff_EDI) && (psVar2[-1] != 0x20)) {
          *psVar2 = 0x20;
          goto LAB_00903d6d;
        }
      }
      else {
        *psVar2 = sVar1;
LAB_00903d6d: ;
        psVar2 = psVar2 + 1;
      }
      psVar3 = psVar3 + 1;
    } while (*psVar3 != 0);
    if (psVar2 != unaff_EDI) {
      if (psVar2[-1] != 0x20) {
        *psVar2 = 0;
        return;
      }
      psVar2[-1] = 0;
      return;
    }
  }
  *psVar2 = 0;
  return;
}
