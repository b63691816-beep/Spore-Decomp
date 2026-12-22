/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00643ac0 @ 0x00643ac0 (SporeApp(V2).c:305536) [code_label, frame]
uint * FUN_00643ac0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00643b41();
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  FUN_00c7f560(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    bVar3 = *puVar1 < param_1[4];
    if ((*puVar1 == param_1[4]) && (bVar3 = puVar1[2] < param_1[6], puVar1[2] == param_1[6])) {
      bVar3 = puVar1[1] < param_1[5];
    }
    if (!bVar3) goto LAB_00643b41;
  }
  local_10 = *puVar1;
  local_c = puVar1[1];
  local_8 = puVar1[2];
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  FUN_006433a0(this,&param_1,(int *)puVar2,&local_10);
LAB_00643b41: ;
  return param_1 + 7;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00643b50 @ 0x00643b50 (SporeApp(V2).c:305569) [frame]
void FUN_00643b50(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  uVar2 = param_1;
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1)) {
    if (param_1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Editor",0);
    }
    do_move_start_1c1e80(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar3);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar2 * 4;
    *(undefined4 **)((int)this + 4) = puVar3 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 4)) {
    VecT_resize(this,param_1);
  }
  FUN_00642970(&local_14,*(int *)((int)this + 4) - *(int *)this >> 4);
  FUN_007f1890(&param_1,*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_14);
  local_10 = param_1;
  FUN_00643120(this,(int *)&local_14);
  if ((local_14 != (undefined4 *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10

// FUN_00643c60 @ 0x00643c60 (SporeApp(V2).c:305612)
void FUN_00643c60(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013ff768;
  param_1[1] = &PTR_LAB_013ff760;
  param_1[2] = &PTR_LAB_013ff750;
  FUN_00642d00((undefined4 *)param_1[0x288]);
  FUN_00642da0(param_1 + 0x23);
  iVar1 = param_1[0x1e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x19];
  if (piVar2 != (int *)0x0) {
    param_1[0x19] = 0;
    FUN_00571db0(piVar2,param_1[0x1a],param_1[0x1b],param_1[0x1c],param_1[0x1d]);
  }
  FUN_00642d00((undefined4 *)param_1[0x15]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xe]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[7]);
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00643d10 @ 0x00643d10 (SporeApp(V2).c:305643)
undefined4 * FUN_00643d10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00643c60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00643d30 @ 0x00643d30 (SporeApp(V2).c:305655)
void FUN_00643d30(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 100);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 100) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x68),*(int *)(param_1 + 0x6c),
                 *(uint *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74));
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x1c));
  iVar1 = param_1 + 0x14;
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)iVar1 = iVar1;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x38));
  iVar1 = param_1 + 0x30;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(int *)(param_1 + 0x34) = iVar1;
  *(int *)iVar1 = iVar1;
  FUN_00643940(param_1);
  return;
}

// FUN_00643db0 @ 0x00643db0 (SporeApp(V2).c:305687) [code_label, frame, vcall_this]
undefined4 FUN_00643db0(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  bool bVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  if (param_1 < 0x3d97a8e5) {
    if (((param_1 == 0x3d97a8e4) || (param_1 == 0x2399be55)) || (param_1 == 0x24682294))
    goto LAB_00643e0f;
    bVar6 = param_1 == 0x2b978c46;
LAB_00643de8: ;
    if (bVar6) goto LAB_00643e0f;
    piVar1 = FUN_00643a40((void *)((int)this + 0x10),&param_1);
    piVar3 = (int *)0x0;
    if ((code *)*piVar1 == (code *)0x0) return (uint)piVar3 & 0xffffff00;
    iVar2 = (*(code *)*piVar1)();
    piVar3 = SP_cSPAssetData_operator(&local_4,iVar2);
    iVar2 = local_4;
  }
  else {
    if (param_1 != 0x438f6347) {
      bVar6 = param_1 == 0x476a98c7;
      goto LAB_00643de8;
    }
LAB_00643e0f: ;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"Sporepedia/AssetData/cSPAssetDataOTDB",0);
    piVar3 = (int *)0x0;
    if (puVar4 == (undefined4 *)0x0) return (uint)piVar3 & 0xffffff00;
    iVar2 = FUN_00642100(puVar4);
    piVar3 = (int *)0x0;
    if (iVar2 == 0) return (uint)piVar3 & 0xffffff00;
    piVar3 = (int *)(*(code *)**(undefined4 **)(iVar2 + 0x10))((void *)(iVar2 + 0x10));
  }
  if (iVar2 != 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = iVar2;
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
    uVar5 = (**(code **)(*(int *)(iVar2 + 0x10) + 4))((void *)(iVar2 + 0x10));
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_4

// FUN_00643e70 @ 0x00643e70 (SporeApp(V2).c:305740) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00643e70_ghidra(void *this, uint *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int **ppiVar5;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar4 = param_2;
  if (param_2 != (int *)0x0) {
    piVar3 = param_2 + 4;
    (**(code **)param_2[4])((void *)(param_2 + 4));
    uStack_8 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    sym_1_find_5c3d00((void *)((int)this + 0x2c),&iStack_4,&uStack_8);
    if (iStack_4 != (int)this + 0x30) {
      piVar1 = (int *)(**(code **)(iStack_4 + 0x14))(piVar4);
      if (piVar1 != piVar4) {
        if (piVar1 != (int *)0x0) {
          (**(code **)piVar1[4])((void *)(piVar1 + 4));
        }
        param_2 = piVar1;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        piVar4 = piVar1;
      }
    }
    puVar2 = FUN_00643ac0((void *)((int)this + 0x48),param_1);
    piVar3 = (int *)*puVar2;
    if (piVar4 != piVar3) {
      if (piVar4 != (int *)0x0) {
        (**(code **)piVar4[4])((void *)(piVar4 + 4));
      }
      *puVar2 = (uint)piVar4;
      if (piVar3 != (int *)0x0) {
        (**(code **)(piVar3[4] + 4))((void *)(piVar3 + 4));
      }
    }
    piVar3 = (int *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4));
    if (*piVar3 != 0) {
      ppiVar5 = &param_2;
      puVar2 = (uint *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4));
      puVar2 = FUN_00643ac0((void *)((int)this + 0xa14),puVar2);
      SP_cSPAssetData_operator_cfe0f0(puVar2,(int *)ppiVar5);
    }
    (**(code **)(piVar4[4] + 4))((void *)(piVar4 + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_8
#undef iStack_4

// FUN_00643f70 @ 0x00643f70 (SporeApp(V2).c:305793) [frame, vcall_this]
void FUN_00643f70(void *this, uint *param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = param_1;
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_00a21dc0((void *)((int)this + 0x48),(int *)&param_1,param_1);
  if (*piVar2 == (int)this + 0x4c) {
    FUN_00a21dc0((void *)((int)this + 0xa14),(int *)&param_1,puVar1);
    if ((param_1 != (uint *)((int)this + 0xa18)) &&
       (piVar2 = (int *)param_1[7], piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
      FUN_00643e70(this,puVar1,piVar2);
      return;
    }
    if (param_2 == '\0') {
      VecT_push_back((void *)((int)this + 0x78),puVar1);
      return;
    }
    uVar3 = FUN_00643db0(this,puVar1[1],(int *)&local_4);
    piVar2 = local_4;
    if ((char)uVar3 != '\0') {
      (**(code **)(*local_4 + 4))((void *)(local_4), puVar1);
      FUN_00643e70(this,puVar1,piVar2);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(piVar2[4] + 4))((void *)(piVar2 + 4));
    }
  }
  return;
}
#undef local_4

// FUN_00644040 @ 0x00644040 (SporeApp(V2).c:305831) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00644040_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00644113();
  uint *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int unaff_EBX;
  uint *puVar7;
  void *unaff_retaddr;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  piVar5 = *(int **)((int)this + 0x8c);
  local_1c = 0;
  if (piVar5 != (int *)((int)this + 0x8c)) {
    do {
      piVar6 = (int *)piVar5[5];
      puVar7 = (uint *)(piVar5 + 2);
      if (piVar6 == (int *)0x0) {
LAB_00644113: ;
        piVar5 = (int *)*piVar5;
        local_1c = local_1c + 1;
      }
      else {
        (**(code **)piVar6[4])((void *)(piVar6 + 4));
        cVar3 = (**(code **)(*piVar6 + 0x48))((void *)(piVar6));
        if (cVar3 == '\0') goto LAB_00644113;
        piVar4 = (int *)FUN_00a21dc0((void *)((int)this + 0x48),(int *)&piStack_18,puVar7);
        if ((*piVar4 == (int)this + 0x4c) &&
           (FUN_00643e70(this,puVar7,piVar6), param_1 != (void *)0x0)) {
          puVar1 = *(uint **)((int)param_1 + 4);
          if (puVar1 < *(uint **)((int)param_1 + 8)) {
            *(uint **)((int)param_1 + 4) = puVar1 + 3;
            if (puVar1 != (uint *)0x0) {
              *puVar1 = *puVar7;
              puVar1[1] = piVar5[3];
              puVar1[2] = piVar5[4];
            }
          }
          else {
            FUN_004e3e10(param_1,puVar1,puVar7);
          }
        }
        piVar5 = (int *)*piVar5;
        piVar4 = (int *)piVar5[1];
        *(int *)piVar4[1] = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        if (piVar4[5] != 0) {
          (**(code **)(*(int *)(piVar4[5] + 0x10) + 4))((void *)(piVar4[5] + 0x10));
        }
        *piVar4 = *(int *)((int)this + 0x94);
        *(int **)((int)this + 0x94) = piVar4;
      }
      if (piVar6 != (int *)0x0) {
        (**(code **)(piVar6[4] + 4))((void *)(piVar6 + 4));
      }
    } while (piVar5 != (int *)((int)this + 0x8c));
  }
  local_1c = ((-(uint)(*(char *)((int)this + 0xa10) != '\0') & 0xffffffab) + 100) - local_1c;
  piVar5 = (int *)FUN_0068f4d0();
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  if (*(int *)((int)this + 0x78) != *(int *)((int)this + 0x7c)) {
    do {
      if (local_1c < 1) break;
      iVar2 = *(int *)((int)this + 0x7c);
      puVar7 = (uint *)(iVar2 + -0x10);
      piStack_18 = (int *)0x0;
      FUN_00643db0(this,*(uint *)(iVar2 + -0xc),(int *)&piStack_18);
      piVar5 = piStack_18;
      if (piStack_18 != (int *)0x0) {
        (**(code **)(*piStack_18 + 0x44))((void *)(piStack_18), puVar7);
        cVar3 = (**(code **)(*piVar5 + 0x48))((void *)(piVar5));
        if (cVar3 == '\0') {
          uStack_14 = *puVar7;
          iStack_10 = *(int *)(iVar2 + -0xc);
          iStack_c = *(int *)(iVar2 + -8);
          piVar6 = piVar5 + 4;
          (**(code **)*piVar6)((void *)(piVar6));
          piVar4 = *(int **)((int)this + 0x94);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            *(int *)((int)this + 0x94) = *piVar4;
          }
          if ((uint *)(piVar4 + 2) != (uint *)0x0) {
            piVar4[2] = uStack_14;
            piVar4[3] = iStack_10;
            piVar4[4] = iStack_c;
            piVar4[5] = (int)piVar5;
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *piVar4 = (int)this + 0x8c;
          piVar4[1] = *(int *)((int)this + 0x90);
          **(undefined4 **)((int)this + 0x90) = piVar4;
          *(int **)((int)this + 0x90) = piVar4;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
          local_1c = unaff_EBX + -1;
          unaff_EBX = local_1c;
        }
        else {
          piVar6 = (int *)FUN_00a21dc0((void *)((int)this + 0x48),(int *)&piStack_18,puVar7);
          if ((*piVar6 == (int)this + 0x4c) &&
             (FUN_00643e70(this,puVar7,piVar5), unaff_retaddr != (void *)0x0)) {
            puVar1 = *(uint **)((int)unaff_retaddr + 4);
            if (puVar1 < *(uint **)((int)unaff_retaddr + 8)) {
              *(uint **)((int)unaff_retaddr + 4) = puVar1 + 3;
              if (puVar1 != (uint *)0x0) {
                *puVar1 = *puVar7;
                puVar1[1] = *(uint *)(iVar2 + -0xc);
                puVar1[2] = *(uint *)(iVar2 + -8);
              }
            }
            else {
              FUN_004e3e10(unaff_retaddr,puVar1,puVar7);
            }
          }
        }
        *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + -0x10;
        (**(code **)(piVar5[4] + 4))((void *)(piVar5 + 4));
      }
    } while (*(int *)((int)this + 0x78) != *(int *)((int)this + 0x7c));
  }
  piVar5 = (int *)FUN_0068f4d0();
  (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
  return;
}
#undef local_1c
#undef piStack_18
#undef uStack_14
#undef iStack_10
#undef iStack_c

// FUN_006442e0 @ 0x006442e0 (SporeApp(V2).c:305967) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_006442e0_ghidra(void *this, uint *param_1)
{
  extern uint LAB_006443a0();
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int unaff_retaddr;
  
  puVar7 = param_1;
  piVar5 = (int *)FUN_00a21dc0((void *)((int)this + 0x48),(int *)&param_1,param_1);
  if (*piVar5 != (int)this + 0x4c) {
    return CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
  puVar1 = (undefined4 *)((int)this + 0x8c);
  for (puVar6 = *(undefined4 **)((int)this + 0x8c); puVar6 != puVar1; puVar6 = (undefined4 *)*puVar6
      ) {
    if ((((puVar6[5] != 0) && (puVar6[2] == *puVar7)) && (puVar6[3] == puVar7[1])) &&
       (puVar6[4] == puVar7[2])) {
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    }
  }
  puVar2 = *(uint **)((int)this + 0x7c);
  puVar11 = *(uint **)((int)this + 0x78);
  if (puVar11 != puVar2) {
    do {
      if (((*puVar11 == *puVar7) && (puVar11[1] == puVar7[1])) && (puVar11[2] == puVar7[2])) {
        puVar6 = (undefined4 *)*puVar1;
        uVar9 = 0;
        if (puVar6 != puVar1) goto LAB_006443a0;
        goto LAB_00644431;
      }
      puVar11 = puVar11 + 4;
    } while (puVar11 != puVar2);
  }
  return (uint)puVar2 & 0xffffff00;
LAB_006443a0: ;
  do {
    puVar6 = (undefined4 *)*puVar6;
    uVar9 = uVar9 + 1;
  } while (puVar6 != puVar1);
  if (uVar9 < 100) {
LAB_00644431: ;
    param_1 = (uint *)0x0;
    uVar8 = FUN_00643db0(this,puVar11[1],(int *)&param_1);
    puVar7 = param_1;
    if (param_1 != (uint *)0x0) {
      (**(code **)(*param_1 + 0x44))((void *)(param_1), puVar11);
      uVar9 = puVar11[1];
      uVar3 = *puVar11;
      uVar4 = puVar11[2];
      puVar7 = puVar7 + 4;
      (**(code **)*puVar7)((void *)(puVar7));
      piVar5 = *(int **)((int)this + 0x94);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        *(int *)((int)this + 0x94) = *piVar5;
      }
      if ((uint *)(piVar5 + 2) != (uint *)0x0) {
        piVar5[2] = uVar3;
        piVar5[3] = uVar9;
        piVar5[4] = uVar4;
        piVar5[5] = unaff_retaddr;
        (**(code **)*puVar7)((void *)(puVar7));
      }
      *piVar5 = (int)puVar1;
      piVar5[1] = *(int *)((int)this + 0x90);
      **(undefined4 **)((int)this + 0x90) = piVar5;
      *(int **)((int)this + 0x90) = piVar5;
      (**(code **)(*puVar7 + 4))((void *)(puVar7));
      if (puVar11 + 4 < *(uint **)((int)this + 4)) {
        sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar11 + 4,*(uint **)((int)this + 4),puVar11);
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x10;
      uVar8 = (**(code **)(*puVar7 + 4))((void *)(puVar7));
    }
  }
  else {
    puVar2 = *(uint **)((int)this + 0x7c);
    puVar7 = puVar11 + 4;
    puVar10 = puVar11;
    if (puVar7 < puVar2) {
      do {
        *puVar10 = *puVar7;
        puVar10[1] = puVar7[1];
        puVar10[2] = puVar7[2];
        puVar10[3] = puVar7[3];
        puVar7 = puVar7 + 4;
        puVar10 = puVar10 + 4;
      } while (puVar7 != puVar2);
    }
    *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + -0x10;
    puVar7 = *(uint **)((int)this + 0x7c);
    if (*(uint **)((int)this + 0x80) <= puVar7) {
      uVar8 = FUN_006431b0((undefined4 *)((int)this + 0x78),puVar7,puVar11);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    *(uint **)((int)this + 0x7c) = puVar7 + 4;
    uVar8 = 0;
    if (puVar7 != (uint *)0x0) {
      *puVar7 = *puVar11;
      puVar7[1] = puVar11[1];
      puVar7[2] = puVar11[2];
      puVar7[3] = puVar11[3];
      return CONCAT31((int3)((uint)puVar7 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}

// FUN_00644510 @ 0x00644510 (SporeApp(V2).c:306088)
void FUN_00644510(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00643a40((void *)((int)this + 0x10),&param_1);
  *piVar1 = param_2;
  return;
}

// FUN_00644530 @ 0x00644530 (SporeApp(V2).c:306100)
void FUN_00644530(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00643a40((void *)((int)this + 0x2c),&param_1);
  *piVar1 = param_2;
  return;
}

// FUN_00644550 @ 0x00644550 (SporeApp(V2).c:306112)
void FUN_00644550(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  
  *(undefined1 *)((int)this + 0xa10) = 0;
  FUN_00643940((int)this);
  if (param_1 != (int *)0x0) {
    if (param_2 == '\0') {
      FUN_00642c70((void *)((int)this + 0x78),param_1[1] - *param_1 >> 4);
    }
    else {
      FUN_00643b50((void *)((int)this + 0x78),0xffffffff);
    }
    iVar1 = param_1[1] - *param_1 >> 4;
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        FUN_00643f70(this,(uint *)(*param_1 + iVar2),param_2);
        iVar2 = iVar2 + 0x10;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}

// FUN_006445c0 @ 0x006445c0 (SporeApp(V2).c:306142) [frame, vcall_this]
void FUN_006445c0(int *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  piVar3 = param_1;
  iVar6 = 0;
  local_14 = (uint *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  FUN_00642c70(&local_14,(param_1[1] - *param_1) / 0xc);
  iVar4 = *piVar3;
  iVar1 = piVar3[1] - iVar4 >> 0x1f;
  uVar5 = 0;
  if ((piVar3[1] - iVar4) / 0xc + iVar1 != iVar1) {
    do {
      local_24 = *(undefined4 *)(iVar6 + iVar4);
      local_20 = *(undefined4 *)(iVar6 + 4 + iVar4);
      local_1c = *(undefined4 *)(iVar6 + 8 + iVar4);
      local_18 = 0;
      if (local_10 < local_c) {
        puVar2 = local_10 + 4;
        if (local_10 != (undefined4 *)0x0) {
          *local_10 = local_24;
          local_10[1] = local_20;
          local_10[2] = local_1c;
          local_10[3] = 0;
        }
      }
      else {
        FUN_006431b0(&local_14,local_10,&local_24);
        puVar2 = local_10;
      }
      local_10 = puVar2;
      iVar4 = *piVar3;
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 0xc;
    } while (uVar5 < (uint)((piVar3[1] - iVar4) / 0xc));
  }
  puVar2 = local_10;
  *(undefined1 *)((int)local_28 + 0xa10) = 0;
  FUN_00643940((int)local_28);
  puVar7 = local_14;
  uVar5 = (int)puVar2 - (int)local_14 >> 4;
  FUN_00642c70((void *)((int)local_28 + 0x78),uVar5);
  puVar8 = puVar7;
  if (0 < (int)uVar5) {
    do {
      piVar3 = (int *)FUN_00a21dc0((void *)((int)local_28 + 0x48),(int *)&local_28,puVar7);
      if (*piVar3 == (int)local_28 + 0x4c) {
        FUN_00a21dc0((void *)((int)local_28 + 0xa14),(int *)&param_1,puVar7);
        if ((param_1 == (int *)((int)local_28 + 0xa18)) ||
           (piVar3 = (int *)param_1[7], piVar3 == (int *)0x0)) {
          puVar8 = *(uint **)((int)local_28 + 0x7c);
          if (puVar8 < *(uint **)((int)local_28 + 0x80)) {
            *(uint **)((int)local_28 + 0x7c) = puVar8 + 4;
            if (puVar8 != (uint *)0x0) {
              *puVar8 = *puVar7;
              puVar8[1] = puVar7[1];
              puVar8[2] = puVar7[2];
              puVar8[3] = puVar7[3];
            }
          }
          else {
            FUN_006431b0((void *)((int)local_28 + 0x78),puVar8,puVar7);
          }
        }
        else {
          (**(code **)(*piVar3 + 0x50))((void *)(piVar3));
          FUN_00643e70(local_28,puVar7,piVar3);
        }
      }
      puVar7 = puVar7 + 4;
      uVar5 = uVar5 - 1;
      puVar8 = local_14;
    } while (uVar5 != 0);
  }
  *(undefined1 *)((int)local_28 + 0xa10) = 1;
  if ((puVar8 != (uint *)0x0) && (puVar8[-1] != 0)) {
    FUN_00f47380((int)puVar8);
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

// FUN_006447b0 @ 0x006447b0 (SporeApp(V2).c:306243)
undefined4 FUN_006447b0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x238);
}

// FUN_006447c0 @ 0x006447c0 (SporeApp(V2).c:306251) [ci_lift, vcall_unknown_this]
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_015fd918
#define DAT_015da784 (*(int *)GIMG(0x15da784))
#define DAT_015da788 (*(int *)GIMG(0x15da788))
#define DAT_015da78c (*(int *)GIMG(0x15da78c))
#define DAT_015da790 (*(int *)GIMG(0x15da790))
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_006447c0_ghidra(int param_1_, undefined4 *param_2)
{
  char param_1 = (char)param_1_;
  int iVar1;
  code *pcVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool local_13;
  bool local_11;
  int local_8;
  int local_4;
  
  if (param_2 != (undefined4 *)0x0) {
    local_8 = DAT_015da78c;
    local_4 = DAT_015da790;
    bVar3 = param_1 != '\0';
    iVar6 = DAT_015da788;
    iVar7 = DAT_015da784;
    if (bVar3) {
      local_8 = DAT_015da7cc;
      local_4 = DAT_015da7d0;
      iVar6 = DAT_015da7c8;
      iVar7 = DAT_015da7c4;
    }
    local_11 = !bVar3;
    local_13 = !bVar3;
    iVar1 = *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Editor",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_005a9080(puVar4);
    }
    piVar5[9] = iVar7;
    piVar5[10] = iVar6;
    piVar5[0xb] = local_8;
    *(bool *)(piVar5 + 0xd) = local_13;
    piVar5[0xc] = local_4;
    *(bool *)((int)piVar5 + 0x3d) = bVar3;
    *(char *)((int)piVar5 + 0x6d) = param_1;
    *(bool *)((int)piVar5 + 0x6f) = local_11;
    pcVar2 = *(code **)(*piVar5 + 4);
    *(undefined1 *)((int)piVar5 + 0x36) = 1;
    *(undefined1 *)((int)piVar5 + 0x37) = 1;
    *(undefined1 *)(piVar5 + 0xe) = 1;
    *(bool *)((int)piVar5 + 0x3a) = iVar1 == 0 && param_1 == '\0';
    *(undefined1 *)(piVar5 + 0x19) = 1;
    (*pcVar2)();
    *param_2 = piVar5;
  }
  return;
}
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_015fd918
#define DAT_015da784 (*(undefined4 *)GIMG(0x15da784))
#define DAT_015da788 (*(undefined4 *)GIMG(0x15da788))
#define DAT_015da78c (*(undefined4 *)GIMG(0x15da78c))
#define DAT_015da790 (*(undefined4 *)GIMG(0x15da790))
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006448e0 @ 0x006448e0 (SporeApp(V2).c:306310) [ci_lift, regvars, stackref, vcall_this]
undefined1 FUN_006448e0_ghidra(uint3 param_1)
{
  undefined4 stack0xffffffff;
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  piVar1 = (int *)SP_MessageServer();
  uVar2 = 0x12;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x12a93f05,&stack0xffffffff,0,uVar3);
  return uVar2;
}

// FUN_00644910 @ 0x00644910 (SporeApp(V2).c:306326) [ci_lift, frame, vcall_this]
uint FUN_00644910_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = param_1[2];
  local_10 = CONCAT31(GHIDRA_PART(uint3, local_10, 1),1);
  local_c = 0;
  local_8 = 0;
  local_4 = (uint *)0x0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xf1ff568b,&local_1c,0);
  *local_4 = local_18;
  local_4[1] = local_14;
  local_4[2] = local_10;
  return CONCAT31((int3)((uint)local_4 >> 8),(undefined1)local_1c);
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00644990 @ 0x00644990 (SporeApp(V2).c:306355) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00644990_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  int *piVar1;
  undefined4 *puVar2;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uStack_10 = (uint)(uint3)uStack_10;
  if (*(int *)(param_1 + 0x22c) == 0) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x12a93f05,(int)&uStack_10 + 3);
    puVar2 = &DAT_01525864;
  }
  else {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x12a93f05,(int)&uStack_10 + 3);
    puVar2 = &DAT_0152587c;
  }
  uStack_10 = puVar2[2];
  FUN_00809db0(param_1 + 4,(undefined4 *)&stack0xffffffe8);
  *(undefined4 *)(param_1 + 0x230) = 1;
  return;
}
#undef uStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00644a40 @ 0x00644a40 (SporeApp(V2).c:306387) [ci_lift, unknown_ret]
undefined4 FUN_00644a40_ghidra(int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 4;
  }
  FUN_00809db0(iVar1,(undefined4 *)&DAT_015258ac);
  *(undefined4 *)(param_1 + 0x230) = 6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00644a70 @ 0x00644a70 (SporeApp(V2).c:306405)
int FUN_00644a70(int param_1)
{
  return param_1 + 0xcc;
}

// FUN_00644a80 @ 0x00644a80 (SporeApp(V2).c:306413) [vcall_this]
undefined4 * FUN_00644a80(void *this, undefined4 *param_1, undefined4 *param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013ff800;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013ff7fc;
  *(undefined4 **)((int)this + 0xc) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x10) = *param_2;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  *(undefined4 *)((int)this + 0x18) = param_2[2];
  *(undefined1 *)((int)this + 0x1c) = param_3;
  return this;
}

// FUN_00644af0 @ 0x00644af0 (SporeApp(V2).c:306434) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00644af0_ghidra(undefined4 *param_1)
{
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_FUN_013eb918;
  param_1[1] = &PTR_FUN_013ef094;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00644b10 @ 0x00644b10 (SporeApp(V2).c:306447) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00644b10_ghidra(undefined4 *param_1)
{
  extern uint LAB_00ad0e52();
  *param_1 = 0x578c04fa;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = &LAB_00ad0e52;
  param_1[0xd] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00644b60 @ 0x00644b60 (SporeApp(V2).c:306476) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00644b60_ghidra(int param_1)
{
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 8))((void *)(*(int *)(param_1 + 0x44)));
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00644b7e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x40) + 8))((void *)(*(int *)(param_1 + 0x40)));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00644c50 @ 0x00644c50 (SporeApp(V2).c:306542) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00644c50_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = (int *)FUN_00607a60();
  cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
  if (*(int **)((int)this + 100) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1);
    if (piVar3 != (int *)0x0) {
      if ((cVar1 == '\0') || (param_1 == '\0')) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar4);
    }
  }
  if (*(int **)((int)this + 0x94) != (int *)0x0) {
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    (**(code **)(**(int **)((int)this + 0x94) + 0x7c))((void *)(*(int *)((int)this + 0x94)), 1,uVar4);
  }
  if (*(void **)((int)this + 0x220) != (void *)0x0) {
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
    FUN_0065b2a0(*(void **)((int)this + 0x220),cVar2);
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      FUN_0065c3c0(*(int *)((int)this + 0x220));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00644d10 @ 0x00644d10 (SporeApp(V2).c:306590) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00644d10_ghidra(void *this, int param_1_, int param_2)
{
  char param_1 = (char)param_1_;
  void *this_00;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_00607a60();
  cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  if (*(int **)((int)this + 100) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1);
    if (piVar2 != (int *)0x0) {
      if ((cVar1 == '\0') || (param_1 == '\0')) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,uVar3);
    }
  }
  this_00 = *(void **)((int)this + 0xc4);
  if (this_00 != (void *)0x0) {
    if ((param_1 != '\0') && (cVar1 == '\0')) {
      FUN_0065d9f0(this_00,1);
      if (param_2 != 0) {
        return (undefined4)FUN_0065ef30(*(void **)((int)this + 0xc4),param_2,'\0');
      }
      FUN_0065e720(*(void **)((int)this + 0xc4));
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_0065d9f0(this_00,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00644db0 @ 0x00644db0 (SporeApp(V2).c:306630) [vcall_this]
undefined4 FUN_00644db0(int param_1)
{
  uint uVar1;
  
  if (*(int **)(param_1 + 0x98) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x98) + 0x28))((void *)(*(int *)(param_1 + 0x98)));
    if ((uVar1 & 1) != 0) {
      return 1;
    }
  }
  return 0;
}

// FUN_00644dd0 @ 0x00644dd0 (SporeApp(V2).c:306646) [vcall_this]
undefined4 FUN_00644dd0(int param_1)
{
  uint uVar1;
  
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0x28))((void *)(*(int *)(param_1 + 0x90)));
    if ((uVar1 & 1) != 0) {
      return 1;
    }
  }
  return 0;
}

// FUN_00644e20 @ 0x00644e20 (SporeApp(V2).c:306674) [vcall_this]
void FUN_00644e20(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x80);
  if ((piVar1 != (int *)0x0) && (*(int *)((int)this + 0x5c) != 0)) {
    if (param_1 != '\0') {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
      (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 0x40,1);
      (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))((void *)(*(int *)((int)this + 0x5c)), *(undefined4 *)((int)this + 0x80));
      *(undefined1 *)((int)this + 0x1f) = 1;
      return;
    }
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,*(undefined1 *)((int)this + 0x1c));
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 0x40,0);
    if (*(int *)((int)this + 100) != 0) {
      (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))((void *)(*(int *)((int)this + 0x5c)), *(int *)((int)this + 100));
    }
    *(undefined1 *)((int)this + 0x1f) = 0;
  }
  return;
}

// FUN_00644eb0 @ 0x00644eb0 (SporeApp(V2).c:306700) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00644eb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  undefined4 uVar1;
  void *this;
  int *piVar2;
  float unaff_EDI;
  float fVar3;
  undefined4 *puVar4;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_14 GHIDRA_FARR(float, [2], 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x40))((void *)(*(int *)(param_1 + 0xb0)));
    puVar4 = (undefined4 *)0x0;
    this = (void *)FUN_00885bd0('\x01');
    puVar4 = FUN_00894670(this,uVar1,puVar4);
    if ((((*(int **)(param_1 + 0xb0) != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 0xf15f4bd),
         piVar2 != (int *)0x0)) && (puVar4 != (undefined4 *)0x0)) &&
       (puVar4[0x80] = *(undefined4 *)(param_1 + 0x214), puVar4[0x95] == 2)) {
      puVar4[0x95] = 0;
      ComputeWindowArea(afStack_14,*(int **)(param_1 + 0xb0));
      fVar3 = (float)puVar4[0x80];
      while ((8.0 < fVar3 &&
             ((**(code **)(*piVar2 + 0x20))((void *)(piVar2), &stack0xffffffdc,0,1),
             fStack_c - afStack_14[0] < fStack_1c - unaff_EDI))) {
        fVar3 = (float)puVar4[0x80] - 1.0;
        puVar4[0x80] = fVar3;
      }
      puVar4[0x95] = 2;
    }
  }
  return;
}
#undef fStack_1c
#undef afStack_14
#undef fStack_c

// FUN_00644fc0 @ 0x00644fc0 (SporeApp(V2).c:306739) [vcall_this]
void FUN_00644fc0(int *param_1)
{
  if (param_1[1] != 0) {
    (**(code **)(*(int *)(param_1[1] + 0x10) + 4))((void *)(param_1[1] + 0x10));
  }
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00644fe0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_00644ff0 @ 0x00644ff0 (SporeApp(V2).c:306756) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00644ff0_ghidra(undefined4 *param_1)
{
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_FUN_013eb918;
  param_1[1] = &PTR_FUN_013ef094;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00645160 @ 0x00645160 (SporeApp(V2).c:306832) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00645160_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc);
  iVar5 = iVar4 >> 0x1f;
  uVar6 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (iVar4 / 0x14 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      piVar3 = *(int **)(iVar5 + 0x10 + *(int *)(param_1 + 0xcc));
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      if (piVar3 != (int *)0x0) {
        puVar1 = (uint *)(**(code **)(*piVar3 + 0x40))((void *)(piVar3));
        local_18 = *puVar1;
        local_14 = puVar1[1];
        local_10 = puVar1[2];
      }
      uVar2 = FUN_00644910(&local_18);
      if ((char)uVar2 == '\0') {
        *(undefined4 *)(param_1 + 0x230) = 7;
        return (undefined4)FUN_00809db0(param_1 + 4,&local_c);
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x14;
    } while (uVar6 < (uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0x14));
  }
  piVar3 = (int *)WindowManager();
  (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,*(undefined4 *)(param_1 + 100));
  FUN_00644990(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00645260 @ 0x00645260 (SporeApp(V2).c:306885) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00645260_ghidra(int param_1)
{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x228) != 0) {
    bVar1 = FUN_00666480(*(int *)(param_1 + 0x228));
    if (bVar1) {
      piVar2 = (int *)FUN_0067de40();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(*(int *)(param_1 + 0x228) + 0x28),0);
      puVar3 = (undefined4 *)&DAT_01525894;
      goto LAB_006452a5;
    }
  }
  puVar3 = (undefined4 *)&DAT_015258a0;
LAB_006452a5: ;
  FUN_00809db0(param_1 + 4,puVar3);
  *(undefined4 *)(param_1 + 0x230) = 5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006452c0 @ 0x006452c0 (SporeApp(V2).c:306911)
undefined4 FUN_006452c0(int param_1)
{
  if ((*(int *)(param_1 + 0xcc) != *(int *)(param_1 + 0xd0)) &&
     ((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0x14 == 1)) {
    return *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
  }
  return 0;
}

// FUN_00645300 @ 0x00645300 (SporeApp(V2).c:306923)
undefined4 FUN_00645300(int param_1)
{
  if ((*(int *)(param_1 + 0xcc) != *(int *)(param_1 + 0xd0)) &&
     ((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0x14 == 1)) {
    return *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x10);
  }
  return 0;
}

// FUN_00645340 @ 0x00645340 (SporeApp(V2).c:306935) [vcall_this]
undefined4 * FUN_00645340(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    puVar2[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[2] = 0;
  return puVar2;
}

// FUN_00645390 @ 0x00645390 (SporeApp(V2).c:306956) [vcall_this]
undefined4 * FUN_00645390(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  puVar1 = (undefined4 *)param_1[3];
  *(undefined4 **)((int)this + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  iVar2 = param_1[4];
  *(int *)((int)this + 0x10) = iVar2;
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(iVar2 + 0x10))((void *)(iVar2 + 0x10));
  }
  return this;
}

// FUN_006453e0 @ 0x006453e0 (SporeApp(V2).c:306980) [vcall_this]
int * FUN_006453e0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar2 = (undefined4 *)param_2[3];
      puVar1[3] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      iVar3 = param_2[4];
      puVar1[4] = iVar3;
      if (iVar3 != 0) {
        (*(code *)**(undefined4 **)(iVar3 + 0x10))((void *)(iVar3 + 0x10));
      }
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}

// FUN_00645450 @ 0x00645450 (SporeApp(V2).c:307012) [vcall_this]
undefined4 * FUN_00645450(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      puVar1 = (undefined4 *)param_1[3];
      param_3[3] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      iVar2 = param_1[4];
      param_3[4] = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 0x10))((void *)(iVar2 + 0x10));
      }
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006454c0 @ 0x006454c0 (SporeApp(V2).c:307045) [vcall_this]
int FUN_006454c0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int *)(param_1 + 0x10) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10) + 0x10));
    }
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
    }
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00645510 @ 0x00645510 (SporeApp(V2).c:307066) [vcall_this]
void FUN_00645510(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      puVar1 = (undefined4 *)param_3[3];
      param_1[3] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      iVar2 = param_3[4];
      param_1[4] = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 0x10))((void *)(iVar2 + 0x10));
      }
    }
    param_1 = param_1 + 5;
  }
  return;
}

// FUN_00645570 @ 0x00645570 (SporeApp(V2).c:307095) [vcall_this]
undefined4 * FUN_00645570(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013eb918;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00645cc0 @ 0x00645cc0 (SporeApp(V2).c:307415) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00645cc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_EDI;
  undefined4 uVar5;
  int **ppiVar6;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if (((*(char *)(param_1 + 0x1ec) != '\0') && (iVar1 = *(int *)(param_1 + 0xbc), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0xe0) != 0)) {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xe0) + 0x18);
    local_8[0] = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar3 = local_8[0];
    if (local_8[0] != (int *)0x0) {
      local_8[0] = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    ppiVar6 = local_8;
    uVar5 = 0xcc489c6f;
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar2);
    if ((unaff_EDI != (int *)0x0) &&
       (FUN_006a12a0(unaff_EDI,0x968ae1b0,&stack0xfffffff0,uVar5,ppiVar6), unaff_EDI != (int *)0x0))
    {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return *(undefined4 *)(param_1 + 0x1dc);
}
#undef local_8

// FUN_00645d90 @ 0x00645d90 (SporeApp(V2).c:307451) [ci_lift]
int FUN_00645d90_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c0);
  if (iVar1 == 0) {
    iVar1 = FUN_00401030();
    iVar1 = FUN_00645cc0(iVar1);
    if (iVar1 == 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}

// FUN_00645db0 @ 0x00645db0 (SporeApp(V2).c:307469) [vcall_this]
int * FUN_00645db0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar3 = param_1[1];
  iVar4 = *(int *)((int)this + 4);
  if (iVar3 != iVar4) {
    if (iVar3 != 0) {
      (*(code *)**(undefined4 **)(iVar3 + 0x10))((void *)(iVar3 + 0x10));
    }
    *(int *)((int)this + 4) = iVar3;
    if (iVar4 != 0) {
      (**(code **)(*(int *)(iVar4 + 0x10) + 4))((void *)(iVar4 + 0x10));
    }
  }
  return this;
}

// sym_1_find_082850 @ 0x00645ed0 (SporeApp(V2).c:307537) [ci_lift, code_label, unknown_ret]
undefined4 sym_1_find_082850_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00645f09();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[2]
      ) {
    if (*param_2 == *local_8) goto LAB_00645f09;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00645f09: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00645f30 @ 0x00645f30 (SporeApp(V2).c:307562) [frame]
void FUN_00645f30(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = FUN_00645340(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_005d6740(this,local_4);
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

// FUN_00645ff0 @ 0x00645ff0 (SporeApp(V2).c:307608) [vcall_this]
void FUN_00645ff0(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x14) {
    if (*(int *)(param_1 + 0x10) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10) + 0x10));
    }
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
    }
  }
  return;
}

// FUN_00646030 @ 0x00646030 (SporeApp(V2).c:307624)
int FUN_00646030(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = (param_2 - param_1) / 0x14;
  if (0 < iVar4) {
    do {
      iVar3 = iVar4 >> 1;
      uVar2 = *(uint *)(param_1 + iVar3 * 0x14);
      iVar1 = param_1 + iVar3 * 0x14;
      bVar5 = uVar2 < *param_3;
      if ((uVar2 == *param_3) &&
         (bVar5 = *(uint *)(iVar1 + 8) < param_3[2], *(uint *)(iVar1 + 8) == param_3[2])) {
        bVar5 = *(uint *)(iVar1 + 4) < param_3[1];
      }
      if (bVar5) {
        param_1 = iVar1 + 0x14;
        iVar3 = iVar4 + (-1 - iVar3);
      }
      iVar4 = iVar3;
    } while (0 < iVar3);
  }
  return param_1;
}

// FUN_006460b0 @ 0x006460b0 (SporeApp(V2).c:307656) [vcall_this]
void FUN_006460b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    piVar1 = (int *)param_3[3];
    piVar2 = (int *)param_1[3];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[3] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar3 = param_3[4];
    iVar4 = param_1[4];
    if (iVar3 != iVar4) {
      if (iVar3 != 0) {
        (*(code *)**(undefined4 **)(iVar3 + 0x10))((void *)(iVar3 + 0x10));
      }
      param_1[4] = iVar3;
      if (iVar4 != 0) {
        (**(code **)(*(int *)(iVar4 + 0x10) + 4))((void *)(iVar4 + 0x10));
      }
    }
  }
  return;
}

// FUN_00646140 @ 0x00646140 (SporeApp(V2).c:307696) [vcall_this]
undefined4 * FUN_00646140(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    piVar1 = (int *)param_1[3];
    piVar2 = (int *)param_3[3];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[3] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar3 = param_1[4];
    iVar4 = param_3[4];
    if (iVar3 != iVar4) {
      if (iVar3 != 0) {
        (*(code *)**(undefined4 **)(iVar3 + 0x10))((void *)(iVar3 + 0x10));
      }
      param_3[4] = iVar3;
      if (iVar4 != 0) {
        (**(code **)(*(int *)(iVar4 + 0x10) + 4))((void *)(iVar4 + 0x10));
      }
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006461d0 @ 0x006461d0 (SporeApp(V2).c:307741) [vcall_this]
undefined4 * FUN_006461d0(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar6 = param_2 + -0x14;
    puVar5 = param_3 + -5;
    *puVar5 = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = (int *)param_3[-2];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-2] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar3 = *(int *)(param_2 + -4);
    iVar4 = param_3[-1];
    if (iVar3 != iVar4) {
      if (iVar3 != 0) {
        (*(code *)**(undefined4 **)(iVar3 + 0x10))((void *)(iVar3 + 0x10));
      }
      param_3[-1] = iVar3;
      if (iVar4 != 0) {
        (**(code **)(*(int *)(iVar4 + 0x10) + 4))((void *)(iVar4 + 0x10));
      }
    }
    param_3 = puVar5;
    param_2 = iVar6;
  } while (iVar6 != param_1);
  return puVar5;
}

// FUN_00646260 @ 0x00646260 (SporeApp(V2).c:307790) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00646260_ghidra(int param_1)
{
  char cVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x24d) = 1;
  piVar2 = (int *)FUN_00607a60();
  cVar1 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    if (cVar1 == '\0') {
      return (undefined4)FUN_00645e20(param_1);
    }
  }
  piVar2 = (int *)FUN_00607a60();
  (**(code **)(*piVar2 + 0x44))((void *)(piVar2));
  *(undefined4 *)(param_1 + 0x230) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006462b0 @ 0x006462b0 (SporeApp(V2).c:307814) [frame, vcall_this]
undefined4 * FUN_006462b0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = param_1;
  param_1 = (int *)(**(code **)(*param_1 + 0x24))((void *)(param_1));
  sym_1_find_082850((void *)((int)this + 0xf8),aiStack_8,(uint *)&param_1);
  if (aiStack_8[0] == *(int *)(*(int *)((int)this + 0xfc) + *(int *)((int)this + 0x100) * 4)) {
    iVar3 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
    sym_1_find_082850((void *)((int)this + 0x118),aiStack_8,(uint *)(iVar3 + 4));
    if (aiStack_8[0] == *(int *)(*(int *)((int)this + 0x11c) + *(int *)((int)this + 0x120) * 4)) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"Sporepedia",0);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2 = FUN_00657f70(puVar2);
        return puVar2;
      }
      return (undefined4 *)0x0;
    }
  }
  puVar2 = (undefined4 *)(**(code **)(aiStack_8[0] + 4))((void *)(aiStack_8 + 0));
  return puVar2;
}
#undef aiStack_8

// FUN_00646370 @ 0x00646370 (SporeApp(V2).c:307845) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr]
undefined4 FUN_00646370_ghidra(undefined4 param_1, undefined4 *param_2, uint param_3)
{
  GHIDRA_FRAME(0xb0);
  undefined4 stack0xffffff48;
  undefined4 stack0xffffff50;
  undefined4 stack0xffffff84;
  undefined4 stack0xffffff90;
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 **ppuVar8;
  short *psVar9;
  short *psVar10;
  undefined4 uVar11;
  void *this;
  uint uVar12;
  undefined4 *unaff_EDI;
  int iVar13;
  short *psVar14;
  int *piVar15;
#define puStack_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define ppiStack_a8 GHIDRA_FVAR(int **, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define puStack_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined1, 0x4c)
#define cStack_48 GHIDRA_FVAR(char, 0x48)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined1, 0x34)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define cStack_1c GHIDRA_FVAR(char, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  puVar5 = param_2;
  if (param_2 < (undefined4 *)0x366a930e) {
    if (param_2 == (undefined4 *)0x366a930d) {
      iVar13 = -0x7935fe37;
    }
    else if (param_2 == (undefined4 *)0x2399be55) {
      iVar13 = 0x11ac19a;
    }
    else if (param_2 == (undefined4 *)0x24682294) {
      iVar13 = 0x11ac19b;
    }
    else {
      if (param_2 != (undefined4 *)0x2b978c46) return (uint)puVar5 & 0xffffff00;
      iVar13 = 0x11ac199;
    }
  }
  else if (param_2 == (undefined4 *)0x3d97a8e4) {
    iVar13 = -0x6fc9715d;
  }
  else {
    if (param_2 != (undefined4 *)0x476a98c7) return (uint)puVar5 & 0xffffff00;
    iVar13 = -0x6fc9715e;
  }
  piStack_84 = (int *)0x6463dd;
  puStack_80 = (undefined4 *)iVar13;
  puVar4 = (undefined4 *)FUN_006b1f90();
  puVar5 = (undefined4 *)(param_3 & 0xc0000000);
  local_58 = 0;
  local_54 = (int *)0x0;
  local_50 = 0;
  if ((puVar5 == (undefined4 *)0x40000000) && (iVar13 != 0)) {
    puStack_80 = (undefined4 *)0x64641a;
    local_5c = puVar4;
    piVar6 = (int *)FUN_0067de60();
    piStack_84 = (int *)(param_3 >> 8 & 0xff);
    puStack_80 = (undefined4 *)0x0;
    puStack_88 = (undefined4 *)(param_3 >> 0x18 & 0x1f);
    piStack_8c = (int *)(param_3 >> 0x10 & 0xff);
    puStack_90 = param_2;
    puStack_94 = &local_58;
    piStack_98 = (int *)0x646450;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
    piStack_84 = (int *)0x0;
    piStack_98 = (int *)0x646459;
    piVar7 = (int *)FUN_0067dcd0();
    piVar6 = piStack_84;
    if (piStack_84 != (int *)0x0) {
      piStack_84 = (int *)0x0;
      piStack_98 = (int *)0x646470;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    piStack_98 = (int *)0x0;
    piStack_9c = (int *)0x0;
    piStack_a0 = (int *)0x0;
    piStack_a4 = (int *)0x0;
    ppiStack_a8 = &piStack_84;
    puStack_ac = auStack_14;
    puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
    if ((char)puVar5 != '\0') {
      piStack_9c[2] = (int)puStack_88;
      piStack_9c[3] = (int)piStack_84;
      piStack_9c[4] = (int)puStack_80;
      local_5c = puStack_80;
      iVar13 = (**(code **)(*piStack_9c + 0xc))((void *)(piStack_9c));
      if ((iVar13 != 0) && (iStack_20 != -1)) {
        *(int *)(iVar13 + 0x18) = iStack_20;
      }
      FUN_006ad010(piStack_a0);
      piVar6 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar6 + 0x20))((void *)(piVar6), piStack_a0,0,puVar4);
      uStack_34 = 0;
      piVar7 = (int *)0x0;
      piVar6 = (int *)FUN_0067dcd0();
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      cVar2 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), &stack0xffffff90,&stack0xffffff50,0,0,0);
      if (cVar2 != '\0') {
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Pollinator",0);
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = FUN_00550450(puVar5);
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
        }
        FUN_00550cf0((void *)0x0,&stack0xffffff90);
        if (cStack_48 == '\0') {
          puStack_94 = (undefined4 *)0x0;
          puStack_90 = (undefined4 *)0x0;
          piStack_8c = (int *)0x0;
          ppuVar8 = &puStack_94;
        }
        else {
          ppuVar8 = &local_5c;
        }
        unaff_EDI = *ppuVar8;
        cVar2 = '\0';
        puVar5 = (undefined4 *)&stack0xffffff84;
        psVar14 = (short *)&_Src_01667bac;
        psVar9 = (short *)FUN_005508c0(0);
        psVar10 = (short *)FUN_00414e10(0);
        SP_Pollen_PollinatorAssetMetadata_SetMetadataFromFields(piVar6,(undefined4 *)&stack0xffffff48,psVar10,psVar9,psVar14,puVar5,cVar2);
        FUN_006ad010(piVar6);
        piVar7 = (int *)FUN_0067dcd0();
        uStack_4c = (**(code **)(*piVar7 + 0x20))((void *)(piVar7), piVar6,0,puVar4,0,0);
        FUN_00933960((int *)&stack0xffffff90);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      puStack_ac = local_5c;
      piStack_a4 = local_54;
      ppiStack_a8 = (int **)0x2f7d0004;
      piVar6 = (int *)FUN_0067dcd0();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6), &puStack_ac);
      uStack_18 = uStack_18 & 0xffffff00;
      puVar5 = puStack_88;
      if ((piVar6 != (int *)0x0) && (puVar4 != (undefined4 *)0x0)) {
        piVar7 = (int *)FUN_0067dd60();
        iVar13 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), unaff_EDI);
        AtomicRefPtr_AtomicRefPtr(&puStack_90,iVar13);
        puVar5 = puStack_90;
        piVar7 = (int *)FUN_0046f260(puStack_90);
        if ((puVar5 != (undefined4 *)0x0) && (piVar7 != (int *)0x0)) {
          uVar11 = FUN_004bbe20(uStack_28,'\0');
          piVar15 = piStack_9c;
          GHIDRA_PART(uchar, uStack_18, 0) = (char)uVar11 == '\0';
          this = (void *)FUN_005f7930();
          uVar11 = FUN_005fa8d0(this,(int)piVar15,piVar7);
          uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),(char)uVar11);
        }
        FUN_00576650(&puStack_90,0);
        if ((char)uStack_18 != '\0') {
          puStack_94 = (undefined4 *)&DAT_00000001;
          if (uStack_28 == 0x366a930d) {
            puStack_94 = (undefined4 *)&DAT_00000004;
          }
          iVar13 = 0;
          if (puStack_94 != (undefined4 *)0x0) {
            do {
              iVar1 = iVar13 + 1;
              cVar2 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), &stack0xffffff84,0,1);
              if (((cVar2 != '\0') ||
                  ((iVar13 == 0 &&
                   (cVar2 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), &stack0xffffff84,0,1), cVar2 != '\0'))))
                 && (uStack_3c != 0xffffffff)) {
                piVar7 = FUN_009289f0(DAT_016c8b44,uStack_3c,0);
                uVar12 = FUN_008ddb00(piVar6,&stack0xffffff84,piVar7,uStack_3c,1,0);
                if (uVar12 == uStack_3c) {
                  uVar3 = FUN_008ddb90(piStack_8c,&stack0xffffff90,piVar7,uVar12,1);
                  uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),uVar3);
                }
                if (piVar7 != (int *)0x0) {
                  FUN_009276c0(DAT_016c8b44,(int)piVar7);
                }
              }
              iVar13 = iVar1;
            } while (iVar1 < (int)puStack_94);
          }
        }
        puVar5 = (undefined4 *)FUN_00576620((int *)&puStack_90);
        if (((char)uStack_18 != '\0') && (cStack_1c != '\0')) {
          if ((piStack_84 == (int *)0x2b978c46) && (iVar13 = FUN_00552300(&piStack_2c), iVar13 == 1)
             ) {
            iVar13 = SP_W1G2_55_FindModelPart(&piStack_2c,-0x5bd98cf5);
            if (iVar13 != 0) {
              uVar11 = SP_W1G2_55_FindModelPart(&piStack_2c,-0x5bd98cf5);
              SP_W1G2_55_SummarizeVehiclePart(&puStack_88,uVar11);
            }
            iVar13 = SP_W1G2_55_FindModelPart(&piStack_2c,-0x52a9f7f4);
            if (iVar13 != 0) {
              uVar11 = SP_W1G2_55_FindModelPart(&piStack_2c,-0x52a9f7f4);
              SP_W1G2_55_SummarizeVehiclePart(&puStack_88,uVar11);
            }
            iVar13 = SP_W1G2_55_FindModelPart(&piStack_2c,-0x8e05cef);
            if (iVar13 != 0) {
              uVar11 = SP_W1G2_55_FindModelPart(&piStack_2c,-0x8e05cef);
              SP_W1G2_55_SummarizeVehiclePart(&puStack_88,uVar11);
            }
            iVar13 = SP_W1G2_55_FindModelPart(&piStack_2c,-0x414ad735);
            if (iVar13 != 0) {
              uVar11 = SP_W1G2_55_FindModelPart(&piStack_2c,-0x414ad735);
              SP_W1G2_55_SummarizeVehiclePart(&puStack_88,uVar11);
            }
            iVar13 = SP_W1G2_55_FindModelPart(&piStack_2c,0x2db6dad3);
            if (iVar13 != 0) {
              uVar11 = SP_W1G2_55_FindModelPart(&piStack_2c,0x2db6dad3);
              SP_W1G2_55_SummarizeVehiclePart(&puStack_88,uVar11);
            }
          }
          uVar11 = FUN_004bbe20((uint)piStack_84,'\0');
          if ((char)uVar11 != '\0') {
            piVar6 = (int *)FUN_00401010();
            (**(code **)(*piVar6 + 0x50))((void *)(piVar6));
          }
          piVar6 = (int *)SP_MessageServer();
          (**(code **)(*piVar6 + 0x14))((void *)(piVar6));
          *piStack_2c = (int)puStack_94;
          piStack_2c[1] = (int)puStack_90;
          piStack_2c[2] = (int)piStack_8c;
          if (piStack_a4 != (int *)0x0) {
            piStack_2c = (int *)(**(code **)(*piStack_a4 + 4))((void *)(piStack_a4));
          }
          if (ppiStack_a8 != (int **)0x0) {
            piStack_2c = (int *)(*(code *)(*ppiStack_a8)[1])((void *)(ppiStack_a8));
          }
          return CONCAT31((int3)((uint)piStack_2c >> 8),1);
        }
      }
      if (piStack_98 != (int *)0x0) {
        puVar5 = (undefined4 *)(**(code **)(*piStack_98 + 4))((void *)(piStack_98));
      }
    }
    if (piStack_9c != (int *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(*piStack_9c + 4))((void *)(piStack_9c));
    }
  }
  return (uint)puVar5 & 0xffffff00;
}
#undef puStack_ac
#undef ppiStack_a8
#undef piStack_a4
#undef piStack_a0
#undef piStack_9c
#undef piStack_98
#undef puStack_94
#undef puStack_90
#undef piStack_8c
#undef puStack_88
#undef piStack_84
#undef puStack_80
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef uStack_4c
#undef cStack_48
#undef uStack_3c
#undef uStack_34
#undef piStack_2c
#undef uStack_28
#undef iStack_20
#undef cStack_1c
#undef uStack_18
#undef auStack_14

// FUN_00646c00 @ 0x00646c00 (SporeApp(V2).c:308187)
void FUN_00646c00(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Editor",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}

// FUN_00646c90 @ 0x00646c90 (SporeApp(V2).c:308215)
int * FUN_00646c90(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x14,"Editor",0);
  }
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x14;
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  FUN_006453e0((int *)&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00646d10 @ 0x00646d10 (SporeApp(V2).c:308240)
void FUN_00646d10(void *this, undefined4 *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00646030(*(int *)this,(int)puVar1,param_2);
  if (puVar2 != puVar1) {
    bVar3 = *param_2 < *puVar2;
    if ((*param_2 == *puVar2) && (bVar3 = param_2[2] < puVar2[2], param_2[2] == puVar2[2])) {
      bVar3 = param_2[1] < puVar2[1];
    }
    if (!bVar3) {
      *param_1 = puVar2;
      param_1[1] = puVar2 + 5;
      return;
    }
  }
  *param_1 = puVar2;
  param_1[1] = puVar2;
  return;
}

// FUN_00646d70 @ 0x00646d70 (SporeApp(V2).c:308267)
void FUN_00646d70(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x34) {
    iVar1 = *(int *)(param_1 + 0x20);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00646dc0 @ 0x00646dc0 (SporeApp(V2).c:308287) [frame]
undefined1 FUN_00646dc0(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined4, [2], 0xc)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_14 = param_1;
  local_10 = param_2;
  FUN_005d69a0((void *)((int)this + 0x118),local_c,&local_14);
  return local_4;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00646e00 @ 0x00646e00 (SporeApp(V2).c:308303) [frame]
undefined1 FUN_00646e00(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined4, [2], 0xc)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_14 = param_1;
  local_10 = param_2;
  FUN_005d69a0((void *)((int)this + 0xf8),local_c,&local_14);
  return local_4;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00646e40 @ 0x00646e40 (SporeApp(V2).c:308319) [frame, vcall_this]
undefined1 FUN_00646e40(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [2], 0xc)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  local_14 = param_1;
  local_10 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  FUN_00645f30((void *)((int)this + 0x138),auStack_c,&local_14);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return uStack_4;
}
#undef local_14
#undef local_10
#undef auStack_c
#undef uStack_4

// FUN_00646ec0 @ 0x00646ec0 (SporeApp(V2).c:308347) [frame, vcall_this]
undefined1 FUN_00646ec0(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [2], 0xc)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  local_14 = param_1;
  local_10 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  FUN_00645f30((void *)((int)this + 0x15c),auStack_c,&local_14);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return uStack_4;
}
#undef local_14
#undef local_10
#undef auStack_c
#undef uStack_4

// FUN_00646f40 @ 0x00646f40 (SporeApp(V2).c:308375) [frame, vcall_this]
int FUN_00646f40(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  sym_1_find_082850(this,&local_14,param_1);
  if (local_14 != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_14 + 4;
  }
  local_14 = *param_1;
  local_10 = (int *)0x0;
  FUN_00645f30(this,local_c,&local_14);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return local_c[0] + 4;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00646fc0 @ 0x00646fc0 (SporeApp(V2).c:308397)
void FUN_00646fc0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Editor",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00645450(puVar1,puVar2,puVar4);
    FUN_006454c0((int)puVar1,(int)puVar2,(int)puVar4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x14) * 5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 5;
  }
  return;
}

// FUN_00647080 @ 0x00647080 (SporeApp(V2).c:308429)
void FUN_00647080(uint *param_1)
{
  uint uVar1;
  
  FUN_00646d70(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_00647f40 @ 0x00647f40 (SporeApp(V2).c:309222) [ci_lift, vcall_unknown_this]
void FUN_00647f40_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_013ff844;
  param_1[1] = &PTR_pfnAPC_010829f0_013ff838;
  param_1[2] = &PTR_LAB_013ff81c;
  param_1[3] = &PTR_LAB_013ff80c;
  if ((int *)param_1[0x8a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8a] + 4))();
  }
  if ((int *)param_1[0x89] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x89] + 8))();
  }
  if ((int *)param_1[0x88] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x88] + 4))();
  }
  if ((int *)param_1[0x87] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x87] + 4))();
  }
  if ((int *)param_1[0x86] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x86] + 4))();
  }
  if ((int *)param_1[0x6f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6f] + 4))();
  }
  if ((int *)param_1[0x6d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6d] + 8))();
  }
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 8))();
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 4))();
  }
  piVar1 = (int *)param_1[0x60];
  if (piVar1 != (int *)0x0) {
    param_1[0x60] = 0;
    FUN_00571db0(piVar1,param_1[0x61],param_1[0x62],param_1[99],param_1[100]);
  }
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 4))();
  }
  FUN_00961d60(param_1[0x58],param_1[0x59]);
  param_1[0x5a] = 0;
  if (1 < (uint)param_1[0x59]) {
    FUN_00f47380(param_1[0x58]);
  }
  if ((int *)param_1[0x56] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56] + 4))();
  }
  FUN_00961d60(param_1[0x4f],param_1[0x50]);
  param_1[0x51] = 0;
  if (1 < (uint)param_1[0x50]) {
    FUN_00f47380(param_1[0x4f]);
  }
  FUN_00693230(param_1[0x47],param_1[0x48]);
  param_1[0x49] = 0;
  if (1 < (uint)param_1[0x48]) {
    FUN_00f47380(param_1[0x47]);
  }
  FUN_00693230(param_1[0x3f],param_1[0x40]);
  param_1[0x41] = 0;
  if (1 < (uint)param_1[0x40]) {
    FUN_00f47380(param_1[0x3f]);
  }
  iVar2 = param_1[0x39];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00645ff0(param_1[0x33],param_1[0x34]);
  if (param_1[0x33] != 0) {
    FUN_00f47380(param_1[0x33]);
  }
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 4))();
  }
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 8))();
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 8))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00648380 @ 0x00648380 (SporeApp(V2).c:309396)
undefined4 * FUN_00648380(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00646140(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00645ff0((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_006483d0 @ 0x006483d0 (SporeApp(V2).c:309411) [frame, vcall_this]
void FUN_006483d0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x14,"Editor",0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined4 **)this;
    param_1 = FUN_00645450(puVar1,param_1,puVar5);
    FUN_006454c0((int)puVar1,(int)puVar3,(int)puVar5);
    FUN_00645510(param_1,uVar4,param_3);
    puVar1 = param_1 + uVar4 * 5;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00645450(puVar3,param_1,puVar1);
    FUN_006454c0((int)puVar3,(int)param_1,(int)puVar1);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar5 + param_2 * 5;
  }
  else if (param_2 != 0) {
    FUN_00645390(local_14,param_3);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x14;
    if (uVar4 < uVar6) {
      FUN_006453e0((int *)&param_3,puVar5 + uVar4 * -5,puVar5,(int)puVar5);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x14;
      FUN_006461d0((int)param_1,(int)(puVar5 + uVar4 * -5),puVar5);
      FUN_006460b0(puVar1,puVar1 + uVar4 * 5,local_14);
    }
    else {
      FUN_00645510(puVar5,uVar4 - uVar6,local_14);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x14;
      FUN_006453e0((int *)&param_1,param_1,puVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x14;
      FUN_006460b0(puVar1,puVar5,local_14);
    }
    if (local_4 != 0) {
      (**(code **)(*(int *)(local_4 + 0x10) + 4))((void *)(local_4 + 0x10));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
      return;
    }
  }
  return;
}
#undef local_14
#undef local_8
#undef local_4

// FUN_006485e0 @ 0x006485e0 (SporeApp(V2).c:309489)
void FUN_006485e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *this_00;
  undefined4 *puVar2;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 5;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00645390(puVar1,puVar1 + -5);
    }
    FUN_006461d0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    FUN_00645db0(param_1 + 3,param_2 + 3);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_006486a8;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Editor",0);
LAB_006486a8: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00645450(puVar1,param_1,local_8);
  FUN_006454c0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00645390(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = FUN_00645450(param_1,puVar1,this_00 + 5);
  FUN_006454c0((int)param_1,(int)puVar1,(int)(this_00 + 5));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 5;
  return;
}

// FUN_00648730 @ 0x00648730 (SporeApp(V2).c:309548)
undefined4 * FUN_00648730(undefined4 *param_1)
{
  param_1[2] = &PTR_purecall_01442690;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_013ff844;
  param_1[1] = &PTR_pfnAPC_010829f0_013ff838;
  param_1[2] = &PTR_LAB_013ff81c;
  param_1[3] = &PTR_LAB_013ff80c;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  param_1[8] = 1;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0x2a) = 1;
  param_1[0xf] = 0;
  FUN_0093a560(param_1 + 0x10,4,'\0');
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
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x42] = 0x3f800000;
  param_1[0x43] = 0x40000000;
  param_1[0x40] = 1;
  param_1[0x3f] = &DAT_0154df28;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x4a] = 0x3f800000;
  param_1[0x4b] = 0x40000000;
  param_1[0x48] = 1;
  param_1[0x47] = &DAT_0154df28;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x52] = 0x3f800000;
  param_1[0x53] = 0x40000000;
  param_1[0x50] = 1;
  param_1[0x4f] = &DAT_0154df28;
  param_1[0x51] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x5b] = 0x3f800000;
  param_1[0x5c] = 0x40000000;
  param_1[0x59] = 1;
  param_1[0x58] = &DAT_0154df28;
  param_1[0x5a] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  *(undefined1 *)(param_1 + 0x6b) = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined1 *)((int)param_1 + 0x1c5) = 0;
  *(undefined1 *)((int)param_1 + 0x1c6) = 0;
  *(undefined1 *)((int)param_1 + 0x1c7) = 0;
  *(undefined1 *)(param_1 + 0x72) = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  *(undefined1 *)((int)param_1 + 0x1ed) = 0;
  FUN_0066a5e0(param_1 + 0x7c,1,0x4543c5ec);
  param_1[0x84] = 0;
  param_1[0x85] = 0x41c00000;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 1;
  param_1[0x8c] = 0;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  *(undefined1 *)((int)param_1 + 0x235) = 0;
  *(undefined1 *)((int)param_1 + 0x236) = 0;
  param_1[0x8e] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  *(undefined1 *)((int)param_1 + 0x23d) = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  *(undefined1 *)(param_1 + 0x93) = 0;
  *(undefined1 *)((int)param_1 + 0x24d) = 0;
  *(undefined1 *)((int)param_1 + 0x24e) = 0;
  *(undefined1 *)((int)param_1 + 0x24f) = 0;
  return param_1;
}

// FUN_00648a80 @ 0x00648a80 (SporeApp(V2).c:309694)
undefined4 * FUN_00648a80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00647f40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00648af0 @ 0x00648af0 (SporeApp(V2).c:309725) [vcall_this]
undefined4 * FUN_00648af0(void *this, undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 + 5 < *(undefined4 **)((int)this + 4)) {
    FUN_00646140(param_1 + 5,*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x14;
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 != 0) {
    (**(code **)(*(int *)(iVar2 + 0x10) + 4))((void *)(iVar2 + 0x10));
  }
  piVar3 = *(int **)(iVar1 + 0xc);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return param_1;
}

// FUN_00648b40 @ 0x00648b40 (SporeApp(V2).c:309750)
int FUN_00648b40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0x14;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 5;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00645390(this_00,param_2);
      return *(int *)this + iVar1 * 0x14;
    }
  }
  else {
    FUN_006485e0(this,param_1,param_2);
  }
  return *(int *)this + iVar1 * 0x14;
}

// FUN_00648bb0 @ 0x00648bb0 (SporeApp(V2).c:309773) [frame, vcall_this]
void FUN_00648bb0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 *puVar2;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x14) < param_1) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = (int *)0x0;
    local_4 = 0;
    FUN_006483d0(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x14,&local_14);
    if (local_4 != 0) {
      (**(code **)(*(int *)(local_4 + 0x10) + 4))((void *)(local_4 + 0x10));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
      return;
    }
  }
  else {
    FUN_00648380(this,(undefined4 *)(iVar1 + param_1 * 0x14),puVar2);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00648c60 @ 0x00648c60 (SporeApp(V2).c:309809) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00648c60_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  uint *puVar4;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar4 = puVar1;
  if (param_1 != puVar1) {
    bVar3 = *param_2 < *param_1;
    if ((*param_2 == *param_1) && (bVar3 = param_2[2] < param_1[2], param_2[2] == param_1[2])) {
      bVar3 = param_2[1] < param_1[1];
    }
    if (bVar3) {
      puVar2 = *(uint **)this;
      puVar4 = param_1;
    }
  }
  puVar2 = (uint *)FUN_00646030((int)puVar2,(int)puVar4,param_2);
  if (puVar2 != puVar1) {
    bVar3 = *param_2 < *puVar2;
    if ((*param_2 == *puVar2) && (bVar3 = param_2[2] < puVar2[2], param_2[2] == puVar2[2])) {
      bVar3 = param_2[1] < puVar2[1];
    }
    if (!bVar3) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return (undefined4)FUN_00648b40(this,puVar2,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00648ce0 @ 0x00648ce0 (SporeApp(V2).c:309846) [frame, vcall_this]
uint * FUN_00648ce0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00646030(*(int *)this,(int)puVar1,param_1);
  if (puVar2 != puVar1) {
    bVar4 = *param_1 < *puVar2;
    if ((*param_1 == *puVar2) && (bVar4 = param_1[2] < puVar2[2], param_1[2] == puVar2[2])) {
      bVar4 = param_1[1] < puVar2[1];
    }
    if (!bVar4) {
      return puVar2 + 3;
    }
  }
  local_10 = param_1[1];
  local_14 = *param_1;
  local_c = param_1[2];
  local_8 = (int *)0x0;
  local_4 = 0;
  iVar3 = FUN_00648c60(this,puVar2,&local_14);
  if (local_4 != 0) {
    (**(code **)(*(int *)(local_4 + 0x10) + 4))((void *)(local_4 + 0x10));
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return (uint *)(iVar3 + 0xc);
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0064c0d0 @ 0x0064c0d0 (SporeApp(V2).c:312278) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0064c0d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  void *this;
  int *piVar4;
  uint uVar5;
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if ((*(int *)((int)param_1 + 0xcc) != *(int *)((int)param_1 + 0xd0)) &&
     ((*(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc)) / 0x14 == 1)) {
    iVar3 = *(int *)((int)param_1 + 0xcc);
    if (*(uint *)(iVar3 + 0x10) != 0) {
      if (iVar3 == *(int *)((int)param_1 + 0xd0)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(~-(uint)((*(int *)((int)param_1 + 0xd0) - iVar3) / 0x14 != 1) &
                        *(uint *)(iVar3 + 0x10));
      }
      puVar2 = (undefined4 *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4));
      local_c = *puVar2;
      local_8 = puVar2[1];
      local_4 = puVar2[2];
    }
  }
  iVar3 = *(int *)(*(int *)((int)param_1 + 0x160) + *(int *)((int)param_1 + 0x164) * 4);
  piVar4 = (int *)sym_1_find_082850((void *)((int)param_1 + 0x15c),local_14,&local_8);
  if (*piVar4 != iVar3) {
    puVar2 = (undefined4 *)FUN_00646f40((void *)((int)param_1 + 0x15c),&local_8);
    cVar1 = (**(code **)(*(int *)*puVar2 + 8))((void *)(*puVar2), &local_c,0);
    if (cVar1 != '\0') {
      return (undefined4)FUN_0064a400(param_1,0,'\0','\0');
    }
  }
  *(undefined1 *)((int)param_1 + 0x234) = 1;
  iVar3 = FUN_00401030();
  if ((*(int **)(iVar3 + 0x80) != (int *)0x0) && (*(int *)(iVar3 + 0x5c) != 0)) {
    (**(code **)(**(int **)(iVar3 + 0x80) + 0x7c))((void *)(*(int *)(iVar3 + 0x80)), 1,1);
    (**(code **)(**(int **)(iVar3 + 0x80) + 0x7c))((void *)(*(int *)(iVar3 + 0x80)), 0x40,1);
    (**(code **)(**(int **)(iVar3 + 0x5c) + 0xe8))((void *)(*(int *)(iVar3 + 0x5c)), *(undefined4 *)(iVar3 + 0x80));
    *(undefined1 *)(iVar3 + 0x1f) = 1;
  }
  if (*(int **)((int)param_1 + 0x17c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x17c) + 0xc))((void *)(*(int *)((int)param_1 + 0x17c)), 0);
    piVar4 = *(int **)((int)param_1 + 0x17c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x17c) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  iVar3 = 1;
  uVar5 = 0x4cf52822;
  this = (void *)FUN_00401050();
  piVar4 = (int *)FUN_0045ae10(this,uVar5,iVar3);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)FUN_0064acd0(param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_0064c280 @ 0x0064c280 (SporeApp(V2).c:312353) [frame, vcall_this]
void FUN_0064c280(void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  if (((*(char *)((int)param_1 + 0x1ac) != '\0') && (*(void **)((int)param_1 + 200) != (void *)0x0))
     && (uVar4 = FUN_00656740(*(void **)((int)param_1 + 200),2), (char)uVar4 != '\0')) {
    FUN_0064c0d0(param_1);
    return;
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x1a0);
  if (((puVar1 != (undefined4 *)0x0) || (*(int *)((int)param_1 + 0x1a4) != 0)) &&
     (*(int *)((int)param_1 + 0xcc) != *(int *)((int)param_1 + 0xd0))) {
    puVar2 = *(undefined4 **)((int)param_1 + 0x1a4);
    iVar6 = *(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc);
    iVar7 = iVar6 >> 0x1f;
    uVar4 = 0;
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    if (iVar6 / 0x14 + iVar7 != iVar7) {
      iVar7 = 0;
      do {
        piVar5 = *(int **)(*(int *)((int)param_1 + 0xcc) + 0x10 + iVar7);
        piVar3 = local_10;
        if ((piVar5 != (int *)0x0) &&
           (piVar5 = (int *)(**(code **)(*piVar5 + 0x40))((void *)(piVar5)), piVar3 = local_10, *piVar5 != 0)) {
          if (local_10 < local_c) {
            piVar3 = local_10 + 3;
            if (local_10 != (int *)0x0) {
              *local_10 = *piVar5;
              local_10[1] = piVar5[1];
              local_10[2] = piVar5[2];
            }
          }
          else {
            FUN_004e3e10(&local_14,local_10,piVar5);
            piVar3 = local_10;
          }
        }
        local_10 = piVar3;
        uVar4 = uVar4 + 1;
        iVar7 = iVar7 + 0x14;
      } while (uVar4 < (uint)((*(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc)) / 0x14
                             ));
    }
    FUN_0064a400(param_1,0,'\0','\0');
    if (puVar1 != (undefined4 *)0x0) {
      if (local_14 == local_10) {
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        (**(code **)*puVar1)((void *)(puVar1), &uStack_20);
      }
      else {
        (**(code **)*puVar1)((void *)(puVar1), local_14);
      }
    }
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2), &local_14);
    }
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return;
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_0064e170 @ 0x0064e170 (SporeApp(V2).c:313628) [code_label, vcall_this]
undefined4 * FUN_0064e170(undefined4 *param_1)
{
  extern uint LAB_00623f40();
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013ff9fc;
  param_1[1] = &PTR_LAB_013ff9ec;
  FUN_00996cc0(param_1 + 3,&LAB_00623f40);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  (**(code **)param_1[3])((void *)(param_1 + 3));
  return param_1;
}

// FUN_0064e1d0 @ 0x0064e1d0 (SporeApp(V2).c:313644) [vcall_this]
undefined4 * FUN_0064e1d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013ff9fc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013ff9ec;
  if (*(int **)((int)this + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x74) + 4))((void *)(*(int *)((int)this + 0x74)));
  }
  if (*(int **)((int)this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x70) + 4))((void *)(*(int *)((int)this + 0x70)));
  }
  FUN_009968a0((undefined4 *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0064e5b0 @ 0x0064e5b0 (SporeApp(V2).c:313827)
void FUN_0064e5b0(int param_1)
{
  FUN_0093a380(param_1 + 0x168);
  return;
}

// FUN_0064e5d0 @ 0x0064e5d0 (SporeApp(V2).c:313836)
void FUN_0064e5d0(void *this, int param_1, float *param_2)
{
  if (0 < *(int *)((int)this + 0x110)) {
    *param_2 = (float)(int)ROUND((*(float *)((int)this + 0x118) + *(float *)((int)this + 0x104)) *
                                 (float)(param_1 % *(int *)((int)this + 0x110))) +
               *(float *)((int)this + 0x120);
    param_2[1] = (float)(int)ROUND((*(float *)((int)this + 0x11c) + *(float *)((int)this + 0x108)) *
                                   (float)(param_1 / *(int *)((int)this + 0x110))) +
                 *(float *)((int)this + 0x124);
  }
  return;
}

// FUN_0064e670 @ 0x0064e670 (SporeApp(V2).c:313852)
void FUN_0064e670(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x1b8) = param_1;
  return;
}

// FUN_0064e6b0 @ 0x0064e6b0 (SporeApp(V2).c:313861)
undefined4 FUN_0064e6b0(float *param_1)
{
  if ((*param_1 != param_1[2]) && (param_1[1] != param_1[3])) {
    return 0;
  }
  return 1;
}

// FUN_0064e7a0 @ 0x0064e7a0 (SporeApp(V2).c:313917)
void FUN_0064e7a0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0xfc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xfc) + 0x10);
    if (iVar1 != 0) {
      FUN_00659340(iVar1);
    }
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  *(undefined1 *)(param_1 + 0x100) = 0;
  return;
}

// FUN_0064e7d0 @ 0x0064e7d0 (SporeApp(V2).c:313935) [vcall_this]
undefined4 FUN_0064e7d0(void *this, uint param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if ((param_1 < (uint)(*(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5)) &&
     (*(int *)((int)this + 0x2c) != 0)) {
    fVar1 = *(float *)((int)this + 0x108);
    fVar2 = *(float *)(param_1 * 0x20 + 0x18 + *(int *)((int)this + 0xe8));
    fVar3 = *(float *)((int)this + 0x184);
    param_1 = (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x10) + 0x38))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x10)));
    if ((fVar3 <= fVar1 + fVar2) &&
       (fVar2 <= (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 4)) +
                 *(float *)((int)this + 0x184))) {
      return CONCAT31((int3)(param_1 >> 8),1);
    }
  }
  return param_1 & 0xffffff00;
}

// FUN_0064e880 @ 0x0064e880 (SporeApp(V2).c:313959) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
void FUN_0064e880_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,param_1);
    if ((char)param_1 != '\0') {
      if (*(int *)((int)this + 0x38) != 0) {
        *(undefined4 *)(DAT_015ee298 + 0x3c) = param_2;
        FUN_006b5060(afStack_14);
        FUN_006b54b0(afStack_14,0x21671745,0x30006);
        iVar1 = **(int **)((int)this + 0x38);
        uVar2 = SP_cString_c_str((int)afStack_14);
        (**(code **)(iVar1 + 0x80))(uVar2);
        SP_cString_cString((int *)afStack_14);
      }
      if (*(int *)((int)this + 0x34) != 0) {
        fVar3 = FUN_00805080();
        afStack_14[3] = (float)(fVar3 * (float10)-2.0);
        afStack_14[0] = 0.0;
        afStack_14[1] = 0.0;
        afStack_14[2] = 1.0;
        FUN_00808230(*(int **)((int)this + 0x34),afStack_14);
      }
    }
  }
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0064e96a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)));
    return;
  }
  return;
}
#undef afStack_14
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_0064e980 @ 0x0064e980 (SporeApp(V2).c:314000) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_0064e980_ghidra(void *this, undefined2 *param_1, undefined2 *param_2, undefined2 *param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float unaff_EBX;
  undefined4 unaff_EBP;
  undefined1 *puVar6;
  float fVar7;
#define puStack_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    if (param_1 == (undefined2 *)0x0) {
      param_1 = &DAT_013ec468;
    }
    puStack_24 = param_1;
    (**(code **)(**(int **)((int)this + 0x3c) + 0x80))((void *)(*(int *)((int)this + 0x3c)));
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    if (param_2 == (undefined2 *)0x0) {
      param_2 = &DAT_013ec468;
    }
    puStack_24 = param_2;
    (**(code **)(**(int **)((int)this + 0x40) + 0x80))((void *)(*(int *)((int)this + 0x40)));
  }
  if (*(int **)((int)this + 0x44) != (int *)0x0) {
    if (param_3 == (undefined2 *)0x0) {
      param_3 = &DAT_013ec468;
    }
    puStack_24 = param_3;
    (**(code **)(**(int **)((int)this + 0x44) + 0x80))((void *)(*(int *)((int)this + 0x44)));
  }
  if (*(int **)((int)this + 0x3c) == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    puStack_24 = (undefined2 *)0xf15f4bd;
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x3c) + 0xc))((void *)(*(int *)((int)this + 0x3c)));
  }
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    puStack_24 = (undefined2 *)0xf15f4bd;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)));
  }
  if (*(int **)((int)this + 0x44) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    puStack_24 = (undefined2 *)0xf15f4bd;
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x44) + 0xc))((void *)(*(int *)((int)this + 0x44)));
  }
  puStack_24 = (undefined2 *)0x1;
  fVar7 = 0.0;
  puVar6 = auStack_10;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), puVar6,0);
  (**(code **)(**(int **)((int)this + 0x44) + 0x70))((void *)(*(int *)((int)this + 0x44)), unaff_EBX + 30.0,unaff_EBP);
  (**(code **)(*piVar4 + 0x20))((void *)(piVar4), &puStack_24,0,1);
  (**(code **)(**(int **)((int)this + 0x40) + 0x70))((void *)(*(int *)((int)this + 0x40)), fVar7 + 30.0,puVar6);
  iVar1 = *piVar4;
  if ((char)unaff_EBP != '\0') {
    uVar5 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    (**(code **)(iVar1 + 0x28))(uVar5);
    return;
  }
  uVar5 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  (**(code **)(iVar1 + 0x28))(uVar5);
  return;
}
#undef puStack_24
#undef auStack_10

// FUN_0064eaf0 @ 0x0064eaf0 (SporeApp(V2).c:314077) [vcall_this]
void FUN_0064eaf0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  *(char *)((int)this + 0x14) = (char)param_1;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,param_1);
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,param_1);
  }
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,param_1);
  }
  if (((char)param_1 == '\0') && (*(char *)((int)this + 0x10c) != '\0')) {
    piVar1 = (int *)FUN_0067dd00();
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0);
    *(undefined1 *)((int)this + 0x10c) = 0;
  }
  return;
}

// FUN_0064eb60 @ 0x0064eb60 (SporeApp(V2).c:314102) [ci_lift, code_label, partial_var, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_0064eb60_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_0064ec2b();
  char cVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  char unaff_retaddr;
  uint3 in_stack_00000009;
  
  piVar2 = (int *)FUN_0066a800(param_1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  bVar4 = false;
  if (*(int *)((int)this + 0x1a0) == param_1) {
    if (piVar2 != (int *)0x0) {
      bVar4 = (char)piVar2[8] == '\0';
    }
  }
  else {
    *(int *)((int)this + 0x1a0) = param_1;
    bVar4 = false;
  }
  if (param_2 != '\0') {
    bVar4 = true;
  }
  if (piVar2 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  *(bool *)(piVar2 + 8) = bVar4;
  *(undefined1 *)((int)this + 0x1e8) = 1;
  if (((param_1 != 0x18) &&
      (piVar3 = *(int **)((int)this + param_1 * 4 + 0x80), piVar3 != (int *)0x0)) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x20,1);
  }
  param_2 = CONCAT31(in_stack_00000009,1);
  if ((undefined4 *)piVar2[3] != (undefined4 *)piVar2[4]) {
    cVar1 = (**(code **)(**(int **)piVar2[3] + 0x1c))();
    if (cVar1 == '\0') {
      if (bVar4 != false) goto LAB_0064ec2b;
    }
    else if (bVar4 == false) goto LAB_0064ec2b;
    param_2 = (uint)in_stack_00000009 << 8;
  }
LAB_0064ec2b: ;
  if (((param_1 != 0x18) && (*(int *)((int)this + param_1 * 4 + 0x80) != 0)) &&
     ((*(int **)((int)this + 0x78) != (int *)0x0 &&
      ((*(int *)((int)this + 0x7c) != 0 && (*(int *)((int)this + 0x74) != 0)))))) {
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 1,param_2);
    (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 1,unaff_retaddr == '\0');
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x74) + 0x10))((void *)(*(int *)((int)this + 0x74)));
    (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), *(undefined4 *)((int)this + 0x74));
    (**(code **)(**(int **)((int)this + param_1 * 4 + 0x80) + 0xd8))
              ((void *)(*(int *)((int)this + param_1 * 4 + 0x80)), *(undefined4 *)((int)this + 0x74));
  }
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0064ecc0 @ 0x0064ecc0 (SporeApp(V2).c:314166) [ci_lift, code_label, frame, vcall_this]
void FUN_0064ecc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x108);
  extern uint LAB_0064ef7e();
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  void *pvVar12;
  float10 fVar13;
  float fVar14;
  undefined **ppuVar15;
  int *piVar16;
  int *piVar17;
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FARR(char, [13], 0x100)
#define local_f3 GHIDRA_FVAR(undefined1, 0xf3)
#define local_f2 GHIDRA_FVAR(undefined1, 0xf2)
#define local_f1 GHIDRA_FVAR(undefined1, 0xf1)
#define local_f0 GHIDRA_FVAR(undefined1, 0xf0)
#define local_ef GHIDRA_FVAR(undefined1, 0xef)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(char, 0xe4)
#define local_e0 GHIDRA_FARR(char, [24], 0xe0)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(char, 0xc4)
#define local_c0 GHIDRA_FARR(char, [24], 0xc0)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(char, 0xa4)
#define local_a0 GHIDRA_FARR(char, [24], 0xa0)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(char, 0x84)
#define appuStack_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  FUN_0066a5e0(local_100,1,0x4543c5ec);
  FUN_0066a5e0(local_e0,1,0x4543c5ec);
  FUN_0066a5e0(local_c0,1,0x4543c5ec);
  FUN_0066a5e0(local_a0,1,0x4543c5ec);
  if ((*(int *)((int)param_1 + 0x19c) != 0) && (iVar3 = *(int *)((int)param_1 + 0xe0), iVar3 != 0))
  {
    puVar7 = (undefined4 *)(*(int *)((int)param_1 + 0x19c) + 0x158);
    pcVar11 = local_e0;
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined4 *)pcVar11 = *puVar7;
      puVar7 = puVar7 + 1;
      pcVar11 = pcVar11 + 4;
    }
    puVar7 = (undefined4 *)(iVar3 + 0x44);
    pcVar11 = local_c0;
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined4 *)pcVar11 = *puVar7;
      puVar7 = puVar7 + 1;
      pcVar11 = pcVar11 + 4;
    }
    iVar3 = FUN_00401030();
    puVar7 = (undefined4 *)(iVar3 + 0x1f0);
    pcVar11 = local_a0;
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined4 *)pcVar11 = *puVar7;
      puVar7 = puVar7 + 1;
      pcVar11 = pcVar11 + 4;
    }
    iVar3 = 0;
    do {
      if (((local_e0[iVar3] == '\0') || (local_c0[iVar3] == '\0')) || (local_a0[iVar3] == '\0')) {
        cVar8 = '\0';
      }
      else {
        cVar8 = '\x01';
      }
      cVar1 = local_e0[iVar3 + 1];
      local_100[iVar3] = cVar8;
      if (((cVar1 == '\0') || (local_c0[iVar3 + 1] == '\0')) || (local_a0[iVar3 + 1] == '\0')) {
        cVar8 = '\0';
      }
      else {
        cVar8 = '\x01';
      }
      cVar1 = local_e0[iVar3 + 2];
      local_100[iVar3 + 1] = cVar8;
      if (((cVar1 == '\0') || (local_c0[iVar3 + 2] == '\0')) || (local_a0[iVar3 + 2] == '\0')) {
        cVar8 = '\0';
      }
      else {
        cVar8 = '\x01';
      }
      cVar1 = local_e0[iVar3 + 3];
      local_100[iVar3 + 2] = cVar8;
      if (((cVar1 == '\0') || (local_c0[iVar3 + 3] == '\0')) || (local_a0[iVar3 + 3] == '\0')) {
        cVar8 = '\0';
      }
      else {
        cVar8 = '\x01';
      }
      cVar1 = local_e0[iVar3 + 4];
      local_100[iVar3 + 3] = cVar8;
      if (((cVar1 == '\0') || (local_c0[iVar3 + 4] == '\0')) || (local_a0[iVar3 + 4] == '\0')) {
        cVar8 = '\0';
      }
      else {
        cVar8 = '\x01';
      }
      cVar1 = local_e0[iVar3 + 5];
      local_100[iVar3 + 4] = cVar8;
      if (((cVar1 == '\0') || (local_c0[iVar3 + 5] == '\0')) || (local_a0[iVar3 + 5] == '\0')) {
        cVar8 = '\0';
      }
      else {
        cVar8 = '\x01';
      }
      local_100[iVar3 + 5] = cVar8;
      iVar3 = iVar3 + 6;
    } while (iVar3 < 0x18);
    if (local_88 == 0) {
      local_e8 = local_c8;
      local_e4 = local_c4;
    }
    else {
      local_e8 = local_88;
      local_e4 = local_84;
    }
  }
  pvVar12 = *(void **)((int)param_1 + 0xe0);
  if (pvVar12 != (void *)0x0) {
    uVar4 = FUN_00661b10(pvVar12,*(undefined4 *)((int)pvVar12 + 0x18));
    if ((char)uVar4 == '\0') {
      local_100[5] = 0;
    }
  }
  if (*(int *)((int)param_1 + 0xe0) != 0) {
    iVar3 = FUN_00401030();
    if (iVar3 != 0) {
      iVar3 = FUN_00401030();
      if (*(int *)(iVar3 + 0x1cc) != 0) {
        iVar3 = FUN_00401030();
        if ((*(int *)(iVar3 + 0x1cc) == -0x615cfce6) || (*(int *)(iVar3 + 0x1cc) == 0x4178b8e8)) {
          piVar5 = (int *)FUN_0065f810(*(void **)((int)param_1 + 0xe0),'\0');
          iVar3 = *piVar5;
          if (iVar3 != piVar5[1]) {
            iVar6 = piVar5[1] - iVar3;
            iVar9 = iVar6 >> 0x1f;
            uVar10 = 0;
            bVar2 = true;
            if (iVar6 / 0x34 + iVar9 != iVar9) {
              iVar9 = 0;
              do {
                iVar3 = FUN_004bb860(*(uint *)(iVar3 + iVar9));
                if (iVar3 != 0x2b978c46) {
                  bVar2 = false;
                }
                iVar3 = *piVar5;
                uVar10 = uVar10 + 1;
                iVar9 = iVar9 + 0x34;
              } while (uVar10 < (uint)((piVar5[1] - iVar3) / 0x34));
              if (!bVar2) goto LAB_0064ef7e;
            }
            local_f3 = 1;
            local_f2 = 1;
            local_f1 = 1;
            local_f0 = 1;
            local_ef = 1;
          }
        }
      }
    }
  }
LAB_0064ef7e: ;
  cVar8 = local_e4;
  iVar3 = FUN_0066a5c0(local_e8);
  if ((iVar3 == 0x18) || (local_100[iVar3] == '\0')) {
    iVar3 = FUN_0066a5c0(local_c8);
    cVar8 = local_c4;
  }
  if ((iVar3 == 0x18) || (local_100[iVar3] == '\0')) {
    iVar3 = FUN_0066a5c0(local_a8);
    cVar8 = local_a4;
  }
  if (((*(int *)((int)param_1 + 0x1a4) != iVar3) || (*(int *)((int)param_1 + 0x1a0) == 0x18)) ||
     (local_100[*(int *)((int)param_1 + 0x1a0)] == '\0')) {
    FUN_0064eb60(param_1,iVar3,cVar8);
  }
  *(int *)((int)param_1 + 0x1a4) = iVar3;
  iVar3 = FUN_00401030();
  if (iVar3 == 0) {
    pvVar12 = (void *)0x0;
  }
  else {
    iVar3 = FUN_00401030();
    pvVar12 = *(void **)(iVar3 + 0x14);
  }
  piVar5 = (int *)((int)param_1 + 0x80);
  local_104 = 0;
  local_108 = 0;
  do {
    piVar16 = (int *)*piVar5;
    if (piVar16 != (int *)0x0) {
      if (local_100[local_108] == '\0') {
        if (pvVar12 == (void *)0x0) {
          (**(code **)(*piVar16 + 0x68))((void *)(piVar16), 0,0);
        }
        else {
          FUN_007f6210(pvVar12,(int)piVar16,-1);
          piVar16 = (int *)*piVar5;
          iVar9 = -0x63e35470;
          iVar3 = 1;
          ppuVar15 = (undefined **)0x3e4ccccd;
          piVar17 = piVar16;
          fVar13 = FUN_00805080();
          puVar7 = SPUICreateWindowAnimationTargetScale(appuStack_80,piVar16,0x37800000,(float)fVar13,ppuVar15,iVar3);
          FUN_007f8d10(pvVar12,(int)puVar7,piVar17,iVar9);
          appuStack_80[0] = &PTR_FUN_013f6400;
          ppuStack_78 = &PTR_FUN_013f63fc;
          if (piStack_74 != (int *)0x0) {
            (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
          }
        }
        uVar4 = 1;
      }
      else {
        fVar14 = (float)local_104 * *(float *)((int)param_1 + 0x134);
        local_104 = local_104 + 1;
        if (pvVar12 == (void *)0x0) {
          (**(code **)(*piVar16 + 100))((void *)(piVar16), fVar14,0);
          (**(code **)(*(int *)*piVar5 + 0x68))
                    ((void *)(*piVar5), *(undefined4 *)((int)param_1 + 300),*(undefined4 *)((int)param_1 + 0x130));
        }
        else {
          FUN_007f6210(pvVar12,(int)piVar16,-1);
          uVar10 = (**(code **)(*(int *)*piVar5 + 0x28))((void *)(*piVar5));
          if ((uVar10 & 0x10) == 0) {
            piVar16 = (int *)*piVar5;
            iVar9 = 0x4b0531a7;
            iVar3 = 2;
            ppuVar15 = (undefined **)0x3e4ccccd;
            fVar13 = FUN_00805080();
            puVar7 = FUN_007f80d0(appuStack_80,(int *)*piVar5,(int)fVar14,0,(float)fVar13,ppuVar15,
                                  iVar3);
            FUN_007f8d10(pvVar12,(int)puVar7,piVar16,iVar9);
            appuStack_80[0] = &PTR_FUN_013f6400;
            ppuStack_78 = &PTR_FUN_013f63fc;
            if (piStack_74 != (int *)0x0) {
              (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
            }
          }
          else {
            (**(code **)(*(int *)*piVar5 + 100))((void *)(*piVar5), fVar14,0);
          }
          piVar16 = (int *)*piVar5;
          iVar9 = -0x63e35470;
          iVar3 = 2;
          ppuVar15 = (undefined **)0x3e4ccccd;
          piVar17 = piVar16;
          fVar13 = FUN_00805080();
          puVar7 = SPUICreateWindowAnimationTargetScale(appuStack_80,piVar16,0x3f800000,(float)fVar13,ppuVar15,iVar3);
          FUN_007f8d10(pvVar12,(int)puVar7,piVar17,iVar9);
          appuStack_80[0] = &PTR_FUN_013f6400;
          ppuStack_78 = &PTR_FUN_013f63fc;
          if (piStack_74 != (int *)0x0) {
            (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
            uVar4 = 0;
            goto LAB_0064f249;
          }
        }
        uVar4 = 0;
      }
LAB_0064f249: ;
      (**(code **)(*(int *)*piVar5 + 0x7c))((void *)(*piVar5), 0x10,uVar4);
    }
    local_108 = local_108 + 1;
    piVar5 = piVar5 + 1;
    if (0x17 < local_108) {
      return;
    }
  } while( true );
}
#undef local_108
#undef local_104
#undef local_100
#undef local_f3
#undef local_f2
#undef local_f1
#undef local_f0
#undef local_ef
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_88
#undef local_84
#undef appuStack_80
#undef ppuStack_78
#undef piStack_74

// FUN_0064f280 @ 0x0064f280 (SporeApp(V2).c:314453)
int FUN_0064f280(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5;
    if (0 < iVar3) {
      piVar2 = (int *)(*(int *)((int)this + 0xe8) + 0x10);
      do {
        if (*piVar2 == param_1) {
          return iVar1;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 8;
      } while (iVar1 < iVar3);
    }
    iVar1 = -1;
  }
  return iVar1;
}

// FUN_0064f2c0 @ 0x0064f2c0 (SporeApp(V2).c:314480)
int FUN_0064f2c0(void *this, int param_1)
{
  return param_1 * 0x20 + *(int *)((int)this + 0xe8);
}

// FUN_0064f2d0 @ 0x0064f2d0 (SporeApp(V2).c:314488)
void FUN_0064f2d0(void *this, undefined4 param_1)
{
  if (*(void **)((int)this + 0xe0) != (void *)0x0) {
    FUN_00660360(*(void **)((int)this + 0xe0),param_1);
    return;
  }
  return;
}

// FUN_0064f2f0 @ 0x0064f2f0 (SporeApp(V2).c:314500)
void FUN_0064f2f0(void *this, undefined4 param_1)
{
  if (*(void **)((int)this + 0xe0) != (void *)0x0) {
    FUN_0065fa80(*(void **)((int)this + 0xe0),param_1);
    return;
  }
  return;
}

// FUN_0064f310 @ 0x0064f310 (SporeApp(V2).c:314512)
void FUN_0064f310(int param_1)
{
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_006720e0(*(int *)(param_1 + 0xe4));
    return;
  }
  return;
}

// FUN_0064f320 @ 0x0064f320 (SporeApp(V2).c:314524)
undefined1 FUN_0064f320(int param_1)
{
  if (*(int *)(param_1 + 0x19c) == 0) {
    return *(undefined1 *)(param_1 + 0x1b8);
  }
  if ((*(char *)(param_1 + 0x1b8) != '\0') && (*(char *)(*(int *)(param_1 + 0x19c) + 0x16) != '\0'))
  {
    return 1;
  }
  return 0;
}

// FUN_0064f350 @ 0x0064f350 (SporeApp(V2).c:314539) [vcall_this]
undefined1 FUN_0064f350(int *param_1, undefined4 param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  short sVar1;
  char cVar2;
  
  if (param_1 != (int *)0x0) {
    cVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,&param_1);
    if (cVar2 != '\0') {
      sVar1 = *(short *)((int)param_1 + 0x12);
      if ((sVar1 != 1) && (sVar1 != 0x10)) {
        return DAT_015d9c70;
      }
      if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
        return *(undefined1 *)*param_1;
      }
      return *(undefined1 *)(-(uint)(sVar1 != 0) & (uint)param_1);
    }
  }
  return param_3;
}

// FUN_0064f3b0 @ 0x0064f3b0 (SporeApp(V2).c:314563) [vcall_this]
undefined4 * FUN_0064f3b0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  iVar1 = param_1[3];
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
  }
  puVar2 = (undefined4 *)param_1[4];
  *(undefined4 **)((int)this + 0x10) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)((int)this + 0x1d) = *(undefined1 *)((int)param_1 + 0x1d);
  return this;
}

// FUN_0064f410 @ 0x0064f410 (SporeApp(V2).c:314591) [vcall_this]
void FUN_0064f410(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x20) {
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10)));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 4))((void *)(*(int *)(param_1 + 0xc) + 0x10));
    }
  }
  return;
}

// sym_4_hashtable_43d9f0 @ 0x0064f450 (SporeApp(V2).c:314607) [vcall_this]
undefined4 * sym_4_hashtable_43d9f0(void *this, undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  iVar1 = param_1[3];
  iVar2 = *(int *)((int)this + 0xc);
  if (iVar1 != iVar2) {
    if (iVar1 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
    }
    *(int *)((int)this + 0xc) = iVar1;
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 0x10) + 4))((void *)(iVar2 + 0x10));
    }
  }
  piVar3 = (int *)param_1[4];
  piVar4 = *(int **)((int)this + 0x10);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x10) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)((int)this + 0x1d) = *(undefined1 *)((int)param_1 + 0x1d);
  return this;
}

// FUN_0064f4e0 @ 0x0064f4e0 (SporeApp(V2).c:314649)
int * FUN_0064f4e0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 5,"Editor",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x20 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_0064f540 @ 0x0064f540 (SporeApp(V2).c:314669) [frame, vcall_this]
void FUN_0064f540(uint *param_1, uint *param_2, void *param_3)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  bool bVar4;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar3 + 8, puVar2 != param_2) {
      local_20 = *puVar2;
      local_1c = puVar2[1];
      local_18 = puVar2[2];
      local_14 = puVar2[3];
      if (local_14 != 0) {
        (*(code *)**(undefined4 **)(local_14 + 0x10))((void *)(local_14 + 0x10));
      }
      piStack_10 = (int *)puVar2[4];
      if (piStack_10 != (int *)0x0) {
        (**(code **)*piStack_10)((void *)(piStack_10));
      }
      uStack_c = puVar2[5];
      uStack_4 = (undefined1)puVar2[7];
      uStack_3 = *(undefined1 *)((int)puVar3 + 0x3d);
      uStack_8 = puVar2[6];
      puVar3 = puVar2;
      while (puVar3 != param_1) {
        puVar1 = puVar3 + -8;
        bVar4 = FUN_0066a830(param_3,&local_20,puVar1);
        if (!bVar4) break;
        sym_4_hashtable_43d9f0(puVar3,puVar1);
        puVar3 = puVar1;
      }
      sym_4_hashtable_43d9f0(puVar3,&local_20);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
      }
      puVar3 = puVar2;
      if (local_14 != 0) {
        (**(code **)(*(int *)(local_14 + 0x10) + 4))((void *)(local_14 + 0x10));
      }
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef uStack_3

// FUN_0064f630 @ 0x0064f630 (SporeApp(V2).c:314727) [frame, vcall_this]
void FUN_0064f630(int *param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x20);
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  if (param_1 != param_2) {
    piVar2 = param_1 + 3;
    do {
      local_20 = piVar2[-3];
      local_1c = piVar2[-2];
      local_18 = piVar2[-1];
      piVar3 = piVar2 + -3;
      local_14 = *piVar2;
      if (local_14 != 0) {
        (*(code *)**(undefined4 **)(local_14 + 0x10))((void *)(local_14 + 0x10));
      }
      piStack_10 = (int *)piVar2[1];
      if (piStack_10 != (int *)0x0) {
        (**(code **)*piStack_10)((void *)(piStack_10));
      }
      uStack_3 = *(undefined1 *)((int)piVar2 + 0x11);
      iStack_c = piVar2[2];
      uStack_4 = (undefined1)piVar2[4];
      puVar4 = (uint *)(piVar2 + -0xb);
      iStack_8 = piVar2[3];
      bVar1 = FUN_0066a830(param_3,&local_20,puVar4);
      if (bVar1) {
        do {
          sym_4_hashtable_43d9f0(piVar3,puVar4);
          puVar4 = puVar4 + -8;
          piVar3 = piVar3 + -8;
          bVar1 = FUN_0066a830(param_3,&local_20,puVar4);
        } while (bVar1);
      }
      sym_4_hashtable_43d9f0(piVar3,&local_20);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
      }
      if (local_14 != 0) {
        (**(code **)(*(int *)(local_14 + 0x10) + 4))((void *)(local_14 + 0x10));
      }
      piVar3 = piVar2 + 5;
      piVar2 = piVar2 + 8;
    } while (piVar3 != param_2);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef piStack_10
#undef iStack_c
#undef iStack_8
#undef uStack_4
#undef uStack_3

// FUN_0064f730 @ 0x0064f730 (SporeApp(V2).c:314789) [vcall_this]
int * FUN_0064f730(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      iVar2 = param_2[3];
      puVar1[3] = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 0x10))((void *)(iVar2 + 0x10));
      }
      puVar3 = (undefined4 *)param_2[4];
      puVar1[4] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3));
      }
      puVar1[5] = param_2[5];
      puVar1[6] = param_2[6];
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_2 + 7);
      *(undefined1 *)((int)puVar1 + 0x1d) = *(undefined1 *)((int)param_2 + 0x1d);
    }
    *param_1 = *param_1 + 0x20;
  }
  return param_1;
}

// FUN_0064f7c0 @ 0x0064f7c0 (SporeApp(V2).c:314825) [vcall_this]
undefined4 * FUN_0064f7c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      iVar1 = param_1[3];
      param_3[3] = iVar1;
      if (iVar1 != 0) {
        (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
      }
      puVar2 = (undefined4 *)param_1[4];
      param_3[4] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
      *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
      *(undefined1 *)((int)param_3 + 0x1d) = *(undefined1 *)((int)param_1 + 0x1d);
    }
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0064f840 @ 0x0064f840 (SporeApp(V2).c:314862) [vcall_this]
int FUN_0064f840(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10)));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 4))((void *)(*(int *)(param_1 + 0xc) + 0x10));
    }
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// do_copy_43dbc0 @ 0x0064f890 (SporeApp(V2).c:314883)
void * do_copy_43dbc0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    sym_4_hashtable_43d9f0(param_3,param_1);
    param_1 = param_1 + 8;
    param_3 = (void *)((int)param_3 + 0x20);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0064f8d0 @ 0x0064f8d0 (SporeApp(V2).c:314899) [vcall_this]
void FUN_0064f8d0(int param_1, int param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    piVar3 = (int *)(param_1 + 0xc);
    do {
      if (piVar3 != (int *)&DAT_0000000c) {
        piVar3[-3] = *param_3;
        piVar3[-2] = param_3[1];
        piVar3[-1] = param_3[2];
        iVar1 = param_3[3];
        *piVar3 = iVar1;
        if (iVar1 != 0) {
          (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
        }
        puVar2 = (undefined4 *)param_3[4];
        piVar3[1] = (int)puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)((void *)(puVar2));
        }
        piVar3[2] = param_3[5];
        piVar3[3] = param_3[6];
        *(char *)(piVar3 + 4) = (char)param_3[7];
        *(undefined1 *)((int)piVar3 + 0x11) = *(undefined1 *)((int)param_3 + 0x1d);
      }
      param_2 = param_2 + -1;
      piVar3 = piVar3 + 8;
    } while (param_2 != 0);
  }
  return;
}

// FUN_0064f950 @ 0x0064f950 (SporeApp(V2).c:314937)
void * FUN_0064f950(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -8;
    param_3 = (void *)((int)param_3 + -0x20);
    sym_4_hashtable_43d9f0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0064f990 @ 0x0064f990 (SporeApp(V2).c:314953) [ci_lift, regvars, stackref, vcall_this]
void FUN_0064f990_ghidra(int param_1, int param_2, int param_3)
{
  undefined4 stack0x00000010;
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int in_stack_0000001c;
  int *in_stack_00000020;
  void *in_stack_00000030;
  
  while (param_2 < param_3) {
    iVar3 = param_3 + -1 >> 1;
    puVar1 = (uint *)(iVar3 * 0x20 + param_1);
    bVar2 = FUN_0066a830(in_stack_00000030,puVar1,(uint *)&stack0x00000010);
    if (!bVar2) break;
    sym_4_hashtable_43d9f0((void *)(param_3 * 0x20 + param_1),puVar1);
    param_3 = iVar3;
  }
  sym_4_hashtable_43d9f0((void *)(param_3 * 0x20 + param_1),(undefined4 *)&stack0x00000010);
  if (in_stack_00000020 != (int *)0x0) {
    (**(code **)(*in_stack_00000020 + 4))((void *)(in_stack_00000020));
  }
  if (in_stack_0000001c != 0) {
                    // WARNING: Could not recover jumptable at 0x0064fa0e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(in_stack_0000001c + 0x10) + 4))((void *)(in_stack_0000001c + 0x10));
    return;
  }
  return;
}

// FUN_0064fc40 @ 0x0064fc40 (SporeApp(V2).c:315059) [vcall_this]
void FUN_0064fc40(void *param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_c;
  
  if (*(int *)((int)param_1 + 0x194) == 0) {
    uVar2 = (*(int *)((int)param_1 + 0xec) - *(int *)((int)param_1 + 0xe8) >> 5) - 1;
    uVar5 = 0xffffffff;
    local_c = -1;
  }
  else {
    uVar2 = 0;
    uVar5 = *(int *)((int)param_1 + 0xec) - *(int *)((int)param_1 + 0xe8) >> 5;
    local_c = 1;
  }
  if (uVar2 != uVar5) {
    iVar3 = uVar2 << 5;
    do {
      piVar1 = *(int **)(*(int *)((int)param_1 + 0xe8) + 0x10 + iVar3);
      uVar4 = FUN_0064e7d0(param_1,uVar2);
      if (((((char)uVar4 == '\0') && (piVar1 != (int *)0x0)) &&
          (*(char *)((int)piVar1 + 0xf5) != '\0')) &&
         (*(int *)((int)param_1 + 0xe8) + iVar3 != *(int *)((int)param_1 + 0xfc))) {
                    // WARNING: Could not recover jumptable at 0x0064fcfa. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
        return;
      }
      uVar2 = uVar2 + local_c;
      iVar3 = iVar3 + local_c * 0x20;
    } while (uVar2 != uVar5);
  }
  return;
}

// FUN_0064fd00 @ 0x0064fd00 (SporeApp(V2).c:315101) [regvars]
uint FUN_0064fd00(void *param_1)
{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)((int)param_1 + 0x194) == 0) {
    uVar3 = (*(int *)((int)param_1 + 0xec) - *(int *)((int)param_1 + 0xe8) >> 5) - 1;
    uVar5 = 0xffffffff;
    local_c = -1;
  }
  else {
    uVar3 = 0;
    uVar5 = *(int *)((int)param_1 + 0xec) - *(int *)((int)param_1 + 0xe8) >> 5;
    local_c = 1;
  }
  if (uVar3 != uVar5) {
    local_8 = uVar3 << 5;
    uVar6 = uVar3;
    do {
      iVar1 = *(int *)(local_8 + 0x10 + *(int *)((int)param_1 + 0xe8));
      uVar3 = FUN_0064e7d0(param_1,uVar6);
      if (((((char)uVar3 != '\0') && (iVar1 != 0)) && (*(char *)(iVar1 + 0xf4) != '\0')) &&
         (*(char *)(iVar1 + 0xf5) == '\0')) {
        cVar2 = FUN_00657dd0(iVar1);
        uVar3 = CONCAT31(extraout_var,cVar2);
        if (cVar2 == '\0') {
          uVar4 = FUN_00659270(iVar1);
          *(bool *)((int)param_1 + 0x100) = (char)uVar4 == '\0';
          *(uint *)((int)param_1 + 0xfc) = uVar6 * 0x20 + *(int *)((int)param_1 + 0xe8);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      uVar6 = uVar6 + local_c;
      local_8 = local_8 + local_c * 0x20;
    } while (uVar6 != uVar5);
  }
  return uVar3 & 0xffffff00;
}
