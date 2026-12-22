/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005b7f70 @ 0x005b7f70 (SporeApp(V2).c:212403) [vcall_this]
void FUN_005b7f70(void *this, void *param_1, undefined4 param_2)
{
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 != (void *)0x0) {
    if ((*(uint *)((int)param_1 + 0xdc8) >> 0xb & 1) == 0) {
      if ((*(uint *)((int)param_1 + 0xdc8) >> 7 & 1) == 0) {
        FUN_0043a5e0(param_1,-(uint)((char)param_2 != '\0') & 5,1,'\0','\x01');
      }
    }
    else {
      for (piVar2 = *(int **)((int)this + 0x60); piVar2 != (int *)((int)this + 0x5c);
          piVar2 = eastl_RBTreeIncrement(piVar2)) {
        if ((void *)piVar2[4] == param_1) {
          this_00 = (void *)piVar2[5];
          if (this_00 != (void *)0x0) {
            (*(code *)**(undefined4 **)((int)this_00 + 0xbc))((void *)((int)this_00 + 0xbc));
          }
          FUN_004cca40(this_00,(char)param_2);
          if (this_00 != (void *)0x0) {
            (**(code **)(*(int *)((int)this_00 + 0xbc) + 4))((void *)((int)this_00 + 0xbc));
          }
          break;
        }
      }
    }
    puVar1 = *(undefined4 **)((int)param_1 + 0x344);
    for (puVar3 = *(undefined4 **)((int)param_1 + 0x340); puVar3 != puVar1; puVar3 = puVar3 + 1) {
      piVar2 = (int *)*puVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (((uint)piVar2[0x372] >> 7 & 1) == 0) {
        FUN_005b7f70(this,piVar2,param_2);
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return;
}

// FUN_005b84f0 @ 0x005b84f0 (SporeApp(V2).c:212712) [ci_lift, vcall_unknown_this]
void FUN_005b84f0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_013f7784;
  param_1[5] = &PTR_LAB_013f7774;
  FUN_005b8250((undefined4 *)param_1[0x19]);
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[5] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005b8690 @ 0x005b8690 (SporeApp(V2).c:212815) [ci_lift, frame, regvars, vcall_this]
uint FUN_005b8690_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  float unaff_retaddr;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_1c = *(uint *)((int)this + 0x1c);
  if ((local_1c != 0) && (*(int *)((int)this + 0x40) != 0)) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_004a0020(local_1c,&local_14,'\0');
    iVar5 = local_10 - local_14 >> 2;
    local_1c = 0;
    if (0 < iVar5) {
      do {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Editor",0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = FUN_00488850(puVar3);
        }
        local_18 = puVar3;
        FUN_004891a0(puVar3,*(int *)(local_14 + local_1c * 4),'\0','\0');
        puVar1 = *(undefined4 **)((int)this + 0x30);
        if (puVar1 < *(undefined4 **)((int)this + 0x34)) {
          *(undefined4 **)((int)this + 0x30) = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = puVar3;
          }
        }
        else {
          FUN_00630b30((void *)((int)this + 0x2c),puVar1,&local_18);
        }
        local_1c = local_1c + 1;
      } while ((int)local_1c < iVar5);
    }
    bVar2 = FUN_005d4970(*(void **)((int)this + 0x40));
    if (bVar2 != 0) {
      *(undefined1 *)((int)this + 0x4c) = 1;
      FUN_005d1640(*(void **)((int)this + 0x40));
      *(undefined4 *)((int)this + 0x50) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 0xe8) + 0xdc0);
      *(undefined4 *)((int)this + 0x54) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 0xec) + 0xdc0);
    }
    FUN_005d1600(*(void **)((int)this + 0x40),'\x01');
    piVar4 = (int *)FUN_005ce270(*(void **)((int)this + 0x40),*(int *)((int)this + 0x1c));
    (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 2,1);
    FUN_005b7b80(this,unaff_retaddr,param_1);
    if ((local_1c != 0) && (*(int *)(local_1c - 4) != 0)) {
      local_1c = FUN_00f47380(local_1c);
    }
  }
  return local_1c & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_005b8950 @ 0x005b8950 (SporeApp(V2).c:212920) [code_label, frame, regvars]
uint FUN_005b8950(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_005b8b6e();
  extern uint LAB_005b8cbc();
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  undefined3 extraout_var;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(float, [2], 0x30)
#define local_28 GHIDRA_FVAR(float *, 0x28)
#define local_24 GHIDRA_FVAR(float *, 0x24)
#define local_20 GHIDRA_FVAR(float *, 0x20)
#define local_14 GHIDRA_FVAR(float *, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
  
  local_38 = (float)((uint)local_38 & 0xffff0000);
  FUN_004c3230(*(void **)(param_1 + 0x44),local_38);
  if (*(char *)(param_1 + 0x4c) == '\0') {
    bVar6 = FUN_005d4970(*(void **)(param_1 + 0x40));
    local_14 = (float *)CONCAT31(extraout_var,bVar6);
    if (bVar6 != 0) {
      FUN_005d1640(*(void **)(param_1 + 0x40));
      uVar2 = *(uint *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(uVar2 + 0xe8) + 0xdc0);
      uVar1 = *(undefined4 *)(*(int *)(uVar2 + 0xec) + 0xdc0);
      *(undefined1 *)(param_1 + 0x4c) = 1;
      *(undefined4 *)(param_1 + 0x54) = uVar1;
      return uVar2 & 0xffffff00;
    }
    return (uint)local_14 & 0xffffff00;
  }
  local_14 = (float *)0x0;
  local_10 = (float *)0x0;
  local_c = (float *)0x0;
  local_28 = (float *)0x0;
  local_24 = (float *)0x0;
  local_20 = (float *)0x0;
  local_40 = 0.0;
  eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,(undefined4 *)0x0,&local_40);
  local_40 = 1.0;
  if (local_10 < local_c) {
    pfVar8 = local_10 + 1;
    if (local_10 != (float *)0x0) {
      *local_10 = 1.0;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,&local_40);
    pfVar8 = local_10;
  }
  local_10 = pfVar8;
  local_40 = 0.0;
  if (local_24 < local_20) {
    pfVar8 = local_24 + 1;
    if (local_24 != (float *)0x0) {
      *local_24 = 0.0;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(&local_28,local_24,&local_40);
    pfVar8 = local_24;
  }
  local_24 = pfVar8;
  local_40 = 1.0;
  if (local_24 < local_20) {
    pfVar8 = local_24 + 1;
    if (local_24 != (float *)0x0) {
      *local_24 = 1.0;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(&local_28,local_24,&local_40);
    pfVar8 = local_24;
  }
  local_24 = pfVar8;
  bVar6 = FUN_005d4970(*(void **)(param_1 + 0x40));
  if (bVar6 == 0) {
    if ((local_28 != (float *)0x0) && (local_28[-1] != 0.0)) {
      FUN_00f47380((int)local_28);
    }
    if ((local_14 != (float *)0x0) && (local_14[-1] != 0.0)) {
      local_14 = (float *)FUN_00f47380((int)local_14);
    }
    return (uint)local_14 & 0xffffff00;
  }
  iVar7 = *(int *)(param_1 + 0x40);
  local_3c = *(int *)(iVar7 + 0xec);
  iVar3 = *(int *)(iVar7 + 0xe8);
  local_40 = 0.0;
  local_44 = 1.0;
  bVar5 = true;
  if (*(int *)(param_1 + 0x1c) == iVar3) {
    iVar7 = FUN_005d0ce0(iVar7);
    if (iVar7 == 0) goto LAB_005b8b6e;
    local_38 = *(float *)(iVar7 + 0xdc0);
    local_34 = *(undefined4 *)(iVar7 + 0xdc4);
    FUN_005cf110(*(void **)(param_1 + 0x40),local_30,iVar7);
    bVar4 = *(float *)(param_1 + 0x50) + 1.5258789e-05 < local_38;
    push_back_018070(&local_14,&local_38);
    push_back_018070(&local_28,local_30);
    local_44 = local_30[0] - 1.5258789e-05;
    if (bVar4) goto LAB_005b8b6e;
  }
  else {
    iVar7 = FUN_005d0d90(iVar7);
    if (iVar7 != 0) {
      local_38 = *(float *)(iVar7 + 0xdc0);
      local_34 = *(undefined4 *)(iVar7 + 0xdc4);
      FUN_005cf110(*(void **)(param_1 + 0x40),local_30,iVar7);
      bVar5 = local_38 < *(float *)(param_1 + 0x54) - 1.5258789e-05;
      push_back_018070(&local_14,&local_38);
      push_back_018070(&local_28,local_30);
      local_40 = local_30[0] + 1.5258789e-05;
    }
LAB_005b8b6e: ;
    pfVar8 = (float *)(iVar3 + 0xdc0);
    if (local_10 < local_c) {
      pfVar9 = local_10 + 1;
      if (local_10 != (float *)0x0) {
        *local_10 = *(float *)(param_1 + 0x50);
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,(float *)(param_1 + 0x50));
      pfVar9 = local_10;
    }
    local_10 = pfVar9;
    if (local_24 < local_20) {
      pfVar9 = local_24 + 1;
      if (local_24 != (float *)0x0) {
        *local_24 = *pfVar8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_28,local_24,pfVar8);
      pfVar9 = local_24;
    }
    local_24 = pfVar9;
    pfVar8 = local_24;
    if (!bVar5) goto LAB_005b8cbc;
  }
  pfVar9 = (float *)(local_3c + 0xdc0);
  if (local_10 < local_c) {
    pfVar8 = local_10 + 1;
    if (local_10 != (float *)0x0) {
      *local_10 = *(float *)(param_1 + 0x54);
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,(float *)(param_1 + 0x54));
    pfVar8 = local_10;
  }
  local_10 = pfVar8;
  if (local_24 < local_20) {
    pfVar8 = local_24 + 1;
    if (local_24 != (float *)0x0) {
      *local_24 = *pfVar9;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(&local_28,local_24,pfVar9);
    pfVar8 = local_24;
  }
LAB_005b8cbc: ;
  local_24 = pfVar8;
  FUN_005b8560(local_14,local_10);
  FUN_005b8560(local_28,local_24);
  FUN_005d1780(*(void **)(param_1 + 0x40),(int *)&local_14,(int *)&local_28);
  FUN_005d19e0(*(void **)(param_1 + 0x40),local_40,local_44);
  *(undefined4 *)(param_1 + 0x50) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0xe8) + 0xdc0);
  *(undefined4 *)(param_1 + 0x54) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0xec) + 0xdc0);
  if ((local_28 != (float *)0x0) && (local_28[-1] != 0.0)) {
    FUN_00f47380((int)local_28);
  }
  if ((local_14 != (float *)0x0) && (local_14[-1] != 0.0)) {
    local_14 = (float *)FUN_00f47380((int)local_14);
  }
  return CONCAT31((int3)((uint)local_14 >> 8),1);
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_005b8da0 @ 0x005b8da0 (SporeApp(V2).c:213116) [frame, vcall_this]
void FUN_005b8da0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *this_00;
  int *piVar6;
  int *piVar7;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  piVar1 = *(int **)((int)param_1 + 0x344);
  piVar6 = *(int **)((int)param_1 + 0x340);
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  piVar4 = (int *)0x0;
  local_1c = this;
  for (; piVar6 != piVar1; piVar6 = piVar6 + 1) {
    piVar2 = (int *)*piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar7 = piVar4;
    if ((((uint)piVar2[0x372] >> 0xb & 1) != 0) && (iVar5 = FUN_004a9840((int)piVar2), iVar5 != 0))
    {
      local_20 = piVar2;
      if (piVar4 < local_c) {
        local_10 = piVar4 + 1;
        piVar7 = local_10;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)piVar2;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(&local_14,piVar4,&local_20);
        piVar7 = local_10;
      }
    }
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    piVar4 = piVar7;
  }
  local_20 = local_14;
  if (local_14 != piVar4) {
    local_24 = 0x20000000;
    do {
      piVar1 = (int *)*local_20;
      piStack_18 = piVar1;
      FUN_00438a40(param_1,piVar1);
      this_00 = FUN_004c44c0(*(void **)((int)this + 0x44),(int)piVar1,local_24);
      FUN_004cd020(this_00,0xa76db9a6);
      *(undefined1 *)(this_00 + 0x4b) = 1;
      piVar6 = FUN_005b88d0((void *)((int)this + 0x58),(uint *)&piStack_18);
      puVar3 = (undefined4 *)*piVar6;
      if (this_00 != puVar3) {
        (**(code **)this_00[0x2f])((void *)(this_00 + 0x2f));
        *piVar6 = (int)this_00;
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)(puVar3[0x2f] + 4))((void *)(puVar3 + 0x2f));
        }
      }
      FUN_00438700(param_1,piVar1);
      local_24 = local_24 + 1;
      local_20 = local_20 + 1;
      this = local_1c;
    } while (local_20 != local_10);
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef piStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_005b8f20 @ 0x005b8f20 (SporeApp(V2).c:213199) [vcall_this]
undefined1 FUN_005b8f20(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  
  puVar1 = *(undefined4 **)(param_1 + 0x344);
  uVar4 = 1;
  for (puVar5 = *(undefined4 **)(param_1 + 0x340); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    piVar2 = (int *)*puVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    if ((((uint)piVar2[0x372] >> 0xb & 1) != 0) && (iVar3 = FUN_004a9840((int)piVar2), iVar3 != 0))
    {
      if (*(int *)((int)this + 0x6c) == 0) {
        FUN_005b8da0(this,*(void **)((int)this + 0x1c));
      }
      FUN_005b7f70(this,piVar2,1);
      uVar4 = 0;
    }
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return uVar4;
}

// FUN_005b8fb0 @ 0x005b8fb0 (SporeApp(V2).c:213232) [ci_lift, frame, vcall_this]
#undef _DAT_015ea4c8
#define _DAT_015ea4c8 (*(undefined4 *)GIMG(0x15ea4c8))
void FUN_005b8fb0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x58);
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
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
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)((int)param_1 + 0x1c) != 0) && (*(int *)((int)param_1 + 0x40) != 0)) {
    FUN_0041cb40(&local_24,(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x60));
    iVar3 = *(int *)((int)param_1 + 0x1c);
    pfVar6 = (float *)&DAT_015134c8;
    if (iVar3 != *(int *)((int)*(void **)((int)param_1 + 0x40) + 0xe8)) {
      pfVar6 = (float *)&DAT_015134bc;
    }
    local_48 = local_8 * pfVar6[2] + local_14 * pfVar6[1] + local_20 * *pfVar6;
    local_44 = local_4 * pfVar6[2] + local_10 * pfVar6[1] + local_1c * *pfVar6;
    local_50 = 1.0 / SQRT(local_48 * local_48 + local_44 * local_44);
    local_4c = local_50 * 0.0;
    local_48 = local_48 * local_50;
    local_44 = local_44 * local_50;
    local_40 = *(float *)((int)param_1 + 0x80) - *(float *)(iVar3 + 0x48);
    local_3c = *(float *)((int)param_1 + 0x84) - *(float *)(iVar3 + 0x4c);
    local_38 = *(float *)((int)param_1 + 0x88) - *(float *)(iVar3 + 0x50);
    local_34 = local_4c;
    local_30 = local_48;
    local_2c = local_44;
    iVar3 = FUN_005ce270(*(void **)((int)param_1 + 0x40),iVar3);
    if (iVar3 != 0) {
      fVar9 = local_38 * local_44;
      fVar10 = local_3c * local_48;
      fVar11 = local_40 * local_4c;
      iVar3 = FUN_00401070();
      fVar9 = (fVar9 + fVar10 + fVar11) - *(float *)(iVar3 + 0x1c);
      local_50 = ABS(fVar9);
      fVar8 = FUN_005cd990(*(int *)((int)param_1 + 0x40));
      if (fVar8 + fVar8 < (float10)local_50) {
        if ((fVar9 <= 0.0) || (0x13 < *(uint *)(*(int *)((int)param_1 + 0x40) + 0xe0))) {
          if ((fVar9 < 0.0) && (2 < *(uint *)(*(int *)((int)param_1 + 0x40) + 0xe0))) {
            cVar1 = FUN_005b8f20(param_1,*(int *)((int)param_1 + 0x1c));
            if (cVar1 == '\0') {
              if (*(float *)((int)param_1 + 0x74) == 0.0) {
                *(undefined4 *)((int)param_1 + 0x74) = 0x3f800000;
                FUN_004a88d0(0xc355901a);
              }
            }
            else {
              uVar5 = FUN_005b7a40((int)param_1);
              FUN_005d3300(*(void **)((int)param_1 + 0x40),*(void **)((int)param_1 + 0x1c));
              *(undefined4 *)((int)param_1 + 0x1c) = uVar5;
              uVar5 = FUN_005b8950((int)param_1);
              if ((char)uVar5 == '\0') {
                FUN_005b7cf0((int)param_1);
              }
              iVar3 = *(int *)(*(int *)((int)param_1 + 0x40) + 0xe0);
              FUN_00572070(0xb07c3bbf,0x1e8bda2a,"creature_spine");
              FUN_00435f40(0xb07c3bbf,0xfdedb725,(float)iVar3 * 0.05,0);
              *(undefined4 *)((int)param_1 + 0x78) = *(undefined4 *)((int)param_1 + 0x8c);
              *(undefined1 *)((int)param_1 + 4) = 1;
            }
          }
        }
        else {
          cVar1 = (**(code **)(**(int **)((int)param_1 + 0x48) + 0x28))
                            ((void *)(*(int *)((int)param_1 + 0x48)), *(undefined4 *)((int)param_1 + 0x1c));
          if (cVar1 != '\0') {
            fVar9 = *(float *)(*(int *)((int)param_1 + 0x1c) + 0x1d8);
            FUN_005cd870(*(void **)((int)param_1 + 0x40),fVar9,fVar9,&fStack_54,&local_50);
            fVar8 = (float10)FUN_0069b760(&local_4c,&local_40,(float *)&DAT_01513350);
            if ((float10)DAT_01513340 < fVar8) {
              fVar8 = (float10)((float)fVar8 - _DAT_015ea4c8);
            }
            local_34 = (float)fVar8;
            if ((float)fVar8 <= fStack_54) {
              local_34 = fStack_54;
            }
            if (local_50 <= local_34) {
              local_34 = local_50;
            }
            FUN_00576b00(&local_24,(float *)&DAT_01513350);
            piVar4 = FUN_005d27e0(*(void **)((int)param_1 + 0x40),*(int **)((int)param_1 + 0x1c),
                                  &local_4c,&local_24);
            if (piVar4 != (int *)0x0) {
              *(undefined4 *)((int)param_1 + 0x74) = 0;
              FUN_005b7f70(param_1,*(void **)((int)param_1 + 0x1c),0);
              FUN_005b8310((int)param_1 + 0x58);
              *(int **)((int)param_1 + 0x1c) = piVar4;
              FUN_005b8950((int)param_1);
              iVar3 = *(int *)(*(int *)((int)param_1 + 0x40) + 0xe0);
              FUN_00572070(0xb07c3bbf,0x1e8bda2a,"creature_spine");
              FUN_00435f40(0xb07c3bbf,0xfdedb725,(float)iVar3 * 0.05,0);
              *(undefined4 *)((int)param_1 + 0x78) = *(undefined4 *)((int)param_1 + 0x8c);
              *(undefined1 *)((int)param_1 + 4) = 1;
            }
          }
        }
      }
      if (*(char *)((int)param_1 + 4) != '\0') {
        uVar2 = FUN_004adc40(*(int *)(*(int *)((int)param_1 + 0x1c) + 0x28));
        local_50 = (float)CONCAT31(GHIDRA_PART(uint3, local_50, 1),uVar2);
        FUN_004adc20(*(void **)(*(int *)((int)param_1 + 0x1c) + 0x28),0);
        iVar3 = 0;
        iVar7 = *(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x2c) >> 2;
        if (0 < iVar7) {
          do {
            FUN_004890e0(*(void **)(*(int *)((int)param_1 + 0x2c) + iVar3 * 4),'\x01');
            FUN_00489ae0(*(void **)(*(int *)((int)param_1 + 0x2c) + iVar3 * 4));
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar7);
        }
        FUN_004adc20(*(void **)(*(int *)((int)param_1 + 0x1c) + 0x28),SUB41(local_50,0));
      }
    }
  }
  return;
}
#undef fStack_54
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
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_8
#undef local_4
#undef _DAT_015ea4c8
