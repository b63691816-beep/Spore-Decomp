/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d03860 @ 0x00d03860 (SporeApp(V2).c:1448038)
void FUN_00d03860(void *this, uint param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00d01ab0(this,param_1,param_2);
  iVar2 = FUN_00d01410(puVar1,param_1,param_2);
  if (iVar2 != 0) {
    if (param_3 != '\0') {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 8;
      return;
    }
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffff7;
  }
  return;
}

// FUN_00d038a0 @ 0x00d038a0 (SporeApp(V2).c:1448058)
uint FUN_00d038a0(void *this, uint param_1, uint param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00d01ab0(this,param_1,param_2);
  iVar2 = FUN_00d01410(puVar1,param_1,param_2);
  if (iVar2 != 0) {
    return *(uint *)(iVar2 + 4) >> 3 & 0xffffff01;
  }
  return 0;
}

// FUN_00d039a0 @ 0x00d039a0 (SporeApp(V2).c:1448124) [frame]
uint * FUN_00d039a0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  uint *puVar2;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  FUN_009a3760(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (((param_1 != (uint *)((int)this + 4)) && (param_1[4] <= *puVar1)) &&
     ((param_1[4] < *puVar1 || (param_1[5] <= puVar1[1])))) {
    return param_1 + 6;
  }
  local_20 = *puVar1;
  local_1c = puVar1[1];
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  FUN_00d01920(this,&param_1,(int *)puVar2,&local_20);
  return param_1 + 6;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d03a40 @ 0x00d03a40 (SporeApp(V2).c:1448160) [vcall_this]
void FUN_00d03a40(int *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  
  this = param_2;
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  piVar2 = param_1;
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00565f50(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,(uint *)&param_1,1,0);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
        }
      }
      else {
        FUN_005481d0(this,puVar1,&param_1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00d03b0c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_00d03b10 @ 0x00d03b10 (SporeApp(V2).c:1448209)
void FUN_00d03b10(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00d03b10((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    puVar3 = (undefined4 *)param_1[0xb];
    while (puVar3 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
      puVar2 = (undefined4 *)puVar3[1];
      FUN_00f47380((int)puVar3);
      puVar3 = puVar2;
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00d03e00 @ 0x00d03e00 (SporeApp(V2).c:1448385) [code_label]
void FUN_00d03e00(void *this, uint *param_1, uint *param_2)
{
  extern uint LAB_00d03e52();
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  do {
    if (param_1 == param_2) {
      return;
    }
    puVar1 = *(uint **)((int)this + 4);
    puVar4 = *(uint **)this;
    iVar3 = (int)puVar1 - (int)puVar4 >> 2;
    if (0 < iVar3) {
      do {
        iVar2 = iVar3 >> 1;
        if (puVar4[iVar2] < *param_1) {
          puVar4 = puVar4 + iVar2 + 1;
          iVar2 = iVar3 + (-1 - iVar2);
        }
        iVar3 = iVar2;
      } while (0 < iVar2);
    }
    if (puVar4 == puVar1) {
LAB_00d03e52: ;
      if (puVar1 == *(uint **)((int)this + 8)) {
LAB_00d03e68: ;
        FUN_005481d0(this,puVar4,param_1);
      }
      else {
        *(uint **)((int)this + 4) = puVar1 + 1;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = *param_1;
        }
      }
    }
    else if (*param_1 < *puVar4) {
      if (puVar4 == puVar1) goto LAB_00d03e52;
      goto LAB_00d03e68;
    }
    param_1 = param_1 + 1;
  } while( true );
}

// FUN_00d03e90 @ 0x00d03e90 (SporeApp(V2).c:1448433)
int FUN_00d03e90(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = DoAllocateBuckets_e68c90(0x3c,"Simulator",0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_1[1];
    *(undefined4 *)(iVar1 + 0x18) = param_1[2];
    *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
    FUN_00d01a40((void *)(iVar1 + 0x20),(int)(param_1 + 4));
  }
  return iVar1;
}

// FUN_00d03ef0 @ 0x00d03ef0 (SporeApp(V2).c:1448451)
void FUN_00d03ef0(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if ((((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
      ((uint)param_2[4] <= *param_3)) &&
     (((uint)param_2[4] < *param_3 || ((uint)param_2[5] <= param_3[1])))) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_00d03e90(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00d03f60 @ 0x00d03f60 (SporeApp(V2).c:1448475) [frame]
void FUN_00d03f60(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar3 = *(uint **)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (puVar3 != *(uint **)(param_1 + 0xa0)) {
    do {
      local_4 = *puVar3;
      uVar1 = puVar3[3];
      puVar2 = FUN_00f41aa0((void *)(param_1 + 0xb4),&local_4);
      *puVar2 = uVar1;
      puVar2 = FUN_00564a10((void *)(param_1 + 0xcc),&local_4);
      puVar3 = puVar3 + 8;
      *puVar2 = 0;
    } while (puVar3 != *(uint **)(param_1 + 0xa0));
  }
  return;
}
#undef local_4

// FUN_00d03fd0 @ 0x00d03fd0 (SporeApp(V2).c:1448502)
int FUN_00d03fd0(int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_8;
  
  piVar5 = *(int **)(param_1 + 8);
  local_8 = 0;
  iVar4 = 0;
  if (piVar5 != (int *)(param_1 + 4)) {
    do {
      if ((piVar5[4] == param_2) || (piVar5[5] == param_2)) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
        piVar3 = eastl_RBTreeIncrement(piVar5);
        RBTreeErase(piVar5,(int *)(param_1 + 4));
        puVar2 = (undefined4 *)piVar5[0xb];
        while (puVar2 != (undefined4 *)0x0) {
          sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
          puVar1 = (undefined4 *)puVar2[1];
          FUN_00f47380((int)puVar2);
          puVar2 = puVar1;
        }
        FUN_00f47380((int)piVar5);
        local_8 = local_8 + 1;
      }
      else {
        piVar3 = eastl_RBTreeIncrement(piVar5);
      }
      iVar4 = local_8;
      piVar5 = piVar3;
    } while (piVar3 != (int *)(param_1 + 4));
  }
  return iVar4;
}

// FUN_00d04080 @ 0x00d04080 (SporeApp(V2).c:1448543)
void FUN_00d04080(void *this, undefined4 *param_1)
{
  FUN_00d03e00((void *)((int)this + 0x60),(uint *)*param_1,(uint *)param_1[1]);
  return;
}

// FUN_00d040a0 @ 0x00d040a0 (SporeApp(V2).c:1448552)
void FUN_00d040a0(void *this, undefined4 *param_1, uint *param_2)
{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)((int)this + 4);
  bVar2 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar5 = piVar3;
      if ((*param_2 < (uint)piVar5[4]) ||
         ((*param_2 <= (uint)piVar5[4] && (param_2[1] < (uint)piVar5[5])))) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        piVar3 = (int *)*piVar5;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar5;
  if (bVar2) {
    if (piVar5 == *(int **)((int)this + 8)) {
      if (((piVar5 == (int *)((int)this + 4)) || (*param_2 < (uint)piVar5[4])) ||
         ((*param_2 <= (uint)piVar5[4] && (param_2[1] < (uint)piVar5[5])))) {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
      }
      piVar3 = (int *)FUN_00d03e90(param_2);
      eastl_RBTreeInsert(piVar3,piVar5,(undefined4 *)((int)this + 4),iVar4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar3 = eastl_RBTreeDecrement(piVar5);
  }
  uVar1 = *param_2;
  if ((uVar1 <= (uint)piVar3[4]) && ((uVar1 < (uint)piVar3[4] || (param_2[1] <= (uint)piVar3[5]))))
  {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  if (((piVar5 == (int *)((int)this + 4)) || (uVar1 < (uint)piVar5[4])) ||
     ((uVar1 <= (uint)piVar5[4] && (param_2[1] < (uint)piVar5[5])))) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  piVar3 = (int *)FUN_00d03e90(param_2);
  eastl_RBTreeInsert(piVar3,piVar5,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

// FUN_00d041d0 @ 0x00d041d0 (SporeApp(V2).c:1448625)
int FUN_00d041d0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00d03b10(*(undefined4 **)(param_1 + 0x10));
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d04210 @ 0x00d04210 (SporeApp(V2).c:1448641) [vcall_this]
void FUN_00d04210(int *param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((char)param_1[8] != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 8) = 1;
  piVar1 = param_1 + 2;
  piVar2 = (int *)GetServer();
  param_1[0x22] = (int)piVar2;
  param_1[0x23] = (int)piVar1;
  param_1[0x24] = (int)&DAT_01478d74;
  param_1[0x25] = 4;
  param_1[0x26] = 0;
  if ((piVar2 != (int *)0x0) && (piVar1 != (int *)0x0)) {
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), piVar1,*(undefined4 *)((int)&DAT_01478d74 + uVar3));
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x10);
  }
  FUN_00d03f60((int)param_1);
  FUN_00d03c40(param_1);
  return;
}

// FUN_00d04290 @ 0x00d04290 (SporeApp(V2).c:1448673) [frame]
int FUN_00d04290(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  iVar2 = FUN_00d03fd0((int)this + 0x24,param_1);
  if (0 < iVar2) {
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x2c);
  }
  local_4 = *(uint **)((int)this + 0xa0);
  puVar5 = *(uint **)((int)this + 0x9c);
  if (puVar5 != local_4) {
    do {
      local_8 = *puVar5;
      iVar3 = FUN_00d03fd0((int)(puVar5 + 1),param_1);
      if (0 < iVar3) {
        uVar1 = puVar5[3];
        puVar4 = FUN_00f41aa0((void *)((int)this + 0xb4),&local_8);
        *puVar4 = uVar1;
      }
      iVar2 = iVar2 + iVar3;
      puVar5 = puVar5 + 8;
    } while (puVar5 != local_4);
  }
  return iVar2;
}
#undef local_8
#undef local_4

// FUN_00d04670 @ 0x00d04670 (SporeApp(V2).c:1448854)
undefined4 * FUN_00d04670(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_00d03e90(param_1 + 4);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(char *)(puVar1 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_00d04670((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar4 = puVar1;
  for (puVar2 = (undefined4 *)param_1[1]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[1]) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Simulator",0);
    if (puVar3 + 4 != (undefined4 *)0x0) {
      puVar3[4] = puVar2[4];
      puVar3[5] = puVar2[5];
      puVar3[6] = puVar2[6];
      puVar3[7] = puVar2[7];
      FUN_00d01a40(puVar3 + 8,(int)(puVar2 + 8));
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = puVar4;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
    puVar4[1] = puVar3;
    if ((int *)*puVar2 != (int *)0x0) {
      puVar4 = FUN_00d04670((int *)*puVar2,puVar3);
      *puVar3 = puVar4;
    }
    puVar4 = puVar3;
  }
  return puVar1;
}

// FUN_00d04750 @ 0x00d04750 (SporeApp(V2).c:1448898) [frame]
undefined4 * FUN_00d04750(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      uVar1 = *param_3;
      if (((uint)piVar2[4] < uVar1) ||
         (((uint)piVar2[4] <= uVar1 && ((uint)piVar2[5] < param_3[1])))) {
        if ((piVar2 == (int *)((int)this + 4)) ||
           ((uVar1 < (uint)piVar2[4] ||
            ((uVar1 <= (uint)piVar2[4] && (param_3[1] < (uint)piVar2[5])))))) {
          iVar4 = 0;
        }
        else {
          iVar4 = 1;
        }
        piVar3 = (int *)FUN_00d03e90(param_3);
        eastl_RBTreeInsert(piVar3,piVar2,(undefined4 *)((int)this + 4),iVar4);
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
        *param_1 = piVar3;
        return param_1;
      }
    }
  }
  else {
    piVar2 = eastl_RBTreeIncrement(param_2);
    uVar1 = *param_3;
    if ((((uint)param_2[4] < uVar1) ||
        (((uint)param_2[4] <= uVar1 && ((uint)param_2[5] < param_3[1])))) &&
       ((uVar1 < (uint)piVar2[4] || ((uVar1 <= (uint)piVar2[4] && (param_3[1] < (uint)piVar2[5])))))
       ) {
      if (*param_2 != 0) {
        piVar3 = (int *)FUN_00d03e90(param_3);
        eastl_RBTreeInsert(piVar3,piVar2,(undefined4 *)((int)this + 4),0);
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
        *param_1 = piVar3;
        return param_1;
      }
      FUN_00d03ef0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00d040a0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00d048a0 @ 0x00d048a0 (SporeApp(V2).c:1448954)
int FUN_00d048a0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00d04670(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00d049d0 @ 0x00d049d0 (SporeApp(V2).c:1448995)
int FUN_00d049d0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == (void *)param_1) {
    return (int)this;
  }
  FUN_00d03b10(*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00d04670(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00d04a60 @ 0x00d04a60 (SporeApp(V2).c:1449037)
void FUN_00d04a60(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x20) {
    FUN_00d03b10(*(undefined4 **)(uVar2 + 0x10));
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00d04aa0 @ 0x00d04aa0 (SporeApp(V2).c:1449055) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00d04aa0_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0xa88);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_a84 GHIDRA_FVAR(uint, 0xa84)
#define puStack_a80 GHIDRA_FVAR(undefined4 *, 0xa80)
#define uStack_a7c GHIDRA_FVAR(uint, 0xa7c)
#define uStack_a78 GHIDRA_FVAR(uint, 0xa78)
#define uStack_a74 GHIDRA_FVAR(uint, 0xa74)
#define uStack_a70 GHIDRA_FVAR(undefined4, 0xa70)
#define uStack_a6c GHIDRA_FVAR(undefined4, 0xa6c)
#define auStack_a68 GHIDRA_FARR(undefined1, [4], 0xa68)
#define pppuStack_a64 GHIDRA_FVAR(undefined4 ***, 0xa64)
#define pppuStack_a60 GHIDRA_FVAR(undefined4 ***, 0xa60)
#define puStack_a5c GHIDRA_FVAR(undefined4 *, 0xa5c)
#define uStack_a58 GHIDRA_FVAR(undefined4, 0xa58)
#define uStack_a54 GHIDRA_FVAR(undefined4, 0xa54)
#define uStack_a4c GHIDRA_FVAR(uint, 0xa4c)
#define iStack_a48 GHIDRA_FVAR(int, 0xa48)
#define cStack_a44 GHIDRA_FVAR(char, 0xa44)
#define uStack_a40 GHIDRA_FVAR(uint, 0xa40)
#define uStack_a3c GHIDRA_FVAR(uint, 0xa3c)
#define uStack_a38 GHIDRA_FVAR(undefined4, 0xa38)
#define uStack_a34 GHIDRA_FVAR(undefined4, 0xa34)
#define auStack_a30 GHIDRA_FARR(undefined1, [12], 0xa30)
#define puStack_a24 GHIDRA_FVAR(undefined4 *, 0xa24)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00d03b10(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_a84 = 0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&local_a84,1,0);
  uStack_a74 = 0;
  if (local_a84 != 0) {
    do {
      pppuStack_a64 = &pppuStack_a64;
      uStack_a7c = 0;
      uStack_a78 = 0;
      uStack_a70 = 0x7f7fffff;
      uStack_a6c = 0;
      puStack_a5c = (undefined4 *)0x0;
      uStack_a58 = 0;
      uStack_a54 = 0;
      pppuStack_a60 = pppuStack_a64;
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,&uStack_a7c,1,0);
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,&uStack_a78,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00692f90(auStack_a14,&uStack_a70,((int)GIMG(0x1582008)),0x1a80d26);
      FUN_00693e10(auStack_a14,param_1);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_a40 = uStack_a7c;
      uStack_a3c = uStack_a78;
      uStack_a38 = uStack_a70;
      uStack_a34 = uStack_a6c;
      FUN_00d01a40(auStack_a30,(int)auStack_a68);
      uStack_a4c = uStack_a4c & 0xffffff00;
      FUN_00d040a0(param_2,&iStack_a48,&uStack_a40);
      puVar2 = puStack_a24;
      while (puVar2 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
        puStack_a80 = (undefined4 *)puVar2[1];
        FUN_00f47380((int)puVar2);
        puVar2 = puStack_a80;
      }
      puVar2 = puStack_a5c;
      if (cStack_a44 == '\0') {
        *(undefined4 *)(iStack_a48 + 0x18) = uStack_a70;
        *(undefined4 *)(iStack_a48 + 0x1c) = uStack_a6c;
        FUN_00d02250((void *)(iStack_a48 + 0x20),(int)auStack_a68);
        puVar2 = puStack_a5c;
      }
      while (puVar2 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
        puStack_a80 = (undefined4 *)puVar2[1];
        FUN_00f47380((int)puVar2);
        puVar2 = puStack_a80;
      }
      uStack_a74 = uStack_a74 + 1;
    } while (uStack_a74 < local_a84);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_a84
#undef puStack_a80
#undef uStack_a7c
#undef uStack_a78
#undef uStack_a74
#undef uStack_a70
#undef uStack_a6c
#undef auStack_a68
#undef pppuStack_a64
#undef pppuStack_a60
#undef puStack_a5c
#undef uStack_a58
#undef uStack_a54
#undef uStack_a4c
#undef iStack_a48
#undef cStack_a44
#undef uStack_a40
#undef uStack_a3c
#undef uStack_a38
#undef uStack_a34
#undef auStack_a30
#undef puStack_a24
#undef auStack_a14

// FUN_00d04cd0 @ 0x00d04cd0 (SporeApp(V2).c:1449154)
undefined4 * FUN_00d04cd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      FUN_00d048a0(param_3 + 1,(int)(param_1 + 1));
    }
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d04d10 @ 0x00d04d10 (SporeApp(V2).c:1449173)
void FUN_00d04d10(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01478e44;
  param_1[2] = &PTR_LAB_01478e34;
  param_1[3] = &PTR_LAB_01478e10;
  FUN_00d03b10((undefined4 *)param_1[0xc]);
  puVar1 = param_1 + 10;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x3c]);
  if (param_1[0x33] != 0) {
    FUN_00f47380(param_1[0x33]);
  }
  if (param_1[0x2d] != 0) {
    FUN_00f47380(param_1[0x2d]);
  }
  FUN_00d04a60(param_1 + 0x27);
  piVar2 = (int *)param_1[0x22];
  if (piVar2 != (int *)0x0) {
    param_1[0x22] = 0;
    FUN_00571db0(piVar2,param_1[0x23],param_1[0x24],param_1[0x25],param_1[0x26]);
  }
  if (param_1[0x18] != 0) {
    FUN_00f47380(param_1[0x18]);
  }
  if (param_1[0x12] != 0) {
    FUN_00f47380(param_1[0x12]);
  }
  FUN_00d03b10((undefined4 *)param_1[0xc]);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00d04e60 @ 0x00d04e60 (SporeApp(V2).c:1449217)
void FUN_00d04e60(int param_1)
{
  *(int *)(param_1 + -4) = *(int *)(param_1 + -4) + 1;
  return;
}

// FUN_00d04e90 @ 0x00d04e90 (SporeApp(V2).c:1449226) [frame]
uint * FUN_00d04e90(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  uint *puVar2;
#define local_48 GHIDRA_FARR(undefined1, [4], 0x48)
#define local_44 GHIDRA_FVAR(undefined4 **, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  puVar1 = param_1;
  FUN_009a3760(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (((param_1 != (uint *)((int)this + 4)) && (param_1[4] <= *puVar1)) &&
     ((param_1[4] < *puVar1 || (param_1[5] <= puVar1[1])))) {
    return param_1 + 6;
  }
  local_44 = &local_44;
  local_20 = 0;
  local_2c = *puVar1;
  local_28 = puVar1[1];
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_24 = 0x7f7fffff;
  local_40 = local_44;
  FUN_00d01a40(local_1c,(int)local_48);
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  FUN_00d04750(this,&param_1,(int *)puVar2,&local_2c);
  puVar1 = param_1;
  sym_1_DoNukeSubtree_12a3b0(local_10);
  sym_1_DoNukeSubtree_12a3b0(local_3c);
  return puVar1 + 6;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10

// FUN_00d04f90 @ 0x00d04f90 (SporeApp(V2).c:1449271)
undefined4 * FUN_00d04f90(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00d049d0(param_3 + 1,(int)(param_1 + 1));
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d04fd0 @ 0x00d04fd0 (SporeApp(V2).c:1449288)
undefined4 * FUN_00d04fd0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x20;
    puVar2 = param_3 + -8;
    *puVar2 = *(undefined4 *)(param_2 + -0x20);
    FUN_00d049d0(param_3 + -7,param_2 + -0x1c);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00d05010 @ 0x00d05010 (SporeApp(V2).c:1449310) [ci_lift, unknown_ret]
undefined4 FUN_00d05010_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  param_1[3] = &PTR_purecall_01444424;
  *param_1 = &PTR_FUN_01478e44;
  param_1[2] = &PTR_LAB_01478e34;
  param_1[3] = &PTR_LAB_01478e10;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  puVar1 = param_1 + 10;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  puVar1 = param_1 + 0x3a;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *puVar1 = puVar1;
  param_1[0x3b] = puVar1;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d05120 @ 0x00d05120 (SporeApp(V2).c:1449374)
undefined4 * FUN_00d05120(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d04d10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d051e0 @ 0x00d051e0 (SporeApp(V2).c:1449418)
undefined4 * FUN_00d051e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00d04f90(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    iVar2 = ((uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) >> 5) + 1;
    puVar1 = puVar1 + 1;
    do {
      FUN_00d03b10((undefined4 *)puVar1[3]);
      puVar1 = puVar1 + 8;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 5) * -0x20;
  return param_1;
}

// FUN_00d05240 @ 0x00d05240 (SporeApp(V2).c:1449440)
void FUN_00d05240(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-8];
      FUN_00d048a0(puVar1 + 1,(int)(puVar1 + -7));
    }
    FUN_00d04fd0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -8),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00d049d0(param_1 + 1,(int)(param_2 + 1));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 5;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00d052f4;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 5,"Simulator",0);
LAB_00d052f4: ;
  puVar1 = *(undefined4 **)this;
  puVar2 = FUN_00d04cd0(puVar1,param_1,local_8);
  FUN_00d041d0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    FUN_00d048a0(puVar2 + 1,(int)(param_2 + 1));
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00d04cd0(param_1,puVar1,puVar2 + 8);
  FUN_00d041d0((int)param_1,(int)puVar1,(int)(puVar2 + 8));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 8;
  return;
}

// FUN_00d05380 @ 0x00d05380 (SporeApp(V2).c:1449499)
int FUN_00d05380(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 5;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00d048a0(puVar1 + 1,(int)(param_2 + 1));
      return iVar2 * 0x20 + *(int *)this;
    }
  }
  else {
    FUN_00d05240(this,param_1,param_2);
  }
  return iVar2 * 0x20 + *(int *)this;
}

// FUN_00d053e0 @ 0x00d053e0 (SporeApp(V2).c:1449525)
#undef DAT_0169d410
#undef DAT_0169d414
#undef _DAT_01581f44
#define DAT_0169d410 (*(undefined * *)GIMG(0x169d410))
#define DAT_0169d414 (*(undefined * *)GIMG(0x169d414))
#define _DAT_01581f44 (*(undefined4 *)GIMG(0x1581f44))
void FUN_00d053e0(int param_1)
{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  
  FUN_00d03b10(*(undefined4 **)(param_1 + 0x30));
  iVar1 = param_1 + 0x28;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x2c) = iVar1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x2c);
  FUN_00d051e0((void *)(param_1 + 0x9c),*(undefined4 **)(param_1 + 0x9c),
               *(undefined4 **)(param_1 + 0xa0));
  erase_0a5f80((void *)(param_1 + 0xb4),*(undefined4 **)(param_1 + 0xb4),
               *(undefined4 **)(param_1 + 0xb8));
  FUN_00530c80((void *)(param_1 + 0xcc),*(undefined4 **)(param_1 + 0xcc),
               *(undefined4 **)(param_1 + 0xd0));
  pvVar2 = *(void **)(param_1 + 0x4c);
  pvVar3 = *(void **)(param_1 + 0x48);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  pvVar2 = *(void **)(param_1 + 100);
  pvVar3 = *(void **)(param_1 + 0x60);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x2c);
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xf0));
  iVar1 = param_1 + 0xe8;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0xec) = iVar1;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  FUN_00d0c930(DAT_01581f3c);
  pvVar3 = DAT_0169d414;
  pvVar2 = DAT_0169d410;
  PTR_LOOP_01581f34 = (undefined *)&PTR_LOOP_01581f34;
  PTR_LOOP_01581f38 = (undefined *)&PTR_LOOP_01581f34;
  DAT_01581f3c = (undefined4 *)0x0;
  DAT_01581f40 = 0;
  _DAT_01581f44 = 0;
  memcpy(DAT_0169d410,DAT_0169d414,0);
  DAT_0169d414 = (void *)((int)DAT_0169d414 + ((int)pvVar3 - (int)pvVar2 >> 2) * -4);
  piVar4 = *(int **)(param_1 + 0x88);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x88) = 0;
    FUN_00571db0(piVar4,*(undefined4 *)(param_1 + 0x8c),*(int *)(param_1 + 0x90),
                 *(uint *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98));
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}
#undef DAT_0169d410
#undef DAT_0169d414
#undef _DAT_01581f44
#define DAT_0169d410 (*(undefined4 *)GIMG(0x169d410))
#define DAT_0169d414 (*(undefined4 * *)GIMG(0x169d414))

// FUN_00d05560 @ 0x00d05560 (SporeApp(V2).c:1449585)
undefined4 FUN_00d05560(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00d01210(*(uint **)this,(int)puVar1,param_1);
  if (((puVar2 == puVar1) || (*param_1 < *puVar2)) || (puVar2 == puVar2 + 8)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    if (puVar2 + 8 < puVar1) {
      FUN_00d04f90(puVar2 + 8,puVar1,puVar2);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x20;
    FUN_00d03b10(*(undefined4 **)(*(int *)((int)this + 4) + 0x10));
    return 1;
  }
  return 0;
}

// FUN_00d055d0 @ 0x00d055d0 (SporeApp(V2).c:1449609) [frame]
uint * FUN_00d055d0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x40);
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
#define local_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 ***, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 ***, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar3 = (uint *)FUN_00d01210(*(uint **)this,(int)puVar1,param_1);
  if ((puVar3 == puVar1) || (*param_1 < *puVar3)) {
    local_38 = &local_38;
    local_30 = (undefined4 *)0x0;
    local_2c = 0;
    local_28 = 0;
    local_20 = *param_1;
    local_34 = local_38;
    FUN_00d048a0(local_1c,(int)local_3c);
    uVar2 = local_20;
    puVar1 = *(uint **)((int)this + 4);
    puVar4 = puVar3;
    puVar5 = puVar1;
    if ((puVar3 != puVar1) && (local_20 < *puVar3)) {
      puVar4 = *(uint **)this;
      puVar5 = puVar3;
    }
    puVar3 = (uint *)FUN_00d01210(puVar4,(int)puVar5,&local_20);
    if ((puVar3 == puVar1) || (uVar2 < *puVar3)) {
      puVar3 = (uint *)FUN_00d05380(this,puVar3,&local_20);
    }
    FUN_00d03b10(local_10);
    FUN_00d03b10(local_30);
  }
  return puVar3 + 1;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10

// FUN_00d056c0 @ 0x00d056c0 (SporeApp(V2).c:1449657) [frame]
void FUN_00d056c0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  uint uVar1;
  int iVar2;
  uint *puVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  iVar2 = FUN_010212a0();
  local_4 = (void *)XML_GetIdAttributeIndex_08d0e0(iVar2);
  this_00 = (void *)((int)this + 0x9c);
  FUN_00d05560(this_00,(uint *)&local_4);
  puVar3 = FUN_00d055d0(this_00,(uint *)&local_4);
  FUN_00d049d0(puVar3,param_1 + 0x24);
  puVar3 = FUN_00d055d0(this_00,(uint *)&local_4);
  uVar1 = puVar3[2];
  puVar3 = FUN_00f41aa0((void *)((int)this + 0xb4),(uint *)&local_4);
  *puVar3 = uVar1;
  return;
}
#undef local_4

// FUN_00d05730 @ 0x00d05730 (SporeApp(V2).c:1449682) [code_label, frame]
uint * FUN_00d05730(void *this, undefined4 param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d05813();
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_00d009a0(&param_2,&param_3);
  uVar1 = param_3;
  uVar3 = param_2;
  local_8 = param_2;
  local_4 = param_3;
  iVar2 = FUN_010212a0();
  if (iVar2 != 0) {
    uVar3 = FUN_00ba6650(uVar3);
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_00ba6650(uVar1);
      if ((char)uVar3 != '\0') goto LAB_00d05813;
    }
    uVar3 = XML_GetIdAttributeIndex_08d0e0(iVar2);
    puVar5 = *(uint **)((int)this + 0xa0);
    param_2 = uVar3;
    puVar4 = (uint *)FUN_00d01210(*(uint **)((int)this + 0x9c),(int)puVar5,&param_2);
    if (((puVar4 == puVar5) || (uVar3 < *puVar4)) || (puVar4 == puVar4 + 8)) {
      puVar4 = puVar5;
    }
    if (puVar4 != *(uint **)((int)this + 0xa0)) {
      puVar5 = FUN_00d04e90(puVar4 + 1,&local_8);
      puVar4 = FUN_00d055d0((void *)((int)this + 0x9c),&param_2);
      uVar3 = puVar4[2];
      puVar4 = FUN_00f41aa0((void *)((int)this + 0xb4),&param_2);
      *puVar4 = uVar3;
      return puVar5;
    }
  }
LAB_00d05813: ;
  puVar5 = FUN_00d04e90((void *)((int)this + 0x24),&local_8);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x2c);
  return puVar5;
}
#undef local_8
#undef local_4

// FUN_00d06240 @ 0x00d06240 (SporeApp(V2).c:1450130) [ci_lift, unknown_ret]
undefined4 FUN_00d06240_ghidra(void *this, float *param_1, float *param_2, uint param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  uint *puVar1;
  
  puVar1 = FUN_00d01ab0(this,(uint)param_1,(uint)param_2);
  FUN_00d05d90(this,puVar1,param_1,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d06400 @ 0x00d06400 (SporeApp(V2).c:1450221) [frame]
void FUN_00d06400(float *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  float fVar2;
  float *pfVar3;
  void *_Src;
  void *_Dst;
  uint *puVar4;
  int *piVar5;
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  if (param_1[0x12] != param_1[0x13]) {
    local_4 = param_1;
    if ((float *)ghidra_f2p(param_1[0x1e]) != param_1 + 10) {
      do {
        puVar1 = (uint *)ghidra_f2p(param_1[0x13]);
        fVar2 = param_1[0x1e];
        pfVar3 = *(float **)((int)fVar2 + 0x10);
        local_4 = pfVar3;
        puVar4 = FUN_00555a20((uint *)ghidra_f2p(param_1[0x12]),(int)puVar1,(uint *)&local_4);
        if (((puVar4 == puVar1) || (pfVar3 < (float *)*puVar4)) || (puVar4 == puVar4 + 1)) {
          puVar4 = puVar1;
        }
        if (puVar4 != puVar1) {
          FUN_00d06030(param_1,param_1 + 9,pfVar3,*(float **)((int)fVar2 + 0x14));
        }
        piVar5 = eastl_RBTreeIncrement((int *)ghidra_f2p(param_1[0x1e]));
        param_1[0x1e] = ghidra_p2f((void *)(piVar5));
      } while ((float *)ghidra_f2p(param_1[0x1e]) != param_1 + 10);
    }
    _Src = (void *)ghidra_f2p(param_1[0x13]);
    _Dst = (void *)ghidra_f2p(param_1[0x12]);
    memcpy(_Dst,_Src,0);
    param_1[0x13] = (float)((int)param_1[0x13] + ((int)_Src - (int)_Dst >> 2) * -4);
    param_1[0x1e] = param_1[0xb];
  }
  return;
}
#undef local_4

// FUN_00d064b0 @ 0x00d064b0 (SporeApp(V2).c:1450263)
void FUN_00d064b0(void *this, int param_1, float *param_2, uint param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  int iVar1;
  void *this_00;
  float *pfVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  
  iVar1 = FUN_00b3d300();
  this_00 = (void *)FUN_00f67d90(iVar1);
  pfVar2 = (float *)FUN_01021090();
  piVar5 = *(int **)(param_1 + 8);
  do {
    if (piVar5 == (int *)(param_1 + 4)) {
      return;
    }
    if (((float *)piVar5[4] == param_2) && (uVar3 = FUN_00ba6650(piVar5[5]), (char)uVar3 != '\0')) {
      if ((param_2 != pfVar2) || (uVar3 = FUN_00c7a890(this_00,piVar5[5]), (char)uVar3 != '\0')) {
        pfVar6 = param_2;
        pfVar7 = (float *)piVar5[5];
LAB_00d0656a: ;
        uVar3 = param_3;
        fVar8 = param_4;
        puVar4 = FUN_00d01ab0(this,(uint)pfVar6,(uint)pfVar7);
        FUN_00d05d90(this,puVar4,pfVar6,pfVar7,uVar3,fVar8);
      }
    }
    else if ((((float *)piVar5[5] == param_2) &&
             (uVar3 = FUN_00ba6650(piVar5[4]), (char)uVar3 != '\0')) &&
            ((param_2 != pfVar2 || (uVar3 = FUN_00c7a890(this_00,piVar5[4]), (char)uVar3 != '\0'))))
    {
      pfVar6 = (float *)piVar5[4];
      pfVar7 = param_2;
      goto LAB_00d0656a;
    }
    piVar5 = eastl_RBTreeIncrement(piVar5);
  } while( true );
}

// FUN_00d06710 @ 0x00d06710 (SporeApp(V2).c:1450400) [code_label, frame]
void FUN_00d06710(void *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00d0686f();
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  undefined *puVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  void *this;
  int *piVar11;
#define local_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(float *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(longlong, [2], 0x18)
  
  piVar11 = (int *)((int)param_1 + 0x14);
  if (*piVar11 != 0) {
    bVar6 = false;
    puVar7 = (undefined *)FUN_00b5b800();
    iVar10 = DAT_0169cc70;
    if (((puVar7 != &DAT_01654c02) && (iVar10 = DAT_0169cc6c, puVar7 != &DAT_01654c04)) &&
       (iVar10 = 10000, puVar7 == &DAT_01654c05)) {
      bVar6 = true;
      iVar10 = DAT_0169cc68;
    }
    fVar3 = (float)iVar10;
    if (iVar10 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar5 = (float)*piVar11;
    if (*piVar11 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    fVar4 = (float)*param_3;
    if (*param_3 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar4 = fVar4 / (fVar3 / fVar5);
    local_28 = (int)ROUND(fVar4);
    if (fVar4 < (float)local_28) {
      local_28 = local_28 + -1;
    }
    if (0 < local_28) {
      local_18[0] = (longlong)ROUND((float)local_28 * (fVar3 / fVar5));
      *param_3 = *param_3 - (int)local_18[0];
      if (0 < local_28) {
        do {
          pfVar1 = *(float **)(*param_2 + 0x10);
          pfVar2 = *(float **)(*param_2 + 0x14);
          local_2c = pfVar2;
          local_24 = pfVar1;
          if (bVar6) {
            uVar8 = FUN_00ba6650((uint)pfVar1);
            if (((char)uVar8 == '\0') &&
               ((pfVar9 = (float *)FUN_01021090(), pfVar1 == pfVar9 || (pfVar2 == pfVar9)))) {
              iVar10 = FUN_01002bd0();
              iVar10 = *(int *)(iVar10 + 0x30);
              this = (void *)(iVar10 + 0xe4);
              piVar11 = (int *)sym_1_find_5c3d00(this,&local_1c,(uint *)&local_24);
              iVar10 = iVar10 + 0xe8;
              if ((*piVar11 == iVar10) &&
                 (piVar11 = (int *)sym_1_find_5c3d00(this,(int *)local_18,(uint *)&local_2c),
                 *piVar11 == iVar10)) goto LAB_00d0686f;
            }
          }
          else {
LAB_00d0686f: ;
            FUN_00d06030(local_20,param_1,pfVar1,local_2c);
          }
          piVar11 = eastl_RBTreeIncrement((int *)*param_2);
          *param_2 = (int)piVar11;
          if (piVar11 == (int *)((int)param_1 + 4)) {
            *param_2 = *(int *)((int)param_1 + 8);
          }
          local_28 = local_28 + -1;
        } while (local_28 != 0);
      }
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

// FUN_00d068c0 @ 0x00d068c0 (SporeApp(V2).c:1450491)
void FUN_00d068c0(void *this, float *param_1, uint param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int iVar1;
  int iVar2;
  
  FUN_00d064b0(this,(int)this + 0x24,param_1,param_2,param_3);
  iVar1 = *(int *)((int)this + 0xa0);
  for (iVar2 = *(int *)((int)this + 0x9c); iVar2 != iVar1; iVar2 = iVar2 + 0x20) {
    FUN_00d064b0(this,iVar2 + 4,param_1,param_2,param_3);
  }
  return;
}

// FUN_00d06a50 @ 0x00d06a50 (SporeApp(V2).c:1450575) [frame]
void FUN_00d06a50(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  float *pfVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined *puVar7;
  int *piVar8;
  uint *puVar9;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + param_1;
  FUN_00d06710((void *)((int)this + 0x24),(int *)((int)this + 0x40),(int *)((int)this + 0x44));
  iVar3 = FUN_010212a0();
  if (iVar3 != 0) {
    uVar4 = XML_GetIdAttributeIndex_08d0e0(iVar3);
    puVar9 = *(uint **)((int)this + 0xa0);
    param_1 = uVar4;
    puVar5 = (uint *)FUN_00d01210(*(uint **)((int)this + 0x9c),(int)puVar9,&param_1);
    if (((puVar5 != puVar9) && (*puVar5 <= uVar4)) && (puVar5 != puVar5 + 8)) {
      puVar9 = puVar5;
    }
    if (puVar9 != *(uint **)((int)this + 0xa0)) {
      puVar5 = FUN_00564a10((void *)((int)this + 0xcc),&param_1);
      *puVar5 = *puVar5 + *(int *)((int)this + 0x44);
      puVar6 = FUN_00f41aa0((void *)((int)this + 0xb4),&param_1);
      FUN_00d06710(puVar9 + 1,(int *)puVar6,(int *)puVar5);
    }
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c05) {
    iVar3 = *(int *)((int)this + 0x48);
    if ((iVar3 == *(int *)((int)this + 0x4c)) &&
       (*(int *)((int)this + 0x60) != *(int *)((int)this + 100))) {
      *(int *)((int)this + 0x48) = *(int *)((int)this + 0x60);
      *(int *)((int)this + 0x60) = iVar3;
      uVar1 = *(undefined4 *)((int)this + 0x4c);
      *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 100);
      *(undefined4 *)((int)this + 100) = uVar1;
      uVar1 = *(undefined4 *)((int)this + 0x50);
      *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x68);
      *(undefined4 *)((int)this + 0x68) = uVar1;
      *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x2c);
    }
    if (*(int *)((int)this + 0x48) != *(int *)((int)this + 0x4c)) {
      local_8 = 0;
      local_c = 0;
      param_1 = param_1 & 0xffffff00;
      do {
        if ((99 < local_8) || (9 < local_c)) {
          if ((char)param_1 == '\0') {
            return;
          }
          break;
        }
        puVar9 = *(uint **)((int)this + 0x4c);
        iVar3 = *(int *)((int)this + 0x78);
        pfVar2 = *(float **)(iVar3 + 0x10);
        local_4 = pfVar2;
        puVar5 = FUN_00555a20(*(uint **)((int)this + 0x48),(int)puVar9,(uint *)&local_4);
        if (((puVar5 == puVar9) || (pfVar2 < (float *)*puVar5)) || (puVar5 == puVar5 + 1)) {
          puVar5 = puVar9;
        }
        if (puVar5 != puVar9) {
          FUN_00d06030(this,(void *)((int)this + 0x24),pfVar2,*(float **)(iVar3 + 0x14));
          local_c = local_c + 1;
        }
        piVar8 = eastl_RBTreeIncrement(*(int **)((int)this + 0x78));
        *(int **)((int)this + 0x78) = piVar8;
        if (piVar8 == (int *)((int)this + 0x28)) {
          param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
        }
        local_8 = local_8 + 1;
      } while ((char)param_1 == '\0');
      _Src = *(void **)((int)this + 0x4c);
      _Dst = *(void **)((int)this + 0x48);
      memcpy(_Dst,_Src,0);
      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + ((int)_Src - (int)_Dst >> 2) * -4;
      *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x2c);
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d06d40 @ 0x00d06d40 (SporeApp(V2).c:1450668)
undefined4 * FUN_00d06d40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01478fa8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01478f94;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_01478ed0;
  FUN_00c8a420((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d06e70 @ 0x00d06e70 (SporeApp(V2).c:1450684)
undefined4 * FUN_00d06e70(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  param_1[0xd] = &PTR_LAB_01478ed0;
  *param_1 = &PTR_FUN_01478fa8;
  param_1[1] = &PTR_LAB_01478f94;
  param_1[0x42] = 0;
  return param_1;
}

// FUN_00d06eb0 @ 0x00d06eb0 (SporeApp(V2).c:1450698) [vcall_this]
undefined4 * FUN_00d06eb0(void *this, int *param_1)
{
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_01479068;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  piVar1 = *(int **)((int)this + 8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00d06f00 @ 0x00d06f00 (SporeApp(V2).c:1450721) [ci_lift, frame, vcall_this]
void FUN_00d06f00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  void *this;
  int *piVar1;
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  this = (void *)FUN_00bd9bf0(*(int *)(param_1 + 8));
  FUN_00bf01f0(this,0,'\0');
  FUN_00bf01f0(this,1,'\0');
  FUN_00bf01f0(this,2,'\0');
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256701,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256702,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256705,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256706,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256703,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256704,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  return;
}
#undef local_40

// FUN_00d070b0 @ 0x00d070b0 (SporeApp(V2).c:1450767) [vcall_this]
undefined4 * FUN_00d070b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01479068;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d07420 @ 0x00d07420 (SporeApp(V2).c:1450911) [vcall_this]
undefined4 * FUN_00d07420(void *this, int *param_1)
{
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_01479098;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  piVar1 = *(int **)((int)this + 8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00d07590 @ 0x00d07590 (SporeApp(V2).c:1450987) [vcall_this]
undefined4 * FUN_00d07590(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01479098;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d075d0 @ 0x00d075d0 (SporeApp(V2).c:1451005) [ci_lift, frame, vcall_this]
undefined4 FUN_00d075d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 uVar6;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 4);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 4) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[2] = 0x40464100;
  local_c[1] = 0x510a95b;
  local_c[0] = -0x51b184a5;
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 4),local_c,'\x01',0x5b598fa);
  if ((char)uVar4 != '\0') {
    FUN_008121b0(*(void **)((int)this + 4),param_1,'\x01',0x5b598fa);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x53439d0,'\x01');
    if (piVar3 != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
      (**(code **)(*piVar3 + 100))((void *)(piVar3), -(pfVar5[2] - *pfVar5),0);
    }
    pfVar5 = (float *)FUN_00b6f0c0();
    uVar4 = FUN_00458a40(pfVar5);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6270a65,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6270a66,'\x01');
    uVar6 = 0;
    if (piVar3 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
    }
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_c

// FUN_00d07720 @ 0x00d07720 (SporeApp(V2).c:1451062) [vcall_this]
undefined4 * FUN_00d07720(void *this, int *param_1)
{
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_014790c8;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  piVar1 = *(int **)((int)this + 8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00d07770 @ 0x00d07770 (SporeApp(V2).c:1451085) [ci_lift, frame, vcall_this]
void FUN_00d07770_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  void *this;
  int *piVar1;
  int iVar2;
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x84);
  this = (void *)FUN_00b3d300();
  piVar1 = FUN_00b25f40(this,iVar2);
  if (piVar1 != (int *)0x0) {
    FUN_00bf0c60(piVar1,2,-1,0,'\0');
    FUN_00bf0c60(piVar1,2,-1,1,'\0');
    FUN_00bf0c60(piVar1,2,-1,2,'\0');
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x62770ed,'\x01');
    if (piVar1 != (int *)0x0) {
      FUN_009399c0((int)local_40);
      (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x62770ee,'\x01');
    if (piVar1 != (int *)0x0) {
      FUN_009399c0((int)local_40);
      (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x62770ef,'\x01');
    if (piVar1 != (int *)0x0) {
      FUN_009399c0((int)local_40);
      (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
    }
  }
  return;
}
#undef local_40

// FUN_00d07890 @ 0x00d07890 (SporeApp(V2).c:1451121) [vcall_this]
undefined4 * FUN_00d07890(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014790c8;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d078d0 @ 0x00d078d0 (SporeApp(V2).c:1451139) [ci_lift, frame, vcall_this]
undefined4 FUN_00d078d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 uVar6;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 4);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 4) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[2] = 0x40464100;
  local_c[1] = 0x510a95b;
  local_c[0] = 0x23ccc8ad;
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 4),local_c,'\x01',0x5b598fa);
  if ((char)uVar4 != '\0') {
    FUN_008121b0(*(void **)((int)this + 4),param_1,'\x01',0x5b598fa);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x53439d0,'\x01');
    if (piVar3 != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
      (**(code **)(*piVar3 + 100))((void *)(piVar3), -(pfVar5[2] - *pfVar5),0);
    }
    pfVar5 = (float *)FUN_00b6f0c0();
    uVar4 = FUN_00458a40(pfVar5);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62770e0,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62770e1,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62770e2,'\x01');
    uVar6 = 0;
    if (piVar3 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
    }
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_c

// FUN_00d07a40 @ 0x00d07a40 (SporeApp(V2).c:1451200)
undefined4 * FUN_00d07a40(void *this, undefined4 param_1)
{
  FUN_008014a0(this);
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined ***)this = &PTR_FUN_014790f4;
  return this;
}

// FUN_00d07a80 @ 0x00d07a80 (SporeApp(V2).c:1451211)
undefined4 * FUN_00d07a80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014790f4;
  FUN_008014b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d07ab0 @ 0x00d07ab0 (SporeApp(V2).c:1451224) [code_label, regvars, vcall_this]
int FUN_00d07ab0(int param_1)
{
  extern uint LAB_00d07b87();
  extern uint LAB_0137e8e0();
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  void *this;
  uint3 extraout_var;
  uint uVar8;
  int iStack_4;
  
  piVar2 = (int *)FUN_00b3d240();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xe89adf71);
    iVar4 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xe9cb8ba);
    iVar5 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &LAB_0137e8e0);
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x436f315);
    iVar6 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x175cdc9);
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      if (cVar1 == '\0') goto LAB_00d07b87;
    }
    if (iVar4 == 0) {
      if (iVar5 == 0) {
        if (iStack_4 == 0) {
          if (iVar6 == 0) goto LAB_00d07b87;
          piVar2 = (int *)(iVar6 + 0x70);
        }
        else {
          piVar2 = (int *)(iStack_4 + 0x34);
        }
        goto LAB_00d07b75;
      }
      cVar1 = (**(code **)(*(int *)(iVar5 + 0x34) + 0x58))((void *)(iVar5 + 0x34));
      if (cVar1 == '\0') goto LAB_00d07b87;
      uVar7 = FUN_00d09740(*(void **)(param_1 + 8),iVar5);
      cVar1 = (char)uVar7;
    }
    else {
      piVar2 = (int *)(iVar4 + 0x34);
LAB_00d07b75: ;
      cVar1 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    }
    if (cVar1 != '\0') {
      uVar8 = 0x648fbf1;
      goto LAB_00d07b8c;
    }
  }
LAB_00d07b87: ;
  uVar8 = 0x1002;
LAB_00d07b8c: ;
  this = (void *)FUN_0067cab0();
  FUN_00801bb0(this,uVar8);
  return (uint)extraout_var << 8;
}

// FUN_00d08a70 @ 0x00d08a70 (SporeApp(V2).c:1451658) [ci_lift]
undefined4 FUN_00d08a70_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x2b8) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x2b8) = 0;
  }
  return 0;
}

// FUN_00d08aa0 @ 0x00d08aa0 (SporeApp(V2).c:1451670) [ci_lift, regvars, stackref]
void FUN_00d08aa0_ghidra(void)
{
  undefined4 stack0x00000004;
  int iVar1;
  void *this;
  undefined4 in_stack_00000010;
  float *pfVar2;
  
  iVar1 = FUN_00b3d280();
  if (iVar1 != 0) {
    pfVar2 = (float *)&stack0x00000004;
    this = (void *)FUN_00b3d280();
    FUN_00b13bb0(this,pfVar2,in_stack_00000010);
  }
  return;
}

// FUN_00d08ad0 @ 0x00d08ad0 (SporeApp(V2).c:1451689) [ci_lift, regvars]
void FUN_00d08ad0_ghidra(void)
{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  uint uVar4;
  int *unaff_ESI;
  
  if (((unaff_ESI != (int *)0x0) && (uVar2 = FUN_00b673c0(unaff_ESI), (char)uVar2 != '\0')) &&
     (puVar3 = (undefined *)FUN_00b5b800(), puVar3 != &DAT_01654c02)) {
    if (puVar3 + -0x1654c04 < (undefined *)0x2) {
      cVar1 = FUN_00b188b0(unaff_ESI);
      if (cVar1 != '\0') {
        return;
      }
      uVar2 = FUN_00b18740(unaff_ESI);
      if (((char)uVar2 != '\0') && (uVar4 = FUN_00b18760(unaff_ESI), (char)uVar4 == '\0')) {
        return;
      }
      uVar2 = FUN_00b187b0(unaff_ESI);
      if ((char)uVar2 != '\0') {
        return;
      }
      uVar2 = FUN_00b18790(unaff_ESI);
      if ((char)uVar2 != '\0') {
        return;
      }
      uVar2 = FUN_00b187f0(unaff_ESI);
      if ((char)uVar2 != '\0') {
        return;
      }
    }
    FUN_00b69990(unaff_ESI);
  }
  return;
}

// FUN_00d08d70 @ 0x00d08d70 (SporeApp(V2).c:1451863)
undefined4 FUN_00d08d70(void)
{
  return DAT_0169d580;
}

// FUN_00d08ec0 @ 0x00d08ec0 (SporeApp(V2).c:1451871) [vcall_this]
undefined4 FUN_00d08ec0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xee9b2232);
    return uVar1;
  }
  return 0;
}

// FUN_00d08f00 @ 0x00d08f00 (SporeApp(V2).c:1451899) [vcall_this]
undefined4 FUN_00d08f00(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xecade42);
    return uVar1;
  }
  return 0;
}

// FUN_00d08f30 @ 0x00d08f30 (SporeApp(V2).c:1451913)
undefined4 * FUN_00d08f30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014793d8;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014792b8;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00d091c0 @ 0x00d091c0 (SporeApp(V2).c:1452034) [ci_lift, regvars, vcall_this]
int * FUN_00d091c0_ghidra(int param_1)
{
  void *this;
  undefined *puVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int unaff_retaddr;
  uint uVar5;
  
  if ((*(int **)(param_1 + 0x40) != (int *)0x0) &&
     (this = (void *)(**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0xee9b2232),
     this != (void *)0x0)) {
    FUN_00b5b800();
    puVar1 = (undefined *)FUN_00b5b800();
    if ((puVar1 == &DAT_01654c04) &&
       (((unaff_retaddr == 0x441cd3e6 || (unaff_retaddr == 0x449c040f)) ||
        (unaff_retaddr == 0x1a4e0708)))) {
      uVar5 = 0x5dd433e;
      iVar2 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00f67d90(iVar2);
      FUN_00c77bf0(pvVar3,uVar5);
    }
    if (unaff_retaddr < 0x1a4e0709) {
      if (unaff_retaddr == 0x1a4e0708) {
        iVar2 = 0x1a4e0708;
        pvVar3 = (void *)FUN_00bd9bf0((int)this);
        piVar4 = (int *)FUN_00bf9770(pvVar3,iVar2);
        iVar2 = 2;
      }
      else {
        if (unaff_retaddr < -0x3f48bd78) {
          if (unaff_retaddr == -0x3f48bd79) {
            unaff_retaddr = -0x3f48bd79;
          }
          else {
            if (unaff_retaddr == -0x7069c235) {
              iVar2 = -0x7069c235;
              pvVar3 = (void *)FUN_00bd9bf0((int)this);
              piVar4 = (int *)FUN_00bf9770(pvVar3,iVar2);
              piVar4 = FUN_00bddda0(this,0,1,*piVar4,piVar4[1],piVar4[2]);
              return piVar4;
            }
            if (unaff_retaddr == -0x65282b56) {
              iVar2 = -0x65282b56;
              pvVar3 = (void *)FUN_00bd9bf0((int)this);
              piVar4 = (int *)FUN_00bf9770(pvVar3,iVar2);
              piVar4 = FUN_00bddda0(this,1,0,*piVar4,piVar4[1],piVar4[2]);
              return piVar4;
            }
            if (unaff_retaddr != -0x43efbe1a) {
              return (int *)0x0;
            }
          }
        }
        else {
          if (unaff_retaddr == -0x3ea96a26) {
            iVar2 = -0x3ea96a26;
            pvVar3 = (void *)FUN_00bd9bf0((int)this);
            piVar4 = (int *)FUN_00bf9770(pvVar3,iVar2);
            piVar4 = FUN_00bddda0(this,2,1,*piVar4,piVar4[1],piVar4[2]);
            return piVar4;
          }
          if (unaff_retaddr != -0x98f55bd) {
            return (int *)0x0;
          }
        }
        pvVar3 = (void *)FUN_00bd9bf0((int)this);
        piVar4 = (int *)FUN_00bf9770(pvVar3,unaff_retaddr);
        iVar2 = 0;
      }
LAB_00d0929a: ;
      piVar4 = FUN_00bddda0(this,2,iVar2,*piVar4,piVar4[1],piVar4[2]);
      return piVar4;
    }
    if (unaff_retaddr < 0x441cd3e7) {
      if (unaff_retaddr == 0x441cd3e6) {
        iVar2 = 0x441cd3e6;
        pvVar3 = (void *)FUN_00bd9bf0((int)this);
        piVar4 = (int *)FUN_00bf9770(pvVar3,iVar2);
        piVar4 = FUN_00bddda0(this,0,2,*piVar4,piVar4[1],piVar4[2]);
        return piVar4;
      }
      if (unaff_retaddr == 0x1f2a25b6) {
        iVar2 = 0x1f2a25b6;
        pvVar3 = (void *)FUN_00bd9bf0((int)this);
        piVar4 = (int *)FUN_00bf9770(pvVar3,iVar2);
        piVar4 = FUN_00bddda0(this,1,1,*piVar4,piVar4[1],piVar4[2]);
        return piVar4;
      }
      if (unaff_retaddr == 0x2090a11b) {
        iVar2 = 0x2090a11b;
        pvVar3 = (void *)FUN_00bd9bf0((int)this);
        piVar4 = (int *)FUN_00bf9770(pvVar3,iVar2);
        piVar4 = FUN_00bddda0(this,2,2,*piVar4,piVar4[1],piVar4[2]);
        return piVar4;
      }
      if (unaff_retaddr == 0x2a5147a9) {
        pvVar3 = (void *)FUN_00bd9bf0((int)this);
        piVar4 = (int *)FUN_00bf9770(pvVar3,unaff_retaddr);
        iVar2 = 1;
        goto LAB_00d0929a;
      }
    }
    else {
      if (unaff_retaddr == 0x449c040f) {
        iVar2 = 0x449c040f;
        pvVar3 = (void *)FUN_00bd9bf0((int)this);
        piVar4 = (int *)FUN_00bf9770(pvVar3,iVar2);
        piVar4 = FUN_00bddda0(this,1,2,*piVar4,piVar4[1],piVar4[2]);
        return piVar4;
      }
      if (unaff_retaddr == 0x7d433fad) {
        pvVar3 = (void *)FUN_00bd9bf0((int)this);
        piVar4 = (int *)FUN_00bf9770(pvVar3,unaff_retaddr);
        piVar4 = FUN_00bddda0(this,0,0,*piVar4,piVar4[1],piVar4[2]);
        return piVar4;
      }
    }
  }
  return (int *)0x0;
}

// FUN_00d096b0 @ 0x00d096b0 (SporeApp(V2).c:1452261)
undefined4 FUN_00d096b0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  piVar1 = *(int **)((int)this + 0x134);
  piVar2 = *(int **)((int)this + 0x130);
  bVar3 = piVar2 == piVar1;
  if (!bVar3) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    bVar3 = piVar2 == piVar1;
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),!bVar3);
}

// FUN_00d09710 @ 0x00d09710 (SporeApp(V2).c:1452305)
undefined4 FUN_00d09710(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  piVar1 = *(int **)((int)this + 0x1e0);
  piVar2 = *(int **)((int)this + 0x1dc);
  bVar3 = piVar2 == piVar1;
  if (!bVar3) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    bVar3 = piVar2 == piVar1;
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),!bVar3);
}

// FUN_00d09740 @ 0x00d09740 (SporeApp(V2).c:1452327)
undefined4 FUN_00d09740(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  piVar1 = *(int **)((int)this + 500);
  piVar2 = *(int **)((int)this + 0x1f0);
  bVar3 = piVar2 == piVar1;
  if (!bVar3) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    bVar3 = piVar2 == piVar1;
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),!bVar3);
}

// FUN_00d09770 @ 0x00d09770 (SporeApp(V2).c:1452349) [frame, vcall_this]
undefined4 FUN_00d09770(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    piVar2 = (int *)FUN_00b3d240();
    pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((void *)(*(int *)(param_1 + 0xc4)));
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))
                                ((void *)(piVar2), auStack_c,0,DAT_0169d58c,DAT_0169d590,DAT_0169d594);
    fVar6 = *pfVar4 - *pfVar3;
    fVar7 = pfVar4[1] - pfVar3[1];
    fVar8 = pfVar4[2] - pfVar3[2];
    fVar1 = 1.0 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
    *(float *)(param_1 + 0xcc) = fVar1 * fVar6;
    *(float *)(param_1 + 0xd0) = fVar1 * fVar7;
    *(float *)(param_1 + 0xd4) = fVar1 * fVar8;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x30))((void *)(*(int *)(param_1 + 0xc4)));
    *(undefined4 *)(param_1 + 0xd8) = *puVar5;
    *(undefined4 *)(param_1 + 0xdc) = puVar5[1];
    *(undefined4 *)(param_1 + 0xe0) = puVar5[2];
    *(undefined4 *)(param_1 + 0xe4) = puVar5[3];
  }
  return 0;
}
#undef auStack_c

// FUN_00d0a160 @ 0x00d0a160 (SporeApp(V2).c:1459052) [code_label, regvars, vcall_this]
uint FUN_00d0a160(int param_1)
{
  extern uint LAB_00d0a1a6();
  ushort uVar1;
  uint in_EAX;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  bool bVar5;
  
  if (*(int *)(param_1 + 0xc0) == 0) {
    puVar4 = &DAT_013ec468;
    puVar2 = (ushort *)(**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x34) + 4))((void *)(*(int *)(param_1 + 0x40) + 0x34));
    do {
      uVar1 = *puVar2;
      bVar5 = uVar1 < *puVar4;
      if (uVar1 != *puVar4) {
LAB_00d0a1a6: ;
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_00d0a1ab;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar5 = uVar1 < puVar4[1];
      if (uVar1 != puVar4[1]) goto LAB_00d0a1a6;
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_00d0a1ab: ;
    if ((iVar3 != 0) || (*(int **)(param_1 + 0xa4) == (int *)0x0)) {
      *(undefined1 *)(param_1 + 0x208) = 1;
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    in_EAX = (**(code **)(**(int **)(param_1 + 0xa4) + 0x1c))((void *)(*(int *)(param_1 + 0xa4)), 1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d0a390 @ 0x00d0a390 (SporeApp(V2).c:1459174) [frame]
void FUN_00d0a390(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined *puVar1;
  ushort *puVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 != &DAT_01654c04) && (puVar1 = (undefined *)FUN_00b5b800(), puVar1 != &DAT_01654c05))
  {
    return;
  }
  FUN_006b5060(local_14);
  FUN_006b54b0(local_14,0xc0152a6d,0x65f79f0);
  puVar2 = (ushort *)SP_cString_c_str((int)local_14);
  FUN_00458b50(*(void **)(param_1 + 0x6c),puVar2);
  SP_cString_cString(local_14);
  return;
}
#undef local_14

// FUN_00d0a3f0 @ 0x00d0a3f0 (SporeApp(V2).c:1459196) [ci_lift, vcall_this]
int FUN_00d0a3f0_ghidra(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  int *piVar4;
  
  piVar4 = *(int **)((int)this + 500);
  piVar2 = *(int **)((int)this + 0x1f0);
  if (piVar2 != piVar4) {
    do {
      if ((int *)*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar4);
    if ((piVar2 != piVar4) && (*(int **)((int)this + 0x40) != (int *)0x0)) {
      iVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
      if (iVar1 != 0) {
        piVar4 = (int *)param_1[0x2c8];
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
    }
  }
  fVar3 = FUN_00c9e7c0(param_1);
  return (int)fVar3;
}

// FUN_00d0a470 @ 0x00d0a470 (SporeApp(V2).c:1459227) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d0a470_ghidra(void *this, int param_1, int param_2)
{
  undefined4 stack0xffffffec;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),param_1,'\x01');
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),param_2,'\x01');
  if (piVar2 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf15f4bd);
  }
  if (((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) && (piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 1);
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &stack0xffffffec);
  }
  return;
}

// FUN_00d0a5b0 @ 0x00d0a5b0 (SporeApp(V2).c:1459281) [vcall_this]
void FUN_00d0a5b0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x2f8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2f8) + 4;
  }
  piVar1 = (int *)WindowManager();
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 1,iVar2);
  if (*(int *)(param_1 + 0x2f8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2f8) + 4;
  }
  piVar1 = (int *)WindowManager();
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0,iVar2);
  (**(code **)(*(int *)(*(int *)(param_1 + 0x2f8) + 4) + 0x7c))((void *)(*(int *)(param_1 + 0x2f8) + 4), 1,0);
  return;
}

// FUN_00d0a610 @ 0x00d0a610 (SporeApp(V2).c:1459309) [vcall_this]
undefined4 FUN_00d0a610(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2ee8ce8);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2ee8eeb);
    return uVar2;
  }
  return 0;
}

// sym_1_lower_bound_80ea00 @ 0x00d0a630 (SporeApp(V2).c:1459325)
void sym_1_lower_bound_80ea00(void *this, int *param_1, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      if (((int)puVar1[4] < *param_2) ||
         (((int)puVar1[4] <= *param_2 && ((int)puVar1[5] < param_2[1])))) {
        puVar2 = (undefined4 *)*puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[1];
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
  }
  *param_1 = (int)puVar3;
  return;
}

// SP_tBuildingLinkEffect_tBuildingLinkEffect_80ebd0 @ 0x00d0a670 (SporeApp(V2).c:1459353) [vcall_this]
int * SP_tBuildingLinkEffect_tBuildingLinkEffect_80ebd0(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(char *)((int)this + 0x28) = (char)param_1[10];
  return this;
}

// FUN_00d0bbd0 @ 0x00d0bbd0 (SporeApp(V2).c:1460208) [ci_lift, frame, regvars, vcall_this]
void FUN_00d0bbd0_ghidra(void *this)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  void *this_00;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_stack_00000010;
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define auStack_68 GHIDRA_FARR(undefined1, [36], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [10], 0x30)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_78 = 0xd0bbdc;
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), *(undefined4 *)((int)this + 0x27c),0);
  if (*in_stack_00000010 != 0) {
    uStack_40 = DAT_0169d614;
    uStack_3c = DAT_0169d618;
    sStack_42 = 0;
    uStack_38 = DAT_0169d61c;
    uStack_44 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,(undefined4 *)&DAT_0169d5f0);
    puVar3 = &uStack_8;
    puVar5 = &uStack_78;
    this_00 = (void *)FUN_00b3d350();
    pfVar2 = (float *)FUN_00b7f190(this_00,puVar5,puVar3);
    puVar3 = FUN_0059c190(auStack_68,pfVar2);
    puVar5 = auStack_30;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    uStack_40 = uStack_8;
    uStack_3c = uStack_4;
    sStack_42 = sStack_42 + 2;
    uStack_44 = uStack_44 | 6;
    (**(code **)(*(int *)*in_stack_00000010 + 0x18))((void *)(*in_stack_00000010), &uStack_44);
    (**(code **)(*(int *)*in_stack_00000010 + 8))((void *)(*in_stack_00000010), 0);
  }
  return;
}
#undef uStack_78
#undef auStack_68
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef uStack_8
#undef uStack_4

// sym_1_find_8106c0 @ 0x00d0bd60 (SporeApp(V2).c:1460293)
void sym_1_find_8106c0(void *this, int *param_1, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if (((int)puVar2[4] < *param_2) ||
         (((int)puVar2[4] <= *param_2 && ((int)puVar2[5] < param_2[1])))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if (puVar4 != puVar1) {
    if (((int)puVar4[4] <= *param_2) &&
       (((int)puVar4[4] < *param_2 || ((int)puVar4[5] <= param_2[1])))) {
      *param_1 = (int)puVar4;
      return;
    }
  }
  *param_1 = (int)puVar1;
  return;
}

// FUN_00d0bdd0 @ 0x00d0bdd0 (SporeApp(V2).c:1460330) [vcall_this]
void FUN_00d0bdd0(undefined4 param_1, undefined *param_2)
{
  int *piVar1;
  int *piVar2;
  
  if ((param_2 == (undefined *)0xfffffff1) || (param_2 == &DAT_01511161)) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[0xc] = 0;
      *piVar1 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar1[1] = 0;
      UNLOCK();
      *piVar1 = (int)&PTR_FUN_013eb844;
      piVar1[0xe] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1[0xc] = 0x63bdfbe;
    piVar1[2] = (int)param_2;
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), piVar1[0xc],piVar1,0);
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return;
}

// FUN_00d0c010 @ 0x00d0c010 (SporeApp(V2).c:1460409) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00d0c010_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffffd8;
  void *pvVar1;
  int iVar2;
  float unaff_ESI;
  float10 fVar3;
  float10 fVar4;
  float *pfVar5;
  undefined4 uVar6;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int **)((int)param_1 + 0x40) == (int *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)), 0xee9b2232);
  }
  if ((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
     (iVar2 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), &LAB_0137e8e0), iVar2 != 0)) {
    FUN_00bdca30(pvVar1,&fStack_1c,*(int *)(iVar2 + 0xb1c));
    FUN_00d0b540(param_1,(float *)&stack0xffffffd8,fStack_1c,fStack_18,fStack_14);
    iVar2 = FUN_00b3d280();
    if (iVar2 != 0) {
      pfVar5 = afStack_10;
      uVar6 = 0;
      pvVar1 = (void *)FUN_00b3d280();
      FUN_00b13bb0(pvVar1,pfVar5,uVar6);
    }
    pvVar1 = (void *)FUN_00b3d280();
    if (((pvVar1 != (void *)0x0) &&
        (((fVar3 = FUN_00c37540((int)pvVar1), unaff_ESI != fStack_1c || (fStack_24 != fStack_18)) ||
         (fStack_20 != fStack_14)))) &&
       (fVar4 = SQRT(((float10)fStack_20 - (float10)fStack_14) *
                     ((float10)fStack_20 - (float10)fStack_14) +
                     ((float10)fStack_24 - (float10)fStack_18) *
                     ((float10)fStack_24 - (float10)fStack_18) +
                     ((float10)unaff_ESI - (float10)fStack_1c) *
                     ((float10)unaff_ESI - (float10)fStack_1c)), fVar3 < fVar4)) {
      FUN_00b104c0(pvVar1,(float)fVar4);
      return;
    }
  }
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_00d0c5b0 @ 0x00d0c5b0 (SporeApp(V2).c:1460577) [frame, vcall_this]
void FUN_00d0c5b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_10 = 0.0;
  if (0.0 <= fVar1 * 0.012) {
    local_10 = fVar1 * 0.012;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  piVar7 = *(int **)((int)this + 0x11c);
  if (piVar7 != (int *)((int)this + 0x118)) {
    do {
      piVar4 = (int *)piVar7[4];
      piVar6 = piVar7;
      if (piVar4 != (int *)0x0) {
        fVar1 = (float)piVar7[5];
        fVar2 = (float)piVar7[6];
        fVar3 = (float)piVar7[7];
        pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
        fStack_14 = (fVar3 - pfVar5[2]) * local_10 + pfVar5[2];
        fStack_18 = (fVar2 - pfVar5[1]) * local_10 + pfVar5[1];
        fStack_1c = (fVar1 - *pfVar5) * local_10 + *pfVar5;
        if (0.25 < (fStack_14 - fVar3) * (fStack_14 - fVar3) +
                   (fStack_18 - fVar2) * (fStack_18 - fVar2) +
                   (fStack_1c - fVar1) * (fStack_1c - fVar1)) {
          piVar6 = eastl_RBTreeIncrement(piVar7);
        }
        else {
          *(int *)((int)this + 0x128) = *(int *)((int)this + 0x128) + -1;
          fStack_1c = fVar1;
          fStack_18 = fVar2;
          fStack_14 = fVar3;
          piVar6 = eastl_RBTreeIncrement(piVar7);
          RBTreeErase(piVar7,(int *)((int)this + 0x118));
          FUN_00f47380((int)piVar7);
        }
        (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &fStack_1c);
      }
      piVar7 = piVar6;
    } while (piVar6 != (int *)((int)this + 0x118));
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10

// FUN_00d0c760 @ 0x00d0c760 (SporeApp(V2).c:1460640) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00d0c760_ghidra(int param_1)
{
  extern uint LAB_0137e8e0();
  undefined4 stack0xfffffff0;
  int iVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x11c);
  while (piVar3 != (int *)(param_1 + 0x118)) {
    piVar2 = (int *)piVar3[4];
    if (piVar2 != (int *)0x0) {
      this = (void *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), &LAB_0137e8e0);
      if (this != (void *)0x0) {
        FUN_00ca80e0(this,10);
      }
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &stack0xfffffff0);
      piVar3 = eastl_RBTreeIncrement(piVar3);
    }
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x120));
  iVar1 = param_1 + 0x118;
  *(int *)(param_1 + 0x11c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined1 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  return;
}

// FUN_00d0c8e0 @ 0x00d0c8e0 (SporeApp(V2).c:1460723) [ci_lift, vcall_unknown_this]
void FUN_00d0c8e0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00d0c8e0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 4))();
    }
    if ((int *)param_1[6] != (int *)0x0) {
      (**(code **)(*(int *)param_1[6] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00d0c930 @ 0x00d0c930 (SporeApp(V2).c:1460745) [ci_lift, vcall_unknown_this]
void FUN_00d0c930_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00d0c930((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00d0c970 @ 0x00d0c970 (SporeApp(V2).c:1460764) [ci_lift, unknown_ret]
undefined4 FUN_00d0c970_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    uVar1 = *param_3;
    piVar2[5] = param_3[1];
    piVar2[4] = uVar1;
    piVar2[6] = param_3[2];
    piVar2[7] = param_3[3];
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d0ca00 @ 0x00d0ca00 (SporeApp(V2).c:1460795)
void FUN_00d0ca00(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((int)param_2[4] <= *param_3) &&
       (((int)param_2[4] < *param_3 || ((int)param_2[5] <= param_3[1])))) {
      iVar2 = 1;
      goto LAB_00d0ca38;
    }
  }
  iVar2 = 0;
LAB_00d0ca38: ;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x44,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    SP_tBuildingLinkEffect_tBuildingLinkEffect_80ebd0(piVar1 + 6,param_3 + 2);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00d0caa0 @ 0x00d0caa0 (SporeApp(V2).c:1460825) [code_label]
undefined4 * FUN_00d0caa0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00d0caf5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00d0caf5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00d0caf5: ;
  FUN_00d0c970(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00d0cb30 @ 0x00d0cb30 (SporeApp(V2).c:1460868)
undefined4 * FUN_00d0cb30(void *this, undefined4 *param_1, int *param_2)
{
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
      if ((*param_2 < piVar3[4]) || ((*param_2 <= piVar3[4] && (param_2[1] < piVar3[5])))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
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
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_00d0ca00(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((*piVar2 <= piVar4[4]) && ((*piVar2 < piVar4[4] || (piVar2[1] <= piVar4[5])))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  FUN_00d0ca00(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00d0cca0 @ 0x00d0cca0 (SporeApp(V2).c:1460955) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d0cca0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_01479614;
  param_1[1] = &PTR_FUN_01479610;
  param_1[2] = &PTR_LAB_014795f4;
  param_1[3] = &PTR_LAB_014795e4;
  if ((int *)param_1[0xbe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xbe] + 4))();
  }
  if ((int *)param_1[0x9e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x9e] + 4))();
  }
  dtor(param_1 + 0x98);
  FUN_00d0c930((undefined4 *)param_1[0x94]);
  FUN_00d0c8e0((undefined4 *)param_1[0x8d]);
  FUN_00d0c8e0((undefined4 *)param_1[0x86]);
  FUN_00ae6970(param_1 + 0x7c);
  FUN_00ae6970(param_1 + 0x77);
  FUN_008e2b20(param_1 + 0x51);
  FUN_00ae6970(param_1 + 0x4c);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x48]);
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 8))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  FUN_00811fe0(param_1 + 0x22);
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 0xc))();
  }
  puVar1 = (undefined4 *)param_1[0x1a];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 8))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  piVar3 = (int *)param_1[10];
  if (piVar3 != (int *)0x0) {
    param_1[10] = 0;
    FUN_00571db0(piVar3,param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe]);
  }
  piVar3 = (int *)param_1[5];
  if (piVar3 != (int *)0x0) {
    param_1[5] = 0;
    FUN_00571db0(piVar3,param_1[6],param_1[7],param_1[8],param_1[9]);
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00d0cec0 @ 0x00d0cec0 (SporeApp(V2).c:1461039) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d0cec0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x214);
  if (piVar3 != (int *)(param_1 + 0x210)) {
    do {
      if (piVar3 + 6 != (int *)0x0) {
        piVar2 = (int *)piVar3[6];
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0);
        }
        if ((int *)piVar3[7] != (int *)0x0) {
          (**(code **)(*(int *)piVar3[7] + 0xc))(0);
        }
      }
      piVar3 = eastl_RBTreeIncrement(piVar3);
    } while (piVar3 != (int *)(param_1 + 0x210));
  }
  FUN_00d0c8e0(*(undefined4 **)(param_1 + 0x218));
  iVar1 = param_1 + 0x210;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x214) = iVar1;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined1 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  piVar3 = *(int **)(param_1 + 0x230);
  if (piVar3 != (int *)(param_1 + 0x22c)) {
    do {
      if (piVar3 + 6 != (int *)0x0) {
        piVar2 = (int *)piVar3[6];
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0);
        }
        if ((int *)piVar3[7] != (int *)0x0) {
          (**(code **)(*(int *)piVar3[7] + 0xc))(0);
        }
      }
      piVar3 = eastl_RBTreeIncrement(piVar3);
    } while (piVar3 != (int *)(param_1 + 0x22c));
  }
  FUN_00d0c8e0(*(undefined4 **)(param_1 + 0x234));
  iVar1 = param_1 + 0x22c;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x230) = iVar1;
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(undefined1 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  for (piVar3 = *(int **)(param_1 + 0x24c); piVar3 != (int *)(param_1 + 0x248);
      piVar3 = eastl_RBTreeIncrement(piVar3)) {
    if ((piVar3 + 5 != (int *)0x0) && (piVar2 = (int *)piVar3[5], piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0);
    }
  }
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x250));
  iVar1 = param_1 + 0x248;
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined1 *)(param_1 + 0x254) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  *(int *)(param_1 + 0x24c) = iVar1;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_00d0d010 @ 0x00d0d010 (SporeApp(V2).c:1461108) [frame]
undefined4 * FUN_00d0d010(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00d0c970(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00d0c970(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00d0c970(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00d0caa0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00d0d0e0 @ 0x00d0d0e0 (SporeApp(V2).c:1461139) [frame]
undefined4 * FUN_00d0d0e0(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      if ((piVar2[4] < *param_3) || ((piVar2[4] <= *param_3 && (piVar2[5] < param_3[1])))) {
        FUN_00d0ca00(this,param_1,piVar2,param_3,'\0');
        return param_1;
      }
    }
    FUN_00d0cb30(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  iVar1 = *param_3;
  if (((param_2[4] < iVar1) || ((param_2[4] <= iVar1 && (param_2[5] < param_3[1])))) &&
     ((iVar1 < piVar2[4] || ((iVar1 <= piVar2[4] && (param_3[1] < piVar2[5])))))) {
    if (*param_2 != 0) {
      FUN_00d0ca00(this,param_1,piVar2,param_3,'\x01');
      return param_1;
    }
    FUN_00d0ca00(this,param_1,param_2,param_3,'\0');
    return param_1;
  }
  FUN_00d0cb30(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8
