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

// FUN_00d038e0 @ 0x00d038e0 (SporeApp(V2).c:1448074)
void FUN_00d038e0(void *this, void *param_1, void *param_2)
{
  void *pvVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  void *this_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  pvVar1 = (void *)FUN_01021300();
  if (param_2 == (void *)0x0) {
    param_2 = pvVar1;
  }
  uVar2 = FUN_00d01f50(this,(int)param_1,(int)param_2);
  if ((char)uVar2 != '\0') {
    uVar2 = *(uint *)((int)param_1 + 0x84);
    uVar6 = *(uint *)((int)param_2 + 0x84);
    uVar5 = uVar2;
    uVar7 = uVar6;
    puVar3 = FUN_00d01ab0(this,uVar2,uVar6);
    iVar4 = FUN_00d01410(puVar3,uVar5,uVar7);
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
    }
    if (param_2 != pvVar1) {
      puVar3 = FUN_00d01ab0(this,uVar6,uVar2);
      iVar4 = FUN_00d01410(puVar3,uVar6,uVar2);
      if (iVar4 != 0) {
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
      }
    }
    FUN_00c327a0(param_1,(int)param_2);
    FUN_00c327a0(param_2,(int)param_1);
    if (param_2 == pvVar1) {
      pvVar1 = param_1;
      iVar4 = FUN_00b3d300();
      this_00 = (void *)FUN_00f67d90(iVar4);
      FUN_00c78450(this_00,(uint)pvVar1);
    }
  }
  FUN_00c31c50((int)param_1);
  FUN_00c31c50((int)param_2);
  return;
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

// FUN_00d03b80 @ 0x00d03b80 (SporeApp(V2).c:1448234) [ci_lift, frame, regvars, vcall_this]
int * FUN_00d03b80_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EDI;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  sym_1_find_5c3d00(&DAT_01581f30,(int *)&local_4,&param_1);
  if (local_4 == &PTR_LOOP_01581f34) {
    local_8 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar1 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x568de14,&local_8);
    piVar3 = FUN_00dd85c0(&DAT_01581f30,(uint *)&local_8);
    piVar1 = (int *)*piVar3;
    piVar2 = unaff_EDI;
    if (unaff_EDI != piVar1) {
      if (unaff_EDI != (int *)0x0) {
        (**(code **)*unaff_EDI)((void *)(unaff_EDI));
      }
      *piVar3 = (int)unaff_EDI;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    return piVar2;
  }
  return (int *)local_4[5];
}
#undef local_8
#undef local_4

// FUN_00d03c40 @ 0x00d03c40 (SporeApp(V2).c:1448276) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d03c40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xfffffffc;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 uVar8;
#define puStack_40 GHIDRA_FVAR(uint *, 0x40)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_24 GHIDRA_FVAR(uint *, 0x24)
#define puStack_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  puStack_40 = (uint *)&stack0xfffffffc;
  local_28 = param_1;
  FUN_00d00db0((int)param_1);
  piVar3 = (int *)PropertyManager();
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar8 = 0x568de14;
  (**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0x568de14,&local_1c);
  piVar3 = FUN_00d026d0();
  puVar7 = puStack_24;
  if (puStack_24 != puStack_20) {
    do {
      uVar1 = *puVar7;
      piStack_34 = FUN_00d03b80(uVar1);
      puVar6 = (undefined4 *)*piVar3;
      if (puVar6 != (undefined4 *)piVar3[1]) {
        do {
          piVar2 = (int *)*puVar6;
          uStack_38 = 0;
          puStack_40 = (uint *)0x0;
          uVar4 = FUN_006a08b0(piStack_34,piVar2,(int)&uStack_38,&puStack_40,uVar8);
          if ((char)uVar4 != '\0') {
            uStack_2c = uVar1;
            local_28 = piVar2;
            puVar5 = FUN_00d039a0((void *)(iStack_30 + 0xe4),&uStack_2c);
            *puVar5 = *puStack_40;
            puVar5[1] = puStack_40[1];
            puVar5[2] = puStack_40[2];
            puVar5[3] = puStack_40[3];
            puVar5[4] = puStack_40[4];
            puVar5[5] = puStack_40[5];
          }
          puVar6 = puVar6 + 1;
        } while (puVar6 != (undefined4 *)piVar3[1]);
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != puStack_20);
  }
  if ((puStack_24 != (uint *)0x0) && (puStack_24[-1] != 0)) {
    FUN_00f47380((int)puStack_24);
  }
  return;
}
#undef puStack_40
#undef uStack_38
#undef piStack_34
#undef iStack_30
#undef uStack_2c
#undef local_28
#undef puStack_24
#undef puStack_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00d03d70 @ 0x00d03d70 (SporeApp(V2).c:1448346) [ci_lift, frame, unknown_ret]
undefined4 FUN_00d03d70_ghidra(void *this, double param_1_, double param_2_, uint param_3)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  undefined *puVar1;
  void *this_00;
  int iVar2;
  float *pfVar3;
  uint *puVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_00d009a0((uint *)&param_1,(uint *)&param_2);
  uVar5 = 0x4e5855b9;
  puVar1 = (undefined *)FUN_00b5b800();
  fVar6 = param_1;
  if (puVar1 == &DAT_01654c05) {
    fVar7 = param_1;
    this_00 = (void *)FUN_00b3d2a0();
    iVar2 = FUN_00ba9370(this_00,(uint)fVar7);
    if (iVar2 != 0) {
      uVar5 = FUN_00c30e80(iVar2);
    }
  }
  uVar8 = param_3;
  local_4 = param_3;
  local_8 = uVar5;
  pfVar3 = (float *)FUN_00d039a0((void *)((int)this + 0xe4),&local_8);
  fVar7 = param_2;
  puVar4 = FUN_00d01ab0(this,(uint)fVar6,(uint)param_2);
  FUN_00d015d0(puVar4,fVar6,fVar7,uVar8,pfVar3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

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

// FUN_00d04320 @ 0x00d04320 (SporeApp(V2).c:1448708) [ci_lift, code_label, frame, regvars, vcall_this]
float10 FUN_00d04320_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00acdff0();
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  float *pfVar11;
  undefined2 extraout_var;
  int **ppiVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  float fVar16;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  piVar13 = param_1;
  if ((*(char *)((int)param_1 + 0x8a) != '\0') || (*(char *)((int)param_2 + 0x8a) != '\0')) {
    return (float10)0;
  }
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar14 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
  if (iVar14 != 0) {
    FUN_00bef6c0((int)piVar13);
    local_28 = 0;
    local_1c = 0;
    local_10 = 0;
    local_18 = 0;
    local_14 = 0;
    local_20 = 0;
    if (0 < iVar14) {
      do {
        piVar1 = *(int **)(*(int *)(pcVar5 + 4) + local_20 * 4);
        iVar6 = FUN_00bd8210(piVar1);
        iVar7 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        iVar8 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
        if (iVar7 == iVar8) {
          iVar7 = 0;
          do {
            piVar13 = *(int **)(*(int *)(pcVar5 + 4) + iVar7 * 4);
            iVar8 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
            iVar9 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
            if (iVar9 == iVar8) {
              iVar8 = FUN_00bd8210(piVar13);
              if (iVar8 == iVar6) {
                local_28 = local_28 + 1;
              }
              local_1c = local_1c + 1;
            }
            iVar8 = FUN_00bd9bf0((int)piVar13);
            if ((*(char *)(iVar8 + 0x8a) != '\0') && (iVar8 = FUN_00bd8210(piVar13), iVar8 == iVar6)
               ) {
              local_10 = local_10 + 1;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar14);
          pvVar4 = (void *)FUN_00b3d300();
          pcVar10 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,
                                 0x403df5c);
          piVar2 = *(int **)(pcVar10 + 8);
          piVar13 = param_1;
          for (piVar15 = *(int **)(pcVar10 + 4); param_1 = piVar13, piVar15 != piVar2;
              piVar15 = piVar15 + 1) {
            piVar13 = (int *)*piVar15;
            pfVar11 = (float *)(**(code **)(piVar13[0xd] + 0x2c))((void *)(piVar13 + 0xd));
            pvVar4 = (void *)FUN_00b3d350();
            uVar3 = FUN_00b88590(pvVar4,pfVar11);
            iVar6 = FUN_00bd8210(piVar1);
            if (CONCAT22(extraout_var,uVar3) == iVar6) {
              iVar6 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
              iVar7 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
              if (iVar6 == iVar7) {
                local_18 = local_18 + 1;
              }
              local_14 = local_14 + 1;
            }
            piVar13 = param_1;
          }
        }
        piVar1 = param_2;
        local_20 = local_20 + 1;
      } while (local_20 < iVar14);
      if ((0 < local_1c) && ((iVar14 = FUN_00bf01e0((int)param_2), 1 < iVar14 || (1 < local_28)))) {
        fVar16 = 0.0;
        if (0 < local_28) {
          fVar16 = -0.5;
        }
        param_2 = (int *)((local_1c + 1) / 2);
        param_1 = (int *)0x3;
        ppiVar12 = &param_2;
        if (2 < (int)param_2) {
          ppiVar12 = &param_1;
        }
        param_2 = (int *)ghidra_f2p((fVar16 - (float)(((int)*ppiVar12 * local_28) / local_1c)));
        if (1 < local_18) {
          if (local_14 / 2 < local_18) {
            param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) - 1.0));
          }
          else {
            param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) - 0.5));
          }
        }
        if ((ghidra_p2f((void *)(param_2)) < 0.0) && (local_10 == 0)) {
          param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) - 1.0));
        }
        iVar14 = FUN_00bf0f40((int)piVar13);
        if (iVar14 != 0) {
          if (iVar14 == 1) {
            param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) * 0.5));
          }
          else if (iVar14 == 2) {
            param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) * (float)0x3f333333));
          }
        }
        if (*(char *)((int)piVar1 + 0x89) != '\0') {
          iVar14 = FUN_00b3d300();
          iVar14 = FUN_00f67d90(iVar14);
          iVar14 = FUN_00c75420(iVar14);
          if (iVar14 == 0) {
            param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) * 0.66));
          }
          else if (iVar14 == 2) {
            return (float10)(ghidra_p2f((void *)(param_2)) * 1.33);
          }
        }
        return (float10)ghidra_p2f((void *)(param_2));
      }
    }
  }
  return (float10)0;
}
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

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

// FUN_00d05140 @ 0x00d05140 (SporeApp(V2).c:1449386)
void FUN_00d05140(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00d04cd0(puVar1,puVar2,puVar4);
    FUN_00d041d0((int)puVar1,(int)puVar2,(int)puVar4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 5) * 8;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 8;
  }
  return;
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

// FUN_00d05830 @ 0x00d05830 (SporeApp(V2).c:1449729)
void FUN_00d05830(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  FUN_00d009a0(&param_1,&param_2);
  uVar2 = param_2;
  uVar1 = param_1;
  puVar3 = FUN_00d01ab0(this,param_1,param_2);
  puVar4 = (uint *)FUN_00d01410(puVar3,uVar1,uVar2);
  if (puVar4 == (uint *)0x0) {
    puVar4 = FUN_00d05730(this,puVar3,uVar1,uVar2);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)puVar4[5]);
  puVar3 = puVar4 + 3;
  puVar4[4] = (uint)puVar3;
  *puVar3 = (uint)puVar3;
  puVar4[5] = 0;
  *(undefined1 *)(puVar4 + 6) = 0;
  puVar4[7] = 0;
  return;
}

// FUN_00d05a20 @ 0x00d05a20 (SporeApp(V2).c:1449757) [frame]
float10 FUN_00d05a20(void *param_1, float *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  float *pfVar2;
  int *piVar3;
  char cVar4;
  uint *puVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined *puVar11;
  float *pfVar12;
  undefined **ppuVar13;
  uint *puVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00d009a0((uint *)&param_2,(uint *)&param_3);
  piVar3 = param_3;
  pfVar2 = param_2;
  local_1c = 0.0;
  if (param_2 == (float *)param_3) {
    return (float10)10.0;
  }
  puVar5 = FUN_00d01ab0(param_1,(uint)param_2,(uint)param_3);
  param_2 = (float *)FUN_00d01410(puVar5,(uint)pfVar2,(uint)piVar3);
  pfVar12 = pfVar2;
  pvVar6 = (void *)FUN_00b3d300();
  piVar7 = FUN_00b25f40(pvVar6,(int)pfVar12);
  piVar8 = piVar3;
  local_4 = piVar7;
  pvVar6 = (void *)FUN_00b3d300();
  piVar8 = FUN_00b25f40(pvVar6,(int)piVar8);
  if ((piVar7 != (int *)0x0) && (piVar8 != (int *)0x0)) {
    if (*(char *)((int)piVar7 + 0x89) != '\0') {
      fVar15 = FUN_00d00a10(param_1,(float *)piVar3,(int *)pfVar2,param_4);
      return fVar15;
    }
    if ((((char)param_4 != '\0') && (param_2 != (float *)0x0)) &&
       (param_3 = (int *)ghidra_f2p(*param_2), ghidra_p2f((void *)(param_3)) != 3.4028235e+38)) goto LAB_00d05c01;
    fVar15 = FUN_00d02050(param_1,piVar7,piVar8);
    fVar16 = FUN_00d007f0(ghidra_p2f((void *)(piVar7)),piVar8);
    fVar17 = FUN_00d04320(piVar7,piVar8);
    fVar18 = FUN_00d00b40((int)piVar7,(int)piVar8);
    fVar19 = FUN_00d00ee0(param_1,piVar7,piVar8);
    local_1c = (float)(fVar19 + (float10)(float)(fVar18 + (float10)(float)(fVar17 + (float10)(float)
                                                  (fVar16 + (float10)(float)fVar15))));
  }
  pfVar12 = pfVar2;
  pvVar6 = (void *)FUN_00b3d300();
  piVar9 = FUN_00b23a40(pvVar6,(int)pfVar12);
  piVar7 = piVar3;
  pvVar6 = (void *)FUN_00b3d300();
  local_c = FUN_00b23a40(pvVar6,(int)piVar7);
  if ((piVar9 != (int *)0x0) && (local_c != (int *)0x0)) {
    if (((char)param_4 != '\0') &&
       ((param_2 != (float *)0x0 && (param_3 = (int *)ghidra_f2p(*param_2), ghidra_p2f((void *)(param_3)) != 3.4028235e+38))))
    goto LAB_00d05c01;
    iVar10 = FUN_00b3d300();
    piVar7 = (int *)FUN_00bfc5f0(iVar10);
    if (piVar7 == local_c) {
      fVar15 = FUN_00c8ead0((int)piVar9);
      local_1c = (float)(fVar15 + (float10)local_1c);
    }
  }
  puVar11 = (undefined *)FUN_00b5b800();
  if (puVar11 == &DAT_01654c05) {
    if ((((char)param_4 != '\0') && (param_2 != (float *)0x0)) &&
       (param_3 = (int *)ghidra_f2p(*param_2), ghidra_p2f((void *)(param_3)) != 3.4028235e+38)) {
LAB_00d05c01: ;
      return (float10)ghidra_p2f((void *)(param_3));
    }
    iVar10 = FUN_00b3d2a0();
    pfVar12 = (float *)FUN_00885c90(iVar10);
    if ((pfVar2 == pfVar12) || ((float *)piVar3 == pfVar12)) {
      ppuVar13 = FUN_010407c0();
      local_1c = ghidra_p2f((void *)(ppuVar13[0x18])) + local_1c;
    }
  }
  param_4 = (int *)0x4e5855b9;
  puVar11 = (undefined *)FUN_00b5b800();
  if (puVar11 == &DAT_01654c05) {
    pfVar12 = pfVar2;
    pvVar6 = (void *)FUN_00b3d2a0();
    iVar10 = FUN_00ba9370(pvVar6,(uint)pfVar12);
    if (iVar10 != 0) {
      param_4 = (int *)FUN_00c30e80(iVar10);
    }
  }
  param_3 = FUN_00d026d0();
  puVar14 = (uint *)*param_3;
  if (puVar14 != (uint *)param_3[1]) {
    local_c = param_4;
    do {
      uVar1 = *puVar14;
      local_8 = uVar1;
      pfVar12 = (float *)FUN_00d039a0((void *)((int)param_1 + 0xe4),(uint *)&local_c);
      fVar15 = FUN_00d015d0(puVar5,ghidra_p2f((void *)(pfVar2)),ghidra_p2f((void *)(piVar3)),uVar1,pfVar12);
      puVar14 = puVar14 + 1;
      local_1c = (float)(fVar15 + (float10)local_1c);
    } while (puVar14 != (uint *)param_3[1]);
  }
  if (((local_4 != (int *)0x0) && (piVar8 != (int *)0x0)) &&
     ((0 < local_4[0x12e] && (*(char *)((int)piVar8 + 0x89) != '\0')))) {
    local_1c = *(float *)((int)param_1 + 0x18);
  }
  puVar11 = (undefined *)FUN_00b5b800();
  if ((puVar11 == &DAT_01654c05) &&
     ((pfVar12 = (float *)FUN_01021090(), pfVar2 == pfVar12 ||
      (piVar8 = (int *)FUN_01021090(), piVar3 == piVar8)))) {
    iVar10 = FUN_00b3d2a0();
    pfVar12 = (float *)FUN_00885c90(iVar10);
    if (pfVar2 != pfVar12) {
      iVar10 = FUN_00b3d2a0();
      piVar8 = (int *)FUN_00885c90(iVar10);
      if (piVar3 != piVar8) {
        iVar10 = FUN_00b3d300();
        iVar10 = FUN_00f67d90(iVar10);
        cVar4 = FUN_00c75650(iVar10);
        if ((cVar4 != '\0') && (local_1c < 0.0)) {
          local_1c = 0.0;
        }
      }
    }
  }
  if (param_2 == (float *)0x0) {
    param_2 = (float *)FUN_00d05730(param_1,puVar5,(uint)pfVar2,(uint)piVar3);
  }
  *param_2 = local_1c;
  return (float10)local_1c;
}
#undef local_1c
#undef local_c
#undef local_8
#undef local_4

// FUN_00d05d90 @ 0x00d05d90 (SporeApp(V2).c:1449901) [frame, vcall_this]
float10 FUN_00d05d90(void *param_1, void *param_2, float *param_3, float *param_4, uint param_5, double param_6_)
{
  GHIDRA_FRAME(0x10);
  float param_6 = (float)param_6_;
  uint *this;
  uint uVar1;
  uint *puVar2;
  undefined *puVar3;
  void *pvVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  void *pvVar9;
  uint uVar10;
  undefined **ppuVar11;
  int *piVar12;
  float fVar13;
  float10 fVar14;
  float10 fVar15;
#define puStack_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_6 == 0.0) {
    return (float10)0;
  }
  local_c = param_1;
  puVar2 = (uint *)FUN_00d01410(param_2,(uint)param_3,(uint)param_4);
  if (puVar2 == (uint *)0x0) {
    puVar2 = FUN_00d05730(param_1,param_2,(uint)param_3,(uint)param_4);
  }
  fVar13 = 9.0737414e+08;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    pfVar6 = param_3;
    pvVar4 = (void *)FUN_00b3d2a0();
    iVar5 = FUN_00ba9370(pvVar4,(uint)pfVar6);
    if (iVar5 != 0) {
      fVar13 = (float)FUN_00c30e80(iVar5);
    }
  }
  uVar1 = param_5;
  local_4 = param_5;
  local_8 = fVar13;
  pfVar6 = (float *)FUN_00d039a0((void *)((int)param_1 + 0xe4),(uint *)&local_8);
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c02) {
    *puVar2 = 0x7f7fffff;
    piVar7 = (int *)FUN_00cd3440();
    (**(code **)(*piVar7 + 0x28))((void *)(piVar7), param_3);
  }
  fVar14 = FUN_00d015d0(param_2,ghidra_p2f((void *)(param_3)),ghidra_p2f((void *)(param_4)),uVar1,pfVar6);
  local_8 = (float)fVar14;
  this = puVar2 + 2;
  param_5 = uVar1;
  sym_1_find_5c3d00(this,(int *)&puStack_10,&param_5);
  if (puStack_10 == puVar2 + 3) {
    param_5 = uVar1;
    pfVar8 = (float *)FUN_00c8c550(this,&param_5);
    *pfVar8 = param_6;
  }
  else {
    param_6 = (float)puStack_10[5] + param_6;
    puStack_10[5] = (uint)param_6;
    if (ABS(param_6) < 0.01) {
      FUN_008dae70(this,&param_6,(int *)puStack_10);
    }
  }
  pvVar4 = local_c;
  fVar14 = FUN_00d015d0(param_2,ghidra_p2f((void *)(param_3)),ghidra_p2f((void *)(param_4)),uVar1,pfVar6);
  puVar3 = (undefined *)FUN_00b5b800();
  if (((puVar3 == &DAT_01654c05) && (param_3 != param_4)) &&
     (pfVar6 = (float *)FUN_01021090(), param_4 == pfVar6)) {
    pfVar6 = param_3;
    pvVar9 = (void *)FUN_00b3d300();
    uVar10 = FUN_00b20790(pvVar9,(uint)pfVar6);
    if (uVar10 == 5) {
      fVar13 = (float)fVar14;
      ppuVar11 = FUN_010407c0();
      fVar15 = FUN_01040820((int)ppuVar11,fVar13);
      if ((float10)1 <= fVar15) {
        piVar7 = (int *)SP_MessageServer();
        (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x5fa2448,0,0);
      }
    }
  }
  if ((int)uVar1 < 0x526e4ff) {
    if (uVar1 != 0x526e4fe) {
      switch(uVar1) {
      case 0x526e4e5: ;
      case 0x526e4f2: ;
      case 0x526e4f5: ;
      case 0x526e4f8: ;
        break;
      default: ;
        goto switchD_00d05f88_caseD_526e4e6;
      }
    }
  }
  else if ((int)uVar1 < 0x526e513) {
    if (((uVar1 != 0x526e512) && (uVar1 != 0x526e50a)) && (uVar1 != 0x526e50e))
    goto switchD_00d05f88_caseD_526e4e6;
  }
  else if (uVar1 != 0x5adb0aa) goto switchD_00d05f88_caseD_526e4e6;
  pfVar6 = param_3;
  pvVar9 = (void *)FUN_00b3d300();
  piVar7 = FUN_00b25f40(pvVar9,(int)pfVar6);
  pfVar6 = param_4;
  pvVar9 = (void *)FUN_00b3d300();
  piVar12 = FUN_00b25f40(pvVar9,(int)pfVar6);
  if ((piVar7 != (int *)0x0) && (piVar12 != (int *)0x0)) {
    FUN_00d05a20(pvVar4,param_3,(int *)param_4,(int *)0x0);
  }
switchD_00d05f88_caseD_526e4e6: ;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c02) {
    FUN_00d05a20(pvVar4,param_3,(int *)param_4,(int *)0x0);
  }
  return (float10)(float)fVar14 - (float10)local_8;
}
#undef puStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d06030 @ 0x00d06030 (SporeApp(V2).c:1450026) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00d06030_ghidra(void *this, void *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00d060b4();
  extern uint LAB_00d06213();
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  undefined *puVar6;
  float *pfVar7;
  uint uVar8;
  void *this_00;
  int iVar9;
  uint *puVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = FUN_00d026d0();
  pfVar4 = param_2;
  pfVar11 = (float *)*piVar5;
  if (pfVar11 != (float *)piVar5[1]) {
    do {
      pfVar13 = param_3;
      fVar2 = *pfVar11;
      puVar6 = (undefined *)FUN_00b5b800();
      pfVar12 = pfVar4;
      if (puVar6 == &DAT_01654c02) {
        FUN_00b3d300();
        pfVar7 = (float *)FUN_00b1f9d0();
        if (pfVar4 == pfVar7) goto LAB_00d060b4;
      }
      else if ((((puVar6 == &DAT_01654c05) && (pfVar7 = (float *)FUN_01021090(), pfVar4 == pfVar7))
               && (uVar8 = FUN_00ba6650((uint)pfVar4), (char)uVar8 != '\0')) &&
              (uVar8 = FUN_00ba6650((uint)pfVar13), (char)uVar8 != '\0')) {
LAB_00d060b4: ;
        pfVar12 = pfVar13;
        pfVar13 = pfVar4;
      }
      local_10 = pfVar12;
      local_c = pfVar13;
      FUN_00d00f80(param_1,(int *)&param_2,(uint *)&local_10);
      if ((param_2 != (float *)((int)param_1 + 4)) && (param_2 != (float *)0xffffffe8)) {
        pfVar13 = param_2 + 9;
        pfVar7 = (float *)ghidra_f2p(param_2[0xb]);
        pfVar12 = pfVar13;
        while (pfVar3 = pfVar7, pfVar3 != (float *)0x0) {
          if ((uint)pfVar3[4] < (uint)fVar2) {
            pfVar7 = (float *)ghidra_f2p(*pfVar3);
          }
          else {
            pfVar7 = (float *)ghidra_f2p(pfVar3[1]);
            pfVar12 = pfVar3;
          }
        }
        if ((pfVar12 == pfVar13) || ((uint)fVar2 < (uint)pfVar12[4])) {
          pfVar12 = pfVar13;
        }
        if ((pfVar12 != param_2 + 9) && (fVar1 = pfVar12[5], fVar1 != 0.0)) {
          uVar8 = 0x4e5855b9;
          puVar6 = (undefined *)FUN_00b5b800();
          if (puVar6 == &DAT_01654c05) {
            pfVar13 = pfVar4;
            this_00 = (void *)FUN_00b3d2a0();
            iVar9 = FUN_00ba9370(this_00,(uint)pfVar13);
            if (iVar9 != 0) {
              uVar8 = FUN_00c30e80(iVar9);
            }
          }
          local_8 = uVar8;
          local_4 = fVar2;
          puVar10 = FUN_00d039a0((void *)((int)this + 0xe4),&local_8);
          fVar14 = (float)puVar10[4];
          if (fVar14 != 0.0) {
            if (fVar1 <= 0.0) {
              if (0.0 <= fVar1) goto LAB_00d06213;
              if (fVar14 <= fVar1) {
                fVar14 = -fVar1;
              }
              else {
                fVar14 = -fVar14;
              }
            }
            else if (fVar1 <= -fVar14) {
              fVar14 = -fVar1;
            }
            FUN_00d05d90(this,param_1,pfVar4,param_3,(uint)fVar2,fVar14);
          }
        }
      }
LAB_00d06213: ;
      pfVar11 = pfVar11 + 1;
    } while (pfVar11 != (float *)piVar5[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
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

// FUN_00d06270 @ 0x00d06270 (SporeApp(V2).c:1450142) [vcall_this]
void FUN_00d06270(void *this, float *param_1, float *param_2, uint param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  uint *puVar8;
  int iVar9;
  float10 fVar10;
  float fVar11;
  float *pfVar12;
  uint uVar13;
  undefined4 uVar14;
  
  pfVar12 = param_1;
  if (0.0 < param_4) {
    piVar2 = (int *)FUN_00b3d300();
    piVar2 = FUN_00b25fb0(piVar2);
    if ((piVar2 != (int *)0x0) &&
       (pfVar3 = (float *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2)), pfVar3 == param_2)) {
      pvVar4 = (void *)FUN_00b3d300();
      piVar2 = (int *)FUN_00b25ca0(pvVar4);
      iVar9 = piVar2[1] - *piVar2 >> 2;
      param_1 = (float *)0x0;
      if (0 < iVar9) {
        do {
          piVar1 = *(int **)(*piVar2 + (int)param_1 * 4);
          pfVar3 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          if ((pfVar3 != pfVar12) &&
             (pfVar3 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1)), pfVar3 != param_2)) {
            uVar14 = 1;
            pfVar3 = pfVar12;
            uVar5 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            iVar6 = FUN_00d00a70(this,uVar5,pfVar3,uVar14);
            if (iVar6 < 1) {
              uVar5 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
              iVar6 = FUN_00d00a70(this,uVar5,param_2,1);
              if (1 < iVar6) {
                uVar13 = 0x5da8036;
                pfVar3 = param_2;
                fVar11 = param_4;
                pfVar7 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
                FUN_00d06240(this,pfVar7,pfVar3,uVar13,fVar11);
              }
            }
          }
          param_1 = (float *)((int)param_1 + 1);
        } while ((int)param_1 < iVar9);
      }
      uVar13 = 0x5da8036;
      pfVar3 = pfVar12;
      pfVar7 = param_2;
      puVar8 = FUN_00d01ab0(this,(uint)pfVar12,(uint)param_2);
      fVar10 = FUN_00d01470(puVar8,(uint)pfVar3,(uint)pfVar7,uVar13);
      if ((float10)0 < fVar10) {
        fVar11 = param_4;
        if ((float)fVar10 < param_4) {
          fVar11 = (float)fVar10;
        }
        fVar11 = -fVar11;
        uVar13 = 0x5da8036;
        pfVar3 = pfVar12;
        pfVar7 = param_2;
        puVar8 = FUN_00d01ab0(this,(uint)pfVar12,(uint)param_2);
        FUN_00d05d90(this,puVar8,pfVar3,pfVar7,uVar13,fVar11);
      }
    }
  }
  puVar8 = FUN_00d01ab0(this,(uint)pfVar12,(uint)param_2);
  FUN_00d05d90(this,puVar8,pfVar12,param_2,param_3,param_4);
  return;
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

// FUN_00d065a0 @ 0x00d065a0 (SporeApp(V2).c:1450309) [code_label]
void FUN_00d065a0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_00d066da();
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float fVar12;
  
  piVar1 = (int *)FUN_01021300();
  if (param_2 == (int *)0x0) {
    param_2 = piVar1;
  }
  uVar2 = FUN_00d01f50(this,(int)param_1,(int)param_2);
  if ((char)uVar2 != '\0') {
    return;
  }
  pfVar8 = (float *)param_1[0x21];
  pfVar10 = (float *)param_2[0x21];
  pfVar7 = pfVar8;
  pfVar9 = pfVar10;
  puVar3 = FUN_00d01ab0(this,(uint)pfVar8,(uint)pfVar10);
  iVar4 = FUN_00d01410(puVar3,(uint)pfVar7,(uint)pfVar9);
  if (iVar4 != 0) {
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
  }
  pfVar7 = pfVar8;
  pfVar9 = pfVar10;
  puVar3 = FUN_00d01ab0(this,(uint)pfVar8,(uint)pfVar10);
  iVar4 = FUN_00d01410(puVar3,(uint)pfVar7,(uint)pfVar9);
  if (iVar4 != 0) {
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffd;
  }
  if (param_2 != piVar1) {
    pfVar7 = pfVar10;
    pfVar9 = pfVar8;
    puVar3 = FUN_00d01ab0(this,(uint)pfVar10,(uint)pfVar8);
    iVar4 = FUN_00d01410(puVar3,(uint)pfVar7,(uint)pfVar9);
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
    }
    pfVar7 = pfVar10;
    pfVar9 = pfVar8;
    puVar3 = FUN_00d01ab0(this,(uint)pfVar10,(uint)pfVar8);
    iVar4 = FUN_00d01410(puVar3,(uint)pfVar7,(uint)pfVar9);
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffd;
    }
  }
  FUN_00c345f0(param_1,param_2);
  FUN_00c345f0(param_2,param_1);
  FUN_00c31c50((int)param_1);
  FUN_00c31c50((int)param_2);
  if (param_2 == piVar1) {
    piVar1 = param_1;
    iVar4 = FUN_00b3d300();
    pvVar5 = (void *)FUN_00f67d90(iVar4);
    FUN_00c7bd40(pvVar5,piVar1);
    param_2 = param_1;
  }
  else {
    fVar12 = 1.0;
    uVar2 = 0x5f8a1ad;
    pfVar7 = pfVar10;
    pfVar9 = pfVar8;
    puVar3 = FUN_00d01ab0(this,(uint)pfVar10,(uint)pfVar8);
    FUN_00d05d90(this,puVar3,pfVar7,pfVar9,uVar2,fVar12);
    if (param_1 != piVar1) goto LAB_00d066da;
  }
  iVar4 = FUN_00c30c80((int)param_2);
  puVar6 = (undefined4 *)(iVar4 + 0x504);
  puVar11 = (undefined4 *)0xc09edaac;
  pvVar5 = (void *)FUN_0067cb30();
  FUN_0060d860(pvVar5,puVar11,puVar6);
LAB_00d066da: ;
  fVar12 = 1.0;
  uVar2 = 0x5f8a1ad;
  puVar3 = FUN_00d01ab0(this,(uint)pfVar8,(uint)pfVar10);
  FUN_00d05d90(this,puVar3,pfVar8,pfVar10,uVar2,fVar12);
  return;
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

// FUN_00d06920 @ 0x00d06920 (SporeApp(V2).c:1450507) [frame, vcall_this]
void FUN_00d06920(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = (int *)FUN_01021300();
  if (param_2 == (int *)0x0) {
    param_2 = piVar1;
  }
  FUN_00d038e0(this,param_1,param_2);
  uVar7 = param_2[0x21];
  uVar9 = param_1[0x21];
  uVar6 = uVar9;
  uVar8 = uVar7;
  puVar2 = FUN_00d01ab0(this,uVar9,uVar7);
  iVar3 = FUN_00d01410(puVar2,uVar6,uVar8);
  if (iVar3 != 0) {
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 2;
  }
  if (param_2 != piVar1) {
    puVar2 = FUN_00d01ab0(this,uVar7,uVar9);
    iVar3 = FUN_00d01410(puVar2,uVar7,uVar9);
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 2;
    }
  }
  FUN_00c34680(param_1,param_2);
  FUN_00c34680(param_2,param_1);
  if (param_2 == piVar1) {
    local_10 = 0;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_38 = param_1;
    local_30 = param_2;
    piVar4 = (int *)GetServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x4445d43,&local_40,0);
    FUN_00421cf0(&local_40);
  }
  FUN_00c31c50((int)param_1);
  FUN_00c31c50((int)param_2);
  iVar3 = param_1[0x21];
  iVar5 = FUN_00b3d2a0();
  iVar5 = FUN_00885c90(iVar5);
  if (iVar3 == iVar5) {
    FUN_00d068c0(this,(float *)piVar1[0x21],0x68b2938,1.0);
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_10
#undef local_8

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

// FUN_00d070f0 @ 0x00d070f0 (SporeApp(V2).c:1450785) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_00d070f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00d07402();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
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
  local_c[0] = 0x68440690;
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 4),local_c,'\x01',0x5b598fa);
  if ((char)uVar4 == '\0') {
    return uVar4 & 0xffffff00;
  }
  FUN_008121b0(*(void **)((int)this + 4),param_1,'\x01',0x5b598fa);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x53439d0,'\x01');
  if (piVar3 != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    (**(code **)(*piVar3 + 100))((void *)(piVar3), -(pfVar5[2] - *pfVar5),0);
  }
  pfVar5 = (float *)FUN_00b6f0c0();
  uVar4 = FUN_00458a40(pfVar5);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256751,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256752,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256755,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256756,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256753,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256754,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c0,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c1,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c4,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c5,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c2,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c3,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  iVar6 = FUN_00bd81d0(*(int *)((int)this + 8));
  if (iVar6 == 0) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c0,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    iVar6 = 0x62583c1;
  }
  else if (iVar6 == 1) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c4,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    iVar6 = 0x62583c5;
  }
  else {
    iVar6 = iVar6 + -2;
    if (iVar6 != 0) goto LAB_00d07402;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c2,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    iVar6 = 0x62583c3;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),iVar6,'\x01');
  iVar6 = 0;
  if (piVar3 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
LAB_00d07402: ;
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef local_c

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

// FUN_00d07470 @ 0x00d07470 (SporeApp(V2).c:1450934) [ci_lift, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void FUN_00d07470_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  float fVar9;
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  iVar3 = FUN_01021260();
  iVar7 = 0;
  piVar4 = (int *)FUN_00c71000(iVar3);
  iVar8 = piVar4[1] - *piVar4 >> 2;
  if (0 < iVar8) {
    do {
      iVar1 = *(int *)(*piVar4 + iVar7 * 4);
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x84);
      iVar5 = FUN_00ff0420(iVar1);
      if (iVar5 == iVar2) {
        FUN_005c65e0(iVar1);
        break;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  fVar9 = *(float *)(iVar3 + 0x13c);
  FUN_00b3d430();
  FUN_00bbe470(fVar9);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6270a57,'\x01');
  if (piVar4 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4), local_40);
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6270a58,'\x01');
  if (piVar4 != (int *)0x0) {
    iVar3 = *(int *)(iVar3 + 0x13c);
    FUN_00b3d430();
    iVar3 = FUN_00bbce40(iVar3);
    if (DAT_016e0d08 != (void *)0x0) {
      puVar6 = FUN_01049f50(DAT_016e0d08,iVar3);
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), puVar6);
    }
  }
  return;
}
#undef local_40
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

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

// SP_cSPTribeEconomy_CanAffordWithReason @ 0x00d07e40 (SporeApp(V2).c:1451287) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d07e40_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *unaff_EBX;
  undefined *unaff_ESI;
  int *unaff_EDI;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  local_8 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar7 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = (int *)param_1[2];
  iVar6 = *param_1;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar6,piVar7,&local_8);
  uVar3 = FUN_006a12a0(unaff_EDI,0x2196ad5,&stack0xfffffff0,iVar6,piVar7);
  if ((char)uVar3 != '\0') {
    if (unaff_ESI < (undefined *)0x42bf8c1e) {
      if (unaff_ESI == (undefined *)0x42bf8c1d) goto LAB_00d07ed4;
      if (unaff_ESI != &DAT_0142462a) {
        if ((unaff_ESI != (undefined *)0xfcafd26) && (unaff_ESI == (undefined *)0x2b885df4))
        goto LAB_00d07ed4;
        goto LAB_00d081ca;
      }
      cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 2,1);
      if (cVar1 == '\0') {
        if (pvStack_4 != (void *)0x0) {
          FUN_006b54b0(pvStack_4,0x496bfb26,0x10a);
          FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x20a);
          *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
          *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
        }
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        }
        return 4;
      }
    }
    else if (unaff_ESI != (undefined *)0x4d863c8b) {
      if (unaff_ESI == (undefined *)0x81c74dbc) {
        if (*param_1 == 0x115fa309) {
          if (pvStack_4 != (void *)0x0) {
            FUN_006b54b0(pvStack_4,0x496bfb26,0x109);
            FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x209);
            *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
            *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
          }
          if (unaff_EDI != (int *)0x0) {
            (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
          }
          return 4;
        }
      }
      else {
        if (unaff_ESI != (undefined *)0x8bfac054) goto LAB_00d081ca;
        uVar3 = FUN_00410370(unaff_EDI,0x64bd903,&local_8);
        if ((char)uVar3 != '\0') {
          piVar2 = local_8;
          uVar4 = FUN_00bd81d0(*(int *)((int)this + 8));
          uVar4 = FUN_00bdb930(*(void **)((int)this + 8),uVar4,(int)piVar2);
          if ((char)uVar4 == '\0') {
            if (pvStack_4 != (void *)0x0) {
              FUN_006b54b0(pvStack_4,0x496bfb26,0x10b);
              FUN_006a1360(unaff_EDI,0x64bdb29,(int)pvStack_4 + 0x14,iVar6,piVar7);
              *(undefined4 *)((int)pvStack_4 + 0x2c) = 0x5c5418f;
            }
            if (unaff_EDI != (int *)0x0) {
              (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
            }
            return 7;
          }
          cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 4,1);
          if (cVar1 == '\0') {
            if (unaff_EBX != (void *)0x0) {
              FUN_006b54b0(unaff_EBX,0x496bfb26,0x104);
              FUN_006b54b0((void *)((int)unaff_EBX + 0x14),0x496bfb26,0x204);
              *(undefined4 *)((int)unaff_EBX + 0x2c) = 0xb879e6e8;
              *(undefined4 *)((int)unaff_EBX + 0x28) = 0xff00ff00;
            }
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
            return 5;
          }
          cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 5,1);
          if (cVar1 == '\0') {
            if (pvStack_4 != (void *)0x0) {
              FUN_006b54b0(pvStack_4,0x496bfb26,0x10c);
              FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x20c);
              *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
              *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
            }
            if (unaff_EDI == (int *)0x0) {
              return 5;
            }
            (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
            return 5;
          }
        }
      }
    }
  }
  uVar3 = 0;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x2166464,&local_8), cVar1 != '\0')) &&
     (*(short *)((int)local_8 + 0x12) == 9)) {
    puVar5 = FUN_0041e990(local_8);
    uVar3 = *puVar5;
  }
  cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0,uVar3);
  if (cVar1 == '\0') {
    if (pvStack_4 != (void *)0x0) {
      FUN_006b54b0(pvStack_4,0x496bfb26,0x101);
      FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x201);
      *(undefined4 *)((int)pvStack_4 + 0x2c) = 0;
      *(undefined1 *)((int)pvStack_4 + 0x30) = 1;
    }
LAB_00d081ca: ;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
    return 2;
  }
LAB_00d07ed4: ;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return 1;
}
#undef local_8
#undef pvStack_4

// FUN_00d084d0 @ 0x00d084d0 (SporeApp(V2).c:1451432) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d084d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *unaff_EBX;
  undefined *unaff_EBP;
  int *unaff_ESI;
  int iVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  local_8 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar7 = param_1[2];
  iVar6 = *param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  uVar4 = FUN_006a12a0(unaff_ESI,0x2196ad5,&stack0xfffffff0,iVar6,iVar7);
  if ((char)uVar4 != '\0') {
    if (unaff_EBP < (undefined *)0x42bf8c1e) {
      if (unaff_EBP == (undefined *)0x42bf8c1d) goto LAB_00d0855f;
      if (unaff_EBP != &DAT_0142462a) {
        if ((unaff_EBP == (undefined *)0xfcafd26) || (unaff_EBP != (undefined *)0x2b885df4))
        goto LAB_00d08904;
        goto LAB_00d0855f;
      }
      cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 2,1);
      if (cVar2 == '\0') {
        if (pvStack_4 != (void *)0x0) {
          FUN_006b54b0(pvStack_4,0x496bfb26,0x10a);
          FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x20a);
          *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
          *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
        }
LAB_00d085c9: ;
        if (unaff_ESI == (int *)0x0) {
          return 4;
        }
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        return 4;
      }
      cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 7,1);
      if (cVar2 == '\0') {
        if (pvStack_4 != (void *)0x0) {
          FUN_006b54b0(pvStack_4,0x496bfb26,0x108);
          FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x208);
          *(undefined4 *)((int)pvStack_4 + 0x2c) = 0x19788c55;
          *(undefined4 *)((int)pvStack_4 + 0x28) = 0xffff0000;
        }
        goto LAB_00d085c9;
      }
    }
    else if (unaff_EBP != (undefined *)0x4d863c8b) {
      if (unaff_EBP != (undefined *)0x81c74dbc) {
        if (unaff_EBP == (undefined *)0x8bfac054) {
          local_8 = (int *)0x0;
          uVar4 = FUN_006a12a0(unaff_ESI,0x5338876f,&local_8,iVar6,iVar7);
          if (((char)uVar4 != '\0') && (local_8 == (int *)0x98e03c0d)) {
            if (pvStack_4 != (void *)0x0) {
              FUN_006b54b0(pvStack_4,0x496bfb26,0x10d);
              FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x20d);
              *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
              *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
            }
            if (unaff_ESI != (int *)0x0) {
              (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
            }
            return 6;
          }
          cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 6,1);
          if (cVar2 == '\0') {
            if (unaff_EBX != (void *)0x0) {
              FUN_006b54b0(unaff_EBX,0x496bfb26,0x106);
              FUN_006b54b0((void *)((int)unaff_EBX + 0x14),0x496bfb26,0x206);
              *(undefined4 *)((int)unaff_EBX + 0x2c) = 0xb879e6e8;
              *(undefined4 *)((int)unaff_EBX + 0x28) = 0xff00ff00;
            }
            if (&stack0x00000000 != &DAT_00000008) {
              (*(code *)local_8[1])();
            }
            return 5;
          }
          if (&stack0x00000000 == &DAT_00000008) {
            return 1;
          }
          (*(code *)local_8[1])();
          return 1;
        }
        goto LAB_00d08904;
      }
      if (*param_1 == 0x115fa309) {
        if (pvStack_4 != (void *)0x0) {
          FUN_006b54b0(pvStack_4,0x496bfb26,0x109);
          FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x209);
          *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
          *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
        }
LAB_00d087af: ;
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        }
        return 4;
      }
      cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 1,1);
      if (cVar2 == '\0') {
        if (unaff_EBX != (void *)0x0) {
          FUN_006b54b0(unaff_EBX,0x496bfb26,0x103);
          FUN_006b54b0((void *)((int)unaff_EBX + 0x14),0x496bfb26,0x203);
          *(undefined4 *)((int)unaff_EBX + 0x2c) = 0xb879e6e8;
          *(undefined4 *)((int)unaff_EBX + 0x28) = 0xff00ff00;
        }
        if (&stack0x00000000 == &DAT_00000008) {
          return 4;
        }
        (*(code *)local_8[1])();
        return 4;
      }
      cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 7,1);
      if (cVar2 == '\0') {
        if (pvStack_4 != (void *)0x0) {
          FUN_006b54b0(pvStack_4,0x496bfb26,0x108);
          FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x208);
          *(undefined4 *)((int)pvStack_4 + 0x2c) = 0x19788c55;
          *(undefined4 *)((int)pvStack_4 + 0x28) = 0xffff0000;
        }
        goto LAB_00d087af;
      }
    }
  }
  uVar4 = 0;
  if (((unaff_ESI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x2166464,&local_8), cVar2 != '\0')) &&
     (*(short *)((int)local_8 + 0x12) == 9)) {
    puVar5 = FUN_0041e990(local_8);
    uVar4 = *puVar5;
  }
  cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0,uVar4);
  if (cVar2 == '\0') {
    if (pvStack_4 != (void *)0x0) {
      FUN_006b54b0(pvStack_4,0x496bfb26,0x101);
      FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x201);
      *(undefined4 *)((int)pvStack_4 + 0x2c) = 0;
      *(undefined1 *)((int)pvStack_4 + 0x30) = 1;
    }
LAB_00d08904: ;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
    return 2;
  }
LAB_00d0855f: ;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return 1;
}
#undef local_8
#undef pvStack_4

// FUN_00d08930 @ 0x00d08930 (SporeApp(V2).c:1451600) [vcall_this]
void FUN_00d08930(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d250();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 16000,"CommunityEditorDeactivate");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e82,"CommunityEditorBuyBuilding");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e81,"CommunityEditorBuyAnchor");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e83,"CommunityEditorBuyOrnament");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e84,"CommunityEditorBuyTribeTool");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e85,"CommunityEditorBuyVehicle");
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3e86,"CommunityEditorExited");
  }
  return;
}

// FUN_00d089d0 @ 0x00d089d0 (SporeApp(V2).c:1451620) [ci_lift, regvars]
int FUN_00d089d0_ghidra(void)
{
  int iVar1;
  int unaff_ESI;
  undefined *unaff_EDI;
  float10 fVar2;
  
  iVar1 = FUN_01021090();
  if (unaff_EDI != (undefined *)0x81c74dbc) {
    if (unaff_EDI == &DAT_0142462a) {
      fVar2 = (float10)FUN_00bce400(iVar1);
      return (int)fVar2;
    }
    return -1;
  }
  if (unaff_ESI < 0x4e3f7778) {
    if (unaff_ESI == 0x4e3f7777) {
      fVar2 = (float10)FUN_00bcde70(iVar1);
      return (int)fVar2;
    }
    if (unaff_ESI == -0x6616d0fb) {
      return 0;
    }
    if (unaff_ESI == 0x47c10953) {
      fVar2 = (float10)FUN_00bcde40(iVar1);
      return (int)fVar2;
    }
  }
  else if (unaff_ESI == 0x72c49181) {
    fVar2 = (float10)FUN_00bcdea0(iVar1);
    return (int)fVar2;
  }
  return 0x19;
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

// FUN_00d08ee0 @ 0x00d08ee0 (SporeApp(V2).c:1451885) [vcall_this]
undefined4 FUN_00d08ee0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x4f396a66);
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

// FUN_00d08fa0 @ 0x00d08fa0 (SporeApp(V2).c:1451927) [ci_lift, vcall_this]
int FUN_00d08fa0_ghidra(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  int *piVar4;
  
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
  }
  if (param_1 < 0x7d433fae) {
    if (param_1 == 0x7d433fad) {
      piVar4 = (int *)0x0;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
    if (param_1 < 0x2a5147aa) {
      if (param_1 == 0x2a5147a9) {
        piVar4 = (int *)0x2;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
      if (param_1 == 0x1a4e0708) {
        piVar4 = (int *)0x2;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
      if (param_1 == 0x1f2a25b6) {
        piVar4 = (int *)&DAT_00000001;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
      if (param_1 == 0x2090a11b) {
        piVar4 = (int *)0x2;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
    }
    else {
      if (param_1 == 0x441cd3e6) {
        piVar4 = (int *)0x0;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
      if (param_1 == 0x449c040f) {
        piVar4 = (int *)&DAT_00000001;
        piVar2 = (int *)FUN_00bd9bf0(iVar1);
        fVar3 = FUN_00bf2170(piVar2,piVar4);
        return (int)fVar3;
      }
    }
  }
  else if (param_1 < 0xc0b74288) {
    if (param_1 == 0xc0b74287) {
      piVar4 = (int *)0x2;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
    if (param_1 == 0x8f963dcb) {
      piVar4 = (int *)0x0;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
    if (param_1 == 0x9ad7d4aa) {
      piVar4 = (int *)&DAT_00000001;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
    if (param_1 == 0xbc1041e6) {
      piVar4 = (int *)0x2;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
  }
  else {
    if (param_1 == 0xc15695da) {
      piVar4 = (int *)0x2;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
    if (param_1 == 0xf670aa43) {
      piVar4 = (int *)0x2;
      piVar2 = (int *)FUN_00bd9bf0(iVar1);
      fVar3 = FUN_00bf2170(piVar2,piVar4);
      return (int)fVar3;
    }
  }
  return 0x19;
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

// FUN_00d09560 @ 0x00d09560 (SporeApp(V2).c:1452160) [vcall_this]
void FUN_00d09560(void *this, int param_1, int *param_2)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == -0x671fc3f3) {
    piVar4 = param_2;
    pvVar1 = (void *)FUN_01021300();
    FUN_00c35740(pvVar1,piVar4);
    iVar2 = FUN_00ffbe50();
    pvVar1 = (void *)FUN_00a1ad60(iVar2);
    if (pvVar1 != (void *)0x0) {
      FUN_00c37180(pvVar1,param_2,1);
      return;
    }
  }
  else {
    if (*(int **)((int)this + 0x40) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
    }
    iVar3 = param_1;
    piVar4 = param_2;
    pvVar1 = (void *)FUN_00bd9bf0(iVar2);
    FUN_00bf4b10(pvVar1,iVar3,piVar4);
    if (param_1 == -0x6616d0fb) {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00f67d90(iVar2);
      *(int *)(iVar2 + 0x1150) = *param_2;
      *(int *)(iVar2 + 0x1154) = param_2[1];
      *(int *)(iVar2 + 0x1158) = param_2[2];
    }
  }
  return;
}

// FUN_00d09600 @ 0x00d09600 (SporeApp(V2).c:1452203) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00d09600_ghidra(void *this, int param_1)
{
  int iVar1;
  void *pvVar2;
  
  if (param_1 == -0x671fc3f3) {
    iVar1 = FUN_01021300();
    return (undefined4)FUN_00c326b0(iVar1);
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
    pvVar2 = (void *)FUN_00bd9bf0(iVar1);
    return (undefined4)FUN_00bf9770(pvVar2,param_1);
  }
  pvVar2 = (void *)FUN_00bd9bf0(0);
  return (undefined4)FUN_00bf9770(pvVar2,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d09660 @ 0x00d09660 (SporeApp(V2).c:1452227)
bool FUN_00d09660(int param_1)
{
  return *(int *)(param_1 + 0x40) != 0;
}

// FUN_00d09670 @ 0x00d09670 (SporeApp(V2).c:1452235)
int FUN_00d09670(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0xb4) != 0) {
    iVar1 = FUN_005ca9c0(*(int *)(param_1 + 0xb4));
    return iVar1;
  }
  return -1;
}

// FUN_00d09690 @ 0x00d09690 (SporeApp(V2).c:1452249)
void FUN_00d09690(void *this, uint param_1)
{
  if (*(void **)((int)this + 0xb4) != (void *)0x0) {
    FUN_005cb240(*(void **)((int)this + 0xb4),param_1);
    return;
  }
  return;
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

// FUN_00d096e0 @ 0x00d096e0 (SporeApp(V2).c:1452283)
undefined4 FUN_00d096e0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  piVar1 = *(int **)((int)this + 0x148);
  piVar2 = *(int **)((int)this + 0x144);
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

// FUN_00d098b0 @ 0x00d098b0 (SporeApp(V2).c:1452385) [vcall_this]
undefined4 FUN_00d098b0(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0x225d13ad;
  }
  if (*(int **)(param_1 + 0x40) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0xee9b2232);
  }
  if (*(int **)(param_1 + 0x40) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0x4f396a66);
  }
  if (piVar1 == (int *)0x0) {
    if (iVar2 != 0) {
      return 0x5b2dd8b4;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
      iVar2 = (**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
      if (iVar2 != 0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
        iVar2 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
        if (iVar2 != 2) {
          return 0xc24c2b5;
        }
      }
    }
  }
  return 0x225d13ad;
}

// FUN_00d09960 @ 0x00d09960 (SporeApp(V2).c:1452431) [vcall_this]
undefined4 * FUN_00d09960(int param_1)
{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return &DAT_0169d58c;
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 == &DAT_01654c05) && (*(int **)(param_1 + 0x40) != (int *)0x0)) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0xee9b2232);
    if (iVar2 != 0) {
      iVar3 = FUN_00bd9b40(iVar2);
      if (iVar3 != 0) {
        iVar2 = FUN_00bd9b40(iVar2);
                    // WARNING: Could not recover jumptable at 0x00d099ab. Too many branches
                    // WARNING: Treating indirect jump as call
        puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
        return puVar4;
      }
    }
  }
                    // WARNING: Could not recover jumptable at 0x00d099b7. Too many branches
                    // WARNING: Treating indirect jump as call
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x40) + 100))((void *)(*(int *)(param_1 + 0x40)));
  return puVar4;
}

// FUN_00d099c0 @ 0x00d099c0 (SporeApp(V2).c:1452464) [ci_lift, frame, regvars, vcall_this]
void FUN_00d099c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  void *this;
  float unaff_ESI;
  undefined4 uVar5;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &local_18,1);
  if (piStack_4 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piStack_4 + 0xc))((void *)(piStack_4), 0x1186577);
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      unaff_ESI = *pfVar3;
      fStack_1c = pfVar3[1];
      local_18 = pfVar3[2];
    }
  }
  pfVar3 = (float *)FUN_00d09960(param_1);
  fVar1 = SQRT(*pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2]);
  piStack_4 = (int *)ghidra_f2p((1.0 / SQRT(unaff_ESI * unaff_ESI + local_18 * local_18 + fStack_1c * fStack_1c
                                )));
  fStack_14 = ghidra_p2f((void *)(piStack_4)) * unaff_ESI * fVar1;
  fStack_10 = fStack_1c * ghidra_p2f((void *)(piStack_4)) * fVar1;
  local_18 = ghidra_p2f((void *)(piStack_4)) * local_18 * fVar1;
  fStack_c = local_18;
  iVar4 = FUN_00b3d280();
  if (iVar4 != 0) {
    pfVar3 = &fStack_14;
    uVar5 = 0;
    this = (void *)FUN_00b3d280();
    FUN_00b13bb0(this,pfVar3,uVar5);
  }
  return;
}
#undef fStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef piStack_4

// FUN_00d09ad0 @ 0x00d09ad0 (SporeApp(V2).c:1452512) [frame, vcall_this]
void FUN_00d09ad0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = 0;
  if (*(int *)(param_1 + 0xc0) != 0) {
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0xee9b2232);
    }
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      iStack_4 = 0;
    }
    else {
      iStack_4 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0x4f396a66);
    }
    if (*(int **)(param_1 + 0xc0) == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_1 + 0xc0) + 0xb8))((void *)(*(int *)(param_1 + 0xc0)), 0x436f315);
    }
    if (*(int **)(param_1 + 0xc0) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xc0) + 0xb8))((void *)(*(int *)(param_1 + 0xc0)), 0xe9cb8ba);
    }
    if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0xc0) + 0xb8))((void *)(*(int *)(param_1 + 0xc0)), 0x116d858);
    }
    if (*(int **)(param_1 + 0xc0) == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc0) + 0xb8))((void *)(*(int *)(param_1 + 0xc0)), 0x175cdc9);
    }
    if ((iVar1 != 0) && (local_8 != 0)) {
      *(undefined4 *)(param_1 + 0x27c) = 0xf089377b;
      *(undefined4 *)(param_1 + 0x280) = 0x1641ae13;
      *(undefined4 *)(param_1 + 0x284) = 0xde3f8c28;
      *(undefined4 *)(param_1 + 0x288) = 0x414c841f;
      *(undefined4 *)(param_1 + 0x28c) = 0x97b71138;
      *(undefined4 *)(param_1 + 0x290) = 0x869764ee;
      *(undefined4 *)(param_1 + 0x294) = 0xefca2d60;
      iVar4 = FUN_00bd7f60(local_8);
      *(int *)(param_1 + 0xf4) = iVar4;
      return;
    }
    if ((iVar2 != 0) && (local_8 != 0)) {
      *(undefined4 *)(param_1 + 0x27c) = 0x9fdf8751;
      *(undefined4 *)(param_1 + 0x280) = 0x7fa0a9e9;
      *(undefined4 *)(param_1 + 0x284) = 0xa94b3e0e;
      *(undefined4 *)(param_1 + 0x288) = 0x7f232c6d;
      *(undefined4 *)(param_1 + 0x28c) = 0xd393ef5e;
      *(undefined4 *)(param_1 + 0x290) = 0xdffee948;
      *(undefined4 *)(param_1 + 0x294) = 0x215d6086;
      iVar4 = FUN_00bd7f40(local_8);
      *(int *)(param_1 + 0xf4) = iVar4;
      return;
    }
    if ((iVar4 != 0) && (iStack_4 != 0)) {
      *(undefined4 *)(param_1 + 0x27c) = 0xeeef054f;
      *(undefined4 *)(param_1 + 0x280) = 0xbc866537;
      *(undefined4 *)(param_1 + 0x284) = 0x9e017694;
      *(undefined4 *)(param_1 + 0x288) = 0x98ff936a;
      *(undefined4 *)(param_1 + 0x28c) = 0x5546e1e4;
      *(undefined4 *)(param_1 + 0x290) = 0xbb2a2e9a;
      *(undefined4 *)(param_1 + 0x294) = 0xd9c01f7c;
      *(int *)(param_1 + 0xf4) = iStack_4 + 0x3b4;
      return;
    }
    if ((iVar3 != 0) && (local_8 != 0)) {
      *(undefined4 *)(param_1 + 0x27c) = 0xf081d484;
      *(undefined4 *)(param_1 + 0x280) = 0x769de34c;
      *(undefined4 *)(param_1 + 0x284) = 0x63614239;
      *(undefined4 *)(param_1 + 0x288) = 0xff4d3c0;
      *(undefined4 *)(param_1 + 0x28c) = 0x86c46889;
      *(undefined4 *)(param_1 + 0x290) = 0xfd7cf077;
      *(undefined4 *)(param_1 + 0x294) = 0xd05b881;
      iVar4 = FUN_00bd7f50(local_8);
      *(int *)(param_1 + 0xf4) = iVar4;
    }
  }
  return;
}
#undef local_8
#undef iStack_4

// FUN_00d09d30 @ 0x00d09d30 (SporeApp(V2).c:1452609) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d09d30_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffd0;
  bool bVar1;
  int *this_00;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  void *this_01;
  void *unaff_EDI;
  undefined4 uVar7;
  int iVar8;
  int *in_stack_fffffff4;
  
  if (*(int *)((int)this + 0x40) != 0) {
    if (*(int **)((int)this + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)));
    }
    if (*(int **)((int)this + 0x40) == (int *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)));
    }
    if (param_1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x436f315);
      (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xe9cb8ba);
      piVar3 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116d858);
      piVar4 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x175cdc9);
      if ((piVar2 == (int *)0x0) || (unaff_EDI == (void *)0x0)) {
        if ((in_stack_fffffff4 == (int *)0x0) || (unaff_EDI == (void *)0x0)) {
          if ((piVar3 != (int *)0x0) && (this_00 != (int *)0x0)) {
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
            piVar2 = (int *)SP_MessageServer();
            (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x53850baf,&stack0xffffffd0,0);
            (**(code **)(*this_00 + 0xb8))((void *)(this_00), piVar3);
            FUN_00c8f470(this_00,0,0x800000,0x7f7fffff,(int *)0x0);
            return;
          }
          if ((piVar4 != (int *)0x0) && (unaff_EDI != (void *)0x0)) {
            FUN_00be34a0(unaff_EDI,piVar4);
            return;
          }
        }
        else {
          FUN_00be33e0(unaff_EDI,in_stack_fffffff4);
          puVar5 = (undefined *)FUN_00b5b800();
          if (puVar5 == &DAT_01654c05) {
            iVar6 = FUN_01021260();
            bVar1 = FUN_00c70b50(iVar6);
            if (!bVar1) {
              iVar8 = -1;
              uVar7 = 0;
              iVar6 = FUN_01002bd0();
              this_01 = (void *)FUN_00bfc5f0(iVar6);
              FUN_00fe5430(this_01,uVar7,iVar8);
              return;
            }
          }
        }
      }
      else {
        FUN_00be2070(unaff_EDI,piVar2,0);
      }
    }
  }
  return;
}

// FUN_00d09f00 @ 0x00d09f00 (SporeApp(V2).c:1452682) [ci_lift, vcall_this]
float * FUN_00d09f00_ghidra(float *param_1, double param_2_, double param_3_, double param_4_, int *param_5)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int iVar1;
  void *this;
  float *pfVar2;
  float *pfVar3;
  
  if (param_5 != (int *)0x0) {
    iVar1 = (**(code **)(*param_5 + 0xb8))((void *)(param_5), 0x436f315);
    if (iVar1 != 0) {
      *param_1 = param_2;
      param_1[1] = param_3;
      param_1[2] = param_4;
      return param_1;
    }
  }
  pfVar3 = &param_2;
  pfVar2 = param_1;
  this = (void *)FUN_00b3d350();
  FUN_00b815a0(this,pfVar2,pfVar3);
  return param_1;
}

// FUN_00d09f60 @ 0x00d09f60 (SporeApp(V2).c:1452708) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d09f60_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int **)((int)this + 0x278) != (int *)0x0) && (*(int *)((int)this + 0xc0) != param_1)) {
    (**(code **)(**(int **)((int)this + 0x278) + 0xc))((void *)(*(int *)((int)this + 0x278)), 1);
    piVar1 = *(int **)((int)this + 0x278);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x278) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)this + 0xc0) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0xc0) + 0x72) = 0;
  }
  *(int *)((int)this + 0xc0) = param_1;
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x72) = 1;
  }
  *(undefined4 *)((int)this + 0xe8) = DAT_0169d58c;
  *(undefined4 *)((int)this + 0xec) = DAT_0169d590;
  *(undefined4 *)((int)this + 0xf0) = DAT_0169d594;
  if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
     (iVar3 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232), iVar3 != 0)) {
    piVar1 = *(int **)((int)this + 0xc0);
    piVar2 = *(int **)(iVar3 + 0x298);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *(int **)(iVar3 + 0x298) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d0a040 @ 0x00d0a040 (SporeApp(V2).c:1452752) [frame, vcall_this]
void FUN_00d0a040(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  int *piVar3;
  void *this_00;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe8) = DAT_0169d58c;
    *(undefined4 *)((int)this + 0xec) = DAT_0169d590;
    *(undefined4 *)((int)this + 0xf0) = DAT_0169d594;
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    pfVar5 = &fStack_24;
    pfVar7 = &fStack_30;
    this_00 = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    FUN_007c4900(this_00,pfVar7,pfVar5);
    pfVar5 = &fStack_c;
    fStack_18 = fStack_30 + fStack_24 * 1000.0;
    pfVar7 = &fStack_18;
    fStack_14 = fStack_2c + fStack_20 * 1000.0;
    pfVar6 = &fStack_30;
    fStack_10 = fStack_28 + fStack_1c * 1000.0;
    piVar3 = param_1;
    FUN_00b3d240();
    uVar4 = FUN_00b35bf0(piVar3,pfVar6,pfVar7,pfVar5);
    if ((char)uVar4 != '\0') {
      pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      fVar1 = pfVar5[1];
      fVar2 = pfVar5[2];
      *(float *)((int)this + 0xe8) = *pfVar5 - fStack_c;
      *(float *)((int)this + 0xec) = fVar1 - fStack_8;
      *(float *)((int)this + 0xf0) = fVar2 - fStack_4;
    }
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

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

// FUN_00d0a1e0 @ 0x00d0a1e0 (SporeApp(V2).c:1459093) [code_label, vcall_this]
void FUN_00d0a1e0(void *this, int param_1)
{
  extern uint LAB_00d0a347();
  extern uint LAB_00d0a364();
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  piVar6 = (int *)0x0;
  if ((*(int **)((int)this + 0x40) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c05) {
      iVar1 = 4 - (uint)(param_1 != 1);
    }
    else if ((param_1 == 1) || (iVar1 = 1, param_1 == 0)) {
      iVar1 = 2;
    }
  }
  if (iVar1 == *(int *)((int)this + 0x80)) {
    return;
  }
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x7c) + 4))((void *)(*(int *)((int)this + 0x7c)));
    FUN_00f47380(*(int *)((int)this + 0x7c));
    *(undefined4 *)((int)this + 0x7c) = 0;
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x499da93,'\x01');
  if (piVar3 == (int *)0x0) goto LAB_00d0a364;
  switch(iVar1) {
  case 1: ;
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (pvVar4 == (void *)0x0) {
LAB_00d0a347: ;
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00d06eb0(pvVar4,piVar6);
    }
    break;
  case 2: ;
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (pvVar4 == (void *)0x0) goto LAB_00d0a347;
    puVar5 = FUN_00d1deb0(pvVar4,piVar6);
    break;
  case 3: ;
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (pvVar4 == (void *)0x0) goto LAB_00d0a347;
    piVar6 = (int *)FUN_01021300();
    puVar5 = FUN_00d07420(pvVar4,piVar6);
    break;
  case 4: ;
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (pvVar4 == (void *)0x0) goto LAB_00d0a347;
    piVar6 = (int *)FUN_01021300();
    puVar5 = FUN_00d07720(pvVar4,piVar6);
    break;
  default: ;
    goto switchD_00d0a29a_default;
  }
  *(undefined4 **)((int)this + 0x7c) = puVar5;
switchD_00d0a29a_default: ;
  if (*(undefined4 **)((int)this + 0x7c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x7c))((void *)(*(int *)((int)this + 0x7c)), piVar3);
    (**(code **)(**(int **)((int)this + 0x7c) + 8))((void *)(*(int *)((int)this + 0x7c)));
  }
LAB_00d0a364: ;
  *(int *)((int)this + 0x80) = iVar1;
  return;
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

// FUN_00d0a540 @ 0x00d0a540 (SporeApp(V2).c:1459253) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d0a540_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  (**(code **)(*(int *)(*(int *)(param_1 + 0x2f8) + 4) + 0x7c))((void *)(*(int *)(param_1 + 0x2f8) + 4), 1,1);
  if (*(int *)(param_1 + 0x2f8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2f8) + 4;
  }
  piVar1 = (int *)WindowManager();
  (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 1,iVar2);
  iVar2 = *(int *)(param_1 + 0x2f8);
  if (iVar2 != 0) {
    piVar1 = (int *)WindowManager();
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 0,iVar2 + 4);
    return GHIDRA_UNKNOWN_RET;
  }
  piVar1 = (int *)WindowManager();
  (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_00d0a6e0 @ 0x00d0a6e0 (SporeApp(V2).c:1459382) [ci_lift, regvars, stackref, vcall_this]
undefined4 * FUN_00d0a6e0_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int **ppiVar4;
  int *piVar5;
  int *unaff_EDI;
  int iVar6;
  
  piVar1 = param_1;
  ppiVar4 = (int **)0xffffffff;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    piVar5 = (int *)PropertyManager();
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    iVar6 = piVar1[5];
    ppiVar4 = &param_1;
    cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), piVar1[3]);
    if (cVar3 != '\0') {
      FUN_006a12a0(unaff_EDI,0x5338876f,&stack0xfffffff0,iVar6,ppiVar4);
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return ppiVar4;
}

// FUN_00d0a760 @ 0x00d0a760 (SporeApp(V2).c:1459418) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d0a760_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  undefined4 stack0xffffffec;
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  undefined *puVar8;
  int *piStack_4;
  
  FUN_00d08930();
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_005cc520(puVar2);
  }
  piVar7 = *(int **)((int)this + 0x84);
  if (piVar3 != piVar7) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x84) = piVar3;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  *(undefined4 *)((int)this + 100) = param_3;
  if (param_4 != '\0') {
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (pvVar4 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00d07a40(pvVar4,this);
    }
    piVar7 = *(int **)((int)this + 0x44);
    if (piVar3 != piVar7) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x44) = piVar3;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
  }
  pvVar4 = (void *)((int)this + 0x88);
  cSPUILayout_Init_fb5740(pvVar4,(wchar_t *)*param_1,0x40464100,'\x01',0x5b598fa);
  FUN_00810590(pvVar4,0);
  piVar3 = cSPUILayout_FindWindowByID(pvVar4,-1,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)this + 8);
    piVar3 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x20c,4,"UI/cUIBlockingWin",piVar3);
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      FUN_00962a10(puVar5);
      *puVar5 = (uint)&PTR_FUN_014793d8;
      puVar5[1] = (uint)&PTR_FUN_014792b8;
    }
    puVar1 = *(uint **)((int)this + 0x2f8);
    if (puVar5 != puVar1) {
      if (puVar5 != (uint *)0x0) {
        (**(code **)*puVar5)((void *)(puVar5));
      }
      *(uint **)((int)this + 0x2f8) = puVar5;
      if (puVar1 != (uint *)0x0) {
        (**(code **)(*puVar1 + 4))((void *)(puVar1));
      }
    }
    (**(code **)(*(int *)(*(int *)((int)this + 0x2f8) + 4) + 0x60))((void *)(*(int *)((int)this + 0x2f8) + 4), &stack0xffffffec);
    (**(code **)(*(int *)(*(int *)((int)this + 0x2f8) + 4) + 0x7c))((void *)(*(int *)((int)this + 0x2f8) + 4), 1,0);
    (**(code **)(*(int *)(*(int *)((int)this + 0x2f8) + 4) + 0x78))((void *)(*(int *)((int)this + 0x2f8) + 4), 0x6493807);
    if (*(int *)((int)this + 0x2f8) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)((int)this + 0x2f8) + 4;
    }
    (**(code **)(*piStack_4 + 0xd8))((void *)(piStack_4), iVar6);
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar4,-0x2fad8553,'\x01');
  *(int **)((int)this + 0x70) = piVar3;
  piVar7 = (int *)PropertyManager();
  piVar3 = *(int **)((int)this + 0x3c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x3c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), param_2,0xa19b317d,(undefined4 *)((int)this + 0x3c));
  piVar3 = cSPUILayout_FindWindowByID(pvVar4,-0xff90cf8,'\x01');
  *(int **)((int)this + 0xb8) = piVar3;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x28) = piVar3;
  *(void **)((int)this + 0x2c) = this;
  *(undefined **)((int)this + 0x30) = &DAT_0147914c;
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined4 *)((int)this + 0x38) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), this,0x30c11c7);
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x65f6003,'\x01');
  if (piVar3 != (int *)0x0) {
    iVar6 = *piVar3;
    puVar8 = (undefined *)FUN_00b5b800();
    (**(code **)(iVar6 + 0x7c))(1,puVar8 == &DAT_01654c04);
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)this + 8);
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x65f6004,'\x01');
  if (piVar3 != (int *)0x0) {
    iVar6 = *piVar3;
    puVar8 = (undefined *)FUN_00b5b800();
    (**(code **)(iVar6 + 0x7c))(1,puVar8 == &DAT_01654c05);
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)this + 8);
  }
  return;
}

// FUN_00d0aa70 @ 0x00d0aa70 (SporeApp(V2).c:1459546) [ci_lift, frame, vcall_this]
void FUN_00d0aa70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *this;
  int *piVar4;
  int *piVar5;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define uStack_4 GHIDRA_FVAR(ushort, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined2, 0x2)
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if ((puVar3 != (undefined4 *)0x0) && (this = (int *)FUN_005c7b80(puVar3), this != (int *)0x0)) {
    (**(code **)(*this + 4))((void *)(this));
    FUN_005c7bc0(this,*(int **)(param_1 + 0xb0));
    piVar4 = (int *)SP_cSPPaletteCursor_Reset(this,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
    while (piVar4 != (int *)0x0) {
      FUN_00d0a6e0(piVar4);
      iStack_18 = FUN_00d089d0();
      if (iStack_18 != -1) {
        piStack_1c = (int *)0x0;
        piVar5 = (int *)PropertyManager();
        piVar1 = piStack_1c;
        if (piStack_1c != (int *)0x0) {
          piStack_1c = (int *)0x0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), piVar4[3],piVar4[5],&piStack_1c);
        if ((cVar2 != '\0') && (cVar2 = (**(code **)(*piStack_1c + 0x1c))((void *)(piStack_1c), 0x2166464), cVar2 != '\0')
           ) {
          uStack_2 = 0;
          uStack_4 = 0;
          FUN_00422eb0(auStack_14,&iStack_18);
          (**(code **)(*piStack_1c + 0x14))((void *)(piStack_1c), 0x2166464,auStack_14);
          if ((uStack_4 & 4) != 0) {
            FUN_0093db80(auStack_14,'\0');
          }
        }
        if (piStack_1c != (int *)0x0) {
          (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
        }
      }
      piVar4 = (int *)FUN_005c7e20(this,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
    }
                    // WARNING: Could not recover jumptable at 0x00d0abc6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*this + 8))((void *)(this));
    return;
  }
  return;
}
#undef piStack_1c
#undef iStack_18
#undef auStack_14
#undef uStack_4
#undef uStack_2

// FUN_00d0abd0 @ 0x00d0abd0 (SporeApp(V2).c:1459604) [code_label, vcall_this]
int FUN_00d0abd0(void *this, int *param_1, int param_2_, uint param_3)
{
  char param_2 = (char)param_2_;
  extern uint LAB_0137e8e0();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float10 fVar7;
  float fVar8;
  ulonglong uVar9;
  float local_18;
  
  local_18 = 0.0;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x436f315);
    piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xe9cb8ba);
    piVar3 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116d858);
    (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x175cdc9);
    iVar4 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), &LAB_0137e8e0);
    if (piVar1 == (int *)0x0) {
      if (piVar2 == (int *)0x0) {
        if (piVar3 == (int *)0x0) {
          if (param_1 == (int *)0x0) {
            if (iVar4 == 0) return (int)local_18;
            iVar4 = FUN_00d08fa0(this,param_3);
          }
          else {
            FUN_00571cf0((byte *)"CivicObjectCost");
            piVar1 = (int *)0x0;
            iVar4 = FUN_00571cf0((byte *)"CommunityEditor");
            iVar4 = FUN_00bda3b0(iVar4,piVar1);
          }
          local_18 = (float)iVar4;
        }
        else {
          iVar4 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
          iVar4 = FUN_00c9cec0(iVar4);
          local_18 = (float)*(int *)(iVar4 + 0x38);
          if ((param_2 != '\0') && (uVar5 = FUN_00d09710(this,(int)piVar3), (char)uVar5 != '\0')) {
            uVar9 = FUN_00c9cfd0((int)piVar3);
            FUN_00571cf0((byte *)"ToolRefundFraction");
            piVar1 = (int *)0x0;
            fVar6 = (float)FUN_00571cf0((byte *)"CommunityEditor");
            fVar7 = FUN_00bcea30(fVar6,piVar1);
            fVar6 = (float)(fVar7 * (float10)(local_18 - (float)(int)uVar9));
            fVar8 = 0.0;
            if (0.0 <= fVar6) {
              fVar8 = fVar6;
            }
            return (int)fVar8;
          }
        }
      }
      else {
        if ((param_2 != '\0') && (iVar4 = FUN_008e7f80((int)(piVar2 + 0x48)), iVar4 == 2)) {
          return 0;
        }
        fVar7 = (float10)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
        local_18 = (float)fVar7;
        if ((param_2 != '\0') && (uVar5 = FUN_00d096b0(this,(int)piVar2), (char)uVar5 != '\0')) {
          FUN_00cf74c0();
          fVar7 = FUN_00cf7a50();
          return (int)(fVar7 * (float10)local_18);
        }
      }
    }
    else {
      if ((param_2 != '\0') && (iVar4 = FUN_008e7f80((int)(piVar1 + 0x162)), iVar4 == 2)) {
        return 0;
      }
      fVar7 = (float10)FUN_00bd0110(piVar1);
      local_18 = (float)fVar7;
      if ((param_2 != '\0') && (uVar5 = FUN_00d096e0(this,(int)piVar1), (char)uVar5 != '\0')) {
        FUN_00cf74c0();
        fVar7 = FUN_00cf7a50();
        return (int)(fVar7 * (float10)local_18);
      }
    }
  }
  return (int)local_18;
}

// FUN_00d0ae50 @ 0x00d0ae50 (SporeApp(V2).c:1459691) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d0ae50_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa0;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  float *pfVar7;
  undefined4 uVar8;
  float unaff_ESI;
  float unaff_EDI;
  float *pfVar9;
  float *pfVar10;
#define afStack_54 GHIDRA_FARR(float, [2], 0x54)
#define auStack_4c GHIDRA_FARR(undefined1, [4], 0x4c)
#define afStack_48 GHIDRA_FARR(float, [2], 0x48)
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [4], 0x30)
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  if (*(int **)((int)param_1 + 0x40) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)));
    if ((iVar4 != 0) && (*(int *)((int)param_1 + 0xc0) != 0)) {
      piVar5 = (int *)FUN_0067dd10();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
      pfVar10 = &fStack_34;
      pfVar9 = afStack_40;
      pvVar6 = (void *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
      FUN_007c4900(pvVar6,pfVar9,pfVar10);
      piVar5 = (int *)FUN_00b3d240();
      (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), auStack_4c,1);
      FUN_00698e00((float *)&stack0xffffffa0,(float *)((int)param_1 + 0x108),afStack_48,afStack_54);
      pfVar7 = (float *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0x30))((void *)(*(int *)((int)param_1 + 0xc0)));
      pfVar10 = (float *)&stack0xffffffa0;
      pfVar9 = afStack_30;
      pvVar6 = (void *)FUN_00b3d350();
      FUN_00b7f1f0(pvVar6,pfVar9,pfVar10,pfVar7);
      fVar1 = unaff_EDI - *(float *)((int)param_1 + 0x108);
      fVar2 = -2.4005758e+28 - *(float *)((int)param_1 + 0x10c);
      fVar3 = unaff_ESI - *(float *)((int)param_1 + 0x110);
      if (15.0 <= SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1)) {
        if (*(int *)((int)param_1 + 0x84) != 0) {
          piVar5 = (int *)FUN_00b33e60(*(int **)((int)param_1 + 0xc0));
          FUN_006b5060(aiStack_20);
          FUN_006b54b0(aiStack_20,0xdc351566,0x40000010);
          iVar4 = FUN_00d0a3f0(param_1,piVar5);
          pvVar6 = *(void **)((int)param_1 + 0x84);
          uVar8 = SP_cString_c_str((int)aiStack_20);
          FUN_005cc750(pvVar6,uVar8,iVar4);
          if (*(int *)((int)param_1 + 0x84) == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(*(int *)((int)param_1 + 0x84) + 0x78);
          }
          pvVar6 = (void *)FUN_0067cab0();
          FUN_008017f0(pvVar6,piVar5);
          SP_cString_cString(aiStack_20);
        }
      }
      else if (*(int *)((int)param_1 + 0x84) != 0) {
        FUN_005cc690(*(int *)((int)param_1 + 0x84));
      }
      (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x38))((void *)(*(int *)((int)param_1 + 0xc0)), &stack0xffffffa0);
      (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x3c))((void *)(*(int *)((int)param_1 + 0xc0)), &fStack_34);
    }
  }
  return 0;
}
#undef afStack_54
#undef auStack_4c
#undef afStack_48
#undef afStack_40
#undef fStack_34
#undef afStack_30
#undef aiStack_20

// FUN_00d0b010 @ 0x00d0b010 (SporeApp(V2).c:1459766) [vcall_this]
void FUN_00d0b010(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0xbc);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  if (((param_1 != '\0') && (*(int *)((int)this + 0xc4) != 0)) && (*(int *)((int)this + 0x40) != 0))
  {
    pvVar1 = (void *)FUN_00b3d300();
    piVar2 = FUN_00b20c60(pvVar1,0x2ee8ce8);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x2ee8eeb);
    }
    *(int **)((int)this + 0xbc) = piVar2;
    (**(code **)(*piVar2 + 0x54))
              ((void *)(piVar2), *(undefined4 *)((int)this + 0xc4),*(undefined4 *)((int)this + 0x40));
  }
  return;
}

// SP_cCommunityEditor_GetMaxCameraAnchorDistanceFromCommunityCenter @ 0x00d0b090 (SporeApp(V2).c:1459797) [ci_lift, vcall_this]
float10 SP_cCommunityEditor_GetMaxCameraAnchorDistanceFromCommunityCenter_ghidra(int param_1)
{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  EA_Hash_FNV1_String8((byte *)GIMG(0x1479540),0x811c9dc5,1);
  fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
  fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
  if (*(int *)(param_1 + 0x40) != 0) {
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0xee9b2232);
    }
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0x4f396a66);
    }
    if (piVar2 == (int *)0x0) {
      if (iVar3 != 0) {
        EA_Hash_FNV1_String8((byte *)"CameraMaxDistanceFromCenterTribe",0x811c9dc5,1);
        fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
        return fVar5;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
      if (iVar3 != 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
        iVar3 = (**(code **)(*piVar4 + 0x6c))((void *)(piVar4));
        if (iVar3 != 0) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
          iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
          if (iVar3 != 2) {
            FUN_00571cf0((byte *)"CameraMaxDistanceFromCenterLargeCity");
            piVar2 = (int *)0x0;
            fVar1 = (float)FUN_00571cf0((byte *)"CommunityEditor");
            fVar5 = FUN_00bcea30(fVar1,piVar2);
            return fVar5;
          }
        }
        EA_Hash_FNV1_String8((byte *)GIMG(0x1479540),0x811c9dc5,1);
        fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
        return fVar5;
      }
    }
    fVar5 = (float10)(float)fVar5;
  }
  return fVar5;
}

// SP_cCommunityEditor_GetDefaultCameraDistance @ 0x00d0b220 (SporeApp(V2).c:1459859) [ci_lift, vcall_this]
float10 SP_cCommunityEditor_GetDefaultCameraDistance_ghidra(int param_1)
{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  EA_Hash_FNV1_String8((byte *)"CameraDefaultZoomSmallCity",0x811c9dc5,1);
  fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
  fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
  if (*(int *)(param_1 + 0x40) != 0) {
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0xee9b2232);
    }
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0x4f396a66);
    }
    if (piVar2 == (int *)0x0) {
      if (iVar3 != 0) {
        EA_Hash_FNV1_String8((byte *)"CameraDefaultZoomTribe",0x811c9dc5,1);
        fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
        return fVar5;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
      if (iVar3 != 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
        iVar3 = (**(code **)(*piVar4 + 0x6c))((void *)(piVar4));
        if (iVar3 != 0) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
          iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
          if (iVar3 != 2) {
            FUN_00571cf0((byte *)"CameraDefaultZoomLargeCity");
            piVar2 = (int *)0x0;
            fVar1 = (float)FUN_00571cf0((byte *)"CommunityEditor");
            fVar5 = FUN_00bcea30(fVar1,piVar2);
            return fVar5;
          }
        }
        EA_Hash_FNV1_String8((byte *)"CameraDefaultZoomSmallCity",0x811c9dc5,1);
        fVar1 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        fVar5 = FUN_00bcea30(fVar1,(int *)0x0);
        return fVar5;
      }
    }
    fVar5 = (float10)(float)fVar5;
  }
  return fVar5;
}

// FUN_00d0b3b0 @ 0x00d0b3b0 (SporeApp(V2).c:1459921) [frame]
void FUN_00d0b3b0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float fVar1;
  float *pfVar2;
  int iVar3;
  void *pvVar4;
  float fVar5;
  float10 fVar6;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar2 = (float *)FUN_00d09960((int)this);
  local_c = *pfVar2;
  local_8 = pfVar2[1];
  local_4 = pfVar2[2];
  iVar3 = FUN_00b3d280();
  fVar1 = param_1;
  if (iVar3 != 0) {
    pfVar2 = &local_c;
    fVar5 = param_1;
    pvVar4 = (void *)FUN_00b3d280();
    FUN_00b13bb0(pvVar4,pfVar2,fVar5);
  }
  pvVar4 = (void *)FUN_00b3d280();
  if (pvVar4 != (void *)0x0) {
    FUN_00b0f240(pvVar4,&local_14,&param_1,&local_10);
    EA_Hash_FNV1_String8((byte *)"CameraDefaultPhi",0x811c9dc5,1);
    fVar5 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    fVar6 = FUN_00bcea30(fVar5,(int *)0x0);
    param_1 = (float)fVar6;
    fVar6 = SP_cCommunityEditor_GetDefaultCameraDistance((int)this);
    FUN_00b10340(pvVar4,local_14,param_1,(float)fVar6);
    if (SUB41(fVar1,0) != '\0') {
      SP_cTerrainCameraController_GetTargetPolarCoordinates(pvVar4,&local_14,&param_1,&local_10);
      FUN_00b10540(pvVar4,local_14,param_1,local_10);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d0b4d0 @ 0x00d0b4d0 (SporeApp(V2).c:1459967) [ci_lift, frame, regvars, stackref]
int FUN_00d0b4d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000004;
  float *pfVar1;
  int iVar2;
  undefined4 extraout_EAX;
  uint3 uVar3;
  float10 fVar4;
  float10 fVar5;
  float *pfVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = (float *)FUN_00d09960(param_1);
  local_c = *pfVar1;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  pfVar1 = &local_c;
  pfVar6 = (float *)&stack0x00000004;
  iVar2 = FUN_00b3d350();
  fVar4 = FUN_00b81470(iVar2,pfVar6,pfVar1);
  fVar5 = SP_cCommunityEditor_GetMaxCameraAnchorDistanceFromCommunityCenter(param_1);
  uVar3 = (uint3)((uint)extraout_EAX >> 8);
  if (fVar5 < (float10)(float)fVar4) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d0b540 @ 0x00d0b540 (SporeApp(V2).c:1459999) [ci_lift]
void FUN_00d0b540_ghidra(void *this, float *param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar3 = FUN_00d0b4d0((int)this);
  if ((char)uVar3 == '\0') {
    pfVar4 = (float *)FUN_00d09960((int)this);
    fVar2 = SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
    pfVar4 = (float *)FUN_00d09960((int)this);
    fVar6 = param_2 - *pfVar4;
    fVar7 = param_3 - pfVar4[1];
    fVar8 = param_4 - pfVar4[2];
    fVar5 = SP_cCommunityEditor_GetMaxCameraAnchorDistanceFromCommunityCenter((int)this);
    fVar1 = (float)fVar5;
    fVar9 = 1.0 / SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7);
    pfVar4 = (float *)FUN_00d09960((int)this);
    fVar8 = pfVar4[2] + fVar8 * fVar9 * fVar1;
    fVar7 = pfVar4[1] + fVar7 * fVar9 * fVar1;
    fVar9 = *pfVar4 + fVar9 * fVar6 * fVar1;
    fVar1 = 1.0 / SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8);
    *param_1 = fVar1 * fVar9 * fVar2;
    param_1[1] = fVar7 * fVar1 * fVar2;
    param_1[2] = fVar8 * fVar1 * fVar2;
    return;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}

// SP_cCommunityEditor_GetIndexOfClosestSnapPoint @ 0x00d0b710 (SporeApp(V2).c:1460041) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
int SP_cCommunityEditor_GetIndexOfClosestSnapPoint_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00d0b8fc();
  undefined4 stack0x00000008;
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  void *pvVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  char *pcVar15;
  float10 fVar16;
  float10 fVar17;
  char in_stack_00000014;
  undefined4 *in_stack_00000018;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar14 = 0;
  bVar2 = false;
  if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
      (iVar4 = (**(code **)(**(int **)((int)this + 0xc0) + 0xb8))((void *)(*(int *)((int)this + 0xc0)), 0xe9cb8ba), iVar4 != 0)) &&
     (cVar3 = FUN_00c3f540(iVar4), cVar3 != '\0')) {
    bVar2 = true;
  }
  if ((*(int **)((int)this + 0xc0) != (int *)0x0) &&
     (iVar4 = (**(code **)(**(int **)((int)this + 0xc0) + 0xb8))((void *)(*(int *)((int)this + 0xc0)), 0x436f315), iVar4 != 0)) {
    piVar11 = *(int **)((int)this + 0x148);
    piVar13 = *(int **)((int)this + 0x144);
    if (piVar13 != piVar11) {
      do {
        if (*piVar13 == iVar4) break;
        piVar13 = piVar13 + 1;
      } while (piVar13 != piVar11);
      if ((piVar13 != piVar11) && (iVar4 = FUN_008e7f80(iVar4 + 0x588), iVar4 != 2)) {
        bVar2 = true;
      }
    }
  }
  iVar4 = -1;
  iStack_28 = -1;
  if (*(int *)((int)this + 0x40) != 0) {
    if (*(int **)((int)this + 0x40) == (int *)0x0) {
      pvStack_20 = (void *)0x0;
    }
    else {
      pvStack_20 = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
    }
    fStack_1c = 3.4028235e+38;
    if ((in_stack_00000014 == '\0') && (iVar5 = FUN_00b3d280(), iVar5 != 0)) {
      EA_Hash_FNV1_String8((byte *)"SnapDistanceZoomFactor",0x811c9dc5,1);
      fVar6 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
      iVar5 = FUN_00b3d280();
      pfVar7 = (float *)FUN_00b10200(iVar5);
      pfVar9 = afStack_c;
      pvVar8 = (void *)FUN_00b3d280();
      pfVar9 = (float *)FUN_00b137d0(pvVar8,pfVar9);
      iVar5 = FUN_00b3d350();
      fVar16 = FUN_00b81470(iVar5,pfVar9,pfVar7);
      fVar17 = FUN_00bcea30(fVar6,(int *)0x0);
      fStack_1c = (float)(fVar17 * (float10)(float)fVar16);
    }
    if (param_1 != 0) {
      iVar5 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x18;
      fStack_18 = 3.4028235e+38;
      if (0 < iVar5) {
        iStack_24 = 0;
        do {
          pcVar15 = (char *)(*(int *)(param_1 + 0x50) + iStack_24);
          if ((in_stack_00000014 == '\0') || (*pcVar15 == '\0')) {
            iVar10 = EA_XML_XmlReader_GetResultCode((int)pcVar15);
            if (iVar10 == 0) {
LAB_00d0b8fc: ;
              bVar1 = true;
              if (((pvStack_20 != (void *)0x0) &&
                  (iVar4 = FUN_00bd7f40((int)pvStack_20), param_1 == iVar4)) &&
                 (uVar12 = cCity_HasLayoutFlag(pvStack_20,iVar14), (char)uVar12 == '\0')) {
                bVar1 = false;
              }
              if ((iVar14 != *(int *)((int)this + 0xf8)) && (bVar2)) {
                bVar1 = false;
              }
              piVar11 = (int *)EA_XML_XmlReader_GetResultCode((int)pcVar15);
              if (((piVar11 != (int *)0x0) &&
                  (iVar4 = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xe9cb8ba), iVar4 != 0)) &&
                 ((iVar4 + 0x34 != *(int *)((int)this + 0xc0) &&
                  (cVar3 = FUN_00c3f540(iVar4), cVar3 != '\0')))) {
                bVar1 = false;
              }
              piVar11 = (int *)EA_XML_XmlReader_GetResultCode((int)pcVar15);
              iVar4 = iStack_28;
              if (((((piVar11 == (int *)0x0) ||
                    (iVar10 = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0x436f315), iVar10 == 0)) ||
                   (iVar10 + 0x34 == *(int *)((int)this + 0xc0))) ||
                  ((uVar12 = FUN_00d096e0(this,iVar10), (char)uVar12 == '\0' ||
                   (iVar10 = FUN_008e7f80(iVar10 + 0x588), iVar10 == 2)))) &&
                 ((bVar1 && (iVar10 = FUN_00b3d280(), iVar10 != 0)))) {
                pfVar9 = (float *)&stack0x00000008;
                pfVar7 = afStack_c;
                pvVar8 = (void *)FUN_00b3d280();
                pfVar7 = (float *)FUN_00b137d0(pvVar8,pfVar7);
                fVar16 = FUN_00698b30((float *)(pcVar15 + 0xc),pfVar7,pfVar9);
                if ((fVar16 < (float10)fStack_1c) && ((float)fVar16 < fStack_18)) {
                  iVar4 = iVar14;
                  iStack_28 = iVar14;
                  fStack_18 = (float)fVar16;
                }
              }
            }
            else {
              iVar10 = EA_XML_XmlReader_GetResultCode((int)pcVar15);
              if (iVar10 != 0) {
                piVar11 = (int *)EA_XML_XmlReader_GetResultCode((int)pcVar15);
                iVar10 = (**(code **)(*piVar11 + 0x38))((void *)(piVar11));
                if (iVar10 != 0x1007ae63) goto LAB_00d0b8fc;
              }
            }
          }
          iStack_24 = iStack_24 + 0x18;
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar5);
      }
    }
  }
  if ((in_stack_00000018 != (undefined4 *)0x0) && (*in_stack_00000018 = 0, iVar4 != -1)) {
    piVar11 = (int *)EA_XML_XmlReader_GetResultCode(*(int *)(param_1 + 0x50) + iVar4 * 0x18);
    if (piVar11 != (int *)0x0) {
      uVar12 = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0x1186577);
      *in_stack_00000018 = uVar12;
      return iVar4;
    }
    *in_stack_00000018 = 0;
  }
  return iVar4;
}
#undef iStack_28
#undef iStack_24
#undef pvStack_20
#undef fStack_1c
#undef fStack_18
#undef afStack_c

// FUN_00d0ba80 @ 0x00d0ba80 (SporeApp(V2).c:1460196) [ci_lift, vcall_this]
undefined4 FUN_00d0ba80_ghidra(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  return 0;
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

// FUN_00d0bcf0 @ 0x00d0bcf0 (SporeApp(V2).c:1460264) [vcall_this]
void FUN_00d0bcf0(void *this, int *param_1)
{
  char cVar1;
  int *piVar2;
  void *this_00;
  
  *(int **)((int)this + 0xc4) = param_1;
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xe89adf71);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
      if (cVar1 != '\0') {
        FUN_00d0b010(this,'\x01');
        return;
      }
    }
  }
  piVar2 = *(int **)((int)this + 0xbc);
  if (piVar2 != (int *)0x0) {
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar2);
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  return;
}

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

// FUN_00d0bf80 @ 0x00d0bf80 (SporeApp(V2).c:1460362) [vcall_this]
void FUN_00d0bf80(void *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  void *this;
  int *piVar3;
  
  FUN_00d09f60(param_1,0);
  piVar3 = *(int **)((int)param_1 + 0xbc);
  *(undefined4 *)((int)param_1 + 0xc4) = 0;
  if (piVar3 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar3);
    *(undefined4 *)((int)param_1 + 0xbc) = 0;
  }
  if (*(int *)((int)param_1 + 0x6c) != 0) {
    FUN_004581d0(*(int *)((int)param_1 + 0x6c));
    piVar3 = *(int **)((int)param_1 + 0x6c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x6c) = 0;
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x68);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)param_1 + 0x68) = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  piVar3 = *(int **)((int)param_1 + 0x40);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x40) = 0;
                    // WARNING: Could not recover jumptable at 0x00d0c001. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    return;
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

// FUN_00d0c170 @ 0x00d0c170 (SporeApp(V2).c:1460464) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0169d590
#undef _DAT_0169d5e4
#undef _DAT_0169d5e8
#undef _DAT_0169d5ec
#define DAT_0169d590 (*(float *)GIMG(0x169d590))
#define _DAT_0169d5e4 (*(undefined4 *)GIMG(0x169d5e4))
#define _DAT_0169d5e8 (*(undefined4 *)GIMG(0x169d5e8))
#define _DAT_0169d5ec (*(undefined4 *)GIMG(0x169d5ec))
undefined4 FUN_00d0c170_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00d0c50c();
  extern uint LAB_00d0c582();
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  undefined4 uVar8;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    return 0;
  }
  local_58 = 1.917121e-38;
  piVar1 = (int *)FUN_00b3d240();
  local_5c = DAT_0169d590;
  local_58 = (float)DAT_0169d594;
  uVar8 = 0;
  pfVar3 = &local_38;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), pfVar3,0,DAT_0169d58c);
  pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((void *)(*(int *)(param_1 + 0xc4)));
  fStack_40 = fStack_4c - *pfVar2;
  local_38 = fStack_44 - pfVar2[2];
  fStack_3c = fStack_48 - pfVar2[1];
  fVar7 = 1.0 / SQRT(fStack_3c * fStack_3c + local_38 * local_38 + fStack_40 * fStack_40);
  fStack_40 = fVar7 * fStack_40;
  fStack_3c = fStack_3c * fVar7;
  local_5c = *(float *)(param_1 + 0xcc) - fStack_40;
  local_58 = *(float *)(param_1 + 0xd0) - fStack_3c;
  local_38 = local_38 * fVar7;
  fVar7 = *(float *)(param_1 + 0xd4) - local_38;
  if (SQRT(local_58 * local_58 + fVar7 * fVar7 + local_5c * local_5c) <= 0.01) goto LAB_00d0c582;
  FUN_00698180(&fStack_34,(float *)(param_1 + 0xcc),&fStack_40);
  fVar5 = (float10)ghidra_CIacos();
  fVar7 = (float)(fVar5 + fVar5);
  local_5c = fStack_34;
  local_58 = fStack_30;
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((void *)(*(int *)(param_1 + 0xc4)), pfVar3,uVar8,fVar7);
  if (pfVar3[2] * fStack_2c + pfVar3[1] * local_58 + local_5c * *pfVar3 <= 0.0) {
    fVar5 = (float10)fVar7 * (float10)-0.5;
    fVar6 = (float10)fsin(fVar5);
    fVar5 = (float10)fcos(fVar5);
  }
  else {
    fVar5 = (float10)fVar7 * (float10)0.5;
    fVar6 = (float10)fsin(fVar5);
    fVar5 = (float10)fcos(fVar5);
  }
  fStack_2c = (float)fVar6;
  fStack_30 = fStack_2c * _DAT_0169d5e8;
  fStack_34 = fStack_2c * _DAT_0169d5e4;
  fStack_28 = (float)fVar5;
  fStack_2c = fStack_2c * _DAT_0169d5ec;
  local_5c = fStack_34;
  local_58 = fStack_30;
  pfVar3 = (float *)FUN_007dcb00(afStack_24,(float *)(param_1 + 0xd8),&fStack_34);
  local_5c = *pfVar3;
  local_58 = pfVar3[1];
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x3c))((void *)(*(int *)(param_1 + 0xc4)), &local_5c);
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((void *)(*(int *)(param_1 + 0xc4)));
  if (((*pfVar3 == *(float *)(param_1 + 0x2ac)) && (pfVar3[1] == *(float *)(param_1 + 0x2b0))) &&
     (pfVar3[2] == *(float *)(param_1 + 0x2b4))) {
    pfVar3 = (float *)(param_1 + 0x29c);
    pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x30))((void *)(*(int *)(param_1 + 0xc4)));
    uVar8 = FUN_005b1c80(pfVar2,pfVar3);
    if ((char)uVar8 == '\0') goto LAB_00d0c50c;
    if (*(int *)(param_1 + 0x2b8) == 0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((void *)(*(int *)(param_1 + 0xc4)));
      uVar8 = FUN_00435e90();
      *(undefined4 *)(param_1 + 0x2b8) = uVar8;
      FUN_00571f80();
    }
  }
  else {
LAB_00d0c50c: ;
    if (*(int *)(param_1 + 0x2b8) != 0) {
      FUN_00572020();
      *(undefined4 *)(param_1 + 0x2b8) = 0;
    }
  }
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x30))((void *)(*(int *)(param_1 + 0xc4)));
  *(undefined4 *)(param_1 + 0x29c) = *puVar4;
  *(undefined4 *)(param_1 + 0x2a0) = puVar4[1];
  *(undefined4 *)(param_1 + 0x2a4) = puVar4[2];
  *(undefined4 *)(param_1 + 0x2a8) = puVar4[3];
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((void *)(*(int *)(param_1 + 0xc4)));
  *(undefined4 *)(param_1 + 0x2ac) = *puVar4;
  *(undefined4 *)(param_1 + 0x2b0) = puVar4[1];
  *(undefined4 *)(param_1 + 0x2b4) = puVar4[2];
LAB_00d0c582: ;
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    DAT_0169dda0 = (**(code **)(**(int **)(param_1 + 0xbc) + 0xc))((void *)(*(int *)(param_1 + 0xbc)), 0x2ee8eeb);
  }
  return 0;
}
#undef local_5c
#undef local_58
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef DAT_0169d590
#undef _DAT_0169d5e4
#undef _DAT_0169d5e8
#undef _DAT_0169d5ec
#define DAT_0169d590 (*(undefined4 *)GIMG(0x169d590))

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

// FUN_00d0c820 @ 0x00d0c820 (SporeApp(V2).c:1460672) [frame, vcall_this]
undefined4 FUN_00d0c820(undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  undefined4 uVar2;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_28 = (undefined1 *)&local_58;
  local_4c = *param_2;
  local_48 = param_2[1];
  local_44 = param_2[2];
  if (param_3 == (undefined4 *)0x0) {
    local_50 = param_2[2];
    local_58 = *param_2;
    local_54 = 0x2f7d0004;
  }
  else {
    local_58 = *param_3;
    local_54 = param_3[1];
    local_50 = param_3[2];
  }
  local_10 = 0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_30 = &local_4c;
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_38 = param_1;
  local_20 = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x4a344e9,&local_40,0);
  uVar2 = FUN_00421cf0(&local_4c);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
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
#undef local_30
#undef local_28
#undef local_20
#undef local_10
#undef local_8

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

// FUN_00d0cc00 @ 0x00d0cc00 (SporeApp(V2).c:1460920) [ci_lift, regvars, vcall_this]
void FUN_00d0cc00_ghidra(int param_1)
{
  int iVar1;
  int *unaff_retaddr;
  
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))((void *)(*(int *)(param_1 + 0x3c)), 0xee9b2232);
    if (iVar1 != 0) {
      iVar1 = FUN_00bd9bf0(iVar1);
      if (iVar1 != 0) {
        if (*unaff_retaddr != 0) {
          if (*(int *)(param_1 + 0x5c) != -1) {
            FUN_00d0c820(*(int *)(param_1 + 0x5c),unaff_retaddr,(undefined4 *)0x0);
            FUN_00d09560((void *)(param_1 + -4),*(int *)(param_1 + 0x5c),unaff_retaddr);
          }
          if (*(int *)(param_1 + 0x5c) == -0x6616d0fb) {
            iVar1 = FUN_00b3d300();
            iVar1 = FUN_00f67d90(iVar1);
            *(int *)(iVar1 + 0x1150) = *unaff_retaddr;
            *(int *)(iVar1 + 0x1154) = unaff_retaddr[1];
            *(int *)(iVar1 + 0x1158) = unaff_retaddr[2];
          }
        }
        *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
        return;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  return;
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
  FUN_004b5440(param_1 + 0x98);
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

// FUN_00d0d200 @ 0x00d0d200 (SporeApp(V2).c:1461176)
#undef DAT_0169d590
#define DAT_0169d590 (*(float *)GIMG(0x169d590))
undefined4 * FUN_00d0d200(undefined4 *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  param_1[1] = &PTR_purecall_0140b5a0;
  param_1[2] = &PTR_purecall_01442690;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_01479614;
  param_1[1] = &PTR_FUN_01479610;
  param_1[2] = &PTR_LAB_014795f4;
  param_1[3] = &PTR_LAB_014795e4;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  cSPUILayout_cSPUILayout(param_1 + 0x22);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  uVar2 = EA_Hash_FNV1_String8((byte *)"Default",0x811c9dc5,1);
  param_1[0x2a] = uVar2;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = DAT_0169d58c;
  param_1[0x34] = DAT_0169d590;
  param_1[0x35] = DAT_0169d594;
  param_1[0x36] = DAT_015823b0;
  param_1[0x37] = DAT_015823b4;
  param_1[0x38] = DAT_015823b8;
  param_1[0x39] = DAT_015823bc;
  param_1[0x3a] = DAT_0169d58c;
  param_1[0x3b] = DAT_0169d590;
  param_1[0x3c] = DAT_0169d594;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0xffffffff;
  param_1[0x41] = 0xffffffff;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = 0;
  puVar1 = param_1 + 0x46;
  param_1[0x47] = puVar1;
  *puVar1 = puVar1;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  puVar1 = param_1 + 0x57;
  param_1[0x55] = puVar1;
  param_1[0x52] = puVar1;
  param_1[0x51] = puVar1;
  param_1[0x53] = param_1 + 0x77;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x81] = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined1 *)((int)param_1 + 0x209) = 1;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x86] = 0;
  *(undefined1 *)(param_1 + 0x87) = 0;
  param_1[0x88] = 0;
  puVar1 = param_1 + 0x84;
  param_1[0x85] = puVar1;
  *puVar1 = puVar1;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8d] = 0;
  *(undefined1 *)(param_1 + 0x8e) = 0;
  param_1[0x8f] = 0;
  puVar1 = param_1 + 0x8b;
  param_1[0x8c] = puVar1;
  *puVar1 = puVar1;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  *(undefined1 *)(param_1 + 0x95) = 0;
  param_1[0x96] = 0;
  puVar1 = param_1 + 0x92;
  param_1[0x93] = puVar1;
  *puVar1 = puVar1;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  *(undefined1 *)(param_1 + 0x9d) = 0;
  param_1[0x9e] = 0;
  param_1[0xbd] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xaf) = 0;
  param_1[0xb0] = 0;
  param_1[0xbc] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbe] = 0;
  return param_1;
}
#undef DAT_0169d590
#define DAT_0169d590 (*(undefined4 *)GIMG(0x169d590))
