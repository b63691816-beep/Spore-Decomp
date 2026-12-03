/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a0a000 @ 0x00a0a000 (SporeApp(V2).c:965728)
undefined4 * FUN_00a0a000(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a09f90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a0a020 @ 0x00a0a020 (SporeApp(V2).c:965740) [vcall_this]
void FUN_00a0a020(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_009c67e0(*(uint *)(param_1 + 0x28),*(uint *)(param_1 + 0x2c));
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 != (undefined4 *)0x0) {
    if ((int)puVar2[0x10] < 2) {
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
    }
    else {
      puVar2[0x10] = puVar2[0x10] + -1;
    }
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a0a0a0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    return;
  }
  return;
}

// FUN_00a0a0b0 @ 0x00a0a0b0 (SporeApp(V2).c:965775) [frame, regvars]
uint FUN_00a0a0b0(void *this, uint param_1, uint param_2, undefined2 *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined2 *puVar1;
  uint in_EAX;
  int iVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  puVar1 = param_3;
  if (param_3 != (undefined2 *)0x0) {
    local_c = param_2;
    local_10 = param_1;
    local_8 = param_3;
    FUN_009b3450((int)param_3);
    param_3 = (undefined2 *)((uint)param_3 & 0xffffff00);
    FUN_00a09420((void *)((int)this + 0x18),&param_1,&local_10);
    iVar2 = FUN_009c26a0(puVar1);
    return CONCAT31((int3)((uint)iVar2 >> 8),(undefined1)param_2);
  }
  return in_EAX & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00a0a120 @ 0x00a0a120 (SporeApp(V2).c:965801) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00a0a120_ghidra(void)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00a0a2de();
  undefined4 stack0xffffff94;
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
#define uStack_61 GHIDRA_FVAR(undefined1, 0x61)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
  int iVar11;
#define psStack_44 GHIDRA_FVAR(short *, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_40 = &PTR_FUN_013eb428;
  local_3c = -0x11e83953;
  piVar2 = (int *)FUN_0067dcd0();
  iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  piVar2 = piStack_4;
  if (iVar3 != 0) {
    iVar3 = (iStack_30 - iStack_34) / 0xc;
    iStack_60 = 0;
    if (0 < iVar3) {
      iVar11 = 0;
      do {
        piVar8 = (int *)(iVar11 + iStack_34);
        piVar7 = *(int **)(local_20 + iStack_60 * 4);
        piStack_4 = piVar8;
        iVar4 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
        if (iVar4 == 0x34728492) {
          psVar5 = (short *)(**(code **)(*piVar7 + 0x28))((void *)(piVar7));
          psStack_44 = (short *)0x0;
          local_40 = (undefined **)0x0;
          local_3c = 0;
          FUN_00579a90(&psStack_44,psVar5);
          iVar4 = *piVar2;
          uVar9 = 0;
          if (piVar2[1] - iVar4 >> 4 != 0) {
            iVar10 = 0;
            do {
              uVar6 = FUN_0093d470(psStack_44,*(short **)(iVar10 + iVar4),'\0');
              if ((char)uVar6 != '\0') goto LAB_00a0a2de;
              iVar4 = *piVar2;
              uVar9 = uVar9 + 1;
              iVar10 = iVar10 + 0x10;
              piVar8 = piStack_4;
            } while (uVar9 < (uint)(piVar2[1] - iVar4 >> 4));
          }
          piStack_4 = (int *)0x0;
          cVar1 = (**(code **)(*piStack_8 + 0x34))((void *)(piStack_8), piVar8,&piStack_4,2,6,1,0);
          if (cVar1 != '\0') {
            piVar7 = (int *)(**(code **)(*piStack_1c + 0x18))((void *)(piStack_1c));
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
            piVar8 = FUN_00a088e0(*piVar8);
            if (piVar8 != (int *)0x0) {
              FUN_009a0d60(piVar8,'\x01',(int *)&stack0xffffff94);
            }
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 8))((void *)(piVar7));
            }
          }
          (**(code **)(*piStack_1c + 0x24))((void *)(piStack_1c));
          if (piStack_4 != (int *)0x0) {
            (**(code **)(*piStack_4 + 8))((void *)(piStack_4));
          }
LAB_00a0a2de: ;
          if ((2 < (int)(local_3c - (int)psStack_44 & 0xfffffffeU)) && (psStack_44 != (short *)0x0))
          {
            FUN_00f47380((int)psStack_44);
          }
        }
        iVar11 = iVar11 + 0xc;
        iStack_60 = iStack_60 + 1;
      } while (iStack_60 < iVar3);
    }
  }
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    FUN_00f47380(local_20);
  }
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    iStack_34 = FUN_00f47380(iStack_34);
  }
  uStack_61 = (undefined1)((uint)&local_40 >> 0x18);
  return CONCAT31((int3)((uint)iStack_34 >> 8),uStack_61);
}
#undef uStack_61
#undef iStack_60
#undef psStack_44
#undef local_40
#undef local_3c
#undef iStack_34
#undef iStack_30
#undef local_28
#undef local_24
#undef local_20
#undef piStack_1c
#undef local_14
#undef local_10
#undef local_c
#undef piStack_8
#undef piStack_4

// FUN_00a0a360 @ 0x00a0a360 (SporeApp(V2).c:965914) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00a0a360_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00a0a42c;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_00a0a42c: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_8,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a0a4b0 @ 0x00a0a4b0 (SporeApp(V2).c:965990)
void FUN_00a0a4b0(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar1) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(iVar1 * 4,"EASTL",0);
    for (piVar3 = piVar2; piVar3 != piVar2 + iVar1; piVar3 = piVar3 + 1) {
      *piVar3 = 0;
    }
    FUN_00a09ba0(param_1,param_2,piVar2,param_4);
    FUN_00f47380((int)piVar2);
  }
  return;
}

// FUN_00a0a520 @ 0x00a0a520 (SporeApp(V2).c:966011)
int * FUN_00a0a520(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00a05830(this,(param_1[1] - *param_1) / 0x1c);
  FUN_00a09560((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00a0a580 @ 0x00a0a580 (SporeApp(V2).c:966025)
int FUN_00a0a580(uint *param_1, uint *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    do {
      uVar1 = param_1[1];
      for (uVar3 = *param_1; uVar3 < uVar1; uVar3 = uVar3 + 0x1c) {
        iVar2 = *(int *)(uVar3 + 0xc);
        if ((2 < (int)(*(int *)(uVar3 + 0x14) - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
      }
      uVar1 = *param_1;
      if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
        FUN_00f47380(uVar1);
      }
      param_1 = param_1 + 6;
      param_3 = param_3 + 0x18;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00a0a600 @ 0x00a0a600 (SporeApp(V2).c:966055) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00a0a600_ghidra(int *param_1)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  uVar5 = param_1[10] - param_1[9] >> 2;
  if (uVar5 != 0) {
    do {
      (**(code **)(*param_1 + 0x3c))((void *)(param_1), *(undefined4 *)(param_1[9] + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  _Src = (void *)param_1[10];
  _Dst = (void *)param_1[9];
  memcpy(_Dst,_Src,0);
  param_1[10] = param_1[10] + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar3 = (int *)param_1[0x11];
  if (piVar3 != (int *)0x0) {
    param_1[0x11] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  for (piVar3 = *(int **)(param_1[7] + 0x68);
      (piVar3 != *(int **)(param_1[7] + 0x6c) && ((int *)*piVar3 != param_1)); piVar3 = piVar3 + 1)
  {
  }
  iVar1 = param_1[7];
  if (piVar3 + 1 < *(int **)(iVar1 + 0x6c)) {
    piVar3 = FUN_006782c0(piVar3 + 1,*(int **)(iVar1 + 0x6c),piVar3);
  }
  *(int *)(iVar1 + 0x6c) = *(int *)(iVar1 + 0x6c) + -4;
  if ((int *)**(int **)(iVar1 + 0x6c) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)**(int **)(iVar1 + 0x6c) + 4))();
  }
  piVar2 = (int *)param_1[7];
  if (piVar2 != (int *)0x0) {
    param_1[7] = 0;
    piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_00a0a6d0 @ 0x00a0a6d0 (SporeApp(V2).c:966109) [frame, vcall_this]
void FUN_00a0a6d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar5 = param_1;
  if ((param_1 != (int *)0x0) && (param_1[0x5f] != 0)) {
    piVar1 = (int *)param_1[0x57];
    if (piVar1 != (int *)0x0) {
      param_1[0x57] = 0;
      FUN_00a05270(piVar1);
    }
    puVar7 = *(undefined4 **)(param_1[0x5f] + 0x294);
    if (puVar7 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1[0x5f] + 0x294) = 0;
      FUN_009c4cc0(puVar7);
    }
    piVar1 = *(int **)param_1[0x5f];
    if (piVar1 != (int *)0x0) {
      FUN_009b3450((int)piVar1);
    }
    if ((void *)param_1[0x61] != (void *)0x0) {
      FUN_00a007d0((void *)param_1[0x61],'\x01');
      pvVar2 = (void *)param_1[0x61];
      if (pvVar2 != (void *)0x0) {
        FUN_00a01c70(pvVar2);
        FUN_00f47380((int)pvVar2);
      }
      param_1[0x61] = 0;
    }
    if ((*(int *)(param_1[0x5f] + 0x2c0) == 0) && ((undefined4 *)param_1[0x60] != (undefined4 *)0x0)
       ) {
      FUN_0040f360((undefined4 *)param_1[0x60]);
    }
    param_1[0x60] = 0;
    puVar7 = (undefined4 *)0x0;
    if ((*(int *)(param_1[0x5f] + 0x2c0) != 0) &&
       (puVar3 = *(undefined4 **)(*(int *)(param_1[0x5f] + 0x2c0) + 8), puVar3 != (undefined4 *)0x0)
       ) {
      puVar3[0x10] = puVar3[0x10] + 1;
      puVar7 = puVar3;
    }
    iVar4 = *(int *)(param_1[0x5f] + 0x2c0);
    if (iVar4 != 0) {
      FUN_00a0a020(iVar4);
      FUN_00f47380(iVar4);
    }
    *(undefined4 *)(param_1[0x5f] + 0x2c0) = 0;
    if ((puVar7 != (undefined4 *)0x0) && (puVar7 != (undefined4 *)0x0)) {
      if ((int)puVar7[0x10] < 2) {
        (**(code **)(*(int *)*puVar7 + 0x170))((void *)(*puVar7), puVar7,(uint)puVar7[1] >> 0x1f);
      }
      else {
        puVar7[0x10] = puVar7[0x10] + -1;
      }
    }
    FUN_009c4d10(param_1[0x5f]);
    puVar7 = (undefined4 *)param_1[0x5f];
    if (puVar7 != (undefined4 *)0x0) {
      param_1[0x5f] = 0;
      FUN_009c4cc0(puVar7);
    }
    param_1 = piVar1;
    if (piVar1 != (int *)0x0) {
      iVar6 = Mgr_CountRefs(DAT_0166c084,(undefined2 *)piVar1);
      local_c = FUN_009a37e0((int)piVar1);
      iVar4 = *(int *)((int)this + 0x1c);
      local_c = iVar6 + 1 + local_c;
      find_31a550((void *)(iVar4 + 0x18),&local_4,(uint *)(piVar1 + 0xc4));
      bVar8 = local_4 != iVar4 + 0x1c;
      if (bVar8) {
        local_c = local_c + 1;
      }
      if ((piVar1[0xd2] == local_c) && (*(undefined1 *)(piVar1 + 0xd3) = 1, !bVar8)) {
        FUN_009a3f50(piVar1,0xffffffff);
        param_1 = (int *)0x0;
        if (piVar1 != (int *)0x0) {
          FUN_009c26a0((undefined2 *)piVar1);
        }
      }
    }
    *(undefined4 *)(*(int *)((int)this + 0x24) + piVar5[0x65] * 4) = 0;
    FUN_00a05270(piVar5);
    if (param_1 != (int *)0x0) {
      FUN_009c26a0((undefined2 *)param_1);
    }
  }
  return;
}
#undef local_c
#undef local_4

// FUN_00a0aaa0 @ 0x00a0aaa0 (SporeApp(V2).c:966210) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a0aaa0_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_01448fd8;
  param_1[1] = &PTR_LAB_01448fc4;
  param_1[2] = &PTR_LAB_01448fb4;
  puVar2 = (undefined4 *)param_1[0x21];
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar3 = 1;
      UNLOCK();
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
  }
  FUN_00ae6970(param_1 + 0x1a);
  piVar3 = (int *)param_1[0x15];
  if (piVar3 != (int *)0x0) {
    param_1[0x15] = 0;
    FUN_00571db0(piVar3,param_1[0x16],param_1[0x17],param_1[0x18],param_1[0x19]);
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  FUN_00a09890((undefined4 *)param_1[0x10]);
  FUN_00a09850((undefined4 *)param_1[9]);
  if (param_1[5] != 0) {
    FUN_0099d060(param_1[5]);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00a0ab60 @ 0x00a0ab60 (SporeApp(V2).c:966258)
float10 FUN_00a0ab60(int param_1)
{
  return (float10)*(float *)(param_1 + 0x10);
}

// FUN_00a0ab90 @ 0x00a0ab90 (SporeApp(V2).c:966266) [frame]
uint * FUN_00a0ab90(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint *puVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar1 = param_1;
  FUN_00a057f0(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if ((param_1 == (uint *)((int)this + 4)) ||
     ((puVar1[1] <= param_1[5] && ((puVar1[1] < param_1[5] || (*puVar1 < param_1[4])))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00a098d0(this,&param_1,(int *)puVar2,&local_10);
  }
  return param_1 + 6;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00a0ac10 @ 0x00a0ac10 (SporeApp(V2).c:966291) [frame]
void FUN_00a0ac10(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    local_4 = 0x3f800000;
    local_c = 0;
    local_8 = 0xbf800000;
    FUN_00a099e0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,&local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a0aca0 @ 0x00a0aca0 (SporeApp(V2).c:966315)
void FUN_00a0aca0(uint *param_1, uint *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 6) {
    uVar1 = param_1[1];
    for (uVar3 = *param_1; uVar3 < uVar1; uVar3 = uVar3 + 0x1c) {
      iVar2 = *(int *)(uVar3 + 0xc);
      if ((2 < (int)(*(int *)(uVar3 + 0x14) - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    uVar1 = *param_1;
    if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
      FUN_00f47380(uVar1);
    }
  }
  return;
}

// FUN_00a0ad10 @ 0x00a0ad10 (SporeApp(V2).c:966340) [frame]
undefined4 * FUN_00a0ad10(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00a09cf0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00a09cf0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00a09cf0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00a09d80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00a0ade0 @ 0x00a0ade0 (SporeApp(V2).c:966371)
void FUN_00a0ade0(int param_1, int param_2, int *param_3)
{
  uint uVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  if (param_2 != 0) {
    puVar5 = (undefined4 *)(param_1 + 4);
    do {
      if (puVar5 != (undefined4 *)&DAT_00000004) {
        iVar6 = (param_3[1] - *param_3) / 0x1c;
        if (iVar6 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar6 * 0x1c,"EASTL",0);
        }
        puVar5[1] = puVar3 + iVar6 * 7;
        puVar5[-1] = puVar3;
        *puVar5 = puVar3;
        puVar2 = (undefined4 *)param_3[1];
        puVar9 = (undefined4 *)*param_3;
        if (puVar9 != puVar2) {
          piVar8 = puVar3 + 4;
          do {
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *puVar9;
              piVar8[-3] = puVar9[1];
              piVar8[-2] = puVar9[2];
              piVar8[-1] = 0;
              *piVar8 = 0;
              piVar8[1] = 0;
              _Src = (void *)puVar9[3];
              iVar6 = puVar9[4] - (int)_Src >> 1;
              uVar1 = iVar6 + 1;
              if (uVar1 < 2) {
                piVar8[-1] = (int)&_Src_01667bac;
                *piVar8 = (int)&_Src_01667bac;
                piVar8[1] = (int)&DAT_01667bae;
              }
              else {
                uVar1 = uVar1 * 2;
                iVar4 = DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
                piVar8[-1] = iVar4;
                *piVar8 = iVar4;
                piVar8[1] = uVar1 + iVar4;
              }
              _Dst = (void *)piVar8[-1];
              _Size = iVar6 * 2;
              memcpy(_Dst,_Src,_Size);
              puVar7 = (undefined2 *)((int)_Dst + _Size);
              *piVar8 = (int)puVar7;
              *puVar7 = 0;
            }
            puVar9 = puVar9 + 7;
            puVar3 = puVar3 + 7;
            piVar8 = piVar8 + 7;
          } while (puVar9 != puVar2);
        }
        *puVar5 = puVar3;
        puVar5[4] = param_3[5];
      }
      param_2 = param_2 + -1;
      puVar5 = puVar5 + 6;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00a0af70 @ 0x00a0af70 (SporeApp(V2).c:966452)
undefined4 * FUN_00a0af70(int *param_1, int *param_2, undefined4 *param_3)
{
  uint uVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      iVar5 = (param_1[1] - *param_1) / 0x1c;
      if (iVar5 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x1c,"EASTL",0);
      }
      *param_3 = puVar3;
      param_3[1] = puVar3;
      param_3[2] = puVar3 + iVar5 * 7;
      puVar2 = (undefined4 *)param_1[1];
      puVar8 = (undefined4 *)*param_1;
      if (puVar8 != puVar2) {
        piVar7 = puVar3 + 4;
        do {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *puVar8;
            piVar7[-3] = puVar8[1];
            piVar7[-2] = puVar8[2];
            piVar7[-1] = 0;
            *piVar7 = 0;
            piVar7[1] = 0;
            _Src = (void *)puVar8[3];
            iVar5 = puVar8[4] - (int)_Src >> 1;
            uVar1 = iVar5 + 1;
            if (uVar1 < 2) {
              piVar7[-1] = (int)&_Src_01667bac;
              *piVar7 = (int)&_Src_01667bac;
              piVar7[1] = (int)&DAT_01667bae;
            }
            else {
              uVar1 = uVar1 * 2;
              iVar4 = DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
              piVar7[-1] = iVar4;
              *piVar7 = iVar4;
              piVar7[1] = uVar1 + iVar4;
            }
            _Dst = (void *)piVar7[-1];
            _Size = iVar5 * 2;
            memcpy(_Dst,_Src,_Size);
            puVar6 = (undefined2 *)((int)_Dst + _Size);
            *piVar7 = (int)puVar6;
            *puVar6 = 0;
          }
          puVar8 = puVar8 + 7;
          puVar3 = puVar3 + 7;
          piVar7 = piVar7 + 7;
        } while (puVar8 != puVar2);
      }
      param_3[1] = puVar3;
      param_3[5] = param_1[5];
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a0b110 @ 0x00a0b110 (SporeApp(V2).c:966532)
uint * FUN_00a0b110(void *this, uint *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (param_1 != this) {
    puVar7 = (undefined4 *)param_1[1];
    puVar1 = (undefined4 *)*param_1;
    uVar4 = ((int)puVar7 - (int)puVar1) / 0x1c;
    puVar2 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar2) / 0x1c) < uVar4) {
      iVar6 = FUN_00a09e10(uVar4,puVar1,puVar7);
      FUN_00a09810(*(uint *)this,*(uint *)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = iVar6 + uVar4 * 0x1c;
    }
    else {
      uVar5 = (*(int *)((int)this + 4) - (int)puVar2) / 0x1c;
      if (uVar5 < uVar4) {
        FUN_00a09680(puVar1,puVar1 + uVar5 * 7,puVar2);
        FUN_00a09560((int *)&param_1,
                     (undefined4 *)
                     (*param_1 + ((*(int *)((int)this + 4) - *(int *)this) / 0x1c) * 0x1c),
                     (undefined4 *)param_1[1],*(int *)((int)this + 4));
      }
      else {
        puVar7 = FUN_00a09680(puVar1,puVar7,puVar2);
        FUN_00a09810((uint)puVar7,*(uint *)((int)this + 4));
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x1c;
  }
  return this;
}

// FUN_00a0b9b0 @ 0x00a0b9b0 (SporeApp(V2).c:966883) [ci_lift, unknown_ret]
undefined4 FUN_00a0b9b0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01448fd8;
  param_1[1] = &PTR_LAB_01448fc4;
  param_1[2] = &PTR_LAB_01448fb4;
  param_1[4] = DAT_015517e4;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  puVar1 = param_1 + 7;
  *puVar1 = puVar1;
  param_1[8] = puVar1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  puVar1 = param_1 + 0xe;
  *puVar1 = puVar1;
  param_1[0xf] = puVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a0ba50 @ 0x00a0ba50 (SporeApp(V2).c:966931)
undefined4 * FUN_00a0ba50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a0aaa0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a0bc60 @ 0x00a0bc60 (SporeApp(V2).c:966943)
undefined4 FUN_00a0bc60(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Anim/Manager/singleton",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00a0b9b0(puVar1);
    return uVar2;
  }
  return 0;
}

// FUN_00a0bc90 @ 0x00a0bc90 (SporeApp(V2).c:966959)
undefined4 * FUN_00a0bc90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00a09680(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00a09810((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_00a0bcf0 @ 0x00a0bcf0 (SporeApp(V2).c:966975)
void FUN_00a0bcf0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a093b0(puVar1,puVar1 + -7);
    }
    FUN_00a096e0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -7),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    if (param_2 + 3 != param_1 + 3) {
      FUN_00423650(param_1 + 3,(void *)param_2[3],(undefined2 *)param_2[4]);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00a0bdca;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"EASTL",0);
LAB_00a0bdca: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00a095f0(puVar1,param_1,local_8);
  FUN_00a09630((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00a093b0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00a095f0(param_1,puVar1,(void *)((int)this_00 + 0x1c));
  FUN_00a09630((int)param_1,(int)puVar1,(int)this_00 + 0x1c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x1c);
  return;
}

// FUN_00a0be60 @ 0x00a0be60 (SporeApp(V2).c:967038) [frame]
void FUN_00a0be60(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_1c GHIDRA_FARR(undefined4, [3], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1c) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    uVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar4) {
      param_2 = uVar4;
    }
    if (param_2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x1c,"EASTL",0);
    }
    puVar5 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_00a095f0(puVar6,param_1,pvVar3);
    FUN_00a09630((int)puVar6,(int)puVar5,(int)pvVar3);
    FUN_00a09cc0(param_1,uVar2,param_3);
    puVar6 = param_1 + uVar2 * 7;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00a095f0(puVar5,param_1,puVar6);
    FUN_00a09630((int)puVar5,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = (void *)((int)pvVar3 + param_2 * 0x1c);
  }
  else if (param_2 != 0) {
    FUN_00a093b0(local_1c,param_3);
    puVar6 = *(undefined4 **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0x1c;
    if (uVar2 < uVar4) {
      FUN_00a09560((int *)&param_3,puVar6 + uVar2 * -7,puVar6,(int)puVar6);
      puVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x1c;
      FUN_00a096e0((int)param_1,(int)(puVar6 + uVar2 * -7),puVar6);
      puVar6 = puVar5 + uVar2 * 7;
    }
    else {
      FUN_00a09cc0(puVar6,uVar2 - uVar4,local_1c);
      puVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar4) * 0x1c;
      FUN_00a09560((int *)&param_1,param_1,puVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x1c;
    }
    FUN_00a095a0(puVar5,puVar6,local_1c);
    if ((2 < (int)(local_8 - local_10 & 0xfffffffeU)) && (local_10 != 0)) {
      FUN_00f47380(local_10);
      return;
    }
  }
  return;
}
#undef local_1c
#undef local_10
#undef local_8

// FUN_00a0c090 @ 0x00a0c090 (SporeApp(V2).c:967114)
int * FUN_00a0c090(int *param_1, int *param_2, int *param_3, int param_4)
{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      iVar6 = (param_2[1] - *param_2) / 0x1c;
      if (iVar6 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar6 * 0x1c,"EASTL",0);
      }
      puVar2[2] = puVar4 + iVar6 * 7;
      *puVar2 = puVar4;
      puVar2[1] = puVar4;
      puVar3 = (undefined4 *)param_2[1];
      puVar9 = (undefined4 *)*param_2;
      if (puVar9 != puVar3) {
        piVar8 = puVar4 + 4;
        do {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar9;
            piVar8[-3] = puVar9[1];
            piVar8[-2] = puVar9[2];
            piVar8[-1] = 0;
            *piVar8 = 0;
            piVar8[1] = 0;
            _Src = (void *)puVar9[3];
            iVar6 = puVar9[4] - (int)_Src >> 1;
            uVar1 = iVar6 + 1;
            if (uVar1 < 2) {
              piVar8[-1] = (int)&_Src_01667bac;
              *piVar8 = (int)&_Src_01667bac;
              piVar8[1] = (int)&DAT_01667bae;
            }
            else {
              uVar1 = uVar1 * 2;
              iVar5 = DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
              piVar8[-1] = iVar5;
              *piVar8 = iVar5;
              piVar8[1] = uVar1 + iVar5;
            }
            _Dst = (void *)piVar8[-1];
            _Size = iVar6 * 2;
            memcpy(_Dst,_Src,_Size);
            puVar7 = (undefined2 *)((int)_Dst + _Size);
            *piVar8 = (int)puVar7;
            *puVar7 = 0;
          }
          puVar9 = puVar9 + 7;
          puVar4 = puVar4 + 7;
          piVar8 = piVar8 + 7;
        } while (puVar9 != puVar3);
      }
      puVar2[1] = puVar4;
      puVar2[5] = param_2[5];
    }
    *param_1 = *param_1 + 0x18;
  }
  return param_1;
}

// FUN_00a0c230 @ 0x00a0c230 (SporeApp(V2).c:967193)
void * FUN_00a0c230(uint *param_1, uint *param_2, void *param_3)
{
  uint *puVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -6;
    this = (void *)((int)param_3 + -0x18);
    FUN_00a0b110(this,puVar1);
    *(uint *)((int)param_3 + -4) = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00a0c270 @ 0x00a0c270 (SporeApp(V2).c:967215) [frame]
uint FUN_00a0c270(int param_1, uint param_2, uint *param_3)
{
  GHIDRA_FRAME(0xe0);
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  undefined **ppuVar9;
  uint uVar10;
  uint uVar11;
  float10 fVar12;
#define local_e0 GHIDRA_FVAR(undefined **, 0xe0)
#define local_dc GHIDRA_FVAR(undefined *, 0xdc)
#define local_d8 GHIDRA_FVAR(uint *, 0xd8)
#define local_d4 GHIDRA_FVAR(uint *, 0xd4)
#define local_c0 GHIDRA_FARR(uint, [48], 0xc0)
  
  sym_1_find_5c3d00(&DAT_01551a68,(int *)&local_e0,&param_2);
  ppuVar9 = local_e0;
  puVar2 = param_3;
  if ((local_e0 == &PTR_LOOP_01551a6c) || (local_e0[0x10] == local_e0[0x11])) {
    return 0;
  }
  iVar4 = (int)local_e0[0x11] - (int)local_e0[0x10];
  iVar3 = iVar4 >> 0x1f;
  iVar4 = iVar4 / 0x18 + iVar3;
  uVar10 = iVar4 - iVar3;
  uVar11 = 0;
  uVar7 = uVar11;
  if ((1 < uVar10) &&
     (((param_3 == (uint *)0x0 || (uVar7 = *param_3, uVar7 == 0xffffffff)) || (uVar10 <= uVar7)))) {
    fVar12 = FUN_009362d0((uint *)&DAT_0166cd30);
    uVar5 = 0;
    uVar7 = uVar11;
    if (iVar4 != iVar3) {
      pfVar6 = (float *)(ppuVar9[0x10] + 0x14);
      do {
        uVar7 = uVar5;
        if (fVar12 < (float10)*pfVar6) break;
        uVar5 = uVar5 + 1;
        pfVar6 = pfVar6 + 6;
        uVar7 = uVar11;
      } while (uVar5 < uVar10);
    }
  }
  if (puVar2 != (uint *)0x0) {
    *puVar2 = uVar7;
  }
  piVar1 = (int *)(ppuVar9[0x10] + uVar7 * 0x18);
  if (*piVar1 == piVar1[1]) {
    return 0;
  }
  uVar10 = (piVar1[1] - *piVar1) / 0x1c;
  local_d8 = local_c0;
  local_d4 = local_c0;
  FUN_00a0ac10(&local_d8,uVar10);
  uVar7 = 0;
  if (3 < (int)uVar10) {
    iVar4 = 0;
    iVar3 = 0;
    iVar8 = (uVar10 - 4 >> 2) + 1;
    uVar7 = iVar8 * 4;
    do {
      *(undefined4 *)(iVar4 + (int)local_d8) = *(undefined4 *)(iVar3 + 8 + *piVar1);
      *(undefined4 *)(iVar4 + 4 + (int)local_d8) = *(undefined4 *)(iVar3 + 4 + *piVar1);
      *(undefined4 *)(iVar4 + 8 + (int)local_d8) = *(undefined4 *)(iVar3 + *piVar1);
      *(undefined4 *)(iVar4 + 0xc + (int)local_d8) = *(undefined4 *)(iVar3 + 0x24 + *piVar1);
      *(undefined4 *)(iVar4 + 0x10 + (int)local_d8) = *(undefined4 *)(iVar3 + 0x20 + *piVar1);
      *(undefined4 *)(iVar4 + 0x14 + (int)local_d8) = *(undefined4 *)(iVar3 + 0x1c + *piVar1);
      *(undefined4 *)(iVar4 + 0x18 + (int)local_d8) = *(undefined4 *)(iVar3 + 0x40 + *piVar1);
      *(undefined4 *)(iVar4 + 0x1c + (int)local_d8) = *(undefined4 *)(iVar3 + 0x3c + *piVar1);
      *(undefined4 *)(iVar4 + 0x20 + (int)local_d8) = *(undefined4 *)(iVar3 + 0x38 + *piVar1);
      *(undefined4 *)(iVar4 + 0x24 + (int)local_d8) = *(undefined4 *)(iVar3 + 0x5c + *piVar1);
      *(undefined4 *)(iVar4 + 0x28 + (int)local_d8) = *(undefined4 *)(iVar3 + 0x58 + *piVar1);
      *(undefined4 *)(iVar4 + 0x2c + (int)local_d8) = *(undefined4 *)(iVar3 + 0x54 + *piVar1);
      iVar3 = iVar3 + 0x70;
      iVar4 = iVar4 + 0x30;
      iVar8 = iVar8 + -1;
      ppuVar9 = local_e0;
      local_dc = (undefined *)uVar7;
    } while (iVar8 != 0);
  }
  if (uVar7 < uVar10) {
    iVar3 = uVar7 * 0xc;
    iVar4 = uVar7 * 0x1c;
    local_e0 = (undefined **)(uVar10 - uVar7);
    do {
      *(undefined4 *)(iVar3 + (int)local_d8) = *(undefined4 *)(*piVar1 + 8 + iVar4);
      *(undefined4 *)(iVar3 + 4 + (int)local_d8) = *(undefined4 *)(*piVar1 + 4 + iVar4);
      *(undefined4 *)(iVar3 + 8 + (int)local_d8) = *(undefined4 *)(iVar4 + *piVar1);
      iVar4 = iVar4 + 0x1c;
      iVar3 = iVar3 + 0xc;
      local_e0 = (undefined **)((int)local_e0 + -1);
    } while (local_e0 != (undefined **)0x0);
  }
  uVar7 = FUN_00a01a00(*(uint **)(param_1 + 0x184),
                       *(undefined2 **)(*(int *)(*(int *)(param_1 + 400) + 0x1c) + 0x14),local_d8,
                       uVar10);
  SetGoalField80(*(int *)(param_1 + 0x184),uVar7,0);
  SetGoalField84(*(int *)(param_1 + 0x184),uVar7,*(undefined1 *)(ppuVar9 + 0xc));
  local_dc = ppuVar9[0xb];
  if (0.0 <= ghidra_p2f((void *)(local_dc))) {
    SetGoalField88(*(int *)(param_1 + 0x184),uVar7,local_dc);
  }
  uVar10 = param_2;
  SetGoalFieldD8(*(int *)(param_1 + 0x184),uVar7,param_2);
  if (ppuVar9[0xf] == (undefined *)0x1) {
    FUN_00a002f0(*(int *)(param_1 + 0x184),uVar7,1);
    SetGoalFieldA0(*(int *)(param_1 + 0x184),uVar7,0xbf800000);
    if ((*(char *)((int)ppuVar9 + 0x32) != '\0') &&
       (1 < (uint)(((int)ppuVar9[0x11] - (int)ppuVar9[0x10]) / 0x18))) {
      FUN_00a00450(*(int *)(param_1 + 0x184),uVar7,FUN_00a05ee0,uVar10);
    }
  }
  else if (ppuVar9[0xf] == (undefined *)0x2) {
    FUN_00a002f0(*(int *)(param_1 + 0x184),uVar7,0);
    SetGoalFieldA0(*(int *)(param_1 + 0x184),uVar7,0xbf800000);
  }
  else {
    FUN_00a002f0(*(int *)(param_1 + 0x184),uVar7,0);
    SetGoalFieldA0(*(int *)(param_1 + 0x184),uVar7,0x3f800000);
  }
  if ((local_d8 != (uint *)0x0) && (local_d8 != local_c0)) {
    FUN_00f47380((int)local_d8);
  }
  return uVar7;
}
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_c0

// FUN_00a0d2d0 @ 0x00a0d2d0 (SporeApp(V2).c:967349) [frame]
int * FUN_00a0d2d0(void *this, uint *param_1)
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
  FUN_00a0ad10(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_00a0d350 @ 0x00a0d350 (SporeApp(V2).c:967385)
int * FUN_00a0d350(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x18;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x18,"EASTL",0);
  }
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x18;
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  FUN_00a0c090((int *)&param_1,(int *)*piVar2,(int *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00a0d3e0 @ 0x00a0d3e0 (SporeApp(V2).c:967410)
void * FUN_00a0d3e0(uint *param_1, uint *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00a0b110(param_3,param_1);
    *(uint *)((int)param_3 + 0x14) = param_1[5];
    param_1 = param_1 + 6;
    param_3 = (void *)((int)param_3 + 0x18);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a0d420 @ 0x00a0d420 (SporeApp(V2).c:967427)
void FUN_00a0d420(int param_1)
{
  int iVar1;
  
  FUN_00a0aca0(*(uint **)(param_1 + 0x38),*(uint **)(param_1 + 0x3c));
  iVar1 = *(int *)(param_1 + 0x38);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if ((2 < (int)(*(int *)(param_1 + 0x18) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a0d470 @ 0x00a0d470 (SporeApp(V2).c:967446) [frame]
void FUN_00a0d470(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  this_00 = *(void **)(*(int *)((int)this + 0xc) + 0x38);
  puVar1 = *(undefined4 **)((int)this_00 + 4);
  local_1c[0] = 0x3f800000;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  local_1c[1] = 0xbf800000;
  local_1c[2] = 0;
  if (puVar1 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar1 + 7;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a093b0(puVar1,local_1c);
    }
  }
  else {
    FUN_00a0bcf0(this_00,puVar1,local_1c);
  }
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  iVar2 = *(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x38) + 4);
  puVar3 = EA_ConvertToString16(local_1c,(LPCWSTR)*puVar3,0xffffffff);
  puVar1 = (undefined4 *)(iVar2 + -0x10);
  if (puVar3 != puVar1) {
    FUN_00423650(puVar1,(void *)*puVar3,(undefined2 *)puVar3[1]);
  }
  if ((2 < (int)(local_1c[2] - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
    FUN_00f47380(local_1c[0]);
  }
  return;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00a0d570 @ 0x00a0d570 (SporeApp(V2).c:967493) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0166c058
#define DAT_0166c058 (*(int *)GIMG(0x166c058))
void FUN_00a0d570_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffe8;
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *this_00;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar1 = DAT_0166c058;
  uStack_28 = 0xa0d58e;
  sym_1_find_5c3d00(DAT_0166c058,&local_10,&param_1);
  if (local_10 == (int)pvVar1 + 4) {
    uStack_28 = 0xa0d5af;
    sym_1_find_5c3d00((void *)((int)this + 0x34),&local_10,&param_1);
    if (local_10 == (int)this + 0x38) {
      local_c = param_1;
      local_8 = 0xee17c6ad;
      local_4 = 0;
      piVar3 = (int *)FUN_0067dcd0();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      if (piVar3 != (int *)0x0) {
        uStack_28 = 1;
        piStack_2c = (int *)0x6;
        iStack_30 = 1;
        uStack_14 = 0;
        cVar2 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3), &local_10,&uStack_14);
        if (cVar2 != '\0') {
          iStack_30 = 0;
          FUN_00a09740(piStack_2c);
          piVar3 = &iStack_30;
          this_00 = FUN_00a0d2d0((void *)((int)this + 0x34),(uint *)&stack0xffffffe8);
          FUN_00630540(this_00,piVar3);
          if (iStack_30 != 0) {
            FUN_00690120(iStack_30);
          }
        }
        if (piStack_2c != (int *)0x0) {
          (**(code **)(*piStack_2c + 8))((void *)(piStack_2c));
        }
      }
    }
  }
  return;
}
#undef iStack_30
#undef piStack_2c
#undef uStack_28
#undef uStack_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0166c058
#define DAT_0166c058 (*(undefined * *)GIMG(0x166c058))

// FUN_00a0d660 @ 0x00a0d660 (SporeApp(V2).c:967548) [frame]
void FUN_00a0d660(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x1c) < param_1) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_1c = 0x3f800000;
    local_8 = &DAT_01667bae;
    local_18 = 0xbf800000;
    local_14 = 0;
    FUN_00a0be60(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x1c,&local_1c);
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
      return;
    }
  }
  else {
    FUN_00a0bc90(this,(undefined4 *)(iVar2 + param_1 * 0x1c),puVar1);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a0d740 @ 0x00a0d740 (SporeApp(V2).c:967583)
int FUN_00a0d740(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x18,"EASTL",0);
  }
  FUN_00a0c090(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00a0d7a0 @ 0x00a0d7a0 (SporeApp(V2).c:967600)
undefined4 * FUN_00a0d7a0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 4);
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  _Src = (void *)param_1[1];
  iVar2 = param_1[2] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 8) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)((int)this + 0x1d) = *(undefined1 *)((int)param_1 + 0x1d);
  *(undefined1 *)((int)this + 0x1e) = *(undefined1 *)((int)param_1 + 0x1e);
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  FUN_00a0d350((void *)((int)this + 0x2c),param_1 + 0xb);
  return this;
}

// FUN_00a0d850 @ 0x00a0d850 (SporeApp(V2).c:967638)
void FUN_00a0d850(void *param_1, void *param_2, uint *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x18)) {
    FUN_00a0b110(param_1,param_3);
    *(uint *)((int)param_1 + 0x14) = param_3[5];
  }
  return;
}

// FUN_00a0d880 @ 0x00a0d880 (SporeApp(V2).c:967650) [frame, vcall_this]
void FUN_00a0d880(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  wchar_t *pwVar5;
  wchar_t *_Str;
  float10 fVar6;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x3c);
  FUN_00a0d660((void *)(iVar1 + -0x18),
               (*(int *)(iVar1 + -0x14) - *(int *)(iVar1 + -0x18)) / 0x1c + 1);
  iVar1 = *(int *)(iVar1 + -0x14);
  puVar3 = EA_ConvertToString16(local_10,(LPCWSTR)*puVar2,0xffffffff);
  puVar2 = (undefined4 *)(iVar1 + -0x10);
  if (puVar3 != puVar2) {
    FUN_00423650(puVar2,(void *)*puVar3,(undefined2 *)puVar3[1]);
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"instanceId",1);
  if (puVar3 == (undefined4 *)0x0) {
    _Str = (wchar_t *)*puVar2;
    pwVar5 = wcsrchr(_Str,L'/');
    if (pwVar5 != (wchar_t *)0x0) {
      _Str = pwVar5 + 1;
    }
    uVar4 = EA_Hash_FNV1_String16((ushort *)_Str,0x811c9dc5,1);
  }
  else {
    uVar4 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar3);
  }
  *(uint *)(iVar1 + -0x14) = uVar4;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"durationScale",1);
  if (puVar2 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
    *(float *)(iVar1 + -0x1c) = (float)fVar6;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"duration",1);
  if (puVar2 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
    *(float *)(iVar1 + -0x18) = (float)fVar6;
  }
  return;
}
#undef local_10
#undef local_8

// FUN_00a0d9c0 @ 0x00a0d9c0 (SporeApp(V2).c:967704)
void FUN_00a0d9c0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00a0d9c0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_00a0aca0((uint *)param_1[0x10],(uint *)param_1[0x11]);
    iVar2 = param_1[0x10];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = param_1[6];
    if ((2 < (int)(param_1[8] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00a0da40 @ 0x00a0da40 (SporeApp(V2).c:967730) [frame]
void FUN_00a0da40(void *this, uint *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_3;
  uVar5 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    uVar7 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar3 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x18,"EASTL",0);
    }
    puVar4 = param_1;
    puVar2 = *(uint **)this;
    param_1 = FUN_00a0af70((int *)puVar2,(int *)param_1,puVar6);
    FUN_00a0a580(puVar2,puVar4,(int)puVar6);
    FUN_00a0ade0((int)param_1,uVar5,param_3);
    puVar2 = param_1 + uVar5 * 6;
    param_1 = *(uint **)((int)this + 4);
    param_3 = FUN_00a0af70((int *)puVar4,(int *)param_1,puVar2);
    FUN_00a0a580(puVar4,param_1,(int)puVar2);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(undefined4 **)this = puVar6;
    *(int **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar6 + param_2 * 6;
  }
  else if (param_2 != 0) {
    FUN_00a0a520(&local_18,param_3);
    local_4 = piVar1[5];
    piVar1 = *(int **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    if (uVar5 < uVar7) {
      FUN_00a0c090((int *)&param_3,piVar1 + uVar5 * -6,piVar1,(int)piVar1);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
      FUN_00a0c230(param_1,(uint *)(piVar1 + uVar5 * -6),piVar1);
      FUN_00a0d850(puVar2,puVar2 + uVar5 * 6,&local_18);
    }
    else {
      FUN_00a0ade0((int)piVar1,uVar5 - uVar7,(int *)&local_18);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar5 - uVar7) * 0x18;
      FUN_00a0c090((int *)&param_1,(int *)param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x18;
      FUN_00a0d850(puVar2,piVar1,&local_18);
    }
    FUN_00a09810(local_18,local_14);
    if ((local_18 != 0) && (*(int *)(local_18 - 4) != 0)) {
      FUN_00f47380(local_18);
      return;
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_4

// FUN_00a0dc70 @ 0x00a0dc70 (SporeApp(V2).c:967810) [ci_lift, unknown_ret]
undefined4 FUN_00a0dc70_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x54,"EASTL",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    FUN_00a0d7a0(piVar1 + 5,param_3 + 1);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a0dd00 @ 0x00a0dd00 (SporeApp(V2).c:967837) [code_label]
undefined4 * FUN_00a0dd00(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a0dd55();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00a0dd55;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00a0dd55: ;
  FUN_00a0dc70(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00a0dd90 @ 0x00a0dd90 (SporeApp(V2).c:967880)
int * FUN_00a0dd90(void *this, int *param_1)
{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (uint *)*param_1;
    uVar3 = (param_1[1] - (int)puVar7) / 0x18;
    pvVar1 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar1) / 0x18) < uVar3) {
      iVar6 = FUN_00a0d740(uVar3,(int *)puVar7,(int *)param_1[1]);
      FUN_00a0aca0(*(uint **)this,*(uint **)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar3 * 0x18;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar3 * 0x18;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)pvVar1) / 0x18;
    if (uVar4 < uVar3) {
      FUN_00a0d3e0(puVar7,puVar7 + uVar4 * 6,pvVar1);
      param_1 = (int *)piVar5[1];
      FUN_00a0c090((int *)&param_1,
                   (int *)(*piVar5 + ((*(int *)((int)this + 4) - *(int *)this) / 0x18) * 0x18),
                   param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x18;
      return this;
    }
    puVar7 = FUN_00a0d3e0(puVar7,(uint *)param_1[1],pvVar1);
    FUN_00a0aca0(puVar7,*(uint **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x18;
  }
  return this;
}

// FUN_00a0dee0 @ 0x00a0dee0 (SporeApp(V2).c:967927)
void * FUN_00a0dee0(void *this, void *param_1, uint *param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00a0d3e0(param_2,*(uint **)((int)this + 4),param_1);
  FUN_00a0aca0(puVar1,*(uint **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * 0x18;
  return param_1;
}

// FUN_00a0df30 @ 0x00a0df30 (SporeApp(V2).c:967942)
undefined4 * FUN_00a0df30(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  if (param_1 + 1 != (undefined4 *)((int)this + 4)) {
    FUN_00423650((undefined4 *)((int)this + 4),(void *)param_1[1],(undefined2 *)param_1[2]);
  }
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)((int)this + 0x1d) = *(undefined1 *)((int)param_1 + 0x1d);
  *(undefined1 *)((int)this + 0x1e) = *(undefined1 *)((int)param_1 + 0x1e);
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  FUN_00a0dd90((void *)((int)this + 0x2c),param_1 + 0xb);
  return this;
}

// FUN_00a0e0b0 @ 0x00a0e0b0 (SporeApp(V2).c:967963) [frame]
void FUN_00a0e0b0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((uint)(((int)*(uint **)((int)this + 4) - *(int *)this) / 0x18) < param_1) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0x3f800000;
    FUN_00a0bc90(&local_18,(undefined4 *)0x0,(undefined4 *)0x0);
    FUN_00a0da40(this,*(uint **)((int)this + 4),
                 param_1 - ((int)*(uint **)((int)this + 4) - *(int *)this) / 0x18,(int *)&local_18);
    uVar1 = local_18;
    FUN_00a09810(local_18,local_14);
    if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
      FUN_00f47380(uVar1);
      return;
    }
  }
  else {
    FUN_00a0dee0(this,(void *)(*(int *)this + param_1 * 0x18),*(uint **)((int)this + 4));
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_4

// FUN_00a0e180 @ 0x00a0e180 (SporeApp(V2).c:967995) [frame]
undefined4 * FUN_00a0e180(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00a0dc70(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00a0dc70(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00a0dc70(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00a0dd00(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00a0e250 @ 0x00a0e250 (SporeApp(V2).c:968026)
void FUN_00a0e250(undefined4 *param_1)
{
  void *pvVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  
  *param_1 = 0xffffffff;
  if ((undefined2 *)param_1[1] != (undefined2 *)param_1[2]) {
    *(undefined2 *)param_1[1] = 0;
    param_1[2] = param_1[1];
  }
  param_1[5] = 0;
  param_1[6] = 0xbf800000;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 4;
  pvVar1 = (void *)param_1[0xb];
  puVar2 = (uint *)param_1[0xc];
  puVar3 = FUN_00a0d3e0(puVar2,puVar2,pvVar1);
  FUN_00a0aca0(puVar3,(uint *)param_1[0xc]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x2aaaaaab) >> 0x20);
  param_1[0xc] = param_1[0xc] + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}

// FUN_00a0e2e0 @ 0x00a0e2e0 (SporeApp(V2).c:968058) [vcall_this]
void FUN_00a0e2e0(int param_1)
{
  FUN_00a0e250((undefined4 *)(*(int *)(param_1 + 0x30) + 0xc));
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x4c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x50) = 0x3f800000;
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x54) = 0xbf800000;
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0x30) + 4);
  FUN_00a0e0b0((void *)(*(int *)(param_1 + 0x30) + 0x38),1);
  (**(code **)(**(int **)(param_1 + 4) + 0x8c))((void *)(*(int *)(param_1 + 4)), param_1);
  return;
}

// FUN_00a0e3f0 @ 0x00a0e3f0 (SporeApp(V2).c:968073) [ci_lift, regvars, stackref, vcall_this]
void FUN_00a0e3f0_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *this_00;
  int unaff_ESI;
  int iStack_c;
  
  FUN_00a0e250((undefined4 *)(*(int *)((int)this + 0x30) + 0xc));
  *(undefined4 *)(*(int *)((int)this + 0x30) + 0x4c) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x30) + 0x50) = 0x3f800000;
  *(undefined4 *)(*(int *)((int)this + 0x30) + 0x54) = 0xbf800000;
  *(undefined4 *)(*(int *)((int)this + 0x30) + 0x20) =
       *(undefined4 *)(*(int *)((int)this + 0x30) + 4);
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)((int)this + 0x30) + 0xc) = uVar2;
  puVar1 = EA_ConvertToString16((undefined4 *)&stack0xffffffec,(LPCWSTR)puVar1[1],0xffffffff);
  this_00 = (undefined4 *)(*(int *)((int)this + 0x30) + 0x10);
  if (puVar1 != this_00) {
    FUN_00423650(this_00,(void *)*puVar1,(undefined2 *)puVar1[1]);
  }
  if ((2 < (int)(iStack_c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}

// FUN_00a0e4c0 @ 0x00a0e4c0 (SporeApp(V2).c:968105)
undefined4 * FUN_00a0e4c0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)this = 0x2328502;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x18) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  FUN_00a0e250((undefined4 *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0x3f800000;
  *(undefined4 *)((int)this + 0x54) = 0xbf800000;
  return this;
}

// FUN_00a0e530 @ 0x00a0e530 (SporeApp(V2).c:968126) [frame]
int * FUN_00a0e530(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x88);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined *, 0x80)
#define local_7c GHIDRA_FVAR(undefined *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined2 *, 0x78)
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FARR(undefined1, [4], 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
  
  piVar1 = (int *)((int)this + 4);
  piVar6 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar4[4] < *param_1) {
        piVar5 = (int *)*piVar4;
      }
      else {
        piVar5 = (int *)piVar4[1];
        piVar6 = piVar4;
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
  }
  if ((piVar6 != piVar1) && ((uint)piVar6[4] <= *param_1)) {
    return piVar6 + 5;
  }
  local_80 = &_Src_01667bac;
  local_7c = &_Src_01667bac;
  local_78 = &DAT_01667bae;
  local_58 = (uint *)0x0;
  local_54 = (uint *)0x0;
  local_50 = 0;
  FUN_00a0e250(&local_84);
  local_44 = *param_1;
  FUN_00a0d7a0(local_40,&local_84);
  local_88 = local_88 & 0xffffff00;
  FUN_00a0e180(this,&local_88,piVar6,&local_44);
  uVar2 = local_88;
  FUN_00a0aca0(local_14,local_10);
  if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  if ((2 < (int)(local_34 - local_3c & 0xfffffffeU)) && (local_3c != 0)) {
    FUN_00f47380(local_3c);
  }
  puVar3 = local_58;
  FUN_00a0aca0(local_58,local_54);
  if ((puVar3 != (uint *)0x0) && (puVar3[-1] != 0)) {
    FUN_00f47380((int)puVar3);
  }
  if ((2 < (int)((int)local_78 - (int)local_80 & 0xfffffffeU)) && (local_80 != (undefined *)0x0)) {
    FUN_00f47380((int)local_80);
  }
  return (int *)(uVar2 + 0x14);
}
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_58
#undef local_54
#undef local_50
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_14
#undef local_10

// FUN_00a0ea10 @ 0x00a0ea10 (SporeApp(V2).c:968200) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01551a74
#define DAT_01551a74 (*(undefined4 * *)GIMG(0x1551a74))
undefined4 FUN_00a0ea10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00a0ef7f();
  uint *this;
  void *pvVar1;
  void *pvVar2;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define uStack_70 GHIDRA_FVAR(uint, 0x70)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define uStack_68 GHIDRA_FVAR(uint, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define uStack_23 GHIDRA_FVAR(undefined1, 0x23)
#define uStack_22 GHIDRA_FVAR(undefined1, 0x22)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_0093a780(param_1,&local_44,1,0);
  FUN_0093a780(param_1,&local_7c,1,0);
  if (5 < local_7c - 5) {
    return (uint)extraout_var << 8;
  }
  FUN_0093a780(param_1,&local_54,1,0);
  uVar3 = (uint)extraout_var_00 << 8;
  local_58 = 0;
  if (local_54 != 0) {
    do {
      local_3c = &_Src_01667bac;
      local_38 = (undefined2 *)&_Src_01667bac;
      local_34 = &DAT_01667bae;
      local_14 = (uint *)0x0;
      local_10 = (uint *)0x0;
      local_c = 0;
      FUN_00a0e250(&local_40);
      FUN_00a0e250(&local_40);
      if (local_7c < 9) {
        FUN_0093a780(param_1,(uint *)&local_40,1,0);
        if (7 < local_7c) {
          FUN_0093a780(param_1,(uint *)&local_2c,1,0);
        }
        FUN_00a0e0b0(&local_14,1);
        local_80 = 0;
        FUN_0093a780(param_1,&local_80,1,0);
        FUN_00a0d660(local_14,local_80);
        local_5c = 0;
        if (local_80 != 0) {
          local_74 = 0;
          do {
            piVar8 = (int *)(*local_14 + 0xc + local_74);
            local_78 = 0;
            FUN_0093a780(param_1,&local_78,1,0);
            pvVar2 = (void *)piVar8[1];
            uVar3 = (int)pvVar2 - *piVar8 >> 1;
            if (local_78 < uVar3) {
              pvVar1 = (void *)(*piVar8 + local_78 * 2);
              if (pvVar1 != pvVar2) {
                memmove(pvVar1,pvVar2,2);
                piVar8[1] = piVar8[1] + ((int)pvVar2 - (int)pvVar1 >> 1) * -2;
              }
            }
            else if (uVar3 < local_78) {
              FUN_0042d2e0(piVar8,local_78 - uVar3,0);
            }
            (**(code **)(*param_1 + 0x30))((void *)(param_1), *piVar8,local_78 * 2);
            local_74 = local_74 + 0x1c;
            local_5c = local_5c + 1;
          } while (local_5c < local_80);
        }
        uVar3 = 0;
        if (local_80 != 0) {
          iVar7 = 0;
          do {
            FUN_0093a780(param_1,(uint *)(*local_14 + 8 + iVar7),1,0);
            uVar3 = uVar3 + 1;
            iVar7 = iVar7 + 0x1c;
          } while (uVar3 < local_80);
        }
        uVar3 = *local_14;
        if ((uVar3 != local_14[1]) && ((undefined **)(uVar3 + 0xc) != &local_3c)) {
          FUN_00423650(&local_3c,*(undefined **)(uVar3 + 0xc),*(undefined2 **)(uVar3 + 0x10));
        }
        FUN_0093a780(param_1,&uStack_48,1,0);
        FUN_0093a780(param_1,&uStack_4c,1,0);
        uVar3 = 0;
        if (local_80 != 0) {
          iVar7 = 0;
          do {
            *(uint *)(*local_14 + 4 + iVar7) = uStack_4c;
            *(uint *)(iVar7 + *local_14) = uStack_48;
            uVar3 = uVar3 + 1;
            iVar7 = iVar7 + 0x1c;
          } while (uVar3 < local_80);
        }
        FUN_0093ac80(param_1);
        if (5 < local_7c) {
          FUN_0093a780(param_1,&uStack_28,1,0);
        }
        FUN_0093ac80(param_1);
        FUN_0093a780(param_1,&uStack_20,1,0);
        if (local_7c < 7) {
          uStack_1c = uStack_20;
        }
        else {
          FUN_0093a780(param_1,&uStack_1c,1,0);
        }
        FUN_0093a780(param_1,&uStack_68,1,0);
        uStack_18 = uStack_68;
      }
      else {
        FUN_0093a780(param_1,(uint *)&local_40,1,0);
        local_78 = 0;
        FUN_0093a780(param_1,&local_78,1,0);
        FUN_00429520(&local_3c,local_78);
        (**(code **)(*param_1 + 0x30))((void *)(param_1), local_3c,local_78 * 2);
        FUN_0093a780(param_1,(uint *)&local_2c,1,0);
        FUN_0093a780(param_1,&uStack_28,1,0);
        FUN_0093ac80(param_1);
        FUN_0093ac80(param_1);
        if (9 < local_7c) {
          FUN_0093ac80(param_1);
        }
        FUN_0093a780(param_1,&uStack_20,1,0);
        FUN_0093a780(param_1,&uStack_1c,1,0);
        FUN_0093a780(param_1,&uStack_68,1,0);
        uStack_18 = uStack_68;
        FUN_0093a780(param_1,&uStack_6c,1,0);
        FUN_00a0e0b0(&local_14,uStack_6c);
        uStack_60 = 0;
        if (uStack_6c != 0) {
          local_5c = 0;
          do {
            piVar8 = (int *)(local_5c + (int)local_14);
            piStack_50 = piVar8;
            FUN_0093a780(param_1,(uint *)(piVar8 + 5),1,0);
            FUN_0093a780(param_1,&uStack_70,1,0);
            FUN_00a0d660(piVar8,uStack_70);
            uStack_64 = 0;
            if (uStack_70 != 0) {
              local_74 = 0;
              do {
                puVar9 = (uint *)(*piVar8 + local_74);
                FUN_0093a780(param_1,puVar9,1,0);
                FUN_0093a780(param_1,puVar9 + 1,1,0);
                FUN_0093a780(param_1,puVar9 + 2,1,0);
                this = puVar9 + 3;
                local_78 = 0;
                FUN_0093a780(param_1,&local_78,1,0);
                pvVar2 = (void *)puVar9[4];
                uVar3 = (int)((int)pvVar2 - *this) >> 1;
                if (local_78 < uVar3) {
                  pvVar1 = (void *)(*this + local_78 * 2);
                  if (pvVar1 != pvVar2) {
                    memmove(pvVar1,pvVar2,2);
                    puVar9[4] = puVar9[4] + ((int)pvVar2 - (int)pvVar1 >> 1) * -2;
                  }
                }
                else if (uVar3 < local_78) {
                  FUN_0042d2e0(this,local_78 - uVar3,0);
                }
                (**(code **)(*param_1 + 0x30))((void *)(param_1), *this,local_78 * 2);
                local_74 = local_74 + 0x1c;
                uStack_64 = uStack_64 + 1;
                piVar8 = piStack_50;
              } while (uStack_64 < uStack_70);
            }
            uStack_60 = uStack_60 + 1;
            local_5c = local_5c + 0x18;
          } while (uStack_60 < uStack_6c);
        }
      }
      ppuVar6 = &PTR_LOOP_01551a6c;
      ppuVar4 = DAT_01551a74;
      if (DAT_01551a74 == (undefined **)0x0) {
LAB_00a0ef7f: ;
        piVar8 = FUN_00a0e530(&DAT_01551a68,(uint *)&local_40);
        *piVar8 = (int)local_40;
        if (&local_3c != (undefined **)(piVar8 + 1)) {
          FUN_00423650(piVar8 + 1,local_3c,local_38);
        }
        piVar8[5] = (int)local_2c;
        piVar8[6] = uStack_28;
        *(undefined1 *)(piVar8 + 7) = uStack_24;
        *(undefined1 *)((int)piVar8 + 0x1d) = uStack_23;
        *(undefined1 *)((int)piVar8 + 0x1e) = uStack_22;
        piVar8[8] = uStack_20;
        piVar8[9] = uStack_1c;
        piVar8[10] = uStack_18;
        FUN_00a0dd90(piVar8 + 0xb,(int *)&local_14);
      }
      else {
        do {
          if (ppuVar4[4] < local_40) {
            ppuVar5 = (undefined **)*ppuVar4;
          }
          else {
            ppuVar5 = (undefined **)ppuVar4[1];
            ppuVar6 = ppuVar4;
          }
          ppuVar4 = ppuVar5;
        } while (ppuVar5 != (undefined **)0x0);
        if (((ppuVar6 == &PTR_LOOP_01551a6c) || (local_40 < ppuVar6[4])) ||
           (ghidra_p2f((void *)(ppuVar6[10])) <= local_2c)) goto LAB_00a0ef7f;
      }
      FUN_00a0aca0(local_14,local_10);
      if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
        FUN_00f47380((int)local_14);
      }
      if ((2 < (int)((int)local_34 - (int)local_3c & 0xfffffffeU)) && (local_3c != (undefined *)0x0)
         ) {
        FUN_00f47380((int)local_3c);
      }
      uVar3 = local_58 + 1;
      local_58 = uVar3;
    } while (uVar3 < local_54);
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef piStack_50
#undef uStack_4c
#undef uStack_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_23
#undef uStack_22
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_01551a74
#define DAT_01551a74 (*(undefined * * *)GIMG(0x1551a74))

// FUN_00a0f080 @ 0x00a0f080 (SporeApp(V2).c:968452) [ci_lift, frame, ramvar, regvars, stackref, vcall_this]
#undef DAT_01551a74
#undef DAT_01551a7c
#define DAT_01551a74 (*(undefined4 * *)GIMG(0x1551a74))
#define DAT_01551a7c (*(int *)GIMG(0x1551a7c))
undefined4 FUN_00a0f080_ghidra(int param_1_)
{
  GHIDRA_FRAME(0xb8);
  char param_1 = (char)param_1_;
  extern int iRam4aeb6bc2;
  undefined4 stack0xffffff50;
  undefined4 stack0xffffff60;
  char cVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int unaff_EBP;
  int unaff_ESI;
#define piStack_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_64 GHIDRA_FARR(undefined4, [25], 0x64)
  
  if ((DAT_01551a7c != 0) && (param_1 == '\0')) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  local_64[0] = 0;
  local_78 = 0x4aeb6bc6;
  piVar2 = (int *)FUN_0067dcd0();
  iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  if (iVar3 == 0) {
    FUN_00e31100();
  }
  else {
    FUN_00a0d9c0(DAT_01551a74);
    PTR_LOOP_01551a6c = (undefined *)&PTR_LOOP_01551a6c;
    PTR_LOOP_01551a70 = (undefined *)&PTR_LOOP_01551a6c;
    DAT_01551a74 = (undefined4 *)0x0;
    DAT_01551a78 = 0;
    DAT_01551a7c = 0;
    FUN_00a0e4c0(local_64,&DAT_01551a68);
    piVar2 = FUN_008408d0();
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    piStack_b4 = (int *)0xa0f167;
    puVar4 = (undefined4 *)SP_cRegistry_GetCacheType(0x10);
    if (puVar4 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
      *puVar4 = &PTR_FUN_01448bbc;
    }
    piStack_b4 = (int *)PTR_s_priority_01551810;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    puVar4 = (undefined4 *)SP_cRegistry_GetCacheType(0x34);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_0083cdd0(puVar4);
      *puVar4 = &PTR_FUN_01448bd4;
    }
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), PTR_DAT_01551818,puVar4);
    piVar5 = (int *)SP_cRegistry_GetCacheType(0x34);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_0083cdd0(piVar5);
      *piVar5 = (int)&PTR_FUN_01448d00;
    }
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), PTR_s_anim2_015517e8);
    iVar3 = 0;
    if (unaff_ESI != unaff_EBP) {
      do {
        piVar6 = (int *)FUN_0067dcd0();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6), unaff_ESI);
        piStack_b4 = (int *)0x0;
        if ((piVar6 == (int *)0x0) ||
           (cVar1 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), unaff_ESI,&piStack_b4,1,6,1,0), cVar1 == '\0')) {
          if (4 < iVar3) {
            FUN_00e31100();
            goto LAB_00a0f2c8;
          }
          iVar3 = iVar3 + 1;
          FUN_00921df0((DWORD *)&stack0xffffff50);
        }
        else {
          piVar6 = (int *)(**(code **)(*piStack_b4 + 0x18))((void *)(piStack_b4));
          FUN_0093a780(piVar6,(uint *)&stack0xffffff60,1,0);
          (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0,0);
          (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
          (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
LAB_00a0f2c8: ;
          iVar3 = 0;
          unaff_ESI = unaff_ESI + 0xc;
        }
        if (piStack_b4 != (int *)0x0) {
          (**(code **)(*piStack_b4 + 8))((void *)(piStack_b4));
        }
      } while (unaff_ESI != unaff_EBP);
    }
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    FUN_00a0d420((int)local_64);
  }
  if (iRam4aeb6bc2 != 0) {
    local_78 = FUN_00f47380(0x4aeb6bc6);
  }
  return local_78 & 0xffffff00;
}
#undef piStack_b4
#undef local_78
#undef local_64
#undef DAT_01551a74
#undef DAT_01551a7c
#define DAT_01551a74 (*(undefined * * *)GIMG(0x1551a74))
#define DAT_01551a7c (*(int * *)GIMG(0x1551a7c))

// FUN_00a0f6a0 @ 0x00a0f6a0 (SporeApp(V2).c:968561) [ci_lift, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00a0f6a0_ghidra(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x80);
  char *unaff_ESI;
#define local_7a GHIDRA_FARR(char, [122], 0x7a)
  
  if (unaff_ESI != (char *)0x0) {
    local_7a[0] = '\0';
    strncpy(local_7a,unaff_ESI,0x7a);
  }
  FUN_009289f0(DAT_016c8b44,param_1,param_2);
  return;
}
#undef local_7a
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00a0f710 @ 0x00a0f710 (SporeApp(V2).c:968577) [ci_lift, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00a0f710_ghidra(uint param_1, uint param_2, uint param_3, uint param_4)
{
  GHIDRA_FRAME(0x80);
  char *unaff_ESI;
#define local_7a GHIDRA_FARR(char, [122], 0x7a)
  
  if (unaff_ESI != (char *)0x0) {
    local_7a[0] = '\0';
    strncpy(local_7a,unaff_ESI,0x7a);
  }
  FUN_00928a30(DAT_016c8b44,param_1,param_2,param_3,param_4);
  return;
}
#undef local_7a
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00a0f880 @ 0x00a0f880 (SporeApp(V2).c:968593)
int FUN_00a0f880(void *this, uint *param_1, undefined4 *param_2, undefined4 *param_3, int *param_4)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  if (*(uint *)((int)this + 0x10) <= uVar1) {
    return 0;
  }
  iVar4 = *(int *)((int)this + 8) + uVar1;
  iVar2 = *(int *)(iVar4 + 4);
  uVar3 = *(undefined4 *)(iVar4 + 8);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(*(int *)((int)this + 8) + uVar1);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar3;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar2;
  }
  *param_1 = *param_1 + (iVar2 + 3U & 0xfffffffc) + 0xc;
  return iVar4 + 0xc;
}

// FUN_00a0f8e0 @ 0x00a0f8e0 (SporeApp(V2).c:968624)
int * FUN_00a0f8e0(void *this, int param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = *(int **)((int)this + 8);
  uVar4 = 0;
  if (*(uint *)((int)this + 0x14) != 0) {
    do {
      iVar1 = piVar3[1];
      piVar2 = piVar3 + 3;
      if (param_1 == *piVar3) {
        if (param_2 != (int *)0x0) {
          *param_2 = piVar3[2];
        }
        if (param_3 == (int *)0x0) {
          return piVar2;
        }
        *param_3 = iVar1;
        return piVar2;
      }
      uVar4 = uVar4 + 1;
      piVar3 = (int *)((int)piVar2 + (iVar1 + 3U & 0xfffffffc));
    } while (uVar4 < *(uint *)((int)this + 0x14));
  }
  return (int *)0x0;
}

// FUN_00a0f940 @ 0x00a0f940 (SporeApp(V2).c:968657)
void FUN_00a0f940(int param_1)
{
  **(int **)(param_1 + 0x38) = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x3c)) + -4;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}

// FUN_00a0f960 @ 0x00a0f960 (SporeApp(V2).c:968671)
void FUN_00a0f960(int param_1)
{
  if (*(int *)(param_1 + 0x34) != 0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}

// FUN_00a0f980 @ 0x00a0f980 (SporeApp(V2).c:968685)
bool FUN_00a0f980(int param_1)
{
  return *(int *)(param_1 + 0x40) == 0;
}

// FUN_00a0f990 @ 0x00a0f990 (SporeApp(V2).c:968693)
int FUN_00a0f990(int param_1)
{
  return *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x4c);
}

// FUN_00a0f9a0 @ 0x00a0f9a0 (SporeApp(V2).c:968701)
uint FUN_00a0f9a0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(uint *)(param_1 + 0x40) <= *(uint *)(param_1 + 0x4c)) {
    return *(uint *)(param_1 + 0x4c) & 0xffffff00;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  *(undefined4 **)(param_1 + 0x14) = puVar1;
  *(undefined4 *)(param_1 + 0x20) = *puVar1;
  *(undefined4 *)(param_1 + 0x24) = puVar1[1];
  *(undefined4 *)(param_1 + 0x28) = puVar1[2];
  *(undefined4 **)(param_1 + 0x1c) = puVar1 + 3;
  iVar2 = (int)(puVar1 + 3) + *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x18) = iVar2;
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  *(int *)(param_1 + 0x30) = iVar2;
  return (uint)(*(uint *)(param_1 + 0x4c) <= *(uint *)(param_1 + 0x40));
}

// FUN_00a0f9f0 @ 0x00a0f9f0 (SporeApp(V2).c:968725) [ci_lift, unknown_ret]
undefined4 FUN_00a0f9f0_ghidra(int param_1)
{
  undefined4 *puVar1;
  
  *(int *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    **(int **)(param_1 + 0x38) = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x3c)) + -4;
    puVar1 = *(undefined4 **)(param_1 + 0x34);
    *(int *)(param_1 + 0x14) = (int)puVar1;
    *(undefined4 *)(param_1 + 0x20) = *puVar1;
    *(undefined4 *)(param_1 + 0x24) = puVar1[1];
    *(undefined4 *)(param_1 + 0x28) = puVar1[2];
    *(undefined4 **)(param_1 + 0x1c) = puVar1 + 3;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x24) + (int)(puVar1 + 3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a0fa50 @ 0x00a0fa50 (SporeApp(V2).c:968751)
bool FUN_00a0fa50(void *this, int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  piVar1 = FUN_00a0f8e0(this,param_1,param_2,param_3);
  return piVar1 != (int *)0x0;
}

// FUN_00a0fa70 @ 0x00a0fa70 (SporeApp(V2).c:968762) [frame]
int FUN_00a0fa70(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint3 uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  uVar2 = (uint3)((uint)piVar1 >> 8);
  if ((piVar1 != (int *)0x0) && (param_1 == 0)) {
    *param_2 = *piVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_4

// FUN_00a0fab0 @ 0x00a0fab0 (SporeApp(V2).c:968781) [frame]
int FUN_00a0fab0(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint3 uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  uVar2 = (uint3)((uint)piVar1 >> 8);
  if ((piVar1 != (int *)0x0) && (param_1 == 1)) {
    *param_2 = *piVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_4

// FUN_00a0faf0 @ 0x00a0faf0 (SporeApp(V2).c:968800) [frame]
int FUN_00a0faf0(void *this, int param_1, void *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  void *pvVar2;
  int *_Src;
  uint3 uVar4;
  void *pvVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  _Src = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  pvVar2 = local_4;
  pvVar1 = param_2;
  uVar4 = (uint3)((uint)_Src >> 8);
  if ((_Src == (int *)0x0) || (param_1 != 3)) {
    return (uint)uVar4 << 8;
  }
  if ((param_3 != (uint *)0x0) && ((param_2 == (void *)0x0 || (*param_3 < (int)local_4 + 1U)))) {
    *param_3 = (int)local_4 + 1;
    return (uint)uVar4 << 8;
  }
  pvVar3 = memcpy(param_2,_Src,(size_t)local_4);
  *(undefined1 *)((int)pvVar2 + (int)pvVar1) = 0;
  return CONCAT31((int3)((uint)pvVar3 >> 8),1);
}
#undef local_4

// FUN_00a0fb60 @ 0x00a0fb60 (SporeApp(V2).c:968829) [frame]
uint FUN_00a0fb60(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  return (uint)piVar1 & (param_1 != 3) - 1;
}
#undef local_4

// FUN_00a0fb90 @ 0x00a0fb90 (SporeApp(V2).c:968845) [frame]
int FUN_00a0fb90(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint3 uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  uVar2 = (uint3)((uint)piVar1 >> 8);
  if ((piVar1 != (int *)0x0) && (param_1 == 4)) {
    *param_2 = *piVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_4

// FUN_00a0fbd0 @ 0x00a0fbd0 (SporeApp(V2).c:968864) [frame]
int * FUN_00a0fbd0(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  if ((piVar1 != (int *)0x0) && (param_1 == 5)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_4;
    }
    return piVar1;
  }
  return (int *)0x0;
}
#undef local_4

// FUN_00a0fc10 @ 0x00a0fc10 (SporeApp(V2).c:968883) [frame]
uint FUN_00a0fc10(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar3 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  if ((piVar3 != (int *)0x0) && (param_1 == 6)) {
    iVar1 = piVar3[1];
    iVar2 = piVar3[2];
    *param_2 = *piVar3;
    param_2[1] = iVar1;
    param_2[2] = iVar2;
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_4

// FUN_00a0fc60 @ 0x00a0fc60 (SporeApp(V2).c:968906) [frame]
uint FUN_00a0fc60(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar9 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  if ((piVar9 != (int *)0x0) && (param_1 == 7)) {
    iVar1 = piVar9[1];
    iVar2 = piVar9[2];
    iVar3 = piVar9[3];
    iVar4 = piVar9[4];
    iVar5 = piVar9[5];
    iVar6 = piVar9[6];
    iVar7 = piVar9[7];
    iVar8 = piVar9[8];
    *param_2 = *piVar9;
    param_2[1] = iVar1;
    param_2[2] = iVar2;
    param_2[3] = iVar3;
    param_2[4] = iVar4;
    param_2[5] = iVar5;
    param_2[6] = iVar6;
    param_2[7] = iVar7;
    param_2[8] = iVar8;
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return (uint)piVar9 & 0xffffff00;
}
#undef local_4

// FUN_00a0fcf0 @ 0x00a0fcf0 (SporeApp(V2).c:968947) [frame]
int FUN_00a0fcf0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint3 uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  uVar2 = (uint3)((uint)piVar1 >> 8);
  if ((piVar1 != (int *)0x0) && (param_1 == 1)) {
    *piVar1 = param_2;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_4

// FUN_00a0fd30 @ 0x00a0fd30 (SporeApp(V2).c:968966) [frame]
int FUN_00a0fd30(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint3 uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  uVar2 = (uint3)((uint)piVar1 >> 8);
  if ((piVar1 != (int *)0x0) && (param_1 == 0)) {
    *piVar1 = param_2;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_4

// FUN_00a0fd70 @ 0x00a0fd70 (SporeApp(V2).c:968985)
void FUN_00a0fd70(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)((int)this + 8);
  uVar2 = 0;
  if (*(uint *)((int)this + 0x14) != 0) {
    while( true ) {
      if (param_1 == *piVar1) break;
      uVar2 = uVar2 + 1;
      piVar1 = (int *)((int)(piVar1 + 3) + (piVar1[1] + 3U & 0xfffffffc));
      if (*(uint *)((int)this + 0x14) <= uVar2) {
        return;
      }
    }
    if (piVar1 + 3 != (int *)0x0) {
      *piVar1 = -1;
    }
  }
  return;
}

// FUN_00a0fdc0 @ 0x00a0fdc0 (SporeApp(V2).c:969011)
void FUN_00a0fdc0(undefined4 *param_1)
{
  param_1[0x13] = 0;
  param_1[0xc] = *param_1;
  return;
}

// FUN_00a0fdd0 @ 0x00a0fdd0 (SporeApp(V2).c:969021)
void FUN_00a0fdd0(undefined4 *param_1)
{
  param_1[0xb] = *param_1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0xc] = 0;
  param_1[0x13] = 0;
  return;
}

// FUN_00a0fdf0 @ 0x00a0fdf0 (SporeApp(V2).c:969037)
void FUN_00a0fdf0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}

// FUN_00a0fe20 @ 0x00a0fe20 (SporeApp(V2).c:969057) [code_label, frame, regvars]
void FUN_00a0fe20(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120eaf8();
  int iVar1;
  int iVar2;
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120eaf8;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    ExceptionList = &local_c;
    FUN_00473140(local_20,this);
    local_4 = 0;
    FUN_006f6770(this,param_1);
    FUN_006f6770(param_1,local_20);
    if ((local_20[0] != 0) && (*(int *)(local_20[0] + -4) != 0)) {
      FUN_00f47380(local_20[0]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a0fee0 @ 0x00a0fee0 (SporeApp(V2).c:969100)
void FUN_00a0fee0(void *this, int *param_1)
{
  int iVar1;
  
  FUN_00a0fe20(this,param_1);
  iVar1 = *(int *)((int)this + 0x2c);
  *(int *)((int)this + 0x2c) = param_1[0xb];
  param_1[0xb] = iVar1;
  if (*(int *)((int)this + 0x2c) == *(int *)((int)this + 4)) {
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)this;
  }
  iVar1 = *(int *)((int)this + 0x34);
  *(int *)((int)this + 0x34) = param_1[0xd];
  param_1[0xd] = iVar1;
  iVar1 = *(int *)((int)this + 0x38);
  *(int *)((int)this + 0x38) = param_1[0xe];
  param_1[0xe] = iVar1;
  iVar1 = *(int *)((int)this + 0x3c);
  *(int *)((int)this + 0x3c) = param_1[0xf];
  param_1[0xf] = iVar1;
  iVar1 = *(int *)((int)this + 0x40);
  *(int *)((int)this + 0x40) = param_1[0x10];
  param_1[0x10] = iVar1;
  iVar1 = *(int *)((int)this + 0x44);
  *(int *)((int)this + 0x44) = param_1[0x11];
  param_1[0x11] = iVar1;
  return;
}

// FUN_00a0ff50 @ 0x00a0ff50 (SporeApp(V2).c:969132) [ci_lift, unknown_ret]
undefined4 FUN_00a0ff50_ghidra(void *this, uint param_1)
{
  if (*(int *)((int)this + 0x2c) != 0) {
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) - *(int *)this;
  }
  if (*(int *)((int)this + 0x30) != 0) {
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) - *(int *)this;
  }
  if (*(int *)((int)this + 0x34) != 0) {
    *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) - *(int *)this;
  }
  if (*(int *)((int)this + 0x38) != 0) {
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) - *(int *)this;
  }
  if (*(int *)((int)this + 0x3c) != 0) {
    *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) - *(int *)this;
  }
  FUN_004c0410(this,param_1);
  *(uint *)((int)this + 0x44) = param_1;
  if (*(int *)((int)this + 0x2c) != 0) {
    *(int *)((int)this + 0x2c) = *(int *)this + *(int *)((int)this + 0x2c);
  }
  if (*(int *)((int)this + 0x30) != 0) {
    *(int *)((int)this + 0x30) = *(int *)this + *(int *)((int)this + 0x30);
  }
  if (*(int *)((int)this + 0x34) != 0) {
    *(int *)((int)this + 0x34) = *(int *)this + *(int *)((int)this + 0x34);
  }
  if (*(int *)((int)this + 0x38) != 0) {
    *(int *)((int)this + 0x38) = *(int *)this + *(int *)((int)this + 0x38);
  }
  if (*(int *)((int)this + 0x3c) != 0) {
    *(int *)((int)this + 0x3c) = *(int *)this + *(int *)((int)this + 0x3c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a0fff0 @ 0x00a0fff0 (SporeApp(V2).c:969172)
void FUN_00a0fff0(void *this, undefined4 *param_1, uint param_2)
{
  if ((uint)((*(int *)((int)this + 0x44) - *(int *)((int)this + 0x2c)) + *(int *)this) < param_2) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 < 5) {
      **(undefined4 **)((int)this + 0x2c) = *param_1;
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + (param_2 + 3 & 0xfffffffc);
      return;
    }
    memcpy(*(void **)((int)this + 0x2c),param_1,param_2);
  }
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + (param_2 + 3 & 0xfffffffc);
  return;
}

// FUN_00a10060 @ 0x00a10060 (SporeApp(V2).c:969192)
void FUN_00a10060(void *this, undefined4 param_1, undefined4 param_2)
{
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 4;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 0;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_2;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
  **(undefined4 **)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x48);
  return;
}

// FUN_00a10120 @ 0x00a10120 (SporeApp(V2).c:969222)
void FUN_00a10120(void *this, undefined4 param_1, undefined4 param_2)
{
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 4;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_2;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
  **(undefined4 **)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x48);
  return;
}

// FUN_00a101e0 @ 0x00a101e0 (SporeApp(V2).c:969252)
void FUN_00a101e0(void *this, undefined4 param_1, undefined4 param_2)
{
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 4;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 4;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_2;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
  **(undefined4 **)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x48);
  return;
}

// FUN_00a102a0 @ 0x00a102a0 (SporeApp(V2).c:969282)
undefined4 FUN_00a102a0(void *this, uint param_1)
{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0x2c) = 0;
  uVar1 = FUN_00a0ff50(this,param_1);
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)this;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00a102e0 @ 0x00a102e0 (SporeApp(V2).c:969302)
void FUN_00a102e0(void *this, undefined4 param_1)
{
  if ((*(int *)((int)this + 0x38) != 0) && (*(int *)((int)this + 0x34) != 0)) {
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
  }
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x2c);
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  *(int *)((int)this + 0x38) = *(int *)((int)this + 0x2c);
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 0;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x2c);
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 0;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  *(undefined4 *)((int)this + 0x48) = 0;
  return;
}

// FUN_00a10390 @ 0x00a10390 (SporeApp(V2).c:969335)
void FUN_00a10390(void *this, undefined4 param_1, undefined4 param_2)
{
  FUN_00a10060(this,param_1,param_2);
  return;
}

// thunk_FUN_00a10120 @ 0x00a103b0 (SporeApp(V2).c:969344)
void thunk_FUN_00a10120(void *this, undefined4 param_1, undefined4 param_2)
{
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 4;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_2;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
  **(undefined4 **)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x48);
  return;
}

// FUN_00a103c0 @ 0x00a103c0 (SporeApp(V2).c:969374)
void FUN_00a103c0(void *this, undefined4 param_1, char *param_2, int param_3)
{
  char cVar1;
  char *pcVar2;
  
  if (param_3 == 0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    param_3 = (int)pcVar2 - (int)(param_2 + 1);
  }
  if ((uint)((*(int *)((int)this + 0x44) - *(int *)((int)this + 0x2c)) + *(int *)this) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)((int)this + 0x44) - *(int *)((int)this + 0x2c)) + *(int *)this) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(uint **)((int)this + 0x2c) = param_3 + 1U;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)((int)this + 0x44) - *(int *)((int)this + 0x2c)) + *(int *)this) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 3;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  FUN_00a0fff0(this,(undefined4 *)param_2,param_3 + 1U);
  *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
  **(undefined4 **)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x48);
  return;
}

// thunk_FUN_00a101e0 @ 0x? (SporeApp(V2).c:969411)
void thunk_FUN_00a101e0(void *this, undefined4 param_1, undefined4 param_2)
{
  FUN_00a101e0(this,param_1,param_2);
  return;
}

// FUN_00a10490 @ 0x00a10490 (SporeApp(V2).c:969420)
void FUN_00a10490(void *this, undefined4 param_1, undefined4 *param_2, uint param_3)
{
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(uint **)((int)this + 0x2c) = param_3;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 5;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  FUN_00a0fff0(this,param_2,param_3);
  *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
  **(undefined4 **)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x48);
  return;
}

// FUN_00a10540 @ 0x00a10540 (SporeApp(V2).c:969446)
void FUN_00a10540(void *this, undefined4 param_1, undefined4 *param_2)
{
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 0xc;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 6;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  if (param_2 != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x2c) = *param_2;
  }
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  if (param_2 + 1 != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x2c) = param_2[1];
  }
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  if (param_2 + 2 != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x2c) = param_2[2];
  }
  *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  **(undefined4 **)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x48);
  return;
}

// FUN_00a10670 @ 0x00a10670 (SporeApp(V2).c:969492)
void FUN_00a10670(void *this, undefined4 param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = param_1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 0x24;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  if ((uint)((*(int *)this - *(int *)((int)this + 0x2c)) + *(int *)((int)this + 0x44)) < 4) {
    FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
  }
  **(undefined4 **)((int)this + 0x2c) = 7;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
  iVar2 = *(int *)((int)this + 0x2c);
  iVar3 = 0;
  do {
    puVar1 = (undefined4 *)(param_2 + iVar3 * 4);
    if ((uint)((*(int *)this - iVar2) + *(int *)((int)this + 0x44)) < 4) {
      FUN_00a0ff50(this,(*(int *)((int)this + 4) - *(int *)this) * 2);
    }
    if (puVar1 != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 0x2c) = *puVar1;
    }
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 4;
    iVar2 = *(int *)((int)this + 0x2c);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 9);
  *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
  **(undefined4 **)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x48);
  return;
}

// FUN_00a10750 @ 0x00a10750 (SporeApp(V2).c:969535) [global_type_by_use]
undefined4 * FUN_00a10750(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_0166d868;
    if (DAT_0166d868 != (undefined4 *)0x0) {
      DAT_0166d868 = (undefined4 *)*DAT_0166d868;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166d858,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a10780 @ 0x00a10780 (SporeApp(V2).c:969554)
#undef DAT_0166d868
#define DAT_0166d868 (*(undefined * *)GIMG(0x166d868))
void FUN_00a10780(undefined4 *param_1)
{
  *param_1 = DAT_0166d868;
  DAT_0166d868 = param_1;
  return;
}
#undef DAT_0166d868
#define DAT_0166d868 (*(undefined4 * *)GIMG(0x166d868))

// FUN_00a107a0 @ 0x00a107a0 (SporeApp(V2).c:969564)
void FUN_00a107a0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01449290;
  param_1[1] = &PTR_LAB_01449288;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}

// FUN_00a10800 @ 0x00a10800 (SporeApp(V2).c:969578) [code_label, regvars, vcall_this]
void FUN_00a10800(int param_1)
{
  extern uint LAB_01217d66();
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01217d66;
  pvStack_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)(param_1 + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10)));
  }
  local_4 = local_4 & 0xffffff00;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
  }
  *(undefined ***)(param_1 + 4) = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a10860 @ 0x00a10860 (SporeApp(V2).c:969604) [code_label, regvars, vcall_this]
undefined4 * FUN_00a10860(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01217d66();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217d66;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01449290;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01449288;
  local_4 = 0;
  *(undefined4 **)((int)this + 0xc) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  *(undefined4 **)((int)this + 0x10) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  ExceptionList = pvStack_c;
  return this;
}

// EA_Audio_ConfigurationAggregate_SetPrimaryConfiguration @ 0x00a108e0 (SporeApp(V2).c:969634) [vcall_this]
void EA_Audio_ConfigurationAggregate_SetPrimaryConfiguration(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xc) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00a10920 @ 0x00a10920 (SporeApp(V2).c:969654) [vcall_this]
void FUN_00a10920(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x10);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x10) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// EA_Audio_ConfigurationAggregate_IncludesConfiguration @ 0x00a10960 (SporeApp(V2).c:969674) [vcall_this]
undefined4 EA_Audio_ConfigurationAggregate_IncludesConfiguration(void *this, undefined4 param_1)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)), param_1), cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)), param_1), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// EA_Audio_ConfigurationAggregate_RemoveProperty @ 0x00a109d0 (SporeApp(V2).c:969692) [vcall_this]
void EA_Audio_ConfigurationAggregate_RemoveProperty(void *this, undefined4 param_1)
{
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x14))((void *)(*(int *)((int)this + 0xc)), param_1);
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
  return;
}

// EA_Audio_ConfigurationAggregate_HasProperty @ 0x00a10a00 (SporeApp(V2).c:969706) [vcall_this]
undefined4 EA_Audio_ConfigurationAggregate_HasProperty(void *this, undefined4 param_1)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x18))((void *)(*(int *)((int)this + 0xc)), param_1), cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x18))((void *)(*(int *)((int)this + 0x10)), param_1), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// EA_Audio_ConfigurationAggregate_GetProperty @ 0x00a10a40 (SporeApp(V2).c:969724) [vcall_this]
undefined4 EA_Audio_ConfigurationAggregate_GetProperty(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x20))((void *)(*(int *)((int)this + 0xc)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// EA_Audio_ConfigurationAggregate_GetProperty_3defd0 @ 0x00a10a90 (SporeApp(V2).c:969742) [vcall_this]
undefined4 EA_Audio_ConfigurationAggregate_GetProperty_3defd0(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x1c))((void *)(*(int *)((int)this + 0x10)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// EA_Audio_ConfigurationAggregate_GetPropertyAsBool @ 0x00a10ae0 (SporeApp(V2).c:969760) [vcall_this]
undefined4 EA_Audio_ConfigurationAggregate_GetPropertyAsBool(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))((void *)(*(int *)((int)this + 0xc)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// EA_Audio_ConfigurationAggregate_GetPropertyAsInt @ 0x00a10b30 (SporeApp(V2).c:969778) [vcall_this]
undefined4 EA_Audio_ConfigurationAggregate_GetPropertyAsInt(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x28))((void *)(*(int *)((int)this + 0xc)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x28))((void *)(*(int *)((int)this + 0x10)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// EA_Audio_ConfigurationAggregate_GetPropertyAsUint32 @ 0x00a10b80 (SporeApp(V2).c:969796) [vcall_this]
undefined4 EA_Audio_ConfigurationAggregate_GetPropertyAsUint32(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x2c))((void *)(*(int *)((int)this + 0xc)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x2c))((void *)(*(int *)((int)this + 0x10)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// EA_Audio_ConfigurationAggregate_GetPropertyAsFloat @ 0x00a10bd0 (SporeApp(V2).c:969814) [vcall_this]
undefined4 EA_Audio_ConfigurationAggregate_GetPropertyAsFloat(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x30))((void *)(*(int *)((int)this + 0xc)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x30))((void *)(*(int *)((int)this + 0x10)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// EA_Audio_ConfigurationAggregate_GetPropertyAsKey @ 0x00a10c20 (SporeApp(V2).c:969832) [vcall_this]
undefined4 EA_Audio_ConfigurationAggregate_GetPropertyAsKey(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x34))((void *)(*(int *)((int)this + 0xc)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x34))((void *)(*(int *)((int)this + 0x10)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// EA_Audio_ConfigurationAggregate_GetPropertyAsKeyInstance @ 0x00a10c70 (SporeApp(V2).c:969850) [vcall_this]
undefined4 EA_Audio_ConfigurationAggregate_GetPropertyAsKeyInstance(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x38))((void *)(*(int *)((int)this + 0xc)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)), param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// EA_Audio_ConfigurationAggregate_GetPropertyAsChar16Ptr @ 0x00a10cc0 (SporeApp(V2).c:969868) [vcall_this]
int EA_Audio_ConfigurationAggregate_GetPropertyAsChar16Ptr(void *this, undefined4 param_1)
{
  int iVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x3c))((void *)(*(int *)((int)this + 0xc)), param_1), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = 0;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x3c))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
  return iVar1;
}

// FUN_00a10d00 @ 0x00a10d00 (SporeApp(V2).c:969886) [vcall_this]
int FUN_00a10d00(void *this, undefined4 param_1)
{
  int iVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x40))((void *)(*(int *)((int)this + 0xc)), param_1), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = 0;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x40))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
  return iVar1;
}

// FUN_00a10d40 @ 0x00a10d40 (SporeApp(V2).c:969904) [vcall_this]
undefined4 FUN_00a10d40(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x44))((void *)(*(int *)((int)this + 0xc)), param_1,param_2,param_3),
     cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x44))((void *)(*(int *)((int)this + 0x10)), param_1,param_2,param_3),
     cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_00a10da0 @ 0x00a10da0 (SporeApp(V2).c:969925) [vcall_this]
undefined4 FUN_00a10da0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x48))((void *)(*(int *)((int)this + 0xc)), param_1,param_2,param_3),
     cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x48))((void *)(*(int *)((int)this + 0x10)), param_1,param_2,param_3),
     cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_00a10e00 @ 0x00a10e00 (SporeApp(V2).c:969946) [vcall_this]
undefined4 FUN_00a10e00(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x4c))((void *)(*(int *)((int)this + 0xc)), param_1,param_2,param_3),
     cVar1 != '\0')) {
    return 1;
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x4c))((void *)(*(int *)((int)this + 0x10)), param_1,param_2,param_3),
     cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_00a10e60 @ 0x00a10e60 (SporeApp(V2).c:969967)
#undef DAT_0166d868
#define DAT_0166d868 (*(undefined * *)GIMG(0x166d868))
undefined4 * FUN_00a10e60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a10800((int)this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_0166d868;
    DAT_0166d868 = this;
  }
  return this;
}
#undef DAT_0166d868
#define DAT_0166d868 (*(undefined4 * *)GIMG(0x166d868))

// rw_audio_core_BitGetter_GetBits @ 0x00a10ef0 (SporeApp(V2).c:969980)
uint rw_audio_core_BitGetter_GetBits(void *this, uint param_1)
{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint local_4;
  
  local_4 = 0;
  if (param_1 == 0) {
    return 0;
  }
  do {
    uVar2 = *(uint *)((int)this + 4);
    uVar4 = 8 - (uVar2 & 7);
    if (param_1 < uVar4) {
      uVar4 = param_1;
    }
    bVar1 = *(byte *)(*(int *)this + (uVar2 >> 3));
    bVar3 = (byte)uVar4;
    *(uint *)((int)this + 4) = uVar2 + uVar4;
    local_4 = (uint)(bVar1 >> (('\b' - (char)(uVar2 & 7)) - bVar3 & 0x1f)) &
              (1 << (bVar3 & 0x1f)) - 1U | local_4 << (bVar3 & 0x1f);
    param_1 = param_1 - uVar4;
  } while (param_1 != 0);
  return local_4;
}

// FUN_00a10f70 @ 0x00a10f70 (SporeApp(V2).c:970011) [regvars]
uint FUN_00a10f70(byte *param_1, char *param_2, uint *param_3)
{
  byte bVar1;
  char cVar2;
  uint in_EAX;
  char *pcVar3;
  undefined3 uVar4;
  char *pcVar5;
  int iVar6;
  
  iVar6 = 0xc;
  if (*param_3 < 0x20) {
    *param_3 = 0x20;
    return in_EAX & 0xffffff00;
  }
  pcVar3 = strncpy(param_2,"resman:",7);
  pcVar5 = param_2 + 7;
  do {
    bVar1 = *param_1;
    uVar4 = (undefined3)((uint)pcVar3 >> 8);
    *pcVar5 = (bVar1 & 0xf) + 0x41;
    cVar2 = (bVar1 >> 4) + 0x41;
    pcVar3 = (char *)CONCAT31(uVar4,cVar2);
    iVar6 = iVar6 + -1;
    pcVar5[1] = cVar2;
    param_1 = param_1 + 1;
    pcVar5 = pcVar5 + 2;
  } while (iVar6 != 0);
  *pcVar5 = '\0';
  *param_3 = 0x20;
  return CONCAT31(uVar4,1);
}

// FUN_00a10fe0 @ 0x00a10fe0 (SporeApp(V2).c:970047)
undefined4 FUN_00a10fe0(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    *(uint *)((int)this + 0xd84) = *(uint *)((int)this + 0xd84) | param_1;
    return *(undefined4 *)((int)this + 0xd84);
  }
  *(uint *)((int)this + 0xd84) = *(uint *)((int)this + 0xd84) & ~param_1;
  return *(undefined4 *)((int)this + 0xd84);
}

// FUN_00a11010 @ 0x00a11010 (SporeApp(V2).c:970060) [vcall_this]
uint FUN_00a11010(int param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xd84);
  if ((uVar1 & 1) != 0) {
    return uVar1 & 0xffffff00;
  }
  *(uint *)(param_1 + 0xd84) = uVar1 | 1;
  piVar2 = (int *)EA_Audio_GetSystemAT();
  uVar3 = (**(code **)(*piVar2 + 0x184))((void *)(piVar2), param_1 + 0xd24,0,0);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00a11050 @ 0x00a11050 (SporeApp(V2).c:970079) [regvars, vcall_this]
uint FUN_00a11050(int *param_1)
{
  uint uVar1;
  uint in_EAX;
  
  if ((*(byte *)(param_1 + 0x361) & 0x10) == 0) {
    return in_EAX & 0xffffff00;
  }
  (**(code **)(*param_1 + 0x5c))((void *)(param_1));
  uVar1 = param_1[0x361];
  param_1[0x361] = uVar1 & 0xffffffdf | 0x80;
  return CONCAT31((int3)((uVar1 & 0xffffffdf) >> 8),1);
}

// FUN_00a110b0 @ 0x00a110b0 (SporeApp(V2).c:970096)
void FUN_00a110b0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xd0c) = param_1;
  return;
}

// FUN_00a11190 @ 0x00a11190 (SporeApp(V2).c:970105) [vcall_this]
void FUN_00a11190(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  (**(code **)(*piVar1 + 0x128))((void *)(piVar1), 0x3a0fd6e,param_1[0x343],0,0,0);
                    // WARNING: Could not recover jumptable at 0x00a111be. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_00a112c0 @ 0x00a112c0 (SporeApp(V2).c:970120) [vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
void FUN_00a112c0(int *param_1)
{
  bool bVar1;
  int *piVar2;
  
  if (DAT_016e61a8 != (void *)0x0) {
    bVar1 = FUN_0112c640(DAT_016e61a8,param_1[0x33b]);
    if (bVar1) {
      if ((param_1[0x361] & 2U) != 0) {
        param_1[0x361] = param_1[0x361] & 0xfffffffd;
        piVar2 = (int *)EA_Audio_GetSystemAT();
        (**(code **)(*piVar2 + 0x74))((void *)(piVar2), param_1 + 1);
      }
                    // WARNING: Could not recover jumptable at 0x00a1130c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 4))((void *)(param_1));
      return;
    }
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a11310 @ 0x00a11310 (SporeApp(V2).c:970145) [ci_lift, unknown_ret]
undefined4 FUN_00a11310_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a11350 @ 0x00a11350 (SporeApp(V2).c:970161)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00a11350(undefined4 param_1)
{
  if (DAT_016e61a8 != 0) {
    FUN_0112c600(DAT_016e61a8);
  }
  return param_1;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a11370 @ 0x00a11370 (SporeApp(V2).c:970172)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
void FUN_00a11370(void)
{
  if (DAT_016e61a8 != 0) {
    FUN_0112c620(DAT_016e61a8);
    return;
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a11380 @ 0x00a11380 (SporeApp(V2).c:970184) [regvars, vcall_this]
undefined4 FUN_00a11380(int *param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  if ((*(byte *)(param_1 + 0x361) & 1) != 0) {
    in_EAX = (**(code **)(*param_1 + 0x18))((void *)(param_1));
    param_1[0x361] = param_1[0x361] & 0xfffffffe;
  }
  piVar1 = (int *)param_1[0xde];
  if (piVar1 != (int *)0x0) {
    param_1[0xde] = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  param_1[0x372] = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a113c0 @ 0x00a113c0 (SporeApp(V2).c:970205) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
bool FUN_00a113c0_ghidra(int *param_1)
{
  undefined4 stack0xffffffe4;
  char cVar1;
  char cStack_10;
  
  if ((*(byte *)(param_1 + 0x361) & 0x20) != 0) {
    return false;
  }
  if ((int *)param_1[0xdd] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0xdd] + 0x18))();
    if (cVar1 != '\0') {
      cStack_10 = '\0';
      (**(code **)(*(int *)param_1[0xdd] + 0x34))(0x79da6d74);
      param_1[0x345] = 0;
    }
    FUN_00a1a9d0(param_1 + 4,(int *)param_1[0xdd],0x1e4db1eb);
    (**(code **)(*(int *)param_1[0xdd] + 0x2c))(0xed1f36d5);
    cVar1 = (**(code **)(*(int *)param_1[0xdd] + 0x24))(0x12d2a4d4,&stack0xffffffe4);
    if (cVar1 != '\0') {
      FUN_00a10fe0(param_1,4,cStack_10);
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  return cVar1 != '\0';
}

// FUN_00a116f0 @ 0x00a116f0 (SporeApp(V2).c:970234) [ci_lift, code_label, partial_var, regvars, vcall_this, vcall_this_var]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a116f0_ghidra(void *this, uint param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_00a11983();
  extern uint LAB_01217db8();
  undefined1 uVar1;
  uint uVar2;
  code *pcVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217db8;
  local_c = ExceptionList;
  if (((((uint)param_2 & 0x7fffffff) != 0) &&
      (0x7effffff < ((uint)(param_2 + -0x200000) & 0x7f800000))) &&
     (uVar2 = ((uint)param_2 & 0x7fffffff) - 1, 0x7ffffe < uVar2)) {
    return uVar2 & 0xffffff00;
  }
  ExceptionList = &local_c;
  if (DAT_016e61a8 != 0) {
    ExceptionList = &local_c;
    FUN_0112c600(DAT_016e61a8);
  }
  local_4 = 0;
  if (param_1 < 0x2406a048) {
    if (param_1 == 0x2406a047) {
      *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 0x40;
      *(int **)((int)this + 0xd44) = param_2;
    }
    else {
      if (0x50c5d67 < param_1) {
        if (param_1 != 0xf616b72) {
          if (param_1 == 0x12d2a4d4) {
            if (ghidra_p2f((void *)(param_2)) == 0.0) {
              param_1 = FUN_00a10fe0(this,4,'\0');
            }
            else {
              param_1 = FUN_00a10fe0(this,4,'\x01');
            }
          }
          else {
            if (param_1 != 0x14f9bdf6) goto LAB_00a11983;
            *(int **)((int)this + 0xd5c) = param_2;
          }
          goto LAB_00a11a31;
        }
        *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 0x10;
        *(int **)((int)this + 0xd48) = param_2;
LAB_00a117cb: ;
        if (param_3 != '\0') goto LAB_00a11a31;
        pcVar3 = *(code **)(*(int *)this + 0x68);
        param_2 = (int *)((int)this + 0xd38);
        goto LAB_00a11a2d;
      }
      if (param_1 == 0x50c5d67) {
        *(uint *)((int)this + 0xd84) = *(uint *)((int)this + 0xd84) | 0x40;
        param_1 = (int)this + 0xd38;
        *(int **)param_1 = param_2;
        if (param_3 == '\0') {
          param_1 = (**(code **)(*(int *)this + 0x68))((void *)(this), param_1);
        }
        goto LAB_00a11a31;
      }
      if (param_1 == 0x3593710) {
        *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 0x20;
        *(int **)((int)this + 0xd4c) = param_2;
      }
      else {
        if (param_1 != 0x50c5d65) {
          if (param_1 != 0x50c5d66) goto LAB_00a11983;
          *(uint *)((int)this + 0xd84) = *(uint *)((int)this + 0xd84) | 0x40;
          *(int **)((int)this + 0xd3c) = param_2;
          goto LAB_00a117cb;
        }
        *(uint *)((int)this + 0xd84) = *(uint *)((int)this + 0xd84) | 0x40;
        *(int **)((int)this + 0xd40) = param_2;
      }
    }
    if (param_3 != '\0') goto LAB_00a11a31;
    pcVar3 = *(code **)(*(int *)this + 0x68);
    param_2 = (int *)((int)this + 0xd38);
  }
  else if (param_1 < 0x6df5822e) {
    if (param_1 == 0x6df5822d) {
      pcVar3 = *(code **)(*(int *)this + 0x7c);
      param_2 = (int *)(int)ghidra_p2f((void *)(param_2));
    }
    else {
      if (param_1 != 0x25df0108) {
        if (param_1 == 0x49eb68db) {
          *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 0x100;
          *(int **)((int)this + 0xd34) = param_2;
          if (param_3 == '\0') {
            param_1 = FUN_00a33ee0((void *)((int)this + 0x38c),0x49eb68db,
                                   *(float *)((int)this + 0xd30) * ghidra_p2f((void *)(param_2)));
          }
        }
        else if (param_1 != 0x6dd08218) goto LAB_00a11983;
        goto LAB_00a11a31;
      }
      *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 1;
      *(int **)((int)this + 0xd30) = param_2;
      if (param_3 != '\0') goto LAB_00a11a31;
      pcVar3 = *(code **)(*(int *)this + 100);
    }
  }
  else if (param_1 == 0x71bc3009) {
    *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 4;
    *(int **)((int)this + 0xd2c) = param_2;
    if (param_3 != '\0') goto LAB_00a11a31;
    if (*(int *)((int)this + 0xd24) < 2) {
      param_3 = param_2;
    }
    else {
      param_3 = (int *)ghidra_f2p((*(float *)((int)this + 0xd58) * ghidra_p2f((void *)(param_2))));
    }
    pcVar3 = *(code **)(*(int *)this + 0x60);
    param_2 = param_3;
  }
  else {
    if (param_1 != 0x82beafe0) {
LAB_00a11983: ;
      uVar2 = FUN_00a33ee0((void *)((int)this + 0x38c),param_1,ghidra_p2f((void *)(param_2)));
      uVar1 = (undefined1)uVar2;
      local_4 = 0xffffffff;
      if (DAT_016e61a8 != 0) {
        uVar2 = FUN_0112c620(DAT_016e61a8);
      }
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar2 >> 8),uVar1);
    }
    *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 8;
    *(int **)((int)this + 0xd58) = param_2;
    if (param_3 != '\0') goto LAB_00a11a31;
    pcVar3 = *(code **)(*(int *)this + 0x6c);
  }
LAB_00a11a2d: ;
  param_1 = (*pcVar3)((void *)(this), param_2);
LAB_00a11a31: ;
  local_4 = 0xffffffff;
  if (DAT_016e61a8 != 0) {
    param_1 = FUN_0112c620(DAT_016e61a8);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(param_1 >> 8),1);
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a11a60 @ 0x00a11a60 (SporeApp(V2).c:970383) [code_label, frame, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00a11a60(void *this, uint param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01217d98();
  undefined3 uVar2;
  undefined4 uVar1;
  float fVar3;
#define local_14 GHIDRA_FVAR(double, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217d98;
  local_c = ExceptionList;
  uVar2 = (undefined3)((uint)param_2 >> 8);
  if (param_1 < 0x49eb68dc) {
    if (param_1 == 0x49eb68db) {
      *param_2 = *(float *)((int)this + 0xd34);
      return 0x49eb6801;
    }
    if (0xf616b72 < param_1) {
      if (param_1 != 0x12d2a4d4) {
        if (param_1 == 0x2406a047) {
          *param_2 = *(float *)((int)this + 0xd44);
          return CONCAT31(uVar2,1);
        }
        if (param_1 == 0x25df0108) {
          *param_2 = *(float *)((int)this + 0xd30);
          return 0x25df0101;
        }
        goto LAB_00a11d4c;
      }
      if ((*(byte *)((int)this + 0xd84) & 4) != 0) {
        *param_2 = 1.0;
        return 0x12d2a401;
      }
LAB_00a11bc3: ;
      fVar3 = 0.0;
LAB_00a11bc6: ;
      *param_2 = fVar3;
      return CONCAT31((int3)(param_1 >> 8),1);
    }
    if (param_1 == 0xf616b72) {
      fVar3 = *(float *)((int)this + 0xd48);
    }
    else {
      if (0x50c5d66 < param_1) {
        if (param_1 == 0x50c5d67) {
          *param_2 = *(float *)((int)this + 0xd38);
          return CONCAT31(uVar2,1);
        }
LAB_00a11d4c: ;
        ExceptionList = &local_c;
        uVar1 = FUN_00a33fd0((void *)((int)this + 0x38c),param_1,(int *)param_2);
        ExceptionList = local_c;
        return uVar1;
      }
      if (param_1 == 0x50c5d66) {
        *param_2 = *(float *)((int)this + 0xd3c);
        return 0x50c5d01;
      }
      if (param_1 != 0x3593710) {
        if (param_1 == 0x50c5d65) {
          *param_2 = *(float *)((int)this + 0xd40);
          return CONCAT31(uVar2,1);
        }
        goto LAB_00a11d4c;
      }
      fVar3 = *(float *)((int)this + 0xd4c);
    }
  }
  else {
    if (param_1 < 0x8f678118) {
      if (param_1 == 0x8f678117) {
        *param_2 = *(float *)((int)this + 0xd68);
        return CONCAT31(uVar2,1);
      }
      if (0x82beafe0 < param_1) {
        if (param_1 != 0x893f8476) goto LAB_00a11d4c;
        if (*(int *)((int)this + 0xd6c) == 0) {
          *param_2 = 0.0;
          return 0x893f8401;
        }
        ExceptionList = &local_c;
        FUN_00a11350(&param_2);
        local_4 = 0;
        param_1 = FUN_0112cca0(*(void **)((int)this + 0xd6c),1,&local_14);
        *param_2 = (float)local_14;
        local_4 = 0xffffffff;
        if (DAT_016e61a8 != 0) {
          uVar1 = FUN_0112c620(DAT_016e61a8);
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
        goto LAB_00a11dbb;
      }
      if (param_1 == 0x82beafe0) {
        *param_2 = *(float *)((int)this + 0xd58);
        return 0x82beaf01;
      }
      if (param_1 != 0x6dd08218) {
        if (param_1 == 0x71bc3009) {
          *param_2 = *(float *)((int)this + 0xd2c);
          return CONCAT31(uVar2,1);
        }
        goto LAB_00a11d4c;
      }
      if ((*(byte *)((int)this + 0xd84) & 8) != 0) {
        fVar3 = 1.0;
        goto LAB_00a11bc6;
      }
      goto LAB_00a11bc3;
    }
    if (param_1 != 0xba03d0cd) {
      if (param_1 == 0xc2d1f579) {
        *param_2 = *(float *)((int)this + 0xd54);
        return CONCAT31(uVar2,1);
      }
      if (param_1 == 0xd24d4aff) {
        *param_2 = *(float *)((int)this + 0xd60);
        return 0xd24d4a01;
      }
      goto LAB_00a11d4c;
    }
    fVar3 = *(float *)((int)this + 0xd64);
  }
  *param_2 = fVar3;
LAB_00a11dbb: ;
  ExceptionList = local_c;
  return CONCAT31((int3)(param_1 >> 8),1);
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a11f50 @ 0x00a11f50 (SporeApp(V2).c:970517) [code_label, regvars, vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
void FUN_00a11f50(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00a12092();
  extern uint LAB_00a1209b();
  extern uint LAB_00a120d9();
  extern uint LAB_00a120f5();
  extern uint LAB_01217db8();
  undefined4 uVar1;
  float fVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217db8;
  local_c = ExceptionList;
  if ((*(byte *)((int)this + 0xd84) & 0x20) == 0) {
    return;
  }
  ExceptionList = &local_c;
  if (DAT_016e61a8 != 0) {
    ExceptionList = &local_c;
    FUN_0112c600(DAT_016e61a8);
  }
  local_4 = 0;
  if (*(char *)((int)this + 0xd29) != '\0') {
    *(undefined1 *)((int)this + 0xd29) = 0;
    if (*(void **)((int)this + 0xd80) != (void *)0x0) {
      if (*(char *)((int)this + 0xd28) == '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = 0x3f800000;
      }
      FUN_0112ccf0(*(void **)((int)this + 0xd80),0,uVar1);
    }
  }
  if (((*(uint *)((int)this + 0xd84) & 4) != 0) &&
     ((param_2 != '\0' || ((*(uint *)((int)this + 0xd84) & 0x40) != 0)))) {
    (**(code **)(*(int *)this + 0x68))((void *)(this), (int)this + 0xd38);
  }
  if (((*(uint *)((int)this + 0xd88) & 0x100) != 0) || ((*(uint *)((int)this + 0xd88) & 1) != 0)) {
    *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) & 0xfffffeff;
    FUN_00a33ee0((void *)((int)this + 0x38c),0x49eb68db,
                 *(float *)((int)this + 0xd34) * *(float *)((int)this + 0xd30));
  }
  if ((param_2 == '\0') && ((*(byte *)((int)this + 0xd88) & 0x81) == 0)) {
LAB_00a12092: ;
    if ((*(byte *)((int)this + 0xd88) & 0xc) != 0) goto LAB_00a1209b;
LAB_00a120d9: ;
    if ((*(byte *)((int)this + 0xd88) & 8) == 0) goto LAB_00a120f5;
  }
  else {
    if ((*(uint *)((int)this + 0xd84) & 0x100) == 0) {
      *(undefined4 *)((int)this + 0xd54) = *(undefined4 *)((int)this + 0xd30);
    }
    else {
      *(float *)((int)this + 0xd54) = *(float *)((int)this + 0xd50) * *(float *)((int)this + 0xd30);
    }
    (**(code **)(*(int *)this + 100))((void *)(this), *(undefined4 *)((int)this + 0xd54));
    if (param_2 == '\0') goto LAB_00a12092;
LAB_00a1209b: ;
    if (*(int *)((int)this + 0xd24) < 2) {
      fVar2 = *(float *)((int)this + 0xd2c);
    }
    else {
      fVar2 = *(float *)((int)this + 0xd58) * *(float *)((int)this + 0xd2c);
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), fVar2);
    if (param_2 == '\0') goto LAB_00a120d9;
  }
  (**(code **)(*(int *)this + 0x6c))((void *)(this), *(undefined4 *)((int)this + 0xd58));
LAB_00a120f5: ;
  local_4 = 0xffffffff;
  if (DAT_016e61a8 != 0) {
    FUN_0112c620(DAT_016e61a8);
  }
  ExceptionList = local_c;
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a12260 @ 0x00a12260 (SporeApp(V2).c:970596) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00a12260_ghidra(int *param_1)
{
  extern uint LAB_00a12467();
  extern uint LAB_00a12470();
  extern uint LAB_00a12485();
  extern uint LAB_01217dd8();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  uint uVar6;
  undefined3 extraout_var;
  void *unaff_EBX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217dd8;
  local_c = ExceptionList;
  if (*(char *)((int)param_1 + 0xd2a) != '\0') {
    return CONCAT31((int3)((uint)ExceptionList >> 8),1);
  }
  iVar1 = param_1[0xde];
  piVar3 = param_1 + 0xde;
  uVar6 = 0;
  if ((iVar1 != 0) &&
     (((*(int *)(iVar1 + 8) != param_1[0x33c] || (*(int *)(iVar1 + 0xc) != param_1[0x33d])) ||
      (uVar6 = *(uint *)(iVar1 + 0x10), uVar6 != param_1[0x33e])))) {
    if ((param_1[0x361] & 0x20U) == 0) {
      ExceptionList = &local_c;
      bVar5 = FUN_0112c640(DAT_016e61a8,param_1[0x33b]);
      uVar6 = CONCAT31(extraout_var,bVar5);
      if (bVar5) {
        uVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        if ((char)uVar6 == '\0') {
          uVar6 = (**(code **)(*param_1 + 0x54))((void *)(param_1));
        }
      }
    }
    else {
      ExceptionList = &local_c;
      param_1[0x361] = param_1[0x361] & 0xffffff5f;
      if (DAT_016e61a8 != (void *)0x0) {
        FUN_0112c600((int)DAT_016e61a8);
      }
      local_4 = 0;
      FUN_0112ccc0((int *)param_1[0x35b]);
      uVar6 = *(uint *)((int)DAT_016e61a8 + 0xe0);
      param_1[0x33b] = uVar6;
      local_c = (void *)0xffffffff;
      if (DAT_016e61a8 != (void *)0x0) {
        uVar6 = FUN_0112c620((int)DAT_016e61a8);
        ExceptionList = unaff_EBX;
        return uVar6 & 0xffffff00;
      }
    }
    ExceptionList = local_c;
    return uVar6 & 0xffffff00;
  }
  bVar5 = true;
  ExceptionList = &local_c;
  if ((int *)param_1[0xe0] == (int *)0x0) {
LAB_00a123e4: ;
    if ((int *)param_1[0xe1] != (int *)0x0) {
      uVar6 = (**(code **)(*(int *)param_1[0xe1] + 0x10))();
      if ((char)uVar6 == '\0') goto LAB_00a12470;
      piVar3 = (int *)param_1[0xdf];
      piVar4 = (int *)param_1[0xe1];
      if (piVar3 != (int *)0x0) {
        param_1[0xdf] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      uVar6 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), param_1 + 0xdf);
      if ((char)uVar6 == '\0') goto LAB_00a12467;
      piVar3 = (int *)param_1[0xe1];
      if (piVar3 != (int *)0x0) {
        param_1[0xe1] = 0;
        uVar6 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (!bVar5) goto LAB_00a12470;
    uVar6 = (**(code **)(*param_1 + 0x50))((void *)(param_1));
    if ((char)uVar6 == '\0') goto LAB_00a12470;
    if ((*(byte *)(param_1 + 0x361) & 0x10) != 0) {
LAB_00a12485: ;
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar6 >> 8),1);
    }
    uVar6 = (**(code **)(*param_1 + 0x58))((void *)(param_1));
    if ((char)uVar6 != '\0') goto LAB_00a12485;
  }
  else {
    ExceptionList = &local_c;
    uVar6 = (**(code **)(*(int *)param_1[0xe0] + 0x10))();
    if ((char)uVar6 == '\0') {
      bVar5 = false;
      goto LAB_00a123e4;
    }
    piVar4 = (int *)*piVar3;
    piVar2 = (int *)param_1[0xe0];
    if (piVar4 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    uVar6 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), piVar3);
    if ((char)uVar6 != '\0') {
      piVar3 = (int *)param_1[0xe0];
      if (piVar3 != (int *)0x0) {
        param_1[0xe0] = 0;
        uVar6 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      goto LAB_00a123e4;
    }
  }
LAB_00a12467: ;
  uVar6 = (**(code **)(*param_1 + 0x54))((void *)(param_1));
LAB_00a12470: ;
  ExceptionList = local_c;
  return uVar6 & 0xffffff00;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a124a0 @ 0x00a124a0 (SporeApp(V2).c:970718) [ci_lift, code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00a124a0_ghidra(int param_1)
{
  extern uint LAB_01219558();
  int iVar1;
  void *unaff_EBX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (DAT_016e61a8 != 0) {
    ExceptionList = &pvStack_c;
    FUN_0112c600(DAT_016e61a8);
  }
  local_4 = 0;
  if (DAT_016e61a8 != 0) {
    *(undefined4 *)(param_1 + 0xcec) = *(undefined4 *)(DAT_016e61a8 + 0xe0);
  }
  iVar1 = *(int *)(param_1 + 0x394);
  if (iVar1 != *(int *)(param_1 + 0x398)) {
    FUN_00a34890((int *)(param_1 + 0x38c));
    FUN_0112ccc0((int *)**(undefined4 **)(param_1 + 0x390));
    iVar1 = FUN_00a343e0((int *)(param_1 + 0x38c));
  }
  *(uint *)(param_1 + 0xd84) = *(uint *)(param_1 + 0xd84) & 0xffffffef;
  *(undefined4 *)(param_1 + 0xd6c) = 0;
  *(undefined4 *)(param_1 + 0xd70) = 0;
  *(undefined4 *)(param_1 + 0xd74) = 0;
  *(undefined4 *)(param_1 + 0xd78) = 0;
  *(undefined4 *)(param_1 + 0xd80) = 0;
  pvStack_c = (void *)0xffffffff;
  if (DAT_016e61a8 != 0) {
    iVar1 = FUN_0112c620(DAT_016e61a8);
  }
  ExceptionList = unaff_EBX;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a12630 @ 0x00a12630 (SporeApp(V2).c:970761)
int FUN_00a12630(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0xc);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_00a12640 @ 0x00a12640 (SporeApp(V2).c:970777) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00a12640_ghidra(int param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined3 uVar5;
  void *this;
  undefined3 extraout_var;
  uint *puVar6;
  
  *(undefined1 *)(param_1 + 0xd2a) = 0;
  piVar1 = (int *)EA_Audio_GetSystemAT();
  piVar3 = *(int **)(param_1 + 0x378);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x378) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x380);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x380) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar2 = (**(code **)(*piVar1 + 0x194))
                    ((void *)(piVar1), param_1 + 0xcf0,(undefined4 *)(param_1 + 0x380),(undefined4 *)(param_1 + 0x378)
                    );
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  iVar4 = (**(code **)(*piVar3 + 0x188))((void *)(piVar3), &stack0xffffffe8);
  uVar5 = (undefined3)((uint)iVar4 >> 8);
  *(bool *)(param_1 + 0x388) = iVar4 != 0;
  if (iVar4 != 0) {
    puVar6 = (uint *)&stack0xffffffe4;
    this = (void *)EA_Audio_GetSystemAT();
    FUN_00a28a20(this,puVar6);
    piVar1 = (int *)EA_Audio_GetSystemAT();
    piVar3 = *(int **)(param_1 + 0x37c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x37c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 900);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 900) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar1 + 0x194))
              ((void *)(piVar1), &stack0xffffffe4,(undefined4 *)(param_1 + 900),(undefined4 *)(param_1 + 0x37c));
    uVar5 = extraout_var;
  }
  return CONCAT31(uVar5,1);
}

// FUN_00a12ad0 @ 0x00a12ad0 (SporeApp(V2).c:970835) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00a12ad0_ghidra(int *param_1)
{
  extern uint LAB_01217e68();
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217e68;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_01449350;
  param_1[1] = (int)&PTR_LAB_01453454;
  param_1[2] = (int)&PTR_LAB_01449348;
  local_4 = 8;
  if ((*(byte *)(param_1 + 0x361) & 1) != 0) {
    FUN_00a11050(param_1);
    param_1[0x361] = param_1[0x361] & 0xfffffffe;
  }
  piVar1 = (int *)param_1[0xde];
  if (piVar1 != (int *)0x0) {
    param_1[0xde] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  param_1[0x372] = 0;
  iVar2 = param_1[0x33f];
  if ((2 < (int)(param_1[0x341] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  GHIDRA_PART(uchar, local_4, 0) = 6;
  FUN_00a34620((int)(param_1 + 0xe3));
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((int *)param_1[0xe1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe1] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if ((int *)param_1[0xe0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe0] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[0xdf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xdf] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[0xde] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xde] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[0xdd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xdd] + 4))();
  }
  iVar2 = param_1[4];
  if ((iVar2 != 0) && (iVar2 != param_1[8])) {
    FUN_00f47380(iVar2);
  }
  param_1[2] = (int)&PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a12c90 @ 0x00a12c90 (SporeApp(V2).c:970898)
void FUN_00a12c90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 == *(undefined4 **)((int)this + 8)) {
    iVar1 = ((int)puVar3 - (int)*(undefined4 **)this) / 0xc;
    iVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      iVar5 = 1;
    }
    puVar3 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,(undefined4 *)0x0);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
      puVar3[2] = param_2[2];
    }
    uVar4 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(int *)((int)this + 8) = iVar5 * 0xc;
    return;
  }
  if ((param_1 <= param_2) && (param_2 < puVar3)) {
    param_2 = param_2 + 3;
  }
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = puVar3[-3];
    puVar3[1] = puVar3[-2];
    puVar3[2] = puVar3[-1];
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  puVar2 = *(undefined4 **)((int)this + 4);
  while (puVar2 + -3 != param_1) {
    puVar3[-3] = puVar2[-6];
    puVar3[-2] = puVar2[-5];
    puVar3[-1] = puVar2[-4];
    puVar3 = puVar3 + -3;
    puVar2 = puVar2 + -3;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
  return;
}

// FUN_00a12d80 @ 0x00a12d80 (SporeApp(V2).c:970952) [code_label, regvars]
undefined4 * FUN_00a12d80(undefined4 *param_1)
{
  extern uint LAB_01217edc();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217edc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_purecall_01453e50;
  param_1[1] = &PTR_purecall_0144933c;
  param_1[2] = &PTR_FUN_013ef094;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  local_4 = 0;
  *param_1 = &PTR_FUN_01449350;
  param_1[1] = &PTR_LAB_01453454;
  param_1[2] = &PTR_LAB_01449348;
  sym_0ResponseCurve(param_1 + 4);
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
  *(undefined1 *)(param_1 + 0xe2) = 0;
  FUN_00a34760(param_1 + 0xe3);
  param_1[0x33b] = 0;
  param_1[0x33c] = 0;
  param_1[0x33d] = 0;
  param_1[0x33e] = 0;
  param_1[0x341] = &DAT_01667bae;
  param_1[0x33f] = &_Src_01667bac;
  param_1[0x340] = &_Src_01667bac;
  *(undefined8 *)(param_1 + 0x346) = 0;
  param_1[0x34b] = 0x3f800000;
  param_1[0x34c] = 0x3f800000;
  param_1[0x343] = 0;
  param_1[0x345] = 0x2ea8fb98;
  param_1[0x348] = 0;
  param_1[0x349] = 2;
  *(undefined1 *)(param_1 + 0x34a) = 0;
  *(undefined1 *)((int)param_1 + 0xd29) = 0;
  *(undefined1 *)((int)param_1 + 0xd2a) = 1;
  param_1[0x34d] = 0;
  param_1[0x34e] = 0;
  param_1[0x34f] = 0;
  param_1[0x350] = 0;
  param_1[0x351] = 0x3f800000;
  param_1[0x352] = 0x3f800000;
  param_1[0x354] = 0x3f800000;
  param_1[0x355] = 0x3f800000;
  param_1[0x356] = 0x3f800000;
  param_1[0x353] = 0x41200000;
  param_1[0x357] = 0;
  param_1[0x358] = 0xbf800000;
  param_1[0x359] = 0xbf800000;
  param_1[0x35a] = 0xbf800000;
  param_1[0x35b] = 0;
  param_1[0x35c] = 0;
  param_1[0x35d] = 0;
  param_1[0x35e] = 0;
  param_1[0x35f] = 0;
  param_1[0x360] = 0;
  param_1[0x361] = 0;
  param_1[0x362] = 0;
  param_1[0x372] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a12f70 @ 0x00a12f70 (SporeApp(V2).c:971027)
int * FUN_00a12f70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a12ad0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a12f90 @ 0x00a12f90 (SporeApp(V2).c:971039) [code_label, frame, regvars, vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00a12f90(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00a1314f();
  extern uint LAB_01217ef8();
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar10 = DAT_016e61a8;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217ef8;
  local_c = ExceptionList;
  if (DAT_016e61a8 == 0) {
    return 0;
  }
  ExceptionList = &local_c;
  FUN_00b85500((void *)((int)param_2 + 0x184),*(undefined4 **)((int)param_2 + 0x184),
               *(undefined4 **)((int)param_2 + 0x188));
  FUN_009e0480((void *)((int)param_2 + 8),*(undefined4 **)((int)param_2 + 8),
               *(undefined4 **)((int)param_2 + 0xc));
  pvVar4 = *(void **)((int)param_2 + 0x8a4);
  pvVar1 = *(void **)((int)param_2 + 0x8a0);
  memcpy(pvVar1,pvVar4,0);
  *(int *)((int)param_2 + 0x8a4) =
       *(int *)((int)param_2 + 0x8a4) + ((int)pvVar4 - (int)pvVar1 >> 2) * -4;
  pvVar4 = *(void **)((int)param_2 + 0x8d0);
  pvVar1 = *(void **)((int)param_2 + 0x8cc);
  memcpy(pvVar1,pvVar4,0);
  *(int *)((int)param_2 + 0x8d0) =
       *(int *)((int)param_2 + 0x8d0) + ((int)pvVar4 - (int)pvVar1 >> 2) * -4;
  if (DAT_016e61a8 != 0) {
    FUN_0112c600(DAT_016e61a8);
  }
  local_4 = 0;
  pvVar4 = (void *)FUN_0112ce00(iVar10);
  if (pvVar4 == (void *)0x0) {
    local_4 = 0xffffffff;
    uVar5 = 0;
    if (DAT_016e61a8 != 0) {
      uVar5 = FUN_0112c620(DAT_016e61a8);
      ExceptionList = local_c;
      return uVar5 & 0xffffff00;
    }
LAB_00a1328d: ;
    ExceptionList = local_c;
    return uVar5 & 0xffffff00;
  }
  bVar11 = param_1 == 1;
  iVar10 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0xc;
  local_28 = 0;
  if (0 < iVar10) {
    local_2c = 0;
    do {
      piVar9 = (int *)(*(int *)((int)this + 0x14) + local_2c);
      if (*piVar9 == 0x53656e30) {
        piVar6 = *(int **)((int)param_2 + 0x8a4);
        if (piVar6 < *(int **)((int)param_2 + 0x8a8)) {
          *(int **)((int)param_2 + 0x8a4) = piVar6 + 1;
          if (piVar6 != (int *)0x0) {
            *piVar6 = piVar9[2];
          }
        }
        else {
          FUN_00899480((void *)((int)param_2 + 0x8a0),piVar6,piVar9 + 2);
        }
      }
      if (*piVar9 == 0x506e3230) {
        if (bVar11) {
LAB_00a1314f: ;
          piVar6 = (int *)EA_Audio_GetSystemAT();
          param_1 = (**(code **)(*piVar6 + 0xbc))((void *)(piVar6));
          goto LAB_00a13164;
        }
      }
      else {
        if (*piVar9 == 0x506e3231) goto LAB_00a1314f;
LAB_00a13164: ;
        puVar7 = FUN_0112cd30(pvVar4,*piVar9);
        if (puVar7 == (undefined4 *)0x0) {
          local_4 = 0xffffffff;
          uVar5 = 0;
          if (DAT_016e61a8 != 0) {
            uVar5 = FUN_0112c620(DAT_016e61a8);
          }
          goto LAB_00a1328d;
        }
        uStack_10 = 0;
        puVar2 = *(undefined4 **)((int)param_2 + 0xc);
        uStack_18 = 0;
        uStack_14 = 0;
        if (puVar2 < *(undefined4 **)((int)param_2 + 0x10)) {
          *(undefined4 **)((int)param_2 + 0xc) = puVar2 + 3;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0;
            puVar2[1] = 0;
            puVar2[2] = 0;
          }
        }
        else {
          FUN_00a12c90((void *)((int)param_2 + 8),puVar2,&uStack_18);
        }
        iVar3 = *(int *)((int)param_2 + 0xc);
        piVar6 = *(int **)((int)param_2 + 0x8d0);
        if (piVar6 < *(int **)((int)param_2 + 0x8d4)) {
          *(int **)((int)param_2 + 0x8d0) = piVar6 + 1;
          if (piVar6 != (int *)0x0) {
            *piVar6 = piVar9[1];
          }
        }
        else {
          sym_1_DoInsertValue_3ab9d0((void *)((int)param_2 + 0x8cc),piVar6,piVar9 + 1);
        }
        *(undefined4 **)(iVar3 + -8) = puVar7;
        *(undefined4 *)(iVar3 + -0xc) = 0;
        *(byte *)(iVar3 + -4) = (*piVar9 == 0x44616330) - 1U & (byte)param_1;
      }
      local_2c = local_2c + 0xc;
      local_28 = local_28 + 1;
    } while (local_28 < iVar10);
  }
  piVar9 = (int *)((*(int *)((int)this + 0x198) - *(int *)((int)this + 0x194)) / 0x18);
  if (0 < (int)piVar9) {
    iVar10 = 0;
    piVar6 = piVar9;
    do {
      iVar3 = *(int *)(*(int *)((int)this + 0x194) + 0xc + iVar10);
      piVar9 = (int *)(*(int *)((int)this + 0x194) + iVar10);
      if ((iVar3 != 0x506e3230) || (bVar11)) {
        if ((*(byte *)(piVar9 + 5) & 1) == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = piVar9 + 2;
        }
        piVar9 = (int *)FUN_00a34cb0(param_2,*piVar9,iVar3,piVar9[4],piVar9[1],piVar8);
      }
      iVar10 = iVar10 + 0x18;
      piVar6 = (int *)((int)piVar6 + -1);
    } while (piVar6 != (int *)0x0);
  }
  local_4 = 0xffffffff;
  if (DAT_016e61a8 != 0) {
    piVar9 = (int *)FUN_0112c620(DAT_016e61a8);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar9 >> 8),1);
}
#undef local_2c
#undef local_28
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a13300 @ 0x00a13300 (SporeApp(V2).c:971206) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
bool FUN_00a13300_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01217f20();
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EDI;
#define uStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define aiStack_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217f20;
  local_c = ExceptionList;
  if ((int *)param_1[0xdd] != (int *)0x0) {
    piStack_30 = (int *)0xa13338;
    ExceptionList = &local_c;
    cVar1 = (**(code **)(*(int *)param_1[0xdd] + 0x18))();
    if (cVar1 != '\0') {
      piStack_30 = aiStack_18;
      aiStack_18[0] = 0;
      aiStack_18[1] = 0;
      aiStack_18[2] = 0;
      uStack_34 = (int *)0x544e850b;
      (**(code **)(*(int *)param_1[0xdd] + 0x34))();
      pvStack_1c = (void *)0x29e333b;
      aiStack_18[0] = 0x21407ee;
      local_c = (void *)0x0;
      piVar2 = (int *)EA_Audio_GetSystemAT();
      cVar1 = (**(code **)(*piVar2 + 0x18c))((void *)(piVar2), &pvStack_20);
      if (cVar1 == '\0') {
        aiStack_18[1] = 0xffffffff;
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        }
        ExceptionList = pvStack_1c;
        return false;
      }
      param_1[0x361] = param_1[0x361] | 0x10;
      piVar2 = param_1 + 0xe3;
      uVar3 = FUN_00a12f90(unaff_EDI,param_1[0x344],piVar2);
      if ((char)uVar3 != '\0') {
        cVar1 = (**(code **)(*(int *)param_1[0xdd] + 0x18))(0x2fe09c83);
        if ((cVar1 != '\0') &&
           (iVar4 = (**(code **)(*(int *)param_1[0xdd] + 0x3c))(0x2fe09c83), iVar4 != 0)) {
          piVar5 = (int *)EA_Audio_GetSystemAT();
          uVar3 = (**(code **)(*piVar5 + 0xf0))((void *)(piVar5), iVar4);
          FUN_00a34d70(piVar2,uVar3);
        }
        if (param_1[0xe5] != param_1[0xe6]) {
          FUN_00a11350((int)&uStack_34 + 3);
          GHIDRA_PART(uchar, aiStack_18[0], 0) = 1;
          FUN_00a342c0(piVar2,0);
          aiStack_18[0] = (uint)GHIDRA_PART(uint3, aiStack_18[0], 1) << 8;
          if (DAT_016e61a8 != 0) {
            FUN_0112c620(DAT_016e61a8);
          }
          (**(code **)(*param_1 + 0x7c))((void *)(param_1), param_1[0x349]);
          iVar4 = FUN_00a34230(piVar2,0x536e5031);
          param_1[0x35b] = iVar4;
          iVar4 = FUN_00a34230(piVar2,0x52737030);
          param_1[0x35c] = iVar4;
          if (param_1[0xe4] != 0) {
            param_1[0x35d] =
                 *(int *)(param_1[0xe4] + -4 + ((param_1[0xe6] - param_1[0xe5]) / 0xc) * 4);
          }
          iVar4 = FUN_00a34230(piVar2,0x54537430);
          param_1[0x35e] = iVar4;
          iVar6 = FUN_00a34230(piVar2,0x50617530);
          iVar4 = param_1[0x35b];
          param_1[0x360] = iVar6;
          pvStack_1c = (void *)0xffffffff;
          if (uStack_34 != (int *)0x0) {
            (**(code **)(*uStack_34 + 4))((void *)(uStack_34));
          }
          ExceptionList = (void *)0x0;
          return iVar4 != 0;
        }
        aiStack_18[0] = -1;
        if (piStack_30 != (int *)0x0) {
          (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
        }
        ExceptionList = pvStack_20;
        return false;
      }
      aiStack_18[1] = 0xffffffff;
      if (unaff_EDI != (int *)0x0) {
        (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      }
      ExceptionList = pvStack_1c;
      return false;
    }
  }
  ExceptionList = local_c;
  return false;
}
#undef uStack_34
#undef piStack_30
#undef pvStack_20
#undef pvStack_1c
#undef aiStack_18
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a135c0 @ 0x00a135c0 (SporeApp(V2).c:971313) [code_label, regvars, vcall_this]
undefined4 * FUN_00a135c0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  puVar2 = *(undefined4 **)((int)this + 0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    ExceptionList = &local_c;
    *(undefined4 *)((int)this + 0x1c) = *puVar2;
  }
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    puVar2[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[2] = 0;
  ExceptionList = local_c;
  return puVar2;
}

// FUN_00a13650 @ 0x00a13650 (SporeApp(V2).c:971350) [code_label, vcall_this]
void FUN_00a13650(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_00a13660();
  extern uint LAB_00a1366e();
  extern uint LAB_00a1367a();
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = *(int *)((int)this + 0x10);
  if (param_1 == 0) {
    if (iVar4 == 1) goto LAB_00a1366e;
LAB_00a13660: ;
    bVar3 = false;
  }
  else {
    if (iVar4 != 0) goto LAB_00a13660;
LAB_00a1366e: ;
    bVar3 = true;
  }
  if (param_1 == 0) {
    if (iVar4 == 0) goto LAB_00a1367a;
    iVar4 = iVar4 + -1;
  }
  else {
    iVar4 = iVar4 + 1;
  }
  *(int *)((int)this + 0x10) = iVar4;
LAB_00a1367a: ;
  if (bVar3) {
    piVar5 = *(int **)((int)this + 0x18);
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      piVar5 = piVar5 + 1;
      iVar4 = *piVar5;
      while (iVar4 == 0) {
        piVar5 = piVar5 + 1;
        iVar4 = *piVar5;
      }
      iVar4 = *piVar5;
    }
    iVar2 = *(int *)(*(int *)((int)this + 0x18) + *(int *)((int)this + 0x1c) * 4);
    if (iVar4 != iVar2) {
      do {
        (**(code **)(**(int **)(iVar4 + 4) + 0xc))((void *)(*(int *)(iVar4 + 4)), 0xb85523e5,(float)param_1,1);
        iVar4 = *(int *)(iVar4 + 8);
        while (iVar4 == 0) {
          piVar1 = piVar5 + 1;
          piVar5 = piVar5 + 1;
          iVar4 = *piVar1;
        }
      } while (iVar4 != iVar2);
    }
  }
  return;
}

// FUN_00a136f0 @ 0x00a136f0 (SporeApp(V2).c:971409) [frame]
void FUN_00a136f0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00a135c0(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        sym_1_DoRehash_082320(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[2];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00a137b0 @ 0x00a137b0 (SporeApp(V2).c:971455) [frame, regvars, vcall_this]
uint FUN_00a137b0(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  float10 extraout_ST0;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0x1004),local_8,&param_1);
  if (local_8[0] == *(uint *)(*(int *)((int)this + 0x1008) + *(int *)((int)this + 0x100c) * 4)) {
    return local_8[0] & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(local_8[0] + 4) + 0x1c))((void *)(*(int *)(local_8[0] + 4)));
  *param_2 = (float)extraout_ST0;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_8
