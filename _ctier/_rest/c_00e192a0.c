/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e192a0 @ 0x00e192a0 (SporeApp(V2).c:1602028) [ci_lift, vcall_this]
undefined4 FUN_00e192a0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_2[2] == 1) {
    uVar1 = 0;
    if ((param_2[5] == 0) && ((param_2[4] == 0x1b || (param_2[4] == 0x4c)))) {
      uVar4 = FUN_00e19010((int)this);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  else {
    uVar1 = param_2[2] + 0xd78da60a;
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
      if (uVar1 == 0xfffffff0) {
        uVar4 = FUN_00e19010((int)this);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      iVar2 = FUN_00e18b10((int)this);
      if (iVar2 != 0) {
        piVar3 = (int *)EA_Audio_GetSystemAT();
        if (piVar3 == (int *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
        }
        FUN_00435ed0(0xc1f95c5a,uVar4);
        uVar4 = FUN_00e18dd0(this,uVar1,0);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      return 0;
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e19350 @ 0x00e19350 (SporeApp(V2).c:1602072) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e19350_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  undefined4 *this_00;
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar1 = param_1;
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x3c),(int *)&local_4,&param_1);
  pvVar2 = local_4;
  if (local_4 != (void *)((int)this + 0x40)) {
    if (*(void **)((int)this + 0x5c) != (void *)0x0) {
      uVar3 = FUN_00e2f3c0(*(void **)((int)this + 0x5c),0x6244208);
      if ((char)uVar3 == '\0') {
        FUN_00e18b50((int)this);
      }
      FUN_00e31030(*(void **)((int)this + 0x5c),0x6244208,0x77e5a05,0,0);
    }
    (**(code **)(**(int **)((int)pvVar2 + 0x14) + 0x28))((void *)(*(int *)((int)pvVar2 + 0x14)), param_2);
    puVar4 = *(undefined4 **)((int)this + 0x74);
    this_00 = (undefined4 *)((int)this + 0x74);
    if (this_00 != puVar4) {
      do {
        if (puVar4[2] == uVar1) break;
        puVar4 = (undefined4 *)*puVar4;
      } while (puVar4 != this_00);
      if (this_00 != puVar4) {
        return;
      }
    }
    FUN_00c58360(this_00,(int *)&stack0x00000000);
  }
  return;
}
#undef local_4

// FUN_00e193f0 @ 0x00e193f0 (SporeApp(V2).c:1602113) [ci_lift, vcall_unknown_this]
void FUN_00e193f0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_LAB_01480158;
  param_1[1] = &PTR_LAB_01480108;
  param_1[2] = &PTR_LAB_01480104;
  param_1[8] = &PTR_LAB_014800fc;
  param_1[9] = &PTR_LAB_014800ec;
  puVar3 = (undefined4 *)param_1[0x1d];
  while (puVar3 != param_1 + 0x1d) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar1;
  }
  piVar2 = (int *)param_1[0x18];
  if (piVar2 != (int *)0x0) {
    param_1[0x18] = 0;
    FUN_00571db0(piVar2,param_1[0x19],param_1[0x1a],param_1[0x1b],param_1[0x1c]);
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 8))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  FUN_00e19160((undefined4 *)param_1[0x12]);
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 8))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  param_1[9] = &PTR_FUN_013ec458;
  param_1[8] = &PTR_FUN_013eb394;
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00e19590 @ 0x00e19590 (SporeApp(V2).c:1602158) [ci_lift, frame, unknown_ret, vcall_this, vcall_this_dataflow]
undefined4 FUN_00e19590_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  local_10 = param_1;
  local_c = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  FUN_00e191a0((void *)((int)this + 0x3c),auStack_8,&local_10);
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))((void *)(param_2));
    (**(code **)(*param_2 + 8))((void *)(param_2));
  }
  this_00 = *(void **)((int)this + 0x30);
  iVar1 = *param_2;
  piVar2 = cSPUILayout_FindWindowByID(this_00,-10,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(this_00,-4,'\x01');
  (**(code **)(iVar1 + 0x10))((void *)(param_2), *(undefined4 *)((int)this + 0x2c),param_1,piVar3,piVar2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef auStack_8

// FUN_00e19630 @ 0x00e19630 (SporeApp(V2).c:1602192) [ci_lift, vcall_unknown_this]
void FUN_00e19630_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(param_1 + 0x44); piVar2 != (int *)(param_1 + 0x40);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    (**(code **)(*(int *)piVar2[5] + 0x14))();
  }
  FUN_00e19160(*(undefined4 **)(param_1 + 0x48));
  iVar1 = param_1 + 0x40;
  *(int *)(param_1 + 0x44) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}

// FUN_00e19680 @ 0x00e19680 (SporeApp(V2).c:1602214) [frame, vcall_this]
undefined4 * FUN_00e19680(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  *param_1 = &PTR_purecall_01442690;
  local_4 = param_1;
  FUN_00b5b960(param_1 + 1);
  param_1[8] = &PTR_FUN_013eb394;
  param_1[9] = &PTR_FUN_013ec458;
  param_1[10] = 0;
  *param_1 = &PTR_LAB_01480158;
  param_1[1] = &PTR_LAB_01480108;
  param_1[2] = &PTR_LAB_01480104;
  param_1[8] = &PTR_LAB_014800fc;
  param_1[9] = &PTR_LAB_014800ec;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  puVar1 = param_1 + 8;
  puVar2 = param_1 + 0x10;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *puVar2 = puVar2;
  param_1[0x11] = puVar2;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  puVar2 = param_1 + 0x1d;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *puVar2 = puVar2;
  param_1[0x1e] = puVar2;
  local_4 = (undefined4 *)0x65ff54a;
  piVar3 = (int *)SP_MessageServer();
  param_1[0x18] = piVar3;
  param_1[0x19] = puVar1;
  param_1[0x1a] = &local_4;
  param_1[0x1b] = 1;
  param_1[0x1c] = 0;
  if ((piVar3 != (int *)0x0) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), puVar1,local_4);
  }
  return param_1;
}
#undef local_4

// FUN_00e19760 @ 0x00e19760 (SporeApp(V2).c:1602272)
undefined4 * FUN_00e19760(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e193f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e19780 @ 0x00e19780 (SporeApp(V2).c:1602284) [vcall_this]
void FUN_00e19780(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067de20();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), "missionlog");
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_00e30dc0(*(int *)(param_1 + 0x5c));
    piVar1 = *(int **)(param_1 + 0x5c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 0xc))((void *)(*(int *)(param_1 + 0x58)), 1);
    piVar1 = *(int **)(param_1 + 0x58);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_00e19630(param_1);
  if (*(void **)(param_1 + 0x30) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x30),'\x01');
    piVar1 = *(int **)(param_1 + 0x30);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
                    // WARNING: Could not recover jumptable at 0x00e19812. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00e19850 @ 0x00e19850 (SporeApp(V2).c:1602331) [vcall_this]
uint FUN_00e19850(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  
  FUN_00e19780((int)this);
  *(int *)((int)this + 0x2c) = param_1;
  switch(param_1 + 0xfe9ab400U) {
  case 0: ;
    FUN_00e188b0(this,0x375e8335);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe8,&DAT_013f6b3c,0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00e1f390(puVar3);
    }
    FUN_00e19590(this,0xfffffff1,piVar4);
    uVar6 = 0xfffffff1;
    goto LAB_00e198b8;
  case 1: ;
    FUN_00e188b0(this,0x2a843c80);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe8,&DAT_013f6b3c,0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00e1f390(puVar3);
    }
    FUN_00e19590(this,0xfffffff1,piVar4);
    break;
  case 2: ;
    FUN_00e188b0(this,0x71b4193f);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe8,&DAT_013f6b3c,0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00e1f390(puVar3);
    }
    FUN_00e19590(this,0xfffffff1,piVar4);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe8,&DAT_013f6b3c,0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00e1f390(puVar3);
    }
    FUN_00e19590(this,0x6722bd6,piVar4);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,&DAT_013f6b3c,0);
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = FUN_00e1b2d0(puVar3);
      FUN_00e19590(this,0xfffffff2,piVar4);
      uVar6 = 0xfffffff2;
      goto LAB_00e198b8;
    }
    goto LAB_00e19996;
  default: ;
    return param_1 + 0xfe9ab400U & 0xffffff00;
  case 4: ;
    FUN_00e188b0(this,0x5f7781f5);
    break;
  case 5: ;
    FUN_00e188b0(this,-0x264f6263);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,&DAT_013f6b3c,0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00e1b2d0(puVar3);
    }
    FUN_00e19590(this,0xfffffff2,piVar4);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,&DAT_013f6b3c,0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_01064a30(puVar3);
    }
    FUN_00e19590(this,0xfffffff3,piVar4);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x150,&DAT_013f6b3c,0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_0107ae70(puVar3);
    }
    FUN_00e19590(this,0xfffffff5,piVar4);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1b0,&DAT_013f6b3c,0);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00e19590(this,0xfffffff4,(int *)0x0);
      uVar6 = 0xfffffff2;
    }
    else {
      piVar4 = UB_f01063360(puVar3);
      FUN_00e19590(this,0xfffffff4,piVar4);
      uVar6 = 0xfffffff2;
    }
    goto LAB_00e198b8;
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,&DAT_013f6b3c,0);
  if (puVar3 == (undefined4 *)0x0) {
LAB_00e19996: ;
    FUN_00e19590(this,0xfffffff2,(int *)0x0);
    uVar6 = 0xfffffff2;
  }
  else {
    piVar4 = FUN_00e1b2d0(puVar3);
    FUN_00e19590(this,0xfffffff2,piVar4);
    uVar6 = 0xfffffff2;
  }
LAB_00e198b8: ;
  FUN_00e18cb0(this,uVar6);
  iVar2 = FUN_0067de20();
  if ((iVar2 != 0) &&
     (puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013f6b3c,0), puVar3 != (undefined4 *)0x0)) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
    *puVar3 = &PTR_LAB_01480078;
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"UI/cUIFlashWindowManager",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00e31050(puVar3);
  }
  piVar1 = *(int **)((int)this + 0x5c);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 0x5c) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uVar5 = FUN_00e2f370(*(int *)((int)this + 0x5c));
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00e19cd0 @ 0x00e19cd0 (SporeApp(V2).c:1602478) [vcall_this]
undefined4 FUN_00e19cd0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2aa5ada);
    return uVar1;
  }
  return 0;
}

// FUN_00e19cf0 @ 0x00e19cf0 (SporeApp(V2).c:1602492) [vcall_this]
undefined4 FUN_00e19cf0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x14066ce5);
    return uVar1;
  }
  return 0;
}

// FUN_00e19d10 @ 0x00e19d10 (SporeApp(V2).c:1602506)
void FUN_00e19d10(void *this, int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00810070(*(int *)((int)this + 0x18));
  if (((char)uVar1 != '\0') && (*(void **)((int)this + 0x6c) != (void *)0x0)) {
    FUN_00663350(*(void **)((int)this + 0x6c),param_1);
    return;
  }
  return;
}

// FUN_00e1a1a0 @ 0x00e1a1a0 (SporeApp(V2).c:1602798)
undefined4 FUN_00e1a1a0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x90);
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x44) + iVar1 * 4);
  }
  return 0;
}

// FUN_00e1a1d0 @ 0x00e1a1d0 (SporeApp(V2).c:1602812) [vcall_this]
void FUN_00e1a1d0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (uVar6 = FUN_00e19dd0(piVar1,(int *)piVar4[-1]), (char)uVar6 != '\0'))) {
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

// FUN_00e1a2a0 @ 0x00e1a2a0 (SporeApp(V2).c:1602865) [vcall_this]
void FUN_00e1a2a0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    uVar6 = FUN_00e19dd0(piVar1,(int *)param_1[-1]);
    cVar5 = (char)uVar6;
    piVar4 = param_1;
    while (cVar5 != '\0') {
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
      uVar6 = FUN_00e19dd0(piVar1,(int *)piVar4[-2]);
      piVar4 = piVar4 + -1;
      cVar5 = (char)uVar6;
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
  return;
}

// FUN_00e1a370 @ 0x00e1a370 (SporeApp(V2).c:1602918) [vcall_this]
void FUN_00e1a370(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 && (bVar6 = FUN_00e19d30(piVar1,(int *)piVar4[-1]), bVar6))) {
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

// FUN_00e1a440 @ 0x00e1a440 (SporeApp(V2).c:1602970) [vcall_this]
void FUN_00e1a440(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    bVar4 = FUN_00e19d30(piVar1,(int *)param_1[-1]);
    piVar5 = param_1;
    piVar6 = param_1;
    if (bVar4) {
      do {
        piVar6 = piVar5 + -1;
        piVar2 = (int *)*piVar6;
        piVar3 = (int *)*piVar5;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar5 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        bVar4 = FUN_00e19d30(piVar1,(int *)piVar5[-2]);
        piVar5 = piVar6;
      } while (bVar4);
    }
    piVar5 = (int *)*piVar6;
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar6 = (int)piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00e1a510 @ 0x00e1a510 (SporeApp(V2).c:1603025) [vcall_this]
void FUN_00e1a510(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 && (bVar6 = FUN_00e19f60(piVar1,(int *)piVar4[-1]), bVar6))) {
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

// FUN_00e1a5e0 @ 0x00e1a5e0 (SporeApp(V2).c:1603077) [vcall_this]
void FUN_00e1a5e0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    bVar4 = FUN_00e19f60(piVar1,(int *)param_1[-1]);
    piVar5 = param_1;
    piVar6 = param_1;
    if (bVar4) {
      do {
        piVar6 = piVar5 + -1;
        piVar2 = (int *)*piVar6;
        piVar3 = (int *)*piVar5;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar5 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        bVar4 = FUN_00e19f60(piVar1,(int *)piVar5[-2]);
        piVar5 = piVar6;
      } while (bVar4);
    }
    piVar5 = (int *)*piVar6;
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar6 = (int)piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00e1a6b0 @ 0x00e1a6b0 (SporeApp(V2).c:1603132) [vcall_this]
void FUN_00e1a6b0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (uVar6 = FUN_00e1a040(piVar1,(int *)piVar4[-1]), (char)uVar6 != '\0'))) {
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

// FUN_00e1a780 @ 0x00e1a780 (SporeApp(V2).c:1603185) [vcall_this]
void FUN_00e1a780(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined4 uVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    uVar6 = FUN_00e1a040(piVar1,(int *)param_1[-1]);
    cVar5 = (char)uVar6;
    piVar4 = param_1;
    while (cVar5 != '\0') {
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
      uVar6 = FUN_00e1a040(piVar1,(int *)piVar4[-2]);
      piVar4 = piVar4 + -1;
      cVar5 = (char)uVar6;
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
  return;
}

// FUN_00e1a850 @ 0x00e1a850 (SporeApp(V2).c:1603238) [ci_lift]
undefined4 * FUN_00e1a850_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  uint uVar1;
  
  uVar1 = FUN_00e19dd0((int *)*param_1,(int *)*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00e19dd0((int *)*param_1,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = FUN_00e19dd0((int *)*param_2,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = FUN_00e19dd0((int *)*param_2,(int *)*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00e19dd0((int *)*param_1,(int *)*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00e1a8d0 @ 0x00e1a8d0 (SporeApp(V2).c:1603269) [ci_lift]
undefined4 * FUN_00e1a8d0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  bool bVar1;
  
  bVar1 = FUN_00e19d30((int *)*param_1,(int *)*param_2);
  if (bVar1) {
    bVar1 = FUN_00e19d30((int *)*param_2,(int *)*param_3);
    if (!bVar1) {
      bVar1 = FUN_00e19d30((int *)*param_1,(int *)*param_3);
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    bVar1 = FUN_00e19d30((int *)*param_1,(int *)*param_3);
    if (bVar1) {
      return param_1;
    }
    bVar1 = FUN_00e19d30((int *)*param_2,(int *)*param_3);
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_00e1a950 @ 0x00e1a950 (SporeApp(V2).c:1603300) [ci_lift]
undefined4 * FUN_00e1a950_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  bool bVar1;
  
  bVar1 = FUN_00e19f60((int *)*param_1,(int *)*param_2);
  if (bVar1) {
    bVar1 = FUN_00e19f60((int *)*param_2,(int *)*param_3);
    if (!bVar1) {
      bVar1 = FUN_00e19f60((int *)*param_1,(int *)*param_3);
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    bVar1 = FUN_00e19f60((int *)*param_1,(int *)*param_3);
    if (bVar1) {
      return param_1;
    }
    bVar1 = FUN_00e19f60((int *)*param_2,(int *)*param_3);
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_00e1a9d0 @ 0x00e1a9d0 (SporeApp(V2).c:1603331) [ci_lift]
undefined4 * FUN_00e1a9d0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00e1a040((int *)*param_1,(int *)*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00e1a040((int *)*param_1,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = FUN_00e1a040((int *)*param_2,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = FUN_00e1a040((int *)*param_2,(int *)*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00e1a040((int *)*param_1,(int *)*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00e1aa50 @ 0x00e1aa50 (SporeApp(V2).c:1603362) [ci_lift, vcall_this]
void FUN_00e1aa50_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    uVar4 = FUN_00e19dd0(*(int **)(param_1 + param_3 * 4),param_4);
    if ((char)uVar4 == '\0') break;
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
                    // WARNING: Could not recover jumptable at 0x00e1aaf6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00e1ab00 @ 0x00e1ab00 (SporeApp(V2).c:1603407) [ci_lift, vcall_this]
void FUN_00e1ab00_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    bVar4 = FUN_00e19d30(*(int **)(param_1 + param_3 * 4),param_4);
    if (!bVar4) break;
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
                    // WARNING: Could not recover jumptable at 0x00e1aba6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00e1abb0 @ 0x00e1abb0 (SporeApp(V2).c:1603452) [ci_lift, vcall_this]
void FUN_00e1abb0_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    bVar4 = FUN_00e19f60(*(int **)(param_1 + param_3 * 4),param_4);
    if (!bVar4) break;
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
                    // WARNING: Could not recover jumptable at 0x00e1ac56. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00e1ac60 @ 0x00e1ac60 (SporeApp(V2).c:1603497) [ci_lift, vcall_this]
void FUN_00e1ac60_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    uVar4 = FUN_00e1a040(*(int **)(param_1 + param_3 * 4),param_4);
    if ((char)uVar4 == '\0') break;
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
                    // WARNING: Could not recover jumptable at 0x00e1ad06. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00e1ad10 @ 0x00e1ad10 (SporeApp(V2).c:1603542) [vcall_this, vcall_this_explicit]
void FUN_00e1ad10(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined4 param_6)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    uVar3 = FUN_00e19dd0(*(int **)(param_1 + param_4 * 4),*(int **)(param_1 + -4 + param_4 * 4));
    if ((char)uVar3 != '\0') {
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
    (**(code **)*param_5)(param_5,param_6);
  }
  FUN_00e1aa50(param_1,param_2,iVar4,piVar5);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1ade3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 4))((void *)(param_5));
    return;
  }
  return;
}

// FUN_00e1adf0 @ 0x00e1adf0 (SporeApp(V2).c:1603603) [vcall_this, vcall_this_explicit]
void FUN_00e1adf0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined4 param_6)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    bVar3 = FUN_00e19d30(*(int **)(param_1 + param_4 * 4),*(int **)(param_1 + -4 + param_4 * 4));
    if (bVar3) {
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
    (**(code **)*param_5)(param_5,param_6);
  }
  FUN_00e1ab00(param_1,param_2,iVar4,piVar5);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1aec3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 4))((void *)(param_5));
    return;
  }
  return;
}

// FUN_00e1aed0 @ 0x00e1aed0 (SporeApp(V2).c:1603664) [vcall_this, vcall_this_explicit]
void FUN_00e1aed0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined4 param_6)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    bVar3 = FUN_00e19f60(*(int **)(param_1 + param_4 * 4),*(int **)(param_1 + -4 + param_4 * 4));
    if (bVar3) {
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
    (**(code **)*param_5)(param_5,param_6);
  }
  FUN_00e1abb0(param_1,param_2,iVar4,piVar5);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1afa3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 4))((void *)(param_5));
    return;
  }
  return;
}

// FUN_00e1afb0 @ 0x00e1afb0 (SporeApp(V2).c:1603725) [vcall_this, vcall_this_explicit]
void FUN_00e1afb0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined4 param_6)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    uVar3 = FUN_00e1a040(*(int **)(param_1 + param_4 * 4),*(int **)(param_1 + -4 + param_4 * 4));
    if ((char)uVar3 != '\0') {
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
    (**(code **)*param_5)(param_5,param_6);
  }
  FUN_00e1ac60(param_1,param_2,iVar4,piVar5);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1b083. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 4))((void *)(param_5));
    return;
  }
  return;
}

// FUN_00e1b090 @ 0x00e1b090 (SporeApp(V2).c:1603786) [vcall_this]
void FUN_00e1b090(int *param_1, int param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00e1ad10((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1b10e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e1b120 @ 0x00e1b120 (SporeApp(V2).c:1603824) [vcall_this]
void FUN_00e1b120(int *param_1, int param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00e1adf0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1b19e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e1b1b0 @ 0x00e1b1b0 (SporeApp(V2).c:1603862) [vcall_this]
void FUN_00e1b1b0(int *param_1, int param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00e1aed0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1b22e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e1b240 @ 0x00e1b240 (SporeApp(V2).c:1603900) [vcall_this]
void FUN_00e1b240(int *param_1, int param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00e1afb0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1b2be. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e1b2d0 @ 0x00e1b2d0 (SporeApp(V2).c:1603938)
undefined4 * FUN_00e1b2d0(undefined4 *param_1)
{
  FUN_00e18bb0(param_1);
  *param_1 = &PTR_FUN_01480240;
  param_1[2] = &PTR_FUN_01480224;
  param_1[3] = &PTR_LAB_0148021c;
  param_1[0x10] = &PTR_pfnAPC_010829f0_01480210;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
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
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x23] = 0x67a2ae0;
  param_1[0x24] = 0xffffffff;
  return param_1;
}

// FUN_00e1b380 @ 0x00e1b380 (SporeApp(V2).c:1603970) [vcall_this]
void FUN_00e1b380(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00e1ad10(param_1,iVar2,iVar1,iVar2,piVar3,uVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00e1b3d0 @ 0x00e1b3d0 (SporeApp(V2).c:1603996)
void FUN_00e1b3d0(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00e1b090(param_1,param_2,param_3);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00e1b420 @ 0x00e1b420 (SporeApp(V2).c:1604010) [vcall_this]
void FUN_00e1b420(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00e1adf0(param_1,iVar2,iVar1,iVar2,piVar3,uVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00e1b470 @ 0x00e1b470 (SporeApp(V2).c:1604036)
void FUN_00e1b470(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00e1b120(param_1,param_2,param_3);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00e1b4c0 @ 0x00e1b4c0 (SporeApp(V2).c:1604050) [vcall_this]
void FUN_00e1b4c0(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00e1aed0(param_1,iVar2,iVar1,iVar2,piVar3,uVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00e1b510 @ 0x00e1b510 (SporeApp(V2).c:1604076)
void FUN_00e1b510(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00e1b1b0(param_1,param_2,param_3);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00e1b560 @ 0x00e1b560 (SporeApp(V2).c:1604090) [vcall_this]
void FUN_00e1b560(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00e1afb0(param_1,iVar2,iVar1,iVar2,piVar3,uVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00e1b5b0 @ 0x00e1b5b0 (SporeApp(V2).c:1604116)
void FUN_00e1b5b0(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00e1b240(param_1,param_2,param_3);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00e1b600 @ 0x00e1b600 (SporeApp(V2).c:1604130) [ci_lift, vcall_this]
int * FUN_00e1b600_ghidra(int *param_1, int *param_2, int *param_3)
{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  while( true ) {
    while (uVar2 = FUN_00e19dd0((int *)*param_1,param_3), (char)uVar2 != '\0') {
      param_1 = param_1 + 1;
    }
    uVar2 = FUN_00e19dd0(param_3,(int *)param_2[-1]);
    cVar1 = (char)uVar2;
    piVar3 = param_2;
    while (param_2 = piVar3 + -1, cVar1 != '\0') {
      uVar2 = FUN_00e19dd0(param_3,(int *)piVar3[-2]);
      piVar3 = param_2;
      cVar1 = (char)uVar2;
    }
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00e1b690 @ 0x00e1b690 (SporeApp(V2).c:1604161) [vcall_this]
void FUN_00e1b690(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  FUN_00e1b380((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    uVar3 = FUN_00e19dd0((int *)*piVar4,(int *)*param_1);
    if ((char)uVar3 != '\0') {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar5 = (int *)*param_1;
      piVar2 = (int *)*piVar4;
      if (piVar5 != piVar2) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *piVar4 = (int)piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar5 = piVar1;
      uVar6 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_00e1ad10((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar5,uVar6);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_00e1b3d0(param_1,(int)param_2,param_4);
  return;
}

// FUN_00e1b770 @ 0x00e1b770 (SporeApp(V2).c:1604207) [ci_lift, vcall_this]
int * FUN_00e1b770_ghidra(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  bool bVar2;
  
  while( true ) {
    while( true ) {
      bVar2 = FUN_00e19d30((int *)*param_1,param_3);
      if (!bVar2) break;
      param_1 = param_1 + 1;
    }
    piVar1 = param_2 + -1;
    param_2 = param_2 + -1;
    bVar2 = FUN_00e19d30(param_3,(int *)*piVar1);
    if (bVar2) {
      do {
        piVar1 = param_2 + -1;
        param_2 = param_2 + -1;
        bVar2 = FUN_00e19d30(param_3,(int *)*piVar1);
      } while (bVar2);
    }
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00e1b800 @ 0x00e1b800 (SporeApp(V2).c:1604241) [vcall_this]
void FUN_00e1b800(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  FUN_00e1b420((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    bVar3 = FUN_00e19d30((int *)*piVar4,(int *)*param_1);
    if (bVar3) {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar5 = (int *)*param_1;
      piVar2 = (int *)*piVar4;
      if (piVar5 != piVar2) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *piVar4 = (int)piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar5 = piVar1;
      uVar6 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_00e1adf0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar5,uVar6);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_00e1b470(param_1,(int)param_2,param_4);
  return;
}

// FUN_00e1b8e0 @ 0x00e1b8e0 (SporeApp(V2).c:1604287) [ci_lift, vcall_this]
int * FUN_00e1b8e0_ghidra(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  bool bVar2;
  
  while( true ) {
    while( true ) {
      bVar2 = FUN_00e19f60((int *)*param_1,param_3);
      if (!bVar2) break;
      param_1 = param_1 + 1;
    }
    piVar1 = param_2 + -1;
    param_2 = param_2 + -1;
    bVar2 = FUN_00e19f60(param_3,(int *)*piVar1);
    if (bVar2) {
      do {
        piVar1 = param_2 + -1;
        param_2 = param_2 + -1;
        bVar2 = FUN_00e19f60(param_3,(int *)*piVar1);
      } while (bVar2);
    }
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00e1b970 @ 0x00e1b970 (SporeApp(V2).c:1604321) [vcall_this]
void FUN_00e1b970(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  FUN_00e1b4c0((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    bVar3 = FUN_00e19f60((int *)*piVar4,(int *)*param_1);
    if (bVar3) {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar5 = (int *)*param_1;
      piVar2 = (int *)*piVar4;
      if (piVar5 != piVar2) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *piVar4 = (int)piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar5 = piVar1;
      uVar6 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_00e1aed0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar5,uVar6);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_00e1b510(param_1,(int)param_2,param_4);
  return;
}

// FUN_00e1ba50 @ 0x00e1ba50 (SporeApp(V2).c:1604367) [ci_lift, vcall_this]
int * FUN_00e1ba50_ghidra(int *param_1, int *param_2, int *param_3)
{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  while( true ) {
    while (uVar2 = FUN_00e1a040((int *)*param_1,param_3), (char)uVar2 != '\0') {
      param_1 = param_1 + 1;
    }
    uVar2 = FUN_00e1a040(param_3,(int *)param_2[-1]);
    cVar1 = (char)uVar2;
    piVar3 = param_2;
    while (param_2 = piVar3 + -1, cVar1 != '\0') {
      uVar2 = FUN_00e1a040(param_3,(int *)piVar3[-2]);
      piVar3 = param_2;
      cVar1 = (char)uVar2;
    }
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00e1bae0 @ 0x00e1bae0 (SporeApp(V2).c:1604398) [vcall_this]
void FUN_00e1bae0(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_00e1b560((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    uVar3 = FUN_00e1a040((int *)*piVar4,(int *)*param_1);
    if ((char)uVar3 != '\0') {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar5 = (int *)*param_1;
      piVar2 = (int *)*piVar4;
      if (piVar5 != piVar2) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *piVar4 = (int)piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar5 = piVar1;
      uVar3 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_00e1afb0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar5,uVar3);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_00e1b5b0(param_1,(int)param_2,param_4);
  return;
}

// FUN_00e1c570 @ 0x00e1c570 (SporeApp(V2).c:1604852) [vcall_this_explicit]
void FUN_00e1c570(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    uVar3 = param_4;
    piVar2 = FUN_00e1a850(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(piVar2,uVar3);
    }
    piVar2 = FUN_00e1b600(param_1,param_2,piVar2);
    param_3 = param_3 + -1;
    FUN_00e1c570(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00e1b690(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00e1c610 @ 0x00e1c610 (SporeApp(V2).c:1604883) [vcall_this_explicit]
void FUN_00e1c610(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    uVar3 = param_4;
    piVar2 = FUN_00e1a8d0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(piVar2,uVar3);
    }
    piVar2 = FUN_00e1b770(param_1,param_2,piVar2);
    param_3 = param_3 + -1;
    FUN_00e1c610(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00e1b800(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00e1c6b0 @ 0x00e1c6b0 (SporeApp(V2).c:1604914) [vcall_this_explicit]
void FUN_00e1c6b0(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    uVar3 = param_4;
    piVar2 = FUN_00e1a950(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(piVar2,uVar3);
    }
    piVar2 = FUN_00e1b8e0(param_1,param_2,piVar2);
    param_3 = param_3 + -1;
    FUN_00e1c6b0(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00e1b970(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00e1c750 @ 0x00e1c750 (SporeApp(V2).c:1604945) [vcall_this_explicit]
void FUN_00e1c750(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    uVar3 = param_4;
    piVar2 = FUN_00e1a9d0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(piVar2,uVar3);
    }
    piVar2 = FUN_00e1ba50(param_1,param_2,piVar2);
    param_3 = param_3 + -1;
    FUN_00e1c750(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00e1bae0(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00e1c7f0 @ 0x00e1c7f0 (SporeApp(V2).c:1604976) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e1c7f0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  else {
    FUN_00aea5d0(this,piVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e1c830 @ 0x00e1c830 (SporeApp(V2).c:1605002) [ci_lift, unknown_ret]
undefined4 FUN_00e1c830_ghidra(int *param_1, int *param_2, undefined4 param_3)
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
    FUN_00e1c570(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00e1a1d0(param_1,param_1 + 0x1c);
      FUN_00e1a2a0(param_1 + 0x1c,param_2);
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00e1a1d0(param_1,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e1c8b0 @ 0x00e1c8b0 (SporeApp(V2).c:1605028)
void FUN_00e1c8b0(int *param_1, int *param_2, undefined4 param_3)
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
    FUN_00e1c610(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00e1a370(param_1,param_1 + 0x1c);
      FUN_00e1a440(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00e1a370(param_1,param_2);
  }
  return;
}

// FUN_00e1c930 @ 0x00e1c930 (SporeApp(V2).c:1605054)
void FUN_00e1c930(int *param_1, int *param_2, undefined4 param_3)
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
    FUN_00e1c6b0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00e1a510(param_1,param_1 + 0x1c);
      FUN_00e1a5e0(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00e1a510(param_1,param_2);
  }
  return;
}

// FUN_00e1c9b0 @ 0x00e1c9b0 (SporeApp(V2).c:1605080)
void FUN_00e1c9b0(int *param_1, int *param_2, undefined4 param_3)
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
    FUN_00e1c750(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00e1a6b0(param_1,param_1 + 0x1c);
      FUN_00e1a780(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00e1a6b0(param_1,param_2);
  }
  return;
}

// FUN_00e1ca30 @ 0x00e1ca30 (SporeApp(V2).c:1605106) [vcall_this]
void FUN_00e1ca30(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x78);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x7c),*(int *)(param_1 + 0x80),
                 *(uint *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88));
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_006657a0(*(int *)(param_1 + 0x70));
    piVar2 = *(int **)(param_1 + 0x70);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_006657a0(*(int *)(param_1 + 0x74));
    piVar2 = *(int **)(param_1 + 0x74);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x68) + 0x20))((void *)(*(int *)(param_1 + 0x68)));
    piVar2 = *(int **)(param_1 + 0x68);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 100) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 100) + 8))((void *)(*(int *)(param_1 + 100)));
    iVar1 = *(int *)(param_1 + 100);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 100) = 0;
      (**(code **)(*(int *)(iVar1 + 0x10) + 4))((void *)(iVar1 + 0x10));
    }
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_00e2ed40(*(int *)(param_1 + 0x60));
    piVar2 = *(int **)(param_1 + 0x60);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  FUN_00e25bd0((void *)(param_1 + 0x44),*(int **)(param_1 + 0x44),*(int **)(param_1 + 0x48));
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_006628d0(*(int *)(param_1 + 0x6c));
    piVar2 = *(int **)(param_1 + 0x6c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_0082a450(*(int *)(param_1 + 0x58));
    piVar2 = *(int **)(param_1 + 0x58);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5ee1ee0,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1 + 8);
    }
  }
  FUN_00e18810(param_1);
  return;
}

// FUN_00e1cb80 @ 0x00e1cb80 (SporeApp(V2).c:1605187)
void FUN_00e1cb80(int *param_1, int *param_2, undefined4 param_3)
{
  FUN_00e1c8b0(param_1,param_2,param_3);
  return;
}

// FUN_00e1cba0 @ 0x00e1cba0 (SporeApp(V2).c:1605196) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e1cba0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01480240;
  param_1[2] = &PTR_FUN_01480224;
  param_1[3] = &PTR_LAB_0148021c;
  param_1[0x10] = &PTR_pfnAPC_010829f0_01480210;
  FUN_00e1ca30((int)param_1);
  piVar1 = (int *)param_1[0x1e];
  if (piVar1 != (int *)0x0) {
    param_1[0x1e] = 0;
    FUN_00571db0(piVar1,param_1[0x1f],param_1[0x20],param_1[0x21],param_1[0x22]);
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 0xc))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 0xc))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if (param_1[0x19] != 0) {
    (**(code **)(*(int *)(param_1[0x19] + 0x10) + 4))((void *)(param_1[0x19] + 0x10));
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 8))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 8))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  FUN_00ae6970(param_1 + 0x11);
  FUN_00e18980(param_1);
  return;
}

// FUN_00e1cc80 @ 0x00e1cc80 (SporeApp(V2).c:1605242) [ci_lift, regvars, stackref, vcall_this]
void FUN_00e1cc80_ghidra(void *this, int *param_1, int *param_2)
{
  undefined4 stack0xffffffec;
  int iVar1;
  void *this_00;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  
  (**(code **)(*(int *)this + 0x14))((void *)(this));
  FUN_00e186d0(this,(int)param_1,param_2);
  if (*(int *)((int)this + 0x18) != 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,&DAT_013f6b3c,0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00663040(puVar3);
    }
    piVar9 = *(int **)((int)this + 0x6c);
    if (piVar4 != piVar9) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x6c) = piVar4;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    this_00 = *(void **)((int)this + 0x6c);
    piVar9 = (int *)0x0;
    uVar8 = 0;
    uVar7 = 0x215ee951;
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x519ab80,'\x01');
    FUN_00663860(this_00,piVar4,uVar7,uVar8,piVar9);
    piVar9 = (int *)FUN_00662a40(*(void **)((int)this + 0x6c),-0x61a13331);
    piVar4 = *(int **)((int)this + 0x70);
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))((void *)(piVar9));
      }
      *(int **)((int)this + 0x70) = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      }
    }
    piVar9 = (int *)FUN_00662a40(*(void **)((int)this + 0x6c),-0x768a8926);
    piVar4 = *(int **)((int)this + 0x74);
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))((void *)(piVar9));
      }
      *(int **)((int)this + 0x74) = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x519cac8,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"UI/cSPUIScrollFrameVertical",0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = FUN_0082a040(puVar3);
      }
      piVar5 = *(int **)((int)this + 0x58);
      if (piVar9 != piVar5) {
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
        }
        *(int **)((int)this + 0x58) = piVar9;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      cVar2 = FUN_0082a140(*(void **)((int)this + 0x58),-0x51082946,1);
      if (cVar2 != '\0') {
        piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
        piVar9 = *(int **)(*(int *)((int)this + 0x58) + 0x10);
        (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), piVar9);
        (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        FUN_0082a4e0(*(int *)((int)this + 0x58));
        (**(code **)(*piVar9 + 0x6c))((void *)(piVar9), &stack0xffffffec);
        (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), piVar4);
        (**(code **)(*param_1 + 0xd8))((void *)(param_1), piVar4);
        (**(code **)(*piVar4 + 0x70))((void *)(piVar4), 0,0);
      }
    }
    piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x67a2ae0,'\x01');
    if (piVar9 != (int *)0x0) {
      (**(code **)*piVar9)((void *)(piVar9));
      (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 4,1);
      *(undefined4 *)((int)this + 0x8c) = 0x67a2ae0;
    }
    if (*(int *)((int)this + 0x70) != 0) {
      FUN_006657a0(*(int *)((int)this + 0x70));
    }
    if (*(int *)((int)this + 0x74) != 0) {
      FUN_006657a0(*(int *)((int)this + 0x74));
    }
    FUN_00e25bd0((void *)((int)this + 0x44),*(int **)((int)this + 0x44),*(int **)((int)this + 0x48))
    ;
    FUN_00e1bbc0(this);
    iVar1 = (int)this + 0xc;
    piVar5 = (int *)SP_MessageServer();
    *(int **)((int)this + 0x78) = piVar5;
    *(int *)((int)this + 0x7c) = iVar1;
    *(undefined4 **)((int)this + 0x80) = &DAT_014802a8;
    *(undefined4 *)((int)this + 0x84) = 5;
    *(undefined4 *)((int)this + 0x88) = 0;
    if ((piVar5 != (int *)0x0) && (iVar1 != 0)) {
      uVar6 = 0;
      do {
        (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar1,*(undefined4 *)((int)&DAT_014802a8 + uVar6));
        uVar6 = uVar6 + 4;
      } while (uVar6 < 0x14);
    }
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}

// FUN_00e1cfb0 @ 0x00e1cfb0 (SporeApp(V2).c:1605378) [ci_lift]
void FUN_00e1cfb0_ghidra(int *param_1)
{
  int iVar1;
  void *this;
  char cVar2;
  char cVar3;
  
  if ((void *)param_1[0x1b] != (void *)0x0) {
    FUN_00662920((void *)param_1[0x1b],0);
  }
  if (param_1[0x1c] != 0) {
    FUN_006657a0(param_1[0x1c]);
  }
  if (param_1[0x1d] != 0) {
    FUN_006657a0(param_1[0x1d]);
  }
  FUN_00e25bd0(param_1 + 0x11,(int *)param_1[0x11],(int *)param_1[0x12]);
  FUN_00e1bbc0(param_1);
  iVar1 = FUN_0067cac0();
  if (iVar1 != 0) {
    cVar3 = '\x01';
    cVar2 = '\x01';
    this = (void *)FUN_0067cac0();
    FUN_0067c420(this,cVar2,cVar3);
  }
  FUN_00e18a30((int)param_1);
  return;
}

// FUN_00e1d5f0 @ 0x00e1d5f0 (SporeApp(V2).c:1605699)
undefined4 * FUN_00e1d5f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e1cba0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e1d610 @ 0x00e1d610 (SporeApp(V2).c:1605711) [ci_lift, code_label, frame, vcall_this]
void FUN_00e1d610_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00e1d6e3();
  int iVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char cVar6;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_00e18860((int)this);
  iVar1 = FUN_0067cac0();
  if (iVar1 != 0) {
    cVar6 = '\x01';
    cVar5 = '\0';
    this_00 = (void *)FUN_0067cac0();
    FUN_0067c420(this_00,cVar5,cVar6);
  }
  FUN_00e1d020(this);
  if (*(void **)((int)this + 0x6c) != (void *)0x0) {
    FUN_00662920(*(void **)((int)this + 0x6c),1);
  }
  SP_cString_cString_df0910(local_14,0x8b96f855,0x60c9908);
  SP_cString_c_str((int)local_14);
  FUN_00e18890((int)this);
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x34066a80);
    if (iVar1 != 0) {
      iVar4 = 0;
      iVar3 = *(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 2;
      if (0 < iVar3) {
        piVar2 = *(int **)((int)this + 0x44);
        do {
          if (iVar1 == *piVar2) {
            *(int *)((int)this + 0x90) = iVar4;
          }
          iVar4 = iVar4 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar4 < iVar3);
      }
      piVar2 = (int *)FUN_006646c0(*(void **)((int)this + 0x70),*(int *)((int)this + 0x90) + 0x6146391);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)FUN_006646c0(*(void **)((int)this + 0x74),*(int *)((int)this + 0x90) + 0x6146391
                                    );
        if (piVar2 != (int *)0x0) goto LAB_00e1d6e3;
      }
      else {
    LAB_00e1d6e3: ;
        FUN_00662c10(*(void **)((int)this + 0x6c),piVar2);
      }
      FUN_00e1bbc0(this);
    }
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14

// FUN_00e1dae0 @ 0x00e1dae0 (SporeApp(V2).c:1605898) [vcall_this]
void FUN_00e1dae0(int param_1)
{
  void *this;
  int *piVar1;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    this = (void *)(param_1 + 8);
    cSPUILayout_Init_fb5740(this,L"ScenarioNameCaptain",0x40464100,'\x01',0x5b598fa);
    piVar1 = cSPUILayout_FindWindowByID(this,0x7d4c266,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
      FUN_008099a0(piVar1,param_1 + 4,'\x01');
      piVar1 = cSPUILayout_FindWindowByID(this,0x7d4de46,'\x01');
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
      }
    }
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  return;
}

// FUN_00e1db60 @ 0x00e1db60 (SporeApp(V2).c:1605923) [ci_lift, vcall_this]
void FUN_00e1db60_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = FUN_00b3d380();
  FUN_00b32220(iVar1);
  uVar3 = 0;
  do {
    piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 4),*(int *)((int)&DAT_014802f8 + uVar3),'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1 + -4);
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0xc);
  return;
}

// FUN_00e1dbd0 @ 0x00e1dbd0 (SporeApp(V2).c:1605945) [ci_lift, vcall_this]
void FUN_00e1dbd0_ghidra(void)
{
  int *piVar1;
  
  if (DAT_015a51d4 != '\0') {
    piVar1 = cSPUILayout_FindWindowByID(&DAT_015a51bc,0x7d4c266,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      FUN_00809c50(piVar1,0);
    }
    DAT_015a51d4 = '\0';
    FUN_00811ad0(&DAT_015a51bc,'\x01');
  }
  return;
}

// FUN_00e1dc20 @ 0x00e1dc20 (SporeApp(V2).c:1605964)
undefined4 * FUN_00e1dc20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_0148033c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_01480330;
  FUN_00811ad0((undefined4 *)((int)this + 8),'\x01');
  FUN_00811fe0((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e1dc70 @ 0x00e1dc70 (SporeApp(V2).c:1605980) [reloc_const]
void FUN_00e1dc70(void)
{
  FUN_00e1dbd0();
  FUN_00e1dae0(((int)GIMG(0x15a51b4)));
  return;
}

// FUN_00e1de60 @ 0x00e1de60 (SporeApp(V2).c:1605990) [frame]
char FUN_00e1de60(undefined1 **param_1)
{
  GHIDRA_FRAME(0x10);
  undefined1 *puVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  puVar1 = *param_1;
  cVar3 = '\0';
  uVar4 = 0;
  local_10 = &_Src_01667bac;
  local_c = (undefined2 *)&_Src_01667bac;
  local_8 = &DAT_01667bae;
  if ((int)param_1[1] - (int)puVar1 >> 1 != 0) {
    do {
      uVar2 = FUN_004f56f0(*(short *)(puVar1 + uVar4 * 2));
      if ((char)uVar2 == '\0') {
        cVar3 = '\x01';
      }
      else {
        FUN_004f6510(&local_10,*(undefined2 *)(*param_1 + uVar4 * 2));
      }
      puVar1 = *param_1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((int)param_1[1] - (int)puVar1 >> 1));
    if ((cVar3 != '\0') && (&local_10 != param_1)) {
      FUN_00423650(param_1,local_10,local_c);
    }
  }
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  return cVar3;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00e1df10 @ 0x00e1df10 (SporeApp(V2).c:1606031) [ci_lift, frame, vcall_this]
uint FUN_00e1df10_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  void *this_01;
  short *psVar6;
  undefined1 **ppuVar7;
  int iVar8;
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  this_00 = (void *)((int)this + 8);
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x7d4c266,'\x01');
  puVar4 = (undefined1 *)param_2[2];
  if (puVar4 == (undefined1 *)0x287259f6) {
    puVar4 = (undefined1 *)(**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (puVar4 == (undefined1 *)0x5a725b4) {
      ppuVar7 = &puStack_10;
      iVar8 = 0x51aa76bb;
      this_01 = (void *)FUN_004010a0();
      FUN_005ecf80(this_01,(int *)ppuVar7,iVar8);
      piVar3 = cSPUILayout_FindWindowByID(this_00,0x7d4c4be,'\x01');
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xcf428691);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x60))((void *)(piVar3), puStack_10,0);
          piVar3 = cSPUILayout_FindWindowByID(this_00,0x7d4de46,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,puStack_10 != puStack_c);
          }
        }
      }
      puVar4 = puStack_10;
      if ((2 < (int)(iStack_8 - (int)puStack_10 & 0xfffffffeU)) && (puStack_10 != (undefined1 *)0x0)
         ) {
        uVar5 = FUN_00f47380((int)puStack_10);
        return uVar5 & 0xffffff00;
      }
    }
    else if (puVar4 == (undefined1 *)0x7d4de46) {
      uVar5 = FUN_00809c50(piVar3,1);
      return uVar5 & 0xffffff00;
    }
  }
  else if (puVar4 == (undefined1 *)0x9b1552d8) {
    puVar4 = (undefined1 *)(**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (puVar4 == (undefined1 *)0x7d4c4be) {
      piVar3 = cSPUILayout_FindWindowByID(this_00,0x7d4c4be,'\x01');
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xcf428691);
      }
      psVar6 = (short *)(**(code **)(*piVar3 + 0x54))((void *)(piVar3));
      puStack_10 = (undefined1 *)0x0;
      puStack_c = (undefined1 *)0x0;
      iStack_8 = 0;
      FUN_00579a90(&puStack_10,psVar6);
      cVar2 = FUN_00e1de60(&puStack_10);
      puVar1 = puStack_10;
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x60))((void *)(piVar3), puStack_10,0);
      }
      piVar3 = cSPUILayout_FindWindowByID(this_00,0x7d4de46,'\x01');
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,puVar1 != puStack_c);
      }
      puVar4 = (undefined1 *)(iStack_8 - (int)puVar1 & 0xfffffffe);
      if ((2 < (int)puVar4) && (puVar1 != (undefined1 *)0x0)) {
        puVar4 = (undefined1 *)FUN_00f47380((int)puVar1);
      }
    }
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef puStack_10
#undef puStack_c
#undef iStack_8

// FUN_00e1e120 @ 0x00e1e120 (SporeApp(V2).c:1606116) [vcall_this]
void FUN_00e1e120(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0xc;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x5bf34455,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0xc;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x1e8c9e0,0xffffd8f1);
  FUN_00e0a5c0(param_1 + 0x4c);
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 0x24))((void *)(*(int *)(param_1 + 0xbc)));
    piVar1 = *(int **)(param_1 + 0xbc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xbc) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_006628d0(*(int *)(param_1 + 0x48));
    piVar1 = *(int **)(param_1 + 0x48);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_005c5c20(*(int *)(param_1 + 0x40));
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_00e18810(param_1);
  return;
}

// FUN_00e1e1f0 @ 0x00e1e1f0 (SporeApp(V2).c:1606169)
void FUN_00e1e1f0(int param_1)
{
  if (*(void **)(param_1 + 0x48) != (void *)0x0) {
    FUN_00662920(*(void **)(param_1 + 0x48),0);
  }
  FUN_00e18a30(param_1);
  return;
}

// FUN_00e1e210 @ 0x00e1e210 (SporeApp(V2).c:1606181)
void FUN_00e1e210(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x48) != 0) {
    uVar1 = FUN_00810070(*(int *)((int)this + 0x18));
    if ((char)uVar1 != '\0') {
      FUN_00663350(*(void **)((int)this + 0x48),param_1);
    }
  }
  return;
}

// FUN_00e1e240 @ 0x00e1e240 (SporeApp(V2).c:1606197) [vcall_this]
undefined4 * FUN_00e1e240(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
      piVar1 = (int *)param_1[2];
      param_3[2] = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e1e290 @ 0x00e1e290 (SporeApp(V2).c:1606223) [vcall_this]
int FUN_00e1e290(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 8))((void *)(*(int *)(param_1 + 8)));
    }
    param_1 = param_1 + 0xc;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e1e2d0 @ 0x00e1e2d0 (SporeApp(V2).c:1606241) [vcall_this]
void FUN_00e1e2d0(int param_1, int param_2, int param_3, uint param_4, uint param_5_, int *param_6)
{
  undefined1 param_5 = (undefined1)param_5_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  while (param_2 < param_3) {
    iVar6 = param_3 + -1 >> 1;
    puVar1 = (undefined4 *)(param_1 + iVar6 * 0xc);
    if (param_4 <= *(uint *)(param_1 + iVar6 * 0xc)) break;
    puVar2 = (undefined4 *)(param_1 + param_3 * 0xc);
    *puVar2 = *puVar1;
    *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar1 + 1);
    piVar4 = (int *)puVar1[2];
    piVar5 = (int *)puVar2[2];
    param_3 = iVar6;
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      puVar2[2] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
  }
  puVar3 = (uint *)(param_1 + param_3 * 0xc);
  *(undefined1 *)(puVar3 + 1) = param_5;
  *puVar3 = param_4;
  piVar4 = (int *)puVar3[2];
  if (param_6 != piVar4) {
    if (param_6 != (int *)0x0) {
      (**(code **)(*param_6 + 4))((void *)(param_6));
    }
    puVar3[2] = (uint)param_6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  if (param_6 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1e38d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_6 + 8))((void *)(param_6));
    return;
  }
  return;
}

// FUN_00e1e390 @ 0x00e1e390 (SporeApp(V2).c:1606296) [vcall_this]
undefined4 * FUN_00e1e390(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
    piVar1 = (int *)param_1[2];
    piVar2 = (int *)param_3[2];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      param_3[2] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e1e3f0 @ 0x00e1e3f0 (SporeApp(V2).c:1606327) [vcall_this]
undefined4 * FUN_00e1e3f0(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0xc;
    puVar3 = param_3 + -3;
    *puVar3 = *(undefined4 *)(param_2 + -0xc);
    *(undefined1 *)(param_3 + -2) = *(undefined1 *)(param_2 + -8);
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      param_3[-1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}

// FUN_00e1e450 @ 0x00e1e450 (SporeApp(V2).c:1606362) [vcall_this]
void FUN_00e1e450(undefined4 *param_1, undefined4 *param_2)
{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)param_1[2];
  uVar3 = *param_1;
  uVar1 = *(undefined1 *)(param_1 + 1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  piVar4 = (int *)param_1[2];
  piVar5 = (int *)param_2[2];
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    param_1[2] = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  *param_2 = uVar3;
  *(undefined1 *)(param_2 + 1) = uVar1;
  piVar4 = (int *)param_2[2];
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    param_2[2] = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1e4f9. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_00e1e6d0 @ 0x00e1e6d0 (SporeApp(V2).c:1606519) [vcall_this]
void FUN_00e1e6d0(uint *param_1, uint *param_2)
{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  
  puVar6 = param_1;
  if (param_1 != param_2) {
    while (puVar6 = puVar6 + 3, puVar6 != param_2) {
      piVar1 = (int *)puVar6[2];
      uVar2 = *puVar6;
      uVar7 = puVar6[1];
      puVar5 = puVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      for (; (puVar5 != param_1 && (uVar2 < puVar5[-3])); puVar5 = puVar5 + -3) {
        *puVar5 = puVar5[-3];
        *(char *)(puVar5 + 1) = (char)puVar5[-2];
        piVar3 = (int *)puVar5[-1];
        piVar4 = (int *)puVar5[2];
        if (piVar3 != piVar4) {
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          puVar5[2] = (uint)piVar3;
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 8))((void *)(piVar4));
          }
        }
      }
      *puVar5 = uVar2;
      *(char *)(puVar5 + 1) = (char)uVar7;
      piVar3 = (int *)puVar5[2];
      if (piVar1 != piVar3) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        puVar5[2] = (uint)piVar1;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00e1e7d0 @ 0x00e1e7d0 (SporeApp(V2).c:1606577) [vcall_this]
void FUN_00e1e7d0(uint *param_1, uint *param_2)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  
  if (param_1 != param_2) {
    puVar8 = param_1 + -3;
    do {
      piVar2 = (int *)puVar8[5];
      uVar3 = puVar8[3];
      uVar6 = puVar8[4];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uVar1 = *puVar8;
      puVar7 = puVar8 + 3;
      puVar9 = puVar8;
      while (uVar3 < uVar1) {
        *puVar7 = *puVar9;
        *(char *)(puVar7 + 1) = (char)puVar9[1];
        piVar4 = (int *)puVar9[2];
        piVar5 = (int *)puVar7[2];
        if (piVar4 != piVar5) {
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          puVar7[2] = (uint)piVar4;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))((void *)(piVar5));
          }
        }
        puVar9 = puVar9 + -3;
        puVar7 = puVar7 + -3;
        uVar1 = *puVar9;
      }
      *puVar7 = uVar3;
      *(char *)(puVar7 + 1) = (char)uVar6;
      piVar4 = (int *)puVar7[2];
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        puVar7[2] = (uint)piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
        }
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
      puVar7 = puVar8 + 6;
      puVar8 = puVar8 + 3;
    } while (puVar7 != param_2);
  }
  return;
}

// FUN_00e1e9e0 @ 0x00e1e9e0 (SporeApp(V2).c:1606714) [vcall_this]
void FUN_00e1e9e0(undefined4 *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  int *piVar5;
  
  uVar3 = *(uint *)(param_2 + -0xc);
  uVar4 = *(undefined1 *)(param_2 + -8);
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined4 *)(param_2 + -0xc) = *param_1;
  *(undefined1 *)(param_2 + -8) = *(undefined1 *)(param_1 + 1);
  piVar5 = *(int **)(param_2 + -4);
  piVar2 = (int *)param_1[2];
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(param_2 + -4) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  piVar5 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e1e8c0((int)param_1,0,(param_2 - (int)param_1) / 0xc + -1,0,uVar3,uVar4,piVar5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1eaa1. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e1eab0 @ 0x00e1eab0 (SporeApp(V2).c:1606758) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e1eab0_ghidra(void *this, undefined *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffdc;
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  undefined4 *unaff_EBP;
  undefined4 uVar9;
  int iVar10;
  int *unaff_ESI;
  undefined2 uVar11;
  int iVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined4 uVar15;
  int iVar16;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  (**(code **)(*(int *)this + 0x14))((void *)(this));
  iVar12 = 0;
  if (param_1 == &DAT_01654c00) {
    iVar12 = -0x5bd98cf5;
  }
  else if (param_1 == &DAT_01654c01) {
    iVar12 = -0x52a9f7f4;
  }
  else if (param_1 == &DAT_01654c02) {
    iVar12 = (-(uint)(param_2 != 0x6722bd6) & 0xc5456627) + 0x31da3cea;
  }
  piStack_20 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar8 = piStack_20;
  if (piStack_20 != (int *)0x0) {
    piStack_20 = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  uVar15 = 0x7b2c1325;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar12,0x7b2c1325,&piStack_20);
  if (unaff_ESI != (int *)0x0) {
    cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x5eea218,&stack0xffffffd8);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
      puVar4 = FUN_0041ea00(unaff_EBP);
      *(undefined4 *)((int)this + 0xd4) = *puVar4;
    }
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x9377367d,&stack0xffffffd8);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
        puVar4 = FUN_0041ea00(unaff_EBP);
        *(undefined4 *)((int)this + 0xd8) = *puVar4;
      }
      if (((unaff_ESI != (int *)0x0) &&
          (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x55dd9f6,&stack0xffffffd8), cVar1 != '\0')) &&
         (*(short *)((int)unaff_EBP + 0x12) == 10)) {
        puVar4 = FUN_0041ea00(unaff_EBP);
        *(undefined4 *)((int)this + 0xdc) = *puVar4;
      }
    }
  }
  uVar11 = 0x268b;
  if (((unaff_ESI != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x84ce9c17,&stack0xffffffd8), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EBP + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(unaff_EBP);
    uVar11 = (undefined2)*puVar4;
  }
  *(undefined2 *)((int)this + 0xe4) = uVar11;
  FUN_00e186d0(this,(int)param_1,piStack_4);
  uVar13 = 0xffffffff;
  piVar8 = (int *)0xffffffff;
  uVar9 = 0;
  if (piStack_8 == (int *)&DAT_01654c00) {
    uVar13 = 0x1d2ec0a4;
    piVar8 = (int *)0xdfad9f51;
    uVar9 = 0x3d97a8e4;
  }
  else if (piStack_8 == (int *)&DAT_01654c01) {
    uVar13 = 0x465c50ba;
    piVar8 = (int *)0x9ea3031a;
    uVar9 = 0x2b978c46;
  }
  else if (piStack_8 == (int *)&DAT_01654c02) {
    uVar13 = 0x156276d1;
    piVar8 = (int *)0x372e2c04;
    uVar9 = 0x2b978c46;
  }
  iVar16 = 0;
  piStack_20 = (int *)0x0;
  uStack_1c = 0;
  if (*(int *)((int)this + 0x14) == 0x6722bd6) {
    iVar12 = FUN_00b3d300();
    iVar12 = FUN_00bfc5f0(iVar12);
    if (iVar12 == 0) {
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), (int)this + 0xc,0x1e8c9e0);
    }
    else {
      piStack_20 = (int *)&DAT_00b1b104;
      uStack_1c = 0x406b6a00;
      iVar12 = FUN_00b3d300();
      iVar12 = FUN_00bfc5f0(iVar12);
      bVar2 = FUN_00c8e850(iVar12);
      if (bVar2) {
        pcVar14 = "PaletteIDTribeHerbivore";
      }
      else {
        pcVar14 = "PaletteIDTribeCarnivore";
      }
      EA_Hash_FNV1_String8((byte *)pcVar14,0x811c9dc5,1);
      uVar5 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
      iVar16 = FUN_00bda3b0(uVar5,(int *)0x0);
    }
  }
  else {
    piStack_4 = (int *)0x0;
    piStack_8 = (int *)PropertyManager();
    piVar3 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piStack_8 + 0x2c))((void *)(piStack_8), uVar13,DAT_015a5200,&piStack_4);
    FUN_006a1250(piStack_4,0xf5cbe065,&stack0xffffffdc,iVar12,uVar15);
    if (piStack_4 != (int *)0x0) {
      (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
    }
  }
  FUN_00e1e500(this,iVar16,piStack_20,uStack_1c,piVar8,uVar9);
  if (*(int *)((int)this + 0xbc) == 0) {
    pvVar6 = (void *)DoAllocateBuckets_e68c90(200,&DAT_013f6b3c,0);
    if (pvVar6 == (void *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_005ed360(pvVar6,1);
    }
    piVar3 = *(int **)((int)this + 0xbc);
    if (piVar8 != piVar3) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0xbc) = piVar8;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  (**(code **)(**(int **)((int)this + 0xbc) + 0x1c))((void *)(*(int *)((int)this + 0xbc)));
  if (*(int *)((int)this + 0xdc) != 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_00663040(puVar4);
    }
    piVar3 = *(int **)((int)this + 0x48);
    if (piVar8 != piVar3) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0x48) = piVar8;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uVar15 = *(undefined4 *)((int)this + 0xdc);
    pvVar6 = *(void **)((int)this + 0x48);
    piVar3 = (int *)0x0;
    uVar9 = 0;
    piVar8 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5e95451,'\x01');
    FUN_00663860(pvVar6,piVar8,uVar15,uVar9,piVar3);
    piVar8 = (int *)0x0;
    iVar12 = 0;
    piStack_4 = (int *)0x0;
    iVar16 = FUN_00662a10(*(int *)((int)this + 0x48));
    if (0 < iVar16) {
      do {
        pvVar6 = (void *)FUN_00662a20(*(void **)((int)this + 0x48),(uint)piVar8);
        if (pvVar6 != (void *)0x0) {
          uVar5 = 0;
          piStack_8 = (int *)FUN_00664600((int)pvVar6);
          iVar10 = iVar12;
          if (0 < (int)piStack_8) {
            do {
              iVar7 = FUN_00664610(pvVar6,uVar5);
              iVar12 = iVar10;
              if (iVar7 != 0) {
                iVar12 = iVar10 + 1;
                (**(code **)(**(int **)(iVar7 + 0xa0) + 0x50))((void *)(*(int *)(iVar7 + 0xa0)), iVar10 + 0x66f5fdf);
              }
              uVar5 = uVar5 + 1;
              iVar10 = iVar12;
            } while ((int)uVar5 < (int)piStack_8);
          }
        }
        piVar8 = (int *)((int)piStack_4 + 1);
        piStack_4 = piVar8;
      } while ((int)piVar8 < iVar16);
    }
    iVar12 = FUN_00662a10(*(int *)((int)this + 0x48));
    if (iVar12 == 1) {
      uVar15 = 0;
      pvVar6 = (void *)FUN_00662a20(*(void **)((int)this + 0x48),0);
      FUN_006644e0(pvVar6,uVar15);
    }
    piVar8 = (int *)SP_MessageServer();
    (**(code **)(*piVar8 + 0x24))((void *)(piVar8), (int)this + 0xc,0x5bf34455);
  }
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  piVar8 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5e9545c,'\x01');
  FUN_00e0a4c0((void *)((int)this + 0x4c),piVar8);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef piStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef piStack_8
#undef piStack_4

// FUN_00e1f280 @ 0x00e1f280 (SporeApp(V2).c:1607094) [vcall_this]
void FUN_00e1f280(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0xc) {
    if (*(int **)(uVar2 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 8) + 8))((void *)(*(int *)(uVar2 + 8)));
    }
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  return;
}

// FUN_00e1f2c0 @ 0x00e1f2c0 (SporeApp(V2).c:1607115) [vcall_this]
int FUN_00e1f2c0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 uVar6;
  int *piVar7;
  
  iVar2 = (param_2 - param_1) * 0x2aaaaaab;
  iVar1 = (param_2 - param_1) / 0xc;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    piVar4 = (int *)(param_1 + 8 + iVar3 * 0xc);
    do {
      uVar5 = piVar4[-5];
      uVar6 = (undefined1)piVar4[-4];
      piVar7 = (int *)piVar4[-3];
      iVar3 = iVar3 + -1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      iVar2 = FUN_00e1e8c0(param_1,iVar3,iVar1,iVar3,uVar5,uVar6,piVar7);
      piVar4 = piVar4 + -3;
    } while (iVar3 != 0);
  }
  return iVar2;
}

// FUN_00e1f330 @ 0x00e1f330 (SporeApp(V2).c:1607148) [ci_lift]
void FUN_00e1f330_ghidra(undefined4 *param_1, int param_2)
{
  int iVar1;
  
  for (iVar1 = param_2 - (int)param_1; 1 < iVar1 / 0xc; iVar1 = iVar1 + -0xc) {
    FUN_00e1e9e0(param_1,param_2);
    param_2 = param_2 + -0xc;
  }
  return;
}

// FUN_00e1f390 @ 0x00e1f390 (SporeApp(V2).c:1607162)
undefined4 * FUN_00e1f390(undefined4 *param_1)
{
  FUN_00e18bb0(param_1);
  *param_1 = &PTR_FUN_014803a4;
  param_1[2] = &PTR_FUN_01480388;
  param_1[3] = &PTR_LAB_01480380;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  FUN_00e0a390(param_1 + 0x13);
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  return param_1;
}

// FUN_00e1f420 @ 0x00e1f420 (SporeApp(V2).c:1607186) [ci_lift, vcall_unknown_this]
void FUN_00e1f420_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014803a4;
  param_1[2] = &PTR_FUN_01480388;
  param_1[3] = &PTR_LAB_01480380;
  FUN_00e1e120((int)param_1);
  FUN_00e1f280(param_1 + 0x30);
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))();
  }
  FUN_00e0a400(param_1 + 0x13);
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 8))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 8))();
  }
  FUN_00e18980(param_1);
  return;
}

// FUN_00e1f4a0 @ 0x00e1f4a0 (SporeApp(V2).c:1607213) [ci_lift, vcall_this]
uint FUN_00e1f4a0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  uint uVar1;
  
  if (param_2[2] == 0x1b) {
    uVar1 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    if (uVar1 == 0x66651c3) {
      uVar1 = FUN_00e1ef90((void *)((int)this + -8),(int *)*param_2);
    }
  }
  else {
    uVar1 = param_2[2] - 0x1c;
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
      if (uVar1 == 0x66651c3) {
        uVar1 = FUN_00e1ef90((void *)((int)this + -8),(int *)*param_2);
        return uVar1 & 0xffffff00;
      }
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e1f500 @ 0x00e1f500 (SporeApp(V2).c:1607239)
void FUN_00e1f500(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
    if (piVar1 + 2 != (int *)0x0) {
      piVar1[2] = param_2[2];
      piVar1[3] = param_2[3];
    }
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// FUN_00e1f570 @ 0x00e1f570 (SporeApp(V2).c:1607260) [vcall_this]
uint * FUN_00e1f570(uint *param_1, uint *param_2, uint param_3, undefined4 param_4, int *param_5)
{
  uint uVar1;
  
  while( true ) {
    for (; *param_1 < param_3; param_1 = param_1 + 3) {
    }
    param_2 = param_2 + -3;
    uVar1 = *param_2;
    while (param_3 < uVar1) {
      param_2 = param_2 + -3;
      uVar1 = *param_2;
    }
    if (param_2 <= param_1) break;
    FUN_00e1e450(param_1,param_2);
    param_1 = param_1 + 3;
  }
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 8))((void *)(param_5));
  }
  return param_1;
}

// FUN_00e1f5c0 @ 0x00e1f5c0 (SporeApp(V2).c:1607287) [ci_lift, vcall_this]
void FUN_00e1f5c0_ghidra(uint *param_1, uint param_2, uint param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined1 uVar5;
  int *piVar6;
  
  FUN_00e1f2c0((int)param_1,param_2);
  if (param_2 < param_3) {
    param_3 = ((param_3 - param_2) - 1) / 0xc + 1;
    piVar3 = (int *)(param_2 + 8);
    do {
      uVar4 = piVar3[-2];
      if (uVar4 < *param_1) {
        piVar1 = (int *)*piVar3;
        uVar5 = (undefined1)piVar3[-1];
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        piVar3[-2] = *param_1;
        *(char *)(piVar3 + -1) = (char)param_1[1];
        piVar6 = (int *)*piVar3;
        piVar2 = (int *)param_1[2];
        if (piVar2 != piVar6) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          *piVar3 = (int)piVar2;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 8))((void *)(piVar6));
          }
        }
        piVar6 = piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        FUN_00e1e8c0((int)param_1,0,(int)(param_2 - (int)param_1) / 0xc,0,uVar4,uVar5,piVar6);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      piVar3 = piVar3 + 3;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  FUN_00e1f330(param_1,param_2);
  return;
}

// FUN_00e1f6e0 @ 0x00e1f6e0 (SporeApp(V2).c:1607341)
undefined4 * FUN_00e1f6e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e1f420(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e1f700 @ 0x00e1f700 (SporeApp(V2).c:1607353) [vcall_this]
undefined4 * FUN_00e1f700(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_00e1e390(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    piVar2 = puVar1 + 2;
    iVar3 = (uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) / 0xc + 1;
    do {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
      }
      piVar2 = piVar2 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
  return param_1;
}

// FUN_00e1f780 @ 0x00e1f780 (SporeApp(V2).c:1607379) [vcall_this]
void FUN_00e1f780(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 3;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-3];
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar1 + -2);
      piVar2 = (int *)puVar1[-1];
      puVar1[2] = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00e1e3f0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -3),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    piVar2 = (int *)param_2[2];
    piVar3 = (int *)param_1[2];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      param_1[2] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0xc;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00e1f878;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0xc,"Simulator",0);
LAB_00e1f878: ;
  puVar1 = *(undefined4 **)this;
  puVar5 = FUN_00e1e240(puVar1,param_1,local_8);
  FUN_00e1e290((int)puVar1,(int)param_1,(int)local_8);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = *param_2;
    *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(param_2 + 1);
    piVar2 = (int *)param_2[2];
    puVar5[2] = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar6 = FUN_00e1e240(param_1,puVar1,puVar5 + 3);
  FUN_00e1e290((int)param_1,(int)puVar1,(int)(puVar5 + 3));
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 **)((int)this + 4) = puVar6;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 3;
  return;
}

// FUN_00e1f920 @ 0x00e1f920 (SporeApp(V2).c:1607463) [ci_lift, regvars, vcall_this]
void FUN_00e1f920_ghidra(uint *param_1, uint *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 in_stack_ffffffe4;
  int *piVar7;
  
  iVar5 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar5 / 0xc && (0 < param_3))) {
    iVar5 = ((int)param_2 - (int)param_1) / 0x18;
    uVar6 = param_1[iVar5 * 3];
    uVar1 = *param_1;
    uVar2 = uVar6;
    puVar4 = param_1 + iVar5 * 3;
    puVar3 = param_1;
    if (uVar1 < uVar6) {
      uVar2 = uVar1;
      puVar4 = param_1;
      puVar3 = param_1 + iVar5 * 3;
      uVar1 = uVar6;
    }
    if ((param_2[-3] <= uVar1) && (puVar3 = puVar4, uVar2 < param_2[-3])) {
      puVar3 = param_2 + -3;
    }
    uVar6 = *puVar3;
    in_stack_ffffffe4 = CONCAT31((int3)((uint)in_stack_ffffffe4 >> 8),(char)puVar3[1]);
    piVar7 = (int *)puVar3[2];
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    puVar4 = FUN_00e1f570(param_1,param_2,uVar6,in_stack_ffffffe4,piVar7);
    param_3 = param_3 + -1;
    FUN_00e1f920(puVar4,param_2,param_3,param_4);
    iVar5 = (int)puVar4 - (int)param_1;
    param_2 = puVar4;
  }
  if (param_3 == 0) {
    FUN_00e1f5c0(param_1,(uint)param_2,(uint)param_2);
  }
  return;
}

// FUN_00e1fa20 @ 0x00e1fa20 (SporeApp(V2).c:1607512) [code_label]
int * FUN_00e1fa20(void *this, int *param_1)
{
  extern uint LAB_00e1fa50();
  int *piVar1;
  int *piVar2;
  
  if (this != param_1) {
    piVar2 = (int *)*param_1;
    for (piVar1 = *(int **)this; piVar1 != this; piVar1 = (int *)*piVar1) {
      if (piVar2 == param_1) goto LAB_00e1fa50;
      piVar1[2] = piVar2[2];
      piVar1[3] = piVar2[3];
      piVar2 = (int *)*piVar2;
    }
    if (piVar2 == param_1) {
LAB_00e1fa50: ;
      FUN_00973d10(&param_1,piVar1,this);
      return this;
    }
    FUN_00e1f500((int)this,piVar2,param_1);
  }
  return this;
}

// FUN_00e1fa90 @ 0x00e1fa90 (SporeApp(V2).c:1607538)
void FUN_00e1fa90(uint *param_1, uint *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0xc;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_00e1f920(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      FUN_00e1e6d0(param_1,param_1 + 0x54);
      FUN_00e1e7d0(param_1 + 0x54,param_2);
      return;
    }
    FUN_00e1e6d0(param_1,param_2);
  }
  return;
}

// FUN_00e205d0 @ 0x00e205d0 (SporeApp(V2).c:1607903)
bool FUN_00e205d0(int param_1)
{
  return *(int *)(param_1 + 0x3c) == 1;
}

// FUN_00e205e0 @ 0x00e205e0 (SporeApp(V2).c:1607911) [ci_lift, frame, vcall_unknown_this]
void FUN_00e205e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  (**(code **)(param_1 + 0x20))
            (*(undefined4 *)(*(int *)(param_1 + 0x54) + 0x10 + *(int *)(param_1 + 0x5c) * 0x38),
             &local_4);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    iVar2 = 0;
    do {
      *(undefined1 *)(iVar2 + 0x2c + *(int *)(param_1 + 0x54)) = 0;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x38;
    } while (iVar1 < *(int *)(param_1 + 0x58));
  }
  *(undefined4 *)(param_1 + 0x3c) = 8;
  return;
}
#undef local_4

// FUN_00e20630 @ 0x00e20630 (SporeApp(V2).c:1607937)
void FUN_00e20630(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01480490;
  iVar1 = param_1[0x81a];
  if ((2 < (int)(param_1[0x81c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00e20690 @ 0x00e20690 (SporeApp(V2).c:1607957)
undefined4 * FUN_00e20690(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e20630(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e206b0 @ 0x00e206b0 (SporeApp(V2).c:1607969)
int * FUN_00e206b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if ((param_1 & 2) != 0) {
    piVar1 = (int *)((int)this + -4);
    iVar3 = *piVar1;
    piVar5 = (int *)((int)this + iVar3 * 0x38);
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      iVar4 = piVar5[-10];
      piVar6 = piVar5 + -0xe;
      if ((2 < (int)(piVar5[-8] - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) {
        FUN_00f47380(iVar4);
      }
      iVar4 = *piVar6;
      piVar2 = piVar5 + -0xc;
      piVar5 = piVar6;
      if ((2 < (int)(*piVar2 - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) {
        FUN_00f47380(iVar4);
      }
    }
    if ((param_1 & 1) != 0) {
      FUN_00f47380((int)piVar1);
    }
    return piVar1;
  }
  iVar3 = *(int *)((int)this + 0x10);
  if ((2 < (int)(*(int *)((int)this + 0x18) - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = *(int *)this;
  if ((2 < (int)(*(int *)((int)this + 8) - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e20780 @ 0x00e20780 (SporeApp(V2).c:1608017)
undefined4 * FUN_00e20780(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01480490;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_00579a90(param_1 + 0x11,&DAT_013ec468);
  param_1[0x81a] = 0;
  param_1[0x81b] = 0;
  param_1[0x81c] = 0;
  FUN_00579a90(param_1 + 0x81a,&DAT_013ec468);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0xe] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0xf] = 0;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  return param_1;
}

// FUN_00e20800 @ 0x00e20800 (SporeApp(V2).c:1608052) [ci_lift, vcall_unknown_this]
void FUN_00e20800_ghidra(int param_1)
{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(param_1 + 0x38))();
    FreeLibrary(*(HMODULE *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(void **)(param_1 + 0x54) != (void *)0x0) {
    FUN_00e206b0(*(void **)(param_1 + 0x54),3);
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}

// FUN_00e20860 @ 0x00e20860 (SporeApp(V2).c:1608081) [ci_lift, frame, regvars, reloc_const_scaled, stackref, vcall_this, vcall_unknown_this]
void FUN_00e20860_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffc0;
  char cVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  LPCWSTR pWVar6;
  DWORD DVar7;
  void *pvVar8;
  int iVar9;
  int *unaff_EBP;
  int iVar10;
  int unaff_ESI;
  int *unaff_EDI;
  uint uVar11;
#define auStack_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define aiStack_20 GHIDRA_FARR(int, [4], 0x20)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  short *psVar5;
  
  iVar9 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  cVar1 = (**(code **)(param_1 + 0x10))();
  if ((cVar1 == '\0') && (*(int *)(param_1 + 0x3c) != 9)) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2[0xc] = 0;
      *piVar2 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar2[1] = 0;
      UNLOCK();
      *piVar2 = (int)&PTR_FUN_013eb844;
      piVar2[0xe] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2[0xc] = 0x5d676ed;
    piVar2[2] = 0;
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), piVar2[0xc],piVar2,0);
    if (*(int *)(param_1 + 0x3c) == 2) {
      FUN_00e205e0(param_1);
    }
    *(undefined4 *)(param_1 + 0x3c) = 9;
                    // WARNING: Could not recover jumptable at 0x00e20900. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    return;
  }
  switch(*(undefined4 *)(param_1 + 0x3c)) {
  case 1: ;
    cVar1 = (**(code **)(param_1 + 0x1c))
                      (*(undefined4 *)
                        (*(int *)(param_1 + 0x54) + 0x10 + *(int *)(param_1 + 0x5c) * 0x38),
                       auStack_34);
    *(uint *)(param_1 + 0x3c) = (-(uint)(cVar1 != '\0') & 0xfffffff9) + 9;
    return;
  case 2: ;
    piVar2 = (int *)(param_1 + 100);
    (**(code **)(param_1 + 0x30))
              (*(undefined4 *)(*(int *)(param_1 + 0x54) + 0x10 + *(int *)(param_1 + 0x5c) * 0x38),
               piVar2,auStack_38);
    if ((((unaff_ESI == 7) || (unaff_ESI == 8)) || (unaff_ESI == 9)) || (unaff_ESI == 10)) {
      pvVar8 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
      if (pvVar8 == (void *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_00421c80(pvVar8,0);
      }
      FUN_0061df40(&stack0xffffffc0,piVar2);
      unaff_EBP[0xc] = 0x5d676ed;
      switch(unaff_ESI) {
      case 7: ;
        unaff_EBP[2] = 1;
        break;
      case 8: ;
        unaff_EBP[2] = 2;
        break;
      case 9: ;
        unaff_EBP[2] = 0;
        break;
      case 10: ;
        unaff_EBP[2] = 3;
      }
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), unaff_EBP[0xc],unaff_EBP,0);
      FUN_00e205e0(param_1);
      *(undefined4 *)(param_1 + 0x3c) = 9;
      (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP));
      return;
    }
    if (*piVar2 == 100) {
      *(undefined1 *)(*(int *)(param_1 + 0x54) + 0x2c + *(int *)(param_1 + 0x5c) * 0x38) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x54) + 0x2d + *(int *)(param_1 + 0x5c) * 0x38) = 1;
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      if (*(int *)(param_1 + 0x5c) < *(int *)(param_1 + 0x58)) {
        *piVar2 = 0;
        *(undefined4 *)(param_1 + 0x3c) = 1;
        return;
      }
      *(undefined4 *)(param_1 + 0x3c) = 0xb;
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5d66be3,0,0);
      return;
    }
    break;
  case 3: ;
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    FUN_00579a90(aiStack_20,L"<InstallItems>");
    iVar10 = 0;
    if (0 < *(int *)(param_1 + 0x58)) {
      do {
        if (*(char *)(*(int *)(param_1 + 0x54) + iVar9 + 0x2d) != '\0') {
          puStack_30 = (undefined2 *)&_Src_01667bac;
          puStack_2c = (undefined2 *)&_Src_01667bac;
          puStack_28 = &DAT_01667bae;
          FUN_004e0850(&puStack_30,L"<InstallItem ContentId=\"%s\"/>");
          FUN_00429580(aiStack_20,puStack_30,puStack_2c);
          if ((2 < (int)((int)puStack_28 - (int)puStack_30 & 0xfffffffeU)) &&
             (puStack_30 != (undefined2 *)0x0)) {
            FUN_00f47380((int)puStack_30);
          }
        }
        iVar10 = iVar10 + 1;
        iVar9 = iVar9 + 0x38;
      } while (iVar10 < *(int *)(param_1 + 0x58));
    }
    psVar4 = (short *)&DAT_014804a0;
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    FUN_00429580(aiStack_20,(undefined2 *)&DAT_014804a0,
                 (undefined2 *)(&DAT_014804a0 + ((int)(psVar5 + -(int)(((uint)GIMG(0x14804a0) - 0x2u) / 2u)) >> 1) * 2));
    uVar11 = 0xffffffff;
    pWVar6 = (LPCWSTR)GetCommandLineA();
    EA_ConvertToString16(auStack_10,pWVar6,uVar11);
    DVar7 = GetCurrentProcessId();
    iVar9 = aiStack_20[0];
    cVar1 = (**(code **)(param_1 + 0x2c))(aiStack_20[0],auStack_34,DVar7,auStack_10[0]);
    if (cVar1 == '\0') {
      pvVar8 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
      if (pvVar8 == (void *)0x0) {
        unaff_EDI = (int *)0x0;
      }
      else {
        unaff_EDI = FUN_00421c80(pvVar8,0);
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        }
      }
LAB_00e20c4e: ;
      unaff_EDI[0xc] = 0x5d676ed;
      unaff_EDI[2] = 4;
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), unaff_EDI[0xc],unaff_EDI,0);
      *(undefined4 *)(param_1 + 0x3c) = 9;
      (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
    }
    else {
      if (unaff_ESI == 0) {
        pvVar8 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
        if (pvVar8 == (void *)0x0) {
          FUN_0061df40(&stack0xffffffb8,(int *)0x0);
        }
        else {
          piVar2 = FUN_00421c80(pvVar8,0);
          FUN_0061df40(&stack0xffffffb8,piVar2);
        }
        goto LAB_00e20c4e;
      }
      if (unaff_ESI == 3) {
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x18))((void *)(piVar2), &DAT_0153c326,0,0,0);
        *(undefined4 *)(param_1 + 0x3c) = 0xb;
      }
    }
    if ((2 < (int)(aiStack_20[2] - aiStack_20[0] & 0xfffffffeU)) && (aiStack_20[0] != 0)) {
      FUN_00f47380(aiStack_20[0]);
    }
    if ((2 < (int)((int)puStack_28 - iVar9 & 0xfffffffeU)) && (iVar9 != 0)) {
      FUN_00f47380(iVar9);
      return;
    }
    break;
  case 4: ;
  case 6: ;
    cVar1 = (**(code **)(param_1 + 0x24))
                      (*(undefined4 *)
                        (*(int *)(param_1 + 0x54) + 0x10 + *(int *)(param_1 + 0x5c) * 0x38),
                       auStack_34);
    if (cVar1 != '\0') {
      *(uint *)(param_1 + 0x3c) = (-(uint)(*(int *)(param_1 + 0x3c) != 6) & 3) + 2;
    }
  }
  return;
}
#undef auStack_38
#undef auStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef aiStack_20
#undef auStack_10

// FUN_00e20d30 @ 0x00e20d30 (SporeApp(V2).c:1608293)
void FUN_00e20d30(void *this, undefined4 param_1)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    *(undefined4 *)(iVar1 + 0x18) = param_1;
  }
  iVar1 = *(int *)((int)this + 4);
  if (iVar1 != 0) {
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    *(undefined4 *)(iVar1 + 0x18) = param_1;
  }
  return;
}

// FUN_00e20d60 @ 0x00e20d60 (SporeApp(V2).c:1608315)
#undef _DAT_016a0dd4
#define _DAT_016a0dd4 (*(undefined4 *)GIMG(0x16a0dd4))
void FUN_00e20d60(int *param_1)
{
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    fVar2 = *(float *)(iVar1 + 0x10) + _DAT_016a0dd4;
    fVar3 = DAT_016a0dd8 + *(float *)(iVar1 + 0x14);
    *(float *)(iVar1 + 0xc) = DAT_016a0dd0 + *(float *)(iVar1 + 0xc);
    *(float *)(iVar1 + 0x10) = fVar2;
    *(float *)(iVar1 + 0x14) = fVar3;
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    fVar2 = *(float *)(iVar1 + 0x10) + _DAT_016a0dd4;
    fVar3 = DAT_016a0dd8 + *(float *)(iVar1 + 0x14);
    *(float *)(iVar1 + 0xc) = DAT_016a0dd0 + *(float *)(iVar1 + 0xc);
    *(float *)(iVar1 + 0x10) = fVar2;
    *(float *)(iVar1 + 0x14) = fVar3;
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  return;
}
#undef _DAT_016a0dd4

// FUN_00e20e00 @ 0x00e20e00 (SporeApp(V2).c:1608347) [vcall_this]
void FUN_00e20e00(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    *param_1 = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    if (1 < (int)puVar1[0x10]) {
      puVar1[0x10] = puVar1[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
  }
  return;
}

// FUN_00e20e80 @ 0x00e20e80 (SporeApp(V2).c:1608376) [vcall_this]
void FUN_00e20e80(int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    *param_1 = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    param_1[2] = 0;
                    // WARNING: Could not recover jumptable at 0x00e20f03. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_00e20f10 @ 0x00e20f10 (SporeApp(V2).c:1608415) [ci_lift, frame, regvars, vcall_this]
void FUN_00e20f10_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x58);
  float *pfVar1;
  int iVar2;
  int *piVar3;
  float *unaff_retaddr;
#define afStack_58 GHIDRA_FARR(float, [4], 0x58)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined2, 0x40)
#define uStack_3e GHIDRA_FVAR(undefined2, 0x3e)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [44], 0x2c)
  
  afStack_58[0] = 2.0760237e-38;
  iVar2 = FUN_0067cad0();
  afStack_58[0] = 2.0760247e-38;
  piVar3 = (int *)FUN_006c10e0(iVar2);
  afStack_58[0] = -ghidra_nanf;
  iVar2 = (**(code **)(*piVar3 + 0xa8))((void *)(piVar3), param_1);
  if (iVar2 != 0) {
    afStack_58[3] = *unaff_retaddr;
    pfVar1 = *(float **)(**(int **)(iVar2 + 8) + 8);
    uStack_40 = 0;
    uStack_3e = 0;
    fStack_44 = 1.0 / SQRT(afStack_58[3] * afStack_58[3] + unaff_retaddr[1] * unaff_retaddr[1] +
                           unaff_retaddr[2] * unaff_retaddr[2]);
    afStack_58[3] = afStack_58[3] * fStack_44;
    uStack_3c = DAT_016ac208;
    uStack_38 = DAT_016ac20c;
    uStack_34 = DAT_016ac210;
    fStack_48 = unaff_retaddr[1] * fStack_44;
    fStack_44 = unaff_retaddr[2] * fStack_44;
    uStack_30 = 0x3f800000;
    FUN_0041cb40(auStack_2c,&DAT_016ac214);
    afStack_58[0] = 0.0;
    afStack_58[1] = 0.0;
    afStack_58[2] = 1.0;
    FUN_006bac90(&uStack_40,afStack_58 + 3,afStack_58);
    FUN_006b9440(&uStack_40,pfVar1);
  }
  return;
}
#undef afStack_58
#undef fStack_48
#undef fStack_44
#undef uStack_40
#undef uStack_3e
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef auStack_2c

// FUN_00e21040 @ 0x00e21040 (SporeApp(V2).c:1608467) [ci_lift]
void FUN_00e21040_ghidra(int *param_1)
{
  if (*param_1 != 0) {
    FUN_004099b0((ushort *)(*param_1 + 8));
    FUN_004099b0((ushort *)(param_1[1] + 8));
    FUN_00e20f10(*param_1);
    FUN_00e20f10(param_1[1]);
  }
  return;
}

// FUN_00e210b0 @ 0x00e210b0 (SporeApp(V2).c:1608481) [vcall_this]
void FUN_00e210b0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  puVar1 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = param_1[1] | 0x12;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,"Simulator",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)(puVar2 + 1) = 0x206;
      *(undefined2 *)((int)puVar2 + 6) = 0x100;
      *puVar2 = &PTR_FUN_01453938;
      puVar2[2] = puVar2 + 3;
    }
    puVar2[3] = 0x3f800000;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0x3f800000;
    puVar2[9] = 0;
    puVar2[0xb] = 0;
    puVar2[10] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0x3f800000;
    puVar2[0xf] = 0;
    puVar2[0xe] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0x3f800000;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0077d1d0(puVar3);
    }
    puVar3 = *(undefined4 **)(iVar4 + 0xc);
    param_1 = puVar2;
    if (puVar3 < *(undefined4 **)(iVar4 + 0x10)) {
      *(undefined4 **)(iVar4 + 0xc) = puVar3 + 1;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = puVar2;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar4 + 8),puVar3,&param_1);
    }
    iVar5 = FUN_0067cad0();
    piVar6 = (int *)FUN_006c10e0(iVar5);
    (**(code **)(*piVar6 + 0xa4))((void *)(piVar6), puVar1,iVar4,0xffffffff);
  }
  return;
}

// FUN_00e21260 @ 0x00e21260 (SporeApp(V2).c:1608547) [ci_lift, frame, vcall_this]
void FUN_00e21260_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  piVar1 = *(int **)((int)this + 8);
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
    }
    *(int **)((int)this + 8) = param_3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_34 = DAT_016ac208;
  local_30 = DAT_016ac20c;
  local_38[1] = 0;
  local_2c = DAT_016ac210;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_016ac214);
  if (*(int *)this == 0) {
    puVar2 = &DAT_016ac214;
    puVar4 = local_24;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    local_34 = DAT_016ac208;
    local_30 = DAT_016ac20c;
    local_28 = 0x3f800000;
    local_2c = DAT_016ac210;
    local_38[0] = 0;
    local_38[1] = 0;
  }
  else {
    FUN_00537dc0(local_38,(ushort *)(*(int *)this + 8));
  }
  if (param_3 != (int *)0x0) {
    FUN_0080ea50(param_3);
    puVar2 = FUN_0080fac0(param_3,(undefined4 *)*param_1,param_1[2],(undefined *)0x0);
    FUN_00478db0(this,(int)puVar2);
    piVar1 = (int *)((int)this + 4);
    puVar2 = FUN_0080fac0(param_3,(undefined4 *)*param_2,param_2[2],(undefined *)0x0);
    FUN_00478db0(piVar1,(int)puVar2);
    FUN_0080d790(param_3,'\x01','\x01');
    *(uint *)(*(int *)this + 4) = *(uint *)(*(int *)this + 4) | 1;
    *(uint *)(*piVar1 + 4) = *(uint *)(*piVar1 + 4) | 1;
    FUN_00537dc0((void *)(*(int *)this + 8),local_38);
    FUN_00537dc0((void *)(*piVar1 + 8),local_38);
    FUN_00e210b0(*(undefined4 **)this);
    FUN_00e210b0((undefined4 *)*piVar1);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00e213f0 @ 0x00e213f0 (SporeApp(V2).c:1608616) [ci_lift, frame, regvars, reloc_const, vcall_this]
undefined4 FUN_00e213f0_ghidra(int *param_1, double param_2_, int param_3_)
{
  GHIDRA_FRAME(0x50);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  undefined4 *puVar1;
  uint in_EAX;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float unaff_ESI;
  float unaff_retaddr;
#define uStack_4a GHIDRA_FVAR(undefined4, 0x4a)
#define auStack_44 GHIDRA_FARR(undefined2, [34], 0x44)
  
  if (param_1 != (int *)0x0) {
    if (param_3 == '\0') {
      piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xeeee8218);
      in_EAX = 0;
      if (piVar2 != (int *)0x0) {
        FUN_00881ea0((double)unaff_retaddr,(wchar_t *)((int)&uStack_4a + 2),0x20,((int)GIMG(0x13ec5a0)));
        goto LAB_00e214cf;
      }
    }
    else {
      piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x10edf11);
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2), 0);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xeeee8218);
      in_EAX = 0;
      if (piVar2 != (int *)0x0) {
        FUN_00881ea0((double)unaff_ESI,(wchar_t *)((int)&uStack_4a + 2),0x20,((int)GIMG(0x13ec5a0)));
        puVar1 = &uStack_4a;
        do {
          puVar4 = puVar1;
          puVar1 = (undefined4 *)((int)puVar4 + 2);
        } while (*(short *)((int)puVar4 + 2) != 0);
        *(undefined4 *)((int)puVar4 + 2) = 0x250020;
        *(undefined2 *)((int)puVar4 + 6) = 0;
LAB_00e214cf: ;
        uVar3 = (**(code **)(*piVar2 + 0x80))((void *)(piVar2), (int)&uStack_4a + 2);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef uStack_4a
#undef auStack_44

// FUN_00e215d0 @ 0x00e215d0 (SporeApp(V2).c:1608666) [vcall_this]
void FUN_00e215d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  uint uVar1;
  
  if ((param_1 & 1) == 0) {
    uVar1 = param_1 & 2 | 1;
  }
  else {
    uVar1 = (uint)((param_1 & 2) != 0) * 2 + 2;
  }
  if (*(uint *)((int)this + 0x94) != uVar1) {
                    // WARNING: Could not recover jumptable at 0x00e21605. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)this + 0xd0))((void *)(this));
    return;
  }
  return;
}

// FUN_00e21750 @ 0x00e21750 (SporeApp(V2).c:1608711) [vcall_this]
void FUN_00e21750(void *this, int *param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x14))((void *)(param_1));
  uVar2 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1), param_2);
  (**(code **)(*(int *)this + 0x40))((void *)(this), param_1,param_2,uVar2);
  return;
}

// FUN_00e217c0 @ 0x00e217c0 (SporeApp(V2).c:1608739) [regvars, vcall_this]
uint FUN_00e217c0(int param_1, int param_2)
{
  ushort uVar1;
  ushort uVar2;
  uint in_EAX;
  void *this;
  float *pfVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar4 = *(int *)(param_1 + 0xb1c);
    if (iVar4 != *(int *)(param_2 + 0xb1c)) {
      return CONCAT31((int3)((uint)iVar4 >> 8),iVar4 < *(int *)(param_2 + 0xb1c));
    }
    if (iVar4 != 2) {
      this = (void *)FUN_00b3d350();
      if (this != (void *)0x0) {
        pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
        uVar1 = FUN_00b88590(this,pfVar3);
        pfVar3 = (float *)(**(code **)(*(int *)(param_2 + 0x34) + 0x2c))((void *)(param_2 + 0x34));
        uVar2 = FUN_00b88590(this,pfVar3);
        iVar4 = CONCAT22(extraout_var_00,uVar2);
        if (CONCAT22(extraout_var,uVar1) != iVar4) {
          return CONCAT31((int3)((uint)iVar4 >> 8),CONCAT22(extraout_var,uVar1) < iVar4);
        }
      }
    }
    return (uint)(*(uint *)(param_1 + 0x24) < *(uint *)(param_2 + 0x24));
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e21850 @ 0x00e21850 (SporeApp(V2).c:1608776)
float10 FUN_00e21850(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1e8);
}

// FUN_00e21950 @ 0x00e21950 (SporeApp(V2).c:1608801)
void FUN_00e21950(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x1e5) = param_1;
  return;
}

// FUN_00e21960 @ 0x00e21960 (SporeApp(V2).c:1608810) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00e21960_ghidra(int *param_1)
{
  extern uint LAB_00e21700();
  (**(code **)(*param_1 + 0xa0))((void *)(param_1), &LAB_00e21700,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e21980 @ 0x00e21980 (SporeApp(V2).c:1608819) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00e21980_ghidra(int *param_1)
{
  extern uint LAB_00e21720();
  (**(code **)(*param_1 + 0xa0))((void *)(param_1), &LAB_00e21720,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e219a0 @ 0x00e219a0 (SporeApp(V2).c:1608830)
#undef _DAT_016ac2d0
#define _DAT_016ac2d0 (*(undefined4 *)GIMG(0x16ac2d0))
void FUN_00e219a0(double param_1_, float *param_2, float *param_3)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float fVar2;
  
  if ((DAT_016ac2d8 & 1) == 0) {
    DAT_016ac2d8 = DAT_016ac2d8 | 1;
    DAT_016ac2d4 = 1.4142135;
  }
  fVar2 = DAT_016ac2d4;
  if ((DAT_016ac2d8 & 2) == 0) {
    DAT_016ac2d8 = DAT_016ac2d8 | 2;
    _DAT_016ac2d0 = 0.70710677;
  }
  fVar1 = (float10)fsin((float10)param_1);
  *param_2 = (float)fVar1;
  fVar1 = (float10)fcos((float10)param_1);
  *param_3 = (float)fVar1;
  *param_2 = *param_2 * fVar2;
  fVar2 = *param_3 * fVar2;
  *param_3 = fVar2;
  if (1.0 <= fVar2) {
    fVar2 = fVar2 * _DAT_016ac2d0;
    *param_3 = 1.0;
    *param_2 = *param_2 / fVar2;
    return;
  }
  if (fVar2 <= -1.0) {
    fVar2 = fVar2 * _DAT_016ac2d0;
    *param_3 = -1.0;
    *param_2 = *param_2 / -fVar2;
    return;
  }
  fVar2 = *param_2;
  if (1.0 <= fVar2) {
    fVar2 = fVar2 * _DAT_016ac2d0;
    *param_2 = 1.0;
    *param_3 = *param_3 / fVar2;
    return;
  }
  if (fVar2 <= -1.0) {
    fVar2 = fVar2 * _DAT_016ac2d0;
    *param_2 = -1.0;
    *param_3 = *param_3 / -fVar2;
  }
  return;
}
#undef _DAT_016ac2d0

// FUN_00e21ab0 @ 0x00e21ab0 (SporeApp(V2).c:1608881)
undefined4 FUN_00e21ab0(void)
{
  return 0xffffffff;
}

// FUN_00e21b30 @ 0x00e21b30 (SporeApp(V2).c:1608889)
undefined4 * FUN_00e21b30(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x10)) {
    FUN_0093dd80(this,0x10,0x20,param_1,0x34,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x10;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x34;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}
