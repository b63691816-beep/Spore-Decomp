/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a5f8e0 @ 0x00a5f8e0 (SporeApp(V2).c:1025452)
void FUN_00a5f8e0(int param_1)
{
  bool bVar1;
  
  bVar1 = EA_Audio_Eapd_clock_ispaused(*(int *)(param_1 + 0x28));
  if (!bVar1) {
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x50);
    FUN_00a490b0(*(int *)(param_1 + 0x28));
    return;
  }
  return;
}

// FUN_00a5fbf0 @ 0x00a5fbf0 (SporeApp(V2).c:1025513)
void FUN_00a5fbf0(int param_1)
{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    fVar1 = FUN_00a49210();
    *(double *)(param_1 + 0x28) = (double)fVar1;
  }
  return;
}

// FUN_00a60b70 @ 0x00a60b70 (SporeApp(V2).c:1025767) [ci_lift]
void FUN_00a60b70_ghidra(int param_1)
{
  uint uVar1;
  
  FUN_00a49da0(*(int *)(param_1 + 0xc));
  uVar1 = *(uint *)(param_1 + 0x2c);
  if ((uVar1 != DAT_0167580c) && (uVar1 != *(uint *)(param_1 + 0x34))) {
    FUN_00a67210(uVar1);
  }
  return;
}

// FUN_00a60bb0 @ 0x00a60bb0 (SporeApp(V2).c:1025782) [ci_lift]
void FUN_00a60bb0_ghidra(int param_1)
{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    FUN_00a49da0(*(int *)(param_1 + 0xc));
    uVar1 = *(uint *)(param_1 + 0x2c);
    if ((uVar1 != DAT_0167580c) && (uVar1 != *(uint *)(param_1 + 0x34))) {
      FUN_00a67210(uVar1);
    }
  }
  return;
}

// FUN_00a60e70 @ 0x00a60e70 (SporeApp(V2).c:1025861) [ci_lift]
void FUN_00a60e70_ghidra(int param_1)
{
  *(bool *)(param_1 + 0x3c) = *(char *)(param_1 + 0x3c) == '\0';
  FUN_00a60df0();
  return;
}

// FUN_00a617b0 @ 0x00a617b0 (SporeApp(V2).c:1026005)
undefined4 FUN_00a617b0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x2c);
}

// FUN_00a618c0 @ 0x00a618c0 (SporeApp(V2).c:1026054)
#undef DAT_016758c4
#undef DAT_016758c8
#undef DAT_016758cc
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758c8 (*(undefined4 *)GIMG(0x16758c8))
#define DAT_016758cc (*(undefined4 *)GIMG(0x16758cc))
int FUN_00a618c0(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar1 = 0x20;
  if (1 < param_3) {
    iVar1 = FUN_00a46920(0,param_3,param_4);
    if (iVar1 != 1) {
      return 0;
    }
    if (*(int *)(param_4 + 0x18) != 1) {
      return 0;
    }
    iVar1 = (int)*(float *)(param_4 + 0x1c);
    param_3 = param_3 + -3;
    param_4 = param_4 + 0x24;
    if (iVar1 < 1) {
      iVar1 = 0x20;
    }
  }
  pvVar2 = getbytes(iVar1 * 0xc,"EAPd/t_menu_atoms");
  if ((pvVar2 != (void *)0x0) && (iVar5 = FUN_00a49390(DAT_01675834), iVar5 != 0)) {
    iVar3 = FUN_00a49d30(iVar5,DAT_016758cc,DAT_016758d0);
    *(int *)(iVar5 + 0x28) = iVar3;
    if (iVar3 != 0) {
      iVar3 = FUN_00a49d30(iVar5,DAT_016758c4,DAT_016758c8);
      *(int *)(iVar5 + 0x2c) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar5 + 0x30) = param_3;
        *(int *)(iVar5 + 0x34) = iVar1;
        *(void **)(iVar5 + 0x38) = pvVar2;
        if (0 < param_3) {
          iVar1 = 0;
          do {
            puVar4 = (undefined4 *)(*(int *)(iVar5 + 0x38) + iVar1);
            *puVar4 = *(undefined4 *)(iVar1 + param_4);
            puVar4[1] = *(undefined4 *)(iVar1 + 4 + param_4);
            iVar3 = iVar1 + 8;
            iVar1 = iVar1 + 0xc;
            param_3 = param_3 + -1;
            puVar4[2] = *(undefined4 *)(iVar3 + param_4);
          } while (param_3 != 0);
        }
      }
    }
  }
  return iVar5;
}
#undef DAT_016758c4
#undef DAT_016758c8
#undef DAT_016758cc
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758c8 (*(int *)GIMG(0x16758c8))
#define DAT_016758cc (*(int *)GIMG(0x16758cc))

// FUN_00a61ad0 @ 0x00a61ad0 (SporeApp(V2).c:1026111)
bool FUN_00a61ad0(int param_1, undefined4 param_2, undefined4 param_3, int param_4, void *param_5)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (param_4 < iVar1) {
    memcpy(*(void **)(param_1 + 0x38),param_5,param_4 * 0xc);
    *(int *)(param_1 + 0x30) = param_4;
  }
  return param_4 < iVar1;
}

// FUN_00a61e50 @ 0x00a61e50 (SporeApp(V2).c:1026152) [ci_lift]
#undef DAT_0167589c
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a61e50_ghidra(int param_1)
{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x28) != DAT_0167589c) {
    FUN_00a671b0(param_1,*(uint *)(param_1 + 0x28));
  }
  iVar1 = FUN_00a671d0(DAT_01675848);
  if (iVar1 == param_1) {
    FUN_00a671b0(param_1,DAT_01675848);
  }
  FUN_00a49650(*(undefined4 *)(param_1 + 0x38));
  return;
}
#undef DAT_0167589c
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a61f50 @ 0x00a61f50 (SporeApp(V2).c:1026170)
void FUN_00a61f50(int param_1, int param_2, int param_3, void *param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 + param_3;
  if ((-1 < param_2) && (iVar3 <= *(int *)(param_1 + 0x30))) {
    iVar1 = param_2 * 0xc;
    memcpy((void *)(*(int *)(param_1 + 0x38) + iVar1),param_4,param_3 * 0xc);
    if (param_2 < iVar3) {
      if (3 < iVar3 - param_2) {
        iVar2 = ((iVar3 - param_2) - 4U >> 2) + 1;
        param_2 = param_2 + iVar2 * 4;
        do {
          if (*(int *)(iVar1 + *(int *)(param_1 + 0x38)) != 1) {
            *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x38)) = 1;
            *(undefined4 *)(*(int *)(param_1 + 0x38) + 4 + iVar1) = 0;
          }
          if (*(int *)(*(int *)(param_1 + 0x38) + 0xc + iVar1) != 1) {
            *(undefined4 *)(*(int *)(param_1 + 0x38) + 0xc + iVar1) = 1;
            *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10 + iVar1) = 0;
          }
          if (*(int *)(iVar1 + 0x18 + *(int *)(param_1 + 0x38)) != 1) {
            *(undefined4 *)(iVar1 + 0x18 + *(int *)(param_1 + 0x38)) = 1;
            *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x1c + iVar1) = 0;
          }
          if (*(int *)(iVar1 + 0x24 + *(int *)(param_1 + 0x38)) != 1) {
            *(undefined4 *)(iVar1 + 0x24 + *(int *)(param_1 + 0x38)) = 1;
            *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x28 + iVar1) = 0;
          }
          iVar1 = iVar1 + 0x30;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      if (param_2 < iVar3) {
        iVar1 = param_2 * 0xc;
        iVar3 = iVar3 - param_2;
        do {
          if (*(int *)(iVar1 + *(int *)(param_1 + 0x38)) != 1) {
            *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x38)) = 1;
            *(undefined4 *)(*(int *)(param_1 + 0x38) + 4 + iVar1) = 0;
          }
          iVar1 = iVar1 + 0xc;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
  }
  return;
}

// FUN_00a62050 @ 0x00a62050 (SporeApp(V2).c:1026225)
void FUN_00a62050(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  int iVar1;
  
  if (1 < param_4) {
    iVar1 = FUN_00a46920(0,param_4,param_5);
    FUN_00a61f50(param_1,iVar1,param_4 + -1,(void *)(param_5 + 0xc));
  }
  return;
}

// FUN_00a633c0 @ 0x00a633c0 (SporeApp(V2).c:1026527) [vcall_this]
void FUN_00a633c0(undefined4 param_1, int *param_2)
{
  (**(code **)(*param_2 + 0xc))((void *)(param_2), param_1);
  return;
}

// FUN_00a63490 @ 0x00a63490 (SporeApp(V2).c:1026536)
void FUN_00a63490(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x58) = param_1;
  return;
}

// FUN_00a634a0 @ 0x00a634a0 (SporeApp(V2).c:1026545) [code_label, frame, regvars]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
uint FUN_00a634a0(int param_1, uint *param_2, int *param_3, uint *param_4, uint *param_5)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  uint in_EAX;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
#define local_24 GHIDRA_FARR(uint, [2], 0x24)
#define local_1c GHIDRA_FARR(int, [6], 0x1c)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  local_3 = 0;
  if (DAT_015544ac == param_1) {
    piVar5 = (int *)*param_2;
    piVar2 = local_1c;
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar2 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar2 = piVar2 + 1;
    }
    *(char *)piVar2 = (char)*piVar5;
    piVar2 = (int *)strchr((char *)local_1c,0x20);
    *(undefined1 *)piVar2 = 0;
    *param_2 = *param_2 + 0x19;
    piVar5 = local_1c;
  }
  else if (param_1 == 2) {
    piVar5 = (int *)*param_2;
    if (piVar5 == param_3) {
      return in_EAX & 0xffffff00;
    }
    do {
      if (*(char *)*param_2 == '\0') break;
      piVar2 = (int *)((char *)*param_2 + 1);
      *param_2 = (uint)piVar2;
    } while (piVar2 != param_3);
    piVar2 = (int *)*param_2;
    if (piVar2 == param_3) return (uint)piVar2 & 0xffffff00;
    piVar2 = (int *)((int)piVar2 + 1);
    *param_2 = (uint)piVar2;
  }
  else {
    if (param_1 != 3) {
      return in_EAX & 0xffffff00;
    }
    piVar2 = (int *)*param_2;
    piVar5 = piVar2 + 1;
    *param_2 = *piVar2 + (int)piVar5;
  }
  if (piVar5 != (int *)0x0) {
    puVar3 = gensym(local_24,(char *)piVar5);
    *param_4 = *puVar3;
    param_4[1] = puVar3[1];
    if (param_1 == 3) {
      puVar3 = gensym(local_24,(char *)*param_2);
      *param_5 = *puVar3;
      param_5[1] = puVar3[1];
      *param_2 = *param_2 + 4;
    }
    else {
      *param_5 = DAT_0167589c;
      param_5[1] = DAT_016758a0;
    }
    param_5[2] = *(uint *)*param_2;
    *param_2 = *param_2 + 4;
    uVar1 = *param_2;
    param_5[3] = uVar1;
    *param_2 = *param_2 + param_5[2];
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return (uint)piVar2 & 0xffffff00;
}
#undef local_24
#undef local_1c
#undef local_3
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// FUN_00a635d0 @ 0x00a635d0 (SporeApp(V2).c:1026623) [frame]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
int * FUN_00a635d0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar2 = DAT_016758a0;
  iVar1 = DAT_0167589c;
  iVar3 = DAT_01675874;
  *param_1 = DAT_0167589c;
  param_1[1] = iVar2;
  if (iVar1 != iVar3) {
    *param_1 = iVar3;
    DAT_01675874 = iVar1;
    param_1[1] = DAT_01675878;
    DAT_01675878 = iVar2;
    return param_1;
  }
  iVar3 = FUN_00a4a430();
  if (iVar3 != 0) {
    piVar4 = FUN_00a4a5d0(local_8,iVar3);
    iVar3 = piVar4[1];
    *param_1 = *piVar4;
    param_1[1] = iVar3;
  }
  return param_1;
}
#undef local_8
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// FUN_00a63640 @ 0x00a63640 (SporeApp(V2).c:1026656) [vcall_this]
void FUN_00a63640(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      FUN_00a63640(this,(undefined4 *)*param_1);
      puVar1 = (undefined4 *)param_1[1];
      (**(code **)(*(int *)((int)this + 0x18) + 0xc))((void *)((int)this + 0x18), param_1);
      param_1 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
  }
  return;
}

// EA_Audio_Eapd_AssetManager_IsLoadedPatch @ 0x00a636b0 (SporeApp(V2).c:1026674) [ci_lift, frame, regvars, stackref]
bool EA_Audio_Eapd_AssetManager_IsLoadedPatch_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x10),&local_4,(uint *)&stack0x00000004);
  return param_1 + 0x14 != *piVar1;
}
#undef local_4

// FUN_00a636e0 @ 0x00a636e0 (SporeApp(V2).c:1026687) [ci_lift, regvars, vcall_this]
void FUN_00a636e0_ghidra(void *this, undefined4 *param_1, int param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  undefined4 *unaff_retaddr;
  
  if (((param_4 == '\0') && (param_2 != (int)this + 4)) && (*(uint *)(param_2 + 0x10) <= *param_3))
  {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)(**(code **)(*(int *)((int)this + 0x18) + 8))((void *)((int)this + 0x18), 0x28);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
    piVar1[8] = param_3[4];
    piVar1[9] = param_3[5];
  }
  eastl_RBTreeInsert(piVar1,param_1,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_retaddr = piVar1;
  return;
}

// FUN_00a63770 @ 0x00a63770 (SporeApp(V2).c:1026718) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00a63770_ghidra(void *this, undefined4 param_1, int *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  undefined4 *unaff_retaddr;
  
  if (((param_4 == '\0') && (param_2 != (int *)((int)this + 4))) && ((uint)param_2[4] <= *param_3))
  {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)(**(code **)(*(int *)((int)this + 0x18) + 8))((void *)((int)this + 0x18), 0x1c);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_2;
    piVar1[5] = param_2[1];
    piVar1[6] = param_2[2];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_retaddr = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a637f0 @ 0x00a637f0 (SporeApp(V2).c:1026746) [ci_lift, regvars, vcall_this]
void FUN_00a637f0_ghidra(void *this, undefined4 param_1, int *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  undefined4 *unaff_retaddr;
  
  if (((param_4 == '\0') && (param_2 != (int *)((int)this + 4))) && ((uint)param_2[4] <= *param_3))
  {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)(**(code **)(*(int *)((int)this + 0x18) + 8))((void *)((int)this + 0x18), 0x18);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_2;
    piVar1[5] = param_2[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_retaddr = piVar1;
  return;
}

// FUN_00a63860 @ 0x00a63860 (SporeApp(V2).c:1026773) [frame, vcall_this]
undefined4 FUN_00a63860(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x34),(int *)&local_4,&param_1);
  if ((void *)((int)this + 0x38) != local_4) {
    iVar1 = *(int *)((int)local_4 + 0x14);
    if (param_2 != (int *)0x0) {
      *param_2 = *(int *)(iVar1 + 8);
      param_2[1] = *(int *)(iVar1 + 0xc);
    }
    sym_1_find_5c3d00((void *)((int)this + 0x10),(int *)&param_2,(uint *)(iVar1 + 8));
    piVar2 = param_2;
    if ((int *)((int)this + 0x14) != param_2) {
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + -1;
      eastl_RBTreeIncrement(param_2);
      RBTreeErase(piVar2,(int *)((int)this + 0x14));
      (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), piVar2);
    }
    uVar3 = (**(code **)(*(int *)this + 0x10))((void *)(this), param_1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return (uint)local_4 & 0xffffff00;
}
#undef local_4

// FUN_00a639c0 @ 0x00a639c0 (SporeApp(V2).c:1026805) [code_label]
undefined4 * FUN_00a639c0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a63a15();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00a63a15;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00a63a15: ;
  FUN_00a63770(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00a63a50 @ 0x00a63a50 (SporeApp(V2).c:1026848) [ci_lift, regvars, vcall_this]
int * FUN_00a63a50_ghidra(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int *unaff_retaddr;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar5 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar5 = *param_2 < (uint)piVar2[4];
      if (bVar5) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar5) {
    if (piVar2 == *(int **)((int)this + 8)) {
      FUN_00a637f0(this,&param_2,piVar2,param_2,'\0');
      *param_1 = (int)param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if ((uint)piVar3[4] < *puVar1) {
    if ((piVar2 == (int *)((int)this + 4)) || (*puVar1 < (uint)piVar2[4])) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    piVar3 = (int *)(**(code **)(*(int *)((int)this + 0x18) + 8))((void *)((int)this + 0x18), 0x18);
    if (piVar3 + 4 != (int *)0x0) {
      piVar3[4] = *param_1;
      piVar3[5] = param_1[1];
    }
    eastl_RBTreeInsert(piVar3,piVar2,(undefined4 *)((int)this + 4),iVar4);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *unaff_retaddr = (int)piVar3;
    *(undefined1 *)(unaff_retaddr + 1) = 1;
    return unaff_retaddr;
  }
  *param_1 = (int)piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_00a63b40 @ 0x00a63b40 (SporeApp(V2).c:1026909) [code_label, regvars]
void FUN_00a63b40(void *param_1)
{
  extern uint LAB_0121a2fb();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a2fb;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a63640(param_1,*(undefined4 **)((int)param_1 + 0xc));
  *(undefined ***)((int)param_1 + 0x18) = &PTR_LAB_01403934;
  ExceptionList = local_c;
  return;
}

// FUN_00a63b90 @ 0x00a63b90 (SporeApp(V2).c:1026928) [vcall_this]
undefined1 FUN_00a63b90(int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  
  uVar3 = 1;
  iVar1 = param_1[9];
  while (iVar1 != 0) {
    FUN_00a63860(param_1,*(uint *)(*(int *)(param_1[6] + 0x18) + 4),(int *)0x0);
    iVar1 = param_1[9];
  }
  if (param_1[0x12] != 0) {
    uVar3 = 0;
    do {
      puVar2 = *(undefined4 **)(param_1[0xf] + 0x14);
      *puVar2 = 1;
      (**(code **)(*param_1 + 0x10))((void *)(param_1), puVar2[1]);
    } while (param_1[0x12] != 0);
  }
  return uVar3;
}

// FUN_00a63bf0 @ 0x00a63bf0 (SporeApp(V2).c:1026954)
undefined4 * FUN_00a63bf0(void *this, undefined4 *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar2 = puVar1;
      if (*param_2 < (uint)puVar2[4]) {
        puVar1 = (undefined4 *)puVar2[1];
      }
      else {
        puVar1 = (undefined4 *)*puVar2;
      }
    } while (puVar1 != (undefined4 *)0x0);
  }
  FUN_00a636e0(this,param_1,(int)puVar2,param_2,'\0');
  return param_1;
}

// FUN_00a63c30 @ 0x00a63c30 (SporeApp(V2).c:1026979) [ci_lift, unknown_ret]
undefined4 FUN_00a63c30_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  *(undefined4 *)this = 0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  iVar1 = (int)this + 0x14;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x2c) = uVar2;
  *(undefined ***)((int)this + 0x28) = &PTR_LAB_01454f9c;
  *(char **)((int)this + 0x30) = "EAPd/map";
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x18) = iVar1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a63c90 @ 0x00a63c90 (SporeApp(V2).c:1027009)
void FUN_00a63c90(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_FUN_01455608;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(char **)((int)this + 0xc) = "EAPd/AssetManager";
  iVar1 = (int)this + 0x14;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x2c) = uVar2;
  *(undefined ***)((int)this + 0x28) = &PTR_LAB_01454f9c;
  *(char **)((int)this + 0x30) = "EAPd/BinaryMap";
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x18) = iVar1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  iVar1 = (int)this + 0x38;
  *(undefined4 *)((int)this + 0x50) = uVar2;
  *(undefined ***)((int)this + 0x4c) = &PTR_LAB_01454f9c;
  *(char **)((int)this + 0x54) = "EAPd/ReleaseMap";
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x3c) = iVar1;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined1 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined1 *)((int)this + 0x5c) = 0;
  return;
}

// FUN_00a63d20 @ 0x00a63d20 (SporeApp(V2).c:1027053) [code_label, partial_var, regvars]
void FUN_00a63d20(undefined4 *param_1)
{
  extern uint LAB_0121a33c();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121a33c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01455608;
  local_4 = 2;
  uStack_3 = 0;
  FUN_00a63640(param_1 + 0xd,(undefined4 *)param_1[0x10]);
  param_1[0x13] = &PTR_LAB_01403934;
  local_4 = CONCAT31(uStack_3,3);
  FUN_00a63640(param_1 + 4,(undefined4 *)param_1[7]);
  param_1[10] = &PTR_LAB_01403934;
  param_1[1] = &PTR_LAB_01403934;
  ExceptionList = local_c;
  return;
}

// FUN_00a63db0 @ 0x00a63db0 (SporeApp(V2).c:1027079)
undefined4 * FUN_00a63db0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a63d20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a63dd0 @ 0x00a63dd0 (SporeApp(V2).c:1027091) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01675864
#undef DAT_01675868
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_01675864 (*(undefined4 *)GIMG(0x1675864))
#define DAT_01675868 (*(undefined4 *)GIMG(0x1675868))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
uint FUN_00a63dd0_ghidra(void *this, int *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint in_EAX;
  uint uVar5;
  void *this_00;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int unaff_EBX;
  bool bVar9;
  int *unaff_retaddr;
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  *param_3 = DAT_0167589c;
  uVar5 = in_EAX & 0xffffff00;
  param_3[1] = DAT_016758a0;
  if ((param_1 == (int *)0x0) || ((uint *)0x17 < param_2)) {
    local_60 = (int *)((int)param_1 + (int)param_2);
    local_68 = param_1 + 6;
    bVar9 = DAT_015544a8 != *param_1;
    iVar2 = param_1[1];
    if ((DAT_015544ac != iVar2) && ((iVar2 != 2 && (iVar2 != 3)))) {
      bVar9 = true;
    }
    if (param_1[2] != 2) {
      bVar9 = true;
    }
    if ((param_1[4] != 0) && (!bVar9)) {
      uVar5 = FUN_00a634a0(iVar2,(uint *)&local_68,local_60,&local_50,&local_28);
      uStack_74 = (void *)CONCAT13((char)uVar5,(undefined3)uStack_74);
      if ((char)uVar5 != '\0') {
        param_3[1] = (uint)local_4c;
        *param_3 = local_50;
        sym_1_find_5c3d00((void *)((int)this + 0x10),(int *)&local_5c,param_3);
        piVar1 = (int *)((int)this + 0x14);
        if (piVar1 != local_5c) {
          if (*(char *)((int)this + 0x5c) == '\0') {
            return (uint)piVar1 & 0xffffff00;
          }
          if (piVar1 != local_5c) {
            FUN_00a63860(this,*(uint *)(local_5c[6] + 4),(int *)0x0);
          }
        }
        this_00 = (void *)(**(code **)(*(int *)((int)this + 4) + 8))((void *)((int)this + 4), 0x34);
        if (this_00 == (void *)0x0) {
          local_68 = (int *)0x0;
        }
        else {
          local_68 = (int *)FUN_00a63c30(this_00,(int)this + 4,param_1,*param_3,param_3[1]);
        }
        piVar1 = local_68;
        *local_68 = 1;
        uStack_44 = *param_3;
        uStack_40 = param_3[1];
        local_60 = (int *)((uint)local_60 & 0xffffff00);
        piStack_3c = local_68;
        FUN_00a639c0((void *)((int)this + 0x10),&local_4c,&uStack_44);
        local_60 = (int *)((uint)local_60 & 0xffffff00);
        local_5c = param_1;
        piStack_58 = piVar1;
        FUN_00a63a50((void *)((int)this + 0x34),(int *)&local_4c,(uint *)&local_5c);
        if (param_1[1] != 3) {
          piStack_2c = DAT_01675864;
          local_28 = DAT_01675868;
        }
        uStack_44 = uStack_54;
        uStack_40 = local_50;
        piStack_3c = piStack_2c;
        uStack_38 = local_28;
        iStack_34 = iStack_24;
        piStack_30 = piStack_20;
        FUN_00a63bf0(piVar1 + 4,&local_5c,&uStack_44);
        local_60 = (int *)((uint)local_60 & 0xffffff00);
        local_5c = piStack_20;
        piStack_58 = piVar1;
        piVar6 = FUN_00a63a50((void *)((int)this + 0x34),(int *)&local_4c,(uint *)&local_5c);
        local_70 = 1;
        do {
          if ((uint)param_1[4] <= local_70) break;
          piVar6 = (int *)FUN_00a634a0(param_1[1],&uStack_6c,piStack_64,&uStack_54,
                                       (uint *)&piStack_2c);
          piVar7 = piStack_20;
          unaff_EBX = (int)piVar6 << 0x18;
          if ((char)piVar6 != '\0') {
            if (param_1[1] != 3) {
              piStack_2c = DAT_01675864;
              local_28 = DAT_01675868;
            }
            uStack_1c = uStack_54;
            piStack_14 = piStack_2c;
            uStack_10 = local_28;
            uStack_18 = local_50;
            iStack_c = iStack_24;
            piStack_8 = piStack_20;
            FUN_00a63bf0(piVar1 + 4,&local_5c,&uStack_1c);
            local_60 = (int *)((uint)local_60 & 0xffffff00);
            local_4c = piVar7;
            piStack_48 = piVar1;
            piVar7 = FUN_00a63a50((void *)((int)uStack_74 + 0x34),(int *)&uStack_44,
                                  (uint *)&local_4c);
            piVar6 = (int *)CONCAT31((int3)((uint)piVar7 >> 8),(char)piVar6);
            this = uStack_74;
          }
          local_70 = local_70 + 1;
        } while ((char)piVar6 != '\0');
        cVar4 = (char)((uint)unaff_EBX >> 0x18);
        local_70 = 0;
        while (cVar4 != '\0') {
          cVar4 = (char)((uint)unaff_EBX >> 0x18);
          if ((uint)param_1[5] <= local_70) {
            if (cVar4 != '\0') {
              return CONCAT31((int3)((uint)piVar6 >> 8),cVar4);
            }
            break;
          }
          piVar6 = (int *)FUN_00a634a0(param_1[1],&uStack_6c,piStack_64,&uStack_54,
                                       (uint *)&piStack_2c);
          piVar7 = piStack_20;
          cVar4 = (char)piVar6;
          unaff_EBX = (int)piVar6 << 0x18;
          if (cVar4 != '\0') {
            if (param_1[1] != 3) {
              piStack_2c = DAT_0167587c;
              local_28 = DAT_01675880;
            }
            piVar6 = piVar1 + 5;
            uStack_1c = uStack_54;
            uStack_10 = local_28;
            piVar8 = (int *)piVar1[7];
            piVar3 = piVar6;
            while (piVar8 != (int *)0x0) {
              piVar3 = piVar8;
              if (uStack_54 < (uint)piVar8[4]) {
                piVar8 = (int *)piVar8[1];
              }
              else {
                piVar8 = (int *)*piVar8;
              }
            }
            if ((piVar3 == piVar6) || (local_60 = (int *)0x1, uStack_54 < (uint)piVar3[4])) {
              local_60 = (int *)0x0;
            }
            piVar8 = (int *)(**(code **)(piVar1[10] + 8))((void *)(piVar1 + 10), 0x28);
            if ((uint *)(piVar8 + 4) != (uint *)0x0) {
              piVar8[4] = uStack_1c;
              piVar8[5] = local_50;
              piVar8[6] = (int)piStack_2c;
              piVar8[7] = uStack_10;
              piVar8[8] = iStack_24;
              piVar8[9] = (int)piVar7;
            }
            eastl_RBTreeInsert(piVar8,piVar3,piVar6,(int)local_60);
            piVar1[9] = piVar1[9] + 1;
            local_5c = (int *)((uint)local_5c & 0xffffff00);
            piStack_48 = local_68;
            local_4c = piVar7;
            FUN_00a63a50((void *)((int)uStack_74 + 0x34),(int *)&uStack_44,(uint *)&local_4c);
            piVar6 = piStack_2c;
            param_1 = unaff_retaddr;
            this = uStack_74;
            if (DAT_0167586c == piStack_2c) {
              piVar6 = (int *)0x0;
              if (*(code **)((int)uStack_74 + 0x58) != (code *)0x0) {
                piVar6 = (int *)(**(code **)((int)uStack_74 + 0x58))(local_50,piVar7,iStack_24);
              }
            }
          }
          local_70 = local_70 + 1;
        }
        FUN_00a63860(this,(uint)param_1,(int *)0x0);
        *param_2 = DAT_0167589c;
        param_2[1] = DAT_016758a0;
        uVar5 = (uint)param_2 & 0xffffff00;
      }
    }
  }
  return uVar5;
}
#undef uStack_74
#undef local_70
#undef uStack_6c
#undef local_68
#undef piStack_64
#undef local_60
#undef local_5c
#undef piStack_58
#undef uStack_54
#undef local_50
#undef local_4c
#undef piStack_48
#undef uStack_44
#undef uStack_40
#undef piStack_3c
#undef uStack_38
#undef iStack_34
#undef piStack_30
#undef piStack_2c
#undef local_28
#undef iStack_24
#undef piStack_20
#undef uStack_1c
#undef uStack_18
#undef piStack_14
#undef uStack_10
#undef iStack_c
#undef piStack_8
#undef DAT_01675864
#undef DAT_01675868
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_01675864 (*(int * *)GIMG(0x1675864))
#define DAT_01675868 (*(uint *)GIMG(0x1675868))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// FUN_00a64280 @ 0x00a64280 (SporeApp(V2).c:1027304) [ci_lift, code_label, regvars, vcall_this]
void FUN_00a64280_ghidra(void *this, int param_1)
{
  extern uint LAB_0121a35b();
  void *unaff_EBX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a35b;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00a63640((void *)(param_1 + 0x10),*(undefined4 **)(param_1 + 0x1c));
  *(undefined ***)(param_1 + 0x28) = &PTR_LAB_01403934;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)this + 0xc))((void *)(this), param_1);
  ExceptionList = unaff_EBX;
  return;
}

// FUN_00a64390 @ 0x00a64390 (SporeApp(V2).c:1027326) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00a64390_ghidra(void *this, int param_1, int param_2, int param_3)
{
  return (undefined4)FUN_00a53210((void *)((int)this + 0x10),0x1c,param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a643b0 @ 0x00a643b0 (SporeApp(V2).c:1027335) [ci_lift, regvars, vcall_this]
int * FUN_00a643b0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*(int *)((int)this + 0xc) + 8))((void *)((int)this + 0xc), 0x1c);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = 0;
    *piVar1 = 0;
    piVar1[3] = unaff_retaddr;
    piVar1[2] = param_1;
    piVar1[1] = *(int *)((int)this + 0x50);
    *piVar1 = (int)this + 0x4c;
    *(int **)((int)this + 0x50) = piVar1;
    *(int **)piVar1[1] = piVar1;
    return piVar1;
  }
  return (int *)0x0;
}

// FUN_00a64400 @ 0x00a64400 (SporeApp(V2).c:1027358) [vcall_this]
void FUN_00a64400(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)
             (**(code **)(*(int *)(param_1 + 0x10) + 8))((void *)(param_1 + 0x10), *(undefined4 *)(param_1 + 0x1c));
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    if (*(uint *)(param_1 + 0x30) < *(uint *)(param_1 + 0x2c)) {
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x2c);
    }
  }
  return;
}

// FUN_00a64440 @ 0x00a64440 (SporeApp(V2).c:1027382)
undefined4 * FUN_00a64440(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01403934;
  FUN_00a531b0((int *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a64470 @ 0x00a64470 (SporeApp(V2).c:1027395)
void FUN_00a64470(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[2] = PTR_DAT_015544b4;
  *param_1 = &PTR_LAB_01454f9c;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[4] = &PTR_LAB_01454f9c;
  param_1[6] = "EAPd/CallbackPool";
  param_1[8] = 0;
  param_1[7] = &PTR_LAB_01454f9c;
  param_1[9] = "EAPd/CallbackPool";
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[3] = &PTR_FUN_014556b0;
  param_1[0x10] = 0;
  puVar1 = param_1 + 0x11;
  param_1[0x12] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x13;
  param_1[0x14] = puVar1;
  *puVar1 = puVar1;
  return;
}

// FUN_00a644e0 @ 0x00a644e0 (SporeApp(V2).c:1027428) [vcall_this]
void FUN_00a644e0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = 0;
  param_1[1] = 0;
                    // WARNING: Could not recover jumptable at 0x00a64509. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + 0xc) + 0xc))((void *)((int)this + 0xc));
  return;
}

// EA_Audio_Eapd_CallbackManager_ReleaseByOwnerFromList @ 0x00a64510 (SporeApp(V2).c:1027448) [vcall_this]
void EA_Audio_Eapd_CallbackManager_ReleaseByOwnerFromList(void *this, int param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_2;
  while (piVar4 = piVar1, piVar4 != param_2) {
    piVar1 = (int *)*piVar4;
    if (piVar4[3] == param_1) {
      piVar2 = (int *)piVar4[1];
      iVar3 = *piVar4;
      *piVar2 = iVar3;
      *(int **)(iVar3 + 4) = piVar2;
      *piVar4 = 0;
      piVar4[1] = 0;
      (**(code **)(*(int *)((int)this + 0xc) + 0xc))((void *)((int)this + 0xc), piVar4);
    }
  }
  return;
}

// EA_Audio_Eapd_CallbackManager_Shutdown @ 0x00a64560 (SporeApp(V2).c:1027474) [vcall_this]
bool EA_Audio_Eapd_CallbackManager_Shutdown(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  
  bVar3 = false;
  if (*(undefined4 **)(param_1 + 0x4c) != (undefined4 *)(param_1 + 0x4c)) {
    puVar4 = *(undefined4 **)(param_1 + 0x4c);
    do {
      puVar1 = (undefined4 *)*puVar4;
      puVar2 = (undefined4 *)puVar4[1];
      *puVar2 = puVar1;
      puVar1[1] = puVar2;
      *puVar4 = 0;
      puVar4[1] = 0;
      (**(code **)(*(int *)(param_1 + 0xc) + 0xc))((void *)(param_1 + 0xc), puVar4);
      puVar4 = puVar1;
    } while (puVar1 != (undefined4 *)(param_1 + 0x4c));
    bVar3 = true;
  }
  return !bVar3;
}

// FUN_00a645c0 @ 0x00a645c0 (SporeApp(V2).c:1027502) [vcall_this]
void FUN_00a645c0(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x44);
  piVar1 = (int *)(param_1 + 0x44);
  piVar2 = (int *)(param_1 + 0x4c);
  *piVar1 = *(int *)(param_1 + 0x4c);
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x50);
  *piVar2 = iVar8;
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  if ((int *)*piVar1 == piVar2) {
    *(int **)(param_1 + 0x48) = piVar1;
    *piVar1 = (int)piVar1;
  }
  else {
    **(undefined4 **)(param_1 + 0x48) = piVar1;
    *(int **)(*piVar1 + 4) = piVar1;
  }
  if ((int *)*piVar2 == piVar1) {
    *(int **)(param_1 + 0x50) = piVar2;
    *piVar2 = (int)piVar2;
  }
  else {
    **(undefined4 **)(param_1 + 0x50) = piVar2;
    *(int **)(*piVar2 + 4) = piVar2;
  }
  piVar7 = (int *)*piVar1;
  while (piVar7 != piVar1) {
    iVar8 = (*(code *)piVar7[2])(piVar7);
    if (iVar8 == 0) {
      piVar6 = (int *)*piVar7;
      puVar4 = (undefined4 *)piVar7[1];
      *puVar4 = piVar6;
      piVar6[1] = (int)puVar4;
      *piVar7 = 0;
      piVar7[1] = 0;
      (**(code **)(*(int *)(param_1 + 0xc) + 0xc))((void *)(param_1 + 0xc), piVar7);
      piVar7 = piVar6;
    }
    else if (iVar8 == 1) {
      puVar4 = (undefined4 *)piVar7[1];
      piVar5 = (int *)*piVar7;
      piVar6 = piVar7 + 1;
      *puVar4 = piVar5;
      piVar5[1] = (int)puVar4;
      *piVar7 = 0;
      *piVar6 = 0;
      *piVar6 = *(int *)(param_1 + 0x50);
      *piVar7 = (int)piVar2;
      *(int **)(param_1 + 0x50) = piVar7;
      *(int **)*piVar6 = piVar7;
      piVar7 = piVar5;
    }
  }
  return;
}

// EA_Audio_Eapd_CallbackManager_ReleaseByOwner @ 0x00a646a0 (SporeApp(V2).c:1027571)
void EA_Audio_Eapd_CallbackManager_ReleaseByOwner(void *this, int param_1)
{
  EA_Audio_Eapd_CallbackManager_ReleaseByOwnerFromList(this,param_1,(int *)((int)this + 0x44));
  EA_Audio_Eapd_CallbackManager_ReleaseByOwnerFromList(this,param_1,(int *)((int)this + 0x4c));
  return;
}

// FUN_00a646e0 @ 0x00a646e0 (SporeApp(V2).c:1027581)
void FUN_00a646e0(undefined *param_1)
{
  PTR_LAB_015544bc = param_1;
  return;
}

// sym_0Input @ 0x00a646f0 (SporeApp(V2).c:1027590) [ci_lift, unknown_ret]
undefined4 sym_0Input_ghidra(void *this, int param_1)
{
  *(undefined4 *)this = *(undefined4 *)(param_1 + 0x34);
  *(int *)((int)this + 4) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// sym_1Input @ 0x00a64710 (SporeApp(V2).c:1027600) [ci_lift, unknown_ret]
undefined4 sym_1Input_ghidra(int param_1)
{
  void *this;
  
  this = (void *)GetCallbackManager();
  EA_Audio_Eapd_CallbackManager_ReleaseByOwner(this,param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a64730 @ 0x00a64730 (SporeApp(V2).c:1027612) [regvars]
uint FUN_00a64730(void *this, int param_1)
{
  undefined4 uVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = in_EAX & 0xffffff00;
  if (*(int *)(param_1 + 0x34) == *(int *)this) {
    uVar1 = *(undefined4 *)((int)this + 4);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    *(int *)((int)this + 4) = param_1;
    uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return uVar2;
}

// UnregisterObject @ 0x00a64750 (SporeApp(V2).c:1027631) [regvars]
undefined4 UnregisterObject(void *this, int param_1)
{
  undefined4 uVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = in_EAX & 0xffffff00;
  if (param_1 != 0) {
    iVar5 = *(int *)((int)this + 4);
    if (iVar5 == param_1) {
      uVar1 = *(undefined4 *)(iVar5 + 0x40);
      *(undefined4 *)((int)this + 4) = uVar1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    iVar2 = *(int *)(iVar5 + 0x40);
    if (*(int *)(iVar5 + 0x40) != 0) {
      while (iVar4 = iVar2, iVar4 != param_1) {
        iVar2 = *(int *)(iVar4 + 0x40);
        iVar5 = iVar4;
        if (*(int *)(iVar4 + 0x40) == 0) {
          return uVar3;
        }
      }
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar4 + 0x40);
      uVar3 = CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return uVar3;
}

// IsUnused @ 0x00a647a0 (SporeApp(V2).c:1027667)
bool IsUnused(int param_1)
{
  return *(int *)(param_1 + 4) == 0;
}

// FUN_00a648a0 @ 0x00a648a0 (SporeApp(V2).c:1027675) [ci_lift, regvars]
undefined4 FUN_00a648a0_ghidra(void *this, int param_1)
{
  uint in_EAX;
  void *this_00;
  int *piVar1;
  
  if (*(int *)this == 0) {
    this_00 = (void *)GetCallbackManager();
    piVar1 = FUN_00a643b0(this_00,(int)this);
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      piVar1[4] = 1;
      piVar1[5] = param_1;
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00a648f0 @ 0x00a648f0 (SporeApp(V2).c:1027697) [ci_lift, frame, regvars]
undefined4 FUN_00a648f0_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  void *this_00;
  int *piVar1;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)this == 1) {
    gensym(&local_8,param_1);
    this_00 = (void *)GetCallbackManager();
    piVar1 = FUN_00a643b0(this_00,(int)this);
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      piVar1[4] = 2;
      piVar1[5] = local_8;
      piVar1[6] = local_4;
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_00a64950 @ 0x00a64950 (SporeApp(V2).c:1027723) [ci_lift, regvars]
uint FUN_00a64950_ghidra(int *param_1)
{
  uint in_EAX;
  void *this;
  int *piVar1;
  
  if (*param_1 == 2) {
    this = (void *)GetCallbackManager();
    piVar1 = FUN_00a643b0(this,(int)param_1);
    in_EAX = CONCAT31((int3)((uint)piVar1 >> 8),1);
    if (piVar1 != (int *)0x0) {
      return in_EAX;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00a649a0 @ 0x00a649a0 (SporeApp(V2).c:1027743)
undefined4 FUN_00a649a0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x6c);
}

// FUN_00a649b0 @ 0x00a649b0 (SporeApp(V2).c:1027751)
void FUN_00a649b0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x70) + 0x68);
  *param_1 = *(undefined4 *)(*(int *)((int)this + 0x70) + 100);
  param_1[1] = uVar1;
  return;
}

// FUN_00a649d0 @ 0x00a649d0 (SporeApp(V2).c:1027764)
undefined4 * FUN_00a649d0(void *this, undefined4 *param_1)
{
  FUN_00a4a5d0(param_1,*(int *)((int)this + 0x70));
  return param_1;
}

// FUN_00a649f0 @ 0x00a649f0 (SporeApp(V2).c:1027773)
void FUN_00a649f0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x74) = param_1;
  return;
}

// FUN_00a64a00 @ 0x00a64a00 (SporeApp(V2).c:1027782)
undefined1 FUN_00a64a00(int param_1)
{
  return *(undefined1 *)(param_1 + 0x74);
}

// FUN_00a64a30 @ 0x00a64a30 (SporeApp(V2).c:1027790)
void FUN_00a64a30(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01455638;
  return;
}

// sym_1_hash_node_3e5b80 @ 0x00a64a40 (SporeApp(V2).c:1027799)
void sym_1_hash_node_3e5b80(int param_1)
{
  sym_1Input(param_1 + 4);
  return;
}

// FUN_00a64a50 @ 0x00a64a50 (SporeApp(V2).c:1027808) [vcall_this]
void FUN_00a64a50(void *this, int param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar2 * 4);
      if (iVar3 != 0) {
        do {
          iVar1 = *(int *)(iVar3 + 0xc);
          (**(code **)(*(int *)((int)this + 0x1c) + 0xc))((void *)((int)this + 0x1c), iVar3);
          iVar3 = iVar1;
        } while (iVar1 != 0);
      }
      *(undefined4 *)(param_1 + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return;
}

// FUN_00a64aa0 @ 0x00a64aa0 (SporeApp(V2).c:1027835) [ci_lift]
void FUN_00a64aa0_ghidra(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  void *this_00;
  int *piVar1;
  
  this_00 = (void *)GetCallbackManager();
  piVar1 = FUN_00a643b0(this_00,(int)this);
  piVar1[4] = 1;
  piVar1[5] = (int)(float)param_1;
  return;
}

// FUN_00a64ad0 @ 0x00a64ad0 (SporeApp(V2).c:1027850) [ci_lift, regvars, vcall_this]
void FUN_00a64ad0_ghidra(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  uint unaff_retaddr;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(*(int *)((int)this + 0x1c) + 8))((void *)((int)this + 0x1c), _Size + 4);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[3];
        puVar1[3] = *(uint *)((int)_Dst + (uVar2 % unaff_retaddr) * 4);
        *(uint **)((int)_Dst + (uVar2 % unaff_retaddr) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_retaddr;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(*(int *)((int)this + 0x1c) + 0xc))((void *)((int)this + 0x1c), *(undefined4 *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00a64b70 @ 0x00a64b70 (SporeApp(V2).c:1027889) [code_label, regvars, vcall_this]
void FUN_00a64b70(void *param_1)
{
  extern uint LAB_0121a37b();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a37b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a64a50(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (1 < *(uint *)((int)param_1 + 8)) {
    (**(code **)(*(int *)((int)param_1 + 0x1c) + 0xc))((void *)((int)param_1 + 0x1c), *(undefined4 *)((int)param_1 + 4));
  }
  *(undefined ***)((int)param_1 + 0x1c) = &PTR_LAB_01403934;
  ExceptionList = local_c;
  return;
}

// FUN_00a64be0 @ 0x00a64be0 (SporeApp(V2).c:1027912) [vcall_this]
int FUN_00a64be0(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 3;
    } while (puVar2[3] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[3];
      (**(code **)(*(int *)((int)this + 0x1c) + 0xc))((void *)((int)this + 0x1c), puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00a64c50 @ 0x00a64c50 (SporeApp(V2).c:1027942) [vcall_this]
void FUN_00a64c50(void *this, int param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar2 * 4);
      if (iVar3 != 0) {
        do {
          iVar1 = *(int *)(iVar3 + 0xc);
          sym_1Input(iVar3 + 4);
          (**(code **)(*(int *)((int)this + 0x1c) + 0xc))((void *)((int)this + 0x1c), iVar3);
          iVar3 = iVar1;
        } while (iVar1 != 0);
      }
      *(undefined4 *)(param_1 + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return;
}

// FUN_00a64cf0 @ 0x00a64cf0 (SporeApp(V2).c:1027984) [vcall_this]
int * FUN_00a64cf0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0xc);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0xc);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0xc); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
  }
  sym_1Input(param_2 + 4);
  (**(code **)(*(int *)((int)this + 0x1c) + 0xc))((void *)((int)this + 0x1c), param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// InputHashTableBase_Insert @ 0x00a64d70 (SporeApp(V2).c:1028016) [ci_lift, frame, regvars, vcall_this]
void FUN_00a64d70_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char unaff_BL;
  undefined4 *unaff_retaddr;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x1c) + 8))((void *)((int)this + 0x1c), 0x10);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *param_1;
        puVar5[1] = param_1[1];
        puVar5[2] = param_1[2];
      }
      puVar5[3] = 0;
      if (unaff_BL != '\0') {
        uVar6 = uVar2 % local_8[0];
        FUN_00a64ad0(this,local_8[0]);
      }
      iVar1 = uVar6 * 4;
      puVar5[3] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *unaff_retaddr = puVar5;
      *(undefined1 *)(unaff_retaddr + 2) = 1;
      unaff_retaddr[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[3];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8

// FUN_00a64e50 @ 0x00a64e50 (SporeApp(V2).c:1028069) [code_label, regvars, vcall_this]
void FUN_00a64e50(void *param_1)
{
  extern uint LAB_0121a37b();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0121a37b;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00a64a50(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (1 < *(uint *)((int)param_1 + 8)) {
    (**(code **)(*(int *)((int)param_1 + 0x1c) + 0xc))((void *)((int)param_1 + 0x1c), *(undefined4 *)((int)param_1 + 4));
  }
  *(undefined ***)((int)param_1 + 0x1c) = &PTR_LAB_01403934;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a64e60 @ 0x00a64e60 (SporeApp(V2).c:1028092) [frame, vcall_this]
uint FUN_00a64e60(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  uint uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (*(int *)((int)this + 0xc) != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)), param_1,param_2);
  }
  this_00 = *(void **)((int)this + 4);
  FUN_00685f30(this_00,local_8,&param_1);
  if (*(uint *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4) != local_8[0]) {
    uVar1 = FUN_00a648a0((void *)(local_8[0] + 4),param_2);
    return uVar1;
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_00a64ed0 @ 0x00a64ed0 (SporeApp(V2).c:1028113) [frame, regvars, vcall_this]
uint FUN_00a64ed0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  int *piVar3;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_c = *(uint *)(param_1 + 0x2c);
  this_00 = *(void **)((int)this + 4);
  FUN_00685f30(this_00,&local_8,&local_c);
  if (*(int *)(*(int *)((int)this_00 + 4) + *(uint *)((int)this_00 + 8) * 4) != local_8) {
    uVar2 = UnregisterObject((void *)(local_8 + 4),param_1);
    bVar1 = IsUnused(local_8 + 4);
    piVar3 = (int *)CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      if (*(int *)((int)this + 8) != 0) {
        (**(code **)(**(int **)((int)this + 8) + 8))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(param_1 + 0x34),local_c,*(undefined4 *)(param_1 + 0x30));
      }
      piVar3 = FUN_00a64cf0(*(void **)((int)this + 4),&local_8,local_8,local_4);
    }
    return CONCAT31((int3)((uint)piVar3 >> 8),(char)uVar2);
  }
  return *(uint *)((int)this_00 + 8) & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a64f80 @ 0x00a64f80 (SporeApp(V2).c:1028146)
void FUN_00a64f80(void *this, int param_1)
{
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined ***)((int)this + 0x1c) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = 1;
  *(undefined4 **)((int)this + 4) = &DAT_0154df28;
  return;
}

// FUN_00a65000 @ 0x00a65000 (SporeApp(V2).c:1028166) [code_label, regvars, vcall_this]
void FUN_00a65000(void *param_1)
{
  extern uint LAB_0121a37b();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a37b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a64c50(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (1 < *(uint *)((int)param_1 + 8)) {
    (**(code **)(*(int *)((int)param_1 + 0x1c) + 0xc))((void *)((int)param_1 + 0x1c), *(undefined4 *)((int)param_1 + 4));
  }
  *(undefined ***)((int)param_1 + 0x1c) = &PTR_LAB_01403934;
  ExceptionList = local_c;
  return;
}

// InputGroupAdder_AddGroup @ 0x00a65070 (SporeApp(V2).c:1028189) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00a65070_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0121a5d0();
  void *this_00;
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a5d0;
  local_c = ExceptionList;
  uVar2 = *(uint *)(param_1 + 0x2c);
  this_00 = *(void **)((int)this + 4);
  ExceptionList = &local_c;
  param_1 = uVar2;
  FUN_00685f30(this_00,local_2c,&param_1);
  if (*(int *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4) != local_2c[0]) {
    uVar2 = FUN_00a64730((void *)(local_2c[0] + 4),uVar1);
    ExceptionList = local_c;
    return uVar2;
  }
  puVar3 = (undefined4 *)sym_0Input(local_2c,uVar1);
  local_20 = *puVar3;
  local_1c = puVar3[1];
  param_1 = param_1 & 0xffffff00;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  local_24 = uVar2;
  InputHashTableBase_Insert(*(void **)((int)this + 4),local_18,&local_24);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  sym_1Input((int)&local_20);
  local_4 = 0xffffffff;
  uVar4 = sym_1Input((int)local_2c);
  if (*(int *)((int)this + 8) != 0) {
    uVar4 = (**(code **)(**(int **)((int)this + 8) + 4))
                      ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(uVar1 + 0x34),uVar2,*(undefined4 *)(uVar1 + 0x30));
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// InputHashTableBase_InitNamed @ 0x00a65180 (SporeApp(V2).c:1028242) [code_label, frame, regvars]
void * InputHashTableBase_InitNamed(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0121a588();
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0121a588;
  local_c = ExceptionList;
  local_14 = *(undefined4 *)(param_1 + 4);
  local_18 = &PTR_LAB_01454f9c;
  local_10 = param_2;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a64f80(this,(int)&local_18);
  ExceptionList = local_c;
  return this;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a651e0 @ 0x00a651e0 (SporeApp(V2).c:1028266) [code_label, regvars]
void FUN_00a651e0(undefined4 *param_1)
{
  extern uint LAB_0121a3f8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a3f8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a65000(param_1 + 4);
  *param_1 = &PTR_LAB_01455638;
  ExceptionList = local_c;
  return;
}

// FUN_00a65470 @ 0x00a65470 (SporeApp(V2).c:1028397) [vcall_this]
void FUN_00a65470(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  int *piVar1;
  
  FUN_00a64be0((void *)((int)this + 0xc),&param_1);
  piVar1 = param_3;
  FUN_00a52af0(param_3);
  (**(code **)(*(int *)this + 0xc))((void *)(this), piVar1);
  return;
}

// FUN_00a654a0 @ 0x00a654a0 (SporeApp(V2).c:1028411) [code_label, regvars]
undefined4 * FUN_00a654a0(void *this, int param_1)
{
  extern uint LAB_0121a3f8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a3f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(void **)((int)this + 4) = (void *)((int)this + 0x10);
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_01455658;
  InputHashTableBase_InitNamed((void *)((int)this + 0x10),param_1,"EAPd/InputManager");
  ExceptionList = local_c;
  return this;
}

// FUN_00a65500 @ 0x00a65500 (SporeApp(V2).c:1028433) [code_label, regvars]
undefined4 * FUN_00a65500(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_0121a3f8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a3f8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a65000((void *)((int)this + 0x10));
  *(undefined ***)this = &PTR_LAB_01455638;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// Instance_InstanceCtor @ 0x00a65560 (SporeApp(V2).c:1028455) [code_label, regvars]
undefined4 * Instance_InstanceCtor(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_0121a423();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a423;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(char **)((int)this + 8) = "EAPd/Instance";
  local_4 = 0;
  InputHashTableBase_InitNamed((void *)((int)this + 0xc),param_1,"EAPd/GroupMap");
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00a654a0((void *)((int)this + 0x34),param_1);
  *(undefined4 *)((int)this + 0x6c) = param_3;
  *(undefined4 *)((int)this + 0x70) = param_2;
  *(undefined1 *)((int)this + 0x74) = 1;
  ExceptionList = local_c;
  return this;
}

// FUN_00a655e0 @ 0x00a655e0 (SporeApp(V2).c:1028481)
void FUN_00a655e0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01403934;
  FUN_00a531b0(param_1 + 1);
  return;
}

// FixedHashtableAllocator_InitBucketsEx @ 0x00a656b0 (SporeApp(V2).c:1028522) [ci_lift, vcall_this]
bool FUN_00a656b0_ghidra(void *this, int param_1, int param_2, int param_3)
{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 local_8;
  
  if (*(int *)((int)this + 0x34) != 0) {
    (**(code **)(*(int *)this + 0xc))((void *)(this), *(int *)((int)this + 0x34));
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = (uint)(longlong)ROUND(fVar1 * 1.3333334);
  *(uint *)((int)this + 0x30) = local_8;
  if (local_8 < 3) {
    *(undefined4 *)((int)this + 0x30) = 3;
  }
  else {
    iVar3 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
    *(int *)((int)this + 0x30) = iVar3 + 1;
  }
  if ((*(uint *)((int)this + 0x30) & 0x3fffffff) == 5) {
    bVar2 = FUN_00a53210(this,0x14,param_1 + 1,param_2,param_3);
    return bVar2;
  }
  bVar2 = FUN_00a53210(this,0x14,param_1,param_2,param_3);
  if (bVar2) {
    iVar3 = (**(code **)(*(int *)this + 8))((void *)(this), *(int *)((int)this + 0x30) * 4);
    *(int *)((int)this + 0x34) = iVar3;
    return iVar3 != 0;
  }
  return false;
}

// InstanceManager_CanvasOrId @ 0x00a657a0 (SporeApp(V2).c:1028562) [ci_lift]
bool FUN_00a657a0_ghidra(void *this, char *param_1, int param_2, int *param_3)
{
  *(undefined4 *)((int)this + 0xe8) = 0xffffffff;
  FUN_00a655f0(this,param_1,param_2);
  *param_3 = *(int *)((int)this + 0xe8);
  *(undefined4 *)((int)this + 0xe8) = 0xffffffff;
  return *param_3 != -1;
}

// FUN_00a65830 @ 0x00a65830 (SporeApp(V2).c:1028574) [vcall_this]
undefined4 * FUN_00a65830(void *this, int param_1)
{
  int iVar1;
  undefined4 *_Dst;
  
  iVar1 = param_1 * 4 + 4;
  _Dst = (undefined4 *)0x0;
  if (iVar1 == 0x14) {
    _Dst = *(undefined4 **)((int)this + 0x40);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)
             (**(code **)(*(int *)((int)this + 0x28) + 8))((void *)((int)this + 0x28), *(undefined4 *)((int)this + 0x34));
    }
    else {
      *(undefined4 *)((int)this + 0x40) = *_Dst;
    }
    if (_Dst != (undefined4 *)0x0) {
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      if (*(uint *)((int)this + 0x48) < *(uint *)((int)this + 0x44)) {
        *(uint *)((int)this + 0x48) = *(uint *)((int)this + 0x44);
      }
    }
  }
  else if (iVar1 == *(int *)((int)this + 0x4c) * 4) {
    _Dst = *(undefined4 **)((int)this + 0x50);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00a658b0 @ 0x00a658b0 (SporeApp(V2).c:1028608) [vcall_this]
void FUN_00a658b0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00a65830(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[4];
        puVar1[4] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x50))) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
    if ((*(undefined4 **)((int)this + 0x38) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x3c))) {
      *puVar3 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 **)((int)this + 0x40) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00a65960 @ 0x00a65960 (SporeApp(V2).c:1028652) [vcall_this]
undefined4 * FUN_00a65960(void *this, int param_1)
{
  int iVar1;
  undefined4 *_Dst;
  
  iVar1 = param_1 * 4 + 4;
  _Dst = (undefined4 *)0x0;
  if (iVar1 == 0x18) {
    _Dst = *(undefined4 **)((int)this + 0x40);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)
             (**(code **)(*(int *)((int)this + 0x28) + 8))((void *)((int)this + 0x28), *(undefined4 *)((int)this + 0x34));
    }
    else {
      *(undefined4 *)((int)this + 0x40) = *_Dst;
    }
    if (_Dst != (undefined4 *)0x0) {
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      if (*(uint *)((int)this + 0x48) < *(uint *)((int)this + 0x44)) {
        *(uint *)((int)this + 0x48) = *(uint *)((int)this + 0x44);
      }
    }
  }
  else if (iVar1 == *(int *)((int)this + 0x4c) * 4) {
    _Dst = *(undefined4 **)((int)this + 0x50);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00a659e0 @ 0x00a659e0 (SporeApp(V2).c:1028686) [vcall_this]
void FUN_00a659e0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00a65960(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[5];
        puVar1[5] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x50))) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
    if ((*(undefined4 **)((int)this + 0x38) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x3c))) {
      *puVar3 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 **)((int)this + 0x40) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// thunk_FUN_00620230 @ 0x? (SporeApp(V2).c:1028730)
void thunk_FUN_00620230(undefined4 *param_1)
{
  FUN_00620230(param_1);
  return;
}

// FUN_00a65aa0 @ 0x00a65aa0 (SporeApp(V2).c:1028739)
void FUN_00a65aa0(int param_1)
{
  FUN_00620230((undefined4 *)(param_1 + 8));
  return;
}

// FUN_00a65ab0 @ 0x00a65ab0 (SporeApp(V2).c:1028748)
void FUN_00a65ab0(void *this, int param_1)
{
  *(undefined ***)this = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  return;
}

// InstanceHashTable_EraseNode @ 0x00a65b10 (SporeApp(V2).c:1028770) [vcall_this]
int * InstanceHashTable_EraseNode(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[5];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[5];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[5]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[5]) {
      puVar2 = puVar3;
    }
    puVar2[5] = puVar3[5];
  }
  if (param_2 != *(undefined4 **)((int)this + 0x50)) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
    if ((*(undefined4 **)((int)this + 0x38) <= param_2) &&
       (param_2 < *(undefined4 **)((int)this + 0x3c))) {
      *param_2 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 **)((int)this + 0x40) = param_2;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      return param_1;
    }
    (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), param_2);
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00a65bb0 @ 0x00a65bb0 (SporeApp(V2).c:1028812) [frame]
void FUN_00a65bb0(void *this, int *param_1, uint *param_2)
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
      iVar6 = FUN_00a535e0(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00a659e0(this,local_4);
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

// FUN_00a65c70 @ 0x00a65c70 (SporeApp(V2).c:1028859) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00a65c70_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x40);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)
             (**(code **)(*(int *)((int)this + 0x28) + 8))((void *)((int)this + 0x28), *(undefined4 *)((int)this + 0x34));
  }
  else {
    *(undefined4 *)((int)this + 0x40) = *puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
    if (*(uint *)((int)this + 0x48) < *(uint *)((int)this + 0x44)) {
      *(uint *)((int)this + 0x48) = *(uint *)((int)this + 0x44);
    }
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar1 = puVar2 + 2;
    puVar2[3] = puVar1;
    *puVar1 = puVar1;
  }
  puVar2[4] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// InstanceManager_RemoveInstance @ 0x00a65cd0 (SporeApp(V2).c:1028890) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00a65cd0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00a3b2c0((void *)(param_1 + 0x90),&local_8,(uint *)&stack0x00000004);
  if (local_8 != *(undefined4 **)(*(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x98) * 4)) {
    piVar1 = (int *)local_8[2];
    iVar2 = local_8[1];
    piVar3 = (int *)local_8[4];
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    local_8[1] = 0;
    local_8[2] = 0;
    InstanceHashTable_EraseNode((void *)(param_1 + 0x90),(int *)&local_8,local_8,local_4);
    FUN_00a65230(piVar3);
    uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0xc))((void *)(param_1 + 4), piVar3);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)local_8 & 0xffffff00;
}
#undef local_8
#undef local_4

// EA_Audio_Eapd_InstanceManager_FindInstance @ 0x00a65d60 (SporeApp(V2).c:1028919) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00a65d60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00a3b2c0((void *)(param_1 + 0x90),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x98) * 4)) {
    return *(undefined4 *)(local_8[0] + 0x10);
  }
  return 0;
}
#undef local_8

// EapdAssetsT_Init_a65db0 @ 0x00a65db0 (SporeApp(V2).c:1028933) [frame]
bool EapdAssetsT_Init_a65db0(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  uint uVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar1 = FixedHashtableAllocator_InitBucketsEx((void *)((int)this + 0x1c),param_1,param_2,param_3);
  if (bVar1) {
    FUN_00a658b0(this,*(int *)((int)this + 0x4c) - 1);
    local_c = 0x461c4000;
    local_8 = 0x40000000;
    *(undefined4 *)((int)this + 0x10) = 0x461c4000;
    *(undefined4 *)((int)this + 0x14) = 0x40000000;
    local_4 = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    uVar2 = eastl_prime_rehash_policy_GetBucketCount(&local_c,*(uint *)((int)this + 0xc));
    if (*(uint *)((int)this + 8) < uVar2) {
      FUN_00a658b0(this,uVar2);
    }
  }
  return bVar1;
}
#undef local_c
#undef local_8
#undef local_4

// EapdAssetsT_Init_a65e40 @ 0x00a65e40 (SporeApp(V2).c:1028961) [frame]
bool EapdAssetsT_Init_a65e40(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  uint uVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar1 = FUN_00a53360((void *)((int)this + 0x1c),param_1,param_2,param_3);
  if (bVar1) {
    FUN_00a659e0(this,*(int *)((int)this + 0x4c) - 1);
    local_c = 0x461c4000;
    local_8 = 0x40000000;
    *(undefined4 *)((int)this + 0x10) = 0x461c4000;
    *(undefined4 *)((int)this + 0x14) = 0x40000000;
    local_4 = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    uVar2 = eastl_prime_rehash_policy_GetBucketCount(&local_c,*(uint *)((int)this + 0xc));
    if (*(uint *)((int)this + 8) < uVar2) {
      FUN_00a659e0(this,uVar2);
    }
  }
  return bVar1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a65ed0 @ 0x00a65ed0 (SporeApp(V2).c:1028989) [frame]
void FUN_00a65ed0(void *this, int *param_1, uint *param_2)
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
      iVar6 = FUN_00a65c70(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00a658b0(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00a65f90 @ 0x00a65f90 (SporeApp(V2).c:1029036)
undefined1 FUN_00a65f90(void *this, int param_1, int param_2, int param_3)
{
  FUN_00a53210((void *)((int)this + 8),0x78,param_1,param_2,param_3);
  EapdAssetsT_Init_a65db0((void *)((int)this + 0x3c),param_1,param_2,param_3);
  EapdAssetsT_Init_a65e40((void *)((int)this + 0x90),param_1,param_2,param_3);
  return 1;
}

// FUN_00a65fe0 @ 0x00a65fe0 (SporeApp(V2).c:1029047) [ci_lift]
undefined4 FUN_00a65fe0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = **(int **)(param_1 + 0x94);
  if (iVar3 == 0) {
    piVar1 = *(int **)(param_1 + 0x94) + 1;
    iVar3 = *piVar1;
    while (iVar3 == 0) {
      piVar1 = piVar1 + 1;
      iVar3 = *piVar1;
    }
    iVar3 = *piVar1;
  }
  iVar2 = *(int *)(param_1 + 0x98);
  if (iVar3 != *(int *)(*(int *)(param_1 + 0x94) + iVar2 * 4)) {
    do {
      InstanceManager_RemoveInstance(param_1);
      iVar3 = **(int **)(param_1 + 0x94);
      if (iVar3 == 0) {
        piVar1 = *(int **)(param_1 + 0x94) + 1;
        iVar3 = *piVar1;
        while (iVar3 == 0) {
          piVar1 = piVar1 + 1;
          iVar3 = *piVar1;
        }
        iVar3 = *piVar1;
      }
      iVar2 = *(int *)(param_1 + 0x94);
    } while (iVar3 != *(int *)(iVar2 + *(int *)(param_1 + 0x98) * 4));
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_00a66070 @ 0x00a66070 (SporeApp(V2).c:1029086) [frame]
int FUN_00a66070(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(uint, [4], 0x14)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00a3b2c0(this,local_24,param_1);
  if (local_24[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[2] = 0;
    local_14[3] = local_1c;
    local_14[1] = 0;
    local_4 = local_18;
    FUN_00a65bb0(this,local_24,local_14);
  }
  return local_24[0] + 4;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_4

// FUN_00a660e0 @ 0x00a660e0 (SporeApp(V2).c:1029109) [vcall_this]
void FUN_00a660e0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_4;
  
  local_4 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + local_4 * 4);
      while (puVar4 = puVar1, puVar4 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar4[4];
        puVar3 = (undefined4 *)puVar4[2];
        while (puVar3 != puVar4 + 2) {
          puVar2 = (undefined4 *)*puVar3;
          puVar3[1] = 0;
          *puVar3 = 0;
          puVar3 = puVar2;
        }
        puVar4[3] = 0;
        puVar4[2] = 0;
        if (puVar4 != *(undefined4 **)((int)this + 0x50)) {
          *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
          if ((puVar4 < *(undefined4 **)((int)this + 0x38)) ||
             (*(undefined4 **)((int)this + 0x3c) <= puVar4)) {
            (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), puVar4);
          }
          else {
            *puVar4 = *(undefined4 *)((int)this + 0x40);
            *(undefined4 **)((int)this + 0x40) = puVar4;
          }
        }
      }
      *(undefined4 *)(param_1 + local_4 * 4) = 0;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return;
}

// FUN_00a66170 @ 0x00a66170 (SporeApp(V2).c:1029154) [code_label, frame, regvars]
undefined4 *** FUN_00a66170(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0121a440();
  undefined4 ****ppppuVar1;
#define local_30 GHIDRA_FVAR(undefined4 ***, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 ***, 0x2c)
#define local_28 GHIDRA_FARR(int, [3], 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 ***, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 ***, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a440;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00db4780(this,&local_30,param_1);
  if (local_30 != *(undefined4 ****)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_30 + 2;
  }
  local_30 = &local_30;
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = &local_14;
  local_4 = 1;
  local_2c = local_30;
  local_10 = local_14;
  FUN_00a65ed0(this,local_28,&local_1c);
  FUN_00620230(&local_14);
  if ((undefined4 ****)local_30 != &local_30) {
    do {
      ppppuVar1 = (undefined4 ****)*local_30;
      local_30[1] = (undefined4 ***)0x0;
      *local_30 = (undefined4 ***)0x0;
      local_30 = ppppuVar1;
    } while (ppppuVar1 != &local_30);
  }
  ExceptionList = local_c;
  return (undefined4 ***)(local_28[0] + 8);
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a66260 @ 0x00a66260 (SporeApp(V2).c:1029201) [code_label, frame, regvars]
void * FUN_00a66260(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0121a460();
#define local_44 GHIDRA_FVAR(undefined **, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined **, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0121a460;
  local_c = ExceptionList;
  local_44 = &PTR_LAB_01454f9c;
  local_40 = 0;
  local_3c = param_1;
  local_38 = &PTR_LAB_01454f9c;
  local_34 = 0;
  local_30 = param_1;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a665f0(this,(int)&local_44);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_00a67d30((int *)&local_44);
  ExceptionList = local_c;
  return this;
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
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a66300 @ 0x00a66300 (SporeApp(V2).c:1029249) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
undefined4 * FUN_00a66300_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0121a481();
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 **ppuVar3;
  undefined4 ***pppuVar4;
  int unaff_retaddr;
#define local_18 GHIDRA_FARR(int *, [2], 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0121a481;
  pvStack_c = ExceptionList;
  puVar1 = (uint *)(param_1 + 0x3a);
  ExceptionList = &pvStack_c;
  *puVar1 = param_1[0x39];
  local_18[0] = param_1 + 1;
  param_1[0x39] = param_1[0x39] + 1;
  local_18[0] = (int *)(**(code **)(*local_18[0] + 8))(0x78);
  puStack_8 = (undefined1 *)0x0;
  if (local_18[0] == (int *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = Instance_InstanceCtor(local_18[0],*param_1,unaff_retaddr,*puVar1);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (puVar2 == (undefined4 *)0x0) {
    param_1[0x39] = param_1[0x39] + -1;
    *puVar1 = 0xffffffff;
  }
  else {
    ppuVar3 = (undefined4 **)FUN_00a66070(param_1 + 0x24,puVar1);
    ppuVar3[2] = (undefined4 *)*puVar1;
    ppuVar3[3] = puVar2;
    FUN_00a4a600(local_18,unaff_retaddr);
    pppuVar4 = FUN_00a66170(param_1 + 0xf,(uint *)local_18);
    ppuVar3[1] = pppuVar4[1];
    *ppuVar3 = pppuVar4;
    pppuVar4[1] = ppuVar3;
    *ppuVar3[1] = ppuVar3;
  }
  ExceptionList = pvStack_10;
  return puVar2;
}
#undef local_18
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a663e0 @ 0x00a663e0 (SporeApp(V2).c:1029301) [ci_lift, regvars, stackref, unknown_ret]
undefined4 FUN_00a663e0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  undefined4 ***pppuVar1;
  undefined4 ***pppuVar2;
  
  pppuVar2 = FUN_00a66170((void *)(param_1 + 0x3c),(uint *)&stack0x00000004);
  pppuVar1 = (undefined4 ***)pppuVar2[1];
  while (pppuVar1 != pppuVar2) {
    InstanceManager_RemoveInstance(param_1);
    pppuVar1 = (undefined4 ***)pppuVar2[1];
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a66410 @ 0x00a66410 (SporeApp(V2).c:1029318) [ci_lift, code_label, frame, regvars]
void FUN_00a66410_ghidra(void *this, char *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120cee8();
  undefined4 uVar1;
  undefined4 *****pppppuVar2;
  undefined4 *****pppppuVar3;
  undefined4 ****ppppuVar4;
  undefined4 *****pppppuVar5;
#define local_20 GHIDRA_FVAR(undefined4 ****, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 ****, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puStack_10 = &LAB_0120cee8;
  local_14 = ExceptionList;
  uVar1 = *(undefined4 *)((int)this + 0xe4);
  local_20 = &local_20;
  local_c = 0;
  ExceptionList = &local_14;
  local_1c = local_20;
  pppppuVar5 = (undefined4 *****)FUN_00a66170((void *)((int)this + 0x3c),(uint *)&param_1);
  pppppuVar2 = (undefined4 *****)*pppppuVar5;
  pppppuVar3 = (undefined4 *****)pppppuVar5[1];
  *pppppuVar5 = local_20;
  pppppuVar5[1] = local_1c;
  local_20 = &local_20;
  local_1c = local_20;
  if (pppppuVar2 != pppppuVar5) {
    *pppppuVar3 = local_20;
    pppppuVar2[1] = &local_20;
    local_20 = pppppuVar2;
    local_1c = pppppuVar3;
  }
  if ((undefined4 *****)*pppppuVar5 == &local_20) {
    pppppuVar5[1] = pppppuVar5;
    *pppppuVar5 = pppppuVar5;
  }
  else {
    *pppppuVar5[1] = pppppuVar5;
    (*pppppuVar5)[1] = pppppuVar5;
  }
  if ((undefined4 *****)local_1c != &local_20) {
    do {
      ppppuVar4 = (undefined4 ****)local_20[2];
      InstanceManager_RemoveInstance((int)this);
      *(undefined4 *****)((int)this + 0xe4) = ppppuVar4;
      *(undefined4 *)((int)this + 0xe8) = 0xffffffff;
      FUN_00a655f0(this,param_1,param_2);
      *(undefined4 *)((int)this + 0xe8) = 0xffffffff;
    } while ((undefined4 *****)local_1c != &local_20);
  }
  *(undefined4 *)((int)this + 0xe4) = uVar1;
  if ((undefined4 *****)local_20 != &local_20) {
    do {
      pppppuVar2 = (undefined4 *****)*local_20;
      local_20[1] = (undefined4 ****)0x0;
      *local_20 = (undefined4 ****)0x0;
      local_20 = pppppuVar2;
    } while (pppppuVar2 != &local_20);
  }
  ExceptionList = local_14;
  return;
}
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef local_c

// FUN_00a66550 @ 0x00a66550 (SporeApp(V2).c:1029385) [code_label, regvars, vcall_this]
void FUN_00a66550(void *param_1)
{
  extern uint LAB_0121a49b();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a49b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a660e0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x50))) {
    *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + -1;
    if ((puVar1 < *(undefined4 **)((int)param_1 + 0x38)) ||
       (*(undefined4 **)((int)param_1 + 0x3c) <= puVar1)) {
      (**(code **)(*(int *)((int)param_1 + 0x28) + 0xc))((void *)((int)param_1 + 0x28), puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x40);
      *(undefined4 **)((int)param_1 + 0x40) = puVar1;
    }
  }
  local_4 = 0xffffffff;
  FUN_00a67d30((int *)((int)param_1 + 0x1c));
  ExceptionList = local_c;
  return;
}

// FUN_00a665e0 @ 0x00a665e0 (SporeApp(V2).c:1029419) [code_label, regvars, vcall_this]
void FUN_00a665e0(void *param_1)
{
  extern uint LAB_0121a49b();
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0121a49b;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00a660e0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x50))) {
    *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + -1;
    if ((puVar1 < *(undefined4 **)((int)param_1 + 0x38)) ||
       (*(undefined4 **)((int)param_1 + 0x3c) <= puVar1)) {
      (**(code **)(*(int *)((int)param_1 + 0x28) + 0xc))((void *)((int)param_1 + 0x28), puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x40);
      *(undefined4 **)((int)param_1 + 0x40) = puVar1;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00a67d30((int *)((int)param_1 + 0x1c));
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a665f0 @ 0x00a665f0 (SporeApp(V2).c:1029453) [code_label, regvars]
int FUN_00a665f0(void *this, int param_1)
{
  extern uint LAB_0121a49b();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0121a49b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_00a65ab0((void *)((int)this + 0x1c),param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = 1;
  *(undefined4 **)((int)this + 4) = &DAT_0154df28;
  ExceptionList = local_c;
  return (int)this;
}

// FUN_00a66670 @ 0x00a66670 (SporeApp(V2).c:1029480) [code_label, regvars]
void FUN_00a66670(int param_1)
{
  extern uint LAB_0121a4c6();
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0121a4c6;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00a538e0((void *)(param_1 + 0x90));
  local_4 = local_4 & 0xffffff00;
  FUN_00a66550((void *)(param_1 + 0x3c));
  local_4 = 0xffffffff;
  *(undefined ***)(param_1 + 4) = &PTR_LAB_01403934;
  FUN_00a531b0((int *)(param_1 + 8));
  ExceptionList = local_c;
  return;
}

// FUN_00a666e0 @ 0x00a666e0 (SporeApp(V2).c:1029503) [code_label, frame, regvars]
void * FUN_00a666e0(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0121a4e0();
#define local_44 GHIDRA_FVAR(undefined **, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined **, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0121a4e0;
  local_c = ExceptionList;
  local_44 = &PTR_LAB_01454f9c;
  local_40 = 0;
  local_3c = param_1;
  local_38 = &PTR_LAB_01454f9c;
  local_34 = 0;
  local_30 = param_1;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a665f0(this,(int)&local_44);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_00a67d30((int *)&local_44);
  ExceptionList = local_c;
  return this;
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
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a66780 @ 0x00a66780 (SporeApp(V2).c:1029551) [code_label, regvars]
undefined4 * FUN_00a66780(void *this, undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_0121a4c6();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a4c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = param_1;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(char **)((int)this + 0x10) = "EAPd/InstanceManager";
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(char **)((int)this + 0x1c) = "EAPd/InstanceManager";
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014556b0;
  *(undefined4 *)((int)this + 0x38) = param_2;
  local_4 = 0;
  FUN_00a666e0((void *)((int)this + 0x3c),"EAPd/PatchMap");
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00a66260((void *)((int)this + 0x90),"EAPd/InstanceMap");
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0xffffffff;
  ExceptionList = local_c;
  return this;
}

// FUN_00a66830 @ 0x00a66830 (SporeApp(V2).c:1029588) [code_label, regvars, vcall_this]
void FUN_00a66830(undefined4 *param_1)
{
  extern uint LAB_0121a50e();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a50e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01455700;
  local_4 = 2;
  if (param_1[7] != 0) {
    (**(code **)(param_1[1] + 0xc))((void *)(param_1 + 1), param_1[7]);
  }
  param_1[4] = &PTR_LAB_01403934;
  param_1[1] = &PTR_LAB_01403934;
  *param_1 = &PTR_LAB_01403934;
  ExceptionList = local_c;
  return;
}

// FUN_00a66890 @ 0x00a66890 (SporeApp(V2).c:1029612) [vcall_this]
bool FUN_00a66890(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x1c) != 0) {
    (**(code **)(*(int *)((int)this + 4) + 0xc))((void *)((int)this + 4), *(int *)((int)this + 0x1c));
    *(undefined4 *)((int)this + 0x1c) = 0;
  }
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_3 + 4);
  iVar1 = (**(code **)(*(int *)((int)this + 4) + 8))((void *)((int)this + 4), param_1);
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + param_1;
  *(undefined4 *)((int)this + 0x28) = 0;
  return iVar1 != 0;
}
