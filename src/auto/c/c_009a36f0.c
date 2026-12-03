/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009a36f0 @ 0x009a36f0 (SporeApp(V2).c:905412) [ci_lift]
void FUN_009a36f0_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(uint *)(*(int *)(param_1 + -4 + iVar2 * 4) + 300) <
        *(uint *)(*(int *)(param_1 + iVar2 * 4) + 300)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    param_4 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar2 * 4);
    param_4 = iVar1 + 1;
  }
  promote_heap_3755f0(param_1,param_2,param_4,param_5);
  return;
}

// FUN_009a3760 @ 0x009a3760 (SporeApp(V2).c:905439)
void FUN_009a3760(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      if (((uint)puVar1[4] < *param_2) ||
         (((uint)puVar1[4] <= *param_2 && ((uint)puVar1[5] < param_2[1])))) {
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

// FUN_009a37a0 @ 0x009a37a0 (SporeApp(V2).c:905467) [frame]
#undef DAT_0166c058
#define DAT_0166c058 (*(int *)GIMG(0x166c058))
undefined4 FUN_009a37a0(uint param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  pvVar1 = DAT_0166c058;
  sym_1_find_5c3d00(DAT_0166c058,&local_4,&param_1);
  if (local_4 != (int)pvVar1 + 4) {
    return *(undefined4 *)(local_4 + 0x14);
  }
  return 0;
}
#undef local_4
#undef DAT_0166c058
#define DAT_0166c058 (*(undefined * *)GIMG(0x166c058))

// FUN_009a37e0 @ 0x009a37e0 (SporeApp(V2).c:905483)
#undef DAT_0166c05c
#define DAT_0166c05c (*(undefined * *)GIMG(0x166c05c))
int FUN_009a37e0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1 != 0) {
    piVar1 = (int *)(DAT_0166c05c + 4);
    for (piVar2 = *(int **)(DAT_0166c05c + 8); piVar2 != piVar1; piVar2 = eastl_RBTreeIncrement(piVar2)) {
      if (piVar2[4] == param_1) {
        iVar3 = iVar3 + 1;
      }
    }
    return iVar3;
  }
  return 0;
}
#undef DAT_0166c05c
#define DAT_0166c05c (*(int *)GIMG(0x166c05c))

// FUN_009a3820 @ 0x009a3820 (SporeApp(V2).c:905505)
void FUN_009a3820(void *this, int *param_1, uint *param_2)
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
      if (((uint)puVar2[4] < *param_2) ||
         (((uint)puVar2[4] <= *param_2 && ((uint)puVar2[5] < param_2[1])))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if (((puVar4 != puVar1) && ((uint)puVar4[4] <= *param_2)) &&
     (((uint)puVar4[4] < *param_2 || ((uint)puVar4[5] <= param_2[1])))) {
    *param_1 = (int)puVar4;
    return;
  }
  *param_1 = (int)puVar1;
  return;
}

// FUN_009a3890 @ 0x009a3890 (SporeApp(V2).c:905540)
int FUN_009a3890(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x1c,"EASTL",0);
  if ((int *)(iVar2 + 0x10) != (int *)0x0) {
    iVar1 = *param_1;
    *(int *)(iVar2 + 0x10) = iVar1;
    if (iVar1 != 0) {
      FUN_009b3450(iVar1);
    }
    *(int *)(iVar2 + 0x14) = param_1[1];
    iVar1 = param_1[2];
    *(int *)(iVar2 + 0x18) = iVar1;
    if (iVar1 != 0) {
      FUN_0099c980(iVar1);
    }
  }
  return iVar2;
}

// FUN_009a38f0 @ 0x009a38f0 (SporeApp(V2).c:905565) [frame]
#undef DAT_0166c05c
#define DAT_0166c05c (*(undefined * *)GIMG(0x166c05c))
undefined4 FUN_009a38f0(undefined2 *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  local_8 = param_1;
  if (param_1 != (undefined2 *)0x0) {
    FUN_009b3450((int)param_1);
  }
  local_4 = param_2;
  FUN_009a3820(DAT_0166c05c,(int *)&param_1,(uint *)&local_8);
  if (puVar1 != (undefined2 *)0x0) {
    FUN_009c26a0(puVar1);
  }
  puVar2 = param_3;
  puVar1 = param_1;
  puVar3 = (undefined2 *)((int)DAT_0166c05c + 4);
  if (param_1 != puVar3) {
    if (param_3 != (undefined4 *)0x0) {
      if (*(int *)(param_1 + 0xc) != 0) {
        puVar3 = (undefined2 *)FUN_0099c980(*(int *)(param_1 + 0xc));
      }
      *puVar2 = *(undefined4 *)(puVar1 + 0xc);
    }
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return (uint)param_3 & 0xffffff00;
}
#undef local_8
#undef local_4
#undef DAT_0166c05c
#define DAT_0166c05c (*(int *)GIMG(0x166c05c))

// FUN_009a3980 @ 0x009a3980 (SporeApp(V2).c:905604) [ci_lift, unknown_ret]
undefined4 FUN_009a3980_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    uVar1 = param_3[1];
    piVar2[5] = uVar1;
    if (uVar1 != 0) {
      FUN_0099c660(uVar1);
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009a3a10 @ 0x009a3a10 (SporeApp(V2).c:905636)
void FUN_009a3a10(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)FUN_009a3890((int *)param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_009a3a80 @ 0x009a3a80 (SporeApp(V2).c:905660) [code_label]
undefined4 * FUN_009a3a80(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_009a3ad5();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_009a3ad5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_009a3ad5: ;
  FUN_009a3980(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_009a3b10 @ 0x009a3b10 (SporeApp(V2).c:905703)
void FUN_009a3b10(void *this, undefined4 *param_1, uint *param_2)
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
      piVar3 = (int *)FUN_009a3890((int *)param_2);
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
  piVar3 = (int *)FUN_009a3890((int *)param_2);
  eastl_RBTreeInsert(piVar3,piVar5,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

// FUN_009a3c40 @ 0x009a3c40 (SporeApp(V2).c:905776)
void FUN_009a3c40(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_009a3c40((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if (param_1[5] != 0) {
      FUN_0099d060(param_1[5]);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_009a3c80 @ 0x009a3c80 (SporeApp(V2).c:905795)
void FUN_009a3c80(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_009a3c80((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if (param_1[6] != 0) {
      FUN_0099f0b0(param_1[6]);
    }
    if ((undefined2 *)param_1[4] != (undefined2 *)0x0) {
      FUN_009c26a0((undefined2 *)param_1[4]);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_009a3cd0 @ 0x009a3cd0 (SporeApp(V2).c:905817) [frame]
undefined4 * FUN_009a3cd0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_009a3980(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_009a3980(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_009a3980(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_009a3a80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_009a3da0 @ 0x009a3da0 (SporeApp(V2).c:905848) [frame]
undefined4 * FUN_009a3da0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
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
        piVar3 = (int *)FUN_009a3890((int *)param_3);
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
        piVar3 = (int *)FUN_009a3890((int *)param_3);
        eastl_RBTreeInsert(piVar3,piVar2,(undefined4 *)((int)this + 4),0);
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
        *param_1 = piVar3;
        return param_1;
      }
      FUN_009a3a10(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_009a3b10(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_009a3ef0 @ 0x009a3ef0 (SporeApp(V2).c:905904)
#undef DAT_0166c058
#undef DAT_0166c05c
#define DAT_0166c058 (*(int *)GIMG(0x166c058))
#define DAT_0166c05c (*(undefined * *)GIMG(0x166c05c))
void FUN_009a3ef0(void)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_0166c058;
  if (DAT_0166c058 != 0) {
    puVar1 = (undefined4 *)(DAT_0166c058 + 0xc);
    FUN_009a3c40(*(undefined4 **)(DAT_0166c058 + 0xc));
    iVar2 = iVar3 + 4;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar3 + 8) = iVar2;
    *puVar1 = 0;
    *(undefined1 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
  }
  iVar3 = DAT_0166c05c;
  if (DAT_0166c05c != 0) {
    puVar1 = (undefined4 *)(DAT_0166c05c + 0xc);
    FUN_009a3c80(*(undefined4 **)(DAT_0166c05c + 0xc));
    iVar2 = iVar3 + 4;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar3 + 8) = iVar2;
    *puVar1 = 0;
    *(undefined1 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
  }
  return;
}
#undef DAT_0166c058
#undef DAT_0166c05c
#define DAT_0166c058 (*(undefined * *)GIMG(0x166c058))
#define DAT_0166c05c (*(int *)GIMG(0x166c05c))

// FUN_009a3f50 @ 0x009a3f50 (SporeApp(V2).c:905938)
#undef DAT_0166c05c
#define DAT_0166c05c (*(undefined * *)GIMG(0x166c05c))
uint FUN_009a3f50(int *param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_1 != (int *)0x0) {
    if (DAT_0166c084 != (void *)0x0) {
      uVar5 = FUN_009aba80(DAT_0166c084,param_1,param_2);
    }
    if ((DAT_0166c05c != 0) && (uVar5 < param_2)) {
      piVar1 = (int *)(DAT_0166c05c + 4);
      piVar4 = *(int **)(DAT_0166c05c + 8);
      iVar2 = DAT_0166c05c;
      do {
        while( true ) {
          if (piVar4 == piVar1) {
            DAT_0166c05c = iVar2;
            return uVar5;
          }
          DAT_0166c05c = iVar2;
          if ((int *)piVar4[4] == param_1) break;
          piVar4 = eastl_RBTreeIncrement(piVar4);
          iVar2 = DAT_0166c05c;
        }
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
        piVar3 = eastl_RBTreeIncrement(piVar4);
        RBTreeErase(piVar4,(int *)(iVar2 + 4));
        if (piVar4[6] != 0) {
          FUN_0099f0b0(piVar4[6]);
        }
        if ((undefined2 *)piVar4[4] != (undefined2 *)0x0) {
          FUN_009c26a0((undefined2 *)piVar4[4]);
        }
        FUN_00f47380((int)piVar4);
        uVar5 = uVar5 + 1;
        piVar4 = piVar3;
        iVar2 = DAT_0166c05c;
      } while (uVar5 != param_2);
      return uVar5;
    }
  }
  return uVar5;
}
#undef DAT_0166c05c
#define DAT_0166c05c (*(int *)GIMG(0x166c05c))

// FUN_009a4020 @ 0x009a4020 (SporeApp(V2).c:905989) [code_label]
#undef DAT_0166c058
#undef DAT_0166c05c
#undef DAT_0166c060
#define DAT_0166c058 (*(int *)GIMG(0x166c058))
#define DAT_0166c05c (*(undefined * *)GIMG(0x166c05c))
#define DAT_0166c060 (*(uint *)GIMG(0x166c060))
uint FUN_009a4020(int param_1, uint param_2)
{
  extern uint LAB_009a40f3();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (DAT_0166c084 != (void *)0x0) {
    uVar5 = FUN_009ab540(DAT_0166c084,param_1,param_2);
  }
  if ((DAT_0166c05c != 0) && (uVar5 < param_2)) {
    piVar1 = (int *)(DAT_0166c05c + 4);
    piVar4 = *(int **)(DAT_0166c05c + 8);
    iVar2 = DAT_0166c05c;
    do {
      while( true ) {
        DAT_0166c05c = iVar2;
        if (piVar4 == piVar1) goto LAB_009a40f3;
        if ((piVar4[5] == *(int *)(param_1 + 0x110)) && (piVar4[6] != 0)) break;
        piVar4 = eastl_RBTreeIncrement(piVar4);
        iVar2 = DAT_0166c05c;
      }
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
      piVar3 = eastl_RBTreeIncrement(piVar4);
      RBTreeErase(piVar4,(int *)(iVar2 + 4));
      if (piVar4[6] != 0) {
        FUN_0099f0b0(piVar4[6]);
      }
      if ((undefined2 *)piVar4[4] != (undefined2 *)0x0) {
        FUN_009c26a0((undefined2 *)piVar4[4]);
      }
      FUN_00f47380((int)piVar4);
      uVar5 = uVar5 + 1;
      piVar4 = piVar3;
      iVar2 = DAT_0166c05c;
    } while (uVar5 != param_2);
  }
LAB_009a40f3: ;
  if ((DAT_0166c058 != 0) && (uVar5 < param_2)) {
    piVar1 = (int *)(DAT_0166c058 + 4);
    piVar4 = *(int **)(DAT_0166c058 + 8);
    iVar2 = DAT_0166c058;
    do {
      while( true ) {
        if (piVar4 == piVar1) {
          DAT_0166c058 = iVar2;
          return uVar5;
        }
        DAT_0166c058 = iVar2;
        if (piVar4[5] == param_1) break;
        piVar4 = eastl_RBTreeIncrement(piVar4);
        iVar2 = DAT_0166c058;
      }
      DAT_0166c060 = DAT_0166c060 - *(int *)(param_1 + 4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
      piVar3 = eastl_RBTreeIncrement(piVar4);
      RBTreeErase(piVar4,(int *)(iVar2 + 4));
      if (piVar4[5] != 0) {
        FUN_0099d060(piVar4[5]);
      }
      FUN_00f47380((int)piVar4);
      uVar5 = uVar5 + 1;
      piVar4 = piVar3;
      iVar2 = DAT_0166c058;
    } while (uVar5 != param_2);
  }
  return uVar5;
}
#undef DAT_0166c058
#undef DAT_0166c05c
#undef DAT_0166c060
#define DAT_0166c058 (*(undefined * *)GIMG(0x166c058))
#define DAT_0166c05c (*(int *)GIMG(0x166c05c))
#define DAT_0166c060 (*(int *)GIMG(0x166c060))

// FUN_009a4190 @ 0x009a4190 (SporeApp(V2).c:906066) [ci_lift, frame, regvars, unknown_ret]
#undef DAT_0166c058
#undef DAT_0166c060
#define DAT_0166c058 (*(int *)GIMG(0x166c058))
#define DAT_0166c060 (*(uint *)GIMG(0x166c060))
undefined4 FUN_009a4190_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  double dVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined2 in_FPUControlWord;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(ulonglong, 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  if (DAT_01550b7c < DAT_0166c060) {
    local_14 = (int *)0x0;
    local_c = (int *)0x0;
    local_10 = (int *)0x0;
    FUN_009529d0(&local_14,*(uint *)(DAT_0166c058 + 0x14));
    piVar3 = *(int **)(DAT_0166c058 + 8);
    local_1c = CONCAT44(GHIDRA_PART(uint, local_1c, 4),(int *)(DAT_0166c058 + 4));
    piVar5 = local_10;
    piVar6 = local_14;
    if (piVar3 != (int *)(DAT_0166c058 + 4)) {
      do {
        iVar1 = piVar3[5];
        if (iVar1 != 0) {
          local_24 = iVar1;
          if (piVar5 < local_c) {
            local_10 = piVar5 + 1;
            if (piVar5 != (int *)0x0) {
              *piVar5 = iVar1;
            }
          }
          else {
            SP_SimpleVector_DoInsertValue(&local_14,piVar5,&local_24);
            piVar6 = local_14;
          }
          piVar5 = local_10;
          local_20 = local_20 & 0xffffff00;
          promote_heap_3755f0((int)piVar6,0,((int)local_10 - (int)piVar6 >> 2) + -1,local_10[-1]);
        }
        piVar3 = eastl_RBTreeIncrement(piVar3);
      } while (piVar3 != (int *)local_1c);
    }
    dVar2 = (double)(int)DAT_01550b7c;
    if ((int)DAT_01550b7c < 0) {
      dVar2 = dVar2 + 4294967296.0;
    }
    local_24 = CONCAT22(GHIDRA_PART(ushort, local_24, 2),in_FPUControlWord);
    local_1c = (ulonglong)ROUND(dVar2 * 0.6);
    local_20 = (uint)(int *)local_1c;
    if ((int *)local_1c < DAT_0166c060) {
      do {
        uVar4 = (int)piVar5 - (int)piVar6 >> 2;
        if (uVar4 < 2) break;
        iVar1 = piVar5[-1];
        piVar5[-1] = *piVar6;
        local_1c = local_1c & 0xffffffffffffff00;
        FUN_009a36f0((int)piVar6,0,uVar4 - 1,0,iVar1);
        piVar3 = piVar5 + -1;
        piVar5 = piVar5 + -1;
        if (*piVar3 != param_1) {
          FUN_009a4020(*piVar3,0xffffffff);
        }
      } while (local_20 < DAT_0166c060);
    }
    if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
      FUN_00f47380((int)piVar6);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef DAT_0166c058
#undef DAT_0166c060
#define DAT_0166c058 (*(undefined * *)GIMG(0x166c058))
#define DAT_0166c060 (*(int *)GIMG(0x166c060))

// FUN_009a4310 @ 0x009a4310 (SporeApp(V2).c:906145) [frame]
int * FUN_009a4310(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_009a3cd0(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_009a4390 @ 0x009a4390 (SporeApp(V2).c:906181) [frame]
uint * FUN_009a4390(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined2 *puVar1;
  uint *puVar2;
  uint *puVar3;
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = param_1;
  FUN_009a3760(this,(int *)&param_1,param_1);
  puVar3 = param_1;
  if (((param_1 != (uint *)((int)this + 4)) && (param_1[4] <= *puVar2)) &&
     ((param_1[4] < *puVar2 || (param_1[5] <= puVar2[1])))) {
    return param_1 + 6;
  }
  puVar1 = (undefined2 *)*puVar2;
  local_c = puVar1;
  if (puVar1 != (undefined2 *)0x0) {
    FUN_009b3450((int)puVar1);
  }
  local_8 = puVar2[1];
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  FUN_009a3da0(this,&param_1,(int *)puVar3,(uint *)&local_c);
  puVar2 = param_1;
  if (puVar1 != (undefined2 *)0x0) {
    FUN_009c26a0(puVar1);
  }
  return puVar2 + 6;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_009a4430 @ 0x009a4430 (SporeApp(V2).c:906216) [code_label, frame]
#undef DAT_0166c058
#undef DAT_0166c060
#define DAT_0166c058 (*(int *)GIMG(0x166c058))
#define DAT_0166c060 (*(uint *)GIMG(0x166c060))
int * FUN_009a4430(LPCSTR param_1, uint param_2, char *param_3)
{
  GHIDRA_FRAME(0x208);
  extern uint LAB_009a4524();
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_204 GHIDRA_FVAR(uint, 0x204)
#define local_200 GHIDRA_FARR(byte, [512], 0x200)
  
  if (param_2 == 0) {
    if (param_1 == (LPCSTR)0x0) {
      return (int *)0x0;
    }
    FUN_009a9b70(param_1,0x200,(LPSTR)local_200,(LPSTR *)0x0);
    param_2 = EA_Hash_FNV1_String8(local_200,0x811c9dc5,1);
  }
  pvVar4 = DAT_0166c058;
  local_204 = param_2;
  sym_1_find_5c3d00(DAT_0166c058,(int *)&local_208,&local_204);
  if ((local_208 == (int)pvVar4 + 4U) ||
     (piVar5 = *(int **)(local_208 + 0x14), piVar5 == (int *)0x0)) {
    piVar5 = FUN_0099efd0(param_1,param_2);
    local_208 = param_2;
    piVar6 = FUN_009a4310(DAT_0166c058,&local_208);
    piVar2 = (int *)*piVar6;
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        FUN_0099c660((int)piVar5);
      }
      *piVar6 = (int)piVar5;
      if (piVar2 != (int *)0x0) {
        FUN_0099d060((int)piVar2);
      }
    }
    if (piVar5 == (int *)0x0) goto LAB_009a4524;
    if (param_3 != (char *)0x0) {
      iVar3 = 0xc - (int)param_3;
      do {
        cVar1 = *param_3;
        param_3[(int)piVar5 + iVar3] = cVar1;
        param_3 = param_3 + 1;
      } while (cVar1 != '\0');
    }
    DAT_0166c060 = DAT_0166c060 + piVar5[1];
  }
  piVar5[0x4b] = DAT_0166b260;
  DAT_0166b260 = DAT_0166b260 + 1;
LAB_009a4524: ;
  FUN_009a4190((int)piVar5);
  return piVar5;
}
#undef local_208
#undef local_204
#undef local_200
#undef DAT_0166c058
#undef DAT_0166c060
#define DAT_0166c058 (*(undefined * *)GIMG(0x166c058))
#define DAT_0166c060 (*(int *)GIMG(0x166c060))

// FUN_009a4550 @ 0x009a4550 (SporeApp(V2).c:906274) [frame]
#undef DAT_0166c05c
#define DAT_0166c05c (*(undefined * *)GIMG(0x166c05c))
uint * FUN_009a4550(uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
#define local_8 GHIDRA_FVAR(uint *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar5 = (uint *)0x0;
  local_8 = (uint *)0x0;
  uVar1 = FUN_009a38f0((undefined2 *)param_1,*(undefined4 *)(param_2 + 0x110),&local_8);
  puVar4 = local_8;
  if ((char)uVar1 == '\0') {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Anim/abd/struct",0);
    if (puVar2 != (undefined4 *)0x0) {
      puVar5 = (uint *)FUN_0099f090(puVar2);
    }
    puVar4 = local_8;
    puVar3 = local_8;
    if (puVar5 != local_8) {
      if (puVar5 != (uint *)0x0) {
        FUN_0099c980((int)puVar5);
      }
      puVar3 = puVar5;
      if (puVar4 != (uint *)0x0) {
        FUN_0099f0b0((int)puVar4);
      }
    }
    uVar1 = FUN_009a1ee0(param_2,param_1,puVar3);
    puVar4 = puVar3;
    if ((((char)uVar1 == '\0') && (puVar3 != (uint *)0x0)) &&
       (puVar4 = (uint *)0x0, puVar3 != (uint *)0x0)) {
      FUN_0099f0b0((int)puVar3);
    }
    uVar1 = *(undefined4 *)(param_2 + 0x110);
    local_8 = param_1;
    if (param_1 != (uint *)0x0) {
      FUN_009b3450((int)param_1);
    }
    local_4 = uVar1;
    puVar3 = FUN_009a4390(DAT_0166c05c,(uint *)&local_8);
    puVar5 = (uint *)*puVar3;
    if (puVar4 != puVar5) {
      if (puVar4 != (uint *)0x0) {
        FUN_0099c980((int)puVar4);
      }
      *puVar3 = (uint)puVar4;
      if (puVar5 != (uint *)0x0) {
        FUN_0099f0b0((int)puVar5);
      }
    }
    if (param_1 != (uint *)0x0) {
      FUN_009c26a0((undefined2 *)param_1);
    }
  }
  if (puVar4 != (uint *)0x0) {
    FUN_0099f0b0((int)puVar4);
  }
  return puVar4;
}
#undef local_8
#undef local_4
#undef DAT_0166c05c
#define DAT_0166c05c (*(int *)GIMG(0x166c05c))

// FUN_009a4660 @ 0x009a4660 (SporeApp(V2).c:906340)
uint FUN_009a4660(uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar1 = 1;
  while ((param_2 != 0 && (param_1 != 0))) {
    uVar3 = param_1 - 1 & param_1;
    param_1 = uVar3 ^ param_1;
    uVar2 = uVar2 | -(uint)((param_1 & param_2) != 0) & uVar1;
    param_2 = param_2 & ~param_1;
    uVar1 = uVar1 * 2;
    param_1 = uVar3;
  }
  return uVar2;
}

// FUN_009a46a0 @ 0x009a46a0 (SporeApp(V2).c:906362) [ci_lift, unknown_ret]
undefined4 FUN_009a46a0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = param_2[3];
  *param_1 = 1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0;
  param_1[1] = (fVar1 * fVar3 - fVar4 * fVar2) * 2.0;
  param_1[2] = (fVar4 * fVar1 + fVar2 * fVar3) * 2.0;
  param_1[3] = (fVar4 * fVar2 + fVar1 * fVar3) * 2.0;
  param_1[4] = 1.0 - (fVar2 * fVar2 + fVar3 * fVar3) * 2.0;
  param_1[5] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  param_1[6] = (fVar2 * fVar3 - fVar4 * fVar1) * 2.0;
  param_1[7] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  param_1[8] = 1.0 - (fVar1 * fVar1 + fVar3 * fVar3) * 2.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009a47e0 @ 0x009a47e0 (SporeApp(V2).c:906388) [code_label]
int FUN_009a47e0(uint param_1, int param_2)
{
  extern uint LAB_009a480d();
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  if ((param_1 & 0xc00000) == 0x400000) {
    if ((param_2 == 0) || (*(char *)(param_2 + 0x2d6) == '\0')) goto LAB_009a480d;
  }
  else if (((param_1 & 0xc00000) == 0x800000) &&
          ((param_2 != 0 && (*(char *)(param_2 + 0x2d6) != '\0')))) goto LAB_009a480d;
  if ((param_1 & 0xc000000) == 0x4000000) {
    if ((param_2 == 0) || (*(char *)(param_2 + 0x2d4) == '\0')) goto LAB_009a480d;
  }
  else if (((param_1 & 0xc000000) == 0x8000000) &&
          ((param_2 != 0 && (*(char *)(param_2 + 0x2d4) != '\0')))) {
    return (uint)uVar1 << 8;
  }
  if ((param_1 & 0x3000000) == 0x1000000) {
    if ((param_2 == 0) || (*(char *)(param_2 + 0x2d5) == '\0')) {
LAB_009a480d: ;
      return (uint)uVar1 << 8;
    }
  }
  else if (((param_1 & 0x3000000) == 0x2000000) &&
          ((param_2 != 0 && (*(char *)(param_2 + 0x2d5) != '\0')))) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// ContextFilterEventLocationData @ 0x009a4890 (SporeApp(V2).c:906421)
bool ContextFilterEventLocationData(uint param_1, int param_2, int param_3, int param_4, int param_5)
{
  switch(param_1 & 0x70) {
  case 0: ;
    return true;
  case 0x10: ;
    return param_2 == 0;
  case 0x20: ;
    return param_2 != 0;
  case 0x30: ;
    if ((param_4 != -1) && (*(int *)(param_3 + param_2 * 4) != param_4)) {
      return false;
    }
    break;
  case 0x40: ;
    if ((param_4 != -1) && (*(int *)(param_3 + param_2 * 4) == param_4)) {
      return false;
    }
    break;
  case 0x50: ;
    return *(int *)(param_3 + param_2 * 4) == param_5;
  case 0x60: ;
    return *(int *)(param_3 + param_2 * 4) != param_5;
  default: ;
    return false;
  }
  return true;
}

// FUN_009a49b0 @ 0x009a49b0 (SporeApp(V2).c:906453)
float10 FUN_009a49b0(float *param_1)
{
  return (float10)*param_1 * (float10)*param_1 + (float10)param_1[1] * (float10)param_1[1] +
         (float10)param_1[2] * (float10)param_1[2];
}

// checkerlib_Normalize @ 0x009a49d0 (SporeApp(V2).c:906462) [ci_lift, unknown_ret]
undefined4 FUN_009a49d0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_2;
  fVar2 = param_2[2];
  fVar4 = param_2[1];
  fVar1 = SQRT(fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3);
  if (param_3 != (float *)0x0) {
    *param_3 = fVar1;
  }
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / fVar1;
    fVar3 = fVar1 * fVar3;
    fVar4 = fVar1 * fVar4;
    fVar2 = fVar1 * fVar2;
  }
  *param_1 = fVar3;
  param_1[1] = fVar4;
  param_1[2] = fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009a4a70 @ 0x009a4a70 (SporeApp(V2).c:906491) [frame]
void FUN_009a4a70(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  bool bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FARR(float, [6], 0x18)
  
  fVar6 = *param_1;
  local_18[0] = 1.0;
  local_18[1] = 1.0;
  local_18[2] = 1.0;
  local_20 = 0.0;
  if (0.0 < ABS(fVar6)) {
    local_20 = ABS(fVar6);
  }
  fVar3 = ABS(param_1[1]);
  bVar1 = local_20 < fVar3;
  if (bVar1) {
    local_20 = fVar3;
  }
  uVar2 = (uint)bVar1;
  if (local_20 < ABS(param_1[2])) {
    uVar2 = 2;
  }
  fVar3 = param_1[2];
  fVar5 = param_1[1];
  local_18[uVar2] = 0.0;
  fVar4 = fVar3 * local_18[1] - fVar5 * local_18[2];
  fVar5 = fVar5 * local_18[0] - fVar6 * local_18[1];
  fVar3 = fVar6 * local_18[2] - fVar3 * local_18[0];
  fVar6 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5);
  if (fVar6 != 0.0) {
    fVar6 = 1.0 / fVar6;
    fVar4 = fVar6 * fVar4;
    fVar3 = fVar6 * fVar3;
    fVar5 = fVar6 * fVar5;
  }
  *param_2 = fVar4;
  param_2[1] = fVar3;
  param_2[2] = fVar5;
  fVar7 = param_1[1] * fVar5 - param_1[2] * fVar3;
  fVar5 = param_1[2] * fVar4 - *param_1 * fVar5;
  fVar3 = *param_1 * fVar3 - param_1[1] * fVar4;
  fVar6 = SQRT(fVar7 * fVar7 + fVar3 * fVar3 + fVar5 * fVar5);
  if (fVar6 != 0.0) {
    fVar6 = 1.0 / fVar6;
    fVar7 = fVar6 * fVar7;
    fVar5 = fVar6 * fVar5;
    fVar3 = fVar6 * fVar3;
  }
  *param_3 = fVar7;
  param_3[1] = fVar5;
  param_3[2] = fVar3;
  return;
}
#undef local_20
#undef local_18

// FUN_009a4c70 @ 0x009a4c70 (SporeApp(V2).c:906555)
void FUN_009a4c70(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)((int)this + 4);
  fVar2 = *(float *)((int)this + 8);
  fVar3 = *(float *)((int)this + 0xc);
  fVar4 = *(float *)this;
  *(float *)this = ((fVar4 * param_1 + fVar3 * param_2) - fVar2 * 0.0) + fVar1 * 0.0;
  *(float *)((int)this + 4) = (fVar1 * param_1 + fVar2 * param_2 + fVar3 * 0.0) - fVar4 * 0.0;
  *(float *)((int)this + 8) = (fVar2 * param_1 - fVar1 * param_2) + fVar4 * 0.0 + fVar3 * 0.0;
  *(float *)((int)this + 0xc) = ((fVar3 * param_1 - fVar4 * param_2) - fVar1 * 0.0) - fVar2 * 0.0;
  return;
}

// FUN_009a4d60 @ 0x009a4d60 (SporeApp(V2).c:906576)
void FUN_009a4d60(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)((int)this + 0xc);
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)this;
  fVar4 = *(float *)((int)this + 8);
  *(float *)this = ((fVar3 * param_1 + fVar1 * 0.0) - fVar4 * param_2) + fVar2 * 0.0;
  *(float *)((int)this + 4) = (fVar2 * param_1 + fVar1 * param_2 + fVar4 * 0.0) - fVar3 * 0.0;
  *(float *)((int)this + 8) = (fVar4 * param_1 - fVar2 * 0.0) + fVar3 * param_2 + fVar1 * 0.0;
  *(float *)((int)this + 0xc) = ((fVar1 * param_1 - fVar3 * 0.0) - fVar2 * param_2) - fVar4 * 0.0;
  return;
}

// FUN_009a4e40 @ 0x009a4e40 (SporeApp(V2).c:906597)
void FUN_009a4e40(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)((int)this + 0xc);
  fVar2 = *(float *)((int)this + 8);
  fVar3 = *(float *)this;
  fVar4 = *(float *)((int)this + 4);
  *(float *)this = ((fVar3 * param_1 + fVar1 * 0.0) - fVar2 * 0.0) + fVar4 * param_2;
  *(float *)((int)this + 4) = (fVar4 * param_1 + fVar2 * 0.0 + fVar1 * 0.0) - fVar3 * param_2;
  *(float *)((int)this + 8) = (fVar2 * param_1 - fVar4 * 0.0) + fVar1 * param_2 + fVar3 * 0.0;
  *(float *)((int)this + 0xc) = ((fVar1 * param_1 - fVar3 * 0.0) - fVar4 * 0.0) - fVar2 * param_2;
  return;
}

// FUN_009a4f10 @ 0x009a4f10 (SporeApp(V2).c:906618) [ci_lift, unknown_ret]
undefined4 FUN_009a4f10_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2;
  fVar2 = param_2[4];
  fVar6 = param_2[8];
  fVar7 = fVar1 + fVar2 + fVar6;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  if (0.0 < fVar7) {
    fVar2 = SQRT(fVar7 + 1.0);
    fVar6 = 0.5 / fVar2;
    *param_1 = (param_2[7] - param_2[5]) * fVar6;
    fVar1 = param_2[2];
    param_1[3] = fVar2 * 0.5;
    param_1[1] = (fVar1 - param_2[6]) * fVar6;
    param_1[2] = (param_2[3] - param_2[1]) * fVar6;
    return GHIDRA_UNKNOWN_RET;
  }
  uVar5 = (uint)(fVar1 < fVar2);
  if (param_2[uVar5 * 4] <= fVar6 && fVar6 != param_2[uVar5 * 4]) {
    uVar5 = 2;
  }
  uVar3 = (uVar5 + 1) % 3;
  uVar4 = (uVar5 + 2) % 3;
  fVar2 = SQRT((param_2[uVar5 * 4] - (param_2[uVar4 * 4] + param_2[uVar3 * 4])) + 1.0);
  fVar6 = 0.5 / fVar2;
  fVar1 = param_2[uVar3 * 3 + uVar5];
  param_1[uVar5] = fVar2 * 0.5;
  param_1[uVar3] = (fVar1 + param_2[uVar5 * 3 + uVar3]) * fVar6;
  param_1[uVar4] = (param_2[uVar5 + uVar4 * 3] + param_2[uVar5 * 3 + uVar4]) * fVar6;
  param_1[3] = (param_2[uVar4 * 3 + uVar3] - param_2[uVar3 * 3 + uVar4]) * fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009a4fb2 @ 0x009a4fb2 (SporeApp(V2).c:906665) [ci_lift, regvars]
void FUN_009a4fb2_ghidra(void *this, int param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float in_XMM2_Da;
  float in_XMM3_Da;
  float in_XMM4_Da;
  
  uVar6 = (uint)(in_XMM3_Da < in_XMM2_Da);
  pfVar1 = (float *)(uVar6 * 0x10 + (int)this);
  if (*pfVar1 <= in_XMM4_Da && in_XMM4_Da != *pfVar1) {
    uVar6 = 2;
  }
  uVar4 = (uVar6 + 1) % 3;
  uVar5 = (uVar6 + 2) % 3;
  fVar3 = SQRT((*(float *)(uVar6 * 0x10 + (int)this) -
               (*(float *)(uVar5 * 0x10 + (int)this) + *(float *)((int)this + uVar4 * 0x10))) + 1.0)
  ;
  fVar7 = 0.5 / fVar3;
  fVar2 = *(float *)((int)this + (uVar4 * 3 + uVar6) * 4);
  *(float *)(param_1 + uVar6 * 4) = fVar3 * 0.5;
  *(float *)(param_1 + uVar4 * 4) =
       (fVar2 + *(float *)((int)this + (uVar6 * 3 + uVar4) * 4)) * fVar7;
  *(float *)(param_1 + uVar5 * 4) =
       (*(float *)((int)this + (uVar6 + uVar5 * 3) * 4) +
       *(float *)((int)this + (uVar6 * 3 + uVar5) * 4)) * fVar7;
  *(float *)(param_1 + 0xc) =
       (*(float *)((int)this + (uVar5 * 3 + uVar4) * 4) -
       *(float *)((int)this + (uVar4 * 3 + uVar5) * 4)) * fVar7;
  return;
}

// FUN_009a5090 @ 0x009a5090 (SporeApp(V2).c:906705) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_009a5090_ghidra(char *param_1, int *param_2, uint param_3, undefined4 param_4, int param_5_, int param_6_)
{
  char param_5 = (char)param_5_;
  char param_6 = (char)param_6_;
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 local_18;
  undefined4 *puStack_8;
  
  local_18 = 0;
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    if ((param_2 == (int *)0x0) || ((uint)((param_2[0xba] - param_2[0xb9]) / 700) <= param_3)) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(param_3 * 700 + param_2[0xb9]);
    }
    if ((*param_1 == 'v') || (param_6 != '\0')) {
      if (((param_2 != (int *)0x0) && (piVar5 != (int *)0x0)) &&
         (((*(int *)(*piVar5 + 0x428) != 0 || (param_2[0xb6] != 0)) &&
          ((param_2[0xb4] < 5 || (*(char *)(*piVar5 + 0x42c) != '\0')))))) {
        if (param_5 == '\0') {
          pcVar2 = *(code **)(*piVar1 + 0x20);
        }
        else {
          pcVar2 = *(code **)(*piVar1 + 0x24);
        }
        local_18 = (*pcVar2)();
        (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
        (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0x347537e,param_1,0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_EBX);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475391,*puStack_8);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475395,puStack_8[1]);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475398,puStack_8[2]);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39f9e01,*(undefined4 *)(*piVar5 + 0x428));
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x39f9e0f,*(float *)(*piVar5 + 0x37c) * 2.0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39f9e08,param_2[0xb4]);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x44d63a2,(char)param_2[0xb5]);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x48def6d,*(undefined1 *)((int)param_2 + 0x2d5));
        if ((param_2[0xb6] != 0) && (param_2[0xb7] != 0)) {
          (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39fb001,param_2[0xb6]);
          (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x39fb000,(float)param_2[0xb7]);
        }
        (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        if ((param_6 != '\0') && (iVar4 = FUN_0067cb00(), iVar4 != 0)) {
          piVar1 = (int *)FUN_0067cb00();
          (**(code **)(*piVar1 + 0x40))((void *)(piVar1), local_18);
        }
      }
    }
    else {
      if ((((*param_1 != 'f') || (param_1[1] != 'o')) || (param_1[2] != 'o')) || (param_1[3] != 't')
         ) {
        if (param_5 == '\0') {
          pcVar2 = *(code **)(*piVar1 + 0x20);
        }
        else {
          pcVar2 = *(code **)(*piVar1 + 0x24);
        }
        (*pcVar2)();
        (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
        (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0x347537e,param_1,0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_EBX);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475391,*puStack_8);
        uVar9 = 0x3475395;
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475395,puStack_8[1]);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475398,puStack_8[2]);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0);
        (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        return uVar9;
      }
      if (((param_2 != (int *)0x0) && (piVar5 != (int *)0x0)) && ((char)param_2[0xb8] != '\0')) {
        *(undefined1 *)(param_2 + 0xb8) = 0;
        if (param_5 == '\0') {
          pcVar2 = *(code **)(*piVar1 + 0x20);
        }
        else {
          pcVar2 = *(code **)(*piVar1 + 0x24);
        }
        (*pcVar2)();
        (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
        (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0x347537e,param_1,0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_EBX);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475391,*puStack_8);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475395,puStack_8[1]);
        uVar9 = puStack_8[2];
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475398,uVar9);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x48def6d,*(undefined1 *)((int)param_2 + 0x2d5));
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x39fa0cf,uVar9);
        (**(code **)(*piVar1 + 0x3c))
                  ((void *)(piVar1), 0x39fa0ca,
                   (*(float *)(*piVar5 + 0x434) * (float)param_2[0x1c]) /
                   (*(float *)(*param_2 + 1000) * (float)param_2[0x1c]));
        (**(code **)(*piVar1 + 0x3c))
                  ((void *)(piVar1), 0x39fa0be,ABS(*(float *)(*param_2 + 0x370) * (float)param_2[0x1c]));
        iVar4 = *piVar5;
        fVar8 = (float)param_2[0x1c];
        fVar6 = *(float *)(iVar4 + 0x138) * fVar8;
        fVar7 = *(float *)(iVar4 + 0x13c) * fVar8;
        fVar8 = *(float *)(iVar4 + 0x140) * fVar8;
        fVar8 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x39fa0c4,fVar8 + fVar8);
        piVar3 = (int *)GetFeet((int)(param_2 + 0x56e));
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39fa0b8,(piVar3[1] - *piVar3) / 0x108);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39fa0ab,*(undefined4 *)(*piVar5 + 0x424));
        (**(code **)(*piVar1 + 0x40))
                  ((void *)(piVar1), 0x39fa0b1,
                   *(float *)(*piVar5 + 0x10c) <= 0.0 && *(float *)(*piVar5 + 0x10c) != 0.0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39fa376,0);
        uVar9 = 0x25df0108;
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x25df0108,0x3f800000);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x71bc3009,0x3f800000);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0xa26a765f,0);
        (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        return uVar9;
      }
    }
  }
  return local_18;
}

// FUN_009a59a0 @ 0x009a59a0 (SporeApp(V2).c:906974) [ci_lift]
float10 FUN_009a59a0_ghidra(undefined4 param_1, float *param_2, int param_3, int param_4, uint param_5, double param_6_)
{
  float param_6 = (float)param_6_;
  float fVar1;
  
  fVar1 = FUN_009a5860(param_1,param_2,param_3,0,param_4,param_5,param_6);
  return (float10)fVar1;
}

// FUN_009a69d0 @ 0x009a69d0 (SporeApp(V2).c:907534)
void FUN_009a69d0(int *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 8);
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  return;
}

// PlayFootstep @ 0x009a6a00 (SporeApp(V2).c:907551) [ci_lift, frame, vcall_this]
void PlayFootstep_ghidra(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar7 = param_3;
  piVar5 = param_2;
  pfVar1 = (float *)(param_2 + 0xf);
  pfVar8 = (float *)FUN_0099c1a0(local_30,pfVar1,(float *)(param_3 + 4));
  local_3c = *pfVar8 + (float)piVar5[6];
  fVar11 = (float)piVar5[0x11];
  fVar9 = (float)piVar5[0x10];
  fVar2 = (float)piVar5[0x12];
  local_38 = (float)piVar5[7] + pfVar8[1];
  local_34 = (float)piVar5[8] + pfVar8[2];
  fVar3 = *pfVar1;
  fVar10 = fVar9 * fVar3;
  local_24 = 1.0 - (fVar9 * fVar9 + fVar11 * fVar11) * 2.0;
  local_20 = (fVar10 - fVar2 * fVar11) * 2.0;
  local_1c = (fVar2 * fVar9 + fVar11 * fVar3) * 2.0;
  local_18 = (fVar2 * fVar11 + fVar10) * 2.0;
  local_14 = 1.0 - (fVar3 * fVar3 + fVar11 * fVar11) * 2.0;
  local_10 = (fVar11 * fVar9 - fVar2 * fVar3) * 2.0;
  local_c = (fVar11 * fVar3 - fVar2 * fVar9) * 2.0;
  iVar4 = *piVar7;
  local_4 = 1.0 - (fVar3 * fVar3 + fVar9 * fVar9) * 2.0;
  local_8 = (fVar2 * fVar3 + fVar11 * fVar9) * 2.0;
  fVar11 = (float)piVar5[0x1c];
  param_2 = (int *)0x0;
  local_30[0] = *(float *)(iVar4 + 0x138) * fVar11;
  fVar9 = *(float *)(iVar4 + 0x13c) * fVar11;
  fVar11 = *(float *)(iVar4 + 0x140) * fVar11;
  fVar9 = SQRT(fVar11 * fVar11 + fVar9 * fVar9 + local_30[0] * local_30[0]);
  param_3 = (int *)ghidra_f2p((fVar9 + fVar9));
  FUN_009fc050(param_1,(int *)0x2d4adb36,&local_3c,&local_24,&param_2);
  if (param_2 != (int *)0x0) {
    ChangeEffectScale(param_2);
  }
  piVar6 = param_2;
  if (*(char *)((int)piVar5 + 0x2d5) != '\0') {
    if (param_2 != (int *)0x0) {
      param_2 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    FUN_009fc050(param_1,(int *)0xdcae75d5,&local_3c,&local_24,&param_2);
    if (param_2 != (int *)0x0) {
      ChangeEffectScale(param_2);
    }
  }
  FUN_009a5090("foot_step",piVar5,*(uint *)(*piVar7 + 0x1f8),&local_3c,'\0','\0');
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2), fVar10,fVar11);
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009a6cc0 @ 0x009a6cc0 (SporeApp(V2).c:907632)
void FUN_009a6cc0(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if ((*(char *)((int)param_2 + 0x261) != '\0') && ((char)param_2[0x9c] != '\0')) {
    piVar1 = (int *)GetFeet((int)(param_2 + 0x56e));
    iVar4 = (piVar1[1] - *piVar1) / 0x108;
    if (iVar4 != 0) {
      iVar5 = 0;
      do {
        iVar2 = *piVar1 + iVar5;
        piVar3 = (int *)(*(int *)(*piVar1 + 0x58 + iVar5) * 700 + param_2[0xb9]);
        if ((((*(char *)(iVar2 + 0x5d) != '\0') && (*(char *)(iVar2 + 0x5c) != '\0')) &&
            ((*(byte *)(*piVar3 + 0x150) & 0x10) == 0)) &&
           (((float)piVar3[0x13] == 1.0 &&
            ((0.1 < (float)param_2[0x598] * (float)param_2[0x598] +
                    (float)param_2[0x599] * (float)param_2[0x599] +
                    (float)param_2[0x59a] * (float)param_2[0x59a] ||
             (0.2 < ABS((float)param_2[0x59b]))))))) {
          PlayFootstep(param_1,param_2,piVar3,0xbf800000);
        }
        iVar5 = iVar5 + 0x108;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}

// FUN_009a6dd0 @ 0x009a6dd0 (SporeApp(V2).c:907668) [ci_lift, unknown_ret]
undefined4 FUN_009a6dd0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  
  uVar3 = *param_2;
  piVar1 = (int *)(*(int *)((int)this + 4) + (uVar3 % *(uint *)((int)this + 8)) * 4);
  puVar4 = (uint *)*piVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      puVar2 = (undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
      uVar5 = *puVar2;
      *param_1 = uVar5;
      param_1[1] = puVar2;
      param_1[2] = uVar5;
      param_1[3] = puVar2;
      return GHIDRA_UNKNOWN_RET;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[2];
  }
  for (puVar8 = (uint *)puVar4[2]; (puVar8 != (uint *)0x0 && (uVar3 == *puVar8));
      puVar8 = (uint *)puVar8[2]) {
  }
  piVar7 = piVar1;
  if (puVar8 == (uint *)0x0) {
    piVar7 = piVar1 + 1;
    iVar6 = piVar1[1];
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    puVar8 = (uint *)*piVar7;
  }
  param_1[1] = piVar1;
  *param_1 = puVar4;
  param_1[2] = puVar8;
  param_1[3] = piVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009a7f10 @ 0x009a7f10 (SporeApp(V2).c:908284) [frame]
void FUN_009a7f10(int *param_1, int *param_2, int *param_3, uint param_4, double param_5_)
{
  GHIDRA_FRAME(0x428);
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  longlong lVar9;
#define local_428 GHIDRA_FVAR(int, 0x428)
#define local_424 GHIDRA_FVAR(uint, 0x424)
#define local_420 GHIDRA_FVAR(int, 0x420)
#define local_41c GHIDRA_FVAR(uint, 0x41c)
#define local_418 GHIDRA_FVAR(uint, 0x418)
#define local_40c GHIDRA_FVAR(uint, 0x40c)
#define local_408 GHIDRA_FVAR(uint, 0x408)
#define local_400 GHIDRA_FARR(undefined1, [1024], 0x400)
  
  lVar9 = __allshl((byte)param_3[3],0);
  uVar5 = param_3[0x33] - param_3[0x32] >> 3;
  iVar2 = *(int *)(param_3[2] + 0x20) - *(int *)(param_3[2] + 0x1c) >> 4;
  local_424 = 0;
  if (uVar5 != 0) {
    do {
      iVar1 = *(int *)(param_3[0x32] + 4 + local_424 * 8);
      uVar7 = (uint)*(ushort *)(param_3[0x32] + local_424 * 8);
      uVar6 = 0;
      if (iVar2 != 0) {
        local_428 = 0;
        local_420 = iVar2;
        do {
          puVar4 = (uint *)(*(int *)(param_3[2] + 0x1c) + local_428);
          local_40c = (uint)lVar9;
          local_408 = (uint)((ulonglong)lVar9 >> 0x20);
          if (((*puVar4 & local_40c) != 0 || (puVar4[1] & local_408) != 0) &&
             ((*(byte *)((int)puVar4 + 0xf) & 4) == 0)) {
            if ((byte)puVar4[3] == 0xff) {
              local_41c = 0;
            }
            else {
              local_41c = (uint)(byte)puVar4[3];
            }
            if (*(byte *)((int)puVar4 + 0xe) == 0xff) {
              local_418 = 0xffffffff;
            }
            else {
              local_418 = (uint)*(byte *)((int)puVar4 + 0xe);
            }
            if (uVar7 == *(byte *)((int)puVar4 + 0xd)) {
              piVar8 = (int *)(uVar7 * 0x1f0 + param_3[5]);
              iVar3 = FUN_0099d2b0(*piVar8,0,-1);
              iVar3 = *(int *)(iVar3 + 0xc) * iVar1 + *(int *)(*piVar8 + 0xd8) + *(int *)(iVar3 + 8)
              ;
              *(int *)(piVar8[0x77] + iVar1 * 4) = param_3[0x30];
              FUN_009a7d90((uint *)((uint)*(ushort *)(iVar3 + 8) * 0x60 + *(int *)(*param_3 + 0x140)
                                   ),(uint)*(byte *)(iVar3 + 10),param_1,param_2,local_41c,local_418
                           ,piVar8,uVar6,(int *)param_3[4],param_3[0x31],param_4,param_5,local_400);
              uVar6 = uVar6 + 1;
            }
          }
          local_428 = local_428 + 0x10;
          local_420 = local_420 + -1;
        } while (local_420 != 0);
      }
      local_424 = local_424 + 1;
    } while (local_424 < uVar5);
  }
  return;
}
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_40c
#undef local_408
#undef local_400

// FUN_009a80e0 @ 0x009a80e0 (SporeApp(V2).c:908359) [ci_lift, frame, unknown_ret]
undefined4 FUN_009a80e0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar2 = param_1;
  piVar1 = (int *)(param_1 + 4);
  if (*piVar1 != 0) {
    param_1 = *(uint *)(param_1 + 0x10);
    FUN_009a6dd0((void *)(*piVar1 + 0x17a0),&local_10,&param_1);
    if (local_10 !=
        *(int *)(*(int *)(*(int *)(uVar2 + 4) + 0x17a4) + *(int *)(*(int *)(uVar2 + 4) + 0x17a8) * 4
                )) {
      while (local_10 != local_8) {
        if ((*(uint *)(*(int *)(local_10 + 4) + 0x34) & 0x800020) == 0) {
          FUN_009c8900(*(int *)(local_10 + 4));
        }
        local_10 = *(int *)(local_10 + 8);
        while (local_10 == 0) {
          piVar1 = (int *)(local_c + 4);
          local_c = local_c + 4;
          local_10 = *piVar1;
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_009a8170 @ 0x009a8170 (SporeApp(V2).c:908394)
uint FUN_009a8170(uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar1 = 1;
  while ((param_2 != 0 && (param_1 != 0))) {
    uVar3 = param_1 - 1 & param_1;
    uVar2 = uVar2 | -(uint)((uVar1 & param_2) != 0) & (uVar3 ^ param_1);
    param_2 = param_2 & ~uVar1;
    uVar1 = uVar1 * 2;
    param_1 = uVar3;
  }
  return uVar2;
}

// FUN_009a81b0 @ 0x009a81b0 (SporeApp(V2).c:908415)
void FUN_009a81b0(uint *param_1, uint *param_2)
{
  uint uVar1;
  
  *param_2 = *param_1;
  uVar1 = param_1[2];
  param_2[10] = uVar1 & 0xfffeefff;
  if ((param_1[2] & 0x1000) != 0) {
    param_2[10] = uVar1 & 0xfffeefff | 0x1000;
  }
  param_2[0xb] = param_1[5];
  param_2[0xc] = param_1[6];
  param_2[0xd] = param_1[7];
  param_2[0xe] = param_1[8];
  param_2[0xf] = param_1[9];
  param_2[0x10] = param_1[10];
  param_1[10] = 0;
  param_2[0x11] = param_1[0xb];
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  *param_2 = *param_2 & 0xffffa7ff;
  if ((*param_1 & 0x800) != 0) {
    *param_2 = *param_2 | 0x4800;
  }
  if ((*param_1 & 0x1800) != 0) {
    *param_2 = *param_2 | 0x1000;
  }
  uVar1 = param_1[1] & 0xfffeefff;
  if ((param_1[1] & 0x1000) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  param_2[7] = uVar1;
  param_2[4] = uVar1;
  param_2[1] = uVar1;
  param_2[8] = param_1[3];
  param_2[9] = param_1[4];
  param_2[5] = param_1[3];
  param_2[6] = param_1[4];
  param_2[2] = param_1[3];
  param_2[3] = param_1[4];
  return;
}

// FUN_009a8290 @ 0x009a8290 (SporeApp(V2).c:908464) [code_label]
void FUN_009a8290(uint *param_1, uint *param_2)
{
  extern uint LAB_009a8478();
  extern uint LAB_009a84a4();
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar2 = param_2;
  puVar1 = param_1;
  memset(param_2,0,0x60);
  param_2[7] = param_1[1];
  param_2[9] = param_1[2];
  param_2[10] = param_1[3];
  uVar7 = *param_1;
  param_1[3] = 0;
  param_1 = (uint *)0x0;
  param_2 = (uint *)&DAT_00000001;
  uVar3 = 0x420;
  while ((uVar7 != 0 && (uVar3 != 0))) {
    uVar5 = uVar3 - 1 & uVar3;
    uVar3 = uVar5 ^ uVar3;
    uVar6 = -(uint)((uVar3 & uVar7) != 0) & (uint)param_2;
    param_2 = (uint *)((int)param_2 << 1);
    param_1 = (uint *)((uint)param_1 | uVar6);
    uVar7 = uVar7 & ~uVar3;
    uVar3 = uVar5;
  }
  param_2 = (uint *)0x0;
  uVar7 = 1;
  uVar3 = 0xc0;
  while ((param_1 != (uint *)0x0 && (uVar3 != 0))) {
    uVar5 = uVar3 - 1 & uVar3;
    param_2 = (uint *)((uint)param_2 | -(uint)((uVar7 & (uint)param_1) != 0) & (uVar5 ^ uVar3));
    param_1 = (uint *)((uint)param_1 & ~uVar7);
    uVar7 = uVar7 * 2;
    uVar3 = uVar5;
  }
  *puVar2 = *puVar2 | (uint)param_2;
  uVar7 = *puVar2;
  if ((*puVar1 & 0x201) == 0x201) {
    if ((*puVar1 & 0x800) != 0) {
      puVar2[0xb] = puVar1[4];
      *puVar2 = uVar7 | 0x200;
    }
  }
  else {
    puVar2[0xb] = puVar1[5];
    uVar4 = FUN_009a4660(0x6000,*puVar1);
    uVar3 = FUN_009a8170(0x300,uVar4);
    *puVar2 = uVar3 | uVar7;
  }
  if ((*puVar1 & 0xc0) == 0) {
    *puVar2 = *puVar2 | 0x20;
  }
  else if ((*puVar1 & 0xc0) == 0x80) {
    *puVar2 = *puVar2 | 0x10;
  }
  if ((*puVar1 & 0x100) != 0) {
    *puVar2 = *puVar2 | 8;
  }
  if ((*puVar1 & 0x10000) != 0) {
    *puVar2 = *puVar2 | 0x400;
  }
  uVar7 = *puVar1 & 0x201;
  if (0x200 < uVar7) {
    if (uVar7 != 0x201) {
      return;
    }
    *puVar2 = *puVar2 | 3;
    puVar2[1] = puVar2[1] | 0x12;
    puVar2[2] = puVar2[2] | 0x4015;
    return;
  }
  if (uVar7 == 0x200) {
    *puVar2 = *puVar2 | 2;
LAB_009a84a4: ;
    puVar2[1] = puVar2[1] | 2;
    return;
  }
  if (uVar7 == 0) goto LAB_009a84a4;
  if (uVar7 != 1) {
    return;
  }
  *puVar2 = *puVar2 | 1;
  switch(*puVar1 & 6) {
  case 0: ;
    puVar2[1] = puVar2[1] | 9;
    if ((*puVar1 & 0x1000) == 0) {
      return;
    }
    puVar2[1] = puVar2[1] | 0x180;
    return;
  case 2: ;
    goto switchD_009a8404_caseD_2;
  case 4: ;
    puVar2[1] = puVar2[1] | 0x15;
    uVar7 = puVar2[1];
    if ((*puVar1 & 0x8008) == 8) goto LAB_009a8478;
    if ((*puVar1 & 0x8008) == 0x8000) {
      uVar7 = uVar7 | 0x400;
      goto LAB_009a847d;
    }
    goto LAB_009a8480;
  case 6: ;
    break;
  default: ;
    goto switchD_009a8404_default;
  }
  puVar2[1] = puVar2[1] | 0x2000;
switchD_009a8404_caseD_2: ;
  puVar2[1] = puVar2[1] | 2;
  uVar7 = puVar2[1];
  if ((*puVar1 & 0x8008) == 8) {
LAB_009a8478: ;
    uVar7 = uVar7 | 0x200;
LAB_009a847d: ;
    puVar2[1] = uVar7;
  }
  else if ((*puVar1 & 0x8008) == 0x8000) {
    uVar7 = uVar7 | 0x400;
    goto LAB_009a847d;
  }
LAB_009a8480: ;
  if ((*puVar1 & 0x1000) != 0) {
    puVar2[1] = puVar2[1] | 0x180;
  }
  if ((*puVar1 & 0x10) != 0) {
    *puVar2 = *puVar2 | 0x800;
    return;
  }
switchD_009a8404_default: ;
  return;
}

// FUN_009a84f0 @ 0x009a84f0 (SporeApp(V2).c:908604) [code_label]
int * FUN_009a84f0(int *param_1, uint param_2, int param_3, uint *param_4)
{
  extern uint LAB_009a8550();
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  piVar1 = param_1;
  if (param_2 != 0) {
    do {
      if (*piVar1 == param_3) {
        if (param_4 == (uint *)0x0) goto LAB_009a8550;
        uVar2 = 0;
        piVar1 = param_1 + uVar3 * 7 + 1;
        goto LAB_009a8540;
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 7;
    } while (uVar3 < param_2);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  return (int *)0x0;
  while( true ) {
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
    if (5 < uVar2) break;
LAB_009a8540: ;
    if (*piVar1 == 0) break;
  }
  *param_4 = uVar2;
LAB_009a8550: ;
  return param_1 + uVar3 * 7 + 1;
}

// FUN_009a8560 @ 0x009a8560 (SporeApp(V2).c:908643)
int * FUN_009a8560(uint *param_1, uint *param_2)
{
  int *piVar1;
  
  if ((*param_1 & 0x101c03) == 0) {
    piVar1 = FUN_009a84f0((int *)&DAT_015506c8,8,param_1[1],param_2);
    return piVar1;
  }
  if ((*param_1 & 0x100003) == 1) {
    piVar1 = FUN_009a84f0((int *)&DAT_015506c8,8,0x746f6f72,param_2);
    return piVar1;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  return (int *)0x0;
}

// FUN_009a85c0 @ 0x009a85c0 (SporeApp(V2).c:908664) [code_label, reloc_const]
int FUN_009a85c0(uint *param_1, uint *param_2)
{
  extern uint LAB_009a8613();
  extern uint LAB_009a8650();
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = *param_1 & 0x100003;
  if (uVar1 == 0) {
    uVar1 = param_1[1];
  }
  else {
    if (uVar1 != 1) goto LAB_009a8613;
    uVar1 = 0x746f6f72;
  }
  uVar2 = *param_1 & 0x801c00;
  if ((uVar2 == 0x1800) || (uVar2 == 0x1c00)) {
    uVar1 = param_1[2];
  }
  iVar4 = 0;
  uVar2 = 0;
  do {
    if (*(uint *)((int)&DAT_015507a8 + uVar2) == uVar1) {
      if (param_2 == (uint *)0x0) goto LAB_009a8650;
      uVar1 = 0;
      piVar3 = (int *)(iVar4 * 0x1c + ((int)GIMG(0x15507ac)));
      goto LAB_009a8640;
    }
    uVar2 = uVar2 + 0x1c;
    iVar4 = iVar4 + 1;
  } while (uVar2 < 0x230);
LAB_009a8613: ;
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  return 0;
  while( true ) {
    uVar1 = uVar1 + 1;
    piVar3 = piVar3 + 1;
    if (5 < uVar1) break;
LAB_009a8640: ;
    if (*piVar3 == 0) break;
  }
  *param_2 = uVar1;
LAB_009a8650: ;
  return iVar4 * 0x1c + ((int)GIMG(0x15507ac));
}

// ComputeAnimationStaticDataSizeBytesForVersion @ 0x009a8670 (SporeApp(V2).c:908715)
uint ComputeAnimationStaticDataSizeBytesForVersion(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar1 < 0xe) {
    if (uVar1 < 10) {
      uVar2 = *(int *)(param_1 + 0x13c) * 0x60 + 3 + uVar2 & 0xfffffffc;
    }
    if (uVar1 < 0xe) {
      uVar2 = uVar2 + 0x203 & 0xfffffffc;
    }
  }
  return uVar2;
}

// FUN_009a86b0 @ 0x009a86b0 (SporeApp(V2).c:908736) [code_label, frame]
uint FUN_009a86b0(int param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_009a8a80();
  extern uint LAB_009a8c90();
  extern uint LAB_009a8db4();
  extern uint LAB_009a8e3f();
  extern uint LAB_009a9044();
  extern uint LAB_009a957f();
  void *_Src;
  uint *puVar1;
  bool bVar2;
  char cVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  char *pcVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
#define local_8c GHIDRA_FVAR(uint *, 0x8c)
#define local_88 GHIDRA_FVAR(uint *, 0x88)
#define local_84 GHIDRA_FVAR(uint *, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_74 GHIDRA_FVAR(uint *, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FARR(uint, [25], 0x68)
  
  puVar4 = *(uint **)(param_1 + 4);
  if (*(int *)(param_1 + 8) == 0x19) {
LAB_009a957f: ;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  fVar23 = 1.0;
  fVar21 = 1e-06;
  fVar22 = 0.0;
  local_74 = puVar4;
LAB_009a86ea: ;
  puVar4 = (uint *)(*(int *)(param_1 + 8) + -6);
  switch((int)(puVar4)) {
  case 0x0: ;
    puVar15 = *(uint **)(param_1 + 0x144);
    local_88 = (uint *)0x0;
    if (puVar15 != (uint *)0x0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_88 * 4);
        piVar5 = FUN_009a8560((uint *)(iVar16 + 0x8c),&local_70);
        local_8c = *(uint **)(iVar16 + 0xdc);
        if (local_8c != (uint *)0x0) {
          iVar11 = 0;
          uVar12 = 0;
          do {
            uVar19 = *(uint *)(*(int *)(iVar16 + 0xe0) + iVar11);
            if (((byte)uVar19 & 0xf) == 3) {
              if ((uVar12 < local_70) && (piVar5[uVar12] != 0x70e47545)) {
                uVar19 = uVar19 | 0x10;
              }
              else {
                uVar19 = uVar19 & 0xffffffef;
              }
              *(uint *)(*(int *)(iVar16 + 0xe0) + iVar11) = uVar19;
              uVar12 = uVar12 + 1;
            }
            iVar11 = iVar11 + 0x20;
            local_8c = (uint *)((int)local_8c + -1);
          } while (local_8c != (uint *)0x0);
        }
        puVar4 = (uint *)((int)local_88 + 1);
        local_88 = puVar4;
      } while (puVar4 < puVar15);
    }
    *(undefined4 *)(param_1 + 8) = 7;
    break;
  case 0x1: ;
    uVar12 = *(uint *)(param_1 + 0x144);
    local_80 = 0;
    if (uVar12 != 0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + local_80 * 4);
        local_8c = *(uint **)(iVar16 + 0xdc);
        puVar4 = (uint *)0x0;
        if (local_8c != (uint *)0x0) {
          local_88 = (uint *)0x0;
          do {
            puVar4 = (uint *)(*(int *)(iVar16 + 0xe0) + (int)local_88);
            if ((*puVar4 & 0xf) == 1) {
              uVar19 = *(uint *)(iVar16 + 0xd4);
              uVar14 = 0;
              if (3 < (int)uVar19) {
                iVar11 = 2;
                do {
                  iVar10 = puVar4[3] * uVar14;
                  uVar14 = uVar14 + 4;
                  *(float *)(iVar10 + *(int *)(iVar16 + 0xd8) + 0xc + puVar4[2]) = fVar23;
                  *(float *)((iVar11 + -1) * puVar4[3] + *(int *)(iVar16 + 0xd8) + 0xc + puVar4[2])
                       = fVar23;
                  *(float *)(puVar4[3] * iVar11 + *(int *)(iVar16 + 0xd8) + 0xc + puVar4[2]) =
                       fVar23;
                  iVar10 = iVar11 + 1;
                  iVar11 = iVar11 + 4;
                  *(float *)(iVar10 * puVar4[3] + *(int *)(iVar16 + 0xd8) + 0xc + puVar4[2]) =
                       fVar23;
                } while (uVar14 < uVar19 - 3);
              }
              for (; uVar14 < uVar19; uVar14 = uVar14 + 1) {
                *(float *)(puVar4[3] * uVar14 + *(int *)(iVar16 + 0xd8) + 0xc + puVar4[2]) = fVar23;
              }
            }
            else if ((*puVar4 & 0xf) == 2) {
              uVar19 = *(uint *)(iVar16 + 0xd4);
              uVar14 = 0;
              if (3 < (int)uVar19) {
                iVar11 = 2;
                do {
                  iVar10 = puVar4[3] * uVar14;
                  uVar14 = uVar14 + 4;
                  *(float *)(iVar10 + *(int *)(iVar16 + 0xd8) + 0x10 + puVar4[2]) = fVar23;
                  *(float *)((iVar11 + -1) * puVar4[3] + *(int *)(iVar16 + 0xd8) + 0x10 + puVar4[2])
                       = fVar23;
                  *(float *)(puVar4[3] * iVar11 + *(int *)(iVar16 + 0xd8) + 0x10 + puVar4[2]) =
                       fVar23;
                  iVar10 = iVar11 + 1;
                  iVar11 = iVar11 + 4;
                  *(float *)(iVar10 * puVar4[3] + *(int *)(iVar16 + 0xd8) + 0x10 + puVar4[2]) =
                       fVar23;
                } while (uVar14 < uVar19 - 3);
              }
              for (; uVar14 < uVar19; uVar14 = uVar14 + 1) {
                *(float *)(puVar4[3] * uVar14 + *(int *)(iVar16 + 0xd8) + 0x10 + puVar4[2]) = fVar23
                ;
              }
            }
            local_88 = (uint *)((int)local_88 + 0x20);
            local_8c = (uint *)((int)local_8c + -1);
          } while (local_8c != (uint *)0x0);
        }
        local_80 = local_80 + 1;
      } while (local_80 < uVar12);
    }
    *(undefined4 *)(param_1 + 8) = 8;
    break;
  case 0x2: ;
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined4 *)(param_1 + 8) = 9;
    break;
  case 0x3: ;
    puVar15 = *(uint **)(param_1 + 0x13c);
    puVar1 = *(uint **)(param_1 + 0x140);
    uVar12 = (uint)((int)local_74 + 3) & 0xfffffffc;
    puVar6 = (uint *)(uVar12 + param_1);
    *(uint **)(param_1 + 0x140) = puVar6;
    puVar4 = puVar1;
    puVar7 = puVar6;
    local_8c = puVar15;
    if (puVar15 != (uint *)0x0) {
      do {
        FUN_009a8290(puVar4,puVar7);
        local_8c = (uint *)((int)local_8c + -1);
        puVar4 = puVar4 + 8;
        puVar7 = puVar7 + 0x18;
      } while (local_8c != (uint *)0x0);
      fVar22 = 0.0;
      fVar21 = 1e-06;
      fVar23 = 1.0;
    }
    iVar16 = *(int *)(param_1 + 0x150) + param_1;
    puVar4 = (uint *)0x0;
    if (puVar15 != (uint *)0x0) {
      puVar8 = puVar6 + 10;
      puVar7 = (uint *)0x0;
      do {
        if (*puVar8 != 0) {
          puVar4 = puVar7;
          if (puVar7 < puVar15) {
            uVar19 = *(uint *)(param_1 + 0x14c);
            puVar8 = (uint *)(((int)puVar7 * 0x20 - param_1) + 0xc + (int)puVar1);
            uVar14 = 0;
            puVar4 = puVar8;
            if (uVar19 != 0) goto LAB_009a8a80;
          }
          break;
        }
        puVar4 = (uint *)((int)puVar7 + 1);
        puVar8 = puVar8 + 0x18;
        puVar7 = puVar4;
      } while (puVar4 < puVar15);
    }
    goto LAB_009a8ade;
  case 0x4: ;
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffffffb;
    if (((byte)*(uint *)(param_1 + 0x118) & 3) == 1) {
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 8;
    }
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffffffc;
    uVar12 = *(uint *)(param_1 + 0x144);
    local_80 = 0;
    if (uVar12 != 0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + local_80 * 4);
        *(uint *)(iVar16 + 0xac) = *(uint *)(iVar16 + 0xac) & 0xfffffffd;
        *(int *)(iVar16 + 4) = param_1;
        if ((*(uint *)(iVar16 + 0xac) & 4) != 0) {
          *(uint *)(iVar16 + 0xac) = *(uint *)(iVar16 + 0xac) & 0xfffffffb;
          local_8c = *(uint **)(iVar16 + 0xdc);
          if (local_8c != (uint *)0x0) {
            local_88 = (uint *)0x0;
            do {
              pbVar18 = (byte *)(*(int *)(iVar16 + 0xe0) + (int)local_88);
              if ((*pbVar18 & 0xf) == 0) {
                uVar19 = *(uint *)(iVar16 + 0xd4);
                uVar14 = 0;
                if (uVar19 != 0) {
                  do {
                    iVar11 = *(int *)(pbVar18 + 0xc) * uVar14;
                    uVar14 = uVar14 + 1;
                    puVar4 = (uint *)(iVar11 + *(int *)(iVar16 + 0xd8) + *(int *)(pbVar18 + 8) + 0xc
                                     );
                    *puVar4 = *puVar4 | 2;
                  } while (uVar14 < uVar19);
                }
              }
              local_88 = (uint *)((int)local_88 + 0x20);
              local_8c = (uint *)((int)local_8c + -1);
            } while (local_8c != (uint *)0x0);
          }
        }
        local_80 = local_80 + 1;
      } while (local_80 < uVar12);
    }
    *(undefined4 *)(param_1 + 8) = 0xb;
    puVar4 = (uint *)param_1;
    break;
  case 0x5: ;
    puVar7 = *(uint **)(param_1 + 0x140);
    puVar1 = *(uint **)(param_1 + 0x13c);
    puVar4 = puVar7;
    for (puVar15 = puVar1; puVar15 != (uint *)0x0; puVar15 = (uint *)((int)puVar15 + -1)) {
      puVar6 = puVar4;
      puVar8 = local_68;
      for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      FUN_009a81b0(local_68,puVar4);
      puVar4 = puVar4 + 0x18;
    }
    iVar16 = *(int *)(param_1 + 0x150) + param_1;
    puVar4 = (uint *)0x0;
    if (puVar1 != (uint *)0x0) {
      puVar15 = puVar7 + 0x10;
      do {
        if (*puVar15 != 0) {
          if (puVar1 <= puVar4) goto LAB_009a8cf3;
          uVar12 = *(uint *)(param_1 + 0x14c);
          iVar11 = ((int)puVar4 * 0x60 - param_1) + 0x28 + (int)puVar7;
          uVar19 = 0;
          if (uVar12 != 0) goto LAB_009a8c90;
          goto LAB_009a8cf3;
        }
        puVar4 = (uint *)((int)puVar4 + 1);
        puVar15 = puVar15 + 0x18;
      } while (puVar4 < puVar1);
      *(undefined4 *)(param_1 + 8) = 0xc;
      break;
    }
    goto LAB_009a8cf3;
  case 0x6: ;
    uVar12 = *(uint *)(param_1 + 0x144);
    cVar3 = '\0';
    local_88 = (uint *)0x0;
    if (uVar12 != 0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_88 * 4);
        bVar2 = false;
        local_84 = (uint *)0x0;
        if (*(int *)(iVar16 + 0xdc) == 0) {
LAB_009a8db4: ;
          bVar2 = false;
        }
        else {
          puVar4 = *(uint **)(iVar16 + 0xe0);
          do {
            if ((*puVar4 & 0xf) == 0) {
              uVar19 = 0;
              if (*(uint *)(iVar16 + 0xd4) != 0) {
                pcVar17 = (char *)(puVar4[2] + 10 + *(int *)(iVar16 + 0xd8));
                do {
                  if (*pcVar17 != '\0') {
                    bVar2 = true;
                    break;
                  }
                  uVar19 = uVar19 + 1;
                  pcVar17 = pcVar17 + puVar4[3];
                } while (uVar19 < *(uint *)(iVar16 + 0xd4));
              }
            }
            else if ((*puVar4 & 0x10) != 0) goto LAB_009a8db4;
            local_84 = (uint *)((int)local_84 + 1);
            puVar4 = puVar4 + 8;
          } while (local_84 < *(uint *)(iVar16 + 0xdc));
          if (!bVar2) goto LAB_009a8db4;
          bVar2 = true;
        }
        if (((*(uint *)(iVar16 + 0xac) & 8) != 0) || (bVar2)) {
          *(uint *)(iVar16 + 0xac) = *(uint *)(iVar16 + 0xac) & 0xfffffff7;
          uVar19 = 0;
          if (local_88 == (uint *)0x0) {
LAB_009a8e3f: ;
            *(char *)(iVar16 + 0xae) = cVar3;
            cVar3 = cVar3 + '\x01';
          }
          else {
            piVar5 = *(int **)(param_1 + 0x148);
            do {
              iVar11 = *piVar5;
              if ((*(int *)(iVar16 + 0x8c) == *(int *)(iVar11 + 0x8c)) &&
                 (*(int *)(iVar16 + 0x90) == *(int *)(iVar11 + 0x90))) {
                if (*(byte *)(iVar11 + 0xae) == 0xffffffff) goto LAB_009a8e3f;
                *(byte *)(iVar16 + 0xae) = *(byte *)(iVar11 + 0xae);
                goto LAB_009a8e56;
              }
              uVar19 = uVar19 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar19 < local_88);
            *(char *)(iVar16 + 0xae) = cVar3;
            cVar3 = cVar3 + '\x01';
          }
        }
        else {
          *(char *)(iVar16 + 0xae) = cVar3;
          cVar3 = cVar3 + '\x01';
        }
LAB_009a8e56: ;
        local_88 = (uint *)((int)local_88 + 1);
      } while (local_88 < uVar12);
    }
    *(undefined4 *)(param_1 + 8) = 0xd;
    puVar4 = (uint *)param_1;
    break;
  case 0x7: ;
    _Src = (void *)(param_1 + 0x154);
    memmove((void *)(param_1 + 0x200),_Src,(size_t)(local_74 + -0x55));
    memset(_Src,0,0xac);
    *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 0xac;
    uVar12 = *(uint *)(param_1 + 0x14c);
    iVar16 = *(int *)(param_1 + 0x150) + param_1;
    uVar19 = 0;
    puVar4 = (uint *)0x0;
    if (uVar12 != 0) {
      do {
        uVar14 = *(uint *)(iVar16 + uVar19 * 4);
        if (0x153 < uVar14) {
          *(uint *)(iVar16 + uVar19 * 4) = uVar14 + 0xac;
        }
        puVar4 = (uint *)(*(int *)(iVar16 + uVar19 * 4) + param_1);
        if (_Src <= (void *)*puVar4) {
          *puVar4 = (int)*puVar4 + 0xac;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar12);
    }
    fVar22 = 0.0;
    fVar21 = 1e-06;
    fVar23 = 1.0;
    local_74 = (uint *)(((uint)((int)local_74 + 3) & 0xfffffffc) + 0xac);
    *(undefined4 *)(param_1 + 8) = 0xe;
    break;
  case 0x8: ;
    puVar4 = *(uint **)(param_1 + 0x144);
    local_84 = (uint *)0x0;
    if (puVar4 != (uint *)0x0) {
LAB_009a8f50: ;
      iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_84 * 4);
      if (((*(uint *)(iVar16 + 0x8c) & 0x100003) == 0) && (*(int *)(iVar16 + 0x90) == 0x746f6f72)) {
        *(uint *)(iVar16 + 0x8c) = *(uint *)(iVar16 + 0x8c) & 0xffeffffd | 1;
        *(undefined4 *)(iVar16 + 0x90) = 0;
      }
      if (((*(uint *)(iVar16 + 0x9c) & 0x100003) == 0) && (*(int *)(iVar16 + 0xa0) == 0x746f6f72)) {
        *(uint *)(iVar16 + 0x9c) = *(uint *)(iVar16 + 0x9c) & 0xffeffffd | 1;
        *(undefined4 *)(iVar16 + 0xa0) = 0;
      }
      *(ushort *)(iVar16 + 0xac) = *(ushort *)(iVar16 + 0xac) & 0xfff7;
      uVar12 = 0;
      if (*(uint *)(iVar16 + 0xdc) != 0) {
        pbVar18 = *(byte **)(iVar16 + 0xe0);
        do {
          if ((*pbVar18 & 0xf) == 0) {
            uVar12 = 0;
            if (*(uint *)(iVar16 + 0xd4) != 0) {
              pcVar17 = (char *)(*(int *)(pbVar18 + 8) + 10 + *(int *)(iVar16 + 0xd8));
              goto LAB_009a9010;
            }
            break;
          }
          uVar12 = uVar12 + 1;
          pbVar18 = pbVar18 + 0x20;
        } while (uVar12 < *(uint *)(iVar16 + 0xdc));
      }
      goto LAB_009a9031;
    }
LAB_009a9044: ;
    *(undefined4 *)(param_1 + 8) = 0xf;
    puVar4 = local_84;
    break;
  case 0x9: ;
  case 0xa: ;
  case 0xb: ;
  case 0xc: ;
    puVar15 = *(uint **)(param_1 + 0x144);
    local_88 = (uint *)0x0;
    if (puVar15 != (uint *)0x0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_88 * 4);
        local_84 = *(uint **)(iVar16 + 0xdc);
        if (local_84 != (uint *)0x0) {
          local_8c = (uint *)0x0;
          do {
            puVar13 = (undefined4 *)(*(int *)(iVar16 + 0xe0) + (int)local_8c);
            if (((byte)*puVar13 & 0xf) == 2) {
              uVar12 = *(uint *)(iVar16 + 0xd4);
              uVar19 = 0;
              if (3 < (int)uVar12) {
                iVar11 = 2;
                do {
                  pfVar9 = (float *)(puVar13[3] * uVar19 + *(int *)(iVar16 + 0xd8) + puVar13[2]);
                  if (*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                      pfVar9[3] * pfVar9[3] < fVar21) {
                    *pfVar9 = fVar22;
                    pfVar9[1] = fVar22;
                    pfVar9[2] = fVar22;
                    pfVar9[3] = fVar23;
                  }
                  pfVar9 = (float *)((iVar11 + -1) * puVar13[3] + *(int *)(iVar16 + 0xd8) +
                                    puVar13[2]);
                  if (*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                      pfVar9[3] * pfVar9[3] < fVar21) {
                    *pfVar9 = fVar22;
                    pfVar9[1] = fVar22;
                    pfVar9[2] = fVar22;
                    pfVar9[3] = fVar23;
                  }
                  pfVar9 = (float *)(puVar13[3] * iVar11 + *(int *)(iVar16 + 0xd8) + puVar13[2]);
                  if (*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                      pfVar9[3] * pfVar9[3] < fVar21) {
                    *pfVar9 = fVar22;
                    pfVar9[1] = fVar22;
                    pfVar9[2] = fVar22;
                    pfVar9[3] = fVar23;
                  }
                  pfVar9 = (float *)((iVar11 + 1) * puVar13[3] + *(int *)(iVar16 + 0xd8) +
                                    puVar13[2]);
                  if (*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                      pfVar9[3] * pfVar9[3] < fVar21) {
                    *pfVar9 = fVar22;
                    pfVar9[1] = fVar22;
                    pfVar9[2] = fVar22;
                    pfVar9[3] = fVar23;
                  }
                  uVar19 = uVar19 + 4;
                  iVar11 = iVar11 + 4;
                } while (uVar19 < uVar12 - 3);
              }
              for (; uVar19 < uVar12; uVar19 = uVar19 + 1) {
                pfVar9 = (float *)(puVar13[3] * uVar19 + *(int *)(iVar16 + 0xd8) + puVar13[2]);
                if (*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                    pfVar9[3] * pfVar9[3] < fVar21) {
                  *pfVar9 = fVar22;
                  pfVar9[1] = fVar22;
                  pfVar9[2] = fVar22;
                  pfVar9[3] = fVar23;
                }
              }
            }
            local_8c = (uint *)((int)local_8c + 0x20);
            local_84 = (uint *)((int)local_84 + -1);
          } while (local_84 != (uint *)0x0);
        }
        puVar4 = (uint *)((int)local_88 + 1);
        local_88 = puVar4;
      } while (puVar4 < puVar15);
    }
    *(undefined4 *)(param_1 + 8) = 0x13;
    break;
  case 0xd: ;
    puVar15 = *(uint **)(param_1 + 0x144);
    local_8c = (uint *)0x0;
    puVar4 = (uint *)0x0;
    if (puVar15 != (uint *)0x0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_8c * 4);
        local_84 = *(uint **)(iVar16 + 0xdc);
        *(uint *)(iVar16 + 0x8c) = *(uint *)(iVar16 + 0x8c) & 0xfffefcff;
        *(uint *)(iVar16 + 0x9c) = *(uint *)(iVar16 + 0x9c) & 0xfffefcff;
        if (local_84 != (uint *)0x0) {
          iVar11 = 0;
          do {
            uVar12 = *(uint *)(*(int *)(iVar16 + 0xe0) + iVar11);
            if (((byte)uVar12 & 0xf) == 2) {
              uVar19 = 0;
              if (((*(uint *)(iVar16 + 0x88) & 1) == 0) ||
                 (uVar14 = *(uint *)(iVar16 + 0x88) & 6, uVar14 == 0)) {
                if ((uVar12 & 0x20) != 0) {
                  uVar19 = 0x20;
                }
              }
              else if ((uVar14 == 2) && ((uVar12 & 0x40) != 0)) {
                uVar19 = 0x40;
              }
              *(uint *)(*(int *)(iVar16 + 0xe0) + iVar11) = uVar12 & 0xffffff9f | uVar19;
            }
            iVar11 = iVar11 + 0x20;
            local_84 = (uint *)((int)local_84 + -1);
          } while (local_84 != (uint *)0x0);
        }
        puVar4 = (uint *)((int)local_8c + 1);
        local_8c = puVar4;
      } while (puVar4 < puVar15);
    }
    *(undefined4 *)(param_1 + 8) = 0x14;
    break;
  case 0xe: ;
  case 0xf: ;
  case 0x10: ;
    *(undefined4 *)(param_1 + 8) = 0x17;
    break;
  case 0x11: ;
    uVar12 = *(uint *)(param_1 + 0x144);
    local_8c = (uint *)0x0;
    if (uVar12 != 0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_8c * 4);
        uVar19 = 0;
        iVar11 = FUN_009a85c0((uint *)(iVar16 + 0x8c),&local_6c);
        local_84 = *(uint **)(iVar16 + 0xdc);
        if (local_84 != (uint *)0x0) {
          iVar10 = 0;
          do {
            uVar14 = *(uint *)(*(int *)(iVar16 + 0xe0) + iVar10);
            puVar4 = (uint *)(*(int *)(iVar16 + 0xe0) + iVar10);
            uVar20 = uVar14 & 0xf;
            if (uVar20 == 0) {
              *puVar4 = uVar14 & 0xffffffdf;
            }
            else if (uVar20 == 1) {
              if ((*(byte *)(iVar16 + 0x88) & 1) != 0) {
                *puVar4 = uVar14 & 0xffffff3f;
              }
            }
            else if (uVar20 == 3) {
              *puVar4 = uVar14 & 0xffffffbf;
              if (uVar19 < local_6c) {
                puVar4[1] = *(uint *)(iVar11 + uVar19 * 4);
              }
              else {
                *puVar4 = uVar14 & 0xffffffaf;
                puVar4[1] = 0;
              }
              uVar19 = uVar19 + 1;
            }
            iVar10 = iVar10 + 0x20;
            local_84 = (uint *)((int)local_84 + -1);
          } while (local_84 != (uint *)0x0);
        }
        local_8c = (uint *)((int)local_8c + 1);
      } while (local_8c < uVar12);
    }
    *(undefined4 *)(param_1 + 8) = 0x18;
    puVar4 = (uint *)param_1;
    break;
  case 0x12: ;
    uVar12 = *(uint *)(param_1 + 0x144);
    local_88 = (uint *)0x0;
    if (uVar12 != 0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_88 * 4);
        puVar4 = (uint *)(*(uint *)(iVar16 + 0x8c) & 0x100003);
        if (((puVar4 == (uint *)&DAT_00000001) ||
            ((puVar4 == (uint *)0x0 && (*(int *)(iVar16 + 0x90) == 0x746f6f72)))) &&
           (puVar4 = *(uint **)(iVar16 + 0xdc), puVar4 != (uint *)0x0)) {
          local_8c = (uint *)0x0;
          local_84 = puVar4;
          do {
            pbVar18 = (byte *)(*(int *)(iVar16 + 0xe0) + (int)local_8c);
            if ((*pbVar18 & 0xf) == 0) {
              uVar19 = *(uint *)(iVar16 + 0xd4);
              uVar14 = 0;
              if (uVar19 != 0) {
                do {
                  iVar11 = *(int *)(pbVar18 + 0xc) * uVar14;
                  uVar14 = uVar14 + 1;
                  puVar4 = (uint *)(iVar11 + *(int *)(iVar16 + 0xd8) + *(int *)(pbVar18 + 8));
                  puVar4[3] = puVar4[3] & 0xfffffffd;
                } while (uVar14 < uVar19);
              }
            }
            local_8c = (uint *)((int)local_8c + 0x20);
            local_84 = (uint *)((int)local_84 + -1);
          } while (local_84 != (uint *)0x0);
        }
        local_88 = (uint *)((int)local_88 + 1);
      } while (local_88 < uVar12);
    }
    *(undefined4 *)(param_1 + 8) = 0x19;
    break;
  default: ;
    return (uint)puVar4 & 0xffffff00;
  }
  goto LAB_009a9572;
  while( true ) {
    uVar12 = uVar12 + 1;
    pcVar17 = pcVar17 + *(int *)(pbVar18 + 0xc);
    if (*(uint *)(iVar16 + 0xd4) <= uVar12) break;
LAB_009a9010: ;
    if (*pcVar17 != '\0') {
      *(ushort *)(iVar16 + 0xac) = *(ushort *)(iVar16 + 0xac) | 8;
      break;
    }
  }
LAB_009a9031: ;
  local_84 = (uint *)((int)local_84 + 1);
  if (puVar4 <= local_84) goto LAB_009a9044;
  goto LAB_009a8f50;
LAB_009a8c90: ;
  do {
    if (*(int *)(iVar16 + uVar19 * 4) == iVar11) {
      iVar11 = (int)puVar4 * 0x60;
      puVar4 = (uint *)((int)puVar4 + 1);
      *(int *)(iVar16 + uVar19 * 4) = (iVar11 - param_1) + 0x40 + (int)puVar7;
      if (puVar1 <= puVar4) break;
      puVar15 = puVar7 + (int)puVar4 * 0x18 + 0x10;
      while (*puVar15 == 0) {
        puVar4 = (uint *)((int)puVar4 + 1);
        puVar15 = puVar15 + 0x18;
        if (puVar1 <= puVar4) {
          *(undefined4 *)(param_1 + 8) = 0xc;
          goto LAB_009a9572;
        }
      }
      if (puVar1 <= puVar4) break;
      iVar11 = ((int)puVar4 * 0x60 - param_1) + 0x28 + (int)puVar7;
    }
    uVar19 = uVar19 + 1;
  } while (uVar19 < uVar12);
LAB_009a8cf3: ;
  *(undefined4 *)(param_1 + 8) = 0xc;
  goto LAB_009a9572;
LAB_009a8a80: ;
  do {
    if (*(uint **)(iVar16 + uVar14 * 4) == puVar8) {
      *(int *)(iVar16 + uVar14 * 4) = ((int)puVar7 * 0x60 - param_1) + 0x28 + (int)puVar6;
      puVar4 = (uint *)((int)puVar7 + 1);
      if (puVar15 <= puVar4) break;
      puVar7 = puVar6 + (int)puVar4 * 0x18 + 10;
      while (*puVar7 == 0) {
        puVar4 = (uint *)((int)puVar4 + 1);
        puVar7 = puVar7 + 0x18;
        if (puVar15 <= puVar4) goto LAB_009a8ade;
      }
      if (puVar15 <= puVar4) break;
      puVar8 = (uint *)(((int)puVar4 * 0x20 - param_1) + 0xc + (int)puVar1);
      puVar7 = puVar4;
    }
    uVar14 = uVar14 + 1;
    puVar4 = puVar8;
  } while (uVar14 < uVar19);
LAB_009a8ade: ;
  local_74 = (uint *)((int)puVar15 * 0x60 + uVar12);
  *(undefined4 *)(param_1 + 8) = 10;
LAB_009a9572: ;
  if (*(int *)(param_1 + 8) == 0x19) goto LAB_009a957f;
  goto LAB_009a86ea;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_74
#undef local_70
#undef local_6c
#undef local_68

// FUN_009a95e0 @ 0x009a95e0 (SporeApp(V2).c:909420)
int FUN_009a95e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_009e1710((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// sym_1_DoNukeSubtree_12a3b0 @ 0x009a9600 (SporeApp(V2).c:909432) [ci_lift, unknown_ret]
undefined4 sym_1_DoNukeSubtree_12a3b0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// S9a9640_f @ 0x009a9640 (SporeApp(V2).c:909448)
void S9a9640_f(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 1) {
    if ((int *)*puVar3 != (int *)0x0) {
      FUN_009a3630((int *)*puVar3);
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_009a9680 @ 0x009a9680 (SporeApp(V2).c:909470) [ci_lift, unknown_ret]
undefined4 FUN_009a9680_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  
  if ((char)param_1[0xc] != '\0') {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_009a3c40(*(undefined4 **)(iVar1 + 0xc));
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[1];
    *param_1 = 0;
    if (iVar1 != 0) {
      FUN_009a3c80(*(undefined4 **)(iVar1 + 0xc));
      FUN_00f47380(iVar1);
    }
    piVar6 = (int *)param_1[3];
    param_1[1] = 0;
    if (piVar6 != (int *)0x0) {
      S9a9640_f(piVar6);
      FUN_00f47380((int)piVar6);
    }
    param_1[3] = 0;
    uVar7 = 0;
    uVar8 = ((int *)param_1[4])[1] - *(int *)param_1[4] >> 2;
    if (uVar8 != 0) {
      do {
        FUN_009cabb0(*(undefined4 **)(*(int *)param_1[4] + uVar7 * 4));
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar8);
    }
    piVar6 = (int *)param_1[4];
    if (piVar6 != (int *)0x0) {
      iVar1 = *piVar6;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      FUN_00f47380((int)piVar6);
    }
    iVar1 = param_1[5];
    param_1[4] = 0;
    for (piVar6 = *(int **)(iVar1 + 8); piVar6 != (int *)(iVar1 + 4); piVar6 = eastl_RBTreeIncrement(piVar6))
    {
      iVar2 = piVar6[5];
      if (iVar2 != 0) {
        FUN_009e1710(iVar2);
        FUN_00f47380(iVar2);
      }
    }
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      puVar5 = *(undefined4 **)(iVar1 + 0xc);
      while (puVar5 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar5);
        puVar3 = (undefined4 *)puVar5[1];
        FUN_00f47380((int)puVar5);
        puVar5 = puVar3;
      }
      FUN_00f47380(iVar1);
    }
    piVar6 = (int *)param_1[6];
    param_1[5] = 0;
    if (piVar6 != (int *)0x0) {
      piVar4 = (int *)piVar6[1];
      for (piVar9 = (int *)*piVar6; piVar9 < piVar4; piVar9 = piVar9 + 5) {
        iVar1 = *piVar9;
        if ((1 < piVar9[2] - iVar1) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
      }
      iVar1 = *piVar6;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      FUN_00f47380((int)piVar6);
    }
    iVar1 = param_1[7];
    param_1[6] = 0;
    if (iVar1 != 0) {
      puVar5 = *(undefined4 **)(iVar1 + 0xc);
      while (puVar5 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar5);
        puVar3 = (undefined4 *)puVar5[1];
        FUN_00f47380((int)puVar5);
        puVar5 = puVar3;
      }
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[8];
    param_1[7] = 0;
    for (piVar6 = *(int **)(iVar1 + 8); piVar6 != (int *)(iVar1 + 4); piVar6 = eastl_RBTreeIncrement(piVar6))
    {
      piVar4 = (int *)piVar6[5];
      if (piVar4 != (int *)0x0) {
        iVar2 = *piVar4;
        if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
          FUN_00f47380(iVar2);
        }
        FUN_00f47380((int)piVar4);
      }
    }
    iVar1 = param_1[8];
    piVar6 = (int *)0x0;
    if (iVar1 != 0) {
      piVar4 = *(int **)(iVar1 + 0xc);
      while (piVar4 != (int *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*piVar4);
        piVar6 = (int *)piVar4[1];
        FUN_00f47380((int)piVar4);
        piVar4 = piVar6;
      }
      FUN_00f47380(iVar1);
    }
    piVar4 = (int *)param_1[9];
    param_1[8] = (int)piVar6;
    if (piVar4 != piVar6) {
      piVar9 = (int *)*piVar4;
      if ((piVar9 != piVar6) && ((int *)piVar9[-1] != piVar6)) {
        FUN_00f47380((int)piVar9);
      }
      FUN_00f47380((int)piVar4);
    }
    piVar4 = (int *)param_1[10];
    param_1[9] = (int)piVar6;
    if (piVar4 != piVar6) {
      FUN_005d9320((undefined4 *)piVar4[3]);
      FUN_00f47380((int)piVar4);
    }
    param_1[10] = (int)piVar6;
    thunk_FUN_009ab620((int *)param_1[0xb]);
    piVar4 = (int *)param_1[0xb];
    if (piVar4 != piVar6) {
      FUN_009abce0(piVar4);
      FUN_00f47380((int)piVar4);
    }
    param_1[0xb] = (int)piVar6;
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009a9920 @ 0x009a9920 (SporeApp(V2).c:909622) [regvars]
uint FUN_009a9920(int *param_1)
{
  int iVar1;
  bool bVar2;
  undefined4 in_EAX;
  int iVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  uint uVar5;
  
  if ((char)param_1[0xc] == '\0') {
    iVar3 = DoAllocateBuckets_e68c90(0x1c,"Anim/globals",0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar1 = iVar3 + 4;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar3 + 8) = iVar1;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined1 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    *param_1 = iVar3;
    param_1[2] = 0;
    iVar3 = DoAllocateBuckets_e68c90(0x1c,"Anim/globals",0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar1 = iVar3 + 4;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar3 + 8) = iVar1;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined1 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    param_1[1] = iVar3;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Anim/globals",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
    }
    param_1[3] = (int)puVar4;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Anim/globals",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
    }
    param_1[4] = (int)puVar4;
    iVar3 = DoAllocateBuckets_e68c90(0x1c,"Anim/globals",0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar1 = iVar3 + 4;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar3 + 8) = iVar1;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined1 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    param_1[5] = iVar3;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Anim/globals",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
    }
    param_1[6] = (int)puVar4;
    iVar3 = DoAllocateBuckets_e68c90(0x1c,"Anim/globals",0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar1 = iVar3 + 4;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar3 + 8) = iVar1;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined1 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    param_1[7] = iVar3;
    iVar3 = DoAllocateBuckets_e68c90(0x1c,"Anim/globals",0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar1 = iVar3 + 4;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar3 + 8) = iVar1;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined1 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    param_1[8] = iVar3;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Anim/globals",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
    }
    param_1[9] = (int)puVar4;
    iVar3 = DoAllocateBuckets_e68c90(0x1c,"Anim/globals",0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar1 = iVar3 + 4;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar3 + 8) = iVar1;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined1 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    param_1[10] = iVar3;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x4c,"Anim/globals",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = Mgr_Mgr(puVar4);
    }
    param_1[0xb] = (int)puVar4;
    sys_gui();
    *(undefined1 *)(param_1 + 0xc) = 1;
    bVar2 = FUN_009feb30();
    in_EAX = CONCAT31(extraout_var,bVar2);
    if (!bVar2) {
      uVar5 = FUN_009a9680(param_1);
      return uVar5 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_009a9b70 @ 0x009a9b70 (SporeApp(V2).c:909793)
void FUN_009a9b70(LPCSTR param_1, DWORD param_2, LPSTR param_3, LPSTR *param_4)
{
  GetFullPathNameA(param_1,param_2,param_3,param_4);
  return;
}

// S9a9b90_f @ 0x009a9b90 (SporeApp(V2).c:909802)
undefined4 * S9a9b90_f(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      FUN_009ac2a0((int)param_1);
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      FUN_009ae1c0(piVar1);
    }
  }
  return this;
}

// FUN_009a9bc0 @ 0x009a9bc0 (SporeApp(V2).c:909822) [code_label]
uint FUN_009a9bc0(uint *param_1, uint *param_2)
{
  extern uint LAB_009a9bd1();
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 < *param_2) {
LAB_009a9bd1: ;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  if (uVar1 == *param_2) {
    uVar1 = param_1[1];
    if (uVar1 < param_2[1]) goto LAB_009a9bd1;
    if (uVar1 == param_2[1]) {
      return (uint)(param_1[3] < param_2[3]);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_009a9c00 @ 0x009a9c00 (SporeApp(V2).c:909844) [frame]
void FUN_009a9c00(int *param_1, int *param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  float *pfVar1;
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
  int iVar19;
  uint uVar20;
  float *pfVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar2 = *(float *)(*param_2 + 0x11c);
  FUN_009a1d90(param_2,param_3,'\x01','\0');
  if (((*(uint *)(param_2[2] + 0x10) & 1) != 0) && ((*(uint *)(param_2[2] + 0x10) & 2) != 0)) {
    FUN_009be260((int)param_1);
  }
  FUN_009bd340((int)param_1);
  FUN_009b3bc0((int)param_1);
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  pfVar1 = (float *)(param_2 + 0x14);
  *pfVar1 = 0.0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  FUN_0099e110(1.0,param_1,(int)param_2,'\0','\x01','\x01');
  FUN_0099ce40((float *)(param_2 + 0xb));
  FUN_0099ce40(pfVar1);
  pfVar21 = (float *)FUN_0099c1a0(local_c,(float *)(param_2 + 0x18),(float *)(param_2 + 0xb));
  fVar3 = pfVar21[1];
  fVar4 = pfVar21[2];
  fVar5 = (float)param_2[0x15];
  fVar6 = (float)param_2[0x16];
  param_1[6] = (int)(*pfVar21 + *pfVar1);
  param_1[7] = (int)(fVar3 + fVar5);
  param_1[8] = (int)(fVar4 + fVar6);
  fVar3 = (float)param_2[0xf];
  fVar4 = (float)param_2[0x12];
  fVar5 = (float)param_2[0x1b];
  fVar6 = (float)param_2[0x1a];
  fVar7 = (float)param_2[0x19];
  fVar8 = (float)param_2[0x11];
  fVar9 = (float)param_2[0x10];
  fVar10 = (float)param_2[0x18];
  fVar11 = (float)param_2[0x1a];
  fVar12 = (float)param_2[0x12];
  fVar13 = (float)param_2[0x10];
  fVar14 = (float)param_2[0x18];
  fVar15 = (float)param_2[0x12];
  fVar16 = (float)param_2[0x18];
  fVar17 = (float)param_2[0x10];
  fVar18 = (float)param_2[0x1a];
  param_1[0xf] = (int)(((fVar3 * fVar5 + (float)param_2[0x18] * fVar4) -
                       (float)param_2[0x10] * fVar6) + fVar8 * fVar7);
  param_1[0x10] = (int)((fVar6 * fVar3 + fVar9 * fVar5 + fVar7 * fVar4) - fVar8 * fVar10);
  param_1[0x11] = (int)((fVar11 * fVar12 - fVar7 * fVar3) + fVar8 * fVar5 + fVar13 * fVar14);
  param_1[0x12] = (int)(((fVar5 * fVar15 - fVar3 * fVar16) - fVar7 * fVar17) - fVar8 * fVar18);
  FUN_009bc580(param_1,fVar2);
  FUN_0099d460(1.0,param_1,param_2,1.0);
  uVar20 = (param_1[0xba] - param_1[0xb9]) / 700;
  uVar23 = 0;
  uVar24 = uVar23;
  if (3 < (int)uVar20) {
    param_2 = (int *)((uVar20 - 4 >> 2) + 1);
    uVar24 = (int)param_2 * 4;
    do {
      iVar25 = *(int *)(param_1[0xb9] + uVar23);
      piVar22 = (int *)(param_1[0xb9] + uVar23);
      if (((((*(byte *)(iVar25 + 0x150) & 4) != 0) && ((float)piVar22[0x19] == 0.0)) &&
          ((float)piVar22[0x1e] == 0.0)) &&
         (((float)piVar22[0x22] == 0.0 && ((float)piVar22[0x27] == 0.0)))) {
        fVar3 = (float)param_1[0x1c];
        fVar4 = *(float *)(iVar25 + 0x110);
        fVar5 = *(float *)(iVar25 + 0x114);
        piVar22[0x1f] = (int)(fVar3 * *(float *)(iVar25 + 0x10c));
        piVar22[0x20] = (int)(fVar4 * fVar3);
        piVar22[0x21] = (int)(fVar5 * fVar3);
        piVar22[0x22] = 0x3f800000;
        iVar25 = *piVar22;
        piVar22[0x23] = *(int *)(iVar25 + 0x118);
        piVar22[0x24] = *(int *)(iVar25 + 0x11c);
        piVar22[0x25] = *(int *)(iVar25 + 0x120);
        piVar22[0x26] = *(int *)(iVar25 + 0x124);
        piVar22[0x27] = 0x3f800000;
      }
      iVar25 = *(int *)(param_1[0xb9] + 700 + uVar23);
      piVar22 = (int *)(param_1[0xb9] + 700 + uVar23);
      if ((((*(byte *)(iVar25 + 0x150) & 4) != 0) && ((float)piVar22[0x19] == 0.0)) &&
         (((float)piVar22[0x1e] == 0.0 &&
          (((float)piVar22[0x22] == 0.0 && ((float)piVar22[0x27] == 0.0)))))) {
        fVar3 = (float)param_1[0x1c];
        fVar4 = *(float *)(iVar25 + 0x110);
        fVar5 = *(float *)(iVar25 + 0x114);
        piVar22[0x1f] = (int)(fVar3 * *(float *)(iVar25 + 0x10c));
        piVar22[0x20] = (int)(fVar4 * fVar3);
        piVar22[0x21] = (int)(fVar5 * fVar3);
        piVar22[0x22] = 0x3f800000;
        iVar25 = *piVar22;
        piVar22[0x23] = *(int *)(iVar25 + 0x118);
        piVar22[0x24] = *(int *)(iVar25 + 0x11c);
        piVar22[0x25] = *(int *)(iVar25 + 0x120);
        piVar22[0x26] = *(int *)(iVar25 + 0x124);
        piVar22[0x27] = 0x3f800000;
      }
      iVar25 = uVar23 + 0x834;
      piVar22 = (int *)(param_1[0xb9] + -700 + iVar25);
      iVar26 = *piVar22;
      if (((((*(byte *)(iVar26 + 0x150) & 4) != 0) && ((float)piVar22[0x19] == 0.0)) &&
          ((float)piVar22[0x1e] == 0.0)) &&
         (((float)piVar22[0x22] == 0.0 && ((float)piVar22[0x27] == 0.0)))) {
        fVar3 = (float)param_1[0x1c];
        fVar4 = *(float *)(iVar26 + 0x110);
        fVar5 = *(float *)(iVar26 + 0x114);
        piVar22[0x1f] = (int)(fVar3 * *(float *)(iVar26 + 0x10c));
        piVar22[0x20] = (int)(fVar4 * fVar3);
        piVar22[0x21] = (int)(fVar5 * fVar3);
        piVar22[0x22] = 0x3f800000;
        iVar26 = *piVar22;
        piVar22[0x23] = *(int *)(iVar26 + 0x118);
        piVar22[0x24] = *(int *)(iVar26 + 0x11c);
        piVar22[0x25] = *(int *)(iVar26 + 0x120);
        piVar22[0x26] = *(int *)(iVar26 + 0x124);
        piVar22[0x27] = 0x3f800000;
      }
      iVar26 = *(int *)(param_1[0xb9] + iVar25);
      piVar22 = (int *)(param_1[0xb9] + iVar25);
      if ((((*(byte *)(iVar26 + 0x150) & 4) != 0) && ((float)piVar22[0x19] == 0.0)) &&
         (((float)piVar22[0x1e] == 0.0 &&
          (((float)piVar22[0x22] == 0.0 && ((float)piVar22[0x27] == 0.0)))))) {
        fVar3 = (float)param_1[0x1c];
        fVar4 = *(float *)(iVar26 + 0x110);
        fVar5 = *(float *)(iVar26 + 0x114);
        piVar22[0x1f] = (int)(fVar3 * *(float *)(iVar26 + 0x10c));
        piVar22[0x20] = (int)(fVar4 * fVar3);
        piVar22[0x21] = (int)(fVar5 * fVar3);
        piVar22[0x22] = 0x3f800000;
        iVar25 = *piVar22;
        piVar22[0x23] = *(int *)(iVar25 + 0x118);
        piVar22[0x24] = *(int *)(iVar25 + 0x11c);
        piVar22[0x25] = *(int *)(iVar25 + 0x120);
        piVar22[0x26] = *(int *)(iVar25 + 0x124);
        piVar22[0x27] = 0x3f800000;
      }
      uVar23 = uVar23 + 0xaf0;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  if (uVar24 < uVar20) {
    iVar26 = uVar24 * 700;
    iVar25 = uVar20 - uVar24;
    do {
      iVar19 = *(int *)(param_1[0xb9] + iVar26);
      piVar22 = (int *)(param_1[0xb9] + iVar26);
      if (((((*(byte *)(iVar19 + 0x150) & 4) != 0) && ((float)piVar22[0x19] == 0.0)) &&
          ((float)piVar22[0x1e] == 0.0)) &&
         (((float)piVar22[0x22] == 0.0 && ((float)piVar22[0x27] == 0.0)))) {
        fVar3 = (float)param_1[0x1c];
        fVar4 = *(float *)(iVar19 + 0x110);
        fVar5 = *(float *)(iVar19 + 0x114);
        piVar22[0x1f] = (int)(fVar3 * *(float *)(iVar19 + 0x10c));
        piVar22[0x20] = (int)(fVar4 * fVar3);
        piVar22[0x21] = (int)(fVar5 * fVar3);
        iVar19 = *piVar22;
        piVar22[0x22] = 0x3f800000;
        piVar22[0x23] = *(int *)(iVar19 + 0x118);
        piVar22[0x24] = *(int *)(iVar19 + 0x11c);
        piVar22[0x25] = *(int *)(iVar19 + 0x120);
        piVar22[0x26] = *(int *)(iVar19 + 0x124);
        piVar22[0x27] = 0x3f800000;
      }
      iVar26 = iVar26 + 700;
      iVar25 = iVar25 + -1;
    } while (iVar25 != 0);
  }
  if (((DAT_015509f0 != 0) && (*(char *)(*param_1 + 0x3f5) == '\0')) &&
     ((char)param_1[0x5a3] != '\0')) {
    FUN_009c0680(param_1);
  }
  if (*(char *)(*param_1 + 0x3f5) == '\0') {
    FUN_009b8f40(param_1,1.0);
  }
  if (DAT_015509dc != 0) {
    FUN_009f9b40(param_1);
  }
  FUN_009bd550(fVar2,0.0,(int)param_1,'\0');
  return;
}
#undef local_c

// FUN_009aa3a0 @ 0x009aa3a0 (SporeApp(V2).c:910066)
void FUN_009aa3a0(int *param_1, int *param_2, int *param_3, uint param_4)
{
  int *this;
  uint uVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  this = param_3;
  if (*param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(*param_3 + 0x10);
  }
  fVar2 = GetDuration_328d30(param_3);
  if (uVar1 < 2) {
    param_3 = (int *)0x0;
  }
  else {
    fVar3 = (float10)(int)param_4;
    if ((int)param_4 < 0) {
      fVar3 = fVar3 + (float10)4.2949673e+09;
    }
    fVar4 = (float10)(int)(uVar1 - 1);
    if ((int)(uVar1 - 1) < 0) {
      fVar4 = fVar4 + (float10)4.2949673e+09;
    }
    param_3 = (int *)ghidra_f2p((float)((fVar3 * fVar2) / fVar4));
  }
  FUN_009a9c00(param_1,param_2,ghidra_p2f((void *)(param_3)));
  FUN_009ae350(this,param_4,(uint)param_3,(int)param_1,(int)param_2);
  return;
}

// FUN_009aa440 @ 0x009aa440 (SporeApp(V2).c:910104) [code_label]
int FUN_009aa440(int param_1, int *param_2)
{
  extern uint LAB_009aa498();
  extern uint LAB_009aa4a2();
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint3 uVar4;
  int iVar5;
  bool bVar6;
  
  if (((*(byte *)(param_2 + 0x6b) & 7) == 4) && (param_2[0x8e] == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  iVar1 = *param_2;
  iVar5 = *(int *)(param_1 + 0x2e8) - *(int *)(param_1 + 0x2e4);
  uVar2 = *(uint *)(iVar1 + 0x440);
  bVar6 = (uint)(iVar5 / 700) <= uVar2;
  uVar4 = (uint3)((ulonglong)((longlong)iVar5 * 0x5d9f7391) >> 8);
  if (bVar3) {
    if (bVar6) goto LAB_009aa498;
LAB_009aa4a2: ;
    if (*(uint *)(iVar1 + 0x1f8) == uVar2) goto LAB_009aa498;
  }
  else if (!bVar6) goto LAB_009aa4a2;
  if (*(int *)(iVar1 + 0x1f8) != 0) {
    return (uint)uVar4 << 8;
  }
LAB_009aa498: ;
  return CONCAT31(uVar4,1);
}

// S9aa4c0_f @ 0x009aa4c0 (SporeApp(V2).c:910140)
int * S9aa4c0_f(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)this;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      FUN_0099c970((int)piVar1);
    }
    *(int **)this = piVar1;
    if (piVar2 != (int *)0x0) {
      FUN_009a3630(piVar2);
    }
  }
  return this;
}

// FUN_009aa500 @ 0x009aa500 (SporeApp(V2).c:910162)
void FUN_009aa500(void *this, int *param_1, uint *param_2)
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
      if (((uint)puVar2[4] < *param_2) ||
         ((puVar2[4] == *param_2 &&
          (((uint)puVar2[5] < param_2[1] ||
           ((puVar2[5] == param_2[1] && ((uint)puVar2[7] < param_2[3])))))))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if (((puVar4 != puVar1) && ((uint)puVar4[4] <= *param_2)) &&
     ((*param_2 != puVar4[4] ||
      (((uint)puVar4[5] <= param_2[1] &&
       ((param_2[1] != puVar4[5] || ((uint)puVar4[7] <= param_2[3])))))))) {
    *param_1 = (int)puVar4;
    return;
  }
  *param_1 = (int)puVar1;
  return;
}

// TreeP_LowerBound @ 0x009aa590 (SporeApp(V2).c:910201)
void TreeP_LowerBound(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      if (((uint)puVar1[4] < *param_2) ||
         ((puVar1[4] == *param_2 &&
          (((uint)puVar1[5] < param_2[1] ||
           ((puVar1[5] == param_2[1] && ((uint)puVar1[7] < param_2[3])))))))) {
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

// FUN_009aa5e0 @ 0x009aa5e0 (SporeApp(V2).c:910231)
void FUN_009aa5e0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar2 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(*(int *)(iVar1 + 0x24) + 8) <= *(uint *)(*(int *)(param_4 + 0x24) + 8)) break;
    *(int *)(param_1 + param_3 * 4) = iVar1;
    param_3 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// AdjustHeap @ 0x009aa640 (SporeApp(V2).c:910254) [ci_lift]
void FUN_009aa640_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(uint *)(*(int *)(*(int *)(param_1 + -4 + iVar2 * 4) + 0x24) + 8) <
        *(uint *)(*(int *)(*(int *)(param_1 + iVar2 * 4) + 0x24) + 8)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    param_4 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar2 * 4);
    param_4 = iVar1 + 1;
  }
  FUN_009aa5e0(param_1,param_2,param_4,param_5);
  return;
}

// Pair_Pair @ 0x009aa6c0 (SporeApp(V2).c:910281)
int * Pair_Pair(void *this, int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_009b3450(iVar1);
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  iVar1 = param_1[4];
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    FUN_0099c970(iVar1);
  }
  iVar1 = param_1[5];
  *(int *)((int)this + 0x14) = iVar1;
  if (iVar1 != 0) {
    FUN_009ac2a0(iVar1);
  }
  *(int *)((int)this + 0x18) = param_1[6];
  return this;
}

// CopyBackward @ 0x009aa720 (SporeApp(V2).c:910310)
int * CopyBackward(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        FUN_0099c970((int)piVar1);
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        FUN_009a3630(piVar2);
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// S4Ref_operator_assign @ 0x009aa770 (SporeApp(V2).c:910339)
undefined4 * S4Ref_operator_assign(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = *(undefined2 **)this;
  puVar2 = (undefined2 *)*param_1;
  if (puVar2 != puVar1) {
    if (puVar2 != (undefined2 *)0x0) {
      FUN_009b3450((int)puVar2);
    }
    *(undefined2 **)this = puVar2;
    if (puVar1 != (undefined2 *)0x0) {
      FUN_009c26a0(puVar1);
    }
  }
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  return this;
}

// S3Ref_operator_assign @ 0x009aa7c0 (SporeApp(V2).c:910364)
undefined4 * S3Ref_operator_assign(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      FUN_0099c970((int)piVar2);
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      FUN_009a3630(piVar1);
    }
  }
  piVar1 = (int *)param_1[1];
  piVar2 = *(int **)((int)this + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      FUN_009ac2a0((int)piVar1);
    }
    *(int **)((int)this + 4) = piVar1;
    if (piVar2 != (int *)0x0) {
      FUN_009ae1c0(piVar2);
    }
  }
  *(undefined4 *)((int)this + 8) = param_1[2];
  return this;
}

// Mgr_CountRefs @ 0x009aa820 (SporeApp(V2).c:910398) [frame]
int Mgr_CountRefs(void *this, undefined2 *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar2 = param_1;
  iVar4 = 0;
  local_4 = this;
  if (param_1 != (undefined2 *)0x0) {
    FUN_009b3450((int)param_1);
  }
  piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x20),(int *)&local_4,(uint *)&param_1);
  iVar1 = *piVar3;
  if (puVar2 != (undefined2 *)0x0) {
    FUN_009c26a0(puVar2);
  }
  if (iVar1 != (int)this + 0x24) {
    iVar4 = 2;
  }
  if (*(undefined2 **)((int)this + 0x3c) == puVar2) {
    iVar4 = iVar4 + 1;
  }
  for (piVar3 = *(int **)((int)this + 0xc); piVar3 != (int *)((int)this + 8);
      piVar3 = eastl_RBTreeIncrement(piVar3)) {
    if ((undefined2 *)piVar3[4] == puVar2) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}
#undef local_4

// FUN_009aa8a0 @ 0x009aa8a0 (SporeApp(V2).c:910435) [frame]
undefined4 FUN_009aa8a0(void *this, undefined2 *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined2 *puVar2;
#define local_10 GHIDRA_FVAR(undefined2 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = param_1;
  local_10 = (undefined2 *)0x0;
  if (param_1 != (undefined2 *)0x0) {
    FUN_009b3450((int)param_1);
    local_10 = puVar2;
  }
  puVar2 = local_10;
  local_c = param_2;
  if (param_2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(undefined4 *)(param_2 + 0x110);
  }
  local_4 = param_3;
  FUN_009aa500((void *)((int)this + 4),(int *)&param_1,(uint *)&local_10);
  if (param_1 != (undefined2 *)((int)this + 8)) {
    *(int *)(*(int *)(param_1 + 0x12) + 8) = DAT_0166c0c8;
    DAT_0166c0c8 = DAT_0166c0c8 + 1;
    uVar1 = *(undefined4 *)(param_1 + 0x12);
    if (puVar2 != (undefined2 *)0x0) {
      FUN_009c26a0(puVar2);
    }
    return uVar1;
  }
  if (puVar2 != (undefined2 *)0x0) {
    FUN_009c26a0(puVar2);
  }
  return 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// CollectBits @ 0x009aa950 (SporeApp(V2).c:910478)
int * CollectBits(int param_1, int *param_2, undefined4 *param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = param_1;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  uVar4 = 0;
  *param_2 = 0;
  iVar3 = *(int *)(param_1 + 0x2e8) - *(int *)(param_1 + 0x2e4);
  piVar2 = (int *)(iVar3 * 0x5d9f7391);
  iVar3 = iVar3 / 700;
  if (0 < iVar3) {
    param_1 = 0;
    do {
      piVar2 = (int *)FUN_009aa440(iVar1,(int *)(*(int *)(iVar1 + 0x2e4) + param_1));
      if ((char)piVar2 != '\0') {
        if (uVar4 < 0xff) {
          param_3[uVar4 >> 5] = param_3[uVar4 >> 5] | 1 << ((byte)uVar4 & 0x1f);
        }
        *param_2 = *param_2 + 1;
        piVar2 = param_2;
      }
      param_1 = param_1 + 700;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar3);
  }
  return piVar2;
}

// Pair_Pair_9aa9f0 @ 0x009aa9f0 (SporeApp(V2).c:910520)
int * Pair_Pair_9aa9f0(void *this, int *param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_009b3450(iVar1);
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  iVar1 = *param_2;
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    FUN_0099c970(iVar1);
  }
  iVar1 = param_2[1];
  *(int *)((int)this + 0x14) = iVar1;
  if (iVar1 != 0) {
    FUN_009ac2a0(iVar1);
  }
  *(int *)((int)this + 0x18) = param_2[2];
  return this;
}

// AllocNodeQ @ 0x009aaa50 (SporeApp(V2).c:910549)
int AllocNodeQ(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x18,"EASTL",0);
  if ((int *)(iVar2 + 0x10) != (int *)0x0) {
    iVar1 = *param_1;
    *(int *)(iVar2 + 0x10) = iVar1;
    if (iVar1 != 0) {
      FUN_009b3450(iVar1);
    }
    iVar1 = param_1[1];
    *(int *)(iVar2 + 0x14) = iVar1;
    if (iVar1 != 0) {
      FUN_00a17060(iVar1);
    }
  }
  return iVar2;
}

// FUN_009aaab0 @ 0x009aaab0 (SporeApp(V2).c:910573) [frame]
void FUN_009aaab0(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x20);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  uint uVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_4 = param_4 * param_5 + 1.5;
  uVar1 = (uint)param_4;
  FUN_009a9c00(param_1,param_2,0.0);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  CollectBits((int)param_1,(int *)&param_4,&local_20);
  FUN_009aca60(param_3,uVar1,(int)param_4,&local_20,param_5);
  FUN_009ae350(param_3,0,0,(int)param_1,(int)param_2);
  if ((*param_3 != 0) && (uVar1 = *(uint *)(*param_3 + 0x10), 1 < uVar1)) {
    FUN_009aa3a0(param_1,param_2,param_3,uVar1 - 1);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// VecR_Reserve @ 0x009aab80 (SporeApp(V2).c:910608)
void VecR_Reserve(void *this, uint param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 4,"EASTL",0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar5 = puVar3;
    for (puVar4 = *(undefined4 **)this; puVar4 != puVar1; puVar4 = puVar4 + 1) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar5 = puVar5 + 1;
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *(int *)this;
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = puVar3 + (*(int *)((int)this + 4) - iVar2 >> 2);
    *(undefined4 **)((int)this + 8) = puVar3 + param_1;
  }
  return;
}

// TreeP_InsertNode @ 0x009aac20 (SporeApp(V2).c:910646)
void TreeP_InsertNode(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((uint)param_2[4] <= *param_3) &&
       ((*param_3 != param_2[4] ||
        (((uint)param_2[5] <= param_3[1] &&
         ((param_3[1] != param_2[5] || ((uint)param_2[7] <= param_3[3])))))))) {
      iVar2 = 1;
      goto LAB_009aac69;
    }
  }
  iVar2 = 0;
LAB_009aac69: ;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x2c,"EASTL",0);
  if (piVar1 + 4 != (int *)0x0) {
    Pair_Pair(piVar1 + 4,(int *)param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_009aacc0 @ 0x009aacc0 (SporeApp(V2).c:910676) [code_label]
undefined4 * FUN_009aacc0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_009aacff();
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
      if (*param_2 < (uint)piVar2[4]) {
        bVar4 = true;
      }
      else if (*param_2 == piVar2[4]) {
        if (param_2[1] < (uint)piVar2[5]) {
          bVar4 = true;
        }
        else {
          if (param_2[1] != piVar2[5]) goto LAB_009aacff;
          bVar4 = param_2[3] < (uint)piVar2[7];
        }
      }
      else {
LAB_009aacff: ;
        bVar4 = false;
      }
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
    if (piVar2 == *(int **)((int)this + 8)) {
      TreeP_InsertNode(this,&param_2,piVar2,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if ((*puVar1 <= (uint)piVar3[4]) &&
     ((piVar3[4] != *puVar1 ||
      ((puVar1[1] <= (uint)piVar3[5] && ((piVar3[5] != puVar1[1] || (puVar1[3] <= (uint)piVar3[7])))
       ))))) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  TreeP_InsertNode(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// TreeP_Erase @ 0x009aadb0 (SporeApp(V2).c:910741)
void TreeP_Erase(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((int *)param_2[9] != (int *)0x0) {
    FUN_009ae1c0((int *)param_2[9]);
  }
  if ((int *)param_2[8] != (int *)0x0) {
    FUN_009a3630((int *)param_2[8]);
  }
  if ((undefined2 *)param_2[4] != (undefined2 *)0x0) {
    FUN_009c26a0((undefined2 *)param_2[4]);
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return;
}

// TreeP_DoNuke @ 0x009aae10 (SporeApp(V2).c:910765)
void TreeP_DoNuke(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    TreeP_DoNuke((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[9] != (int *)0x0) {
      FUN_009ae1c0((int *)param_1[9]);
    }
    if ((int *)param_1[8] != (int *)0x0) {
      FUN_009a3630((int *)param_1[8]);
    }
    if ((undefined2 *)param_1[4] != (undefined2 *)0x0) {
      FUN_009c26a0((undefined2 *)param_1[4]);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// TreeQ_Erase @ 0x009aae70 (SporeApp(V2).c:910790)
void TreeQ_Erase(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((undefined4 *)param_2[5] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_2[5]);
  }
  if ((undefined2 *)param_2[4] != (undefined2 *)0x0) {
    FUN_009c26a0((undefined2 *)param_2[4]);
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return;
}

// TreeQ_DoNuke @ 0x009aaed0 (SporeApp(V2).c:910811)
void TreeQ_DoNuke(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    TreeQ_DoNuke((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      FUN_009c4cc0((undefined4 *)param_1[5]);
    }
    if ((undefined2 *)param_1[4] != (undefined2 *)0x0) {
      FUN_009c26a0((undefined2 *)param_1[4]);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_009aaf20 @ 0x009aaf20 (SporeApp(V2).c:910833)
void FUN_009aaf20(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)AllocNodeQ((int *)param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)AllocNodeQ((int *)param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// VecR_DoInsertValue @ 0x009ab030 (SporeApp(V2).c:910895)
void VecR_DoInsertValue(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar5 = puVar3;
    while (puVar5 + -1 != param_1) {
      puVar3 = puVar3 + -1;
      *puVar3 = puVar5[-2];
      puVar5 = puVar5 + -1;
    }
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar3 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_009ab0cd;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_009ab0cd: ;
  puVar4 = puVar3;
  for (puVar5 = *(undefined4 **)this; puVar5 != param_1; puVar5 = puVar5 + 1) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar5;
    }
    puVar4 = puVar4 + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar5 = puVar4 + 1;
  if (param_1 != puVar1) {
    puVar4 = (undefined4 *)((int)param_1 + (int)puVar5 + (-4 - (int)puVar4));
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar4 != puVar1);
  }
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + local_4;
  return;
}

// TreeQ_Erase2 @ 0x009ab150 (SporeApp(V2).c:910971)
undefined4 * TreeQ_Erase2(void *this, undefined4 *param_1, int *param_2)
{
  TreeQ_Erase(this,param_1,param_2);
  return param_1;
}

// VecP_DoInsertValue @ 0x009ab170 (SporeApp(V2).c:910980)
void VecP_DoInsertValue(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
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
        FUN_0099c970(iVar2);
      }
    }
    CopyBackward((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        FUN_0099c970((int)piVar1);
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        FUN_009a3630(piVar3);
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
      local_8 = (void *)0x0;
      goto LAB_009ab238;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_009ab238: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      FUN_0099c970(iVar2);
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_009ab2c0 @ 0x009ab2c0 (SporeApp(V2).c:911055) [frame]
undefined4 * FUN_009ab2c0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 != piVar2) && (param_2 != (int *)((int)this + 4))) {
    piVar2 = eastl_RBTreeIncrement(param_2);
    if ((((uint)param_2[4] < *param_3) ||
        ((param_2[4] == *param_3 &&
         (((uint)param_2[5] < param_3[1] ||
          ((param_2[5] == param_3[1] && ((uint)param_2[7] < param_3[3])))))))) &&
       (uVar3 = FUN_009a9bc0(param_3,(uint *)(piVar2 + 4)), (char)uVar3 != '\0')) {
      iVar1 = *param_2;
      if (iVar1 != 0) {
        param_2 = piVar2;
      }
      TreeP_InsertNode(this,param_1,param_2,param_3,iVar1 != 0);
      return param_1;
    }
    FUN_009aacc0(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  if ((*(int *)((int)this + 0x14) != 0) &&
     (((uint)piVar2[4] < *param_3 ||
      ((piVar2[4] == *param_3 &&
       (((uint)piVar2[5] < param_3[1] ||
        ((piVar2[5] == param_3[1] && ((uint)piVar2[7] < param_3[3])))))))))) {
    TreeP_InsertNode(this,param_1,piVar2,param_3,'\0');
    return param_1;
  }
  FUN_009aacc0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// VecP_push_back @ 0x009ab3f0 (SporeApp(V2).c:911097)
void VecP_push_back(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      iVar2 = *param_1;
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        FUN_0099c970(iVar2);
        return;
      }
    }
  }
  else {
    VecP_DoInsertValue(this,piVar1,param_1);
  }
  return;
}

// Mgr_Mgr @ 0x009ab430 (SporeApp(V2).c:911125)
undefined4 * Mgr_Mgr(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  puVar1 = param_1 + 9;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *param_1 = 0;
  return param_1;
}

// Mgr_RemoveEntry @ 0x009ab4a0 (SporeApp(V2).c:911162)
#undef DAT_0166c064
#define DAT_0166c064 (*(int * *)GIMG(0x166c064))
void Mgr_RemoveEntry(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(void **)(*param_1 + 0x20) != (void *)0x0) {
    FUN_009a3080(*(void **)(*param_1 + 0x20),'\0');
    if (DAT_0166c064 != (void *)0x0) {
      iVar1 = *param_1;
      piVar2 = *(int **)((int)DAT_0166c064 + 4);
      if (piVar2 < *(int **)((int)DAT_0166c064 + 8)) {
        *(int **)((int)DAT_0166c064 + 4) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          iVar1 = *(int *)(iVar1 + 0x20);
          *piVar2 = iVar1;
          if (iVar1 != 0) {
            FUN_0099c970(iVar1);
          }
        }
      }
      else {
        VecP_DoInsertValue(DAT_0166c064,piVar2,(int *)(iVar1 + 0x20));
      }
    }
    piVar2 = *(int **)(*param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(*param_1 + 0x20) = 0;
      FUN_009a3630(piVar2);
    }
  }
  if ((*(int **)(*param_1 + 0x24) != (int *)0x0) &&
     (iVar1 = **(int **)(*param_1 + 0x24), iVar1 != 0)) {
    *(int *)this = *(int *)this - *(int *)(iVar1 + 4);
  }
  piVar2 = *(int **)(*param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(*param_1 + 0x24) = 0;
    FUN_009ae1c0(piVar2);
  }
  return;
}
#undef DAT_0166c064
#define DAT_0166c064 (*(undefined * *)GIMG(0x166c064))

// FUN_009ab540 @ 0x009ab540 (SporeApp(V2).c:911207) [frame]
int FUN_009ab540(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int iVar3;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (*(int *)((int)this + 0x40) == param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    S4Ref_operator_assign((void *)((int)this + 0x3c),&local_10);
  }
  local_14 = *(int **)((int)this + 0xc);
  if (local_14 != (int *)((int)this + 8)) {
    do {
      piVar1 = local_14;
      if (local_14[5] == param_1) {
        Mgr_RemoveEntry(this,(int *)&local_14);
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
        piVar2 = eastl_RBTreeIncrement(piVar1);
        RBTreeErase(piVar1,(int *)((int)this + 8));
        if ((int *)piVar1[9] != (int *)0x0) {
          FUN_009ae1c0((int *)piVar1[9]);
        }
        if ((int *)piVar1[8] != (int *)0x0) {
          FUN_009a3630((int *)piVar1[8]);
        }
        if ((undefined2 *)piVar1[4] != (undefined2 *)0x0) {
          FUN_009c26a0((undefined2 *)piVar1[4]);
        }
        FUN_00f47380((int)piVar1);
        iVar3 = iVar3 + 1;
        if (iVar3 == param_2) {
          return iVar3;
        }
      }
      else {
        piVar2 = eastl_RBTreeIncrement(local_14);
      }
      local_14 = piVar2;
    } while (piVar2 != (int *)((int)this + 8));
  }
  return iVar3;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009ab620 @ 0x009ab620 (SporeApp(V2).c:911265) [frame]
void FUN_009ab620(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined2 *puVar1;
  int *piVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = (undefined2 *)param_1[0xf];
  if (puVar1 != (undefined2 *)0x0) {
    param_1[0xf] = 0;
    local_4 = param_1;
    FUN_009c26a0(puVar1);
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  local_4 = (int *)param_1[3];
  if (local_4 != param_1 + 2) {
    piVar3 = local_4;
    do {
      local_4 = piVar3;
      Mgr_RemoveEntry(param_1,(int *)&local_4);
      param_1[6] = param_1[6] + -1;
      piVar2 = eastl_RBTreeIncrement(piVar3);
      RBTreeErase(piVar3,param_1 + 2);
      if ((int *)piVar3[9] != (int *)0x0) {
        FUN_009ae1c0((int *)piVar3[9]);
      }
      if ((int *)piVar3[8] != (int *)0x0) {
        FUN_009a3630((int *)piVar3[8]);
      }
      if ((undefined2 *)piVar3[4] != (undefined2 *)0x0) {
        FUN_009c26a0((undefined2 *)piVar3[4]);
      }
      FUN_00f47380((int)piVar3);
      piVar3 = piVar2;
      local_4 = piVar2;
    } while (piVar2 != param_1 + 2);
  }
  if ((int *)param_1[10] != param_1 + 9) {
    piVar3 = (int *)param_1[10];
    do {
      FUN_009c4d10(piVar3[5]);
      param_1[0xd] = param_1[0xd] + -1;
      piVar2 = eastl_RBTreeIncrement(piVar3);
      RBTreeErase(piVar3,param_1 + 9);
      if ((undefined4 *)piVar3[5] != (undefined4 *)0x0) {
        FUN_009c4cc0((undefined4 *)piVar3[5]);
      }
      if ((undefined2 *)piVar3[4] != (undefined2 *)0x0) {
        FUN_009c26a0((undefined2 *)piVar3[4]);
      }
      FUN_00f47380((int)piVar3);
      piVar3 = piVar2;
    } while (piVar2 != param_1 + 9);
  }
  return;
}
#undef local_4

// FUN_009ab710 @ 0x009ab710 (SporeApp(V2).c:911327)
#undef DAT_0166c064
#define DAT_0166c064 (*(int * *)GIMG(0x166c064))
void FUN_009ab710(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar3 = *param_1;
  piVar1 = *(int **)(iVar3 + 0x24);
  if ((*piVar1 != 0) && (param_2 < *(uint *)(*piVar1 + 0x10))) {
    sym_1_find_5c3d00((void *)((int)this + 0x20),(int *)&param_1,(uint *)(iVar3 + 0x10));
    if ((param_1 != (int *)((int)this + 0x24)) && ((int *)param_1[5] != (int *)0x0)) {
      FUN_009aa3a0((int *)param_1[5],*(int **)(iVar3 + 0x20),piVar1,param_2);
      if (*piVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*piVar1 + 0x10);
      }
      if (piVar1[1] == iVar3) {
        FUN_009a3080(*(void **)(*piVar2 + 0x20),'\0');
        VecP_push_back(DAT_0166c064,(int *)(*piVar2 + 0x20));
        piVar1 = *(int **)(*piVar2 + 0x20);
        if (piVar1 != (int *)0x0) {
          *(undefined4 *)(*piVar2 + 0x20) = 0;
          FUN_009a3630(piVar1);
        }
      }
    }
  }
  return;
}
#undef DAT_0166c064
#define DAT_0166c064 (*(undefined * *)GIMG(0x166c064))

// FUN_009ab7c0 @ 0x009ab7c0 (SporeApp(V2).c:911363) [frame]
uint * FUN_009ab7c0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  uint *puVar2;
#define local_28 GHIDRA_FARR(int, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined2 *, [4], 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  puVar1 = param_1;
  TreeP_LowerBound(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (((param_1 == (uint *)((int)this + 4)) || (*puVar1 < param_1[4])) ||
     ((*puVar1 == param_1[4] &&
      ((puVar1[1] < param_1[5] || ((puVar1[1] == param_1[5] && (puVar1[3] < param_1[7])))))))) {
    local_28[0] = 0;
    local_28[1] = 0;
    local_28[2] = 0;
    puVar1 = (uint *)Pair_Pair_9aa9f0(local_1c,(int *)puVar1,local_28);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_009ab2c0(this,&param_1,(int *)puVar2,puVar1);
    puVar2 = param_1;
    if (local_8 != (int *)0x0) {
      FUN_009ae1c0(local_8);
    }
    if (local_c != (int *)0x0) {
      FUN_009a3630(local_c);
    }
    if (local_1c[0] != (undefined2 *)0x0) {
      FUN_009c26a0(local_1c[0]);
    }
  }
  return puVar2 + 8;
}
#undef local_28
#undef local_1c
#undef local_c
#undef local_8

// thunk_FUN_009ab620 @ 0x009ab880 (SporeApp(V2).c:911401) [frame]
void thunk_FUN_009ab620(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined2 *puVar1;
  int *piVar2;
  int *piVar3;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = (undefined2 *)param_1[0xf];
  if (puVar1 != (undefined2 *)0x0) {
    param_1[0xf] = 0;
    piStack_4 = param_1;
    FUN_009c26a0(puVar1);
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  piStack_4 = (int *)param_1[3];
  if (piStack_4 != param_1 + 2) {
    piVar3 = piStack_4;
    do {
      piStack_4 = piVar3;
      Mgr_RemoveEntry(param_1,(int *)&piStack_4);
      param_1[6] = param_1[6] + -1;
      piVar2 = eastl_RBTreeIncrement(piVar3);
      RBTreeErase(piVar3,param_1 + 2);
      if ((int *)piVar3[9] != (int *)0x0) {
        FUN_009ae1c0((int *)piVar3[9]);
      }
      if ((int *)piVar3[8] != (int *)0x0) {
        FUN_009a3630((int *)piVar3[8]);
      }
      if ((undefined2 *)piVar3[4] != (undefined2 *)0x0) {
        FUN_009c26a0((undefined2 *)piVar3[4]);
      }
      FUN_00f47380((int)piVar3);
      piVar3 = piVar2;
      piStack_4 = piVar2;
    } while (piVar2 != param_1 + 2);
  }
  if ((int *)param_1[10] != param_1 + 9) {
    piVar3 = (int *)param_1[10];
    do {
      FUN_009c4d10(piVar3[5]);
      param_1[0xd] = param_1[0xd] + -1;
      piVar2 = eastl_RBTreeIncrement(piVar3);
      RBTreeErase(piVar3,param_1 + 9);
      if ((undefined4 *)piVar3[5] != (undefined4 *)0x0) {
        FUN_009c4cc0((undefined4 *)piVar3[5]);
      }
      if ((undefined2 *)piVar3[4] != (undefined2 *)0x0) {
        FUN_009c26a0((undefined2 *)piVar3[4]);
      }
      FUN_00f47380((int)piVar3);
      piVar3 = piVar2;
    } while (piVar2 != param_1 + 9);
  }
  return;
}
#undef piStack_4

// FUN_009ab890 @ 0x009ab890 (SporeApp(V2).c:911463) [frame, regvars]
void FUN_009ab890(uint *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  uint *puVar2;
  undefined2 *puVar3;
  double dVar4;
  uint *this;
  int *piVar5;
  int *piVar6;
  undefined2 in_FPUControlWord;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  this = param_1;
  if (DAT_01550b80 < *param_1) {
    local_14 = (int *)0x0;
    local_c = (int *)0x0;
    local_10 = (int *)0x0;
    VecR_Reserve(&local_14,param_1[6]);
    param_1 = (uint *)this[3];
    piVar5 = local_14;
    piVar6 = local_10;
    if (param_1 != this + 2) {
      do {
        if (piVar6 < local_c) {
          local_10 = piVar6 + 1;
          if (piVar6 != (int *)0x0) {
            *piVar6 = (int)param_1;
          }
        }
        else {
          VecR_DoInsertValue(&local_14,piVar6,&param_1);
          piVar5 = local_14;
        }
        piVar6 = local_10;
        puVar2 = param_1;
        FUN_009aa5e0((int)piVar5,0,((int)local_10 - (int)piVar5 >> 2) + -1,local_10[-1]);
        param_1 = (uint *)eastl_RBTreeIncrement((int *)puVar2);
      } while (param_1 != this + 2);
    }
    dVar4 = (double)(int)DAT_01550b80;
    if ((int)DAT_01550b80 < 0) {
      dVar4 = dVar4 + 4294967296.0;
    }
    param_1 = (uint *)CONCAT22(GHIDRA_PART(ushort, param_1, 2),in_FPUControlWord);
    local_1c = (uint)(longlong)ROUND(dVar4 * 0.6);
    if (local_1c < *this) {
      do {
        if (piVar5 == piVar6) break;
        iVar1 = piVar6[-1];
        piVar6[-1] = *piVar5;
        AdjustHeap((int)piVar5,0,((int)piVar6 - (int)piVar5 >> 2) + -1,0,iVar1);
        puVar2 = (uint *)piVar6[-1];
        piVar6 = piVar6 + -1;
        param_1 = puVar2;
        Mgr_RemoveEntry(this,(int *)&param_1);
        this[6] = this[6] - 1;
        eastl_RBTreeIncrement((int *)puVar2);
        RBTreeErase((int *)puVar2,(int *)(this + 2));
        if ((int *)puVar2[9] != (int *)0x0) {
          FUN_009ae1c0((int *)puVar2[9]);
        }
        if ((int *)puVar2[8] != (int *)0x0) {
          FUN_009a3630((int *)puVar2[8]);
        }
        if ((undefined2 *)puVar2[4] != (undefined2 *)0x0) {
          FUN_009c26a0((undefined2 *)puVar2[4]);
        }
        FUN_00f47380((int)puVar2);
      } while (local_1c < *this);
    }
    puVar3 = (undefined2 *)this[0xf];
    if (puVar3 != (undefined2 *)0x0) {
      this[0xf] = 0;
      FUN_009c26a0(puVar3);
    }
    this[0x10] = 0;
    this[0x11] = 0;
    this[0x12] = 0;
    if ((piVar5 != (int *)0x0) && (piVar5[-1] != 0)) {
      FUN_00f47380((int)piVar5);
    }
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c

// FUN_009aba80 @ 0x009aba80 (SporeApp(V2).c:911554) [frame]
uint FUN_009aba80(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  uVar3 = 0;
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return 0;
  }
  if (*(int **)((int)this + 0x3c) == param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    S4Ref_operator_assign((void *)((int)this + 0x3c),&local_10);
  }
  param_1 = piVar1;
  FUN_009b3450((int)piVar1);
  local_14 = (void *)((int)this + 0x20);
  sym_1_find_5c3d00(local_14,(int *)&local_20,(uint *)&param_1);
  FUN_009c26a0((undefined2 *)piVar1);
  if (local_20 != (int *)((int)this + 0x24)) {
    param_1 = *(int **)((int)this + 0xc);
    local_1c = (int *)((int)this + 8);
    if (param_1 != local_1c) {
      uVar3 = 0;
      do {
        piVar2 = param_1;
        if ((int *)param_1[4] == piVar1) {
          Mgr_RemoveEntry(this,(int *)&param_1);
          TreeP_Erase((void *)((int)this + 4),&local_18,piVar2);
          uVar3 = uVar3 + 1;
          param_1 = local_18;
          if (uVar3 == param_2) break;
        }
        else {
          param_1 = eastl_RBTreeIncrement(param_1);
        }
      } while (param_1 != local_1c);
    }
    if ((param_1 == local_1c) && (uVar3 < param_2)) {
      FUN_009c4d10(local_20[5]);
      TreeQ_Erase2(local_14,&param_2,local_20);
      uVar3 = uVar3 + 1;
    }
  }
  return uVar3;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009abbb0 @ 0x009abbb0 (SporeApp(V2).c:911616)
void FUN_009abbb0(void *this, int *param_1)
{
  int *this_00;
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  
  iVar3 = *param_1;
  this_00 = *(int **)(iVar3 + 0x24);
  if (*this_00 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(*this_00 + 0x10);
  }
  if (this_00[1] != iVar6) {
    if (DAT_01550a98 != 0) {
      do {
        bVar8 = 0;
        uVar4 = *(uint *)(*param_1 + 0x28);
        for (uVar7 = uVar4; uVar7 != 0; uVar7 = uVar7 >> 1) {
          bVar8 = bVar8 + 1;
        }
        iVar3 = (uVar4 % (uint)(1 << (bVar8 - 1 & 0x1f))) * 2 + 1;
        fVar1 = (float)iVar3;
        if (iVar3 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        iVar3 = **(int **)(*param_1 + 0x24);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x10);
        }
        fVar2 = (float)(iVar3 + -1);
        if (iVar3 + -1 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar1 = fVar2 * (fVar1 / (float)(1 << (bVar8 & 0x1f))) + 0.5;
        uVar4 = (uint)ROUND(fVar1);
        if (fVar1 < (float)(int)uVar4) {
          uVar4 = uVar4 - 1;
        }
        *(int *)(*param_1 + 0x28) = *(int *)(*param_1 + 0x28) + 1;
        pbVar5 = (byte *)FUN_009ac2e0(this_00,uVar4);
      } while ((*pbVar5 & 1) != 0);
      FUN_009ab710(this,param_1,uVar4);
      return;
    }
    uVar4 = *(uint *)(iVar3 + 0x28);
    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 1;
    if (*this_00 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(*this_00 + 0x10);
    }
    if (uVar7 <= *(uint *)(*param_1 + 0x28)) {
      *(undefined4 *)(*param_1 + 0x28) = 0;
    }
    FUN_009ab710(this,param_1,uVar4);
  }
  return;
}

// FUN_009abce0 @ 0x009abce0 (SporeApp(V2).c:911690)
void FUN_009abce0(int *param_1)
{
  FUN_009ab620(param_1);
  if ((undefined2 *)param_1[0xf] != (undefined2 *)0x0) {
    FUN_009c26a0((undefined2 *)param_1[0xf]);
  }
  TreeQ_DoNuke((undefined4 *)param_1[0xb]);
  TreeP_DoNuke((undefined4 *)param_1[4]);
  return;
}

// FUN_009abd10 @ 0x009abd10 (SporeApp(V2).c:911704) [frame]
uint * FUN_009abd10(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    return (uint *)0x0;
  }
  FUN_009b3450((int)param_1);
  sym_1_find_5c3d00((void *)((int)this + 0x20),(int *)&local_10,(uint *)&param_1);
  FUN_009c26a0((undefined2 *)piVar1);
  if (local_10 != (int *)((int)this + 0x24)) {
    if ((char)param_2 == '\0') {
      return (uint *)0x0;
    }
    FUN_009aba80(this,piVar1,0xffffffff);
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x1930,"Anim/bam/new_cid",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3 = FUN_009c56c0(puVar2);
    if (puVar3 != (uint *)0x0) {
      FUN_00a17060((int)puVar3);
    }
  }
  FUN_009c52a0((undefined2 *)piVar1,puVar3,0,0,0,0,0,0,0x3f800000,0);
  *(undefined1 *)(puVar3 + 0x98) = 0;
  *(undefined1 *)((int)puVar3 + 0x168e) = 0;
  *(undefined1 *)(puVar3 + 0x5e5) = 0;
  puVar3[0x9e] = 0;
  puVar3[0x9f] = 0xc0000000;
  puVar3[0xa0] = 0x3f800000;
  FUN_009b3450((int)piVar1);
  local_10 = piVar1;
  FUN_009b3450((int)piVar1);
  local_c = puVar3;
  FUN_00a17060((int)puVar3);
  param_2 = param_2 & 0xffffff00;
  FUN_009aaf20((void *)((int)this + 0x20),local_8,(uint *)&local_10);
  FUN_009c4cc0(puVar3);
  FUN_009c26a0((undefined2 *)piVar1);
  FUN_009c26a0((undefined2 *)piVar1);
  FUN_009c4cc0(puVar3);
  return puVar3;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_009abe90 @ 0x009abe90 (SporeApp(V2).c:911762) [frame]
#undef DAT_0166c064
#undef _DAT_01550a9c
#define DAT_0166c064 (*(int * *)GIMG(0x166c064))
#define _DAT_01550a9c (*(undefined4 *)GIMG(0x1550a9c))
void FUN_009abe90(void *this, uint *param_1, uint *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *this_00;
  int *piVar4;
  int *this_01;
  int **ppiVar5;
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_28 = (uint *)0x0;
  local_24 = param_1;
  if (param_1 != (uint *)0x0) {
    FUN_009b3450((int)param_1);
  }
  sym_1_find_5c3d00((void *)((int)this + 0x20),&local_20,(uint *)&local_24);
  if (param_1 != (uint *)0x0) {
    FUN_009c26a0((undefined2 *)param_1);
  }
  if (local_20 == (int)this + 0x24) {
    puVar1 = FUN_009abd10(this,(int *)param_1,0);
  }
  else {
    puVar1 = *(uint **)(local_20 + 0x14);
  }
  if (puVar1 != (uint *)0x0) {
    FUN_00a17060((int)puVar1);
    local_28 = puVar1;
  }
  local_10 = (uint *)0x0;
  if (param_1 != (uint *)0x0) {
    FUN_009b3450((int)param_1);
    local_10 = param_1;
  }
  puVar3 = local_10;
  puVar1 = param_2;
  local_c = param_2;
  if (param_2 == (uint *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = param_2[0x44];
  }
  local_4 = param_3;
  FUN_009aa500((void *)((int)this + 4),(int *)&param_2,(uint *)&local_10);
  if (param_2 != (uint *)((int)this + 8)) {
    if ((char)param_4 == '\0') {
      if (puVar3 != (uint *)0x0) {
        FUN_009c26a0((undefined2 *)puVar3);
      }
      if (local_28 == (uint *)0x0) {
        return;
      }
      FUN_009c4cc0(local_28);
      return;
    }
    Mgr_RemoveEntry(this,(int *)&param_2);
  }
  param_2 = (uint *)ghidra_f2p((((float)puVar1[0x48] - 1.0) * (float)puVar1[0x47]));
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = 0;
  if (0.0 < ghidra_p2f((void *)(param_2))) {
    if (*DAT_0166c064 == DAT_0166c064[1]) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Anim/aid",0);
      this_01 = (int *)0x0;
      if ((puVar2 != (undefined4 *)0x0) && (param_4 = FUN_009a34a0(puVar2), param_4 != (int *)0x0))
      {
        FUN_0099c970((int)param_4);
        local_1c = param_4;
        this_01 = param_4;
      }
    }
    else {
      param_4 = *(int **)(DAT_0166c064[1] + -4);
      if (param_4 != (int *)0x0) {
        FUN_0099c970((int)param_4);
        local_1c = param_4;
      }
      this_01 = local_1c;
      piVar4 = DAT_0166c064;
      DAT_0166c064[1] = DAT_0166c064[1] + -4;
      if (*(int **)piVar4[1] != (int *)0x0) {
        FUN_009a3630(*(int **)piVar4[1]);
      }
    }
    puVar3 = FUN_009a4550(param_1,(int)puVar1);
    FUN_009a3220(this_01,(undefined2 *)puVar1,local_28,(int)puVar3);
    FUN_009a2cc0(this_01,param_3);
    this_00 = (int *)DoAllocateBuckets_e68c90(0x114,"Anim/bam/new_ba",0);
    piVar4 = (int *)0x0;
    if (this_00 != (int *)0x0) {
      FUN_009ac250(this_00,'\x01');
      FUN_009ac2a0((int)this_00);
      piVar4 = this_00;
      local_18 = this_00;
    }
    FUN_009aaab0((int *)local_28,this_01,piVar4,_DAT_01550a9c,ghidra_p2f((void *)(param_2)));
    local_14 = 1;
    FUN_009ab890(this);
    ppiVar5 = &local_1c;
    puVar1 = FUN_009ab7c0((void *)((int)this + 4),(uint *)&local_10);
    S3Ref_operator_assign(puVar1,ppiVar5);
    *(int *)this = *(int *)this + *(int *)(*piVar4 + 4);
    FUN_009ae1c0(piVar4);
    if (this_01 != (int *)0x0) {
      FUN_009a3630(this_01);
    }
  }
  if (local_10 != (uint *)0x0) {
    FUN_009c26a0((undefined2 *)local_10);
  }
  if (local_28 != (uint *)0x0) {
    FUN_009c4cc0(local_28);
  }
  return;
}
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
#undef DAT_0166c064
#undef _DAT_01550a9c
#define DAT_0166c064 (*(undefined * *)GIMG(0x166c064))

// FUN_009ac130 @ 0x009ac130 (SporeApp(V2).c:911893) [code_label, frame]
undefined1 FUN_009ac130(void *this, double param_1_)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  extern uint LAB_009ac226();
  int iVar1;
  int *piVar2;
  bool bVar3;
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(longlong, 0x38)
#define local_30 GHIDRA_FVAR(LARGE_INTEGER, 0x30)
#define local_28 GHIDRA_FARR(undefined1, [24], 0x28)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_40 = (int *)ghidra_f2p((param_1 * 1e+06));
  local_38 = (longlong)ROUND(ghidra_p2f((void *)(local_40)));
  iVar1 = (int)(void *)local_38;
  FUN_0093a560(local_28,3,'\0');
  FUN_0093a480(local_28,iVar1,'\x01');
  local_38 = CONCAT44(GHIDRA_PART(uint, local_38, 4),(uint *)((int)this + 0x3c));
  FUN_009aa500((void *)((int)this + 4),(int *)&local_44,(uint *)((int)this + 0x3c));
  local_40 = (int *)((int)this + 8);
  if (local_44 == local_40) {
    local_44 = *(int **)((int)this + 0xc);
  }
  local_45 = 0;
  piVar2 = local_44;
  local_3c = local_44;
  do {
    if (piVar2 == local_40) break;
    iVar1 = *(int *)piVar2[9];
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x10);
    }
    bVar3 = ((int *)piVar2[9])[1] == iVar1;
    if (!bVar3) {
      FUN_009abbb0(this,(int *)&local_44);
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
    if (piVar2 == local_40) {
      piVar2 = *(int **)((int)this + 0xc);
    }
    local_44 = piVar2;
    if ((piVar2 == local_3c) && (bVar3)) goto LAB_009ac226;
    QueryPerformanceCounter(&local_30);
    bVar3 = -1 < (int)((local_c - GHIDRA_PART(uint, local_30, 4)) - (uint)(local_10 < local_30.s.LowPart));
  } while ((local_c - GHIDRA_PART(uint, local_30, 4) != (uint)(local_10 < local_30.s.LowPart) && bVar3) || (bVar3));
  local_45 = 1;
LAB_009ac226: ;
  if (piVar2 != local_40) {
    S4Ref_operator_assign((void *)local_38,piVar2 + 4);
  }
  return local_45;
}
#undef local_45
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_10
#undef local_c

// FUN_009ac250 @ 0x009ac250 (SporeApp(V2).c:911955)
void FUN_009ac250(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 0x110) = 0;
  }
  FUN_00f47380(*(int *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(int *)((int)this + 8) = DAT_0166c0c8;
  DAT_0166c0c8 = DAT_0166c0c8 + 1;
  *(undefined1 *)((int)this + 0xc) = 0;
  return;
}

// FUN_009ac2a0 @ 0x009ac2a0 (SporeApp(V2).c:911973)
undefined4 FUN_009ac2a0(int param_1)
{
  *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
  return *(undefined4 *)(param_1 + 0x110);
}

// GetDuration_328d30 @ 0x009ac2b0 (SporeApp(V2).c:911982)
float10 GetDuration_328d30(int *param_1)
{
  if (*param_1 != 0) {
    return (float10)*(float *)(*param_1 + 0x14);
  }
  return (float10)0.0;
}

// FUN_009ac2e0 @ 0x009ac2e0 (SporeApp(V2).c:911993)
int FUN_009ac2e0(void *this, int param_1)
{
  return (*(int *)(*(int *)this + 0xc) * 8 + 0x54) * param_1 + 0x38 + *(int *)this;
}

// FUN_009ac300 @ 0x009ac300 (SporeApp(V2).c:912006)
#undef _DAT_0166c0d8
#define _DAT_0166c0d8 (*(undefined4 *)GIMG(0x166c0d8))
void FUN_009ac300(uint param_1, float *param_2)
{
  float fVar1;
  
  fVar1 = _DAT_0166c0d8;
  *param_2 = ((float)(param_1 >> 0x15) * 0.00048875855 - 0.5) * _DAT_0166c0d8;
  param_2[1] = ((float)(param_1 >> 10 & 0x7ff) * 0.00048875855 - 0.5) * fVar1;
  param_2[2] = ((float)(param_1 & 0x3ff) * 0.0009784736 - 0.5) * fVar1;
  return;
}
#undef _DAT_0166c0d8

// FUN_009ac390 @ 0x009ac390 (SporeApp(V2).c:912022)
#undef _DAT_0166c0d8
#define _DAT_0166c0d8 (*(undefined4 *)GIMG(0x166c0d8))
void FUN_009ac390(float *param_1, uint *param_2)
{
  float fVar1;
  
  fVar1 = *param_1 / _DAT_0166c0d8 + 0.5;
  if (0.0 < fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *param_2 = (int)(fVar1 * 2046.0) << 0x15;
  fVar1 = param_1[1] / _DAT_0166c0d8 + 0.5;
  if (0.0 < fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *param_2 = *param_2 | (int)(fVar1 * 2046.0) << 10;
  fVar1 = param_1[2] / _DAT_0166c0d8 + 0.5;
  if (0.0 < fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *param_2 = *param_2 | (int)(fVar1 * 1022.0);
  return;
}
#undef _DAT_0166c0d8

// FUN_009ac460 @ 0x009ac460 (SporeApp(V2).c:912062)
void FUN_009ac460(byte *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  *param_2 = ((float)*param_1 * 0.003937008 - 0.5) * 2.0;
  param_2[1] = ((float)param_1[1] * 0.003937008 - 0.5) * 2.0;
  fVar1 = ((float)param_1[2] * 0.003937008 - 0.5) * 2.0;
  param_2[2] = fVar1;
  fVar2 = ((1.0 - *param_2 * *param_2) - param_2[1] * param_2[1]) - fVar1 * fVar1;
  fVar1 = 0.0;
  if ((0.0 < fVar2) && (fVar1 = fVar2, 1.0 < fVar2)) {
    param_2[3] = 1.0;
    return;
  }
  param_2[3] = SQRT(fVar1);
  return;
}

// FUN_009ac530 @ 0x009ac530 (SporeApp(V2).c:912084)
void FUN_009ac530(float *param_1, undefined1 *param_2)
{
  if (0.0 <= param_1[3]) {
    *param_2 = (char)(int)((*param_1 + 1.0) * 0.5 * 254.0);
    param_2[1] = (char)(int)((param_1[1] + 1.0) * 0.5 * 254.0);
    param_2[2] = (char)(int)((param_1[2] + 1.0) * 0.5 * 254.0);
    return;
  }
  *param_2 = (char)(int)((0.5 - *param_1 * 0.5) * 254.0);
  param_2[1] = (char)(int)((0.5 - param_1[1] * 0.5) * 254.0);
  param_2[2] = (char)(int)((0.5 - param_1[2] * 0.5) * 254.0);
  return;
}

// FUN_009ac640 @ 0x009ac640 (SporeApp(V2).c:912101)
void FUN_009ac640(int param_1, uint *param_2)
{
  bool bVar1;
  
  *(undefined1 *)((int)param_2 + 7) = 0;
  bVar1 = *(char *)(param_1 + 0x54) != '\0';
  *(bool *)((int)param_2 + 7) = bVar1;
  *(byte *)((int)param_2 + 7) = -(*(char *)(param_1 + 0x55) != '\0') & 2U | bVar1;
  FUN_009ac390((float *)(param_1 + 0x10),param_2);
  FUN_009ac530((float *)(param_1 + 0x1c),(undefined1 *)(param_2 + 1));
  return;
}

// FUN_009ac690 @ 0x009ac690 (SporeApp(V2).c:912117)
void FUN_009ac690(void *this, double param_1_, int *param_2, int *param_3)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  
  param_1 = param_1 / *(float *)(*(int *)this + 0x14);
  if (0.0 < param_1) {
    if (1.0 < param_1) {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  iVar5 = *(int *)(*(int *)this + 0x10) + -1;
  fVar4 = (float)iVar5;
  if (iVar5 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  iVar6 = (int)(fVar4 * param_1);
  iVar5 = iVar6;
  if ((float)iVar6 != fVar4 * param_1) {
    iVar5 = iVar6 + 1;
  }
  iVar3 = *(int *)this;
  if (0 < iVar6) {
    pbVar7 = (byte *)((*(int *)(iVar3 + 0xc) * 8 + 0x54) * iVar6 + 0x38 + iVar3);
    do {
      if ((*pbVar7 & 1) != 0) break;
      iVar6 = iVar6 + -1;
      pbVar7 = pbVar7 + *(int *)(iVar3 + 0xc) * -8 + -0x54;
    } while (0 < iVar6);
  }
  iVar1 = *(int *)(iVar3 + 0x10) + -1;
  if (iVar5 < iVar1) {
    iVar2 = *(int *)(iVar3 + 0xc) * 8 + 0x54;
    pbVar7 = (byte *)(iVar2 * iVar5 + 0x38 + iVar3);
    do {
      if ((*pbVar7 & 1) != 0) break;
      iVar5 = iVar5 + 1;
      pbVar7 = pbVar7 + iVar2;
    } while (iVar5 < iVar1);
  }
  if (iVar5 < *(int *)(iVar3 + 0x10)) {
    *param_2 = iVar6;
    *param_3 = iVar5;
    return;
  }
  *param_2 = iVar6;
  *param_3 = iVar1;
  return;
}

// FUN_009ac7a0 @ 0x009ac7a0 (SporeApp(V2).c:912178) [frame]
float * FUN_009ac7a0(float *param_1, float *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = param_3[2];
  fVar2 = param_3[1];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = *param_3;
  fVar6 = *param_2;
  local_10 = fVar1 * fVar3 - fVar2 * fVar4;
  local_c = fVar5 * fVar4 - fVar6 * fVar1;
  local_8 = fVar6 * fVar2 - fVar5 * fVar3;
  local_4 = fVar6 * fVar5 +
            param_3[1] * param_2[1] +
            param_2[2] * param_3[2] +
            SQRT((fVar3 * fVar3 + fVar4 * fVar4 + fVar6 * fVar6) *
                 (fVar2 * fVar2 + fVar1 * fVar1 + fVar5 * fVar5));
  if (1e-06 <= local_4) {
    FUN_0099cae0(param_1,&local_10,(float *)0x0);
    return param_1;
  }
  if ((1e-12 <= param_2[1] * param_2[1] + param_2[2] * param_2[2] + fVar6 * fVar6) &&
     (1e-12 <= param_3[1] * param_3[1] + param_3[2] * param_3[2] + fVar5 * fVar5)) {
    if (param_4 != (float *)0x0) {
      *param_1 = *param_4;
      param_1[1] = param_4[1];
      fVar1 = param_4[2];
      param_1[3] = 0.0;
      param_1[2] = fVar1;
      return param_1;
    }
    pfVar9 = local_1c;
    pfVar8 = &local_28;
    local_20 = 0.0;
    local_24 = 0.0;
    local_28 = 0.0;
    pfVar7 = (float *)checkerlib_Normalize(&local_10,param_2,(float *)0x0);
    FUN_009a4a70(pfVar7,pfVar8,pfVar9);
    *param_1 = local_28;
    param_1[1] = local_24;
    param_1[2] = local_20;
    param_1[3] = 0.0;
    return param_1;
  }
  param_1[2] = 0.0;
  param_1[1] = 0.0;
  *param_1 = 0.0;
  param_1[3] = 1.0;
  return param_1;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009ac9e0 @ 0x009ac9e0 (SporeApp(V2).c:912249)
void FUN_009ac9e0(void *this, uint param_1, int param_2)
{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (param_2 * 8 + 0x54) * param_1 + 0x38;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(uVar2,"Anim/BakedAnim",0);
  *(undefined4 **)this = puVar1;
  *puVar1 = 0x494e4142;
  *(uint *)(*(int *)this + 4) = uVar2;
  *(undefined4 *)(*(int *)this + 8) = 7;
  *(int *)(*(int *)this + 0xc) = param_2;
  *(uint *)(*(int *)this + 0x10) = param_1;
  uVar2 = 0;
  if (param_1 != 0) {
    do {
      iVar3 = (*(int *)(*(int *)this + 0xc) * 8 + 0x54) * uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(iVar3 + 0x38 + *(int *)this) = 0;
    } while (uVar2 < param_1);
  }
  return;
}

// FUN_009aca60 @ 0x009aca60 (SporeApp(V2).c:912277)
void FUN_009aca60(void *this, uint param_1, int param_2, undefined4 *param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00f47380(*(int *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(int *)((int)this + 8) = DAT_0166c0c8;
  DAT_0166c0c8 = DAT_0166c0c8 + 1;
  *(undefined1 *)((int)this + 0xc) = 0;
  FUN_009ac9e0(this,param_1,param_2);
  *(undefined4 *)(*(int *)this + 0x14) = param_4;
  puVar2 = (undefined4 *)(*(int *)this + 0x18);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}

// FUN_009adb30 @ 0x009adb30 (SporeApp(V2).c:912674) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_009adb30_ghidra(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *unaff_ESI;
  int *unaff_EDI;
  float fVar6;
  float fVar7;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = unaff_EDI[3];
  iVar3 = unaff_EDI[2];
  iVar4 = param_1 * 8;
  if (iVar3 == iVar2) {
    FUN_009ac300(*(uint *)(iVar4 + 0x54 + iVar3),unaff_ESI);
    fVar7 = *(float *)(*unaff_EDI + 0x70);
    *unaff_ESI = *unaff_ESI * fVar7;
    unaff_ESI[1] = unaff_ESI[1] * fVar7;
    unaff_ESI[2] = fVar7 * unaff_ESI[2];
    FUN_009ac460((byte *)(iVar4 + 0x58 + iVar3),param_2);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_009ac300(*(uint *)(iVar4 + 0x54 + iVar3),&local_20);
  FUN_009ac300(*(uint *)(iVar2 + 0x54 + iVar4),&local_30);
  fVar7 = (float)unaff_EDI[4];
  fVar6 = 1.0 - (float)unaff_EDI[4];
  fVar1 = *(float *)(*unaff_EDI + 0x70);
  *unaff_ESI = fVar1 * (local_20 * fVar6 + fVar7 * local_30);
  unaff_ESI[1] = fVar1 * (local_1c * fVar6 + fVar7 * local_2c);
  unaff_ESI[2] = fVar1 * (local_18 * fVar6 + fVar7 * local_28);
  FUN_009ac460((byte *)(iVar4 + 0x58 + iVar3),&local_10);
  FUN_009ac460((byte *)(iVar2 + 0x58 + iVar4),&local_20);
  local_28 = (float)unaff_EDI[4];
  fVar7 = 1.0 - (float)unaff_EDI[4];
  local_2c = local_28 * local_1c;
  local_20 = local_28 * local_20;
  local_24 = local_28 * local_14;
  local_28 = local_28 * local_18;
  local_c = local_c * fVar7;
  local_8 = local_8 * fVar7;
  local_10 = local_10 * fVar7;
  local_4 = local_4 * fVar7;
  if (0.0 <= local_4 * local_24 + local_8 * local_28 + local_c * local_2c + local_10 * local_20) {
    local_18 = local_8 + local_28;
    local_14 = local_4 + local_24;
    local_20 = local_10 + local_20;
    local_1c = local_c + local_2c;
  }
  else {
    local_18 = local_8 - local_28;
    local_14 = local_4 - local_24;
    local_20 = local_10 - local_20;
    local_1c = local_c - local_2c;
  }
  pfVar5 = (float *)FUN_0099cae0(&local_10,&local_20,(float *)0x0);
  *param_2 = *pfVar5;
  param_2[1] = pfVar5[1];
  param_2[2] = pfVar5[2];
  param_2[3] = pfVar5[3];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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

// FUN_009add80 @ 0x009add80 (SporeApp(V2).c:912753) [ci_lift, frame, regvars]
void FUN_009add80_ghidra(void *this, int *param_1, float *param_2)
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
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  int *in_EAX;
  float *pfVar19;
  float *unaff_ESI;
  float *unaff_EDI;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar17 = *in_EAX;
  fVar1 = *(float *)this;
  fVar2 = *(float *)(iVar17 + 0x128);
  fVar3 = *(float *)(iVar17 + 0x134);
  fVar4 = *(float *)((int)this + 4);
  fVar5 = *(float *)(iVar17 + 0x130);
  fVar6 = *(float *)((int)this + 8);
  fVar7 = *(float *)(iVar17 + 300);
  fVar8 = *(float *)((int)this + 0xc);
  fVar9 = *(float *)((int)this + 8);
  iVar18 = *param_1;
  fVar10 = *(float *)(iVar17 + 0x128);
  fVar11 = *(float *)(iVar17 + 300);
  fVar12 = *(float *)((int)this + 0xc);
  fVar13 = *(float *)((int)this + 0xc);
  fVar14 = *(float *)(iVar17 + 0x128);
  fVar15 = *(float *)(iVar17 + 300);
  fVar16 = *(float *)((int)this + 8);
  *unaff_ESI = ((fVar1 * fVar3 + fVar2 * *(float *)((int)this + 0xc)) -
               *(float *)((int)this + 8) * *(float *)(iVar17 + 300)) + fVar4 * fVar5;
  unaff_ESI[1] = (fVar4 * fVar3 + fVar6 * fVar2 + fVar7 * fVar8) - fVar5 * fVar1;
  unaff_ESI[2] = (fVar9 * fVar3 - fVar4 * fVar10) + fVar11 * fVar1 + fVar5 * fVar12;
  unaff_ESI[3] = ((fVar3 * fVar13 - fVar1 * fVar14) - fVar4 * fVar15) - fVar5 * fVar16;
  local_28 = *(float *)(iVar18 + 0x70);
  local_24 = *(float *)(iVar17 + 0x344) * local_28;
  local_20 = *(float *)(iVar17 + 0x348) * local_28;
  local_1c = *(float *)(iVar17 + 0x34c) * local_28;
  local_30 = *(float *)(iVar17 + 0x350) * local_28;
  local_2c = *(float *)(iVar17 + 0x354) * local_28;
  local_28 = *(float *)(iVar17 + 0x358) * local_28;
  pfVar19 = (float *)FUN_0099c1a0(local_18,this,&local_30);
  local_30 = *param_2 + *pfVar19;
  local_2c = pfVar19[1] + param_2[1];
  local_28 = pfVar19[2] + param_2[2];
  pfVar19 = (float *)FUN_0099c1a0(local_c,unaff_ESI,&local_24);
  fVar1 = pfVar19[1];
  fVar2 = pfVar19[2];
  *unaff_EDI = local_30 - *pfVar19;
  unaff_EDI[1] = local_2c - fVar1;
  unaff_EDI[2] = local_28 - fVar2;
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c

// FUN_009adfd0 @ 0x009adfd0 (SporeApp(V2).c:912832) [ci_lift, frame, regvars]
void FUN_009adfd0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  undefined4 *puVar4;
  int unaff_ESI;
  float fVar5;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    fVar5 = *(float *)(param_1 + 0x18);
    fVar1 = *(float *)(param_1 + 0x14);
    fVar2 = *(float *)((int)this + 4);
    fVar3 = *(float *)((int)this + 8);
    *(float *)(unaff_ESI + 0x280) = *(float *)(unaff_ESI + 0x280) * fVar1 + *(float *)this * fVar5;
    *(float *)(unaff_ESI + 0x284) = *(float *)(unaff_ESI + 0x284) * fVar1 + fVar2 * fVar5;
    *(float *)(unaff_ESI + 0x288) = *(float *)(unaff_ESI + 0x288) * fVar1 + fVar3 * fVar5;
    fVar5 = *(float *)(param_1 + 0x18);
    local_14 = *(float *)(param_1 + 0x14);
    local_8 = in_EAX[2] * fVar5;
    local_4 = in_EAX[3] * fVar5;
    local_c = in_EAX[1] * fVar5;
    local_1c = *(float *)(unaff_ESI + 0x290) * local_14;
    local_18 = *(float *)(unaff_ESI + 0x294) * local_14;
    fVar5 = fVar5 * *in_EAX;
    local_20 = local_14 * *(float *)(unaff_ESI + 0x28c);
    local_14 = *(float *)(unaff_ESI + 0x298) * local_14;
    if (0.0 <= local_14 * local_4 + local_18 * local_8 + local_1c * local_c + local_20 * fVar5) {
      local_18 = local_18 + local_8;
      local_14 = local_14 + local_4;
      local_20 = local_20 + fVar5;
      local_1c = local_1c + local_c;
    }
    else {
      local_18 = local_18 - local_8;
      local_14 = local_14 - local_4;
      local_20 = local_20 - fVar5;
      local_1c = local_1c - local_c;
    }
    puVar4 = (undefined4 *)FUN_0099cae0(&local_10,&local_20,(float *)0x0);
    *(undefined4 *)(unaff_ESI + 0x28c) = *puVar4;
    *(undefined4 *)(unaff_ESI + 0x290) = puVar4[1];
    *(undefined4 *)(unaff_ESI + 0x294) = puVar4[2];
    *(undefined4 *)(unaff_ESI + 0x298) = puVar4[3];
    *(undefined1 *)(unaff_ESI + 0x38) = 1;
    return;
  }
  *(undefined4 *)(unaff_ESI + 0x10) = *(undefined4 *)this;
  *(undefined4 *)(unaff_ESI + 0x14) = *(undefined4 *)((int)this + 4);
  *(undefined4 *)(unaff_ESI + 0x18) = *(undefined4 *)((int)this + 8);
  *(float *)(unaff_ESI + 0x1c) = *in_EAX;
  *(float *)(unaff_ESI + 0x20) = in_EAX[1];
  *(float *)(unaff_ESI + 0x24) = in_EAX[2];
  *(float *)(unaff_ESI + 0x28) = in_EAX[3];
  *(undefined1 *)(unaff_ESI + 0x38) = 1;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009ae1c0 @ 0x009ae1c0 (SporeApp(V2).c:912902) [frame]
int FUN_009ae1c0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = param_1[0x44] + -1;
  local_8[1] = 0;
  if (param_1[0x44] + -1 < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  param_1[0x44] = iVar2;
  if (iVar2 < 1) {
    param_1[0x44] = 1;
    FUN_00f47380(*param_1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = DAT_0166c0c8;
    DAT_0166c0c8 = DAT_0166c0c8 + 1;
    *(undefined1 *)(param_1 + 3) = 0;
    FUN_00f47380((int)param_1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_009ae240 @ 0x009ae240 (SporeApp(V2).c:912933)
void FUN_009ae240(void *this, int param_1, int param_2, uint param_3, uint *param_4)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  
  piVar2 = (int *)(param_3 * 700 + *(int *)(param_2 + 0x2e4));
  if (*(uint *)(*(int *)this + 0xc) <= *param_4) {
    return;
  }
  if (*(uint *)(*piVar2 + 0x440) <
      (uint)((*(int *)(param_2 + 0x2e8) - *(int *)(param_2 + 0x2e4)) / 700)) {
    if ((uint)((*(int *)(param_2 + 0x2e8) - *(int *)(param_2 + 0x2e4)) / 700) <=
        *(uint *)(*piVar2 + 0x444)) goto LAB_009ae317;
    puVar5 = (uint *)(param_1 + 0x54 + *param_4 * 8);
    piVar4 = (int *)(*(uint *)(*piVar2 + 0x440) * 700 + *(int *)(param_2 + 0x2e4));
  }
  else {
    if ((0xfe < param_3) ||
       ((*(uint *)(*(int *)this + 0x18 + (param_3 >> 5) * 4) & 1 << ((byte)param_3 & 0x1f)) == 0))
    goto LAB_009ae317;
    puVar5 = (uint *)(param_1 + 0x54 + *param_4 * 8);
    piVar4 = piVar2;
  }
  FUN_009ac640((int)piVar4,puVar5);
  *param_4 = *param_4 + 1;
LAB_009ae317: ;
  uVar3 = *(uint *)(*piVar2 + 0x204);
  uVar1 = *(int *)(*piVar2 + 0x208) + uVar3;
  for (; uVar3 < uVar1; uVar3 = uVar3 + 1) {
    FUN_009ae240(this,param_1,param_2,uVar3,param_4);
  }
  return;
}

// FUN_009ae350 @ 0x009ae350 (SporeApp(V2).c:912973)
void FUN_009ae350(void *this, uint param_1, uint param_2, int param_3, int param_4)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)this;
  iVar4 = (*(int *)(iVar2 + 0xc) * 8 + 0x54) * param_1;
  puVar1 = (uint *)(iVar4 + 0x38 + iVar2);
  if ((*(byte *)(iVar4 + 0x38 + iVar2) & 1) == 0) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  }
  *puVar1 = *puVar1 | 1;
  puVar1[1] = param_2;
  puVar1[2] = *(uint *)(param_3 + 0x70);
  uVar3 = -(uint)(*(char *)(param_3 + 0x1a8) != '\0') & 2 | *puVar1;
  *puVar1 = uVar3;
  *puVar1 = -(uint)(*(char *)(param_3 + 0x1a9) != '\0') & 4 | uVar3;
  puVar1[3] = *(uint *)(param_4 + 0x2c);
  puVar1[4] = *(uint *)(param_4 + 0x30);
  puVar1[5] = *(uint *)(param_4 + 0x34);
  puVar1[6] = *(uint *)(param_4 + 0x38);
  puVar1[7] = *(uint *)(param_4 + 0x3c);
  puVar1[8] = *(uint *)(param_4 + 0x40);
  puVar1[9] = *(uint *)(param_4 + 0x44);
  puVar1[10] = *(uint *)(param_4 + 0x48);
  puVar1[0xb] = *(uint *)(param_4 + 0x4c);
  puVar1[0xc] = *(uint *)(param_4 + 0x50);
  puVar1[0xd] = *(uint *)(param_4 + 0x54);
  puVar1[0xe] = *(uint *)(param_4 + 0x58);
  puVar1[0xf] = *(uint *)(param_4 + 0x5c);
  puVar1[0x10] = *(uint *)(param_4 + 0x60);
  puVar1[0x11] = *(uint *)(param_4 + 100);
  puVar1[0x12] = *(uint *)(param_4 + 0x68);
  puVar1[0x13] = *(uint *)(param_4 + 0x6c);
  puVar1[0x14] = *(uint *)(param_4 + 0x70);
  param_1 = 0;
  FUN_009ae240(this,(int)puVar1,param_3,0,&param_1);
  *(int *)((int)this + 8) = DAT_0166c0c8;
  DAT_0166c0c8 = DAT_0166c0c8 + 1;
  return;
}

// FUN_009ae450 @ 0x009ae450 (SporeApp(V2).c:913020) [ci_lift, regvars]
undefined4 FUN_009ae450_ghidra(void *this, undefined4 param_1, float *param_2)
{
  uint uVar1;
  int *in_EAX;
  undefined4 uVar2;
  bool bVar3;
  
  uVar1 = *(uint *)(*in_EAX + 0x1f8);
  if ((uVar1 < 0xff) &&
     (bVar3 = (*(uint *)(**(int **)((int)this + 4) + 0x18 + (uVar1 >> 5) * 4) &
              1 << ((byte)uVar1 & 0x1f)) != 0,
     in_EAX = (int *)CONCAT31((int3)((uint)**(int **)((int)this + 4) >> 8),bVar3), bVar3)) {
    uVar2 = FUN_009adb30(*(int *)((int)this + 0x30),param_2);
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_009ae4b0 @ 0x009ae4b0 (SporeApp(V2).c:913042) [ci_lift, frame]
void FUN_009ae4b0_ghidra(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar2 = (int *)(param_1 * 700 + *(int *)(*(int *)this + 0x2e4));
  uVar4 = *(uint *)(*piVar2 + 0x1f8);
  if ((uVar4 < 0xff) &&
     ((*(uint *)(**(int **)((int)this + 4) + 0x18 + (uVar4 >> 5) * 4) & 1 << ((byte)uVar4 & 0x1f))
      != 0)) {
    FUN_009adb30(*(int *)((int)this + 0x30),local_10);
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
    local_1c = *param_2 + local_28;
    local_18 = param_2[1] + local_24;
    local_14 = param_2[2] + local_20;
    FUN_009adfd0(&local_1c,(int)this);
  }
  iVar1 = *piVar2;
  uVar4 = *(uint *)(iVar1 + 0x204);
  uVar3 = *(int *)(iVar1 + 0x208) + uVar4;
  for (; uVar4 < uVar3; uVar4 = uVar4 + 1) {
    FUN_009ae4b0(this,uVar4,param_2);
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_009ae590 @ 0x009ae590 (SporeApp(V2).c:913080) [ci_lift, frame]
void FUN_009ae590_ghidra(void *this, uint param_1, uint param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x58);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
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
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (param_1 != param_2) {
    piVar11 = (int *)(param_1 * 700 + *(int *)(*(int *)this + 0x2e4));
    if (*(int *)(*piVar11 + 0x440) == -3) {
      uVar8 = FUN_009ae450(this,&local_40,local_10);
      if ((char)uVar8 != '\0') {
        iVar7 = *piVar11;
        local_50 = *(float *)(*(int *)this + 0x70);
        local_4c = *(float *)(iVar7 + 0x344) * local_50;
        local_48 = *(float *)(iVar7 + 0x348) * local_50;
        local_44 = *(float *)(iVar7 + 0x34c) * local_50;
        local_58 = *(float *)(iVar7 + 0x350) * local_50;
        local_54 = *(float *)(iVar7 + 0x354) * local_50;
        local_50 = *(float *)(iVar7 + 0x358) * local_50;
        pfVar9 = (float *)FUN_0099c1a0(local_28,param_4,&local_58);
        fVar1 = *pfVar9;
        fVar2 = *param_3;
        fVar3 = pfVar9[1];
        fVar4 = param_3[1];
        fVar5 = pfVar9[2];
        fVar6 = param_3[2];
        pfVar9 = (float *)FUN_0099c1a0(local_1c,local_10,&local_4c);
        local_58 = (fVar1 + fVar2) - *pfVar9;
        local_54 = (fVar3 + fVar4) - pfVar9[1];
        local_50 = (fVar5 + fVar6) - pfVar9[2];
        local_4c = local_58;
        local_48 = local_54;
        local_44 = local_50;
        FUN_009adfd0(&local_4c,(int)this);
        local_34 = local_58 - local_40;
        local_30 = local_54 - local_3c;
        local_2c = local_50 - local_38;
      }
      uVar10 = *(uint *)(*piVar11 + 0x204);
      uVar12 = *(int *)(*piVar11 + 0x208) + uVar10;
      if (uVar10 < uVar12) {
        do {
          FUN_009ae4b0(this,uVar10,&local_34);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar12);
        return;
      }
    }
    else {
      if ((param_1 < 0xff) &&
         ((*(uint *)(**(int **)((int)this + 4) + 0x18 + (param_1 >> 5) * 4) &
          1 << ((byte)param_1 & 0x1f)) != 0)) {
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
      }
      uVar10 = *(uint *)(*piVar11 + 0x204);
      uVar12 = *(int *)(*piVar11 + 0x208) + uVar10;
      for (; uVar10 < uVar12; uVar10 = uVar10 + 1) {
        FUN_009ae590(this,uVar10,param_2,local_1c,local_10);
      }
    }
  }
  return;
}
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
#undef local_1c
#undef local_10

// FUN_009ae7e0 @ 0x009ae7e0 (SporeApp(V2).c:913171) [ci_lift, frame, regvars]
void FUN_009ae7e0_ghidra(int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0xd0);
  byte bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *unaff_EDI;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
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
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FARR(float, [2], 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_18 = *(uint *)(*param_1 + 0x440);
  piVar8 = (int *)(local_18 * 700 + *(int *)(*unaff_EDI + 0x2e4));
  bVar1 = *(byte *)(unaff_EDI[2] + unaff_EDI[0xc] * 8 + 0x5b);
  if (((bVar1 & 2) == 0) || (((bVar1 & 1) == 0 && (*(char *)(*unaff_EDI + 0x261) != '\0')))) {
    local_94 = 1.0 / ((float)piVar8[0x22] + 1e-08);
    local_90 = (float)piVar8[0x23];
    local_8c = (float)piVar8[0x24];
    local_88 = (float)piVar8[0x25];
    local_9c = local_94 * (float)piVar8[0x1f];
    local_98 = (float)piVar8[0x20] * local_94;
    local_84 = (float)piVar8[0x26];
    local_94 = (float)piVar8[0x21] * local_94;
    local_b0 = SQRT(local_8c * local_8c +
                    local_88 * local_88 + local_84 * local_84 + local_90 * local_90);
    local_50 = local_84;
    local_54 = local_88;
    local_58 = local_8c;
    local_5c = local_90;
    if (local_b0 != 0.0) {
      fVar11 = 1.0 / local_b0;
      local_50 = fVar11 * local_84;
      local_54 = fVar11 * local_88;
      local_58 = fVar11 * local_8c;
      local_5c = fVar11 * local_90;
    }
    if ((local_18 < 0xff) &&
       ((*(uint *)(*(int *)unaff_EDI[1] + 0x18 + (local_18 >> 5) * 4) & 1 << ((byte)local_18 & 0x1f)
        ) != 0)) {
      unaff_EDI[0xc] = unaff_EDI[0xc] + 1;
    }
  }
  else {
    FUN_009ae450(unaff_EDI,&local_9c,&local_5c);
    if (DAT_015509f0 != 0) {
      iVar2 = *unaff_EDI;
      pfVar4 = (float *)FUN_0099c1a0(local_28,(float *)(iVar2 + 0x3c),&local_9c);
      local_d0 = *(float *)(iVar2 + 0x18) + *pfVar4;
      local_cc = pfVar4[1] + *(float *)(iVar2 + 0x1c);
      local_c8 = pfVar4[2] + *(float *)(iVar2 + 0x20);
      fVar10 = FUN_009b6220(iVar2,&local_d0,(undefined4 *)0x0);
      local_b0 = (float)fVar10;
      fVar11 = local_b0 - (float)unaff_EDI[0xb];
      local_9c = (float)unaff_EDI[8] * fVar11 + local_9c;
      local_98 = (float)unaff_EDI[9] * fVar11 + local_98;
      local_94 = (float)unaff_EDI[10] * fVar11 + local_94;
    }
  }
  iVar2 = *param_1;
  local_2c = *(uint *)(iVar2 + 0x444);
  iVar3 = *unaff_EDI;
  piVar6 = (int *)(local_2c * 700 + *(int *)(iVar3 + 0x2e4));
  if (DAT_01550aa4 == 0) {
    local_90 = *(float *)(iVar2 + 0x118);
    local_8c = *(float *)(iVar2 + 0x11c);
    local_88 = *(float *)(iVar2 + 0x120);
    local_84 = *(float *)(iVar2 + 0x124);
    local_c8 = *(float *)(iVar3 + 0x70);
    local_bc = local_c8 * *(float *)(iVar2 + 0x344);
    local_b8 = *(float *)(iVar2 + 0x348) * local_c8;
    local_b4 = *(float *)(iVar2 + 0x34c) * local_c8;
    local_d0 = local_c8 * *(float *)(iVar2 + 0x350);
    local_cc = *(float *)(iVar2 + 0x354) * local_c8;
    local_c8 = *(float *)(iVar2 + 0x358) * local_c8;
    pfVar4 = (float *)FUN_0099c1a0(local_28,param_3,&local_d0);
    local_38 = *pfVar4 + *param_2;
    local_34 = pfVar4[1] + param_2[1];
    local_30 = pfVar4[2] + param_2[2];
    pfVar4 = (float *)FUN_0099c1a0(&local_d0,&local_90,&local_bc);
    local_6c = local_38 - *pfVar4;
    local_68 = local_34 - pfVar4[1];
    local_64 = local_30 - pfVar4[2];
    iVar2 = *piVar8;
    iVar3 = *piVar6;
    fVar11 = *(float *)(iVar3 + 0x118);
    fVar13 = *(float *)(iVar2 + 0x118);
    fVar12 = *(float *)(iVar2 + 0x124);
    fVar15 = *(float *)(iVar3 + 0x124);
    fVar16 = *(float *)(iVar3 + 0x120);
    local_c0 = *(float *)(iVar2 + 0x11c);
    fVar17 = ((fVar11 * fVar12 - fVar13 * fVar15) +
             *(float *)(iVar2 + 0x120) * *(float *)(iVar3 + 0x11c)) - local_c0 * fVar16;
    fVar14 = ((*(float *)(iVar3 + 0x11c) * fVar12 - local_c0 * fVar15) -
             *(float *)(iVar2 + 0x120) * fVar11) + fVar16 * fVar13;
    fVar11 = ((local_c0 * fVar11 - *(float *)(iVar2 + 0x120) * fVar15) -
             *(float *)(iVar3 + 0x11c) * fVar13) + fVar16 * fVar12;
    fVar13 = fVar16 * *(float *)(iVar2 + 0x120) + local_c0 * *(float *)(iVar3 + 0x11c) +
             fVar13 * *(float *)(iVar3 + 0x118) + fVar15 * *(float *)(iVar2 + 0x124);
    local_48 = ((fVar17 * local_50 + local_5c * fVar13) - fVar14 * local_54) + fVar11 * local_58;
    local_44 = (fVar17 * local_54 + fVar14 * local_50 + fVar13 * local_58) - local_5c * fVar11;
    local_80 = (fVar13 * local_54 - fVar17 * local_58) + local_5c * fVar14;
    local_40 = local_80 + fVar11 * local_50;
    local_3c = ((fVar13 * local_50 - fVar17 * local_5c) - fVar14 * local_58) - fVar11 * local_54;
    fVar11 = *(float *)(*unaff_EDI + 0x70);
    local_d0 = fVar11 * *(float *)(iVar3 + 0x10c) - fVar11 * *(float *)(iVar2 + 0x10c);
    local_cc = *(float *)(iVar3 + 0x110) * fVar11 - *(float *)(iVar2 + 0x110) * fVar11;
    local_c8 = *(float *)(iVar3 + 0x114) * fVar11 - *(float *)(iVar2 + 0x114) * fVar11;
    pfVar4 = (float *)FUN_0099c1a0(local_28,&local_5c,&local_d0);
    local_ac = *pfVar4 + local_9c;
    local_a8 = pfVar4[1] + local_98;
    local_a4 = pfVar4[2] + local_94;
  }
  else {
    local_c8 = *(float *)(iVar3 + 0x70);
    local_d0 = *(float *)(iVar2 + 0x350) * local_c8;
    local_cc = *(float *)(iVar2 + 0x354) * local_c8;
    local_c8 = *(float *)(iVar2 + 0x358) * local_c8;
    pfVar4 = (float *)FUN_0099c1a0(local_28,param_3,&local_d0);
    local_ac = *pfVar4 + *param_2;
    local_a8 = pfVar4[1] + param_2[1];
    local_a4 = pfVar4[2] + param_2[2];
    local_c8 = *(float *)(*unaff_EDI + 0x70);
    iVar3 = *piVar8;
    local_d0 = local_c8 * *(float *)(iVar3 + 0x344);
    local_cc = *(float *)(iVar3 + 0x348) * local_c8;
    local_c8 = *(float *)(iVar3 + 0x34c) * local_c8;
    pfVar4 = (float *)FUN_0099c1a0(local_28,&local_5c,&local_d0);
    local_c8 = *(float *)(*unaff_EDI + 0x70);
    local_20 = pfVar4[2] + local_94;
    local_d0 = *(float *)(iVar2 + 0x448) * local_c8;
    local_cc = *(float *)(iVar2 + 0x44c) * local_c8;
    local_64 = local_20 - local_a4;
    local_6c = (*pfVar4 + local_9c) - local_ac;
    local_68 = (pfVar4[1] + local_98) - local_a8;
    local_c8 = *(float *)(iVar2 + 0x450) * local_c8;
    if (*(uint *)(iVar2 + 0x1f8) == local_2c) {
      pfVar4 = FUN_009ac7a0(&local_90,&local_d0,&local_6c,(float *)0x0);
      fVar11 = pfVar4[3];
      fVar13 = *(float *)(iVar2 + 0x118);
      fVar12 = pfVar4[1];
      fVar15 = *(float *)(iVar2 + 0x120);
      local_90 = ((fVar13 * fVar11 + *pfVar4 * *(float *)(iVar2 + 0x124)) -
                 *(float *)(iVar2 + 0x11c) * pfVar4[2]) + fVar15 * fVar12;
      local_8c = (pfVar4[2] * fVar13 + *(float *)(iVar2 + 0x11c) * fVar11 +
                 fVar12 * *(float *)(iVar2 + 0x124)) - fVar15 * *pfVar4;
      local_b0 = (pfVar4[2] * *(float *)(iVar2 + 0x124) - fVar12 * fVar13) + fVar15 * fVar11;
      local_88 = local_b0 + *(float *)(iVar2 + 0x11c) * *pfVar4;
      local_84 = ((fVar11 * *(float *)(iVar2 + 0x124) - fVar13 * *pfVar4) -
                 fVar12 * *(float *)(iVar2 + 0x11c)) - fVar15 * pfVar4[2];
      local_c8 = *(float *)(*unaff_EDI + 0x70);
      iVar2 = *param_1;
      local_d0 = local_c8 * *(float *)(iVar2 + 0x344);
      local_cc = *(float *)(iVar2 + 0x348) * local_c8;
      local_c8 = *(float *)(iVar2 + 0x34c) * local_c8;
      pfVar4 = (float *)FUN_0099c1a0(local_28,&local_90,&local_d0);
      local_6c = local_ac - *pfVar4;
      local_68 = local_a8 - pfVar4[1];
      local_64 = local_a4 - pfVar4[2];
    }
    else {
      local_b0 = *(float *)(*unaff_EDI + 0x70);
      iVar3 = *piVar6;
      local_70 = *(float *)(iVar2 + 0x454) * local_b0;
      local_70 = local_70 * local_70;
      local_38 = local_b0 * *(float *)(iVar3 + 0x448);
      local_34 = *(float *)(iVar3 + 0x44c) * local_b0;
      local_30 = *(float *)(iVar3 + 0x450) * local_b0;
      local_b0 = *(float *)(iVar3 + 0x454) * local_b0;
      local_b0 = local_b0 * local_b0;
      fVar12 = local_68 * local_68 + local_64 * local_64 + local_6c * local_6c;
      local_60 = 1.0 / (fVar12 + 1e-06);
      fVar16 = *(float *)(iVar3 + 0x45c) * local_64 - *(float *)(iVar3 + 0x460) * local_68;
      fVar17 = local_6c * *(float *)(iVar3 + 0x460) - *(float *)(iVar3 + 0x458) * local_64;
      fVar15 = *(float *)(iVar3 + 0x458) * local_68 - local_6c * *(float *)(iVar3 + 0x45c);
      fVar13 = ((fVar12 + local_70) - local_b0) * local_60 * 0.5;
      local_80 = fVar13 * fVar13;
      fVar11 = 0.0;
      local_60 = local_60 * local_70;
      if (local_60 < local_80) {
        if (fVar13 == 0.0) {
          local_c0 = 0.0;
        }
        else if (0.0 <= fVar13) {
          local_c0 = 1.0;
        }
        else {
          local_c0 = -1.0;
        }
        fVar13 = SQRT(local_60) * local_c0;
        local_a0 = fVar13;
      }
      else {
        fVar11 = SQRT((local_70 - local_80 * fVar12) /
                      (fVar16 * fVar16 + fVar17 * fVar17 + fVar15 * fVar15));
        local_a0 = fVar11;
      }
      local_c = fVar13 * local_68 + fVar11 * fVar17;
      local_78 = local_c + local_a8;
      local_8 = fVar13 * local_64 + fVar11 * fVar15;
      local_10 = local_6c * fVar13 + fVar16 * fVar11;
      local_b8 = (pfVar4[1] + local_98) - local_78;
      local_74 = local_8 + local_a4;
      local_7c = local_10 + local_ac;
      local_bc = (*pfVar4 + local_9c) - local_7c;
      local_b4 = local_20 - local_74;
      pfVar4 = FUN_009ac7a0(&local_90,&local_d0,&local_10,(float *)0x0);
      local_14 = *(float *)(iVar2 + 0x124);
      fVar11 = *(float *)(iVar2 + 0x118);
      local_70 = *pfVar4;
      fVar13 = pfVar4[3];
      local_c0 = *(float *)(iVar2 + 0x11c);
      local_a0 = pfVar4[2];
      fVar12 = *(float *)(iVar2 + 0x120);
      fVar15 = pfVar4[1];
      local_90 = ((fVar11 * fVar13 + local_70 * local_14) - local_c0 * local_a0) + fVar12 * fVar15;
      local_8c = (local_a0 * fVar11 + local_c0 * fVar13 + fVar15 * local_14) - fVar12 * local_70;
      local_4c = (local_a0 * local_14 - fVar15 * fVar11) + fVar12 * fVar13;
      local_88 = local_4c + local_c0 * local_70;
      iVar2 = *param_1;
      local_84 = ((fVar13 * local_14 - fVar11 * local_70) - fVar15 * local_c0) - fVar12 * local_a0;
      local_c8 = *(float *)(*unaff_EDI + 0x70);
      local_d0 = local_c8 * *(float *)(iVar2 + 0x344);
      local_cc = *(float *)(iVar2 + 0x348) * local_c8;
      local_c8 = *(float *)(iVar2 + 0x34c) * local_c8;
      pfVar4 = (float *)FUN_0099c1a0(local_28,&local_90,&local_d0);
      local_6c = local_ac - *pfVar4;
      local_68 = local_a8 - pfVar4[1];
      local_64 = local_a4 - pfVar4[2];
      if (local_80 <= local_60) {
        iVar2 = *piVar6;
        pfVar5 = (float *)(iVar2 + 0x118);
        pfVar4 = FUN_009ac7a0(&local_48,&local_38,&local_bc,(float *)0x0);
        fVar11 = *pfVar4;
        fVar13 = pfVar4[2];
        fVar12 = *(float *)(iVar2 + 0x124);
        fVar15 = pfVar4[1];
        fVar16 = *(float *)(iVar2 + 0x120);
        local_48 = ((fVar11 * fVar12 + *pfVar5 * pfVar4[3]) - fVar13 * *(float *)(iVar2 + 0x11c)) +
                   fVar15 * fVar16;
        local_44 = (pfVar4[3] * *(float *)(iVar2 + 0x11c) + fVar12 * fVar15 + *pfVar5 * fVar13) -
                   fVar11 * fVar16;
        local_4c = (fVar12 * fVar13 - *pfVar5 * fVar15) + pfVar4[3] * fVar16;
        local_40 = local_4c + fVar11 * *(float *)(iVar2 + 0x11c);
        local_3c = ((fVar12 * pfVar4[3] - fVar11 * *pfVar5) - fVar15 * *(float *)(iVar2 + 0x11c)) -
                   fVar16 * pfVar4[2];
        local_c8 = *(float *)(*unaff_EDI + 0x70);
        iVar2 = *piVar6;
        local_d0 = local_c8 * *(float *)(iVar2 + 0x344);
        local_cc = *(float *)(iVar2 + 0x348) * local_c8;
        local_c8 = *(float *)(iVar2 + 0x34c) * local_c8;
        pfVar4 = (float *)FUN_0099c1a0(local_28,&local_48,&local_d0);
        local_ac = local_7c;
        local_a8 = local_78;
        local_a4 = local_74;
      }
      else {
        if (0.0 < local_bc * local_10 + local_b4 * local_8 + local_b8 * local_c) {
          local_4c = SQRT(local_b0);
          pfVar4 = (float *)checkerlib_Normalize(local_28,&local_10,(float *)0x0);
          pfVar5 = (float *)(*piVar6 + 0x118);
          local_bc = *pfVar4 * local_4c + local_7c;
          local_d0 = local_bc - local_7c;
          local_b8 = pfVar4[1] * local_4c + local_78;
          local_b4 = pfVar4[2] * local_4c + local_74;
          local_cc = local_b8 - local_78;
          local_c8 = local_b4 - local_74;
          pfVar4 = FUN_009ac7a0(local_28,&local_38,&local_d0,(float *)0x0);
          pfVar4 = (float *)FUN_0099c0b0(&local_10,pfVar4,pfVar5);
          local_48 = *pfVar4;
          iVar2 = *unaff_EDI;
          local_44 = pfVar4[1];
          local_40 = pfVar4[2];
          local_3c = pfVar4[3];
          iVar3 = *piVar6;
          local_c8 = *(float *)(iVar2 + 0x70);
          local_d0 = *(float *)(iVar3 + 0x344) * local_c8;
          local_cc = *(float *)(iVar3 + 0x348) * local_c8;
          local_c8 = *(float *)(iVar3 + 0x34c) * local_c8;
          pfVar4 = (float *)FUN_0099c1a0(local_28,&local_48,&local_d0);
          local_ac = local_7c - *pfVar4;
          local_a8 = local_78 - pfVar4[1];
          local_a4 = local_74 - pfVar4[2];
          iVar3 = *piVar8;
          local_c8 = *(float *)(iVar2 + 0x70);
          local_d0 = local_c8 * *(float *)(iVar3 + 0x344);
          local_cc = *(float *)(iVar3 + 0x348) * local_c8;
          local_c8 = *(float *)(iVar3 + 0x34c) * local_c8;
          pfVar4 = (float *)FUN_0099c1a0(local_28,&local_5c,&local_d0);
          local_9c = local_bc - *pfVar4;
          local_98 = local_b8 - pfVar4[1];
          local_94 = local_b4 - pfVar4[2];
          goto LAB_009afc60;
        }
        pfVar5 = (float *)(*piVar6 + 0x118);
        pfVar4 = FUN_009ac7a0(local_28,&local_38,&local_bc,(float *)0x0);
        pfVar4 = (float *)FUN_0099c0b0(&local_d0,pfVar4,pfVar5);
        local_48 = *pfVar4;
        iVar2 = *unaff_EDI;
        local_44 = pfVar4[1];
        local_40 = pfVar4[2];
        local_3c = pfVar4[3];
        iVar3 = *piVar6;
        local_c8 = *(float *)(iVar2 + 0x70);
        local_bc = local_c8 * *(float *)(iVar3 + 0x344);
        local_b8 = *(float *)(iVar3 + 0x348) * local_c8;
        local_b4 = *(float *)(iVar3 + 0x34c) * local_c8;
        local_d0 = *(float *)(iVar3 + 0x448) * local_c8;
        local_cc = *(float *)(iVar3 + 0x44c) * local_c8;
        local_c8 = *(float *)(iVar3 + 0x450) * local_c8;
        pfVar4 = (float *)FUN_0099c310(local_28,(float *)(iVar3 + 0x118),&local_d0);
        local_38 = local_bc + *pfVar4;
        local_34 = pfVar4[1] + local_b8;
        local_30 = pfVar4[2] + local_b4;
        iVar3 = *piVar8;
        local_c8 = *(float *)(iVar2 + 0x70);
        local_d0 = *(float *)(iVar3 + 0x344) * local_c8;
        local_cc = *(float *)(iVar3 + 0x348) * local_c8;
        local_c8 = *(float *)(iVar3 + 0x34c) * local_c8;
        pfVar4 = (float *)FUN_0099c1a0(&local_10,&local_5c,&local_d0);
        local_bc = *pfVar4 + local_9c;
        local_b8 = pfVar4[1] + local_98;
        local_b4 = pfVar4[2] + local_94;
        pfVar4 = (float *)FUN_0099c1a0(&local_7c,&local_48,&local_38);
        local_ac = local_bc;
        local_a8 = local_b8;
        local_a4 = local_b4;
      }
      local_a8 = local_a8 - pfVar4[1];
      local_ac = local_ac - *pfVar4;
      local_a4 = local_a4 - pfVar4[2];
    }
  }
LAB_009afc60: ;
  if (*(uint *)(*param_1 + 0x1f8) == local_2c) {
    FUN_009adfd0(&local_6c,(int)unaff_EDI);
    FUN_009adfd0(&local_9c,(int)unaff_EDI);
    uVar9 = *(uint *)(*param_1 + 0x204);
    uVar7 = *(int *)(*param_1 + 0x208) + uVar9;
    if (uVar9 < uVar7) {
      do {
        FUN_009ae590(unaff_EDI,uVar9,local_18,&local_6c,&local_90);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar7);
      return;
    }
  }
  else {
    FUN_009adfd0(&local_6c,(int)unaff_EDI);
    FUN_009adfd0(&local_ac,(int)unaff_EDI);
    FUN_009adfd0(&local_9c,(int)unaff_EDI);
    uVar9 = *(uint *)(*param_1 + 0x204);
    uVar7 = *(int *)(*param_1 + 0x208) + uVar9;
    for (; uVar9 < uVar7; uVar9 = uVar9 + 1) {
      FUN_009ae590(unaff_EDI,uVar9,local_2c,&local_6c,&local_90);
    }
    uVar9 = *(uint *)(*piVar6 + 0x204);
    uVar7 = *(int *)(*piVar6 + 0x208) + uVar9;
    for (; uVar9 < uVar7; uVar9 = uVar9 + 1) {
      FUN_009ae590(unaff_EDI,uVar9,local_18,&local_ac,&local_48);
    }
  }
  return;
}
#undef local_d0
#undef local_cc
#undef local_c8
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
#undef local_94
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
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_009afda0 @ 0x009afda0 (SporeApp(V2).c:913596) [ci_lift, code_label, frame]
void FUN_009afda0_ghidra(void *this, int param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_009afe49();
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar1 = *(int *)this;
  piVar3 = (int *)(param_1 * 700 + *(int *)(iVar1 + 0x2e4));
  if (*(uint *)(*piVar3 + 0x444) < (uint)((*(int *)(iVar1 + 0x2e8) - *(int *)(iVar1 + 0x2e4)) / 700)
     ) {
    FUN_009ae7e0(piVar3,param_2,param_3);
    return;
  }
  uVar2 = FUN_009ae450(this,local_1c,local_10);
  if ((char)uVar2 == '\0') {
    if (*(char *)(*piVar3 + 0x464) == '\0') goto LAB_009afe49;
    FUN_009add80(param_3,this,param_2);
  }
  FUN_009adfd0(local_1c,(int)this);
LAB_009afe49: ;
  uVar4 = *(uint *)(*piVar3 + 0x204);
  uVar5 = *(int *)(*piVar3 + 0x208) + uVar4;
  for (; uVar4 < uVar5; uVar4 = uVar4 + 1) {
    FUN_009afda0(this,uVar4,local_1c,local_10);
  }
  return;
}
#undef local_1c
#undef local_10

// FUN_009b00c0 @ 0x009b00c0 (SporeApp(V2).c:913735)
int FUN_009b00c0(int param_1, uint param_2)
{
  uint uVar1;
  uint3 uVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar1 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
  uVar3 = 0;
  uVar2 = (uint3)(uVar1 >> 8);
  if (uVar1 != 0) {
    puVar4 = (uint *)(*(int *)(param_1 + 900) + 0x154);
    do {
      if ((*puVar4 & param_2) != 0) {
        return CONCAT31(uVar2,1);
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 0x11a;
    } while (uVar3 < uVar1);
  }
  return (uint)uVar2 << 8;
}

// FUN_009b01e0 @ 0x009b01e0 (SporeApp(V2).c:913761)
float10 FUN_009b01e0(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  float fVar2;
  
  if (1.1754944e-38 <= ABS(param_2 - param_1)) {
    if (param_3 <= param_1) {
      param_3 = param_1;
    }
    if (param_2 < param_3) {
      param_3 = param_2;
    }
    fVar2 = (param_3 - param_1) / (param_2 - param_1);
    fVar1 = (float10)(fVar2 * fVar2) * (float10)fVar2;
    return (float10)3.0 * (float10)(fVar2 * fVar2) - (fVar1 + fVar1);
  }
  if (param_3 <= param_1) {
    return (float10)0;
  }
  if (param_2 <= param_3) {
    return (float10)1;
  }
  return (float10)0.5;
}

// MirrorSagittalContextTarget @ 0x009b0280 (SporeApp(V2).c:913789)
void MirrorSagittalContextTarget(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  uVar2 = *param_1 & 0x2000c;
  if (uVar2 < 0x20001) {
    if (uVar2 == 0x20000) {
      uVar2 = 0x20004;
    }
    else if (uVar2 == 4) {
      uVar2 = 8;
    }
    else if (uVar2 == 8) {
      uVar2 = 4;
    }
  }
  else if (uVar2 == 0x20004) {
    uVar2 = 0x20000;
  }
  uVar1 = *param_2;
  *param_2 = uVar1 & 0xfffdfff3 | uVar2;
  uVar3 = *param_1 & 0xe000;
  if (uVar3 == 0x2000) {
    uVar3 = 0x4000;
  }
  else if (uVar3 == 0x4000) {
    *param_2 = uVar1 & 0xfffd1ff3 | uVar2 | 0x2000;
    return;
  }
  *param_2 = uVar1 & 0xfffd1ff3 | uVar2 | uVar3;
  return;
}

// AddUnique @ 0x009b0320 (SporeApp(V2).c:913831) [ci_lift, regvars, unknown_ret]
undefined4 FUN_009b0320_ghidra(undefined4 param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar1 = *param_2;
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      if (*(int *)(unaff_EDI + uVar2 * 4) == unaff_ESI) {
        return GHIDRA_UNKNOWN_RET;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  *(int *)(unaff_EDI + uVar1 * 4) = unaff_ESI;
  *param_2 = *param_2 + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009b05b0 @ 0x009b05b0 (SporeApp(V2).c:913936) [code_label]
void FUN_009b05b0(int param_1, int param_2, uint *param_3)
{
  extern uint LAB_009b06c6();
  float fVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  
  iVar8 = param_1;
  bVar2 = false;
  if (*(int *)(param_1 + 0x208) != 0) {
    iVar9 = *(int *)(param_1 + 0x218);
    param_1 = *(int *)(param_1 + 0x208);
    do {
      if ((*(byte *)(iVar9 + 0x150) & 10) != 0) {
        bVar2 = true;
        FUN_009b05b0(iVar9,param_2,param_3);
      }
      iVar9 = iVar9 + 0x468;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    if (bVar2) {
      return;
    }
  }
  if ((*(byte *)(iVar8 + 0x150) & 10) == 0) {
    uVar7 = *param_3;
    iVar8 = *(int *)(iVar8 + 0x1f8);
    uVar5 = 0;
    if (uVar7 != 0) {
      do {
        if (*(int *)(param_2 + uVar5 * 4) == iVar8) {
          return;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar7);
    }
    goto LAB_009b0710;
  }
  iVar9 = *(int *)(iVar8 + 0x208);
  iVar3 = *(int *)(iVar8 + 0x218);
  fVar12 = -1.0;
  iVar10 = 0;
  if (iVar9 == 0) {
LAB_009b06c6: ;
    iVar10 = iVar8;
  }
  else {
    pfVar6 = (float *)(iVar3 + 0x358);
    do {
      fVar11 = pfVar6[-2];
      fVar1 = 1.0 / (SQRT(fVar11 * fVar11 + pfVar6[-1] * pfVar6[-1] + *pfVar6 * *pfVar6) + 1e-08);
      fVar11 = (*pfVar6 * fVar1 + fVar11 * fVar1) * 0.0 - pfVar6[-1] * fVar1 * 1.0;
      if (fVar12 < fVar11) {
        iVar10 = iVar3;
        fVar12 = fVar11;
      }
      iVar3 = iVar3 + 0x468;
      pfVar6 = pfVar6 + 0x11a;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if (iVar10 == 0) goto LAB_009b06c6;
  }
  iVar8 = *(int *)(iVar10 + 0x1f8);
  uVar5 = *param_3;
  uVar4 = 0;
  uVar7 = 0;
  if (uVar5 != 0) {
    do {
      if (*(int *)(param_2 + uVar4 * 4) == iVar8) {
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
    *(int *)(param_2 + uVar5 * 4) = iVar8;
    *param_3 = *param_3 + 1;
    return;
  }
LAB_009b0710: ;
  *(int *)(param_2 + uVar7 * 4) = iVar8;
  *param_3 = *param_3 + 1;
  return;
}

// FUN_009b0720 @ 0x009b0720 (SporeApp(V2).c:914030) [frame]
float * FUN_009b0720(float *param_1, int param_2, uint *param_3, float *param_4)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((param_3[5] & 0x100003) == 2) {
    local_10 = 0.0;
    local_14 = 0.0;
    local_18 = 0.0;
    FUN_009cd580(param_2,&local_18,(float *)0x0,*param_3 & 0x20);
    local_c = local_18 - *(float *)(param_2 + 0x18);
    local_8 = local_14 - *(float *)(param_2 + 0x1c);
    local_4 = local_10 - *(float *)(param_2 + 0x20);
    FUN_0099c310(param_1,(float *)(param_2 + 0x3c),&local_c);
    return param_1;
  }
  *param_1 = *param_4;
  param_1[1] = param_4[1];
  param_1[2] = param_4[2];
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009b0cb0 @ 0x009b0cb0 (SporeApp(V2).c:914178)
float10 FUN_009b0cb0(float *param_1, uint param_2, undefined4 param_3, int *param_4, int *param_5)
{
  float fVar1;
  int iVar2;
  
  if ((param_2 & 0xc0) == 0x40) {
    fVar1 = (float)param_4[0x1c];
    iVar2 = *param_4;
    return (float10)*param_1 * (float10)(*(float *)(iVar2 + 0x364) * fVar1) +
           (float10)param_1[2] * (float10)(*(float *)(iVar2 + 0x36c) * fVar1) +
           (float10)param_1[1] * (float10)(*(float *)(iVar2 + 0x368) * fVar1) + (float10)1e-08;
  }
  if ((param_2 & 0xc0) == 0x80) {
    fVar1 = *(float *)(*param_5 + 0x434);
    if ((*(byte *)(*param_5 + 0x154) & 8) != 0) {
      fVar1 = *(float *)(*param_4 + 0x374);
    }
    if (1e-06 < fVar1 * (float)param_4[0x1c]) {
      return (float10)(fVar1 * (float)param_4[0x1c]);
    }
  }
  return (float10)1;
}

// FUN_009b0d80 @ 0x009b0d80 (SporeApp(V2).c:914206)
void FUN_009b0d80(uint param_1, uint param_2_, int *param_3, int *param_4, float *param_5)
{
  byte param_2 = (byte)param_2_;
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  
  if ((param_1 & 0xc0) == 0x40) {
    fVar4 = (float)param_3[0x1c];
    iVar3 = *param_3;
    fVar1 = *(float *)(iVar3 + 0x368);
    fVar2 = *(float *)(iVar3 + 0x36c);
    *param_5 = *param_5 * *(float *)(iVar3 + 0x364) * fVar4;
    param_5[1] = param_5[1] * fVar1 * fVar4;
    if ((param_2 & 0x10) == 0) {
      param_5[2] = fVar2 * fVar4 * param_5[2];
    }
  }
  else if ((param_1 & 0xc0) == 0x80) {
    fVar4 = *(float *)(*param_4 + 0x434);
    if ((*(byte *)(*param_4 + 0x154) & 8) != 0) {
      fVar4 = *(float *)(*param_3 + 0x374);
    }
    fVar4 = fVar4 * (float)param_3[0x1c];
    if (1e-06 < fVar4) {
      *param_5 = *param_5 * fVar4;
      param_5[1] = param_5[1] * fVar4;
      if ((param_2 & 0x10) == 0) {
        param_5[2] = fVar4 * param_5[2];
        return;
      }
    }
  }
  return;
}

// FUN_009b1d80 @ 0x009b1d80 (SporeApp(V2).c:914617) [ci_lift, code_label, regvars]
void FUN_009b1d80_ghidra(int param_1, uint *param_2, int param_3, uint *param_4, uint *param_5)
{
  extern uint LAB_00800400();
  extern uint LAB_009b2011();
  extern uint LAB_009b2100();
  extern uint LAB_009b2200();
  extern uint LAB_009b2280();
  extern uint LAB_009b22f0();
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint local_1c;
  int local_18;
  
  iVar11 = (*(int *)(param_3 + 0x388) - *(int *)(param_3 + 900)) / 0x468;
  uVar8 = param_4[0x7e];
  puVar1 = (undefined1 *)(*param_5 & 0x801c00);
  if (puVar1 < (undefined1 *)0x1401) {
    if (puVar1 == (undefined1 *)0x1400) {
      uVar8 = param_4[0x7f];
      if (-1 < (int)uVar8) {
        while (((int)uVar8 < iVar11 &&
               ((*(byte *)(uVar8 * 0x468 + 0x154 + *(int *)(param_3 + 900)) & 8) == 0))) {
          uVar10 = *param_2;
          uVar2 = 0;
          if (uVar10 != 0) {
            do {
              if (*(uint *)(param_1 + uVar2 * 4) == uVar8) goto LAB_009b2011;
              uVar2 = uVar2 + 1;
            } while (uVar2 < uVar10);
          }
          *(uint *)(param_1 + uVar10 * 4) = uVar8;
          *param_2 = *param_2 + 1;
LAB_009b2011: ;
          uVar8 = *(uint *)(uVar8 * 0x468 + 0x1fc + *(int *)(param_3 + 900));
          if ((int)uVar8 < 0) {
            return;
          }
        }
      }
    }
    else if (puVar1 < (undefined1 *)0xc01) {
      if (puVar1 == (undefined1 *)0xc00) {
        param_4 = (uint *)param_4[0x7f];
        if ((-1 < (int)param_4) && ((int)param_4 < iVar11)) {
          *param_2 = *param_2 - 1;
          do {
            if ((iVar11 <= (int)param_4) ||
               (iVar7 = (int)param_4 * 0x468 + *(int *)(param_3 + 900),
               (*(byte *)(iVar7 + 0x154) & 8) != 0)) break;
            param_4 = *(uint **)(iVar7 + 0x1fc);
          } while (-1 < (int)param_4);
          goto LAB_009b1f40;
        }
      }
      else if (puVar1 == (undefined1 *)0x400) {
        if ((-1 < (int)uVar8) && ((int)uVar8 < iVar11)) {
          uVar10 = 0;
          *param_2 = *param_2 - 1;
          param_4 = param_2;
          do {
            if ((iVar11 <= (int)uVar8) ||
               (param_4 = *(uint **)(param_3 + 900), (param_4[uVar8 * 0x11a + 0x55] & 8) != 0))
            break;
            uVar8 = param_4[uVar8 * 0x11a + 0x7f];
            uVar10 = uVar10 + 1;
          } while (-1 < (int)uVar8);
          uVar10 = uVar10 & 0x80000001;
          bVar13 = uVar10 == 0;
          if ((int)uVar10 < 0) {
            bVar13 = (uVar10 - 1 | 0xfffffffe) == 0xffffffff;
          }
          if (bVar13) {
            AddUnique(param_4,param_2);
            return;
          }
          goto LAB_009b1f40;
        }
      }
      else if (((puVar1 == (undefined1 *)0x800) && (uVar8 = param_4[0x7f], -1 < (int)uVar8)) &&
              ((int)uVar8 < iVar11)) {
        iVar7 = 0;
        *param_2 = *param_2 - 1;
        do {
          if ((iVar11 <= (int)uVar8) ||
             (param_4 = (uint *)(uVar8 * 0x468 + *(int *)(param_3 + 900)), (param_4[0x55] & 8) != 0)
             ) break;
          uVar8 = param_4[0x7f];
          iVar7 = iVar7 + 1;
        } while (-1 < (int)uVar8);
        if (2 < iVar7) {
          AddUnique(param_4,param_2);
          return;
        }
LAB_009b1f40: ;
        AddUnique(param_4,param_2);
        return;
      }
    }
    else if (((puVar1 == (undefined1 *)0x1000) && (uVar8 = param_4[0x7f], -1 < (int)uVar8)) &&
            ((int)uVar8 < iVar11)) {
      *param_2 = *param_2 - 1;
      do {
        if ((iVar11 <= (int)uVar8) ||
           (iVar7 = uVar8 * 0x468 + *(int *)(param_3 + 900), (*(byte *)(iVar7 + 0x154) & 8) != 0))
        break;
        uVar8 = *(uint *)(iVar7 + 0x1fc);
      } while (-1 < (int)uVar8);
      AddUnique(uVar8,param_2);
      return;
    }
  }
  else {
    if (puVar1 < (undefined1 *)0x800001) {
      if (puVar1 == (undefined1 *)0x800000) {
        *param_2 = *param_2 - 1;
        puVar6 = (uint *)param_4[0x85];
        if ((puVar6 != (uint *)0x0) && (puVar6[0x84] == param_4[0x84])) {
          param_4 = puVar6;
        }
        FUN_009b05b0((int)param_4,param_1,param_2);
        return;
      }
      if (puVar1 == (undefined1 *)0x1800) {
        *param_2 = *param_2 - 1;
        puVar6 = (uint *)param_4[0x85];
        if (((puVar6 == (uint *)0x0) || (puVar6[0x84] != param_4[0x84])) &&
           (uVar8 = FUN_009b30e0(param_4 + 0x54,param_5[2]), puVar6 = param_4, (char)uVar8 != '\0'))
        {
          AddUnique(extraout_ECX,param_2);
        }
        uVar8 = puVar6[0x81];
        uVar10 = puVar6[0x83] + uVar8;
        if (uVar8 == uVar10) {
          return;
        }
        iVar11 = uVar8 * 0x468;
        do {
          uVar2 = FUN_009b30e0((void *)(*(int *)(param_3 + 900) + iVar11 + 0x150),param_5[2]);
          if ((char)uVar2 != '\0') {
            uVar2 = *param_2;
            uVar3 = 0;
            if (uVar2 != 0) {
              do {
                if (*(uint *)(param_1 + uVar3 * 4) == uVar8) goto LAB_009b2100;
                uVar3 = uVar3 + 1;
              } while (uVar3 < uVar2);
            }
            *(uint *)(param_1 + uVar2 * 4) = uVar8;
            *param_2 = *param_2 + 1;
          }
LAB_009b2100: ;
          uVar8 = uVar8 + 1;
          iVar11 = iVar11 + 0x468;
          if (uVar8 == uVar10) {
            return;
          }
        } while( true );
      }
      if (puVar1 != (undefined1 *)0x1c00) {
        return;
      }
    }
    else if (puVar1 != &LAB_00800400) {
      return;
    }
    *param_2 = *param_2 - 1;
    if ((param_4[0x85] != 0) && (iVar11 = *(int *)(param_4[0x85] + 0x214), iVar11 != 0)) {
      uVar8 = *param_5;
      uVar2 = *(uint *)(iVar11 + 0x1f8);
      uVar10 = param_4[0x7f];
      while (uVar3 = uVar2, uVar3 != 0xffffffff) {
        iVar11 = uVar3 * 0x468 + *(int *)(param_3 + 900);
        uVar2 = FUN_009b30e0((void *)(iVar11 + 0x150),param_5[2]);
        if ((char)uVar2 != '\0') {
          uVar2 = *param_2;
          uVar4 = 0;
          if (uVar2 != 0) {
            do {
              if (*(uint *)(param_1 + uVar4 * 4) == uVar3) goto LAB_009b2200;
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar2);
          }
          *(uint *)(param_1 + uVar2 * 4) = uVar3;
          *param_2 = *param_2 + 1;
        }
LAB_009b2200: ;
        local_1c = *(uint *)(iVar11 + 0x204);
        uVar2 = *(int *)(iVar11 + 0x208) + local_1c;
        if (local_1c != uVar2) {
          local_18 = local_1c * 0x468;
          do {
            if (local_1c != uVar10) {
              iVar7 = *(int *)(param_3 + 900) + local_18;
              uVar4 = FUN_009b30e0((void *)(iVar7 + 0x150),param_5[2]);
              if ((char)uVar4 != '\0') {
                uVar4 = *param_2;
                uVar5 = 0;
                if (uVar4 != 0) {
                  do {
                    if (*(uint *)(param_1 + uVar5 * 4) == local_1c) goto LAB_009b2280;
                    uVar5 = uVar5 + 1;
                  } while (uVar5 < uVar4);
                }
                *(uint *)(param_1 + uVar4 * 4) = local_1c;
                *param_2 = *param_2 + 1;
              }
LAB_009b2280: ;
              if ((undefined1 *)(uVar8 & 0x801c00) == &LAB_00800400) {
                iVar9 = *(int *)(iVar7 + 0x204);
                iVar7 = *(int *)(iVar7 + 0x20c) + iVar9;
                if (iVar9 != iVar7) {
                  iVar12 = iVar9 * 0x468;
                  do {
                    uVar4 = FUN_009b30e0((void *)(*(int *)(param_3 + 900) + iVar12 + 0x150),
                                         param_5[2]);
                    if ((char)uVar4 != '\0') {
                      uVar4 = *param_2;
                      uVar5 = 0;
                      if (uVar4 != 0) {
                        do {
                          if (*(int *)(param_1 + uVar5 * 4) == iVar9) goto LAB_009b22f0;
                          uVar5 = uVar5 + 1;
                        } while (uVar5 < uVar4);
                      }
                      *(int *)(param_1 + uVar4 * 4) = iVar9;
                      *param_2 = *param_2 + 1;
                    }
LAB_009b22f0: ;
                    iVar9 = iVar9 + 1;
                    iVar12 = iVar12 + 0x468;
                  } while (iVar9 != iVar7);
                }
              }
            }
            local_18 = local_18 + 0x468;
            local_1c = local_1c + 1;
          } while (local_1c != uVar2);
        }
        uVar10 = uVar3;
        uVar2 = *(uint *)(iVar11 + 0x1fc);
      }
    }
  }
  return;
}

// FUN_009b2340 @ 0x009b2340 (SporeApp(V2).c:914874) [ci_lift, code_label, frame]
uint FUN_009b2340_ghidra(void *param_1, uint param_2, int param_3, uint *param_4, int param_5, int param_6_)
{
  GHIDRA_FRAME(0x550);
  char param_6 = (char)param_6_;
  extern uint LAB_009b2a15();
  float *pfVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_54c GHIDRA_FVAR(uint, 0x54c)
#define local_548 GHIDRA_FVAR(uint, 0x548)
#define local_544 GHIDRA_FVAR(float, 0x544)
#define local_540 GHIDRA_FVAR(float, 0x540)
#define local_53c GHIDRA_FVAR(float, 0x53c)
#define local_538 GHIDRA_FVAR(float, 0x538)
#define local_534 GHIDRA_FVAR(float, 0x534)
#define local_530 GHIDRA_FVAR(float, 0x530)
#define local_52c GHIDRA_FVAR(uint, 0x52c)
#define local_528 GHIDRA_FVAR(uint, 0x528)
#define local_524 GHIDRA_FVAR(uint, 0x524)
#define local_520 GHIDRA_FVAR(uint, 0x520)
#define local_51c GHIDRA_FVAR(uint, 0x51c)
#define local_518 GHIDRA_FVAR(uint, 0x518)
#define local_514 GHIDRA_FVAR(float, 0x514)
#define local_510 GHIDRA_FVAR(uint, 0x510)
#define local_50c GHIDRA_FVAR(uint, 0x50c)
#define local_508 GHIDRA_FVAR(float, 0x508)
#define local_504 GHIDRA_FVAR(uint, 0x504)
#define local_500 GHIDRA_FVAR(float, 0x500)
#define local_4f0 GHIDRA_FVAR(float, 0x4f0)
#define local_4e0 GHIDRA_FVAR(float, 0x4e0)
#define local_4d0 GHIDRA_FVAR(float, 0x4d0)
#define local_4c0 GHIDRA_FVAR(float, 0x4c0)
#define local_4b0 GHIDRA_FVAR(float, 0x4b0)
#define local_4a0 GHIDRA_FVAR(float, 0x4a0)
#define local_490 GHIDRA_FVAR(float, 0x490)
#define local_480 GHIDRA_FVAR(float, 0x480)
#define local_470 GHIDRA_FVAR(float, 0x470)
#define local_460 GHIDRA_FVAR(float, 0x460)
#define local_450 GHIDRA_FVAR(float, 0x450)
#define local_440 GHIDRA_FVAR(float, 0x440)
#define local_430 GHIDRA_FVAR(float, 0x430)
#define local_420 GHIDRA_FVAR(float, 0x420)
#define auStack_414 GHIDRA_FARR(uint, [260], 0x414)
  
  uVar6 = (*(int *)(param_3 + 0x388) - *(int *)(param_3 + 900)) / 0x468;
  local_520 = param_4[1];
  local_51c = param_4[2];
  local_52c = uVar6;
  local_524 = *param_4;
  local_518 = param_4[3];
  if (param_5 != 0) {
    MirrorSagittalContextTarget(param_4,&local_524);
  }
  local_528 = local_524 & 0x100003;
  local_54c = 0;
  if (local_528 < 4) {
    if ((local_528 == 3) || (local_528 == 0)) {
LAB_009b242c: ;
      local_510 = local_524 & 0x2000c;
      bVar11 = false;
      local_544 = 3.4028235e+38;
      local_540 = 3.4028235e+38;
      local_53c = 3.4028235e+38;
      local_538 = -3.4028235e+38;
      local_534 = -3.4028235e+38;
      local_530 = -3.4028235e+38;
      if ((local_510 == 0x20000) || ((local_510 == 0x20004 || (local_510 == 0x20008)))) {
        bVar11 = true;
      }
      local_50c = local_524 & 0x40030;
      if (((local_50c == 0x40000) || (local_50c == 0x40010)) || (local_50c == 0x40020)) {
        bVar11 = true;
      }
      local_504 = local_524 & 0x800c0;
      if ((((local_504 == 0x80000) || (local_504 == 0x80040)) ||
          ((local_504 == 0x80080 || (bVar11)))) && (uVar6 != 0)) {
        iVar9 = 0;
        uVar6 = local_52c;
        do {
          iVar7 = *(int *)(param_3 + 900) + iVar9;
          if ((local_528 == 0x100002) ||
             (uVar5 = FUN_009b3050((void *)(iVar7 + 0x150),local_520,0), (char)uVar5 != '\0')) {
            fVar13 = *(float *)(iVar7 + 0x10c);
            if (local_544 < *(float *)(iVar7 + 0x10c)) {
              fVar13 = local_544;
            }
            fVar14 = *(float *)(iVar7 + 0x110);
            if (local_540 < *(float *)(iVar7 + 0x110)) {
              fVar14 = local_540;
            }
            fVar15 = *(float *)(iVar7 + 0x114);
            if (local_53c < *(float *)(iVar7 + 0x114)) {
              fVar15 = local_53c;
            }
            local_544 = fVar13;
            local_540 = fVar14;
            local_53c = fVar15;
            fVar13 = *(float *)(iVar7 + 0x10c);
            if (*(float *)(iVar7 + 0x10c) < local_538) {
              fVar13 = local_538;
            }
            fVar14 = *(float *)(iVar7 + 0x110);
            if (*(float *)(iVar7 + 0x110) < local_534) {
              fVar14 = local_534;
            }
            fVar15 = *(float *)(iVar7 + 0x114);
            if (*(float *)(iVar7 + 0x114) < local_530) {
              fVar15 = local_530;
            }
            local_538 = fVar13;
            local_534 = fVar14;
            local_530 = fVar15;
          }
          iVar9 = iVar9 + 0x468;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      local_548 = 0;
      fVar13 = local_538;
      fVar14 = local_544;
      fVar15 = local_540;
      fVar16 = local_53c;
      if (local_52c != 0) {
        do {
          uVar4 = local_520;
          uVar6 = local_548;
          puVar8 = (uint *)(local_548 * 0x468 + *(int *)(param_3 + 900));
          if (((local_528 == 0x100002) ||
              (uVar5 = FUN_009b3050(puVar8 + 0x54,local_520,0), fVar13 = local_538,
              fVar14 = local_544, fVar15 = local_540, fVar16 = local_53c, (char)uVar5 != '\0')) ||
             ((local_528 == 3 && (uVar6 == uVar4)))) {
            local_514 = ((float)puVar8[0x50] + (float)puVar8[0x4f] + (float)puVar8[0x4e]) * 0.15;
            bVar11 = false;
            if (local_510 < 0xd) {
              if (local_510 == 0xc) {
                if (0.0 < ABS((float)puVar8[0x43]) - local_514) goto LAB_009b2854;
              }
              else if (local_510 != 0) {
                if (local_510 == 4) {
                  if ((float)puVar8[0x43] < -local_514) goto LAB_009b2854;
                }
                else if ((local_510 == 8) && (local_514 < (float)puVar8[0x43])) {
LAB_009b2854: ;
                  bVar11 = true;
                }
              }
            }
            else if (local_510 == 0x20000) {
              local_4c0 = (float)puVar8[0x43] * 100.0;
              iVar9 = (int)ROUND(local_4c0);
              if (local_4c0 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_460 = (fVar13 - (fVar13 - fVar14) * 0.525) * 100.0;
              iVar7 = (int)ROUND(local_460);
              if (local_460 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              if (iVar9 < iVar7) goto LAB_009b2854;
            }
            else if (local_510 == 0x20004) {
              local_500 = (float)puVar8[0x43] * 100.0;
              iVar9 = (int)ROUND(local_500);
              if (local_500 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_440 = ((fVar13 - fVar14) * 0.525 + fVar14) * 100.0;
              iVar7 = (int)ROUND(local_440);
              if (local_440 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              if (iVar7 < iVar9) goto LAB_009b2854;
            }
            else if (local_510 == 0x20008) {
              local_4e0 = ((float)puVar8[0x43] - ((fVar13 - fVar14) * 0.5 + fVar14)) * 100.0;
              uVar6 = (uint)ROUND(local_4e0);
              if (local_4e0 < (float)(int)uVar6) {
                uVar6 = uVar6 - 1;
              }
              if (10 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)))
              goto LAB_009b2854;
            }
            if (local_50c < 0x31) {
              if (local_50c == 0x30) {
                fVar2 = ABS((float)puVar8[0x44]) - local_514;
joined_r0x009b28b6: ;
                if (0.0 < fVar2) {
LAB_009b2a15: ;
                  bVar11 = true;
                }
              }
              else if (local_50c != 0) {
                if (local_50c == 0x10) {
                  fVar2 = (float)puVar8[0x44];
                  goto joined_r0x009b28b6;
                }
                if ((local_50c == 0x20) && ((float)puVar8[0x44] < 0.0)) goto LAB_009b2a15;
              }
            }
            else if (local_50c == 0x40000) {
              local_4f0 = (float)puVar8[0x44] * 100.0;
              iVar9 = (int)ROUND(local_4f0);
              if (local_4f0 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_4d0 = ((local_534 - fVar15) * 0.525 + fVar15) * 100.0;
              iVar7 = (int)ROUND(local_4d0);
              if (local_4d0 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              bVar12 = SBORROW4(iVar9,iVar7);
              iVar3 = iVar9 - iVar7;
              bVar10 = iVar9 == iVar7;
LAB_009b2a13: ;
              if (!bVar10 && bVar12 == iVar3 < 0) goto LAB_009b2a15;
            }
            else if (local_50c == 0x40010) {
              local_420 = (float)puVar8[0x44] * 100.0;
              iVar9 = (int)ROUND(local_420);
              if (local_420 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_480 = (local_534 - (local_534 - fVar15) * 0.525) * 100.0;
              iVar7 = (int)ROUND(local_480);
              if (local_480 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              if (iVar9 < iVar7) goto LAB_009b2a15;
            }
            else if (local_50c == 0x40020) {
              local_4a0 = ((float)puVar8[0x44] - ((local_534 - fVar15) * 0.5 + fVar15)) * 100.0;
              uVar6 = (uint)ROUND(local_4a0);
              if (local_4a0 < (float)(int)uVar6) {
                uVar6 = uVar6 - 1;
              }
              iVar9 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
              bVar12 = SBORROW4(iVar9,10);
              iVar3 = iVar9 + -10;
              bVar10 = iVar9 == 10;
              goto LAB_009b2a13;
            }
            local_508 = *(float *)(param_3 + 0x36c) * 0.5 + *(float *)(param_3 + 0x360);
            if (local_504 < 0xc1) {
              if (local_504 == 0xc0) {
                if (local_514 < ABS((float)puVar8[0x45] - local_508)) goto LAB_009b2c05;
              }
              else if (local_504 != 0) {
                if (local_504 == 0x40) {
                  if ((float)puVar8[0x45] < local_508) goto LAB_009b2c05;
                }
                else if ((local_504 == 0x80) && (local_508 < (float)puVar8[0x45])) {
LAB_009b2c05: ;
                  bVar11 = true;
                }
              }
            }
            else if (local_504 == 0x80000) {
              local_450 = (float)puVar8[0x45] * 100.0;
              iVar9 = (int)ROUND(local_450);
              if (local_450 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_430 = (local_530 - (local_530 - fVar16) * 0.525) * 100.0;
              iVar7 = (int)ROUND(local_430);
              if (local_430 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              if (iVar9 < iVar7) goto LAB_009b2c05;
            }
            else if (local_504 == 0x80040) {
              local_490 = (float)puVar8[0x45] * 100.0;
              iVar9 = (int)ROUND(local_490);
              if (local_490 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_470 = ((local_530 - fVar16) * 0.525 + fVar16) * 100.0;
              iVar7 = (int)ROUND(local_470);
              if (local_470 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              if (iVar7 < iVar9) goto LAB_009b2c05;
            }
            else if (local_504 == 0x80080) {
              local_4b0 = ((float)puVar8[0x45] - ((local_530 - fVar16) * 0.5 + fVar16)) * 100.0;
              uVar6 = (uint)ROUND(local_4b0);
              if (local_4b0 < (float)(int)uVar6) {
                uVar6 = uVar6 - 1;
              }
              if (10 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)))
              goto LAB_009b2c05;
            }
            if ((((local_524 & 0x610300) == 0) ||
                ((puVar8[0x84] & local_524 & 0x610300) == puVar8[0x84])) && (!bVar11)) {
              if (local_54c == 0) {
                auStack_414[1] = local_548;
                local_54c = 1;
              }
              else {
                uVar6 = local_524 & 0xe000;
                if (uVar6 < 0x6001) {
                  if (uVar6 == 0x6000) {
                    fVar2 = *(float *)(auStack_414[1] * 0x468 + 0x110 + *(int *)(param_3 + 900));
                    if ((float)puVar8[0x44] <= fVar2 && fVar2 != (float)puVar8[0x44]) {
                      auStack_414[local_54c] = local_548;
                    }
                  }
                  else if (uVar6 == 0) {
                    auStack_414[local_54c + 1] = local_548;
                    local_54c = local_54c + 1;
                  }
                  else if (uVar6 == 0x2000) {
                    pfVar1 = (float *)(auStack_414[1] * 0x468 + 0x10c + *(int *)(param_3 + 900));
                    if (*pfVar1 <= (float)puVar8[0x43] && (float)puVar8[0x43] != *pfVar1) {
                      auStack_414[local_54c] = local_548;
                    }
                  }
                  else if (uVar6 == 0x4000) {
                    fVar2 = *(float *)(auStack_414[1] * 0x468 + 0x10c + *(int *)(param_3 + 900));
                    bVar11 = fVar2 == (float)puVar8[0x43];
                    bVar10 = fVar2 < (float)puVar8[0x43];
                    goto LAB_009b2dd7;
                  }
                }
                else if (uVar6 == 0x8000) {
                  pfVar1 = (float *)(auStack_414[1] * 0x468 + 0x110 + *(int *)(param_3 + 900));
                  bVar11 = (float)puVar8[0x44] == *pfVar1;
                  bVar10 = (float)puVar8[0x44] < *pfVar1;
LAB_009b2dd7: ;
                  if (!bVar10 && !bVar11) {
                    auStack_414[local_54c] = local_548;
                  }
                }
                else if (uVar6 == 0xa000) {
                  pfVar1 = (float *)(auStack_414[1] * 0x468 + 0x114 + *(int *)(param_3 + 900));
                  if (*pfVar1 <= (float)puVar8[0x45] && (float)puVar8[0x45] != *pfVar1) {
                    auStack_414[local_54c] = local_548;
                  }
                }
                else if (uVar6 == 0xc000) {
                  fVar2 = *(float *)(auStack_414[1] * 0x468 + 0x114 + *(int *)(param_3 + 900));
                  bVar11 = fVar2 == (float)puVar8[0x45];
                  bVar10 = fVar2 < (float)puVar8[0x45];
                  goto LAB_009b2dd7;
                }
              }
              if (param_6 == '\0') {
                FUN_009b1d80((int)(auStack_414 + 1),&local_54c,param_3,puVar8,&local_524);
                fVar13 = local_538;
                fVar14 = local_544;
                fVar15 = local_540;
                fVar16 = local_53c;
              }
            }
          }
          local_548 = local_548 + 1;
        } while (local_548 < local_52c);
      }
      goto LAB_009b23d8;
    }
    if (local_528 != 1) goto LAB_009b23d8;
  }
  else {
    if (local_528 < 0x100000) goto LAB_009b23d8;
    if (0x100001 < local_528) {
      if (local_528 != 0x100002) goto LAB_009b23d8;
      goto LAB_009b242c;
    }
  }
  auStack_414[1] = 0;
  local_54c = 1;
LAB_009b23d8: ;
  puVar8 = &local_54c;
  if (param_2 <= local_54c) {
    puVar8 = &param_2;
  }
  uVar6 = *puVar8;
  if ((uVar6 != 0) && (param_1 != (void *)0x0)) {
    memcpy(param_1,auStack_414 + 1,uVar6 * 4);
  }
  return uVar6;
}
#undef local_54c
#undef local_548
#undef local_544
#undef local_540
#undef local_53c
#undef local_538
#undef local_534
#undef local_530
#undef local_52c
#undef local_528
#undef local_524
#undef local_520
#undef local_51c
#undef local_518
#undef local_514
#undef local_510
#undef local_50c
#undef local_508
#undef local_504
#undef local_500
#undef local_4f0
#undef local_4e0
#undef local_4d0
#undef local_4c0
#undef local_4b0
#undef local_4a0
#undef local_490
#undef local_480
#undef local_470
#undef local_460
#undef local_450
#undef local_440
#undef local_430
#undef local_420
#undef auStack_414

// FUN_009b2e50 @ 0x009b2e50 (SporeApp(V2).c:915270)
int FUN_009b2e50(int param_1)
{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  FUN_009e6740((undefined1 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0x3f800000;
  return param_1;
}

// nSPCreatureAnim_creature_static_data_InitLegs @ 0x009b2f90 (SporeApp(V2).c:915325)
undefined4 nSPCreatureAnim_creature_static_data_InitLegs(uint param_1)
{
  if (param_1 < 0x74667371) {
    if (param_1 == 0x74667370) {
      return 0x10;
    }
    if (param_1 < 0x70737268) {
      if (param_1 == 0x70737267) {
        return 0x40;
      }
      if (param_1 == 0x626d696c) {
        return 2;
      }
      if (param_1 == 0x6e697073) {
        return 8;
      }
    }
    else if (param_1 == 0x7274736e) {
      return 0x80;
    }
  }
  else {
    if (param_1 == 0x746f6f66) {
      return 4;
    }
    if (param_1 == 0x746f6f72) {
      return 1;
    }
    if (param_1 == 0x74756f6d) {
      return 0x20;
    }
  }
  return 0;
}

// FUN_009b3010 @ 0x009b3010 (SporeApp(V2).c:915363) [ci_lift, regvars]
void FUN_009b3010_ghidra(undefined4 *param_1)
{
  uint uVar1;
  uint *extraout_ECX;
  int extraout_EDX;
  uint *puVar2;
  
  param_1[1] = 0;
  *param_1 = 0;
  puVar2 = param_1 + 2;
  do {
    if (*puVar2 == 0) {
      return;
    }
    uVar1 = nSPCreatureAnim_creature_static_data_InitLegs(*puVar2);
    *extraout_ECX = *extraout_ECX | uVar1;
    if (*(char *)(extraout_EDX + 0x88 + (int)extraout_ECX) != '\0') {
      extraout_ECX[1] = extraout_ECX[1] | uVar1;
    }
    puVar2 = puVar2 + 1;
  } while (extraout_EDX + 1U < 0x20);
  return;
}

// FUN_009b3050 @ 0x009b3050 (SporeApp(V2).c:915390)
undefined4 FUN_009b3050(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)((int)this + 8);
  do {
    if (*piVar2 == 0) break;
    if (param_1 == *piVar2) {
      return CONCAT31((int3)(uVar1 >> 8),*(undefined1 *)(uVar1 + 0x88 + (int)this));
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 0x20);
  return CONCAT31((int3)(uVar1 >> 8),param_2);
}

// FUN_009b3090 @ 0x009b3090 (SporeApp(V2).c:915411)
void FUN_009b3090(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)((int)this + 8);
  do {
    if (param_1 == *piVar2) {
LAB_009b30c1: ;
      *(undefined1 *)(uVar1 + 0x88 + (int)this) = param_2;
      FUN_009b3010(this);
      return;
    }
    if (*piVar2 == 0) {
      *(int *)((int)this + uVar1 * 4 + 8) = param_1;
      goto LAB_009b30c1;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
    if (0x1f < uVar1) {
      FUN_009b3010(this);
      return;
    }
  } while( true );
}

// FUN_009b30e0 @ 0x009b30e0 (SporeApp(V2).c:915441)
uint FUN_009b30e0(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)((int)this + 8);
  do {
    if (*piVar2 == 0) break;
    if (param_1 == *piVar2) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 0x20);
  return uVar1 & 0xffffff00;
}

// FUN_009b3110 @ 0x009b3110 (SporeApp(V2).c:915462)
uint FUN_009b3110(int param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0xc);
  while( true ) {
    if (piVar2[-1] == 0) {
      return uVar1;
    }
    if (*piVar2 == 0) {
      return uVar1 + 1;
    }
    if (piVar2[1] == 0) {
      return uVar1 + 2;
    }
    if (piVar2[2] == 0) break;
    uVar1 = uVar1 + 4;
    piVar2 = piVar2 + 4;
    if (0x1f < uVar1) {
      return uVar1;
    }
  }
  return uVar1 + 3;
}

// FUN_009b3150 @ 0x009b3150 (SporeApp(V2).c:915492)
uint FUN_009b3150(int param_1, int param_2)
{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = (int *)(param_1 + 8);
  do {
    if (*piVar1 == 0) break;
    if (*piVar1 != *(int *)((param_2 - param_1) + (int)piVar1)) {
      return (uint)piVar1 & 0xffffff00;
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 < 0x20);
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_009b3180 @ 0x009b3180 (SporeApp(V2).c:915513) [frame]
void FUN_009b3180(undefined1 *param_1)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_a8 GHIDRA_FARR(undefined4, [42], 0xa8)
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  memset(local_a8,0,0xa8);
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0;
  param_1[0x220] = 0;
  *(undefined4 *)(param_1 + 0x204) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x200) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1fc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1f8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
  puVar2 = local_a8;
  puVar3 = (undefined4 *)(param_1 + 0x150);
  for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x338) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
  param_1[0x340] = 0;
  *(undefined4 *)(param_1 + 0x344) = 0;
  *(undefined4 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  *(undefined4 *)(param_1 + 0x350) = 0;
  *(undefined4 *)(param_1 + 0x354) = 0;
  *(undefined4 *)(param_1 + 0x358) = 0;
  *(undefined4 *)(param_1 + 0x35c) = 0;
  *(undefined4 *)(param_1 + 0x360) = 0;
  *(undefined4 *)(param_1 + 0x364) = 0;
  *(undefined4 *)(param_1 + 0x368) = 0;
  *(undefined4 *)(param_1 + 0x36c) = 0;
  param_1[0x370] = 0;
  param_1[0x371] = 0;
  *(undefined4 *)(param_1 + 0x374) = 0;
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 0x428) = 0xffffffff;
  param_1[0x42c] = 0;
  *(undefined4 *)(param_1 + 0x424) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x430) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x434) = 0;
  *(undefined4 *)(param_1 + 0x438) = 0;
  *(undefined4 *)(param_1 + 0x43c) = 0;
  *(undefined4 *)(param_1 + 0x444) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x440) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(undefined4 *)(param_1 + 0x450) = 0;
  *(undefined4 *)(param_1 + 0x454) = 0;
  *(undefined4 *)(param_1 + 0x458) = 0;
  *(undefined4 *)(param_1 + 0x45c) = 0;
  *(undefined4 *)(param_1 + 0x460) = 0;
  return;
}
#undef local_a8

// FUN_009b33f0 @ 0x009b33f0 (SporeApp(V2).c:915606)
float10 FUN_009b33f0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x434) * (float10)0.625 +
         (float10)*(float *)(param_1 + 0x438) * (float10)0.375;
}

// FUN_009b3410 @ 0x009b3410 (SporeApp(V2).c:915615)
void FUN_009b3410(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x3ec) = param_1;
  return;
}

// FUN_009b3430 @ 0x009b3430 (SporeApp(V2).c:915624)
undefined4 FUN_009b3430(int param_1, int param_2)
{
  int iVar1;
  
  iVar1 = (param_2 - param_1 >> 3) + 1;
  return CONCAT31((int3)((uint)iVar1 >> 8),3 < iVar1);
}
