/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// Clear_19cce0 @ 0x00967690 (SporeApp(V2).c:871516)
void Clear_19cce0(undefined4 *param_1)
{
  param_1[3] = *param_1;
  param_1[2] = *param_1;
  return;
}

// FUN_009676a0 @ 0x009676a0 (SporeApp(V2).c:871526)
uint FUN_009676a0(void *this, int param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)((int)this + 8);
  uVar1 = *(uint *)((int)this + 0xc);
  uVar3 = ~(param_2 - 1U | 7);
  if (uVar1 < uVar2) {
    uVar2 = uVar2 - param_1 & uVar3;
    if (uVar2 <= uVar1) {
      return 0;
    }
  }
  else {
    uVar2 = uVar2 - param_1 & uVar3;
    if (uVar2 < *(uint *)this) {
      uVar3 = *(int *)((int)this + 4) - param_1 & uVar3;
      if (uVar3 <= uVar1) {
        return 0;
      }
      *(uint *)((int)this + 8) = uVar3;
      return uVar3;
    }
  }
  *(uint *)((int)this + 8) = uVar2;
  return uVar2;
}

// FUN_009676f0 @ 0x009676f0 (SporeApp(V2).c:871559)
void FUN_009676f0(void *this, uint param_1, char *param_2)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (*(int *)((int)this + 4) - iVar1 != param_1) {
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
      *(undefined4 *)((int)this + 0xc) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)this = 0;
    }
    if (param_1 != 0) {
      if (param_2 == (char *)0x0) {
        param_2 = "UTFWin/CircularAllocator";
      }
      iVar1 = DoAllocateBuckets_e68c90(param_1,param_2,0);
      *(int *)this = iVar1;
      *(uint *)((int)this + 4) = iVar1 + param_1;
      *(int *)((int)this + 0xc) = iVar1;
      *(int *)((int)this + 8) = iVar1;
    }
  }
  return;
}

// Available @ 0x00967770 (SporeApp(V2).c:871589) [ci_lift, frame]
uint Available_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = *(uint *)((int)this + 8);
  uVar3 = param_1 - 1 | 7;
  uVar1 = *(uint *)((int)this + 0xc);
  iVar4 = uVar3 + 1;
  if (local_4 <= uVar1) {
    local_4 = local_4 - (*(int *)this + -1 + iVar4 & ~uVar3);
    puVar2 = &param_1;
    if (*(int *)((int)this + 4) - (uVar1 + iVar4 & ~uVar3) <= local_4) {
      puVar2 = &local_4;
    }
    return *puVar2;
  }
  return local_4 - (uVar1 + iVar4 & ~uVar3);
}
#undef local_4

// FUN_009677d0 @ 0x009677d0 (SporeApp(V2).c:871615)
int * FUN_009677d0(void *this, uint param_1)
{
  int iVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if ((param_1 != 0) && (param_1 != 0)) {
    iVar1 = DoAllocateBuckets_e68c90(param_1,"UTFWin/CircularAllocator",0);
    *(int *)this = iVar1;
    *(uint *)((int)this + 4) = iVar1 + param_1;
    *(int *)((int)this + 0xc) = iVar1;
    *(int *)((int)this + 8) = iVar1;
  }
  return this;
}

// FUN_00967870 @ 0x00967870 (SporeApp(V2).c:871648) [vcall_this]
void FUN_00967870(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f228,0);
  return;
}

// FUN_00967980 @ 0x00967980 (SporeApp(V2).c:871660) [vcall_this]
void FUN_00967980(int *param_1)
{
  (**(code **)(*param_1 + 0x8c))((void *)(param_1), 1);
  FUN_00830280(param_1 + 0xa4,param_1[0xa4]);
  SetStrength(param_1 + 0xa4,param_1[0xa5]);
  FUN_009614a0((int)param_1);
  return;
}

// FUN_00967d20 @ 0x00967d20 (SporeApp(V2).c:871692) [vcall_this]
void FUN_00967d20(int param_1)
{
  (**(code **)(*(int *)(param_1 + -4) + 0x8c))((void *)(param_1 + -4), 1);
  FUN_009609b0(param_1);
  return;
}

// FUN_00967e70 @ 0x00967e70 (SporeApp(V2).c:871702)
undefined4 FUN_00967e70(int param_1)
{
  return *(undefined4 *)(param_1 + 0x2c);
}

// SetComponentImage @ 0x00967f60 (SporeApp(V2).c:871710) [vcall_this]
void SetComponentImage(void *this, uint param_1, int *param_2)
{
  int *piVar1;
  
  if ((param_1 < 3) && (piVar1 = *(int **)((int)this + param_1 * 4 + 4), piVar1 != param_2)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int **)((int)this + param_1 * 4 + 4) = param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
  }
  return;
}

// FUN_009680f0 @ 0x009680f0 (SporeApp(V2).c:871729) [ci_lift, frame, regvars, vcall_this]
void FUN_009680f0_ghidra(undefined4 param_1, int *param_2, undefined4 param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x40);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *unaff_retaddr;
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  local_30 = *param_4;
  local_2c = (undefined4 *)param_4[1];
  puStack_34 = (undefined1 *)&uStack_28;
  local_14[0] = param_4[3];
  puStack_38 = (undefined4 *)0x96813c;
  (**(code **)(*param_2 + 0xc0))((void *)(param_2));
  puStack_38 = local_14;
  uStack_3c = 0x968151;
  puVar3 = (undefined4 *)(**(code **)(*unaff_retaddr + 0xc4))((void *)(unaff_retaddr));
  uStack_28 = *puVar3;
  uStack_24 = puVar3[1];
  (**(code **)(*param_2 + 0xc0))((void *)(param_2), &uStack_40,local_30,local_2c);
  puVar3 = (undefined4 *)(**(code **)(*unaff_retaddr + 0xc4))((void *)(unaff_retaddr), &local_2c);
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  *local_2c = uStack_40;
  local_2c[1] = uStack_3c;
  local_2c[2] = uVar1;
  local_2c[3] = uVar2;
  return;
}
#undef uStack_40
#undef uStack_3c
#undef puStack_38
#undef puStack_34
#undef local_30
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef local_14

// FUN_00968ce0 @ 0x00968ce0 (SporeApp(V2).c:872094) [vcall_this]
void FUN_00968ce0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_014415f4;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00969000 @ 0x00969000 (SporeApp(V2).c:872223) [ci_lift, unknown_ret]
undefined4 FUN_00969000_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_013fa72c;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441690;
  param_1[1] = &PTR_LAB_01441678;
  param_1[3] = &PTR_FUN_01441660;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00969040 @ 0x00969040 (SporeApp(V2).c:872240)
undefined4 * FUN_00969040(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00968d10(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00969360 @ 0x00969360 (SporeApp(V2).c:872252) [code_label, frame]
uint FUN_00969360(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00969408();
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 != (ushort *)0x0) {
    local_c = 0;
    uVar2 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 4;
    if (uVar2 != 0) {
      puVar6 = *(undefined4 **)((int)this + 0x3c);
      do {
        uVar1 = *param_1;
        puVar3 = param_1;
        while (uVar1 != 0) {
          puVar3 = puVar3 + 1;
          uVar1 = *puVar3;
        }
        puVar4 = (ushort *)*puVar6;
        local_4 = puVar6[1] - (int)puVar4 >> 1;
        local_8 = ((int)puVar3 - (int)param_1 >> 1) * 2 >> 1;
        piVar7 = &local_8;
        if (local_4 <= local_8) {
          piVar7 = &local_4;
        }
        puVar3 = param_1;
        for (iVar8 = *piVar7; iVar8 != 0; iVar8 = iVar8 + -1) {
          if (*puVar4 != *puVar3) {
            uVar5 = (-(uint)(*puVar4 < *puVar3) & 0xfffffffe) + 1;
            if (uVar5 != 0) goto LAB_00969408;
            break;
          }
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        }
        if (local_8 <= local_4) {
          uVar5 = (uint)(local_8 < local_4);
LAB_00969408: ;
          if (uVar5 == 0) {
            return local_c;
          }
        }
        puVar6 = puVar6 + 4;
        local_c = local_c + 1;
      } while (local_c < uVar2);
    }
  }
  return 0xffffffff;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00969900 @ 0x00969900 (SporeApp(V2).c:872386)
undefined4 * FUN_00969900(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_009695d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00969aa0 @ 0x00969aa0 (SporeApp(V2).c:872426) [vcall_this]
void FUN_00969aa0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f358,0);
  return;
}

// FUN_00969ac0 @ 0x00969ac0 (SporeApp(V2).c:872438)
undefined4 * FUN_00969ac0(undefined4 *param_1)
{
  FUN_009838a0(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441a34;
  param_1[1] = &PTR_LAB_0144484c;
  param_1[3] = &PTR_FUN_01441a1c;
  return param_1;
}

// FUN_00969ae0 @ 0x00969ae0 (SporeApp(V2).c:872450)
void FUN_00969ae0(double param_1_)
{
  float param_1 = (float)param_1_;
  if ((0.0 <= param_1) && (param_1 <= 1.0)) {
    DAT_0166b1bc = param_1;
  }
  return;
}

// FUN_00969f80 @ 0x00969f80 (SporeApp(V2).c:872606) [ci_lift, regvars, vcall_this]
undefined4 FUN_00969f80_ghidra(void *this, undefined4 param_1, undefined4 param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  ulonglong uVar5;
  
  piVar1 = *(int **)((int)this + 0x864);
  iVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
  iVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (iVar2 < iVar3) {
    uVar5 = ftol2(CONCAT31((int3)((uint)extraout_ECX >> 8),param_3),
                         *(uint *)((int)this + 0x228) % *(uint *)((int)this + 0x234));
    *(int *)((int)this + 0x224) = *(int *)((int)this + 0x224) + (int)uVar5;
    iVar2 = (int)(((*(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c)) -
                  *(float *)((int)this + 0x850)) - *(float *)((int)this + 0x858));
    if (*(int *)((int)this + 0x224) < 0) {
      *(undefined4 *)((int)this + 0x224) = 0;
      uVar4 = FUN_00969e30(this,'\x01');
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    iVar3 = (**(code **)(**(int **)((int)this + 0x864) + 0x38))((void *)(*(int *)((int)this + 0x864)));
    if (iVar3 - iVar2 < *(int *)((int)this + 0x224)) {
      iVar3 = (**(code **)(**(int **)((int)this + 0x864) + 0x38))((void *)(*(int *)((int)this + 0x864)));
      *(int *)((int)this + 0x224) = iVar3 - iVar2;
    }
    iVar3 = FUN_00969e30(this,'\x01');
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// sym_1_DoFindNode_123a50 @ 0x0096a620 (SporeApp(V2).c:872768) [code_label]
undefined4 * sym_1_DoFindNode_123a50(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0096a654();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      pbVar4 = (byte *)*param_1;
      pbVar2 = (byte *)*param_2;
      do {
        bVar1 = *pbVar2;
        bVar5 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_0096a654: ;
          iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_0096a659;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar5 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_0096a654;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0096a659: ;
      if (iVar3 == 0) {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[2];
    } while (param_1 != (undefined4 *)0x0);
  }
  return (undefined4 *)0x0;
}

// FUN_0096ab90 @ 0x0096ab90 (SporeApp(V2).c:873062) [ci_lift, unknown_ret]
undefined4 FUN_0096ab90_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_8;
  undefined4 *local_4;
  
  uVar3 = EA_Hash_FNV1_String8((byte *)*param_2,0x811c9dc5,0);
  uVar1 = *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar2 + (uVar3 % uVar1) * 4);
  local_8 = sym_1_DoFindNode_123a50((undefined4 *)*local_4,param_2);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = *(undefined4 **)(iVar2 + uVar1 * 4);
    local_4 = (undefined4 *)(iVar2 + uVar1 * 4);
  }
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0096acd0 @ 0x0096acd0 (SporeApp(V2).c:873117)
void FUN_0096acd0(void *this, uint param_1)
{
  FUN_0096ab30(this);
  *(uint *)((int)this + 0x220) = param_1;
  FUN_009676f0((void *)((int)this + 0x20c),param_1,(char *)0x0);
  return;
}

// FUN_0096b2b0 @ 0x0096b2b0 (SporeApp(V2).c:873313)
undefined4 * FUN_0096b2b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0096ac10(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0096b360 @ 0x0096b360 (SporeApp(V2).c:873337) [vcall_this]
void FUN_0096b360(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f388,0);
  return;
}

// FUN_0096b380 @ 0x0096b380 (SporeApp(V2).c:873349) [vcall_this]
void FUN_0096b380(int *param_1)
{
  (**(code **)(*param_1 + 0xa0))((void *)(param_1), 1);
  FUN_009614a0((int)param_1);
  return;
}

// FUN_0096b680 @ 0x0096b680 (SporeApp(V2).c:873467) [vcall_this]
void FUN_0096b680(int param_1)
{
  (**(code **)(*(int *)(param_1 + -4) + 0xa0))((void *)(param_1 + -4), 1);
  FUN_009609b0(param_1);
  return;
}

// FUN_0096b8f0 @ 0x0096b8f0 (SporeApp(V2).c:873477)
undefined4 FUN_0096b8f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x114);
}

// FUN_0096bd60 @ 0x0096bd60 (SporeApp(V2).c:873546) [vcall_this]
void FUN_0096bd60(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x18);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x18) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0096bda2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x1c) + 0x60))((void *)(*(int *)((int)this + 0x1c)));
    return;
  }
  return;
}

// FUN_0096d2f0 @ 0x0096d2f0 (SporeApp(V2).c:874159) [vcall_this]
void FUN_0096d2f0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  uint uVar1;
  float fVar2;
  
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  uVar1 = *(uint *)((int)this + 0x214);
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 8) != 0) {
      param_2 = (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244)) + param_2;
    }
  }
  else {
    param_1 = (*(float *)((int)this + 0x268) - *(float *)((int)this + 0x260)) +
              (*(float *)((int)this + 600) - *(float *)((int)this + 0x250)) + param_1;
    fVar2 = (*(float *)((int)this + 0x28c) - *(float *)((int)this + 0x284)) +
            (*(float *)((int)this + 0x27c) - *(float *)((int)this + 0x274));
    if ((uVar1 & 8) != 0) {
      fVar2 = fVar2 + (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244));
    }
    param_2 = fVar2 + param_2;
  }
  (**(code **)(*(int *)((int)this + 4) + 0x68))
            ((void *)((int)this + 4), *(float *)((int)this + 0x2e8) + *(float *)((int)this + 0x2e0) + param_1,
             *(float *)((int)this + 0x2ec) + *(float *)((int)this + 0x2e4) + param_2);
  return;
}

// FUN_0096d3f0 @ 0x0096d3f0 (SporeApp(V2).c:874190) [vcall_this]
void FUN_0096d3f0(void *this, float *param_1, float *param_2)
{
  uint uVar1;
  float fVar2;
  
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  *param_1 = *(float *)((int)this + 0x318);
  fVar2 = *(float *)((int)this + 0x31c);
  *param_2 = fVar2;
  uVar1 = *(uint *)((int)this + 0x214);
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 8) != 0) {
      *param_2 = fVar2 - (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244));
    }
  }
  else {
    *param_1 = *param_1 -
               ((*(float *)((int)this + 0x268) - *(float *)((int)this + 0x260)) +
               (*(float *)((int)this + 600) - *(float *)((int)this + 0x250)));
    fVar2 = (*(float *)((int)this + 0x28c) - *(float *)((int)this + 0x284)) +
            (*(float *)((int)this + 0x27c) - *(float *)((int)this + 0x274));
    if ((uVar1 & 8) != 0) {
      fVar2 = fVar2 + (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244));
    }
    *param_2 = *param_2 - fVar2;
  }
  *param_1 = *param_1 - (*(float *)((int)this + 0x2e8) + *(float *)((int)this + 0x2e0));
  *param_2 = *param_2 - (*(float *)((int)this + 0x2ec) + *(float *)((int)this + 0x2e4));
  return;
}

// FUN_0096d500 @ 0x0096d500 (SporeApp(V2).c:874224) [vcall_this]
void FUN_0096d500(void *this, float *param_1, float *param_2)
{
  uint uVar1;
  float fVar2;
  
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  *param_1 = *(float *)((int)this + 0x310);
  fVar2 = *(float *)((int)this + 0x314);
  *param_2 = fVar2;
  uVar1 = *(uint *)((int)this + 0x214);
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 8) != 0) {
      *param_2 = fVar2 - (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244));
    }
  }
  else {
    *param_1 = *param_1 -
               ((*(float *)((int)this + 0x268) - *(float *)((int)this + 0x260)) +
               (*(float *)((int)this + 600) - *(float *)((int)this + 0x250)));
    fVar2 = (*(float *)((int)this + 0x28c) - *(float *)((int)this + 0x284)) +
            (*(float *)((int)this + 0x27c) - *(float *)((int)this + 0x274));
    if ((uVar1 & 8) != 0) {
      fVar2 = fVar2 + (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244));
    }
    *param_2 = *param_2 - fVar2;
  }
  *param_1 = *param_1 - (*(float *)((int)this + 0x2e8) + *(float *)((int)this + 0x2e0));
  *param_2 = *param_2 - (*(float *)((int)this + 0x2ec) + *(float *)((int)this + 0x2e4));
  return;
}

// FUN_0096d610 @ 0x0096d610 (SporeApp(V2).c:874258) [vcall_this]
void FUN_0096d610(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01441d4c;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0096e060 @ 0x0096e060 (SporeApp(V2).c:874325)
undefined4 * FUN_0096e060(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0096d640(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0096e330 @ 0x0096e330 (SporeApp(V2).c:874415)
undefined4 * FUN_0096e330(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0096e260(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0096e350 @ 0x0096e350 (SporeApp(V2).c:874427) [vcall_this]
void FUN_0096e350(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x11c),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
                    // WARNING: Could not recover jumptable at 0x0096e398. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + -0x20c) + 0xa0))((void *)((int)this + -0x20c));
  return;
}

// FUN_0096e540 @ 0x0096e540 (SporeApp(V2).c:874536) [frame]
void FUN_0096e540(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  uVar1 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar6 >> 5) < param_2) {
    iVar6 = iVar6 - *(int *)this >> 5;
    uVar2 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 5,"EASTL",0);
    }
    puVar4 = (undefined4 *)FUN_00c033a0(*(undefined4 **)this,param_1,puVar3);
    FUN_00898550(puVar4,uVar1,param_3);
    uVar5 = FUN_00c033a0(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 8);
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 8;
  }
  else if (param_2 != 0) {
    uVar2 = iVar6 - (int)param_1 >> 5;
    puVar3 = param_3;
    puVar4 = local_20;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (uVar2 <= param_2) {
      iVar6 = param_2 - uVar2;
      FUN_00898550(puVar3,iVar6,local_20);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x20;
      FUN_00c04920(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x20;
      FUN_00898520(puVar4,puVar3,local_20);
      return;
    }
    iVar7 = param_2 * 0x20;
    iVar6 = param_2 * -8;
    FUN_00c04920(&param_3,puVar3 + iVar6,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
    FUN_00898f90(param_1,puVar3 + iVar6,puVar3);
    FUN_00898520(puVar4,puVar4 + uVar1 * 8,local_20);
    return;
  }
  return;
}
#undef local_20

// FUN_0096e6d0 @ 0x0096e6d0 (SporeApp(V2).c:874611) [frame]
void FUN_0096e6d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 5) < param_1) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_0096e540(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 5),&local_20);
    return;
  }
  eastl_sp_vector_allocator_erase_c5ef70(this,(undefined4 *)(param_1 * 0x20 + iVar1),*(undefined4 **)((int)this + 4));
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

// FUN_0096eca0 @ 0x0096eca0 (SporeApp(V2).c:874857) [vcall_this]
void FUN_0096eca0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f568,0);
  return;
}

// FUN_0096ee80 @ 0x0096ee80 (SporeApp(V2).c:874886) [vcall_this]
void FUN_0096ee80(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_014420fc;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0096eee0 @ 0x0096eee0 (SporeApp(V2).c:874901)
undefined4 * FUN_0096eee0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_013eb938;
  FUN_00980420(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0096f040 @ 0x0096f040 (SporeApp(V2).c:874958) [vcall_this]
void FUN_0096f040(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f5c8,0);
  return;
}

// FUN_0096f060 @ 0x0096f060 (SporeApp(V2).c:874970)
undefined4 * FUN_0096f060(undefined4 *param_1)
{
  FUN_00963db0(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_014422e8;
  param_1[1] = &PTR_LAB_014422d0;
  param_1[3] = &PTR_FUN_01442294;
  return param_1;
}

// FUN_0096f170 @ 0x0096f170 (SporeApp(V2).c:874982)
undefined4 * FUN_0096f170(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014422e8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014422d0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01442294;
  FUN_00980420(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// EA_UTFWin_Draw2D_DrawRectangle @ 0x0096f1b0 (SporeApp(V2).c:874997) [vcall_this]
void EA_UTFWin_Draw2D_DrawRectangle(void *this, undefined4 *param_1, undefined4 param_2)
{
  (**(code **)(*(int *)this + 0x1c))((void *)(this), *param_1,param_1[1],param_1[2],param_1[3],param_2);
  return;
}

// FUN_0096f1f0 @ 0x0096f1f0 (SporeApp(V2).c:875006) [vcall_this]
void FUN_0096f1f0(void *this, undefined4 *param_1)
{
  (**(code **)(*(int *)this + 0x38))((void *)(this), *param_1,param_1[1],param_1[2],param_1[3]);
  return;
}

// FUN_0096f220 @ 0x0096f220 (SporeApp(V2).c:875015) [vcall_this]
void FUN_0096f220(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f5f8,0);
  return;
}

// EA_UTFWinControls_BasicFactory_FrameDrawable_GetClassNameById @ 0x0096f280 (SporeApp(V2).c:875027)
int EA_UTFWinControls_BasicFactory_FrameDrawable_GetClassNameById(void *this, uint param_1)
{
  switch(param_1 & 7) {
  case 0: ;
    if (((param_1 & 8) != 0) && (*(int *)((int)this + 0x2c) != 0)) {
      return (int)this + 0x2c;
    }
    break;
  case 1: ;
    if (((param_1 & 8) != 0) && (*(int *)((int)this + 0x34) != 0)) {
      return (int)this + 0x34;
    }
    if (*(int *)((int)this + 0x14) != 0) {
      return (int)this + 0x14;
    }
    break;
  case 2: ;
    if ((param_1 & 8) != 0) {
      if (*(int *)((int)this + 0x3c) != 0) {
        return (int)this + 0x3c;
      }
      if (*(int *)((int)this + 0x2c) != 0) {
        return (int)this + 0x2c;
      }
    }
    if (*(int *)((int)this + 0x1c) != 0) {
      return (int)this + 0x1c;
    }
    break;
  case 3: ;
    if ((param_1 & 8) != 0) {
      if (*(int *)((int)this + 0x44) != 0) {
        return (int)this + 0x44;
      }
      if (*(int *)((int)this + 0x2c) != 0) {
        return (int)this + 0x2c;
      }
    }
    if (*(int *)((int)this + 0x24) != 0) {
      return (int)this + 0x24;
    }
  }
  return (int)this + 0xc;
}

// FUN_0096f3c0 @ 0x0096f3c0 (SporeApp(V2).c:875075) [vcall_this]
void FUN_0096f3c0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0144246c;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0096ff00 @ 0x0096ff00 (SporeApp(V2).c:875384) [vcall_this]
void FUN_0096ff00(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f628,0);
  return;
}

// FUN_0096ff20 @ 0x0096ff20 (SporeApp(V2).c:875396)
int FUN_0096ff20(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x10d4d6c5) {
    iVar1 = FUN_00963490(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x60;
  }
  return 0;
}

// FUN_0096ffd0 @ 0x0096ffd0 (SporeApp(V2).c:875421)
undefined4 * FUN_0096ffd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014425c8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014425b0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01442574;
  *(undefined ***)((int)this + 0x60) = &PTR_purecall_013eb938;
  FUN_00980420(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00970010 @ 0x00970010 (SporeApp(V2).c:875437) [frame]
void FUN_00970010(void *this, undefined4 param_1, void *param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = *(float *)((int)this + 100) * param_3;
  local_8 = *(float *)((int)this + 0x68) * param_3;
  local_4 = 0;
  FUN_0095e890(param_2,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00970080 @ 0x00970080 (SporeApp(V2).c:875453) [vcall_this]
void FUN_00970080(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01442654;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00970170 @ 0x00970170 (SporeApp(V2).c:875484) [vcall_this]
void FUN_00970170(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f654,0);
  return;
}

// EA_UTFWinControls_IWinGrid_CellFormatExtra_CellFormatExtra @ 0x009701c0 (SporeApp(V2).c:875518)
void EA_UTFWinControls_IWinGrid_CellFormatExtra_CellFormatExtra(undefined4 *param_1)
{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 9) = 0xff;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xc] = 0xbf800000;
  param_1[0xd] = 0xbf800000;
  return;
}

// FUN_00970210 @ 0x00970210 (SporeApp(V2).c:875542) [ci_lift, unknown_ret]
undefined4 FUN_00970210_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  
  *(undefined4 *)this = 0;
  *(undefined1 *)((int)this + 0x25) = 0;
  *(undefined1 *)((int)this + 0x26) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x24) = 0xff;
  *(undefined4 *)((int)this + 0x30) = 0xbf800000;
  *(undefined4 *)((int)this + 0x34) = 0xbf800000;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)this = *param_1;
    param_1 = param_1 + 1;
    this = (undefined4 *)((int)this + 4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00970c50 @ 0x00970c50 (SporeApp(V2).c:875744) [vcall_this]
void FUN_00970c50(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x214) = (char)param_1;
  (**(code **)(*(int *)((int)this + 4) + 0x7c))((void *)((int)this + 4), 8,param_1);
  return;
}

// CRect::NormalizeRect @ 0x00970c70 (SporeApp(V2).c:875760)
void CRect__NormalizeRect(CRect *this)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (*(int *)(this + 8) < iVar1) {
    *(int *)this = *(int *)(this + 8);
    *(int *)(this + 8) = iVar1;
  }
  iVar1 = *(int *)(this + 4);
  if (*(int *)(this + 0xc) < iVar1) {
    *(int *)(this + 4) = *(int *)(this + 0xc);
    *(int *)(this + 0xc) = iVar1;
  }
  return;
}

// FUN_00970f30 @ 0x00970f30 (SporeApp(V2).c:875843) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00970f30_ghidra(int param_1)
{
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x78))((void *)(param_1 + 0x20c), (int)-*(float *)(param_1 + 0x260));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00970f60 @ 0x00970f60 (SporeApp(V2).c:875852) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00970f60_ghidra(int param_1)
{
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x78))((void *)(param_1 + 0x20c), (int)*(float *)(param_1 + 0x260));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00970f80 @ 0x00970f80 (SporeApp(V2).c:875861) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00970f80_ghidra(int param_1)
{
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x7c))((void *)(param_1 + 0x20c), (int)-*(float *)(param_1 + 0x25c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00970fb0 @ 0x00970fb0 (SporeApp(V2).c:875870) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00970fb0_ghidra(int param_1)
{
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x7c))((void *)(param_1 + 0x20c), (int)*(float *)(param_1 + 0x25c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00972d30 @ 0x00972d30 (SporeApp(V2).c:876964)
void FUN_00972d30(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  param_1[1] = param_1;
  *param_1 = param_1;
  return;
}

// sym_1_find_114970 @ 0x00972d60 (SporeApp(V2).c:876983)
void sym_1_find_114970(void *this, int *param_1, int param_2)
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
      if ((uint)puVar2[7] < *(uint *)(param_2 + 0xc)) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if ((puVar4 != puVar1) && ((uint)puVar4[7] <= *(uint *)(param_2 + 0xc))) {
    *param_1 = (int)puVar4;
    return;
  }
  *param_1 = (int)puVar1;
  return;
}

// FUN_00972db0 @ 0x00972db0 (SporeApp(V2).c:877016) [vcall_this]
undefined4 FUN_00972db0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x6ec581fd);
    return uVar1;
  }
  return 0;
}

// FUN_00972dd0 @ 0x00972dd0 (SporeApp(V2).c:877030) [ci_lift, unknown_ret]
undefined4 FUN_00972dd0_ghidra(int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"EASTL",0);
  if (puVar1 + 4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(param_1 + 0x10);
    puVar4 = puVar1 + 4;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00972e30 @ 0x00972e30 (SporeApp(V2).c:877057) [ci_lift, unknown_ret]
undefined4 FUN_00972e30_ghidra(int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"EASTL",0);
  if (puVar1 + 4 != (undefined4 *)0x0) {
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
    puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
